#include "game.hpp"
// cell3 446
Value f5(Value c2_8573, Value w_8567, Value x_8560) { 
return ((less(c2_8573, TX(10), 3) && less(c2_8573, TX(14), 2)) ? w_8567 : get(({ const Value t63 = x_8560; ({ const Value t64[] = {c2_8573}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// PARTS 16216
Value f148(Value k_9601, Value rear2_9602, Value land2_9603) { Globals& G = *now_; 
if (equal(k_9601, TX(175))) {
return listed({add(TX(175), ({ const Value t2006 = rear2_9602; truthy(t2006) ? t2006 : TX(2); })), null});
}
if (equal(k_9601, TX(176))) {
return listed({TX(177), (truthy(element(G.KINDS_471, rear2_9602)) ? rear2_9602 : TX(178))});
}
if (equal(k_9601, TX(179))) {
return listed({TX(180), TX(181)});
}
if (equal(k_9601, TX(182))) {
return listed({TX(183), TX(184)});
}
if (equal(k_9601, TX(185))) {
return listed({(truthy(({ const Value t2008 = Value(toStr(({ const Value t2007 = rear2_9602; truthy(t2007) ? t2007 : TX(2); }))); ({ const Value t2009[] = {TX(186)}; invoke(t2008, NM(201), SITE(898), t2009, uint32_t(1)); }); })) ? TX(186) : TX(187)), (truthy(({ const Value t2011 = Value(toStr(({ const Value t2010 = rear2_9602; truthy(t2010) ? t2010 : TX(2); }))); ({ const Value t2012[] = {TX(189)}; invoke(t2011, NM(202), SITE(899), t2012, uint32_t(1)); }); })) ? TX(188) : TX(185))});
}
if ((equal(k_9601, TX(190)) && equal(land2_9603, TX(191)))) {
return listed({TX(192), null});
}
return listed({k_9601, ({ const Value t2013 = element(G.TOWS_571, k_9601); truthy(t2013) ? t2013 : null; })});
}
// parts3 19728
Value f188(Value J4_10017, Value o_10018) { Globals& G = *now_; if (missing(o_10018)) o_10018 = Value(object()); 
Value top3_10019 = ({ const Value t2699 = get(o_10018, NM(13), SITE(1235)); truthy(t2699) ? t2699 : Value(!truthy(lengthOf(get(J4_10017, NM(258), SITE(1236)), SITE(1237)))); }); Value l_10020 = Value(array()); const Value t2701 = listOf(({ const Value t2700[] = {J4_10017}; call(G.TORSO_642, undefined, t2700, uint32_t(1)); })); Value hips2_10021 = element(t2701, 0.0); Value back6_10022 = element(t2701, 1.0);
if (!truthy(top3_10019)) {
(void)f189(1.0, l_10020, hips2_10021, J4_10017, o_10018);
}
(void)f190(1.0, undefined, J4_10017, l_10020);
if (!truthy(top3_10019)) {
(void)f189(0.0, l_10020, hips2_10021, J4_10017, o_10018);
}
(void)({ const Value t2702 = l_10020; ({ const Value t2703[] = {made(SHAPE(20), {TX(201), listed({({ const Value t2704[] = {({ const Value t2705[] = {get(J4_10017, NM(254), SITE(1238)), get(J4_10017, NM(255), SITE(1239)), Value((-0.05))}; call(G.at2_635, undefined, t2705, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_636, undefined, t2704, uint32_t(3)); }), ({ const Value t2706[] = {({ const Value t2707[] = {get(J4_10017, NM(254), SITE(1240)), get(J4_10017, NM(255), SITE(1241)), Value(0.62)}; call(G.at2_635, undefined, t2707, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_636, undefined, t2706, uint32_t(3)); })})}), made(SHAPE(21), {TX(202), Value(1.0), (truthy(top3_10019) ? ({ const Value t2708 = back6_10022; ({ const Value t2709[] = {Value(1.0)}; invoke(t2708, NM(74), SITE(1242), t2709, uint32_t(1)); }); }) : back6_10022)})}; invoke(t2702, NM(2), SITE(1243), t2703, uint32_t(2)); }); });
(void)f190(0.0, get(o_10018, NM(270), SITE(1244)), J4_10017, l_10020);
return l_10020;
}
// lake 39150
Value f474(Value K2_11995, Value b_11996) { Globals& G = *now_; 
const Value t6959 = K2_11995; needObject(t6959); Value c2_11997 = get(t6959, NM(186), SITE(4243)); Value css12_11998 = get(t6959, NM(479), SITE(4244)); Value mixc18_11999 = get(t6959, NM(480), SITE(4245)); Value L5_12000 = get(t6959, NM(207), SITE(4246)); Value PX_12001 = get(t6959, NM(523), SITE(4247)); Value PY_12002 = get(t6959, NM(524), SITE(4248)); Value box11_12003 = get(t6959, NM(488), SITE(4249)); Value right2_12004 = get(t6959, NM(526), SITE(4250)); Value f3_12005 = get(t6959, NM(116), SITE(4251)); Value dz_12006 = get(t6959, NM(517), SITE(4252)); Value s2_12007 = get(t6959, NM(103), SITE(4253)); Value time_12008 = get(t6959, NM(507), SITE(4254)); Value here3_12009 = get(t6959, NM(504), SITE(4255)); Value land2_12010 = get(t6959, NM(104), SITE(4256)); Value white2_12011 = get(t6959, NM(559), SITE(4257)); Value tone3_12012 = get(t6959, NM(372), SITE(4258)); Value airy2_12013 = get(t6959, NM(519), SITE(4259)); Value frost_12014 = get(t6959, NM(512), SITE(4260)); Value doy_12015 = get(t6959, NM(560), SITE(4261)); Value W9_12016 = get(land2_12010, NM(561), SITE(4262)); Value k_12017 = get(b_11996, NM(152), SITE(4263)); Value H7_12018 = get(b_11996, NM(207), SITE(4264));
(void)({ const Value t6961 = b_11996; Value t6960 = get(t6961, NM(562), SITE(4265)); if (!truthy(t6960)) { t6960 = ({ const Value t6962 = Value(function(w475, "", 0, {k_12017, b_11996, W9_12016}, 2)); call(t6962, undefined, nullptr, uint32_t(0)); }); set(t6961, NM(562), t6960, SITE(4266)); } t6960; });
Value P15_12019 = Value(array()); double pad3_12020 = 40.0;
double y02_12021 = 1000000000.0; double y12_12022 = (-1000000000.0);
{
Value T6_12040 = get(b_11996, NM(562), SITE(4267));
double i0_12042 = 0.0; double i1_12043 = (num(lengthOf(T6_12040, SITE(4268))) - 1.0);
while (truthy(({ const Value t6966 = ({ const bool t6964 = ({ double t6963 = i0_12042; (t6963 < i1_12043); }); !t6964 ? Value(t6964) : Value(f476(i0_12042, T6_12040, PX_12001, box11_12003, pad3_12020, right2_12004)); }); !truthy(t6966) ? t6966 : Value(({ double t6965 = f476(i0_12042, T6_12040, PX_12001, box11_12003, pad3_12020, right2_12004); (t6965 == f476((i0_12042 + 1.0), T6_12040, PX_12001, box11_12003, pad3_12020, right2_12004)); })); }))) {
(i0_12042 = (i0_12042 + 1.0));
}
while (truthy(({ const Value t6970 = ({ const bool t6968 = ({ double t6967 = i1_12043; (t6967 > i0_12042); }); !t6968 ? Value(t6968) : Value(f476(i1_12043, T6_12040, PX_12001, box11_12003, pad3_12020, right2_12004)); }); !truthy(t6970) ? t6970 : Value(({ double t6969 = f476(i1_12043, T6_12040, PX_12001, box11_12003, pad3_12020, right2_12004); (t6969 == f476((i1_12043 - 1.0), T6_12040, PX_12001, box11_12003, pad3_12020, right2_12004)); })); }))) {
(i1_12043 = (i1_12043 - 1.0));
}
{ double i_12050 = i0_12042;
for (; ({ double t6972 = i_12050; (t6972 <= i1_12043); }); (i_12050 = (i_12050 + 1.0))) {
{
const Value t6973 = listOf(element(T6_12040, i_12050)); Value X_12051 = element(t6973, 0.0); Value n3_12052 = element(t6973, 1.0); Value q2_12053 = element(t6973, 2.0); Value yn_12054 = ({ const Value t6974[] = {H7_12018, n3_12052}; call(PY_12002, undefined, t6974, uint32_t(2)); }); Value yf_12055 = ({ const Value t6975[] = {H7_12018, q2_12053}; call(PY_12002, undefined, t6975, uint32_t(2)); });
(void)({ const Value t6976 = P15_12019; ({ const Value t6977[] = {listed({({ const Value t6978[] = {X_12051, n3_12052}; call(PX_12001, undefined, t6978, uint32_t(2)); }), yn_12054, ({ const Value t6979[] = {X_12051, q2_12053}; call(PX_12001, undefined, t6979, uint32_t(2)); }), yf_12055, X_12051, n3_12052, q2_12053})}; invoke(t6976, NM(2), SITE(4269), t6977, uint32_t(1)); }); });
if (!truthy(f476(i_12050, T6_12040, PX_12001, box11_12003, pad3_12020, right2_12004))) {
{
(void)(y02_12021 = Jmin(y02_12021, num(yf_12055)));
(void)(y12_12022 = Jmax(y12_12022, num(yn_12054)));
}
}
}
} }
}
if ((less(lengthOf(P15_12019, SITE(4270)), Value(2.0), 0) || (({ double t6980 = y12_12022; (t6980 - y02_12021); }) < 0.6))) {
return undefined;
}
if (({ double t6981 = y02_12021; less(Value(t6981), get(K2_11995, NM(521), SITE(4271)), 1); })) {
return undefined;
}
Value rough_12023 = ({ const Value t6982[] = {K2_11995}; call(G.roughOf_1092, undefined, t6982, uint32_t(1)); }); Value run9_12024 = (truthy(get(k_12017, NM(563), SITE(4272))) ? Value((0.55 + (0.45 * num(rough_12023)))) : rough_12023); Value far8_12025 = ({ const Value t6983[] = {get(b_11996, NM(450), SITE(4273))}; call(airy2_12013, undefined, t6983, uint32_t(1)); }); double ice_12026 = ({ double t6988 = ({ Value t6986 = ({ const Value t6984[] = {white2_12011, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t6984, uint32_t(3)); }); (num(t6986) * num(({ const Value t6985[] = {doy_12015}; call(G.winter_1091, undefined, t6985, uint32_t(1)); }))); }); (t6988 * (truthy(({ const Value t6987 = get(k_12017, NM(563), SITE(4274)); truthy(t6987) ? t6987 : Value(less(get(b_11996, NM(57), SITE(4275)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_12027 = (num(right2_12004) - num(get(box11_12003, NM(7), SITE(4276)))); double mid6_12028 = (num(f3_12005) / num(add(Value(std::sqrt(({ Value t6989 = get(b_11996, NM(450), SITE(4277)); (num(t6989) * num(get(b_11996, NM(57), SITE(4278)))); }))), dz_12006)));

{
Value col_12059 = ({ Value t6990 = made(SHAPE(64), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t6990, get(k_12017, NM(569), SITE(4279))); }); Value wide4_12060 = ({ Value t6991 = made(SHAPE(64), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t6991, get(k_12017, NM(569), SITE(4280))); });
if (truthy(({ const Value t6992 = col_12059; !truthy(t6992) ? t6992 : Value(less(white2_12011, Value(0.6), 0)); }))) {
{
(void)({ const Value t6993 = c2_11997; invoke(t6993, NM(119), SITE(4281), nullptr, uint32_t(0)); });
(void)({ const Value t6994 = P15_12019; ({ const Value t6995[] = {Value(function(w479, "", 2, {wide4_12060, b_11996, c2_11997, PX_12001, PY_12002, H7_12018}, 2))}; invoke(t6994, NM(21), SITE(4282), t6995, uint32_t(1)); }); });
{ Value i_12065 = lengthOf(P15_12019, SITE(4283));
for (; truthy(({ const double t6997 = num(i_12065); i_12065 = Value((t6997 - 1.0)); t6997; })); ) {
{
Value p_12066 = element(P15_12019, i_12065); double q2_12067 = ({ Value t6999 = element(p_12066, 5.0); (num(t6999) * (1.0 - (num(wide4_12060) * (0.7 + (0.5 * num(({ const Value t6998[] = {get(b_11996, NM(532), SITE(4284)), Value(3122.0), Value((num(element(p_12066, 4.0)) / 30.0))}; call(G.noise_269, undefined, t6998, uint32_t(3)); }))))))); });
(void)({ const Value t7000 = c2_11997; ({ const Value t7001[] = {({ const Value t7002[] = {element(p_12066, 4.0), Value(q2_12067)}; call(PX_12001, undefined, t7002, uint32_t(2)); }), ({ const Value t7003[] = {add(H7_12018, Value(0.3)), Value(q2_12067)}; call(PY_12002, undefined, t7003, uint32_t(2)); })}; invoke(t7000, NM(276), SITE(4285), t7001, uint32_t(2)); }); });
}
} }
(void)({ const Value t7004 = c2_11997; invoke(t7004, NM(277), SITE(4286), nullptr, uint32_t(0)); });
(void)({ const Value t7009 = ({ const Value t7005[] = {({ const Value t7006[] = {get(b_11996, NM(450), SITE(4287)), ({ const Value t7007 = L5_12000; ({ const Value t7008[] = {col_12059}; invoke(t7007, NM(193), SITE(4288), t7008, uint32_t(1)); }); })}; call(tone3_12012, undefined, t7006, uint32_t(2)); }), Value(0.92)}; call(css12_11998, undefined, t7005, uint32_t(2)); }); set(c2_11997, NM(27), t7009, SITE(4289)); t7009; });
(void)({ const Value t7010 = c2_11997; invoke(t7010, NM(204), SITE(4290), nullptr, uint32_t(0)); });
}
}
}
Value own9_12030 = ({ const Value t7011 = L5_12000; ({ const Value t7012[] = {get(k_12017, NM(178), SITE(4291))}; invoke(t7011, NM(193), SITE(4292), t7012, uint32_t(1)); }); }); double el2_12031 = (3.0 + (24.0 * num(rough_12023))); Value see3_12033 = (truthy(get(k_12017, NM(162), SITE(4294))) ? Value(0.25) : ({ double t7016 = ({ double t7014 = (0.2 + (0.2 * num(rough_12023))); (t7014 + (0.1 * num(({ const Value t7013[] = {Value(mid6_12028), Value(0.5), Value(3.0)}; call(G.ease_267, undefined, t7013, uint32_t(3)); })))); }); add(Value(t7016), ({ const Value t7015 = get(k_12017, NM(570), SITE(4293)); truthy(t7015) ? t7015 : Value(0.0); })); }));
(void)({ const Value t7017 = c2_11997; invoke(t7017, NM(35), SITE(4295), nullptr, uint32_t(0)); });
(void)f477(c2_11997, P15_12019);
(void)({ const Value t7018 = c2_11997; invoke(t7018, NM(121), SITE(4296), nullptr, uint32_t(0)); });
{
Value g_12072 = ({ const Value t7019 = c2_11997; ({ const Value t7020[] = {get(box11_12003, NM(7), SITE(4297)), Value(0.0), right2_12004, Value(0.0)}; invoke(t7019, NM(301), SITE(4298), t7020, uint32_t(4)); }); });
{ double i_12073 = 0.0;
for (; (i_12073 <= 4.0); (i_12073 = (i_12073 + 1.0))) {
{
Value q2_12074 = f481((i_12073 / 4.0), mixc18_11999, L5_12000, own9_12030, see3_12033, far8_12025, w_12027, f3_12005, el2_12031, here3_12009);
if ((ice_12026 > 0.0)) {
(void)(q2_12074 = ({ const Value t7022[] = {q2_12074, ({ const Value t7023[] = {({ const Value t7024[] = {get(L5_12000, NM(104), SITE(4299)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_12000, NM(502), SITE(4300))))))}; call(mixc18_11999, undefined, t7024, uint32_t(3)); }), Value(1.0)}; call(frost_12014, undefined, t7023, uint32_t(2)); }), Value((ice_12026 * 0.94))}; call(mixc18_11999, undefined, t7022, uint32_t(3)); }));
}
(void)({ const Value t7025 = g_12072; ({ const Value t7026[] = {Value((i_12073 / 4.0)), ({ const Value t7027[] = {q2_12074}; call(css12_11998, undefined, t7027, uint32_t(1)); })}; invoke(t7025, NM(45), SITE(4301), t7026, uint32_t(2)); }); });
}
} }
(void)({ const Value t7028 = g_12072; set(c2_11997, NM(27), t7028, SITE(4302)); t7028; });
(void)({ const Value t7029 = c2_11997; ({ const Value t7030[] = {get(box11_12003, NM(7), SITE(4303)), Value((y02_12021 - 1.0)), Value(w_12027), Value((({ double t7031 = y12_12022; (t7031 - y02_12021); }) + 3.0))}; invoke(t7029, NM(46), SITE(4304), t7030, uint32_t(4)); }); });
}
if ((ice_12026 < 0.5)) {
for (Walk t7032(listed({Value(0.38), Value(0.7)})); t7032.next();) { Value u_12075 = t7032.now();
{
(void)({ const Value t7033 = c2_11997; invoke(t7033, NM(119), SITE(4305), nullptr, uint32_t(0)); });
(void)({ const Value t7034 = P15_12019; ({ const Value t7035[] = {Value(function(w482, "", 2, {u_12075, b_11996, c2_11997}, 2))}; invoke(t7034, NM(21), SITE(4306), t7035, uint32_t(1)); }); });
{ Value i_12080 = lengthOf(P15_12019, SITE(4307));
for (; truthy(({ const double t7037 = num(i_12080); i_12080 = Value((t7037 - 1.0)); t7037; })); ) {
(void)({ const Value t7038 = c2_11997; ({ const Value t7039[] = {element(element(P15_12019, i_12080), 0.0), add(element(element(P15_12019, i_12080), 1.0), Value(1.0))}; invoke(t7038, NM(276), SITE(4308), t7039, uint32_t(2)); }); });
} }
(void)({ const Value t7040 = c2_11997; invoke(t7040, NM(277), SITE(4309), nullptr, uint32_t(0)); });
(void)({ const Value t7043 = ({ const Value t7041[] = {({ const Value t7042[] = {get(L5_12000, NM(104), SITE(4310)), own9_12030, Value((0.25 + (0.6 * num(get(L5_12000, NM(502), SITE(4311))))))}; call(mixc18_11999, undefined, t7042, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_12023))))}; call(css12_11998, undefined, t7041, uint32_t(2)); }); set(c2_11997, NM(27), t7043, SITE(4312)); t7043; });
(void)({ const Value t7044 = c2_11997; invoke(t7044, NM(204), SITE(4313), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t7045 = (ice_12026 < 0.9); !t7045 ? Value(t7045) : get(land2_12010, NM(555), SITE(4314)); }))) {
{
double keep4_12081 = ({ double t7046 = ((1.0 - ice_12026) * (0.62 - (0.46 * num(rough_12023)))); (t7046 * (1.0 - (0.6 * num(far8_12025)))); });
(void)({ Value t7047 = get(b_11996, NM(57), SITE(4315)); double t7048 = y02_12021; f473(K2_11995, H7_12018, t7047, Value(t7048), keep4_12081, own9_12030, get(b_11996, NM(532), SITE(4316))); });
}
}
(void)({ const Value t7049 = c2_11997; invoke(t7049, NM(119), SITE(4317), nullptr, uint32_t(0)); });
(void)({ const Value t7050 = P15_12019; ({ const Value t7051[] = {Value(function(w483, "", 2, {c2_11997}, 2))}; invoke(t7050, NM(21), SITE(4318), t7051, uint32_t(1)); }); });
(void)({ const Value t7054 = ({ const Value t7052[] = {({ const Value t7053[] = {get(L5_12000, NM(104), SITE(4319)), G.BLACK4_1089, Value(0.3)}; call(mixc18_11999, undefined, t7053, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_12025))) * (1.0 - ice_12026)))}; call(css12_11998, undefined, t7052, uint32_t(2)); }); set(c2_11997, NM(289), t7054, SITE(4320)); t7054; });
(void)({ const Value t7056 = ({ const Value t7055[] = {Value((0.8 * mid6_12028)), Value(0.8), Value(2.2)}; call(G.clamp4_264, undefined, t7055, uint32_t(3)); }); set(c2_11997, NM(290), t7056, SITE(4321)); t7056; });
(void)({ const Value t7057 = c2_11997; invoke(t7057, NM(291), SITE(4322), nullptr, uint32_t(0)); });
if ((ice_12026 < 0.5)) {
{
(void)({ const Value t7058[] = {K2_11995, made(SHAPE(65), {H7_12018, get(b_11996, NM(450), SITE(4323)), get(b_11996, NM(57), SITE(4324)), Value(double(i32(num(get(b_11996, NM(532), SITE(4325)))) & i32(65535.0))), run9_12024, get(k_12017, NM(178), SITE(4326)), Value((1.0 - (0.6 * num(far8_12025))))})}; call(G.waves_7356, undefined, t7058, uint32_t(2)); });
}
} else {
{
(void)({ const Value t7059 = c2_11997; invoke(t7059, NM(119), SITE(4327), nullptr, uint32_t(0)); });
{ double e_12084 = 0.0;
for (; (e_12084 < 7.0); (e_12084 = (e_12084 + 1.0))) {
{
Value X_12085 = ({ Value t7063 = get(b_11996, NM(103), SITE(4328)); add(t7063, Value(({ double t7062 = ((num(({ const Value t7061[] = {get(b_11996, NM(532), SITE(4329)), Value(3112.0), Value(e_12084)}; call(G.hash_268, undefined, t7061, uint32_t(3)); })) - 0.5) * 1.6); (t7062 * num(get(b_11996, NM(295), SITE(4330)))); }))); }); Value z_12086 = ({ const Value t7064[] = {get(b_11996, NM(450), SITE(4331)), get(b_11996, NM(57), SITE(4332)), Value((0.15 + (0.7 * num(({ const Value t7065[] = {get(b_11996, NM(532), SITE(4333)), Value(3113.0), Value(e_12084)}; call(G.hash_268, undefined, t7065, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7064, uint32_t(3)); }); Value x_12087 = ({ const Value t7066[] = {X_12085, z_12086}; call(PX_12001, undefined, t7066, uint32_t(2)); }); Value y_12088 = ({ const Value t7067[] = {H7_12018, z_12086}; call(PY_12002, undefined, t7067, uint32_t(2)); }); double r4_12089 = ({ double t7069 = ((10.0 + (30.0 * num(({ const Value t7068[] = {get(b_11996, NM(532), SITE(4334)), Value(3114.0), Value(e_12084)}; call(G.hash_268, undefined, t7068, uint32_t(3)); })))) * num(f3_12005)); (t7069 / num(add(z_12086, dz_12006))); });
(void)({ const Value t7070 = c2_11997; ({ const Value t7071[] = {add(x_12087, Value(r4_12089)), y_12088}; invoke(t7070, NM(326), SITE(4335), t7071, uint32_t(2)); }); });
(void)({ const Value t7072 = c2_11997; ({ const Value t7073[] = {x_12087, y_12088, Value(r4_12089), Value(Jmax(1.0, (r4_12089 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_1087)}; invoke(t7072, NM(324), SITE(4336), t7073, uint32_t(7)); }); });
}
} }
(void)({ const Value t7076 = ({ const Value t7074[] = {({ const Value t7075[] = {get(L5_12000, NM(104), SITE(4337)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_12000, NM(502), SITE(4338))))))}; call(mixc18_11999, undefined, t7075, uint32_t(3)); }), Value((0.4 * ice_12026))}; call(css12_11998, undefined, t7074, uint32_t(2)); }); set(c2_11997, NM(27), t7076, SITE(4339)); t7076; });
(void)({ const Value t7077 = c2_11997; invoke(t7077, NM(204), SITE(4340), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7078 = c2_11997; invoke(t7078, NM(40), SITE(4341), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7082 = ({ const Value t7081 = ({ const Value t7080 = ({ const Value t7079 = get(k_12017, NM(571), SITE(4342)); !truthy(t7079) ? t7079 : Value((ice_12026 < 0.1)); }); !truthy(t7080) ? t7080 : Value(less(get(L5_12000, NM(65), SITE(4343)), Value(0.9), 0)); }); !truthy(t7081) ? t7081 : Value(less(get(here3_12009, NM(542), SITE(4344)), Value(0.1), 0)); }); !truthy(t7082) ? t7082 : Value(less(rough_12023, Value(0.85), 0)); }))) {
{ double e_12090 = 0.0;
for (; (e_12090 < 3.0); (e_12090 = (e_12090 + 1.0))) {
{
if (less(({ const Value t7084[] = {get(b_11996, NM(532), SITE(4345)), Value(3115.0), Value(e_12090)}; call(G.hash_268, undefined, t7084, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_12091 = ({ Value t7090 = ({ Value t7087 = get(b_11996, NM(103), SITE(4346)); add(t7087, Value(({ double t7086 = ((num(({ const Value t7085[] = {get(b_11996, NM(532), SITE(4347)), Value(3116.0), Value(e_12090)}; call(G.hash_268, undefined, t7085, uint32_t(3)); })) - 0.5) * 1.1); (t7086 * num(get(b_11996, NM(295), SITE(4348)))); }))); }); add(t7090, Value((30.0 * std::sin(({ double t7089 = ({ double t7088 = (num(time_12008) * 0.02); (t7088 * num(add(Value(0.5), rough_12023))); }); (t7089 + (e_12090 * 2.0)); }))))); }); Value S44_12092 = ({ const Value t7091 = W9_12016; ({ const Value t7092[] = {b_11996, X_12091}; invoke(t7091, NM(572), SITE(4349), t7092, uint32_t(2)); }); });
if (!truthy(S44_12092)) {
continue;
}
Value z_12093 = ({ const Value t7093[] = {element(S44_12092, 0.0), element(S44_12092, 1.0), Value((0.3 + (0.4 * num(({ const Value t7094[] = {get(b_11996, NM(532), SITE(4350)), Value(3117.0), Value(e_12090)}; call(G.hash_268, undefined, t7094, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7093, uint32_t(3)); }); Value x_12094 = ({ const Value t7095[] = {X_12091, z_12093}; call(PX_12001, undefined, t7095, uint32_t(2)); }); Value y_12095 = ({ const Value t7096[] = {H7_12018, z_12093}; call(PY_12002, undefined, t7096, uint32_t(2)); }); double q2_12096 = Jmax(3.4, ({ double t7097 = (8.5 * num(f3_12005)); (t7097 / num(add(z_12093, dz_12006))); })); double heel_12097 = ({ double t7098 = (q2_12096 * (0.05 + (0.28 * num(rough_12023)))); (t7098 * (less(get(here3_12009, NM(505), SITE(4351)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_12095, get(K2_11995, NM(521), SITE(4352)), 1) || less(x_12094, Value((num(get(box11_12003, NM(7), SITE(4353))) - 20.0)), 0)) || less(x_12094, add(right2_12004, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t7101 = ({ const Value t7099[] = {({ const Value t7100[] = {get(L5_12000, NM(104), SITE(4354)), G.WHITE4_1088, Value((0.2 + (0.75 * num(get(L5_12000, NM(502), SITE(4355))))))}; call(mixc18_11999, undefined, t7100, uint32_t(3)); }), Value(0.95)}; call(css12_11998, undefined, t7099, uint32_t(2)); }); set(c2_11997, NM(27), t7101, SITE(4356)); t7101; });
(void)({ const Value t7102 = c2_11997; invoke(t7102, NM(119), SITE(4357), nullptr, uint32_t(0)); });
(void)({ const Value t7103 = c2_11997; ({ const Value t7104[] = {x_12094, Value((num(y_12095) - 1.0))}; invoke(t7103, NM(326), SITE(4358), t7104, uint32_t(2)); }); });
(void)({ const Value t7105 = c2_11997; ({ const Value t7106[] = {add(x_12094, Value(heel_12097)), Value((num(y_12095) - (q2_12096 * 1.25)))}; invoke(t7105, NM(276), SITE(4359), t7106, uint32_t(2)); }); });
(void)({ const Value t7107 = c2_11997; ({ const Value t7108[] = {add(x_12094, Value((q2_12096 * 0.5))), Value((num(y_12095) - 1.2))}; invoke(t7107, NM(276), SITE(4360), t7108, uint32_t(2)); }); });
(void)({ const Value t7109 = c2_11997; ({ const Value t7110[] = {Value((num(x_12094) - 0.8)), Value((num(y_12095) - 1.0))}; invoke(t7109, NM(326), SITE(4361), t7110, uint32_t(2)); }); });
(void)({ const Value t7111 = c2_11997; ({ const Value t7112[] = {Value((num(add(x_12094, Value(heel_12097))) - 0.6)), Value((num(y_12095) - q2_12096))}; invoke(t7111, NM(276), SITE(4362), t7112, uint32_t(2)); }); });
(void)({ const Value t7113 = c2_11997; ({ const Value t7114[] = {Value((num(x_12094) - (q2_12096 * 0.34))), Value((num(y_12095) - 1.2))}; invoke(t7113, NM(276), SITE(4363), t7114, uint32_t(2)); }); });
(void)({ const Value t7115 = c2_11997; invoke(t7115, NM(204), SITE(4364), nullptr, uint32_t(0)); });
(void)({ const Value t7120 = ({ const Value t7116[] = {({ const Value t7117[] = {get(L5_12000, NM(104), SITE(4365)), ({ const Value t7118 = L5_12000; ({ const Value t7119[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t7118, NM(193), SITE(4366), t7119, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_11999, undefined, t7117, uint32_t(3)); })}; call(css12_11998, undefined, t7116, uint32_t(1)); }); set(c2_11997, NM(27), t7120, SITE(4367)); t7120; });
(void)({ const Value t7121 = c2_11997; ({ const Value t7122[] = {Value((num(x_12094) - (q2_12096 * 0.42))), Value((num(y_12095) - 1.2)), Value((q2_12096 * 0.92)), Value(1.5)}; invoke(t7121, NM(46), SITE(4368), t7122, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_12017, NM(569), SITE(4369)), TX(508)) && less(get(b_11996, NM(450), SITE(4370)), Value(420.0), 0))) {
{
double m3_12098 = (num(f3_12005) / num(add(get(b_11996, NM(450), SITE(4371)), dz_12006))); Value dry6_12099 = get(K2_11995, NM(294), SITE(4372));
(void)({ const Value t7123 = c2_11997; invoke(t7123, NM(119), SITE(4373), nullptr, uint32_t(0)); });
{ double i_12100 = 1.0;
for (; ({ double t7125 = i_12100; less(Value(t7125), lengthOf(P15_12019, SITE(4374)), 0); }); (i_12100 = (i_12100 + 1.0))) {
{
const Value t7126 = listOf(element(P15_12019, (i_12100 - 1.0))); Value xa_12101 = element(t7126, 0.0); Value ya_12102 = element(t7126, 1.0); Value X_12103 = element(t7126, 4.0); const Value t7127 = listOf(element(P15_12019, i_12100)); Value xb_12104 = element(t7127, 0.0); Value yb_12105 = element(t7127, 1.0);
if (less(({ const Value t7128[] = {get(b_11996, NM(532), SITE(4375)), Value(3118.0), Value((num(X_12103) / 26.0))}; call(G.noise_269, undefined, t7128, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_12106 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_12104) - num(xa_12101))) / 2.6)) | i32(0.0))));
{ double e_12107 = 0.0;
for (; (e_12107 < n3_12106); (e_12107 = (e_12107 + 1.0))) {
{
double u_12108 = (num(({ double t7131 = e_12107; add(Value(t7131), ({ const Value t7130[] = {get(b_11996, NM(532), SITE(4376)), Value(3119.0), Value(i_12100), Value(e_12107)}; call(G.hash_268, undefined, t7130, uint32_t(4)); })); })) / n3_12106); Value x_12109 = ({ const Value t7132[] = {xa_12101, xb_12104, Value(u_12108)}; call(G.mix3_265, undefined, t7132, uint32_t(3)); }); Value y_12110 = add(({ const Value t7133[] = {ya_12102, yb_12105, Value(u_12108)}; call(G.mix3_265, undefined, t7133, uint32_t(3)); }), Value(1.0)); double h4_12111 = ((1.3 + (1.2 * num(({ const Value t7134[] = {get(b_11996, NM(532), SITE(4377)), Value(3120.0), Value(i_12100), Value(e_12107)}; call(G.hash_268, undefined, t7134, uint32_t(4)); })))) * m3_12098); double sway2_12112 = ({ double t7137 = ((num(({ const Value t7135 = get(here3_12009, NM(505), SITE(4378)); truthy(t7135) ? t7135 : Value(0.0); })) * (-0.02)) * h4_12111); (t7137 * (1.0 + (0.4 * std::sin(({ double t7136 = (num(time_12008) * 1.7); (t7136 + (num(X_12103) * 0.3)); }))))); });
(void)({ const Value t7138 = c2_11997; ({ const Value t7139[] = {Value((num(x_12109) - 0.6)), y_12110}; invoke(t7138, NM(326), SITE(4379), t7139, uint32_t(2)); }); });
(void)({ const Value t7140 = c2_11997; ({ const Value t7141[] = {add(x_12109, Value(sway2_12112)), Value((num(y_12110) - h4_12111))}; invoke(t7140, NM(276), SITE(4380), t7141, uint32_t(2)); }); });
(void)({ const Value t7142 = c2_11997; ({ const Value t7143[] = {add(x_12109, Value(0.7)), y_12110}; invoke(t7142, NM(276), SITE(4381), t7143, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7150 = ({ const Value t7144[] = {({ const Value t7145[] = {get(b_11996, NM(450), SITE(4382)), ({ const Value t7146[] = {({ const Value t7147 = L5_12000; ({ const Value t7148[] = {({ const Value t7149[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_12099}; call(mixc18_11999, undefined, t7149, uint32_t(3)); })}; invoke(t7147, NM(193), SITE(4383), t7148, uint32_t(1)); }); }), Value(0.5)}; call(frost_12014, undefined, t7146, uint32_t(2)); })}; call(tone3_12012, undefined, t7145, uint32_t(2)); }), Value(0.95)}; call(css12_11998, undefined, t7144, uint32_t(2)); }); set(c2_11997, NM(27), t7150, SITE(4384)); t7150; });
(void)({ const Value t7151 = c2_11997; invoke(t7151, NM(204), SITE(4385), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// x 39830
Value f503(double a2_12263, Value T6_12241, Value X_12247) { 
return element(({ const Value t7557 = T6_12241; ({ const Value t7558[] = {add(X_12247, Value(a2_12263))}; invoke(t7557, NM(81), SITE(4604), t7558, uint32_t(1)); }); }), 0.0);
}
// r4 40390
Value f519(double n4_12385, double i_12377) { Globals& G = *now_; 
return ({ const Value t7758[] = {Value(i_12377), Value(n4_12385), Value(31.0)}; call(G.hash_268, undefined, t7758, uint32_t(3)); });
}
// pair 47542
Value w617(const Call& c) { (void)c;   const Value F6_13077 = c.fn->held_()[0]; Box* over25_13084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13072 = c.fn->held_()[2]; Box* side8_13083 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13081 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13080 = num(c.fn->held_()[5]); const Value arcs_13078 = c.fn->held_()[6]; Box* psi_13082 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13073 = c.fn->held_()[8]; const Value turn8_13074 = c.fn->held_()[9]; const Value calm2_13079 = c.fn->held_()[10];   
(void)({ double t9473 = ({ Value t9472 = f612(0.9, 1.3, d_13072); (num(t9472) * num(get(F6_13077, NM(58), SITE(5782)))); }); f610(t9473, f612(0.4, 0.7, d_13072), 0.0, F6_13077, side8_13083, d_13072, x_13081, stop2_13080, over25_13084, arcs_13078, psi_13082, L5_13073, turn8_13074, calm2_13079); });
(void)f613(get(F6_13077, NM(359), SITE(5783)), d_13072, x_13081);
if (!truthy(over25_13084->v)) {
(void)({ double t9475 = ({ Value t9474 = f612(1.1, 1.6, d_13072); (num(t9474) * num(get(F6_13077, NM(319), SITE(5784)))); }); f610(t9475, f612(0.45, 0.8, d_13072), 1.0, F6_13077, side8_13083, d_13072, x_13081, stop2_13080, over25_13084, arcs_13078, psi_13082, L5_13073, turn8_13074, calm2_13079); });
}
(void)f613(get(F6_13077, NM(359), SITE(5785)), d_13072, x_13081);
return undefined;
}
// function 47634
Value w719(const Call& c) { (void)c;   Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13621 = c[0]; 
return f693(c2_13621, TX(594), REG_13135);
}
// over6 51252
Value f906(Value c2_14850, Value o_14851, Value x_14852, double y_14853, double m3_14854, double a2_14855, Value dark5_14856, Value time_14857, Value art2_14858, Value line10_14859, Value tone3_14860) { Globals& G = *now_; 
if (!truthy(({ const Value t12365 = ({ const Value t12364 = ({ const Value t12363 = ({ const Value t12362 = ({ const Value t12361 = ({ const Value t12360 = get(o_14851, NM(839), SITE(7977)); truthy(t12360) ? t12360 : get(o_14851, NM(348), SITE(7978)); }); truthy(t12361) ? t12361 : get(o_14851, NM(390), SITE(7979)); }); truthy(t12362) ? t12362 : get(o_14851, NM(838), SITE(7980)); }); truthy(t12363) ? t12363 : get(o_14851, NM(840), SITE(7981)); }); truthy(t12364) ? t12364 : Value(less(get(o_14851, NM(822), SITE(7982)), Value(0.0), 1)); }); truthy(t12365) ? t12365 : get(o_14851, NM(32), SITE(7983)); }))) {
return undefined;
}
Value q2_14861 = (truthy(art2_14858) ? null : get(({ Value t12366 = get(o_14851, NM(152), SITE(7984)); f884(t12366, get(o_14851, NM(148), SITE(7985))); }), NM(149), SITE(7986))); double mid6_14862 = (truthy(art2_14858) ? (num(({ Value t12367 = get(art2_14858, NM(166), SITE(7987)); add(t12367, get(art2_14858, NM(394), SITE(7988))); })) / 2.0) : 0.0); double w_14863 = (1.0 / m3_14854);
(void)({ const Value t12368 = c2_14850; invoke(t12368, NM(35), SITE(7989), nullptr, uint32_t(0)); });
(void)({ const Value t12369 = c2_14850; ({ const Value t12370[] = {x_14852, Value(y_14853)}; invoke(t12369, NM(187), SITE(7990), t12370, uint32_t(2)); }); });
(void)({ const Value t12371 = c2_14850; ({ const Value t12372[] = {Value((-a2_14855))}; invoke(t12371, NM(279), SITE(7991), t12372, uint32_t(1)); }); });
(void)({ const Value t12373 = c2_14850; ({ const Value t12374[] = {Value((num(get(o_14851, NM(370), SITE(7992))) * m3_14854)), Value((-m3_14854))}; invoke(t12373, NM(188), SITE(7993), t12374, uint32_t(2)); }); });
(void)({ const Value t12375 = c2_14850; ({ const Value t12376[] = {Value((-mid6_14862)), Value(0.0)}; invoke(t12375, NM(187), SITE(7994), t12376, uint32_t(2)); }); });
(void)({ const Value t12378 = ({ const Value t12377 = TX(225); set(c2_14850, NM(325), t12377, SITE(7995)); t12377; }); set(c2_14850, NM(303), t12378, SITE(7996)); t12378; });
if (truthy(({ const Value t12380 = art2_14858; !truthy(t12380) ? t12380 : ({ const Value t12379 = get(o_14851, NM(839), SITE(7997)); truthy(t12379) ? t12379 : get(o_14851, NM(348), SITE(7998)); }); }))) {
{
Value x02_14865 = add(({ Value t12381 = get(element(get(art2_14858, NM(236), SITE(7999)), 0.0), NM(7), SITE(8000)); add(t12381, get(element(get(art2_14858, NM(236), SITE(8001)), 0.0), NM(61), SITE(8002))); }), Value(0.16)); double x12_14866 = (({ Value t12383 = get(({ Value t12382 = get(art2_14858, NM(236), SITE(8003)); element(t12382, (num(lengthOf(get(art2_14858, NM(236), SITE(8004)), SITE(8005))) - 1.0)); }), NM(7), SITE(8006)); (num(t12383) - num(get(element(get(art2_14858, NM(236), SITE(8007)), 0.0), NM(61), SITE(8008)))); }) - 0.16); double L5_14867 = (x12_14866 - num(x02_14865)); double h4_14868 = Jmin(0.62, (num(get(art2_14858, NM(42), SITE(8009))) * 0.47)); bool light5_14869 = less(({ const Value t12385 = ({ const Value t12384[] = {get(o_14851, NM(193), SITE(8010))}; call(G.hexOf_1695, undefined, t12384, uint32_t(1)); }); ({ const Value t12386[] = {Value(function(w907, "", 2, {}, 2))}; invoke(t12385, NM(132), SITE(8011), t12386, uint32_t(1)); }); }), Value(400.0), 1); Value col_14870 = ({ const Value t12387 = get(o_14851, NM(837), SITE(8012)); truthy(t12387) ? t12387 : (light5_14869 ? TX(751) : TX(738)); });
(void)({ const Value t12389 = ({ const Value t12388[] = {col_14870}; call(tone3_14860, undefined, t12388, uint32_t(1)); }); set(c2_14850, NM(27), t12389, SITE(8013)); t12389; });
(void)({ const double t12390 = 0.92; set(c2_14850, NM(30), Value(t12390), SITE(8014)); t12390; });
(void)({ const Value t12391 = c2_14850; invoke(t12391, NM(119), SITE(8015), nullptr, uint32_t(0)); });
if (truthy(get(o_14851, NM(348), SITE(8016)))) {
{
(void)({ const Value t12392 = c2_14850; ({ const Value t12393[] = {Value((num(x02_14865) - 0.1)), Value((h4_14868 + 0.02))}; invoke(t12392, NM(326), SITE(8017), t12393, uint32_t(2)); }); });
(void)({ const Value t12394 = c2_14850; ({ const Value t12395[] = {Value((x12_14866 + 0.1)), Value((h4_14868 + 0.05))}; invoke(t12394, NM(276), SITE(8018), t12395, uint32_t(2)); }); });
(void)({ const Value t12396 = c2_14850; ({ const Value t12397[] = {Value((x12_14866 + 0.1)), Value((h4_14868 + 0.13))}; invoke(t12396, NM(276), SITE(8019), t12397, uint32_t(2)); }); });
(void)({ const Value t12398 = c2_14850; ({ const Value t12399[] = {add(x02_14865, Value(0.1)), Value((h4_14868 + 0.14))}; invoke(t12398, NM(276), SITE(8020), t12399, uint32_t(2)); }); });
(void)({ const Value t12400 = c2_14850; ({ const Value t12401[] = {Value((num(x02_14865) - 0.1)), Value((h4_14868 + 0.24))}; invoke(t12400, NM(276), SITE(8021), t12401, uint32_t(2)); }); });
(void)({ const Value t12402 = c2_14850; invoke(t12402, NM(277), SITE(8022), nullptr, uint32_t(0)); });
(void)({ const Value t12403 = c2_14850; ({ const Value t12404[] = {add(x02_14865, Value(0.06)), Value(0.27), Value((L5_14867 - 0.12)), Value(0.1)}; invoke(t12403, NM(120), SITE(8023), t12404, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14851, NM(839), SITE(8024)), Value(1.0))) {
{
(void)({ const Value t12405 = c2_14850; ({ const Value t12406[] = {x02_14865, Value((h4_14868 - 0.2))}; invoke(t12405, NM(326), SITE(8025), t12406, uint32_t(2)); }); });
(void)({ const Value t12407 = c2_14850; ({ const Value t12408[] = {add(x02_14865, Value((L5_14867 * 0.46))), Value((h4_14868 - 0.06))}; invoke(t12407, NM(276), SITE(8026), t12408, uint32_t(2)); }); });
(void)({ const Value t12409 = c2_14850; ({ const Value t12410[] = {add(x02_14865, Value((L5_14867 * 0.4))), Value((h4_14868 + 0.05))}; invoke(t12409, NM(276), SITE(8027), t12410, uint32_t(2)); }); });
(void)({ const Value t12411 = c2_14850; ({ const Value t12412[] = {Value(x12_14866), Value((h4_14868 + 0.02))}; invoke(t12411, NM(276), SITE(8028), t12412, uint32_t(2)); }); });
(void)({ const Value t12413 = c2_14850; ({ const Value t12414[] = {add(x02_14865, Value((L5_14867 * 0.56))), Value((h4_14868 - 0.1))}; invoke(t12413, NM(276), SITE(8029), t12414, uint32_t(2)); }); });
(void)({ const Value t12415 = c2_14850; ({ const Value t12416[] = {add(x02_14865, Value((L5_14867 * 0.62))), Value((h4_14868 - 0.17))}; invoke(t12415, NM(276), SITE(8030), t12416, uint32_t(2)); }); });
(void)({ const Value t12417 = c2_14850; invoke(t12417, NM(277), SITE(8031), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14851, NM(839), SITE(8032)), Value(2.0))) {
{ double i_14873 = 0.0;
for (; (i_14873 < 4.0); (i_14873 = (i_14873 + 1.0))) {
{
Value X_14874 = ({ Value t12419 = add(x02_14865, Value(0.05)); add(t12419, Value((i_14873 * 0.2))); });
(void)({ const Value t12420 = c2_14850; ({ const Value t12421[] = {X_14874, Value((h4_14868 - 0.24))}; invoke(t12420, NM(326), SITE(8033), t12421, uint32_t(2)); }); });
(void)({ const Value t12422 = c2_14850; ({ const Value t12423[] = {add(X_14874, Value(0.1)), Value((h4_14868 - 0.24))}; invoke(t12422, NM(276), SITE(8034), t12423, uint32_t(2)); }); });
(void)({ const Value t12424 = c2_14850; ({ const Value t12425[] = {add(X_14874, Value(0.3)), Value((h4_14868 + 0.06))}; invoke(t12424, NM(276), SITE(8035), t12425, uint32_t(2)); }); });
(void)({ const Value t12426 = c2_14850; ({ const Value t12427[] = {add(X_14874, Value(0.2)), Value((h4_14868 + 0.06))}; invoke(t12426, NM(276), SITE(8036), t12427, uint32_t(2)); }); });
(void)({ const Value t12428 = c2_14850; invoke(t12428, NM(277), SITE(8037), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12429 = c2_14850; ({ const Value t12430[] = {Value((x12_14866 + 0.1)), Value((h4_14868 - 0.08))}; invoke(t12429, NM(326), SITE(8038), t12430, uint32_t(2)); }); });
(void)({ const Value t12431 = c2_14850; ({ const Value t12432[] = {add(x02_14865, Value((L5_14867 * 0.6))), Value((h4_14868 + 0.16)), add(x02_14865, Value((L5_14867 * 0.34))), Value((h4_14868 - 0.02))}; invoke(t12431, NM(327), SITE(8039), t12432, uint32_t(4)); }); });
(void)({ const Value t12433 = c2_14850; ({ const Value t12434[] = {add(x02_14865, Value((L5_14867 * 0.18))), Value((h4_14868 - 0.12)), x02_14865, Value((h4_14868 + 0.08))}; invoke(t12433, NM(327), SITE(8040), t12434, uint32_t(4)); }); });
(void)({ const Value t12435 = c2_14850; ({ const Value t12436[] = {add(x02_14865, Value((L5_14867 * 0.2))), Value((h4_14868 - 0.24)), add(x02_14865, Value((L5_14867 * 0.42))), Value((h4_14868 - 0.14))}; invoke(t12435, NM(327), SITE(8041), t12436, uint32_t(4)); }); });
(void)({ const Value t12437 = c2_14850; ({ const Value t12438[] = {add(x02_14865, Value((L5_14867 * 0.66))), Value((h4_14868 - 0.02)), Value((x12_14866 + 0.1)), Value((h4_14868 - 0.08))}; invoke(t12437, NM(327), SITE(8042), t12438, uint32_t(4)); }); });
(void)({ const Value t12439 = c2_14850; invoke(t12439, NM(277), SITE(8043), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12440 = c2_14850; invoke(t12440, NM(204), SITE(8044), nullptr, uint32_t(0)); });
(void)({ const double t12441 = 1.0; set(c2_14850, NM(30), Value(t12441), SITE(8045)); t12441; });
}
}
if (truthy(({ const Value t12442 = get(o_14851, NM(390), SITE(8046)); !truthy(t12442) ? t12442 : art2_14858; }))) {
{
Value X_14875 = get(art2_14858, NM(394), SITE(8047)); Value h4_14876 = add(get(get(art2_14858, NM(841), SITE(8048)), NM(8), SITE(8049)), Value(0.17));
(void)({ const Value t12443 = line10_14859; set(c2_14850, NM(289), t12443, SITE(8050)); t12443; });
(void)({ const Value t12445 = ({ const Value t12444[] = {get(o_14851, NM(193), SITE(8051))}; call(tone3_14860, undefined, t12444, uint32_t(1)); }); set(c2_14850, NM(27), t12445, SITE(8052)); t12445; });
(void)({ const double t12446 = (1.1 * w_14863); set(c2_14850, NM(290), Value(t12446), SITE(8053)); t12446; });
(void)({ const Value t12447 = c2_14850; invoke(t12447, NM(119), SITE(8054), nullptr, uint32_t(0)); });
(void)({ const Value t12448 = c2_14850; ({ const Value t12449[] = {add(X_14875, Value(0.3)), h4_14876}; invoke(t12448, NM(326), SITE(8055), t12449, uint32_t(2)); }); });
(void)({ const Value t12450 = c2_14850; ({ const Value t12451[] = {add(X_14875, Value(0.22)), add(h4_14876, Value(0.3))}; invoke(t12450, NM(276), SITE(8056), t12451, uint32_t(2)); }); });
(void)({ const Value t12452 = c2_14850; ({ const Value t12453[] = {add(X_14875, Value(0.4)), h4_14876}; invoke(t12452, NM(326), SITE(8057), t12453, uint32_t(2)); }); });
(void)({ const Value t12454 = c2_14850; ({ const Value t12455[] = {add(X_14875, Value(0.34)), add(h4_14876, Value(0.3))}; invoke(t12454, NM(276), SITE(8058), t12455, uint32_t(2)); }); });
(void)({ const Value t12456 = c2_14850; invoke(t12456, NM(291), SITE(8059), nullptr, uint32_t(0)); });
(void)({ const Value t12457 = c2_14850; invoke(t12457, NM(119), SITE(8060), nullptr, uint32_t(0)); });
(void)({ const Value t12458 = c2_14850; ({ const Value t12459[] = {Value((num(X_14875) - 0.02)), add(h4_14876, Value(0.36))}; invoke(t12458, NM(326), SITE(8061), t12459, uint32_t(2)); }); });
(void)({ const Value t12460 = c2_14850; ({ const Value t12461[] = {add(X_14875, Value(0.46)), add(h4_14876, Value(0.28))}; invoke(t12460, NM(276), SITE(8062), t12461, uint32_t(2)); }); });
(void)({ const Value t12462 = c2_14850; ({ const Value t12463[] = {add(X_14875, Value(0.44)), add(h4_14876, Value(0.35))}; invoke(t12462, NM(276), SITE(8063), t12463, uint32_t(2)); }); });
(void)({ const Value t12464 = c2_14850; ({ const Value t12465[] = {X_14875, add(h4_14876, Value(0.43))}; invoke(t12464, NM(276), SITE(8064), t12465, uint32_t(2)); }); });
(void)({ const Value t12466 = c2_14850; invoke(t12466, NM(277), SITE(8065), nullptr, uint32_t(0)); });
(void)({ const Value t12467 = c2_14850; invoke(t12467, NM(204), SITE(8066), nullptr, uint32_t(0)); });
(void)({ const Value t12468 = c2_14850; invoke(t12468, NM(291), SITE(8067), nullptr, uint32_t(0)); });
}
}
Value seat3_14864 = (truthy(art2_14858) ? get(art2_14858, NM(818), SITE(8068)) : made(SHAPE(33), {({ const Value t12472 = ({ Value t12470; t12470 = ({ const Value t12471 = get(q2_14861, NM(818), SITE(8069)); if (t12471.none()) goto L12469; element(t12471, 0.0); }); L12469: t12470; }); !t12472.none() ? t12472 : Value(0.0); }), ({ const Value t12476 = ({ Value t12474; t12474 = ({ const Value t12475 = get(q2_14861, NM(818), SITE(8070)); if (t12475.none()) goto L12473; element(t12475, 1.0); }); L12473: t12474; }); !t12476.none() ? t12476 : Value(1.0); })}));
if ((less(get(o_14851, NM(822), SITE(8071)), Value(0.0), 1) && !({ Value t12477 = get(o_14851, NM(152), SITE(8072)); isIn(t12477, G.RIDER_1658); }))) {
{
(void)({ const Value t12478 = line10_14859; set(c2_14850, NM(289), t12478, SITE(8073)); t12478; });
(void)({ const double t12479 = 0.075; set(c2_14850, NM(290), Value(t12479), SITE(8074)); t12479; });
(void)({ const Value t12480 = c2_14850; invoke(t12480, NM(119), SITE(8075), nullptr, uint32_t(0)); });
(void)({ const Value t12481 = c2_14850; ({ const Value t12482[] = {add(get(seat3_14864, NM(7), SITE(8076)), Value(0.16)), Value((num(get(seat3_14864, NM(8), SITE(8077))) - 0.02))}; invoke(t12481, NM(326), SITE(8078), t12482, uint32_t(2)); }); });
(void)({ const Value t12483 = c2_14850; ({ const Value t12484[] = {add(get(seat3_14864, NM(7), SITE(8079)), Value(0.34)), add(get(seat3_14864, NM(8), SITE(8080)), Value(0.2))}; invoke(t12483, NM(276), SITE(8081), t12484, uint32_t(2)); }); });
(void)({ const Value t12485 = c2_14850; ({ const Value t12486[] = {({ Value t12487 = add(get(seat3_14864, NM(7), SITE(8082)), Value(0.36)); add(t12487, Value((0.09 * std::sin((num(time_14857) * 9.0))))); }), add(get(seat3_14864, NM(8), SITE(8083)), Value(0.5))}; invoke(t12485, NM(276), SITE(8084), t12486, uint32_t(2)); }); });
(void)({ const Value t12488 = c2_14850; invoke(t12488, NM(291), SITE(8085), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12493 = ({ const Value t12489 = get(o_14851, NM(838), SITE(8086)); !truthy(t12489) ? t12489 : get(o_14851, NM(98), SITE(8087)); }); !truthy(t12493) ? t12493 : ({ Value t12491; t12491 = ({ const Value t12492 = q2_14861; if (t12492.none()) goto L12490; get(t12492, NM(146), SITE(8088)); }); L12490: t12491; }); }))) {
{
const Value t12494 = listOf(get(q2_14861, NM(146), SITE(8089))); Value x02_14877 = element(t12494, 0.0); Value x12_14878 = element(t12494, 1.0); Value h4_14879 = element(t12494, 2.0); Value b_14880 = ({ Value t12495 = get(o_14851, NM(98), SITE(8090)); f902(t12495, time_14857, get(o_14851, NM(80), SITE(8091))); }); Value C22_14881 = ({ Value t12496 = G.COLS2_1693; element(t12496, get(o_14851, NM(98), SITE(8092))); }); double l_14882 = ((num(x12_14878) - num(x02_14877)) / 2.0); double k_14883 = Jmax(1.0, (1.4 / (l_14882 * m3_14854)));
{ double i_14884 = 0.0;
for (; (i_14884 < 2.0); (i_14884 = (i_14884 + 1.0))) {
{
Value X_14885 = add(add(x02_14877, Value((i_14884 * l_14882))), Value((l_14882 / 2.0)));
(void)({ const Value t12499 = ({ const Value t12498[] = {element(C22_14881, i_14884), Value((0.3 + (0.7 * num(element(b_14880, i_14884)))))}; call(G.rgba_1694, undefined, t12498, uint32_t(2)); }); set(c2_14850, NM(27), t12499, SITE(8093)); t12499; });
(void)({ const Value t12500 = c2_14850; ({ const Value t12501[] = {Value((num(X_14885) - ((l_14882 * 0.46) * k_14883))), Value((num(h4_14879) - 0.02)), Value(((l_14882 * 0.92) * k_14883)), Value(0.11)}; invoke(t12500, NM(46), SITE(8094), t12501, uint32_t(4)); }); });
if (less(element(b_14880, i_14884), Value(0.05), 1)) {
{
(void)({ const Value t12503 = ({ const Value t12502[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14880, i_14884))))}; call(G.rgba_1694, undefined, t12502, uint32_t(2)); }); set(c2_14850, NM(27), t12503, SITE(8095)); t12503; });
(void)({ const Value t12504 = c2_14850; ({ const Value t12505[] = {Value((num(X_14885) - (l_14882 * 0.25))), add(h4_14879, Value(0.01)), Value((l_14882 * 0.5)), Value(0.05)}; invoke(t12504, NM(46), SITE(8096), t12505, uint32_t(4)); }); });
double R6_14886 = ({ double t12506 = (0.5 + (1.1 * num(dark5_14856))); (t12506 * (0.6 + (0.4 * num(element(b_14880, i_14884))))); }); Value g_14887 = ({ const Value t12507 = c2_14850; ({ const Value t12508[] = {X_14885, add(h4_14879, Value(0.04)), Value(0.0), X_14885, add(h4_14879, Value(0.04)), Value(R6_14886)}; invoke(t12507, NM(44), SITE(8097), t12508, uint32_t(6)); }); });
(void)({ const Value t12509 = g_14887; ({ const Value t12510[] = {Value(0.0), ({ const Value t12511[] = {element(C22_14881, i_14884), Value(({ double t12512 = (0.35 + (0.35 * num(dark5_14856))); (t12512 * num(element(b_14880, i_14884))); }))}; call(G.rgba_1694, undefined, t12511, uint32_t(2)); })}; invoke(t12509, NM(45), SITE(8098), t12510, uint32_t(2)); }); });
(void)({ const Value t12513 = g_14887; ({ const Value t12514[] = {Value(1.0), ({ const Value t12515[] = {element(C22_14881, i_14884), Value(0.0)}; call(G.rgba_1694, undefined, t12515, uint32_t(2)); })}; invoke(t12513, NM(45), SITE(8099), t12514, uint32_t(2)); }); });
(void)({ const Value t12516 = g_14887; set(c2_14850, NM(27), t12516, SITE(8100)); t12516; });
(void)({ const Value t12517 = c2_14850; ({ const Value t12518[] = {Value((num(X_14885) - R6_14886)), Value((num(h4_14879) - R6_14886)), Value((R6_14886 * 2.0)), Value((R6_14886 * 2.0))}; invoke(t12517, NM(46), SITE(8101), t12518, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12520 = ({ const bool t12519 = (equal(get(o_14851, NM(98), SITE(8102)), TX(749)) && !truthy(get(o_14851, NM(757), SITE(8103)))); !t12519 ? Value(t12519) : get(q2_14861, NM(133), SITE(8104)); }); !truthy(t12520) ? t12520 : Value(less(element(b_14880, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12521 = TX(309); set(c2_14850, NM(27), t12521, SITE(8105)); t12521; });
(void)({ const Value t12522 = c2_14850; ({ const Value t12523[] = {Value((num(element(get(q2_14861, NM(133), SITE(8106)), 0.0)) - (2.0 * w_14863))), Value((num(element(get(q2_14861, NM(133), SITE(8107)), 1.0)) - (2.0 * w_14863))), Value((4.0 * w_14863)), Value((4.0 * w_14863))}; invoke(t12522, NM(46), SITE(8108), t12523, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12524 = get(o_14851, NM(32), SITE(8109)); !truthy(t12524) ? t12524 : Value((Jmod(num(time_14857), 0.8) < 0.4)); }))) {
{
const Value t12525 = listOf((truthy(art2_14858) ? listed({listed({get(art2_14858, NM(394), SITE(8110)), get(get(art2_14858, NM(841), SITE(8111)), NM(8), SITE(8112))}), listed({Value((num(get(art2_14858, NM(166), SITE(8113))) - 0.06)), get(get(art2_14858, NM(842), SITE(8114)), NM(8), SITE(8115))})}) : listed({get(q2_14861, NM(394), SITE(8116)), get(q2_14861, NM(133), SITE(8117))}))); Value e0_14888 = element(t12525, 0.0); Value e1_14889 = element(t12525, 1.0);
(void)({ const Value t12526 = TX(752); set(c2_14850, NM(27), t12526, SITE(8118)); t12526; });
for (Walk t12527(listed({e0_14888, e1_14889})); t12527.next();) { const Value t12528 = listOf(t12527.now()); Value X_14890 = element(t12528, 0.0); Value Y_14891 = element(t12528, 1.0);
(void)({ const Value t12529 = c2_14850; ({ const Value t12530[] = {Value((num(X_14890) - (1.4 * w_14863))), Value(((num(Y_14891) - (1.4 * w_14863)) - 0.06)), Value((2.8 * w_14863)), Value((2.8 * w_14863))}; invoke(t12529, NM(46), SITE(8119), t12530, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14851, NM(840), SITE(8120)))) {
(void)({ Value t12531 = add(get(seat3_14864, NM(7), SITE(8121)), Value(0.62)); Value t12532 = get(seat3_14864, NM(8), SITE(8122)); f908(c2_14850, t12531, t12532, w_14863, line10_14859, tone3_14860, get(o_14851, NM(840), SITE(8123)), time_14857); });
}
(void)({ const Value t12533 = c2_14850; invoke(t12533, NM(40), SITE(8124), nullptr, uint32_t(0)); });
return undefined;
}
// function 51262
Value w907(const Call& c) { (void)c;     Value p_14871 = c[0]; Value n3_14872 = c[1]; 
return add(p_14871, n3_14872);
}
// steer 52745
Value f915(Value g_14934, Value S44_14935, Value Y_14936, Value dir_14937, double b_14938, Value dt_14939, double pull2_14940, Value a2_14941, Value two11_14942, Value trailer2_14943, Value lean6_14944) { Globals& G = *now_; if (missing(pull2_14940)) pull2_14940 = 0.0; if (missing(a2_14941)) a2_14941 = Value(0.0); if (missing(two11_14942)) two11_14942 = Value(false); if (missing(trailer2_14943)) trailer2_14943 = null; if (missing(lean6_14944)) lean6_14944 = null; 
double ds_14945 = ((num(S44_14935) - num(get(g_14934, NM(857), SITE(8215)))) * num(dir_14937)); double dy_14946 = ((num(Y_14936) - num(get(g_14934, NM(485), SITE(8216)))) * num(dir_14937));
if (!((std::fabs(ds_14945) < 8.0) && (std::fabs(dy_14946) < 1.6))) {
(void)({ const Value t12662 = global(NM(50), SITE(8217)); ({ const Value t12663[] = {g_14934, made(SHAPE(154), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_14942) ? ({ Value t12666 = ({ const Value t12664 = lean6_14944; truthy(t12664) ? t12664 : Value(0.0); }); (num(t12666) - std::atan((num(({ const Value t12665[] = {Value(pull2_14940), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12665, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12662, NM(55), SITE(8218), t12663, uint32_t(2)); }); });
} else {
if (less(dt_14939, Value(0.0), 1)) {
{
if ((ds_14945 >= 0.0)) {
(void)({ const Value t12669 = ({ const Value t12667[] = {Value(({ double t12668 = ((b_14938 * std::sin(num(get(g_14934, NM(858), SITE(8219))))) + dy_14946); std::atan2(t12668, ((b_14938 * std::cos(num(get(g_14934, NM(858), SITE(8220))))) + ds_14945)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12667, uint32_t(3)); }); set(g_14934, NM(858), t12669, SITE(8221)); t12669; });
} else {
(void)({ const Value t12670 = g_14934; const Value t12672 = get(t12670, NM(858), SITE(8222)); const double t12673 = (num(t12672) * std::exp((ds_14945 / 2.0))); set(t12670, NM(858), Value(t12673), SITE(8223)); t12673; });
}
Value vy_14947 = ({ const Value t12674[] = {Value((dy_14946 / num(dt_14939))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12674, uint32_t(3)); }); Value v2_14948 = ({ Value t12676 = get(g_14934, NM(861), SITE(8224)); add(t12676, Value(({ double t12675 = (num(vy_14947) - num(get(g_14934, NM(861), SITE(8225)))); (t12675 * Jmin(1.0, (num(dt_14939) * 12.0))); }))); });
(void)({ const Value t12677 = g_14934; const Value t12679 = get(t12677, NM(862), SITE(8226)); const Value t12680 = add(t12679, Value(({ double t12683 = ({ Value t12682 = ({ const Value t12681[] = {Value(((num(v2_14948) - num(get(g_14934, NM(861), SITE(8227)))) / num(dt_14939))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12681, uint32_t(3)); }); (num(t12682) - num(get(g_14934, NM(862), SITE(8228)))); }); (t12683 * Jmin(1.0, (num(dt_14939) * 10.0))); }))); set(t12677, NM(862), t12680, SITE(8229)); t12680; });
(void)({ const Value t12684 = v2_14948; set(g_14934, NM(861), t12684, SITE(8230)); t12684; });
Value side8_14949 = ({ Value t12686 = get(g_14934, NM(862), SITE(8231)); add(t12686, ({ const Value t12685[] = {Value(pull2_14940), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12685, uint32_t(3)); })); });
if (!truthy(two11_14942)) {
(void)({ const Value t12687 = g_14934; const Value t12689 = get(t12687, NM(374), SITE(8232)); const Value t12690 = add(t12689, Value(({ double t12693 = ({ Value t12692 = ({ const Value t12691[] = {Value((num(side8_14949) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12691, uint32_t(3)); }); (num(t12692) - num(get(g_14934, NM(374), SITE(8233)))); }); (t12693 * Jmin(1.0, (num(dt_14939) * 7.0))); }))); set(t12687, NM(374), t12690, SITE(8234)); t12690; });
} else {
if (equal(lean6_14944, null)) {
(void)f872(g_14934, (-num(({ const Value t12694[] = {Value(std::atan((num(side8_14949) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12694, uint32_t(3)); }))), dt_14939, MISSING);
} else {
{
Value b2_14950 = ({ const Value t12696 = g_14934; Value t12695 = get(t12696, NM(683), SITE(8235)); if (!truthy(t12695)) { t12695 = made(SHAPE(135), {Value((-std::atan((num(({ const Value t12697[] = {Value(pull2_14940), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12697, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12696, NM(683), t12695, SITE(8236)); } t12695; });
(void)f872(b2_14950, (-std::atan((num(({ const Value t12698[] = {Value(pull2_14940), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12698, uint32_t(3)); })) / 9.8))), dt_14939, 0.5);
(void)({ const Value t12700 = ({ const Value t12699[] = {add(lean6_14944, get(b2_14950, NM(374), SITE(8237))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12699, uint32_t(3)); }); set(g_14934, NM(374), t12700, SITE(8238)); t12700; });
}
}
}
(void)({ const Value t12701 = g_14934; const Value t12703 = get(t12701, NM(860), SITE(8239)); const Value t12704 = add(t12703, Value(({ double t12708 = ({ double t12707 = ({ Value t12706 = ({ const Value t12705[] = {Value((num(a2_14941) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12705, uint32_t(3)); }); (num(t12706) * (truthy(two11_14942) ? 0.6 : 1.0)); }); (t12707 - num(get(g_14934, NM(860), SITE(8240)))); }); (t12708 * Jmin(1.0, (num(dt_14939) * 6.0))); }))); set(t12701, NM(860), t12704, SITE(8241)); t12704; });
if (truthy(trailer2_14943)) {
{
double h4_14951 = Jmax(1.0, (b_14938 * 1.8)); double L5_14952 = (num(get(trailer2_14943, NM(85), SITE(8242))) * 0.75); double y12_14953 = ((-std::sin(num(get(g_14934, NM(858), SITE(8243))))) * h4_14951); Value y02_14954 = ({ const Value t12709 = get(g_14934, NM(863), SITE(8244)); !t12709.none() ? t12709 : Value(y12_14953); }); double dh_14955 = ((dy_14946 + y12_14953) - num(y02_14954));
(void)({ const double t12710 = y12_14953; set(g_14934, NM(863), Value(t12710), SITE(8245)); t12710; });
if ((ds_14945 >= 0.0)) {
(void)({ const Value t12713 = ({ const Value t12711[] = {Value(({ double t12712 = ((L5_14952 * std::sin(num(get(g_14934, NM(859), SITE(8246))))) + dh_14955); std::atan2(t12712, ((L5_14952 * std::cos(num(get(g_14934, NM(859), SITE(8247))))) + ds_14945)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12711, uint32_t(3)); }); set(g_14934, NM(859), t12713, SITE(8248)); t12713; });
} else {
(void)({ const Value t12714 = g_14934; const Value t12716 = get(t12714, NM(859), SITE(8249)); const double t12717 = (num(t12716) * std::exp((ds_14945 / 4.0))); set(t12714, NM(859), Value(t12717), SITE(8250)); t12717; });
}
(void)({ const double t12719 = (y12_14953 - (({ double t12718 = std::sin(num(get(g_14934, NM(859), SITE(8251)))); (t12718 * num(get(trailer2_14943, NM(85), SITE(8252)))); }) / 2.0)); set(g_14934, NM(394), Value(t12719), SITE(8253)); t12719; });
}
}
}
}
}
(void)({ const Value t12720 = S44_14935; set(g_14934, NM(857), t12720, SITE(8254)); t12720; });
(void)({ const Value t12721 = Y_14936; set(g_14934, NM(485), t12721, SITE(8255)); t12721; });
return g_14934;
}
// go4 57621
Value f974(Value l_15443, double W9_15444, Value col_15445, Value c2_15320) { 
(void)({ const Value t13747 = c2_15320; invoke(t13747, NM(119), SITE(8949), nullptr, uint32_t(0)); });
(void)({ const Value t13748 = l_15443; ({ const Value t13749[] = {Value(function(w975, "", 2, {c2_15320}, 2))}; invoke(t13748, NM(21), SITE(8950), t13749, uint32_t(1)); }); });
(void)({ const Value t13750 = col_15445; set(c2_15320, NM(289), t13750, SITE(8951)); t13750; });
(void)({ const double t13751 = W9_15444; set(c2_15320, NM(290), Value(t13751), SITE(8952)); t13751; });
(void)({ const Value t13752 = c2_15320; invoke(t13752, NM(291), SITE(8953), nullptr, uint32_t(0)); });
return undefined;
}
// function 59089
Value w1113(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15600 = c.fn->held_()[0]; Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15583 = c.fn->held_()[2]; const bool fine2_15592 = truthy(c.fn->held_()[3]); const Value suit2_15597 = c.fn->held_()[4]; const Value pat_15601 = c.fn->held_()[5]; const Value other2_15602 = c.fn->held_()[6]; const Value id_15589 = c.fn->held_()[7]; const Value o_15582 = c.fn->held_()[8]; const double drop4_15624 = num(c.fn->held_()[9]); const bool close3_15594 = truthy(c.fn->held_()[10]); const double m3_15586 = num(c.fn->held_()[11]);   
(void)({ const Value t15457 = base11_15600; set(c2_15577->v, NM(27), t15457, SITE(9830)); t15457; });
(void)({ const Value t15458 = c2_15577->v; ({ const Value t15459[] = {get(q2_15583, NM(365), SITE(9831))}; invoke(t15458, NM(204), SITE(9832), t15459, uint32_t(1)); }); });
if (truthy(get(q2_15583, NM(89), SITE(9833)))) {
{
(void)f1105(q2_15583, c2_15577);
(void)({ const Value t15460 = c2_15577->v; invoke(t15460, NM(204), SITE(9834), nullptr, uint32_t(0)); });
}
}
if ((fine2_15592 && !truthy(suit2_15597))) {
{
Value l_15848 = element(G.PAT_1951, pat_15601);
if (truthy(({ const Value t15462 = ({ const Value t15461 = l_15848; truthy(t15461) ? t15461 : get(q2_15583, NM(1031), SITE(9835)); }); truthy(t15462) ? t15462 : get(q2_15583, NM(1032), SITE(9836)); }))) {
{
(void)({ const Value t15463 = c2_15577->v; invoke(t15463, NM(35), SITE(9837), nullptr, uint32_t(0)); });
(void)({ const Value t15464 = c2_15577->v; ({ const Value t15465[] = {get(q2_15583, NM(365), SITE(9838))}; invoke(t15464, NM(121), SITE(9839), t15465, uint32_t(1)); }); });
if (truthy(l_15848)) {
{
(void)({ Value t15468 = c2_15577->v; ({ const Value t15467 = ((equal(pat_15601, TX(951)) || equal(pat_15601, TX(952))) ? ({ const Value t15466[] = {base11_15600, other2_15602, Value(0.8)}; call(G.blend3_1923, undefined, t15466, uint32_t(3)); }) : other2_15602); set(t15468, NM(27), t15467, SITE(9840)); t15467; }); });
if (truthy(get(q2_15583, NM(998), SITE(9841)))) {
(void)({ Value t15472 = c2_15577->v; ({ const Value t15471 = ({ const Value t15469[] = {({ const Value t15470[] = {base11_15600, TX(953), Value(0.3)}; call(G.blend3_1923, undefined, t15470, uint32_t(3)); }), other2_15602, Value(0.12)}; call(G.blend3_1923, undefined, t15469, uint32_t(3)); }); set(t15472, NM(27), t15471, SITE(9842)); t15471; }); });
}
(void)({ const Value t15473 = c2_15577->v; ({ const Value t15474[] = {element(l_15848, ({ const Value t15475[] = {Value(({ Value t15477 = ({ const Value t15476[] = {id_15589, Value(43.0)}; call(G.hash_268, undefined, t15476, uint32_t(2)); }); (num(t15477) * num(lengthOf(l_15848, SITE(9843)))); }))}; call(G.floor2_1917, undefined, t15475, uint32_t(1)); }))}; invoke(t15473, NM(204), SITE(9844), t15474, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15583, NM(1032), SITE(9845)))) {
{
(void)({ const Value t15478 = TX(954); set(c2_15577->v, NM(27), t15478, SITE(9846)); t15478; });
(void)({ const Value t15479 = c2_15577->v; ({ const Value t15480[] = {element(get(G.PAT_1951, NM(1032), SITE(9847)), 0.0)}; invoke(t15479, NM(204), SITE(9848), t15480, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15583, NM(1031), SITE(9849)))) {
{
(void)({ const Value t15481 = c2_15577->v; invoke(t15481, NM(119), SITE(9850), nullptr, uint32_t(0)); });
(void)({ const Value t15482 = c2_15577->v; ({ const Value t15483[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1908)}; invoke(t15482, NM(324), SITE(9851), t15483, uint32_t(7)); }); });
(void)({ Value t15488 = c2_15577->v; ({ const Value t15487 = (truthy(get(o_15582, NM(168), SITE(9855))) ? ({ const Value t15484 = o_15582; ({ const Value t15485[] = {get(q2_15583, NM(1031), SITE(9852))}; invoke(t15484, NM(168), SITE(9853), t15485, uint32_t(1)); }); }) : ({ const Value t15486[] = {base11_15600, get(q2_15583, NM(1031), SITE(9854)), Value(0.8)}; call(G.blend3_1923, undefined, t15486, uint32_t(3)); })); set(t15488, NM(27), t15487, SITE(9856)); t15487; }); });
(void)({ const Value t15489 = c2_15577->v; invoke(t15489, NM(204), SITE(9857), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15490 = c2_15577->v; invoke(t15490, NM(40), SITE(9858), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15592) {
{
Value G23_15849 = ({ const Value t15491 = c2_15577->v; ({ const Value t15492[] = {Value(0.0), Value((1.05 - drop4_15624)), Value(0.0), Value(0.12)}; invoke(t15491, NM(301), SITE(9859), t15492, uint32_t(4)); }); });
(void)({ const Value t15493 = G23_15849; ({ const Value t15494[] = {Value(0.0), TX(955)}; invoke(t15493, NM(45), SITE(9860), t15494, uint32_t(2)); }); });
(void)({ const Value t15495 = G23_15849; ({ const Value t15496[] = {Value(0.3), TX(956)}; invoke(t15495, NM(45), SITE(9861), t15496, uint32_t(2)); }); });
(void)({ const Value t15497 = G23_15849; ({ const Value t15498[] = {Value(0.42), TX(920)}; invoke(t15497, NM(45), SITE(9862), t15498, uint32_t(2)); }); });
(void)({ const Value t15499 = G23_15849; ({ const Value t15500[] = {Value(1.0), TX(957)}; invoke(t15499, NM(45), SITE(9863), t15500, uint32_t(2)); }); });
(void)({ const Value t15501 = G23_15849; set(c2_15577->v, NM(27), t15501, SITE(9864)); t15501; });
(void)({ const Value t15502 = c2_15577->v; ({ const Value t15503[] = {get(q2_15583, NM(365), SITE(9865))}; invoke(t15502, NM(204), SITE(9866), t15503, uint32_t(1)); }); });
}
}
if (close3_15594) {
{
(void)({ const Value t15504 = TX(958); set(c2_15577->v, NM(289), t15504, SITE(9867)); t15504; });
(void)({ Value t15507 = c2_15577->v; ({ const Value t15506 = ({ const Value t15505[] = {Value(0.011), Value((0.7 / m3_15586))}; call(G.max4_1912, undefined, t15505, uint32_t(2)); }); set(t15507, NM(290), t15506, SITE(9868)); t15506; }); });
(void)({ const Value t15508 = c2_15577->v; invoke(t15508, NM(119), SITE(9869), nullptr, uint32_t(0)); });
(void)({ const Value t15509 = c2_15577->v; ({ const Value t15510[] = {add(element(get(q2_15583, NM(246), SITE(9870)), 0.0), Value(0.2)), Value((num(element(get(q2_15583, NM(246), SITE(9871)), 1.0)) - 0.14))}; invoke(t15509, NM(326), SITE(9872), t15510, uint32_t(2)); }); });
(void)({ const Value t15511 = c2_15577->v; ({ const Value t15512[] = {add(element(get(q2_15583, NM(246), SITE(9873)), 0.0), Value(0.2)), add(element(get(q2_15583, NM(246), SITE(9874)), 1.0), Value(0.06)), add(element(get(q2_15583, NM(246), SITE(9875)), 0.0), Value(0.08)), add(element(get(q2_15583, NM(246), SITE(9876)), 1.0), Value(0.12))}; invoke(t15511, NM(327), SITE(9877), t15512, uint32_t(4)); }); });
(void)({ const Value t15513 = c2_15577->v; ({ const Value t15514[] = {Value((num(element(get(q2_15583, NM(249), SITE(9878)), 0.0)) - 0.13)), add(element(get(q2_15583, NM(249), SITE(9879)), 1.0), Value(0.06))}; invoke(t15513, NM(326), SITE(9880), t15514, uint32_t(2)); }); });
(void)({ const Value t15515 = c2_15577->v; ({ const Value t15516[] = {Value((num(element(get(q2_15583, NM(249), SITE(9881)), 0.0)) - 0.1)), add(element(get(q2_15583, NM(249), SITE(9882)), 1.0), Value(0.24)), add(element(get(q2_15583, NM(249), SITE(9883)), 0.0), Value(0.02)), add(element(get(q2_15583, NM(249), SITE(9884)), 1.0), Value(0.34))}; invoke(t15515, NM(327), SITE(9885), t15516, uint32_t(4)); }); });
if (!truthy(get(q2_15583, NM(1014), SITE(9886)))) {
{
(void)({ const Value t15517 = c2_15577->v; ({ const Value t15518[] = {Value((num(element(get(q2_15583, NM(249), SITE(9887)), 0.0)) - 0.16)), Value((num(element(get(q2_15583, NM(249), SITE(9888)), 1.0)) - 0.06))}; invoke(t15517, NM(326), SITE(9889), t15518, uint32_t(2)); }); });
(void)({ const Value t15519 = c2_15577->v; ({ const Value t15520[] = {Value(0.0), Value((num(element(get(q2_15583, NM(249), SITE(9890)), 1.0)) - 0.06)), add(element(get(q2_15583, NM(246), SITE(9891)), 0.0), Value(0.26)), add(element(get(q2_15583, NM(249), SITE(9892)), 1.0), Value(0.04))}; invoke(t15519, NM(327), SITE(9893), t15520, uint32_t(4)); }); });
}
}
(void)({ const Value t15521 = c2_15577->v; invoke(t15521, NM(291), SITE(9894), nullptr, uint32_t(0)); });
if (truthy(get(q2_15583, NM(1014), SITE(9895)))) {
{
(void)({ const Value t15522 = c2_15577->v; invoke(t15522, NM(119), SITE(9896), nullptr, uint32_t(0)); });
{ double i_15850 = 0.0;
for (; (i_15850 < 26.0); (i_15850 = (i_15850 + 1.0))) {
{
double X_15851 = ((-0.56) + (1.08 * num(({ const Value t15524[] = {Value(9.0), Value(i_15850)}; call(G.hash_268, undefined, t15524, uint32_t(2)); })))); double Y_15852 = (0.5 + (0.5 * num(({ const Value t15525[] = {Value(11.0), Value(i_15850)}; call(G.hash_268, undefined, t15525, uint32_t(2)); })))); double r4_15853 = 0.034;
(void)({ const Value t15526 = c2_15577->v; ({ const Value t15527[] = {Value((X_15851 - r4_15853)), Value(Y_15852)}; invoke(t15526, NM(326), SITE(9897), t15527, uint32_t(2)); }); });
(void)({ const Value t15528 = c2_15577->v; ({ const Value t15529[] = {Value(X_15851), Value((Y_15852 - (r4_15853 * 1.3))), Value((X_15851 + r4_15853)), Value(Y_15852)}; invoke(t15528, NM(327), SITE(9898), t15529, uint32_t(4)); }); });
}
} }
(void)({ const Value t15530 = c2_15577->v; invoke(t15530, NM(291), SITE(9899), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15583, NM(1033), SITE(9900)))) {
{
(void)({ const Value t15531 = c2_15577->v; invoke(t15531, NM(119), SITE(9901), nullptr, uint32_t(0)); });
{ double i_15854 = 0.0;
for (; (i_15854 < 16.0); (i_15854 = (i_15854 + 1.0))) {
{
double X_15855 = ((-0.75) + (i_15854 * 0.085));
(void)({ const Value t15533 = c2_15577->v; ({ const Value t15534[] = {Value(X_15855), Value((1.0 + (0.02 * num(({ const Value t15535[] = {Value(i_15854), Value(3.0)}; call(G.hash_268, undefined, t15535, uint32_t(2)); })))))}; invoke(t15533, NM(326), SITE(9902), t15534, uint32_t(2)); }); });
(void)({ const Value t15536 = c2_15577->v; ({ const Value t15537[] = {Value((X_15855 - 0.05)), Value((1.06 + ({ double t15539 = (less(get(q2_15583, NM(1033), SITE(9903)), Value(1.0), 1) ? 0.07 : 0.0); (t15539 * num(({ const Value t15538[] = {Value(i_15854), Value(4.0)}; call(G.hash_268, undefined, t15538, uint32_t(2)); }))); })))}; invoke(t15536, NM(276), SITE(9904), t15537, uint32_t(2)); }); });
}
} }
(void)({ const Value t15540 = c2_15577->v; invoke(t15540, NM(291), SITE(9905), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// fixed 61540
Value f1185(Value kind3_16590, Value mid6_16591, Value land2_16592) { Globals& G = *now_; 
if (equal(kind3_16590, TX(55))) {
return Value(array());
}
Value l_16593 = listed({made(SHAPE(168), {({ const Value t18291[] = {mid6_16591, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_2038, undefined, t18291, uint32_t(4)); }), Value(true)})});
for (Walk t18292((equal(land2_16592, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land2_16592, TX(49)) || equal(land2_16592, TX(531))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t18292.next();) { Value x_16594 = t18292.now();
(void)({ const Value t18293 = l_16593; ({ const Value t18294[] = {made(SHAPE(168), {({ const Value t18295[] = {add(mid6_16591, x_16594), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_2038, undefined, t18295, uint32_t(4)); }), Value(true)})}; invoke(t18293, NM(2), SITE(11612), t18294, uint32_t(1)); }); });
}
return l_16593;
}
// function 62145
Value w1219(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16646 = c.fn->held_()[0]; const Value p_16651 = c.fn->held_()[1]; const Value css12_16648 = c.fn->held_()[2]; const Value I2_16663 = c.fn->held_()[3]; const Value T6_16641 = c.fn->held_()[4]; const Value n3_16653 = c.fn->held_()[5];   
Value V5_16789 = ({ const Value t18910[] = {add(get(G.IN_2078, NM(149), SITE(11960)), Value(0.28))}; call(box11_16646, undefined, t18910, uint32_t(1)); });
(void)({ const Value t18911 = V5_16789; ({ const Value t18912[] = {Value((num(get(p_16651, NM(807), SITE(11961))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1198(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18911, NM(120), SITE(11962), t18912, uint32_t(5)); }); });
(void)({ const Value t18913 = V5_16789; ({ const Value t18914[] = {Value((num(get(p_16651, NM(807), SITE(11963))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1198(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18913, NM(120), SITE(11964), t18914, uint32_t(6)); }); });
(void)({ const Value t18915 = V5_16789; ({ const Value t18916[] = {Value((num(get(p_16651, NM(807), SITE(11965))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1198(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18915, NM(120), SITE(11966), t18916, uint32_t(6)); }); });
return undefined;
}
// function 62900
Value w1265(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17071 = c.fn->held_()[0]; const Value i_17062 = c.fn->held_()[1]; const Value K2_17061 = c.fn->held_()[2]; const Value T6_17076 = c.fn->held_()[3]; const Value box11_17073 = c.fn->held_()[4]; const Value hush2_17065 = c.fn->held_()[5];  Value B14_17077 = c[0]; 
Value R6_17078 = ({ const Value t19402[] = {world_17071, i_17062}; call(G.roomOf_2110, undefined, t19402, uint32_t(2)); });
if (!truthy(R6_17078)) {
return undefined;
}
Value go4_17079 = Value(function(w1266, "go4", 0, {K2_17061, B14_17077, T6_17076, R6_17078, i_17062, box11_17073}, 2));
if (!truthy(hush2_17065)) {
{
(void)f1266(K2_17061, B14_17077, T6_17076, R6_17078, i_17062, box11_17073);
return undefined;
}
}
for (Walk t19403(get(R6_17078, NM(154), SITE(12313))); t19403.next();) { const Value t19404 = listOf(t19403.now()); Value x_17080 = element(t19404, 0.0); Value w_17081 = element(t19404, 2.0);
for (Walk t19405(listed({Value(0.2), Value(0.6)})); t19405.next();) { Value u_17082 = t19405.now();
(void)({ const Value t19406 = B14_17077; ({ const Value t19407[] = {add(x_17080, Value((num(w_17081) * num(u_17082)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t19408 = T6_17076; ({ const Value t19409[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t19408, NM(887), SITE(12314), t19409, uint32_t(1)); }); }), Value(false)}; invoke(t19406, NM(120), SITE(12315), t19407, uint32_t(6)); }); });
}
}
(void)({ const Value t19410[] = {go4_17079}; call(hush2_17065, undefined, t19410, uint32_t(1)); });
return undefined;
}
// function 65007
static Sleeper g1495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17784 = c[0]; 
Value s2_17785 = ({ const Value t22344 = S44_17784; ({ const Value t22345[] = {TX(13), TX(9)}; invoke(t22344, NM(1137), SITE(14203), t22345, uint32_t(2)); }); }); Value a2_17786 = ({ const Value t22346 = S44_17784; ({ const Value t22347[] = {TX(1345), s2_17785}; invoke(t22346, NM(1138), SITE(14204), t22347, uint32_t(2)); }); });
(void)({ const Value t22348 = TX(1325); set(a2_17786, NM(84), t22348, SITE(14205)); t22348; });
(void)({ const Value t22350 = ({ const Value t22349 = TX(278); set(a2_17786, NM(361), t22349, SITE(14206)); t22349; }); set(a2_17786, NM(698), t22350, SITE(14207)); t22350; });
(void)({ const Value t22353 = ({ const Value t22351 = S44_17784; ({ const Value t22352[] = {TX(890), TX(1163), TX(1501)}; invoke(t22351, NM(1137), SITE(14208), t22352, uint32_t(3)); }); }); set(a2_17786, NM(792), t22353, SITE(14209)); t22353; });
(void)(co_await Each{({ const Value t22354 = a2_17786; ({ const Value t22355[] = {get(S44_17784, NM(7), SITE(14210)), get(S44_17784, NM(522), SITE(14211)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t22354, NM(1136), SITE(14212), t22355, uint32_t(3)); }); })});
if (truthy(({ const Value t22356 = S44_17784; ({ const Value t22357[] = {Value(0.5)}; invoke(t22356, NM(124), SITE(14213), t22357, uint32_t(1)); }); }))) {
{
Value b_17787 = ({ const Value t22358 = S44_17784; ({ const Value t22359[] = {TX(1345), (equal(s2_17785, TX(13)) ? TX(9) : TX(13))}; invoke(t22358, NM(1138), SITE(14214), t22359, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22360 = b_17787; ({ const Value t22361[] = {({ Value t22362 = get(S44_17784, NM(7), SITE(14215)); add(t22362, Value((num(get(a2_17786, NM(370), SITE(14216))) * 1.1))); }), get(S44_17784, NM(522), SITE(14217))}; invoke(t22360, NM(1136), SITE(14218), t22361, uint32_t(2)); }); })});
(void)({ const double t22363 = (-num(get(a2_17786, NM(370), SITE(14219)))); set(b_17787, NM(370), Value(t22363), SITE(14220)); t22363; });
(void)(co_await Each{({ const Value t22364 = S44_17784; ({ const Value t22365[] = {({ const Value t22366 = a2_17786; ({ const Value t22367[] = {TX(278), Value(6.0)}; invoke(t22366, NM(1140), SITE(14221), t22367, uint32_t(2)); }); }), ({ const Value t22368 = b_17787; ({ const Value t22369[] = {TX(634), Value(6.0)}; invoke(t22368, NM(1140), SITE(14222), t22369, uint32_t(2)); }); })}; invoke(t22364, NM(292), SITE(14223), t22365, uint32_t(2)); }); })});
(void)({ const Value t22370 = S44_17784; ({ const Value t22371[] = {TX(1491), Value((-20.0)), b_17787}; invoke(t22370, NM(1122), SITE(14224), t22371, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22372 = b_17787; ({ const Value t22373[] = {TX(1182), Value(2.0)}; invoke(t22372, NM(1140), SITE(14225), t22373, uint32_t(2)); }); })});
(void)({ const Value t22374 = S44_17784; ({ const Value t22375[] = {({ const Value t22376 = b_17787; invoke(t22376, NM(143), SITE(14226), nullptr, uint32_t(0)); })}; invoke(t22374, NM(453), SITE(14227), t22375, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22377 = a2_17786; ({ const Value t22378[] = {Value((equal(s2_17785, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t22377, NM(143), SITE(14228), t22378, uint32_t(2)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 65122
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17822 = c[0]; Value a2_17823 = c[1]; Value x_17824 = c[2]; 
double d_17825 = (less(x_17824, get(a2_17823, NM(7), SITE(14384)), 1) ? 1.0 : (-1.0));
(void)({ const double t22606 = d_17825; set(a2_17823, NM(370), Value(t22606), SITE(14385)); t22606; });
while ((((num(x_17824) - num(get(a2_17823, NM(7), SITE(14386)))) * d_17825) > 0.0)) {
{
{ double n3_17827 = 0.0;
for (; truthy(({ const bool t22610 = (n3_17827 < 600.0); !t22610 ? Value(t22610) : ({ const Value t22608 = get(S44_17822, NM(1093), SITE(14387)); ({ const Value t22609[] = {add(get(a2_17823, NM(7), SITE(14388)), Value((d_17825 * 1.7))), get(a2_17823, NM(522), SITE(14389)), get(a2_17823, NM(7), SITE(14390)), get(a2_17823, NM(522), SITE(14391))}; invoke(t22608, NM(1156), SITE(14392), t22609, uint32_t(4)); }); }); })); (n3_17827 = (n3_17827 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17826 = 0.0;
(void)({ const Value t22611 = TX(1407); set(a2_17823, NM(361), t22611, SITE(14393)); t22611; });
while ((t_17826 < 1.0)) {
{
Value dt_17828 = (co_await Rest{undefined});
(void)(t_17826 = ({ double t22612 = t_17826; (t22612 + (num(dt_17828) / 1.5)); }));
(void)({ const Value t22613 = a2_17823; const Value t22615 = get(t22613, NM(7), SITE(14394)); const Value t22616 = add(t22615, Value(((d_17825 * 0.9) * num(dt_17828)))); set(t22613, NM(7), t22616, SITE(14395)); t22616; });
(void)({ const double t22618 = ({ double t22617 = (3.0 * t_17826); (t22617 * (1.0 - t_17826)); }); set(a2_17823, NM(145), Value(t22618), SITE(14396)); t22618; });
}
}
(void)({ const double t22619 = 0.0; set(a2_17823, NM(145), Value(t22619), SITE(14397)); t22619; });
(void)({ const Value t22620 = TX(509); set(a2_17823, NM(361), t22620, SITE(14398)); t22620; });
(void)(co_await Each{({ const Value t22621 = S44_17822; ({ const Value t22622[] = {Value(0.25)}; invoke(t22621, NM(1079), SITE(14399), t22622, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67206
static Sleeper g1760(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18418 = c.fn->held_()[0]; const Value g_18422 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27026 = S44_18418; ({ const Value t27027[] = {Value(1.5)}; invoke(t27026, NM(1079), SITE(17325), t27027, uint32_t(1)); }); })});
(void)({ const double t27028 = (-num(get(g_18422, NM(370), SITE(17326)))); set(g_18422, NM(370), Value(t27028), SITE(17327)); t27028; });
(void)({ const double t27029 = 1.0; set(g_18422, NM(256), Value(t27029), SITE(17328)); t27029; });
(void)(co_await Each{({ const Value t27030 = S44_18418; ({ const Value t27031[] = {Value(2.0)}; invoke(t27030, NM(1079), SITE(17329), t27031, uint32_t(1)); }); })});
(void)({ const Value t27032 = ({ 0.0; undefined; }); set(g_18422, NM(256), t27032, SITE(17330)); t27032; });
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67232
static Sleeper g1764(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18424 = c.fn->held_()[0]; const Value k_18425 = c.fn->held_()[1]; const Value l_18428 = c.fn->held_()[2];  
{ double i_18431 = 0.0;
for (; (i_18431 < 4.0); (i_18431 = (i_18431 + 1.0))) {
{
(void)(co_await Each{({ const Value t27068 = S44_18424; ({ const Value t27069[] = {({ const Value t27070 = S44_18424; ({ const Value t27071[] = {Value(4.0), Value(8.0)}; invoke(t27070, NM(126), SITE(17353), t27071, uint32_t(2)); }); })}; invoke(t27068, NM(1079), SITE(17354), t27069, uint32_t(1)); }); })});
(void)({ const Value t27072 = S44_18424; ({ const Value t27073[] = {k_18425, Value((-18.0)), ({ const Value t27074 = S44_18424; ({ const Value t27075[] = {l_18428}; invoke(t27074, NM(1137), SITE(17355), t27075, uint32_t(1)); }); })}; invoke(t27072, NM(1122), SITE(17356), t27073, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 69098
Value f1838(Value id_18715, double r4_18716, Value o_18717, Value f3_18718, Value P15_18706, Value MO_18707) { 
return ({ const Value t28750[] = {id_18715, Value(r4_18716), ({ Obj* t28751 = object(5); t28751->put(NM(1120), MO_18707); t28751->put(NM(548), Value(1.0)); t28751->put(NM(732), Value(1.0)); t28751->put(NM(729), Value(true)); copyInto(t28751, o_18717); Value{t28751}; }), f3_18718}; call(P15_18706, undefined, t28750, uint32_t(4)); });
}
// bodies3 69600
Value f1921(Value L5_18941) { Globals& G = *now_; 
if (truthy(({ const bool t29799 = ({ Value t29798 = get(L5_18941, NM(1191), SITE(19121)); equal(t29798, get(L5_18941, NM(174), SITE(19122))); }); !t29799 ? Value(t29799) : get(L5_18941, NM(1192), SITE(19123)); }))) {
return get(L5_18941, NM(1192), SITE(19124));
}
(void)({ const Value t29800 = get(L5_18941, NM(174), SITE(19125)); set(L5_18941, NM(1191), t29800, SITE(19126)); t29800; });
Value l_18942 = Value(array());
for (Walk t29801(({ const Value t29802 = L5_18941; invoke(t29802, NM(292), SITE(19127), nullptr, uint32_t(0)); })); t29801.next();) { Value a2_18943 = t29801.now();
{
if (truthy(({ const Value t29806 = ({ const Value t29805 = ({ const Value t29804 = ({ const Value t29803 = get(a2_18943, NM(1144), SITE(19128)); truthy(t29803) ? t29803 : get(a2_18943, NM(1167), SITE(19129)); }); truthy(t29804) ? t29804 : get(a2_18943, NM(638), SITE(19130)); }); truthy(t29805) ? t29805 : Value(less(get(a2_18943, NM(145), SITE(19131)), Value(0.3), 1)); }); truthy(t29806) ? t29806 : get(a2_18943, NM(1193), SITE(19132)); }))) {
continue;
}
Value f3_18944 = f1909(a2_18943);
if (truthy(f3_18944)) {
(void)({ const Value t29807 = l_18942; ({ const Value t29808[] = {made(SHAPE(365), {a2_18943, element(f3_18944, 0.0), element(f3_18944, 1.0)})}; invoke(t29807, NM(2), SITE(19133), t29808, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29812 = get(L5_18941, NM(1072), SITE(19134)); !truthy(t29812) ? t29812 : Value(equal(({ Value t29810; t29810 = ({ const Value t29811 = get(L5_18941, NM(1145), SITE(19135)); if (t29811.none()) goto L29809; get(t29811, NM(83), SITE(19136)); }); L29809: t29810; }), TX(54))); }))) {
(void)({ const Value t29813 = l_18942; ({ const Value t29814[] = {made(SHAPE(365), {made(SHAPE(366), {Value((({ Value t29815 = get(get(L5_18941, NM(1072), SITE(19137)), NM(7), SITE(19138)); (num(t29815) - (num(get(get(L5_18941, NM(1072), SITE(19139)), NM(85), SITE(19140))) * 0.3)); }) + 0.55)), ({ const Value t29816[] = {Value((30.0 - num(get(get(L5_18941, NM(1072), SITE(19141)), NM(522), SITE(19142)))))}; call(G.nozzle_2028, undefined, t29816, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29813, NM(2), SITE(19143), t29814, uint32_t(1)); }); });
}
return ({ const Value t29817 = l_18942; set(L5_18941, NM(1192), t29817, SITE(19144)); t29817; });
}
// function 72104
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19123 = c.fn->held_()[0]; const double ph_19134 = num(c.fn->held_()[1]); const double S44_19133 = num(c.fn->held_()[2]); const Value k_19124 = c.fn->held_()[3]; const Value duty_19135 = c.fn->held_()[4]; const bool moving_19130 = truthy(c.fn->held_()[5]); const Value run9_19131 = c.fn->held_()[6]; const Value legs_19139 = c.fn->held_()[7]; const Value gait_19132 = c.fn->held_()[8]; const Value lift6_19137 = c.fn->held_()[9];  const Value t30331 = listOf(c[0]); Value X_19151 = element(t30331, 0.0); Value H7_19152 = element(t30331, 1.0); Value T6_19153 = element(t30331, 2.0); Value t_19154 = element(t30331, 3.0); Value i_19155 = c[1]; 
if (truthy(get(q2_19123, NM(1213), SITE(19638)))) {
{
double u2_19162 = (ph_19134 + (truthy(i_19155) ? 0.5 : 0.0)); double A4_19163 = (((S44_19133 / num(k_19124)) * num(duty_19135)) / 2.0); const Value t30333 = listOf((moving_19130 ? ({ const Value t30332[] = {Value(u2_19162), duty_19135, Value(A4_19163), Value((num(H7_19152) * (truthy(run9_19131) ? 0.42 : 0.2)))}; call(G.foot2_2254, undefined, t30332, uint32_t(4)); }) : listed({Value((truthy(i_19155) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_19164 = element(t30333, 0.0); Value up7_19165 = element(t30333, 1.0); double kx2_19166 = ({ Value t30334 = add(X_19151, Value((num(fx3_19164) * 0.35))); (num(t30334) - (num(H7_19152) * (0.1 + (less(up7_19165, Value(0.0), 1) ? ((0.55 * num(up7_19165)) / num(H7_19152)) : 0.0)))); }); double ky2_19167 = ({ Value t30336 = add(up7_19165, Value((num(H7_19152) * 0.34))); Jmax(num(t30336), ({ double t30335 = (num(H7_19152) * 0.5); (t30335 + (num(up7_19165) * 0.35)); })); });
(void)({ const Value t30337 = legs_19139; ({ const Value t30338[] = {listed({i_19155, listed({listed({Value((num(X_19151) - 0.02)), add(H7_19152, Value(0.04)), T6_19153}), listed({({ Value t30339 = add(X_19151, Value(((kx2_19166 - num(X_19151)) * 0.45))); add(t30339, Value((num(H7_19152) * 0.07))); }), Value((num(add(H7_19152, Value(ky2_19167))) / 2.0)), Value((num(T6_19153) * 0.6))}), listed({Value(kx2_19166), Value(ky2_19167), Value((num(t_19154) * 1.25))}), listed({add(X_19151, fx3_19164), add(up7_19165, Value(0.03)), t_19154}), listed({({ Value t30340 = add(X_19151, fx3_19164); add(t30340, Value((truthy(get(q2_19123, NM(34), SITE(19639))) ? 0.16 : 0.07))); }), add(up7_19165, Value(0.012)), Value((num(t_19154) * 0.5))})})})}; invoke(t30337, NM(2), SITE(19640), t30338, uint32_t(1)); }); });
return undefined;
}
}
Value u_19156 = add(Value(ph_19134), element(element(G.STEP6_2247, gait_19132), i_19155)); bool hind_19157 = less(i_19155, Value(2.0), 0); double A3_19158 = ({ double t30341 = (((S44_19133 / num(k_19124)) * num(duty_19135)) / 2.0); Jmin(t30341, (num(H7_19152) * (truthy(run9_19131) ? 0.62 : 0.42))); }); const Value t30345 = listOf(((moving_19130 && less(lift6_19137, Value(0.02), 0)) ? ({ const Value t30342[] = {u_19156, duty_19135, Value(A3_19158), Value((num(H7_19152) * (truthy(run9_19131) ? 0.34 : (truthy(get(q2_19123, NM(1214), SITE(19641))) ? 0.1 : 0.16))))}; call(G.foot2_2254, undefined, t30342, uint32_t(4)); }) : listed({Value((hind_19157 ? ({ double t30343 = ((-0.05) * num(H7_19152)); (t30343 - (num(lift6_19137) * 0.1)); }) : ({ double t30344 = (0.03 * num(H7_19152)); (t30344 + (num(lift6_19137) * 0.06)); }))), Value(0.0)}))); Value fx2_19159 = element(t30345, 0.0); Value up6_19160 = element(t30345, 1.0); double b_19161 = (num(up6_19160) / num(H7_19152));
if (truthy(get(q2_19123, NM(1214), SITE(19642)))) {
{
(void)({ const Value t30346 = legs_19139; ({ const Value t30347[] = {listed({i_19155, listed({listed({X_19151, H7_19152, T6_19153}), listed({({ Value t30349 = ({ Value t30348 = add(X_19151, Value((num(fx2_19159) * 0.5))); add(t30348, Value(((hind_19157 ? 0.03 : (-0.02)) * num(H7_19152)))); }); add(t30349, Value(((b_19161 * (hind_19157 ? 0.1 : 0.5)) * num(H7_19152)))); }), Value(({ double t30350 = (num(H7_19152) * 0.52); (t30350 + (num(up6_19160) * 0.6)); })), Value((num(add(T6_19153, t_19154)) / 2.0))}), listed({add(X_19151, fx2_19159), add(up6_19160, Value((0.1 * num(H7_19152)))), t_19154}), listed({add(add(X_19151, fx2_19159), Value(0.02)), up6_19160, Value((num(t_19154) * 1.12))})})})}; invoke(t30346, NM(2), SITE(19643), t30347, uint32_t(1)); }); });
return undefined;
}
}
if (hind_19157) {
(void)({ const Value t30351 = legs_19139; ({ const Value t30352[] = {listed({i_19155, listed({listed({X_19151, H7_19152, T6_19153}), listed({({ Value t30353 = add(X_19151, Value((num(fx2_19159) * 0.4))); add(t30353, Value((num(H7_19152) * 0.05))); }), Value(({ double t30354 = (num(H7_19152) * 0.7); (t30354 + (num(up6_19160) * 0.3)); })), Value((num(T6_19153) * 0.72))}), listed({Value(({ Value t30355 = add(X_19151, Value((num(fx2_19159) * 0.72))); (num(t30355) - (num(H7_19152) * (0.09 + (0.3 * b_19161)))); })), Value(({ double t30356 = (num(H7_19152) * 0.44); (t30356 + (num(up6_19160) * 0.75)); })), Value((num(t_19154) * 1.5))}), listed({Value(({ Value t30357 = add(X_19151, fx2_19159); (num(t30357) - ((num(H7_19152) * 0.02) * b_19161)); })), add(up6_19160, Value((num(H7_19152) * 0.1))), t_19154}), listed({add(add(X_19151, fx2_19159), Value(0.03)), up6_19160, Value((num(t_19154) * 1.25))})})})}; invoke(t30351, NM(2), SITE(19644), t30352, uint32_t(1)); }); });
} else {
(void)({ const Value t30358 = legs_19139; ({ const Value t30359[] = {listed({i_19155, listed({listed({X_19151, H7_19152, T6_19153}), listed({({ Value t30360 = add(X_19151, Value((num(fx2_19159) * 0.42))); add(t30360, Value(((num(H7_19152) * 0.5) * b_19161))); }), Value(({ double t30361 = (num(H7_19152) * 0.5); (t30361 + (num(up6_19160) * 0.62)); })), Value((num(t_19154) * 1.5))}), listed({Value(({ Value t30362 = add(X_19151, fx2_19159); (num(t30362) - ((num(H7_19152) * 0.16) * b_19161)); })), add(up6_19160, Value((num(H7_19152) * 0.11))), t_19154}), listed({add(add(X_19151, fx2_19159), Value(0.03)), up6_19160, Value((num(t_19154) * 1.25))})})})}; invoke(t30358, NM(2), SITE(19645), t30359, uint32_t(1)); }); });
}
return undefined;
}
// spot7 74729
Value f2002(Value r4_20037, double gen_20038, Value stay_20013, Value STILL2_20016, Value da_20015, Value dz_20000, Value H7_20007) { Globals& G = *now_; if (missing(gen_20038)) gen_20038 = 0.0; 
if (truthy(({ const bool t32194 = !truthy(stay_20013); t32194 ? Value(t32194) : get(r4_20037, NM(775), SITE(20732)); }))) {
{
(void)({ const Value t32195 = get(r4_20037, NM(522), SITE(20733)); set(STILL2_20016, NM(878), t32195, SITE(20734)); t32195; });
(void)({ const double t32197 = (num(da_20015) * num(add(({ const Value t32196 = get(r4_20037, NM(522), SITE(20735)); truthy(t32196) ? t32196 : Value(0.0); }), dz_20000))); set(STILL2_20016, NM(171), Value(t32197), SITE(20736)); t32197; });
return STILL2_20016;
}
}
double span7_20039 = (num(get(r4_20037, NM(522), SITE(20737))) * 0.5); Value u_20040 = ({ Value t32204 = ({ double t32201 = ({ double t32199 = (num(({ Value t32198 = get(stay_20013, NM(762), SITE(20738)); add(t32198, element(get(H7_20007, NM(1308), SITE(20739)), 2.0)); })) / span7_20039); (t32199 + (num(get(r4_20037, NM(1291), SITE(20740))) * 0.618)); }); add(Value(t32201), ({ const Value t32200[] = {get(H7_20007, NM(516), SITE(20741)), Value(3150.0)}; call(G.hash_268, undefined, t32200, uint32_t(2)); })); }); add(t32204, ({ const Value t32203 = ({ Value t32202 = get(H7_20007, NM(1312), SITE(20742)); element(t32202, get(r4_20037, NM(1291), SITE(20743))); }); truthy(t32203) ? t32203 : Value(0.0); })); }); double n3_20041 = (std::floor(num(u_20040)) + gen_20038); double p_20042 = (num(u_20040) - n3_20041); double Z7_20043 = (num(get(r4_20037, NM(522), SITE(20744))) * (1.25 - (0.5 * p_20042))); double key7_20044 = ((num(get(r4_20037, NM(1291), SITE(20745))) * 4.0) + double(i32(n3_20041) & i32(3.0)));
Value q2_20045 = ({ const Value t32205 = get(stay_20013, NM(866), SITE(20746)); ({ const Value t32206[] = {Value(key7_20044)}; invoke(t32205, NM(75), SITE(20747), t32206, uint32_t(1)); }); });
if ((!truthy(q2_20045) || !equal(get(q2_20045, NM(126), SITE(20748)), Value(n3_20041)))) {
(void)({ const Value t32207 = get(stay_20013, NM(866), SITE(20749)); ({ const Value t32208[] = {Value(key7_20044), (q2_20045 = made(SHAPE(387), {Value(n3_20041), Value(Z7_20043), Value(0.0), Value(span7_20039)}))}; invoke(t32207, NM(76), SITE(20750), t32208, uint32_t(2)); }); });
}
if (!equal(get(q2_20045, NM(878), SITE(20751)), Value(Z7_20043))) {
{
(void)({ const Value t32209 = q2_20045; const Value t32211 = get(t32209, NM(1313), SITE(20752)); const Value t32212 = add(t32211, Value((num(da_20015) * (num(get(q2_20045, NM(878), SITE(20753))) - Z7_20043)))); set(t32209, NM(1313), t32212, SITE(20754)); t32212; });
(void)({ const double t32213 = Z7_20043; set(q2_20045, NM(878), Value(t32213), SITE(20755)); t32213; });
}
}
(void)({ Value t32216 = q2_20045; ({ const Value t32215 = ({ Value t32214 = get(q2_20045, NM(1313), SITE(20756)); add(t32214, Value((num(da_20015) * num(add(Value(Z7_20043), dz_20000))))); }); set(t32216, NM(171), t32215, SITE(20757)); t32215; }); });
(void)({ const double t32217 = p_20042; set(q2_20045, NM(124), Value(t32217), SITE(20758)); t32217; });
return q2_20045;
}
// function 80012
Value w2136(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_21085 = c.fn->held_()[0]; const Value world_21071 = c.fn->held_()[1];  Value X_21101 = c[0]; 
return Value(({ Value t34214 = f2131(X_21101, world_21071); (num(t34214) - G.OURS_289); }));
}
// wall6 80398
bool f2219(Value q2_21471) { 
return (less(get(q2_21471, NM(740), SITE(22329)), Value(0.55), 1) && less(get(q2_21471, NM(1430), SITE(22330)), Value(3.4), 2));
}
Value w2219(const Call& c) { (void)c;  return Value(f2219(c[0])); }
// mean 80954
Value f2245(double ve_21845) { Globals& G = *now_; 
double l_21846 = 0.0; double a2_21847 = 0.0; double b_21848 = 0.0;
{ double k_21849 = 0.0;
for (; (k_21849 < 9.0); (k_21849 = (k_21849 + 1.0))) {
{
Value p_21850 = f2244((({ double t35481 = Jround(({ double t35480 = ((k_21849 + 0.5) / 9.0); (t35480 * (G.TX_2607 - 1.0)); })); (t35481 * num(G.NV_2581)); }) * 3.0), Value(ve_21845), undefined);
(void)(l_21846 = ({ double t35482 = l_21846; (t35482 + (num(element(p_21850, 0.0)) / 9.0)); }));
(void)(a2_21847 = ({ double t35483 = a2_21847; (t35483 + (num(element(p_21850, 1.0)) / 9.0)); }));
(void)(b_21848 = ({ double t35484 = b_21848; (t35484 + (num(element(p_21850, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21846), Value(a2_21847), Value(b_21848)});
}
// top3 82544
Value f2284(double up6_22487, double sh4_22488, Box* c2_22158, Value P16_22471, double Y2_22466, double nn_22470, double q2_22468, Value world_22160, Box* i_22462) { 
(void)({ const Value t37444 = c2_22158->v; ({ const Value t37445[] = {add(element(P16_22471, 0.0), Value(sh4_22488)), Value(Y2_22466)}; invoke(t37444, NM(326), SITE(24012), t37445, uint32_t(2)); }); });
double y02_22489 = Y2_22466;
{ double j_22490 = 1.0;
for (; (j_22490 <= nn_22470); (j_22490 = (j_22490 + 1.0))) {
{
double u_22491 = ((j_22490 - 0.5) / nn_22470); double env_22492 = Jpow(std::sin((M_PI * u_22491)), 0.7); double hj_22493 = (((q2_22468 * env_22492) * (0.5 + (1.15 * num(f2283((30.0 + j_22490), world_22160, i_22462))))) * up6_22487); double y12_22494 = ((j_22490 == nn_22470) ? Y2_22466 : (Y2_22466 - ({ double t37447 = ((q2_22468 * up6_22487) * Jpow(std::sin(((M_PI * j_22490) / nn_22470)), 0.8)); (t37447 * (0.28 + (0.4 * num(f2283((50.0 + j_22490), world_22160, i_22462))))); }))); Value a3_22495 = add(element(P16_22471, (j_22490 - 1.0)), Value(sh4_22488)); Value b1_22496 = add(element(P16_22471, j_22490), Value(sh4_22488)); double yt_22497 = (Jmin(y02_22489, y12_22494) - (hj_22493 * 0.62));
(void)({ const Value t37448 = c2_22158->v; ({ const Value t37449[] = {Value((num(a3_22495) - ((num(b1_22496) - num(a3_22495)) * 0.06))), Value(yt_22497), add(b1_22496, Value(((num(b1_22496) - num(a3_22495)) * 0.06))), Value(yt_22497), b1_22496, Value(y12_22494)}; invoke(t37448, NM(338), SITE(24013), t37449, uint32_t(6)); }); });
(void)(y02_22489 = y12_22494);
}
} }
return undefined;
}
// H7 83202
double f2305(Value i_22660, Value P15_22297, Value V5_22298) { 
return ({ Value t37920 = element(P15_22297, i_22660); (num(t37920) - num(element(V5_22298, i_22660))); });
}
// at19 85755
Value f2500(Value z_24150, double d_24151, double z0_24145, Value q2_24144, Value world_22160, Box* land2_22176, Box* PX_22194, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double wide4_24152 = (1.35 + (1.5 * (1.0 - num(({ const Value t41599[] = {z_24150, Value(z0_24145), Value((z0_24145 + 5.0))}; call(G.ease_267, undefined, t41599, uint32_t(3)); }))))); Value X_24153 = add(get(q2_24144, NM(103), SITE(26346)), Value((d_24151 * wide4_24152))); Value h5_24154 = (less(z_24150, Value(46.0), 0) ? ({ const Value t41600 = world_22160; ({ const Value t41601[] = {X_24153}; invoke(t41600, NM(42), SITE(26347), t41601, uint32_t(1)); }); }) : (less(z_24150, Value(53.0), 0) ? ({ const Value t41602[] = {({ const Value t41603 = world_22160; ({ const Value t41604[] = {X_24153}; invoke(t41603, NM(42), SITE(26348), t41604, uint32_t(1)); }); }), ({ const Value t41605 = land2_22176->v; ({ const Value t41606[] = {X_24153, Value(53.0)}; invoke(t41605, NM(81), SITE(26349), t41606, uint32_t(2)); }); }), Value(((num(z_24150) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41602, uint32_t(3)); }) : ({ const Value t41607 = land2_22176->v; ({ const Value t41608[] = {X_24153, z_24150}; invoke(t41607, NM(81), SITE(26350), t41608, uint32_t(2)); }); })));
return listed({f2590(X_24153, z_24150, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(h5_24154, z_24150, yh_22191, H0_22188, f3_22179, dz_22171))});
}
// function 85777
Value w2505(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22160 = c.fn->held_()[3]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24166 = c[0]; Value i_24167 = c[1]; 
return ({ const Value t41651 = c2_22158->v; const Value t41652 = element(t41651, (truthy(i_24167) ? TX(257) : TX(258))); ({ const Value t41653[] = {f2590(X_24166, Value(f2503(X_24166, world_22160)), carX_22189, s2_22181, f3_22179, dz_22171), Value(({ Value t41656 = ({ const Value t41654 = world_22160; ({ const Value t41655[] = {X_24166}; invoke(t41654, NM(42), SITE(26378), t41655, uint32_t(1)); }); }); f2591(t41656, Value(f2503(X_24166, world_22160)), yh_22191, H0_22188, f3_22179, dz_22171); }))}; call(t41652, t41651, t41653, uint32_t(2)); }); });
}
// posts3 86026
Value f2525(Value far8_24308, Value hold4_24309, Box* offAt_22413, Box* X0_22294, Box* X1_22295, Value world_22160, Box* blocked_22316, Box* land2_22176, Box* stop2_22314, Box* near14_22310, Box* f3_22179, Box* dz_22171, Box* PX_22194, Box* PY_22195, Box* hot3_22410, Box* smear_22260, Box* mo_22165, Box* own9_22166, Box* long4_22412, Box* stage2_22435, Box* tunnels_22312, Box* stations_22313, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* c2_22158, Value box11_22159, Box* right2_22193, Box* s2_22181, Box* v_22168, Box* vel_22167, Box* k_22178, Box* H0_22188, Box* yh_22191, Box* bot_22192, Box* L5_22216, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* clearOf_22317, Box* kit__22266, Box* carX_22189, Box* highK_22227) { Globals& G = *now_; 
if (truthy(({ const Value t41986 = hold4_24309; !truthy(t41986) ? t41986 : Value(!truthy(offAt_22413->v)); }))) {
return undefined;
}
{ double k2_24310 = std::floor(((num(X0_22294->v) - 4.0) / 100.0));
for (; ({ double t41988 = (k2_24310 * 100.0); less(Value(t41988), add(X1_22295->v, Value(4.0)), 0); }); (k2_24310 = (k2_24310 + 1.0))) {
for (Walk t41989(f789(world_22160, k2_24310)); t41989.next();) { Value e_24311 = t41989.now();
{
Value X_24312 = get(e_24311, NM(481), SITE(26561));
if (truthy(({ const Value t42005 = ({ const Value t42002 = ({ const Value t41998 = ({ const Value t41994 = ({ const Value t41993 = ({ const bool t41992 = (less(X_24312, Value((num(X0_22294->v) - 4.0)), 0) || less(X_24312, add(X1_22295->v, Value(4.0)), 1)); t41992 ? Value(t41992) : ({ const Value t41991 = get(e_24311, NM(271), SITE(26562)); !truthy(t41991) ? t41991 : Value(({ Value t41990 = get(e_24311, NM(271), SITE(26563)); !equal(t41990, Value((truthy(far8_24308) ? (-1.0) : 1.0))); })); }); }); truthy(t41993) ? t41993 : Value(f2647(X_24312, tunnels_22312, stations_22313)); }); truthy(t41994) ? t41994 : f2696(X_24312, near14_22310); }); truthy(t41998) ? t41998 : ({ const Value t41997 = far8_24308; !truthy(t41997) ? t41997 : Value(less(({ const Value t41995 = get(land2_22176->v, NM(271), SITE(26564)); ({ const Value t41996[] = {X_24312, Value((-1.0))}; invoke(t41995, NM(1508), SITE(26565), t41996, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t42002) ? t42002 : ({ const Value t42001 = ({ const bool t41999 = !truthy(far8_24308); !t41999 ? Value(t41999) : stop2_22314->v; }); !truthy(t42001) ? t42001 : Value(({ double t42000 = std::fabs((num(X_24312) - num(get(stop2_22314->v, NM(103), SITE(26566))))); less(Value(t42000), add(get(G.STOP_1423, NM(123), SITE(26567)), Value(8.0)), 0); })); }); }); truthy(t42005) ? t42005 : ({ const Value t42003 = near14_22310->v; ({ const Value t42004[] = {Value(function(w2526, "", 1, {X_24312}, 2))}; invoke(t42003, NM(73), SITE(26568), t42004, uint32_t(1)); }); }); }))) {
continue;
}
Value q__24313 = ({ const Value t42006 = world_22160; ({ const Value t42007[] = {X_24312}; invoke(t42006, NM(661), SITE(26569), t42007, uint32_t(1)); }); }); Value rail5_24314 = ({ const Value t42010 = far8_24308; !truthy(t42010) ? t42010 : ({ const Value t42008 = get(land2_22176->v, NM(271), SITE(26570)); ({ const Value t42009[] = {X_24312, Value((-1.0))}; invoke(t42008, NM(740), SITE(26571), t42009, uint32_t(2)); }); }); });
if (truthy(({ const Value t42012 = ({ const Value t42011 = rail5_24314; !truthy(t42011) ? t42011 : Value(equal(get(e_24311, NM(83), SITE(26572)), TX(626))); }); !truthy(t42012) ? t42012 : Value(!truthy(get(e_24311, NM(34), SITE(26573)))); }))) {
continue;
}
Value z_24315 = (truthy(far8_24308) ? ({ Value t42016 = ({ const Value t42013[] = {q__24313}; call(G.farOf_299, undefined, t42013, uint32_t(1)); }); add(t42016, (truthy(rail5_24314) ? Value((num(({ const Value t42014[] = {q__24313, Value((-1.0))}; call(G.railOff_1512, undefined, t42014, uint32_t(2)); })) - 0.12)) : ({ const Value t42015[] = {q__24313, Value((-1.0))}; call(G.postOff_1513, undefined, t42015, uint32_t(2)); }))); }) : Value(({ Value t42019 = ({ const Value t42017[] = {q__24313}; call(G.nearOf_298, undefined, t42017, uint32_t(1)); }); (num(t42019) - Jmin(1.7, num(({ const Value t42018[] = {q__24313, Value(1.0)}; call(G.postOff_1513, undefined, t42018, uint32_t(2)); })))); }))); double m3_24316 = (num(f3_22179->v) / num(add(z_24315, dz_22171->v))); Value draw5_24317 = Value(function(w2527, "draw5", 0, {e_24311, Value(reinterpret_cast<uint64_t>(PX_22194), 0), X_24312, z_24315, Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(m3_24316), far8_24308, Value(reinterpret_cast<uint64_t>(hot3_22410), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(highK_22227), 0)}, 2)); bool ours3_24318 = (equal(offAt_22413->v, Value((truthy(far8_24308) ? (-1.0) : 1.0))) && ({ double t42020 = std::fabs((num(X_24312) - num(own9_22166->v))); (t42020 < ((num(long4_22412->v) / 2.0) + 0.9)); }));
if ((truthy(hold4_24309) ? ours3_24318 : !ours3_24318)) {
{
if (!truthy(hold4_24309)) {
(void)f2527(e_24311, PX_22194, X_24312, z_24315, PY_22195, world_22160, m3_24316, far8_24308, hot3_22410, smear_22260, mo_22165, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266, carX_22189, highK_22227);
} else {
if (((std::fabs((num(z_24315) - num(hold4_24309))) > 1.0) || ({ double t42021 = std::fabs((num(X_24312) - num(own9_22166->v))); (t42021 > ((num(long4_22412->v) / 2.0) + 0.3)); }))) {
(void)({ const Value t42022 = stage2_22435->v; ({ const Value t42023[] = {listed({z_24315, draw5_24317})}; invoke(t42022, NM(2), SITE(26574), t42023, uint32_t(1)); }); });
}
}
}
}
}
}
} }
return undefined;
}
Value w2525(const Call& c) { (void)c; Box* offAt_22413 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22160 = c.fn->held_()[3]; Box* blocked_22316 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_22314 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* hot3_22410 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* long4_22412 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stage2_22435 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* tunnels_22312 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* stations_22313 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22161 = c.fn->held_()[20]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box11_22159 = c.fn->held_()[29]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* highK_22227 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2525(c[0], c[1], offAt_22413, X0_22294, X1_22295, world_22160, blocked_22316, land2_22176, stop2_22314, near14_22310, f3_22179, dz_22171, PX_22194, PY_22195, hot3_22410, smear_22260, mo_22165, own9_22166, long4_22412, stage2_22435, tunnels_22312, stations_22313, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, s2_22181, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266, carX_22189, highK_22227)); }
// draw5 86033
Value f2527(Value e_24311, Box* PX_22194, Value X_24312, Value z_24315, Box* PY_22195, Value world_22160, double m3_24316, Value far8_24308, Box* hot3_22410, Box* smear_22260, Box* mo_22165, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* c2_22158, Value box11_22159, Box* right2_22193, Box* land2_22176, Box* s2_22181, Box* v_22168, Box* vel_22167, Box* f3_22179, Box* k_22178, Box* dz_22171, Box* H0_22188, Box* yh_22191, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* L5_22216, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266, Box* carX_22189, Box* highK_22227) { 
return ({ Value t42026 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t42027 = get(e_24311, NM(83), SITE(26579)); Value t42028 = f2590(X_24312, z_24315, carX_22189, s2_22181, f3_22179, dz_22171); double t42029 = f2591(({ const Value t42024 = world_22160; ({ const Value t42025[] = {X_24312}; invoke(t42024, NM(42), SITE(26580), t42025, uint32_t(1)); }); }), z_24315, yh_22191, H0_22188, f3_22179, dz_22171); f1966(t42026, t42027, t42028, t42029, m3_24316, far8_24308, f2695(X_24312, lamps4_22229, lampK_22226, glare2_22233, own9_22166, highK_22227), num(smear_22260->v), mo_22165->v, e_24311); });
}
Value w2527(const Call& c) { (void)c; const Value e_24311 = c.fn->held_()[0]; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_24312 = c.fn->held_()[2]; const Value z_24315 = c.fn->held_()[3]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22160 = c.fn->held_()[5]; const double m3_24316 = num(c.fn->held_()[6]); const Value far8_24308 = c.fn->held_()[7]; Box* hot3_22410 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value st6_22161 = c.fn->held_()[11]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value box11_22159 = c.fn->held_()[20]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* highK_22227 = reinterpret_cast<Box*>(c.fn->held_()[87].b); return Value(f2527(e_24311, PX_22194, X_24312, z_24315, PY_22195, world_22160, m3_24316, far8_24308, hot3_22410, smear_22260, mo_22165, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266, carX_22189, highK_22227)); }
// function 82321
Value w2627(const Call& c) { (void)c;   const Value mk_24859 = c.fn->held_()[0]; const Value st6_22161 = c.fn->held_()[1]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22159 = c.fn->held_()[10]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22160 = c.fn->held_()[12]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24863 = c[0]; 
Value K2_24864 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value P16_24865 = ({ Value t43336; t43336 = ({ const Value t43337 = mk_24859; if (t43337.none()) goto L43335; ({ const Value t43338[] = {K2_24864}; call(t43337, undefined, t43338, uint32_t(1)); }); }); L43335: t43336; });
for (Walk t43339(l_24863); t43339.next();) { Value f4_24866 = t43339.now();
(void)({ const Value t43340[] = {K2_24864, P16_24865}; call(f4_24866, undefined, t43340, uint32_t(2)); });
}
return undefined;
}
// function 86980
Value w2736(const Call& c) { (void)c;     Value q2_25430 = c[0]; 
return Value(less(get(q2_25430, NM(61), SITE(28002)), Value(4.0), 3));
}
// function 87003
Value w2738(const Call& c) { (void)c;   const Value marks5_25372 = c.fn->held_()[0]; const double per_25367 = num(c.fn->held_()[1]);  Value q2_25443 = c[0]; 
return ({ const Value t44152 = get(q2_25443, NM(1630), SITE(28009)); !truthy(t44152) ? t44152 : Value(f2728(q2_25443, marks5_25372, per_25367)); });
}
// no 87088
Value f2742(Value m4_25469, Value signs_25386, double half6_25466) { 
return ({ const Value t44158 = signs_25386; ({ const Value t44159[] = {Value(function(w2743, "", 1, {m4_25469, Value(half6_25466)}, 2))}; invoke(t44158, NM(73), SITE(28012), t44159, uint32_t(1)); }); });
}
// fill 90506
Value f2813(Value g_25902, Value col_25903, Value line10_25904, Value c2_25877) { 
(void)({ const Value t45089 = c2_25877; invoke(t45089, NM(119), SITE(28624), nullptr, uint32_t(0)); });
for (Walk t45090(g_25902); t45090.next();) { Value l_25905 = t45090.now();
(void)({ const Value t45091 = l_25905; ({ const Value t45092[] = {Value(function(w2814, "", 2, {c2_25877}, 2))}; invoke(t45091, NM(21), SITE(28625), t45092, uint32_t(1)); }); });
}
(void)({ const Value t45093 = col_25903; set(c2_25877, NM(27), t45093, SITE(28626)); t45093; });
(void)({ const Value t45094 = c2_25877; invoke(t45094, NM(204), SITE(28627), nullptr, uint32_t(0)); });
if (truthy(line10_25904)) {
{
(void)({ const Value t45095 = line10_25904; set(c2_25877, NM(289), t45095, SITE(28628)); t45095; });
(void)({ const double t45096 = 0.7; set(c2_25877, NM(290), Value(t45096), SITE(28629)); t45096; });
(void)({ const Value t45097 = c2_25877; invoke(t45097, NM(291), SITE(28630), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge8 93272
Value f2932(Value h4_26701, Value edges2_26683, double a3_26673, double b_26674, double st6_26666, Value K2_26647, Value D11_26668, double sh4_26669, Value z_26649, double m3_26664, Value sd_26663, Value i0_26650, Value dx_26653) { 
if (truthy(element(edges2_26683, h4_26701))) {
return element(edges2_26683, h4_26701);
}
Value l_26702 = ({ const Value t46957 = Value(array()); put(edges2_26683, h4_26701, t46957); t46957; });
{ double i_26703 = a3_26673;
for (; (i_26703 <= (b_26674 + st6_26666)); (void)(i_26703 = (i_26703 + st6_26666))) {
(void)({ const Value t46959 = l_26702; ({ const Value t46960[] = {f2930(Value(Jmin(i_26703, b_26674)), h4_26701, K2_26647, D11_26668, sh4_26669, z_26649, m3_26664, sd_26663, i0_26650, dx_26653)}; invoke(t46959, NM(2), SITE(29670), t46960, uint32_t(1)); }); });
} }
return l_26702;
}
// carpet 97267
Value f2965(Value K2_26972) { Globals& G = *now_; 
Value v_26973 = get(get(K2_26972, NM(207), SITE(29941)), NM(65), SITE(29942));
if (less(v_26973, Value(0.05), 0)) {
return undefined;
}
const Value t47417 = K2_26972; needObject(t47417); Value c2_26974 = get(t47417, NM(186), SITE(29943)); double z_26975 = 47.0; double m3_26976 = ({ Value t47418 = get(K2_26972, NM(116), SITE(29944)); (num(t47418) / num(add(Value(z_26975), get(K2_26972, NM(517), SITE(29945))))); }); Value xl_26977 = ({ const Value t47419 = K2_26972; ({ const Value t47420[] = {get(K2_26972, NM(103), SITE(29946)), Value(z_26975)}; invoke(t47419, NM(523), SITE(29947), t47420, uint32_t(2)); }); }); double G23_26978 = 19.0; double a2_26979 = (std::floor((({ Value t47421 = get(K2_26972, NM(103), SITE(29948)); (num(t47421) - ((num(xl_26977) - num(get(get(K2_26972, NM(488), SITE(29949)), NM(7), SITE(29950)))) / m3_26976)); }) / G23_26978)) - 1.0); double b_26980 = (std::ceil((num(({ Value t47422 = get(K2_26972, NM(103), SITE(29951)); add(t47422, Value(((num(get(K2_26972, NM(526), SITE(29952))) - num(xl_26977)) / m3_26976))); })) / G23_26978)) + 1.0); double wet7_26981 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47423 = get(get(K2_26972, NM(504), SITE(29953)), NM(729), SITE(29954)); truthy(t47423) ? t47423 : Value(0.0); })))));
(void)({ const Value t47424 = c2_26974; invoke(t47424, NM(35), SITE(29955), nullptr, uint32_t(0)); });
(void)({ const Value t47425 = TX(750); set(c2_26974, NM(468), t47425, SITE(29956)); t47425; });
{ double i_26982 = a2_26979;
for (; (i_26982 <= b_26980); (i_26982 = (i_26982 + 1.0))) {
{
double X_26983 = (({ double t47428 = i_26982; (t47428 + (0.5 * num(({ const Value t47427[] = {get(get(K2_26972, NM(515), SITE(29957)), NM(516), SITE(29958)), Value(1935.0), Value(i_26982)}; call(G.hash_268, undefined, t47427, uint32_t(3)); })))); }) * G23_26978); Value on14_26984 = ({ const Value t47429 = get(K2_26972, NM(515), SITE(29959)); ({ const Value t47430[] = {Value(X_26983), call(G.LIGHTS_3061, undefined, nullptr, uint32_t(0))}; invoke(t47429, NM(267), SITE(29960), t47430, uint32_t(2)); }); });
if (less(on14_26984, Value(0.1), 0)) {
continue;
}
Value x_26985 = ({ const Value t47431 = K2_26972; ({ const Value t47432[] = {Value(X_26983), Value(z_26975)}; invoke(t47431, NM(523), SITE(29961), t47432, uint32_t(2)); }); }); Value y_26986 = add(({ const Value t47433 = K2_26972; ({ const Value t47434[] = {({ const Value t47435 = get(K2_26972, NM(515), SITE(29962)); ({ const Value t47436[] = {Value(X_26983)}; invoke(t47435, NM(42), SITE(29963), t47436, uint32_t(1)); }); }), Value(z_26975)}; invoke(t47433, NM(524), SITE(29964), t47434, uint32_t(2)); }); }), Value(2.0)); double R6_26987 = ((9.0 + (7.0 * num(({ const Value t47437[] = {get(get(K2_26972, NM(515), SITE(29965)), NM(516), SITE(29966)), Value(1936.0), Value(i_26982)}; call(G.hash_268, undefined, t47437, uint32_t(3)); })))) * m3_26976); Value q2_26988 = (truthy(double(i32(i_26982) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47438[] = {K2_26972, Value(double(i32(i_26982) & i32(31.0))), Value(24.0)}; call(G.hue2_2934, undefined, t47438, uint32_t(3)); })); Value g_26989 = ({ const Value t47439 = c2_26974; ({ const Value t47440[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_26987)}; invoke(t47439, NM(44), SITE(29967), t47440, uint32_t(6)); }); });
(void)({ const Value t47441 = g_26989; ({ const Value t47442[] = {Value(0.0), ({ const Value t47443 = K2_26972; ({ const Value t47444[] = {q2_26988, Value((((0.3 * num(v_26973)) * num(on14_26984)) * wet7_26981))}; invoke(t47443, NM(479), SITE(29968), t47444, uint32_t(2)); }); })}; invoke(t47441, NM(45), SITE(29969), t47442, uint32_t(2)); }); });
(void)({ const Value t47445 = g_26989; ({ const Value t47446[] = {Value(1.0), ({ const Value t47447 = K2_26972; ({ const Value t47448[] = {q2_26988, Value(0.0)}; invoke(t47447, NM(479), SITE(29970), t47448, uint32_t(2)); }); })}; invoke(t47445, NM(45), SITE(29971), t47446, uint32_t(2)); }); });
(void)({ const Value t47449 = c2_26974; invoke(t47449, NM(35), SITE(29972), nullptr, uint32_t(0)); });
(void)({ const Value t47450 = c2_26974; ({ const Value t47451[] = {x_26985, y_26986}; invoke(t47450, NM(187), SITE(29973), t47451, uint32_t(2)); }); });
(void)({ const Value t47452 = c2_26974; ({ const Value t47453[] = {Value(1.0), Value(0.17)}; invoke(t47452, NM(188), SITE(29974), t47453, uint32_t(2)); }); });
(void)({ const Value t47454 = g_26989; set(c2_26974, NM(27), t47454, SITE(29975)); t47454; });
(void)({ const Value t47455 = c2_26974; ({ const Value t47456[] = {Value((-R6_26987)), Value((-R6_26987)), Value((2.0 * R6_26987)), Value((2.0 * R6_26987))}; invoke(t47455, NM(46), SITE(29976), t47456, uint32_t(4)); }); });
(void)({ const Value t47457 = c2_26974; invoke(t47457, NM(40), SITE(29977), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47458 = c2_26974; invoke(t47458, NM(40), SITE(29978), nullptr, uint32_t(0)); });
return undefined;
}
// function 100226
Value w3057(const Call& c) { (void)c;   const Value K2_27629 = c.fn->held_()[0]; const Value z_27631 = c.fn->held_()[1];  Value q2_27644 = c[0]; 
return ({ const Value t48864 = K2_27629; ({ const Value t48865[] = {({ const Value t48866 = K2_27629; ({ const Value t48867[] = {({ const Value t48868 = K2_27629; ({ const Value t48869[] = {z_27631, ({ const Value t48870 = get(K2_27629, NM(207), SITE(30866)); ({ const Value t48871[] = {q2_27644}; invoke(t48870, NM(193), SITE(30867), t48871, uint32_t(1)); }); })}; invoke(t48868, NM(372), SITE(30868), t48869, uint32_t(2)); }); }), get(get(K2_27629, NM(207), SITE(30869)), NM(104), SITE(30870)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27629, NM(207), SITE(30871)), NM(502), SITE(30872)))))))}; invoke(t48866, NM(480), SITE(30873), t48867, uint32_t(3)); }); })}; invoke(t48864, NM(479), SITE(30874), t48865, uint32_t(1)); }); });
}
// out10 101361
Value f3108(Value c2_27946, Value l_27954) { 
(void)({ const Value t49509 = c2_27946; invoke(t49509, NM(119), SITE(31263), nullptr, uint32_t(0)); });
(void)({ const Value t49510 = l_27954; ({ const Value t49511[] = {Value(function(w3109, "", 2, {c2_27946}, 2))}; invoke(t49510, NM(21), SITE(31264), t49511, uint32_t(1)); }); });
(void)({ const Value t49512 = c2_27946; invoke(t49512, NM(277), SITE(31265), nullptr, uint32_t(0)); });
return undefined;
}
// function 101687
Value w3134(const Call& c) { (void)c;     Value q2_28223 = c[0]; 
return element(q2_28223, 1.0);
}
// q2 108397
Value f3279(double n3_29533, Value sd_29515, double b_29517) { Globals& G = *now_; 
return ({ const Value t52964[] = {sd_29515, Value((3300.0 + n3_29533)), Value(b_29517)}; call(G.hash_268, undefined, t52964, uint32_t(3)); });
}
// function 115428
Value w3396(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34734)), nullptr, uint32_t(0));
}
// stop2 115428
Value f3397(Value k_30711, Value dir_30712, Value free4_30713, Value shut3_30675, Value q2_30678, Box* S44_30679, Value under13_30686) { 
return ({ const Value t55726 = shut3_30675; ({ const Value t55727[] = {made(SHAPE(546), {({ Value t55728 = element(get(q2_30678, NM(1718), SITE(34735)), k_30711); add(t55728, Value((num(dir_30712) * 1.2))); }), Value(0.0), Value(less(dir_30712, Value(0.0), 1)), Value(less(dir_30712, Value(0.0), 0)), free4_30713, made(SHAPE(182), {Value(function(w3398, "has", 1, {free4_30713, Value(reinterpret_cast<uint64_t>(S44_30679), 0), k_30711, under13_30686}, 2))})})}; invoke(t55726, NM(2), SITE(34736), t55727, uint32_t(1)); }); });
}
// tree 116993
Value w3428(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30866 = c.fn->held_()[0]; const double X_30868 = num(c.fn->held_()[1]); const double z_30869 = num(c.fn->held_()[2]);  Value x_30899 = c[0]; Value dz_30900 = c[1]; Value w_30901 = c[2]; Value h4_30902 = c[3]; Value sd_30903 = c[4]; 
return ({ const Value t55930 = U2_30866; ({ const Value t55931[] = {TX(699), add(Value(X_30868), x_30899), add(Value(z_30869), dz_30900), w_30901, h4_30902, sd_30903, get(G.TOWER2_3663, NM(500), SITE(34882))}; invoke(t55930, NM(1152), SITE(34883), t55931, uint32_t(7)); }); });
}
// seen4 117563
bool f3478(Value X_31305, Value z_31306, Value pad3_31307, Value K2_31287, Value Q6_31288) { if (missing(pad3_31307)) pad3_31307 = Value(9.0); 
Value x_31308 = ({ const Value t56884 = K2_31287; ({ const Value t56885[] = {X_31305, z_31306}; invoke(t56884, NM(523), SITE(35540), t56885, uint32_t(2)); }); });
return (((less(x_31308, Value(({ Value t56887 = get(get(K2_31287, NM(488), SITE(35541)), NM(7), SITE(35542)); (num(t56887) - ({ double t56886 = (num(pad3_31307) * num(get(K2_31287, NM(116), SITE(35543)))); (t56886 / num(add(z_31306, get(K2_31287, NM(517), SITE(35544))))); })); })), 1) && less(x_31308, ({ Value t56889 = get(K2_31287, NM(526), SITE(35545)); add(t56889, Value(({ double t56888 = (num(pad3_31307) * num(get(K2_31287, NM(116), SITE(35546)))); (t56888 / num(add(z_31306, get(K2_31287, NM(517), SITE(35547))))); }))); }), 0)) && less(X_31305, add(({ const Value t56890 = Q6_31288; ({ const Value t56891[] = {z_31306}; invoke(t56890, NM(60), SITE(35548), t56891, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_31305, Value((num(({ const Value t56892 = Q6_31288; ({ const Value t56893[] = {z_31306}; invoke(t56892, NM(129), SITE(35549), t56893, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3478(const Call& c) { (void)c; const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; return Value(f3478(c[0], c[1], c[2], K2_31287, Q6_31288)); }
// G23 118453
Value f3585(double X_31919, Value world_31907) { 
return ({ const Value t58485 = world_31907; ({ const Value t58486[] = {Value(X_31919)}; invoke(t58485, NM(42), SITE(36428), t58486, uint32_t(1)); }); });
}
// live 119512
Value f3661(Value K2_32490, Value q2_32491, Value S44_32492, Value i_32493, Value k_32494, Value X_32495, Value x_32496, Value y_32497, double m3_32498, Value p_32499, Value T6_32500) { Globals& G = *now_; 
Value P15_32501 = ({ const Value t59556[] = {K2_32490, x_32496, y_32497, Value(m3_32498), ({ const Value t59557 = K2_32490; ({ const Value t59558[] = {G.BLACK18_3774, Value(0.5)}; invoke(t59557, NM(479), SITE(37156), t59558, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t59556, uint32_t(5)); }); const Value t59559 = K2_32490; needObject(t59559); Value c2_32502 = get(t59559, NM(186), SITE(37157)); Value time_32503 = get(t59559, NM(507), SITE(37158)); Value d_32504 = element(get(S44_32492, NM(473), SITE(37159)), i_32493); bool pump_32505 = (std::fabs(num(d_32504)) > 0.012); double h4_32506 = Jround((1013.0 * num(p_32499)));
(void)({ const double t59560 = 0.8; set(c2_32502, NM(290), Value(t59560), SITE(37160)); t59560; });
if (equal(k_32494, TX(2356))) {
{
bool on14_32507 = ((pump_32505 && (Jmod((num(time_32503) * 2.0), 1.0) < 0.7)) || !pump_32505); Value u_32508 = ({ const Value t59561[] = {q2_32491, i_32493}; call(G.role_3781, undefined, t59561, uint32_t(2)); }); Value t1_32509 = (truthy(get(q2_32491, NM(271), SITE(37161))) ? add(Value(h4_32506), TX(2293)) : TX(2358)); Value t2_32510 = (truthy(get(q2_32491, NM(271), SITE(37163))) ? (pump_32505 ? (less(d_32504, Value(0.0), 1) ? TX(2359) : TX(2360)) : (less(p_32499, Value(0.97), 1) ? TX(2361) : (less(p_32499, Value(0.06), 0) ? TX(2362) : TX(2363)))) : (less(element(get(S44_32492, NM(1725), SITE(37162)), i_32493), Value(0.3), 1) ? TX(2364) : TX(2363)));
(void)({ const Value t59562 = P15_32501; ({ const Value t59563[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t59564 = K2_32490; ({ const Value t59565[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t59564, NM(479), SITE(37164), t59565, uint32_t(2)); }); }), Value(true)}; invoke(t59562, NM(488), SITE(37165), t59563, uint32_t(6)); }); });
if (on14_32507) {
(void)({ const Value t59566 = P15_32501; ({ const Value t59567[] = {t2_32510, Value(3.15), Value(2.1), Value(0.56), ({ const Value t59568 = K2_32490; ({ const Value t59569[] = {T6_32500}; invoke(t59568, NM(479), SITE(37166), t59569, uint32_t(1)); }); })}; invoke(t59566, NM(39), SITE(37167), t59567, uint32_t(5)); }); });
}
(void)({ const Value t59570 = P15_32501; ({ const Value t59571[] = {t1_32509, Value(3.15), Value(3.45), Value(0.86), ({ const Value t59572 = K2_32490; ({ const Value t59573[] = {({ const Value t59574 = K2_32490; ({ const Value t59575[] = {T6_32500, G.WHITE21_3773, Value(0.4)}; invoke(t59574, NM(480), SITE(37168), t59575, uint32_t(3)); }); })}; invoke(t59572, NM(479), SITE(37169), t59573, uint32_t(1)); }); })}; invoke(t59570, NM(39), SITE(37170), t59571, uint32_t(5)); }); });
double w_32511 = 3.7;
(void)({ const Value t59576 = P15_32501; ({ const Value t59577[] = {Value(1.3), Value(3.0), Value(w_32511), Value(0.18), ({ const Value t59578 = K2_32490; ({ const Value t59579[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t59578, NM(479), SITE(37171), t59579, uint32_t(1)); }); }), Value(false)}; invoke(t59576, NM(488), SITE(37172), t59577, uint32_t(6)); }); });
(void)({ const Value t59580 = P15_32501; ({ const Value t59581[] = {Value(1.3), Value(3.0), Value((w_32511 * num(({ const Value t59582[] = {p_32499}; call(G.clamp4_264, undefined, t59582, uint32_t(1)); })))), Value(0.18), ({ const Value t59583 = K2_32490; ({ const Value t59584[] = {T6_32500}; invoke(t59583, NM(479), SITE(37173), t59584, uint32_t(1)); }); }), Value(false)}; invoke(t59580, NM(488), SITE(37174), t59581, uint32_t(6)); }); });
(void)({ u_32508; undefined; });
Value dark5_32513 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_32514 = (less(get(q2_32491, NM(271), SITE(37175)), Value(0.0), 0) ? ({ const Value t59585[] = {K2_32490, q2_32491}; call(G.nextAir_3795, undefined, t59585, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t59587 = less(({ const Value t59586[] = {q2_32491, i_32493}; call(G.role_3781, undefined, t59586, uint32_t(2)); }), Value(2.0), 0); !t59587 ? Value(t59587) : get(q2_32491, NM(271), SITE(37176)); }))) {
(void)f3662((less(get(q2_32491, NM(271), SITE(37179)), Value(0.0), 1) ? ({ const Value t59588 = get(q2_32491, NM(91), SITE(37177)); invoke(t59588, NM(1697), SITE(37178), nullptr, uint32_t(0)); }) : ({ const Value t59589 = far8_32514; truthy(t59589) ? t59589 : TX(2365); })), 0.6, dark5_32513, P15_32501, K2_32490);
} else {
(void)f3662((less(get(q2_32491, NM(271), SITE(37187)), Value(0.0), 0) ? (equal(u_32508, Value(3.0)) ? TX(2366) : TX(2365)) : (truthy(get(q2_32491, NM(271), SITE(37186))) ? add(TX(2367), ({ const Value t59590 = get(q2_32491, NM(91), SITE(37180)); invoke(t59590, NM(1697), SITE(37181), nullptr, uint32_t(0)); })) : (equal(({ Value t59596; t59596 = ({ const Value t59597 = get(q2_32491, NM(1717), SITE(37184)); if (t59597.none()) goto L59595; get(t59597, NM(83), SITE(37185)); }); L59595: t59596; }), TX(1994)) ? TX(2368) : add(TX(2369), ({ Value t59594 = made(SHAPE(589), {TX(2370), TX(2371), TX(2372)}); element(t59594, ({ Value t59592; t59592 = ({ const Value t59593 = get(q2_32491, NM(1717), SITE(37182)); if (t59593.none()) goto L59591; get(t59593, NM(83), SITE(37183)); }); L59591: t59592; })); }))))), 0.54, dark5_32513, P15_32501, K2_32490);
}
}
} else {
if (equal(k_32494, TX(2373))) {
{
double a2_32518 = (M_PI * (1.25 - (1.5 * num(({ const Value t59598[] = {Value((num(p_32499) * 1.013))}; call(G.clamp4_264, undefined, t59598, uint32_t(1)); }))))); double sh4_32519 = (pump_32505 ? (0.012 * std::sin((num(time_32503) * 31.0))) : 0.0);
(void)({ const Value t59599 = P15_32501; ({ const Value t59600[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_32518)))), Value((3.2 - (0.25 * std::sin(a2_32518))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_32518 + sh4_32519))))), Value((3.2 + (1.18 * std::sin((a2_32518 + sh4_32519)))))})})}), ({ const Value t59601 = K2_32490; ({ const Value t59602[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t59601, NM(479), SITE(37188), t59602, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_32498)))}; invoke(t59599, NM(210), SITE(37189), t59600, uint32_t(3)); }); });
(void)({ const Value t59603 = P15_32501; ({ const Value t59604[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t59605 = K2_32490; ({ const Value t59606[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t59605, NM(479), SITE(37190), t59606, uint32_t(1)); }); }), Value(false)}; invoke(t59603, NM(349), SITE(37191), t59604, uint32_t(5)); }); });
for (Walk t59607(listed({listed({Value(0.0), Value(less(p_32499, Value(0.1), 0)), G.RED16_3775}), listed({Value(1.0), Value(pump_32505), G.AMBER_3650}), listed({Value(2.0), Value(less(p_32499, Value(0.95), 1)), G.GREEN6_3776})})); t59607.next();) { const Value t59608 = listOf(t59607.now()); Value e_32520 = element(t59608, 0.0); Value on14_32521 = element(t59608, 1.0); Value q__32522 = element(t59608, 2.0);
{
(void)({ const Value t59609 = P15_32501; ({ const Value t59610[] = {add(Value(2.2), e_32520), Value(3.9), Value(0.22), ({ const Value t59611 = K2_32490; ({ const Value t59612[] = {q__32522, Value((truthy(on14_32521) ? 1.0 : 0.22))}; invoke(t59611, NM(479), SITE(37192), t59612, uint32_t(2)); }); }), Value(false)}; invoke(t59609, NM(349), SITE(37193), t59610, uint32_t(5)); }); });
if (truthy(on14_32521)) {
(void)({ const Value t59613[] = {K2_32490, ({ const Value t59614 = P15_32501; ({ const Value t59615[] = {add(Value(2.2), e_32520)}; invoke(t59614, NM(481), SITE(37194), t59615, uint32_t(1)); }); }), ({ const Value t59616 = P15_32501; ({ const Value t59617[] = {Value(3.9)}; invoke(t59616, NM(485), SITE(37195), t59617, uint32_t(1)); }); }), Value((1.1 * m3_32498)), q__32522, Value(0.5)}; call(G.glow3_3197, undefined, t59613, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_32494, TX(2374))) {
for (Walk t59618(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t59618.next();) { Value e_32523 = t59618.now();
{
Value a2_32524 = add(Value((num(time_32503) * (pump_32505 ? 16.0 : 1.2))), e_32523);
(void)({ const Value t59619 = P15_32501; ({ const Value t59620[] = {listed({listed({listed({Value((num(e_32523) - (0.5 * std::cos(num(a2_32524))))), Value((2.5 - (0.5 * std::sin(num(a2_32524)))))}), listed({add(e_32523, Value((0.5 * std::cos(num(a2_32524))))), Value((2.5 + (0.5 * std::sin(num(a2_32524)))))})})}), ({ const Value t59621 = K2_32490; ({ const Value t59622[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t59621, NM(479), SITE(37196), t59622, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_32498)))}; invoke(t59619, NM(210), SITE(37197), t59620, uint32_t(3)); }); });
}
}
} else {
if (equal(k_32494, TX(2375))) {
{
Value id_32525 = add(Value((num(({ const Value t59623[] = {q2_32491}; call(G.sum2_3793, undefined, t59623, uint32_t(1)); })) * 7.0)), i_32493); bool near14_32526 = (std::fabs((num(get(K2_32490, NM(1072), SITE(37198))) - num(X_32495))) < 16.0); Value L5_32527 = f3460(id_32525);
(void)({ const Value t59624 = c2_32502; invoke(t59624, NM(35), SITE(37199), nullptr, uint32_t(0)); });
(void)({ const Value t59625 = c2_32502; invoke(t59625, NM(119), SITE(37200), nullptr, uint32_t(0)); });
(void)({ const Value t59626 = c2_32502; ({ const Value t59627[] = {({ const Value t59628 = P15_32501; ({ const Value t59629[] = {Value((-4.2))}; invoke(t59628, NM(481), SITE(37201), t59629, uint32_t(1)); }); }), ({ const Value t59630 = P15_32501; ({ const Value t59631[] = {Value(4.3)}; invoke(t59630, NM(485), SITE(37202), t59631, uint32_t(1)); }); }), Value((8.4 * m3_32498)), Value((2.86 * m3_32498))}; invoke(t59626, NM(120), SITE(37203), t59627, uint32_t(4)); }); });
(void)({ const Value t59632 = c2_32502; invoke(t59632, NM(121), SITE(37204), nullptr, uint32_t(0)); });
(void)({ Value t59640 = ({ const Value t59633 = P15_32501; ({ const Value t59634[] = {Value((-0.7))}; invoke(t59633, NM(481), SITE(37205), t59634, uint32_t(1)); }); }); Value t59641 = ({ const Value t59635 = P15_32501; ({ const Value t59636[] = {Value(0.62)}; invoke(t59635, NM(485), SITE(37206), t59636, uint32_t(1)); }); }); f951(c2_32502, t59640, t59641, Value(m3_32498), ({ Obj* t59637 = object(9); copyInto(t59637, L5_32527); t59637->put(NM(152), Value(1.0)); t59637->put(NM(370), Value(1.0)); t59637->put(NM(361), (near14_32526 ? TX(1416) : TX(1124))); t59637->put(NM(84), (near14_32526 ? ({ 0.0; undefined; }) : TX(1077))); t59637->put(NM(168), Value(function(w3663, "tint", 1, {K2_32490}, 2))); t59637->put(NM(49), ({ const Value t59638 = K2_32490; ({ const Value t59639[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t59638, NM(479), SITE(37207), t59639, uint32_t(2)); }); })); t59637->put(NM(174), add(time_32503, id_32525)); t59637->put(NM(507), add(time_32503, id_32525)); Value{t59637}; })); });
(void)({ const Value t59642 = c2_32502; invoke(t59642, NM(40), SITE(37208), nullptr, uint32_t(0)); });
if (less(({ const Value t59643[] = {id_32525, Value(3.0)}; call(G.hash_268, undefined, t59643, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t59648 = ({ const Value t59644 = P15_32501; ({ const Value t59645[] = {Value(2.9)}; invoke(t59644, NM(481), SITE(37209), t59645, uint32_t(1)); }); }); f3468(K2_32490, t59648, (num(({ const Value t59646 = P15_32501; ({ const Value t59647[] = {Value(1.44)}; invoke(t59646, NM(485), SITE(37210), t59647, uint32_t(1)); }); })) - (0.8 * m3_32498)), m3_32498, id_32525); });
}
}
} else {
if ((equal(k_32494, TX(2376)) && pump_32505)) {
for (Walk t59649(listed({Value((-2.6)), Value(2.4)})); t59649.next();) { Value e_32529 = t59649.now();
(void)({ const Value t59650 = P15_32501; ({ const Value t59651[] = {Value((num(e_32529) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t59652 = K2_32490; ({ const Value t59653[] = {G.AMBER_3650, Value(((Jmod((num(time_32503) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t59652, NM(479), SITE(37211), t59653, uint32_t(2)); }); }), Value(false)}; invoke(t59650, NM(488), SITE(37212), t59651, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 123003
Value w3810(const Call& c) { (void)c;   const double a2_33644 = num(c.fn->held_()[0]);  Value __33650 = c[0]; Value e_33651 = c[1]; 
return add(Value(a2_33644), e_33651);
}
// ok2 123873
bool f3901(Value X_34280, Value K2_34257) { Globals& G = *now_; 
return equal(({ Value t63738; t63738 = ({ const Value t63740 = ({ const Value t63739[] = {K2_34257, X_34280}; call(G.lookAt2_3983, undefined, t63739, uint32_t(2)); }); if (t63740.none()) goto L63737; get(t63740, NM(256), SITE(39438)); }); L63737: t63738; }), TX(2393));
}
// function 123912
Value w3905(const Call& c) { (void)c;     Value q2_34295 = c[0]; 
return Value(equal(({ Value t63744; t63744 = ({ const Value t63745 = q2_34295; if (t63745.none()) goto L63743; get(t63745, NM(256), SITE(39439)); }); L63743: t63744; }), TX(2393)));
}
// lanterngate 124774
Value f3975(Value K2_34807, Value i_34808, Value T6_34809) { Globals& G = *now_; 
Value P15_34810 = ({ const Value t65121[] = {K2_34807, T6_34809}; call(G.at10_4034, undefined, t65121, uint32_t(2)); }); Value s2_34811 = get(i_34808, NM(516), SITE(40117));
(void)f3942(K2_34807, P15_34810, 0.0, 11.6, made(SHAPE(639), {Value(1.0), TX(2495), TX(2496), s2_34811}));
for (Walk t65122(listed({Value((-1.0)), Value(1.0)})); t65122.next();) { Value d_34813 = t65122.now();
{
(void)({ const Value t65123[] = {K2_34807, P15_34810, Value((num(d_34813) * 9.0)), Value(2.4)}; call(G.lantern_4028, undefined, t65123, uint32_t(4)); });
}
}
Value t_34812 = ({ const Value t65124[] = {K2_34807}; call(G.hourOf_3915, undefined, t65124, uint32_t(1)); });
if ((less(t_34812, Value(6.0), 1) && less(t_34812, Value(22.0), 0))) {
{
{ double e_34814 = 0.0;
for (; (e_34814 < 5.0); (e_34814 = (e_34814 + 1.0))) {
(void)({ const Value t65126[] = {K2_34807, get(i_34808, NM(103), SITE(40118)), Value(({ double t65127 = (num(get(i_34808, NM(522), SITE(40119))) - 0.7); (t65127 - (0.2 * Jmod(e_34814, 3.0))); })), Value(({ double t65128 = (num(s2_34811) * 5.0); (t65128 + e_34814); })), Value(24.0), Value((0.7 + (0.1 * e_34814))), ((Jmod(e_34814, 3.0) == 0.0) ? made(SHAPE(638), {TX(2497)}) : Value(object()))}; call(G.goes_4038, undefined, t65126, uint32_t(7)); });
} }
(void)({ const Value t65129[] = {K2_34807, add(get(i_34808, NM(103), SITE(40120)), Value(7.0)), Value((num(get(i_34808, NM(522), SITE(40121))) - 0.7)), Value(2.0), s2_34811, Value(5.0), made(SHAPE(182), {TX(1078)})}; call(G.crowd3_4036, undefined, t65129, uint32_t(7)); });
}
}
return undefined;
}
Value w3975(const Call& c) { (void)c;  return Value(f3975(c[0], c[1], c[2])); }
// pagodas 124786
Value f3976(Value K2_34815, Value i_34816, Value T6_34817) { Globals& G = *now_; 
Value P15_34818 = ({ const Value t65130[] = {K2_34815, T6_34817}; call(G.at10_4034, undefined, t65130, uint32_t(2)); }); Value s2_34819 = get(i_34816, NM(516), SITE(40122)); double n3_34820 = (truthy(Jmod(num(s2_34819), 3.0)) ? 5.0 : 3.0); double H7_34821 = ((n3_34820 == 5.0) ? (34.0 + (14.0 * num(({ const Value t65131 = T6_34817; ({ const Value t65132[] = {Value(1.0)}; invoke(t65131, NM(61), SITE(40123), t65132, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t65133[] = {K2_34815, P15_34818, listed({listed({Value((-14.0)), Value(10.0), TX(2478)}), listed({Value(15.0), Value(12.0), TX(1822)}), listed({Value((-20.0)), Value(14.0), TX(2446)}), listed({Value(21.0), Value(9.0), TX(2440)})}), s2_34819}; call(G.trees_4039, undefined, t65133, uint32_t(4)); });
(void)f3940(K2_34815, P15_34818, 0.0, H7_34821, n3_34820, made(SHAPE(640), {Value(less(({ const Value t65134 = T6_34817; ({ const Value t65135[] = {Value(2.0)}; invoke(t65134, NM(61), SITE(40124), t65135, uint32_t(1)); }); }), Value(0.5), 0)), s2_34819}));
if ((less(({ const Value t65136[] = {K2_34815}; call(G.eve3_3926, undefined, t65136, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t65137 = T6_34817; ({ const Value t65138[] = {Value(3.0)}; invoke(t65137, NM(61), SITE(40125), t65138, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t65139[] = {K2_34815, P15_34818, Value(((-H7_34821) * 0.16)), Value(0.0), Value((H7_34821 * 0.32)), Value((H7_34821 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3931, undefined, t65139, uint32_t(8)); });
}
}
return undefined;
}
Value w3976(const Call& c) { (void)c;  return Value(f3976(c[0], c[1], c[2])); }
// r4 125182
Value f4008(double n3_35122, Value s2_35115) { Globals& G = *now_; 
return ({ const Value t66113[] = {s2_35115, Value(n3_35122), Value(85.0)}; call(G.hash_268, undefined, t66113, uint32_t(3)); });
}
// stream4 129798
Value f4108(Value sc_35976, Value L5_35977, Value out10_35978, Value col_35979, Value bank7_35980) { Globals& G = *now_; 
Value w_35981 = get(sc_35976, NM(4), SITE(41369));
for (Walk t67506(({ const Value t67507 = w_35981; ({ const Value t67508[] = {Value((num(get(out10_35978, NM(103), SITE(41370))) - 700.0)), add(({ Value t67509 = get(out10_35978, NM(103), SITE(41371)); add(t67509, get(out10_35978, NM(85), SITE(41372))); }), Value(700.0)), TX(592)}; invoke(t67507, NM(100), SITE(41373), t67508, uint32_t(3)); }); })); t67506.next();) { Value b_35982 = t67506.now();
{
if (truthy(({ const Value t67511 = ({ const bool t67510 = less(get(b_35982, NM(693), SITE(41374)), Value(15.0), 0); t67510 ? Value(t67510) : get(b_35982, NM(137), SITE(41375)); }); truthy(t67511) ? t67511 : get(get(w_35981, NM(104), SITE(41376)), NM(1074), SITE(41377)); }))) {
continue;
}
bool dry6_35983 = (equal(get(get(w_35981, NM(104), SITE(41378)), NM(80), SITE(41379)), TX(487)) || equal(get(get(w_35981, NM(104), SITE(41380)), NM(80), SITE(41381)), TX(48))); bool alp2_35984 = equal(get(get(w_35981, NM(104), SITE(41382)), NM(80), SITE(41383)), TX(56)); Value bed3_35985 = (alp2_35984 ? ({ const Value t67512 = sc_35976; ({ const Value t67513[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t67512, NM(512), SITE(41384), t67513, uint32_t(2)); }); }) : (dry6_35983 ? ({ const Value t67516 = ({ const Value t67514[] = {Value((num(({ Value t67515 = get(b_35982, NM(103), SITE(41385)); add(t67515, get(b_35982, NM(101), SITE(41386))); })) / 2.0))}; call(bank7_35980, undefined, t67514, uint32_t(1)); }); ({ const Value t67517[] = {Value(function(w4109, "", 2, {}, 2))}; invoke(t67516, NM(16), SITE(41387), t67517, uint32_t(1)); }); }) : col_35979)); double c0_35986 = (num(({ Value t67518 = get(b_35982, NM(103), SITE(41388)); add(t67518, get(b_35982, NM(101), SITE(41389))); })) / 2.0); Value bend4_35987 = ({ const Value t67519[] = {b_35982}; call(G.winds_4211, undefined, t67519, uint32_t(1)); });
Value Z7_35990 = listed({Value(38.0)});
while (less(element(Z7_35990, (num(lengthOf(Z7_35990, SITE(41390))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t67520 = Z7_35990; ({ const Value t67521[] = {Value((num(element(Z7_35990, (num(lengthOf(Z7_35990, SITE(41391))) - 1.0))) * 1.09))}; invoke(t67520, NM(2), SITE(41392), t67521, uint32_t(1)); }); });
}
for (Walk t67522(listed({Value((-1.0)), Value(1.0)})); t67522.next();) { Value side8_36002 = t67522.now();
{
Box* last4_36003 = box(null);
{ Box* i_36004 = box(Value(0.0));
for (bool t67523 = false;; t67523 = true) { if (t67523) { i_36004 = box(i_36004->v); (i_36004->v = Value((num(i_36004->v) + 1.0)));
 } if (!({ Value t67524 = i_36004->v; less(t67524, lengthOf(Z7_35990, SITE(41393)), 0); })) break;
{
Value z_36005 = element(Z7_35990, i_36004->v); Value X_36006 = f4110(z_36005, side8_36002, c0_35986, sc_35976, b_35982, bend4_35987);
if (({ Value t67527 = ({ const Value t67525 = get(sc_35976, NM(104), SITE(41394)); ({ const Value t67526[] = {X_36006, z_36005, side8_36002}; invoke(t67525, NM(531), SITE(41395), t67526, uint32_t(3)); }); }); less(t67527, Value((num(get(b_35982, NM(693), SITE(41396))) * 0.45)), 0); })) {
break;
}
if (({ double t67529 = std::fabs(({ double t67528 = (num(X_36006) - num(get(out10_35978, NM(103), SITE(41397)))); (t67528 - (num(get(out10_35978, NM(85), SITE(41398))) / 2.0)); })); (t67529 > ((num(get(out10_35978, NM(85), SITE(41399))) / 2.0) + 60.0)); })) {
{
(void)(last4_36003->v = null);
continue;
}
}
double wild3_36007 = (alp2_35984 ? 2.1 : 1.5); double bar4_36008 = (alp2_35984 ? 17.0 : 4.6); double wl_36009 = (3.8 + (wild3_36007 * num(({ const Value t67530[] = {Value(double(i32(num(get(b_35982, NM(103), SITE(41400)))) | i32(0.0))), Value(1741.0), Value((num(i_36004->v) / 2.3))}; call(G.noise_269, undefined, t67530, uint32_t(3)); })))); double wr_36010 = (3.8 + (wild3_36007 * num(({ const Value t67531[] = {Value(double(i32(num(get(b_35982, NM(103), SITE(41401)))) | i32(0.0))), Value(1742.0), Value((num(i_36004->v) / 2.7))}; call(G.noise_269, undefined, t67531, uint32_t(3)); })))); Value q2_36011 = ({ const Value t67534 = listed({Value(((-wl_36009) - (bar4_36008 * (1.0 + (0.45 * num(({ const Value t67532[] = {Value(double(i32(num(get(b_35982, NM(103), SITE(41402)))) | i32(0.0))), Value(1743.0), Value((num(i_36004->v) / 1.7))}; call(G.noise_269, undefined, t67532, uint32_t(3)); }))))))), Value((-wl_36009)), Value(wr_36010), Value((wr_36010 + (bar4_36008 * (1.0 + (0.45 * num(({ const Value t67533[] = {Value(double(i32(num(get(b_35982, NM(103), SITE(41403)))) | i32(0.0))), Value(1744.0), Value((num(i_36004->v) / 1.9))}; call(G.noise_269, undefined, t67533, uint32_t(3)); })))))))}); ({ const Value t67535[] = {Value(function(w4112, "", 1, {X_36006, z_36005, side8_36002, sc_35976, out10_35978}, 2))}; invoke(t67534, NM(16), SITE(41404), t67535, uint32_t(1)); }); });
for (Walk t67536(listed({listed({Value(0.0), Value(1.0), Value(wl_36009)}), listed({Value(3.0), Value(2.0), Value(wr_36010)})})); t67536.next();) { const Value t67537 = listOf(t67536.now()); Value a2_36019 = element(t67537, 0.0); Value b__36020 = element(t67537, 1.0); Value w0_36021 = element(t67537, 2.0);
{
double e_36022 = bar4_36008;
while (((e_36022 > 1.2) && (std::fabs(({ Value t67538 = get(element(q2_36011, a2_36019), NM(140), SITE(41405)); (num(t67538) - num(get(element(q2_36011, b__36020), NM(140), SITE(41406)))); })) > 2.2))) {
{
(void)(e_36022 = (e_36022 * 0.5));
(void)({ const Value t67540 = f4111(add(X_36006, Value(({ double t67539 = (truthy(a2_36019) ? 1.0 : (-1.0)); (t67539 * num(add(w0_36021, Value(e_36022)))); }))), z_36005, side8_36002, sc_35976, out10_35978); put(q2_36011, a2_36019, t67540); t67540; });
}
}
}
}
Value n3_36012 = (({ Value t67543 = add(i_36004->v, Value(1.0)); less(t67543, lengthOf(Z7_35990, SITE(41408)), 0); }) ? ({ const Value t67541 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t67542[] = {Value(function(w4113, "", 1, {z_36005, Z7_35990, Value(reinterpret_cast<uint64_t>(i_36004), 0), side8_36002, Value(c0_35986), sc_35976, b_35982, bend4_35987, out10_35978}, 2))}; invoke(t67541, NM(16), SITE(41407), t67542, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t67544 = sc_35976; ({ const Value t67545[] = {X_36006, z_36005, get(element(q2_36011, 1.0), NM(140), SITE(41409))}; invoke(t67544, NM(777), SITE(41410), t67545, uint32_t(3)); }); }), null)) {
{
(void)(last4_36003->v = null);
continue;
}
}
Value g_36013 = ({ const Value t67546[] = {X_36006}; call(bank7_35980, undefined, t67546, uint32_t(1)); });
double y_36015 = (({ Value t67557 = ({ const Value t67547 = global(NM(14), SITE(41411)); ({ Arr* t67548 = array(2); spread(t67548, ({ const Value t67549 = q2_36011; ({ const Value t67550[] = {Value(function(w4115, "", 1, {}, 2))}; invoke(t67549, NM(16), SITE(41412), t67550, uint32_t(1)); }); })); spread(t67548, ({ const Value t67551 = n3_36012; ({ const Value t67552[] = {Value(function(w4116, "", 1, {}, 2))}; invoke(t67551, NM(16), SITE(41413), t67552, uint32_t(1)); }); })); const Value t67548r = invoke(t67547, NM(130), SITE(41414), t67548->a, uint32_t(t67548->n)); keep(t67548); t67548r; }); }); Jmin(num(t67557), num(add(({ const Value t67553 = global(NM(14), SITE(41415)); ({ Arr* t67554 = array(1); spread(t67554, ({ const Value t67555 = q2_36011; ({ const Value t67556[] = {Value(function(w4117, "", 1, {}, 2))}; invoke(t67555, NM(16), SITE(41416), t67556, uint32_t(1)); }); })); const Value t67554r = invoke(t67553, NM(134), SITE(41417), t67554->a, uint32_t(t67554->n)); keep(t67554); t67554r; }); }), Value(3.0)))); }) + 0.2); Value now4_36017 = made(SHAPE(661), {X_36006, Value(y_36015), f4118(element(q2_36011, 1.0), y_36015, out10_35978), f4118(element(q2_36011, 2.0), y_36015, out10_35978), ({ Value t67558 = element(q2_36011, 0.0); f4118(t67558, (num(get(element(q2_36011, 0.0), NM(140), SITE(41418))) - 0.6), out10_35978); }), ({ Value t67559 = element(q2_36011, 3.0); f4118(t67559, (num(get(element(q2_36011, 3.0), NM(140), SITE(41419))) - 0.6), out10_35978); }), z_36005, q2_36011, f4114(element(q2_36011, 0.0), sc_35976, X_36006, z_36005, side8_36002), f4114(element(q2_36011, 3.0), sc_35976, X_36006, z_36005, side8_36002)});
if (truthy(({ const Value t67562 = ({ const Value t67560 = last4_36003->v; !truthy(t67560) ? t67560 : Value(less(X_36006, get(out10_35978, NM(103), SITE(41420)), 3)); }); !truthy(t67562) ? t67562 : Value(less(X_36006, ({ Value t67561 = get(out10_35978, NM(103), SITE(41421)); add(t67561, get(out10_35978, NM(85), SITE(41422))); }), 0)); }))) {
{

(void)({ const Value t67563 = L5_35977; ({ const Value t67564[] = {get(last4_36003->v, NM(117), SITE(41423)), get(last4_36003->v, NM(61), SITE(41424)), get(now4_36017, NM(61), SITE(41425)), get(now4_36017, NM(117), SITE(41426)), bed3_35985, Value((dry6_35983 ? 0.0 : 1.0)), f4119(0.0, X_36006, z_36005), f4119(8.0, X_36006, z_36005), listed({Value((Jmod(num(X_36006), 4000.0) + 8.0)), add(z_36005, Value(9.0))}), listed({Value(Jmod(num(X_36006), 4000.0)), add(z_36005, Value(9.0))})}; invoke(t67563, NM(767), SITE(41427), t67564, uint32_t(10)); }); });
Value m3_36032 = (dry6_35983 ? bed3_35985 : g_36013);
(void)f4121(TX(275), TX(2563), last4_36003, now4_36017, L5_35977, m3_36032);
(void)f4121(TX(246), TX(2564), last4_36003, now4_36017, L5_35977, m3_36032);
}
}
(void)(last4_36003->v = now4_36017);
}
} }
}
}
}
}
return undefined;
}
// function 130537
Value w4245(const Call& c) { (void)c;   const Value m3_36810 = c.fn->held_()[0]; const Value z_36811 = c.fn->held_()[1];  Value q2_36813 = c[0]; 
return listed({Value((num(m3_36810) - num(get(q2_36813, NM(103), SITE(42573))))), Value(({ Value t68993 = get(q2_36813, NM(522), SITE(42574)); (num(t68993) - num(element(z_36811, 1.0))); })), Value(1.0)});
}
// r4 130643
Value f4272(Value e_37034, Value sd_37013, Box* i_37021, Box* j_37017, Value side8_37020) { Globals& G = *now_; 
return ({ const Value t69356[] = {sd_37013, add(Value(1770.0), e_37034), ({ double t69357 = (num(i_37021->v) * 64.0); add(Value(t69357), j_37017->v); }), side8_37020}; call(G.hash_268, undefined, t69356, uint32_t(4)); });
}
// function 130645
Value w4276(const Call& c) { (void)c;   const double X_37023 = num(c.fn->held_()[0]);  Value q3_37038 = c[0]; 
return Value((less(Value(X_37023), get(q3_37038, NM(103), SITE(42820)), 1) && less(Value(X_37023), get(q3_37038, NM(101), SITE(42821)), 0)));
}
// P15 131007
Value f4340(Value p_37506, double o_37507, Value h4_37508, Value at19_37475, Value side8_37498) { Globals& G = *now_; 
return ({ const Value t70120[] = {p_37506, Value((num(side8_37498) * num(add(({ Value t70121 = f4336(p_37506, side8_37498); add(t70121, get(G.WALL_1463, NM(442), SITE(43366))); }), Value(o_37507))))), add(get(p_37506, NM(552), SITE(43367)), h4_37508)}; call(at19_37475, undefined, t70120, uint32_t(3)); });
}
// function 134892
Value w4473(const Call& c) { (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value out10_38527 = c.fn->held_()[1];  Value i_38640 = c[0]; Value X_38641 = c[1]; Value h4_38642 = c[2]; 
if (less(({ const Value t71949[] = {Value(0.0)}; call(h4_38642, undefined, t71949, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38643 = ({ Value t71951 = add(L5_38528, Value(1.0)); add(t71951, Value((8.0 * num(({ const Value t71950[] = {Value(1.0)}; call(h4_38642, undefined, t71950, uint32_t(1)); }))))); }); Value p_38644 = Value(array());
{ double k_38645 = 0.0;
for (; (k_38645 < 5.0); (k_38645 = (k_38645 + 1.0))) {
(void)({ const Value t71953 = p_38644; ({ const Value t71954[] = {listed({add(X_38641, Value(({ double t71956 = k_38645; (t71956 * (0.7 + (1.1 * num(({ const Value t71955[] = {Value(2.0)}; call(h4_38642, undefined, t71955, uint32_t(1)); }))))); }))), add(o_38643, Value(((num(({ const Value t71957[] = {Value(3.0), Value(k_38645)}; call(h4_38642, undefined, t71957, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71953, NM(2), SITE(44236), t71954, uint32_t(1)); }); });
} }
(void)({ const Value t71958 = out10_38527; ({ const Value t71959[] = {made(SHAPE(681), {p_38644, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71958, NM(2), SITE(44237), t71959, uint32_t(1)); }); });
if (less(({ const Value t71960[] = {Value(4.0)}; call(h4_38642, undefined, t71960, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71961 = out10_38527; ({ const Value t71962[] = {made(SHAPE(681), {listed({element(p_38644, 2.0), listed({add(element(element(p_38644, 2.0), 0.0), Value(0.5)), ({ Value t71964 = element(element(p_38644, 2.0), 1.0); add(t71964, Value((1.2 * (less(({ const Value t71963[] = {Value(5.0)}; call(h4_38642, undefined, t71963, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38644, 2.0), 0.0), Value(1.2)), ({ Value t71966 = element(element(p_38644, 2.0), 1.0); add(t71966, Value((1.9 * (less(({ const Value t71965[] = {Value(5.0)}; call(h4_38642, undefined, t71965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71961, NM(2), SITE(44238), t71962, uint32_t(1)); }); });
}
}
}
return undefined;
}
// x 135681
double f4560(double q2_39390) { 
return ((-16.0) + (q2_39390 * 2.35));
}
// function 137664
Value w4591(const Call& c) { (void)c;     Value s2_39633 = c[0]; 
return listed({get(s2_39633, NM(368), SITE(45412)), (truthy(get(s2_39633, NM(491), SITE(45416))) ? get(get(s2_39633, NM(491), SITE(45413)), NM(369), SITE(45414)) : get(s2_39633, NM(369), SITE(45415)))});
}
// push 137664
Value f4593(Value s2_39636, Value x_39637, double d_39638) { 
(void)({ const Value t73682 = ({ const Value t73680 = get(s2_39636, NM(124), SITE(45417)); ({ const Value t73681[] = {Value(function(w4594, "", 1, {x_39637, Value(d_39638)}, 2))}; invoke(t73680, NM(16), SITE(45418), t73681, uint32_t(1)); }); }); set(s2_39636, NM(124), t73682, SITE(45419)); t73682; });
return undefined;
}
// island 138685
Value f4764(Value f3_40543, Value at19_40544, Value t_40545, Value V5_40546) { Globals& G = *now_; 
double n3_40547 = 36.0; double cx_40548 = (num(({ Value t75041 = get(f3_40543, NM(321), SITE(46597)); add(t75041, get(f3_40543, NM(322), SITE(46598))); })) / 2.0); double cb_40549 = (num(({ Value t75042 = get(f3_40543, NM(1872), SITE(46599)); add(t75042, get(f3_40543, NM(1873), SITE(46600))); })) / 2.0); Value soil_40550 = ({ const Value t75043 = get(t_40545, NM(104), SITE(46601)); ({ const Value t75044[] = {Value(function(w4765, "", 2, {t_40545}, 2))}; invoke(t75043, NM(16), SITE(46602), t75044, uint32_t(1)); }); }); Value up6_40551 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_40552 = listed({Value(0.0), Value(0.0)});
Value top3_40554 = f4766(11.0, 0.0, n3_40547, cx_40548, at19_40544, f3_40543, cb_40549); Value foot8_40555 = f4766(14.0, (-1.6), n3_40547, cx_40548, at19_40544, f3_40543, cb_40549); Value m3_40556 = ({ const Value t75045[] = {Value(cx_40548), Value(0.0), Value(cb_40549)}; call(at19_40544, undefined, t75045, uint32_t(3)); });
{ double e_40567 = 0.0;
for (; (e_40567 < n3_40547); (e_40567 = (e_40567 + 1.0))) {
{
double g_40568 = Jmod((e_40567 + 1.0), n3_40547);
for (Walk t75047(listed({m3_40556, element(top3_40554, e_40567), element(top3_40554, g_40568)})); t75047.next();) { Value p_40569 = t75047.now();
(void)({ const Value t75048 = V5_40546; ({ const Value t75049[] = {p_40569, no_40552, get(t_40545, NM(104), SITE(46603)), Value(G.PLAIN6_4537), up6_40551}; invoke(t75048, NM(691), SITE(46604), t75049, uint32_t(5)); }); });
}
for (Walk t75050(listed({element(top3_40554, e_40567), element(foot8_40555, e_40567), element(foot8_40555, g_40568), element(top3_40554, e_40567), element(foot8_40555, g_40568), element(top3_40554, g_40568)})); t75050.next();) { Value p_40570 = t75050.now();
(void)({ const Value t75051 = V5_40546; ({ const Value t75052[] = {p_40570, no_40552, soil_40550, Value(G.PLAIN6_4537), up6_40551}; invoke(t75051, NM(691), SITE(46605), t75052, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// U2 138731
double f4774(Value x_40615, Value c2_40601) { 
return ({ double t75163 = (num(x_40615) - num(get(c2_40601, NM(321), SITE(46748)))); (t75163 / ({ Value t75162 = get(c2_40601, NM(322), SITE(46749)); (num(t75162) - num(get(c2_40601, NM(321), SITE(46750)))); })); });
}
// w 139481
Value f4805(double a2_40831, double b_40832, double y02_40833, double y12_40834, Value c2_40835, double z_40836, Value K2_40825, Value X_40826, Value e_40828) { if (missing(z_40836)) z_40836 = 0.0; 
return ({ const Value t75692 = K2_40825; ({ const Value t75693[] = {add(X_40826, Value(a2_40831)), add(X_40826, Value(b_40832)), Value(y02_40833), Value(y12_40834), Value((num(e_40828) - z_40836)), c2_40835}; invoke(t75692, NM(568), SITE(47108), t75693, uint32_t(6)); }); });
}
// P15 140052
Value f4851(double u_41049, double v_41050, Value F6_40960, double W9_41040, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { Globals& G = *now_; 
return ({ double t76349 = (num(F6_40960) - 0.03); double t76350 = ((G.EL2_4611 - 0.7) + (u_41049 * W9_41040)); f4853(Value(t76349), Value(t76350), Value((f4850(u_41049) + v_41050)), out10_40945, cache2_40950, sc_40943, S03_40947); });
}
// function 140780
Value w4953(const Call& c) { (void)c;   const Value near14_41795 = c.fn->held_()[0]; const Value hh_41794 = c.fn->held_()[1]; const double H7_41778 = num(c.fn->held_()[2]); const Value a0_41790 = c.fn->held_()[3]; const Value b0_41791 = c.fn->held_()[4];  Value p_41814 = c[0]; 
return Value((f4948(p_41814, hh_41794, H7_41778, a0_41790, b0_41791) - 0.3));
}
// at19 144106
Value f5007(Value l_42145, Value y_42146, Value base11_42132, double N8_42136) { Globals& G = *now_; 
Value i_42147 = ({ const Value t77758[] = {Value((num(y_42146) - num(base11_42132))), Value(0.0), Value((N8_42136 - 1.0))}; call(G.clamp4_264, undefined, t77758, uint32_t(3)); }); double a2_42148 = std::floor(num(i_42147));
return ({ const Value t77759[] = {element(l_42145, a2_42148), element(l_42145, Jmin((N8_42136 - 1.0), (a2_42148 + 1.0))), Value((num(i_42147) - a2_42148))}; call(G.mix3_265, undefined, t77759, uint32_t(3)); });
}
// thin4 144682
double f5111(double z_42718, Value E2_42526) { 
return (truthy(({ const Value t79340 = get(E2_42526, NM(1091), SITE(49284)); !truthy(t79340) ? t79340 : Value(less(Value(z_42718), get(E2_42526, NM(1091), SITE(49285)), 1)); })) ? 0.5 : 1.0);
}
// function 147446
Value w5308(const Call& c) { (void)c;   const double cr_43765 = num(c.fn->held_()[0]); Box* X_43767 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43766 = num(c.fn->held_()[2]);  Value q2_43777 = c[0]; Value i_43778 = c[1]; 
return Value(({ double t80226 = (num(q2_43777) * cr_43765); (t80226 - (num(element(X_43767->v, i_43778)) * sr_43766)); }));
}
// function 148691
Value w5336(const Call& c) { (void)c;     Value c2_44083 = c[0]; 
return Value(Jmin(255.0, ((num(c2_44083) * 1.12) + 14.0)));
}
// sheet7 154717
Value w5371(const Call& c) { Globals& G = *now_; (void)c;     Value x_44470 = c[0]; Value w_44471 = c[1]; const Value t81777 = c[2]; needObject(t81777); Value k_44472 = get(t81777, NM(152), SITE(50839)); Value cx_44473 = get(t81777, NM(331), SITE(50840)); Value cy_44474 = get(t81777, NM(330), SITE(50841)); Value mid6_44475 = get(t81777, NM(58), SITE(50842)); Value light5_44476 = get(t81777, NM(189), SITE(50843)); 
Value f3_44477 = get(get(w_44471, NM(124), SITE(50844)), NM(1991), SITE(50845));
if (less(f3_44477, Value(0.08), 0)) {
return undefined;
}
Value s2_44478 = get(w_44471, NM(516), SITE(50846)); double up6_44479 = (num(f3_44477) * 24.0); double y02_44480 = (-19.0); double N8_44481 = 7.0; double half6_44482 = 62.0; Value top3_44483 = Value(array()); Value c2_44484 = get(w_44471, NM(193), SITE(50847)); Value P15_44485 = Value(function(w5372, "P15", 2, {cx_44473, k_44472, cy_44474}, 2));
{ double i_44492 = 0.0;
for (; (i_44492 <= N8_44481); (i_44492 = (i_44492 + 1.0))) {
{
double u_44493 = (((i_44492 / N8_44481) * 2.0) - 1.0);
(void)({ const Value t81779 = top3_44483; ({ const Value t81780[] = {listed({add(mid6_44475, Value(((u_44493 * half6_44482) * (1.0 - (0.1 * num(f3_44477)))))), Value(({ double t81783 = (y02_44480 + ((up6_44479 * (1.0 - ((0.55 * u_44493) * u_44493))) * (0.82 + (0.3 * num(({ const Value t81781[] = {Value(({ double t81782 = i_44492; (t81782 + (num(element(s2_44478, 5.0)) * 50.0)); }))}; call(G.rand_5106, undefined, t81781, uint32_t(1)); })))))); (t81783 + (((num(element(s2_44478, 0.0)) * u_44493) * 5.0) * num(f3_44477))); }))})}; invoke(t81779, NM(2), SITE(50848), t81780, uint32_t(1)); }); });
}
} }
Value fold2_44487 = ({ const Value t81784 = top3_44483; ({ const Value t81785[] = {Value(function(w5375, "", 2, {mid6_44475, s2_44478, Value(y02_44480)}, 2))}; invoke(t81784, NM(16), SITE(50849), t81785, uint32_t(1)); }); });
(void)({ const Value t81786 = TX(225); set(x_44470, NM(303), t81786, SITE(50850)); t81786; });
{ double i_44497 = 0.0;
for (; (i_44497 < N8_44481); (i_44497 = (i_44497 + 1.0))) {
{
Value n3_44499 = ({ const Value t81788[] = {Value(({ double t81789 = (i_44497 * 7.0); (t81789 + (num(element(s2_44478, 5.0)) * 20.0)); }))}; call(G.rand_5106, undefined, t81788, uint32_t(1)); });
(void)({ Value t81790 = listed({element(top3_44483, i_44497), element(top3_44483, (i_44497 + 1.0)), element(fold2_44487, (i_44497 + 1.0)), element(fold2_44487, i_44497)}); f5376(t81790, (0.62 + (0.34 * num(n3_44499))), x_44470, P15_44485, light5_44476, c2_44484); });
(void)({ Value t81792 = listed({element(fold2_44487, i_44497), element(fold2_44487, (i_44497 + 1.0)), listed({element(element(top3_44483, (i_44497 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_44483, i_44497), 0.0), Value((-40.0))})}); f5376(t81792, (0.34 + (0.22 * num(({ const Value t81791[] = {Value(((i_44497 * 11.0) + 3.0))}; call(G.rand_5106, undefined, t81791, uint32_t(1)); })))), x_44470, P15_44485, light5_44476, c2_44484); });
}
} }
(void)({ const Value t81793 = TX(2787); set(x_44470, NM(289), t81793, SITE(50851)); t81793; });
(void)({ const double t81794 = Jmax(1.0, (0.28 * num(k_44472))); set(x_44470, NM(290), Value(t81794), SITE(50852)); t81794; });
(void)({ const Value t81795 = x_44470; invoke(t81795, NM(119), SITE(50853), nullptr, uint32_t(0)); });
(void)({ const Value t81796 = top3_44483; ({ const Value t81797[] = {Value(function(w5378, "", 2, {x_44470, P15_44485}, 2))}; invoke(t81796, NM(21), SITE(50854), t81797, uint32_t(1)); }); });
(void)({ const Value t81798 = x_44470; invoke(t81798, NM(291), SITE(50855), nullptr, uint32_t(0)); });
(void)({ const double t81799 = Jmax(0.8, (0.18 * num(k_44472))); set(x_44470, NM(290), Value(t81799), SITE(50856)); t81799; });
(void)({ const Value t81800 = x_44470; invoke(t81800, NM(119), SITE(50857), nullptr, uint32_t(0)); });
(void)({ const Value t81801 = fold2_44487; ({ const Value t81802[] = {Value(function(w5379, "", 2, {x_44470, P15_44485}, 2))}; invoke(t81801, NM(21), SITE(50858), t81802, uint32_t(1)); }); });
{ double i_44508 = 1.0;
for (; (i_44508 < N8_44481); (i_44508 = (i_44508 + 1.0))) {
if (truthy(Jmod(i_44508, 2.0))) {
{
(void)({ const Value t81804 = x_44470; ({ Arr* t81805 = array(1); spread(t81805, ({ Arr* t81806 = array(1); spread(t81806, element(top3_44483, i_44508)); const Value t81806r = call(P15_44485, undefined, t81806->a, uint32_t(t81806->n)); keep(t81806); t81806r; })); const Value t81805r = invoke(t81804, NM(326), SITE(50859), t81805->a, uint32_t(t81805->n)); keep(t81805); t81805r; }); });
(void)({ const Value t81807 = x_44470; ({ Arr* t81808 = array(1); spread(t81808, ({ Arr* t81809 = array(1); spread(t81809, element(fold2_44487, i_44508)); const Value t81809r = call(P15_44485, undefined, t81809->a, uint32_t(t81809->n)); keep(t81809); t81809r; })); const Value t81808r = invoke(t81807, NM(276), SITE(50860), t81808->a, uint32_t(t81808->n)); keep(t81808); t81808r; }); });
}
}
} }
(void)({ const Value t81810 = x_44470; invoke(t81810, NM(291), SITE(50861), nullptr, uint32_t(0)); });
(void)({ const Value t81812 = ({ const Value t81811[] = {f5373(1.25, light5_44476, c2_44484), Value(0.8)}; call(G.css8_5111, undefined, t81811, uint32_t(2)); }); set(x_44470, NM(289), t81812, SITE(50862)); t81812; });
(void)({ const double t81813 = Jmax(0.7, (0.16 * num(k_44472))); set(x_44470, NM(290), Value(t81813), SITE(50863)); t81813; });
(void)({ const Value t81814 = x_44470; invoke(t81814, NM(119), SITE(50864), nullptr, uint32_t(0)); });
(void)({ const Value t81815 = top3_44483; ({ const Value t81816[] = {Value(function(w5380, "", 2, {x_44470, P15_44485}, 2))}; invoke(t81815, NM(21), SITE(50865), t81816, uint32_t(1)); }); });
(void)({ const Value t81817 = x_44470; invoke(t81817, NM(291), SITE(50866), nullptr, uint32_t(0)); });
return undefined;
}
// function 156751
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_44810 = c.fn->held_()[0];   
(void)(G.coming_5187 = true);
{ Finally fin_82460([&] {
(void)(G.coming_5187 = false);
});
{
(void)call(restage2_44810, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// W9 165161
Value f5487(Value t_45268, Value f4_45269, double b_45270, Value x_45250) { Globals& G = *now_; 
(void)({ const Value t83370 = ({ const Value t83369[] = {f4_45269, Value(b_45270)}; call(G.F_31, undefined, t83369, uint32_t(2)); }); set(x_45250, NM(26), t83370, SITE(51990)); t83370; });
return get(({ const Value t83371 = x_45250; ({ const Value t83372[] = {t_45268}; invoke(t83371, NM(28), SITE(51991), t83372, uint32_t(1)); }); }), NM(29), SITE(51992));
}
// function 171500
Value w5556(const Call& c) { (void)c;     Value id_45750 = c[0]; 
return Value((!equal(id_45750, TX(3021)) && !equal(id_45750, TX(3027))));
}
// function 171718
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_45638 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_46011 = c[0]; Value x_46012 = c[1]; 
return ({ Value t84945 = add(n3_46011, get(x_46012, NM(718), SITE(53525))); add(t84945, Value(({ double t84944 = ({ Value t84943 = get(x_46012, NM(2188), SITE(53526)); (num(t84943) * G.HOURS3_5688); }); (t84944 * num(get(get(HANDS3_45638->v, NM(2207), SITE(53527)), NM(1723), SITE(53528)))); }))); });
}
// function 173119
Value w5725(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_46207 = c.fn->held_()[0]; const Value q2_46252 = c.fn->held_()[1];  Value v_46256 = c[0]; 
return ({ const Value t85348[] = {Value((num(v_46256) * num(({ Value t85350 = G.LONGER2_5720; element(t85350, get(({ const Value t85349[] = {get(q2_46252, NM(80), SITE(53961))}; call(G.courseIn_5730, undefined, t85349, uint32_t(1)); }), NM(111), SITE(53962))); }))))}; call(round53_46207, undefined, t85348, uint32_t(1)); });
}
// pcar 173937
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46546 = c.fn->held_()[0];   
return glue({({ const Value t86297[] = {({ const Value t86298[] = {get(get(get(q2_46546, NM(117), SITE(54789)), NM(1146), SITE(54790)), NM(532), SITE(54791))}; call(G.a_5767, undefined, t86298, uint32_t(1)); })}; call(G.cap3_5812, undefined, t86297, uint32_t(1)); }), TX(2835), get(({ Value t86299 = G.CARS6_5749; element(t86299, get(get(get(q2_46546, NM(117), SITE(54792)), NM(1146), SITE(54793)), NM(532), SITE(54794))); }), NM(652), SITE(54795)), TX(3417), ({ const Value t86300[] = {get(get(q2_46546, NM(117), SITE(54796)), NM(751), SITE(54797))}; call(G.money_5738, undefined, t86300, uint32_t(1)); }), TX(3418)});
}
// othersRun 175490
Value f5901(Value s2_46863, Value e_46864, Value mine7_46865) { Globals& G = *now_; 
Value l_46866 = get(e_46864, NM(2348), SITE(55841)); Value next3_46867 = Value(array());
{ double k_46868 = 0.0;
for (; ({ double t87440 = k_46868; less(Value(t87440), lengthOf(l_46866, SITE(55842)), 0); }); (void)(k_46868 = (k_46868 + 2.0))) {
{
Value x_46869 = element(l_46866, k_46868); Value y_46870 = element(l_46866, (k_46868 + 1.0));
if ((equal(x_46869, TX(3155)) || equal(y_46870, TX(3155)))) {
{
(void)({ const Value t87441 = next3_46867; ({ const Value t87442[] = {mine7_46865}; invoke(t87441, NM(2), SITE(55843), t87442, uint32_t(1)); }); });
continue;
}
}
Value w_46871 = (truthy(y_46870) ? f5905(s2_46863, e_46864, x_46869, y_46870) : x_46869);
if (equal(get(e_46864, NM(83), SITE(55844)), TX(984))) {
(void)({ const Value t87443[] = {s2_46863, e_46864, w_46871, Value(10.0)}; call(G.gain_5962, undefined, t87443, uint32_t(4)); });
}
(void)({ const Value t87444 = next3_46867; ({ const Value t87445[] = {w_46871}; invoke(t87444, NM(2), SITE(55845), t87445, uint32_t(1)); }); });
}
} }
return next3_46867;
}
// under13 177055
Value f6019(Value p2_47245, double x02_47239, double W9_47237, double g_47248, Value A3_47235, double S44_47236) { 
return ({ const Value t89233 = p2_47245; ({ const Value t89234[] = {Value((x02_47239 + (W9_47237 / 2.0))), Value(g_47248), Value(((num(lengthOf(A3_47235, SITE(57645))) * S44_47236) * 0.52)), Value(0.008), TX(4079), Value(0.0)}; invoke(t89233, NM(472), SITE(57646), t89234, uint32_t(6)); }); });
}
// function 177432
Value w6058(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47450 = c[0]; 
return ({ const Value t89559[] = {p2_47450}; call(G.extinguisher_2470, undefined, t89559, uint32_t(1)); });
}
// function 177495
Value w6081(const Call& c) { (void)c;   const Value f3_47491 = c.fn->held_()[0]; const double rot_47492 = num(c.fn->held_()[1]); const double sc_47493 = num(c.fn->held_()[2]);  Value p2_47494 = c[0]; 
return ({ const Value t89675 = p2_47494; ({ const Value t89676[] = {Value(0.0), Value(0.0), f3_47491, Value(rot_47492), Value(sc_47493)}; invoke(t89675, NM(638), SITE(57892), t89676, uint32_t(5)); }); });
}
// function 179646
Value w6246(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0]; const Value D11_48074 = c.fn->held_()[1]; const Value d_48075 = c.fn->held_()[2];  Value p2_48129 = c[0]; 
(void)({ const Value t91118 = p2_48129; ({ const Value t91119[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t91120[] = {get(D11_48074, NM(328), SITE(58752))}; call(dim15_48076, undefined, t91120, uint32_t(1)); })}; invoke(t91118, NM(61), SITE(58753), t91119, uint32_t(5)); }); });
(void)({ const Value t91121 = p2_48129; ({ const Value t91122[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t91123[] = {get(D11_48074, NM(1083), SITE(58754))}; call(dim15_48076, undefined, t91123, uint32_t(1)); })}; invoke(t91121, NM(61), SITE(58755), t91122, uint32_t(5)); }); });
(void)({ const Value t91124 = p2_48129; ({ const Value t91125[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_48075, Value(0.5), 0) ? TX(4420) : ({ const Value t91126[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_48076, undefined, t91126, uint32_t(1)); }))}; invoke(t91124, NM(61), SITE(58756), t91125, uint32_t(5)); }); });
for (Walk t91127(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t91127.next();) { const Value t91128 = listOf(t91127.now()); Value a2_48130 = element(t91128, 0.0); Value b_48131 = element(t91128, 1.0);
(void)({ const Value t91129 = p2_48129; ({ const Value t91130[] = {a2_48130, b_48131, Value(0.25), Value(0.72), Value(0.0), TX(4421)}; invoke(t91129, NM(61), SITE(58757), t91130, uint32_t(6)); }); });
}
(void)({ const Value t91131 = p2_48129; ({ const Value t91132[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t91133[] = {TX(4162)}; call(dim15_48076, undefined, t91133, uint32_t(1)); })}; invoke(t91131, NM(171), SITE(58758), t91132, uint32_t(4)); }); });
(void)({ const Value t91134 = p2_48129; ({ const Value t91135[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t91136[] = {TX(4162)}; call(dim15_48076, undefined, t91136, uint32_t(1)); })}; invoke(t91134, NM(61), SITE(58759), t91135, uint32_t(5)); }); });
(void)({ const Value t91137 = p2_48129; ({ const Value t91138[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t91139[] = {TX(4422)}; call(dim15_48076, undefined, t91139, uint32_t(1)); })}; invoke(t91137, NM(61), SITE(58760), t91138, uint32_t(5)); }); });
return undefined;
}
// function 180401
Value w6286(const Call& c) { (void)c;     Value p2_48273 = c[0]; 
(void)({ const Value t91749 = p2_48273; ({ const Value t91750[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1038), {Value(1.0)})}; invoke(t91749, NM(1146), SITE(59052), t91750, uint32_t(5)); }); });
return undefined;
}
// function 181610
Value w6383(const Call& c) { (void)c;   const Value u_48491 = c.fn->held_()[0]; const Value t_48490 = c.fn->held_()[1];  Value p2_48497 = c[0]; 
return f6357(p2_48497, Value(0.62), Value(1.42), u_48491, 0.98, 0.95, t_48490);
}
// at 181822
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48639 = c.fn->held_()[0]; const bool v_48638 = truthy(c.fn->held_()[1]); const Value d_48635 = c.fn->held_()[2]; const Value G23_48637 = c.fn->held_()[3];  Value t_48643 = c[0]; 
Value y_48644 = ({ Value t92709 = listed({listed({Value(0.0), X_48639, TX(509)}), listed({Value(1.4), X_48639, (v_48638 ? TX(1566) : TX(1385))}), listed({Value(4.6), X_48639, TX(1445)})}); f6115(t_48643, TX(3155), t92709, made(SHAPE(273), {Value((-1.0))})); }); Value m3_48645 = ({ Value t92710 = listed({listed({Value(0.0), add(X_48639, Value(0.85)), TX(1399)})}); f6115(t_48643, TX(3161), t92710, made(SHAPE(273), {Value((-1.0))})); });
(void)({ const Value t92711 = made(SHAPE(1065), {Value(((less(t_48643, Value(3.0), 1) && less(t_48643, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48643) * 4.0)))) : 0.0))}); set(m3_48645, NM(887), t92711, SITE(59595)); t92711; });
if ((equal(get(d_48635, NM(152), SITE(59596)), TX(2748)) || equal(get(d_48635, NM(152), SITE(59597)), TX(4700)))) {
return ({ Obj* t92712 = object(4); t92712->put(NM(2428), null); t92712->put(NM(2426), listed({m3_48645, y_48644})); copyInto(t92712, ({ const Value t92713[] = {d_48635, G23_48637, t_48643, Value(equal(get(d_48635, NM(152), SITE(59598)), TX(4700)))}; call(G.dead_6252, undefined, t92713, uint32_t(4)); })); t92712->put(NM(1180), Value(function(w6428, "fx", 2, {d_48635, G23_48637, t_48643}, 2))); Value{t92712}; });
}
return made(SHAPE(1066), {null, listed({m3_48645, y_48644}), ({ Obj* t92714 = object(4); t92714->put(NM(164), Value((v_48638 ? 1.0 : 0.0))); t92714->put(NM(294), Value(!v_48638)); copyInto(t92714, (v_48638 ? Value(object()) : ({ const Value t92715[] = {d_48635}; call(G.lying4_6247, undefined, t92715, uint32_t(1)); }))); t92714->put(NM(2450), Value((v_48638 ? 0.0 : (0.012 * std::sin((num(t_48643) * 34.0)))))); Value{t92714}; }), listed({({ const Value t92716[] = {d_48635, G23_48637, Value(G.CHIN_6245)}; call(G.ghost_6249, undefined, t92716, uint32_t(3)); })}), listed({Value(function(w6429, "", 1, {Value(v_48638), G23_48637, t_48643}, 2))})});
}
// leaves4 181878
Value f6447(Value c2_48696, Value d_48697) { 
const Value t92784 = c2_48696; needObject(t92784); Value P15_48698 = get(t92784, NM(887), SITE(59639)); Value G23_48699 = get(t92784, NM(678), SITE(59640)); Value X_48700 = add(get(G23_48699, NM(166), SITE(59641)), Value(0.42)); double t0_48701 = 5.0; double t1_48702 = 5.55; double len3_48703 = 15.0; double x02_48704 = (num(get(G23_48699, NM(394), SITE(59642))) - 0.3); double mid6_48705 = (num(add(add(Value((num(get(G23_48699, NM(394), SITE(59643))) - 1.2)), X_48700), Value(1.1))) / 2.0);
return made(SHAPE(1052), {Value(len3_48703), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48703 - 0.1)), Value(function(w6448, "view", 1, {Value(mid6_48705), G23_48699}, 2)), listed({listed({Value(1.4), TX(3052), TX(4707)}), listed({Value(9.4), TX(3052), TX(4708)})}), listed({listed({Value(0.8), TX(4709), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4709), Value(0.0), Value(0.3)}), listed({Value((t0_48701 - 0.5)), TX(4710), Value(4.0), Value(0.4), Value((t0_48701 - 0.2))}), listed({Value(t0_48701), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48702), TX(4711), Value(4.0), Value(0.7)}), listed({Value((t1_48702 + 0.02)), TX(4247), Value(2.0), Value(0.7)})}), Value(function(w6449, "at", 1, {Value(t0_48701), Value(t1_48702), X_48700, d_48697, G23_48699, Value(x02_48704)}, 0))});
}
Value w6447(const Call& c) { (void)c;  return Value(f6447(c[0], c[1])); }
// function 192444
Value w6812(const Call& c) { (void)c;   const Value o_50152 = c.fn->held_()[0];  Value q3_50153 = c[0]; 
return Value(({ Value t95517 = get(get(q3_50153, NM(425), SITE(61536)), NM(91), SITE(61537)); equal(t95517, get(get(o_50152, NM(425), SITE(61538)), NM(91), SITE(61539))); }));
}
// fix 150
Value w6969(const Call& c) { (void)c;     Value v_50605 = c[0]; Value d_50606 = c[1]; 
Value s2_50607 = ({ const Value t98030 = v_50605; ({ const Value t98031[] = {d_50606}; invoke(t98030, NM(437), SITE(64314), t98031, uint32_t(1)); }); });
return (truthy(({ const Value t98034 = regex(TX(5376), ""); ({ const Value t98035[] = {s2_50607}; invoke(t98034, NM(72), SITE(64316), t98035, uint32_t(1)); }); })) ? ({ const Value t98032 = s2_50607; ({ const Value t98033[] = {Value(1.0)}; invoke(t98032, NM(74), SITE(64315), t98033, uint32_t(1)); }); }) : s2_50607);
}
// at 976
Value w7086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50999 = c[0]; 
Value k_51000 = element(c2_50999, 0.0);
return ({ const Value t99060 = G.GROUPED_118; ({ const Value t99061[] = {((equal(k_51000, TX(5228)) || equal(k_51000, TX(1666))) ? TX(2681) : k_51000)}; invoke(t99060, NM(229), SITE(65249), t99061, uint32_t(1)); }); });
}
// function 992
Value w7092(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_51022 = c.fn->held_()[0];  Value k_51040 = c[0]; 
Value c2_51041 = f7090(k_51040, Q6_51022);
return listed({get(c2_51041, NM(126), SITE(65454)), get(c2_51041, NM(174), SITE(65455)), get(c2_51041, NM(125), SITE(65456)), ({ const Value t99196 = get(c2_51041, NM(186), SITE(65457)); truthy(t99196) ? t99196 : get(G.C_30, NM(39), SITE(65458)); }), get(c2_51041, NM(4), SITE(65459))});
}
// function 1064
Value w7100(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51034 = c.fn->held_()[0]; const double cw_51060 = num(c.fn->held_()[1]); const Value grey2_51018 = c.fn->held_()[2]; const Value Q6_51022 = c.fn->held_()[3];  const Value t99224 = listOf(c[0]); Value k_51072 = element(t99224, 0.0); Value X_51073 = element(t99224, 1.0); Value Y_51074 = element(t99224, 2.0); 
return ({ const Value t99225 = G.HUD_71; ({ const Value t99226[] = {x_51034, listed({f7090(k_51072, Q6_51022)}), X_51073, Value((num(add(X_51073, Value(cw_51060))) - 4.0)), Y_51074, made(SHAPE(1269), {Value(18.0), grey2_51018})}; invoke(t99225, NM(1502), SITE(65481), t99226, uint32_t(6)); }); });
}
// topOf2 1510
Value f7164(Value km_51426, Value U2_51389) { 
return (f7163(U2_51389) ? Value((std::ceil((((num(km_51426) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51426);
}
// live 2320
Value w7227(const Call& c) { (void)c; Value self = c.self;  const Value water5_51383 = c.fn->held_()[0]; const Value oilP2_51381 = c.fn->held_()[1]; const Value fuel2_51384 = c.fn->held_()[2]; const Value TAU90_51388 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value SOFT11_51396 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value clamp66_51380 = c.fn->held_()[8]; const Value U2_51389 = c.fn->held_()[9];  Value p_51842 = c[0]; Value S44_51843 = c[1]; Value D11_51844 = c[2]; Value v_51845 = c[3]; 
Value t_51846 = get(v_51845, NM(174), SITE(66715)); Value N8_51847 = TX(5819); Value d_51848 = construct(global(NM(745), SITE(66716)), nullptr, uint32_t(0));
(void)({ const Value t101048 = listed({({ const Value t101045[] = {t_51846}; call(water5_51383, undefined, t101045, uint32_t(1)); }), ({ const Value t101046[] = {t_51846}; call(oilP2_51381, undefined, t101046, uint32_t(1)); }), ({ const Value t101047[] = {t_51846, D11_51844}; call(fuel2_51384, undefined, t101047, uint32_t(2)); }), Value((truthy(get(t_51846, NM(2543), SITE(66718))) ? 0.56 : (truthy(get(v_51845, NM(220), SITE(66717))) ? 0.36 : 0.5)))}); ({ const Value t101049[] = {Value(function(w7228, "", 2, {p_51842, N8_51847, self}, 2))}; invoke(t101048, NM(21), SITE(66719), t101049, uint32_t(1)); }); });
double h4_51849 = ({ double t101052 = Jmod(num(({ const Value t101050 = d_51848; invoke(t101050, NM(1389), SITE(66720), nullptr, uint32_t(0)); })), 12.0); (t101052 + (num(({ const Value t101051 = d_51848; invoke(t101051, NM(1390), SITE(66721), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51850 = ({ const Value t101053 = d_51848; invoke(t101053, NM(1390), SITE(66722), nullptr, uint32_t(0)); });
(void)({ const Value t101054 = p_51842; ({ const Value t101055[] = {Value(70.0), Value(6.0), Value((((h4_51849 / 12.0) * num(TAU90_51388)) - (M_PI / 2.0))), TX(5537), Value(8.4), Value(2.0), N8_51847, Value(0.0)}; invoke(t101054, NM(1520), SITE(66723), t101055, uint32_t(8)); }); });
(void)({ const Value t101056 = p_51842; ({ const Value t101057[] = {Value(70.0), Value(6.0), Value((((num(m3_51850) / 60.0) * num(TAU90_51388)) - (M_PI / 2.0))), TX(5537), Value(12.6), Value(1.6), N8_51847, Value(0.0)}; invoke(t101056, NM(1520), SITE(66724), t101057, uint32_t(8)); }); });
(void)f7160(p_51842, get(v_51845, NM(1119), SITE(66725)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ Value t101060 = get(v_51845, NM(38), SITE(66726)); f7160(p_51842, t101060, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t101058 = v_51845; ({ const Value t101059[] = {TX(5515), TX(5536)}; invoke(t101058, NM(190), SITE(66727), t101059, uint32_t(2)); }); }), undefined, SOFT11_51396); });
for (Walk t101061(listed({listed({Value((-70.0)), ({ const Value t101063[] = {Value(((-130.0) + (260.0 * num(f7165(v_51845, f7161(D11_51844, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t101063, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t101064 = p_51842; ({ const Value t101065[] = {S44_51843, get(v_51845, NM(0), SITE(66728))}; invoke(t101064, NM(1510), SITE(66729), t101065, uint32_t(2)); }); })})})); t101061.next();) { const Value t101062 = listOf(t101061.now()); Value X_51853 = element(t101062, 0.0); Value w_51854 = element(t101062, 1.0);
{
(void)({ const Value t101066 = p_51842; ({ const Value t101067[] = {X_51853, Value((-30.0)), w_51854, TX(5613), Value(54.0), Value(3.4), N8_51847, Value(10.0)}; invoke(t101066, NM(1520), SITE(66730), t101067, uint32_t(8)); }); });
(void)({ const Value t101068 = p_51842; ({ const Value t101069[] = {X_51853, Value((-30.0)), Value(7.4), TX(5820)}; invoke(t101068, NM(349), SITE(66731), t101069, uint32_t(4)); }); });
(void)({ const Value t101070 = p_51842; ({ const Value t101071[] = {X_51853, Value((-30.0)), Value(3.0), TX(5821)}; invoke(t101070, NM(349), SITE(66732), t101071, uint32_t(4)); }); });
}
}
return undefined;
}
// line 4629
Value w7387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52971 = c[0]; Value w_52972 = c[1]; Value q2_52973 = restArgs(c, 2); 
if (truthy(({ const Value t103581 = ({ const Value t103577 = self; ({ const Value t103578[] = {element(q2_52973, 0.0), element(q2_52973, 1.0), Value(1.0), Value(0.5)}; invoke(t103577, NM(1144), SITE(68220), t103578, uint32_t(4)); }); }); truthy(t103581) ? t103581 : ({ const Value t103579 = self; ({ const Value t103580[] = {element(q2_52973, (num(lengthOf(q2_52973, SITE(68221))) - 2.0)), element(q2_52973, (num(lengthOf(q2_52973, SITE(68222))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t103579, NM(1144), SITE(68223), t103580, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_52974 = get(self, NM(7), SITE(68224));
(void)({ const Value t103582 = c2_52971; set(x_52974, NM(289), t103582, SITE(68225)); t103582; });
(void)({ const Value t103583 = w_52972; set(x_52974, NM(290), t103583, SITE(68226)); t103583; });
(void)({ const Value t103584 = x_52974; invoke(t103584, NM(119), SITE(68227), nullptr, uint32_t(0)); });
(void)({ const Value t103585 = x_52974; ({ const Value t103586[] = {element(q2_52973, 0.0), element(q2_52973, 1.0)}; invoke(t103585, NM(326), SITE(68228), t103586, uint32_t(2)); }); });
{ double i_52975 = 2.0;
for (; ({ double t103588 = i_52975; less(Value(t103588), lengthOf(q2_52973, SITE(68229)), 0); }); (void)(i_52975 = (i_52975 + 2.0))) {
(void)({ const Value t103589 = x_52974; ({ const Value t103590[] = {element(q2_52973, i_52975), element(q2_52973, (i_52975 + 1.0))}; invoke(t103589, NM(276), SITE(68230), t103590, uint32_t(2)); }); });
} }
(void)({ const Value t103591 = x_52974; invoke(t103591, NM(291), SITE(68231), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 4707
Value w7399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53022 = c[0]; Value py2_53023 = c[1]; Value r4_53024 = c[2]; Value c0_53025 = c[3]; Value c1_53026 = c[4]; 
Value g_53027 = ({ const Value t103656 = get(self, NM(7), SITE(68283)); ({ const Value t103657[] = {px3_53022, Value((num(py2_53023) - (num(r4_53024) * 0.3))), Value((num(r4_53024) * 0.1)), px3_53022, py2_53023, r4_53024}; invoke(t103656, NM(44), SITE(68284), t103657, uint32_t(6)); }); });
(void)({ const Value t103658 = g_53027; ({ const Value t103659[] = {Value(0.0), c0_53025}; invoke(t103658, NM(45), SITE(68285), t103659, uint32_t(2)); }); });
(void)({ const Value t103660 = g_53027; ({ const Value t103661[] = {Value(1.0), c1_53026}; invoke(t103660, NM(45), SITE(68286), t103661, uint32_t(2)); }); });
(void)({ const Value t103662 = self; ({ const Value t103663[] = {px3_53022, py2_53023, r4_53024, g_53027}; invoke(t103662, NM(349), SITE(68287), t103663, uint32_t(4)); }); });
return undefined;
}
// pos 6014
Value w7522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53672 = c[0]; Value r4_53673 = c[1]; 
Value f3_53674 = ({ const Value t105628[] = {Value((num(r4_53673) / num(get(S44_53672, NM(130), SITE(69545)))))}; call(G.clamp2_136, undefined, t105628, uint32_t(1)); }); const Value t105631 = listOf(({ const Value t105629 = self; ({ const Value t105630[] = {f3_53674, Value(1.0)}; invoke(t105629, NM(81), SITE(69546), t105630, uint32_t(2)); }); })); Value a2_53675 = element(t105631, 0.0); Value b_53676 = element(t105631, 1.0);
return (less(f3_53674, Value(0.34), 0) ? listed({add(a2_53675, Value(6.0)), add(b_53676, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_53675, Value(3.0)), ({ Value t105632 = add(b_53676, Value(8.0)); add(t105632, Value((num(f3_53674) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 6220
Value w7539(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53772 = c.fn->held_()[0]; const Value S44_53773 = c.fn->held_()[1];  Value i_53776 = c[0]; Value f3_53777 = c[1]; 
return ({ const Value t105951 = self; ({ const Value t105952[] = {p_53772, f3_53777, (({ double t105953 = (num(f3_53777) * num(get(S44_53773, NM(130), SITE(69748)))); less(Value(t105953), get(S44_53773, NM(24), SITE(69749)), 3); }) ? TX(6525) : TX(6526))}; invoke(t105951, NM(1734), SITE(69750), t105952, uint32_t(3)); }); });
}
// live 6893
Value w7621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54099 = c[0]; Value S44_54100 = c[1]; Value D11_54101 = c[2]; Value v_54102 = c[3]; 
(void)({ const Value t106918 = self; ({ const Value t106919[] = {p_54099, S44_54100, Value(function(w7622, "", 1, {v_54102, S44_54100}, 2))}; invoke(t106918, NM(275), SITE(70402), t106919, uint32_t(3)); }); });
(void)({ const Value t106920 = p_54099; ({ const Value t106921[] = {get(v_54102, NM(1119), SITE(70403)), Value((-2.0)), Value(18.0), Value(46.0), TX(6687), TX(6686), made(SHAPE(1302), {Value(3.0), Value(96.0)})}; invoke(t106920, NM(2754), SITE(70404), t106921, uint32_t(7)); }); });
(void)({ const Value t106922 = p_54099; ({ const Value t106923[] = {get(v_54102, NM(2755), SITE(70405)), Value(80.0), Value(36.0), Value(9.4), TX(6683), made(SHAPE(1301), {Value(40.0)})}; invoke(t106922, NM(39), SITE(70406), t106923, uint32_t(6)); }); });
(void)({ const Value t106924 = p_54099; ({ const Value t106925[] = {get(v_54102, NM(38), SITE(70407)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106926 = v_54102; ({ const Value t106927[] = {TX(6687), TX(6688)}; invoke(t106926, NM(190), SITE(70408), t106927, uint32_t(2)); }); }), TX(6686)}; invoke(t106924, NM(2754), SITE(70409), t106925, uint32_t(6)); }); });
Value t_54103 = get(v_54102, NM(174), SITE(70410));
for (Walk t106928(listed({listed({Value((-110.0)), ({ const Value t106930[] = {t_54103}; call(G.oilT_155, undefined, t106930, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106931[] = {t_54103, D11_54101}; call(G.fuel_157, undefined, t106931, uint32_t(2)); })})})); t106928.next();) { const Value t106929 = listOf(t106928.now()); Value x_54105 = element(t106929, 0.0); Value f3_54106 = element(t106929, 1.0);
(void)({ const Value t106932[] = {Value(12.0), Value(function(w7623, "", 2, {p_54099, x_54105, v_54102, f3_54106}, 2))}; call(G.rowOf_175, undefined, t106932, uint32_t(2)); });
}
return undefined;
}
// V 7515
Value w7687(const Call& c) { (void)c;     Value x_54458 = c[0]; Value y_54459 = c[1]; Value r4_54460 = c[2]; Value o_54461 = c[3]; 
return ({ Obj* t107749 = object(5); t107749->put(NM(152), TX(5464)); t107749->put(NM(7), x_54458); t107749->put(NM(8), y_54459); t107749->put(NM(61), r4_54460); copyInto(t107749, o_54461); Value{t107749}; });
}
// function 7576
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54520 = c[0]; 
return ({ Value t107820 = G.SAYS_222; element(t107820, get(c2_54520, NM(152), SITE(71365))); });
}
// function 8007
Value w7740(const Call& c) { (void)c;     Value c2_54671 = c[0]; 
return Value(equal(element(c2_54671, 0.0), TX(5464)));
}
// massOf 9387
Value w7889(const Call& c) { (void)c;     Value l_55307 = c[0]; 
return ({ const Value t109762 = l_55307; Value t109761 = get(t109762, NM(2529), SITE(73125)); if (!truthy(t109761)) { t109761 = ({ const Value t109763 = l_55307; ({ const Value t109764[] = {Value(function(w7890, "", 2, {}, 2))}; invoke(t109763, NM(206), SITE(73127), t109764, uint32_t(1)); }); }); set(t109762, NM(2529), t109761, SITE(73126)); } t109761; });
}
// tail 10134
Value w7942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55719 = c[0]; Value x_55720 = c[1]; Value y_55721 = c[2]; Value k_55722 = c[3]; Value len3_55723 = c[4]; Value dark5_55724 = c[5]; 
if (!truthy(get(self, NM(1204), SITE(73757)))) {
return undefined;
}
const Value t110551 = get(self, NM(1204), SITE(73758)); needObject(t110551); Value css12_55725 = get(t110551, NM(479), SITE(73759)); Value RED22_55726 = get(t110551, NM(1453), SITE(73760));
double n3_55727 = ({ double t110552 = (num(get(self, NM(2), SITE(73761))) * 0.6); (t110552 + (num(get(get(self, NM(556), SITE(73762)), NM(7), SITE(73763))) * 0.7)); }); double l_55728 = ({ double t110556 = ({ double t110555 = (({ Value t110553 = get(self, NM(1588), SITE(73764)); (num(t110553) * std::fabs(num(get(self, NM(296), SITE(73765))))); }) * num(k_55722)); (t110555 * ((0.1 * num(({ const Value t110554[] = {Value(std::fabs(num(get(self, NM(296), SITE(73766))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110554, uint32_t(3)); }))) + (0.55 * n3_55727))); }); (t110556 * (truthy(dark5_55724) ? 1.0 : 0.55)); });
if (((l_55728 < 4.0) || less(get(self, NM(296), SITE(73767)), Value(1.0), 0))) {
return undefined;
}
Value g_55729 = ({ const Value t110557 = c2_55719; ({ const Value t110558[] = {Value((num(x_55720) - ((num(len3_55723) * 0.49) * num(k_55722)))), Value(0.0), Value(((num(x_55720) - ((num(len3_55723) * 0.49) * num(k_55722))) - l_55728)), Value(0.0)}; invoke(t110557, NM(301), SITE(73768), t110558, uint32_t(4)); }); });
(void)({ const Value t110559 = g_55729; ({ const Value t110560[] = {Value(0.0), ({ const Value t110561[] = {RED22_55726, Value((truthy(dark5_55724) ? 0.7 : 0.38))}; call(css12_55725, undefined, t110561, uint32_t(2)); })}; invoke(t110559, NM(45), SITE(73769), t110560, uint32_t(2)); }); });
(void)({ const Value t110562 = g_55729; ({ const Value t110563[] = {Value(1.0), ({ const Value t110564[] = {RED22_55726, Value(0.0)}; call(css12_55725, undefined, t110564, uint32_t(2)); })}; invoke(t110562, NM(45), SITE(73770), t110563, uint32_t(2)); }); });
(void)({ const Value t110565 = g_55729; set(c2_55719, NM(27), t110565, SITE(73771)); t110565; });
(void)({ const Value t110566 = c2_55719; ({ const Value t110567[] = {Value(((num(x_55720) - ((num(len3_55723) * 0.49) * num(k_55722))) - l_55728)), Value((num(y_55721) - (0.8 * num(k_55722)))), Value(l_55728), Value(1.8)}; invoke(t110566, NM(46), SITE(73772), t110567, uint32_t(4)); }); });
return undefined;
}
// p 11032
Value f8036(Value x_56129, double y_56130, Value z_56131, Value y12_56123, Value y02_56120, Value x12_56122, Value lift6_56126) { 
return listed({x_56129, add((truthy(y_56130) ? y12_56123 : y02_56120), (equal(x_56129, x12_56122) ? lift6_56126 : Value(0.0))), z_56131});
}
// function 11275
Value w8073(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56254 = c.fn->held_()[0];  Value s2_56258 = c[0]; 
return ({ const Value t111526 = K2_56254; ({ const Value t111527[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56258) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56258) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111526, NM(496), SITE(74185), t111527, uint32_t(5)); }); });
}
// drv 11380
Value w8095(const Call& c) { (void)c;     Value P15_56340 = c[0]; Value q2_56341 = c[1]; 
return Value((equal(({ const Value t111670 = ({ const Value t111669 = get(get(P15_56340, NM(171), SITE(74218)), NM(271), SITE(74219)); truthy(t111669) ? t111669 : ({ const bool t111668 = !equal(get(get(P15_56340, NM(171), SITE(74220)), NM(829), SITE(74221)), TX(730)); !t111668 ? Value(t111668) : get(q2_56341, NM(271), SITE(74222)); }); }); truthy(t111670) ? t111670 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// function 12697
Value w8186(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56578 = c.fn->held_()[0];   
(void)({ const Value t112959 = P15_56578; ({ const Value t112960[] = {({ const Value t112961[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112961, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112959, NM(116), SITE(74594), t112960, uint32_t(2)); }); });
(void)({ const Value t112962 = P15_56578; ({ const Value t112963[] = {({ const Value t112964[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112964, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112962, NM(116), SITE(74595), t112963, uint32_t(3)); }); });
return undefined;
}
// back 13314
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56674 = c[0]; 
(void)({ const Value t113648[] = {P15_56674, TX(7066)}; call(G.line_468, undefined, t113648, uint32_t(2)); });
(void)({ const Value t113649[] = {P15_56674, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6937), Value(true), Value(1.4)}; call(G.lam_7263, undefined, t113649, uint32_t(5)); });
(void)({ const Value t113650 = P15_56674; ({ const Value t113651[] = {({ const Value t113652[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113652, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113650, NM(116), SITE(74792), t113651, uint32_t(3)); }); });
(void)({ const Value t113653[] = {P15_56674, Value(74.0)}; call(G.keip_516, undefined, t113653, uint32_t(2)); });
(void)({ const Value t113654 = P15_56674; ({ const Value t113655[] = {({ const Value t113656[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113656, uint32_t(5)); }), TX(119)}; invoke(t113654, NM(116), SITE(74793), t113655, uint32_t(2)); }); });
(void)({ const Value t113657 = P15_56674; ({ const Value t113658[] = {TX(287), ({ const Value t113659[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113659, uint32_t(5)); })}; invoke(t113657, NM(133), SITE(74794), t113658, uint32_t(2)); }); });
return undefined;
}
// first 13656
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56737 = c[0]; 
(void)({ const Value t113962[] = {P15_56737, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113962, uint32_t(3)); });
(void)({ const Value t113963 = P15_56737; ({ const Value t113964[] = {({ const Value t113965[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113965, uint32_t(5)); }), TX(129)}; invoke(t113963, NM(129), SITE(74876), t113964, uint32_t(2)); }); });
(void)({ const Value t113966 = P15_56737; ({ const Value t113967[] = {({ const Value t113968[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113968, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113966, NM(135), SITE(74877), t113967, uint32_t(4)); }); });
return undefined;
}
// back 14215
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56829 = c[0]; 
(void)f117(P15_56829, 117.0, 114.0, 364.0, made(SHAPE(1421), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t114429[] = {P15_56829, ({ const Value t114430[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114430, uint32_t(5)); }), Value(function(w8299, "", 0, {P15_56829}, 2))}; call(G.inside3_452, undefined, t114429, uint32_t(3)); });
(void)({ const Value t114431 = P15_56829; ({ const Value t114432[] = {({ const Value t114433[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114433, uint32_t(5)); }), Value(2.4), TX(116), Value(0.9)}; invoke(t114431, NM(117), SITE(75027), t114432, uint32_t(4)); }); });
(void)({ const Value t114434 = P15_56829; ({ const Value t114435[] = {TX(7117), Value(1.4), TX(70), Value(0.7)}; invoke(t114434, NM(117), SITE(75028), t114435, uint32_t(4)); }); });
{ double x_56837 = 10.0;
for (; (x_56837 < 120.0); (void)(x_56837 = (x_56837 + 20.0))) {
(void)({ const Value t114437 = P15_56829; ({ const Value t114438[] = {({ const Value t114439[] = {Value(x_56837), Value(368.0), Value(2.6)}; call(G.ov3_446, undefined, t114439, uint32_t(3)); }), TX(149)}; invoke(t114437, NM(129), SITE(75029), t114438, uint32_t(2)); }); });
} }
{ double y_56838 = 122.0;
for (; (y_56838 < 360.0); (void)(y_56838 = (y_56838 + 20.0))) {
(void)({ const Value t114441 = P15_56829; ({ const Value t114442[] = {({ const Value t114443[] = {Value(120.6), Value(y_56838), Value(2.2)}; call(G.ov3_446, undefined, t114443, uint32_t(3)); }), TX(149)}; invoke(t114441, NM(129), SITE(75030), t114442, uint32_t(2)); }); });
} }
Value d_56830 = ({ const Value t114444[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t114444, uint32_t(5)); });
(void)({ const Value t114445 = P15_56829; ({ const Value t114446[] = {d_56830, TX(116)}; invoke(t114445, NM(116), SITE(75031), t114446, uint32_t(2)); }); });
(void)({ const Value t114447 = P15_56829; ({ const Value t114448[] = {d_56830, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114447, NM(127), SITE(75032), t114448, uint32_t(4)); }); });
for (Walk t114449(listed({Value(58.0), Value(80.0), Value(102.0)})); t114449.next();) { Value x_56839 = t114449.now();
(void)f96(P15_56829, (equal(x_56839, Value(58.0)) ? TX(144) : (equal(x_56839, Value(80.0)) ? TX(143) : TX(60))), x_56839, 86.0, 8.4, TX(119), undefined);
}
{ double x_56840 = 10.0;
for (; (x_56840 < 120.0); (void)(x_56840 = (x_56840 + 16.0))) {
(void)({ const Value t114451 = P15_56829; ({ const Value t114452[] = {({ const Value t114453[] = {Value(x_56840), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t114453, uint32_t(3)); }), TX(59)}; invoke(t114451, NM(129), SITE(75033), t114452, uint32_t(2)); }); });
} }
(void)({ const Value t114454 = P15_56829; ({ const Value t114455[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t114454, NM(136), SITE(75034), t114455, uint32_t(4)); }); });
(void)({ const Value t114456 = P15_56829; ({ const Value t114457[] = {({ const Value t114458[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_445, undefined, t114458, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114456, NM(116), SITE(75035), t114457, uint32_t(2)); }); });
Value m3_56831 = ({ const Value t114459[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_444, undefined, t114459, uint32_t(4)); });
(void)({ const Value t114460 = P15_56829; ({ const Value t114461[] = {m3_56831, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t114460, NM(129), SITE(75036), t114461, uint32_t(2)); }); });
(void)({ const Value t114462 = P15_56829; ({ const Value t114463[] = {m3_56831, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114462, NM(135), SITE(75037), t114463, uint32_t(4)); }); });
(void)({ const Value t114464 = P15_56829; ({ const Value t114465[] = {TX(7118), Value(1.4), TX(116), Value(0.7)}; invoke(t114464, NM(128), SITE(75038), t114465, uint32_t(4)); }); });
return undefined;
}
// fromEnd 20038
Value w8621(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58050 = c[0]; Value S44_58051 = c[1]; Value at19_58052 = c[2]; Value front7_58053 = c[3]; Value t121663 = c[4]; if (t121663.undef()) t121663 = ({ const Value t121664 = G.BARE_651; ({ const Value t121665[] = {key7_58050}; invoke(t121664, NM(84), SITE(77643), t121665, uint32_t(1)); }); }); Value bare6_58054 = t121663; 
return ({ const Value t121666[] = {({ Value t121667 = add((truthy(front7_58053) ? TX(250) : TX(246)), key7_58050); add(t121667, (less(at19_58052, Value(0.0), 0) ? TX(114) : TX(2))); }), Value(function(w8622, "", 0, {S44_58051, bare6_58054, at19_58052, front7_58053}, 2)), element(get(({ const Value t121668[] = {S44_58051}; call(G.sitting_656, undefined, t121668, uint32_t(1)); }), NM(255), SITE(77644)), 1.0)}; call(G.shape3_664, undefined, t121666, uint32_t(3)); });
}
// apart 24034
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58251 = c[0]; Value b_58252 = c[1]; 
Value p_58253 = ({ const Value t122152[] = {a2_58251}; call(G.rgb4_724, undefined, t122152, uint32_t(1)); }); Value q2_58254 = ({ const Value t122153[] = {b_58252}; call(G.rgb4_724, undefined, t122153, uint32_t(1)); });
return Value(({ double t122157 = ({ Value t122154 = element(p_58253, 0.0); (num(t122154) - num(element(q2_58254, 0.0))); }); double t122158 = ({ Value t122155 = element(p_58253, 1.0); (num(t122155) - num(element(q2_58254, 1.0))); }); Jhypot({t122157, t122158, ({ Value t122156 = element(p_58253, 2.0); (num(t122156) - num(element(q2_58254, 2.0))); })}); }));
}
// num4 27347
Value w8801(const Call& c) { (void)c;     Value s2_58739 = c[0]; 
return ({ const Value t126145 = ({ const Value t126143 = s2_58739; ({ const Value t126144[] = {TX(1)}; invoke(t126143, NM(20), SITE(79236), t126144, uint32_t(1)); }); }); ({ const Value t126146[] = {global(NM(305), SITE(79237))}; invoke(t126145, NM(16), SITE(79238), t126146, uint32_t(1)); }); });
}
// rear 28067
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58906 = c[0]; 
(void)({ const Value t126705[] = {P15_58906, glue({TX(8960)})}; call(G.draw_786, undefined, t126705, uint32_t(2)); });
{ double y_58907 = 47.0;
for (; (y_58907 < 64.0); (void)(y_58907 = (y_58907 + 1.9))) {
(void)({ const Value t126707 = P15_58906; ({ const Value t126708[] = {glue({TX(8961), ({ const Value t126709[] = {Value(y_58907)}; call(G.R2_778, undefined, t126709, uint32_t(1)); }), TX(8962), ({ const Value t126710[] = {Value((y_58907 + 0.9))}; call(G.R2_778, undefined, t126710, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126707, NM(128), SITE(79465), t126708, uint32_t(4)); }); });
} }
for (Walk t126711(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126711.next();) { const Value t126712 = listOf(t126711.now()); Value x_58908 = element(t126712, 0.0); Value y_58909 = element(t126712, 1.0);
{
(void)({ const Value t126713 = P15_58906; ({ const Value t126714[] = {({ const Value t126715[] = {x_58908, y_58909, Value(3.5)}; call(G.ov4_741, undefined, t126715, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126713, NM(129), SITE(79466), t126714, uint32_t(2)); }); });
(void)({ const Value t126716 = P15_58906; ({ const Value t126717[] = {({ const Value t126718[] = {x_58908, y_58909, Value(3.5)}; call(G.ov4_741, undefined, t126718, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126716, NM(128), SITE(79467), t126717, uint32_t(4)); }); });
(void)({ const Value t126719 = P15_58906; ({ const Value t126720[] = {({ const Value t126721[] = {x_58908, y_58909, Value(3.1)}; call(G.ov4_741, undefined, t126721, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126719, NM(128), SITE(79468), t126720, uint32_t(4)); }); });
(void)({ const Value t126722 = P15_58906; ({ const Value t126723[] = {({ const Value t126724[] = {x_58908, y_58909, Value(2.7)}; call(G.ov4_741, undefined, t126724, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126722, NM(129), SITE(79469), t126723, uint32_t(2)); }); });
}
}
(void)({ const Value t126725[] = {P15_58906, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126725, uint32_t(4)); });
(void)({ const Value t126726[] = {P15_58906, glue({TX(8963)})}; call(G.draw_786, undefined, t126726, uint32_t(2)); });
(void)({ const Value t126727 = P15_58906; ({ const Value t126728[] = {TX(8964), Value(0.8), TX(92), Value(0.12)}; invoke(t126727, NM(128), SITE(79470), t126728, uint32_t(4)); }); });
(void)({ const Value t126729[] = {P15_58906, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126729, uint32_t(5)); });
return undefined;
}
// bonnet 29502
Value w8907(const Call& c) { (void)c;     Value P15_59250 = c[0]; 
Value N8_59251 = TX(9454);
(void)({ const Value t128991 = P15_59250; ({ const Value t128992[] = {N8_59251, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128991, NM(127), SITE(80368), t128992, uint32_t(4)); }); });
(void)({ const Value t128993 = P15_59250; ({ const Value t128994[] = {TX(9455), Value(0.4), TX(123), Value(0.6)}; invoke(t128993, NM(117), SITE(80369), t128994, uint32_t(4)); }); });
(void)({ const Value t128995 = P15_59250; ({ const Value t128996[] = {TX(9456)}; invoke(t128995, NM(116), SITE(80370), t128996, uint32_t(1)); }); });
(void)({ const Value t128997 = P15_59250; ({ const Value t128998[] = {TX(9456), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t128997, NM(127), SITE(80371), t128998, uint32_t(4)); }); });
return undefined;
}
// box11 30577
Value f8968(double x02_59564, double x12_59565, double y02_59566, double y12_59567, Value P15_59559) { Globals& G = *now_; 
return ({ const Value t130930 = P15_59559; ({ const Value t130931[] = {({ const Value t130932[] = {Value(x02_59564), Value(y02_59566), Value((x12_59565 - x02_59564)), Value((y12_59567 - y02_59566)), Value(0.6)}; call(G.rr_837, undefined, t130932, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130930, NM(117), SITE(81111), t130931, uint32_t(4)); }); });
}
// dash 30911
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59647 = c[0]; 
(void)({ const Value t131452 = P15_59647; ({ const Value t131453[] = {TX(9924), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t131452, NM(116), SITE(81320), t131453, uint32_t(2)); }); });
Value s2_59648 = TX(9925);
(void)({ const Value t131454 = P15_59647; ({ const Value t131455[] = {s2_59648, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131454, NM(116), SITE(81321), t131455, uint32_t(2)); }); });
(void)({ const Value t131456 = P15_59647; ({ const Value t131457[] = {s2_59648, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t131456, NM(127), SITE(81322), t131457, uint32_t(4)); }); });
(void)({ const Value t131458 = P15_59647; ({ const Value t131459[] = {TX(9926), Value(0.5), TX(70), Value(0.9)}; invoke(t131458, NM(117), SITE(81323), t131459, uint32_t(4)); }); });
(void)({ const Value t131460 = P15_59647; ({ const Value t131461[] = {({ const Value t131462[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_837, undefined, t131462, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t131460, NM(116), SITE(81324), t131461, uint32_t(2)); }); });
{ double x_59651 = (-64.0);
for (; (x_59651 < (-33.0)); (void)(x_59651 = (x_59651 + 1.6))) {
(void)({ const Value t131464 = P15_59647; ({ const Value t131465[] = {glue({TX(89), Value(x_59651), TX(9927), Value(x_59651), TX(9928)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t131464, NM(117), SITE(81325), t131465, uint32_t(4)); }); });
} }
(void)({ const Value t131466 = P15_59647; ({ const Value t131467[] = {({ const Value t131468[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_837, undefined, t131468, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t131466, NM(116), SITE(81326), t131467, uint32_t(2)); }); });
{ double y_59652 = (-37.0);
for (; (y_59652 < (-30.6)); (void)(y_59652 = (y_59652 + 1.5))) {
(void)({ const Value t131470 = P15_59647; ({ const Value t131471[] = {glue({TX(9558), Value(y_59652), TX(9834), Value(y_59652)}), Value(0.35), TX(70), Value(0.8)}; invoke(t131470, NM(117), SITE(81327), t131471, uint32_t(4)); }); });
} }
(void)({ const Value t131472 = P15_59647; ({ const Value t131473[] = {({ const Value t131474[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131474, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t131472, NM(116), SITE(81328), t131473, uint32_t(2)); }); });
(void)({ const Value t131475 = P15_59647; ({ const Value t131476[] = {({ const Value t131477[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131477, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131475, NM(127), SITE(81329), t131476, uint32_t(4)); }); });
(void)({ const Value t131478 = P15_59647; ({ const Value t131479[] = {({ const Value t131480[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131480, uint32_t(5)); }), TX(70)}; invoke(t131478, NM(116), SITE(81330), t131479, uint32_t(2)); }); });
Value t_59649 = TX(9929);
(void)({ const Value t131481 = P15_59647; ({ const Value t131482[] = {t_59649, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131481, NM(116), SITE(81331), t131482, uint32_t(2)); }); });
(void)({ const Value t131483 = P15_59647; ({ const Value t131484[] = {t_59649, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131483, NM(117), SITE(81332), t131484, uint32_t(4)); }); });
Value f3_59650 = TX(9930);
(void)({ const Value t131485 = P15_59647; ({ const Value t131486[] = {f3_59650, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t131485, NM(116), SITE(81333), t131486, uint32_t(2)); }); });
(void)({ const Value t131487 = P15_59647; ({ const Value t131488[] = {f3_59650, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t131487, NM(127), SITE(81334), t131488, uint32_t(4)); }); });
(void)({ const Value t131489 = P15_59647; ({ const Value t131490[] = {f3_59650, Value(0.7), TX(152), Value(0.9)}; invoke(t131489, NM(117), SITE(81335), t131490, uint32_t(4)); }); });
(void)({ const Value t131491 = P15_59647; ({ const Value t131492[] = {({ const Value t131493[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_837, undefined, t131493, uint32_t(5)); }), TX(70)}; invoke(t131491, NM(116), SITE(81336), t131492, uint32_t(2)); }); });
for (Walk t131494(listed({Value(16.6), Value(18.6)})); t131494.next();) { Value x_59653 = t131494.now();
(void)({ const Value t131495 = P15_59647; ({ const Value t131496[] = {({ const Value t131497[] = {x_59653, Value((-27.6)), Value(0.7)}; call(G.el_838, undefined, t131497, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t131495, NM(116), SITE(81337), t131496, uint32_t(2)); }); });
}
for (Walk t131498(listed({Value((-33.0)), Value((-36.8))})); t131498.next();) { Value y_59654 = t131498.now();
{
(void)({ const Value t131499 = P15_59647; ({ const Value t131500[] = {({ const Value t131501[] = {Value(15.9), y_59654, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_837, undefined, t131501, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131499, NM(116), SITE(81338), t131500, uint32_t(2)); }); });
(void)({ const Value t131502 = P15_59647; ({ const Value t131503[] = {({ const Value t131504[] = {Value(16.8), add(y_59654, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_837, undefined, t131504, uint32_t(5)); }), TX(152)}; invoke(t131502, NM(116), SITE(81339), t131503, uint32_t(2)); }); });
}
}
(void)({ const Value t131505 = P15_59647; ({ const Value t131506[] = {({ const Value t131507[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_838, undefined, t131507, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t131505, NM(116), SITE(81340), t131506, uint32_t(2)); }); });
(void)({ const Value t131508 = P15_59647; ({ const Value t131509[] = {TX(9931), Value(1.2), TX(128), Value(1.0)}; invoke(t131508, NM(117), SITE(81341), t131509, uint32_t(4)); }); });
(void)({ const Value t131510 = P15_59647; ({ const Value t131511[] = {({ const Value t131512[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_838, undefined, t131512, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t131510, NM(116), SITE(81342), t131511, uint32_t(2)); }); });
(void)({ const Value t131513 = P15_59647; ({ const Value t131514[] = {({ const Value t131515[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_838, undefined, t131515, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t131513, NM(116), SITE(81343), t131514, uint32_t(3)); }); });
(void)({ const Value t131516[] = {P15_59647, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror2_850, undefined, t131516, uint32_t(5)); });
return undefined;
}
// rocker 31562
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59811 = c[0]; Value x_59812 = c[1]; Value y_59813 = c[2]; Value t132497 = c[3]; if (t132497.undef()) t132497 = Value(2.6); Value w_59814 = t132497; Value t132498 = c[4]; if (t132498.undef()) t132498 = Value(4.2); Value h4_59815 = t132498; Value t132499 = c[5]; if (t132499.undef()) t132499 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59816 = t132499; 
(void)({ const Value t132500 = P15_59811; ({ const Value t132501[] = {({ const Value t132502[] = {x_59812, y_59813, w_59814, h4_59815, Value(0.3)}; call(G.box5_806, undefined, t132502, uint32_t(5)); }), TX(70)}; invoke(t132500, NM(116), SITE(81735), t132501, uint32_t(2)); }); });
(void)({ const Value t132503 = P15_59811; ({ const Value t132504[] = {({ const Value t132505[] = {x_59812, y_59813, w_59814, h4_59815, Value(0.3)}; call(G.box5_806, undefined, t132505, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132503, NM(117), SITE(81736), t132504, uint32_t(4)); }); });
(void)({ const Value t132506 = P15_59811; ({ const Value t132507[] = {({ const Value t132508[] = {x_59812, y_59813, Value((num(w_59814) - 0.9)), Value((num(h4_59815) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132508, uint32_t(5)); }), Value((num(y_59813) - (num(h4_59815) / 2.0))), add(y_59813, Value((num(h4_59815) / 2.0))), listed({listed({Value(0.0), face7_59816, Value(0.5)}), listed({Value(0.5), face7_59816}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132506, NM(127), SITE(81737), t132507, uint32_t(4)); }); });
return undefined;
}
// draw 32911
Value w9054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60215 = c[0]; 
(void)({ const Value t134848 = P15_60215; ({ const Value t134849[] = {({ const Value t134850[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134850, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134848, NM(117), SITE(82661), t134849, uint32_t(4)); }); });
(void)({ const Value t134851 = P15_60215; ({ const Value t134852[] = {({ const Value t134853[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134853, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134851, NM(117), SITE(82662), t134852, uint32_t(4)); }); });
(void)({ const Value t134854 = P15_60215; ({ const Value t134855[] = {({ const Value t134856[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134856, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134854, NM(117), SITE(82663), t134855, uint32_t(4)); }); });
{ double i_60216 = 0.0;
for (; (i_60216 < 52.0); (i_60216 = (i_60216 + 1.0))) {
{
double a2_60217 = (i_60216 * 0.1208);
(void)({ const Value t134858 = P15_60215; ({ const Value t134859[] = {glue({TX(89), ({ const Value t134860 = Value((14.9 * std::cos(a2_60217))); ({ const Value t134861[] = {Value(2.0)}; invoke(t134860, NM(437), SITE(82664), t134861, uint32_t(1)); }); }), TX(1), ({ const Value t134862 = Value((14.9 * std::sin(a2_60217))); ({ const Value t134863[] = {Value(2.0)}; invoke(t134862, NM(437), SITE(82665), t134863, uint32_t(1)); }); }), TX(69), ({ const Value t134864 = Value((15.5 * std::cos(a2_60217))); ({ const Value t134865[] = {Value(2.0)}; invoke(t134864, NM(437), SITE(82666), t134865, uint32_t(1)); }); }), TX(1), ({ const Value t134866 = Value((15.5 * std::sin(a2_60217))); ({ const Value t134867[] = {Value(2.0)}; invoke(t134866, NM(437), SITE(82667), t134867, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134858, NM(117), SITE(82668), t134859, uint32_t(4)); }); });
}
} }
for (Walk t134868(listed({Value(4.0), Value(176.0), Value(270.0)})); t134868.next();) { Value a2_60218 = t134868.now();
{
double c2_60219 = std::cos(((num(a2_60218) * M_PI) / 180.0)); double s2_60220 = std::sin(((num(a2_60218) * M_PI) / 180.0)); Value S44_60222 = glue({TX(89), f9055(4.0, 3.4, c2_60219, s2_60220), TX(69), f9055(10.0, 2.3, c2_60219, s2_60220), TX(69), f9055(15.0, 2.8, c2_60219, s2_60220), TX(69), f9055(15.0, (-2.8), c2_60219, s2_60220), TX(69), f9055(10.0, (-2.3), c2_60219, s2_60220), TX(69), f9055(4.0, (-3.4), c2_60219, s2_60220), TX(91)});
(void)({ const Value t134869 = P15_60215; ({ const Value t134870[] = {S44_60222, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134869, NM(116), SITE(82669), t134870, uint32_t(2)); }); });
(void)({ const Value t134871 = P15_60215; ({ const Value t134872[] = {S44_60222, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134871, NM(117), SITE(82670), t134872, uint32_t(4)); }); });
(void)({ const Value t134873 = P15_60215; ({ const Value t134874[] = {glue({TX(89), f9055(8.0, 1.0, c2_60219, s2_60220), TX(69), f9055(13.4, 1.3, c2_60219, s2_60220), TX(69), f9055(13.4, (-1.3), c2_60219, s2_60220), TX(69), f9055(8.0, (-1.0), c2_60219, s2_60220), TX(91)}), TX(70)}; invoke(t134873, NM(116), SITE(82671), t134874, uint32_t(2)); }); });
}
}
(void)({ const Value t134875 = P15_60215; ({ const Value t134876[] = {({ const Value t134877[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134877, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134875, NM(116), SITE(82672), t134876, uint32_t(2)); }); });
(void)({ const Value t134878 = P15_60215; ({ const Value t134879[] = {({ const Value t134880[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134880, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134878, NM(127), SITE(82673), t134879, uint32_t(4)); }); });
(void)({ const Value t134881 = P15_60215; ({ const Value t134882[] = {({ const Value t134883[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134883, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134881, NM(117), SITE(82674), t134882, uint32_t(4)); }); });
(void)({ const Value t134884 = P15_60215; ({ const Value t134885[] = {({ const Value t134886[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134886, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134884, NM(116), SITE(82675), t134885, uint32_t(2)); }); });
(void)({ const Value t134887 = P15_60215; ({ const Value t134888[] = {({ const Value t134889[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134889, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134887, NM(117), SITE(82676), t134888, uint32_t(4)); }); });
return undefined;
}
// p 32920
Value f9055(double r4_60223, double t_60224, double c2_60219, double s2_60220) { 
return glue({({ const Value t134890 = Value(((r4_60223 * c2_60219) - (t_60224 * s2_60220))); ({ const Value t134891[] = {Value(2.0)}; invoke(t134890, NM(437), SITE(82677), t134891, uint32_t(1)); }); }), TX(1), ({ const Value t134892 = Value(((r4_60223 * s2_60220) + (t_60224 * c2_60219))); ({ const Value t134893[] = {Value(2.0)}; invoke(t134892, NM(437), SITE(82678), t134893, uint32_t(1)); }); })});
}
// door 35982
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61455 = c[0]; 
(void)({ const Value t140488 = D11_61455; ({ const Value t140489[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140488, NM(117), SITE(84597), t140489, uint32_t(4)); }); });
Value I2_61456 = TX(11359);
(void)({ const Value t140490 = D11_61455; ({ const Value t140491[] = {I2_61456, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140490, NM(116), SITE(84598), t140491, uint32_t(2)); }); });
(void)({ const Value t140492 = D11_61455; ({ const Value t140493[] = {I2_61456, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140492, NM(127), SITE(84599), t140493, uint32_t(2)); }); });
(void)({ const Value t140494 = D11_61455; ({ const Value t140495[] = {I2_61456, Value(0.4), TX(70), Value(0.7)}; invoke(t140494, NM(48), SITE(84600), t140495, uint32_t(4)); }); });
(void)({ const Value t140496 = D11_61455; ({ const Value t140497[] = {({ const Value t140498 = D11_61455; ({ const Value t140499[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140498, NM(488), SITE(84601), t140499, uint32_t(5)); }); }), TX(70)}; invoke(t140496, NM(116), SITE(84602), t140497, uint32_t(2)); }); });
(void)({ const Value t140500 = D11_61455; ({ const Value t140501[] = {({ const Value t140502 = D11_61455; ({ const Value t140503[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140502, NM(488), SITE(84603), t140503, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140500, NM(116), SITE(84604), t140501, uint32_t(4)); }); });
(void)({ const Value t140504 = D11_61455; ({ const Value t140505[] = {TX(11360), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140504, NM(116), SITE(84605), t140505, uint32_t(4)); }); });
(void)({ const Value t140506 = D11_61455; ({ const Value t140507[] = {TX(11361), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140506, NM(117), SITE(84606), t140507, uint32_t(5)); }); });
(void)({ const Value t140508 = D11_61455; ({ const Value t140509[] = {({ const Value t140510 = D11_61455; ({ const Value t140511[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140510, NM(488), SITE(84607), t140511, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140508, NM(116), SITE(84608), t140509, uint32_t(4)); }); });
(void)({ const Value t140512[] = {D11_61455, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140512, uint32_t(4)); });
return undefined;
}
// door 36842
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61622 = c[0]; 
(void)({ const Value t141549 = D11_61622; ({ const Value t141550[] = {({ const Value t141551 = D11_61622; ({ const Value t141552[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141551, NM(15), SITE(85098), t141552, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141549, NM(116), SITE(85099), t141550, uint32_t(4)); }); });
(void)({ const Value t141553 = D11_61622; ({ const Value t141554[] = {({ const Value t141555 = D11_61622; ({ const Value t141556[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141555, NM(15), SITE(85100), t141556, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141553, NM(127), SITE(85101), t141554, uint32_t(3)); }); });
(void)({ const Value t141557 = D11_61622; ({ const Value t141558[] = {({ const Value t141559 = D11_61622; ({ const Value t141560[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141559, NM(15), SITE(85102), t141560, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141557, NM(116), SITE(85103), t141558, uint32_t(4)); }); });
for (Walk t141561(listed({Value(8.8), Value(10.6), Value(12.4)})); t141561.next();) { Value h4_61623 = t141561.now();
(void)({ const Value t141562 = D11_61622; ({ const Value t141563[] = {listed({listed({Value(6.4), h4_61623}), listed({Value(13.6), h4_61623})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141562, NM(117), SITE(85104), t141563, uint32_t(5)); }); });
}
(void)({ const Value t141564 = D11_61622; ({ const Value t141565[] = {({ const Value t141566 = D11_61622; ({ const Value t141567[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141566, NM(15), SITE(85105), t141567, uint32_t(4)); }); }), TX(152)}; invoke(t141564, NM(116), SITE(85106), t141565, uint32_t(2)); }); });
(void)({ const Value t141568 = D11_61622; ({ const Value t141569[] = {({ const Value t141570 = D11_61622; ({ const Value t141571[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141570, NM(15), SITE(85107), t141571, uint32_t(4)); }); }), TX(70)}; invoke(t141568, NM(116), SITE(85108), t141569, uint32_t(2)); }); });
(void)({ const Value t141572 = D11_61622; ({ const Value t141573[] = {({ const Value t141574 = D11_61622; ({ const Value t141575[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141574, NM(488), SITE(85109), t141575, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141572, NM(116), SITE(85110), t141573, uint32_t(4)); }); });
(void)({ const Value t141576 = D11_61622; ({ const Value t141577[] = {TX(11513), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141576, NM(116), SITE(85111), t141577, uint32_t(4)); }); });
(void)({ const Value t141578 = D11_61622; ({ const Value t141579[] = {TX(11514), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141578, NM(117), SITE(85112), t141579, uint32_t(5)); }); });
(void)({ const Value t141580 = D11_61622; ({ const Value t141581[] = {({ const Value t141582 = D11_61622; ({ const Value t141583[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141582, NM(488), SITE(85113), t141583, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141580, NM(116), SITE(85114), t141581, uint32_t(4)); }); });
(void)({ const Value t141584 = D11_61622; ({ const Value t141585[] = {TX(11515), Value(0.4), TX(70), Value(0.6)}; invoke(t141584, NM(117), SITE(85115), t141585, uint32_t(4)); }); });
(void)({ const Value t141586[] = {D11_61622, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141586, uint32_t(4)); });
return undefined;
}
// function 37732
Value w9393(const Call& c) { (void)c;   const Value f3_61857 = c.fn->held_()[0];  Value i_61859 = c[0]; 
return ({ const Value t142424[] = {({ const Value t142425 = f3_61857; ({ const Value t142426[] = {i_61859, add(i_61859, Value(2.0))}; invoke(t142425, NM(74), SITE(85612), t142426, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85611)), undefined, t142424, uint32_t(2)); });
}
// hush 37739
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61860 = c[0]; 
Value was_61861 = G.quiet2_1010;
(void)(G.quiet2_1010 = Value(true));
{ Finally fin_142427([&] {
(void)(G.quiet2_1010 = was_61861);
});
{
(void)call(f3_61860, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// still3 37748
Value w9395(const Call& c) { Globals& G = *now_; (void)c;     Value v_61862 = c[0]; 
Value was_61863 = G.quiet2_1010;
(void)(G.quiet2_1010 = v_61862);
return was_61863;
}
// row 38580
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61977 = c[0]; 
bool was_61978 = G.up_1072;
(void)(G.up_1072 = true);
(void)({ const Value t142588 = global(NM(539), SITE(85717)); ({ const Value t142589[] = {Value(true)}; invoke(t142588, NM(145), SITE(85718), t142589, uint32_t(1)); }); });
{ Finally fin_142590([&] {
(void)(G.up_1072 = was_61978);
(void)({ const Value t142591 = global(NM(539), SITE(85719)); ({ const Value t142592[] = {Value(was_61978)}; invoke(t142591, NM(145), SITE(85720), t142592, uint32_t(1)); }); });
});
{
return call(f3_61977, undefined, nullptr, uint32_t(0));
}
}
}
// function 39625
Value w9500(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62417 = c.fn->held_()[0]; const Value b_62418 = c.fn->held_()[1]; const Value go4_62411 = c.fn->held_()[2];  Value q2_62421 = c[0]; 
return ({ const Value t143614[] = {element(a2_62417, q2_62421), element(b_62418, q2_62421), go4_62411}; call(G.mix3_265, undefined, t143614, uint32_t(3)); });
}
// florida 41142
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value i_63159 = c[0]; 
return (equal(get(i_63159, NM(256), SITE(87582)), TX(525)) ? TX(2) : ({ const Value t145370 = ({ const Value t145369[] = {i_63159, listed({listed({TX(11665), G.BAIT_1236}), listed({TX(526), G.SEA_1237})})}; call(G.second3_1240, undefined, t145369, uint32_t(2)); }); truthy(t145370) ? t145370 : TX(2); }));
}
// roof 41357
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63330 = c[0]; Value i_63331 = c[1]; Value B14_63332 = c[2]; Value T6_63333 = c[3]; Value box11_63334 = c[4]; 
Value W9_63335 = G.FLYING_1227; Value P15_63336 = get(T6_63333, NM(887), SITE(87859)); Value l_63337 = ({ const Value t145815 = ({ Arr* t145810 = array(2); spread(t145810, ({ const Value t145813 = ({ const Value t145812 = ({ const Value t145811 = get(W9_63335, NM(68), SITE(87860)); invoke(t145811, NM(74), SITE(87861), nullptr, uint32_t(0)); }); invoke(t145812, NM(59), SITE(87862), nullptr, uint32_t(0)); }); ({ const Value t145814[] = {Value(function(w9709, "", 1, {}, 2))}; invoke(t145813, NM(16), SITE(87863), t145814, uint32_t(1)); }); })); spread(t145810, get(W9_63335, NM(68), SITE(87864))); Value{t145810}; }); ({ const Value t145816[] = {Value(function(w9710, "", 1, {box11_63334, W9_63335}, 2))}; invoke(t145815, NM(16), SITE(87865), t145816, uint32_t(1)); }); }); Value N8_63338 = lengthOf(l_63337, SITE(87866)); const Value t145817 = K2_63330; needObject(t145817); Value c2_63339 = get(t145817, NM(186), SITE(87867));

(void)f9711(1.0, ({ const Value t145818[] = {K2_63330, P15_63336, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1271, undefined, t145818, uint32_t(3)); }), c2_63339, l_63337);
if (({ Value t145819 = element(element(l_63337, 5.0), 2.0); less(t145819, element(element(l_63337, 0.0), 2.0), 1); })) {
(void)f9711(2.0, ({ const Value t145820 = K2_63330; ({ const Value t145821[] = {({ const Value t145822[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63336, undefined, t145822, uint32_t(1)); })}; invoke(t145820, NM(479), SITE(87868), t145821, uint32_t(1)); }); }), c2_63339, l_63337);
}
(void)f9713(1.0, 2.0, ({ const Value t145823 = K2_63330; ({ const Value t145824[] = {({ const Value t145825[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63336, undefined, t145825, uint32_t(1)); })}; invoke(t145823, NM(479), SITE(87869), t145824, uint32_t(1)); }); }), c2_63339, N8_63338, l_63337);
(void)f9713(3.0, 4.0, ({ const Value t145826[] = {K2_63330, T6_63333, get(T6_63333, NM(1089), SITE(87870)), Value(0.95)}; call(G.glow_1269, undefined, t145826, uint32_t(4)); }), c2_63339, N8_63338, l_63337);
Value y02_63342 = ({ const Value t145827 = W9_63335; ({ const Value t145828[] = {Value(7.2)}; invoke(t145827, NM(140), SITE(87871), t145828, uint32_t(1)); }); });
if (less(get(get(K2_63330, NM(207), SITE(87872)), NM(65), SITE(87873)), Value(0.3), 0)) {
(void)({ const Value t145829[] = {B14_63332, TX(523), Value(0.0), add(add(y02_63342, get(W9_63335, NM(174), SITE(87874))), Value(0.06)), Value(0.78), ({ const Value t145830 = K2_63330; ({ const Value t145831[] = {({ const Value t145832[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63336, undefined, t145832, uint32_t(1)); })}; invoke(t145830, NM(479), SITE(87875), t145831, uint32_t(1)); }); })}; call(G.edged_1260, undefined, t145829, uint32_t(6)); });
}
(void)({ const Value t145833[] = {K2_63330, B14_63332, T6_63333, TX(523), Value(0.0), add(add(y02_63342, get(W9_63335, NM(174), SITE(87876))), Value(0.06)), Value(0.78), ({ const Value t145834 = get(T6_63333, NM(1089), SITE(87877)); ({ const Value t145835[] = {Value(function(w9714, "", 1, {}, 2))}; invoke(t145834, NM(16), SITE(87878), t145835, uint32_t(1)); }); })}; call(G.word_1268, undefined, t145833, uint32_t(8)); });
for (Walk t145836(listed({Value((-2.4)), Value(2.4)})); t145836.next();) { Value x_63359 = t145836.now();
(void)({ const Value t145837 = B14_63332; ({ const Value t145838[] = {x_63359, add(y02_63342, get(W9_63335, NM(174), SITE(87879))), Value(0.05), Value(0.3), ({ const Value t145839[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63336, undefined, t145839, uint32_t(1)); }), Value(false)}; invoke(t145837, NM(120), SITE(87880), t145838, uint32_t(6)); }); });
}
return undefined;
}
// function 42030
Value w9780(const Call& c) { (void)c;   const Value c2_63636 = c.fn->held_()[0]; const Value X_63640 = c.fn->held_()[1]; const Value m3_63639 = c.fn->held_()[2]; const Value y_63641 = c.fn->held_()[3];  const Value t146697 = listOf(c[0]); Value a2_63653 = element(t146697, 0.0); Value b_63654 = element(t146697, 1.0); Value e_63655 = c[1]; 
return ({ const Value t146698 = c2_63636; const Value t146699 = element(t146698, (truthy(e_63655) ? TX(257) : TX(258))); ({ const Value t146700[] = {add(X_63640, Value((num(a2_63653) * num(m3_63639)))), Value((num(y_63641) - (num(b_63654) * num(m3_63639))))}; call(t146699, t146698, t146700, uint32_t(2)); }); });
}
// sawmill 42247
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63820 = c[0]; Value i_63821 = c[1]; Value T6_63822 = c[2]; 
const Value t147079 = K2_63820; needObject(t147079); Value c2_63823 = get(t147079, NM(186), SITE(88668)); const Value t147080 = T6_63822; needObject(t147080); Value m3_63824 = get(t147080, NM(302), SITE(88669)); Value X_63825 = get(t147080, NM(481), SITE(88670)); Value y_63826 = get(t147080, NM(8), SITE(88671)); Value mat5_63827 = get(t147080, NM(484), SITE(88672));
(void)({ const Value t147081 = get(T6_63822, NM(49), SITE(88673)); set(c2_63823, NM(289), t147081, SITE(88674)); t147081; });
(void)({ const double t147082 = 0.8; set(c2_63823, NM(290), Value(t147082), SITE(88675)); t147082; });
(void)({ const Value t147083 = c2_63823; invoke(t147083, NM(119), SITE(88676), nullptr, uint32_t(0)); });
(void)({ const Value t147084 = c2_63823; ({ const Value t147085[] = {X_63825, Value((num(y_63826) - (5.0 * num(m3_63824)))), Value((24.0 * num(m3_63824))), Value((5.4 * num(m3_63824)))}; invoke(t147084, NM(120), SITE(88677), t147085, uint32_t(4)); }); });
(void)({ const Value t147087 = ({ const Value t147086[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_63827, undefined, t147086, uint32_t(1)); }); set(c2_63823, NM(27), t147087, SITE(88678)); t147087; });
(void)({ const Value t147088 = c2_63823; invoke(t147088, NM(204), SITE(88679), nullptr, uint32_t(0)); });
(void)({ const Value t147089 = c2_63823; invoke(t147089, NM(291), SITE(88680), nullptr, uint32_t(0)); });
(void)({ const Value t147090 = c2_63823; invoke(t147090, NM(119), SITE(88681), nullptr, uint32_t(0)); });
(void)({ const Value t147091 = c2_63823; ({ const Value t147092[] = {Value((num(X_63825) - num(m3_63824))), Value((num(y_63826) - (4.8 * num(m3_63824))))}; invoke(t147091, NM(326), SITE(88682), t147092, uint32_t(2)); }); });
(void)({ const Value t147093 = c2_63823; ({ const Value t147094[] = {add(X_63825, Value((2.0 * num(m3_63824)))), Value((num(y_63826) - (8.4 * num(m3_63824))))}; invoke(t147093, NM(276), SITE(88683), t147094, uint32_t(2)); }); });
(void)({ const Value t147095 = c2_63823; ({ const Value t147096[] = {add(X_63825, Value((22.0 * num(m3_63824)))), Value((num(y_63826) - (8.4 * num(m3_63824))))}; invoke(t147095, NM(276), SITE(88684), t147096, uint32_t(2)); }); });
(void)({ const Value t147097 = c2_63823; ({ const Value t147098[] = {add(X_63825, Value((25.0 * num(m3_63824)))), Value((num(y_63826) - (4.8 * num(m3_63824))))}; invoke(t147097, NM(276), SITE(88685), t147098, uint32_t(2)); }); });
(void)({ const Value t147099 = c2_63823; invoke(t147099, NM(277), SITE(88686), nullptr, uint32_t(0)); });
(void)({ const Value t147102 = (less(get(K2_63820, NM(559), SITE(88687)), Value(0.3), 1) ? ({ const Value t147100[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63827, undefined, t147100, uint32_t(1)); }) : ({ const Value t147101[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_63827, undefined, t147101, uint32_t(1)); })); set(c2_63823, NM(27), t147102, SITE(88688)); t147102; });
(void)({ const Value t147103 = c2_63823; invoke(t147103, NM(204), SITE(88689), nullptr, uint32_t(0)); });
(void)({ const Value t147104 = c2_63823; invoke(t147104, NM(291), SITE(88690), nullptr, uint32_t(0)); });
(void)({ const Value t147106 = ({ const Value t147105[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_63827, undefined, t147105, uint32_t(1)); }); set(c2_63823, NM(27), t147106, SITE(88691)); t147106; });
(void)({ const Value t147107 = c2_63823; ({ const Value t147108[] = {add(X_63825, Value((3.0 * num(m3_63824)))), Value((num(y_63826) - (3.8 * num(m3_63824)))), Value((9.0 * num(m3_63824))), Value((4.0 * num(m3_63824)))}; invoke(t147107, NM(46), SITE(88692), t147108, uint32_t(4)); }); });
for (Walk t147109(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t147109.next();) { const Value t147110 = listOf(t147109.now()); Value a2_63828 = element(t147110, 0.0); Value n3_63829 = element(t147110, 1.0);
{ double b_63830 = 0.0;
for (; (b_63830 < 4.0); (b_63830 = (b_63830 + 1.0))) {
{ double e_63831 = 0.0;
for (; ({ double t147113 = e_63831; (t147113 < (num(n3_63829) - b_63830)); }); (e_63831 = (e_63831 + 1.0))) {
{
(void)({ const Value t147114 = c2_63823; invoke(t147114, NM(119), SITE(88693), nullptr, uint32_t(0)); });
(void)({ const Value t147115 = c2_63823; ({ const Value t147116[] = {add(X_63825, Value((num(add(a2_63828, Value((({ double t147117 = e_63831; (t147117 + (b_63830 / 2.0)); }) * 1.05)))) * num(m3_63824)))), Value((num(y_63826) - ((0.5 + (b_63830 * 0.9)) * num(m3_63824)))), Value((0.5 * num(m3_63824))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147115, NM(275), SITE(88694), t147116, uint32_t(5)); }); });
(void)({ const Value t147120 = ({ const Value t147118[] = {(truthy(double(i32(({ double t147119 = e_63831; (t147119 + b_63830); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_63827, undefined, t147118, uint32_t(1)); }); set(c2_63823, NM(27), t147120, SITE(88695)); t147120; });
(void)({ const Value t147121 = c2_63823; invoke(t147121, NM(204), SITE(88696), nullptr, uint32_t(0)); });
(void)({ const Value t147122 = c2_63823; invoke(t147122, NM(291), SITE(88697), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// stadel 42752
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64015 = c[0]; Value q2_64016 = c[1]; Value T6_64017 = c[2]; 
Value w_64018 = ({ const Value t147638[] = {K2_64015, get(T6_64017, NM(7), SITE(89079)), get(T6_64017, NM(8), SITE(89080)), get(T6_64017, NM(302), SITE(89081)), get(q2_64016, NM(532), SITE(89082)), Value(function(w9840, "", 1, {T6_64017}, 2))}; call(G.hut_1293, undefined, t147638, uint32_t(6)); });
(void)({ const Value t147639 = T6_64017; ({ const Value t147640[] = {({ Value t147642 = get(T6_64017, NM(7), SITE(89083)); add(t147642, Value(({ double t147641 = (num(w_64018) / 2.0); (t147641 * num(get(T6_64017, NM(302), SITE(89084)))); }))); }), get(T6_64017, NM(8), SITE(89085)), Value((num(w_64018) * 0.55))}; invoke(t147639, NM(239), SITE(89086), t147640, uint32_t(3)); }); });
return undefined;
}
// kindOf3 43546
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value name_64342 = c[0]; Value t148889 = c[1]; if (t148889.undef()) t148889 = Value(0.0); Value seed2_64343 = t148889; 
return ({ const Value t148897 = ({ Value t148891; t148891 = ({ const Value t148894 = ({ const Value t148892 = G.KIND5_1310; ({ const Value t148893[] = {Value(function(w9877, "", 1, {name_64342}, 2))}; invoke(t148892, NM(208), SITE(90053), t148893, uint32_t(1)); }); }); if (t148894.none()) goto L148890; element(t148894, 1.0); }); L148890: t148891; }); truthy(t148897) ? t148897 : ({ Value t148896 = G.ALL2_1311; element(t148896, double(i32((num(({ const Value t148895[] = {seed2_64343, Value(71.0)}; call(G.hash_268, undefined, t148895, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// bavfarm 44164
Value w9912(const Call& c) { (void)c;     Value K2_64647 = c[0]; Value i_64648 = c[1]; Value T6_64649 = c[2]; 
Value P15_64650 = f419(K2_64647, T6_64649, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149730 = T6_64649; ({ const Value t149731[] = {Value(1.0)}; invoke(t149730, NM(61), SITE(90558), t149731, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_64651 = ({ Value t149734 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t149734, double(i32((num(({ const Value t149732 = T6_64649; ({ const Value t149733[] = {Value(2.0)}; invoke(t149732, NM(61), SITE(90559), t149733, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_64652 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t149735 = P15_64650; ({ const Value t149736[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_64652, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t149735, NM(282), SITE(90560), t149736, uint32_t(9)); }); });
(void)({ const Value t149737 = P15_64650; ({ const Value t149738[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_64651}; invoke(t149737, NM(488), SITE(90561), t149738, uint32_t(5)); }); });
(void)({ const Value t149739 = P15_64650; ({ const Value t149740[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t149739, NM(488), SITE(90562), t149740, uint32_t(5)); }); });
(void)({ const Value t149741 = P15_64650; ({ const Value t149742[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_64652}; invoke(t149741, NM(487), SITE(90563), t149742, uint32_t(2)); }); });
(void)({ const Value t149743 = P15_64650; ({ const Value t149744[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_64651}; invoke(t149743, NM(487), SITE(90564), t149744, uint32_t(2)); }); });
(void)({ const Value t149745 = P15_64650; ({ const Value t149746[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_64648, NM(516), SITE(90565)), made(SHAPE(67), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t149745, NM(495), SITE(90566), t149746, uint32_t(10)); }); });
(void)({ const Value t149747 = P15_64650; ({ const Value t149748[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_64651}; invoke(t149747, NM(488), SITE(90567), t149748, uint32_t(5)); }); });
if ((less(get(get(K2_64647, NM(207), SITE(90568)), NM(502), SITE(90569)), Value(0.1), 1) && less(get(K2_64647, NM(559), SITE(90570)), Value(0.3), 0))) {
(void)({ const Value t149749 = P15_64650; ({ const Value t149750[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t149753 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t149753, double(i32((num(({ const Value t149751 = T6_64649; ({ const Value t149752[] = {Value(4.0)}; invoke(t149751, NM(61), SITE(90571), t149752, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t149749, NM(488), SITE(90572), t149750, uint32_t(6)); }); });
}
(void)({ const Value t149754 = P15_64650; ({ const Value t149755[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t149756 = P15_64650; ({ const Value t149757[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t149756, NM(491), SITE(90573), t149757, uint32_t(1)); }); })}; invoke(t149754, NM(487), SITE(90574), t149755, uint32_t(2)); }); });
(void)({ const Value t149758 = P15_64650; ({ const Value t149759[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t149758, NM(488), SITE(90575), t149759, uint32_t(5)); }); });
(void)({ const Value t149760 = P15_64650; ({ const Value t149761[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t149760, NM(487), SITE(90576), t149761, uint32_t(2)); }); });
(void)({ const Value t149762 = P15_64650; ({ const Value t149763[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64648, NM(516), SITE(90577))), 6.0))}; invoke(t149762, NM(500), SITE(90578), t149763, uint32_t(5)); }); });
if (less(({ const Value t149764 = T6_64649; ({ const Value t149765[] = {Value(5.0)}; invoke(t149764, NM(61), SITE(90579), t149765, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_64653 = 0.0;
for (; (e_64653 < 5.0); (e_64653 = (e_64653 + 1.0))) {
(void)({ const Value t149767 = P15_64650; ({ const Value t149768[] = {Value((43.0 + (e_64653 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t149767, NM(488), SITE(90580), t149768, uint32_t(5)); }); });
} }
}
return undefined;
}
// silo 45214
Value w9994(const Call& c) { (void)c;     Value P15_65321 = c[0]; Value r4_65322 = c[1]; Value s2_65323 = c[2]; 
double n3_65324 = (5.0 + double(i32((num(({ const Value t151685[] = {Value(2.0)}; call(r4_65322, undefined, t151685, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_65325 = 0.0;
for (; (e_65325 < n3_65324); (e_65325 = (e_65325 + 1.0))) {
(void)({ const Value t151687 = P15_65321; ({ const Value t151688[] = {Value(((e_65325 - (n3_65324 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t151687, NM(496), SITE(91696), t151688, uint32_t(5)); }); });
} }
(void)({ const Value t151689 = P15_65321; ({ const Value t151690[] = {Value(((-n3_65324) * 4.0)), Value(33.0), Value((n3_65324 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t151689, NM(488), SITE(91697), t151690, uint32_t(5)); }); });
(void)({ const Value t151691 = P15_65321; ({ const Value t151692[] = {Value((n3_65324 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t151691, NM(488), SITE(91698), t151692, uint32_t(5)); }); });
(void)({ const Value t151693 = P15_65321; ({ const Value t151694[] = {Value(((n3_65324 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_65323}; invoke(t151693, NM(495), SITE(91699), t151694, uint32_t(9)); }); });
(void)({ const Value t151695 = P15_65321; ({ const Value t151696[] = {Value(((n3_65324 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151695, NM(133), SITE(91700), t151696, uint32_t(4)); }); });
return undefined;
}
// summer 45833
Value w10058(const Call& c) { (void)c;     Value e_65577 = c[0]; 
return Value((less(get(e_65577, NM(560), SITE(92040)), Value(140.0), 1) && less(get(e_65577, NM(560), SITE(92041)), Value(262.0), 0)));
}
// carriage 46811
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65917 = c[0]; Value q2_65918 = c[1]; Value T6_65919 = c[2]; 
if (!truthy(({ const Value t153011[] = {K2_65917}; call(G.out_1386, undefined, t153011, uint32_t(1)); }))) {
return undefined;
}
Value g_65920 = ({ const Value t153012[] = {K2_65917, Value(90.0), Value(1.7), Value((num(({ const Value t153013 = T6_65919; ({ const Value t153014[] = {Value(1.0)}; invoke(t153013, NM(61), SITE(92565), t153014, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153012, uint32_t(4)); }); Value X_65921 = ({ Value t153015 = get(q2_65918, NM(103), SITE(92566)); add(t153015, get(g_65920, NM(7), SITE(92567))); }); Value d_65922 = get(g_65920, NM(370), SITE(92568)); const Value t153018 = listOf(({ const Value t153016 = T6_65919; ({ const Value t153017[] = {Value((num(X_65921) - (num(d_65922) * 3.8)))}; invoke(t153016, NM(81), SITE(92569), t153017, uint32_t(1)); }); })); Value x_65923 = element(t153018, 0.0); Value y_65924 = element(t153018, 1.0); Value P15_65925 = ({ Value t153020 = ({ Obj* t153019 = object(3); copyInto(t153019, T6_65919); t153019->put(NM(7), x_65923); t153019->put(NM(8), y_65924); Value{t153019}; }); f419(K2_65917, t153020, made(SHAPE(273), {d_65922})); });
(void)({ const Value t153021 = K2_65917; ({ const Value t153022[] = {TX(1434), add(X_65921, Value((num(d_65922) * 0.4))), get(q2_65918, NM(522), SITE(92570)), made(SHAPE(482), {d_65922, Value(((num(get(g_65920, NM(762), SITE(92571))) * 1.8) + 1.0)), TX(11771), get(K2_65917, NM(507), SITE(92572))})}; invoke(t153021, NM(1161), SITE(92573), t153022, uint32_t(4)); }); });
(void)({ const Value t153023 = K2_65917; ({ const Value t153024[] = {TX(1434), X_65921, get(q2_65918, NM(522), SITE(92574)), made(SHAPE(482), {d_65922, Value((num(get(g_65920, NM(762), SITE(92575))) * 1.8)), TX(1175), get(K2_65917, NM(507), SITE(92576))})}; invoke(t153023, NM(1161), SITE(92577), t153024, uint32_t(4)); }); });
for (Walk t153025(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t153025.next();) { const Value t153026 = listOf(t153025.now()); Value a2_65927 = element(t153026, 0.0); Value r4_65928 = element(t153026, 1.0);
{
(void)({ const Value t153027 = P15_65925; ({ const Value t153028[] = {a2_65927, r4_65928, r4_65928, null}; invoke(t153027, NM(349), SITE(92578), t153028, uint32_t(4)); }); });
(void)({ const Value t153029 = P15_65925; ({ const Value t153030[] = {({ const Value t153031 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153032[] = {Value(function(w10125, "", 1, {g_65920, r4_65928, a2_65927}, 2))}; invoke(t153031, NM(16), SITE(92579), t153032, uint32_t(1)); }); }), get(P15_65925, NM(190), SITE(92580)), Value(0.7)}; invoke(t153029, NM(210), SITE(92581), t153030, uint32_t(3)); }); });
}
}
(void)({ const Value t153033 = P15_65925; ({ const Value t153034[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t153033, NM(487), SITE(92582), t153034, uint32_t(2)); }); });
(void)({ const Value t153035 = P15_65925; ({ const Value t153036[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_65925, NM(190), SITE(92583)), Value(1.1)}; invoke(t153035, NM(210), SITE(92584), t153036, uint32_t(3)); }); });
(void)({ const Value t153037 = P15_65925; ({ const Value t153038[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_65925, NM(190), SITE(92585)), Value(1.0)}; invoke(t153037, NM(210), SITE(92586), t153038, uint32_t(3)); }); });

(void)f10126((-1.5), made(SHAPE(1035), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_65919, X_65921, d_65922, K2_65917, P15_65925);
(void)f10126((-0.8), made(SHAPE(1035), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_65919, X_65921, d_65922, K2_65917, P15_65925);
(void)f10126(1.0, made(SHAPE(1586), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_65919, X_65921, d_65922, K2_65917, P15_65925);
return undefined;
}
// wheelmonument 46850
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65943 = c[0]; Value q2_65944 = c[1]; Value T6_65945 = c[2]; 
Value P15_65946 = f419(K2_65943, T6_65945, undefined); double R6_65947 = 4.6; Value q1_65948 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153089 = T6_65945; ({ const Value t153090[] = {get(T6_65945, NM(7), SITE(92621)), get(T6_65945, NM(8), SITE(92622)), Value(4.0)}; invoke(t153089, NM(239), SITE(92623), t153090, uint32_t(3)); }); });
(void)({ const Value t153091 = P15_65946; ({ const Value t153092[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153091, NM(488), SITE(92624), t153092, uint32_t(5)); }); });
(void)({ const Value t153093 = P15_65946; ({ const Value t153094[] = {Value(0.0), Value((R6_65947 + 0.7)), Value(R6_65947), null}; invoke(t153093, NM(349), SITE(92625), t153094, uint32_t(4)); }); });
(void)({ const Value t153095 = P15_65946; ({ const Value t153096[] = {Value(0.0), Value((R6_65947 + 0.7)), Value((R6_65947 * 0.86)), null}; invoke(t153095, NM(349), SITE(92626), t153096, uint32_t(4)); }); });
(void)({ const Value t153097 = P15_65946; ({ const Value t153098[] = {Value(0.0), Value((R6_65947 + 0.7)), Value(0.8), q1_65948}; invoke(t153097, NM(349), SITE(92627), t153098, uint32_t(4)); }); });
(void)({ const Value t153099 = P15_65946; ({ const Value t153100[] = {({ const Value t153101 = global(NM(122), SITE(92628)); ({ const Value t153102[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10130, "", 2, {Value(R6_65947)}, 2))}; invoke(t153101, NM(123), SITE(92629), t153102, uint32_t(2)); }); }), q1_65948, Value(Jmax(1.4, (0.2 * num(get(T6_65945, NM(302), SITE(92630))))))}; invoke(t153099, NM(210), SITE(92631), t153100, uint32_t(3)); }); });
{ double e_65952 = 0.0;
for (; (e_65952 < 10.0); (e_65952 = (e_65952 + 1.0))) {
{
double u_65953 = ((({ double t153104 = e_65952; (t153104 * G.TAU7_1029); }) / 10.0) + 0.3);
(void)({ const Value t153105 = P15_65946; ({ const Value t153106[] = {listed({listed({Value((std::cos(u_65953) * R6_65947)), Value(((R6_65947 + 0.7) + (std::sin(u_65953) * R6_65947)))}), listed({Value((std::cos(u_65953) * (R6_65947 + 1.1))), Value(((R6_65947 + 0.7) + (std::sin(u_65953) * (R6_65947 + 1.1))))}), listed({Value((std::cos((u_65953 + 0.22)) * (R6_65947 + 1.0))), Value(((R6_65947 + 0.7) + (std::sin((u_65953 + 0.22)) * (R6_65947 + 1.0))))}), listed({Value((std::cos((u_65953 + 0.24)) * R6_65947)), Value(((R6_65947 + 0.7) + (std::sin((u_65953 + 0.24)) * R6_65947)))})}), q1_65948}; invoke(t153105, NM(487), SITE(92632), t153106, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153110 = ({ const Value t153107[] = {K2_65943}; call(G.out_1386, undefined, t153107, uint32_t(1)); }); !truthy(t153110) ? t153110 : Value(less(({ const Value t153108 = T6_65945; ({ const Value t153109[] = {Value(2.0)}; invoke(t153108, NM(61), SITE(92633), t153109, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153111[] = {K2_65943, q2_65944, Value(6.0), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one4_1388, undefined, t153111, uint32_t(4)); });
(void)({ const Value t153112 = K2_65943; ({ const Value t153113[] = {Value((num(get(q2_65944, NM(103), SITE(92634))) - 2.4)), get(q2_65944, NM(522), SITE(92635)), ({ const Value t153114[] = {K2_65943, add(get(q2_65944, NM(532), SITE(92636)), Value(2.0)), made(SHAPE(636), {TX(1416)})}; call(G.kids_1040, undefined, t153114, uint32_t(3)); })}; invoke(t153112, NM(579), SITE(92637), t153113, uint32_t(3)); }); });
}
}
return undefined;
}
// function 48532
Value w10198(const Call& c) { (void)c;   const Value k_66208 = c.fn->held_()[0];  Value v_66209 = c[0]; 
return Value((num(v_66209) * num(k_66208)));
}
// share 50255
Value w10373(const Call& c) { (void)c;     Value o_67093 = c[0]; 
return Value((equal(get(o_67093, NM(152), SITE(94049)), TX(2165)) ? 0.55 : 1.0));
}
// rvtow 50805
Value w10429(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1680, NM(2562), SITE(94158)), get(G.TOW_1681, NM(2964), SITE(94159))});
}
// honk 51482
Value w10456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67296 = c[0]; Value how_67297 = c[1]; Value why_67298 = c[2]; 
Value c2_67299 = ({ const Value t155640[] = {o_67296}; call(G.classOf_1703, undefined, t155640, uint32_t(1)); });
if (truthy(({ const Value t155641 = G.SILENT_1702; ({ const Value t155642[] = {get(o_67296, NM(152), SITE(94264))}; invoke(t155641, NM(84), SITE(94265), t155642, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_67300 = ({ const Value t155646 = ({ Value t155644; t155644 = ({ const Value t155645 = get(get(self, NM(1262), SITE(94266)), NM(1673), SITE(94267)); if (t155645.none()) goto L155643; element(t155645, c2_67299); }); L155643: t155644; }); truthy(t155646) ? t155646 : element(G.SETS_1700, c2_67299); });
Value name_67301 = element(own9_67300, ({ Value t155647 = get(o_67296, NM(80), SITE(94268)); Jmod(num(t155647), num(lengthOf(own9_67300, SITE(94269)))); }));
if (({ Value t155648 = name_67301; equal(t155648, get(self, NM(1294), SITE(94270))); })) {
(void)(name_67301 = element(own9_67300, ({ Value t155649 = add(get(o_67296, NM(80), SITE(94271)), Value(1.0)); Jmod(num(t155649), num(lengthOf(own9_67300, SITE(94272)))); })));
}
if (({ Value t155650 = name_67301; equal(t155650, get(self, NM(1294), SITE(94273))); })) {
return Value(false);
}
if (truthy(({ const Value t155654 = ({ const bool t155653 = (equal(c2_67299, TX(769)) && equal(how_67297, Value(G.LONG3_1708))); !t155653 ? Value(t155653) : ({ const Value t155651 = own9_67300; ({ const Value t155652[] = {TX(11823)}; invoke(t155651, NM(443), SITE(94274), t155652, uint32_t(1)); }); }); }); !truthy(t155654) ? t155654 : Value(!equal(get(self, NM(1294), SITE(94275)), TX(11823))); }))) {
(void)(name_67301 = TX(11823));
}
(void)({ const Value t155655 = name_67301; set(self, NM(1294), t155655, SITE(94276)); t155655; });
(void)({ Value t155658 = get(self, NM(1973), SITE(94278)); ({ const Value t155657 = add(({ const Value t155656 = element(get(self, NM(1973), SITE(94277)), why_67298); truthy(t155656) ? t155656 : Value(0.0); }), Value(1.0)); put(t155658, why_67298, t155657); t155657; }); });
(void)({ const Value t155659 = get(self, NM(807), SITE(94279)); ({ const Value t155660[] = {made(SHAPE(1621), {TX(759), ({ Value t155661 = G.number_1698; element(t155661, name_67301); }), name_67301, how_67297, Value(({ Value t155662 = get(o_67296, NM(103), SITE(94280)); (num(t155662) - num(get(get(self, NM(807), SITE(94281)), NM(103), SITE(94282)))); })), ({ const Value t155663 = self; ({ const Value t155664[] = {o_67296}; invoke(t155663, NM(271), SITE(94283), t155664, uint32_t(1)); }); }), Value(({ Value t155665 = get(o_67296, NM(296), SITE(94284)); (num(t155665) * num(get(o_67296, NM(370), SITE(94285)))); })), why_67298}), Value(true)}; invoke(t155659, NM(2), SITE(94286), t155660, uint32_t(2)); }); });
return Value(true);
}
// function 51594
Value w10464(const Call& c) { (void)c;     Value a2_67355 = c[0]; Value b_67356 = c[1]; 
return Value(({ Value t155859 = get(a2_67355, NM(103), SITE(94491)); (num(t155859) - num(get(b_67356, NM(103), SITE(94492)))); }));
}
// function 52204
Value w10520(const Call& c) { (void)c;     Value q2_67588 = c[0]; 
return get(q2_67588, NM(80), SITE(95198));
}
// slip 52290
Value w10536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67630 = c[0]; Value l_67631 = c[1]; Value secs2_67632 = c[2]; Value hurry_67633 = c[3]; 
if (equal(o_67630, get(self, NM(807), SITE(95285)))) {
{
(void)({ const Value t156622 = made(SHAPE(1637), {(less(l_67631, Value(0.0), 0) ? Value(({ double t156621 = G.SELF_1737; Jmax(t156621, num(({ const Value t156619 = get(self, NM(807), SITE(95286)); ({ const Value t156620[] = {o_67630}; invoke(t156619, NM(647), SITE(95287), t156620, uint32_t(1)); }); }))); })) : l_67631), hurry_67633}); set(self, NM(3004), t156622, SITE(95288)); t156622; });
return undefined;
}
}
Value T6_67634 = get(self, NM(807), SITE(95289));
if ((((((less(l_67631, Value(0.0), 0) && less(get(o_67630, NM(370), SITE(95290)), Value(0.0), 1)) && less(get(T6_67634, NM(143), SITE(95291)), Value((-0.3)), 0)) && ({ Value t156623 = get(T6_67634, NM(103), SITE(95292)); less(t156623, Value((num(get(o_67630, NM(103), SITE(95293))) - 14.0)), 1); })) && ({ double t156625 = ({ Value t156624 = get(T6_67634, NM(103), SITE(95294)); (num(t156624) - num(get(o_67630, NM(103), SITE(95295)))); }); (t156625 < (40.0 + (num(get(o_67630, NM(296), SITE(95296))) * 4.0))); })) && (std::fabs(num(get(T6_67634, NM(296), SITE(95297)))) < 9.0))) {
(void)(l_67631 = Value(0.0));
}
if (((less(l_67631, Value(0.0), 0) && less(get(o_67630, NM(3005), SITE(95298)), Value(0.0), 1)) && ({ Value t156626 = get(o_67630, NM(2222), SITE(95299)); less(t156626, l_67631, 0); }))) {
(void)(l_67631 = get(o_67630, NM(2222), SITE(95300)));
}
(void)({ const Value t156627 = l_67631; set(o_67630, NM(2222), t156627, SITE(95301)); t156627; });
(void)({ const double t156629 = Jmax(num(({ const Value t156628 = get(o_67630, NM(3005), SITE(95302)); truthy(t156628) ? t156628 : Value(0.0); })), num(secs2_67632)); set(o_67630, NM(3005), Value(t156629), SITE(95303)); t156629; });
(void)({ const Value t156630 = hurry_67633; set(o_67630, NM(1233), t156630, SITE(95304)); t156630; });
return undefined;
}
// ridden 53077
Value w10601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67998 = c[0]; Value d_67999 = c[1]; Value dz_68000 = c[2]; Value a2_68001 = c[3]; 
double m3_68002 = (num(dz_68000) * num(get(o_67998, NM(370), SITE(96311))));
return ((std::fabs(m3_68002) < 0.02) ? Value(0.0) : add(f871(f870(o_67998, m3_68002, a2_68001, ({ Value t157562 = ({ const Value t157559 = self; ({ const Value t157560[] = {o_67998}; invoke(t157559, NM(1723), SITE(96312), t157560, uint32_t(1)); }); }); Jmin(num(t157562), num(({ const Value t157561[] = {o_67998}; call(G.slide_1764, undefined, t157561, uint32_t(1)); }))); })), d_67999, m3_68002), Value(0.06)));
}
// at 54287
Value w10696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68639 = c[0]; 
return (less(get(o_68639, NM(370), SITE(98075)), Value(0.0), 1) ? get(o_68639, NM(81), SITE(98071)) : ({ Value t159313 = get(o_68639, NM(81), SITE(98072)); add(t159313, get(get(o_68639, NM(780), SITE(98073)), NM(302), SITE(98074))); }));
}
// function 54765
Value w10736(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_68853 = c.fn->held_()[0];  Value e_68857 = c[0]; 
return ({ const Value t159980[] = {({ const Value t159981 = get(now4_68853, NM(560), SITE(98781)); !t159981.none() ? t159981 : Value(200.0); }), e_68857}; call(G.within2_1805, undefined, t159980, uint32_t(2)); });
}
// function 55219
Value w10786(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_69071 = c[0]; 
return Value((((less(get(q2_69071, NM(370), SITE(99453)), Value(0.0), 1) && !truthy(get(q2_69071, NM(757), SITE(99454)))) && less(get(q2_69071, NM(81), SITE(99455)), Value(0.6), 0)) && (std::fabs(({ Value t160628 = get(q2_69071, NM(103), SITE(99456)); (num(t160628) - num(get(self, NM(103), SITE(99457)))); })) < 45.0)));
}
// asks 55376
Value w10794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_69120 = c[0]; 
Value H7_69121 = get(self, NM(1520), SITE(99777));
if (truthy(({ const bool t160856 = less(side8_69120, Value(0.0), 0); !t160856 ? Value(t160856) : get(self, NM(1931), SITE(99778)); }))) {
{
if (truthy(({ const Value t160860 = get(self, NM(3043), SITE(99779)); !truthy(t160860) ? t160860 : Value(({ Value t160859 = get(self, NM(143), SITE(99780)); less(t160859, Value((num(({ const Value t160857 = self; ({ const Value t160858[] = {get(self, NM(103), SITE(99781)), get(self, NM(296), SITE(99782)), Value(false)}; invoke(t160857, NM(3103), SITE(99783), t160858, uint32_t(3)); }); })) - 0.3)), 0); })); }))) {
(void)({ const bool t160861 = false; set(self, NM(3043), Value(t160861), SITE(99784)); t160861; });
} else {
{
(void)({ const double t160862 = 0.0; set(self, NM(1931), Value(t160862), SITE(99785)); t160862; });
(void)({ const bool t160863 = false; set(self, NM(3043), Value(t160863), SITE(99786)); t160863; });
}
}
return Value(true);
}
}
Value waits_69122 = ({ const bool t160866 = (((less(side8_69120, Value(0.0), 1) && !truthy(get(H7_69121, NM(220), SITE(99787)))) && less(get(self, NM(1517), SITE(99788)), Value(2.0), 0)) && !less(get(self, NM(1132), SITE(99789)), Value(0.0), 1)); !t160866 ? Value(t160866) : ({ const Value t160864 = get(self, NM(117), SITE(99790)); ({ const Value t160865[] = {Value(function(w10795, "", 1, {self}, 2))}; invoke(t160864, NM(73), SITE(99791), t160865, uint32_t(1)); }); }); });
if (truthy(({ const Value t160870 = ({ const bool t160868 = (less(side8_69120, Value(0.0), 1) && !truthy(waits_69122)); !t160868 ? Value(t160868) : ({ const Value t160867 = get(H7_69121, NM(220), SITE(99792)); truthy(t160867) ? t160867 : Value((!truthy(get(self, NM(12), SITE(99793))) && !less(get(self, NM(1136), SITE(99794)), Value(0.0), 1))); }); }); !truthy(t160870) ? t160870 : ({ const Value t160869 = self; invoke(t160869, NM(2052), SITE(99795), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_69121, NM(220), SITE(99796)))) {
{
return ({ const Value t160871 = H7_69121; ({ const Value t160872[] = {side8_69120}; invoke(t160871, NM(751), SITE(99797), t160872, uint32_t(1)); }); });
}
}
if (less(side8_69120, Value(0.0), 0)) {
{
Value N8_69124 = get(self, NM(1517), SITE(99798)); Value out10_69125 = ({ const Value t160874 = ({ const Value t160873 = get(self, NM(12), SITE(99799)); truthy(t160873) ? t160873 : Value(less(get(self, NM(1136), SITE(99800)), Value(0.0), 1)); }); truthy(t160874) ? t160874 : Value(less(get(self, NM(143), SITE(99801)), Value(0.5), 1)); }); Value busy3_69126 = ({ const bool t160877 = less(N8_69124, Value(2.0), 0); !t160877 ? Value(t160877) : ({ const Value t160875 = get(self, NM(117), SITE(99802)); ({ const Value t160876[] = {Value(function(w10796, "", 1, {self}, 2))}; invoke(t160875, NM(73), SITE(99803), t160876, uint32_t(1)); }); }); });
if (truthy((less(N8_69124, Value(2.0), 0) ? ({ const Value t160878 = out10_69125; truthy(t160878) ? t160878 : Value(!truthy(busy3_69126)); }) : out10_69125))) {
{
(void)({ const Value t160879 = N8_69124; set(H7_69121, NM(126), t160879, SITE(99804)); t160879; });
(void)({ const double t160882 = (less(N8_69124, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t160881 = (num(N8_69124) - 1.0); Jmin(t160881, Jround(({ Value t160880 = get(self, NM(143), SITE(99805)); Jmax(num(t160880), num(get(self, NM(809), SITE(99806)))); }))); }))); set(H7_69121, NM(753), Value(t160882), SITE(99807)); t160882; });
Value ok2_69128 = ({ const Value t160883 = H7_69121; ({ const Value t160884[] = {Value((-1.0))}; invoke(t160883, NM(751), SITE(99808), t160884, uint32_t(1)); }); });
if (truthy(ok2_69128)) {
{
(void)({ const bool t160886 = ({ const bool t160885 = true; set(H7_69121, NM(220), Value(t160885), SITE(99809)); t160885; }); set(self, NM(1892), Value(t160886), SITE(99810)); t160886; });
(void)({ const bool t160887 = false; set(self, NM(12), Value(t160887), SITE(99811)); t160887; });
(void)({ const double t160888 = 0.0; set(self, NM(1136), Value(t160888), SITE(99812)); t160888; });
return Value(true);
}
}
if (less(N8_69124, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1517), SITE(99813)), Value(1.0), 1)) {
(void)({ const bool t160889 = less(side8_69120, Value(0.0), 0); set(self, NM(12), Value(t160889), SITE(99814)); t160889; });
} else {
{
(void)({ const bool t160890 = false; set(self, NM(12), Value(t160890), SITE(99815)); t160890; });
(void)({ const double t160891 = (less(side8_69120, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1136), Value(t160891), SITE(99816)); t160891; });
(void)({ const double t160892 = (less(side8_69120, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1132), Value(t160892), SITE(99817)); t160892; });
}
}
return Value(true);
}
// drive 57252
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value t_70084 = c[0]; 
return made(SHAPE(1712), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t163255[] = {Value((num(t_70084) * 5.0))}; call(G.sin3_1887, undefined, t163255, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t163256[] = {Value((num(t_70084) * 0.8))}; call(G.sin3_1887, undefined, t163256, uint32_t(1)); }))))});
}
// drum 57291
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value t_70111 = c[0]; 
return made(SHAPE(1712), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t163312[] = {Value(0.0), ({ const Value t163313[] = {Value((num(t_70111) * 13.0))}; call(G.sin3_1887, undefined, t163313, uint32_t(1)); })}; call(G.max3_1890, undefined, t163312, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t163314[] = {Value(0.0), ({ const Value t163315[] = {Value(((num(t_70111) * 13.0) + 2.4))}; call(G.sin3_1887, undefined, t163315, uint32_t(1)); })}; call(G.max3_1890, undefined, t163314, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t163316[] = {Value((num(t_70111) * 6.5))}; call(G.sin3_1887, undefined, t163316, uint32_t(1)); }))))});
}
// punch 57309
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value t_70125 = c[0]; 
Value u_70126 = ({ const Value t163336[] = {Value(0.0), ({ const Value t163337[] = {Value((num(t_70125) * 7.0))}; call(G.sin3_1887, undefined, t163337, uint32_t(1)); })}; call(G.max3_1890, undefined, t163336, uint32_t(2)); });
return made(SHAPE(1726), {listed({Value((0.24 + (0.3 * num(u_70126)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t163338[] = {Value(0.0), Value((-num(({ const Value t163339[] = {Value((num(t_70125) * 7.0))}; call(G.sin3_1887, undefined, t163339, uint32_t(1)); }))))}; call(G.max3_1890, undefined, t163338, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t163340[] = {Value((num(t_70125) * 7.0))}; call(G.sin3_1887, undefined, t163340, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// creep 57385
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value t_70179 = c[0]; 
return made(SHAPE(1744), {Value(0.2), Value(((-num(G.PI3_1892)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t163424[] = {Value((num(t_70179) * 5.0))}; call(G.sin3_1887, undefined, t163424, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 61617
Value w11173(const Call& c) { (void)c;   const Value q3_70563 = c.fn->held_()[0]; const double mid6_70550 = num(c.fn->held_()[1]); const Value T6_70562 = c.fn->held_()[2]; const double far8_70564 = num(c.fn->held_()[3]);  Value q5_70577 = c[0]; 
return listed({q5_70577, get(f11171(q5_70577, q3_70563, mid6_70550, T6_70562, far8_70564), NM(710), SITE(102284))});
}
// outfit 61669
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70588 = c[0]; Value a2_70589 = c[1]; Value t164155 = c[2]; if (t164155.undef()) t164155 = (equal(get(a2_70589, NM(83), SITE(102294)), TX(1086)) ? Value(7.0) : get(a2_70589, NM(80), SITE(102293))); Value id_70590 = t164155; 
return ({ Obj* t164156 = object(5); copyInto(t164156, f1186(id_70590, a2_70589)); t164156->put(NM(470), get(get(K2_70588, NM(207), SITE(102295)), NM(65), SITE(102296))); t164156->put(NM(169), Value(function(w11183, "face", 1, {K2_70588}, 2))); copyInto(t164156, (truthy(get(a2_70589, NM(1185), SITE(102297))) ? made(SHAPE(1751), {made(SHAPE(1752), {TX(11883), Value(1.0)}), TX(11884), TX(11884), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t164156, (truthy(get(a2_70589, NM(84), SITE(102302))) ? made(SHAPE(182), {(truthy(({ const Value t164159 = G.NOTOUT_2068; ({ const Value t164160[] = {get(a2_70589, NM(84), SITE(102300))}; invoke(t164159, NM(84), SITE(102301), t164160, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t164158 = ({ Value t164157 = G.PACKET_2063; element(t164157, get(a2_70589, NM(84), SITE(102298))); }); truthy(t164158) ? t164158 : get(a2_70589, NM(84), SITE(102299)); }))}) : Value(0.0))); Value{t164156}; });
}
// path 61729
Value w11188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70604 = c[0]; Value z0_70605 = c[1]; Value x12_70606 = c[2]; Value z1_70607 = c[3]; 
Value G23_70608 = get(get(self, NM(124), SITE(102315)), NM(678), SITE(102316)); Value m3_70609 = get(G.IN_2078, NM(1090), SITE(102317)); Value out10_70610 = Value(array());
if (truthy(({ const Value t164187 = G23_70608; !truthy(t164187) ? t164187 : Value(((({ double t164185 = (num(z0_70605) - num(m3_70609)); (t164185 * (num(z1_70607) - num(m3_70609))); }) < 0.0) || less(({ const Value t164186[] = {Value((num(z0_70605) - num(m3_70609)))}; call(G.abs6_2071, undefined, t164186, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70611 = ({ const Value t164192 = element(({ const Value t164190 = ({ const Value t164188 = listed({x02_70604, x12_70606, get(get(self, NM(124), SITE(102318)), NM(1084), SITE(102319)), Value((num(element(G23_70608, 0.0)) - 0.4)), add(element(G23_70608, 1.0), Value(0.4))}); ({ const Value t164189[] = {Value(function(w11189, "", 1, {G23_70608, self}, 2))}; invoke(t164188, NM(70), SITE(102320), t164189, uint32_t(1)); }); }); ({ const Value t164191[] = {Value(function(w11190, "", 2, {x02_70604, x12_70606}, 2))}; invoke(t164190, NM(78), SITE(102321), t164191, uint32_t(1)); }); }), 0.0); !t164192.none() ? t164192 : get(get(self, NM(124), SITE(102322)), NM(1084), SITE(102323)); });
(void)({ const Value t164193 = out10_70610; ({ const Value t164194[] = {listed({c2_70611, z0_70605}), listed({c2_70611, z1_70607})}; invoke(t164193, NM(2), SITE(102324), t164194, uint32_t(2)); }); });
}
}
(void)({ const Value t164195 = out10_70610; ({ const Value t164196[] = {listed({x12_70606, z1_70607})}; invoke(t164195, NM(2), SITE(102325), t164196, uint32_t(1)); }); });
return ({ const Value t164197 = out10_70610; ({ const Value t164198[] = {Value(function(w11191, "", 1, {}, 2))}; invoke(t164197, NM(16), SITE(102326), t164198, uint32_t(1)); }); });
}
// park 63232
Value w11295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_71091 = get(self, NM(532), SITE(103383)); Value land2_71092 = get(get(get(self, NM(4), SITE(103384)), NM(104), SITE(103385)), NM(843), SITE(103386)); Value R6_71093 = ({ const Value t165879 = ({ Value t165878 = G.PARKED_2119; element(t165878, get(get(get(self, NM(4), SITE(103387)), NM(104), SITE(103388)), NM(80), SITE(103389))); }); truthy(t165879) ? t165879 : get(G.PARKED_2119, NM(816), SITE(103390)); }); Value c2_71094 = get(land2_71092, NM(193), SITE(103391));
(void)({ const Value t165881 = self; Value t165880 = get(t165881, NM(219), SITE(103392)); if (!truthy(t165880)) { t165880 = made(SHAPE(479), {Value(0.0)}); set(t165881, NM(219), t165880, SITE(103393)); } t165880; });
for (Walk t165882(listed({listed({element(R6_71093, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_71093, 1.0), Value((-26.0)), Value(0.55)})})); t165882.next();) { const Value t165883 = listOf(t165882.now()); Value l_71095 = element(t165883, 0.0); Value at19_71096 = element(t165883, 1.0); Value odds_71097 = element(t165883, 2.0);
{
if (less(({ const Value t165884 = self; invoke(t165884, NM(61), SITE(103394), nullptr, uint32_t(0)); }), odds_71097, 1)) {
continue;
}
Value k_71098 = element(l_71095, double(i32(({ Value t165886 = ({ const Value t165885 = self; invoke(t165885, NM(61), SITE(103395), nullptr, uint32_t(0)); }); (num(t165886) * num(lengthOf(l_71095, SITE(103396)))); })) | i32(0.0))); Value rear2_71099 = (equal(k_71098, TX(176)) ? ({ Value t165889 = G.HAULS2_2120; element(t165889, double(i32(({ Value t165888 = ({ const Value t165887 = self; invoke(t165887, NM(61), SITE(103397), nullptr, uint32_t(0)); }); (num(t165888) * num(lengthOf(G.HAULS2_2120, SITE(103398)))); })) | i32(0.0))); }) : TX(2)); Value len3_71100 = get(f884(k_71098, rear2_71099), NM(85), SITE(103399)); Value g_71101 = made(SHAPE(1760), {TX(394), get(G.YARD_2022, NM(807), SITE(103400)), Value(0.0), Value((-2.0)), k_71098, rear2_71099, Value(1.0), len3_71100, ({ Value t165890 = add(get(i_71091, NM(103), SITE(103401)), at19_71096); add(t165890, Value((less(at19_71096, Value(0.0), 1) ? ((num(len3_71100) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_71094, double(i32(({ Value t165892 = ({ const Value t165891 = self; invoke(t165891, NM(61), SITE(103402), nullptr, uint32_t(0)); }); (num(t165892) * num(lengthOf(c2_71094, SITE(103403)))); })) | i32(0.0))), TX(2611), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165893 = self; invoke(t165893, NM(61), SITE(103404), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165894 = get(g_71101, NM(1132), SITE(103405)); set(g_71101, NM(103), t165894, SITE(103406)); t165894; });
Value L5_71102 = (equal(Value(kindOf(get(land2_71092, NM(1569), SITE(103410)))), TX(505)) ? ({ const Value t165895 = land2_71092; ({ const Value t165896[] = {k_71098, get(self, NM(219), SITE(103407))}; invoke(t165895, NM(1569), SITE(103408), t165896, uint32_t(2)); }); }) : ({ Value t165898; t165898 = ({ const Value t165899 = get(land2_71092, NM(1569), SITE(103409)); if (t165899.none()) goto L165897; element(t165899, k_71098); }); L165897: t165898; }));
if (truthy(({ const Value t165902 = L5_71102; !truthy(t165902) ? t165902 : Value(({ Value t165901 = ({ const Value t165900 = self; invoke(t165900, NM(61), SITE(103411), nullptr, uint32_t(0)); }); less(t165901, element(L5_71102, 1.0), 0); })); }))) {
(void)({ const Value t165905 = element(({ const Value t165903[] = {element(L5_71102, 0.0), ({ const Value t165904 = self; invoke(t165904, NM(61), SITE(103412), nullptr, uint32_t(0)); })}; call(G.pick2_1696, undefined, t165903, uint32_t(2)); }), 0.0); set(g_71101, NM(834), t165905, SITE(103413)); t165905; });
}
(void)({ const Value t165906 = get(self, NM(117), SITE(103414)); ({ const Value t165907[] = {g_71101}; invoke(t165906, NM(2), SITE(103415), t165907, uint32_t(1)); }); });
}
}
return undefined;
}
// function 63263
Value w11309(const Call& c) { (void)c;     Value g2_71147 = c[0]; 
return Value(equal(get(g2_71147, NM(753), SITE(103541)), TX(1390)));
}
// lid4 63799
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value B14_71286 = c[0]; Value look7_71287 = c[1]; Value P15_71288 = c[2]; Value a2_71289 = c[3]; Value b_71290 = c[4]; Value y_71291 = c[5]; Value h4_71292 = c[6]; 
Value col_71293 = ({ const Value t166535[] = {get(look7_71287, NM(491), SITE(104096))}; call(P15_71288, undefined, t166535, uint32_t(1)); });
if (equal(get(look7_71287, NM(83), SITE(104097)), TX(577))) {
{
(void)({ const Value t166536 = B14_71286; ({ const Value t166537[] = {Value((num(a2_71289) - 0.4)), y_71291, Value(((num(b_71290) - num(a2_71289)) + 0.8)), Value(0.34), col_71293}; invoke(t166536, NM(120), SITE(104098), t166537, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_71287, NM(83), SITE(104099)), TX(1115))) {
{
(void)({ const Value t166538 = B14_71286; ({ const Value t166539[] = {listed({listed({Value((num(a2_71289) - 0.6)), Value((num(y_71291) - 0.18))}), listed({add(a2_71289, Value(0.5)), add(y_71291, Value((num(h4_71292) * 0.9)))}), listed({Value((num(add(a2_71289, b_71290)) / 2.0)), add(y_71291, Value((num(h4_71292) * 1.15)))}), listed({Value((num(b_71290) - 0.5)), add(y_71291, Value((num(h4_71292) * 0.9)))}), listed({add(b_71290, Value(0.6)), Value((num(y_71291) - 0.18))})}), col_71293}; invoke(t166538, NM(509), SITE(104100), t166539, uint32_t(2)); }); });
Value l2_71295 = Value(array());
{ double q2_71296 = 0.0;
for (; (q2_71296 < 11.0); (q2_71296 = (q2_71296 + 1.0))) {
{
double u_71297 = (q2_71296 / 10.0);
(void)({ const Value t166541 = l2_71295; ({ const Value t166542[] = {listed({listed({Value(({ double t166543 = (num(a2_71289) - 0.4); (t166543 + (((num(b_71290) - num(a2_71289)) + 0.8) * u_71297)); })), Value((num(y_71291) - 0.12))}), listed({({ const Value t166544[] = {add(a2_71289, Value(0.7)), Value((num(b_71290) - 0.7)), Value(u_71297)}; call(G.mix3_265, undefined, t166544, uint32_t(3)); }), add(y_71291, Value((num(h4_71292) * 0.85)))})})}; invoke(t166541, NM(2), SITE(104101), t166542, uint32_t(1)); }); });
}
} }
(void)({ const Value t166545 = B14_71286; ({ const Value t166546[] = {l2_71295, Value(0.7), Value(0.35)}; invoke(t166545, NM(210), SITE(104102), t166546, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_71287, NM(83), SITE(104103)), TX(588))) {
{
(void)({ const Value t166547 = B14_71286; ({ const Value t166548[] = {listed({listed({Value((num(a2_71289) - 0.8)), add(y_71291, Value(0.16))}), listed({Value((num(a2_71289) - 0.3)), y_71291}), listed({add(b_71290, Value(0.3)), y_71291}), listed({add(b_71290, Value(0.8)), add(y_71291, Value(0.16))}), listed({Value((num(b_71290) - 0.5)), add(y_71291, h4_71292)}), listed({add(a2_71289, Value(0.5)), add(y_71291, h4_71292)})}), col_71293}; invoke(t166547, NM(509), SITE(104104), t166548, uint32_t(2)); }); });
(void)({ const Value t166549 = B14_71286; ({ const Value t166550[] = {add(a2_71289, Value(0.4)), Value((num(add(y_71291, h4_71292)) - 0.06)), Value(((num(b_71290) - num(a2_71289)) - 0.8)), Value(0.14), ({ const Value t166551[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_71288, undefined, t166551, uint32_t(1)); })}; invoke(t166549, NM(120), SITE(104105), t166550, uint32_t(5)); }); });
}
} else {
(void)({ const Value t166552 = B14_71286; ({ const Value t166553[] = {listed({listed({Value((num(a2_71289) - 0.5)), y_71291}), listed({add(a2_71289, Value(0.2)), add(y_71291, h4_71292)}), listed({Value((num(b_71290) - 0.2)), add(y_71291, h4_71292)}), listed({add(b_71290, Value(0.5)), y_71291})}), col_71293}; invoke(t166552, NM(509), SITE(104106), t166553, uint32_t(2)); }); });
}
Value l_71294 = Value(array());
{ double q2_71298 = 1.0;
for (; (q2_71298 < 4.0); (q2_71298 = (q2_71298 + 1.0))) {
(void)({ const Value t166555 = l_71294; ({ const Value t166556[] = {listed({listed({Value((num(a2_71289) - 0.3)), add(y_71291, Value(((num(h4_71292) * q2_71298) / 4.0)))}), listed({add(b_71290, Value(0.3)), add(y_71291, Value(((num(h4_71292) * q2_71298) / 4.0)))})})}; invoke(t166555, NM(2), SITE(104107), t166556, uint32_t(1)); }); });
} }
(void)({ const Value t166557 = B14_71286; ({ const Value t166558[] = {l_71294, Value(0.7), Value(0.3)}; invoke(t166557, NM(210), SITE(104108), t166558, uint32_t(3)); }); });
if ((less(get(look7_71287, NM(486), SITE(104109)), Value(0.25), 1) && equal(get(look7_71287, NM(83), SITE(104110)), TX(574)))) {
{
double s2_71299 = (0.3 * num(get(look7_71287, NM(486), SITE(104111))));
(void)({ const Value t166559 = B14_71286; ({ const Value t166560[] = {listed({listed({Value((num(a2_71289) - 0.42)), add(y_71291, Value(0.16))}), listed({add(a2_71289, Value(0.16)), add(y_71291, h4_71292)}), listed({add(a2_71289, Value(0.3)), add(add(y_71291, h4_71292), Value(s2_71299))}), listed({Value((num(b_71290) - 0.3)), add(add(y_71291, h4_71292), Value(s2_71299))}), listed({Value((num(b_71290) - 0.16)), add(y_71291, h4_71292)}), listed({add(b_71290, Value(0.42)), add(y_71291, Value(0.16))}), listed({add(b_71290, Value(0.1)), add(y_71291, Value(0.3))}), listed({({ const Value t166561[] = {a2_71289, b_71290, Value(0.7)}; call(G.mix3_265, undefined, t166561, uint32_t(3)); }), add(y_71291, Value(0.2))}), listed({({ const Value t166562[] = {a2_71289, b_71290, Value(0.45)}; call(G.mix3_265, undefined, t166562, uint32_t(3)); }), add(y_71291, Value(0.36))}), listed({({ const Value t166563[] = {a2_71289, b_71290, Value(0.2)}; call(G.mix3_265, undefined, t166563, uint32_t(3)); }), add(y_71291, Value(0.22))})}), get(look7_71287, NM(1111), SITE(104112))}; invoke(t166559, NM(509), SITE(104113), t166560, uint32_t(2)); }); });
}
}
return undefined;
}
// roofBird 63964
Value w11351(const Call& c) { (void)c;     Value kind3_71335 = c[0]; Value t166702 = c[1]; if (t166702.undef()) t166702 = Value(object()); Value o_71336 = t166702; 
return Value(function(w11352, "", 1, {kind3_71335, o_71336}, 0));
}
// meal 66589
Value w11383(const Call& c) { (void)c;     Value t167161 = c[0]; if (t167161.undef()) t167161 = Value(object()); Value o_71423 = t167161; 
return Value(function(w11384, "", 1, {o_71423}, 0));
}
// function 68779
static Sleeper g11471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71649 = c.fn->held_()[0]; const Value i_71670 = c.fn->held_()[1]; const Value b_71669 = c.fn->held_()[2]; const bool walks2_71652 = truthy(c.fn->held_()[3]); const Value to2_71659 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168796 = S44_71649; ({ const Value t168797[] = {Value((num(i_71670) * num(({ const Value t168798 = S44_71649; ({ const Value t168799[] = {Value(0.05), Value(0.3)}; invoke(t168798, NM(126), SITE(105721), t168799, uint32_t(2)); }); }))))}; invoke(t168796, NM(1079), SITE(105722), t168797, uint32_t(1)); }); })});
(void)({ const double t168800 = 1.0; set(b_71669, NM(1141), Value(t168800), SITE(105723)); t168800; });
if (walks2_71652) {
(void)(co_await Each{({ const Value t168801 = b_71669; ({ const Value t168802[] = {to2_71659, made(SHAPE(271), {Value(1.6)})}; invoke(t168801, NM(143), SITE(105724), t168802, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t168803 = b_71669; ({ const Value t168804[] = {({ Value t168807 = get(b_71669, NM(7), SITE(105725)); add(t168807, Value((num(to2_71659) * num(({ const Value t168805 = S44_71649; ({ const Value t168806[] = {Value(12.0), Value(16.0)}; invoke(t168805, NM(126), SITE(105726), t168806, uint32_t(2)); }); }))))); }), ({ const Value t168808 = S44_71649; ({ const Value t168809[] = {Value(6.0), Value(9.0)}; invoke(t168808, NM(126), SITE(105727), t168809, uint32_t(2)); }); }), made(SHAPE(344), {Value(false)})}; invoke(t168803, NM(1155), SITE(105728), t168804, uint32_t(3)); }); })});
}
(void)({ const bool t168810 = true; set(b_71669, NM(1144), Value(t168810), SITE(105729)); t168810; });
co_return undefined;
}
Value w11471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bike 71113
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72696 = c[0]; Value a2_72697 = c[1]; Value x_72698 = c[2]; Value y_72699 = c[3]; Value m3_72700 = c[4]; Value t_72701 = c[5]; Value line10_72702 = c[6]; 
Value P15_72703 = ({ const Value t171544[] = {K2_72696, a2_72697, x_72698, y_72699, m3_72700, line10_72702}; call(G.pen2_2234, undefined, t171544, uint32_t(6)); }); Value q2_72704 = ({ const Value t171545[] = {({ const Value t171546 = get(a2_72697, NM(792), SITE(107917)); truthy(t171546) ? t171546 : TX(1398); })}; call(t_72701, undefined, t171545, uint32_t(1)); });
for (Walk t171547(listed({Value((-0.52)), Value(0.52)})); t171547.next();) { Value u_72705 = t171547.now();
{
(void)({ const Value t171548 = get(P15_72703, NM(186), SITE(107918)); invoke(t171548, NM(119), SITE(107919), nullptr, uint32_t(0)); });
(void)({ const Value t171549 = get(P15_72703, NM(186), SITE(107920)); ({ const Value t171550[] = {({ const Value t171551 = P15_72703; ({ const Value t171552[] = {u_72705}; invoke(t171551, NM(481), SITE(107921), t171552, uint32_t(1)); }); }), ({ const Value t171553 = P15_72703; ({ const Value t171554[] = {Value(0.34)}; invoke(t171553, NM(485), SITE(107922), t171554, uint32_t(1)); }); }), Value((0.33 * num(m3_72700))), Value(0.0), Value(G.TAU20_2215)}; invoke(t171549, NM(275), SITE(107923), t171550, uint32_t(5)); }); });
(void)({ Value t171557 = get(P15_72703, NM(186), SITE(107924)); ({ const Value t171556 = ({ const Value t171555[] = {TX(648)}; call(t_72701, undefined, t171555, uint32_t(1)); }); set(t171557, NM(289), t171556, SITE(107925)); t171556; }); });
(void)({ Value t171560 = get(P15_72703, NM(186), SITE(107926)); ({ const Value t171559 = ({ const Value t171558[] = {Value(1.2), Value((0.04 * num(m3_72700)))}; call(G.max9_2211, undefined, t171558, uint32_t(2)); }); set(t171560, NM(290), t171559, SITE(107927)); t171559; }); });
(void)({ const Value t171561 = get(P15_72703, NM(186), SITE(107928)); invoke(t171561, NM(291), SITE(107929), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t171562 = P15_72703; ({ const Value t171563[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_72704, Value(0.04)}; invoke(t171562, NM(49), SITE(107930), t171563, uint32_t(3)); }); });
(void)({ const Value t171564 = P15_72703; ({ const Value t171565[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_72704, Value(0.04)}; invoke(t171564, NM(49), SITE(107931), t171565, uint32_t(3)); }); });
(void)({ const Value t171566 = P15_72703; ({ const Value t171567[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_72704, Value(0.035)}; invoke(t171566, NM(49), SITE(107932), t171567, uint32_t(3)); }); });
(void)({ const Value t171568 = P15_72703; ({ const Value t171569[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_72704}; invoke(t171568, NM(49), SITE(107933), t171569, uint32_t(2)); }); });
(void)({ const Value t171570 = P15_72703; ({ const Value t171571[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t171572[] = {TX(648)}; call(t_72701, undefined, t171572, uint32_t(1)); }), Value(0.035)}; invoke(t171570, NM(49), SITE(107934), t171571, uint32_t(3)); }); });
if (truthy(get(a2_72697, NM(1183), SITE(107935)))) {
{
(void)({ const Value t171573 = P15_72703; ({ const Value t171574[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t171575[] = {TX(12003)}; call(t_72701, undefined, t171575, uint32_t(1)); })}; invoke(t171573, NM(488), SITE(107936), t171574, uint32_t(5)); }); });
(void)({ const Value t171576 = P15_72703; ({ const Value t171577[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t171578[] = {TX(12003)}; call(t_72701, undefined, t171578, uint32_t(1)); })}; invoke(t171576, NM(488), SITE(107937), t171577, uint32_t(5)); }); });
}
}
return undefined;
}
// herd 72567
Value w11789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_73113 = c[0]; Value dt_73114 = c[1]; Value s2_73115 = c[2]; Value v_73116 = c[3]; Value len3_73117 = c[4]; Value cars6_73118 = c[5]; Value honk_73119 = c[6]; 
(void)({ const Value t172694 = g_73113; const Value t172696 = get(t172694, NM(174), SITE(108775)); const Value t172697 = add(t172696, dt_73114); set(t172694, NM(174), t172697, SITE(108776)); t172697; });
const Value t172698 = g_73113; needObject(t172698); Value K2_73120 = get(t172698, NM(1204), SITE(108777)); double d_73121 = ({ double t172700 = ({ Value t172699 = get(g_73113, NM(103), SITE(108778)); (num(t172699) - num(get(g_73113, NM(295), SITE(108779)))); }); (t172700 - num(add(s2_73115, Value((num(len3_73117) / 2.0))))); });
if ((((std::fabs(d_73121) < 60.0) && (std::fabs(num(v_73116)) < 4.0)) || less(get(g_73113, NM(174), SITE(108780)), Value(150.0), 1))) {
(void)({ const bool t172701 = true; set(g_73113, NM(2226), Value(t172701), SITE(108781)); t172701; });
}
if (truthy(({ const Value t172702 = honk_73119; !truthy(t172702) ? t172702 : Value((std::fabs((num(get(g_73113, NM(103), SITE(108782))) - num(s2_73115))) < 160.0)); }))) {
(void)({ const bool t172704 = ({ const bool t172703 = true; set(g_73113, NM(1233), Value(t172703), SITE(108783)); t172703; }); set(g_73113, NM(2226), Value(t172704), SITE(108784)); t172704; });
}
if (truthy(get(g_73113, NM(2226), SITE(108785)))) {
(void)({ const Value t172705 = g_73113; const Value t172707 = get(t172705, NM(2227), SITE(108786)); const Value t172708 = add(t172707, Value((num(dt_73114) * (truthy(({ const Value t172709 = get(g_73113, NM(1233), SITE(108788)); !truthy(t172709) ? t172709 : honk_73119; })) ? 3.0 : (truthy(get(g_73113, NM(1233), SITE(108787))) ? 1.6 : 1.0))))); set(t172705, NM(2227), t172708, SITE(108789)); t172708; });
}
Value soon2_73122 = Value(function(w11790, "soon2", 2, {s2_73115, v_73116, len3_73117, cars6_73118, self}, 2));
double left_73123 = 0.0; bool ours3_73124 = false; bool other2_73125 = false;
Value all6_73126 = get(g_73113, NM(117), SITE(108790));
for (Walk t172710(all6_73126); t172710.next();) { Value q2_73136 = t172710.now();
{
Value want_73137 = (equal(get(q2_73136, NM(1230), SITE(108796)), TX(11855)) ? get(q2_73136, NM(522), SITE(108791)) : ((equal(get(q2_73136, NM(1230), SITE(108794)), TX(3021)) || equal(get(q2_73136, NM(1230), SITE(108795)), TX(3561))) ? get(q2_73136, NM(143), SITE(108792)) : get(q2_73136, NM(766), SITE(108793)))); double lane3_73138 = (({ double t172714 = std::fabs(({ Value t172713 = get(q2_73136, NM(522), SITE(108798)); (num(t172713) - G.OURS3_2260); })); (t172714 < G.CLEAR3_2263); }) ? 1.0 : (({ double t172712 = std::fabs(({ Value t172711 = get(q2_73136, NM(522), SITE(108797)); (num(t172711) - G.THEIRS2_2261); })); (t172712 < G.CLEAR3_2263); }) ? 2.0 : 0.0));
Value fast_73139 = Value(({ Value t172716 = get(K2_73120, NM(784), SITE(108799)); (num(t172716) * (truthy(({ const bool t172715 = equal(get(q2_73136, NM(1230), SITE(108800)), TX(3021)); !t172715 ? Value(t172715) : get(g_73113, NM(1233), SITE(108801)); })) ? 2.1 : 1.0)); })); Value goal_73140 = want_73137;
if (((equal(get(q2_73136, NM(1230), SITE(108802)), TX(11855)) && ({ Value t172717 = get(g_73113, NM(174), SITE(108803)); less(t172717, get(q2_73136, NM(81), SITE(108804)), 1); })) && !truthy(get(g_73113, NM(2226), SITE(108805))))) {
(void)({ const Value t172718 = TX(1796); set(q2_73136, NM(1230), t172718, SITE(108806)); t172718; });
}
if ((equal(get(q2_73136, NM(1230), SITE(108807)), TX(1796)) && (std::fabs(({ Value t172719 = get(q2_73136, NM(522), SITE(108808)); (num(t172719) - num(get(q2_73136, NM(766), SITE(108809)))); })) < 0.15))) {
(void)({ const Value t172720 = TX(509); set(q2_73136, NM(1230), t172720, SITE(108810)); t172720; });
}
if (((({ Value t172721 = get(g_73113, NM(2227), SITE(108811)); less(t172721, get(q2_73136, NM(1136), SITE(108812)), 1); }) && !equal(get(q2_73136, NM(1230), SITE(108813)), TX(3561))) && (!equal(get(q2_73136, NM(1230), SITE(108814)), TX(11855)) || less(get(g_73113, NM(123), SITE(108815)), Value(0.0), 0)))) {
(void)({ const Value t172722 = TX(3021); set(q2_73136, NM(1230), t172722, SITE(108816)); t172722; });
}
if ((equal(get(q2_73136, NM(1230), SITE(108817)), TX(3021)) && (std::fabs(({ Value t172723 = get(q2_73136, NM(522), SITE(108818)); (num(t172723) - num(get(q2_73136, NM(143), SITE(108819)))); })) < 0.2))) {
(void)({ const Value t172724 = TX(3561); set(q2_73136, NM(1230), t172724, SITE(108820)); t172724; });
}
Value a2_73141 = (({ double t172727 = std::fabs(({ Value t172726 = get(q2_73136, NM(522), SITE(108822)); (num(t172726) - G.OURS3_2260); })); (t172727 < (G.CLEAR3_2263 + 1.2)); }) ? ({ const Value t172725[] = {get(q2_73136, NM(481), SITE(108821)), Value(true)}; call(soon2_73122, undefined, t172725, uint32_t(2)); }) : Value(99.0)); Value b_73142 = (({ double t172730 = std::fabs(({ Value t172729 = get(q2_73136, NM(522), SITE(108824)); (num(t172729) - G.THEIRS2_2261); })); (t172730 < (G.CLEAR3_2263 + 1.2)); }) ? ({ const Value t172728[] = {get(q2_73136, NM(481), SITE(108823)), Value(false)}; call(soon2_73122, undefined, t172728, uint32_t(2)); }) : Value(99.0));
(void)({ const double t172731 = 0.0; set(q2_73136, NM(3060), Value(t172731), SITE(108825)); t172731; });
if (truthy(({ const bool t172733 = (Jmin(num(a2_73141), num(b_73142)) < 2.4); !t172733 ? Value(t172733) : ({ const double t172732 = lane3_73138; truthy(t172732) ? Value(t172732) : get(q2_73136, NM(1229), SITE(108826)); }); }))) {
{
(void)({ const double t172734 = 1.0; set(q2_73136, NM(3060), Value(t172734), SITE(108827)); t172734; });
(void)(fast_73139 = get(K2_73120, NM(563), SITE(108828)));
if (!truthy(get(q2_73136, NM(1229), SITE(108829)))) {
{
double T6_73147 = Jmin(num(a2_73141), num(b_73142));
(void)({ const Value t172739 = element(({ const Value t172737 = listed({Value((({ double t172735 = G.OURS3_2260; (t172735 - G.CLEAR3_2263); }) - 0.6)), Value(G.MID2_2264), Value((({ double t172736 = G.THEIRS2_2261; (t172736 + G.CLEAR3_2263); }) + 0.5))}); ({ const Value t172738[] = {Value(function(w11793, "", 2, {q2_73136, a2_73141, b_73142, K2_73120, Value(T6_73147)}, 2))}; invoke(t172737, NM(78), SITE(108830), t172738, uint32_t(1)); }); }), 0.0); set(q2_73136, NM(428), t172739, SITE(108831)); t172739; });
}
}
(void)(goal_73140 = get(q2_73136, NM(428), SITE(108832)));
(void)({ const double t172740 = 1.6; set(q2_73136, NM(1229), Value(t172740), SITE(108833)); t172740; });
}
} else {
if (truthy(get(q2_73136, NM(1229), SITE(108834)))) {
(void)(goal_73140 = get(q2_73136, NM(522), SITE(108835)));
} else {
if (({ Value t172741 = goal_73140; !equal(t172741, get(q2_73136, NM(522), SITE(108836))); })) {
{
double into2_73152 = (({ Value t172742 = goal_73140; less(t172742, get(q2_73136, NM(522), SITE(108837)), 1); }) ? 1.0 : (-1.0)); double stop1_73153 = ({ double t172743 = G.OURS3_2260; (t172743 - (into2_73152 * (G.CLEAR3_2263 + 0.4))); }); double stop2_73154 = ({ double t172744 = G.THEIRS2_2261; (t172744 - (into2_73152 * (G.CLEAR3_2263 + 0.1))); });
if (!truthy(lane3_73138)) {
{
if (((((((num(get(q2_73136, NM(522), SITE(108838))) - stop1_73153) * into2_73152) <= 0.05) && (((num(goal_73140) - stop1_73153) * into2_73152) > 0.0)) && (std::fabs((num(get(q2_73136, NM(522), SITE(108839))) - stop1_73153)) < 0.5)) && less(({ const Value t172745[] = {get(q2_73136, NM(481), SITE(108840)), Value(true)}; call(soon2_73122, undefined, t172745, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73140 = get(q2_73136, NM(522), SITE(108841)));
}
if ((((into2_73152 < 0.0) && (std::fabs((num(get(q2_73136, NM(522), SITE(108842))) - stop2_73154)) < 0.5)) && less(({ const Value t172746[] = {get(q2_73136, NM(481), SITE(108843)), Value(false)}; call(soon2_73122, undefined, t172746, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73140 = get(q2_73136, NM(522), SITE(108844)));
}
}
}
}
}
}
}
(void)({ const double t172748 = Jmax(0.0, (num(({ const Value t172747 = get(q2_73136, NM(1229), SITE(108845)); truthy(t172747) ? t172747 : Value(0.0); })) - num(dt_73114))); set(q2_73136, NM(1229), Value(t172748), SITE(108846)); t172748; });
double dz_73143 = ({ Value t172749 = goal_73140; (num(t172749) - num(get(q2_73136, NM(522), SITE(108847)))); }); double st6_73144 = Jmin(std::fabs(dz_73143), (({ Value t172750 = fast_73139; (num(t172750) * (truthy(get(q2_73136, NM(3060), SITE(108848))) ? 1.0 : 0.72)); }) * num(dt_73114)));
(void)({ const Value t172751 = q2_73136; const Value t172753 = get(t172751, NM(522), SITE(108849)); const Value t172754 = add(t172753, Value((Jsign(dz_73143) * st6_73144))); set(t172751, NM(522), t172754, SITE(108850)); t172754; });
bool on14_73145 = (st6_73144 > 0.00001);
if (on14_73145) {
{
double x_73155 = (truthy(get(q2_73136, NM(3060), SITE(108851))) ? (0.35 * st6_73144) : (0.9 * st6_73144));
(void)({ const Value t172755 = q2_73136; const Value t172757 = get(t172755, NM(481), SITE(108852)); const Value t172758 = add(t172757, Value((num(get(q2_73136, NM(370), SITE(108853))) * x_73155))); set(t172755, NM(481), t172758, SITE(108854)); t172758; });
(void)({ const Value t172759 = q2_73136; const Value t172761 = get(t172759, NM(302), SITE(108855)); const Value t172762 = add(t172761, Value((st6_73144 + x_73155))); set(t172759, NM(302), t172762, SITE(108856)); t172762; });
(void)({ const Value t172765 = ({ const Value t172764 = get(q2_73136, NM(3060), SITE(108857)); truthy(t172764) ? t172764 : ({ const Value t172763 = get(g_73113, NM(1233), SITE(108858)); !truthy(t172763) ? t172763 : get(K2_73120, NM(1231), SITE(108859)); }); }); set(q2_73136, NM(563), t172765, SITE(108860)); t172765; });
}
}
(void)({ const double t172767 = (truthy(({ const bool t172766 = on14_73145; !t172766 ? Value(t172766) : dt_73114; })) ? (st6_73144 / num(dt_73114)) : 0.0); set(q2_73136, NM(296), Value(t172767), SITE(108861)); t172767; });
(void)({ const bool t172768 = on14_73145; set(q2_73136, NM(220), Value(t172768), SITE(108862)); t172768; });
(void)({ const double t172771 = (truthy(get(q2_73136, NM(3060), SITE(108865))) ? Jmin(1.0, num(({ Value t172769 = get(q2_73136, NM(145), SITE(108863)); add(t172769, Value((num(dt_73114) * 7.0))); }))) : Jmax(0.0, ({ Value t172770 = get(q2_73136, NM(145), SITE(108864)); (num(t172770) - (num(dt_73114) * 4.0)); }))); set(q2_73136, NM(145), Value(t172771), SITE(108866)); t172771; });
if (!equal(get(q2_73136, NM(1230), SITE(108867)), TX(3561))) {
(left_73123 = (left_73123 + 1.0));
}

if (f11794(G.OURS3_2260, q2_73136)) {
(void)(ours3_73124 = true);
}
if (f11794(G.THEIRS2_2261, q2_73136)) {
(void)(other2_73125 = true);
}
}
}
if (truthy(get(g_73113, NM(1785), SITE(108868)))) {
{
Value m3_73157 = get(g_73113, NM(1785), SITE(108869)); double last4_73158 = (num(({ const Value t172772 = global(NM(14), SITE(108870)); ({ Arr* t172773 = array(1); spread(t172773, ({ const Value t172774 = all6_73126; ({ const Value t172775[] = {Value(function(w11795, "", 1, {}, 2))}; invoke(t172774, NM(16), SITE(108871), t172775, uint32_t(1)); }); })); const Value t172773r = invoke(t172772, NM(134), SITE(108872), t172773->a, uint32_t(t172773->n)); keep(t172773); t172773r; }); })) - 1.6); Value z_73159 = (truthy(get(g_73113, NM(2226), SITE(108877))) ? ({ const Value t172776[] = {Value((num(({ const Value t172777 = global(NM(14), SITE(108873)); ({ Arr* t172778 = array(1); spread(t172778, ({ const Value t172779 = all6_73126; ({ const Value t172780[] = {Value(function(w11796, "", 1, {}, 2))}; invoke(t172779, NM(16), SITE(108874), t172780, uint32_t(1)); }); })); const Value t172778r = invoke(t172777, NM(134), SITE(108875), t172778->a, uint32_t(t172778->n)); keep(t172778); t172778r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t172776, uint32_t(3)); }) : get(m3_73157, NM(522), SITE(108876))); Value zz_73160 = ((({ double t172781 = std::fabs((num(z_73159) - G.OURS3_2260)); (t172781 < G.CLEAR3_2263); }) && less(({ const Value t172782[] = {Value(last4_73158), Value(true)}; call(soon2_73122, undefined, t172782, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_73159); Value dz_73161 = ({ const Value t172783[] = {Value((num(zz_73160) - num(get(m3_73157, NM(522), SITE(108878))))), Value(((-3.0) * num(dt_73114))), Value((3.0 * num(dt_73114)))}; call(G.clamp4_264, undefined, t172783, uint32_t(3)); }); Value dx_73162 = ({ const Value t172784[] = {Value((last4_73158 - num(get(m3_73157, NM(481), SITE(108879))))), Value(((-1.4) * num(dt_73114))), Value((1.4 * num(dt_73114)))}; call(G.clamp4_264, undefined, t172784, uint32_t(3)); });
(void)({ const Value t172785 = m3_73157; const Value t172787 = get(t172785, NM(522), SITE(108880)); const Value t172788 = add(t172787, dz_73161); set(t172785, NM(522), t172788, SITE(108881)); t172788; });
(void)({ const Value t172789 = m3_73157; const Value t172791 = get(t172789, NM(481), SITE(108882)); const Value t172792 = add(t172791, dx_73162); set(t172789, NM(481), t172792, SITE(108883)); t172792; });
(void)({ const Value t172793 = m3_73157; const Value t172795 = get(t172793, NM(302), SITE(108884)); const Value t172796 = add(t172795, Value((std::fabs(num(dz_73161)) + std::fabs(num(dx_73162))))); set(t172793, NM(302), t172796, SITE(108885)); t172796; });
(void)({ const bool t172797 = ((std::fabs(num(dz_73161)) + std::fabs(num(dx_73162))) > (0.2 * num(dt_73114))); set(m3_73157, NM(220), Value(t172797), SITE(108886)); t172797; });
if ((std::fabs(({ Value t172798 = get(m3_73157, NM(522), SITE(108887)); (num(t172798) - G.OURS3_2260); })) < 1.8)) {
(void)(ours3_73124 = true);
}
}
}
(void)({ const double t172799 = left_73123; set(g_73113, NM(12), Value(t172799), SITE(108888)); t172799; });
(void)({ const bool t172800 = ours3_73124; set(g_73113, NM(783), Value(t172800), SITE(108889)); t172800; });
(void)({ const bool t172801 = other2_73125; set(g_73113, NM(1727), Value(t172801), SITE(108890)); t172801; });
if (!truthy(left_73123)) {
(void)({ const bool t172802 = true; set(g_73113, NM(710), Value(t172802), SITE(108891)); t172802; });
}
return undefined;
}
// packed 72881
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2513;
}
// gears 72923
Value w11847(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_2486;
}
// perlin 72962
Value w11878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73187 = c[0]; Value seed2_73188 = c[1]; 
Value g_73189 = ({ const Value t172872[] = {Value(((num(P15_73187) * num(P15_73187)) * 2.0))}; construct(global(NM(205), SITE(108986)), t172872, uint32_t(1)); });
{ double i_73190 = 0.0;
for (; ({ double t172874 = i_73190; (t172874 < (num(P15_73187) * num(P15_73187))); }); (i_73190 = (i_73190 + 1.0))) {
{
double a2_73191 = ({ double t172876 = G.TAU24_2276; (t172876 * num(({ const Value t172875[] = {seed2_73188, P15_73187, Value(i_73190)}; call(G.hash_268, undefined, t172875, uint32_t(3)); }))); });
(void)({ const double t172877 = std::cos(a2_73191); put(g_73189, Value((i_73190 * 2.0)), Value(t172877)); t172877; });
(void)({ const double t172878 = std::sin(a2_73191); put(g_73189, Value(((i_73190 * 2.0) + 1.0)), Value(t172878)); t172878; });
}
} }
return Value(function(w11879, "", 2, {P15_73187, g_73189}, 2));
}
// cut2 76883
Value w12134(const Call& c) { (void)c;     Value dx_74811 = c[0]; Value dy_74812 = c[1]; Value max13_74813 = c[2]; 
return Value(Jmin(1.0, (num(max13_74813) / ({ const double t177038 = Jhypot(num(dx_74811), num(dy_74812)); truthy(t177038) ? t177038 : 1.0; }))));
}
// function 77408
Value w12176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_75186 = c.fn->held_()[0]; const double X_75223 = num(c.fn->held_()[1]);   
const Value t177836 = K2_75186; needObject(t177836); Value c3_75224 = get(t177836, NM(186), SITE(112673)); Value was_75225 = get(c3_75224, NM(30), SITE(112674));
(void)({ const double t177838 = (num(was_75225) * num(({ const Value t177837[] = {get(get(get(self, NM(1008), SITE(112675)), NM(611), SITE(112676)), NM(493), SITE(112677)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177837, uint32_t(3)); }))); set(c3_75224, NM(30), Value(t177838), SITE(112678)); t177838; });
(void)({ const Value t177839 = self; ({ const Value t177840[] = {K2_75186, Value(X_75223)}; invoke(t177839, NM(626), SITE(112679), t177840, uint32_t(2)); }); });
(void)({ const Value t177841 = was_75225; set(c3_75224, NM(30), t177841, SITE(112680)); t177841; });
return undefined;
}
// sky_ 77564
Value w12183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75360 = c[0]; 
const Value t178092 = K2_75360; needObject(t178092); Value box11_75361 = get(t178092, NM(488), SITE(112927)); Value f3_75362 = get(t178092, NM(116), SITE(112928)); Value dz_75363 = get(t178092, NM(517), SITE(112929)); Value PX_75364 = get(t178092, NM(523), SITE(112930)); Value PY_75365 = get(t178092, NM(524), SITE(112931)); Value here3_75366 = get(t178092, NM(504), SITE(112932)); double E2_75367 = 26.0; Value own9_75368 = get(get(K2_75360, NM(268), SITE(112933)), NM(103), SITE(112934)); Value g_75369 = ({ const Value t178093 = get(here3_75366, NM(648), SITE(112935)); truthy(t178093) ? t178093 : Value(0.0); }); Value c0_75370 = ({ const Value t178094[] = {get(K2_75360, NM(103), SITE(112936)), Value(1.0)}; call(PX_75364, undefined, t178094, uint32_t(2)); }); Value o_75374 = made(SHAPE(1869), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1870), {Value(function(w12188, "more", 1, {box11_75361, f3_75362, Value(E2_75367)}, 2)), Value(function(w12189, "at", 6, {f3_75362, dz_75363, o_75374, PX_75364, box11_75361, PY_75365, here3_75366, g_75369, own9_75368, Value(E2_75367), K2_75360, c0_75370, self}, 2))});
}
// sack 78981
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value p_76182 = c[0]; Value t179815 = c[1]; if (t179815.undef()) t179815 = Value(0.55); Value h4_76183 = t179815; 
(void)({ const Value t179816 = p_76182; ({ const Value t179817[] = {glue({TX(89), Value(((-num(h4_76183)) * 0.36)), TX(12305), Value(((-num(h4_76183)) * 0.46)), TX(67), Value((num(h4_76183) * 0.5)), TX(67), Value(((-num(h4_76183)) * 0.22)), TX(67), Value((num(h4_76183) * 0.82)), TX(473), Value(((-num(h4_76183)) * 0.28)), TX(67), h4_76183, TX(2091), Value((num(h4_76183) * 0.28)), TX(473), Value((num(h4_76183) * 0.22)), TX(67), Value((num(h4_76183) * 0.82)), TX(393), Value((num(h4_76183) * 0.46)), TX(67), Value((num(h4_76183) * 0.5)), TX(67), Value((num(h4_76183) * 0.36)), TX(11869)}), TX(12306), G.INK5_2492, Value(0.01)}; invoke(t179816, NM(473), SITE(113991), t179817, uint32_t(4)); }); });
{ double n3_76184 = 0.0;
for (; (n3_76184 < 5.0); (n3_76184 = (n3_76184 + 1.0))) {
(void)({ const Value t179819 = p_76182; ({ const Value t179820[] = {listed({listed({Value(((-num(h4_76183)) * 0.34)), Value((num(h4_76183) * (0.12 + (n3_76184 * 0.15))))}), listed({Value((num(h4_76183) * 0.34)), Value((num(h4_76183) * (0.1 + (n3_76184 * 0.15))))})}), TX(12307), Value(0.007)}; invoke(t179819, NM(117), SITE(113992), t179820, uint32_t(3)); }); });
} }
(void)({ const Value t179821 = p_76182; ({ const Value t179822[] = {TX(12308), Value(0.0), Value((num(h4_76183) * 0.34)), Value((num(h4_76183) * 0.18)), TX(12309)}; invoke(t179821, NM(174), SITE(113993), t179822, uint32_t(5)); }); });
for (Walk t179823(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179823.next();) { const Value t179824 = listOf(t179823.now()); Value a2_76185 = element(t179824, 0.0); Value b_76186 = element(t179824, 1.0);
(void)({ const Value t179825 = p_76182; ({ const Value t179826[] = {Value((num(a2_76185) * num(h4_76183))), Value((num(b_76186) * num(h4_76183))), Value(function(w12345, "", 1, {h4_76183}, 2))}; invoke(t179825, NM(638), SITE(113994), t179826, uint32_t(3)); }); });
}
return undefined;
}
// pipesOf2 79078
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76231 = c[0]; 
return ({ const Value t179945 = ({ const Value t179944 = element(G.OUT2_2514, place9_76231); !truthy(t179944) ? t179944 : ({ Value t179943 = G.STUBS_2519; element(t179943, element(element(G.OUT2_2514, place9_76231), 0.0)); }); }); truthy(t179945) ? t179945 : get(element(G.ART2_708, place9_76231), NM(313), SITE(114058)); });
}
// ready4 79080
Value w12362(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2516));
}
// apple 79193
Value w12371(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76271 = c[0]; 
double fork3_76273 = (0.24 + (0.05 * num(f12372(1.0, s2_76271)))); double lean6_76274 = (0.05 * (num(f12372(2.0, s2_76271)) - 0.5)); Value wood5_76275 = listed({({ const Value t179987[] = {Value(0.0), Value(0.0), Value(lean6_76274), Value((fork3_76273 + 0.03)), Value(0.026), Value(0.019)}; call(G.pole_2533, undefined, t179987, uint32_t(6)); })}); Value leaf4_76276 = Value(array()); double n3_76277 = (7.0 + double(i32(num(s2_76271)) & i32(1.0)));
{ double i_76280 = 0.0;
for (; (i_76280 < n3_76277); (i_76280 = (i_76280 + 1.0))) {
{
double a2_76281 = (M_PI * ((-0.08) + ((1.16 * ({ double t179989 = (i_76280 + 0.2); (t179989 + (0.5 * num(f12372((10.0 + i_76280), s2_76271)))); })) / n3_76277))); double d_76282 = (0.78 + (0.22 * num(f12372((20.0 + i_76280), s2_76271)))); double x_76283 = (lean6_76274 + ((std::cos(a2_76281) * 0.4) * d_76282)); double y_76284 = (0.55 + ((std::sin(a2_76281) * 0.33) * d_76282));
(void)({ const Value t179990 = wood5_76275; ({ const Value t179991[] = {({ const Value t179992[] = {Value((lean6_76274 * 0.9)), Value(fork3_76273), Value((x_76283 * 0.82)), ({ const Value t179993[] = {Value(fork3_76273), Value(y_76284), Value(0.86)}; call(G.mix3_265, undefined, t179993, uint32_t(3)); }), Value(0.011), Value(0.005)}; call(G.pole_2533, undefined, t179992, uint32_t(6)); })}; invoke(t179990, NM(2), SITE(114064), t179991, uint32_t(1)); }); });
(void)({ const Value t179994 = leaf4_76276; ({ const Value t179995[] = {({ const Value t179996[] = {Value(({ double t179997 = (num(s2_76271) * 31.0); (t179997 + i_76280); })), Value(x_76283), Value(y_76284), Value((0.125 + (0.035 * num(f12372((30.0 + i_76280), s2_76271))))), Value((0.088 + (0.024 * num(f12372((40.0 + i_76280), s2_76271))))), Value(15.0), Value(0.3)}; call(G.tuft_2532, undefined, t179996, uint32_t(7)); })}; invoke(t179994, NM(2), SITE(114065), t179995, uint32_t(1)); }); });
}
} }
{ double i_76285 = 0.0;
for (; (i_76285 < 4.0); (i_76285 = (i_76285 + 1.0))) {
(void)({ const Value t179999 = leaf4_76276; ({ const Value t180000[] = {({ const Value t180001[] = {Value(({ double t180002 = (num(s2_76271) * 17.0); (t180002 + i_76285); })), Value((lean6_76274 + ((num(f12372((50.0 + i_76285), s2_76271)) - 0.5) * 0.42))), Value((0.58 + (0.26 * num(f12372((60.0 + i_76285), s2_76271))))), Value(0.12), Value(0.085), Value(13.0), Value(0.32)}; call(G.tuft_2532, undefined, t180001, uint32_t(7)); })}; invoke(t179999, NM(2), SITE(114066), t180000, uint32_t(1)); }); });
} }
Value all6_76278 = made(SHAPE(3), {({ Arr* t180003 = array(2); spread(t180003, wood5_76275); spread(t180003, leaf4_76276); Value{t180003}; })});
(void)({ const Value t180004 = wood5_76275; set(all6_76278, NM(53), t180004, SITE(114067)); t180004; });
(void)({ const Value t180011 = ({ const Value t180009 = ({ const Value t180007 = ({ const Value t180005 = leaf4_76276; ({ const Value t180006[] = {Value(1.0), Value((n3_76277 - 1.0))}; invoke(t180005, NM(74), SITE(114068), t180006, uint32_t(2)); }); }); ({ const Value t180008[] = {Value(function(w12373, "", 1, {}, 2))}; invoke(t180007, NM(16), SITE(114069), t180008, uint32_t(1)); }); }); ({ const Value t180010[] = {Value(function(w12376, "", 1, {}, 2))}; invoke(t180009, NM(70), SITE(114070), t180010, uint32_t(1)); }); }); set(all6_76278, NM(486), t180011, SITE(114071)); t180011; });
return all6_76278;
}
// r4 79194
Value f12372(double e_76279, Value s2_76271) { Globals& G = *now_; 
return ({ const Value t180012[] = {s2_76271, Value(e_76279)}; call(G.hash_268, undefined, t180012, uint32_t(2)); });
}
// step_ 79804
Value w12408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76456 = c[0]; Value T6_76457 = c[1]; const Value t180268 = c[2]; needObject(t180268); Value own9_76458 = get(t180268, NM(459), SITE(114204)); Value vel_76459 = get(t180268, NM(1527), SITE(114205)); Value zMe_76460 = get(t180268, NM(1526), SITE(114206)); Value len3_76461 = get(t180268, NM(85), SITE(114207)); Value off3_76462 = get(t180268, NM(442), SITE(114208)); Value white2_76463 = get(t180268, NM(559), SITE(114209)); Value t180269 = get(t180268, NM(203), SITE(114210)); if (t180269.undef()) t180269 = Value(0.0); Value hard_76464 = t180269; Value t180270 = get(t180268, NM(707), SITE(114211)); if (t180270.undef()) t180270 = Value(0.0); Value cross6_76465 = t180270; 
Value t_76466 = get(K2_76456, NM(507), SITE(114212)); double dt_76467 = (equal(get(self, NM(174), SITE(114214)), null) ? 0.0 : (num(t_76466) - num(get(self, NM(174), SITE(114213)))));
(void)({ const Value t180271 = t_76466; set(self, NM(174), t180271, SITE(114215)); t180271; });
if (((dt_76467 < 0.0) || (dt_76467 > 0.4))) {
{
(void)({ const double t180272 = 0.0; set(get(self, NM(117), SITE(114216)), NM(82), Value(t180272), SITE(114217)); t180272; });
(void)({ const Value t180273 = get(self, NM(3023), SITE(114218)); invoke(t180273, NM(478), SITE(114219), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_76467)) {
return undefined;
}
const Value t180274 = K2_76456; needObject(t180274); Value world_76468 = get(t180274, NM(515), SITE(114220)); Value here3_76469 = get(t180274, NM(504), SITE(114221)); Value land2_76470 = get(world_76468, NM(104), SITE(114222)); Value wet7_76471 = ({ const Value t180275 = get(here3_76469, NM(729), SITE(114223)); truthy(t180275) ? t180275 : Value(0.0); }); Value wind_76472 = ({ const Value t180280 = ({ const Value t180279 = ({ Value t180277; t180277 = ({ const Value t180278 = get(here3_76469, NM(505), SITE(114224)); if (t180278.none()) goto L180276; get(t180278, NM(1119), SITE(114225)); }); L180276: t180277; }); !t180279.none() ? t180279 : get(here3_76469, NM(505), SITE(114226)); }); !t180280.none() ? t180280 : Value(0.0); });
if (truthy(({ const Value t180284 = ({ Value t180282; t180282 = ({ const Value t180283 = get(T6_76457, NM(1520), SITE(114227)); if (t180283.none()) goto L180281; get(t180283, NM(3048), SITE(114228)); }); L180281: t180282; }); !truthy(t180284) ? t180284 : Value((std::fabs(num(vel_76459)) > 3.0)); }))) {
{
Value q2_76476 = ({ const Value t180287 = ({ const Value t180285 = get(self, NM(3023), SITE(114229)); ({ const Value t180286[] = {TX(4825)}; invoke(t180285, NM(75), SITE(114230), t180286, uint32_t(1)); }); }); truthy(t180287) ? t180287 : listed({Value(0.0), Value(0.0)}); });
(void)({ const Value t180288 = q2_76476; const Value t180289 = Value(0.0); const Value t180290 = element(t180288, t180289); const Value t180291 = add(t180290, Value((dt_76467 * Jmin(70.0, (22.0 + (1.6 * std::fabs(num(vel_76459)))))))); put(t180288, t180289, t180291); t180291; });
{ for (; less(element(q2_76476, 0.0), Value(0.0), 1); (void)({ const Value t180292 = q2_76476; const Value t180293 = Value(0.0); const Value t180294 = element(t180292, t180293); const double t180295 = (num(t180294) - num(add(Value(0.5), ({ const Value t180296 = self; invoke(t180296, NM(1391), SITE(114231), nullptr, uint32_t(0)); })))); put(t180292, t180293, Value(t180295)); t180295; })) {
if (({ Value t180298 = lengthOf(get(self, NM(117), SITE(114232)), SITE(114233)); less(t180298, Value(G.MOST8_2549), 0); })) {
(void)({ const Value t180299 = get(self, NM(117), SITE(114234)); ({ const Value t180300[] = {made(SHAPE(1878), {add(own9_76458, Value((((num(({ const Value t180301 = self; invoke(t180301, NM(1391), SITE(114235), nullptr, uint32_t(0)); })) - 0.6) * num(len3_76461)) * 0.8))), add(zMe_76460, Value(0.92)), Value((0.35 + (0.4 * num(({ const Value t180302 = self; invoke(t180302, NM(1391), SITE(114236), nullptr, uint32_t(0)); }))))), Value((num(vel_76459) * (0.25 + (0.6 * num(({ const Value t180303 = self; invoke(t180303, NM(1391), SITE(114237), nullptr, uint32_t(0)); })))))), Value(((-0.5) + (2.6 * num(({ const Value t180304 = self; invoke(t180304, NM(1391), SITE(114238), nullptr, uint32_t(0)); }))))), Value(0.0), Value((0.2 + (0.35 * num(({ const Value t180305 = self; invoke(t180305, NM(1391), SITE(114239), nullptr, uint32_t(0)); }))))), Value(true), TX(12328), listed({Value(255.0), Value(190.0), Value(96.0)}), Value((0.018 + (0.02 * num(({ const Value t180306 = self; invoke(t180306, NM(1391), SITE(114240), nullptr, uint32_t(0)); }))))), Value(0.0), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t180299, NM(2), SITE(114241), t180300, uint32_t(1)); }); });
}
} }
(void)({ const Value t180307 = get(self, NM(3023), SITE(114242)); ({ const Value t180308[] = {TX(4825), q2_76476}; invoke(t180307, NM(76), SITE(114243), t180308, uint32_t(2)); }); });
}
}
bool air_76473 = !truthy(({ const Value t180311 = get(land2_76470, NM(601), SITE(114244)); !truthy(t180311) ? t180311 : Value(!truthy(({ const Value t180309 = land2_76470; ({ const Value t180310[] = {world_76468, own9_76458}; invoke(t180309, NM(601), SITE(114245), t180310, uint32_t(2)); }); }))); })); double G23_76474 = (air_76473 ? 9.81 : 1.62);
(void)({ const double t180312 = 0.0; set(self, NM(203), Value(t180312), SITE(114246)); t180312; });
{ Value i_76477 = lengthOf(get(self, NM(117), SITE(114247)), SITE(114248));
for (; truthy(({ const double t180314 = num(i_76477); i_76477 = Value((t180314 - 1.0)); t180314; })); ) {
{
Value p_76478 = ({ Value t180315 = get(self, NM(117), SITE(114249)); element(t180315, i_76477); });
(void)({ const Value t180316 = p_76478; const Value t180318 = get(t180316, NM(174), SITE(114250)); const Value t180319 = add(t180318, Value(dt_76467)); set(t180316, NM(174), t180319, SITE(114251)); t180319; });
if (truthy(get(p_76478, NM(203), SITE(114252)))) {
({ const Value t180320 = self; const Value t180322 = get(t180320, NM(203), SITE(114253)); const double t180323 = (num(t180322) + 1.0); set(t180320, NM(203), Value(t180323), SITE(114254)); t180323; });
} else {
if (equal(get(p_76478, NM(83), SITE(114255)), TX(2767))) {
(void)({ const Value t180324 = p_76478; const Value t180326 = get(t180324, NM(522), SITE(114256)); const double t180327 = (num(t180326) - (({ double t180328 = (num(cross6_76465) * 0.6); (t180328 * Jmin(1.0, num(get(p_76478, NM(174), SITE(114257))))); }) * dt_76467)); set(t180324, NM(522), Value(t180327), SITE(114258)); t180327; });
}
}
if (({ Value t180329 = get(p_76478, NM(174), SITE(114259)); less(t180329, get(p_76478, NM(101), SITE(114260)), 1); })) {
{
(void)({ Value t180333 = get(self, NM(117), SITE(114263)); Value t180334 = i_76477; ({ const Value t180332 = ({ const Value t180330 = get(self, NM(117), SITE(114261)); ({ const Value t180331[] = {Value((-1.0))}; invoke(t180330, NM(81), SITE(114262), t180331, uint32_t(1)); }); }); put(t180333, t180334, t180332); t180332; }); });
(void)({ const Value t180335 = get(self, NM(117), SITE(114264)); invoke(t180335, NM(79), SITE(114265), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_76478, NM(203), SITE(114266)))) {
{
(void)({ const Value t180336 = p_76478; const Value t180338 = get(t180336, NM(8), SITE(114267)); const double t180339 = (num(t180338) - (G23_76474 * dt_76467)); set(t180336, NM(8), Value(t180339), SITE(114268)); t180339; });
if (air_76473) {
(void)({ const Value t180340 = p_76478; const Value t180342 = get(t180340, NM(7), SITE(114269)); const double t180343 = (num(t180342) * std::exp(((-dt_76467) * 0.7))); set(t180340, NM(7), Value(t180343), SITE(114270)); t180343; });
}
(void)({ const Value t180344 = p_76478; const Value t180346 = get(t180344, NM(481), SITE(114271)); const Value t180347 = add(t180346, Value((num(get(p_76478, NM(7), SITE(114272))) * dt_76467))); set(t180344, NM(481), t180347, SITE(114273)); t180347; });
(void)({ const Value t180348 = p_76478; const Value t180350 = get(t180348, NM(140), SITE(114274)); const Value t180351 = add(t180350, Value((num(get(p_76478, NM(8), SITE(114275))) * dt_76467))); set(t180348, NM(140), t180351, SITE(114276)); t180351; });
if (less(get(p_76478, NM(140), SITE(114277)), Value(0.0), 2)) {
{
(void)({ Value t180355 = get(self, NM(117), SITE(114280)); Value t180356 = i_76477; ({ const Value t180354 = ({ const Value t180352 = get(self, NM(117), SITE(114278)); ({ const Value t180353[] = {Value((-1.0))}; invoke(t180352, NM(81), SITE(114279), t180353, uint32_t(1)); }); }); put(t180355, t180356, t180354); t180354; }); });
(void)({ const Value t180357 = get(self, NM(117), SITE(114281)); invoke(t180357, NM(79), SITE(114282), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_76479 = std::exp(((-dt_76467) * 2.6)); double w_76480 = ({ double t180359 = (num(wind_76472) * 0.8); (t180359 * num(({ const Value t180358[] = {Value((num(get(p_76478, NM(140), SITE(114283))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp11_2545, undefined, t180358, uint32_t(3)); }))); });
(void)({ const double t180360 = (w_76480 + ((num(get(p_76478, NM(7), SITE(114284))) - w_76480) * e_76479)); set(p_76478, NM(7), Value(t180360), SITE(114285)); t180360; });
(void)({ const Value t180361 = p_76478; const Value t180363 = get(t180361, NM(8), SITE(114286)); const double t180364 = (num(t180363) * std::exp(((-dt_76467) * 2.2))); set(t180361, NM(8), Value(t180364), SITE(114287)); t180364; });
(void)({ const Value t180365 = p_76478; const Value t180367 = get(t180365, NM(481), SITE(114288)); const Value t180368 = add(t180367, Value((num(get(p_76478, NM(7), SITE(114289))) * dt_76467))); set(t180365, NM(481), t180368, SITE(114290)); t180368; });
(void)({ const Value t180369 = p_76478; const Value t180371 = get(t180369, NM(140), SITE(114291)); const Value t180372 = add(t180371, Value((num(get(p_76478, NM(8), SITE(114292))) * dt_76467))); set(t180369, NM(140), t180372, SITE(114293)); t180372; });
(void)({ const Value t180373 = p_76478; const Value t180375 = get(t180373, NM(61), SITE(114294)); const Value t180376 = add(t180375, Value((truthy(get(p_76478, NM(1552), SITE(114300))) ? ((({ Value t180378 = get(p_76478, NM(1552), SITE(114295)); (num(t180378) * Jmax(0.0, (1.0 - ({ Value t180377 = get(p_76478, NM(61), SITE(114296)); (num(t180377) / num(get(p_76478, NM(34), SITE(114297)))); })))); }) + 0.12) * dt_76467) : ({ double t180379 = (dt_76467 * (0.95 + (0.8 * num(get(p_76478, NM(127), SITE(114298)))))); (t180379 * std::exp(((-num(get(p_76478, NM(174), SITE(114299)))) * 0.9))); })))); set(t180373, NM(61), t180376, SITE(114301)); t180376; });
}
}
}
} }
if (truthy(({ const Value t180380 = get(here3_76469, NM(695), SITE(114302)); !truthy(t180380) ? t180380 : Value(!truthy(white2_76463)); }))) {
return undefined;
}
Value cars6_76475 = ({ Arr* t180381 = array(2); spread(t180381, get(T6_76457, NM(117), SITE(114303))); t180381->push(null); Value{t180381}; });
for (Walk t180382(cars6_76475); t180382.next();) { Value o_76481 = t180382.now();
{
if (truthy(({ const Value t180385 = o_76481; !truthy(t180385) ? t180385 : ({ const Value t180384 = ({ const Value t180383 = get(o_76481, NM(757), SITE(114304)); truthy(t180383) ? t180383 : Value((std::fabs((num(get(o_76481, NM(103), SITE(114305))) - num(own9_76458))) > 70.0)); }); truthy(t180384) ? t180384 : Value(equal(get(o_76481, NM(152), SITE(114306)), TX(2165))); }); }))) {
continue;
}
Value from4_76482 = lengthOf(get(self, NM(117), SITE(114307)), SITE(114308)); Value v_76483 = (truthy(o_76481) ? Value(({ Value t180386 = get(o_76481, NM(296), SITE(114309)); (num(t180386) * num(get(o_76481, NM(370), SITE(114310)))); })) : vel_76459); double a2_76484 = std::fabs(num(v_76483));
if (!(a2_76484 >= 3.0)) {
continue;
}
Value s2_76485 = (truthy(o_76481) ? get(o_76481, NM(103), SITE(114311)) : own9_76458); double dir_76486 = Jsign(num(v_76483)); Value L5_76487 = (truthy(o_76481) ? ({ const Value t180387 = get(o_76481, NM(85), SITE(114312)); truthy(t180387) ? t180387 : Value(4.5); }) : len3_76461); Value out10_76488 = (truthy(o_76481) ? ({ const Value t180388 = get(o_76481, NM(1415), SITE(114313)); truthy(t180388) ? t180388 : Value(0.0); }) : get(get(T6_76457, NM(1059), SITE(114314)), NM(1415), SITE(114315))); Value z_76489 = (truthy(o_76481) ? ({ const Value t180389 = world_76468; ({ const Value t180390[] = {get(o_76481, NM(103), SITE(114316)), get(o_76481, NM(81), SITE(114317)), get(o_76481, NM(370), SITE(114318))}; invoke(t180389, NM(522), SITE(114319), t180390, uint32_t(3)); }); }) : zMe_76460); Value id_76490 = ({ const Value t180391 = o_76481; truthy(t180391) ? t180391 : self; }); Value on14_76491 = (truthy(({ Value t180395; t180395 = ({ const Value t180396 = get(world_76468, NM(1903), SITE(114321)); if (t180396.none()) goto L180394; get(t180396, NM(93), SITE(114322)); }); L180394: t180395; })) ? TX(42) : ({ const Value t180392 = world_76468; ({ const Value t180393[] = {s2_76485}; invoke(t180392, NM(93), SITE(114320), t180393, uint32_t(1)); }); })); bool red_76492 = (equal(on14_76491, TX(613)) && equal(get(land2_76470, NM(80), SITE(114323)), TX(487))); Value made5_76493 = (red_76492 ? TX(42) : on14_76491); bool two11_76494 = less(L5_76487, Value(2.6), 0); double side8_76495 = (truthy(o_76481) ? (less(get(o_76481, NM(370), SITE(114324)), Value(0.0), 0) ? 1.0 : (-1.0)) : (less(get(T6_76457, NM(143), SITE(114325)), Value(0.5), 1) ? 1.0 : (-1.0))); double ds_76496 = (a2_76484 * dt_76467); double rear2_76497 = (num(s2_76485) - ((dir_76486 * num(L5_76487)) * 0.32)); Value front7_76498 = add(s2_76485, Value(((dir_76486 * num(L5_76487)) * 0.28)));
if ((less(out10_76488, Value(0.08), 1) && (!truthy(off3_76462) || !truthy(o_76481)))) {
{
Value deep4_76499 = (truthy(o_76481) ? Value(0.0) : ({ const Value t180397 = get(get(T6_76457, NM(1059), SITE(114326)), NM(64), SITE(114327)); truthy(t180397) ? t180397 : Value(0.0); })); Value kind3_76500 = ({ const Value t180398[] = {world_76468, s2_76485, made(SHAPE(1881), {white2_76463, wet7_76471})}; call(G.verge2_7613, undefined, t180398, uint32_t(3)); }); Value col_76501 = ({ const Value t180399 = self; ({ const Value t180400[] = {K2_76456, kind3_76500, s2_76485}; invoke(t180399, NM(193), SITE(114328), t180400, uint32_t(3)); }); }); bool four4_76502 = (!two11_76494 && less(out10_76488, Value(1.4), 1)); Value red2_76503 = ({ const bool t180405 = equal(kind3_76500, TX(1955)); t180405 ? Value(t180405) : ({ const bool t180404 = equal(kind3_76500, TX(1119)); !t180404 ? Value(t180404) : ({ const bool t180403 = equal(get(land2_76470, NM(80), SITE(114329)), TX(487)); t180403 ? Value(t180403) : get(({ const Value t180401 = world_76468; ({ const Value t180402[] = {s2_76485}; invoke(t180401, NM(665), SITE(114330), t180402, uint32_t(1)); }); }), NM(719), SITE(114331)); }); }); }); double dry6_76504 = (equal(kind3_76500, TX(1952)) ? 1.0 : (1.0 - num(({ const Value t180406[] = {Value(((num(wet7_76471) - 0.08) / 0.3))}; call(G.clamp11_2545, undefined, t180406, uint32_t(1)); })))); double force2_76505 = ({ double t180413 = ({ double t180411 = (({ double t180409 = (num((truthy(red2_76503) ? get(G.LOOSE_2552, NM(1399), SITE(114332)) : ({ const Value t180407 = element(G.LOOSE_2552, kind3_76500); truthy(t180407) ? t180407 : Value(0.0); }))) * dry6_76504); (t180409 * num(({ const Value t180408[] = {Value(a2_76484), Value(4.5), Value(26.0)}; call(G.ease6_2546, undefined, t180408, uint32_t(3)); }))); }) * (two11_76494 ? 0.4 : (four4_76502 ? 1.0 : 0.6))); (t180411 * num(({ const Value t180410[] = {Value((num(out10_76488) * 6.0))}; call(G.clamp11_2545, undefined, t180410, uint32_t(1)); }))); }); (t180413 * (truthy(o_76481) ? 1.0 : (1.0 + (1.1 * num(({ const Value t180412[] = {deep4_76499, Value(1.5), Value(5.0)}; call(G.ease6_2546, undefined, t180412, uint32_t(3)); })))))); }); Value thrown_76506 = ({ const Value t180421 = ({ const bool t180417 = !truthy(o_76481); !t180417 ? Value(t180417) : ({ Value t180415; t180415 = ({ const Value t180416 = get(T6_76457, NM(1520), SITE(114333)); if (t180416.none()) goto L180414; get(t180416, NM(2077), SITE(114334)); }); L180414: t180415; }); }); !truthy(t180421) ? t180421 : ({ Value t180419; t180419 = ({ const Value t180420 = get(T6_76457, NM(92), SITE(114335)); if (t180420.none()) goto L180418; get(t180420, NM(203), SITE(114336)); }); L180418: t180419; }); }); double much2_76507 = ({ Value t180424 = ({ const Value t180422[] = {Value((num(out10_76488) * 1.6))}; call(G.clamp11_2545, undefined, t180422, uint32_t(1)); }); (num(t180424) * num(({ const Value t180423[] = {Value((17.0 / a2_76484)), Value(0.4), Value(1.0)}; call(G.clamp11_2545, undefined, t180423, uint32_t(3)); }))); });
if ((((((!truthy(o_76481) && !two11_76494) && less(deep4_76499, Value(1.5), 1)) && !equal(kind3_76500, TX(1952))) && !equal(kind3_76500, TX(452))) && (dry6_76504 > 0.2))) {
for (Walk t180425(listed({Value((-0.75)), Value(0.75)})); t180425.next();) { Value e_76509 = t180425.now();
(void)({ const Value t180426 = self; ({ const Value t180427[] = {add(TX(75), e_76509), TX(1955), Value(rear2_76497), add(z_76489, e_76509), v_76483, Value(ds_76496), Value(({ double t180430 = (0.55 * num(({ const Value t180428[] = {deep4_76499, Value(1.5), Value(4.0)}; call(G.ease6_2546, undefined, t180428, uint32_t(3)); }))); (t180430 * num(({ const Value t180429[] = {Value((17.0 / a2_76484)), Value(0.4), Value(1.0)}; call(G.clamp11_2545, undefined, t180429, uint32_t(3)); }))); })), (truthy(red2_76503) ? ({ const Value t180431 = self; ({ const Value t180432[] = {K2_76456, s2_76485}; invoke(t180431, NM(612), SITE(114337), t180432, uint32_t(2)); }); }) : ({ const Value t180433 = self; ({ const Value t180434[] = {K2_76456, s2_76485}; invoke(t180433, NM(1413), SITE(114338), t180434, uint32_t(2)); }); })), Value(dir_76486), Value(0.2)}; invoke(t180426, NM(374), SITE(114339), t180427, uint32_t(10)); }); });
}
}
if (truthy(force2_76505)) {
(void)({ const Value t180435 = self; ({ const Value t180436[] = {id_76490, Value(rear2_76497), (four4_76502 ? z_76489 : add(z_76489, Value((side8_76495 * 0.8)))), v_76483, Value(ds_76496), Value(Jmin(1.0, force2_76505)), (truthy(red2_76503) ? ({ const Value t180437 = self; ({ const Value t180438[] = {K2_76456, s2_76485}; invoke(t180437, NM(612), SITE(114340), t180438, uint32_t(2)); }); }) : ({ const Value t180439 = self; ({ const Value t180440[] = {K2_76456, kind3_76500, col_76501}; invoke(t180439, NM(285), SITE(114341), t180440, uint32_t(3)); }); })), Value(dir_76486), Value((four4_76502 ? 0.78 : 0.08))}; invoke(t180435, NM(2071), SITE(114342), t180436, uint32_t(9)); }); });
}
if (equal(kind3_76500, TX(1953))) {
(void)({ const Value t180441 = self; ({ const Value t180442[] = {id_76490, Value(rear2_76497), (four4_76502 ? z_76489 : add(z_76489, Value((side8_76495 * 0.8)))), v_76483, Value(ds_76496), Value(({ double t180445 = (num(({ const Value t180443[] = {Value(a2_76484), Value(7.0), Value(30.0)}; call(G.ease6_2546, undefined, t180443, uint32_t(3)); })) * (two11_76494 ? 0.4 : (four4_76502 ? 1.0 : 0.6))); (t180445 * num(({ const Value t180444[] = {Value((num(out10_76488) * 6.0))}; call(G.clamp11_2545, undefined, t180444, uint32_t(1)); }))); })), ({ const Value t180446 = K2_76456; ({ const Value t180447[] = {col_76501, get(get(K2_76456, NM(207), SITE(114343)), NM(506), SITE(114344)), Value(0.5)}; invoke(t180446, NM(480), SITE(114345), t180447, uint32_t(3)); }); }), Value(dir_76486), Value((four4_76502 ? 0.78 : 0.08)), Value(true)}; invoke(t180441, NM(2071), SITE(114346), t180442, uint32_t(10)); }); });
}
if (truthy(thrown_76506)) {
{
Value c2_76510 = (truthy(({ const Value t180454 = get(T6_76457, NM(732), SITE(114352)); !truthy(t180454) ? t180454 : Value((dry6_76504 < 0.5)); })) ? ({ const Value t180448 = K2_76456; ({ const Value t180449[] = {col_76501, get(get(K2_76456, NM(207), SITE(114347)), NM(506), SITE(114348)), Value(0.5)}; invoke(t180448, NM(480), SITE(114349), t180449, uint32_t(3)); }); }) : (truthy(red2_76503) ? ({ const Value t180450 = self; ({ const Value t180451[] = {K2_76456, s2_76485}; invoke(t180450, NM(612), SITE(114350), t180451, uint32_t(2)); }); }) : ({ const Value t180452 = self; ({ const Value t180453[] = {K2_76456, kind3_76500, col_76501}; invoke(t180452, NM(285), SITE(114351), t180453, uint32_t(3)); }); })));
(void)({ const Value t180455 = self; ({ const Value t180456[] = {Value(rear2_76497), z_76489, v_76483, c2_76510, Value(dir_76486), Value((equal(kind3_76500, TX(1953)) ? 0.5 : (0.55 + (0.45 * dry6_76504))))}; invoke(t180455, NM(2260), SITE(114353), t180456, uint32_t(6)); }); });
(void)({ const Value t180457 = self; ({ const Value t180458[] = {front7_76498, z_76489, v_76483, c2_76510, Value(dir_76486), Value(0.5)}; invoke(t180457, NM(2260), SITE(114354), t180458, uint32_t(6)); }); });
}
}
double less2_76508 = ((force2_76505 > 0.05) ? 0.25 : 1.0);
(void)({ const Value t180459 = self; ({ const Value t180460[] = {id_76490, kind3_76500, Value(rear2_76497), add(z_76489, Value((side8_76495 * 0.8))), v_76483, Value(ds_76496), Value(much2_76507), col_76501, Value(dir_76486), Value(less2_76508)}; invoke(t180459, NM(374), SITE(114355), t180460, uint32_t(10)); }); });
if (!two11_76494) {
(void)({ const Value t180461 = self; ({ const Value t180462[] = {(truthy(o_76481) ? get(o_76481, NM(80), SITE(114356)) : TX(250)), kind3_76500, front7_76498, add(z_76489, Value((side8_76495 * 0.8))), v_76483, Value((ds_76496 * 0.5)), Value(much2_76507), col_76501, Value(dir_76486), Value(less2_76508)}; invoke(t180461, NM(374), SITE(114357), t180462, uint32_t(10)); }); });
}
if (((!truthy(o_76481) && !two11_76494) && less(({ Value t180464; t180464 = ({ const Value t180465 = get(T6_76457, NM(92), SITE(114358)); if (t180465.none()) goto L180463; get(t180465, NM(143), SITE(114359)); }); L180463: t180464; }), Value(1.2), 1))) {
(void)({ const Value t180466 = self; ({ const Value t180467[] = {TX(3005), kind3_76500, Value(rear2_76497), Value((num(z_76489) - (side8_76495 * 0.8))), v_76483, Value(ds_76496), Value(({ double t180469 = (num(get(get(T6_76457, NM(92), SITE(114360)), NM(143), SITE(114361))) - 1.0); (t180469 * num(({ const Value t180468[] = {Value((17.0 / a2_76484)), Value(0.4), Value(1.0)}; call(G.clamp11_2545, undefined, t180468, uint32_t(3)); }))); })), col_76501, Value(dir_76486), Value(less2_76508)}; invoke(t180466, NM(374), SITE(114362), t180467, uint32_t(10)); }); });
}
}
} else {
if ((((((equal(made5_76493, TX(42)) && !truthy(off3_76462)) && equal(({ Value t180471; t180471 = ({ const Value t180472 = get(world_76468, NM(1903), SITE(114363)); if (t180472.none()) goto L180470; get(t180472, NM(93), SITE(114364)); }); L180470: t180471; }), Value(1.0))) && air_76473) && less(white2_76463, Value(0.3), 0)) && !less(wet7_76471, Value(0.3), 1))) {
{
double wide4_76511 = (two11_76494 ? 0.05 : (less(L5_76487, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76512 = ({ const Value t180473 = self; ({ const Value t180474[] = {K2_76456}; invoke(t180473, NM(551), SITE(114365), t180474, uint32_t(1)); }); }); double m3_76513 = ({ double t180477 = (1.0 - (0.6 * num(({ const Value t180475[] = {Value((num(wet7_76471) / 0.3))}; call(G.clamp11_2545, undefined, t180475, uint32_t(1)); })))); (t180477 * (truthy(o_76481) ? 1.0 : (1.0 + (0.5 * num(({ const Value t180476[] = {Value(((std::fabs(num(hard_76464)) - 3.0) / 6.0))}; call(G.clamp11_2545, undefined, t180476, uint32_t(1)); })))))); });
(void)({ const Value t180478 = self; ({ const Value t180479[] = {(truthy(o_76481) ? get(o_76481, NM(80), SITE(114366)) : TX(1086)), Value(rear2_76497), z_76489, v_76483, Value(ds_76496), Value(m3_76513), col_76512, Value(dir_76486), Value(wide4_76511)}; invoke(t180478, NM(3260), SITE(114367), t180479, uint32_t(9)); }); });
if (!two11_76494) {
(void)({ const Value t180480 = self; ({ const Value t180481[] = {add((truthy(o_76481) ? get(o_76481, NM(80), SITE(114368)) : TX(1086)), TX(250)), front7_76498, z_76489, v_76483, Value(ds_76496), Value((m3_76513 * 0.35)), col_76512, Value(dir_76486), Value(wide4_76511), Value(1.0)}; invoke(t180480, NM(3260), SITE(114369), t180481, uint32_t(10)); }); });
}
(void)({ const Value t180482 = self; ({ const Value t180483[] = {id_76490, TX(1955), Value(rear2_76497), z_76489, v_76483, Value(ds_76496), Value(0.35), ({ const Value t180484 = self; ({ const Value t180485[] = {K2_76456, s2_76485}; invoke(t180484, NM(1413), SITE(114370), t180485, uint32_t(2)); }); }), Value(dir_76486)}; invoke(t180482, NM(374), SITE(114371), t180483, uint32_t(9)); }); });
}
} else {
if ((((red_76492 && !truthy(off3_76462)) && less(white2_76463, Value(0.3), 0)) && !less(wet7_76471, Value(0.3), 1))) {
{
double wide4_76514 = (two11_76494 ? 0.05 : (less(L5_76487, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76515 = ({ const Value t180486 = self; ({ const Value t180487[] = {K2_76456, s2_76485}; invoke(t180486, NM(612), SITE(114372), t180487, uint32_t(2)); }); }); double m3_76516 = ({ double t180488 = (less(L5_76487, Value(7.0), 1) ? 0.62 : 0.42); (t180488 * (1.0 - (2.6 * num(wet7_76471)))); });
(void)({ const Value t180489 = self; ({ const Value t180490[] = {(truthy(o_76481) ? get(o_76481, NM(80), SITE(114373)) : TX(1086)), Value(rear2_76497), z_76489, v_76483, Value(ds_76496), Value(m3_76516), col_76515, Value(dir_76486), Value(wide4_76514)}; invoke(t180489, NM(3260), SITE(114374), t180490, uint32_t(9)); }); });
(void)({ const Value t180491 = self; ({ const Value t180492[] = {id_76490, TX(1955), Value(rear2_76497), z_76489, v_76483, Value(ds_76496), Value(0.3), col_76515, Value(dir_76486)}; invoke(t180491, NM(374), SITE(114375), t180492, uint32_t(9)); }); });
}
} else {
if ((equal(made5_76493, TX(42)) && !truthy(off3_76462))) {
{
Value Q6_76517 = ({ const Value t180494 = ({ Value t180493 = G.DIRT_311; element(t180493, get(land2_76470, NM(80), SITE(114376))); }); truthy(t180494) ? t180494 : made(SHAPE(1882), {Value(1.0)}); }); bool moon3_76518 = !air_76473; Value kind3_76519 = (moon3_76518 ? TX(452) : (less(white2_76463, Value(0.3), 1) ? TX(1952) : (less(wet7_76471, Value(0.3), 1) ? TX(1953) : TX(1955)))); Value col_76520 = ((moon3_76518 || equal(kind3_76519, TX(1952))) ? ({ const Value t180495 = self; ({ const Value t180496[] = {K2_76456, kind3_76519, s2_76485}; invoke(t180495, NM(193), SITE(114377), t180496, uint32_t(3)); }); }) : ({ const Value t180497 = self; ({ const Value t180498[] = {K2_76456, s2_76485}; invoke(t180497, NM(1413), SITE(114378), t180498, uint32_t(2)); }); }));
(void)({ const Value t180499 = self; ({ const Value t180500[] = {id_76490, kind3_76519, Value(rear2_76497), z_76489, v_76483, Value(ds_76496), Value(({ double t180505 = (equal(kind3_76519, TX(1955)) ? (truthy(({ Value t180502; t180502 = ({ const Value t180503 = get(world_76468, NM(1903), SITE(114380)); if (t180503.none()) goto L180501; get(t180503, NM(93), SITE(114381)); }); L180501: t180502; })) ? 1.0 : (0.3 * num(get(Q6_76517, NM(910), SITE(114379))))) : 0.24); (t180505 * (1.0 - (0.6 * num(({ const Value t180504[] = {wet7_76471}; call(G.clamp11_2545, undefined, t180504, uint32_t(1)); }))))); })), col_76520, Value(dir_76486)}; invoke(t180499, NM(374), SITE(114382), t180500, uint32_t(9)); }); });
}
} else {
if ((((equal(made5_76493, TX(613)) && !truthy(off3_76462)) && less(white2_76463, Value(0.3), 0)) && less(wet7_76471, Value(0.3), 0))) {
(void)({ const Value t180506 = self; ({ const Value t180507[] = {id_76490, TX(613), Value(rear2_76497), z_76489, v_76483, Value(ds_76496), Value((0.16 * (1.0 - (3.0 * num(wet7_76471))))), ({ const Value t180508 = self; ({ const Value t180509[] = {K2_76456}; invoke(t180508, NM(1113), SITE(114383), t180509, uint32_t(1)); }); }), Value(dir_76486)}; invoke(t180506, NM(374), SITE(114384), t180507, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_76481) && less(wet7_76471, Value(0.3), 1)) && less(out10_76488, Value(0.08), 0)) && air_76473) && less(get(here3_76469, NM(608), SITE(114385)), Value((-1.0)), 1)) && less(white2_76463, Value(0.3), 0))) {
(void)({ const Value t180510 = self; ({ const Value t180511[] = {TX(2289), TX(1216), Value(rear2_76497), z_76489, v_76483, Value(ds_76496), Value((0.75 * num(wet7_76471))), ({ const Value t180512 = K2_76456; ({ const Value t180513[] = {get(get(K2_76456, NM(207), SITE(114386)), NM(506), SITE(114387)), get(K2_76456, NM(1234), SITE(114388)), Value(0.3)}; invoke(t180512, NM(480), SITE(114389), t180513, uint32_t(3)); }); }), Value(dir_76486)}; invoke(t180510, NM(374), SITE(114390), t180511, uint32_t(9)); }); });
}
if ((truthy(o_76481) ? ((less(get(o_76481, NM(2153), SITE(114391)), Value(0.0), 1) && less(get(o_76481, NM(296), SITE(114392)), Value(9.0), 1)) && less(get(o_76481, NM(392), SITE(114393)), Value(0.5), 1)) : ((std::fabs(num(get(T6_76457, NM(3031), SITE(114394)))) > 7.5) || (std::fabs(num(hard_76464)) > 8.2)))) {
{
if (((((less(out10_76488, Value(0.08), 0) && !equal(made5_76493, TX(42))) && !equal(made5_76493, TX(613))) && less(wet7_76471, Value(0.3), 0)) && air_76473)) {
(void)({ const Value t180514 = self; ({ const Value t180515[] = {(truthy(o_76481) ? get(o_76481, NM(80), SITE(114395)) : TX(2581)), TX(1213), Value(rear2_76497), z_76489, v_76483, Value(ds_76496), Value(0.28), ({ const Value t180516 = K2_76456; ({ const Value t180517[] = {({ const Value t180518 = get(K2_76456, NM(207), SITE(114396)); ({ const Value t180519[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t180518, NM(193), SITE(114397), t180519, uint32_t(1)); }); }), get(get(K2_76456, NM(207), SITE(114398)), NM(506), SITE(114399)), Value(0.3)}; invoke(t180516, NM(480), SITE(114400), t180517, uint32_t(3)); }); }), Value(dir_76486)}; invoke(t180514, NM(374), SITE(114401), t180515, uint32_t(9)); }); });
}
}
}
if (less(lengthOf(get(self, NM(117), SITE(114402)), SITE(114403)), from4_76482, 1)) {
{
Value red2_76521 = ({ const Value t180523 = ({ const Value t180520[] = {land2_76470, ({ const Value t180521 = world_76468; ({ const Value t180522[] = {s2_76485}; invoke(t180521, NM(665), SITE(114404), t180522, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180520, uint32_t(2)); }); ({ const Value t180524[] = {Value(function(w12409, "", 2, {}, 2))}; invoke(t180523, NM(16), SITE(114405), t180524, uint32_t(1)); }); }); Value at19_76522 = (less(out10_76488, Value(0.08), 1) ? ({ const Value t180525[] = {world_76468, s2_76485, made(SHAPE(1881), {white2_76463, wet7_76471})}; call(G.verge2_7613, undefined, t180525, uint32_t(3)); }) : (equal(made5_76493, TX(613)) ? TX(613) : TX(2)));
{ Value i_76525 = from4_76482;
for (; ({ Value t180527 = i_76525; less(t180527, lengthOf(get(self, NM(117), SITE(114406)), SITE(114407)), 0); }); (i_76525 = Value((num(i_76525) + 1.0)))) {
{
Value p_76526 = ({ Value t180528 = get(self, NM(117), SITE(114408)); element(t180528, i_76525); });
(void)({ const Value t180530 = p_76526; Value t180529 = get(t180530, NM(1757), SITE(114409)); if (!truthy(t180529)) { t180529 = (truthy(({ const Value t180539 = ({ Value t180538 = G.RAW2_2551; element(t180538, get(p_76526, NM(83), SITE(114415))); }); !truthy(t180539) ? t180539 : Value(!equal(get(p_76526, NM(83), SITE(114416)), TX(1119))); })) ? ({ Value t180531 = G.RAW2_2551; element(t180531, get(p_76526, NM(83), SITE(114411))); }) : (truthy(({ const Value t180537 = ({ const Value t180532 = at19_76522; !truthy(t180532) ? t180532 : Value(!equal(at19_76522, TX(1955))); }); !truthy(t180537) ? t180537 : Value(!truthy(({ const bool t180536 = equal(at19_76522, TX(1119)); !t180536 ? Value(t180536) : ({ const bool t180535 = equal(get(land2_76470, NM(80), SITE(114412)), TX(487)); t180535 ? Value(t180535) : get(({ const Value t180533 = world_76468; ({ const Value t180534[] = {s2_76485}; invoke(t180533, NM(665), SITE(114413), t180534, uint32_t(1)); }); }), NM(719), SITE(114414)); }); }))); })) ? element(G.RAW2_2551, at19_76522) : red2_76521)); set(t180530, NM(1757), t180529, SITE(114410)); } t180529; });
}
} }
}
}
}
}
return undefined;
}
// curve4 80676
Value w12445(const Call& c) { Globals& G = *now_; (void)c;     Value X_76732 = c[0]; Value Y_76733 = c[1]; Value x_76734 = c[2]; 
Value i_76735 = ({ const Value t180810[] = {X_76732, x_76734, G.W4_2591}; call(G.near42_2590, undefined, t180810, uint32_t(3)); }); Value n3_76736 = lengthOf(element(Y_76733, 0.0), SITE(114618)); Value out10_76737 = ({ const Value t180812 = ({ const Value t180811[] = {n3_76736}; construct(global(NM(122), SITE(114619)), t180811, uint32_t(1)); }); ({ const Value t180813[] = {Value(0.0)}; invoke(t180812, NM(204), SITE(114620), t180813, uint32_t(1)); }); });
{ double k_76738 = 0.0;
for (; (k_76738 < 4.0); (k_76738 = (k_76738 + 1.0))) {
{
Value w_76739 = ({ Value t180815 = G.W4_2591; element(t180815, k_76738); }); double j_76740 = ({ double t180816 = (num(i_76735) - 1.0); (t180816 + k_76738); });
if (truthy(w_76739)) {
{ double e_76741 = 0.0;
for (; less(Value(e_76741), n3_76736, 0); (e_76741 = (e_76741 + 1.0))) {
(void)({ const Value t180818 = out10_76737; const Value t180819 = Value(e_76741); const Value t180820 = element(t180818, t180819); const Value t180821 = add(t180820, Value((num(w_76739) * num(({ Value t180822 = element(Y_76733, j_76740); element(t180822, e_76741); }))))); put(t180818, t180819, t180821); t180821; });
} }
}
}
} }
return out10_76737;
}
// real 81216
Value w12473(const Call& c) { (void)c;     Value sky3_76821 = c[0]; 
return ({ Obj* t181014 = object(2); copyInto(t181014, sky3_76821); t181014->put(NM(501), ({ Obj* t181015 = object(2); copyInto(t181015, get(sky3_76821, NM(501), SITE(114694))); t181015->put(NM(1754), ({ const Value t181016 = get(get(sky3_76821, NM(501), SITE(114695)), NM(1754), SITE(114696)); !t181016.none() ? t181016 : get(get(sky3_76821, NM(501), SITE(114697)), NM(550), SITE(114698)); })); Value{t181015}; })); Value{t181014}; });
}
// cone2 81978
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77198 = c[0]; 
Value l_77199 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77200 = 0.0;
for (; (i_77200 < 30.0); (i_77200 = (i_77200 + 1.0))) {
{
double y_77201 = (0.14 + ((0.82 * i_77200) / 30.0)); double d_77202 = (truthy(double(i32(i_77200) & i32(1.0))) ? 1.0 : (-1.0)); double w_77203 = ((((1.0 - y_77201) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181830[] = {s2_77198, Value(i_77200)}; call(G.hash_268, undefined, t181830, uint32_t(2)); })))));
(void)({ const Value t181831 = l_77199; ({ const Value t181832[] = {listed({Value(0.0), Value(y_77201), Value(((d_77202 * w_77203) * 0.6)), Value((y_77201 - 0.012)), Value(1.0)}), listed({Value(((d_77202 * w_77203) * 0.6)), Value((y_77201 - 0.012)), Value((d_77202 * w_77203)), Value((y_77201 + 0.012)), Value(1.0)})}; invoke(t181831, NM(2), SITE(115274), t181832, uint32_t(2)); }); });
if ((y_77201 < 0.75)) {
(void)({ const Value t181833 = l_77199; ({ const Value t181834[] = {listed({Value(((d_77202 * w_77203) * 0.55)), Value((y_77201 - 0.01)), Value(((d_77202 * w_77203) * 0.62)), Value((y_77201 - 0.035)), Value(1.0)})}; invoke(t181833, NM(2), SITE(115275), t181834, uint32_t(1)); }); });
}
}
} }
return l_77199;
}
// dodges 82221
Value w12560(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t182114 = G.fine__2708; !equal(t182114, ({ 0.0; undefined; })); })) {
return G.fine__2708;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2708 = Value(true));
}
{ try {
Value e_77355 = ({ const Value t182116 = global(NM(5), SITE(115405)); ({ const Value t182117[] = {TX(19)}; invoke(t182116, NM(41), SITE(115406), t182117, uint32_t(1)); }); });
(void)({ const double t182119 = ({ const double t182118 = 512.0; set(e_77355, NM(42), Value(t182118), SITE(115407)); t182118; }); set(e_77355, NM(29), Value(t182119), SITE(115408)); t182119; });
Value x_77356 = ({ const Value t182120 = e_77355; ({ const Value t182121[] = {TX(20)}; invoke(t182120, NM(43), SITE(115409), t182121, uint32_t(1)); }); }); Value g_77357 = ({ const Value t182122 = x_77356; ({ const Value t182123[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t182122, NM(301), SITE(115410), t182123, uint32_t(4)); }); });
(void)({ const Value t182124 = g_77357; ({ const Value t182125[] = {Value(0.0), TX(313)}; invoke(t182124, NM(45), SITE(115411), t182125, uint32_t(2)); }); });
(void)({ const Value t182126 = g_77357; ({ const Value t182127[] = {Value(0.5), TX(313)}; invoke(t182126, NM(45), SITE(115412), t182127, uint32_t(2)); }); });
(void)({ const Value t182128 = g_77357; ({ const Value t182129[] = {Value(0.5), TX(15)}; invoke(t182128, NM(45), SITE(115413), t182129, uint32_t(2)); }); });
(void)({ const Value t182130 = g_77357; ({ const Value t182131[] = {Value(1.0), TX(15)}; invoke(t182130, NM(45), SITE(115414), t182131, uint32_t(2)); }); });
(void)({ const Value t182132 = TX(12333); set(x_77356, NM(27), t182132, SITE(115415)); t182132; });
(void)({ const Value t182133 = x_77356; ({ const Value t182134[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t182133, NM(46), SITE(115416), t182134, uint32_t(4)); }); });
(void)({ const Value t182135 = TX(2068); set(x_77356, NM(468), t182135, SITE(115417)); t182135; });
(void)({ const Value t182136 = g_77357; set(x_77356, NM(27), t182136, SITE(115418)); t182136; });
(void)({ const Value t182137 = x_77356; ({ const Value t182138[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t182137, NM(46), SITE(115419), t182138, uint32_t(4)); }); });
Value a2_77358 = element(get(({ const Value t182139 = x_77356; ({ const Value t182140[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t182139, NM(242), SITE(115420), t182140, uint32_t(4)); }); }), NM(235), SITE(115421)), 0.0); Value b_77359 = element(get(({ const Value t182141 = x_77356; ({ const Value t182142[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t182141, NM(242), SITE(115422), t182142, uint32_t(4)); }); }), NM(235), SITE(115423)), 0.0);
(void)(G.fine__2708 = Value(((std::fabs((num(a2_77358) - 120.0)) < 5.0) && (std::fabs((num(b_77359) - 60.0)) < 3.0))));
(void)({ const double t182144 = ({ const double t182143 = 0.0; set(e_77355, NM(42), Value(t182143), SITE(115424)); t182143; }); set(e_77355, NM(29), Value(t182144), SITE(115425)); t182144; });
}
 catch (Thrown& t182115) { (void)t182115; 
(void)(G.fine__2708 = Value(false));
} }
return G.fine__2708;
}
// function 87735
Value w12612(const Call& c) { (void)c;   const Value a2_77790 = c.fn->held_()[0]; const double flat12_77793 = num(c.fn->held_()[1]);  Value q2_77803 = c[0]; 
return Value((({ Value t183342 = element(q2_77803, 0.0); less(t183342, add(a2_77790, Value((flat12_77793 * 0.4))), 1); }) && less(element(q2_77803, 1.0), Value((-15.0)), 1)));
}
// has 88018
Value w12644(const Call& c) { (void)c;     Value R6_77989 = c[0]; 
return get(R6_77989, NM(1636), SITE(116439));
}
// engadin 88635
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78366 = c[0]; Value x_78367 = c[1]; Value y_78368 = c[2]; Value m3_78369 = c[3]; Value o_78370 = c[4]; 
Value r4_78371 = Value(function(w12726, "r4", 1, {o_78370}, 2)); Value P15_78372 = f419(K2_78366, made(SHAPE(76), {x_78367, y_78368, m3_78369, ({ const Value t184683[] = {K2_78366}; call(G.near_1101, undefined, t184683, uint32_t(1)); }), get(K2_78366, NM(190), SITE(116966)), r4_78371}), undefined); Value w_78373 = get(o_78370, NM(4), SITE(116967)); double H7_78374 = (8.6 + (2.4 * num(f12726(Value(1.0), o_78370)))); Value wall6_78375 = ({ Value t184684 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t184684, double(i32((num(f12726(Value(2.0), o_78370)) * 4.0)) | i32(0.0))); }); Value dark5_78376 = ({ const Value t184685 = wall6_78375; ({ const Value t184686[] = {Value(function(w12727, "", 1, {}, 2))}; invoke(t184685, NM(16), SITE(116968), t184686, uint32_t(1)); }); }); double rise_78377 = (num(w_78373) * 0.2);
(void)({ const Value t184687 = P15_78372; ({ const Value t184688[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_78374)}), listed({Value((num(w_78373) / 2.0)), Value((H7_78374 + rise_78377))}), listed({w_78373, Value(H7_78374)}), listed({w_78373, Value((-0.3))})}), wall6_78375}; invoke(t184687, NM(487), SITE(116969), t184688, uint32_t(2)); }); });
if (less(m3_78369, Value(3.0), 1)) {
{
Value l_78383 = Value(array());
for (Walk t184689(listed({Value(0.35), Value((num(w_78373) - 1.25))})); t184689.next();) { Value a3_78384 = t184689.now();
{ double e_78385 = 0.0;
for (; (e_78385 < ((H7_78374 / 0.9) - 1.0)); (e_78385 = (e_78385 + 1.0))) {
{
(void)({ const Value t184691 = l_78383; ({ const Value t184692[] = {listed({listed({a3_78384, Value((0.3 + (e_78385 * 0.9)))}), listed({add(a3_78384, Value(0.9)), Value((0.3 + (e_78385 * 0.9)))}), listed({add(a3_78384, Value(0.9)), Value((1.2 + (e_78385 * 0.9)))}), listed({a3_78384, Value((1.2 + (e_78385 * 0.9)))}), listed({a3_78384, Value((0.3 + (e_78385 * 0.9)))})}), listed({listed({a3_78384, Value((0.3 + (e_78385 * 0.9)))}), listed({add(a3_78384, Value(0.9)), Value((1.2 + (e_78385 * 0.9)))})})}; invoke(t184691, NM(2), SITE(116970), t184692, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t184693 = P15_78372; ({ const Value t184694[] = {l_78383, dark5_78376, Value(0.8)}; invoke(t184693, NM(210), SITE(116971), t184694, uint32_t(3)); }); });
(void)({ const Value t184695 = P15_78372; ({ const Value t184696[] = {listed({({ const Value t184697 = global(NM(122), SITE(116972)); ({ const Value t184698[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12728, "", 2, {w_78373, Value(H7_78374)}, 2))}; invoke(t184697, NM(123), SITE(116973), t184698, uint32_t(2)); }); })}), dark5_78376, Value(0.9)}; invoke(t184695, NM(210), SITE(116974), t184696, uint32_t(3)); }); });
(void)({ const Value t184699 = P15_78372; ({ const Value t184700[] = {Value((num(w_78373) / 2.0)), Value((H7_78374 + (rise_78377 * 0.3))), Value(0.75), null}; invoke(t184699, NM(349), SITE(116975), t184700, uint32_t(4)); }); });
(void)({ const Value t184701 = P15_78372; ({ const Value t184702[] = {({ const Value t184703 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t184704[] = {Value(function(w12729, "", 1, {w_78373, Value(H7_78374), Value(rise_78377)}, 2))}; invoke(t184703, NM(16), SITE(116976), t184704, uint32_t(1)); }); }), dark5_78376, Value(0.8)}; invoke(t184701, NM(210), SITE(116977), t184702, uint32_t(3)); }); });
}
}
double nx_78378 = Jmax(3.0, Jround((num(w_78373) / 3.2))); double d_78379 = ((num(w_78373) - 3.0) / nx_78378);
{ double f3_78389 = 0.0;
for (; (f3_78389 < 3.0); (f3_78389 = (f3_78389 + 1.0))) {
{ double e_78390 = 0.0;
for (; (e_78390 < nx_78378); (e_78390 = (e_78390 + 1.0))) {
{
if (truthy(({ const bool t184709 = !truthy(f3_78389); !t184709 ? Value(t184709) : ({ const bool t184708 = (e_78390 == 1.0); t184708 ? Value(t184708) : ({ const bool t184707 = (e_78390 == (nx_78378 - 1.0)); !t184707 ? Value(t184707) : get(o_78370, NM(606), SITE(116978)); }); }); }))) {
continue;
}
double a3_78391 = (1.5 + (d_78379 * (e_78390 + 0.5))); double b_78392 = (1.1 + (f3_78389 * 2.75));
(void)({ const Value t184710 = P15_78372; ({ const Value t184711[] = {listed({listed({Value((a3_78391 - 0.85)), Value((b_78392 - 0.3))}), listed({Value((a3_78391 - 0.85)), Value((b_78392 + 1.35))}), listed({Value((a3_78391 + 0.85)), Value((b_78392 + 1.35))}), listed({Value((a3_78391 + 0.85)), Value((b_78392 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_78369, Value(3.0), 1))}; invoke(t184710, NM(487), SITE(116979), t184711, uint32_t(3)); }); });
(void)({ const Value t184712 = P15_78372; ({ const Value t184713[] = {listed({listed({Value((a3_78391 - 0.85)), Value((b_78392 - 0.3))}), listed({Value((a3_78391 - 0.48)), Value(b_78392)}), listed({Value((a3_78391 - 0.48)), Value((b_78392 + 1.05))}), listed({Value((a3_78391 - 0.85)), Value((b_78392 + 1.35))})}), dark5_78376, Value(false)}; invoke(t184712, NM(487), SITE(116980), t184713, uint32_t(3)); }); });
(void)({ const Value t184714 = P15_78372; ({ const Value t184715[] = {Value((a3_78391 - 0.48)), Value(b_78392), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t184717 = ({ Value t184716 = get(o_78370, NM(516), SITE(116981)); add(t184716, Value((f3_78389 * 9.0))); }); add(t184717, Value(e_78390)); })}; invoke(t184714, NM(495), SITE(116982), t184715, uint32_t(9)); }); });
if (truthy(({ const Value t184721 = ({ const Value t184719 = ({ const double t184718 = f3_78389; !truthy(t184718) ? Value(t184718) : Value(less(get(K2_78366, NM(559), SITE(116983)), Value(0.3), 0)); }); !truthy(t184719) ? t184719 : Value(less(get(get(K2_78366, NM(207), SITE(116984)), NM(502), SITE(116985)), Value(0.1), 1)); }); !truthy(t184721) ? t184721 : Value(less(f12726(Value(({ double t184720 = (20.0 + e_78390); (t184720 + (f3_78389 * 9.0)); })), o_78370), Value(0.5), 0)); }))) {
(void)({ const Value t184722 = P15_78372; ({ const Value t184723[] = {Value((a3_78391 - 0.6)), Value((b_78392 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t184722, NM(488), SITE(116986), t184723, uint32_t(6)); }); });
}
}
} }
} }
double a2_78380 = (1.5 + (d_78379 * 1.5));
(void)({ const Value t184724 = P15_78372; ({ const Value t184725[] = {listed({listed({Value((a2_78380 - 1.3)), Value(0.0)}), listed({Value((a2_78380 - 1.3)), Value(2.1)}), listed({Value((a2_78380 - 0.8)), Value(2.9)}), listed({Value(a2_78380), Value(3.2)}), listed({Value((a2_78380 + 0.8)), Value(2.9)}), listed({Value((a2_78380 + 1.3)), Value(2.1)}), listed({Value((a2_78380 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t184724, NM(487), SITE(116987), t184725, uint32_t(2)); }); });
(void)({ const Value t184726 = P15_78372; ({ const Value t184727[] = {listed({listed({listed({Value(a2_78380), Value(0.0)}), listed({Value(a2_78380), Value(3.2)})})}), get(P15_78372, NM(190), SITE(116988)), Value(0.9)}; invoke(t184726, NM(210), SITE(116989), t184727, uint32_t(3)); }); });
(void)({ const Value t184728 = P15_78372; ({ const Value t184729[] = {listed({listed({Value((-1.0)), Value((H7_78374 - (1.0 * 0.4)))}), listed({Value((num(w_78373) / 2.0)), Value(((H7_78374 + rise_78377) + 0.1))}), listed({add(w_78373, Value(1.0)), Value((H7_78374 - 0.4))}), listed({add(w_78373, Value(1.0)), Value(H7_78374)}), listed({Value((num(w_78373) / 2.0)), Value(((H7_78374 + rise_78377) + 0.6))}), listed({Value((-1.0)), Value(H7_78374)})}), ({ const Value t184730 = P15_78372; ({ const Value t184731[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t184730, NM(491), SITE(116990), t184731, uint32_t(1)); }); })}; invoke(t184728, NM(487), SITE(116991), t184729, uint32_t(2)); }); });
if (less(f12726(Value(5.0), o_78370), Value(0.7), 0)) {
(void)({ const Value t184732 = P15_78372; ({ const Value t184733[] = {Value((num(w_78373) * 0.68)), Value((H7_78374 + (rise_78377 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t184732, NM(488), SITE(116992), t184733, uint32_t(5)); }); });
}
if (truthy(get(o_78370, NM(606), SITE(116993)))) {
(void)({ const Value t184734[] = {K2_78366, P15_78372, ({ Value t184735 = get(get(G.DIALECT_1355, NM(1534), SITE(116994)), NM(3289), SITE(116995)); element(t184735, Jmod((Jmod(num(get(o_78370, NM(626), SITE(116996))), 7.0) + 7.0), 7.0)); }), w_78373, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2787, undefined, t184734, uint32_t(6)); });
}
return undefined;
}
// function 88646
Value w12729(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78373 = c.fn->held_()[0]; const double H7_78374 = num(c.fn->held_()[1]); const double rise_78377 = num(c.fn->held_()[2]);  Value e_78388 = c[0]; 
return listed({listed({Value(({ double t184737 = (num(w_78373) / 2.0); (t184737 - (0.75 * std::cos(((num(e_78388) * G.TAU7_1029) / 6.0)))); })), Value(((H7_78374 + (rise_78377 * 0.3)) - (0.75 * std::sin(((num(e_78388) * G.TAU7_1029) / 6.0)))))}), listed({Value(({ double t184738 = (num(w_78373) / 2.0); (t184738 + (0.75 * std::cos(((num(e_78388) * G.TAU7_1029) / 6.0)))); })), Value(((H7_78374 + (rise_78377 * 0.3)) + (0.75 * std::sin(((num(e_78388) * G.TAU7_1029) / 6.0)))))})});
}
// heartsOf2 88675
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value world_78405 = c[0]; Value t_78406 = c[1]; 
if (({ Value t184754 = get(t_78406, NM(2930), SITE(117009)); equal(t184754, ({ 0.0; undefined; })); })) {
(void)({ const Value t184756 = ({ const Value t184755[] = {world_78405, t_78406}; call(G.middle_2789, undefined, t184755, uint32_t(2)); }); set(t_78406, NM(2930), t184756, SITE(117010)); t184756; });
}
return (truthy(get(t_78406, NM(2930), SITE(117012))) ? listed({get(t_78406, NM(2930), SITE(117011))}) : Value(array()));
}
// wet3 88744
Value w12732(const Call& c) { (void)c;     Value K2_78407 = c[0]; Value i_78408 = c[1]; 
Value R6_78409 = ({ const Value t184759 = get(({ Value t184757 = get(K2_78407, NM(619), SITE(117013)); element(t184757, get(K2_78407, NM(620), SITE(117014))); }), NM(676), SITE(117015)); truthy(t184759) ? t184759 : get(({ Value t184758 = get(K2_78407, NM(619), SITE(117016)); element(t184758, get(K2_78407, NM(622), SITE(117017))); }), NM(676), SITE(117018)); });
return ({ const Value t184764 = ({ const Value t184760 = R6_78409; !truthy(t184760) ? t184760 : Value(less(get(i_78408, NM(522), SITE(117019)), Value(70.0), 1)); }); !truthy(t184764) ? t184764 : Value(({ Value t184763 = ({ const Value t184761 = get(K2_78407, NM(104), SITE(117020)); ({ const Value t184762[] = {get(i_78408, NM(103), SITE(117021)), get(i_78408, NM(522), SITE(117022))}; invoke(t184761, NM(81), SITE(117023), t184762, uint32_t(2)); }); }); less(t184763, add(get(R6_78409, NM(677), SITE(117024)), Value(0.3)), 0); })); });
}
// eisstock 89447
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78723 = c[0]; Value q2_78724 = c[1]; Value T6_78725 = c[2]; 
if ((!truthy(({ const Value t185373[] = {K2_78723}; call(G.snowy3_2813, undefined, t185373, uint32_t(1)); })) || !truthy(({ const Value t185374[] = {K2_78723}; call(G.out4_2811, undefined, t185374, uint32_t(1)); })))) {
return undefined;
}
Value P15_78726 = f419(K2_78723, T6_78725, undefined); double u_78727 = Jmod(num(get(K2_78723, NM(507), SITE(117421))), 8.0);
(void)({ const Value t185375 = P15_78726; ({ const Value t185376[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t185377 = K2_78723; ({ const Value t185378[] = {({ const Value t185379 = K2_78723; ({ const Value t185380[] = {get(get(K2_78723, NM(207), SITE(117422)), NM(506), SITE(117423)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_78723, NM(207), SITE(117424)), NM(502), SITE(117425))))))}; invoke(t185379, NM(480), SITE(117426), t185380, uint32_t(3)); }); })}; invoke(t185377, NM(479), SITE(117427), t185378, uint32_t(1)); }); })}; invoke(t185375, NM(488), SITE(117428), t185376, uint32_t(5)); }); });

(void)f12812(6.0, P15_78726);
(void)f12812(7.1, P15_78726);
(void)f12812(((-7.0) + (11.6 * num(({ const Value t185381[] = {Value(u_78727), Value(0.8), Value(4.0)}; call(G.ease_267, undefined, t185381, uint32_t(3)); })))), P15_78726);
{ double e_78730 = 0.0;
for (; (e_78730 < 2.0); (e_78730 = (e_78730 + 1.0))) {
(void)({ const Value t185383[] = {K2_78723, q2_78724, Value(((-8.0) + (e_78730 * (-1.2)))), made(SHAPE(1911), {Value(1.0), (truthy(({ const double t185384 = e_78730; truthy(t185384) ? Value(t185384) : Value((u_78727 > 1.4)); })) ? TX(509) : TX(1079)), Value(3.0), TX(12487)}), Value(e_78730)}; call(G.one6_2814, undefined, t185383, uint32_t(5)); });
} }
{ double e_78731 = 0.0;
for (; (e_78731 < 3.0); (e_78731 = (e_78731 + 1.0))) {
(void)({ const Value t185386[] = {K2_78723, q2_78724, Value((8.4 + e_78731)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(12488), ((e_78731 == 1.0) ? TX(1077) : ({ 0.0; undefined; }))}), Value((e_78731 + 3.0))}; call(G.one6_2814, undefined, t185386, uint32_t(5)); });
} }
return undefined;
}
// trailerRibs 90192
Value w12899(const Call& c) { (void)c;     Value a2_79075 = c[0]; Value b_79076 = c[1]; Value n3_79077 = c[2]; Value y02_79078 = c[3]; Value y12_79079 = c[4]; 
return ({ const Value t186033 = ({ const Value t186031 = global(NM(122), SITE(117756)); ({ const Value t186032[] = {made(SHAPE(6), {n3_79077}), Value(function(w12900, "", 2, {a2_79075, b_79076, n3_79077, y02_79078, y12_79079}, 2))}; invoke(t186031, NM(123), SITE(117757), t186032, uint32_t(2)); }); }); ({ const Value t186034[] = {TX(2)}; invoke(t186033, NM(17), SITE(117758), t186034, uint32_t(1)); }); });
}
// solar 90848
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79250 = c[0]; Value i_79251 = c[1]; Value T6_79252 = c[2]; 
const Value t186610 = K2_79250; needObject(t186610); Value c2_79253 = get(t186610, NM(186), SITE(118089)); Value css12_79254 = get(t186610, NM(479), SITE(118090)); Value L5_79255 = get(t186610, NM(207), SITE(118091)); Value sun_79256 = get(L5_79255, NM(501), SITE(118092));
(void)({ const double t186611 = 0.8; set(get(K2_79250, NM(186), SITE(118093)), NM(290), Value(t186611), SITE(118094)); t186611; });
{ double j_79257 = 0.0;
for (; (j_79257 < 3.0); (j_79257 = (j_79257 + 1.0))) {
{
Value x_79258 = ({ const Value t186613 = K2_79250; ({ const Value t186614[] = {({ Value t186618 = ({ Value t186615 = get(i_79251, NM(103), SITE(118095)); add(t186615, Value(((j_79257 - 1.0) * 900.0))); }); add(t186618, Value((200.0 * num(({ const Value t186616 = T6_79252; ({ const Value t186617[] = {Value(j_79257)}; invoke(t186616, NM(61), SITE(118096), t186617, uint32_t(1)); }); }))))); }), get(i_79251, NM(522), SITE(118097))}; invoke(t186613, NM(523), SITE(118098), t186614, uint32_t(2)); }); }); Value P15_79259 = ({ const Value t186619[] = {K2_79250, x_79258, get(T6_79252, NM(8), SITE(118099)), Value((num(get(T6_79252, NM(302), SITE(118100))) * 1.5)), get(T6_79252, NM(49), SITE(118101))}; call(G.pen4_2847, undefined, t186619, uint32_t(5)); });
(void)({ const Value t186623 = ({ const Value t186620[] = {({ const Value t186621 = K2_79250; ({ const Value t186622[] = {get(L5_79255, NM(506), SITE(118102)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_79255, NM(502), SITE(118103)))))}; invoke(t186621, NM(480), SITE(118104), t186622, uint32_t(3)); }); }), Value(0.7)}; call(css12_79254, undefined, t186620, uint32_t(2)); }); set(c2_79253, NM(27), t186623, SITE(118105)); t186623; });
{ double e_79260 = 0.0;
for (; (e_79260 < 26.0); (e_79260 = (e_79260 + 1.0))) {
{
double a2_79261 = ((e_79260 - 12.5) * 22.0);
(void)({ const Value t186625 = c2_79253; ({ const Value t186626[] = {({ const Value t186627 = P15_79259; ({ const Value t186628[] = {Value(a2_79261)}; invoke(t186627, NM(481), SITE(118106), t186628, uint32_t(1)); }); }), ({ const Value t186629 = P15_79259; ({ const Value t186630[] = {Value(((-1.0) - (6.0 * num(({ const Value t186631[] = {Value(e_79260), Value(3.0)}; call(G.hash_268, undefined, t186631, uint32_t(2)); })))))}; invoke(t186629, NM(485), SITE(118107), t186630, uint32_t(1)); }); }), Value((15.0 * num(get(P15_79259, NM(302), SITE(118108))))), Value(1.1)}; invoke(t186625, NM(46), SITE(118109), t186626, uint32_t(4)); }); });
}
} }
(void)({ const Value t186632 = P15_79259; ({ const Value t186633[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t186634 = T6_79252; ({ const Value t186635[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t186634, NM(484), SITE(118110), t186635, uint32_t(1)); }); })}; invoke(t186632, NM(487), SITE(118111), t186633, uint32_t(2)); }); });
(void)({ const Value t186636 = P15_79259; ({ const Value t186637[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_79256, Value(0.2), 1) ? ({ const Value t186638[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_79256))))}; call(css12_79254, undefined, t186638, uint32_t(2)); }) : ({ const Value t186639 = T6_79252; ({ const Value t186640[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t186639, NM(484), SITE(118112), t186640, uint32_t(1)); }); }))}; invoke(t186636, NM(488), SITE(118113), t186637, uint32_t(5)); }); });
if (less(sun_79256, Value(0.2), 1)) {
(void)({ const Value t186641[] = {K2_79250, x_79258, ({ const Value t186642 = P15_79259; ({ const Value t186643[] = {Value(131.0)}; invoke(t186642, NM(485), SITE(118114), t186643, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_79256)))}; call(G.glow2_2848, undefined, t186641, uint32_t(6)); });
}
(void)({ const Value t186644 = T6_79252; ({ const Value t186645[] = {Value(({ double t186648 = ((j_79257 - 1.0) * 900.0); (t186648 + (200.0 * num(({ const Value t186646 = T6_79252; ({ const Value t186647[] = {Value(j_79257)}; invoke(t186646, NM(61), SITE(118115), t186647, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t186644, NM(24), SITE(118116), t186645, uint32_t(2)); }); });
}
} }
return undefined;
}
// broad 93704
Value w13143(const Call& c) { (void)c;     Value h4_80219 = c[0]; Value t188980 = c[1]; if (t188980.undef()) t188980 = Value(0.2); Value beam2_80220 = t188980; 
return Value(((less(h4_80219, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_80220), std::fabs(num(h4_80219)))));
}
// function 94032
Value w13187(const Call& c) { (void)c;   const Value c2_80487 = c.fn->held_()[0]; const Value P15_80486 = c.fn->held_()[1];  Value p_80491 = c[0]; Value e_80492 = c[1]; 
return ({ const Value t189603 = c2_80487; const Value t189604 = element(t189603, (truthy(e_80492) ? TX(257) : TX(258))); ({ const Value t189605[] = {({ const Value t189606 = P15_80486; ({ const Value t189607[] = {element(p_80491, 0.0)}; invoke(t189606, NM(481), SITE(119944), t189607, uint32_t(1)); }); }), ({ const Value t189608 = P15_80486; ({ const Value t189609[] = {element(p_80491, 1.0)}; invoke(t189608, NM(485), SITE(119945), t189609, uint32_t(1)); }); })}; call(t189604, t189603, t189605, uint32_t(2)); }); });
}
// function 94537
Value w13233(const Call& c) { (void)c;     Value v_80783 = c[0]; 
return Value((num(v_80783) * 0.72));
}
// blackbear 95899
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81643 = c[0]; Value q2_81644 = c[1]; Value T6_81645 = c[2]; 
Value g_81646 = ({ const Value t192705[] = {K2_81643, Value(16.0), Value(0.5), ({ const Value t192706 = T6_81645; ({ const Value t192707[] = {Value(1.0)}; invoke(t192706, NM(61), SITE(121872), t192707, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t192705, uint32_t(4)); }); double n3_81647 = (less(({ const Value t192708 = T6_81645; ({ const Value t192709[] = {Value(2.0)}; invoke(t192708, NM(61), SITE(121873), t192709, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t192710 = K2_81643; ({ const Value t192711[] = {TX(12720), ({ Value t192712 = get(q2_81644, NM(103), SITE(121874)); add(t192712, get(g_81646, NM(7), SITE(121875))); }), get(q2_81644, NM(522), SITE(121876)), made(SHAPE(1916), {({ const Value t192713 = get(g_81646, NM(370), SITE(121877)); truthy(t192713) ? t192713 : Value(1.0); }), Value((num(get(K2_81643, NM(507), SITE(121878))) * 2.2)), TX(12917)})}; invoke(t192710, NM(1161), SITE(121879), t192711, uint32_t(4)); }); });
{ double e_81648 = 0.0;
for (; (e_81648 < n3_81647); (e_81648 = (e_81648 + 1.0))) {
(void)({ const Value t192715 = K2_81643; ({ const Value t192716[] = {TX(12720), Value(({ Value t192720 = ({ Value t192717 = get(q2_81644, NM(103), SITE(121880)); add(t192717, get(g_81646, NM(7), SITE(121881))); }); (num(t192720) - ({ double t192719 = (2.2 + (e_81648 * 1.1)); (t192719 * num(({ const Value t192718 = get(g_81646, NM(370), SITE(121882)); truthy(t192718) ? t192718 : Value(1.0); }))); })); })), get(q2_81644, NM(522), SITE(121883)), made(SHAPE(1995), {({ const Value t192721 = get(g_81646, NM(370), SITE(121884)); truthy(t192721) ? t192721 : Value(1.0); }), Value(({ double t192722 = (num(get(K2_81643, NM(507), SITE(121885))) * 3.6); (t192722 + e_81648); })), TX(900), Value(0.5)})}; invoke(t192715, NM(1161), SITE(121886), t192716, uint32_t(4)); }); });
} }
return undefined;
}
// roadcyclists 95997
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81712 = c[0]; Value q2_81713 = c[1]; Value T6_81714 = c[2]; 
Value P15_81715 = f419(K2_81712, T6_81714, undefined);
(void)({ const Value t192874 = P15_81715; ({ const Value t192875[] = {({ Arr* t192876 = array(2); t192876->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192876, ({ const Value t192877 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192878[] = {Value(function(w13395, "", 1, {}, 2))}; invoke(t192877, NM(16), SITE(121981), t192878, uint32_t(1)); }); })); Value{t192876}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81714, NM(302), SITE(121982))))))}; invoke(t192874, NM(210), SITE(121983), t192875, uint32_t(3)); }); });
{ double e_81717 = 0.0;
for (; (e_81717 < 3.0); (e_81717 = (e_81717 + 1.0))) {
{
double a2_81718 = ((-2.4) + (e_81717 * 2.2));
(void)({ const Value t192880 = P15_81715; ({ const Value t192881[] = {Value((a2_81718 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192880, NM(349), SITE(121984), t192881, uint32_t(4)); }); });
(void)({ const Value t192882 = P15_81715; ({ const Value t192883[] = {Value((a2_81718 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192882, NM(349), SITE(121985), t192883, uint32_t(4)); }); });
(void)({ const Value t192884 = P15_81715; ({ const Value t192885[] = {listed({listed({listed({Value((a2_81718 - 0.5)), Value(0.34)}), listed({Value((a2_81718 - 0.15)), Value(0.85)}), listed({Value((a2_81718 + 0.38)), Value(0.85)}), listed({Value((a2_81718 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81718 - 0.15)), Value(0.85)}), listed({Value(a2_81718), Value(0.32)}), listed({Value((a2_81718 + 0.38)), Value(0.85)})})}), ({ Value t192886 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192886, e_81717); }), Value(1.4)}; invoke(t192884, NM(210), SITE(121986), t192885, uint32_t(3)); }); });
(void)({ const Value t192887 = P15_81715; ({ const Value t192888[] = {listed({listed({listed({Value((a2_81718 - 0.15)), Value(0.85)}), listed({Value((a2_81718 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81718 - 0.3)), Value(0.98)}), listed({Value((a2_81718 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81718 + 0.38)), Value(0.85)}), listed({Value((a2_81718 + 0.36)), Value(0.98)}), listed({Value((a2_81718 + 0.54)), Value(0.96)}), listed({Value((a2_81718 + 0.52)), Value(0.84)})})}), get(P15_81715, NM(190), SITE(121987)), Value(1.1)}; invoke(t192887, NM(210), SITE(121988), t192888, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192889[] = {K2_81712}; call(G.out5_3023, undefined, t192889, uint32_t(1)); }))) {
{
(void)({ const Value t192890[] = {K2_81712, q2_81713, Value(4.0), made(SHAPE(1999), {Value((-1.0)), TX(1077), Value(4.0), TX(12930), TX(12481)})}; call(G.one7_3026, undefined, t192890, uint32_t(4)); });
(void)({ const Value t192891[] = {K2_81712, q2_81713, Value(4.9), made(SHAPE(2000), {Value((-1.0)), Value(4.0), TX(12931), TX(12932)}), Value(1.0)}; call(G.one7_3026, undefined, t192891, uint32_t(5)); });
(void)({ const Value t192892[] = {K2_81712, q2_81713, Value((-4.0)), made(SHAPE(2001), {Value(1.0), TX(635), Value(4.0), TX(11777)}), Value(2.0)}; call(G.one7_3026, undefined, t192892, uint32_t(5)); });
}
}
return undefined;
}
// neonyard 96874
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82281 = c[0]; Value i_82282 = c[1]; Value T6_82283 = c[2]; 
Value P15_82284 = ({ const Value t194382[] = {K2_82281, T6_82283}; call(G.kit4_3042, undefined, t194382, uint32_t(2)); }); Value d_82285 = get(get(K2_82281, NM(207), SITE(122896)), NM(65), SITE(122897));
(void)({ const Value t194383 = P15_82284; ({ const Value t194384[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t194383, NM(487), SITE(122898), t194384, uint32_t(3)); }); });

(void)f13487(TX(12981), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K2_82281, P15_82284, d_82285);
(void)f13487(TX(2091), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K2_82281, P15_82284, d_82285);
(void)({ const Value t194385 = P15_82284; ({ const Value t194386[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t194385, NM(210), SITE(122899), t194386, uint32_t(3)); }); });
(void)({ const Value t194387 = P15_82284; ({ const Value t194388[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t194387, NM(487), SITE(122900), t194388, uint32_t(2)); }); });
(void)({ const Value t194389[] = {K2_82281, P15_82284, TX(12982), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2844, NM(1663), SITE(122901)), ({ const Value t194390[] = {K2_82281, Value(3.0)}; call(G.flick2_2851, undefined, t194390, uint32_t(2)); })}; call(G.word2_3049, undefined, t194389, uint32_t(8)); });
Value st6_82287 = ({ const Value t194391[] = {Value(16.0), Value(function(w13488, "", 1, {}, 2))}; call(G.ring2_3051, undefined, t194391, uint32_t(2)); });
(void)({ const Value t194392 = P15_82284; ({ const Value t194393[] = {st6_82287, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t194392, NM(487), SITE(122902), t194393, uint32_t(2)); }); });
(void)({ const Value t194394[] = {K2_82281, P15_82284, listed({st6_82287}), get(G.NEON2_2844, NM(1116), SITE(122903)), Value(1.4)}; call(G.tube5_2849, undefined, t194394, uint32_t(5)); });
(void)f13487(TX(12128), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K2_82281, P15_82284, d_82285);
(void)({ const Value t194395 = P15_82284; ({ const Value t194396[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t194395, NM(487), SITE(122904), t194396, uint32_t(2)); }); });
(void)({ const Value t194397 = P15_82284; ({ const Value t194398[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t194397, NM(487), SITE(122905), t194398, uint32_t(2)); }); });
(void)({ const Value t194399[] = {K2_82281, P15_82284, TX(2086), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2844, NM(24), SITE(122906)), ({ const Value t194400[] = {K2_82281, Value(9.0)}; call(G.flick2_2851, undefined, t194400, uint32_t(2)); })}; call(G.word2_3049, undefined, t194399, uint32_t(8)); });
(void)({ const Value t194401 = P15_82284; ({ const Value t194402[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t194401, NM(210), SITE(122907), t194402, uint32_t(3)); }); });
(void)({ const Value t194403 = P15_82284; ({ const Value t194404[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t194403, NM(487), SITE(122908), t194404, uint32_t(2)); }); });
{ double e_82299 = 0.0;
for (; (e_82299 < 8.0); (e_82299 = (e_82299 + 1.0))) {
(void)({ const Value t194406 = P15_82284; ({ const Value t194407[] = {Value((23.8 + (e_82299 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_82299 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t194408 = (num(get(K2_82281, NM(507), SITE(122909))) * 2.6); (t194408 - e_82299); })))))}; invoke(t194406, NM(133), SITE(122910), t194407, uint32_t(5)); }); });
} }
(void)({ const Value t194409 = P15_82284; ({ const Value t194410[] = {({ Arr* t194411 = array(2); t194411->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t194411, ({ const Value t194412 = global(NM(122), SITE(122911)); ({ const Value t194413[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w13489, "", 2, {}, 2))}; invoke(t194412, NM(123), SITE(122912), t194413, uint32_t(2)); }); })); Value{t194411}; }), ({ const Value t194414 = K2_82281; ({ const Value t194415[] = {get(get(K2_82281, NM(207), SITE(122913)), NM(49), SITE(122914)), Value(0.4)}; invoke(t194414, NM(479), SITE(122915), t194415, uint32_t(2)); }); }), Value(0.8)}; invoke(t194409, NM(210), SITE(122916), t194410, uint32_t(3)); }); });
(void)({ const Value t194416[] = {K2_82281, i_82282, Value((num(get(i_82282, NM(522), SITE(122917))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(277), {Value(1.0), TX(1078)})}), listed({Value((-4.6)), made(SHAPE(1574), {Value((-1.0)), TX(1416)})}), listed({Value(9.0), made(SHAPE(273), {Value(1.0)})})})}; call(G.people4_3045, undefined, t194416, uint32_t(4)); });
return undefined;
}
// mango 98005
Value w13580(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195180[] = {Value(5.0), Value(function(w13581, "", 1, {}, 2))}; call(G.set6_3075, undefined, t195180, uint32_t(2)); });
}
// donkeycart 98585
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83142 = c[0]; Value q2_83143 = c[1]; Value T6_83144 = c[2]; 
double v_83145 = 1.5; double far8_83146 = 110.0; double u_83147 = Jmod(num(({ double t195879 = ((num(get(K2_83142, NM(507), SITE(123681))) * v_83145) / far8_83146); add(Value(t195879), ({ const Value t195877 = T6_83144; ({ const Value t195878[] = {Value(1.0)}; invoke(t195877, NM(61), SITE(123682), t195878, uint32_t(1)); }); })); })), 2.0); double dir_83148 = ((u_83147 < 1.0) ? 1.0 : (-1.0)); double a2_83149 = (((u_83147 < 1.0) ? u_83147 : (2.0 - u_83147)) * far8_83146); double X_83150 = (num(add(get(q2_83143, NM(103), SITE(123683)), Value(a2_83149))) - (far8_83146 / 2.0)); Value P15_83151 = ({ const Value t195880[] = {K2_83142, Value(X_83150), get(q2_83143, NM(522), SITE(123684)), get(T6_83144, NM(190), SITE(123685)), Value(dir_83148)}; call(G.spot_3113, undefined, t195880, uint32_t(5)); }); Value wood5_83152 = ({ const Value t195881 = T6_83144; ({ const Value t195882[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195881, NM(204), SITE(123686), t195882, uint32_t(1)); }); });
(void)({ const Value t195883 = T6_83144; ({ const Value t195884[] = {({ const Value t195885 = P15_83151; ({ const Value t195886[] = {Value(0.0)}; invoke(t195885, NM(481), SITE(123687), t195886, uint32_t(1)); }); }), ({ const Value t195887 = P15_83151; ({ const Value t195888[] = {Value(0.0)}; invoke(t195887, NM(485), SITE(123688), t195888, uint32_t(1)); }); }), Value(1.6)}; invoke(t195883, NM(239), SITE(123689), t195884, uint32_t(3)); }); });
(void)({ const Value t195889 = K2_83142; ({ const Value t195890[] = {TX(13054), Value((X_83150 + (dir_83148 * 2.7))), add(get(q2_83143, NM(522), SITE(123690)), Value(0.5)), made(SHAPE(2046), {Value(dir_83148), Value((a2_83149 + 0.6)), Value((num(get(K2_83142, NM(507), SITE(123691))) * 2.0))})}; invoke(t195889, NM(1161), SITE(123692), t195890, uint32_t(4)); }); });
(void)({ const Value t195891 = P15_83151; ({ const Value t195892[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_83152, Value(Jmax(1.4, (0.08 * num(get(P15_83151, NM(302), SITE(123693))))))}; invoke(t195891, NM(210), SITE(123694), t195892, uint32_t(3)); }); });
(void)({ const Value t195893 = P15_83151; ({ const Value t195894[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_83152}; invoke(t195893, NM(487), SITE(123695), t195894, uint32_t(2)); }); });
(void)({ const Value t195895 = P15_83151; ({ const Value t195896[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195897 = K2_83142; ({ const Value t195898[] = {G.BLACK10_3109, Value(0.25)}; invoke(t195897, NM(479), SITE(123696), t195898, uint32_t(2)); }); }), Value(0.7)}; invoke(t195895, NM(210), SITE(123697), t195896, uint32_t(3)); }); });
if (less(({ const Value t195899 = T6_83144; ({ const Value t195900[] = {Value(2.0)}; invoke(t195899, NM(61), SITE(123698), t195900, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_83154 = 0.0;
for (; (e_83154 < 3.0); (e_83154 = (e_83154 + 1.0))) {
(void)({ const Value t195902 = P15_83151; ({ const Value t195903[] = {listed({listed({Value(((-1.4) + (e_83154 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_83154 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_83154 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_83154 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_83154 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_83154 * 0.5))), Value(1.12)})}), ({ const Value t195904 = T6_83144; ({ const Value t195905[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195904, NM(204), SITE(123699), t195905, uint32_t(1)); }); })}; invoke(t195902, NM(487), SITE(123700), t195903, uint32_t(2)); }); });
} }
} else {
{ double e_83155 = 0.0;
for (; (e_83155 < 5.0); (e_83155 = (e_83155 + 1.0))) {
(void)({ const Value t195907 = P15_83151; ({ const Value t195908[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_83155 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_83155 * 0.08)))})})}), ({ const Value t195909 = T6_83144; ({ const Value t195910[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195909, NM(204), SITE(123701), t195910, uint32_t(1)); }); }), Value(1.6)}; invoke(t195907, NM(210), SITE(123702), t195908, uint32_t(3)); }); });
} }
}
Value S44_83153 = ({ const Value t195911[] = {K2_83142, Value((X_83150 + (dir_83148 * 0.7))), get(q2_83143, NM(522), SITE(123703)), get(T6_83144, NM(190), SITE(123704)), Value(dir_83148), ({ const Value t195912 = P15_83151; ({ const Value t195913[] = {Value(0.72)}; invoke(t195912, NM(485), SITE(123705), t195913, uint32_t(1)); }); })}; call(G.spot_3113, undefined, t195911, uint32_t(6)); });
(void)({ const Value t195914 = K2_83142; ({ const Value t195915[] = {get(K2_83142, NM(186), SITE(123706)), ({ const Value t195916 = S44_83153; ({ const Value t195917[] = {Value(0.0)}; invoke(t195916, NM(481), SITE(123707), t195917, uint32_t(1)); }); }), ({ const Value t195918 = S44_83153; ({ const Value t195919[] = {Value(0.0)}; invoke(t195918, NM(485), SITE(123708), t195919, uint32_t(1)); }); }), get(S44_83153, NM(302), SITE(123709)), ({ Obj* t195920 = object(5); copyInto(t195920, ({ const Value t195921 = K2_83142; ({ const Value t195922[] = {get(q2_83143, NM(532), SITE(123710))}; invoke(t195921, NM(578), SITE(123711), t195922, uint32_t(1)); }); })); t195920->put(NM(370), Value(dir_83148)); t195920->put(NM(49), get(T6_83144, NM(190), SITE(123712))); t195920->put(NM(507), get(K2_83142, NM(507), SITE(123713))); t195920->put(NM(361), TX(1323)); Value{t195920}; })}; invoke(t195914, NM(1614), SITE(123714), t195915, uint32_t(5)); }); });
(void)({ const Value t195923 = P15_83151; ({ const Value t195924[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t195925 = T6_83144; ({ const Value t195926[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t195925, NM(204), SITE(123715), t195926, uint32_t(1)); }); }), Value(true)}; invoke(t195923, NM(349), SITE(123716), t195924, uint32_t(5)); }); });
(void)({ const Value t195927 = P15_83151; ({ const Value t195928[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t195929 = T6_83144; ({ const Value t195930[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t195929, NM(204), SITE(123717), t195930, uint32_t(1)); }); })}; invoke(t195927, NM(349), SITE(123718), t195928, uint32_t(4)); }); });
(void)({ const Value t195931 = K2_83142; ({ const Value t195932[] = {TX(13054), Value((X_83150 + (dir_83148 * 2.6))), Value((num(get(q2_83143, NM(522), SITE(123719))) - 0.5)), made(SHAPE(2047), {Value(dir_83148), Value(a2_83149), Value((num(get(K2_83142, NM(507), SITE(123720))) * 2.2)), made(SHAPE(1373), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t195931, NM(1161), SITE(123721), t195932, uint32_t(4)); }); });
if (less(({ const Value t195933 = T6_83144; ({ const Value t195934[] = {Value(3.0)}; invoke(t195933, NM(61), SITE(123722), t195934, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195935 = K2_83142; ({ const Value t195936[] = {TX(969), Value((X_83150 - (dir_83148 * 3.0))), get(q2_83143, NM(522), SITE(123723)), made(SHAPE(482), {Value(dir_83148), Value((a2_83149 / 0.3)), TX(13055), Value((num(get(K2_83142, NM(507), SITE(123724))) * 5.0))})}; invoke(t195935, NM(1161), SITE(123725), t195936, uint32_t(4)); }); });
}
return undefined;
}
// weddingtaxi 98697
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83221 = c[0]; Value q2_83222 = c[1]; Value T6_83223 = c[2]; 
Value P15_83224 = ({ const Value t196178[] = {K2_83221, q2_83222, T6_83223}; call(G.straight3_3119, undefined, t196178, uint32_t(3)); });
(void)({ const Value t196179[] = {K2_83221, q2_83222, made(SHAPE(2051), {TX(1507), get(q2_83222, NM(103), SITE(123871)), Value(4.9), TX(13065), TX(13066)})}; call(G.van_3133, undefined, t196179, uint32_t(3)); });
{ double e_83225 = 0.0;
for (; (e_83225 < 9.0); (e_83225 = (e_83225 + 1.0))) {
(void)({ const Value t196181 = P15_83224; ({ const Value t196182[] = {Value(((-2.2) + (e_83225 * 0.55))), Value((2.22 + (0.12 * double(i32(e_83225) & i32(1.0))))), Value(0.13), ({ const Value t196183 = T6_83223; ({ const Value t196184[] = {({ Value t196185 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t196185, Jmod(e_83225, 3.0)); })}; invoke(t196183, NM(204), SITE(123872), t196184, uint32_t(1)); }); }), Value(true)}; invoke(t196181, NM(349), SITE(123873), t196182, uint32_t(5)); }); });
} }
{ double j_83226 = 0.0;
for (; (j_83226 < 7.0); (j_83226 = (j_83226 + 1.0))) {
{
Value X_83227 = ({ Value t196187 = add(get(q2_83222, NM(103), SITE(123874)), Value(3.4)); add(t196187, Value((j_83226 * 0.9))); }); double t_83228 = ({ double t196188 = (num(get(K2_83221, NM(507), SITE(123875))) * 4.4); (t196188 + j_83226); });
if (truthy(double(i32(j_83226) & i32(1.0)))) { (void)({ const Value t196189 = K2_83221; ({ const Value t196190[] = {X_83227, get(q2_83222, NM(522), SITE(123876)), ({ Obj* t196191 = object(4); copyInto(t196191, ({ const Value t196192 = K2_83221; ({ const Value t196193[] = {({ Value t196194 = get(q2_83222, NM(532), SITE(123877)); add(t196194, Value(j_83226)); })}; invoke(t196192, NM(578), SITE(123878), t196193, uint32_t(1)); }); })); t196191->put(NM(361), TX(1416)); t196191->put(NM(784), ({ 0.0; undefined; })); t196191->put(NM(370), Value(((std::sin((t_83228 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t196191}; })}; invoke(t196189, NM(579), SITE(123879), t196190, uint32_t(3)); }); });
 } else { (void)({ Value t196196 = get(q2_83222, NM(522), SITE(123880)); Value t196197 = ({ Value t196195 = get(q2_83222, NM(532), SITE(123881)); add(t196195, Value(j_83226)); }); f3005(K2_83221, X_83227, t196196, t196197, made(SHAPE(1543), {Value(t_83228), Value((truthy(Jmod(j_83226, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 100215
Value w13839(const Call& c) { (void)c;   const Value K2_83990 = c.fn->held_()[0];  Value key7_84008 = c[0]; Value x_84009 = c[1]; Value y_84010 = c[2]; Value m3_84011 = c[3]; Value box11_84012 = c[4]; Value paint4_84013 = c[5]; Value mk_84014 = c[6]; 
return ({ const Value t198625 = K2_83990; ({ const Value t198626[] = {key7_84008, x_84009, y_84010, m3_84011, box11_84012, Value(function(w13840, "", 2, {paint4_84013}, 2)), mk_84014}; invoke(t198625, NM(400), SITE(125532), t198626, uint32_t(7)); }); });
}
// hand7 100385
Value f13855(double x_84055, double y_84056, double k_84057, Value q2_84058, Value P15_84052, Value S44_84051, Value mat5_84053) { 
(void)({ const Value t198757 = P15_84052; ({ const Value t198758[] = {listed({listed({listed({Value(x_84055), Value((y_84056 + (0.55 * k_84057)))}), listed({Value(x_84055), Value((y_84056 + (0.8 * k_84057)))})})}), get(S44_84051, NM(190), SITE(125592)), Value(1.4)}; invoke(t198757, NM(210), SITE(125593), t198758, uint32_t(3)); }); });
{ double e_84059 = 0.0;
for (; (e_84059 < 3.0); (e_84059 = (e_84059 + 1.0))) {
(void)({ const Value t198760 = P15_84052; ({ const Value t198761[] = {listed({listed({Value(((x_84055 - (0.3 * k_84057)) + (e_84059 * 0.02))), Value(((y_84056 + (0.42 * k_84057)) - ((e_84059 * 0.22) * k_84057)))}), listed({Value((x_84055 - (0.24 * k_84057))), Value(((y_84056 + (0.2 * k_84057)) - ((e_84059 * 0.22) * k_84057)))}), listed({Value(x_84055), Value(((y_84056 + (0.1 * k_84057)) - ((e_84059 * 0.22) * k_84057)))}), listed({Value((x_84055 + (0.24 * k_84057))), Value(((y_84056 + (0.2 * k_84057)) - ((e_84059 * 0.22) * k_84057)))}), listed({Value((x_84055 + (0.3 * k_84057))), Value(((y_84056 + (0.42 * k_84057)) - ((e_84059 * 0.22) * k_84057)))}), listed({Value(x_84055), Value(((y_84056 + (0.56 * k_84057)) - ((e_84059 * 0.22) * k_84057)))})}), ({ const Value t198762[] = {q2_84058}; call(mat5_84053, undefined, t198762, uint32_t(1)); }), Value((e_84059 < 2.0))}; invoke(t198760, NM(487), SITE(125594), t198761, uint32_t(3)); }); });
} }
return undefined;
}
// oranges 100646
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84179 = c[0]; 
const Value t199166 = S44_84179; needObject(t199166); Value P15_84180 = get(t199166, NM(887), SITE(125832)); Value mat5_84181 = get(t199166, NM(484), SITE(125833));
(void)({ const Value t199167 = P15_84180; ({ const Value t199168[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t199169[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_84181, undefined, t199169, uint32_t(1)); })}; invoke(t199167, NM(488), SITE(125834), t199168, uint32_t(5)); }); });
for (Walk t199170(listed({Value((-1.1)), Value(0.9)})); t199170.next();) { Value a2_84182 = t199170.now();
{
(void)({ const Value t199171 = P15_84180; ({ const Value t199172[] = {a2_84182, Value(0.36), Value(0.36), get(S44_84179, NM(190), SITE(125835)), Value(false)}; invoke(t199171, NM(349), SITE(125836), t199172, uint32_t(5)); }); });
(void)({ const Value t199173 = P15_84180; ({ const Value t199174[] = {a2_84182, Value(0.36), Value(0.28), ({ const Value t199175[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_84181, undefined, t199175, uint32_t(1)); }), Value(false)}; invoke(t199173, NM(349), SITE(125837), t199174, uint32_t(5)); }); });
}
}
(void)({ const Value t199176 = P15_84180; ({ const Value t199177[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_84179, NM(53), SITE(125838)), get(S44_84179, NM(407), SITE(125839))}; invoke(t199176, NM(210), SITE(125840), t199177, uint32_t(3)); }); });
(void)({ const Value t199178 = S44_84179; ({ const Value t199179[] = {Value(function(w13894, "", 0, {S44_84179}, 2))}; invoke(t199178, NM(233), SITE(125841), t199179, uint32_t(1)); }); });
(void)({ const Value t199180[] = {S44_84179, listed({Value((-0.6))})}; call(G.buyers_3175, undefined, t199180, uint32_t(2)); });
(void)({ const Value t199181[] = {S44_84179, Value(0.0), ({ const Value t199182 = S44_84179; ({ const Value t199183[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t199182, NM(1137), SITE(125842), t199183, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7712, undefined, t199181, uint32_t(4)); });
(void)({ const Value t199184 = S44_84179; ({ const Value t199185[] = {Value(0.0), Value(2.0)}; invoke(t199184, NM(1672), SITE(125843), t199185, uint32_t(2)); }); });
return undefined;
}
// function 100985
Value w13937(const Call& c) { (void)c;   const Value f3_84344 = c.fn->held_()[0];  Value __84345 = c[0]; Value i_84346 = c[1]; 
return ({ const Value t199599[] = {add(i_84346, Value(1.0))}; call(f3_84344, undefined, t199599, uint32_t(1)); });
}
// banana 101241
Value w13972(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199934[] = {Value(6.0), ({ const Value t199935[] = {G.banana2_3213}; call(G.mid3_3226, undefined, t199935, uint32_t(1)); })}; call(G.set7_3203, undefined, t199934, uint32_t(2)); });
}
// karaoke 102547
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85095 = c[0]; Value i_85096 = c[1]; Value T6_85097 = c[2]; 
const Value t201450 = T6_85097; needObject(t201450); Value r4_85098 = get(t201450, NM(61), SITE(127171)); Value P15_85099 = ({ const Value t201451[] = {K2_85095, i_85096, T6_85097, Value(12.0)}; call(G.street2_3254, undefined, t201451, uint32_t(4)); }); Value mat5_85100 = ({ const Value t201452[] = {K2_85095}; call(G.near6_3193, undefined, t201452, uint32_t(1)); }); const Value t201453 = K2_85095; needObject(t201453); Value c2_85101 = get(t201453, NM(186), SITE(127172)); Value L5_85102 = get(t201453, NM(207), SITE(127173)); double a0_85103 = (num(get(K2_85095, NM(507), SITE(127174))) * 1.4);
(void)({ const double t201454 = 0.9; set(c2_85101, NM(290), Value(t201454), SITE(127175)); t201454; });
(void)({ const Value t201455 = P15_85099; ({ const Value t201456[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t201457[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_85100, undefined, t201457, uint32_t(1)); })}; invoke(t201455, NM(488), SITE(127176), t201456, uint32_t(5)); }); });
{ double y_85104 = 0.0;
for (; (y_85104 < 4.0); (y_85104 = (y_85104 + 1.0))) {
{ double e_85105 = 0.0;
for (; (e_85105 < 5.0); (e_85105 = (e_85105 + 1.0))) {
{
Value q2_85106 = ({ Value t201462 = G.NEON3_3191; element(t201462, ({ Value t201461 = G.COLS4_3192; element(t201461, Jmod((({ double t201460 = e_85105; (t201460 + y_85104); }) + std::floor(a0_85103)), 7.0)); })); });
(void)({ const Value t201463 = P15_85099; ({ const Value t201464[] = {Value(((-6.2) + (e_85105 * 2.6))), Value((3.8 + (y_85104 * 2.7))), Value(2.0), Value(1.8), ({ const Value t201465 = K2_85095; ({ const Value t201466[] = {({ const Value t201467 = K2_85095; ({ const Value t201468[] = {({ const Value t201469 = L5_85102; ({ const Value t201470[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t201469, NM(193), SITE(127177), t201470, uint32_t(1)); }); }), q2_85106, Value(({ double t201473 = (0.35 + (0.5 * num(({ const Value t201471[] = {Value(e_85105), Value(y_85104), Value(std::floor(a0_85103))}; call(G.hash_268, undefined, t201471, uint32_t(3)); })))); (t201473 * num(({ const Value t201472[] = {get(L5_85102, NM(65), SITE(127178)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t201472, uint32_t(3)); }))); }))}; invoke(t201467, NM(480), SITE(127179), t201468, uint32_t(3)); }); })}; invoke(t201465, NM(479), SITE(127180), t201466, uint32_t(1)); }); }), Value(false)}; invoke(t201463, NM(488), SITE(127181), t201464, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t201474 = P15_85099; ({ const Value t201475[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t201476 = K2_85095; ({ const Value t201477[] = {({ const Value t201478 = K2_85095; ({ const Value t201479[] = {({ const Value t201480 = L5_85102; ({ const Value t201481[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t201480, NM(193), SITE(127182), t201481, uint32_t(1)); }); }), get(G.NEON3_3191, NM(1037), SITE(127183)), Value((0.5 * num(get(L5_85102, NM(65), SITE(127184)))))}; invoke(t201478, NM(480), SITE(127185), t201479, uint32_t(3)); }); })}; invoke(t201476, NM(479), SITE(127186), t201477, uint32_t(1)); }); })}; invoke(t201474, NM(488), SITE(127187), t201475, uint32_t(5)); }); });
(void)({ const Value t201482 = P15_85099; ({ const Value t201483[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t201484[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_85100, undefined, t201484, uint32_t(1)); }), Value(0.9)}; invoke(t201482, NM(210), SITE(127188), t201483, uint32_t(3)); }); });
for (Walk t201485(listed({Value((-1.0)), Value(1.0)})); t201485.next();) { Value d_85107 = t201485.now();
(void)({ const Value t201486 = P15_85099; ({ const Value t201487[] = {Value(((num(d_85107) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t201488 = K2_85095; ({ const Value t201489[] = {({ const Value t201490 = K2_85095; ({ const Value t201491[] = {({ const Value t201492 = L5_85102; ({ const Value t201493[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t201492, NM(193), SITE(127189), t201493, uint32_t(1)); }); }), G.WARM15_3187, Value((0.6 * num(get(L5_85102, NM(65), SITE(127190)))))}; invoke(t201490, NM(480), SITE(127191), t201491, uint32_t(3)); }); })}; invoke(t201488, NM(479), SITE(127192), t201489, uint32_t(1)); }); })}; invoke(t201486, NM(488), SITE(127193), t201487, uint32_t(5)); }); });
}
(void)({ const Value t201494 = P15_85099; ({ const Value t201495[] = {({ const Value t201496 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t201497[] = {Value(function(w14045, "", 1, {}, 2))}; invoke(t201496, NM(16), SITE(127194), t201497, uint32_t(1)); }); }), ({ const Value t201498[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_85100, undefined, t201498, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_85097, NM(302), SITE(127195))))))}; invoke(t201494, NM(210), SITE(127196), t201495, uint32_t(3)); }); });
(void)({ const Value t201499[] = {K2_85095, P15_85099, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3191, NM(3332), SITE(127197)), Value(1.6)}; call(G.tube6_3198, undefined, t201499, uint32_t(5)); });
(void)({ const Value t201500[] = {K2_85095, P15_85099, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3191, NM(1663), SITE(127198)), Value(1.4)}; call(G.tube6_3198, undefined, t201500, uint32_t(5)); });
(void)({ const Value t201501 = P15_85099; ({ const Value t201502[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t201503[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_85100, undefined, t201503, uint32_t(1)); })}; invoke(t201501, NM(488), SITE(127199), t201502, uint32_t(5)); }); });
(void)({ const Value t201504[] = {K2_85095, P15_85099, TX(13120), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3191, NM(1037), SITE(127200)), Value(1.0)}; call(G.neonText2_3199, undefined, t201504, uint32_t(8)); });
(void)({ const Value t201505[] = {K2_85095, ({ const Value t201506 = P15_85099; ({ const Value t201507[] = {Value(0.0)}; invoke(t201506, NM(481), SITE(127201), t201507, uint32_t(1)); }); }), ({ const Value t201508 = P15_85099; ({ const Value t201509[] = {Value(9.0)}; invoke(t201508, NM(485), SITE(127202), t201509, uint32_t(1)); }); }), Value((16.0 * num(get(T6_85097, NM(302), SITE(127203))))), get(G.NEON3_3191, NM(3332), SITE(127204)), Value((0.3 * num(get(L5_85102, NM(65), SITE(127205)))))}; call(G.glow3_3197, undefined, t201505, uint32_t(6)); });
{ double e_85109 = 0.0;
for (; (e_85109 < 6.0); (e_85109 = (e_85109 + 1.0))) {
(void)({ const Value t201511 = K2_85095; ({ const Value t201512[] = {made(SHAPE(2079), {TX(1617), Value(({ double t201514 = ({ double t201513 = (num(get(i_85096, NM(103), SITE(127206))) - 9.0); (t201513 + (e_85109 * 1.1)); }); (t201514 - ((e_85109 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t201515 = listed({TX(13067), TX(7213), TX(13121), TX(13122), TX(13123), TX(13124)}); element(t201515, e_85109); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_85096, NM(522), SITE(127207))) - 2.0)), (truthy(get(({ const Value t201516 = get(K2_85095, NM(515), SITE(127210)); ({ const Value t201517[] = {get(i_85096, NM(103), SITE(127211)), Value(12.0)}; invoke(t201516, NM(81), SITE(127212), t201517, uint32_t(2)); }); }), NM(462), SITE(127213))) ? get(get(K2_85095, NM(515), SITE(127208)), NM(42), SITE(127209)) : Value(function(w14046, "", 1, {K2_85095, i_85096}, 2)))}; invoke(t201511, NM(1604), SITE(127214), t201512, uint32_t(3)); }); });
} }
(void)({ r4_85098; undefined; });
return undefined;
}
// function 104383
Value w14144(const Call& c) { (void)c;   const double cy_85852 = num(c.fn->held_()[0]);  Value __85869 = c[0]; Value e_85870 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85870) * 1.24))), Value((cy_85852 - (num(e_85870) * 0.84)))}), listed({Value(((-4.6) - (num(e_85870) * 1.24))), Value(((cy_85852 + 1.0) - (num(e_85870) * 0.84)))})});
}
// function 105262
Value w14223(const Call& c) { (void)c;     Value e_86521 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86521) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86521) * 0.12))), Value(2.1)})});
}
// dragonboat 105315
Value w14227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86562 = c[0]; Value q2_86563 = c[1]; Value T6_86564 = c[2]; 
Value river4_86565 = ({ const Value t205740 = ({ Value t205737; t205737 = ({ const Value t205739 = get(({ Value t205738 = get(K2_86562, NM(619), SITE(129918)); element(t205738, get(K2_86562, NM(620), SITE(129919))); }), NM(676), SITE(129920)); if (t205739.none()) goto L205736; get(t205739, NM(677), SITE(129921)); }); L205736: t205737; }); truthy(t205740) ? t205740 : Value(0.0); }); Value z_86566 = get(q2_86563, NM(522), SITE(129922)); double dir_86567 = (less(({ const Value t205741 = T6_86564; ({ const Value t205742[] = {Value(1.0)}; invoke(t205741, NM(61), SITE(129923), t205742, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86568 = (Jmod((Jmod(({ double t205745 = (num(get(K2_86562, NM(507), SITE(129924))) * 3.4); (t205745 + (num(({ const Value t205743 = T6_86564; ({ const Value t205744[] = {Value(2.0)}; invoke(t205743, NM(61), SITE(129925), t205744, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86569 = ({ Value t205746 = get(K2_86562, NM(116), SITE(129926)); (num(t205746) / num(add(z_86566, get(K2_86562, NM(517), SITE(129927))))); }); Value P15_86570 = ({ const Value t205747[] = {K2_86562, ({ const Value t205748 = K2_86562; ({ const Value t205749[] = {add(get(q2_86563, NM(103), SITE(129928)), Value((dir_86567 * u_86568))), z_86566}; invoke(t205748, NM(523), SITE(129929), t205749, uint32_t(2)); }); }), ({ const Value t205750 = K2_86562; ({ const Value t205751[] = {river4_86565, z_86566}; invoke(t205750, NM(524), SITE(129930), t205751, uint32_t(2)); }); }), Value(m3_86569), get(T6_86564, NM(190), SITE(129931)), Value(dir_86567)}; call(G.pen5_3196, undefined, t205747, uint32_t(6)); }); Value f3_86571 = get(T6_86564, NM(204), SITE(129932)); double b_86572 = (num(get(K2_86562, NM(507), SITE(129933))) * 5.4); const Value t205752 = K2_86562; needObject(t205752); Value c2_86573 = get(t205752, NM(186), SITE(129934)); Value a2_86574 = get(c2_86573, NM(30), SITE(129935));
(void)({ const double t205754 = (num(a2_86574) * num(({ const Value t205753[] = {Value(std::fabs(u_86568)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t205753, uint32_t(3)); }))); set(c2_86573, NM(30), Value(t205754), SITE(129936)); t205754; });
(void)({ const double t205755 = 0.9; set(c2_86573, NM(290), Value(t205755), SITE(129937)); t205755; });
(void)({ const Value t205756[] = {K2_86562, ({ const Value t205757 = P15_86570; ({ const Value t205758[] = {Value(0.0)}; invoke(t205757, NM(481), SITE(129938), t205758, uint32_t(1)); }); }), ({ const Value t205759 = P15_86570; ({ const Value t205760[] = {Value(0.0)}; invoke(t205759, NM(485), SITE(129939), t205760, uint32_t(1)); }); }), Value((19.0 * m3_86569)), Value((0.8 * m3_86569))}; call(G.mirrorOf_3253, undefined, t205756, uint32_t(5)); });
(void)({ const Value t205761 = P15_86570; ({ const Value t205762[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t205763[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86571, undefined, t205763, uint32_t(1)); })}; invoke(t205761, NM(722), SITE(129940), t205762, uint32_t(2)); }); });
(void)({ const Value t205764 = P15_86570; ({ const Value t205765[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t205766[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86571, undefined, t205766, uint32_t(1)); }), Value(1.2)}; invoke(t205764, NM(210), SITE(129941), t205765, uint32_t(3)); }); });
(void)({ const Value t205767 = P15_86570; ({ const Value t205768[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t205769[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86571, undefined, t205769, uint32_t(1)); })}; invoke(t205767, NM(722), SITE(129942), t205768, uint32_t(2)); }); });
(void)({ const Value t205770 = P15_86570; ({ const Value t205771[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t205772[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86571, undefined, t205772, uint32_t(1)); }), Value(1.4)}; invoke(t205770, NM(210), SITE(129943), t205771, uint32_t(3)); }); });
(void)({ const Value t205773 = P15_86570; ({ const Value t205774[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t205775[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86571, undefined, t205775, uint32_t(1)); }), Value(false)}; invoke(t205773, NM(349), SITE(129944), t205774, uint32_t(5)); }); });
{ double e_86575 = 0.0;
for (; (e_86575 < 9.0); (e_86575 = (e_86575 + 1.0))) {
{
double x_86576 = ((-6.4) + (e_86575 * 1.45)); double s2_86577 = (std::sin(b_86572) * 0.3);
(void)({ const Value t205777 = P15_86570; ({ const Value t205778[] = {listed({listed({Value((x_86576 - 0.2)), Value(0.5)}), listed({Value(((x_86576 - 0.08) + (s2_86577 * 0.5))), Value(1.24)}), listed({Value(((x_86576 + 0.22) + (s2_86577 * 0.5))), Value(1.24)}), listed({Value((x_86576 + 0.22)), Value(0.5)})}), ({ const Value t205779[] = {(truthy(double(i32(e_86575) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86571, undefined, t205779, uint32_t(1)); }), Value(false)}; invoke(t205777, NM(487), SITE(129945), t205778, uint32_t(3)); }); });
(void)({ const Value t205780 = P15_86570; ({ const Value t205781[] = {Value(((x_86576 + 0.1) + (s2_86577 * 0.6))), Value(1.42), Value(0.13), ({ const Value t205782[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86571, undefined, t205782, uint32_t(1)); }), Value(false)}; invoke(t205780, NM(349), SITE(129946), t205781, uint32_t(5)); }); });
(void)({ const Value t205783 = P15_86570; ({ const Value t205784[] = {listed({listed({listed({Value(((x_86576 + 0.2) + (s2_86577 * 0.5))), Value(1.1)}), listed({Value(((x_86576 + 0.5) + (s2_86577 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86572))))))})})}), get(T6_86564, NM(190), SITE(129947)), Value(1.0)}; invoke(t205783, NM(210), SITE(129948), t205784, uint32_t(3)); }); });
}
} }
(void)({ const Value t205785 = a2_86574; set(c2_86573, NM(30), t205785, SITE(129949)); t205785; });
return undefined;
}
// date 105404
Value w14238(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205814[] = {Value(6.0), ({ const Value t205815[] = {Value(function(w14239, "", 1, {}, 2))}; call(G.mid3_3226, undefined, t205815, uint32_t(1)); })}; call(G.set7_3203, undefined, t205814, uint32_t(2)); });
}
// surfers 106001
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86788 = c[0]; Value i_86789 = c[1]; Value T6_86790 = c[2]; 
Value m3_86791 = get(T6_86790, NM(302), SITE(130150)); Value y_86792 = ({ const Value t206190 = K2_86788; ({ const Value t206191[] = {Value(0.0), get(i_86789, NM(522), SITE(130151))}; invoke(t206190, NM(524), SITE(130152), t206191, uint32_t(2)); }); });
{ double j_86793 = 0.0;
for (; (j_86793 < 5.0); (j_86793 = (j_86793 + 1.0))) {
{
double u_86794 = Jmod(({ double t206193 = (num(get(K2_86788, NM(507), SITE(130153))) / 14.0); (t206193 + (j_86793 * 0.31)); }), 1.0); bool ride6_86795 = ((j_86793 < 2.0) && (u_86794 < 0.5)); Value X_86796 = ({ Value t206195 = ({ Value t206194 = get(i_86789, NM(103), SITE(130154)); add(t206194, Value(((j_86793 - 2.0) * 16.0))); }); add(t206195, Value((ride6_86795 ? ((((u_86794 * 2.0) - 0.5) * 34.0) * (truthy(j_86793) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86797 = ({ const Value t206196[] = {K2_86788, ({ const Value t206197 = K2_86788; ({ const Value t206198[] = {X_86796, get(i_86789, NM(522), SITE(130155))}; invoke(t206197, NM(523), SITE(130156), t206198, uint32_t(2)); }); }), add(y_86792, Value((ride6_86795 ? 0.0 : (0.6 * std::sin(num(({ Value t206199 = get(K2_86788, NM(507), SITE(130157)); add(t206199, Value(j_86793)); }))))))), m3_86791, get(T6_86790, NM(49), SITE(130158)), Value((truthy(j_86793) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t206196, uint32_t(6)); }); Value a2_86798 = get(get(K2_86788, NM(186), SITE(130159)), NM(30), SITE(130160));
if (ride6_86795) {
(void)({ Value t206204 = get(K2_86788, NM(186), SITE(130161)); ({ const double t206203 = ({ double t206202 = (num(a2_86798) * num(({ const Value t206200[] = {Value(u_86794), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t206200, uint32_t(3)); }))); (t206202 * num(({ const Value t206201[] = {Value(u_86794), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t206201, uint32_t(3)); }))); }); set(t206204, NM(30), Value(t206203), SITE(130162)); t206203; }); });
}
(void)({ const Value t206205 = P15_86797; ({ const Value t206206[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t206207 = T6_86790; ({ const Value t206208[] = {({ Value t206209 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t206209, Jmod(j_86793, 3.0)); })}; invoke(t206207, NM(484), SITE(130163), t206208, uint32_t(1)); }); })}; invoke(t206205, NM(722), SITE(130164), t206206, uint32_t(2)); }); });
Value q2_86799 = ({ const Value t206210 = T6_86790; ({ const Value t206211[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t206210, NM(484), SITE(130165), t206211, uint32_t(1)); }); });
if (ride6_86795) {
{
(void)({ const Value t206212 = P15_86797; ({ const Value t206213[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86799, Value(Jmax(1.2, (0.2 * num(m3_86791))))}; invoke(t206212, NM(210), SITE(130166), t206213, uint32_t(3)); }); });
(void)({ const Value t206214 = P15_86797; ({ const Value t206215[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t206216 = T6_86790; ({ const Value t206217[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t206216, NM(484), SITE(130167), t206217, uint32_t(1)); }); }), Value(false)}; invoke(t206214, NM(349), SITE(130168), t206215, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t206218 = P15_86797; ({ const Value t206219[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86799, Value(Jmax(1.4, (0.3 * num(m3_86791))))}; invoke(t206218, NM(210), SITE(130169), t206219, uint32_t(3)); }); });
(void)({ const Value t206220 = P15_86797; ({ const Value t206221[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t206222 = T6_86790; ({ const Value t206223[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t206222, NM(484), SITE(130170), t206223, uint32_t(1)); }); }), Value(false)}; invoke(t206220, NM(349), SITE(130171), t206221, uint32_t(5)); }); });
}
}
(void)({ const Value t206224 = a2_86798; set(get(K2_86788, NM(186), SITE(130172)), NM(30), t206224, SITE(130173)); t206224; });
}
} }
return undefined;
}
// minaret 106247
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86982 = c[0]; Value i_86983 = c[1]; Value T6_86984 = c[2]; 
Value P15_86985 = ({ const Value t206792[] = {K2_86982, i_86983, T6_86984}; call(G.PT2_3313, undefined, t206792, uint32_t(3)); }); Value col_86986 = ({ const Value t206793 = T6_86984; ({ const Value t206794[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t206793, NM(484), SITE(130480), t206794, uint32_t(1)); }); }); Value g_86987 = ({ const Value t206795 = T6_86984; ({ const Value t206796[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t206795, NM(484), SITE(130481), t206796, uint32_t(1)); }); }); Value pale2_86988 = ({ const Value t206797 = T6_86984; ({ const Value t206798[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t206797, NM(484), SITE(130482), t206798, uint32_t(1)); }); });
(void)({ const Value t206799 = P15_86985; ({ const Value t206800[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t206801 = T6_86984; ({ const Value t206802[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t206801, NM(484), SITE(130483), t206802, uint32_t(1)); }); })}; invoke(t206799, NM(488), SITE(130484), t206800, uint32_t(5)); }); });
(void)({ const Value t206803 = P15_86985; ({ const Value t206804[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_86987}; invoke(t206803, NM(488), SITE(130485), t206804, uint32_t(5)); }); });
{ double e_86989 = 0.0;
for (; (e_86989 < 4.0); (e_86989 = (e_86989 + 1.0))) {
(void)({ const Value t206806 = P15_86985; ({ const Value t206807[] = {listed({listed({Value(((-8.8) + (e_86989 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_86989 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_86989 * 3.3))), Value(4.0), Value(((-7.8) + (e_86989 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_86989 * 3.3))), Value(4.0), Value(((-6.8) + (e_86989 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_86989 * 3.3))), Value(0.0)})}), ((e_86989 == 2.0) ? ({ const Value t206808 = T6_86984; ({ const Value t206809[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t206808, NM(484), SITE(130486), t206809, uint32_t(1)); }); }) : ({ const Value t206810[] = {K2_86982, Value((0.1 + (0.15 * e_86989))), G.OIL_3311}; call(G.pane7_3195, undefined, t206810, uint32_t(3)); }))}; invoke(t206806, NM(722), SITE(130487), t206807, uint32_t(2)); }); });
} }
(void)({ const Value t206811 = P15_86985; ({ const Value t206812[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_86986}; invoke(t206811, NM(488), SITE(130488), t206812, uint32_t(5)); }); });
{ double y_86990 = 0.0;
for (; (y_86990 < 3.0); (y_86990 = (y_86990 + 1.0))) {
for (Walk t206814(listed({Value(0.0), Value(1.0)})); t206814.next();) { Value d_86991 = t206814.now();
(void)({ const Value t206815 = P15_86985; ({ const Value t206816[] = {listed({listed({Value((5.0 + (num(d_86991) * 2.5))), Value((8.0 + (y_86990 * 6.0)))}), listed({Value((5.0 + (num(d_86991) * 2.5))), Value((9.6 + (y_86990 * 6.0)))}), listed({Value((4.8 + (num(d_86991) * 2.5))), Value((10.8 + (y_86990 * 6.0))), Value((5.9 + (num(d_86991) * 2.5))), Value((11.0 + (y_86990 * 6.0)))}), listed({Value((7.0 + (num(d_86991) * 2.5))), Value((10.8 + (y_86990 * 6.0))), Value((6.8 + (num(d_86991) * 2.5))), Value((9.6 + (y_86990 * 6.0)))}), listed({Value((6.8 + (num(d_86991) * 2.5))), Value((8.0 + (y_86990 * 6.0)))})}), ({ const Value t206817[] = {K2_86982, Value((0.2 + (0.1 * y_86990))), G.OIL_3311}; call(G.pane7_3195, undefined, t206817, uint32_t(3)); })}; invoke(t206815, NM(722), SITE(130489), t206816, uint32_t(2)); }); });
}
} }
(void)({ const Value t206818 = P15_86985; ({ const Value t206819[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_86987}; invoke(t206818, NM(488), SITE(130490), t206819, uint32_t(5)); }); });
{ double e_86992 = 0.0;
for (; (e_86992 < 5.0); (e_86992 = (e_86992 + 1.0))) {
(void)({ const Value t206821 = P15_86985; ({ const Value t206822[] = {Value((4.1 + (e_86992 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_86986}; invoke(t206821, NM(488), SITE(130491), t206822, uint32_t(5)); }); });
} }
(void)({ const Value t206823 = P15_86985; ({ const Value t206824[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_86986}; invoke(t206823, NM(488), SITE(130492), t206824, uint32_t(5)); }); });
(void)({ const Value t206825 = P15_86985; ({ const Value t206826[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_86987}; invoke(t206825, NM(488), SITE(130493), t206826, uint32_t(5)); }); });
(void)({ const Value t206827 = P15_86985; ({ const Value t206828[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_86988}; invoke(t206827, NM(722), SITE(130494), t206828, uint32_t(2)); }); });
(void)({ const Value t206829 = P15_86985; ({ const Value t206830[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206831 = T6_86984; ({ const Value t206832[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206831, NM(484), SITE(130495), t206832, uint32_t(1)); }); }), Value(1.2)}; invoke(t206829, NM(210), SITE(130496), t206830, uint32_t(3)); }); });
for (Walk t206833(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206833.next();) { const Value t206834 = listOf(t206833.now()); Value y_86993 = element(t206834, 0.0); Value s2_86994 = element(t206834, 1.0);
(void)({ const Value t206835 = P15_86985; ({ const Value t206836[] = {Value(7.2), y_86993, s2_86994, ({ const Value t206837 = T6_86984; ({ const Value t206838[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206837, NM(484), SITE(130497), t206838, uint32_t(1)); }); })}; invoke(t206835, NM(349), SITE(130498), t206836, uint32_t(4)); }); });
}
if (less(get(get(K2_86982, NM(207), SITE(130499)), NM(65), SITE(130500)), Value(0.01), 1)) {
(void)({ const Value t206839[] = {K2_86982, ({ const Value t206840 = P15_86985; ({ const Value t206841[] = {Value(7.2)}; invoke(t206840, NM(481), SITE(130501), t206841, uint32_t(1)); }); }), ({ const Value t206842 = P15_86985; ({ const Value t206843[] = {Value(26.0)}; invoke(t206842, NM(485), SITE(130502), t206843, uint32_t(1)); }); }), Value((11.0 * num(get(T6_86984, NM(302), SITE(130503))))), G.OIL_3311, Value((0.34 * num(get(get(K2_86982, NM(207), SITE(130504)), NM(65), SITE(130505)))))}; call(G.glow3_3197, undefined, t206839, uint32_t(6)); });
}
return undefined;
}
// rgb8 106847
Value w14356(const Call& c) { (void)c;     Value a2_87421 = c[0]; Value b_87422 = c[1]; Value t_87423 = c[2]; 
return ({ const Value t208145 = a2_87421; ({ const Value t208146[] = {Value(function(w14357, "", 2, {b_87422, t_87423}, 2))}; invoke(t208145, NM(16), SITE(131346), t208146, uint32_t(1)); }); });
}
// species 107038
Value w14385(const Call& c) { (void)c;     Value r4_87542 = c[0]; Value d_87543 = c[1]; 
return (less(r4_87542, Value(0.3), 0) ? listed({TX(646), Value(5.0), Value(10.0)}) : (less(r4_87542, Value(0.5), 0) ? listed({TX(2229), Value(3.0), Value(6.5)}) : (less(r4_87542, Value(0.56), 0) ? listed({TX(13076), Value(6.0), Value(11.0)}) : (less(r4_87542, Value((0.6 + (num(d_87543) * 0.02))), 0) ? listed({TX(13209), Value(6.0), Value(10.0)}) : (less(r4_87542, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2570), Value(1.6), Value(3.6)}))))));
}
// function 108372
Value w14457(const Call& c) { (void)c;   const Value S44_87687 = c.fn->held_()[0]; const double d_87690 = num(c.fn->held_()[1]);   
(void)f3066(S44_87687, (d_87690 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S44_87687, NM(532), SITE(131598)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t208673 = S44_87687; ({ const Value t208674[] = {Value((d_87690 * 2.9)), made(SHAPE(2068), {Value((-0.2)), Value((-d_87690)), TX(635)})}; invoke(t208673, NM(579), SITE(131599), t208674, uint32_t(2)); }); });
return undefined;
}
// softly 108671
Value w14507(const Call& c) { (void)c;     Value z_87893 = c[0]; Value f3_87894 = c[1]; 
if (less(z_87893, Value(100.0), 0)) {
return ({ const Value t209119[] = {Value(0.0)}; call(f3_87894, undefined, t209119, uint32_t(1)); });
}
double r4_87895 = Jmin((num(z_87893) * 0.42), 520.0);
return Value((num(({ Value t209130 = ({ Value t209128 = ({ Value t209126 = ({ Value t209124 = ({ Value t209122 = ({ const Value t209120[] = {Value((-r4_87895))}; call(f3_87894, undefined, t209120, uint32_t(1)); }); add(t209122, ({ const Value t209121[] = {Value(((-r4_87895) * 0.6))}; call(f3_87894, undefined, t209121, uint32_t(1)); })); }); add(t209124, ({ const Value t209123[] = {Value(((-r4_87895) * 0.2))}; call(f3_87894, undefined, t209123, uint32_t(1)); })); }); add(t209126, ({ const Value t209125[] = {Value((r4_87895 * 0.2))}; call(f3_87894, undefined, t209125, uint32_t(1)); })); }); add(t209128, ({ const Value t209127[] = {Value((r4_87895 * 0.6))}; call(f3_87894, undefined, t209127, uint32_t(1)); })); }); add(t209130, ({ const Value t209129[] = {Value(r4_87895)}; call(f3_87894, undefined, t209129, uint32_t(1)); })); })) / 6.0));
}
// function 108677
Value w14509(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87900 = c.fn->held_()[0]; const Value X_87896 = c.fn->held_()[1];  Value q2_87908 = c[0]; 
return ({ const Value t209141[] = {({ const Value t209142[] = {sd_87900, Value(610.0), Value((num(add(X_87896, q2_87908)) / 1700.0))}; call(G.noise_269, undefined, t209142, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_267, undefined, t209141, uint32_t(3)); });
}
// bank 108800
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87935 = c[0]; Value X_87936 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t209169[] = {sd_87935, Value(1420.0), Value((num(X_87936) / 2600.0))}; call(G.noise_269, undefined, t209169, uint32_t(3)); })))));
}
// baldcypress 109680
Value w14576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209427[] = {Value(5.0), ({ const Value t209428[] = {G.baldcypress_3454}; call(G.mid3_3226, undefined, t209428, uint32_t(1)); })}; call(G.set7_3203, undefined, t209427, uint32_t(2)); });
}
// function 110346
Value w14612(const Call& c) { (void)c;     Value a2_88362 = c[0]; Value b_88363 = c[1]; 
return Value(({ Value t210142 = element(b_88363, 3.0); (num(t210142) - num(element(a2_88362, 3.0))); }));
}
// tarpon 111202
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88959 = c[0]; Value q2_88960 = c[1]; Value T6_88961 = c[2]; 
double t_88962 = Jmod(num(({ double t212128 = (num(get(K2_88959, NM(507), SITE(133627))) * 0.16); add(Value(t212128), ({ const Value t212126 = T6_88961; ({ const Value t212127[] = {Value(1.0)}; invoke(t212126, NM(61), SITE(133628), t212127, uint32_t(1)); }); })); })), 1.0); double u_88963 = (t_88962 / 0.13);
if ((u_88963 > 1.0)) {
return undefined;
}
Value z_88964 = get(q2_88960, NM(522), SITE(133629)); double m3_88965 = ({ Value t212129 = get(K2_88959, NM(116), SITE(133630)); (num(t212129) / num(add(z_88964, get(K2_88959, NM(517), SITE(133631))))); }); const Value t212130 = K2_88959; needObject(t212130); Value c2_88966 = get(t212130, NM(186), SITE(133632)); Value x_88967 = ({ const Value t212131 = K2_88959; ({ const Value t212132[] = {add(get(q2_88960, NM(103), SITE(133633)), Value((u_88963 * 2.0))), z_88964}; invoke(t212131, NM(523), SITE(133634), t212132, uint32_t(2)); }); }); Value y_88968 = ({ const Value t212133 = K2_88959; ({ const Value t212134[] = {Value(0.0), z_88964}; invoke(t212133, NM(524), SITE(133635), t212134, uint32_t(2)); }); });
(void)({ const Value t212135 = c2_88966; invoke(t212135, NM(35), SITE(133636), nullptr, uint32_t(0)); });
(void)({ const Value t212136 = c2_88966; invoke(t212136, NM(119), SITE(133637), nullptr, uint32_t(0)); });
(void)({ const Value t212137 = c2_88966; ({ const Value t212138[] = {Value((num(x_88967) - 60.0)), Value((num(y_88968) - 90.0)), Value(120.0), Value(90.0)}; invoke(t212137, NM(120), SITE(133638), t212138, uint32_t(4)); }); });
(void)({ const Value t212139 = c2_88966; invoke(t212139, NM(121), SITE(133639), nullptr, uint32_t(0)); });
(void)({ const Value t212140 = c2_88966; ({ const Value t212141[] = {x_88967, Value((num(y_88968) - (((std::sin((M_PI * u_88963)) * 1.7) - 0.3) * m3_88965)))}; invoke(t212140, NM(187), SITE(133640), t212141, uint32_t(2)); }); });
(void)({ const Value t212142 = c2_88966; ({ const Value t212143[] = {Value(((-1.1) * std::cos((M_PI * u_88963))))}; invoke(t212142, NM(279), SITE(133641), t212143, uint32_t(1)); }); });
Value P15_88969 = ({ const Value t212144[] = {K2_88959, Value(0.0), Value(0.0), Value(m3_88965), get(T6_88961, NM(190), SITE(133642))}; call(G.pen5_3196, undefined, t212144, uint32_t(5)); });
(void)({ const Value t212145 = P15_88969; ({ const Value t212146[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t212147 = T6_88961; ({ const Value t212148[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t212147, NM(204), SITE(133643), t212148, uint32_t(1)); }); })}; invoke(t212145, NM(722), SITE(133644), t212146, uint32_t(2)); }); });
(void)({ const Value t212149 = c2_88966; invoke(t212149, NM(40), SITE(133645), nullptr, uint32_t(0)); });
(void)({ Value t212153 = get(K2_88959, NM(186), SITE(133649)); ({ const Value t212152 = ({ const Value t212150 = K2_88959; ({ const Value t212151[] = {G.WHITE17_3432, Value((0.5 * num(get(get(K2_88959, NM(207), SITE(133646)), NM(502), SITE(133647)))))}; invoke(t212150, NM(479), SITE(133648), t212151, uint32_t(2)); }); }); set(t212153, NM(27), t212152, SITE(133650)); t212152; }); });
(void)({ const Value t212154 = get(K2_88959, NM(186), SITE(133651)); ({ const Value t212155[] = {Value((num(x_88967) - m3_88965)), Value((num(y_88968) - 1.0)), Value((2.0 * m3_88965)), Value(1.4)}; invoke(t212154, NM(46), SITE(133652), t212155, uint32_t(4)); }); });
return undefined;
}
// man4 111247
Value f14693(double a2_88997, double b_88998, Value col_88999, Value P15_88994, Value f3_88995, double m3_88993) { 
(void)({ const Value t212240 = P15_88994; ({ const Value t212241[] = {listed({listed({listed({Value(a2_88997), Value(b_88998)}), listed({Value(a2_88997), Value((b_88998 + 0.8))})})}), ({ const Value t212242[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88995, undefined, t212242, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_88993)))}; invoke(t212240, NM(210), SITE(133709), t212241, uint32_t(3)); }); });
(void)({ const Value t212243 = P15_88994; ({ const Value t212244[] = {listed({listed({listed({Value(a2_88997), Value((b_88998 + 0.8))}), listed({Value((a2_88997 + 0.05)), Value((b_88998 + 1.4))})})}), ({ const Value t212245[] = {col_88999}; call(f3_88995, undefined, t212245, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_88993)))}; invoke(t212243, NM(210), SITE(133710), t212244, uint32_t(3)); }); });
(void)({ const Value t212246 = P15_88994; ({ const Value t212247[] = {Value((a2_88997 + 0.06)), Value((b_88998 + 1.62)), Value(0.15), ({ const Value t212248[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_88995, undefined, t212248, uint32_t(1)); }), Value(false)}; invoke(t212246, NM(349), SITE(133711), t212247, uint32_t(5)); }); });
(void)({ const Value t212249 = P15_88994; ({ const Value t212250[] = {Value((a2_88997 - 0.16)), Value((b_88998 + 1.7)), Value(0.5), Value(0.08), ({ const Value t212251[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_88995, undefined, t212251, uint32_t(1)); }), Value(false)}; invoke(t212249, NM(488), SITE(133712), t212250, uint32_t(6)); }); });
return undefined;
}
// S_3 111491
Value f14724(Value l_89205, double k_89202) { 
return ({ const Value t212866 = l_89205; ({ const Value t212867[] = {Value(function(w14725, "", 1, {Value(k_89202)}, 2))}; invoke(t212866, NM(16), SITE(134133), t212867, uint32_t(1)); }); });
}
// dunes2 111981
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value X_89362 = c[0]; Value z_89363 = c[1]; Value base11_89364 = c[2]; Value k_89365 = c[3]; Value sd_89366 = c[4]; Value w_89367 = c[5]; Value land2_89368 = c[6]; 
(void)({ const Value t213260 = land2_89368; ({ const Value t213261[] = {X_89362, Value(1000000000.0), Value(0.0)}; invoke(t213260, NM(569), SITE(134400), t213261, uint32_t(3)); }); });
Value shore6_89369 = ({ const Value t213262[] = {land2_89368, X_89362, add(({ const Value t213263[] = {sd_89366, X_89362}; call(G.SHORE_3200, undefined, t213263, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3519, undefined, t213262, uint32_t(4)); }); Value n3_89370 = ({ const Value t213264[] = {sd_89366, k_89365, X_89362, z_89363}; call(G.roll4_3517, undefined, t213264, uint32_t(4)); });
if (less(z_89363, shore6_89369, 0)) {
{
double top3_89371 = ({ double t213274 = ({ double t213272 = (({ Value t213267 = ({ const Value t213265[] = {z_89363, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t213265, uint32_t(3)); }); (num(t213267) * (1.0 - num(({ const Value t213266[] = {z_89363, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t213266, uint32_t(3)); })))); }) * 3.4); (t213272 * num(({ const Value t213268[] = {({ Value t213271 = ({ const Value t213269[] = {sd_89366, Value(1625.0), Value((num(X_89362) / 95.0))}; call(G.noise_269, undefined, t213269, uint32_t(3)); }); add(t213271, Value((0.4 * num(({ const Value t213270[] = {sd_89366, Value(1626.0), Value((num(X_89362) / 31.0))}; call(G.noise_269, undefined, t213270, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t213268, uint32_t(3)); }))); }); (t213274 * (1.0 - (0.97 * num(({ const Value t213273[] = {w_89367, X_89362}; call(G.low5_3523, undefined, t213273, uint32_t(2)); }))))); });
return ({ Value t213279 = add(({ const Value t213275[] = {Value((num(base11_89364) - 0.5)), ({ const Value t213276[] = {Value(Jmax(2.2, (num(base11_89364) - 3.2))), Value(0.9), ({ const Value t213277[] = {z_89363, Value(66.0), shore6_89369}; call(G.ease_267, undefined, t213277, uint32_t(3)); })}; call(G.mix3_265, undefined, t213276, uint32_t(3)); }), ({ const Value t213278[] = {z_89363, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213278, uint32_t(3)); })}; call(G.mix3_265, undefined, t213275, uint32_t(3)); }), Value(top3_89371)); add(t213279, Value((0.2 * num(n3_89370)))); });
}
}
return Value(((less(z_89363, Value(5000.0), 1) && less(({ const Value t213280[] = {sd_89366, add(k_89365, Value(200.0)), Value((num(X_89362) / 3400.0))}; call(G.noise_269, undefined, t213280, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_89363))) : (-8.0)));
}
// regatta 112611
Value w14779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89473 = c[0]; Value i_89474 = c[1]; Value T6_89475 = c[2]; 
const Value t213492 = T6_89475; needObject(t213492); Value r4_89476 = get(t213492, NM(61), SITE(134489)); double w_89477 = (num(get(K2_89473, NM(507), SITE(134490))) * 1.1);
{ double e_89478 = 8.0;
for (; (e_89478 >= 0.0); (e_89478 = (e_89478 - 1.0))) {
{
const Value t213497 = listOf(({ const Value t213494[] = {Value(({ double t213496 = (w_89477 + (num(({ const Value t213495[] = {Value(e_89478)}; call(r4_89476, undefined, t213495, uint32_t(1)); })) * 60.0)); (t213496 + (e_89478 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2994, undefined, t213494, uint32_t(4)); })); Value u_89479 = element(t213497, 0.0); Value off3_89480 = element(t213497, 1.0); Value turned3_89481 = element(t213497, 2.0); Value z_89482 = add(({ Value t213498 = get(i_89474, NM(522), SITE(134491)); add(t213498, Value((e_89478 * 14.0))); }), off3_89480); double cl_89483 = (1.0 - num(({ const Value t213499[] = {get(get(K2_89473, NM(207), SITE(134492)), NM(65), SITE(134493)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t213499, uint32_t(3)); }))); double m3_89484 = ({ Value t213500 = get(K2_89473, NM(116), SITE(134494)); (num(t213500) / num(add(z_89482, get(K2_89473, NM(517), SITE(134495))))); });
if ((cl_89483 < 0.02)) {
continue;
}
Value P15_89485 = ({ const Value t213501[] = {K2_89473, ({ const Value t213502 = K2_89473; ({ const Value t213503[] = {add(get(i_89474, NM(103), SITE(134496)), u_89479), z_89482}; invoke(t213502, NM(523), SITE(134497), t213503, uint32_t(2)); }); }), ({ const Value t213504 = K2_89473; ({ const Value t213505[] = {Value((0.1 * std::sin(num(({ Value t213506 = get(K2_89473, NM(507), SITE(134498)); add(t213506, Value(e_89478)); }))))), z_89482}; invoke(t213504, NM(524), SITE(134499), t213505, uint32_t(2)); }); }), Value(m3_89484), get(T6_89475, NM(49), SITE(134500)), ({ const Value t213507[] = {turned3_89481, Value(0.3)}; call(G.broad_2996, undefined, t213507, uint32_t(2)); })}; call(G.pen5_3196, undefined, t213501, uint32_t(6)); }); const Value t213508 = K2_89473; needObject(t213508); Value c2_89486 = get(t213508, NM(186), SITE(134501)); double h4_89487 = (9.0 + (3.0 * num(({ const Value t213509[] = {Value((20.0 + e_89478))}; call(r4_89476, undefined, t213509, uint32_t(1)); })))); double lean6_89488 = (0.16 + (0.05 * std::sin(({ double t213510 = (num(get(K2_89473, NM(507), SITE(134502))) * 0.5); (t213510 + e_89478); })))); Value f3_89489 = get(T6_89475, NM(484), SITE(134503)); Value g0_89490 = get(c2_89486, NM(30), SITE(134504));
(void)({ const double t213511 = (num(g0_89490) * cl_89483); set(c2_89486, NM(30), Value(t213511), SITE(134505)); t213511; });

(void)({ const Value t213512[] = {K2_89473, P15_89485, Value(0.0), Value(7.4), ({ const Value t213513[] = {(truthy(Jmod(e_89478, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t213514 = G.TRIMS_3544; element(t213514, Jmod(e_89478, 5.0)); }))}; call(f3_89489, undefined, t213513, uint32_t(1)); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3430, undefined, t213512, uint32_t(6)); });
(void)({ const Value t213515 = P15_89485; ({ const Value t213516[] = {listed({f14780(0.2, 1.0, lean6_89488), f14780(0.2, h4_89487, lean6_89488), f14780((-3.2), 1.2, lean6_89488)}), ({ const Value t213517[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89489, undefined, t213517, uint32_t(1)); })}; invoke(t213515, NM(487), SITE(134506), t213516, uint32_t(2)); }); });
(void)({ const Value t213518 = P15_89485; ({ const Value t213519[] = {listed({f14780(0.6, (h4_89487 * 0.86), lean6_89488), f14780(3.6, 0.9, lean6_89488), f14780(0.8, 1.0, lean6_89488)}), ({ const Value t213520[] = {(truthy(Jmod(e_89478, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t213522 = G.TRIMS_3544; element(t213522, Jmod(num(({ double t213521 = e_89478; add(Value(t213521), get(i_89474, NM(516), SITE(134507))); })), 5.0)); }))}; call(f3_89489, undefined, t213520, uint32_t(1)); })}; invoke(t213518, NM(487), SITE(134508), t213519, uint32_t(2)); }); });
(void)({ const Value t213523 = P15_89485; ({ const Value t213524[] = {listed({listed({f14780(0.4, 0.6, lean6_89488), f14780(0.4, (h4_89487 + 0.4), lean6_89488)})}), ({ const Value t213525[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89489, undefined, t213525, uint32_t(1)); }), Value(1.0)}; invoke(t213523, NM(210), SITE(134509), t213524, uint32_t(3)); }); });
(void)({ const Value t213526[] = {K2_89473, P15_89485, Value((-2.2)), Value(0.8), ({ const Value t213527[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89489, undefined, t213527, uint32_t(1)); }), ({ const Value t213528[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89489, undefined, t213528, uint32_t(1)); })}; call(G.body_3516, undefined, t213526, uint32_t(6)); });
(void)({ const Value t213529 = g0_89490; set(c2_89486, NM(30), t213529, SITE(134510)); t213529; });
}
} }
return undefined;
}
// newstower 112654
Value w14783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89513 = c[0]; Value i_89514 = c[1]; Value T6_89515 = c[2]; 
Value P15_89516 = ({ const Value t213584[] = {K2_89513, i_89514, T6_89515}; call(G.PT3_3507, undefined, t213584, uint32_t(3)); }); Value mat5_89517 = ({ const Value t213585[] = {K2_89513}; call(G.near6_3193, undefined, t213585, uint32_t(1)); }); Value wall6_89518 = ({ const Value t213586[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89517, undefined, t213586, uint32_t(1)); }); Value rim4_89519 = ({ const Value t213587[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89517, undefined, t213587, uint32_t(1)); }); Value dk_89520 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t213588[] = {K2_89513, P15_89516, i_89514, Value((-40.0)), Value(40.0), mat5_89517}; call(G.quay2_3512, undefined, t213588, uint32_t(6)); });
(void)({ const Value t213589 = P15_89516; ({ const Value t213590[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89518}; invoke(t213589, NM(488), SITE(134540), t213590, uint32_t(5)); }); });
(void)({ const Value t213591 = P15_89516; ({ const Value t213592[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89519}; invoke(t213591, NM(488), SITE(134541), t213592, uint32_t(5)); }); });
(void)({ const Value t213593[] = {K2_89513, P15_89516, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89520, Value(double(i32(num(get(i_89514, NM(516), SITE(134542)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3515, undefined, t213593, uint32_t(12)); });
{ double e_89521 = 0.0;
for (; (e_89521 < 7.0); (e_89521 = (e_89521 + 1.0))) {
{
double x_89522 = ((-21.0) + (e_89521 * 7.0));
(void)({ const Value t213595 = P15_89516; ({ const Value t213596[] = {listed({listed({Value((x_89522 - 1.5)), Value(0.1)}), listed({Value((x_89522 - 1.5)), Value(3.0)}), listed({Value((x_89522 - 1.4)), Value(4.4), Value(x_89522), Value(4.5)}), listed({Value((x_89522 + 1.4)), Value(4.4), Value((x_89522 + 1.5)), Value(3.0)}), listed({Value((x_89522 + 1.5)), Value(0.1)})}), ({ const Value t213597 = K2_89513; ({ const Value t213598[] = {({ const Value t213599 = K2_89513; ({ const Value t213600[] = {({ const Value t213601 = get(K2_89513, NM(207), SITE(134543)); ({ const Value t213602[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t213601, NM(193), SITE(134544), t213602, uint32_t(1)); }); }), G.WARM19_3499, Value((0.7 * num(get(get(K2_89513, NM(207), SITE(134545)), NM(65), SITE(134546)))))}; invoke(t213599, NM(480), SITE(134547), t213600, uint32_t(3)); }); })}; invoke(t213597, NM(479), SITE(134548), t213598, uint32_t(1)); }); })}; invoke(t213595, NM(722), SITE(134549), t213596, uint32_t(2)); }); });
}
} }
(void)({ const Value t213603 = P15_89516; ({ const Value t213604[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89518}; invoke(t213603, NM(488), SITE(134550), t213604, uint32_t(5)); }); });
(void)({ const Value t213605[] = {K2_89513, P15_89516, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89520, Value(double(i32(num(add(get(i_89514, NM(516), SITE(134551)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3515, undefined, t213605, uint32_t(12)); });
(void)({ const Value t213606 = P15_89516; ({ const Value t213607[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89519}; invoke(t213606, NM(488), SITE(134552), t213607, uint32_t(5)); }); });
(void)({ const Value t213608 = P15_89516; ({ const Value t213609[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89518}; invoke(t213608, NM(488), SITE(134553), t213609, uint32_t(5)); }); });
for (Walk t213610(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t213610.next();) { Value x_89523 = t213610.now();
(void)({ const Value t213611 = P15_89516; ({ const Value t213612[] = {listed({listed({Value((num(x_89523) - 1.2)), Value(53.0)}), listed({Value((num(x_89523) - 1.2)), Value(57.6)}), listed({Value((num(x_89523) - 1.0)), Value(59.4), x_89523, Value(59.5)}), listed({add(x_89523, Value(1.0)), Value(59.4), add(x_89523, Value(1.2)), Value(57.6)}), listed({add(x_89523, Value(1.2)), Value(53.0)})}), ({ const Value t213613[] = {K2_89513, Value((0.2 + (num(x_89523) * 0.05)))}; call(G.pane7_3195, undefined, t213613, uint32_t(2)); })}; invoke(t213611, NM(722), SITE(134554), t213612, uint32_t(2)); }); });
}
(void)({ const Value t213614 = P15_89516; ({ const Value t213615[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89519}; invoke(t213614, NM(488), SITE(134555), t213615, uint32_t(5)); }); });
(void)({ const Value t213616 = P15_89516; ({ const Value t213617[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89518}; invoke(t213616, NM(488), SITE(134556), t213617, uint32_t(5)); }); });
(void)({ const Value t213618 = P15_89516; ({ const Value t213619[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89518}; invoke(t213618, NM(488), SITE(134557), t213619, uint32_t(5)); }); });
(void)({ const Value t213620 = P15_89516; ({ const Value t213621[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t213622[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89517, undefined, t213622, uint32_t(1)); })}; invoke(t213620, NM(722), SITE(134558), t213621, uint32_t(2)); }); });
(void)({ const Value t213623 = P15_89516; ({ const Value t213624[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t213625[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89517, undefined, t213625, uint32_t(1)); }), Value(1.2)}; invoke(t213623, NM(210), SITE(134559), t213624, uint32_t(3)); }); });
for (Walk t213626(listed({Value((-10.6)), Value(10.6)})); t213626.next();) { Value x_89524 = t213626.now();
(void)({ const Value t213627 = P15_89516; ({ const Value t213628[] = {listed({listed({Value((num(x_89524) - 0.8)), Value(51.8)}), listed({Value((num(x_89524) - 0.5)), Value(55.0)}), listed({x_89524, Value(56.6)}), listed({add(x_89524, Value(0.5)), Value(55.0)}), listed({add(x_89524, Value(0.8)), Value(51.8)})}), rim4_89519}; invoke(t213627, NM(487), SITE(134560), t213628, uint32_t(2)); }); });
}
(void)({ const Value t213629 = P15_89516; ({ const Value t213630[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t213631[] = {K2_89513, Value(0.08)}; call(G.dark3_3508, undefined, t213631, uint32_t(2)); }), Value(false)}; invoke(t213629, NM(487), SITE(134561), t213630, uint32_t(3)); }); });
if (less(get(get(K2_89513, NM(207), SITE(134562)), NM(65), SITE(134563)), Value(0.01), 1)) {
{
(void)({ const Value t213632[] = {K2_89513, ({ const Value t213633 = P15_89516; ({ const Value t213634[] = {Value(0.0)}; invoke(t213633, NM(481), SITE(134564), t213634, uint32_t(1)); }); }), ({ const Value t213635 = P15_89516; ({ const Value t213636[] = {Value(56.0)}; invoke(t213635, NM(485), SITE(134565), t213636, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89516, NM(302), SITE(134566))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89513, NM(207), SITE(134567)), NM(65), SITE(134568)))))}; call(G.glow3_3197, undefined, t213632, uint32_t(6)); });
(void)({ const Value t213637[] = {K2_89513, ({ const Value t213638 = P15_89516; ({ const Value t213639[] = {Value(0.0)}; invoke(t213638, NM(481), SITE(134569), t213639, uint32_t(1)); }); }), ({ const Value t213640 = P15_89516; ({ const Value t213641[] = {Value(30.0)}; invoke(t213640, NM(485), SITE(134570), t213641, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89516, NM(302), SITE(134571))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89513, NM(207), SITE(134572)), NM(65), SITE(134573)))))}; call(G.glow3_3197, undefined, t213637, uint32_t(6)); });
}
}
for (Walk t213642(listed({Value((-34.0)), Value(34.0)})); t213642.next();) { Value x_89525 = t213642.now();
(void)({ double t213644 = double(i32(num(add(get(i_89514, NM(516), SITE(134574)), x_89525))) & i32(1023.0)); f3305(K2_89513, P15_89516, x_89525, Value(15.0), Value(t213644), ({ const Value t213643[] = {G.LEAF2_3502}; call(mat5_89517, undefined, t213643, uint32_t(1)); }), TX(2241)); });
}
return undefined;
}
// x 113837
double f14901(double u2_90358, double d_90353) { 
return (u2_90358 * d_90353);
}
// function 114896
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value e_90699 = c[0]; 
return ({ const Value t217183 = ({ const Value t217182 = ({ const Value t217181[] = {e_90699}; call(G.night6_3582, undefined, t217181, uint32_t(1)); }); !truthy(t217182) ? t217182 : Value(less(get(e_90699, NM(560), SITE(136506)), Value(70.0), 1)); }); !truthy(t217183) ? t217183 : Value(less(get(e_90699, NM(560), SITE(136507)), Value(170.0), 0)); });
}
// garden 116469
Value w15143(const Call& c) { (void)c;     Value r4_91379 = c[0]; 
return Value((less(r4_91379, Value(0.45), 0) ? 8.0 : 5.2));
}
// shed 116607
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91449 = c[0]; Value w_91450 = c[1]; Value h4_91451 = c[2]; Value sd_91452 = c[3]; 
Value q2_91453 = ({ Value t218608 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t218608, Jmod(num(sd_91452), 3.0)); });
(void)({ const Value t218609 = B14_91449; ({ const Value t218610[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91453}; invoke(t218609, NM(488), SITE(137245), t218610, uint32_t(5)); }); });
{ double x_91454 = (-3.0);
for (; (x_91454 < 3.0); (void)(x_91454 = (x_91454 + 0.4))) {
(void)({ const Value t218612 = B14_91449; ({ const Value t218613[] = {listed({listed({Value(x_91454), Value(0.0)}), listed({Value(x_91454), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t218612, NM(49), SITE(137246), t218613, uint32_t(4)); }); });
} }
(void)({ const Value t218614[] = {B14_91449, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3675, undefined, t218614, uint32_t(3)); });
(void)({ const Value t218615 = B14_91449; ({ const Value t218616[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t218615, NM(488), SITE(137247), t218616, uint32_t(6)); }); });
(void)({ const Value t218617 = B14_91449; ({ const Value t218618[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t218619[] = {B14_91449, ({ const Value t218620 = q2_91453; ({ const Value t218621[] = {Value(function(w15167, "", 1, {}, 2))}; invoke(t218620, NM(16), SITE(137248), t218621, uint32_t(1)); }); })}; call(G.dim4_3672, undefined, t218619, uint32_t(2)); })}; invoke(t218617, NM(488), SITE(137249), t218618, uint32_t(5)); }); });
(void)({ const Value t218622[] = {B14_91449, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3673, undefined, t218622, uint32_t(5)); });
(void)({ const Value t218623 = B14_91449; ({ const Value t218624[] = {({ Value t218625 = listed({TX(13593), TX(13594), TX(13595)}); element(t218625, Jmod(num(sd_91452), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3666}; invoke(t218623, NM(39), SITE(137250), t218624, uint32_t(5)); }); });
return undefined;
}
// bright2 120364
Value w15376(const Call& c) { (void)c;     Value L5_92271 = c[0]; Value k_92272 = c[1]; 
return (less(get(L5_92271, NM(65), SITE(138507)), k_92272, 3) ? L5_92271 : ({ const Value t220584 = global(NM(50), SITE(138505)); ({ const Value t220585[] = {L5_92271, made(SHAPE(2191), {made(SHAPE(2192), {k_92272})})}; invoke(t220584, NM(1616), SITE(138506), t220585, uint32_t(2)); }); }));
}
// pickOf2 120366
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value i_92274 = c[0]; Value l_92275 = c[1]; Value t220587 = c[2]; if (t220587.undef()) t220587 = Value(0.0); Value n3_92276 = t220587; 
return element(l_92275, std::floor(({ Value t220590 = ({ const Value t220588[] = {({ const Value t220589 = get(i_92274, NM(516), SITE(138509)); truthy(t220589) ? t220589 : Value(1.0); }), add(Value(8800.0), n3_92276)}; call(G.hash_268, undefined, t220588, uint32_t(2)); }); (num(t220590) * num(lengthOf(l_92275, SITE(138510)))); })));
}
// H7 120545
double f15389(Value u_92385) { 
return (5.1 + (0.7 * num(u_92385)));
}
Value w15389(const Call& c) { (void)c;  return Value(f15389(c[0])); }
// room 120629
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value i_92435 = c[0]; 
return ({ Obj* t221171 = object(1); copyInto(t221171, ({ Value t221173 = G.ROOM11_3829; element(t221173, ({ const Value t221172[] = {i_92435}; call(G.kindOf7_3825, undefined, t221172, uint32_t(1)); })); })); Value{t221171}; });
}
// roof 120642
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92444 = c[0]; Value i_92445 = c[1]; Value B14_92446 = c[2]; Value T6_92447 = c[3]; Value box11_92448 = c[4]; 
Value P15_92449 = ({ const Value t221191[] = {K2_92444, ({ const Value t221192 = B14_92446; ({ const Value t221193[] = {Value(0.0)}; invoke(t221192, NM(481), SITE(138817), t221193, uint32_t(1)); }); }), ({ const Value t221194 = B14_92446; ({ const Value t221195[] = {Value(0.0)}; invoke(t221194, NM(485), SITE(138818), t221195, uint32_t(1)); }); }), get(B14_92446, NM(302), SITE(138819)), get(T6_92447, NM(190), SITE(138820))}; call(G.pen5_3196, undefined, t221191, uint32_t(5)); }); Value mat5_92450 = Value(function(w15400, "mat5", 1, {K2_92444, T6_92447}, 2));
(void)({ const Value t221196 = Value(function(w15401, "", 1, {T6_92447}, 2)); set(mat5_92450, NM(1757), t221196, SITE(138821)); t221196; });
(void)({ const Value t221197 = G.ROOF4_3833; const Value t221198 = element(t221197, ({ const Value t221199[] = {i_92445}; call(G.kindOf7_3825, undefined, t221199, uint32_t(1)); })); ({ const Value t221200[] = {K2_92444, i_92445, B14_92446, T6_92447, P15_92449, mat5_92450, ({ const Value t221201[] = {Value(22.0)}; call(box11_92448, undefined, t221201, uint32_t(1)); })}; call(t221198, t221197, t221200, uint32_t(7)); }); });
return undefined;
}
// mat5 120643
Value f15400(Value q2_92451, Value K2_92444, Value T6_92447) { 
return ({ const Value t221202 = K2_92444; ({ const Value t221203[] = {({ const Value t221204 = T6_92447; ({ const Value t221205[] = {q2_92451}; invoke(t221204, NM(887), SITE(138822), t221205, uint32_t(1)); }); })}; invoke(t221202, NM(479), SITE(138823), t221203, uint32_t(1)); }); });
}
Value w15400(const Call& c) { (void)c; const Value K2_92444 = c.fn->held_()[0]; const Value T6_92447 = c.fn->held_()[1]; return Value(f15400(c[0], K2_92444, T6_92447)); }
// hx6 120852
Value w15418(const Call& c) { (void)c;     Value v_92517 = c[0]; 
return (equal(Value(kindOf(v_92517)), TX(495)) ? ({ const Value t221301 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t221302[] = {Value(function(w15419, "", 1, {v_92517}, 2))}; invoke(t221301, NM(16), SITE(138904), t221302, uint32_t(1)); }); }) : v_92517);
}
// W9 123117
Value f15611(double a2_93595, double b_93596, Value K2_93573) { Globals& G = *now_; 
return ({ const Value t223477[] = {K2_93573, Value(a2_93595), Value(b_93596)}; call(G.windows2_3927, undefined, t223477, uint32_t(3)); });
}
// rail 123668
Value w15624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93629 = c[0]; Value P15_93630 = c[1]; Value r4_93631 = c[2]; Value i_93632 = c[3]; Value G23_93633 = c[4]; Value X_93634 = c[5]; 
double n3_93635 = ((std::fabs(num(i_93632)) * 4.0) + 9.0);
if (less(({ const Value t223509[] = {Value(1.0)}; call(r4_93631, undefined, t223509, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t223510[] = {K2_93629, P15_93630, Value(0.0), G23_93633, Value(n3_93635), X_93634, Value((7.0 + double(i32((num(({ const Value t223511[] = {Value(2.0)}; call(r4_93631, undefined, t223511, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_4006, undefined, t223510, uint32_t(8)); });
} else {
(void)({ const Value t223512[] = {K2_93629, X_93634, G23_93633, Value(function(w15625, "", 0, {K2_93629, P15_93630, G23_93633, Value(n3_93635), X_93634, r4_93631}, 2)), Value(function(w15626, "", 0, {K2_93629, P15_93630, G23_93633, Value(n3_93635), X_93634, r4_93631}, 2))}; call(G.pair2_4008, undefined, t223512, uint32_t(5)); });
}
return undefined;
}
// stretch 124053
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93671 = c[0]; Value X_93672 = c[1]; 
return Value(less(({ const Value t223548[] = {get(get(K2_93671, NM(515), SITE(140087)), NM(516), SITE(140088)), Value(4720.0), Value(std::floor((num(X_93672) / 620.0)))}; call(G.hash_268, undefined, t223548, uint32_t(3)); }), Value(0.55), 0));
}
// px3 125300
Value f15682(Value X_93955, Value K2_93940, Value z_93945) { 
return ({ const Value t224192 = K2_93940; ({ const Value t224193[] = {X_93955, z_93945}; invoke(t224192, NM(523), SITE(140438), t224193, uint32_t(2)); }); });
}
// bamboogrove 125578
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94155 = c[0]; Value i_94156 = c[1]; Value T6_94157 = c[2]; 
Value P15_94158 = ({ const Value t224729[] = {K2_94155, T6_94157}; call(G.at10_4034, undefined, t224729, uint32_t(2)); }); Value f3_94159 = ({ const Value t224730[] = {K2_94155}; call(G.near6_3193, undefined, t224730, uint32_t(1)); }); Value s2_94160 = get(i_94156, NM(516), SITE(140689)); Value dim15_94161 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_94163 = 0.0;
for (; (e_94163 <= 28.0); (e_94163 = (e_94163 + 1.0))) {
{
double u_94164 = (((e_94163 / 28.0) * 2.0) - 1.0);
(void)({ const Value t224732 = dim15_94161; ({ const Value t224733[] = {listed({Value(((u_94164 * 21.4) + ((std::fabs(u_94164) > 0.9) ? (0.5 * num(({ const Value t224734[] = {s2_94160, Value(3.0), Value(e_94163)}; call(G.noise_269, undefined, t224734, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_94164), 7.0))) + (1.1 * num(({ const Value t224735[] = {s2_94160, Value(5.0), Value((e_94163 * 0.8))}; call(G.noise_269, undefined, t224735, uint32_t(3)); })))))})}; invoke(t224732, NM(2), SITE(140690), t224733, uint32_t(1)); }); });
}
} }
(void)({ const Value t224736 = dim15_94161; ({ const Value t224737[] = {listed({Value(21.6), Value(0.0)})}; invoke(t224736, NM(2), SITE(140691), t224737, uint32_t(1)); }); });
(void)({ const Value t224738 = P15_94158; ({ const Value t224739[] = {dim15_94161, ({ const Value t224740 = K2_94155; ({ const Value t224741[] = {({ const Value t224742 = K2_94155; ({ const Value t224743[] = {({ const Value t224744 = get(K2_94155, NM(207), SITE(140692)); ({ const Value t224745[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t224744, NM(193), SITE(140693), t224745, uint32_t(1)); }); }), G.BLACK21_3909, Value(0.3)}; invoke(t224742, NM(480), SITE(140694), t224743, uint32_t(3)); }); })}; invoke(t224740, NM(479), SITE(140695), t224741, uint32_t(1)); }); }), Value(false)}; invoke(t224738, NM(487), SITE(140696), t224739, uint32_t(3)); }); });
{ double q2_94165 = 0.0;
for (; (q2_94165 < 3.0); (q2_94165 = (q2_94165 + 1.0))) {
{
Value l_94166 = Value(array()); Value n3_94167 = ({ Value t224747 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t224747, q2_94165); });
{ double e_94168 = 0.0;
for (; less(Value(e_94168), n3_94167, 0); (e_94168 = (e_94168 + 1.0))) {
{
double x_94169 = ((-21.0) + ((42.0 * ({ double t224750 = e_94168; (t224750 + (0.8 * num(({ const Value t224749[] = {s2_94160, Value(e_94168), Value(q2_94165)}; call(G.hash_268, undefined, t224749, uint32_t(3)); })))); })) / num(n3_94167))); double sw_94170 = ({ double t224755 = (({ double t224753 = (0.5 + (0.5 * q2_94165)); (t224753 * std::sin(({ double t224752 = ({ double t224751 = (num(get(K2_94155, NM(507), SITE(140697))) * 0.5); (t224751 + (e_94168 * 0.7)); }); (t224752 + q2_94165); }))); }) * 0.22); (t224755 * (1.0 + (num(({ const Value t224754 = get(get(K2_94155, NM(504), SITE(140698)), NM(505), SITE(140699)); truthy(t224754) ? t224754 : Value(0.0); })) * 0.1))); }); double h4_94171 = (15.0 + (4.0 * num(({ const Value t224756[] = {s2_94160, Value(e_94168), Value((q2_94165 + 5.0))}; call(G.hash_268, undefined, t224756, uint32_t(3)); }))));
(void)({ const Value t224757 = l_94166; ({ const Value t224758[] = {listed({listed({Value(x_94169), Value(0.0)}), listed({Value((x_94169 + (sw_94170 * 0.3))), Value((h4_94171 * 0.5))}), listed({Value(((x_94169 + sw_94170) + (0.6 * (num(({ const Value t224759[] = {s2_94160, Value(e_94168), Value(9.0)}; call(G.hash_268, undefined, t224759, uint32_t(3)); })) - 0.5)))), Value(h4_94171)})})}; invoke(t224757, NM(2), SITE(140700), t224758, uint32_t(1)); }); });
}
} }
(void)({ const Value t224760 = P15_94158; ({ const Value t224761[] = {l_94166, ({ const Value t224762 = K2_94155; ({ const Value t224763[] = {({ const Value t224764 = K2_94155; ({ const Value t224765[] = {({ const Value t224766 = get(K2_94155, NM(207), SITE(140701)); ({ const Value t224767[] = {({ Value t224768 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t224768, q2_94165); })}; invoke(t224766, NM(193), SITE(140702), t224767, uint32_t(1)); }); }), get(get(K2_94155, NM(207), SITE(140703)), NM(104), SITE(140704)), Value(0.14)}; invoke(t224764, NM(480), SITE(140705), t224765, uint32_t(3)); }); })}; invoke(t224762, NM(479), SITE(140706), t224763, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t224769 = (0.09 + (0.045 * q2_94165)); (t224769 * num(get(P15_94158, NM(302), SITE(140707)))); })))}; invoke(t224760, NM(210), SITE(140708), t224761, uint32_t(3)); }); });
}
} }
{ double e_94172 = 0.0;
for (; (e_94172 < 18.0); (e_94172 = (e_94172 + 1.0))) {
(void)({ const Value t224771 = P15_94158; ({ const Value t224772[] = {({ const Value t224773[] = {add(s2_94160, Value(e_94172)), Value(((-21.0) + ((42.0 * (e_94172 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t224774[] = {s2_94160, Value(e_94172), Value(3.0)}; call(G.hash_268, undefined, t224774, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3209, undefined, t224773, uint32_t(7)); }), ({ const Value t224775[] = {({ Value t224776 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t224776, Jmod(e_94172, 3.0)); })}; call(f3_94159, undefined, t224775, uint32_t(1)); }), Value(false)}; invoke(t224771, NM(487), SITE(140709), t224772, uint32_t(3)); }); });
} }
if (!truthy(get(K2_94155, NM(757), SITE(140710)))) {
(void)({ const Value t224777 = P15_94158; ({ const Value t224778[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t224779[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_94159, undefined, t224779, uint32_t(1)); }), Value(false)}; invoke(t224777, NM(487), SITE(140711), t224778, uint32_t(3)); }); });
}
Value fe_94162 = Value(array());
{ double e_94173 = 0.0;
for (; (e_94173 < 42.0); (e_94173 = (e_94173 + 1.0))) {
if ((std::fabs(((-21.0) + e_94173)) > 3.0)) {
(void)({ const Value t224781 = fe_94162; ({ const Value t224782[] = {listed({listed({Value(((-21.0) + e_94173)), Value(0.0)}), listed({Value(((-20.8) + e_94173)), Value(1.5)})})}; invoke(t224781, NM(2), SITE(140712), t224782, uint32_t(1)); }); });
}
} }
(void)({ const Value t224783 = P15_94158; ({ const Value t224784[] = {fe_94162, ({ const Value t224785[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_94159, undefined, t224785, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_94158, NM(302), SITE(140713))))))}; invoke(t224783, NM(210), SITE(140714), t224784, uint32_t(3)); }); });
(void)({ const Value t224786 = P15_94158; ({ const Value t224787[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t224788[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_94159, undefined, t224788, uint32_t(1)); }), Value(1.2)}; invoke(t224786, NM(210), SITE(140715), t224787, uint32_t(3)); }); });
if (less(get(get(K2_94155, NM(207), SITE(140716)), NM(502), SITE(140717)), Value(0.3), 1)) {
{
(void)({ const Value t224789[] = {K2_94155, get(i_94156, NM(103), SITE(140718)), get(i_94156, NM(522), SITE(140719)), Value(1.0), s2_94160, Value(1.0)}; call(G.crowd3_4036, undefined, t224789, uint32_t(6)); });
(void)({ const Value t224790[] = {K2_94155, get(i_94156, NM(103), SITE(140720)), Value((num(get(i_94156, NM(522), SITE(140721))) - 0.8)), s2_94160, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4038, undefined, t224790, uint32_t(7)); });
}
}
return undefined;
}
// vending 126476
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94702 = c[0]; Value q2_94703 = c[1]; Value T6_94704 = c[2]; 
Value P15_94705 = ({ const Value t226244[] = {K2_94702, T6_94704}; call(G.at11_4073, undefined, t226244, uint32_t(2)); }); double n3_94706 = (1.0 + double(i32((num(({ const Value t226245 = T6_94704; ({ const Value t226246[] = {Value(1.0)}; invoke(t226245, NM(61), SITE(141466), t226246, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94707 = ({ const Value t226247[] = {K2_94702}; call(G.near6_3193, undefined, t226247, uint32_t(1)); }); const Value t226248 = K2_94702; needObject(t226248); Value L5_94708 = get(t226248, NM(207), SITE(141467));
(void)({ const Value t226249 = T6_94704; ({ const Value t226250[] = {get(T6_94704, NM(7), SITE(141468)), get(T6_94704, NM(8), SITE(141469)), Value((n3_94706 * 0.7))}; invoke(t226249, NM(239), SITE(141470), t226250, uint32_t(3)); }); });
(void)({ const Value t226251 = P15_94705; ({ const Value t226252[] = {Value((((-n3_94706) * 0.55) - 0.1)), Value(0.0), Value(((n3_94706 * 1.1) + 0.2)), Value(0.08), ({ const Value t226253[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94707, undefined, t226253, uint32_t(1)); })}; invoke(t226251, NM(488), SITE(141471), t226252, uint32_t(5)); }); });
{ double e_94709 = 0.0;
for (; (e_94709 < n3_94706); (e_94709 = (e_94709 + 1.0))) {
(void)({ double t226256 = (((-n3_94706) * 0.55) + (e_94709 * 1.1)); f3846(K2_94702, P15_94705, Value(t226256), ({ Value t226255 = get(q2_94703, NM(532), SITE(141472)); add(t226255, Value(e_94709)); }), MISSING); });
} }
(void)({ const Value t226257 = P15_94705; ({ const Value t226258[] = {Value(((n3_94706 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t226259[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94707, undefined, t226259, uint32_t(1)); })}; invoke(t226257, NM(488), SITE(141473), t226258, uint32_t(5)); }); });
(void)({ const Value t226260 = P15_94705; ({ const Value t226261[] = {Value(((n3_94706 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t226262[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94707, undefined, t226262, uint32_t(1)); }), Value(false)}; invoke(t226260, NM(349), SITE(141474), t226261, uint32_t(5)); }); });
(void)({ const Value t226263 = P15_94705; ({ const Value t226264[] = {Value(((n3_94706 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t226265[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94707, undefined, t226265, uint32_t(1)); }), Value(false)}; invoke(t226263, NM(349), SITE(141475), t226264, uint32_t(5)); }); });
if (less(({ const Value t226266[] = {K2_94702}; call(G.eve3_3926, undefined, t226266, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226267 = get(K2_94702, NM(186), SITE(141476)); invoke(t226267, NM(35), SITE(141477), nullptr, uint32_t(0)); });
(void)({ const Value t226268 = get(K2_94702, NM(186), SITE(141478)); ({ const Value t226269[] = {({ const Value t226270 = P15_94705; ({ const Value t226271[] = {Value(0.0)}; invoke(t226270, NM(481), SITE(141479), t226271, uint32_t(1)); }); }), ({ const Value t226272 = P15_94705; ({ const Value t226273[] = {Value((-0.05))}; invoke(t226272, NM(485), SITE(141480), t226273, uint32_t(1)); }); })}; invoke(t226268, NM(187), SITE(141481), t226269, uint32_t(2)); }); });
(void)({ const Value t226274 = get(K2_94702, NM(186), SITE(141482)); ({ const Value t226275[] = {Value(1.0), Value(0.16)}; invoke(t226274, NM(188), SITE(141483), t226275, uint32_t(2)); }); });
(void)({ const Value t226276[] = {K2_94702, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94705, NM(302), SITE(141484))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t226277[] = {K2_94702}; call(G.eve3_3926, undefined, t226277, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t226276, uint32_t(6)); });
(void)({ const Value t226278 = get(K2_94702, NM(186), SITE(141485)); invoke(t226278, NM(40), SITE(141486), nullptr, uint32_t(0)); });
{ double e_94710 = 0.0;
for (; (e_94710 < 4.0); (e_94710 = (e_94710 + 1.0))) {
{
double a2_94711 = ({ double t226281 = ({ Value t226280 = get(K2_94702, NM(507), SITE(141487)); (num(t226280) * (1.7 + (e_94710 * 0.3))); }); (t226281 + (e_94710 * 2.0)); });
(void)({ const Value t226282 = P15_94705; ({ const Value t226283[] = {Value((std::sin(a2_94711) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94711 * 1.7) + e_94710))))), Value(0.03), ({ const Value t226284 = K2_94702; ({ const Value t226285[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t226286[] = {K2_94702}; call(G.eve3_3926, undefined, t226286, uint32_t(1)); }))))}; invoke(t226284, NM(479), SITE(141488), t226285, uint32_t(2)); }); }), Value(false)}; invoke(t226282, NM(349), SITE(141489), t226283, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t226287 = T6_94704; ({ const Value t226288[] = {Value(3.0)}; invoke(t226287, NM(61), SITE(141490), t226288, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t226289[] = {K2_94702}; call(G.hourOf_3915, undefined, t226289, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t226290 = K2_94702; ({ const Value t226291[] = {Value((num(get(q2_94703, NM(103), SITE(141491))) - 0.3)), Value((num(get(q2_94703, NM(522), SITE(141492))) - 0.3)), ({ Obj* t226292 = object(3); copyInto(t226292, ({ const Value t226293 = K2_94702; ({ const Value t226294[] = {get(q2_94703, NM(532), SITE(141493))}; invoke(t226293, NM(578), SITE(141494), t226294, uint32_t(1)); }); })); t226292->put(NM(361), TX(490)); t226292->put(NM(370), Value(1.0)); Value{t226292}; })}; invoke(t226290, NM(579), SITE(141495), t226291, uint32_t(3)); }); });
}
return undefined;
}
// schoolkids 126597
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94779 = c[0]; Value q2_94780 = c[1]; Value T6_94781 = c[2]; 
bool small11_94782 = less(({ const Value t226520 = T6_94781; ({ const Value t226521[] = {Value(5.0)}; invoke(t226520, NM(61), SITE(141629), t226521, uint32_t(1)); }); }), Value(0.45), 0); double n3_94783 = (2.0 + double(i32((num(({ const Value t226522 = T6_94781; ({ const Value t226523[] = {Value(3.0)}; invoke(t226522, NM(61), SITE(141630), t226523, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t226524[] = {K2_94779, q2_94780, T6_94781, Value(n3_94783), Value(60.0), Value((small11_94782 ? 0.95 : 1.25)), Value(function(w15802, "", 4, {K2_94779, q2_94780, Value(small11_94782)}, 2))}; call(G.walkers3_4077, undefined, t226524, uint32_t(7)); });
return undefined;
}
// hasa 126704
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94852 = c[0]; Value q2_94853 = c[1]; Value T6_94854 = c[2]; 
Value P15_94855 = ({ const Value t226794[] = {K2_94852, T6_94854}; call(G.at11_4073, undefined, t226794, uint32_t(2)); }); Value f3_94856 = ({ const Value t226795[] = {K2_94852}; call(G.near6_3193, undefined, t226795, uint32_t(1)); }); double n3_94857 = 5.0;
{ double e_94858 = 0.0;
for (; (e_94858 <= n3_94857); (e_94858 = (e_94858 + 1.0))) {
{
double a2_94859 = ((-6.0) + (e_94858 * 2.4));
(void)({ const Value t226797 = P15_94855; ({ const Value t226798[] = {listed({listed({listed({Value((a2_94859 - 0.3)), Value(0.0)}), listed({Value(a2_94859), Value(1.7)})}), listed({listed({Value((a2_94859 + 0.3)), Value(0.0)}), listed({Value(a2_94859), Value(1.7)})})}), ({ const Value t226799[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94856, undefined, t226799, uint32_t(1)); }), Value(1.2)}; invoke(t226797, NM(210), SITE(141791), t226798, uint32_t(3)); }); });
}
} }
(void)({ const Value t226800 = P15_94855; ({ const Value t226801[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t226802[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94856, undefined, t226802, uint32_t(1)); }), Value(1.4)}; invoke(t226800, NM(210), SITE(141792), t226801, uint32_t(3)); }); });
{ double e_94860 = 0.0;
for (; (e_94860 < 30.0); (e_94860 = (e_94860 + 1.0))) {
{
double a2_94861 = ((-6.0) + (e_94860 * 0.4));
(void)({ const Value t226804 = P15_94855; ({ const Value t226805[] = {listed({listed({Value(a2_94861), Value(1.6)}), listed({Value((a2_94861 + 0.38)), Value(1.6)}), listed({Value((a2_94861 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t226806[] = {get(q2_94853, NM(532), SITE(141793)), Value(e_94860)}; call(G.hash_268, undefined, t226806, uint32_t(2)); })))))}), listed({Value((a2_94861 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t226807[] = {get(q2_94853, NM(532), SITE(141794)), Value((e_94860 + 40.0))}; call(G.hash_268, undefined, t226807, uint32_t(2)); })))))})}), ({ const Value t226808[] = {({ const Value t226809[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t226810[] = {get(q2_94853, NM(532), SITE(141795)), Value(e_94860), Value(3.0)}; call(G.hash_268, undefined, t226810, uint32_t(3)); })}; call(G.rgb9_3921, undefined, t226809, uint32_t(3)); })}; call(f3_94856, undefined, t226808, uint32_t(1)); }), Value((less(get(P15_94855, NM(302), SITE(141796)), Value(7.0), 1) && (Jmod(e_94860, 3.0) == 0.0)))}; invoke(t226804, NM(487), SITE(141797), t226805, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 126807
Value w15821(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94937 = c.fn->held_()[0]; const Value q2_94938 = c.fn->held_()[1]; const Value T6_94939 = c.fn->held_()[2];  Value X_94940 = c[0]; Value j_94941 = c[1]; Value dir_94942 = c[2]; Value u_94943 = c[3]; 
(void)({ Value t227014 = get(q2_94938, NM(522), SITE(141917)); Value t227015 = add(get(q2_94938, NM(532), SITE(141918)), j_94941); f4031(K2_94937, X_94940, t227014, t227015, made(SHAPE(2225), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_94942, add(({ const Value t227013[] = {u_94943}; call(G.step3_4078, undefined, t227013, uint32_t(1)); }), j_94941), made(SHAPE(182), {TX(1392)})})); });
Value P15_94944 = ({ const Value t227016[] = {K2_94937, ({ const Value t227017 = K2_94937; ({ const Value t227018[] = {X_94940, get(q2_94938, NM(522), SITE(141919))}; invoke(t227017, NM(523), SITE(141920), t227018, uint32_t(2)); }); }), ({ const Value t227019 = K2_94937; ({ const Value t227020[] = {({ const Value t227021 = get(K2_94937, NM(515), SITE(141921)); ({ const Value t227022[] = {X_94940}; invoke(t227021, NM(42), SITE(141922), t227022, uint32_t(1)); }); }), get(q2_94938, NM(522), SITE(141923))}; invoke(t227019, NM(524), SITE(141924), t227020, uint32_t(2)); }); }), get(T6_94939, NM(302), SITE(141925)), get(T6_94939, NM(190), SITE(141926)), dir_94942}; call(G.pen6_3917, undefined, t227016, uint32_t(6)); });
(void)({ const Value t227023 = P15_94944; ({ const Value t227024[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t227026 = ({ const Value t227025[] = {K2_94937}; call(G.near6_3193, undefined, t227025, uint32_t(1)); }); ({ const Value t227027[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t227026, undefined, t227027, uint32_t(1)); }); })}; invoke(t227023, NM(487), SITE(141927), t227024, uint32_t(2)); }); });
(void)({ const Value t227028 = P15_94944; ({ const Value t227029[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t227031 = ({ const Value t227030[] = {K2_94937}; call(G.near6_3193, undefined, t227030, uint32_t(1)); }); ({ const Value t227032[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t227031, undefined, t227032, uint32_t(1)); }); }), Value(false)}; invoke(t227028, NM(488), SITE(141928), t227029, uint32_t(6)); }); });
return undefined;
}
// luckycat 127032
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95107 = c[0]; Value q2_95108 = c[1]; Value T6_95109 = c[2]; 
Value P15_95110 = ({ const Value t227555[] = {K2_95107, T6_95109}; call(G.at11_4073, undefined, t227555, uint32_t(2)); }); Value f3_95111 = ({ const Value t227556[] = {K2_95107}; call(G.near6_3193, undefined, t227556, uint32_t(1)); }); Value w_95112 = ({ const Value t227557[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_95111, undefined, t227557, uint32_t(1)); }); Value r4_95113 = ({ const Value t227558[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_95111, undefined, t227558, uint32_t(1)); }); Value g_95114 = ({ const Value t227559[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_95111, undefined, t227559, uint32_t(1)); }); double up6_95115 = (0.14 * std::sin((num(get(K2_95107, NM(507), SITE(142231))) * 2.6)));
(void)({ const Value t227560 = T6_95109; ({ const Value t227561[] = {get(T6_95109, NM(7), SITE(142232)), get(T6_95109, NM(8), SITE(142233)), Value(0.7)}; invoke(t227560, NM(239), SITE(142234), t227561, uint32_t(3)); }); });
(void)({ const Value t227562 = P15_95110; ({ const Value t227563[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t227564[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_95111, undefined, t227564, uint32_t(1)); })}; invoke(t227562, NM(488), SITE(142235), t227563, uint32_t(5)); }); });
(void)({ const Value t227565 = P15_95110; ({ const Value t227566[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_95112}; invoke(t227565, NM(722), SITE(142236), t227566, uint32_t(2)); }); });
(void)({ const Value t227567 = P15_95110; ({ const Value t227568[] = {Value(0.0), Value(1.62), Value(0.44), w_95112}; invoke(t227567, NM(349), SITE(142237), t227568, uint32_t(4)); }); });
(void)({ const Value t227569 = P15_95110; ({ const Value t227570[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_95112}; invoke(t227569, NM(487), SITE(142238), t227570, uint32_t(2)); }); });
(void)({ const Value t227571 = P15_95110; ({ const Value t227572[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_95112}; invoke(t227571, NM(487), SITE(142239), t227572, uint32_t(2)); }); });
(void)({ const Value t227573 = P15_95110; ({ const Value t227574[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_95115))})})}), w_95112, Value(Jmax(2.4, (0.2 * num(get(P15_95110, NM(302), SITE(142240))))))}; invoke(t227573, NM(210), SITE(142241), t227574, uint32_t(3)); }); });
(void)({ const Value t227575 = P15_95110; ({ const Value t227576[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_95113, Value(Jmax(1.6, (0.1 * num(get(P15_95110, NM(302), SITE(142242))))))}; invoke(t227575, NM(210), SITE(142243), t227576, uint32_t(3)); }); });
(void)({ const Value t227577 = P15_95110; ({ const Value t227578[] = {Value(0.0), Value(1.18), Value(0.1), g_95114, Value(false)}; invoke(t227577, NM(349), SITE(142244), t227578, uint32_t(5)); }); });
(void)({ const Value t227579 = P15_95110; ({ const Value t227580[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_95114}; invoke(t227579, NM(488), SITE(142245), t227580, uint32_t(5)); }); });
(void)({ const Value t227581 = P15_95110; ({ const Value t227582[] = {TX(13785), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t227583[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_95111, undefined, t227583, uint32_t(1)); })}; invoke(t227581, NM(39), SITE(142246), t227582, uint32_t(5)); }); });
(void)({ const Value t227584 = P15_95110; ({ const Value t227585[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t227586[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_95111, undefined, t227586, uint32_t(1)); }), Value(1.1)}; invoke(t227584, NM(210), SITE(142247), t227585, uint32_t(3)); }); });
return undefined;
}
// deckbox 127235
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95261 = c[0]; Value q2_95262 = c[1]; Value T6_95263 = c[2]; 
Value P15_95264 = ({ const Value t227984[] = {K2_95261, T6_95263}; call(G.at11_4073, undefined, t227984, uint32_t(2)); }); Value f3_95265 = ({ const Value t227985[] = {K2_95261}; call(G.near6_3193, undefined, t227985, uint32_t(1)); }); Value k_95266 = ({ const Value t227986[] = {get(q2_95262, NM(532), SITE(142492)), Value(3.0)}; call(G.mod2_3980, undefined, t227986, uint32_t(2)); });
if (equal(k_95266, Value(0.0))) {
{
(void)({ const Value t227987 = P15_95264; ({ const Value t227988[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t227989[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_95265, undefined, t227989, uint32_t(1)); })}; invoke(t227987, NM(488), SITE(142493), t227988, uint32_t(5)); }); });
(void)({ const Value t227990 = P15_95264; ({ const Value t227991[] = {TX(13799), Value(0.0), Value(0.36), Value(0.5), ({ const Value t227992[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_95265, undefined, t227992, uint32_t(1)); })}; invoke(t227990, NM(39), SITE(142494), t227991, uint32_t(5)); }); });
(void)({ const Value t227993 = P15_95264; ({ const Value t227994[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t227995 = K2_95261; ({ const Value t227996[] = {({ const Value t227997 = K2_95261; ({ const Value t227998[] = {({ const Value t227999 = get(K2_95261, NM(207), SITE(142495)); ({ const Value t228000[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t227999, NM(193), SITE(142496), t228000, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t228001[] = {K2_95261}; call(G.eve3_3926, undefined, t228001, uint32_t(1)); })}; invoke(t227997, NM(480), SITE(142497), t227998, uint32_t(3)); }); })}; invoke(t227995, NM(479), SITE(142498), t227996, uint32_t(1)); }); })}; invoke(t227993, NM(488), SITE(142499), t227994, uint32_t(5)); }); });
(void)({ const Value t228002 = P15_95264; ({ const Value t228003[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t228004[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95265, undefined, t228004, uint32_t(1)); }), Value(false)}; invoke(t228002, NM(487), SITE(142500), t228003, uint32_t(3)); }); });
}
} else {
if (equal(k_95266, Value(1.0))) {
{
(void)({ const Value t228005 = P15_95264; ({ const Value t228006[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t228007[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_95265, undefined, t228007, uint32_t(1)); })}; invoke(t228005, NM(488), SITE(142501), t228006, uint32_t(5)); }); });
(void)({ const Value t228008 = P15_95264; ({ const Value t228009[] = {TX(13800), Value(0.0), Value(1.3), Value(0.34), ({ const Value t228010[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_95265, undefined, t228010, uint32_t(1)); })}; invoke(t228008, NM(39), SITE(142502), t228009, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t228011[] = {K2_95261, P15_95264, Value(0.0), Value(3.2)}; call(G.mast3_4082, undefined, t228011, uint32_t(4)); });
(void)({ const Value t228012[] = {K2_95261, P15_95264, Value(0.0), Value(3.0), ({ const Value t228013[] = {K2_95261, get(q2_95262, NM(103), SITE(142503))}; call(G.limitOf_4085, undefined, t228013, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4081, undefined, t228012, uint32_t(6)); });
}
}
}
return undefined;
}
// near_ 128853
Value w15997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95824 = c[0]; Value z_95825 = c[1]; Value s2_95826 = c[2]; 
double l_95827 = 0.0;
{ double e_95828 = 0.0;
for (; (e_95828 < 16.0); (e_95828 = (e_95828 + 1.0))) {
{
Value p_95829 = ({ const Value t229240 = self; ({ const Value t229241[] = {s2_95826, G.P11_4166}; invoke(t229240, NM(81), SITE(143172), t229241, uint32_t(2)); }); }); Value px3_95830 = get(p_95829, NM(7), SITE(143173)); Value pz_95831 = get(p_95829, NM(522), SITE(143174)); Value pa2_95832 = get(p_95829, NM(60), SITE(143175));
(void)(l_95827 = ({ double t229242 = ((num(x_95824) - num(px3_95830)) * std::cos(num(pa2_95832))); (t229242 + ((num(z_95825) - num(pz_95831)) * std::sin(num(pa2_95832)))); }));
double c2_95833 = 0.0; double n3_95834 = 0.0;
{ double i_95837 = 0.0;
for (; (i_95837 < 3.0); (i_95837 = (i_95837 + 1.0))) {
{
double d2_95838 = std::fabs(l_95827); Value a2_95839 = ((d2_95838 > G.PLAIN4_4160) ? ({ const Value t229244 = self; ({ const Value t229245[] = {s2_95826, Value(d2_95838)}; invoke(t229244, NM(169), SITE(143176), t229245, uint32_t(2)); }); }) : pa2_95832); Value t_95840 = ((d2_95838 > G.PLAIN4_4160) ? ({ const Value t229246 = self; ({ const Value t229247[] = {s2_95826, Value(d2_95838), a2_95839}; invoke(t229246, NM(1184), SITE(143177), t229247, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95833 = std::cos(num(a2_95839)));
(void)(n3_95834 = std::sin(num(a2_95839)));
(void)(l_95827 = ({ double t229252 = ({ double t229249 = ({ double t229248 = (num(x_95824) - num(px3_95830)); (t229248 - (n3_95834 * num(t_95840))); }); (t229249 * c2_95833); }); (t229252 + ({ double t229251 = ({ double t229250 = (num(z_95825) - num(pz_95831)); (t229250 + (c2_95833 * num(t_95840))); }); (t229251 * n3_95834); })); }));
}
} }
Value v_95835 = (({ double t229255 = std::fabs(l_95827); (t229255 > G.PLAIN4_4160); }) ? ({ const Value t229253 = self; ({ const Value t229254[] = {s2_95826, Value(l_95827)}; invoke(t229253, NM(3391), SITE(143178), t229254, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95832)) * l_95827)), Value((std::sin(num(pa2_95832)) * l_95827))})); double d_95836 = ({ double t229260 = ({ double t229257 = ({ double t229256 = (num(x_95824) - num(px3_95830)); (t229256 - num(element(v_95835, 0.0))); }); (t229257 * n3_95834); }); (t229260 - ({ double t229259 = ({ double t229258 = (num(z_95825) - num(pz_95831)); (t229258 - num(element(v_95835, 1.0))); }); (t229259 * c2_95833); })); });
if ((std::fabs(d_95836) < 0.01)) {
break;
}
(void)(s2_95826 = ({ Value t229264 = s2_95826; add(t229264, ({ const Value t229261[] = {Value((d_95836 / Jmax(0.25, num(({ const Value t229262 = self; ({ const Value t229263[] = {s2_95826, Value(l_95827)}; invoke(t229262, NM(1858), SITE(143179), t229263, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229261, uint32_t(3)); })); }));
}
} }
return listed({s2_95826, Value(l_95827)});
}
// lay3 128888
Value w16000(const Call& c) { Globals& G = *now_; (void)c;     Value p_95850 = c[0]; Value o_95851 = c[1]; 
if (truthy(({ const Value t229278 = get(p_95850, NM(1856), SITE(143188)); !truthy(t229278) ? t229278 : Value((std::fabs(num(o_95851)) > G.PLAIN4_4160)); }))) {
return ({ const Value t229279 = get(p_95850, NM(1856), SITE(143189)); ({ const Value t229280[] = {get(p_95850, NM(1857), SITE(143190)), o_95851}; invoke(t229279, NM(3391), SITE(143191), t229280, uint32_t(2)); }); });
}
Value v_95852 = ({ const Value t229281[] = {p_95850, o_95851}; call(G.bow2_4173, undefined, t229281, uint32_t(2)); });
return listed({Value((num(get(p_95850, NM(186), SITE(143192))) * num(v_95852))), Value((num(get(p_95850, NM(126), SITE(143193))) * num(v_95852)))});
}
// function 129018
Value w16025(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95912 = c.fn->held_()[0]; const Value c3_95974 = c.fn->held_()[1]; const Value k2_95980 = c.fn->held_()[2]; const Value k22_95981 = c.fn->held_()[3]; const Value ox2_95978 = c.fn->held_()[4]; const Value oy2_95979 = c.fn->held_()[5]; const Value see3_95982 = c.fn->held_()[6]; Box* leaf4_95923 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95922 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95921 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95913 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_95977 = c.fn->held_()[11]; Box* notes_95920 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_95985 = c[0]; 
(void)({ const Value t229438 = self; ({ const Value t229439[] = {Value(false)}; invoke(t229438, NM(121), SITE(143328), t229439, uint32_t(1)); }); });
(void)({ const bool t229440 = (less(get(get(K2_95985, NM(207), SITE(143329)), NM(65), SITE(143330)), Value(0.1), 1) || equal(get(get(get(K2_95985, NM(515), SITE(143331)), NM(104), SITE(143332)), NM(80), SITE(143333)), TX(191))); set(self, NM(549), Value(t229440), SITE(143334)); t229440; });
Value x_95986 = ({ const Value t229441 = K2_95985; ({ const Value t229442[] = {get(at19_95912, NM(103), SITE(143335)), get(at19_95912, NM(522), SITE(143336))}; invoke(t229441, NM(523), SITE(143337), t229442, uint32_t(2)); }); }); Value y_95987 = ({ const Value t229443 = K2_95985; ({ const Value t229444[] = {get(at19_95912, NM(552), SITE(143338)), get(at19_95912, NM(522), SITE(143339))}; invoke(t229443, NM(524), SITE(143340), t229444, uint32_t(2)); }); });
(void)({ const Value t229445 = c3_95974; ({ const Value t229446[] = {k2_95980, Value(0.0), Value(0.0), k22_95981, Value(((num(ox2_95978) - num(x_95986)) * num(k2_95980))), Value(((num(oy2_95979) - num(y_95987)) * num(k22_95981)))}; invoke(t229445, NM(118), SITE(143341), t229446, uint32_t(6)); }); });
(void)({ const Value t229447 = c3_95974; invoke(t229447, NM(119), SITE(143342), nullptr, uint32_t(0)); });
if (truthy(see3_95982)) {
{
(void)(leaf4_95923->v = ({ const Value t229448 = get(K2_95985, NM(207), SITE(143343)); ({ const Value t229449[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t229448, NM(193), SITE(143344), t229449, uint32_t(1)); }); }));
(void)(hue3_95922->v = Value(function(w16026, "hue3", 1, {K2_95985, at19_95912}, 2)));
(void)(tone3_95921->v = made(SHAPE(2240), {Value(less(get(get(K2_95985, NM(207), SITE(143345)), NM(65), SITE(143346)), Value(0.3), 1)), ({ const Value t229450[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95922->v, undefined, t229450, uint32_t(1)); }), ({ const Value t229451[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95922->v, undefined, t229451, uint32_t(1)); }), ({ const Value t229452[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95922->v, undefined, t229452, uint32_t(1)); }), ({ const Value t229453[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95922->v, undefined, t229453, uint32_t(1)); }), listed({({ const Value t229454[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95922->v, undefined, t229454, uint32_t(1)); }), ({ const Value t229455[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95922->v, undefined, t229455, uint32_t(1)); })}), ({ const Value t229457 = get(K2_95985, NM(611), SITE(143347)); truthy(t229457) ? t229457 : ({ const Value t229456[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95922->v, undefined, t229456, uint32_t(1)); }); }), (less(get(K2_95985, NM(559), SITE(143353)), Value(0.4), 1) ? ({ const Value t229458 = K2_95985; ({ const Value t229459[] = {get(get(K2_95985, NM(207), SITE(143348)), NM(104), SITE(143349)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_95985, NM(207), SITE(143350)), NM(502), SITE(143351))))))}; invoke(t229458, NM(480), SITE(143352), t229459, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95912, NM(833), SITE(143354)))) {
(void)({ const Value t229460[] = {K2_95985}; call(draw5_95913->v, undefined, t229460, uint32_t(1)); });
} else {
(void)(notes_95920->v = ({ Value t229461 = Value(function(w16027, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95913), 0), K2_95985}, 2)); Value t229462 = Value(function(w16028, "", 1, {k2_95980, ox2_95978, m4_95977}, 2)); f392(t229461, t229462, Value(function(w16029, "", 1, {oy2_95979, k22_95981, m4_95977}, 2)), c3_95974); }));
}
}
} else {
(void)({ const Value t229463[] = {K2_95985}; call(draw5_95913->v, undefined, t229463, uint32_t(1)); });
}
return Value(1.0);
}
// see3 129197
Value f16046(Value q2_96060, Box* w_96057, Box* h4_96058) { 
if (!truthy(q2_96060)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_96060, 0.0))), TX(1962))) {
{
(void)(w_96057->v = Value(({ Value t229600 = w_96057->v; double t229601 = std::fabs(num(element(q2_96060, 0.0))); Jmax(Jmax(num(t229600), t229601), (less(lengthOf(q2_96060, SITE(143480)), Value(2.0), 1) ? std::fabs(num(element(q2_96060, 2.0))) : 0.0)); })));
(void)(h4_96058->v = Value(({ Value t229602 = h4_96058->v; Value t229603 = element(q2_96060, 1.0); Jmax(Jmax(num(t229602), num(t229603)), num((less(lengthOf(q2_96060, SITE(143481)), Value(3.0), 1) ? element(q2_96060, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t229604 = global(NM(122), SITE(143482)); ({ const Value t229605[] = {q2_96060}; invoke(t229604, NM(773), SITE(143483), t229605, uint32_t(1)); }); }))) {
for (Walk t229606(q2_96060); t229606.next();) { Value p_96061 = t229606.now();
(void)f16046(p_96061, w_96057, h4_96058);
}
}
(void)f16046(get(q2_96060, NM(51), SITE(143484)), w_96057, h4_96058);
(void)f16046(get(q2_96060, NM(53), SITE(143485)), w_96057, h4_96058);
(void)f16046(get(q2_96060, NM(52), SITE(143486)), w_96057, h4_96058);
(void)f16046(get(q2_96060, NM(58), SITE(143487)), w_96057, h4_96058);
(void)f16046(get(q2_96060, NM(57), SITE(143488)), w_96057, h4_96058);
return undefined;
}
// function 129386
Value w16065(const Call& c) { (void)c;   const Value a2_96122 = c.fn->held_()[0]; const Value b_96123 = c.fn->held_()[1]; const Value side8_96124 = c.fn->held_()[2]; Box* out10_96125 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_96126 = c[0]; 
(void)(out10_96125->v = ({ const Value t229725 = ({ const Value t229723 = K2_96126; ({ const Value t229724[] = {a2_96122, b_96123, side8_96124}; invoke(t229723, NM(1486), SITE(143593), t229724, uint32_t(3)); }); }); ({ const Value t229726[] = {Value(function(w16066, "", 1, {a2_96122, b_96123}, 2))}; invoke(t229725, NM(70), SITE(143594), t229726, uint32_t(1)); }); }));
return Value(1.0);
}
// dryOf 129404
Value w16069(const Call& c) { Globals& G = *now_; (void)c;     Value w_96133 = c[0]; Value doy_96134 = c[1]; 
return Value((truthy(({ const Value t229735 = get(get(w_96133, NM(104), SITE(143598)), NM(1465), SITE(143599)); truthy(t229735) ? t229735 : get(get(w_96133, NM(104), SITE(143600)), NM(1074), SITE(143601)); })) ? 0.0 : ({ Value t229734 = ({ const Value t229732[] = {doy_96134, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t229732, uint32_t(3)); }); Jmax(num(t229734), (1.0 - num(({ const Value t229733[] = {doy_96134, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t229733, uint32_t(3)); })))); })));
}
// fanned 129941
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96210 = c[0]; Value p_96211 = c[1]; Value o_96212 = c[2]; Value step5_96213 = c[3]; Value t229832 = c[4]; if (t229832.undef()) t229832 = ({ const Value t229833[] = {sc_96210, p_96211, step5_96213}; call(G.fanOf_4225, undefined, t229833, uint32_t(3)); }); Value f3_96214 = t229832; 
return Value(Jmax(1.0, num(({ const Value t229834[] = {sc_96210, p_96211, o_96212, step5_96213, f3_96214}; call(G.spread2_4228, undefined, t229834, uint32_t(5)); }))));
}
// g2 131236
Value f16154(Value s3_96595, double e_96596, Value S44_96563, Value a2_96560, Value m3_96562, Value u_96590) { Globals& G = *now_; 
Value p_96597 = ({ const Value t230377 = S44_96563; ({ const Value t230378[] = {s3_96595}; invoke(t230377, NM(450), SITE(143979), t230378, uint32_t(1)); }); }); Value q2_96598 = ({ const Value t230379 = S44_96563; ({ const Value t230380[] = {s3_96595}; invoke(t230379, NM(57), SITE(143980), t230380, uint32_t(1)); }); });
return ({ const Value t230381[] = {add(m3_96562, s3_96595), add(({ const Value t230382[] = {p_96597, q2_96598, u_96590}; call(G.mix3_265, undefined, t230382, uint32_t(3)); }), Value(e_96596)), Value((num(({ const Value t230383[] = {({ const Value t230384 = S44_96563; ({ const Value t230385[] = {s3_96595, p_96597}; invoke(t230384, NM(140), SITE(143981), t230385, uint32_t(2)); }); }), ({ const Value t230386 = S44_96563; ({ const Value t230387[] = {s3_96595, q2_96598}; invoke(t230386, NM(140), SITE(143982), t230387, uint32_t(2)); }); }), u_96590}; call(G.mix3_265, undefined, t230383, uint32_t(3)); })) - 0.16))}; call(a2_96560, undefined, t230381, uint32_t(3)); });
}
// near 131713
Value w16192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96781 = c[0]; Value b_96782 = c[1]; 
Value out10_96783 = Value(array());
for (Walk t230623(({ const Value t230624 = get(get(self, NM(186), SITE(144084)), NM(4), SITE(144085)); ({ const Value t230625[] = {Value((num(a2_96781) - G.REACH7_4336)), add(b_96782, Value(G.REACH7_4336)), TX(587)}; invoke(t230624, NM(100), SITE(144086), t230625, uint32_t(3)); }); })); t230623.next();) { Value i_96784 = t230623.now();
{
if (!truthy(({ const Value t230626[] = {i_96784}; call(G.isTrain_1278, undefined, t230626, uint32_t(1)); }))) {
continue;
}
Value g_96785 = ({ const Value t230627 = get(get(self, NM(186), SITE(144087)), NM(3403), SITE(144088)); ({ const Value t230628[] = {i_96784, Value(4.6)}; invoke(t230627, NM(1621), SITE(144089), t230628, uint32_t(2)); }); });
if (((!truthy(({ const Value t230629[] = {g_96785}; call(G.isTrain_1278, undefined, t230629, uint32_t(1)); })) || less(a2_96781, add(({ Value t230631 = get(g_96785, NM(103), SITE(144090)); add(t230631, get(({ Value t230630 = G.LINES2_4334; element(t230630, get(g_96785, NM(603), SITE(144091))); }), NM(295), SITE(144092))); }), Value(80.0)), 1)) || less(b_96782, Value((({ Value t230633 = get(g_96785, NM(103), SITE(144093)); (num(t230633) - num(get(({ Value t230632 = G.LINES2_4334; element(t230632, get(g_96785, NM(603), SITE(144094))); }), NM(295), SITE(144095)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t230634 = out10_96783; ({ const Value t230635[] = {({ const Value t230636 = self; ({ const Value t230637[] = {g_96785}; invoke(t230636, NM(49), SITE(144096), t230637, uint32_t(1)); }); })}; invoke(t230634, NM(2), SITE(144097), t230635, uint32_t(1)); }); });
}
}
return out10_96783;
}
// function 133744
Value w16352(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97804 = c.fn->held_()[0]; const Value K2_97800 = c.fn->held_()[1]; const Value B14_97862 = c.fn->held_()[2]; const Value g_97803 = c.fn->held_()[3];  Value X_97863 = c[0]; Value i_97864 = c[1]; Value h4_97865 = c[2]; 
Value c2_97866 = ({ Value t232428 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4390, NM(2491), SITE(145042)), lime_97804, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t232428, double(i32((num(call(h4_97865, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97867 = less(({ const Value t232429[] = {Value(4.0)}; call(h4_97865, undefined, t232429, uint32_t(1)); }), Value(0.14), 0); double k_97868 = (0.2 * num(({ const Value t232430[] = {Value(5.0)}; call(h4_97865, undefined, t232430, uint32_t(1)); })));
if (lies3_97867) {
{
(void)({ const Value t232431 = K2_97800; ({ const Value t232432[] = {add(X_97863, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97868)), c2_97866}; invoke(t232431, NM(349), SITE(145043), t232432, uint32_t(5)); }); });
(void)({ const Value t232433 = K2_97800; ({ const Value t232434[] = {X_97863, add(X_97863, Value(0.6)), Value((0.05 + k_97868)), Value((0.95 + k_97868)), Value(0.58), Value(0.58), ({ const Value t232435[] = {c2_97866, Value(0.9)}; call(G.dim10_4389, undefined, t232435, uint32_t(2)); })}; invoke(t232433, NM(675), SITE(145044), t232434, uint32_t(7)); }); });
(void)({ const Value t232436 = K2_97800; ({ const Value t232437[] = {X_97863, Value((0.05 + k_97868)), Value((0.95 + k_97868)), Value(0.0), Value(0.5), ({ const Value t232438[] = {c2_97866, Value(0.7)}; call(G.dim10_4389, undefined, t232438, uint32_t(2)); })}; invoke(t232436, NM(271), SITE(145045), t232437, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t232439(listed({listed({Value(0.0), Value(0.3), ({ const Value t232441[] = {c2_97866, Value(0.9)}; call(G.dim10_4389, undefined, t232441, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t232442[] = {Value(6.0)}; call(h4_97865, undefined, t232442, uint32_t(1)); }), Value(0.5), 0) ? lime_97804 : c2_97866)}), listed({Value(0.6), Value(0.88), ({ const Value t232443[] = {c2_97866, Value(0.96)}; call(G.dim10_4389, undefined, t232443, uint32_t(2)); })})})); t232439.next();) { const Value t232440 = listOf(t232439.now()); Value y02_97869 = element(t232440, 0.0); Value y12_97870 = element(t232440, 1.0); Value q2_97871 = element(t232440, 2.0);
(void)({ const Value t232444 = K2_97800; ({ const Value t232445[] = {add(X_97863, Value(0.29)), Value((0.34 + k_97868)), y02_97869, y12_97870, Value(0.29), q2_97871, Value(less(y12_97870, Value(0.8), 1))}; invoke(t232444, NM(984), SITE(145046), t232445, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97864), 3.0) == 0.0) && less(add(X_97863, Value(4.0)), B14_97862, 0)) && !truthy(({ const Value t232448 = ({ const Value t232447 = g_97803; !truthy(t232447) ? t232447 : Value(({ Value t232446 = add(X_97863, Value(4.0)); less(t232446, element(g_97803, 0.0), 1); })); }); !truthy(t232448) ? t232448 : Value(less(X_97863, element(g_97803, 1.0), 0)); })))) {
(void)({ const Value t232449 = K2_97800; ({ const Value t232450[] = {add(X_97863, Value(0.2)), Value(0.89), Value(0.3), add(X_97863, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t232451[] = {get(G.C2_4390, NM(53), SITE(145047)), Value((0.9 + (0.3 * num(({ const Value t232452[] = {Value(7.0)}; call(h4_97865, undefined, t232452, uint32_t(1)); })))))}; call(G.dim10_4389, undefined, t232451, uint32_t(2)); })}; invoke(t232449, NM(146), SITE(145048), t232450, uint32_t(8)); }); });
}
return undefined;
}
// function 133806
Value w16364(const Call& c) { (void)c;   const Value B14_97921 = c.fn->held_()[0]; const Value K2_97800 = c.fn->held_()[1];  Value X_97922 = c[0]; Value i_97923 = c[1]; Value h4_97924 = c[2]; 
if (less(add(X_97922, Value(7.0)), B14_97921, 0)) {
(void)({ const Value t232531 = K2_97800; ({ const Value t232532[] = {add(X_97922, Value(0.8)), Value(0.9), (less(call(h4_97924, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t232531, NM(1127), SITE(145066), t232532, uint32_t(3)); }); });
}
return undefined;
}
// nevada 135820
Value w16453(const Call& c) { (void)c;     Value R6_98383 = c[0]; 
return (truthy(get(R6_98383, NM(837), SITE(145902))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R6_98383, NM(1665), SITE(145901)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 135951
Value w16475(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G23_98442 = c.fn->held_()[0]; const Value pick7_98441 = c.fn->held_()[1]; const Value K2_98439 = c.fn->held_()[2]; const Value name_98440 = c.fn->held_()[3];  Value c2_98443 = c[0]; 
Box* see3_98447 = box();
Value l_98444 = element(G23_98442, Jmod(num(pick7_98441), num(lengthOf(G23_98442, SITE(146012))))); Value sh4_98445 = ({ const Value t234198 = get(l_98444, NM(58), SITE(146013)); truthy(t234198) ? t234198 : l_98444; });
Box* W9_98446 = box(Value(1.0));
see3_98447->v = Value(function(w16476, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_98447), 0), Value(reinterpret_cast<uint64_t>(W9_98446), 0)}, 2));
(void)f16476(sh4_98445, see3_98447, W9_98446);
(void)({ const Value t234199 = W9_98446->v; set(self, NM(62), t234199, SITE(146014)); t234199; });
double k_98448 = (({ double t234200 = G.CELL16_4477; (t234200 / num(W9_98446->v)); }) * 0.97);
(void)({ const Value t234201 = c2_98443; ({ const Value t234202[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t234201, NM(118), SITE(146015), t234202, uint32_t(6)); }); });
(void)({ const Value t234203 = c2_98443; invoke(t234203, NM(119), SITE(146016), nullptr, uint32_t(0)); });
(void)({ const Value t234204 = K2_98439; ({ const Value t234205[] = {c2_98443, l_98444, Value((G.CELL16_4477 / 2.0)), Value((G.CELL16_4477 - 1.0)), Value(k_98448)}; invoke(t234204, NM(509), SITE(146017), t234205, uint32_t(5)); }); });
Value g_98449 = ({ const Value t234206 = c2_98443; ({ const Value t234207[] = {Value(0.0), Value(G.CELL16_4477), Value(0.0), Value((G.CELL16_4477 - k_98448))}; invoke(t234206, NM(301), SITE(146018), t234207, uint32_t(4)); }); });
(void)({ const Value t234208 = g_98449; ({ const Value t234209[] = {Value(0.0), TX(13877)}; invoke(t234208, NM(45), SITE(146019), t234209, uint32_t(2)); }); });
(void)({ const Value t234210 = g_98449; ({ const Value t234211[] = {Value(0.5), TX(13878)}; invoke(t234210, NM(45), SITE(146020), t234211, uint32_t(2)); }); });
(void)({ const Value t234212 = g_98449; ({ const Value t234213[] = {Value(1.0), TX(200)}; invoke(t234212, NM(45), SITE(146021), t234213, uint32_t(2)); }); });
(void)({ const Value t234214 = g_98449; set(c2_98443, NM(27), t234214, SITE(146022)); t234214; });
(void)({ const Value t234215 = c2_98443; invoke(t234215, NM(204), SITE(146023), nullptr, uint32_t(0)); });
Value w_98450 = ({ const Value t234216[] = {name_98440, l_98444}; call(G.workOf_284, undefined, t234216, uint32_t(2)); });
if (truthy(w_98450)) {
{
(void)f16477(get(w_98450, NM(68), SITE(146024)), TX(13879), 1.0, c2_98443, k_98448);
(void)f16477(get(w_98450, NM(65), SITE(146025)), TX(13880), 0.5, c2_98443, k_98448);
(void)f16477(element(get(w_98450, NM(66), SITE(146026)), 1.0), TX(200), 0.55, c2_98443, k_98448);
(void)f16477(element(get(w_98450, NM(67), SITE(146027)), 1.0), TX(200), 0.5, c2_98443, k_98448);
}
}
if (!truthy(get(G23_98442, NM(294), SITE(146028)))) {
{
(void)({ const Value t234217 = TX(13881); set(c2_98443, NM(289), t234217, SITE(146029)); t234217; });
(void)({ const double t234218 = 1.0; set(c2_98443, NM(290), Value(t234218), SITE(146030)); t234218; });
(void)({ const Value t234219 = c2_98443; invoke(t234219, NM(291), SITE(146031), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 137160
double f16738(Value x_99814, double w_99794, double q2_99792) { 
return ((num(x_99814) - (w_99794 / 2.0)) / q2_99792);
}
// lowOf 141273
Value w16959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100585 = c[0]; 
Value M7_100586 = ({ const Value t237888 = self; Value t237887 = get(t237888, NM(1374), SITE(148684)); if (t237887.none()) { t237887 = construct(global(NM(653), SITE(148686)), nullptr, uint32_t(0)); set(t237888, NM(1374), t237887, SITE(148685)); } t237887; });
Value v_100587 = ({ const Value t237889 = M7_100586; ({ const Value t237890[] = {s2_100585}; invoke(t237889, NM(75), SITE(148687), t237890, uint32_t(1)); }); });
if (({ Value t237891 = v_100587; equal(t237891, ({ 0.0; undefined; })); })) {
{
(void)(v_100587 = Value(1000000000.0));
{ double e_100588 = (-2400.0);
for (; (e_100588 <= 6400.0); (void)(e_100588 = (e_100588 + 400.0))) {
(void)(v_100587 = Value(({ Value t237895 = v_100587; Jmin(num(t237895), num(({ const Value t237893 = get(self, NM(4), SITE(148688)); ({ const Value t237894[] = {add(s2_100585, Value(e_100588))}; invoke(t237893, NM(42), SITE(148689), t237894, uint32_t(1)); }); }))); })));
} }
(void)(v_100587 = Value((num(v_100587) - 40.0)));
if (less(get(M7_100586, NM(111), SITE(148690)), Value(600.0), 1)) {
(void)({ const Value t237896 = M7_100586; invoke(t237896, NM(478), SITE(148691), nullptr, uint32_t(0)); });
}
(void)({ const Value t237897 = M7_100586; ({ const Value t237898[] = {s2_100585, v_100587}; invoke(t237897, NM(76), SITE(148692), t237898, uint32_t(2)); }); });
}
}
return v_100587;
}
// closing 141716
Value w17008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100978 = c[0]; Value z_100979 = c[1]; Value h4_100980 = c[2]; Value side8_100981 = c[3]; Value top3_100982 = c[4]; 
if (truthy(({ const Value t238626 = ({ const Value t238625 = ({ const Value t238624 = ({ const Value t238623 = ({ const bool t238622 = !truthy(get(get(get(self, NM(4), SITE(149246)), NM(104), SITE(149247)), NM(865), SITE(149248))); t238622 ? Value(t238622) : get(self, NM(548), SITE(149249)); }); truthy(t238623) ? t238623 : get(get(self, NM(4), SITE(149250)), NM(457), SITE(149251)); }); truthy(t238624) ? t238624 : Value(less(z_100979, Value(260.0), 0)); }); truthy(t238625) ? t238625 : Value(less(top3_100982, Value(1.0), 0)); }); truthy(t238626) ? t238626 : Value(less(h4_100980, add(top3_100982, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_100983 = ({ const Value t238627 = self; ({ const Value t238628[] = {X_100978, G.EMPTY_4699}; invoke(t238627, NM(178), SITE(149252), t238628, uint32_t(2)); }); }); double o_100984 = std::fabs(num(({ const Value t238629[] = {p_100983, Value((less(side8_100981, Value(0.0), 0) ? (30.0 - num(z_100979)) : (num(z_100979) - 35.6)))}; call(G.unbow_4175, undefined, t238629, uint32_t(2)); })));
if (((o_100984 < 215.0) || (o_100984 > 3000.0))) {
return Value(0.0);
}
Value e_100985 = (less(side8_100981, Value(0.0), 0) ? get(p_100983, NM(768), SITE(149253)) : get(p_100983, NM(774), SITE(149254))); Value d_100986 = ({ const Value t238630[] = {Value((o_100984 - num(e_100985))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t238630, uint32_t(3)); }); double n3_100987 = (less(d_100986, Value(860.0), 0) ? 0.0 : (less(d_100986, Value(1250.0), 0) ? 1.0 : (less(d_100986, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_100988 = element(G.FARD_4704, (4.0 + n3_100987)); Value b_100989 = element(G.FARD_4704, (5.0 + n3_100987)); double v_100990 = ({ double t238631 = (num(d_100986) - num(a2_100988)); (t238631 / (num(b_100989) - num(a2_100988))); }); double x_100991 = (num(X_100978) / 40.0); double i_100992 = std::floor(x_100991); Value f3_100993 = Value(function(w17009, "f3", 1, {Value(v_100990), side8_100981, e_100985, a2_100988, b_100989, self}, 2));
return Value(({ double t238642 = ({ double t238639 = ({ Value t238637 = ({ const Value t238632[] = {({ const Value t238633[] = {({ const Value t238634[] = {Value(i_100992)}; call(f3_100993, undefined, t238634, uint32_t(1)); }), ({ const Value t238635[] = {Value((i_100992 + 1.0))}; call(f3_100993, undefined, t238635, uint32_t(1)); }), Value((x_100991 - i_100992))}; call(G.mix3_265, undefined, t238633, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t238632, uint32_t(3)); }); (num(t238637) * num(({ const Value t238636[] = {Value(o_100984), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t238636, uint32_t(3)); }))); }); (t238639 * (1.0 - num(({ const Value t238638[] = {h4_100980, Value((num(top3_100982) - 60.0)), add(top3_100982, Value(10.0))}; call(G.ease_267, undefined, t238638, uint32_t(3)); })))); }); (t238642 * num(({ const Value t238640 = self; ({ const Value t238641[] = {X_100978}; invoke(t238640, NM(3482), SITE(149255), t238641, uint32_t(1)); }); }))); }));
}
// function 141999
Value w17060(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101064 = c.fn->held_()[0]; Box* j_101242 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_101130 = c.fn->held_()[2];  Value v_101275 = c[0]; 
return Value((num(v_101275) * (0.93 + (0.13 * num(({ const Value t239395[] = {get(w_101064, NM(516), SITE(149954)), Value(84.0), j_101242->v, add(side8_101130, Value(1.0))}; call(G.hash_268, undefined, t239395, uint32_t(4)); }))))));
}
// put7 142134
Value f17095(Value p_101377, Value u_101378, Value lights4_101098, Value V5_101097, Value at19_101091, Value race2_101369, double lap2_101371, Value off3_101095, Value w_101064, Value P15_101076, Box* i_101367, Value M7_101077, Value C7_101373, Value oy_101069) { Globals& G = *now_; 
double o_101379 = (less(u_101378, Value(0.0), 0) ? ({ double t239453 = (-num(get(p_101377, NM(768), SITE(150022)))); (t239453 * (-num(u_101378))); }) : (num(get(p_101377, NM(774), SITE(150023))) * num(u_101378))); double base11_101380 = (30.0 - num(({ const Value t239454[] = {get(p_101377, NM(780), SITE(150024))}; call(G.nearOf_298, undefined, t239454, uint32_t(1)); }))); Value li_101381 = ({ const Value t239455 = lights4_101098; ({ const Value t239456[] = {Value(function(w17096, "", 1, {p_101377}, 2))}; invoke(t239455, NM(208), SITE(150025), t239456, uint32_t(1)); }); });
(void)({ const Value t239457 = V5_101097; ({ Arr* t239458 = array(18); spread(t239458, f17033(p_101377, Value(o_101379), get(p_101377, NM(552), SITE(150026)), oy_101069)); t239458->push(Value(o_101379)); t239458->push(Value((truthy(race2_101369) ? ({ Value t239459 = get(p_101377, NM(103), SITE(150027)); (num(t239459) - num(get(race2_101369, NM(103), SITE(150028)))); }) : (num(get(p_101377, NM(103), SITE(150029))) - lap2_101371)))); t239458->push(get(get(p_101377, NM(780), SITE(150030)), NM(126), SITE(150031))); t239458->push(get(get(p_101377, NM(780), SITE(150032)), NM(302), SITE(150033))); t239458->push(get(get(p_101377, NM(780), SITE(150034)), NM(1430), SITE(150035))); t239458->push(get(get(p_101377, NM(780), SITE(150036)), NM(740), SITE(150037))); t239458->push(get(get(p_101377, NM(780), SITE(150038)), NM(203), SITE(150039))); t239458->push(get(get(p_101377, NM(780), SITE(150040)), NM(57), SITE(150041))); t239458->push(get(get(p_101377, NM(780), SITE(150042)), NM(58), SITE(150043))); t239458->push((truthy(({ const Value t239460 = lengthOf(off3_101095, SITE(150046)); !truthy(t239460) ? t239460 : f17091(p_101377, off3_101095); })) ? Value(3.0) : get(get(p_101377, NM(780), SITE(150044)), NM(452), SITE(150045)))); t239458->push((truthy(race2_101369) ? get(race2_101369, NM(1853), SITE(150047)) : Value((truthy(({ const Value t239461 = w_101064; ({ const Value t239462[] = {get(p_101377, NM(103), SITE(150048))}; invoke(t239461, NM(662), SITE(150049), t239462, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t239458->push((truthy(race2_101369) ? ({ const Value t239463 = get(get(w_101064, NM(1903), SITE(150050)), NM(93), SITE(150051)); !t239463.none() ? t239463 : Value(3.0); }) : Value(f17094((num(({ Value t239464 = get(element(P15_101076, i_101367->v), NM(103), SITE(150052)); add(t239464, get(element(P15_101076, add(i_101367->v, Value(1.0))), NM(103), SITE(150053))); })) / 2.0), w_101064)))); t239458->push(Value((truthy(li_101381) ? ({ Value t239465 = add(Value(50.0), get(p_101377, NM(103), SITE(150054))); (num(t239465) - num(get(li_101381, NM(103), SITE(150055)))); }) : 0.0))); t239458->push((truthy(get(p_101377, NM(1797), SITE(150063))) ? (truthy(({ Value t239468; t239468 = ({ const Value t239469 = M7_101077; if (t239469.none()) goto L239467; get(t239469, NM(174), SITE(150058)); }); L239467: t239468; })) ? ({ const Value t239466[] = {get(M7_101077, NM(174), SITE(150056)), get(p_101377, NM(103), SITE(150057))}; call(G.share7_4503, undefined, t239466, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t239473; t239473 = ({ const Value t239475 = ({ const Value t239474 = M7_101077; if (t239474.none()) goto L239472; get(t239474, NM(2939), SITE(150061)); }); ({ const Value t239476[] = {Value(function(w17097, "", 1, {p_101377}, 2))}; invoke(t239475, NM(73), SITE(150062), t239476, uint32_t(1)); }); }); L239472: t239473; })) ? 0.5 : (truthy(({ const bool t239471 = !truthy(get(p_101377, NM(1797), SITE(150059))); !t239471 ? Value(t239471) : ({ const Value t239470[] = {w_101064, get(p_101377, NM(103), SITE(150060))}; call(G.roofed_1484, undefined, t239470, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t239458->push(element(C7_101373, 0.0)); t239458->push(element(C7_101373, 1.0)); t239458->push(element(C7_101373, 2.0)); const Value t239458r = invoke(t239457, NM(2), SITE(150064), t239458->a, uint32_t(t239458->n)); keep(t239458); t239458r; }); });
(void)({ base11_101380; undefined; });
return undefined;
}
// dim15 142303
Value f17122(Value c2_101499, double k_101500) { 
return listed({Value((num(element(c2_101499, 0.0)) * k_101500)), Value((num(element(c2_101499, 1.0)) * k_101500)), Value((num(element(c2_101499, 2.0)) * k_101500))});
}
// dim15 142423
Value f17143(Value c2_101635, double k_101636) { 
return ({ const Value t240112 = c2_101635; ({ const Value t240113[] = {Value(function(w17144, "", 1, {Value(k_101636)}, 2))}; invoke(t240112, NM(16), SITE(150542), t240113, uint32_t(1)); }); });
}
// function 142545
Value w17171(const Call& c) { (void)c;   const Value X_101787 = c.fn->held_()[0];  Value q3_101810 = c[0]; 
return Value((equal(get(q3_101810, NM(83), SITE(150743)), TX(778)) && (({ double t240332 = std::fabs((num(X_101787) - num(get(q3_101810, NM(103), SITE(150744))))); Jmin(t240332, std::fabs((num(X_101787) - num(get(q3_101810, NM(101), SITE(150745)))))); }) < 36.0)));
}
// land2 143170
Value w17247(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_102326 = c.fn->held_()[0]; const Value sg_102329 = c.fn->held_()[1];  Value X_102345 = c[0]; Value o_102346 = c[1]; 
Value p_102347 = ({ const Value t241496 = self; ({ const Value t241497[] = {X_102345, out10_102326}; invoke(t241496, NM(178), SITE(152116), t241497, uint32_t(2)); }); });
return (({ double t241500 = (num(o_102346) * num(sg_102329)); less(Value(t241500), add((less(sg_102329, Value(0.0), 0) ? get(p_102347, NM(768), SITE(152119)) : get(p_102347, NM(774), SITE(152120))), Value(1.0)), 0); }) ? get(p_102347, NM(552), SITE(152117)) : ({ const Value t241498 = self; ({ const Value t241499[] = {p_102347, sg_102329, Value(std::fabs(num(o_102346))), X_102345}; invoke(t241498, NM(775), SITE(152118), t241499, uint32_t(4)); }); }));
}
// bx4 145514
Value f17422(double x02_103210, double x12_103211, double y02_103212, double y12_103213, double u0_103214, double u1_103215, Value col_103216, Value s2_103199, double y_103202) { 
return ({ const Value t243333 = s2_103199; ({ const Value t243334[] = {Value(x02_103210), Value(x12_103211), Value((y_103202 + y02_103212)), Value((y_103202 + y12_103213)), Value(f17421(Value(u1_103215))), Value(f17421(Value(u0_103214))), col_103216}; invoke(t243333, NM(488), SITE(153710), t243334, uint32_t(7)); }); });
}
// function 145530
Value w17425(const Call& c) { Globals& G = *now_; (void)c;   const double y_103202 = num(c.fn->held_()[0]);  const Value t243335 = listOf(c[0]); Value u_103233 = element(t243335, 0.0); 
return ({ const Value t243336[] = {Value(14.0), Value((y_103202 + 74.0)), Value((y_103202 + 95.0)), Value(f17421(u_103233)), Value(0.35)}; call(G.rounded_4776, undefined, t243336, uint32_t(5)); });
}
// spot7 146770
Value w17569(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103847 = c.fn->held_()[0]; const Value e_103850 = c.fn->held_()[1];  Value s1_103856 = c[0]; Value o_103857 = c[1]; Value h4_103858 = c[2]; Value r4_103859 = c[3]; Value c2_103860 = c[4]; Value a2_103861 = c[5]; 
Value p_103862 = ({ const Value t244952 = self; ({ const Value t244953[] = {s1_103856, o_103857, h4_103858}; invoke(t244952, NM(81), SITE(155188), t244953, uint32_t(3)); }); });
(void)({ const Value t244954 = A3_103847; ({ const Value t244955[] = {listed({({ Value t244956 = element(p_103862, 0.0); add(t244956, element(e_103850, 0.0)); }), ({ Value t244957 = element(p_103862, 1.0); add(t244957, element(e_103850, 1.0)); }), ({ Value t244958 = element(p_103862, 2.0); add(t244958, element(e_103850, 2.0)); })}), r4_103859, listed({Value((num(element(c2_103860, 0.0)) / 255.0)), Value((num(element(c2_103860, 1.0)) / 255.0)), Value((num(element(c2_103860, 2.0)) / 255.0))}), a2_103861}; invoke(t244954, NM(1054), SITE(155189), t244955, uint32_t(4)); }); });
return undefined;
}
// function 148902
Value w17690(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4953;
}
// function 148945
Value w17700(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104695 = c[0]; 
return ({ const Value t247201 = get(self, NM(173), SITE(157173)); ({ const Value t247202[] = {({ Obj* t247203 = object(2); copyInto(t247203, q2_104695); t247203->put(NM(268), ({ const Value t247204 = self; ({ const Value t247205[] = {get(q2_104695, NM(268), SITE(157174)), get(q2_104695, NM(656), SITE(157175))}; invoke(t247204, NM(345), SITE(157176), t247205, uint32_t(2)); }); })); Value{t247203}; })}; invoke(t247201, NM(3582), SITE(157177), t247202, uint32_t(1)); }); });
}
// sure 149099
Value w17723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104692 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104817 = c[0]; Value f3_104818 = c[1]; 
{ try {
return call(f3_104818, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t247432) { (void)t247432; Value e_104819 = t247432.v;
Value T6_104820 = ({ const Value t247434 = _Ahead_104692->v; Value t247433 = get(t247434, NM(2251), SITE(157312)); if (!truthy(t247433)) { t247433 = construct(global(NM(653), SITE(157314)), nullptr, uint32_t(0)); set(t247434, NM(2251), t247433, SITE(157313)); } t247433; }); Value k_104821 = ({ Value t247435 = add(name_104817, TX(2954)); add(t247435, get(e_104819, NM(2831), SITE(157315))); }); Value n3_104822 = ({ const Value t247438 = ({ const Value t247436 = T6_104820; ({ const Value t247437[] = {k_104821}; invoke(t247436, NM(75), SITE(157316), t247437, uint32_t(1)); }); }); truthy(t247438) ? t247438 : Value(0.0); });
(void)({ const Value t247439 = T6_104820; ({ const Value t247440[] = {k_104821, add(n3_104822, Value(1.0))}; invoke(t247439, NM(76), SITE(157317), t247440, uint32_t(2)); }); });
if (!truthy(n3_104822)) {
(void)({ const Value t247441 = global(NM(2510), SITE(157318)); ({ const Value t247442[] = {TX(2904), k_104821, ({ const Value t247448 = ({ const Value t247446 = ({ const Value t247444 = ({ const Value t247443 = get(e_104819, NM(1620), SITE(157319)); truthy(t247443) ? t247443 : TX(2); }); ({ const Value t247445[] = {TX(2065)}; invoke(t247444, NM(20), SITE(157320), t247445, uint32_t(1)); }); }); ({ const Value t247447[] = {Value(1.0), Value(4.0)}; invoke(t247446, NM(74), SITE(157321), t247447, uint32_t(2)); }); }); ({ const Value t247449[] = {TX(67)}; invoke(t247448, NM(17), SITE(157322), t247449, uint32_t(1)); }); })}; invoke(t247441, NM(32), SITE(157323), t247442, uint32_t(3)); }); });
}
return null;
} }
}
// function 149324
Value w17737(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_104848 = c.fn->held_()[0]; const Value st6_104844 = c.fn->held_()[1]; const Value back6_104860 = c.fn->held_()[2]; const Value K2_104885 = c.fn->held_()[3]; const Value L5_104886 = c.fn->held_()[4]; const Value visible_104891 = c.fn->held_()[5]; const double cover3_104960 = num(c.fn->held_()[6]); const Value wet__104892 = c.fn->held_()[7];   
return f5311(self, s2_104848, (({ Value t248271 = get(st6_104844, NM(3648), SITE(158140)); !equal(t248271, ({ 0.0; undefined; })); }) ? (num(s2_104848) - 300.0) : ((num(s2_104848) - num(back6_104860)) - 4.0)), K2_104885, L5_104886, (3.912 / Jmax(30.0, num(visible_104891))), cover3_104960, wet__104892);
}
// function 149540
Value w17772(const Call& c) { (void)c;     Value i_105042 = c[0]; 
return ({ Value t248444; t248444 = ({ const Value t248445 = i_105042; if (t248445.none()) goto L248443; get(t248445, NM(688), SITE(158284)); }); L248443: t248444; });
}
// function 150347
Value w17857(const Call& c) { (void)c;   const double u_105675 = num(c.fn->held_()[0]);  Value v_105676 = c[0]; 
return Value((num(v_105676) - u_105675));
}
// crossed 151676
Value w17950(const Call& c) { Globals& G = *now_; (void)c;     Value o_106285 = c[0]; Value u_106286 = c[1]; 
(void)({ const Value t251159[] = {o_106285, Value(G.STAND2_5046), Value((-3.0)), Value(8.0), TX(1399), TX(1399)}; call(G.pose3_5062, undefined, t251159, uint32_t(6)); });
(void)({ const Value t251160 = o_106285; const Value t251161 = Value(2.0); const Value t251162 = element(t251160, t251161); const Value t251163 = add(t251162, Value(({ double t251164 = (std::sin((num(u_106286) * 3.0)) * 2.0); (t251164 * G.D6_5023); }))); put(t251160, t251161, t251163); t251163; });
return undefined;
}
// pat 151766
Value w17965(const Call& c) { Globals& G = *now_; (void)c;     Value o_106327 = c[0]; Value u_106328 = c[1]; 
(void)({ const Value t251259[] = {o_106327, Value(G.STAND2_5046), Value(3.0), Value(14.0), TX(2300), TX(3021)}; call(G.pose3_5062, undefined, t251259, uint32_t(6)); });
(void)({ const double t251260 = 0.36; put(o_106327, Value(11.0), Value(t251260)); t251260; });
(void)({ const double t251262 = ((-0.12) + ({ double t251261 = (0.06 * std::fabs(std::sin(((num(u_106328) * G.TAU63_5022) * 1.3)))); (t251261 * (less(u_106328, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_106327, Value(12.0), Value(t251262)); t251262; });
return undefined;
}
// Y 153630
double f18072(Value m3_107099, Value y_107091, Value k_107092) { 
return (num(y_107091) - (num(m3_107099) * num(k_107092)));
}
// function 153816
Value w18091(const Call& c) { (void)c;   const Value T6_107191 = c.fn->held_()[0]; const Value B14_107192 = c.fn->held_()[1];  Value q2_107196 = c[0]; 
return listed({q2_107196, ({ const Value t254112[] = {element(B14_107192, q2_107196)}; call(T6_107191, undefined, t254112, uint32_t(1)); })});
}
// constructor 154859
Value w18155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107768 = c[0]; 
(void)({ const Value t255544 = tour2_107768; set(self, NM(174), t255544, SITE(164322)); t255544; });
(void)({ const Value t255545 = null; set(self, NM(1510), t255545, SITE(164323)); t255545; });
(void)({ const double t255546 = 0.0; set(self, NM(152), Value(t255546), SITE(164324)); t255546; });
(void)({ const Value t255548 = ({ const Value t255547[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t255547, uint32_t(2)); }); set(self, NM(721), t255548, SITE(164325)); t255548; });
(void)({ const double t255549 = 0.0; set(self, NM(1294), Value(t255549), SITE(164326)); t255549; });
(void)({ const double t255550 = 0.0; set(self, NM(1691), Value(t255550), SITE(164327)); t255550; });
(void)({ const Value t255551 = construct(G.Cab_4995, nullptr, uint32_t(0)); set(self, NM(1582), t255551, SITE(164328)); t255551; });
(void)({ const Value t255552 = construct(G.Glass2_5005, nullptr, uint32_t(0)); set(self, NM(228), t255552, SITE(164329)); t255552; });
(void)({ const double t255553 = 0.0; set(self, NM(627), Value(t255553), SITE(164330)); t255553; });
return self;
}
// free 155024
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107849 = c[0]; Value t_107850 = c[1]; Value r4_107851 = c[2]; Value b_107852 = c[3]; Value words2_107853 = c[4]; 
return (truthy(get(self, NM(2641), SITE(164541))) ? ({ const Value t255738 = ({ Arr* t255735 = array(2); spread(t255735, ({ const Value t255736 = get(get(self, NM(1582), SITE(164536)), NM(1032), SITE(164537)); truthy(t255736) ? t255736 : Value(array()); })); spread(t255735, (truthy(words2_107853) ? Value(array()) : ({ const Value t255737 = get(get(self, NM(1582), SITE(164538)), NM(3730), SITE(164539)); truthy(t255737) ? t255737 : Value(array()); }))); Value{t255735}; }); ({ const Value t255739[] = {Value(function(w18183, "", 2, {t_107850, b_107852, r4_107851}, 2)), l_107849}; invoke(t255738, NM(132), SITE(164540), t255739, uint32_t(2)); }); }) : l_107849);
}
// wetShare 156549
Value w18349(const Call& c) { Globals& G = *now_; (void)c;     Value v_108502 = c[0]; Value h4_108503 = c[1]; 
double mm_108504 = Jmin(60.0, num(h4_108503)); double vf_108505 = (22.2 * Jpow((Jmax(mm_108504, 0.3) / 7.0), (-0.259))); double swim2_108506 = ({ Value t258124 = ({ const Value t258122[] = {Value(mm_108504), Value(0.6), Value(1.8)}; call(G.ease_267, undefined, t258122, uint32_t(3)); }); (num(t258124) * num(({ const Value t258123[] = {v_108502, Value((0.66 * vf_108505)), Value((1.21 * vf_108505))}; call(G.ease_267, undefined, t258123, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_108504)) * Jmin(num(v_108502), 36.0)) / 36.0)) * (1.0 - ({ double t258126 = (0.09 * num(({ const Value t258125[] = {Value(mm_108504), Value(1.0), Value(2.5)}; call(G.ease_267, undefined, t258125, uint32_t(3)); }))); (t258126 * Jmin(1.0, (num(v_108502) / 14.0))); }))) * (1.0 - (0.9 * swim2_108506))));
}
// coatOf 156726
Value w18363(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108540 = c[0]; Value s2_108541 = c[1]; 
Value v_108542 = (truthy(({ const Value t258179 = regex(TX(14275), "i"); ({ const Value t258180[] = {s2_108541}; invoke(t258179, NM(72), SITE(167029), t258180, uint32_t(1)); }); })) ? add(TX(1790), s2_108541) : (truthy(({ const Value t258177 = regex(TX(14274), ""); ({ const Value t258178[] = {s2_108541}; invoke(t258177, NM(72), SITE(167028), t258178, uint32_t(1)); }); })) ? s2_108541 : Value((truthy(({ const Value t258175 = regex(TX(14273), ""); ({ const Value t258176[] = {s2_108541}; invoke(t258175, NM(72), SITE(167027), t258176, uint32_t(1)); }); })) ? num(s2_108541) : 0.0)))); Value p_108543 = ({ const Value t258181[] = {kind3_108540, v_108542}; call(G.paintOf_378, undefined, t258181, uint32_t(2)); });
return (truthy(({ const Value t258182 = p_108543; !truthy(t258182) ? t258182 : Value(equal(Value(kindOf(get(p_108543, NM(186), SITE(167030)))), TX(495))); })) ? p_108543 : element(element(G.PAINTS_371, kind3_108540), 0.0));
}
// acrossOf 157780
Value w18434(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108824 = c[0]; 
return Value(({ Value t259092 = ({ const Value t259091 = ({ Value t259090 = G.SIDE7_5254; element(t259090, get(q2_108824, NM(532), SITE(167796))); }); !t259091.none() ? t259091 : Value(0.85); }); (num(t259092) * G.G21_5265); }));
}
// revved 157803
Value w18439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108836 = c[0]; 
(void)({ const double t259122 = ({ Value t259121 = get(get(self, NM(780), SITE(167823)), NM(1771), SITE(167824)); (num(t259121) * (1.0 - num(k_108836))); }); set(self, NM(1079), Value(t259122), SITE(167825)); t259122; });
return undefined;
}
// soft01 157980
Value w18448(const Call& c) { Globals& G = *now_; (void)c;     Value x_108883 = c[0]; 
(void)(x_108883 = ({ const Value t259226[] = {x_108883}; call(G.clamp4_264, undefined, t259226, uint32_t(1)); }));
return Value(({ double t259228 = ({ Value t259227 = x_108883; (num(t259227) * num(x_108883)); }); (t259228 * (3.0 - (2.0 * num(x_108883)))); }));
}
// paceOf 157990
Value w18452(const Call& c) { Globals& G = *now_; (void)c;     Value b_108889 = c[0]; Value u_108890 = c[1]; 
return (truthy(({ const Value t259237 = ({ const Value t259235 = get(b_108889, NM(3931), SITE(167923)); !truthy(t259235) ? t259235 : Value(!truthy(get(b_108889, NM(143), SITE(167924)))); }); !truthy(t259237) ? t259237 : Value(!({ Value t259236 = get(b_108889, NM(2025), SITE(167925)); less(t259236, Value(G.IDLE3_5301), 1); })); })) ? Value(({ Value t259234 = get(b_108889, NM(296), SITE(167921)); Jmax(num(t259234), (num(u_108890) * 0.97)); })) : get(b_108889, NM(296), SITE(167922)));
}
// step 158038
Value w18460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108911 = c[0]; Value H7_108912 = c[1]; 
Value X_108913 = get(self, NM(1565), SITE(168017)); double x_108914 = ({ Value t259301 = get(self, NM(103), SITE(168018)); (num(t259301) - num(get(X_108913, NM(461), SITE(168019)))); }); Value v_108915 = get(self, NM(296), SITE(168020));
if (truthy(get(self, NM(143), SITE(168021)))) {
return ({ const Value t259302 = self; ({ const Value t259303[] = {dt_108911, ({ const Value t259304 = X_108913; ({ const Value t259305[] = {Value(x_108914)}; invoke(t259304, NM(152), SITE(168022), t259305, uint32_t(1)); }); })}; invoke(t259302, NM(374), SITE(168023), t259303, uint32_t(2)); }); });
}
if (!truthy(get(H7_108912, NM(1136), SITE(168024)))) {
{
(void)({ const double t259307 = ({ const double t259306 = 0.0; set(self, NM(861), Value(t259306), SITE(168025)); t259306; }); set(self, NM(296), Value(t259307), SITE(168026)); t259307; });
(void)({ const Value t259308 = self; ({ const Value t259309[] = {dt_108911, H7_108912}; invoke(t259308, NM(3945), SITE(168027), t259309, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t259310 = self; const Value t259312 = get(t259310, NM(2055), SITE(168028)); const Value t259313 = add(t259312, dt_108911); set(t259310, NM(2055), t259313, SITE(168029)); t259313; });
if (({ Value t259314 = get(self, NM(2055), SITE(168030)); less(t259314, get(self, NM(3053), SITE(168031)), 0); })) {
{
(void)({ const Value t259315 = self; ({ const Value t259316[] = {dt_108911, H7_108912}; invoke(t259315, NM(3945), SITE(168032), t259316, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1162), SITE(168033)), Value(0.0), 1) && ({ double t259321 = ({ const Value t259317 = self; const Value t259319 = get(t259317, NM(1162), SITE(168034)); const double t259320 = (num(t259319) - (2600.0 * num(dt_108911))); set(t259317, NM(1162), Value(t259320), SITE(168035)); t259320; }); less(Value(t259321), get(get(self, NM(302), SITE(168036)), NM(0), SITE(168037)), 0); }))) {
(void)({ const double t259322 = 0.0; set(self, NM(1162), Value(t259322), SITE(168038)); t259322; });
}
if ((less(get(self, NM(3936), SITE(168039)), Value(0.0), 1) && (({ const Value t259323 = self; const Value t259325 = get(t259323, NM(3936), SITE(168040)); const double t259326 = (num(t259325) - num(dt_108911)); set(t259323, NM(3936), Value(t259326), SITE(168041)); t259326; }) <= 0.0))) {
(void)({ const Value t259327 = TX(2); set(self, NM(2222), t259327, SITE(168042)); t259327; });
}
if (less(get(self, NM(3937), SITE(168043)), Value(0.0), 1)) {
(void)({ const Value t259328 = self; const Value t259330 = get(t259328, NM(3937), SITE(168044)); const double t259331 = (num(t259330) - num(dt_108911)); set(t259328, NM(3937), Value(t259331), SITE(168045)); t259331; });
}
if ((({ const Value t259332 = self; const Value t259334 = get(t259332, NM(3145), SITE(168046)); const double t259335 = (num(t259334) - num(dt_108911)); set(t259332, NM(3145), Value(t259335), SITE(168047)); t259335; }) <= 0.0)) {
{
(void)({ const Value t259336 = self; const Value t259338 = get(t259336, NM(3145), SITE(168048)); const Value t259339 = add(t259338, Value((1.0 / num(get(get(self, NM(857), SITE(168049)), NM(2706), SITE(168050)))))); set(t259336, NM(3145), t259339, SITE(168051)); t259339; });
(void)({ const Value t259340 = self; ({ const Value t259341[] = {H7_108912, Value(x_108914), v_108915}; invoke(t259340, NM(3946), SITE(168052), t259341, uint32_t(3)); }); });
}
}
Value k_108916 = ({ const Value t259342 = X_108913; ({ const Value t259343[] = {Value(x_108914)}; invoke(t259342, NM(152), SITE(168053), t259343, uint32_t(1)); }); }); double late3_108917 = (equal(get(self, NM(2222), SITE(168054)), TX(3557)) ? (-0.22) : 0.1); double g_108918 = ({ const double t259346 = ({ Value t259345 = get(H7_108912, NM(2361), SITE(168055)); (num(t259345) * (less(get(H7_108912, NM(777), SITE(168057)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t259344[] = {get(H7_108912, NM(777), SITE(168056)), v_108915}; call(G.swims_5297, undefined, t259344, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3941), Value(t259346), SITE(168058)); t259346; }); double lim9_108919 = Jmin(198.0, (({ Value t259351 = ({ const Value t259347 = X_108913; ({ const Value t259348[] = {get(self, NM(142), SITE(168059)), Value((x_108914 + (num(v_108915) * late3_108917)))}; invoke(t259347, NM(267), SITE(168060), t259348, uint32_t(2)); }); }); (num(t259351) * (1.0 + ({ Value t259350 = get(get(self, NM(857), SITE(168061)), NM(3947), SITE(168062)); (num(t259350) * num(({ const Value t259349[] = {Value((x_108914 / num(get(X_108913, NM(85), SITE(168063)))))}; call(G.fresh3_5298, undefined, t259349, uint32_t(1)); }))); }))); }) * ((g_108918 < 1.0) ? std::sqrt(g_108918) : 1.0))); double M7_108920 = (num(get(X_108913, NM(2020), SITE(168064))) * g_108918);
double want_108921 = (equal(get(self, NM(507), SITE(168065)), null) ? lim9_108919 : Jmin(lim9_108919, 33.0));
Value room9_108922 = ({ const Value t259352 = self; ({ const Value t259353[] = {H7_108912, v_108915}; invoke(t259352, NM(1507), SITE(168066), t259353, uint32_t(2)); }); });
(void)(want_108921 = Jmin(want_108921, num(room9_108922)));
double e_108923 = (num(v_108915) - want_108921); double B14_108924 = (num(get(get(self, NM(780), SITE(168067)), NM(392), SITE(168068))) * M7_108920);
double gas_108925 = 0.0; Value brake_108926 = Value(0.0);
if ((e_108923 > 0.25)) {
(void)(brake_108926 = ({ const Value t259354[] = {Value((0.18 + (e_108923 * 0.55))), Value(0.0), Value(((equal(get(self, NM(507), SITE(168069)), null) || less(v_108915, room9_108922, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t259354, uint32_t(3)); }));
} else {
(void)(gas_108925 = ({ Value t259356 = get(get(self, NM(857), SITE(168070)), NM(191), SITE(168071)); Jmin(num(t259356), num(((e_108923 < (-0.6)) ? Value(1.0) : ({ const Value t259355[] = {Value((0.25 - e_108923)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t259355, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2222), SITE(168072)), TX(537))) {
(void)(gas_108925 = Jmin(gas_108925, 0.2));
}
(void)({ const double t259357 = gas_108925; set(self, NM(2027), Value(t259357), SITE(168073)); t259357; });
(void)({ const Value t259358 = brake_108926; set(self, NM(392), t259358, SITE(168074)); t259358; });
(void)({ Value t259360 = get(self, NM(302), SITE(168076)); ({ const Value t259359 = get(self, NM(449), SITE(168075)); set(t259360, NM(2075), t259359, SITE(168077)); t259359; }); });
(void)({ const Value t259361 = v_108915; set(get(self, NM(302), SITE(168078)), NM(296), t259361, SITE(168079)); t259361; });
(void)({ const Value t259362 = get(self, NM(302), SITE(168080)); ({ const Value t259363[] = {dt_108911, Value((less(v_108915, get(get(self, NM(780), SITE(168081)), NM(13), SITE(168082)), 1) ? 0.0 : gas_108925)), brake_108926, element(get(X_108913, NM(648), SITE(168083)), k_108916), element(get(X_108913, NM(732), SITE(168084)), k_108916), get(self, NM(2270), SITE(168085)), Value(M7_108920), ({ Value t259364 = get(self, NM(3938), SITE(168086)); add(t259364, Value((equal(get(self, NM(2222), SITE(168087)), TX(5200)) ? 0.45 : 0.0))); })}; invoke(t259362, NM(2009), SITE(168088), t259363, uint32_t(8)); }); });
Value u_108927 = get(get(self, NM(302), SITE(168089)), NM(296), SITE(168090));
bool on14_108928 = (({ Value t259365 = get(self, NM(8), SITE(168091)); less(t259365, element(get(X_108913, NM(526), SITE(168092)), k_108916), 1); }) && ({ Value t259366 = get(self, NM(8), SITE(168093)); less(t259366, element(get(X_108913, NM(12), SITE(168094)), k_108916), 0); })); double mu_108929 = (on14_108928 ? 1.0 : G.DIRT2_5303); Value c2_108930 = element(get(X_108913, NM(722), SITE(168095)), k_108916); double ask2_108931 = (({ Value t259367 = u_108927; (num(t259367) * num(u_108927)); }) * std::fabs(num(c2_108930))); double hold4_108932 = (num(({ const Value t259368[] = {get(self, NM(780), SITE(168096)), u_108927, Value(M7_108920), get(self, NM(2011), SITE(168097))}; call(G.sideOf2_5276, undefined, t259368, uint32_t(4)); })) * mu_108929); double over25_108933 = (ask2_108931 - hold4_108932);
if (!on14_108928) {
(void)(u_108927 = Value(({ double t259370 = Jmin(num(u_108927), 6.0); Jmax(t259370, ({ Value t259369 = u_108927; (num(t259369) - ((1.6 + (0.03 * num(u_108927))) * num(dt_108911))); })); })));
}
double free4_108934 = ({ const double t259371 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_108932 * hold4_108932) - (ask2_108931 * ask2_108931)))) * 0.6))); set(self, NM(661), Value(t259371), SITE(168098)); t259371; }); double ay2_108935 = Jmin(free4_108934, (truthy(({ const Value t259372 = get(self, NM(3940), SITE(168099)); !truthy(t259372) ? t259372 : Value(less(u_108927, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_108927)))) : (1.2 + (0.35 * num(u_108927))))); double top3_108936 = (truthy(get(self, NM(3940), SITE(168100))) ? Jmin(({ double t259374 = (0.3 * num(u_108927)); Jmax(t259374, Jmin(({ double t259373 = G.TURN2_5302; (t259373 * num(u_108927)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_108927)), 4.6)); double d_108937 = ({ Value t259382 = ({ const Value t259375[] = {({ Value t259377 = get(self, NM(809), SITE(168101)); add(t259377, Value((less(get(self, NM(2034), SITE(168104)), Value(60.0), 0) ? ({ double t259376 = (0.3 * std::sin((num(get(self, NM(2055), SITE(168102))) * 1.7))); (t259376 * (1.0 - (num(get(self, NM(2034), SITE(168103))) / 60.0))); }) : 0.0))); }), ({ const Value t259378 = self; ({ const Value t259379[] = {k_108916}; invoke(t259378, NM(3948), SITE(168105), t259379, uint32_t(1)); }); }), ({ const Value t259380 = self; ({ const Value t259381[] = {k_108916}; invoke(t259380, NM(3949), SITE(168106), t259381, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t259375, uint32_t(3)); }); (num(t259382) - num(get(self, NM(8), SITE(168107)))); }); double to2_108938 = (Jsign(d_108937) * Jmin(Jmin(top3_108936, std::sqrt(((1.5 * ay2_108935) * std::fabs(d_108937)))), (5.0 * std::fabs(d_108937))));
(void)({ const Value t259383 = self; const Value t259385 = get(t259383, NM(861), SITE(168108)); const Value t259386 = add(t259385, ({ const Value t259387[] = {Value((to2_108938 - num(get(self, NM(861), SITE(168109))))), Value((((-ay2_108935) * 1.3) * num(dt_108911))), Value(((ay2_108935 * 1.3) * num(dt_108911)))}; call(G.clamp4_264, undefined, t259387, uint32_t(3)); })); set(t259383, NM(861), t259386, SITE(168110)); t259386; });
if ((over25_108933 > 0.0)) {
{
(void)({ const Value t259388 = self; const Value t259390 = get(t259388, NM(861), SITE(168111)); const Value t259391 = add(t259390, Value((((Jsign(num(c2_108930)) * over25_108933) * num(dt_108911)) * 0.8))); set(t259388, NM(861), t259391, SITE(168112)); t259391; });
(void)(u_108927 = Value(({ Value t259393 = u_108927; (num(t259393) - ({ Value t259392 = u_108927; Jmin(num(t259392), ((over25_108933 * 0.25) * num(dt_108911))); })); })));
}
}
(void)({ const Value t259398 = ({ const Value t259397 = ({ const Value t259394 = get(self, NM(2059), SITE(168113)); !truthy(t259394) ? t259394 : Value(less(u_108927, Value(0.6), 0)); }); !truthy(t259397) ? t259397 : ({ const Value t259395 = self; ({ const Value t259396[] = {H7_108912}; invoke(t259395, NM(3067), SITE(168114), t259396, uint32_t(1)); }); }); }); set(self, NM(158), t259398, SITE(168115)); t259398; });
if (truthy(get(self, NM(158), SITE(168116)))) {
{
(void)(u_108927 = Value(({ const double t259399 = 0.0; set(self, NM(861), Value(t259399), SITE(168117)); t259399; })));
(void)({ const Value t259400 = self; const Value t259402 = get(t259400, NM(103), SITE(168118)); const double t259403 = (num(t259402) - (num(get(self, NM(3060), SITE(168119))) * num(dt_108911))); set(t259400, NM(103), Value(t259403), SITE(168120)); t259403; });
(void)({ const Value t259404 = self; const Value t259406 = get(t259404, NM(8), SITE(168121)); const Value t259407 = add(t259406, Value(((Jsign(d_108937) * Jmin((0.35 * num(get(self, NM(3060), SITE(168122)))), (2.0 * std::fabs(d_108937)))) * num(dt_108911)))); set(t259404, NM(8), t259407, SITE(168123)); t259407; });
}
} else {
if ((equal(room9_108922, Value(0.0)) && less(u_108927, Value(0.6), 0))) {
(void)(u_108927 = Value(0.0));
}
}
(void)({ const Value t259408 = u_108927; set(self, NM(296), t259408, SITE(168124)); t259408; });
(void)({ const Value t259409 = self; const Value t259411 = get(t259409, NM(8), SITE(168125)); const Value t259412 = add(t259411, Value((num(get(self, NM(861), SITE(168126))) * num(dt_108911)))); set(t259409, NM(8), t259412, SITE(168127)); t259412; });
(void)({ const Value t259413 = self; const Value t259415 = get(t259413, NM(103), SITE(168128)); const Value t259416 = add(t259415, Value(((num(add(v_108915, u_108927)) / 2.0) * num(dt_108911)))); set(t259413, NM(103), t259416, SITE(168129)); t259416; });
(void)({ const Value t259417 = self; const Value t259419 = get(t259417, NM(858), SITE(168130)); const Value t259420 = add(t259419, Value(({ double t259423 = ({ double t259422 = ({ Value t259421 = get(self, NM(861), SITE(168131)); std::atan2(num(t259421), Jmax(4.0, num(u_108927))); }); (t259422 - num(get(self, NM(858), SITE(168132)))); }); (t259423 * Jmin(1.0, (num(dt_108911) * 12.0))); }))); set(t259417, NM(858), t259420, SITE(168133)); t259420; });
return undefined;
}
// btn 158825
Value f18528(Value v_109270, Value t_109271, Value main_109272) { 
return glue({TX(14331), (truthy(main_109272) ? TX(14332) : TX(2)), TX(14333), v_109270, TX(5098), t_109271, TX(5149)});
}
// hand 158894
Value w18538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109315 = c[0]; 
const Value t260411 = get(self, NM(60), SITE(169222)); needObject(t260411); Value S44_109316 = get(t260411, NM(857), SITE(169223)); Value venue2_109317 = get(t260411, NM(3864), SITE(169224)); double his2_109318 = (num(({ const Value t260412 = n3_109315; ({ const Value t260413[] = {TX(14369)}; invoke(t260412, NM(2029), SITE(169225), t260413, uint32_t(1)); }); })) / 1000.0); Value late3_109319 = (truthy(({ const Value t260416 = get(self, NM(255), SITE(169228)); !truthy(t260416) ? t260416 : Value(!looseEqual(get(n3_109315, NM(2028), SITE(169229)), null)); })) ? ({ const Value t260414[] = {({ const Value t260415 = get(self, NM(60), SITE(169226)); invoke(t260415, NM(2022), SITE(169227), nullptr, uint32_t(0)); }), Value(his2_109318)}; call(G.headStart_5327, undefined, t260414, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_109320 = get(({ Value t260418 = G.DIST2_24; element(t260418, ({ const Value t260417 = get(venue2_109317, NM(382), SITE(169230)); !t260417.none() ? t260417 : get(S44_109316, NM(57), SITE(169231)); })); }), NM(302), SITE(169232)); Value w_109321 = ({ const Value t260419 = self; ({ const Value t260420[] = {n3_109315}; invoke(t260419, NM(477), SITE(169233), t260420, uint32_t(1)); }); }); Value q2_109322 = ({ const Value t260421 = self; invoke(t260421, NM(633), SITE(169234), nullptr, uint32_t(0)); }); Value race2_109323 = (equal(get(w_109321, NM(83), SITE(169238)), TX(3356)) ? glue({TX(14370), get(w_109321, NM(1831), SITE(169235)), TX(14371), get(w_109321, NM(2181), SITE(169236)), TX(14372), get(w_109321, NM(677), SITE(169237))}) : TX(2)); Value text2_109324 = glue({TX(14373), get(w_109321, NM(83), SITE(169239)), TX(14374), get(venue2_109317, NM(80), SITE(169240)), TX(14375), get(q2_109322, NM(140), SITE(169241)), TX(14376), get(q2_109322, NM(4), SITE(169242)), race2_109323}); Value all6_109325 = ({ const Value t260422 = listed({get(S44_109316, NM(1895), SITE(169243)), finish2_109320, late3_109319, text2_109324}); ({ const Value t260423[] = {TX(254)}; invoke(t260422, NM(17), SITE(169244), t260423, uint32_t(1)); }); });
if (truthy(({ const bool t260426 = !equal(all6_109325, get(self, NM(2334), SITE(169245))); !t260426 ? Value(t260426) : ({ const Value t260424 = n3_109315; ({ const Value t260425[] = {Value(!!truthy(get(S44_109316, NM(1895), SITE(169246)))), finish2_109320, element(late3_109319, 0.0), element(late3_109319, 1.0), text2_109324}; invoke(t260424, NM(76), SITE(169247), t260425, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t260427 = all6_109325; set(self, NM(2334), t260427, SITE(169248)); t260427; });
if (!equal(race2_109323, get(self, NM(2506), SITE(169249)))) {
{
(void)({ const Value t260428 = race2_109323; set(self, NM(2506), t260428, SITE(169250)); t260428; });
(void)({ const Value t260429 = get(self, NM(670), SITE(169251)); invoke(t260429, NM(3893), SITE(169252), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 159692
Value w18602(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109519 = c.fn->held_()[0];  Value t_109521 = c[0]; 
return Value(less(Value((num(get(self, NM(174), SITE(170234))) - num(t_109521))), s2_109519, 0));
}
// function 160104
Value w18687(const Call& c) { (void)c;     Value e_109733 = c[0]; 
return Value((({ double t262314 = ({ double t262311 = ({ Value t262308 = ({ const Value t262304 = e_109733; ({ const Value t262305[] = {TX(179), TX(265), TX(14434)}; invoke(t262304, NM(81), SITE(171022), t262305, uint32_t(3)); }); }); (num(t262308) * (truthy(({ const Value t262306 = e_109733; ({ const Value t262307[] = {TX(571)}; invoke(t262306, NM(81), SITE(171023), t262307, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262311 * num(({ const Value t262309 = e_109733; ({ const Value t262310[] = {Value(6.0), Value(14.0)}; invoke(t262309, NM(624), SITE(171024), t262310, uint32_t(2)); }); }))); }); (t262314 * num(({ const Value t262312 = e_109733; ({ const Value t262313[] = {Value(55.0), Value(230.0)}; invoke(t262312, NM(652), SITE(171025), t262313, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160109
Value w18692(const Call& c) { (void)c;     Value e_109738 = c[0]; 
return Value((({ double t262353 = ({ double t262350 = ({ bool t262348 = (less(get(e_109738, NM(140), SITE(171043)), Value(900.0), 1) && less(get(e_109738, NM(140), SITE(171044)), Value(1950.0), 0)); (double(t262348) * num(({ const Value t262346 = e_109738; ({ const Value t262347[] = {TX(2056)}; invoke(t262346, NM(81), SITE(171045), t262347, uint32_t(1)); }); }))); }); (t262350 * num(({ Value t262349 = get(e_109738, NM(4081), SITE(171046)); add(t262349, get(e_109738, NM(426), SITE(171047))); }))); }); (t262353 * num(add(Value(0.3), ({ const Value t262351 = e_109738; ({ const Value t262352[] = {Value(250.0), Value(125.0)}; invoke(t262351, NM(652), SITE(171048), t262352, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160180
Value w18757(const Call& c) { (void)c;     Value e_109803 = c[0]; 
return Value((({ Value t262784 = ({ Value t262781 = ({ const Value t262777 = e_109803; ({ const Value t262778[] = {TX(600), TX(486)}; invoke(t262777, NM(81), SITE(171253), t262778, uint32_t(2)); }); }); add(t262781, Value((0.5 * num(({ const Value t262779 = e_109803; ({ const Value t262780[] = {Value(500.0)}; invoke(t262779, NM(450), SITE(171254), t262780, uint32_t(1)); }); }))))); }); (num(t262784) * num(({ Value t262783 = ({ Value t262782 = get(e_109803, NM(549), SITE(171255)); add(t262782, get(e_109803, NM(426), SITE(171256))); }); add(t262783, Value((0.1 * num(get(e_109803, NM(502), SITE(171257)))))); }))); }) * 1.1));
}
// function 160214
Value w18788(const Call& c) { Globals& G = *now_; (void)c;     Value e_109834 = c[0]; 
return Value((({ Value t263008 = ({ Value t263006 = ({ const Value t263004[] = {e_109834, TX(14467), TX(1292), TX(14463), TX(14468)}; call(G.at16_5353, undefined, t263004, uint32_t(5)); }); add(t263006, Value((equal(get(e_109834, NM(104), SITE(171358)), TX(2600)) ? (0.5 * num(({ const Value t263005[] = {e_109834, TX(34), TX(13264), TX(1292), TX(14457)}; call(G.at16_5353, undefined, t263005, uint32_t(5)); }))) : 0.0))); }); (num(t263008) * num(({ const Value t263007[] = {e_109834, Value(1.6), Value(3.5)}; call(G.airy_5358, undefined, t263007, uint32_t(3)); }))); }) * 0.8));
}
// function 160241
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value e_109860 = c[0]; 
return Value(({ double t263252 = ({ double t263251 = ({ double t263249 = (truthy(({ const Value t263246[] = {e_109860, TX(14441), TX(14480)}; call(G.at16_5353, undefined, t263246, uint32_t(3)); })) ? 0.0 : 1.0); (t263249 * num(({ const Value t263247 = e_109860; ({ const Value t263248[] = {Value(8.0), Value(16.0)}; invoke(t263247, NM(624), SITE(171454), t263248, uint32_t(2)); }); }))); }); (t263251 * (1.0 - num(({ const Value t263250[] = {get(e_109860, NM(505), SITE(171455)), Value(6.0), Value(9.0)}; call(G.up3_5351, undefined, t263250, uint32_t(3)); })))); }); (t263252 * ((equal(get(e_109860, NM(2136), SITE(171456)), Value(6.0)) || equal(get(e_109860, NM(2136), SITE(171457)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 160271
Value w18843(const Call& c) { Globals& G = *now_; (void)c;     Value e_109889 = c[0]; 
return Value(({ double t263427 = ({ double t263425 = ({ double t263422 = ({ Value t263417 = ({ const Value t263414[] = {e_109889, TX(1948), TX(11726)}; call(G.at16_5353, undefined, t263414, uint32_t(3)); }); (num(t263417) * num(({ const Value t263415 = e_109889; ({ const Value t263416[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t263415, NM(652), SITE(171546), t263416, uint32_t(3)); }); }))); }); (t263422 + ({ Value t263421 = ({ const Value t263418[] = {e_109889, TX(14438)}; call(G.at16_5353, undefined, t263418, uint32_t(2)); }); (num(t263421) * num(({ const Value t263419 = e_109889; ({ const Value t263420[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t263419, NM(652), SITE(171547), t263420, uint32_t(3)); }); }))); })); }); (t263425 * num(({ const Value t263423 = e_109889; ({ const Value t263424[] = {Value(18.0), Value(28.0)}; invoke(t263423, NM(624), SITE(171548), t263424, uint32_t(2)); }); }))); }); (t263427 * num(({ const Value t263426[] = {get(e_109889, NM(608), SITE(171549)), Value(13.0), Value(17.0)}; call(G.up3_5351, undefined, t263426, uint32_t(3)); }))); }));
}
// function 160461
Value w18970(const Call& c) { (void)c;     Value e_110024 = c[0]; 
return Value((({ Value t264137 = ({ Value t264135 = ({ const Value t264131 = e_110024; ({ const Value t264132[] = {TX(633)}; invoke(t264131, NM(81), SITE(171923), t264132, uint32_t(1)); }); }); add(t264135, Value((0.4 * num(({ const Value t264133 = e_110024; ({ const Value t264134[] = {TX(618)}; invoke(t264133, NM(81), SITE(171924), t264134, uint32_t(1)); }); }))))); }); (num(t264137) * num(({ Value t264136 = get(e_110024, NM(502), SITE(171925)); add(t264136, Value((0.5 * num(get(e_110024, NM(426), SITE(171926)))))); }))); }) * 0.8));
}
// function 161412
Value w19136(const Call& c) { (void)c;   const Value name_110506 = c.fn->held_()[0];  Value k_110508 = c[0]; 
return ({ const bool t266199 = equal(k_110508, name_110506); t266199 ? Value(t266199) : ({ const Value t266198 = ({ const Value t266192 = k_110508; ({ const Value t266193[] = {name_110506}; invoke(t266192, NM(201), SITE(173681), t266193, uint32_t(1)); }); }); !truthy(t266198) ? t266198 : ({ const Value t266194 = regex(TX(14525), ""); ({ const Value t266195[] = {({ const Value t266196 = k_110508; ({ const Value t266197[] = {lengthOf(name_110506, SITE(173682))}; invoke(t266196, NM(74), SITE(173683), t266197, uint32_t(1)); }); })}; invoke(t266194, NM(72), SITE(173684), t266195, uint32_t(1)); }); }); }); });
}
// function 161961
Value w19193(const Call& c) { (void)c;   const Value s2_110694 = c.fn->held_()[0]; const Value f3_110695 = c.fn->held_()[1]; const Value g_110696 = c.fn->held_()[2]; Box* extra2_110699 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t267010(({ Arr* t267011 = array(4); t267011->push(s2_110694); t267011->push(f3_110695); t267011->push(g_110696); spread(t267011, extra2_110699->v); Value{t267011}; })); t267010.next();) { Value q2_110710 = t267010.now();
{ try {
(void)({ Value t267014; t267014 = ({ const Value t267015 = q2_110710; if (t267015.none()) goto L267013; invoke(t267015, NM(3903), SITE(174538), nullptr, uint32_t(0)); }); L267013: t267014; });
}
 catch (Thrown& t267012) { (void)t267012; 
} }
}
return undefined;
}
// function 162592
Value w19262(const Call& c) { (void)c;     Value r4_111006 = c[0]; 
return (truthy(get(r4_111006, NM(1336), SITE(175334))) ? ({ const Value t267884 = r4_111006; invoke(t267884, NM(1337), SITE(175333), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162804
Value w19321(const Call& c) { (void)c;   const Value car3_111162 = c.fn->held_()[0]; const Value N8_111163 = c.fn->held_()[1];  Value q2_111175 = c[0]; 
return ({ const Value t268370 = car3_111162; ({ const Value t268371[] = {Value(function(w19322, "", 1, {N8_111163, q2_111175}, 2))}; invoke(t268370, NM(529), SITE(175664), t268371, uint32_t(1)); }); });
}
// duo 162862
Value w19340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_111214 = c[0]; Value t268467 = c[1]; if (t268467.undef()) t268467 = Value(1.0); Value chance_111215 = t268467; 
if ((less(lengthOf(({ const Value t268468 = global(NM(50), SITE(175741)); ({ const Value t268469[] = {get(self, NM(219), SITE(175742))}; invoke(t268468, NM(112), SITE(175743), t268469, uint32_t(1)); }); }), SITE(175744)), Value(2.0), 0) || less(({ const Value t268470 = self; invoke(t268470, NM(1391), SITE(175745), nullptr, uint32_t(0)); }), chance_111215, 1))) {
return Value(false);
}
Value o_111216 = get(self, NM(2402), SITE(175746)); Value H7_111217 = get(self, NM(2131), SITE(175747)); Value day17_111218 = ({ const Value t268471 = global(NM(745), SITE(175748)); invoke(t268471, NM(219), SITE(175749), nullptr, uint32_t(0)); }); Value n3_111219 = ({ const Value t268473 = ({ const Value t268472 = element(G.DUO_5420, moment2_111214); truthy(t268472) ? t268472 : Value(array()); }); ({ const Value t268474[] = {Value(function(w19341, "", 1, {o_111216, day17_111218, H7_111217, self}, 2))}; invoke(t268473, NM(70), SITE(175750), t268474, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_111219, SITE(175751)))) {
return Value(false);
}
Value k_111220 = element(n3_111219, std::floor(({ Value t268476 = ({ const Value t268475 = self; invoke(t268475, NM(1391), SITE(175752), nullptr, uint32_t(0)); }); (num(t268476) * num(lengthOf(n3_111219, SITE(175753)))); }))); Value seq_111221 = ({ const Value t268484 = ({ Arr* t268477 = array(2); spread(t268477, ({ const Value t268479 = ({ Value t268478 = get(get(self, NM(296), SITE(175754)), NM(64), SITE(175755)); element(t268478, add(TX(14556), k_111220)); }); ({ const Value t268480[] = {Value(function(w19342, "", 1, {}, 2))}; invoke(t268479, NM(16), SITE(175756), t268480, uint32_t(1)); }); })); spread(t268477, ({ const Value t268482 = ({ Value t268481 = element(get(self, NM(296), SITE(175757)), o_111216); element(t268481, add(TX(14556), k_111220)); }); ({ const Value t268483[] = {Value(function(w19343, "", 1, {o_111216}, 2))}; invoke(t268482, NM(16), SITE(175758), t268483, uint32_t(1)); }); })); Value{t268477}; }); ({ const Value t268485[] = {Value(function(w19344, "", 2, {}, 2))}; invoke(t268484, NM(78), SITE(175759), t268485, uint32_t(1)); }); });
if (truthy(({ const Value t268486 = seq_111221; ({ const Value t268487[] = {Value(function(w19345, "", 1, {self}, 2))}; invoke(t268486, NM(73), SITE(175760), t268487, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t268488 = day17_111218; put(H7_111217, add(TX(14556), k_111220), t268488); t268488; });
(void)({ const Value t268489 = self; invoke(t268489, NM(400), SITE(175761), nullptr, uint32_t(0)); });
for (Walk t268490(seq_111221); t268490.next();) { const Value t268491 = listOf(t268490.now()); Value w_111229 = element(t268491, 0.0); Value c2_111230 = element(t268491, 1.0);
(void)({ const Value t268492 = self; ({ const Value t268493[] = {listed({Value(0.22), c2_111230}), Value(false), w_111229}; invoke(t268492, NM(1112), SITE(175762), t268493, uint32_t(3)); }); });
}
return Value(true);
}
// step 163034
Value w19369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111288 = c[0]; Value dt_111289 = c[1]; 
Value v_111290 = (equal(get(get(self, NM(2217), SITE(175897)), NM(83), SITE(175898)), TX(529)) ? Value(0.0) : ({ const Value t268648 = get(t_111288, NM(1527), SITE(175896)); !t268648.none() ? t268648 : Value(0.0); })); double spin_111291 = (equal(get(get(self, NM(2217), SITE(175900)), NM(83), SITE(175901)), TX(529)) ? 0.0 : Jmax(0.0, ((num(({ const Value t268649 = get(t_111288, NM(2788), SITE(175899)); truthy(t268649) ? t268649 : Value(0.0); })) / 3.6) - std::fabs(num(v_111290)))));
(void)({ const Value t268650 = self; const Value t268652 = get(t268650, NM(507), SITE(175902)); const Value t268653 = add(t268652, dt_111289); set(t268650, NM(507), t268653, SITE(175903)); t268653; });
(void)({ const Value t268654 = self; const Value t268656 = get(t268654, NM(762), SITE(175904)); const Value t268657 = add(t268656, Value((num(v_111290) * num(dt_111289)))); set(t268654, NM(762), t268657, SITE(175905)); t268657; });
(void)({ const double t268658 = std::fabs(num(v_111290)); set(self, NM(1119), Value(t268658), SITE(175906)); t268658; });
(void)({ const Value t268659 = self; const Value t268661 = get(t268659, NM(732), SITE(175907)); const Value t268662 = add(t268661, Value(({ double t268665 = ({ Value t268664 = ({ const Value t268663[] = {Value((num(get(self, NM(1119), SITE(175908))) / 30.0))}; call(G.clamp28_5428, undefined, t268663, uint32_t(1)); }); (num(t268664) - num(get(self, NM(732), SITE(175909)))); }); (t268665 * Jmin(1.0, (num(dt_111289) * 0.9))); }))); set(t268659, NM(732), t268662, SITE(175910)); t268662; });
(void)({ const Value t268666 = self; const Value t268668 = get(t268666, NM(1799), SITE(175911)); const Value t268669 = add(t268668, Value((({ double t268670 = (2.0 + (34.0 * num(get(self, NM(732), SITE(175912))))); (t268670 * (less(get(self, NM(732), SITE(175913)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_111289)))); set(t268666, NM(1799), t268669, SITE(175914)); t268669; });
{
Value b_111298 = ({ const Value t268671[] = {Value((num(get(self, NM(732), SITE(175915))) * 1.5))}; call(G.clamp28_5428, undefined, t268671, uint32_t(1)); });
(void)({ const Value t268674 = ({ Value t268673 = ({ const Value t268672 = get(self, NM(1144), SITE(175916)); truthy(t268672) ? t268672 : Value(0.0); }); add(t268673, Value(((9.0 * num(b_111298)) * num(dt_111289)))); }); set(self, NM(1144), t268674, SITE(175917)); t268674; });
(void)({ const Value t268677 = ({ Value t268676 = ({ const Value t268675 = get(self, NM(4175), SITE(175918)); truthy(t268675) ? t268675 : Value(0.0); }); add(t268676, Value(((7.0 + (15.0 * num(b_111298))) * num(dt_111289)))); }); set(self, NM(4175), t268677, SITE(175919)); t268677; });
}
Value push_111292 = ({ const Value t268678[] = {Value((Jmax(0.0, num(({ const Value t268679 = get(t_111288, NM(2), SITE(175920)); truthy(t268679) ? t268679 : Value(0.0); }))) / 0.5))}; call(G.clamp28_5428, undefined, t268678, uint32_t(1)); });
(void)({ const Value t268680 = self; const Value t268682 = get(t268680, NM(834), SITE(175921)); const Value t268683 = add(t268682, Value(({ double t268684 = (num(push_111292) - num(get(self, NM(834), SITE(175922)))); (t268684 * Jmin(1.0, (num(dt_111289) * 6.0))); }))); set(t268680, NM(834), t268683, SITE(175923)); t268683; });
(void)({ const Value t268685 = self; const Value t268687 = get(t268685, NM(470), SITE(175924)); const Value t268688 = add(t268687, Value(({ double t268693 = ({ Value t268692 = ({ const Value t268689[] = {Value((({ Value t268691 = ({ const Value t268690 = get(t_111288, NM(2003), SITE(175925)); truthy(t268690) ? t268690 : Value(0.0); }); (num(t268691) * (less(get(self, NM(1119), SITE(175926)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp28_5428, undefined, t268689, uint32_t(1)); }); (num(t268692) - num(get(self, NM(470), SITE(175927)))); }); (t268693 * Jmin(1.0, (num(dt_111289) / (less(get(t_111288, NM(2003), SITE(175928)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t268685, NM(470), t268688, SITE(175929)); t268688; });
Value want_111293 = (equal(get(get(self, NM(2217), SITE(175931)), NM(83), SITE(175932)), TX(529)) ? Value(0.0) : ({ const Value t268694[] = {Value((num(({ const Value t268695 = get(t_111288, NM(2), SITE(175930)); truthy(t268695) ? t268695 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp28_5428, undefined, t268694, uint32_t(3)); })); double n3_111294 = Jmax(1.0, std::ceil((num(dt_111289) / 0.004))); double e_111295 = (num(dt_111289) / n3_111294);
{ double i_111299 = 0.0;
for (; (i_111299 < n3_111294); (i_111299 = (i_111299 + 1.0))) {
{
(void)({ const Value t268697 = self; const Value t268699 = get(t268697, NM(803), SITE(175933)); const Value t268700 = add(t268699, Value((({ double t268701 = ((num(want_111293) - num(get(self, NM(81), SITE(175934)))) * 380.0); (t268701 - (num(get(self, NM(803), SITE(175935))) * 11.0)); }) * e_111295))); set(t268697, NM(803), t268700, SITE(175936)); t268700; });
(void)({ const Value t268702 = self; const Value t268704 = get(t268702, NM(81), SITE(175937)); const Value t268705 = add(t268704, Value((num(get(self, NM(803), SITE(175938))) * e_111295))); set(t268702, NM(81), t268705, SITE(175939)); t268705; });
}
} }
(void)({ const Value t268706 = v_111290; set(get(self, NM(2217), SITE(175940)), NM(3785), t268706, SITE(175941)); t268706; });
(void)({ Value t268708 = get(self, NM(2217), SITE(175943)); ({ const bool t268707 = less(get(self, NM(1119), SITE(175942)), Value(0.5), 1); set(t268708, NM(1576), Value(t268707), SITE(175944)); t268707; }); });
(void)({ Value t268710 = get(self, NM(2217), SITE(175946)); ({ const double t268709 = (num(get(self, NM(732), SITE(175945))) * 6.5); set(t268710, NM(3808), Value(t268709), SITE(175947)); t268709; }); });
(void)({ const Value t268711 = get(self, NM(2217), SITE(175948)); ({ const Value t268712[] = {({ Obj* t268713 = object(7); copyInto(t268713, t_111288); t268713->put(NM(1992), Value(0.0)); t268713->put(NM(1527), Value(0.0)); t268713->put(NM(2788), Value((spin_111291 * 3.6))); t268713->put(NM(127), ({ const Value t268714[] = {Value((num(({ const Value t268715 = get(t_111288, NM(2), SITE(175949)); truthy(t268715) ? t268715 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp28_5428, undefined, t268714, uint32_t(3)); })); t268713->put(NM(1193), Value(0.0)); t268713->put(NM(1913), Value(0.0)); Value{t268713}; }), dt_111289, ({ Value t268717 = get(({ Value t268716 = G.ART2_708; element(t268716, get(self, NM(532), SITE(175950))); }), NM(166), SITE(175951)); add(t268717, get(self, NM(81), SITE(175952))); })}; invoke(t268711, NM(655), SITE(175953), t268712, uint32_t(3)); }); });
bool full_111296 = (((less(({ const Value t268719 = ({ const Value t268718 = get(t_111288, NM(820), SITE(175954)); !t268718.none() ? t268718 : get(t_111288, NM(2876), SITE(175955)); }); !t268719.none() ? t268719 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2217), SITE(175956)), NM(83), SITE(175957)), TX(529)) || (less(get(t_111288, NM(38), SITE(175958)), Value(0.0), 1) && (spin_111291 < 4.0)))) && !less(get(t_111288, NM(2607), SITE(175959)), Value(0.0), 1)) && less(get(t_111288, NM(2543), SITE(175960)), Value(0.0), 1));
if (full_111296) {
{
if (!truthy(get(self, NM(280), SITE(175961)))) {
{
if (less(lengthOf(({ const Value t268720 = get(self, NM(2052), SITE(175962)); ({ const Value t268721[] = {Value(function(w19370, "", 1, {}, 2))}; invoke(t268720, NM(70), SITE(175963), t268721, uint32_t(1)); }); }), SITE(175964)), Value(10.0), 1)) {
(void)({ const Value t268722 = get(self, NM(2052), SITE(175965)); set(self, NM(1294), t268722, SITE(175966)); t268722; });
}
(void)({ const Value t268723 = Value(array()); set(self, NM(2052), t268723, SITE(175967)); t268723; });
}
}
(void)({ const Value t268724 = (truthy(get(self, NM(280), SITE(175969))) ? add(get(self, NM(2055), SITE(175968)), dt_111289) : Value(0.0)); set(self, NM(2055), t268724, SITE(175970)); t268724; });
double n4_111300 = Jround((num(get(t_111288, NM(0), SITE(175971))) / 100.0));
if ((less(get(t_111288, NM(2003), SITE(175972)), Value(0.0), 1) && less(get(self, NM(2055), SITE(175973)), Value(0.3), 1))) {
(void)({ Value t268727 = get(self, NM(2052), SITE(175978)); ({ const Value t268726 = (truthy(element(get(self, NM(2052), SITE(175977)), n4_111300)) ? Value(({ double t268725 = (num(element(get(self, NM(2052), SITE(175974)), n4_111300)) * 0.7); (t268725 + (num(get(t_111288, NM(2003), SITE(175975))) * 0.3)); })) : get(t_111288, NM(2003), SITE(175976))); put(t268727, Value(n4_111300), t268726); t268726; }); });
}
}
}
(void)({ const bool t268728 = full_111296; set(self, NM(280), Value(t268728), SITE(175979)); t268728; });
(void)({ const double t268730 = ((less(get(t_111288, NM(2543), SITE(175981)), Value(0.0), 1) && (full_111296 || ({ Value t268729 = get(t_111288, NM(0), SITE(175982)); less(t268729, Value((num(get(t_111288, NM(2006), SITE(175983))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(4097), SITE(175980))) - num(dt_111289)))); set(self, NM(4097), Value(t268730), SITE(175984)); t268730; });
Value m3_111297 = get(self, NM(1785), SITE(175985));
(void)({ const Value t268731 = m3_111297; const Value t268733 = get(t268731, NM(174), SITE(175986)); const double t268734 = (num(t268733) - num(dt_111289)); set(t268731, NM(174), Value(t268734), SITE(175987)); t268734; });
(void)({ const Value t268735 = self; ({ const Value t268736[] = {t_111288, dt_111289}; invoke(t268735, NM(4176), SITE(175988), t268736, uint32_t(2)); }); });
(void)({ const Value t268737 = self; ({ const Value t268738[] = {t_111288, dt_111289}; invoke(t268737, NM(4177), SITE(175989), t268738, uint32_t(2)); }); });
if (((!truthy(get(m3_111297, NM(1691), SITE(175990))) && !truthy(lengthOf(get(m3_111297, NM(780), SITE(175991)), SITE(175992)))) && less(get(m3_111297, NM(174), SITE(175993)), Value(0.0), 2))) {
{
(void)({ const Value t268741 = (truthy(get(self, NM(1082), SITE(175995))) ? TX(1264) : (less(get(self, NM(1119), SITE(175994)), Value(12.0), 1) ? ({ const Value t268739[] = {listed({TX(1212), TX(1399), TX(31), TX(4216)})}; call(G.any_5437, undefined, t268739, uint32_t(1)); }) : ({ const Value t268740[] = {listed({TX(1399), TX(31), TX(1212), TX(4216), TX(1075), TX(31), TX(1445)})}; call(G.any_5437, undefined, t268740, uint32_t(1)); }))); set(m3_111297, NM(361), t268741, SITE(175996)); t268741; });
(void)({ const double t268742 = (truthy(get(self, NM(1082), SITE(175997))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_111297, NM(174), Value(t268742), SITE(175998)); t268742; });
(void)({ const bool t268743 = false; set(self, NM(1082), Value(t268743), SITE(175999)); t268743; });
}
}
if (truthy(({ const Value t268747 = ({ const Value t268746 = ({ const bool t268744 = !full_111296; !t268744 ? Value(t268744) : lengthOf(get(self, NM(2052), SITE(176000)), SITE(176001)); }); !truthy(t268746) ? t268746 : Value(({ Value t268745 = get(t_111288, NM(0), SITE(176002)); less(t268745, Value((num(get(t_111288, NM(2006), SITE(176003))) * 0.9)), 1); })); }); !truthy(t268747) ? t268747 : Value(!truthy(get(self, NM(2251), SITE(176004)))); }))) {
{
(void)({ const bool t268749 = ({ const bool t268748 = true; set(self, NM(2251), Value(t268748), SITE(176005)); t268748; }); set(self, NM(1082), Value(t268749), SITE(176006)); t268749; });
(void)({ const double t268750 = Jmin(num(get(m3_111297, NM(174), SITE(176007))), 0.6); set(m3_111297, NM(174), Value(t268750), SITE(176008)); t268750; });
}
}
if (full_111296) {
(void)({ const bool t268751 = false; set(self, NM(2251), Value(t268751), SITE(176009)); t268751; });
}
return undefined;
}
// nm 163562
double f19400(Value kw_111524, Value r4_111525) { 
return (((num(kw_111524) * 30000.0) / M_PI) / num(r4_111525));
}
// dim14 164133
Value w19434(const Call& c) { (void)c;     Value c2_111753 = c[0]; Value f3_111754 = c[1]; 
return listed({Value((num(element(c2_111753, 0.0)) * num(f3_111754))), Value((num(element(c2_111753, 1.0)) * num(f3_111754))), Value((num(element(c2_111753, 2.0)) * num(f3_111754)))});
}
// function 166736
Value w19693(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_113032 = c.fn->held_()[0];  Value st6_113037 = c[0]; 
Value r4_113038 = self; Value H7_113039 = get(get(self, NM(3865), SITE(180258)), NM(2540), SITE(180259));
if (truthy(({ Value t273442; t273442 = ({ const Value t273444 = ({ const Value t273443 = H7_113039; if (t273443.none()) goto L273441; get(t273443, NM(219), SITE(180260)); }); if (t273444.none()) goto L273441; get(t273444, NM(1567), SITE(180261)); }); L273441: t273442; }))) {
{
if ((std::fabs(({ Value t273445 = get(st6_113037, NM(103), SITE(180262)); (num(t273445) - num(get(T6_113032, NM(103), SITE(180263)))); })) > 400.0)) {
(void)({ const bool t273446 = true; set(r4_113038, NM(4209), Value(t273446), SITE(180264)); t273446; });
}
(void)({ const Value t273447 = get(self, NM(234), SITE(180265)); ({ const Value t273448[] = {H7_113039, st6_113037}; invoke(t273447, NM(655), SITE(180266), t273448, uint32_t(2)); }); });
(void)({ const Value t273449 = r4_113038; invoke(t273449, NM(691), SITE(180267), nullptr, uint32_t(0)); });
return T6_113032;
}
}
Value was_113040 = get(({ const Value t273450 = global(NM(50), SITE(180268)); ({ const Value t273451[] = {T6_113032}; invoke(t273450, NM(463), SITE(180269), t273451, uint32_t(1)); }); }), NM(655), SITE(180270)); bool far8_113041 = (std::fabs(({ Value t273452 = get(st6_113037, NM(103), SITE(180271)); (num(t273452) - num(get(T6_113032, NM(103), SITE(180272)))); })) > 400.0);
if (far8_113041) {
(void)({ const bool t273453 = true; set(r4_113038, NM(4209), Value(t273453), SITE(180273)); t273453; });
}
(void)({ const Value t273454 = r4_113038; invoke(t273454, NM(691), SITE(180274), nullptr, uint32_t(0)); });
if (!truthy(H7_113039)) {
{
(void)({ Value t273456 = get(T6_113032, NM(1194), SITE(180275)); ({ const Value t273455 = Value(function(w19694, "", 2, {r4_113038, T6_113032}, 2)); set(t273456, NM(655), t273455, SITE(180276)); t273455; }); });
(void)({ const Value t273457 = was_113040; ({ const Value t273458[] = {T6_113032, st6_113037}; invoke(t273457, NM(467), SITE(180277), t273458, uint32_t(2)); }); });
(void)eraseName(get(T6_113032, NM(1194), SITE(180278)), NM(655));
if (!far8_113041) {
(void)({ const Value t273459 = r4_113038; invoke(t273459, NM(691), SITE(180279), nullptr, uint32_t(0)); });
}
(void)({ const bool t273460 = false; set(get(T6_113032, NM(1520), SITE(180280)), NM(3048), Value(t273460), SITE(180281)); t273460; });
return T6_113032;
}
}
(void)({ const Value t273461 = was_113040; ({ const Value t273462[] = {T6_113032, st6_113037}; invoke(t273461, NM(467), SITE(180282), t273462, uint32_t(2)); }); });
if (!truthy(get(st6_113037, NM(442), SITE(180283)))) {
(void)({ const Value t273463 = r4_113038; invoke(t273463, NM(158), SITE(180284), nullptr, uint32_t(0)); });
}
return T6_113032;
}
// anew 167790
Value w19770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t274949 = false; set(self, NM(1771), Value(t274949), SITE(181772)); t274949; });
(void)({ const Value t274950 = TX(2); set(self, NM(2603), t274950, SITE(181773)); t274950; });
(void)({ const Value t274951 = self; invoke(t274951, NM(2592), SITE(181774), nullptr, uint32_t(0)); });
return undefined;
}
// word 168225
Value w19811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113567 = c[0]; 
(void)({ const Value t275707 = get(t_113567, NM(1992), SITE(182643)); set(self, NM(4251), t275707, SITE(182644)); t275707; });
if (truthy(get(self, NM(2540), SITE(182645)))) {
return (truthy(({ Value t275711; t275711 = get(({ const Value t275712 = get(self, NM(2653), SITE(182648)); if (t275712.none()) goto L275710; get(t275712, NM(150), SITE(182649)); }), NM(610), SITE(182650)); L275710: t275711; })) ? ({ const Value t275708 = get(self, NM(2653), SITE(182646)); ({ const Value t275709[] = {G.U_21}; invoke(t275708, NM(1642), SITE(182647), t275709, uint32_t(1)); }); }) : null);
}
Value g_113568 = ({ const Value t275713 = self; ({ const Value t275714[] = {Value(function(w19812, "", 1, {}, 2))}; invoke(t275713, NM(1584), SITE(182651), t275714, uint32_t(1)); }); });
return (truthy(({ Value t275719; t275719 = ({ const Value t275720 = g_113568; if (t275720.none()) goto L275718; get(t275720, NM(177), SITE(182653)); }); L275718: t275719; })) ? g_113568 : ({ const Value t275717 = ({ const Value t275715 = self; ({ const Value t275716[] = {t_113567}; invoke(t275715, NM(4252), SITE(182652), t275716, uint32_t(1)); }); }); truthy(t275717) ? t275717 : g_113568; }));
}
// word_ 168231
Value w19813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113570 = c[0]; 
Value f3_113571 = get(self, NM(685), SITE(182657)); Value d_113572 = Value(function(w19814, "d", 1, {}, 2)); bool full_113573 = ({ Value t275726 = get(t_113570, NM(2596), SITE(182658)); less(t275726, Value((num(({ const Value t275725 = get(self, NM(3871), SITE(182659)); invoke(t275725, NM(752), SITE(182660), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_113574 = add(({ const Value t275727 = get(f3_113571, NM(1107), SITE(182661)); !t275727.none() ? t275727 : Value(0.0); }), Value(1.0));
Value self2_113576 = ({ const bool t275731 = !!truthy(({ Value t275729; t275729 = ({ const Value t275730 = get(self, NM(4243), SITE(182662)); if (t275730.none()) goto L275728; get(t275730, NM(460), SITE(182663)); }); L275728: t275729; })); !t275731 ? Value(t275731) : get(get(self, NM(1107), SITE(182664)), NM(638), SITE(182665)); }); Value quiet4_113577 = get(self, NM(203), SITE(182666));
if (truthy(({ const Value t275735 = ({ const Value t275734 = ({ const Value t275733 = ({ const Value t275732 = self2_113576; !truthy(t275732) ? t275732 : Value(!equal(get(f3_113571, NM(754), SITE(182667)), TX(55))); }); !truthy(t275733) ? t275733 : Value(!equal(get(f3_113571, NM(754), SITE(182668)), TX(490))); }); !truthy(t275734) ? t275734 : Value(!equal(get(f3_113571, NM(754), SITE(182669)), TX(1107))); }); !truthy(t275735) ? t275735 : Value((std::fabs(num(get(t_113570, NM(1992), SITE(182670)))) > 0.5)); }))) {
return (truthy(quiet4_113577) ? null : listed({(less(get(({ const Value t275736 = get(self, NM(3871), SITE(182671)); invoke(t275736, NM(4213), SITE(182672), nullptr, uint32_t(0)); }), NM(2027), SITE(182673)), Value(0.05), 1) ? TX(14711) : TX(14712)), TX(3062)}));
}
{
Value w_113586 = ({ const Value t275740 = ({ const bool t275737 = !truthy(get(self, NM(143), SITE(182674))); !t275737 ? Value(t275737) : get(self, NM(515), SITE(182675)); }); !truthy(t275740) ? t275740 : ({ const Value t275739 = get(get(({ const Value t275738[] = {get(self, NM(515), SITE(182676))}; call(G.liveOf_2691, undefined, t275738, uint32_t(1)); }), NM(843), SITE(182677)), NM(1194), SITE(182678)); invoke(t275739, NM(1642), SITE(182679), nullptr, uint32_t(0)); }); });
if (truthy(w_113586)) {
return w_113586;
}
}
{
Value w_113587 = ({ const Value t275745 = ({ const bool t275741 = !truthy(get(self, NM(143), SITE(182680))); !t275741 ? Value(t275741) : get(self, NM(515), SITE(182681)); }); !truthy(t275745) ? t275745 : ({ const Value t275743 = get(get(({ const Value t275742[] = {get(self, NM(515), SITE(182682))}; call(G.liveOf_2691, undefined, t275742, uint32_t(1)); }), NM(843), SITE(182683)), NM(1520), SITE(182684)); ({ const Value t275744[] = {d_113572, (truthy(get(self, NM(1850), SITE(182686))) ? (truthy(get(self, NM(2640), SITE(182685))) ? TX(13) : TX(9)) : TX(2))}; invoke(t275743, NM(1642), SITE(182687), t275744, uint32_t(2)); }); }); });
if (truthy(w_113587)) {
return w_113587;
}
}
bool rest5_113578 = equal(({ Value t275747; t275747 = ({ const Value t275748 = get(f3_113571, NM(756), SITE(182688)); if (t275748.none()) goto L275746; get(t275748, NM(83), SITE(182689)); }); L275746: t275747; }), TX(55)); bool low__113579 = less(get(t_113570, NM(2627), SITE(182690)), Value(30.0), 0);
if (truthy(get(self, NM(143), SITE(182691)))) {
return (equal(get(get(self, NM(143), SITE(182697)), NM(83), SITE(182698)), TX(1114)) ? listed({TX(14713), TX(2)}) : (truthy(get(get(self, NM(143), SITE(182695)), NM(1176), SITE(182696))) ? listed({glue({TX(14714), (truthy(get(({ const Value t275749 = get(self, NM(3871), SITE(182692)); invoke(t275749, NM(4213), SITE(182693), nullptr, uint32_t(0)); }), NM(1905), SITE(182694))) ? TX(775) : TX(2744))}), TX(2)}) : listed({TX(14715), TX(3062)})));
}
Value at__113580 = ({ Value t275751; t275751 = ({ const Value t275752 = get(f3_113571, NM(756), SITE(182699)); if (t275752.none()) goto L275750; get(t275752, NM(103), SITE(182700)); }); L275750: t275751; });
if ((equal(get(f3_113571, NM(754), SITE(182701)), TX(63)) && !equal(({ Value t275754; t275754 = ({ const Value t275755 = get(self, NM(4253), SITE(182702)); if (t275755.none()) goto L275753; get(t275755, NM(103), SITE(182703)); }); L275753: t275754; }), at__113580))) {
(void)({ const Value t275756 = made(SHAPE(2670), {at__113580, get(self, NM(507), SITE(182704))}); set(self, NM(4253), t275756, SITE(182705)); t275756; });
}
bool said2_113581 = (((equal(get(f3_113571, NM(754), SITE(182706)), TX(63)) && !low__113579) && !truthy(get(t_113570, NM(2712), SITE(182707)))) && (({ Value t275757 = get(self, NM(507), SITE(182708)); (num(t275757) - num(get(get(self, NM(4253), SITE(182709)), NM(174), SITE(182710)))); }) > 6.0));
if ((rest5_113578 && !equal(get(f3_113571, NM(754), SITE(182711)), TX(305)))) {
{
if (equal(get(f3_113571, NM(754), SITE(182712)), TX(55))) {
return listed({TX(14716), TX(3062)});
}
if (equal(get(f3_113571, NM(754), SITE(182713)), TX(40))) {
return ((less(get(f3_113571, NM(3973), SITE(182718)), Value((-3.0)), 0) && less(get(t_113570, NM(1992), SITE(182719)), Value(12.0), 1)) ? null : (less(get(f3_113571, NM(3973), SITE(182717)), Value(0.0), 1) ? listed({glue({TX(14717), f19815(get(f3_113571, NM(3973), SITE(182714)))}), TX(3062)}) : (less(get(f3_113571, NM(3973), SITE(182716)), Value((-3.0)), 0) ? listed({glue({TX(14718), f19815(get(f3_113571, NM(3973), SITE(182715))), TX(14719)}), TX(5299)}) : listed({TX(14720), TX(3062)}))));
}
if (equal(get(f3_113571, NM(754), SITE(182720)), TX(3025))) {
return listed({TX(14701), TX(3062)});
}
if ((equal(get(f3_113571, NM(754), SITE(182721)), TX(14400)) && less(get(t_113570, NM(1992), SITE(182722)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t275758 = get(self, NM(3871), SITE(182723)); invoke(t275758, NM(4213), SITE(182724), nullptr, uint32_t(0)); }), NM(1905), SITE(182725))) ? TX(14721) : TX(14722)), TX(2)});
}
if (truthy(({ const Value t275759 = get(get(self, NM(1107), SITE(182726)), NM(638), SITE(182727)); truthy(t275759) ? t275759 : Value(less(get(f3_113571, NM(3973), SITE(182728)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1107), SITE(182729)), NM(610), SITE(182730)))) {
return null;
}
if (((((less(get(t_113570, NM(2596), SITE(182731)), Value(0.0), 1) && !low__113579) && !truthy(({ Value t275761; t275761 = ({ const Value t275762 = get(get(self, NM(515), SITE(182732)), NM(1515), SITE(182733)); if (t275762.none()) goto L275760; ({ const Value t275763[] = {get(self, NM(1912), SITE(182734)), d_113572}; invoke(t275762, NM(1642), SITE(182735), t275763, uint32_t(2)); }); }); L275760: t275761; }))) && !said2_113581) && (equal(get(f3_113571, NM(754), SITE(182736)), TX(265)) || equal(get(f3_113571, NM(754), SITE(182737)), TX(63))))) {
return listed({glue({TX(14723), (less(get(f3_113571, NM(3973), SITE(182739)), Value(15.0), 0) ? TX(4844) : f19814(get(f3_113571, NM(3973), SITE(182738)))), TX(14724)}), TX(2)});
}
}
}
if ((rest5_113578 && !equal(get(f3_113571, NM(754), SITE(182740)), TX(305)))) {
{
if (less(get(t_113570, NM(2596), SITE(182741)), Value(0.0), 2)) {
return (less(get(t_113570, NM(1992), SITE(182742)), Value(2.0), 0) ? listed({TX(14725), TX(3031)}) : listed({TX(14726), TX(3031)}));
}
Value h4_113588 = ({ Value t275765; t275765 = ({ const Value t275766 = get(get(self, NM(515), SITE(182743)), NM(1515), SITE(182744)); if (t275766.none()) goto L275764; ({ const Value t275767[] = {get(self, NM(1912), SITE(182745)), d_113572}; invoke(t275766, NM(1642), SITE(182746), t275767, uint32_t(2)); }); }); L275764: t275765; });
if (truthy(h4_113588)) {
return h4_113588;
}
if (low__113579) {
return ({ const Value t275768 = self; ({ const Value t275769[] = {d_113572}; invoke(t275768, NM(4254), SITE(182747), t275769, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t275770 = get(get(self, NM(1107), SITE(182748)), NM(638), SITE(182749)); !truthy(t275770) ? t275770 : get(f3_113571, NM(57), SITE(182750)); }))) {
return ((less(get(get(self, NM(1107), SITE(182753)), NM(2251), SITE(182754)), Value(0.0), 1) || less(get(t_113570, NM(1992), SITE(182755)), Value(1.0), 0)) ? listed({glue({TX(14727), (({ bool t275771 = less(get(f3_113571, NM(57), SITE(182751)), Value(0.0), 1); equal(Value(t275771), get(self, NM(2640), SITE(182752))); }) ? TX(13) : TX(9))}), TX(5299)}) : null);
}
if (truthy(({ const Value t275773 = ({ const Value t275772 = get(get(self, NM(1107), SITE(182756)), NM(610), SITE(182757)); !truthy(t275772) ? t275772 : Value(!truthy(get(get(self, NM(1107), SITE(182758)), NM(638), SITE(182759)))); }); !truthy(t275773) ? t275773 : Value((equal(get(f3_113571, NM(754), SITE(182760)), TX(265)) || equal(get(f3_113571, NM(754), SITE(182761)), TX(63)))); }))) {
return null;
}
if (equal(get(f3_113571, NM(754), SITE(182762)), TX(1106))) {
return listed({TX(14728), TX(3062)});
}
if (truthy(({ const Value t275779 = ({ const bool t275774 = equal(get(f3_113571, NM(754), SITE(182763)), TX(40)); !t275774 ? Value(t275774) : get(get(self, NM(1107), SITE(182764)), NM(638), SITE(182765)); }); !truthy(t275779) ? t275779 : ({ Value t275776; t275776 = ({ const Value t275778 = get(({ const Value t275777 = get(self, NM(3871), SITE(182766)); invoke(t275777, NM(4213), SITE(182767), nullptr, uint32_t(0)); }), NM(2548), SITE(182768)); if (t275778.none()) goto L275775; get(t275778, NM(1107), SITE(182769)); }); L275775: t275776; }); }))) {
return (less(get(f3_113571, NM(3973), SITE(182773)), Value(1.5), 1) ? listed({glue({TX(14729), n3_113574, TX(3788), f19815(get(f3_113571, NM(3973), SITE(182770)))}), TX(3062)}) : (less(get(f3_113571, NM(3973), SITE(182772)), Value((-1.5)), 0) ? listed({glue({TX(14718), f19815(get(f3_113571, NM(3973), SITE(182771))), TX(14730), n3_113574}), TX(5299)}) : listed({glue({TX(14731), n3_113574}), TX(3062)})));
}
if (equal(get(f3_113571, NM(754), SITE(182774)), TX(3025))) {
return listed({TX(14732), TX(3062)});
}
if (truthy(({ const bool t275781 = equal(get(f3_113571, NM(754), SITE(182775)), TX(1107)); t275781 ? Value(t275781) : ({ const bool t275780 = equal(get(f3_113571, NM(754), SITE(182776)), TX(622)); !t275780 ? Value(t275780) : get(self, NM(4234), SITE(182777)); }); }))) {
return listed({TX(14733), TX(3062)});
}
double flown_113582 = ({ Value t275785 = ({ const Value t275782 = get(self, NM(2269), SITE(182778)); truthy(t275782) ? t275782 : Value(0.0); }); Jmin(num(t275785), ({ Value t275784 = get(t_113570, NM(2596), SITE(182779)); (num(t275784) - num(({ const Value t275783 = get(self, NM(3025), SITE(182780)); !t275783.none() ? t275783 : get(t_113570, NM(2596), SITE(182781)); }))); })); });
if (truthy(({ const bool t275787 = equal(get(f3_113571, NM(754), SITE(182782)), TX(490)); t275787 ? Value(t275787) : ({ const bool t275786 = equal(get(f3_113571, NM(754), SITE(182783)), TX(622)); !t275786 ? Value(t275786) : get(get(self, NM(1107), SITE(182784)), NM(638), SITE(182785)); }); }))) {
return ((flown_113582 < 1.0) ? listed({TX(5392), TX(3062)}) : listed({glue({({ const Value t275788 = G.U_21; ({ const Value t275789[] = {TX(5324), Value(flown_113582)}; invoke(t275788, NM(103), SITE(182786), t275789, uint32_t(2)); }); }), TX(14124)}), TX(3062)}));
}
if ((equal(get(f3_113571, NM(754), SITE(182787)), TX(14400)) && less(get(t_113570, NM(1992), SITE(182788)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t275790 = get(self, NM(3871), SITE(182789)); invoke(t275790, NM(4213), SITE(182790), nullptr, uint32_t(0)); }), NM(1905), SITE(182791))) ? TX(14721) : TX(14722)), TX(2)});
}
if (less(get(t_113570, NM(2596), SITE(182792)), Value(0.0), 2)) {
return (less(get(t_113570, NM(1992), SITE(182793)), Value(2.0), 0) ? listed({TX(14725), TX(3031)}) : listed({TX(14726), TX(3031)}));
}
{
Value h4_113589 = ({ Value t275792; t275792 = ({ const Value t275793 = get(get(self, NM(515), SITE(182794)), NM(1515), SITE(182795)); if (t275793.none()) goto L275791; ({ const Value t275794[] = {get(self, NM(1912), SITE(182796)), d_113572}; invoke(t275793, NM(1642), SITE(182797), t275794, uint32_t(2)); }); }); L275791: t275792; });
if (truthy(h4_113589)) {
return h4_113589;
}
Value l_113590 = ({ Value t275796; t275796 = ({ const Value t275797 = get(get(self, NM(515), SITE(182798)), NM(104), SITE(182799)); const Value t275798 = get(t275797, NM(4255), SITE(182800)); if (t275798.none()) goto L275795; ({ const Value t275799[] = {get(self, NM(515), SITE(182801)), get(self, NM(1912), SITE(182802))}; call(t275798, t275797, t275799, uint32_t(2)); }); }); L275795: t275796; });
if (truthy(l_113590)) {
return listed({l_113590, TX(2)});
}
}
if (full_113573) {
return null;
}
bool low9_113583 = (less(get(t_113570, NM(2627), SITE(182803)), Value(30.0), 0) || !!truthy(get(t_113570, NM(2712), SITE(182804))));
if (truthy(({ const Value t275805 = ({ const Value t275804 = ({ Value t275801; t275801 = ({ const Value t275803 = get(({ const Value t275802 = get(self, NM(3871), SITE(182805)); invoke(t275802, NM(4213), SITE(182806), nullptr, uint32_t(0)); }), NM(2548), SITE(182807)); if (t275803.none()) goto L275800; get(t275803, NM(1107), SITE(182808)); }); L275800: t275801; }); !truthy(t275804) ? t275804 : Value(!said2_113581); }); !truthy(t275805) ? t275805 : Value((equal(get(f3_113571, NM(754), SITE(182809)), TX(265)) || equal(get(f3_113571, NM(754), SITE(182810)), TX(63)))); }))) {
return listed({glue({TX(14734), (less(get(f3_113571, NM(3973), SITE(182812)), Value(15.0), 0) ? TX(4844) : f19814(get(f3_113571, NM(3973), SITE(182811)))), TX(14735), (truthy(get(self, NM(1850), SITE(182814))) ? glue({TX(14736), (truthy(get(self, NM(2640), SITE(182813))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113583 ? TX(5299) : TX(2))});
}
if (((equal(get(f3_113571, NM(754), SITE(182815)), TX(265)) || equal(get(f3_113571, NM(754), SITE(182816)), TX(40))) || equal(get(f3_113571, NM(754), SITE(182817)), TX(622)))) {
return (truthy(get(get(self, NM(1107), SITE(182823)), NM(638), SITE(182824))) ? (full_113573 ? null : listed({TX(14732), TX(3062)})) : (equal(get(f3_113571, NM(754), SITE(182822)), TX(265)) ? listed({glue({TX(14734), (less(get(f3_113571, NM(3973), SITE(182819)), Value(15.0), 0) ? TX(4844) : f19814(get(f3_113571, NM(3973), SITE(182818)))), TX(14735), (truthy(get(self, NM(1850), SITE(182821))) ? glue({TX(14736), (truthy(get(self, NM(2640), SITE(182820))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113583 ? TX(5299) : TX(2))}) : null));
}
if ((equal(get(f3_113571, NM(754), SITE(182825)), TX(63)) && !said2_113581)) {
return listed({glue({TX(14734), (less(get(f3_113571, NM(3973), SITE(182827)), Value(15.0), 0) ? TX(4844) : f19814(get(f3_113571, NM(3973), SITE(182826)))), TX(14735), (truthy(get(self, NM(1850), SITE(182829))) ? glue({TX(14736), (truthy(get(self, NM(2640), SITE(182828))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113583 ? TX(5299) : TX(2))});
}
if (low9_113583) {
return ({ const Value t275806 = self; ({ const Value t275807[] = {d_113572}; invoke(t275806, NM(4254), SITE(182830), t275807, uint32_t(1)); }); });
}
return null;
}
// function 168603
Value w19850(const Call& c) { (void)c;     Value q2_113844 = c[0]; Value i2_113845 = c[1]; 
return Value((less(i2_113845, Value(0.0), 1) && !truthy(element(q2_113844, 0.0))));
}
// how 168996
Value w19896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t277067 = ({ Value t277066 = G.FEEL2_5590; element(t277066, get(self, NM(2201), SITE(184300))); }); truthy(t277067) ? t277067 : element(G.FEEL2_5590, 0.0); });
}
// u16 169047
double f19901(double i_114006, Value b_113996) { 
return ({ double t277164 = double(int32_t(u32(num(element(b_113996, i_114006))) << (u32(8.0) & 31))); double(i32(t277164) | i32(num(element(b_113996, (i_114006 + 1.0))))); });
}
// function 170098
Value w20015(const Call& c) { (void)c;      
return undefined;
}
// constructor 170124
Value w20017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_114490 = c[0]; 
(void)({ const Value t278397 = pad3_114490; set(self, NM(980), t278397, SITE(185471)); t278397; });
(void)({ const double t278398 = 1.0; set(self, NM(449), Value(t278398), SITE(185472)); t278398; });
(void)({ const Value t278399 = Value(array()); set(self, NM(1985), t278399, SITE(185473)); t278399; });
(void)({ const double t278400 = 0.0; set(self, NM(807), Value(t278400), SITE(185474)); t278400; });
(void)({ const double t278402 = ({ const double t278401 = 0.0; set(self, NM(4), Value(t278401), SITE(185475)); t278401; }); set(self, NM(103), Value(t278402), SITE(185476)); t278402; });
(void)({ const Value t278403 = listed({Value(0.0), Value(0.0)}); set(self, NM(2334), t278403, SITE(185477)); t278403; });
(void)({ const Value t278404 = null; set(self, NM(38), t278404, SITE(185478)); t278404; });
(void)({ const double t278405 = 0.0; set(self, NM(282), Value(t278405), SITE(185479)); t278405; });
(void)({ const double t278406 = 0.0; set(self, NM(152), Value(t278406), SITE(185480)); t278406; });
return self;
}
// none 172360
Value w20241(const Call& c) { (void)c;      
return TX(15418);
}
// lines 172454
Value w20275(const Call& c) { Globals& G = *now_; (void)c;     Value x_115079 = c[0]; 
return ({ Arr* t279992 = array(10); t279992->push(listed({TX(2), TX(15527)})); spread(t279992, (truthy(({ const Value t279993[] = {x_115079}; call(G.know_5698, undefined, t279993, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2650), TX(15528), TX(15529)}), listed({TX(2), TX(15530)}), listed({TX(3160), TX(15531), TX(2580)})}))); t279992->push(listed({TX(248), TX(5256)})); t279992->push(listed({TX(2650), TX(15532), TX(14956)})); t279992->push(listed({TX(3160), TX(15533), TX(2580)})); t279992->push(listed({TX(15116), TX(15534), TX(15535)})); t279992->push(listed({TX(2650), TX(15536), TX(15537)})); t279992->push(listed({TX(2), TX(15538)})); spread(t279992, (truthy(get(get(x_115079, NM(116), SITE(187287)), NM(2230), SITE(187288))) ? listed({listed({TX(15116), TX(15539), TX(15135)}), listed({TX(2), TX(15540)})}) : Value(array()))); t279992->push(listed({TX(2650), TX(15541), TX(15542)})); Value{t279992}; });
}
// tease 172525
Value w20291(const Call& c) { (void)c;      
return TX(15598);
}
// none 172625
Value w20313(const Call& c) { (void)c;     Value x_115125 = c[0]; 
(void)({ const Value t280036 = TX(3240); set(get(get(x_115125, NM(103), SITE(187361)), NM(2212), SITE(187362)), NM(101), t280036, SITE(187363)); t280036; });
return TX(15692);
}
// shuffle 173340
Value w20421(const Call& c) { (void)c;     Value s2_115241 = c[0]; Value a2_115242 = c[1]; 
Value o_115243 = ({ Arr* t280135 = array(1); spread(t280135, a2_115242); Value{t280135}; });
{ double i_115244 = (num(lengthOf(o_115243, SITE(187555))) - 1.0);
for (; (i_115244 > 0.0); (i_115244 = (i_115244 - 1.0))) {
{
double j_115245 = std::floor(({ double t280137 = f5762(s2_115241); (t280137 * (i_115244 + 1.0)); }));
(void)({ const Value t280138 = listed({element(o_115243, j_115245), element(o_115243, i_115244)}); const Value t280139 = listOf(t280138); ({ const Value t280140 = element(t280139, 0.0); put(o_115243, Value(i_115244), t280140); t280140; }); ({ const Value t280141 = element(t280139, 1.0); put(o_115243, Value(j_115245), t280141); t280141; }); t280138; });
}
} }
return o_115243;
}
// function 173489
Value w20443(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115290 = c.fn->held_()[0];  Value f3_115291 = c[0]; 
return Value((((!equal(f3_115291, TX(3544)) && !truthy(({ const Value t280205 = ({ const Value t280204 = get(element(G.FAULTS_5771, f3_115291), NM(1165), SITE(187581)); truthy(t280204) ? t280204 : Value(array()); }); ({ const Value t280206[] = {({ const Value t280207[] = {i_115290, f3_115291}; call(G.whose_5772, undefined, t280207, uint32_t(2)); })}; invoke(t280205, NM(443), SITE(187582), t280206, uint32_t(1)); }); }))) && !truthy(({ const Value t280211 = get(element(G.FAULTS_5771, f3_115291), NM(382), SITE(187583)); !truthy(t280211) ? t280211 : Value(!truthy(({ const Value t280208 = get(element(G.FAULTS_5771, f3_115291), NM(382), SITE(187584)); ({ const Value t280209[] = {({ const Value t280210[] = {i_115290, f3_115291}; call(G.whose_5772, undefined, t280210, uint32_t(2)); })}; invoke(t280208, NM(443), SITE(187585), t280209, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5771, f3_115291), NM(1946), SITE(187586)), TX(3029)) && !truthy(get(element(G.CARS6_5749, i_115290), NM(2151), SITE(187587))))));
}
// function 173831
Value w20526(const Call& c) { (void)c;   const Value car3_115454 = c.fn->held_()[0];  Value l_115455 = c[0]; 
return Value(({ Value t280500 = ({ const Value t280499 = get(car3_115454, NM(2201), SITE(187785)); truthy(t280499) ? t280499 : Value(0.0); }); less(t280500, get(l_115455, NM(81), SITE(187786)), 3); }));
}
// function 174092
Value w20554(const Call& c) { (void)c;     Value q2_115498 = c[0]; 
return Value(!equal(get(q2_115498, NM(152), SITE(187858)), TX(769)));
}
// function 174259
Value w20587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115548 = c.fn->held_()[0];  Value c3_115550 = c[0]; 
return ({ const Value t280687 = ({ const Value t280686[] = {s2_115548, c3_115550}; call(G.fit2_5917, undefined, t280686, uint32_t(2)); }); !truthy(t280687) ? t280687 : Value((f5778(c3_115550) > 1200.0)); });
}
// fit2 174262
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115551 = c[0]; Value c2_115552 = c[1]; 
return ({ const Value t280690 = ({ const Value t280689 = ({ const Value t280688[] = {s2_115551, c2_115552}; call(G.ready6_5850, undefined, t280688, uint32_t(2)); }); !truthy(t280689) ? t280689 : Value(!truthy(get(c2_115552, NM(2161), SITE(187933)))); }); !truthy(t280690) ? t280690 : Value(!truthy(get(c2_115552, NM(2337), SITE(187934)))); });
}
// function 175013
Value w20746(const Call& c) { (void)c;     Value x_115835 = c[0]; 
return Value(!truthy(get(x_115835, NM(833), SITE(188756))));
}
// way 175174
Value w20761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115883 = c[0]; Value id_115884 = c[1]; 
(void)({ const Value t281961 = G.WAY6_6005; ({ const Value t281962[] = {s2_115883, id_115884}; invoke(t281961, NM(1138), SITE(188902), t281962, uint32_t(2)); }); });
return undefined;
}
// function 176465
Value w20900(const Call& c) { Globals& G = *now_; (void)c;     const Value t282948 = listOf(c[0]); Value k_116173 = element(t282948, 0.0); Value v_116174 = element(t282948, 1.0); 
return listed({({ const Value t282949[] = {k_116173}; call(G.cap3_5812, undefined, t282949, uint32_t(1)); }), ({ const Value t282950[] = {v_116174}; call(G.plus_5817, undefined, t282950, uint32_t(1)); })});
}
// function 176689
Value w21032(const Call& c) { (void)c;   const Value ids2_116404 = c.fn->held_()[0];  Value o_116411 = c[0]; 
return made(SHAPE(897), {(truthy(get(o_116411, NM(1072), SITE(190829))) ? TX(2) : f21030(get(o_116411, NM(91), SITE(190828)), ids2_116404)), get(o_116411, NM(91), SITE(190830)), get(o_116411, NM(1146), SITE(190831)), get(o_116411, NM(1145), SITE(190832)), get(o_116411, NM(507), SITE(190833)), get(o_116411, NM(143), SITE(190834)), get(o_116411, NM(1072), SITE(190835))});
}
// DEEP 177034
Value w21081(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_6030);
}
// function 179024
Value w21308(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117083 = c[0]; 
(void)({ const Value t285657 = p2_117083; ({ const Value t285658[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6098, Value(0.008)}; invoke(t285657, NM(117), SITE(192620), t285658, uint32_t(3)); }); });
(void)({ const Value t285659 = p2_117083; ({ const Value t285660[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6098}; invoke(t285659, NM(171), SITE(192621), t285660, uint32_t(4)); }); });
return undefined;
}
// function 179365
Value w21376(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117263 = c[0]; 
const Value t286051 = c2_117263; needObject(t286051); Value P15_117264 = get(t286051, NM(887), SITE(192947)); double x_117265 = (num(get(get(get(P15_117264, NM(81), SITE(192948)), NM(4398), SITE(192949)), NM(7), SITE(192950))) - 0.16); Value w_117266 = ({ const Value t286052[] = {TX(3160), get(P15_117264, NM(690), SITE(192951)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t286052, uint32_t(3)); });
(void)({ const Value t286055 = ({ const Value t286053 = w_117266; ({ const Value t286054[] = {Value(x_117265), Value(1.0)}; invoke(t286053, NM(1136), SITE(192952), t286054, uint32_t(2)); }); }); ({ const Value t286056[] = {Value(1.0)}; invoke(t286055, NM(169), SITE(192953), t286056, uint32_t(1)); }); });
Value t0_117267 = get(w_117266, NM(174), SITE(192954));
(void)({ const Value t286063 = ({ const Value t286061 = ({ const Value t286059 = ({ const Value t286057 = w_117266; ({ const Value t286058[] = {TX(4392), Value(3.2), made(SHAPE(1041), {made(SHAPE(1716), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t286057, NM(1140), SITE(192955), t286058, uint32_t(3)); }); }); ({ const Value t286060[] = {TX(1212), Value(1.6)}; invoke(t286059, NM(1140), SITE(192956), t286060, uint32_t(2)); }); }); ({ const Value t286062[] = {get(P15_117264, NM(690), SITE(192957)), Value(1.0)}; invoke(t286061, NM(1136), SITE(192958), t286062, uint32_t(2)); }); }); invoke(t286063, NM(101), SITE(192959), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117266, NM(174), SITE(192960)), listed({listed({add(t0_117267, Value(2.4)), TX(3160), TX(16934)})}), Value(array()), Value(function(w21377, "at", 1, {t0_117267, w_117266, P15_117264}, 2))});
}
// css 179505
Value w21444(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6160;
}
// function 179916
Value w21473(const Call& c) { Globals& G = *now_; (void)c;   const Value u_117377 = c.fn->held_()[0]; Box* n3_117376 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_117379 = c[0]; 
(void)({ const Value t286396 = get(p_117379, NM(7), SITE(193218)); invoke(t286396, NM(35), SITE(193219), nullptr, uint32_t(0)); });
(void)({ const Value t286397 = get(p_117379, NM(7), SITE(193220)); invoke(t286397, NM(119), SITE(193221), nullptr, uint32_t(0)); });
(void)({ const Value t286398 = get(p_117379, NM(7), SITE(193222)); ({ const Value t286399[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_117377)))), Value(0.6), Value(1.0)}; invoke(t286398, NM(120), SITE(193223), t286399, uint32_t(4)); }); });
(void)({ const Value t286400 = get(p_117379, NM(7), SITE(193224)); invoke(t286400, NM(121), SITE(193225), nullptr, uint32_t(0)); });
(void)({ const Value t286401 = p_117379; ({ const Value t286402[] = {TX(16963), ({ Value t286403 = listed({TX(16964), TX(4162), TX(4449)}); element(t286403, n3_117376->v); }), G.INK12_6153, Value(0.01)}; invoke(t286401, NM(473), SITE(193226), t286402, uint32_t(4)); }); });
(void)({ const Value t286404 = p_117379; ({ const Value t286405[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t286406 = listed({TX(16965), TX(4451), TX(4144)}); element(t286406, n3_117376->v); }), G.INK12_6153, Value(0.01)}; invoke(t286404, NM(171), SITE(193227), t286405, uint32_t(6)); }); });
(void)({ const Value t286407 = p_117379; ({ const Value t286408[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t286409 = listed({TX(16966), TX(16967), TX(4777)}); element(t286409, n3_117376->v); }), Value(0.05)}; invoke(t286407, NM(275), SITE(193228), t286408, uint32_t(7)); }); });
(void)({ const Value t286410 = get(p_117379, NM(7), SITE(193229)); invoke(t286410, NM(40), SITE(193230), nullptr, uint32_t(0)); });
return undefined;
}
// function 181190
Value w21651(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117801 = c.fn->held_()[0]; const bool truck3_117813 = truthy(c.fn->held_()[1]);  Value p3_117835 = c[0]; 
(void)({ const Value t287760 = p3_117835; ({ const Value t287761[] = {Value(0.0), Value(0.06), Value(0.012), TX(1902)}; invoke(t287760, NM(171), SITE(194168), t287761, uint32_t(4)); }); });
Value D11_117836 = get(get(shop2_117801, NM(780), SITE(194169)), NM(2161), SITE(194170));
if (truck3_117813) {
{
(void)({ const Value t287762 = p3_117835; ({ const Value t287763[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4133), G.INK14_6223, Value(0.01)}; invoke(t287762, NM(61), SITE(194171), t287763, uint32_t(7)); }); });
(void)({ const Value t287764 = p3_117835; ({ const Value t287765[] = {TX(17133), Value(0.0), Value((-0.07)), Value(0.045), TX(17134)}; invoke(t287764, NM(174), SITE(194172), t287765, uint32_t(5)); }); });
}
} else {
if (equal(D11_117836, TX(2748))) {
{
(void)({ const Value t287766 = p3_117835; ({ const Value t287767[] = {TX(17135), TX(17136), G.INK14_6223, Value(0.008)}; invoke(t287766, NM(473), SITE(194173), t287767, uint32_t(4)); }); });
(void)({ const Value t287768 = p3_117835; ({ const Value t287769[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1929), G.INK14_6223, Value(0.02)}; invoke(t287768, NM(61), SITE(194174), t287769, uint32_t(7)); }); });
(void)({ const Value t287770 = p3_117835; ({ const Value t287771[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1929), G.INK14_6223, Value(0.02)}; invoke(t287770, NM(61), SITE(194175), t287771, uint32_t(7)); }); });
}
} else {
if (equal(D11_117836, TX(4700))) {
{
(void)({ const Value t287772 = p3_117835; ({ const Value t287773[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1866), Value(0.014)}; invoke(t287772, NM(117), SITE(194176), t287773, uint32_t(3)); }); });
(void)({ const Value t287774 = p3_117835; ({ const Value t287775[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17137), G.INK14_6223, Value(0.012)}; invoke(t287774, NM(61), SITE(194177), t287775, uint32_t(7)); }); });
(void)({ const Value t287776 = p3_117835; ({ const Value t287777[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1939), G.INK14_6223, Value(0.004)}; invoke(t287776, NM(61), SITE(194178), t287777, uint32_t(7)); }); });
(void)({ const Value t287778 = p3_117835; ({ const Value t287779[] = {TX(17138), Value(0.0), Value((-0.238)), Value(0.045), TX(1915)}; invoke(t287778, NM(174), SITE(194179), t287779, uint32_t(5)); }); });
}
} else {
(void)({ const Value t287780[] = {p3_117835}; call(G.shadesOn_6231, undefined, t287780, uint32_t(1)); });
}
}
}
return undefined;
}
// state 181291
Value w21665(const Call& c) { (void)c;     Value shop2_117864 = c[0]; Value s2_117865 = c[1]; 
return made(SHAPE(2970), {Value(1.0)});
}
// function 181519
Value w21703(const Call& c) { (void)c;     Value m3_118009 = c[0]; 
return listed({Value((num(element(m3_118009, 1.0)) / 100.0)), Value((num(element(m3_118009, 2.0)) / 100.0))});
}
// eased 181909
Value w21759(const Call& c) { (void)c;     Value d_118132 = c[0]; 
return Value((equal(get(d_118132, NM(152), SITE(194592)), TX(769)) || equal(get(d_118132, NM(152), SITE(194593)), TX(4700))));
}
// bow3 182069
Value w21760(const Call& c) { Globals& G = *now_; (void)c;     Value p_118133 = c[0]; Value t288489 = c[1]; if (t288489.undef()) t288489 = Value(1.0); Value s2_118134 = t288489; 
for (Walk t288490(listed({Value((-1.0)), Value(1.0)})); t288490.next();) { Value d_118135 = t288490.now();
{
(void)({ const Value t288491 = p_118133; ({ const Value t288492[] = {glue({TX(1920), Value(((num(d_118135) * 0.07) * num(s2_118134))), TX(67), Value((0.09 * num(s2_118134))), TX(67), Value(((num(d_118135) * 0.13) * num(s2_118134))), TX(67), Value((0.05 * num(s2_118134))), TX(393), Value(((num(d_118135) * 0.14) * num(s2_118134))), TX(67), Value(((-0.03) * num(s2_118134))), TX(17230)}), TX(17137), G.INK14_6223, Value(0.005)}; invoke(t288491, NM(473), SITE(194594), t288492, uint32_t(4)); }); });
(void)({ const Value t288493 = p_118133; ({ const Value t288494[] = {glue({TX(1920), Value(((num(d_118135) * 0.03) * num(s2_118134))), TX(67), Value(((-0.08) * num(s2_118134))), TX(67), Value(((num(d_118135) * 0.08) * num(s2_118134))), TX(67), Value(((-0.13) * num(s2_118134))), TX(473), Value(((num(d_118135) * 0.045) * num(s2_118134))), TX(67), Value(((-0.14) * num(s2_118134))), TX(393), Value(((num(d_118135) * 0.01) * num(s2_118134))), TX(67), Value(((-0.07) * num(s2_118134))), TX(17230)}), TX(17231), G.INK14_6223, Value(0.004)}; invoke(t288493, NM(473), SITE(194595), t288494, uint32_t(4)); }); });
}
}
(void)({ const Value t288495 = p_118133; ({ const Value t288496[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_118134))), TX(17232), G.INK14_6223, Value(0.004)}; invoke(t288495, NM(171), SITE(194596), t288496, uint32_t(6)); }); });
return undefined;
}
// at 183087
Value w21816(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118280 = c.fn->held_()[0]; const double hit3_118282 = num(c.fn->held_()[1]);  Value t_118283 = c[0]; 
Value m3_118284 = ({ const Value t288721 = w_118280; ({ const Value t288722[] = {t_118283}; invoke(t288721, NM(81), SITE(194766), t288722, uint32_t(1)); }); });
if (equal(get(m3_118284, NM(361), SITE(194767)), TX(17236))) {
(void)({ const Value t288724 = made(SHAPE(161), {listed({Value((0.32 - (0.24 * num((less(t_118283, Value(hit3_118282), 0) ? Value(Jmin(1.0, ((hit3_118282 - num(t_118283)) / 0.1))) : ({ const Value t288723[] = {Value(((num(t_118283) - hit3_118282) / 0.25))}; call(G.clamp54_6305, undefined, t288723, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_118283, Value(hit3_118282), 0) ? Jmin(1.0, ((hit3_118282 - num(t_118283)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_118284, NM(887), t288724, SITE(194768)); t288724; });
}
return made(SHAPE(2952), {m3_118284, made(SHAPE(2983), {Value((less(t_118283, Value(hit3_118282), 0) ? 0.08 : 1.0)), Value((less(t_118283, Value((hit3_118282 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_118283) - hit3_118282) - 0.4)))))})});
}
// function 183102
Value w21823(const Call& c) { (void)c;   const Value x_118298 = c.fn->held_()[0];  Value p_118304 = c[0]; 
return ({ const Value t288748 = p_118304; ({ const Value t288749[] = {Value((num(x_118298) - 0.5)), Value(0.0), Value(function(w21824, "", 1, {}, 2))}; invoke(t288748, NM(638), SITE(194786), t288749, uint32_t(3)); }); });
}
// function 183268
Value w21877(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118456 = c[0]; 
return ({ const Value t289132[] = {p3_118456, Value(0.17), TX(4069)}; call(G.spanner_2461, undefined, t289132, uint32_t(3)); });
}
// gain 183526
Value w21940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t289442 = ({ double t289441 = Jpow(num(get(self, NM(677), SITE(195357))), 1.5); (t289441 * num(get(self, NM(2550), SITE(195358)))); }); (t289442 * G.LEVEL11_6321); }));
}
// function 183564
Value w21946(const Call& c) { (void)c;   const Value file2_118601 = c.fn->held_()[0];  Value r4_118605 = c[0]; 
if (!truthy(get(r4_118605, NM(1336), SITE(195428)))) {
throw Thrown{({ Value t289509 = add(file2_118601, TX(67)); add(t289509, get(r4_118605, NM(2865), SITE(195429))); })};
}
return ({ const Value t289510 = r4_118605; invoke(t289510, NM(4048), SITE(195430), nullptr, uint32_t(0)); });
}
// say 183581
Value w21950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118612 = c[0]; Value t289537 = c[1]; if (t289537.undef()) t289537 = Value(object()); const Value t289538 = t289537; needObject(t289538); Value t289539 = get(t289538, NM(647), SITE(195444)); if (t289539.undef()) t289539 = TX(3159); Value room9_118613 = t289539; Value t289540 = get(t289538, NM(881), SITE(195445)); if (t289540.undef()) t289540 = Value(1.0); Value gain2_118614 = t289540; Value t289541 = get(t289538, NM(982), SITE(195446)); if (t289541.undef()) t289541 = Value(0.0); Value pan3_118615 = t289541; Value t289542 = get(t289538, NM(1507), SITE(195447)); if (t289542.undef()) t289542 = Value(0.0); Value behind6_118616 = t289542; Value as_118617 = get(t289538, NM(2407), SITE(195448)); Value t289543 = get(t289538, NM(1079), SITE(195449)); if (t289543.undef()) t289543 = Value(0.0); Value wait_118618 = t289543; 
Value x_118619 = get(self, NM(2220), SITE(195450)); Value k_118620 = ({ const Value t289544 = self; ({ const Value t289545[] = {id_118612, as_118617}; invoke(t289544, NM(4420), SITE(195451), t289545, uint32_t(2)); }); }); Value g_118621 = ({ const Value t289546 = self; invoke(t289546, NM(881), SITE(195452), nullptr, uint32_t(0)); });
(void)({ const Value t289547 = null; set(self, NM(1771), t289547, SITE(195453)); t289547; });
if (truthy(({ const Value t289565 = ({ const Value t289553 = ({ const Value t289552 = ({ const Value t289551 = ({ const Value t289548 = x_118619; !truthy(t289548) ? t289548 : g_118621; }); !truthy(t289551) ? t289551 : Value(!truthy(({ const Value t289549 = self; ({ const Value t289550[] = {k_118620}; invoke(t289549, NM(84), SITE(195454), t289550, uint32_t(1)); }); }))); }); !truthy(t289552) ? t289552 : get(self, NM(2976), SITE(195455)); }); !truthy(t289553) ? t289553 : Value(!truthy(get(self, NM(16), SITE(195456)))); }); truthy(t289565) ? t289565 : ({ const Value t289564 = ({ const Value t289561 = ({ const Value t289558 = ({ const Value t289557 = ({ Value t289555; t289555 = element(({ const Value t289556 = get(self, NM(16), SITE(195457)); if (t289556.none()) goto L289554; get(t289556, NM(3996), SITE(195458)); }), k_118620); L289554: t289555; }); !truthy(t289557) ? t289557 : x_118619; }); !truthy(t289558) ? t289558 : g_118621; }); !truthy(t289561) ? t289561 : Value(!truthy(({ const Value t289559 = self; ({ const Value t289560[] = {k_118620}; invoke(t289559, NM(84), SITE(195459), t289560, uint32_t(1)); }); }))); }); !truthy(t289564) ? t289564 : Value(({ Value t289563 = get(self, NM(1691), SITE(195460)); less(t289563, ({ const Value t289562 = global(NM(745), SITE(195461)); invoke(t289562, NM(219), SITE(195462), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_118622 = ({ Value t289567 = ({ const Value t289566 = global(NM(745), SITE(195463)); invoke(t289566, NM(219), SITE(195464), nullptr, uint32_t(0)); }); add(t289567, Value((num(wait_118618) * 1000.0))); });
(void)({ const Value t289568 = made(SHAPE(3009), {id_118612, made(SHAPE(3010), {room9_118613, gain2_118614, pan3_118615, behind6_118616, as_118617}), at19_118622, add(at19_118622, Value(2000.0))}); set(self, NM(1771), t289568, SITE(195465)); t289568; });
Value p_118623 = ({ Value t289570; t289570 = element(element(({ const Value t289571 = get(self, NM(16), SITE(195466)); if (t289571.none()) goto L289569; get(t289571, NM(3996), SITE(195467)); }), k_118620), 5.0); L289569: t289570; });
if ((!looseEqual(p_118623, null) && !truthy(element(get(self, NM(1141), SITE(195468)), p_118623)))) {
(void)({ const Value t289572 = self; ({ const Value t289573[] = {x_118619, listed({element(get(get(self, NM(16), SITE(195469)), NM(425), SITE(195470)), p_118623)})}; invoke(t289572, NM(834), SITE(195471), t289573, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_118619) || !equal(get(x_118619, NM(754), SITE(195472)), TX(14432))) || !truthy(g_118621)) || !less(gain2_118614, Value(0.0), 1)) || !truthy(({ const Value t289574 = self; ({ const Value t289575[] = {k_118620}; invoke(t289574, NM(84), SITE(195473), t289575, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t289577 = listOf(element(get(get(self, NM(16), SITE(195474)), NM(3996), SITE(195475)), k_118620)); Value at19_118624 = element(t289577, 0.0); Value len3_118625 = element(t289577, 1.0); Value t289578 = element(t289577, 5.0); if (t289578.undef()) t289578 = Value(0.0); Value part3_118626 = t289578; Value P15_118627 = element(get(self, NM(4419), SITE(195476)), part3_118626); Value b_118628 = ({ const Value t289579 = x_118619; ({ const Value t289580[] = {get(P15_118627, NM(4419), SITE(195477)), at19_118624, len3_118625}; invoke(t289579, NM(3530), SITE(195478), t289580, uint32_t(3)); }); });
if (!truthy(b_118628)) {
return Value(0.0);
}
Value who3_118629 = ({ const Value t289581 = element(element(get(get(self, NM(16), SITE(195479)), NM(3996), SITE(195480)), k_118620), 6.0); truthy(t289581) ? t289581 : element(id_118612, 0.0); });
(void)({ const Value t289582 = self; ({ const Value t289583[] = {who3_118629}; invoke(t289582, NM(2595), SITE(195481), t289583, uint32_t(1)); }); });
Value s2_118630 = ({ const Value t289584 = x_118619; invoke(t289584, NM(4066), SITE(195482), nullptr, uint32_t(0)); }); Value v_118631 = ({ const Value t289585 = x_118619; invoke(t289585, NM(4061), SITE(195483), nullptr, uint32_t(0)); });
(void)({ const Value t289586 = b_118628; set(s2_118630, NM(1788), t289586, SITE(195484)); t289586; });
(void)({ Value t289591 = get(v_118631, NM(881), SITE(195485)); ({ const double t289590 = ({ Value t289589 = ({ const Value t289587[] = {gain2_118614, Value(0.0), Value(2.0)}; call(G.lim7_6322, undefined, t289587, uint32_t(3)); }); (num(t289589) * (1.0 - (0.35 * num(({ const Value t289588[] = {behind6_118616, Value(0.0), Value(1.0)}; call(G.lim7_6322, undefined, t289588, uint32_t(3)); }))))); }); set(t289591, NM(114), Value(t289590), SITE(195486)); t289590; }); });
Value e_118632 = s2_118630;
if (less(behind6_118616, Value(0.0), 1)) {
{
Value l_118635 = ({ const Value t289592 = x_118619; invoke(t289592, NM(4062), SITE(195487), nullptr, uint32_t(0)); });
(void)({ const Value t289593 = TX(14430); set(l_118635, NM(199), t289593, SITE(195488)); t289593; });
(void)({ Value t289596 = get(l_118635, NM(4063), SITE(195489)); ({ const double t289595 = ((7000.0 * (1.0 - num(({ const Value t289594[] = {behind6_118616, Value(0.0), Value(1.0)}; call(G.lim7_6322, undefined, t289594, uint32_t(3)); })))) + 1300.0); set(t289596, NM(114), Value(t289595), SITE(195490)); t289595; }); });
(void)({ const Value t289597 = s2_118630; ({ const Value t289598[] = {l_118635}; invoke(t289597, NM(4053), SITE(195491), t289598, uint32_t(1)); }); });
(void)(e_118632 = l_118635);
}
}
for (Walk t289599(listed({listed({TX(17276), Value(220.0), element(({ const Value t289601[] = {room9_118613}; call(G.tone2_6328, undefined, t289601, uint32_t(1)); }), 0.0)}), listed({TX(17277), Value(2600.0), element(({ const Value t289602[] = {room9_118613}; call(G.tone2_6328, undefined, t289602, uint32_t(1)); }), 1.0)})})); t289599.next();) { const Value t289600 = listOf(t289599.now()); Value type_118636 = element(t289600, 0.0); Value f3_118637 = element(t289600, 1.0); Value db5_118638 = element(t289600, 2.0);
if (truthy(get(x_118619, NM(4062), SITE(195492)))) {
{
Value l_118639 = ({ const Value t289603 = x_118619; invoke(t289603, NM(4062), SITE(195493), nullptr, uint32_t(0)); });
(void)({ const Value t289604 = type_118636; set(l_118639, NM(199), t289604, SITE(195494)); t289604; });
(void)({ const Value t289605 = f3_118637; set(get(l_118639, NM(4063), SITE(195495)), NM(114), t289605, SITE(195496)); t289605; });
if (truthy(get(l_118639, NM(881), SITE(195497)))) {
{
(void)({ const Value t289606 = db5_118638; set(get(l_118639, NM(881), SITE(195498)), NM(114), t289606, SITE(195499)); t289606; });
if (equal(type_118636, TX(17277))) {
(void)({ const Value t289607 = self; ({ const Value t289608[] = {get(l_118639, NM(881), SITE(195500)), db5_118638, add(get(x_118619, NM(4043), SITE(195501)), Value(Jmax(0.0, num(wait_118618)))), len3_118625}; invoke(t289607, NM(610), SITE(195502), t289608, uint32_t(4)); }); });
}
}
}
(void)({ const Value t289609 = e_118632; ({ const Value t289610[] = {l_118639}; invoke(t289609, NM(4053), SITE(195503), t289610, uint32_t(1)); }); });
(void)(e_118632 = l_118639);
}
}
}
(void)({ const Value t289611 = e_118632; ({ const Value t289612[] = {v_118631}; invoke(t289611, NM(4053), SITE(195504), t289612, uint32_t(1)); }); });
Value to2_118633 = ({ const Value t289613 = self; ({ const Value t289614[] = {room9_118613}; invoke(t289613, NM(647), SITE(195505), t289614, uint32_t(1)); }); });
if (truthy(get(x_118619, NM(4071), SITE(195506)))) {
{
Value p_118640 = ({ const Value t289615 = x_118619; invoke(t289615, NM(4071), SITE(195507), nullptr, uint32_t(0)); });
(void)({ Value t289618 = get(p_118640, NM(982), SITE(195508)); ({ const double t289617 = (num(({ const Value t289616[] = {pan3_118615, Value((-1.0)), Value(1.0)}; call(G.lim7_6322, undefined, t289616, uint32_t(3)); })) * 0.7); set(t289618, NM(114), Value(t289617), SITE(195509)); t289617; }); });
(void)({ const Value t289619 = v_118631; ({ const Value t289620[] = {p_118640}; invoke(t289619, NM(4053), SITE(195510), t289620, uint32_t(1)); }); });
(void)({ const Value t289621 = p_118640; ({ const Value t289622[] = {get(self, NM(845), SITE(195511))}; invoke(t289621, NM(4053), SITE(195512), t289622, uint32_t(1)); }); });
}
} else {
(void)({ const Value t289623 = v_118631; ({ const Value t289624[] = {get(self, NM(845), SITE(195513))}; invoke(t289623, NM(4053), SITE(195514), t289624, uint32_t(1)); }); });
}
(void)({ const Value t289625 = v_118631; ({ const Value t289626[] = {to2_118633}; invoke(t289625, NM(4053), SITE(195515), t289626, uint32_t(1)); }); });
Value q2_118634 = made(SHAPE(3011), {s2_118630, v_118631});
(void)({ const Value t289627 = get(self, NM(220), SITE(195516)); ({ const Value t289628[] = {who3_118629, q2_118634}; invoke(t289627, NM(76), SITE(195517), t289628, uint32_t(2)); }); });
(void)({ const Value t289629 = Value(function(w21951, "", 0, {who3_118629, q2_118634, v_118631, self}, 2)); set(s2_118630, NM(4073), t289629, SITE(195518)); t289629; });
(void)({ const Value t289630 = s2_118630; ({ const Value t289631[] = {(less(wait_118618, Value(0.0), 1) ? add(get(x_118619, NM(4043), SITE(195519)), wait_118618) : Value(0.0))}; invoke(t289630, NM(1148), SITE(195520), t289631, uint32_t(1)); }); });
return len3_118625;
}
 catch (Thrown& t289576) { (void)t289576; Value e_118641 = t289576.v;
(void)({ const Value t289632 = global(NM(2510), SITE(195521)); ({ const Value t289633[] = {TX(14549), id_118612, e_118641}; invoke(t289632, NM(32), SITE(195522), t289633, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 183629
Value w21951(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_118629 = c.fn->held_()[0]; const Value q2_118634 = c.fn->held_()[1]; const Value v_118631 = c.fn->held_()[2];   
if (equal(({ const Value t289634 = get(self, NM(220), SITE(195523)); ({ const Value t289635[] = {who3_118629}; invoke(t289634, NM(75), SITE(195524), t289635, uint32_t(1)); }); }), q2_118634)) {
(void)({ const Value t289636 = get(self, NM(220), SITE(195525)); ({ const Value t289637[] = {who3_118629}; invoke(t289636, NM(115), SITE(195526), t289637, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t289639 = v_118631; invoke(t289639, NM(3903), SITE(195527), nullptr, uint32_t(0)); });
}
 catch (Thrown& t289638) { (void)t289638; 
} }
return undefined;
}
// constructor 183822
Value w21965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118670 = c[0]; Value t289728 = c[1]; if (t289728.undef()) t289728 = TX(17278); Value folder_118671 = t289728; 
(void)({ const Value t289729 = station5_118670; set(self, NM(268), t289729, SITE(195610)); t289729; });
(void)({ const Value t289730 = folder_118671; set(self, NM(4421), t289730, SITE(195611)); t289730; });
(void)({ const Value t289731 = null; set(self, NM(4422), t289731, SITE(195612)); t289731; });
(void)({ const Value t289732 = construct(global(NM(653), SITE(195613)), nullptr, uint32_t(0)); set(self, NM(4423), t289732, SITE(195614)); t289732; });
(void)({ const Value t289733 = construct(global(NM(306), SITE(195615)), nullptr, uint32_t(0)); set(self, NM(1482), t289733, SITE(195616)); t289733; });
(void)({ const Value t289734 = Value(object()); set(self, NM(1576), t289734, SITE(195617)); t289734; });
(void)({ const Value t289735 = TX(3159); set(self, NM(647), t289735, SITE(195618)); t289735; });
(void)({ const Value t289736 = Value(object()); set(self, NM(1294), t289736, SITE(195619)); t289736; });
(void)({ const Value t289737 = construct(global(NM(306), SITE(195620)), nullptr, uint32_t(0)); set(self, NM(280), t289737, SITE(195621)); t289737; });
(void)({ const Value t289738 = Value(array()); set(self, NM(2283), t289738, SITE(195622)); t289738; });
(void)({ const double t289739 = 0.0; set(self, NM(1143), Value(t289739), SITE(195623)); t289739; });
(void)({ const double t289740 = 0.0; set(self, NM(1691), Value(t289740), SITE(195624)); t289740; });
(void)({ const Value t289741 = get(global(NM(14), SITE(195625)), NM(1392), SITE(195626)); set(self, NM(1391), t289741, SITE(195627)); t289741; });
(void)({ Value t289743; t289743 = ({ const Value t289744 = get(global(NM(421), SITE(195628)), NM(5), SITE(195629)); if (t289744.none()) goto L289742; const Value t289745 = get(t289744, NM(2572), SITE(195630)); if (t289745.none()) goto L289742; ({ const Value t289746[] = {TX(6806), Value(function(w21966, "", 0, {self}, 2))}; call(t289745, t289744, t289746, uint32_t(2)); }); }); L289742: t289743; });
return self;
}
// begin 183979
Value w21995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118761 = c[0]; Value v_118762 = c[1]; 
Value lag_118763 = ({ const Value t289988 = ({ const Value t289987 = get(c2_118761, NM(4426), SITE(195822)); truthy(t289987) ? t289987 : get(c2_118761, NM(4427), SITE(195823)); }); truthy(t289988) ? t289988 : Value(0.0); }); double w_118764 = (({ Value t289990 = ({ const Value t289989 = v_118762; invoke(t289989, NM(2988), SITE(195824), nullptr, uint32_t(0)); }); (num(t289990) - num(get(get(v_118762, NM(780), SITE(195825)), NM(140), SITE(195826)))); }) - num(lag_118763)); Value g_118765 = ({ const Value t289991 = c2_118761; invoke(t289991, NM(4061), SITE(195827), nullptr, uint32_t(0)); }); Value p_118766 = ({ Value t289993; t289993 = ({ const Value t289994 = c2_118761; const Value t289995 = get(t289994, NM(4071), SITE(195828)); if (t289995.none()) goto L289992; call(t289995, t289994, nullptr, uint32_t(0)); }); L289992: t289993; }); Value s2_118767 = ({ const Value t289996 = c2_118761; invoke(t289996, NM(4066), SITE(195829), nullptr, uint32_t(0)); }); double from4_118768 = Jmax(0.0, (-w_118764)); Value a2_118769 = add(get(c2_118761, NM(4043), SITE(195830)), Value(Jmax(0.0, w_118764)));
(void)({ const Value t289999 = ({ const Value t289997 = get(self, NM(4423), SITE(195831)); ({ const Value t289998[] = {get(v_118762, NM(126), SITE(195832))}; invoke(t289997, NM(75), SITE(195833), t289998, uint32_t(1)); }); }); set(s2_118767, NM(1788), t289999, SITE(195834)); t289999; });
if (truthy(get(get(v_118762, NM(780), SITE(195835)), NM(1153), SITE(195836)))) {
{
(void)({ const bool t290000 = true; set(s2_118767, NM(1153), Value(t290000), SITE(195837)); t290000; });
(void)({ const Value t290001 = get(get(v_118762, NM(780), SITE(195840)), NM(1153), SITE(195841)); const Value t290002 = listOf(t290001); ({ const Value t290003 = element(t290002, 0.0); set(s2_118767, NM(4075), t290003, SITE(195838)); t290003; }); ({ const Value t290004 = element(t290002, 1.0); set(s2_118767, NM(4076), t290004, SITE(195839)); t290004; }); t290001; });
}
}
if ((!truthy(get(get(v_118762, NM(780), SITE(195842)), NM(1153), SITE(195843))) && less(Value(from4_118768), get(get(v_118762, NM(780), SITE(195844)), NM(103), SITE(195845)), 3))) {
{
(void)({ const bool t290005 = true; set(v_118762, NM(1144), Value(t290005), SITE(195846)); t290005; });
(void)({ const Value t290006 = null; set(v_118762, NM(1071), t290006, SITE(195847)); t290006; });
return undefined;
}
}
Value mid6_118770 = ({ const bool t290007 = (from4_118768 > 0.02); t290007 ? Value(t290007) : get(get(v_118762, NM(780), SITE(195848)), NM(1153), SITE(195849)); });
(void)({ const Value t290008 = get(g_118765, NM(881), SITE(195850)); ({ const Value t290009[] = {(truthy(mid6_118770) ? Value(0.0) : get(v_118762, NM(714), SITE(195851))), a2_118769}; invoke(t290008, NM(4068), SITE(195852), t290009, uint32_t(2)); }); });
if (truthy(mid6_118770)) {
(void)({ const Value t290010 = get(g_118765, NM(881), SITE(195853)); ({ const Value t290011[] = {get(v_118762, NM(714), SITE(195854)), add(a2_118769, Value(0.03))}; invoke(t290010, NM(4069), SITE(195855), t290011, uint32_t(2)); }); });
}
if (truthy(get(get(v_118762, NM(171), SITE(195856)), NM(1507), SITE(195857)))) {
{
Value f3_118772 = ({ const Value t290012 = c2_118761; invoke(t290012, NM(4062), SITE(195858), nullptr, uint32_t(0)); });
(void)({ const Value t290013 = TX(14430); set(f3_118772, NM(199), t290013, SITE(195859)); t290013; });
(void)({ Value t290015 = get(f3_118772, NM(4063), SITE(195862)); ({ const double t290014 = ((5200.0 * (1.0 - num(get(get(v_118762, NM(171), SITE(195860)), NM(1507), SITE(195861))))) + 700.0); set(t290015, NM(114), Value(t290014), SITE(195863)); t290014; }); });
(void)({ const double t290016 = 0.5; set(get(f3_118772, NM(1262), SITE(195864)), NM(114), Value(t290016), SITE(195865)); t290016; });
(void)({ const Value t290017 = s2_118767; ({ const Value t290018[] = {f3_118772}; invoke(t290017, NM(4053), SITE(195866), t290018, uint32_t(1)); }); });
(void)({ const Value t290019 = f3_118772; ({ const Value t290020[] = {g_118765}; invoke(t290019, NM(4053), SITE(195867), t290020, uint32_t(1)); }); });
}
} else {
(void)({ const Value t290021 = s2_118767; ({ const Value t290022[] = {g_118765}; invoke(t290021, NM(4053), SITE(195868), t290022, uint32_t(1)); }); });
}
Value to2_118771 = ({ const Value t290023 = self; ({ const Value t290024[] = {c2_118761}; invoke(t290023, NM(143), SITE(195869), t290024, uint32_t(1)); }); });
if (truthy(p_118766)) {
{
(void)({ Value t290026 = get(p_118766, NM(982), SITE(195871)); ({ const Value t290025 = get(v_118762, NM(81), SITE(195870)); set(t290026, NM(114), t290025, SITE(195872)); t290025; }); });
(void)({ const Value t290027 = g_118765; ({ const Value t290028[] = {p_118766}; invoke(t290027, NM(4053), SITE(195873), t290028, uint32_t(1)); }); });
}
}
(void)({ const Value t290030 = ({ const Value t290029 = p_118766; truthy(t290029) ? t290029 : g_118765; }); ({ const Value t290031[] = {get(to2_118771, NM(575), SITE(195874))}; invoke(t290030, NM(4053), SITE(195875), t290031, uint32_t(1)); }); });
if (truthy(get(to2_118771, NM(729), SITE(195876)))) {
(void)({ const Value t290032 = g_118765; ({ const Value t290033[] = {get(to2_118771, NM(729), SITE(195877))}; invoke(t290032, NM(4053), SITE(195878), t290033, uint32_t(1)); }); });
}
(void)({ const Value t290034 = Value(function(w21996, "", 0, {v_118762, s2_118767, g_118765, p_118766}, 2)); set(s2_118767, NM(4073), t290034, SITE(195879)); t290034; });
(void)({ const Value t290035 = s2_118767; ({ const Value t290036[] = {a2_118769, Value(from4_118768)}; invoke(t290035, NM(1148), SITE(195880), t290036, uint32_t(2)); }); });
(void)({ const Value t290037 = global(NM(50), SITE(195881)); ({ const Value t290038[] = {v_118762, made(SHAPE(3015), {s2_118767, g_118765, a2_118769, Value(from4_118768), c2_118761})}; invoke(t290037, NM(55), SITE(195882), t290038, uint32_t(2)); }); });
return undefined;
}
// silence 184113
Value w22003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t290146(({ Arr* t290147 = array(1); spread(t290147, get(self, NM(1482), SITE(196013))); Value{t290147}; })); t290146.next();) { Value v_118790 = t290146.now();
(void)({ const Value t290148 = self; ({ const Value t290149[] = {v_118790, Value(0.05)}; invoke(t290148, NM(1131), SITE(196014), t290149, uint32_t(2)); }); });
}
(void)({ const Value t290150 = Value(object()); set(self, NM(1576), t290150, SITE(196015)); t290150; });
return undefined;
}
// view 184364
Value w22039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118876 = get(self, NM(563), SITE(196465));
return (equal(Value(kindOf(get(r4_118876, NM(545), SITE(196469)))), TX(505)) ? ({ const Value t290585 = r4_118876; ({ const Value t290586[] = {get(r4_118876, NM(125), SITE(196466))}; invoke(t290585, NM(545), SITE(196467), t290586, uint32_t(1)); }); }) : get(r4_118876, NM(545), SITE(196468)));
}
// function 184447
Value w22059(const Call& c) { (void)c;      
return Value(0.02);
}
// rooms 184847
Value w22136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_119164 = ({ const Value t291569 = get(self, NM(1193), SITE(197442)); truthy(t291569) ? t291569 : get(self, NM(647), SITE(197443)); });
return glue({TX(17327), ({ const Value t291574 = ({ const Value t291572 = ({ const Value t291570 = global(NM(50), SITE(197444)); ({ const Value t291571[] = {G.ROOM17_6353}; invoke(t291570, NM(112), SITE(197445), t291571, uint32_t(1)); }); }); ({ const Value t291573[] = {Value(function(w22137, "", 1, {now4_119164, self}, 2))}; invoke(t291572, NM(16), SITE(197446), t291573, uint32_t(1)); }); }); ({ const Value t291575[] = {TX(2)}; invoke(t291574, NM(17), SITE(197447), t291575, uint32_t(1)); }); }), TX(2849)});
}
// function 184853
Value w22139(const Call& c) { (void)c;   const Value next3_119168 = c.fn->held_()[0];  Value c3_119179 = c[0]; 
return Value((!truthy(get(c3_119179, NM(2182), SITE(197486))) && !truthy(({ const Value t291613 = get(next3_119168, NM(1516), SITE(197487)); ({ const Value t291614[] = {Value(function(w22140, "", 1, {c3_119179}, 2))}; invoke(t291613, NM(73), SITE(197488), t291614, uint32_t(1)); }); }))));
}
// label 184907
Value w22155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_119218 = !!truthy(get(get(self, NM(606), SITE(197572)), NM(563), SITE(197573)));
(void)({ const Value t291717 = get(get(self, NM(488), SITE(197574)), NM(18), SITE(197575)); ({ const Value t291718[] = {TX(17334), Value(!!run9_119218)}; invoke(t291717, NM(19), SITE(197576), t291718, uint32_t(2)); }); });
(void)({ const Value t291719 = get(self, NM(4446), SITE(197577)); ({ const Value t291720[] = {TX(64), (run9_119218 ? TX(17335) : glue({({ const Value t291722 = ({ Value t291721 = G.ROOM17_6353; element(t291721, get(get(self, NM(606), SITE(197578)), NM(647), SITE(197579))); }); truthy(t291722) ? t291722 : TX(17336); }), TX(17337)}))}; invoke(t291719, NM(106), SITE(197580), t291720, uint32_t(2)); }); });
return undefined;
}
// round 185250
Value w22205(const Call& c) { Globals& G = *now_; (void)c;     Value d_119349 = c[0]; 
return made(SHAPE(2971), {TX(17367), listed({({ const Value t291960[] = {d_119349, Value(function(w22206, "", 1, {d_119349}, 2))}; call(G.scene2_6381, undefined, t291960, uint32_t(2)); })})});
}
// lit8 186061
double f22321(double a2_119747, Value y_119748) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_119747 - 0.7), 2.0) / 14.0) + (Jpow((num(y_119748) - 1.4), 2.0) / 7.0))))));
}
// wheel6 186231
Value f22355(Value a2_119884, Value two11_119885, Value p_119878, Value roll6_119881) { Globals& G = *now_; 
(void)({ const Value t293267 = p_119878; ({ const Value t293268[] = {a2_119884, get(G.TRUCK2_6468, NM(61), SITE(198602)), get(G.TRUCK2_6468, NM(61), SITE(198603)), TX(17552)}; invoke(t293267, NM(171), SITE(198604), t293268, uint32_t(4)); }); });
(void)({ const Value t293269 = p_119878; ({ const Value t293270[] = {a2_119884, get(G.TRUCK2_6468, NM(61), SITE(198605)), Value(0.26), TX(17553)}; invoke(t293269, NM(171), SITE(198606), t293270, uint32_t(4)); }); });
(void)({ const Value t293271 = p_119878; ({ const Value t293272[] = {a2_119884, get(G.TRUCK2_6468, NM(61), SITE(198607)), Value((truthy(two11_119885) ? 0.17 : 0.21)), (truthy(two11_119885) ? TX(5883) : TX(4783))}; invoke(t293271, NM(171), SITE(198608), t293272, uint32_t(4)); }); });
(void)({ const Value t293273 = p_119878; ({ const Value t293274[] = {a2_119884, get(G.TRUCK2_6468, NM(61), SITE(198609)), Value(0.06), TX(1842)}; invoke(t293273, NM(171), SITE(198610), t293274, uint32_t(4)); }); });
{ double i_119886 = 0.0;
for (; (i_119886 < 6.0); (i_119886 = (i_119886 + 1.0))) {
{
double e_119887 = (({ double t293276 = (i_119886 / 6.0); (t293276 * num(G.TAU83_6419)); }) - num(roll6_119881));
(void)({ const Value t293277 = p_119878; ({ const Value t293278[] = {add(a2_119884, Value((std::cos(e_119887) * 0.215))), add(get(G.TRUCK2_6468, NM(61), SITE(198611)), Value((std::sin(e_119887) * 0.215))), Value(0.018), TX(17440), Value(0.0)}; invoke(t293277, NM(171), SITE(198612), t293278, uint32_t(5)); }); });
}
} }
return undefined;
}
// calendar 187105
Value w22440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294494 = self; needObject(t294494); Value x_120292 = get(t294494, NM(7), SITE(199735)); Value L5_120293 = get(t294494, NM(207), SITE(199736)); Value T6_120294 = get(t294494, NM(807), SITE(199737)); Value c2_120295 = get(L5_120293, NM(438), SITE(199738)); Value k_120296 = get(c2_120295, NM(4), SITE(199739)); Value p_120297 = ({ const Value t294495[] = {x_120292, k_120296}; construct(G.Pen5_6474, t294495, uint32_t(2)); }); Value on14_120298 = (equal(get(self, NM(220), SITE(199741)), TX(3345)) ? get(self, NM(174), SITE(199740)) : Value((-1.0))); double z_120299 = (num(k_120296) * num(get(get(self, NM(1464), SITE(199742)), NM(103), SITE(199743))));
(void)({ const Value t294496 = p_120297; ({ const Value t294497[] = {add(get(c2_120295, NM(7), SITE(199744)), Value(2.0)), add(get(c2_120295, NM(8), SITE(199745)), Value(4.0)), Value(function(w22441, "", 1, {}, 2))}; invoke(t294496, NM(81), SITE(199746), t294497, uint32_t(3)); }); });
(void)({ const Value t294498 = p_120297; ({ const Value t294499[] = {get(c2_120295, NM(7), SITE(199747)), get(c2_120295, NM(8), SITE(199748)), Value(function(w22442, "", 1, {Value(z_120299), on14_120298, T6_120294, self}, 2))}; invoke(t294498, NM(81), SITE(199749), t294499, uint32_t(3)); }); });
return undefined;
}
// function 187281
Value w22473(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_120436 = c[0]; 
return ({ const Value t294827 = self; ({ const Value t294828[] = {p3_120436, Value(true)}; invoke(t294827, NM(717), SITE(199936), t294828, uint32_t(2)); }); });
}
// slips 187730
Value w22537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120637 = c[0]; 
Value l_120638 = (truthy(lengthOf(get(get(self, NM(887), SITE(200340)), NM(2222), SITE(200341)), SITE(200342))) ? get(get(self, NM(887), SITE(200334)), NM(2222), SITE(200335)) : (truthy(get(get(self, NM(473), SITE(200338)), NM(4245), SITE(200339))) ? listed({listed({Value((-9.0)), TX(17757), Value((-num(get(get(self, NM(473), SITE(200336)), NM(4245), SITE(200337)))))})}) : Value(array()))); Value n3_120639 = lengthOf(l_120638, SITE(200343)); double gap3_120640 = Jmin(0.185, ((G.WIDE16_6508 - 0.03) / Jmax(1.0, num(n3_120639)))); Value size2_120641 = ({ const Value t295345[] = {Value(({ double t295347 = (14.0 * Jmin(2.0, num(({ const Value t295346 = get(self, NM(2825), SITE(200344)); truthy(t295346) ? t295346 : Value(1.0); })))); (t295347 / num(get(self, NM(152), SITE(200345)))); })), Value(0.03), Value(0.042)}; call(G.clamp61_6503, undefined, t295345, uint32_t(3)); });
(void)({ const Value t295348 = l_120638; ({ const Value t295349[] = {Value(function(w22538, "", 2, {n3_120639, Value(gap3_120640), p_120637, size2_120641, self}, 2))}; invoke(t295348, NM(21), SITE(200346), t295349, uint32_t(1)); }); });
return undefined;
}
// function 187732
Value w22538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_120639 = c.fn->held_()[0]; const double gap3_120640 = num(c.fn->held_()[1]); const Value p_120637 = c.fn->held_()[2]; const Value size2_120641 = c.fn->held_()[3];  const Value t295350 = listOf(c[0]); Value at19_120642 = element(t295350, 0.0); Value what_120643 = element(t295350, 1.0); Value v_120644 = element(t295350, 2.0); Value i_120645 = c[1]; 
double u_120646 = (num(get(self, NM(174), SITE(200347))) - num(at19_120642));
if ((u_120646 <= 0.0)) {
return undefined;
}
double a2_120647 = ({ double t295352 = ({ double t295351 = (G.WIDE16_6508 / 2.0); (t295351 + ((num(i_120645) - ((num(n3_120639) - 1.0) / 2.0)) * gap3_120640)); }); (t295352 - (less(n3_120639, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_120648 = ({ Value t295356 = ({ const Value t295353 = self; ({ const Value t295354[] = {Value(a2_120647)}; invoke(t295353, NM(49), SITE(200348), t295354, uint32_t(1)); }); }); add(t295356, Value((0.14 * (1.0 - num(({ const Value t295355[] = {Value(u_120646), Value(0.0), Value(0.24)}; call(G.st5_6506, undefined, t295355, uint32_t(3)); })))))); }); double sway2_120649 = (truthy(get(self, NM(757), SITE(200349))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_120646))) * std::cos((u_120646 * 8.5))) * (truthy(Jmod(num(i_120645), 2.0)) ? 1.0 : (-1.0)))); const Value t295357 = listOf(G.SLIP_6515); Value w_120650 = element(t295357, 0.0); Value h4_120651 = element(t295357, 1.0); double lean6_120652 = ((num(({ const Value t295358[] = {Value(8.0), i_120645}; call(G.hash_268, undefined, t295358, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t295359 = p_120637; ({ const Value t295360[] = {Value((a2_120647 + 0.004)), Value((num(y_120648) - 0.004)), Value(function(w22539, "", 1, {w_120650, h4_120651}, 2)), Value((sway2_120649 + lean6_120652))}; invoke(t295359, NM(638), SITE(200350), t295360, uint32_t(4)); }); });
(void)({ const Value t295361 = p_120637; ({ const Value t295362[] = {Value(a2_120647), y_120648, Value(function(w22540, "", 1, {w_120650, h4_120651, i_120645, what_120643, size2_120641, v_120644, self}, 2)), Value((sway2_120649 + lean6_120652))}; invoke(t295361, NM(638), SITE(200351), t295362, uint32_t(4)); }); });
return undefined;
}
// function 187738
Value w22541(const Call& c) { (void)c;   const Value w_120650 = c.fn->held_()[0]; const Value h4_120651 = c.fn->held_()[1];  Value __120655 = c[0]; Value j_120656 = c[1]; 
return listed({Value(({ double t295385 = (num(w_120650) / 2.0); (t295385 - ((num(add(j_120656, Value(1.0))) * num(w_120650)) / 13.0)); })), Value(({ double t295386 = (-num(h4_120651)); (t295386 + (truthy(Jmod(num(j_120656), 2.0)) ? 0.004 : 0.0)); }))});
}
// back 188539
Value w22644(const Call& c) { (void)c;     Value p_121150 = c[0]; 
(void)({ const Value t296539 = p_121150; ({ const Value t296540[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4470)}; invoke(t296539, NM(61), SITE(200980), t296540, uint32_t(5)); }); });
return undefined;
}
// function 188807
Value w22695(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121267 = c[0]; 
(void)({ const Value t296803 = p2_121267; ({ const Value t296804[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17912), G.INK21_6549, Value(0.003)}; invoke(t296803, NM(472), SITE(201089), t296804, uint32_t(7)); }); });
(void)({ const Value t296805 = p2_121267; ({ const Value t296806[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17929), Value(0.0)}; invoke(t296805, NM(472), SITE(201090), t296806, uint32_t(6)); }); });
for (Walk t296807(listed({listed({Value((-0.03)), Value(0.01), TX(4588)}), listed({Value(0.02), Value((-0.012)), TX(17930)}), listed({Value(0.035), Value(0.02), TX(17931)})})); t296807.next();) { const Value t296808 = listOf(t296807.now()); Value a2_121268 = element(t296808, 0.0); Value b_121269 = element(t296808, 1.0); Value c2_121270 = element(t296808, 2.0);
(void)({ const Value t296809 = p2_121267; ({ const Value t296810[] = {a2_121268, b_121269, Value(0.017), c2_121270, G.INK21_6549, Value(0.002)}; invoke(t296809, NM(171), SITE(201091), t296810, uint32_t(6)); }); });
}
return undefined;
}
// room7 190064
Value w22871(const Call& c) { (void)c;     Value p_121833 = c[0]; Value w_121834 = c[1]; Value h4_121835 = c[2]; Value wall6_121836 = c[3]; Value t298219 = c[4]; if (t298219.undef()) t298219 = Value(object()); Value o_121837 = t298219; 
(void)({ const Value t298220 = p_121833; ({ const Value t298221[] = {Value((-0.1)), Value(0.0), add(w_121834, Value(0.2)), add(h4_121835, Value(0.2)), ({ const Value t298222 = p_121833; ({ const Value t298223[] = {Value(0.0), Value(0.0), Value(0.0), h4_121835, listed({Value(0.0), element(wall6_121836, 1.0)}), listed({Value(1.0), element(wall6_121836, 0.0)})}; invoke(t298222, NM(127), SITE(201743), t298223, uint32_t(6)); }); }), Value(0.0)}; invoke(t298220, NM(61), SITE(201744), t298221, uint32_t(6)); }); });
if (truthy(get(o_121837, NM(184), SITE(201745)))) {
{ double a2_121838 = 0.1;
for (; less(Value(a2_121838), w_121834, 0); (void)(a2_121838 = (a2_121838 + 0.3))) {
(void)({ const Value t298225 = p_121833; ({ const Value t298226[] = {Value(a2_121838), Value(0.0), Value(0.13), add(h4_121835, Value(0.2)), get(o_121837, NM(184), SITE(201746)), Value(0.0)}; invoke(t298225, NM(61), SITE(201747), t298226, uint32_t(6)); }); });
} }
}
(void)({ const Value t298227 = p_121833; ({ const Value t298228[] = {Value((-0.1)), Value(0.0), add(w_121834, Value(0.2)), Value(0.12), ({ const Value t298229 = get(o_121837, NM(151), SITE(201748)); truthy(t298229) ? t298229 : TX(18131); })}; invoke(t298227, NM(61), SITE(201749), t298228, uint32_t(5)); }); });
(void)({ const Value t298230 = p_121833; ({ const Value t298231[] = {Value((-0.1)), Value((-2.0)), add(w_121834, Value(0.2)), Value(2.0), ({ const Value t298232 = p_121833; ({ const Value t298233[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t298234 = get(o_121837, NM(175), SITE(201750)); truthy(t298234) ? t298234 : listed({TX(17482), TX(18135)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t298235 = get(o_121837, NM(175), SITE(201751)); truthy(t298235) ? t298235 : listed({TX(17482), TX(18135)}); }), 1.0)})}; invoke(t298232, NM(127), SITE(201752), t298233, uint32_t(6)); }); }), Value(0.0)}; invoke(t298230, NM(61), SITE(201753), t298231, uint32_t(6)); }); });
{ double i_121839 = 0.0;
for (; (i_121839 < 5.0); (i_121839 = (i_121839 + 1.0))) {
(void)({ const Value t298237 = p_121833; ({ const Value t298238[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_121839 * 0.11)))}), listed({add(w_121834, Value(0.1)), Value(((-0.08) - (i_121839 * 0.11)))})}), TX(18136), Value(0.008)}; invoke(t298237, NM(117), SITE(201754), t298238, uint32_t(3)); }); });
} }
return undefined;
}
// function 190385
Value w22928(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121975 = c[0]; 
(void)({ const Value t298684 = p2_121975; ({ const Value t298685[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4383), G.INK22_6604, Value(0.004), Value(0.001)}; invoke(t298684, NM(61), SITE(201984), t298685, uint32_t(8)); }); });
(void)({ const Value t298686 = p2_121975; ({ const Value t298687[] = {TX(18219), Value(0.1), Value(0.025), Value(0.03), TX(18146)}; invoke(t298686, NM(174), SITE(201985), t298687, uint32_t(5)); }); });
return undefined;
}
// live 191879
Value w23208(const Call& c) { Globals& G = *now_; (void)c;     Value p_122771 = c[0]; Value t_122772 = c[1]; Value q3_122773 = c[2]; 
double y_122774 = ((num(get(q3_122773, NM(552), SITE(202943))) / 2.0) - 0.14);
(void)({ const Value t300850 = p_122771; ({ const Value t300851[] = {Value(0.42), Value((y_122774 + 0.01)), Value(0.17), Value(0.03), TX(18588), Value(0.0)}; invoke(t300850, NM(472), SITE(202944), t300851, uint32_t(6)); }); });
(void)({ const Value t300852[] = {p_122771, Value(0.4), Value(y_122774), TX(4383), Value(2.2)}; call(G.MUG_6665, undefined, t300852, uint32_t(5)); });
Value u_122775 = ({ const Value t300853[] = {q3_122773, t_122772, Value(0.4), Value(0.7)}; call(G.since_6653, undefined, t300853, uint32_t(4)); });
(void)({ const Value t300854 = p_122771; ({ const Value t300855[] = {Value(0.42), Value(((y_122774 + 0.36) - (0.13 * num(u_122775)))), Value(function(w23209, "", 1, {u_122775}, 2)), Value(0.5)}; invoke(t300854, NM(638), SITE(202945), t300855, uint32_t(4)); }); });
if (less(u_122775, Value(1.0), 3)) {
{ double i_122777 = 0.0;
for (; (i_122777 < 3.0); (i_122777 = (i_122777 + 1.0))) {
(void)({ const Value t300857 = p_122771; ({ const Value t300858[] = {Value(0.4), Value((y_122774 + 0.215)), Value((0.02 + (0.02 * i_122777))), Value(0.2), Value(2.9), TX(18589), Value(0.002)}; invoke(t300857, NM(275), SITE(202946), t300858, uint32_t(7)); }); });
} }
}
for (Walk t300859(listed({Value(0.62), Value(0.67)})); t300859.next();) { Value a2_122778 = t300859.now();
(void)({ const Value t300860 = p_122771; ({ const Value t300861[] = {a2_122778, Value(y_122774), Value(0.04), Value(0.04), TX(18590), G.INK22_6604, Value(0.004), Value(0.002)}; invoke(t300860, NM(61), SITE(202947), t300861, uint32_t(8)); }); });
}
(void)({ const Value t300862[] = {p_122771, t_122772, Value(0.4), Value((y_122774 + 0.24)), Value(5.0)}; call(G.steam3_6567, undefined, t300862, uint32_t(5)); });
return undefined;
}
// live 192954
Value w23406(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123418 = c.fn->held_()[0]; const Value W9_123419 = c.fn->held_()[1]; const Value e_123421 = c.fn->held_()[2]; const double c2_123420 = num(c.fn->held_()[3]);  Value p_123423 = c[0]; Value t_123424 = c[1]; 
if (truthy(get(({ Value t302531 = G.LAND3_6725; element(t302531, get(q2_123418, NM(104), SITE(204239))); }), NM(244), SITE(204240)))) {
(void)({ const Value t302532[] = {p_123423, W9_123419, t_123424, Value(1.0)}; call(G.sitters_6734, undefined, t302532, uint32_t(4)); });
} else {
for (Walk t302533(({ Arr* t302535 = array(3); t302535->push(listed({add(e_123421, Value(0.2)), Value(0.0)})); t302535->push(listed({add(e_123421, Value(3.25)), Value(3.0)})); spread(t302535, (truthy(get(q2_123418, NM(425), SITE(204241))) ? Value(array()) : listed({listed({Value((num(W9_123419) - 0.4)), Value(4.0)})}))); Value{t302535}; })); t302533.next();) { const Value t302534 = listOf(t302533.now()); Value a2_123425 = element(t302534, 0.0); Value n3_123426 = element(t302534, 1.0);
(void)({ const Value t302536[] = {p_123423, a2_123425, n3_123426, made(SHAPE(3239), {t_123424, (truthy(Jmod(num(n3_123426), 2.0)) ? TX(1239) : TX(1431)), Value((less(a2_123425, add(e_123421, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6693 - 0.04))}; call(G.folk3_6713, undefined, t302536, uint32_t(5)); });
}
}
(void)({ const Value t302537 = p_123423; ({ const Value t302538[] = {add(e_123421, Value(1.1)), Value(0.0), Value(function(w23407, "", 1, {}, 2))}; invoke(t302537, NM(638), SITE(204242), t302538, uint32_t(3)); }); });
(void)({ const Value t302539[] = {p_123423, q2_123418, Value(c2_123420), t_123424}; call(G.mine5_6737, undefined, t302539, uint32_t(4)); });
(void)({ const Value t302540[] = {p_123423, t_123424, Value((num(e_123421) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6567, undefined, t302540, uint32_t(5)); });
(void)({ const Value t302541[] = {p_123423, add(e_123421, Value(0.55)), TX(3155), made(SHAPE(1202), {t_123424, (less(t_123424, Value(2.2), 0) ? TX(1239) : (less(t_123424, Value(3.6), 0) ? TX(1567) : TX(1239)))})}; call(G.man2_6559, undefined, t302541, uint32_t(4)); });
(void)({ const Value t302542[] = {p_123423, add(e_123421, Value(2.55)), q2_123418, made(SHAPE(3098), {t_123424, Value((-1.0)), (less(t_123424, Value(2.2), 0) ? TX(1431) : (less(t_123424, Value(3.6), 0) ? TX(1378) : TX(1431)))})}; call(G.host3_6736, undefined, t302542, uint32_t(4)); });
(void)({ const Value t302543[] = {p_123423, get(q2_123418, NM(104), SITE(204243)), add(e_123421, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6727, undefined, t302543, uint32_t(5)); });
if (truthy(get(q2_123418, NM(425), SITE(204244)))) {
(void)({ const Value t302544[] = {p_123423, Value((num(W9_123419) - 0.55)), get(q2_123418, NM(425), SITE(204245)), made(SHAPE(3098), {t_123424, Value((-1.0)), TX(1399)})}; call(G.man2_6559, undefined, t302544, uint32_t(4)); });
}
return undefined;
}
// hand7 194008
Value f23669(Value a2_123991) { 
return (equal(element(a2_123991, 0.0), TX(3011)) ? TX(3161) : (truthy(({ const Value t304536 = listed({TX(597), TX(3140)}); ({ const Value t304537[] = {element(a2_123991, 0.0)}; invoke(t304536, NM(443), SITE(206156), t304537, uint32_t(1)); }); })) ? TX(3155) : (truthy(({ const Value t304534 = listed({TX(1079), TX(4837), TX(4838)}); ({ const Value t304535[] = {element(a2_123991, 0.0)}; invoke(t304534, NM(443), SITE(206155), t304535, uint32_t(1)); }); })) ? element(a2_123991, 3.0) : (equal(element(a2_123991, 0.0), TX(2583)) ? element(a2_123991, 2.0) : null))));
}
// handUp 195322
Value w23813(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6896) {
return undefined;
}
(void)(G.pulled_6896 = false);
(void)(G.handAt_6892 = ({ const Value t305568 = global(NM(218), SITE(207163)); invoke(t305568, NM(219), SITE(207164), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t305569 = G.latch_6898; !truthy(t305569) ? t305569 : call(G.keeps2_6903, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6905, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t305570[] = {Value(false)}; call(G.hand6_6895, undefined, t305570, uint32_t(1)); });
}
return undefined;
}
// infoOf 196113
Value w23933(const Call& c) { Globals& G = *now_; (void)c;     Value k_124315 = c[0]; Value name_124316 = c[1]; 
return glue({TX(19294), k_124315, TX(19295), name_124316, TX(18956), ({ const Value t306180 = G.shown2_7021; ({ const Value t306181[] = {k_124315}; invoke(t306180, NM(84), SITE(207739), t306181, uint32_t(1)); }); }), TX(19296)});
}
// function 196227
Value w23994(const Call& c) { (void)c;     const Value t306582 = listOf(c[0]); Value k_124435 = element(t306582, 0.0); Value n3_124436 = element(t306582, 1.0); 
return listed({k_124435, n3_124436});
}
// function 196728
Value w24089(const Call& c) { (void)c;   const Value v_124538 = c.fn->held_()[0];  Value x_124559 = c[0]; 
return Value(!equal(x_124559, v_124538));
}
// function 197077
Value w24165(const Call& c) { (void)c;   const Value w_124621 = c.fn->held_()[0];  Value c2_124625 = c[0]; 
return Value(({ Value t307556 = get(c2_124625, NM(80), SITE(208913)); equal(t307556, get(w_124621, NM(1831), SITE(208914))); }));
}
// nextCourse 197262
Value w24178(const Call& c) { Globals& G = *now_; (void)c;     Value id_124640 = c[0]; 
Value i_124641 = ({ const Value t307588 = G.COURSES_5311; ({ const Value t307589[] = {Value(function(w24179, "", 1, {id_124640}, 2))}; invoke(t307588, NM(686), SITE(208953), t307589, uint32_t(1)); }); }); Value l_124642 = ({ const Value t307590 = G.COURSES_5311; ({ const Value t307591[] = {Value(function(w24180, "", 1, {i_124641}, 2))}; invoke(t307590, NM(70), SITE(208954), t307591, uint32_t(1)); }); });
return ({ const Value t307596 = element(l_124642, add(({ const Value t307592 = l_124642; ({ const Value t307593[] = {Value(function(w24181, "", 1, {id_124640}, 2))}; invoke(t307592, NM(686), SITE(208955), t307593, uint32_t(1)); }); }), Value(1.0))); truthy(t307596) ? t307596 : ({ const Value t307594 = G.COURSES_5311; ({ const Value t307595[] = {Value(function(w24182, "", 1, {i_124641}, 2))}; invoke(t307594, NM(208), SITE(208956), t307595, uint32_t(1)); }); }); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)f148, "traffic.js:685 PARTS"},
{(const void*)f188, "bones.js:24 parts3"},
{(const void*)f474, "waterface.js:31 lake"},
{(const void*)f503, "germanyview.js:120 x"},
{(const void*)f519, "germanydom.js:35 r4"},
{(const void*)w617, "bends.js:20 pair"},
{(const void*)w719, "road.js:43 function"},
{(const void*)f906, "roadcars.js:150 over6"},
{(const void*)w907, "roadcars.js:153 function"},
{(const void*)f915, "roadsolid.js:9 steer"},
{(const void*)f974, "figure.js:171 go4"},
{(const void*)w1113, "fauna.js:199 function"},
{(const void*)f1185, "roadyard.js:63 fixed"},
{(const void*)w1219, "stationroom.js:99 function"},
{(const void*)w1265, "roadstop.js:45 function"},
{(const void*)g1495, "stationlocal.js:140 function"}, {(const void*)w1495, "stationlocal.js:140 function"},
{(const void*)g1514, "stationlocal.js:154 moonhop"}, {(const void*)w1514, "stationlocal.js:154 moonhop"},
{(const void*)g1760, "stationrest.js:73 function"}, {(const void*)w1760, "stationrest.js:73 function"},
{(const void*)g1764, "stationrest.js:74 function"}, {(const void*)w1764, "stationrest.js:74 function"},
{(const void*)f1838, "stationmoon.js:11 A3"},
{(const void*)f1921, "stationway.js:33 bodies3"},
{(const void*)w1944, "africabeasts.js:87 function"},
{(const void*)f2002, "clouds.js:219 spot7"},
{(const void*)w2136, "roadpaint.js:18 function"},
{(const void*)f2219, "roadpaint.js:88 wall6"}, {(const void*)w2219, "roadpaint.js:88 wall6"},
{(const void*)f2245, "light.js:109 mean"},
{(const void*)f2284, "roadview.js:254 top3"},
{(const void*)f2305, "roadview.js:377 H7"},
{(const void*)f2500, "roadview.js:740 at19"},
{(const void*)w2505, "roadview.js:745 function"},
{(const void*)f2525, "roadview.js:779 posts3"}, {(const void*)w2525, "roadview.js:779 posts3"},
{(const void*)f2527, "roadview.js:780 draw5"}, {(const void*)w2527, "roadview.js:780 draw5"},
{(const void*)w2627, "roadview.js:220 function"},
{(const void*)w2736, "roadview.js:955 function"},
{(const void*)w2738, "roadview.js:957 function"},
{(const void*)f2742, "roadview.js:968 no"},
{(const void*)f2813, "nevadaview.js:132 fill"},
{(const void*)f2932, "nevadacanyon.js:39 edge8"},
{(const void*)f2965, "nevadacity.js:150 carpet"},
{(const void*)w3057, "stalls.js:27 function"},
{(const void*)f3108, "asiaview.js:116 out10"},
{(const void*)w3134, "asiaview.js:172 function"},
{(const void*)f3279, "asiabazaar.js:44 q2"},
{(const void*)w3396, "moonlock.js:42 function"},
{(const void*)f3397, "moonlock.js:42 stop2"},
{(const void*)w3428, "moontown.js:143 tree"},
{(const void*)f3478, "mooncity.js:95 seen4"}, {(const void*)w3478, "mooncity.js:95 seen4"},
{(const void*)f3585, "mooncity.js:199 G23"},
{(const void*)f3661, "moonlockview.js:51 live"},
{(const void*)w3810, "japantokyo.js:15 function"},
{(const void*)f3901, "japantokyo.js:192 ok2"},
{(const void*)w3905, "japantokyo.js:197 function"},
{(const void*)f3975, "japansights.js:50 lanterngate"}, {(const void*)w3975, "japansights.js:50 lanterngate"},
{(const void*)f3976, "japansights.js:51 pagodas"}, {(const void*)w3976, "japansights.js:51 pagodas"},
{(const void*)f4008, "japanplaces.js:9 r4"},
{(const void*)f4108, "bridges.js:41 stream4"},
{(const void*)w4245, "gorge.js:62 function"},
{(const void*)f4272, "stand.js:28 r4"},
{(const void*)w4276, "stand.js:29 function"},
{(const void*)f4340, "shuto.js:9 P15"},
{(const void*)w4473, "sites.js:321 function"},
{(const void*)f4560, "stop.js:55 x"},
{(const void*)w4591, "form3.js:68 function"},
{(const void*)f4593, "form3.js:68 push"},
{(const void*)f4764, "houses.js:46 island"},
{(const void*)f4774, "houses.js:56 U2"},
{(const void*)f4805, "storypeople.js:29 w"},
{(const void*)f4851, "meet.js:68 P15"},
{(const void*)w4953, "tokyo.js:35 function"},
{(const void*)f5007, "skin.js:10 at19"},
{(const void*)f5111, "solid.js:55 thin4"},
{(const void*)w5308, "gl.js:344 function"},
{(const void*)w5336, "rear.js:62 function"},
{(const void*)w5371, "crash.js:128 sheet7"},
{(const void*)w5438, "together.js:19 function"},
{(const void*)f5487, "board.js:48 W9"},
{(const void*)w5556, "builder.js:28 function"},
{(const void*)w5651, "builder.js:59 function"},
{(const void*)w5725, "careerroad.js:22 function"},
{(const void*)w5812, "career.js:365 pcar"},
{(const void*)f5901, "career.js:739 othersRun"},
{(const void*)f6019, "shopcal.js:10 under13"},
{(const void*)w6058, "shoprudy.js:35 function"},
{(const void*)w6081, "shoprudy.js:48 function"},
{(const void*)w6246, "shopdrive.js:37 function"},
{(const void*)w6286, "shophome.js:52 function"},
{(const void*)w6383, "shopshed.js:138 function"},
{(const void*)w6427, "shopshed.js:208 at"},
{(const void*)f6447, "shopshed.js:229 leaves4"}, {(const void*)w6447, "shopshed.js:229 leaves4"},
{(const void*)w6812, "careerfield.js:15 function"},
{(const void*)w6969, "draw.js:7 fix"},
{(const void*)w7086, "draw.js:257 at"},
{(const void*)w7092, "draw.js:265 function"},
{(const void*)w7100, "draw.js:279 function"},
{(const void*)f7164, "dials2.js:12 topOf2"},
{(const void*)w7227, "dials2.js:171 live"},
{(const void*)w7387, "dials.js:79 line"},
{(const void*)w7399, "dials.js:88 bowl"},
{(const void*)w7522, "dials.js:338 pos"},
{(const void*)w7539, "dials.js:379 function"},
{(const void*)w7621, "dials.js:464 live"},
{(const void*)w7687, "clocks.js:27 V"},
{(const void*)w7698, "clocks.js:47 function"},
{(const void*)w7740, "clocks.js:215 function"},
{(const void*)w7889, "leafwork.js:73 massOf"},
{(const void*)w7942, "motion.js:138 tail"},
{(const void*)f8036, "threewheel.js:13 p"},
{(const void*)w8073, "threewheel.js:65 function"},
{(const void*)w8095, "traffic.js:23 drv"},
{(const void*)w8186, "traffic.js:237 function"},
{(const void*)w8235, "traffic.js:312 back"},
{(const void*)w8262, "traffic.js:366 first"},
{(const void*)w8298, "traffic.js:435 back"},
{(const void*)w8621, "dusk.js:41 fromEnd"},
{(const void*)w8692, "carart.js:1501 apart"},
{(const void*)w8801, "bikes.js:8 num4"},
{(const void*)w8843, "bikes.js:496 rear"},
{(const void*)w8907, "street.js:463 bonnet"},
{(const void*)f8968, "icons.js:364 box11"},
{(const void*)w8980, "icons.js:498 dash"},
{(const void*)w9007, "cars3.js:8 rocker"},
{(const void*)w9054, "cars3.js:396 draw"},
{(const void*)f9055, "cars3.js:398 p"},
{(const void*)w9277, "young.js:33 door"},
{(const void*)w9332, "icons.js:66 door"},
{(const void*)w9393, "mould.js:8 function"},
{(const void*)w9394, "mould.js:11 hush"},
{(const void*)w9395, "mould.js:13 still3"},
{(const void*)w9416, "form.js:22 row"},
{(const void*)w9500, "germanyview.js:86 function"},
{(const void*)w9657, "pumproofs.js:24 florida"},
{(const void*)w9708, "germanystation.js:36 roof"},
{(const void*)w9780, "alpsview.js:44 function"},
{(const void*)w9811, "alpsview.js:83 sawmill"},
{(const void*)w9839, "alpsview.js:137 stadel"},
{(const void*)w9876, "window.js:6 kindOf3"},
{(const void*)w9912, "germanysights.js:81 bavfarm"},
{(const void*)w9994, "germanyland.js:46 silo"},
{(const void*)w10058, "germanyregions.js:7 summer"},
{(const void*)w10124, "germanylittles.js:91 carriage"},
{(const void*)w10129, "germanylittles.js:96 wheelmonument"},
{(const void*)w10198, "gallery.js:4 function"},
{(const void*)w10373, "roadlean.js:9 share"},
{(const void*)w10429, "roadcars.js:68 rvtow"},
{(const void*)w10456, "roadhorn.js:21 honk"},
{(const void*)w10464, "roadhorn.js:56 function"},
{(const void*)w10520, "roadfast.js:77 function"},
{(const void*)w10536, "roadclose.js:14 slip"},
{(const void*)w10601, "roadroom.js:23 ridden"},
{(const void*)w10696, "roadround.js:9 at"},
{(const void*)w10736, "roadcount.js:31 function"},
{(const void*)w10786, "traffic.js:111 function"},
{(const void*)w10794, "traffic.js:138 asks"},
{(const void*)w10985, "figure.js:45 drive"},
{(const void*)w11006, "figure.js:66 drum"},
{(const void*)w11018, "figure.js:78 punch"},
{(const void*)w11069, "figure.js:130 creep"},
{(const void*)w11173, "roadyard.js:86 function"},
{(const void*)w11182, "moonsuit.js:20 outfit"},
{(const void*)w11188, "stationroom.js:22 path"},
{(const void*)w11295, "roadstop.js:129 park"},
{(const void*)w11309, "roadstop.js:140 function"},
{(const void*)w11340, "restplace.js:73 lid4"},
{(const void*)w11351, "stationlocal.js:16 roofBird"},
{(const void*)w11383, "stationrest.js:28 meal"},
{(const void*)g11471, "stationplays.js:112 function"}, {(const void*)w11471, "stationplays.js:112 function"},
{(const void*)w11724, "stationlife.js:264 bike"},
{(const void*)w11789, "roadherd.js:37 herd"},
{(const void*)w11810, "shopwrecks.js:1 packed"},
{(const void*)w11847, "shopthings.js:1 gears"},
{(const void*)w11878, "cloudpaint.js:10 perlin"},
{(const void*)w12134, "weatherview.js:7 cut2"},
{(const void*)w12176, "weatherview.js:119 function"},
{(const void*)w12183, "weatherview.js:151 sky_"},
{(const void*)w12344, "shopwrecks.js:102 sack"},
{(const void*)w12360, "outside.js:11 pipesOf2"},
{(const void*)w12362, "outside.js:13 ready4"},
{(const void*)w12371, "cropforms.js:9 apple"},
{(const void*)f12372, "cropforms.js:9 r4"},
{(const void*)w12408, "roaddust.js:56 step_"},
{(const void*)w12445, "light.js:27 curve4"},
{(const void*)w12473, "light.js:195 real"},
{(const void*)w12526, "roadview.js:139 cone2"},
{(const void*)w12560, "roadview.js:188 dodges"},
{(const void*)w12612, "alpssights.js:80 function"},
{(const void*)w12644, "alpsvillage.js:16 has"},
{(const void*)w12725, "alpsland.js:70 engadin"},
{(const void*)w12729, "alpsland.js:70 function"},
{(const void*)w12731, "alpsland.js:75 heartsOf2"},
{(const void*)w12732, "alpsland.js:93 wet3"},
{(const void*)w12811, "alpslittles.js:77 eisstock"},
{(const void*)w12899, "nevadaview.js:64 trailerRibs"},
{(const void*)w12923, "nevadaview.js:204 solar"},
{(const void*)w13143, "lap.js:11 broad"},
{(const void*)w13187, "nevadasights.js:47 function"},
{(const void*)w13233, "nevadasights.js:96 function"},
{(const void*)w13383, "nevadalittles.js:113 blackbear"},
{(const void*)w13394, "nevadalittles.js:127 roadcyclists"},
{(const void*)w13486, "nevadacity.js:77 neonyard"},
{(const void*)w13580, "africaplants.js:35 mango"},
{(const void*)w13679, "africalittles.js:67 donkeycart"},
{(const void*)w13695, "africalittles.js:79 weddingtaxi"},
{(const void*)w13839, "stalls.js:23 function"},
{(const void*)f13855, "africamarket.js:12 hand7"},
{(const void*)w13893, "africamarket.js:41 oranges"},
{(const void*)w13937, "asiaview.js:33 function"},
{(const void*)w13972, "asiaview.js:65 banana"},
{(const void*)w14044, "asiaview.js:328 karaoke"},
{(const void*)w14144, "asiaplaces.js:159 function"},
{(const void*)w14223, "asiaplaces.js:245 function"},
{(const void*)w14227, "asiaplaces.js:252 dragonboat"},
{(const void*)w14238, "africaplaces.js:11 date"},
{(const void*)w14265, "africaplaces.js:132 surfers"},
{(const void*)w14293, "africaplaces.js:160 minaret"},
{(const void*)w14356, "africa.js:8 rgb8"},
{(const void*)w14385, "africa.js:55 species"},
{(const void*)w14457, "asiabazaar.js:34 function"},
{(const void*)w14507, "asia.js:17 softly"},
{(const void*)w14509, "asia.js:18 function"},
{(const void*)w14525, "asia.js:46 bank"},
{(const void*)w14576, "floridaview.js:30 baldcypress"},
{(const void*)w14612, "floridaview.js:165 function"},
{(const void*)w14688, "floridaview.js:251 tarpon"},
{(const void*)f14693, "floridaview.js:256 man4"},
{(const void*)f14724, "floridaview.js:292 S_3"},
{(const void*)w14761, "floridaplaces.js:30 dunes2"},
{(const void*)w14779, "floridaplaces.js:149 regatta"},
{(const void*)w14783, "floridaplaces.js:154 newstower"},
{(const void*)f14901, "floridaplaces.js:272 x"},
{(const void*)w14997, "florida.js:76 function"},
{(const void*)w15143, "moontown.js:46 garden"},
{(const void*)w15166, "moontown.js:67 shed"},
{(const void*)w15376, "moonstation.js:5 bright2"},
{(const void*)w15378, "moonstation.js:6 pickOf2"},
{(const void*)f15389, "moonstation.js:62 H7"}, {(const void*)w15389, "moonstation.js:62 H7"},
{(const void*)w15395, "moonstation.js:70 room"},
{(const void*)w15399, "moonstation.js:72 roof"},
{(const void*)f15400, "moonstation.js:72 mat5"}, {(const void*)w15400, "moonstation.js:72 mat5"},
{(const void*)w15418, "dreamview.js:15 hx6"},
{(const void*)f15611, "japantokyo.js:35 W9"},
{(const void*)w15624, "japantokyo.js:154 rail"},
{(const void*)w15639, "japantokyo.js:208 stretch"},
{(const void*)f15682, "japanplaces.js:25 px3"},
{(const void*)w15708, "japanplaces.js:47 bamboogrove"},
{(const void*)w15790, "japanlittles.js:51 vending"},
{(const void*)w15801, "japanlittles.js:61 schoolkids"},
{(const void*)w15811, "japanlittles.js:70 hasa"},
{(const void*)w15821, "japanlittles.js:80 function"},
{(const void*)w15847, "japanlittles.js:105 luckycat"},
{(const void*)w15869, "japanlittles.js:127 deckbox"},
{(const void*)w15997, "track.js:56 near_"},
{(const void*)w16000, "track.js:64 lay3"},
{(const void*)w16025, "stamps.js:24 function"},
{(const void*)f16046, "stamps.js:49 see3"},
{(const void*)w16065, "stamps.js:79 function"},
{(const void*)w16069, "coarse.js:9 dryOf"},
{(const void*)w16092, "earth.js:37 fanned"},
{(const void*)f16154, "roofs.js:67 g2"},
{(const void*)w16192, "rails.js:11 near"},
{(const void*)w16352, "sites.js:142 function"},
{(const void*)w16364, "sites.js:148 function"},
{(const void*)w16453, "backs.js:6 nevada"},
{(const void*)w16475, "close.js:19 function"},
{(const void*)f16738, "moon.js:207 X"},
{(const void*)w16959, "scene.js:69 lowOf"},
{(const void*)w17008, "scene.js:167 closing"},
{(const void*)w17060, "scene.js:212 function"},
{(const void*)f17095, "scene.js:237 put7"},
{(const void*)f17122, "scene.js:269 dim15"},
{(const void*)f17143, "scene.js:292 dim15"},
{(const void*)w17171, "scene.js:312 function"},
{(const void*)w17247, "scene.js:427 land2"},
{(const void*)f17422, "out.js:60 bx4"},
{(const void*)w17425, "out.js:65 function"},
{(const void*)w17569, "moonview.js:95 spot7"},
{(const void*)w17690, "hall.js:9 function"},
{(const void*)w17700, "view.js:7 function"},
{(const void*)w17723, "view.js:36 sure"},
{(const void*)w17737, "view.js:68 function"},
{(const void*)w17772, "view.js:99 function"},
{(const void*)w17857, "cab.js:66 function"},
{(const void*)w17950, "scene.js:133 crossed"},
{(const void*)w17965, "scene.js:148 pat"},
{(const void*)f18072, "scene.js:596 Y"},
{(const void*)w18091, "scene.js:620 function"},
{(const void*)w18155, "ride.js:9 constructor"},
{(const void*)w18182, "ride.js:59 free"},
{(const void*)w18349, "ground.js:22 wetShare"},
{(const void*)w18363, "together.js:9 coatOf"},
{(const void*)w18434, "pace.js:21 acrossOf"},
{(const void*)w18439, "pace.js:28 revved"},
{(const void*)w18448, "rivals.js:57 soft01"},
{(const void*)w18452, "rivals.js:60 paceOf"},
{(const void*)w18460, "rivals.js:77 step"},
{(const void*)f18528, "evening.js:57 btn"},
{(const void*)w18538, "evening.js:95 hand"},
{(const void*)w18602, "crowd.js:227 function"},
{(const void*)w18687, "surroundlife.js:37 function"},
{(const void*)w18692, "surroundlife.js:42 function"},
{(const void*)w18757, "surroundlife.js:111 function"},
{(const void*)w18788, "surroundlife.js:144 function"},
{(const void*)w18814, "surroundlife.js:171 function"},
{(const void*)w18843, "surroundlife.js:199 function"},
{(const void*)w18970, "surround.js:124 function"},
{(const void*)w19136, "station.js:85 function"},
{(const void*)w19193, "station.js:188 function"},
{(const void*)w19262, "announcer.js:39 function"},
{(const void*)w19321, "announcer.js:95 function"},
{(const void*)w19340, "announcer.js:111 duo"},
{(const void*)w19369, "stage.js:28 step"},
{(const void*)f19400, "stage.js:117 nm"},
{(const void*)w19434, "venue.js:9 dim14"},
{(const void*)w19693, "reins.js:45 function"},
{(const void*)w19770, "tour.js:73 anew"},
{(const void*)w19811, "tour.js:167 word"},
{(const void*)w19813, "tour.js:168 word_"},
{(const void*)w19850, "tour.js:260 function"},
{(const void*)w19896, "tilt.js:20 how"},
{(const void*)f19901, "jpg.js:13 u16"},
{(const void*)w20015, "pad.js:82 function"},
{(const void*)w20017, "rumble.js:7 constructor"},
{(const void*)w20241, "story.js:261 none"},
{(const void*)w20275, "story.js:313 lines"},
{(const void*)w20291, "story.js:339 tease"},
{(const void*)w20313, "story.js:372 none"},
{(const void*)w20421, "career.js:22 shuffle"},
{(const void*)w20443, "career.js:115 function"},
{(const void*)w20526, "career.js:314 function"},
{(const void*)w20554, "career.js:408 function"},
{(const void*)w20587, "career.js:484 function"},
{(const void*)w20588, "career.js:485 fit2"},
{(const void*)w20746, "career.js:615 function"},
{(const void*)w20761, "career.js:636 way"},
{(const void*)w20900, "career.js:1014 function"},
{(const void*)w21032, "careerrun.js:37 function"},
{(const void*)w21081, "shoprudy.js:1 DEEP"},
{(const void*)w21308, "shopollie.js:102 function"},
{(const void*)w21376, "shopollie.js:181 function"},
{(const void*)w21444, "shopdrive.js:1 css"},
{(const void*)w21473, "shopdrive.js:61 function"},
{(const void*)w21651, "shopshed.js:50 function"},
{(const void*)w21665, "shopshed.js:55 state"},
{(const void*)w21703, "shopshed.js:101 function"},
{(const void*)w21759, "shopshed.js:244 eased"},
{(const void*)w21760, "shopshed.js:291 bow3"},
{(const void*)w21816, "shoplife.js:22 at"},
{(const void*)w21823, "shoplife.js:23 function"},
{(const void*)w21877, "shoplife.js:38 function"},
{(const void*)w21940, "shopvoice.js:34 gain"},
{(const void*)w21946, "shopvoice.js:46 function"},
{(const void*)w21950, "shopvoice.js:54 say"},
{(const void*)w21951, "shopvoice.js:60 function"},
{(const void*)w21965, "shopsound.js:20 constructor"},
{(const void*)w21995, "shopsound.js:49 begin"},
{(const void*)w22003, "shopsound.js:67 silence"},
{(const void*)w22039, "shop.js:54 view"},
{(const void*)w22059, "shop.js:64 function"},
{(const void*)w22136, "shopview.js:31 rooms"},
{(const void*)w22139, "shopview.js:34 function"},
{(const void*)w22155, "shopview.js:50 label"},
{(const void*)w22205, "shopdeal.js:104 round"},
{(const void*)f22321, "firstplaces.js:91 lit8"},
{(const void*)f22355, "firstplaces.js:135 wheel6"},
{(const void*)w22440, "firstevening.js:147 calendar"},
{(const void*)w22473, "firstevening.js:179 function"},
{(const void*)w22537, "tin.js:95 slips"},
{(const void*)w22538, "tin.js:97 function"},
{(const void*)w22541, "tin.js:99 function"},
{(const void*)w22644, "weekcard.js:81 back"},
{(const void*)w22695, "weekcard.js:119 function"},
{(const void*)w22871, "storyart.js:47 room7"},
{(const void*)w22928, "storyart.js:94 function"},
{(const void*)w23208, "storyart.js:220 live"},
{(const void*)w23406, "roadcards.js:77 live"},
{(const void*)f23669, "careerview.js:268 hand7"},
{(const void*)w23813, "main.js:274 handUp"},
{(const void*)w23933, "main.js:384 infoOf"},
{(const void*)w23994, "main.js:430 function"},
{(const void*)w24089, "main.js:510 function"},
{(const void*)w24165, "main.js:558 function"},
{(const void*)w24178, "main.js:586 nextCourse"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
