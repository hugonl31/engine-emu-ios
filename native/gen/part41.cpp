#include "game.hpp"
// on14 9444
bool f40(Value i_8981, Value j_8982, double a2_8971, double b_8972, Value M7_8968, double W9_8969) { 
return ((less(i_8981, Value(a2_8971), 3) && less(i_8981, Value(b_8972), 0)) && equal(element(M7_8968, add(Value((num(j_8982) * W9_8969)), i_8981)), Value(1.0)));
}
// function 9648
Value w56(const Call& c) { (void)c;   const double a2_9088 = num(c.fn->held_()[0]); const double b_9089 = num(c.fn->held_()[1]);  Value o_9098 = c[0]; 
return Value((less(get(o_9098, NM(7), SITE(336)), Value(a2_9088), 2) || less(get(o_9098, NM(7), SITE(337)), Value(b_9089), 1)));
}
// function 13542
Value w124(const Call& c) { (void)c;     Value v_9469 = c[0]; 
return Value(((num(v_9469) * 0.22) + 6.0));
}
// cover 38422
bool f453(Value K2_11796, Value z_11797, Value i0_11798, Value N8_11799, Value x02_11800, Value dx_11801, Value SP_11802, Value Y_11803, Value col_11804, Value share9_11805, double al_11806) { Globals& G = *now_; if (missing(al_11806)) al_11806 = 1.0; 
const Value t6599 = K2_11796; needObject(t6599); Value c2_11807 = get(t6599, NM(186), SITE(3942)); Value css12_11808 = get(t6599, NM(479), SITE(3943)); Value q2_11809 = ({ const Value t6600 = K2_11796; ({ const Value t6601[] = {z_11797, ({ const Value t6602 = K2_11796; ({ const Value t6603[] = {({ const Value t6604 = get(K2_11796, NM(207), SITE(3944)); ({ const Value t6605[] = {col_11804}; invoke(t6604, NM(193), SITE(3945), t6605, uint32_t(1)); }); }), Value(0.8)}; invoke(t6602, NM(512), SITE(3946), t6603, uint32_t(2)); }); })}; invoke(t6600, NM(372), SITE(3947), t6601, uint32_t(2)); }); }); Value g_11810 = ({ const Value t6606 = c2_11807; ({ const Value t6607[] = {x02_11800, Value(0.0), add(x02_11800, Value(((num(N8_11799) - 1.0) * num(SP_11802)))), Value(0.0)}; invoke(t6606, NM(301), SITE(3948), t6607, uint32_t(4)); }); });
double any2_11811 = 0.0;
{ double e_11812 = 0.0;
for (; (e_11812 <= 12.0); (e_11812 = (e_11812 + 1.0))) {
{
Value v_11813 = ({ const Value t6609[] = {({ const Value t6610[] = {Value((num(add(i0_11798, Value(({ double t6611 = (e_11812 / 12.0); (t6611 * (num(N8_11799) - 1.0)); })))) * num(dx_11801)))}; call(share9_11805, undefined, t6610, uint32_t(1)); })}; call(G.clamp4_264, undefined, t6609, uint32_t(1)); });
(void)(any2_11811 = Jmax(any2_11811, num(v_11813)));
(void)({ const Value t6612 = g_11810; ({ const Value t6613[] = {Value((e_11812 / 12.0)), ({ const Value t6614[] = {q2_11809, Value((num(v_11813) * al_11806))}; call(css12_11808, undefined, t6614, uint32_t(2)); })}; invoke(t6612, NM(45), SITE(3949), t6613, uint32_t(2)); }); });
}
} }
if ((any2_11811 < 0.01)) {
return false;
}
(void)({ const Value t6615 = c2_11807; invoke(t6615, NM(119), SITE(3950), nullptr, uint32_t(0)); });
{ double i_11814 = 0.0;
for (; less(Value(i_11814), N8_11799, 0); (i_11814 = (i_11814 + 1.0))) {
(void)({ const Value t6617 = c2_11807; ({ const Value t6618[] = {add(x02_11800, Value((i_11814 * num(SP_11802)))), element(Y_11803, i_11814)}; invoke(t6617, NM(276), SITE(3951), t6618, uint32_t(2)); }); });
} }
(void)({ const Value t6619 = c2_11807; ({ const Value t6620[] = {add(x02_11800, Value(((num(N8_11799) - 1.0) * num(SP_11802)))), add(get(K2_11796, NM(521), SITE(3952)), Value(2.0))}; invoke(t6619, NM(276), SITE(3953), t6620, uint32_t(2)); }); });
(void)({ const Value t6621 = c2_11807; ({ const Value t6622[] = {x02_11800, add(get(K2_11796, NM(521), SITE(3954)), Value(2.0))}; invoke(t6621, NM(276), SITE(3955), t6622, uint32_t(2)); }); });
(void)({ const Value t6623 = c2_11807; invoke(t6623, NM(277), SITE(3956), nullptr, uint32_t(0)); });
(void)({ const Value t6624 = g_11810; set(c2_11807, NM(27), t6624, SITE(3957)); t6624; });
(void)({ const Value t6625 = c2_11807; invoke(t6625, NM(204), SITE(3958), nullptr, uint32_t(0)); });
return true;
}
// lake 39150
Value f474(Value K2_12015, Value b_12016) { Globals& G = *now_; 
const Value t6959 = K2_12015; needObject(t6959); Value c2_12017 = get(t6959, NM(186), SITE(4243)); Value css12_12018 = get(t6959, NM(479), SITE(4244)); Value mixc18_12019 = get(t6959, NM(480), SITE(4245)); Value L5_12020 = get(t6959, NM(207), SITE(4246)); Value PX_12021 = get(t6959, NM(523), SITE(4247)); Value PY_12022 = get(t6959, NM(524), SITE(4248)); Value box11_12023 = get(t6959, NM(488), SITE(4249)); Value right3_12024 = get(t6959, NM(526), SITE(4250)); Value f3_12025 = get(t6959, NM(116), SITE(4251)); Value dz_12026 = get(t6959, NM(517), SITE(4252)); Value s2_12027 = get(t6959, NM(103), SITE(4253)); Value time_12028 = get(t6959, NM(507), SITE(4254)); Value here3_12029 = get(t6959, NM(504), SITE(4255)); Value land3_12030 = get(t6959, NM(104), SITE(4256)); Value white2_12031 = get(t6959, NM(559), SITE(4257)); Value tone3_12032 = get(t6959, NM(372), SITE(4258)); Value airy2_12033 = get(t6959, NM(519), SITE(4259)); Value frost_12034 = get(t6959, NM(512), SITE(4260)); Value doy_12035 = get(t6959, NM(560), SITE(4261)); Value W9_12036 = get(land3_12030, NM(561), SITE(4262)); Value k_12037 = get(b_12016, NM(152), SITE(4263)); Value H7_12038 = get(b_12016, NM(207), SITE(4264));
(void)({ const Value t6961 = b_12016; Value t6960 = get(t6961, NM(562), SITE(4265)); if (!truthy(t6960)) { t6960 = ({ const Value t6962 = Value(function(w475, "", 0, {k_12037, b_12016, W9_12036}, 2)); call(t6962, undefined, nullptr, uint32_t(0)); }); set(t6961, NM(562), t6960, SITE(4266)); } t6960; });
Value P15_12039 = Value(array()); double pad3_12040 = 40.0;
double y02_12041 = 1000000000.0; double y12_12042 = (-1000000000.0);
{
Value T6_12060 = get(b_12016, NM(562), SITE(4267));
double i0_12062 = 0.0; double i1_12063 = (num(lengthOf(T6_12060, SITE(4268))) - 1.0);
while (truthy(({ const Value t6966 = ({ const bool t6964 = ({ double t6963 = i0_12062; (t6963 < i1_12063); }); !t6964 ? Value(t6964) : Value(f476(i0_12062, T6_12060, PX_12021, box11_12023, pad3_12040, right3_12024)); }); !truthy(t6966) ? t6966 : Value(({ double t6965 = f476(i0_12062, T6_12060, PX_12021, box11_12023, pad3_12040, right3_12024); (t6965 == f476((i0_12062 + 1.0), T6_12060, PX_12021, box11_12023, pad3_12040, right3_12024)); })); }))) {
(i0_12062 = (i0_12062 + 1.0));
}
while (truthy(({ const Value t6970 = ({ const bool t6968 = ({ double t6967 = i1_12063; (t6967 > i0_12062); }); !t6968 ? Value(t6968) : Value(f476(i1_12063, T6_12060, PX_12021, box11_12023, pad3_12040, right3_12024)); }); !truthy(t6970) ? t6970 : Value(({ double t6969 = f476(i1_12063, T6_12060, PX_12021, box11_12023, pad3_12040, right3_12024); (t6969 == f476((i1_12063 - 1.0), T6_12060, PX_12021, box11_12023, pad3_12040, right3_12024)); })); }))) {
(i1_12063 = (i1_12063 - 1.0));
}
{ double i_12070 = i0_12062;
for (; ({ double t6972 = i_12070; (t6972 <= i1_12063); }); (i_12070 = (i_12070 + 1.0))) {
{
const Value t6973 = listOf(element(T6_12060, i_12070)); Value X_12071 = element(t6973, 0.0); Value n3_12072 = element(t6973, 1.0); Value q2_12073 = element(t6973, 2.0); Value yn_12074 = ({ const Value t6974[] = {H7_12038, n3_12072}; call(PY_12022, undefined, t6974, uint32_t(2)); }); Value yf_12075 = ({ const Value t6975[] = {H7_12038, q2_12073}; call(PY_12022, undefined, t6975, uint32_t(2)); });
(void)({ const Value t6976 = P15_12039; ({ const Value t6977[] = {listed({({ const Value t6978[] = {X_12071, n3_12072}; call(PX_12021, undefined, t6978, uint32_t(2)); }), yn_12074, ({ const Value t6979[] = {X_12071, q2_12073}; call(PX_12021, undefined, t6979, uint32_t(2)); }), yf_12075, X_12071, n3_12072, q2_12073})}; invoke(t6976, NM(2), SITE(4269), t6977, uint32_t(1)); }); });
if (!truthy(f476(i_12070, T6_12060, PX_12021, box11_12023, pad3_12040, right3_12024))) {
{
(void)(y02_12041 = Jmin(y02_12041, num(yf_12075)));
(void)(y12_12042 = Jmax(y12_12042, num(yn_12074)));
}
}
}
} }
}
if ((less(lengthOf(P15_12039, SITE(4270)), Value(2.0), 0) || (({ double t6980 = y12_12042; (t6980 - y02_12041); }) < 0.6))) {
return undefined;
}
if (({ double t6981 = y02_12041; less(Value(t6981), get(K2_12015, NM(521), SITE(4271)), 1); })) {
return undefined;
}
Value rough_12043 = ({ const Value t6982[] = {K2_12015}; call(G.roughOf_1092, undefined, t6982, uint32_t(1)); }); Value run9_12044 = (truthy(get(k_12037, NM(563), SITE(4272))) ? Value((0.55 + (0.45 * num(rough_12043)))) : rough_12043); Value far8_12045 = ({ const Value t6983[] = {get(b_12016, NM(450), SITE(4273))}; call(airy2_12033, undefined, t6983, uint32_t(1)); }); double ice_12046 = ({ double t6988 = ({ Value t6986 = ({ const Value t6984[] = {white2_12031, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t6984, uint32_t(3)); }); (num(t6986) * num(({ const Value t6985[] = {doy_12035}; call(G.winter_1091, undefined, t6985, uint32_t(1)); }))); }); (t6988 * (truthy(({ const Value t6987 = get(k_12037, NM(563), SITE(4274)); truthy(t6987) ? t6987 : Value(less(get(b_12016, NM(57), SITE(4275)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_12047 = (num(right3_12024) - num(get(box11_12023, NM(7), SITE(4276)))); double mid6_12048 = (num(f3_12025) / num(add(Value(std::sqrt(({ Value t6989 = get(b_12016, NM(450), SITE(4277)); (num(t6989) * num(get(b_12016, NM(57), SITE(4278)))); }))), dz_12026)));

{
Value col_12079 = ({ Value t6990 = made(SHAPE(64), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t6990, get(k_12037, NM(569), SITE(4279))); }); Value wide4_12080 = ({ Value t6991 = made(SHAPE(64), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t6991, get(k_12037, NM(569), SITE(4280))); });
if (truthy(({ const Value t6992 = col_12079; !truthy(t6992) ? t6992 : Value(less(white2_12031, Value(0.6), 0)); }))) {
{
(void)({ const Value t6993 = c2_12017; invoke(t6993, NM(119), SITE(4281), nullptr, uint32_t(0)); });
(void)({ const Value t6994 = P15_12039; ({ const Value t6995[] = {Value(function(w479, "", 2, {wide4_12080, b_12016, c2_12017, PX_12021, PY_12022, H7_12038}, 2))}; invoke(t6994, NM(21), SITE(4282), t6995, uint32_t(1)); }); });
{ Value i_12085 = lengthOf(P15_12039, SITE(4283));
for (; truthy(({ const double t6997 = num(i_12085); i_12085 = Value((t6997 - 1.0)); t6997; })); ) {
{
Value p_12086 = element(P15_12039, i_12085); double q2_12087 = ({ Value t6999 = element(p_12086, 5.0); (num(t6999) * (1.0 - (num(wide4_12080) * (0.7 + (0.5 * num(({ const Value t6998[] = {get(b_12016, NM(532), SITE(4284)), Value(3122.0), Value((num(element(p_12086, 4.0)) / 30.0))}; call(G.noise_269, undefined, t6998, uint32_t(3)); }))))))); });
(void)({ const Value t7000 = c2_12017; ({ const Value t7001[] = {({ const Value t7002[] = {element(p_12086, 4.0), Value(q2_12087)}; call(PX_12021, undefined, t7002, uint32_t(2)); }), ({ const Value t7003[] = {add(H7_12038, Value(0.3)), Value(q2_12087)}; call(PY_12022, undefined, t7003, uint32_t(2)); })}; invoke(t7000, NM(276), SITE(4285), t7001, uint32_t(2)); }); });
}
} }
(void)({ const Value t7004 = c2_12017; invoke(t7004, NM(277), SITE(4286), nullptr, uint32_t(0)); });
(void)({ const Value t7009 = ({ const Value t7005[] = {({ const Value t7006[] = {get(b_12016, NM(450), SITE(4287)), ({ const Value t7007 = L5_12020; ({ const Value t7008[] = {col_12079}; invoke(t7007, NM(193), SITE(4288), t7008, uint32_t(1)); }); })}; call(tone3_12032, undefined, t7006, uint32_t(2)); }), Value(0.92)}; call(css12_12018, undefined, t7005, uint32_t(2)); }); set(c2_12017, NM(27), t7009, SITE(4289)); t7009; });
(void)({ const Value t7010 = c2_12017; invoke(t7010, NM(204), SITE(4290), nullptr, uint32_t(0)); });
}
}
}
Value own9_12050 = ({ const Value t7011 = L5_12020; ({ const Value t7012[] = {get(k_12037, NM(178), SITE(4291))}; invoke(t7011, NM(193), SITE(4292), t7012, uint32_t(1)); }); }); double el2_12051 = (3.0 + (24.0 * num(rough_12043))); Value see3_12053 = (truthy(get(k_12037, NM(162), SITE(4294))) ? Value(0.25) : ({ double t7016 = ({ double t7014 = (0.2 + (0.2 * num(rough_12043))); (t7014 + (0.1 * num(({ const Value t7013[] = {Value(mid6_12048), Value(0.5), Value(3.0)}; call(G.ease_267, undefined, t7013, uint32_t(3)); })))); }); add(Value(t7016), ({ const Value t7015 = get(k_12037, NM(570), SITE(4293)); truthy(t7015) ? t7015 : Value(0.0); })); }));
(void)({ const Value t7017 = c2_12017; invoke(t7017, NM(35), SITE(4295), nullptr, uint32_t(0)); });
(void)f477(c2_12017, P15_12039);
(void)({ const Value t7018 = c2_12017; invoke(t7018, NM(121), SITE(4296), nullptr, uint32_t(0)); });
{
Value g_12092 = ({ const Value t7019 = c2_12017; ({ const Value t7020[] = {get(box11_12023, NM(7), SITE(4297)), Value(0.0), right3_12024, Value(0.0)}; invoke(t7019, NM(301), SITE(4298), t7020, uint32_t(4)); }); });
{ double i_12093 = 0.0;
for (; (i_12093 <= 4.0); (i_12093 = (i_12093 + 1.0))) {
{
Value q2_12094 = f481((i_12093 / 4.0), mixc18_12019, L5_12020, own9_12050, see3_12053, far8_12045, w_12047, f3_12025, el2_12051, here3_12029);
if ((ice_12046 > 0.0)) {
(void)(q2_12094 = ({ const Value t7022[] = {q2_12094, ({ const Value t7023[] = {({ const Value t7024[] = {get(L5_12020, NM(104), SITE(4299)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_12020, NM(502), SITE(4300))))))}; call(mixc18_12019, undefined, t7024, uint32_t(3)); }), Value(1.0)}; call(frost_12034, undefined, t7023, uint32_t(2)); }), Value((ice_12046 * 0.94))}; call(mixc18_12019, undefined, t7022, uint32_t(3)); }));
}
(void)({ const Value t7025 = g_12092; ({ const Value t7026[] = {Value((i_12093 / 4.0)), ({ const Value t7027[] = {q2_12094}; call(css12_12018, undefined, t7027, uint32_t(1)); })}; invoke(t7025, NM(45), SITE(4301), t7026, uint32_t(2)); }); });
}
} }
(void)({ const Value t7028 = g_12092; set(c2_12017, NM(27), t7028, SITE(4302)); t7028; });
(void)({ const Value t7029 = c2_12017; ({ const Value t7030[] = {get(box11_12023, NM(7), SITE(4303)), Value((y02_12041 - 1.0)), Value(w_12047), Value((({ double t7031 = y12_12042; (t7031 - y02_12041); }) + 3.0))}; invoke(t7029, NM(46), SITE(4304), t7030, uint32_t(4)); }); });
}
if ((ice_12046 < 0.5)) {
for (Walk t7032(listed({Value(0.38), Value(0.7)})); t7032.next();) { Value u_12095 = t7032.now();
{
(void)({ const Value t7033 = c2_12017; invoke(t7033, NM(119), SITE(4305), nullptr, uint32_t(0)); });
(void)({ const Value t7034 = P15_12039; ({ const Value t7035[] = {Value(function(w482, "", 2, {u_12095, b_12016, c2_12017}, 2))}; invoke(t7034, NM(21), SITE(4306), t7035, uint32_t(1)); }); });
{ Value i_12100 = lengthOf(P15_12039, SITE(4307));
for (; truthy(({ const double t7037 = num(i_12100); i_12100 = Value((t7037 - 1.0)); t7037; })); ) {
(void)({ const Value t7038 = c2_12017; ({ const Value t7039[] = {element(element(P15_12039, i_12100), 0.0), add(element(element(P15_12039, i_12100), 1.0), Value(1.0))}; invoke(t7038, NM(276), SITE(4308), t7039, uint32_t(2)); }); });
} }
(void)({ const Value t7040 = c2_12017; invoke(t7040, NM(277), SITE(4309), nullptr, uint32_t(0)); });
(void)({ const Value t7043 = ({ const Value t7041[] = {({ const Value t7042[] = {get(L5_12020, NM(104), SITE(4310)), own9_12050, Value((0.25 + (0.6 * num(get(L5_12020, NM(502), SITE(4311))))))}; call(mixc18_12019, undefined, t7042, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_12043))))}; call(css12_12018, undefined, t7041, uint32_t(2)); }); set(c2_12017, NM(27), t7043, SITE(4312)); t7043; });
(void)({ const Value t7044 = c2_12017; invoke(t7044, NM(204), SITE(4313), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t7045 = (ice_12046 < 0.9); !t7045 ? Value(t7045) : get(land3_12030, NM(555), SITE(4314)); }))) {
{
double keep4_12101 = ({ double t7046 = ((1.0 - ice_12046) * (0.62 - (0.46 * num(rough_12043)))); (t7046 * (1.0 - (0.6 * num(far8_12045)))); });
(void)({ Value t7047 = get(b_12016, NM(57), SITE(4315)); double t7048 = y02_12041; f473(K2_12015, H7_12038, t7047, Value(t7048), keep4_12101, own9_12050, get(b_12016, NM(532), SITE(4316))); });
}
}
(void)({ const Value t7049 = c2_12017; invoke(t7049, NM(119), SITE(4317), nullptr, uint32_t(0)); });
(void)({ const Value t7050 = P15_12039; ({ const Value t7051[] = {Value(function(w483, "", 2, {c2_12017}, 2))}; invoke(t7050, NM(21), SITE(4318), t7051, uint32_t(1)); }); });
(void)({ const Value t7054 = ({ const Value t7052[] = {({ const Value t7053[] = {get(L5_12020, NM(104), SITE(4319)), G.BLACK4_1089, Value(0.3)}; call(mixc18_12019, undefined, t7053, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_12045))) * (1.0 - ice_12046)))}; call(css12_12018, undefined, t7052, uint32_t(2)); }); set(c2_12017, NM(289), t7054, SITE(4320)); t7054; });
(void)({ const Value t7056 = ({ const Value t7055[] = {Value((0.8 * mid6_12048)), Value(0.8), Value(2.2)}; call(G.clamp4_264, undefined, t7055, uint32_t(3)); }); set(c2_12017, NM(290), t7056, SITE(4321)); t7056; });
(void)({ const Value t7057 = c2_12017; invoke(t7057, NM(291), SITE(4322), nullptr, uint32_t(0)); });
if ((ice_12046 < 0.5)) {
{
(void)({ const Value t7058[] = {K2_12015, made(SHAPE(65), {H7_12038, get(b_12016, NM(450), SITE(4323)), get(b_12016, NM(57), SITE(4324)), Value(double(i32(num(get(b_12016, NM(532), SITE(4325)))) & i32(65535.0))), run9_12044, get(k_12037, NM(178), SITE(4326)), Value((1.0 - (0.6 * num(far8_12045))))})}; call(G.waves_7376, undefined, t7058, uint32_t(2)); });
}
} else {
{
(void)({ const Value t7059 = c2_12017; invoke(t7059, NM(119), SITE(4327), nullptr, uint32_t(0)); });
{ double e_12104 = 0.0;
for (; (e_12104 < 7.0); (e_12104 = (e_12104 + 1.0))) {
{
Value X_12105 = ({ Value t7063 = get(b_12016, NM(103), SITE(4328)); add(t7063, Value(({ double t7062 = ((num(({ const Value t7061[] = {get(b_12016, NM(532), SITE(4329)), Value(3112.0), Value(e_12104)}; call(G.hash_268, undefined, t7061, uint32_t(3)); })) - 0.5) * 1.6); (t7062 * num(get(b_12016, NM(295), SITE(4330)))); }))); }); Value z_12106 = ({ const Value t7064[] = {get(b_12016, NM(450), SITE(4331)), get(b_12016, NM(57), SITE(4332)), Value((0.15 + (0.7 * num(({ const Value t7065[] = {get(b_12016, NM(532), SITE(4333)), Value(3113.0), Value(e_12104)}; call(G.hash_268, undefined, t7065, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7064, uint32_t(3)); }); Value x_12107 = ({ const Value t7066[] = {X_12105, z_12106}; call(PX_12021, undefined, t7066, uint32_t(2)); }); Value y_12108 = ({ const Value t7067[] = {H7_12038, z_12106}; call(PY_12022, undefined, t7067, uint32_t(2)); }); double r4_12109 = ({ double t7069 = ((10.0 + (30.0 * num(({ const Value t7068[] = {get(b_12016, NM(532), SITE(4334)), Value(3114.0), Value(e_12104)}; call(G.hash_268, undefined, t7068, uint32_t(3)); })))) * num(f3_12025)); (t7069 / num(add(z_12106, dz_12026))); });
(void)({ const Value t7070 = c2_12017; ({ const Value t7071[] = {add(x_12107, Value(r4_12109)), y_12108}; invoke(t7070, NM(326), SITE(4335), t7071, uint32_t(2)); }); });
(void)({ const Value t7072 = c2_12017; ({ const Value t7073[] = {x_12107, y_12108, Value(r4_12109), Value(Jmax(1.0, (r4_12109 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_1087)}; invoke(t7072, NM(324), SITE(4336), t7073, uint32_t(7)); }); });
}
} }
(void)({ const Value t7076 = ({ const Value t7074[] = {({ const Value t7075[] = {get(L5_12020, NM(104), SITE(4337)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_12020, NM(502), SITE(4338))))))}; call(mixc18_12019, undefined, t7075, uint32_t(3)); }), Value((0.4 * ice_12046))}; call(css12_12018, undefined, t7074, uint32_t(2)); }); set(c2_12017, NM(27), t7076, SITE(4339)); t7076; });
(void)({ const Value t7077 = c2_12017; invoke(t7077, NM(204), SITE(4340), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7078 = c2_12017; invoke(t7078, NM(40), SITE(4341), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7082 = ({ const Value t7081 = ({ const Value t7080 = ({ const Value t7079 = get(k_12037, NM(571), SITE(4342)); !truthy(t7079) ? t7079 : Value((ice_12046 < 0.1)); }); !truthy(t7080) ? t7080 : Value(less(get(L5_12020, NM(65), SITE(4343)), Value(0.9), 0)); }); !truthy(t7081) ? t7081 : Value(less(get(here3_12029, NM(542), SITE(4344)), Value(0.1), 0)); }); !truthy(t7082) ? t7082 : Value(less(rough_12043, Value(0.85), 0)); }))) {
{ double e_12110 = 0.0;
for (; (e_12110 < 3.0); (e_12110 = (e_12110 + 1.0))) {
{
if (less(({ const Value t7084[] = {get(b_12016, NM(532), SITE(4345)), Value(3115.0), Value(e_12110)}; call(G.hash_268, undefined, t7084, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_12111 = ({ Value t7090 = ({ Value t7087 = get(b_12016, NM(103), SITE(4346)); add(t7087, Value(({ double t7086 = ((num(({ const Value t7085[] = {get(b_12016, NM(532), SITE(4347)), Value(3116.0), Value(e_12110)}; call(G.hash_268, undefined, t7085, uint32_t(3)); })) - 0.5) * 1.1); (t7086 * num(get(b_12016, NM(295), SITE(4348)))); }))); }); add(t7090, Value((30.0 * std::sin(({ double t7089 = ({ double t7088 = (num(time_12028) * 0.02); (t7088 * num(add(Value(0.5), rough_12043))); }); (t7089 + (e_12110 * 2.0)); }))))); }); Value S44_12112 = ({ const Value t7091 = W9_12036; ({ const Value t7092[] = {b_12016, X_12111}; invoke(t7091, NM(572), SITE(4349), t7092, uint32_t(2)); }); });
if (!truthy(S44_12112)) {
continue;
}
Value z_12113 = ({ const Value t7093[] = {element(S44_12112, 0.0), element(S44_12112, 1.0), Value((0.3 + (0.4 * num(({ const Value t7094[] = {get(b_12016, NM(532), SITE(4350)), Value(3117.0), Value(e_12110)}; call(G.hash_268, undefined, t7094, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7093, uint32_t(3)); }); Value x_12114 = ({ const Value t7095[] = {X_12111, z_12113}; call(PX_12021, undefined, t7095, uint32_t(2)); }); Value y_12115 = ({ const Value t7096[] = {H7_12038, z_12113}; call(PY_12022, undefined, t7096, uint32_t(2)); }); double q2_12116 = Jmax(3.4, ({ double t7097 = (8.5 * num(f3_12025)); (t7097 / num(add(z_12113, dz_12026))); })); double heel_12117 = ({ double t7098 = (q2_12116 * (0.05 + (0.28 * num(rough_12043)))); (t7098 * (less(get(here3_12029, NM(505), SITE(4351)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_12115, get(K2_12015, NM(521), SITE(4352)), 1) || less(x_12114, Value((num(get(box11_12023, NM(7), SITE(4353))) - 20.0)), 0)) || less(x_12114, add(right3_12024, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t7101 = ({ const Value t7099[] = {({ const Value t7100[] = {get(L5_12020, NM(104), SITE(4354)), G.WHITE4_1088, Value((0.2 + (0.75 * num(get(L5_12020, NM(502), SITE(4355))))))}; call(mixc18_12019, undefined, t7100, uint32_t(3)); }), Value(0.95)}; call(css12_12018, undefined, t7099, uint32_t(2)); }); set(c2_12017, NM(27), t7101, SITE(4356)); t7101; });
(void)({ const Value t7102 = c2_12017; invoke(t7102, NM(119), SITE(4357), nullptr, uint32_t(0)); });
(void)({ const Value t7103 = c2_12017; ({ const Value t7104[] = {x_12114, Value((num(y_12115) - 1.0))}; invoke(t7103, NM(326), SITE(4358), t7104, uint32_t(2)); }); });
(void)({ const Value t7105 = c2_12017; ({ const Value t7106[] = {add(x_12114, Value(heel_12117)), Value((num(y_12115) - (q2_12116 * 1.25)))}; invoke(t7105, NM(276), SITE(4359), t7106, uint32_t(2)); }); });
(void)({ const Value t7107 = c2_12017; ({ const Value t7108[] = {add(x_12114, Value((q2_12116 * 0.5))), Value((num(y_12115) - 1.2))}; invoke(t7107, NM(276), SITE(4360), t7108, uint32_t(2)); }); });
(void)({ const Value t7109 = c2_12017; ({ const Value t7110[] = {Value((num(x_12114) - 0.8)), Value((num(y_12115) - 1.0))}; invoke(t7109, NM(326), SITE(4361), t7110, uint32_t(2)); }); });
(void)({ const Value t7111 = c2_12017; ({ const Value t7112[] = {Value((num(add(x_12114, Value(heel_12117))) - 0.6)), Value((num(y_12115) - q2_12116))}; invoke(t7111, NM(276), SITE(4362), t7112, uint32_t(2)); }); });
(void)({ const Value t7113 = c2_12017; ({ const Value t7114[] = {Value((num(x_12114) - (q2_12116 * 0.34))), Value((num(y_12115) - 1.2))}; invoke(t7113, NM(276), SITE(4363), t7114, uint32_t(2)); }); });
(void)({ const Value t7115 = c2_12017; invoke(t7115, NM(204), SITE(4364), nullptr, uint32_t(0)); });
(void)({ const Value t7120 = ({ const Value t7116[] = {({ const Value t7117[] = {get(L5_12020, NM(104), SITE(4365)), ({ const Value t7118 = L5_12020; ({ const Value t7119[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t7118, NM(193), SITE(4366), t7119, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_12019, undefined, t7117, uint32_t(3)); })}; call(css12_12018, undefined, t7116, uint32_t(1)); }); set(c2_12017, NM(27), t7120, SITE(4367)); t7120; });
(void)({ const Value t7121 = c2_12017; ({ const Value t7122[] = {Value((num(x_12114) - (q2_12116 * 0.42))), Value((num(y_12115) - 1.2)), Value((q2_12116 * 0.92)), Value(1.5)}; invoke(t7121, NM(46), SITE(4368), t7122, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_12037, NM(569), SITE(4369)), TX(508)) && less(get(b_12016, NM(450), SITE(4370)), Value(420.0), 0))) {
{
double m3_12118 = (num(f3_12025) / num(add(get(b_12016, NM(450), SITE(4371)), dz_12026))); Value dry6_12119 = get(K2_12015, NM(294), SITE(4372));
(void)({ const Value t7123 = c2_12017; invoke(t7123, NM(119), SITE(4373), nullptr, uint32_t(0)); });
{ double i_12120 = 1.0;
for (; ({ double t7125 = i_12120; less(Value(t7125), lengthOf(P15_12039, SITE(4374)), 0); }); (i_12120 = (i_12120 + 1.0))) {
{
const Value t7126 = listOf(element(P15_12039, (i_12120 - 1.0))); Value xa_12121 = element(t7126, 0.0); Value ya_12122 = element(t7126, 1.0); Value X_12123 = element(t7126, 4.0); const Value t7127 = listOf(element(P15_12039, i_12120)); Value xb_12124 = element(t7127, 0.0); Value yb_12125 = element(t7127, 1.0);
if (less(({ const Value t7128[] = {get(b_12016, NM(532), SITE(4375)), Value(3118.0), Value((num(X_12123) / 26.0))}; call(G.noise_269, undefined, t7128, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_12126 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_12124) - num(xa_12121))) / 2.6)) | i32(0.0))));
{ double e_12127 = 0.0;
for (; (e_12127 < n3_12126); (e_12127 = (e_12127 + 1.0))) {
{
double u_12128 = (num(({ double t7131 = e_12127; add(Value(t7131), ({ const Value t7130[] = {get(b_12016, NM(532), SITE(4376)), Value(3119.0), Value(i_12120), Value(e_12127)}; call(G.hash_268, undefined, t7130, uint32_t(4)); })); })) / n3_12126); Value x_12129 = ({ const Value t7132[] = {xa_12121, xb_12124, Value(u_12128)}; call(G.mix3_265, undefined, t7132, uint32_t(3)); }); Value y_12130 = add(({ const Value t7133[] = {ya_12122, yb_12125, Value(u_12128)}; call(G.mix3_265, undefined, t7133, uint32_t(3)); }), Value(1.0)); double h4_12131 = ((1.3 + (1.2 * num(({ const Value t7134[] = {get(b_12016, NM(532), SITE(4377)), Value(3120.0), Value(i_12120), Value(e_12127)}; call(G.hash_268, undefined, t7134, uint32_t(4)); })))) * m3_12118); double sway2_12132 = ({ double t7137 = ((num(({ const Value t7135 = get(here3_12029, NM(505), SITE(4378)); truthy(t7135) ? t7135 : Value(0.0); })) * (-0.02)) * h4_12131); (t7137 * (1.0 + (0.4 * std::sin(({ double t7136 = (num(time_12028) * 1.7); (t7136 + (num(X_12123) * 0.3)); }))))); });
(void)({ const Value t7138 = c2_12017; ({ const Value t7139[] = {Value((num(x_12129) - 0.6)), y_12130}; invoke(t7138, NM(326), SITE(4379), t7139, uint32_t(2)); }); });
(void)({ const Value t7140 = c2_12017; ({ const Value t7141[] = {add(x_12129, Value(sway2_12132)), Value((num(y_12130) - h4_12131))}; invoke(t7140, NM(276), SITE(4380), t7141, uint32_t(2)); }); });
(void)({ const Value t7142 = c2_12017; ({ const Value t7143[] = {add(x_12129, Value(0.7)), y_12130}; invoke(t7142, NM(276), SITE(4381), t7143, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7150 = ({ const Value t7144[] = {({ const Value t7145[] = {get(b_12016, NM(450), SITE(4382)), ({ const Value t7146[] = {({ const Value t7147 = L5_12020; ({ const Value t7148[] = {({ const Value t7149[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_12119}; call(mixc18_12019, undefined, t7149, uint32_t(3)); })}; invoke(t7147, NM(193), SITE(4383), t7148, uint32_t(1)); }); }), Value(0.5)}; call(frost_12034, undefined, t7146, uint32_t(2)); })}; call(tone3_12032, undefined, t7145, uint32_t(2)); }), Value(0.95)}; call(css12_12018, undefined, t7144, uint32_t(2)); }); set(c2_12017, NM(27), t7150, SITE(4384)); t7150; });
(void)({ const Value t7151 = c2_12017; invoke(t7151, NM(204), SITE(4385), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40170
Value w509(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12309 = c.fn->held_()[0]; const Value dom_12320 = c.fn->held_()[1]; const Value c2_12317 = c.fn->held_()[2];  Value a2_12333 = c[0]; Value b_12334 = c[1]; 
return Value(({ Value t7599 = f507(1.0, ({ const Value t7595 = G.NAMES3_1136; ({ const Value t7596[] = {a2_12333}; invoke(t7595, NM(229), SITE(4629), t7596, uint32_t(1)); }); }), world_12309, dom_12320, c2_12317); (num(t7599) - num(f507(1.0, ({ const Value t7597 = G.NAMES3_1136; ({ const Value t7598[] = {b_12334}; invoke(t7597, NM(229), SITE(4630), t7598, uint32_t(1)); }); }), world_12309, dom_12320, c2_12317))); }));
}
// r4 45693
Value f602(Value n3_13087, Value sd_13060, Box* g_13064, Box* e_13074) { Globals& G = *now_; 
return ({ const Value t9386[] = {sd_13060, add(Value(1745.0), n3_13087), ({ double t9387 = (num(g_13064->v) * 9.0); add(Value(t9387), e_13074->v); })}; call(G.hash_268, undefined, t9386, uint32_t(3)); });
}
Value w602(const Call& c) { (void)c; const Value sd_13060 = c.fn->held_()[0]; Box* g_13064 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f602(c[0], sd_13060, g_13064, e_13074)); }
// sea 47625
Value f711(Value q2_13627, Box* REG_13155) { 
return f693(q2_13627, TX(618), REG_13155);
}
// seek 48233
Value w772(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_13805 = c[0]; Value from4_13806 = c[1]; 
{ double j_13807 = std::floor((num(from4_13806) / G.J2_1413)); double n3_13808 = 0.0;
for (; (n3_13808 < 60.0); (j_13807 = (j_13807 + 1.0)), (n3_13808 = (n3_13808 + 1.0))) {
for (Walk t10593(f699(Value(j_13807), journeys9_13162, JOURNEYS_13156, seed2_13152)); t10593.next();) { Value c2_13809 = t10593.now();
if ((equal(get(c2_13809, NM(199), SITE(6572)), type_13805) && less(get(c2_13809, NM(461), SITE(6573)), from4_13806, 1))) {
return get(c2_13809, NM(461), SITE(6574));
}
}
} }
return null;
}
// function 48264
Value w782(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_13850 = c.fn->held_()[0]; const Value E2_13851 = c.fn->held_()[1]; const double e_13842 = num(c.fn->held_()[2]); const double lst_13845 = num(c.fn->held_()[3]); const double lat2_13825 = num(c.fn->held_()[4]);  const Value t10621 = listOf(c[0]); Value name_13864 = element(t10621, 0.0); Value col_13865 = element(t10621, 1.0); Value mag_13866 = element(t10621, 2.0); Value o_13867 = tail(t10621, 3); 
Value p_13868 = ({ const Value t10622[] = {o_13867}; call(orbit_13850, undefined, t10622, uint32_t(1)); }); double x_13869 = ({ Value t10623 = element(p_13868, 0.0); (num(t10623) - num(element(E2_13851, 0.0))); }); double y__13870 = ({ Value t10624 = element(p_13868, 1.0); (num(t10624) - num(element(E2_13851, 1.0))); }); Value z_13871 = element(p_13868, 2.0); double far8_13872 = Jhypot({x_13869, y__13870, num(z_13871)}); double l_13873 = std::atan2(y__13870, x_13869); double b_13874 = std::asin((num(z_13871) / far8_13872)); double pr_13875 = std::atan2(((std::sin(l_13873) * std::cos(e_13842)) - (std::tan(b_13874) * std::sin(e_13842))), std::cos(l_13873)); double pd_13876 = std::asin(((std::sin(b_13874) * std::cos(e_13842)) + ((std::cos(b_13874) * std::sin(e_13842)) * std::sin(l_13873))));
return ({ Obj* t10625 = object(4); t10625->put(NM(91), name_13864); t10625->put(NM(178), col_13865); t10625->put(NM(750), (equal(name_13864, TX(621)) ? mag_13866 : add(mag_13866, Value((5.0 * std::log10((num(element(p_13868, 3.0)) * far8_13872))))))); copyInto(t10625, ({ const Value t10626[] = {Value((lst_13845 - pr_13875)), Value(pd_13876), Value(lat2_13825)}; call(G.altaz_1421, undefined, t10626, uint32_t(3)); })); Value{t10625}; });
}
// t 56506
Value f938(Value q2_15180, Value mixc18_15146, Value L5_15147, Value air_15155) { 
return ({ const Value t13302[] = {({ const Value t13303 = L5_15147; ({ const Value t13304[] = {q2_15180}; invoke(t13303, NM(193), SITE(8725), t13304, uint32_t(1)); }); }), get(L5_15147, NM(57), SITE(8726)), air_15155}; call(mixc18_15146, undefined, t13302, uint32_t(3)); });
}
// all6 56506
Value f939(Value c2_15144, Value Y_15142, double N8_15139, Value bot_15143, Value x02_15140, double SP_15141) { 
(void)({ const Value t13305 = c2_15144; invoke(t13305, NM(119), SITE(8727), nullptr, uint32_t(0)); });
(void)({ const Value t13306 = c2_15144; ({ const Value t13307[] = {f937(0.0, x02_15140, SP_15141), element(Y_15142, 0.0)}; invoke(t13306, NM(326), SITE(8728), t13307, uint32_t(2)); }); });
{ double i_15181 = 1.0;
for (; (i_15181 < N8_15139); (i_15181 = (i_15181 + 1.0))) {
(void)({ const Value t13309 = c2_15144; ({ const Value t13310[] = {f937(i_15181, x02_15140, SP_15141), element(Y_15142, i_15181)}; invoke(t13309, NM(276), SITE(8729), t13310, uint32_t(2)); }); });
} }
(void)({ const Value t13311 = c2_15144; ({ const Value t13312[] = {f937(N8_15139, x02_15140, SP_15141), bot_15143}; invoke(t13311, NM(276), SITE(8730), t13312, uint32_t(2)); }); });
(void)({ const Value t13313 = c2_15144; ({ const Value t13314[] = {f937(0.0, x02_15140, SP_15141), bot_15143}; invoke(t13313, NM(276), SITE(8731), t13314, uint32_t(2)); }); });
(void)({ const Value t13315 = c2_15144; invoke(t13315, NM(277), SITE(8732), nullptr, uint32_t(0)); });
return undefined;
}
// at19 56735
double f948(double u_15322, Value e_15297, Value f3_15298, Value Z7_15296) { 
return ({ double t13495 = (num(e_15297) * num(f3_15298)); (t13495 * ({ double t13494 = (1.0 / num(add(Z7_15296, Value(u_15322)))); (t13494 - (1.0 / num(Z7_15296))); })); });
}
// phone 58277
Value w1012(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14359 = (num(x_15593) - 0.02); double t14360 = (num(y_15594) - 0.01); f991(Value(t14359), Value(t14360), 0.045, 0.1, ({ const Value t14358[] = {TX(822)}; call(tint4_15585, undefined, t14358, uint32_t(1)); }), undefined, area6_15588); });
}
// torch 58414
Value w1050(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14505 = listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.13)), add(y_15594, Value(0.01))})}); f992(t14505, 0.045, ({ const Value t14504[] = {TX(861)}; call(tint4_15585, undefined, t14504, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14506 = c2_15582; invoke(t14506, NM(35), SITE(9394), nullptr, uint32_t(0)); });
(void)({ const double t14507 = 0.13; set(c2_15582, NM(30), Value(t14507), SITE(9395)); t14507; });
(void)({ const Value t14508[] = {listed({listed({add(x_15593, Value(0.14)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(1.6)), add(y_15594, Value(0.3))}), listed({add(x_15593, Value(1.6)), Value((num(y_15594) - 0.5))}), listed({add(x_15593, Value(0.14)), Value((num(y_15594) - 0.02))})}), ({ const Value t14509[] = {TX(862)}; call(tint4_15585, undefined, t14509, uint32_t(1)); }), Value(false)}; call(area6_15588, undefined, t14508, uint32_t(3)); });
(void)({ const Value t14510 = c2_15582; invoke(t14510, NM(40), SITE(9396), nullptr, uint32_t(0)); });
return undefined;
}
// function 60002
Value w1133(const Call& c) { (void)c;     Value p_16128 = c[0]; 
return Value((less(p_16128, Value(0.5), 0) ? (1.0 - (num(p_16128) * 4.0)) : ((-3.0) + (num(p_16128) * 4.0))));
}
// kit 60491
Value f1141(Value c2_16213_p, Value x_16214, Value y_16215, Value m0_16216, Value o_16217) { Globals& G = *now_; Box* c2_16213 = box(c2_16213_p); 
double m3_16218 = (num(m0_16216) * num(({ const Value t17010 = get(o_16217, NM(152), SITE(10818)); truthy(t17010) ? t17010 : Value(1.0); }))); Value id_16219 = ({ const Value t17011[] = {o_16217}; call(G.seedOf_1994, undefined, t17011, uint32_t(1)); }); Value T6_16220 = ({ const Value t17013 = get(o_16217, NM(507), SITE(10819)); !t17013.none() ? t17013 : Value((num(({ const Value t17012 = get(o_16217, NM(999), SITE(10820)); truthy(t17012) ? t17012 : Value(0.0); })) / 1.4)); }); Value base11_16221 = get(o_16217, NM(204), SITE(10821)); Value paint4_16222 = ({ const Value t17015 = ({ const Value t17014 = get(o_16217, NM(193), SITE(10822)); truthy(t17014) ? t17014 : get(o_16217, NM(168), SITE(10823)); }); truthy(t17015) ? t17015 : Value(function(w1142, "", 1, {base11_16221}, 2)); }); Value al_16223 = get(c2_16213->v, NM(30), SITE(10824)); double lw_16224 = (num(({ const Value t17016 = get(o_16217, NM(4), SITE(10825)); truthy(t17016) ? t17016 : Value(0.8); })) / m3_16218); bool near14_16225 = (m3_16218 > 38.0); bool fine2_16226 = (m3_16218 > 13.0); double edge8_16227 = (0.72 * num(({ const Value t17017[] = {Value(1.0), Value(((m3_16218 - 11.0) / 9.0))}; call(G.min6_2009, undefined, t17017, uint32_t(2)); }))); bool close3_16228 = (m3_16218 > 75.0); Value calm2_16229 = ({ const Value t17020 = ({ const Value t17018 = get(o_16217, NM(1005), SITE(10826)); truthy(t17018) ? t17018 : Value(!fine2_16226); }); truthy(t17020) ? t17020 : Value(({ Value t17019 = get(o_16217, NM(784), SITE(10827)); !equal(t17019, ({ 0.0; undefined; })); })); });
(void)({ const Value t17021 = c2_16213->v; invoke(t17021, NM(35), SITE(10828), nullptr, uint32_t(0)); });
(void)({ const Value t17022 = c2_16213->v; ({ const Value t17023[] = {x_16214, y_16215}; invoke(t17022, NM(187), SITE(10829), t17023, uint32_t(2)); }); });
if (truthy(get(o_16217, NM(380), SITE(10830)))) {
(void)({ const Value t17024 = c2_16213->v; ({ const Value t17025[] = {Value((-num(get(o_16217, NM(380), SITE(10831)))))}; invoke(t17024, NM(279), SITE(10832), t17025, uint32_t(1)); }); });
}
(void)({ const Value t17026 = c2_16213->v; ({ const Value t17027[] = {Value((num(({ const Value t17028 = get(o_16217, NM(370), SITE(10833)); truthy(t17028) ? t17028 : Value(1.0); })) * m3_16218)), Value((-m3_16218))}; invoke(t17026, NM(188), SITE(10834), t17027, uint32_t(2)); }); });
(void)({ Value t17031 = c2_16213->v; ({ const Value t17030 = ({ const Value t17029 = TX(225); set(c2_16213->v, NM(325), t17029, SITE(10835)); t17029; }); set(t17031, NM(303), t17030, SITE(10836)); t17030; }); });
return made(SHAPE(168), {Value(function(w1143, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_16213), 0)}, 0)), Value(edge8_16227), Value(m3_16218), id_16219, T6_16220, base11_16221, paint4_16222, al_16223, Value(lw_16224), Value(near14_16225), Value(fine2_16226), Value(close3_16228), calm2_16229, ({ const Value t17032[] = {base11_16221, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t17032, uint32_t(3)); }), ({ const Value t17033[] = {base11_16221, TX(904), Value(0.7)}; call(G.blend3_1968, undefined, t17033, uint32_t(3)); }), ({ const Value t17034[] = {base11_16221, TX(905), Value(0.5)}; call(G.blend3_1968, undefined, t17034, uint32_t(3)); }), ({ const Value t17035 = get(o_16217, NM(49), SITE(10837)); truthy(t17035) ? t17035 : TX(1021); }), Value(less(({ const Value t17036 = get(o_16217, NM(152), SITE(10838)); truthy(t17036) ? t17036 : Value(1.0); }), Value(0.75), 0)), Value((near14_16225 && (Jmod(({ double t17037 = (num(T6_16220) * 0.29); (t17037 + (num(id_16219) * 0.173)); }), 1.0) < 0.034))), ({ const Value t17038[] = {({ const Value t17039 = get(o_16217, NM(1006), SITE(10839)); truthy(t17039) ? t17039 : Value(0.0); })}; call(G.clamp4_264, undefined, t17038, uint32_t(1)); }), Value(function(w1144, "ring", 0, {Value(fine2_16226), al_16223, Value(edge8_16227), Value(reinterpret_cast<uint64_t>(c2_16213), 0), o_16217, Value(lw_16224)}, 0)), Value(function(w1145, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_16213), 0)}, 0)), Value(function(w1146, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_16213), 0), Value(m3_16218)}, 0)), Value(function(w1147, "veil", 1, {Value(fine2_16226), Value(reinterpret_cast<uint64_t>(c2_16213), 0)}, 0)), Value(function(w1148, "eye", 4, {Value(m3_16218), Value(reinterpret_cast<uint64_t>(c2_16213), 0), Value(close3_16228)}, 0))});
}
// function 62145
Value w1217(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16667 = c.fn->held_()[0]; const Value p_16672 = c.fn->held_()[1]; const Value wood5_16687 = c.fn->held_()[2]; const Value T6_16662 = c.fn->held_()[3]; const Value css12_16669 = c.fn->held_()[4]; const Value n3_16674 = c.fn->held_()[5]; const Value G23_16681 = c.fn->held_()[6]; const Value seed2_16664 = c.fn->held_()[7]; const Value land3_16673 = c.fn->held_()[8]; const Value K2_16660 = c.fn->held_()[9]; const Value I2_16684 = c.fn->held_()[10];   
Value V5_16802 = ({ const Value t18897[] = {get(G.IN_2080, NM(1091), SITE(11946))}; call(box11_16667, undefined, t18897, uint32_t(1)); }); Value x_16803 = get(p_16672, NM(811), SITE(11947));
(void)({ const Value t18898 = V5_16802; ({ const Value t18899[] = {Value((num(x_16803) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1198(wood5_16687, undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18898, NM(120), SITE(11948), t18899, uint32_t(5)); }); });
(void)({ const Value t18900 = V5_16802; ({ const Value t18901[] = {Value((num(x_16803) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1198(get(T6_16662, NM(1089), SITE(11949)), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18900, NM(120), SITE(11950), t18901, uint32_t(6)); }); });
(void)({ const Value t18902 = V5_16802; ({ const Value t18903[] = {Value((num(x_16803) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1198(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18902, NM(120), SITE(11951), t18903, uint32_t(5)); }); });
Value t_16804 = add(x_16803, Value((num(get(p_16672, NM(103), SITE(11952))) * 0.22)));
(void)({ const Value t18904 = V5_16802; ({ const Value t18905[] = {Value((num(t_16804) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1198(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18904, NM(120), SITE(11953), t18905, uint32_t(5)); }); });
(void)({ const Value t18906 = V5_16802; ({ const Value t18907[] = {Value((num(t_16804) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1198(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18906, NM(120), SITE(11954), t18907, uint32_t(5)); }); });
(void)({ const Value t18908 = V5_16802; ({ const Value t18909[] = {Value((num(t_16804) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18910[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16674))))}; call(css12_16669, undefined, t18910, uint32_t(2)); }), Value(false)}; invoke(t18908, NM(120), SITE(11955), t18909, uint32_t(6)); }); });
{ double e_16805 = 0.0;
for (; (e_16805 < 3.0); (e_16805 = (e_16805 + 1.0))) {
(void)({ const Value t18912 = V5_16802; ({ const Value t18913[] = {Value(((num(x_16803) - ({ Value t18914 = get(p_16672, NM(103), SITE(11956)); (num(t18914) * (0.2 + (e_16805 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16805) & i32(1.0))))), f1198(element(G23_16681, Jmod(num(add(Value((e_16805 * 2.0)), seed2_16664)), 7.0)), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18912, NM(120), SITE(11957), t18913, uint32_t(6)); }); });
} }
if (equal(land3_16673, TX(527))) {
{
double u_16806 = (num(x_16803) - (num(get(p_16672, NM(103), SITE(11958))) * 0.5)); double w_16807 = (0.5 + (0.5 * num(({ const Value t18915[] = {Value((num(get(K2_16660, NM(507), SITE(11959))) * 3.0))}; call(G.sin7_2074, undefined, t18915, uint32_t(1)); }))));
(void)({ const Value t18916 = V5_16802; ({ const Value t18917[] = {Value(u_16806), Value(1.16), Value(0.1), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18916, NM(349), SITE(11960), t18917, uint32_t(4)); }); });
(void)({ const Value t18918 = V5_16802; ({ const Value t18919[] = {Value(u_16806), Value(1.3), Value(0.07), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18918, NM(349), SITE(11961), t18919, uint32_t(4)); }); });
(void)({ const Value t18920 = V5_16802; ({ const Value t18921[] = {Value((u_16806 + 0.07)), Value((1.2 + (0.1 * w_16807))), Value(0.04), Value(0.12), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18920, NM(120), SITE(11962), t18921, uint32_t(6)); }); });
}
}
return undefined;
}
// l 62664
Value f1223(Value d_16862, Value n3_16852, Value F6_16849, Value S44_16842, Value y12_16851, Value M7_16853, Value ym_16854, Value N8_16848, Value y02_16850) { 
return (truthy(n3_16852) ? ({ const Value t19059 = listed({listed({F6_16849, get(S44_16842, NM(60), SITE(12083)), y12_16851}), listed({M7_16853, get(S44_16842, NM(60), SITE(12084)), ym_16854}), listed({N8_16848, add(get(S44_16842, NM(60), SITE(12085)), n3_16852), y02_16850}), listed({N8_16848, Value((num(get(S44_16842, NM(129), SITE(12086))) - num(n3_16852))), y02_16850}), listed({M7_16853, get(S44_16842, NM(129), SITE(12087)), ym_16854}), listed({F6_16849, get(S44_16842, NM(129), SITE(12088)), y12_16851})}); ({ const Value t19060[] = {Value(function(w1224, "", 1, {d_16862}, 2))}; invoke(t19059, NM(16), SITE(12089), t19060, uint32_t(1)); }); }) : ({ const Value t19061 = listed({listed({F6_16849, get(S44_16842, NM(60), SITE(12090)), y12_16851}), listed({N8_16848, get(S44_16842, NM(60), SITE(12091)), y02_16850}), listed({N8_16848, get(S44_16842, NM(129), SITE(12092)), y02_16850}), listed({F6_16849, get(S44_16842, NM(129), SITE(12093)), y12_16851})}); ({ const Value t19062[] = {Value(function(w1225, "", 1, {d_16862}, 2))}; invoke(t19061, NM(16), SITE(12094), t19062, uint32_t(1)); }); }));
}
// warm16 63685
Value f1302(Value a2_17294, Value css12_17259, Value n3_17270) { if (missing(a2_17294)) a2_17294 = Value(1.0); 
return ({ const Value t19873[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17270))) * num(a2_17294)))}; call(css12_17259, undefined, t19873, uint32_t(2)); });
}
Value w1302(const Call& c) { (void)c; const Value css12_17259 = c.fn->held_()[0]; const Value n3_17270 = c.fn->held_()[1]; return Value(f1302(c[0], css12_17259, n3_17270)); }
// function 64236
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17513 = c[0]; 
Value a2_17514 = ({ const Value t20643 = S44_17513; ({ const Value t20644[] = {({ const Value t20645 = S44_17513; ({ const Value t20646[] = {TX(53), TX(1346), TX(1123)}; invoke(t20645, NM(1137), SITE(13017), t20646, uint32_t(3)); }); }), ({ const Value t20647 = S44_17513; ({ const Value t20648[] = {TX(13), TX(9)}; invoke(t20647, NM(1137), SITE(13018), t20648, uint32_t(2)); }); })}; invoke(t20643, NM(1138), SITE(13019), t20644, uint32_t(2)); }); });
(void)({ const double t20649 = 1.0; set(a2_17514, NM(788), Value(t20649), SITE(13020)); t20649; });
(void)({ const Value t20650 = TX(1388); set(a2_17514, NM(84), t20650, SITE(13021)); t20650; });
(void)({ const Value t20652 = ({ const Value t20651 = TX(1389); set(a2_17514, NM(361), t20651, SITE(13022)); t20651; }); set(a2_17514, NM(698), t20652, SITE(13023)); t20652; });
(void)(co_await Each{({ const Value t20653 = a2_17514; ({ const Value t20654[] = {get(S44_17513, NM(7), SITE(13024)), get(S44_17513, NM(522), SITE(13025)), made(SHAPE(276), {Value(true), Value(0.9)})}; invoke(t20653, NM(1136), SITE(13026), t20654, uint32_t(3)); }); })});
Value c2_17515 = ({ const Value t20655 = S44_17513; ({ const Value t20656[] = {TX(1388), add(get(S44_17513, NM(7), SITE(13027)), Value(0.7)), get(S44_17513, NM(522), SITE(13028))}; invoke(t20655, NM(411), SITE(13029), t20656, uint32_t(3)); }); });
(void)({ const Value t20657 = ({ 0.0; undefined; }); set(a2_17514, NM(84), t20657, SITE(13030)); t20657; });
(void)({ const double t20658 = 0.0; set(a2_17514, NM(698), Value(t20658), SITE(13031)); t20658; });
{ double i_17516 = 0.0;
for (; (i_17516 < 5.0); (i_17516 = (i_17516 + 1.0))) {
{
(void)(co_await Each{({ const Value t20660 = a2_17514; ({ const Value t20661[] = {TX(117), Value(1.3), made(SHAPE(277), {Value(1.0), TX(1263)})}; invoke(t20660, NM(1140), SITE(13032), t20661, uint32_t(3)); }); })});
(void)({ const Value t20662 = S44_17513; ({ const Value t20663[] = {TX(1390), Value((-20.0)), c2_17515}; invoke(t20662, NM(1122), SITE(13033), t20663, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20664 = a2_17514; ({ const Value t20665[] = {TX(1137), Value(1.6)}; invoke(t20664, NM(1140), SITE(13034), t20665, uint32_t(2)); }); })});
(void)({ const bool t20666 = true; set(c2_17515, NM(1144), Value(t20666), SITE(13035)); t20666; });
(void)({ const Value t20667 = TX(1388); set(a2_17514, NM(84), t20667, SITE(13036)); t20667; });
(void)({ const Value t20669 = ({ const Value t20668 = TX(1389); set(a2_17514, NM(361), t20668, SITE(13037)); t20668; }); set(a2_17514, NM(698), t20669, SITE(13038)); t20669; });
(void)(co_await Each{({ const Value t20670 = a2_17514; ({ const Value t20671[] = {Value(6.0), made(SHAPE(278), {Value(true)})}; invoke(t20670, NM(606), SITE(13039), t20671, uint32_t(2)); }); })});
(void)({ const Value t20672 = ({ 0.0; undefined; }); set(a2_17514, NM(84), t20672, SITE(13040)); t20672; });
(void)({ const double t20673 = 0.0; set(a2_17514, NM(698), Value(t20673), SITE(13041)); t20673; });
(void)(co_await Each{({ const Value t20674 = a2_17514; ({ const Value t20675[] = {TX(1213), Value(2.0)}; invoke(t20674, NM(1140), SITE(13042), t20675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20676 = a2_17514; invoke(t20676, NM(143), SITE(13043), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64460
static Sleeper g1397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17597 = c.fn->held_()[0]; Box* i_17609 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t21164 = S44_17597; ({ const Value t21165[] = {Value((num(i_17609->v) * 4.0))}; invoke(t21164, NM(859), SITE(13365), t21165, uint32_t(1)); }); })});
Value b_17610 = ({ const Value t21166 = S44_17597; ({ const Value t21167[] = {TX(1135), TX(9)}; invoke(t21166, NM(1138), SITE(13366), t21167, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21168 = b_17610; ({ const Value t21169[] = {({ Value t21170 = add(get(S44_17597, NM(7), SITE(13367)), Value(2.2)); add(t21170, Value((num(i_17609->v) * 0.7))); }), get(S44_17597, NM(522), SITE(13368))}; invoke(t21168, NM(1136), SITE(13369), t21169, uint32_t(2)); }); })});
(void)({ const double t21171 = (-1.0); set(b_17610, NM(370), Value(t21171), SITE(13370)); t21171; });
(void)(co_await Each{({ const Value t21172 = b_17610; ({ const Value t21173[] = {({ const Value t21174 = S44_17597; ({ const Value t21175[] = {TX(1431), TX(1432), TX(1433), TX(1434)}; invoke(t21174, NM(1137), SITE(13371), t21175, uint32_t(4)); }); }), ({ const Value t21176 = S44_17597; ({ const Value t21177[] = {Value(22.0), Value(34.0)}; invoke(t21176, NM(126), SITE(13372), t21177, uint32_t(2)); }); })}; invoke(t21172, NM(1140), SITE(13373), t21173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21178 = b_17610; ({ const Value t21179[] = {TX(1432), Value(3.0)}; invoke(t21178, NM(1140), SITE(13374), t21179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21180 = b_17610; ({ const Value t21181[] = {Value(1.0)}; invoke(t21180, NM(143), SITE(13375), t21181, uint32_t(1)); }); })});
co_return undefined;
}
Value w1397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64776
static Sleeper g1443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17704 = c[0]; 
Value kind3_17705 = (equal(get(get(S44_17704, NM(219), SITE(13807)), NM(104), SITE(13808)), TX(47)) ? TX(1477) : (equal(get(get(S44_17704, NM(219), SITE(13805)), NM(104), SITE(13806)), TX(48)) ? TX(1478) : TX(1479))); Value t_17706 = ({ const Value t21807 = S44_17704; ({ const Value t21808[] = {kind3_17705, null, made(SHAPE(288), {Value((num(get(S44_17704, NM(7), SITE(13809))) - 1.2)), get(S44_17704, NM(522), SITE(13810))})}; invoke(t21807, NM(1139), SITE(13811), t21808, uint32_t(3)); }); });
(void)({ const double t21809 = 1.0; set(t_17706, NM(370), Value(t21809), SITE(13812)); t21809; });
(void)({ const bool t21810 = true; set(t_17706, NM(710), Value(t21810), SITE(13813)); t21810; });
Value go4_17707 = ({ const Value t21811 = S44_17704; ({ const Value t21812[] = {({ const Value t21813 = t_17706; ({ const Value t21814[] = {add(get(S44_17704, NM(7), SITE(13814)), Value(0.6)), get(S44_17704, NM(522), SITE(13815)), made(SHAPE(271), {Value(0.1)})}; invoke(t21813, NM(1136), SITE(13816), t21814, uint32_t(3)); }); })}; invoke(t21811, NM(453), SITE(13817), t21812, uint32_t(1)); }); });
Value a2_17708 = ({ const Value t21815 = S44_17704; ({ const Value t21816[] = {TX(1135), TX(9)}; invoke(t21815, NM(1138), SITE(13818), t21816, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21817 = a2_17708; ({ const Value t21818[] = {add(get(S44_17704, NM(7), SITE(13819)), Value(1.9)), get(S44_17704, NM(522), SITE(13820))}; invoke(t21817, NM(1136), SITE(13821), t21818, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21819 = a2_17708; ({ const Value t21820[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21819, NM(1140), SITE(13822), t21820, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21821 = a2_17708; ({ const Value t21822[] = {add(get(t_17706, NM(7), SITE(13823)), Value(0.6)), get(S44_17704, NM(522), SITE(13824))}; invoke(t21821, NM(1136), SITE(13825), t21822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21823 = a2_17708; ({ const Value t21824[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21823, NM(1140), SITE(13826), t21824, uint32_t(3)); }); })});
(void)({ const bool t21825 = true; set(go4_17707, NM(862), Value(t21825), SITE(13827)); t21825; });
(void)({ const Value t21826 = get(go4_17707, NM(1157), SITE(13828)); invoke(t21826, NM(1158), SITE(13829), nullptr, uint32_t(0)); });
(void)({ const Value t21827 = t_17706; invoke(t21827, NM(757), SITE(13830), nullptr, uint32_t(0)); });
(void)({ const double t21828 = 0.75; set(t_17706, NM(145), Value(t21828), SITE(13831)); t21828; });
(void)({ const double t21829 = (num(get(a2_17708, NM(7), SITE(13832))) - 0.3); set(t_17706, NM(7), Value(t21829), SITE(13833)); t21829; });
(void)({ const Value t21831 = ({ const Value t21830 = TX(1379); set(a2_17708, NM(698), t21830, SITE(13834)); t21830; }); set(a2_17708, NM(361), t21831, SITE(13835)); t21831; });
Value carry2_17709 = ({ const Value t21832 = S44_17704; ({ const Value t21833[] = {({ const Value t21834 = Value(function(w1444, "", 0, {t_17706, a2_17708}, 0)); call(t21834, undefined, nullptr, uint32_t(0)); })}; invoke(t21832, NM(453), SITE(13836), t21833, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21835 = a2_17708; ({ const Value t21836[] = {add(get(S44_17704, NM(7), SITE(13837)), Value(3.2)), get(S44_17704, NM(522), SITE(13838)), made(SHAPE(293), {Value(0.8), Value(true)})}; invoke(t21835, NM(1136), SITE(13839), t21836, uint32_t(3)); }); })});
(void)({ const double t21837 = 0.0; set(a2_17708, NM(698), Value(t21837), SITE(13840)); t21837; });
(void)({ const double t21838 = 0.0; set(t_17706, NM(145), Value(t21838), SITE(13841)); t21838; });
(void)({ carry2_17709; undefined; });
(void)(co_await Each{({ const Value t21839 = a2_17708; ({ const Value t21840[] = {TX(1239), Value(1.5)}; invoke(t21839, NM(1140), SITE(13842), t21840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21841 = a2_17708; ({ const Value t21842[] = {TX(1417), Value(2.0)}; invoke(t21841, NM(1140), SITE(13843), t21842, uint32_t(2)); }); })});
(void)({ const Value t21843 = S44_17704; ({ const Value t21844[] = {({ const Value t21845 = a2_17708; ({ const Value t21846[] = {Value((-1.0))}; invoke(t21845, NM(143), SITE(13844), t21846, uint32_t(1)); }); })}; invoke(t21843, NM(453), SITE(13845), t21844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21847 = t_17706; ({ const Value t21848[] = {add(element(get(S44_17704, NM(545), SITE(13846)), 1.0), Value(1.0)), get(S44_17704, NM(522), SITE(13847)), made(SHAPE(294), {Value(0.35), Value(function(w1445, "stop", 0, {S44_17704}, 2))})}; invoke(t21847, NM(1136), SITE(13848), t21848, uint32_t(3)); }); })});
(void)({ const bool t21849 = true; set(t_17706, NM(1144), Value(t21849), SITE(13849)); t21849; });
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65396
Value w1551(const Call& c) { (void)c;     Value a2_17929 = c[0]; 
return ({ const Value t23221 = a2_17929; ({ const Value t23222[] = {TX(1432), Value(3.0)}; invoke(t23221, NM(1140), SITE(14746), t23222, uint32_t(2)); }); });
}
// function 66968
static Sleeper g1733(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18365 = c.fn->held_()[0]; const Value p_18367 = c.fn->held_()[1];  
while (!truthy(get(a2_18365, NM(1144), SITE(16951)))) {
{
(void)({ const Value t26493 = ({ Value t26492 = get(a2_18365, NM(7), SITE(16952)); add(t26492, Value((num(get(a2_18365, NM(370), SITE(16953))) * 0.8))); }); set(p_18367, NM(7), t26493, SITE(16954)); t26493; });
(void)({ const Value t26494 = get(a2_18365, NM(370), SITE(16955)); set(p_18367, NM(370), t26494, SITE(16956)); t26494; });
(void)({ const Value t26495 = get(a2_18365, NM(1167), SITE(16957)); set(p_18367, NM(1167), t26495, SITE(16958)); t26495; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26496 = true; set(p_18367, NM(1144), Value(t26496), SITE(16959)); t26496; });
co_return undefined;
}
Value w1733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67037
static Sleeper g1745(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18390 = c[0]; 
Value T6_18391 = ({ const Value t26602 = get(S44_18390, NM(1093), SITE(17032)); ({ const Value t26603[] = {S44_18390, get(S44_18390, NM(7), SITE(17033))}; invoke(t26602, NM(1174), SITE(17034), t26603, uint32_t(2)); }); });
if (!truthy(T6_18391)) {
co_return undefined;
}
const Value t26605 = listOf(({ const Value t26604[] = {T6_18391}; call(G.seats2_2163, undefined, t26604, uint32_t(1)); })); Value p_18392 = element(t26605, 0.0); Value q2_18393 = element(t26605, 1.0); Value a2_18394 = ({ const Value t26606 = S44_18390; ({ const Value t26607[] = {({ const Value t26608 = S44_18390; ({ const Value t26609[] = {TX(1169), TX(1123)}; invoke(t26608, NM(1137), SITE(17035), t26609, uint32_t(2)); }); }), TX(13)}; invoke(t26606, NM(1138), SITE(17036), t26607, uint32_t(2)); }); }); Value b_18395 = ({ const Value t26610 = S44_18390; ({ const Value t26611[] = {TX(1346), TX(13)}; invoke(t26610, NM(1138), SITE(17037), t26611, uint32_t(2)); }); });
(void)({ const Value t26612 = b_18395; const Value t26614 = get(t26612, NM(7), SITE(17038)); const double t26615 = (num(t26614) - 0.9); set(t26612, NM(7), Value(t26615), SITE(17039)); t26615; });
(void)(co_await Each{({ const Value t26616 = S44_18390; ({ const Value t26617[] = {({ const Value t26618 = a2_18394; ({ const Value t26619[] = {element(p_18392, 0.0), element(p_18392, 1.0)}; invoke(t26618, NM(1136), SITE(17040), t26619, uint32_t(2)); }); }), ({ const Value t26620 = b_18395; ({ const Value t26621[] = {element(q2_18393, 0.0), element(q2_18393, 1.0)}; invoke(t26620, NM(1136), SITE(17041), t26621, uint32_t(2)); }); })}; invoke(t26616, NM(292), SITE(17042), t26617, uint32_t(2)); }); })});
(void)({ const Value t26622 = element(p_18392, 2.0); set(a2_18394, NM(370), t26622, SITE(17043)); t26622; });
(void)({ const Value t26623 = element(q2_18393, 2.0); set(b_18395, NM(370), t26623, SITE(17044)); t26623; });
(void)({ const Value t26625 = ({ const Value t26624 = TX(1205); set(a2_18394, NM(361), t26624, SITE(17045)); t26624; }); set(a2_18394, NM(698), t26625, SITE(17046)); t26625; });
(void)({ const Value t26626 = TX(1204); set(a2_18394, NM(84), t26626, SITE(17047)); t26626; });
(void)({ const Value t26628 = ({ const Value t26627 = TX(1324); set(b_18395, NM(361), t26627, SITE(17048)); t26627; }); set(b_18395, NM(698), t26628, SITE(17049)); t26628; });
Value off3_18396 = ({ const Value t26629 = S44_18390; ({ const Value t26630[] = {TX(1204), a2_18394, Value((-19.0))}; invoke(t26629, NM(1153), SITE(17050), t26630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26631 = b_18395; ({ const Value t26632[] = {TX(1468), Value(8.0)}; invoke(t26631, NM(1140), SITE(17051), t26632, uint32_t(2)); }); })});
Value c2_18397 = ({ const Value t26633 = S44_18390; ({ const Value t26634[] = {TX(1135), TX(9)}; invoke(t26633, NM(1138), SITE(17052), t26634, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26635 = c2_18397; ({ const Value t26636[] = {add(get(T6_18391, NM(7), SITE(17053)), Value(2.4)), Value(24.0)}; invoke(t26635, NM(1136), SITE(17054), t26636, uint32_t(2)); }); })});
(void)({ const double t26637 = (-1.0); set(c2_18397, NM(370), Value(t26637), SITE(17055)); t26637; });
(void)(co_await Each{({ const Value t26638 = c2_18397; ({ const Value t26639[] = {TX(1432), Value(6.0)}; invoke(t26638, NM(1140), SITE(17056), t26639, uint32_t(2)); }); })});
if (truthy(({ const Value t26640 = S44_18390; ({ const Value t26641[] = {Value(0.6)}; invoke(t26640, NM(124), SITE(17057), t26641, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26642 = c2_18397; ({ const Value t26643[] = {TX(1431), Value(9.0)}; invoke(t26642, NM(1140), SITE(17058), t26643, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26644 = c2_18397; ({ const Value t26645[] = {TX(1265), Value(1.6)}; invoke(t26644, NM(1140), SITE(17059), t26645, uint32_t(2)); }); })});
(void)({ const Value t26646 = S44_18390; ({ const Value t26647[] = {({ const Value t26648 = c2_18397; ({ const Value t26649[] = {Value(1.0)}; invoke(t26648, NM(143), SITE(17060), t26649, uint32_t(1)); }); })}; invoke(t26646, NM(453), SITE(17061), t26647, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26650 = b_18395; ({ const Value t26651[] = {TX(1324), ({ const Value t26652 = S44_18390; ({ const Value t26653[] = {Value(12.0), Value(26.0)}; invoke(t26652, NM(126), SITE(17062), t26653, uint32_t(2)); }); })}; invoke(t26650, NM(1140), SITE(17063), t26651, uint32_t(2)); }); })});
(void)call(off3_18396, undefined, nullptr, uint32_t(0));
(void)({ const Value t26654 = ({ 0.0; undefined; }); set(a2_18394, NM(84), t26654, SITE(17064)); t26654; });
(void)({ const double t26656 = ({ const double t26655 = 0.0; set(b_18395, NM(698), Value(t26655), SITE(17065)); t26655; }); set(a2_18394, NM(698), Value(t26656), SITE(17066)); t26656; });
(void)({ const Value t26657 = S44_18390; ({ const Value t26658[] = {TX(1423), Value((-24.0)), b_18395}; invoke(t26657, NM(1122), SITE(17067), t26658, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26659 = S44_18390; ({ const Value t26660[] = {({ const Value t26661 = a2_18394; ({ const Value t26662[] = {TX(1182), Value(2.0)}; invoke(t26661, NM(1140), SITE(17068), t26662, uint32_t(2)); }); }), ({ const Value t26663 = b_18395; ({ const Value t26664[] = {TX(1432), Value(2.0)}; invoke(t26663, NM(1140), SITE(17069), t26664, uint32_t(2)); }); })}; invoke(t26659, NM(292), SITE(17070), t26660, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26665 = S44_18390; ({ const Value t26666[] = {({ const Value t26667 = a2_18394; ({ const Value t26668[] = {Value((-1.0))}; invoke(t26667, NM(143), SITE(17071), t26668, uint32_t(1)); }); }), ({ const Value t26669 = b_18395; ({ const Value t26670[] = {Value((-1.0))}; invoke(t26669, NM(143), SITE(17072), t26670, uint32_t(1)); }); })}; invoke(t26665, NM(292), SITE(17073), t26666, uint32_t(2)); }); })});
co_return undefined;
}
Value w1745(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1745(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67250
static Sleeper g1762(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18445 = c[0]; 
Value k_18446 = (equal(get(get(S44_18445, NM(219), SITE(17341)), NM(104), SITE(17342)), TX(487)) ? TX(1146) : TX(1688)); Value o_18447 = ({ const Value t27055 = S44_18445; ({ const Value t27056[] = {TX(53), TX(13)}; invoke(t27055, NM(1138), SITE(17343), t27056, uint32_t(2)); }); }); Value d_18448 = ({ const Value t27057 = S44_18445; ({ const Value t27058[] = {TX(1591), o_18447, made(SHAPE(274), {Value(false)})}; invoke(t27057, NM(1139), SITE(17344), t27058, uint32_t(3)); }); }); Value l_18449 = ({ const Value t27059 = global(NM(122), SITE(17345)); ({ const Value t27060[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1763, "", 2, {S44_18445, k_18446}, 2))}; invoke(t27059, NM(123), SITE(17346), t27060, uint32_t(2)); }); });
(void)({ const Value t27061 = o_18447; const Value t27063 = get(t27061, NM(7), SITE(17347)); const double t27064 = (num(t27063) - 6.0); set(t27061, NM(7), Value(t27064), SITE(17348)); t27064; });
(void)({ const Value t27065 = S44_18445; ({ const Value t27066[] = {k_18446, Value((-17.0)), element(l_18449, 0.0)}; invoke(t27065, NM(1122), SITE(17349), t27066, uint32_t(3)); }); });
(void)({ const Value t27067 = S44_18445; ({ const Value t27068[] = {k_18446, Value((-19.0)), element(l_18449, 3.0), Value(3.0)}; invoke(t27067, NM(1122), SITE(17350), t27068, uint32_t(4)); }); });
(void)({ const Value t27069 = S44_18445; ({ const Value t27070[] = {({ const Value t27071 = Value(function(w1764, "", 0, {S44_18445, k_18446, l_18449}, 0)); call(t27071, undefined, nullptr, uint32_t(0)); })}; invoke(t27069, NM(453), SITE(17351), t27070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27072 = S44_18445; ({ Arr* t27073 = array(2); t27073->push(({ const Value t27074 = o_18447; ({ const Value t27075[] = {Value((num(get(S44_18445, NM(7), SITE(17352))) - 3.0)), Value((num(get(G.Z_2175, NM(158), SITE(17353))) - 0.4)), made(SHAPE(271), {Value(0.8)})}; invoke(t27074, NM(1136), SITE(17354), t27075, uint32_t(3)); }); })); spread(t27073, ({ const Value t27076 = l_18449; ({ const Value t27077[] = {Value(function(w1765, "", 2, {S44_18445}, 2))}; invoke(t27076, NM(16), SITE(17355), t27077, uint32_t(1)); }); })); const Value t27073r = invoke(t27072, NM(292), SITE(17356), t27073->a, uint32_t(t27073->n)); keep(t27073); t27073r; }); })});
(void)({ const Value t27078[] = {S44_18445, d_18448, Value((-16.0))}; call(G.bark_2179, undefined, t27078, uint32_t(3)); });
(void)(co_await Each{({ const Value t27079 = o_18447; ({ const Value t27080[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t27079, NM(143), SITE(17357), t27080, uint32_t(2)); }); })});
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 67322
Value f1773(Value S44_18494) { Globals& G = *now_; 
return made(SHAPE(288), {get(G.WC_2131, NM(1083), SITE(17409)), Value(24.2)});
}
// function 67379
static Sleeper g1777(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18511 = c[0]; 
Value o_18512 = ({ const Value t27325 = S44_18511; ({ const Value t27326[] = {({ const Value t27327 = S44_18511; ({ const Value t27328[] = {TX(1122), TX(1172), TX(1346)}; invoke(t27327, NM(1137), SITE(17512), t27328, uint32_t(3)); }); }), TX(13)}; invoke(t27325, NM(1138), SITE(17513), t27326, uint32_t(2)); }); }); Value c2_18513 = ({ const Value t27329 = S44_18511; ({ const Value t27330[] = {TX(1370), o_18512}; invoke(t27329, NM(1139), SITE(17514), t27330, uint32_t(2)); }); });
(void)({ const Value t27331 = ({ 0.0; undefined; }); set(o_18512, NM(84), t27331, SITE(17515)); t27331; });
(void)(co_await Each{({ const Value t27332 = o_18512; ({ const Value t27333[] = {get(S44_18511, NM(7), SITE(17516)), get(S44_18511, NM(522), SITE(17517)), G.slow2_2169}; invoke(t27332, NM(1136), SITE(17518), t27333, uint32_t(3)); }); })});
(void)({ const bool t27334 = true; set(c2_18513, NM(1141), Value(t27334), SITE(17519)); t27334; });
(void)({ const Value t27335 = TX(1723); set(c2_18513, NM(1161), t27335, SITE(17520)); t27335; });
(void)(co_await Each{({ const Value t27336 = o_18512; ({ const Value t27337[] = {TX(637), Value(4.0)}; invoke(t27336, NM(1140), SITE(17521), t27337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27338 = o_18512; ({ const Value t27339[] = {TX(635), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27338, NM(1140), SITE(17522), t27339, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27340 = o_18512; ({ const Value t27341[] = {TX(1213), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27340, NM(1140), SITE(17523), t27341, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27342 = o_18512; ({ const Value t27343[] = {TX(636), ({ const Value t27344 = S44_18511; ({ const Value t27345[] = {Value(6.0), Value(12.0)}; invoke(t27344, NM(126), SITE(17524), t27345, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t27342, NM(1140), SITE(17525), t27343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27346 = o_18512; ({ const Value t27347[] = {TX(1239), Value(2.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t27346, NM(1140), SITE(17526), t27347, uint32_t(3)); }); })});
(void)({ const Value t27348 = TX(1370); set(c2_18513, NM(1161), t27348, SITE(17527)); t27348; });
(void)({ const bool t27349 = false; set(c2_18513, NM(1141), Value(t27349), SITE(17528)); t27349; });
(void)(co_await Each{({ const Value t27350 = o_18512; ({ const Value t27351[] = {Value(1.0), G.slow2_2169}; invoke(t27350, NM(143), SITE(17529), t27351, uint32_t(2)); }); })});
co_return undefined;
}
Value w1777(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1777(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67491
static Sleeper g1783(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18541 = c[0]; 
Value l_18542 = ({ const Value t27554[] = {S44_18541, listed({TX(1346), TX(1123), TX(1172), TX(53)}), ({ const Value t27555 = S44_18541; ({ const Value t27556[] = {Value(2.0), Value(3.0)}; invoke(t27555, NM(1137), SITE(17656), t27556, uint32_t(2)); }); })}; call(G.group4_2171, undefined, t27554, uint32_t(3)); });
(void)(co_await Each{({ const Value t27557 = S44_18541; ({ Arr* t27558 = array(1); spread(t27558, ({ const Value t27559 = l_18542; ({ const Value t27560[] = {Value(function(w1784, "", 2, {l_18542, S44_18541}, 2))}; invoke(t27559, NM(16), SITE(17657), t27560, uint32_t(1)); }); })); const Value t27558r = invoke(t27557, NM(292), SITE(17658), t27558->a, uint32_t(t27558->n)); keep(t27558); t27558r; }); })});
co_return undefined;
}
Value w1783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69596
Value w1918(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18944 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18946 = c.fn->held_()[1];  Value a2_18950 = c[0]; Value b_18951 = c[1]; 
return (({ Value t29807 = ({ Value t29803 = ({ const Value t29801[] = {Value((num(b_18951) - num(x2_18944->v)))}; call(G.abs7_2194, undefined, t29801, uint32_t(1)); }); add(t29803, Value((num(({ const Value t29802[] = {Value((num(b_18951) - num(X_18946)))}; call(G.abs7_2194, undefined, t29802, uint32_t(1)); })) * 0.5))); }); less(t29807, ({ Value t29806 = ({ const Value t29804[] = {Value((num(a2_18950) - num(x2_18944->v)))}; call(G.abs7_2194, undefined, t29804, uint32_t(1)); }); add(t29806, Value((num(({ const Value t29805[] = {Value((num(a2_18950) - num(X_18946)))}; call(G.abs7_2194, undefined, t29805, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18951 : a2_18950);
}
// leash 70871
Value f1939(Value K2_19087, Value P15_19088, Value a2_19089) { Globals& G = *now_; 
Value o_19090 = get(a2_19089, NM(1172), SITE(19403)); double m3_19091 = ({ Value t30131 = get(K2_19087, NM(116), SITE(19404)); (num(t30131) / num(({ Value t30130 = get(o_19090, NM(522), SITE(19405)); add(t30130, get(K2_19087, NM(517), SITE(19406))); }))); }); Value B14_19092 = ({ Value t30132 = G.BEASTS_2038; element(t30132, get(a2_19089, NM(1161), SITE(19407))); }); Value k_19093 = ({ const Value t30133 = get(o_19090, NM(152), SITE(19408)); truthy(t30133) ? t30133 : Value(1.0); }); Value x02_19094 = ({ Value t30137 = ({ const Value t30134 = K2_19087; ({ const Value t30135[] = {({ Value t30136 = get(P15_19088, NM(103), SITE(19409)); add(t30136, get(o_19090, NM(7), SITE(19410))); }), get(o_19090, NM(522), SITE(19411))}; invoke(t30134, NM(523), SITE(19412), t30135, uint32_t(2)); }); }); add(t30137, Value((((num(get(o_19090, NM(370), SITE(19413))) * 0.12) * m3_19091) * num(k_19093)))); }); double y02_19095 = ({ Value t30143 = ({ const Value t30138 = K2_19087; ({ const Value t30139[] = {({ const Value t30140 = get(K2_19087, NM(515), SITE(19414)); ({ const Value t30141[] = {({ Value t30142 = get(P15_19088, NM(103), SITE(19415)); add(t30142, get(o_19090, NM(7), SITE(19416))); })}; invoke(t30140, NM(42), SITE(19417), t30141, uint32_t(1)); }); }), get(o_19090, NM(522), SITE(19418))}; invoke(t30138, NM(524), SITE(19419), t30139, uint32_t(2)); }); }); (num(t30143) - ((0.92 * m3_19091) * num(k_19093))); }); Value x12_19096 = ({ Value t30148 = ({ const Value t30144 = K2_19087; ({ const Value t30145[] = {({ Value t30146 = get(P15_19088, NM(103), SITE(19420)); add(t30146, get(a2_19089, NM(7), SITE(19421))); }), get(a2_19089, NM(522), SITE(19422))}; invoke(t30144, NM(523), SITE(19423), t30145, uint32_t(2)); }); }); add(t30148, Value(((({ Value t30147 = get(a2_19089, NM(370), SITE(19424)); (num(t30147) * num(get(B14_19092, NM(227), SITE(19425)))); }) * 0.4) * m3_19091))); }); double y12_19097 = ({ Value t30154 = ({ const Value t30149 = K2_19087; ({ const Value t30150[] = {({ const Value t30151 = get(K2_19087, NM(515), SITE(19426)); ({ const Value t30152[] = {({ Value t30153 = get(P15_19088, NM(103), SITE(19427)); add(t30153, get(a2_19089, NM(7), SITE(19428))); })}; invoke(t30151, NM(42), SITE(19429), t30152, uint32_t(1)); }); }), get(a2_19089, NM(522), SITE(19430))}; invoke(t30149, NM(524), SITE(19431), t30150, uint32_t(2)); }); }); (num(t30154) - ((num(get(B14_19092, NM(227), SITE(19432))) * 0.74) * m3_19091)); });
(void)({ const Value t30155 = get(K2_19087, NM(186), SITE(19433)); invoke(t30155, NM(119), SITE(19434), nullptr, uint32_t(0)); });
(void)({ const Value t30156 = get(K2_19087, NM(186), SITE(19435)); ({ const Value t30157[] = {x02_19094, Value(y02_19095)}; invoke(t30156, NM(326), SITE(19436), t30157, uint32_t(2)); }); });
(void)({ const Value t30158 = get(K2_19087, NM(186), SITE(19437)); ({ const Value t30159[] = {Value((num(add(x02_19094, x12_19096)) / 2.0)), add(({ const Value t30160[] = {Value(y02_19095), Value(y12_19097)}; call(G.max9_2213, undefined, t30160, uint32_t(2)); }), Value((0.1 * m3_19091))), x12_19096, Value(y12_19097)}; invoke(t30158, NM(327), SITE(19438), t30159, uint32_t(4)); }); });
(void)({ Value t30166 = get(K2_19087, NM(186), SITE(19440)); ({ const Value t30165 = ({ const Value t30162 = ({ const Value t30161[] = {K2_19087}; call(G.toner_2232, undefined, t30161, uint32_t(1)); }); ({ const Value t30163[] = {({ const Value t30164 = get(a2_19089, NM(1142), SITE(19439)); truthy(t30164) ? t30164 : TX(1162); })}; call(t30162, undefined, t30163, uint32_t(1)); }); }); set(t30166, NM(289), t30165, SITE(19441)); t30165; }); });
(void)({ Value t30169 = get(K2_19087, NM(186), SITE(19442)); ({ const Value t30168 = ({ const Value t30167[] = {Value(1.0), Value((0.022 * m3_19091))}; call(G.max9_2213, undefined, t30167, uint32_t(2)); }); set(t30169, NM(290), t30168, SITE(19443)); t30168; }); });
(void)({ const Value t30170 = get(K2_19087, NM(186), SITE(19444)); invoke(t30170, NM(291), SITE(19445), nullptr, uint32_t(0)); });
return undefined;
}
// function 79650
Value w2127(const Call& c) { (void)c;   const Value o_20929 = c.fn->held_()[0]; const Value c2_20930 = c.fn->held_()[1];  Value p_21067 = c[0]; Value x_21068 = c[1]; Value y_21069 = c[2]; Value k_21070 = c[3]; 
if (equal(get(p_21067, NM(152), SITE(21825)), TX(85))) {
(void)f2125(p_21067, x_21068, y_21069, k_21070, true, o_20929, c2_20930);
}
return undefined;
}
// ends4 80205
double f2159(Value X_21272, double w_21273, Value t_21240) { 
return Jmin(1.0, Jmax(0.0, (({ double t34431 = (num(X_21272) - num(get(t_21240, NM(60), SITE(22179)))); Jmin(t34431, (num(get(t_21240, NM(129), SITE(22180))) - num(X_21272))); }) / w_21273)));
}
// ink2 80264
Value f2168(Value k_21350, Value mixc18_21311, Value WHITE36_21313, Value L5_21312, Value BLACK23_21314, Value white2_21329) { Globals& G = *now_; 
return (equal(k_21350, TX(58)) ? ({ const Value t34542[] = {f2167(G.YELLOW2_2557, mixc18_21311, L5_21312), WHITE36_21313, Value((0.12 * num(get(L5_21312, NM(502), SITE(22251)))))}; call(mixc18_21311, undefined, t34542, uint32_t(3)); }) : (equal(k_21350, TX(1962)) ? f2167(G.ORANGE3_2558, mixc18_21311, L5_21312) : (equal(k_21350, TX(70)) ? ({ const Value t34543[] = {f2167(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21311, L5_21312), BLACK23_21314, Value(0.3)}; call(mixc18_21311, undefined, t34543, uint32_t(3)); }) : white2_21329)));
}
// solid3 80273
Value f2172(Value z_21359, Value k_21360, double a2_21361, double W9_21362, Value on14_21363, double w_21364, Value parts5_21334, Value c2_21306, Value M7_21319, Value bare6_21332, Value Q6_21318, Value PX_21307, Value PY_21308, Value H7_21324, Value X0_21320, Value dX_21322, Value css12_21310, Value smear_21315, Value A_3_21333, Value mixc18_21311, Value WHITE36_21313, Value L5_21312, Value BLACK23_21314, Value white2_21329) { Globals& G = *now_; if (missing(w_21364)) w_21364 = 1.0; 
for (Walk t34553(parts5_21334); t34553.next();) { Value q2_21365 = t34553.now();
{
if (equal(get(get(q2_21365, NM(152), SITE(22254)), NM(83), SITE(22255)), TX(42))) {
continue;
}
Value l_21366 = ({ Value t34554 = get(q2_21365, NM(60), SITE(22256)); f2171(w_21364, t34554, get(q2_21365, NM(129), SITE(22257)), smear_21315, A_3_21333); });
Value from4_21367 = get(q2_21365, NM(60), SITE(22258)); Box* any2_21368 = box(Value(false));
(void)({ const Value t34555 = c2_21306; invoke(t34555, NM(119), SITE(22259), nullptr, uint32_t(0)); });
for (Walk t34556(({ Arr* t34558 = array(2); spread(t34558, l_21366); t34558->push(listed({get(q2_21365, NM(129), SITE(22260)), get(q2_21365, NM(129), SITE(22261))})); Value{t34558}; })); t34556.next();) { const Value t34557 = listOf(t34556.now()); Value g0_21369 = element(t34557, 0.0); Value g1_21370 = element(t34557, 1.0);
{
if (less(g0_21369, add(from4_21367, Value(0.05)), 1)) {
{
Box* pen7_21371 = box(Value(false));
double i0_21373 = (std::floor(((num(from4_21367) - num(X0_21320)) / num(dX_21322))) + 1.0); double i1_21374 = (std::ceil(((num(g0_21369) - num(X0_21320)) / num(dX_21322))) - 1.0);
(void)({ Value t34560 = from4_21367; f2173(t34560, ({ const Value t34559[] = {Value((i0_21373 - 1.0)), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34559, uint32_t(3)); }), M7_21319, bare6_21332, on14_21363, Q6_21318, pen7_21371, z_21359, PX_21307, PY_21308, H7_21324, c2_21306, any2_21368); });
{ double i_21380 = i0_21373;
for (; (i_21380 <= i1_21374); (i_21380 = (i_21380 + 1.0))) {
(void)({ Value t34562 = add(X0_21320, Value((i_21380 * num(dX_21322)))); f2173(t34562, Value(i_21380), M7_21319, bare6_21332, on14_21363, Q6_21318, pen7_21371, z_21359, PX_21307, PY_21308, H7_21324, c2_21306, any2_21368); });
} }
(void)f2173(g0_21369, ({ const Value t34563[] = {Value((i1_21374 + 1.0)), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34563, uint32_t(3)); }), M7_21319, bare6_21332, on14_21363, Q6_21318, pen7_21371, z_21359, PX_21307, PY_21308, H7_21324, c2_21306, any2_21368);
}
}
(void)(from4_21367 = Value(Jmax(num(from4_21367), num(g1_21370))));
}
}
if (!truthy(any2_21368->v)) {
continue;
}
(void)({ const Value t34565 = ({ const Value t34564[] = {f2168(k_21360, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329), Value((a2_21361 * f2170(get(get(q2_21365, NM(152), SITE(22262)), NM(193), SITE(22263)))))}; call(css12_21310, undefined, t34564, uint32_t(2)); }); set(c2_21306, NM(289), t34565, SITE(22264)); t34565; });
(void)({ const double t34566 = W9_21362; set(c2_21306, NM(290), Value(t34566), SITE(22265)); t34566; });
(void)({ const Value t34567 = c2_21306; invoke(t34567, NM(291), SITE(22266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wide4 80372
bool f2198(Value q2_21441) { 
return less(({ Value t34670 = get(q2_21441, NM(126), SITE(22317)); add(t34670, get(q2_21441, NM(302), SITE(22318))); }), Value(2.1), 1);
}
// flyer 82628
Value f2288(Value turn9_22549, double clear2_22550, Box* time_22194, Value world_22181, Box* view10_22217, Box* here3_22207, Value box11_22180, Box* w_22184, Box* f3_22200, Value st6_22182, Box* yh_22212, Box* L5_22237, Box* c2_22179, Value h4_22185) { Globals& G = *now_; 
double P16_22551 = 260.0; double n3_22552 = std::floor((num(time_22194->v) / P16_22551)); double u_22553 = ((((num(time_22194->v) / P16_22551) - n3_22552) * 1.9) - 0.1); Value r4_22554 = (truthy(get(get(world_22181, NM(104), SITE(24050)), NM(1079), SITE(24051))) ? Value(1.0) : ({ const Value t37529[] = {get(world_22181, NM(516), SITE(24049)), Value(850.0), Value(n3_22552)}; call(G.hash_268, undefined, t37529, uint32_t(3)); })); Value jet_22555 = (equal(({ Value t37532; t37532 = ({ const Value t37533 = get(world_22181, NM(1531), SITE(24054)); if (t37533.none()) goto L37531; get(t37533, NM(126), SITE(24055)); }); L37531: t37532; }), Value(n3_22552)) ? get(world_22181, NM(1531), SITE(24052)) : ({ const Value t37530 = made(SHAPE(457), {Value(n3_22552), view10_22217->v}); set(world_22181, NM(1531), t37530, SITE(24053)); t37530; }));
if (((((u_22553 > 0.0) && (u_22553 < 1.0)) && less(r4_22554, Value(0.75), 0)) && less(get(here3_22207->v, NM(551), SITE(24056)), Value(0.7), 0))) {
{
double dir_22558 = (less(r4_22554, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22559 = add(({ const Value t37534 = Value(function(w2289, "", 1, {}, 2)); ({ const Value t37535[] = {Value((num(get(jet_22555, NM(545), SITE(24057))) - num(view10_22217->v)))}; call(t37534, undefined, t37535, uint32_t(1)); }); }), Value(((dir_22558 * (u_22553 - 0.5)) * 1.7))); Value X_22560 = ({ Value t37538 = ({ Value t37536 = get(box11_22180, NM(7), SITE(24058)); add(t37536, Value((num(w_22184->v) / 2.0))); }); add(t37538, Value((num(f3_22200->v) * num((truthy(get(st6_22182, NM(15), SITE(24059))) ? way4_22559 : Value(std::tan(num(({ const Value t37537[] = {way4_22559, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37537, uint32_t(3)); }))))))))); }); double Y2_22561 = (num(yh_22212->v) - ({ double t37541 = (num(f3_22200->v) * std::tan((0.19 + (0.15 * num(({ const Value t37539[] = {get(world_22181, NM(516), SITE(24060)), Value(851.0), Value(n3_22552)}; call(G.hash_268, undefined, t37539, uint32_t(3)); })))))); (t37541 / (truthy(get(st6_22182, NM(15), SITE(24061))) ? 1.0 : std::cos(num(({ const Value t37540[] = {way4_22559, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37540, uint32_t(3)); }))))); }));
if (less(get(L5_22237->v, NM(65), SITE(24062)), Value(0.98), 0)) {
{
double len4_22563 = ({ double t37543 = (num(f3_22200->v) * 0.135); (t37543 * num(add(Value(0.4), ({ const Value t37542[] = {get(world_22181, NM(516), SITE(24063)), Value(852.0), Value(n3_22552)}; call(G.hash_268, undefined, t37542, uint32_t(3)); })))); }); Value g_22564 = ({ const Value t37544 = c2_22179->v; ({ const Value t37545[] = {X_22560, Value(0.0), Value((num(X_22560) - (dir_22558 * len4_22563))), Value(0.0)}; invoke(t37544, NM(301), SITE(24064), t37545, uint32_t(4)); }); });
Value tint4_22565 = element(({ const Value t37546 = L5_22237->v; ({ const Value t37547[] = {Value((({ double t37548 = (num(X_22560) - num(get(box11_22180, NM(7), SITE(24065)))); (t37548 - (num(w_22184->v) / 2.0)); }) / num(f3_22200->v))), Value(({ double t37549 = std::atan(((num(yh_22212->v) - Y2_22561) / num(f3_22200->v))); (t37549 / G.RAD8_2642); })), Value(1.0)}; invoke(t37546, NM(551), SITE(24066), t37547, uint32_t(3)); }); }), 1.0);
(void)({ const Value t37550 = g_22564; ({ const Value t37551[] = {Value(0.0), ({ const Value t37552[] = {tint4_22565, Value((0.8 * (1.0 - num(get(L5_22237->v, NM(65), SITE(24067))))))}; call(G.css2_2578, undefined, t37552, uint32_t(2)); })}; invoke(t37550, NM(45), SITE(24068), t37551, uint32_t(2)); }); });
(void)({ const Value t37553 = g_22564; ({ const Value t37554[] = {Value(1.0), ({ const Value t37555[] = {tint4_22565, Value(0.0)}; call(G.css2_2578, undefined, t37555, uint32_t(2)); })}; invoke(t37553, NM(45), SITE(24069), t37554, uint32_t(2)); }); });
(void)({ const Value t37556 = g_22564; set(c2_22179->v, NM(289), t37556, SITE(24070)); t37556; });
(void)({ const double t37557 = 1.0; set(c2_22179->v, NM(290), Value(t37557), SITE(24071)); t37557; });
(void)({ const Value t37558 = c2_22179->v; invoke(t37558, NM(119), SITE(24072), nullptr, uint32_t(0)); });
(void)({ const Value t37559 = c2_22179->v; ({ const Value t37560[] = {Value((num(X_22560) - (dir_22558 * 3.0))), Value(Y2_22561)}; invoke(t37559, NM(326), SITE(24073), t37560, uint32_t(2)); }); });
(void)({ const Value t37561 = c2_22179->v; ({ const Value t37562[] = {Value((num(X_22560) - (dir_22558 * len4_22563))), Value((Y2_22561 + (len4_22563 * 0.03)))}; invoke(t37561, NM(276), SITE(24074), t37562, uint32_t(2)); }); });
(void)({ const Value t37563 = c2_22179->v; invoke(t37563, NM(291), SITE(24075), nullptr, uint32_t(0)); });
(void)({ Value t37566 = c2_22179->v; ({ const Value t37565 = ({ const Value t37564[] = {G.WHITE10_2655, Value((0.6 * (1.0 - num(get(L5_22237->v, NM(65), SITE(24076))))))}; call(G.css2_2578, undefined, t37564, uint32_t(2)); }); set(t37566, NM(27), t37565, SITE(24077)); t37565; }); });
(void)({ const Value t37567 = c2_22179->v; ({ const Value t37568[] = {Value((num(X_22560) - 1.0)), Value((Y2_22561 - 0.5)), Value(2.2), Value(1.0)}; invoke(t37567, NM(46), SITE(24078), t37568, uint32_t(4)); }); });
}
}
if (less(get(L5_22237->v, NM(65), SITE(24079)), Value(0.05), 1)) {
{
double b_22566 = Jmod(num(time_22194->v), 1.2);
(void)({ Value t37572 = c2_22179->v; ({ const Value t37571 = ({ const Value t37569[] = {((b_22566 < 0.09) ? G.WHITE10_2655 : G.RED9_2656), Value((num(({ const Value t37570[] = {get(L5_22237->v, NM(65), SITE(24080)), Value(0.05), Value(0.9)}; call(G.ease_267, undefined, t37570, uint32_t(3)); })) * ((b_22566 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2578, undefined, t37569, uint32_t(2)); }); set(t37572, NM(27), t37571, SITE(24081)); t37571; }); });
(void)({ const Value t37573 = c2_22179->v; ({ const Value t37574[] = {Value((num(X_22560) - 0.8)), Value((Y2_22561 - 0.8)), Value(1.6), Value(1.6)}; invoke(t37573, NM(46), SITE(24082), t37574, uint32_t(4)); }); });
}
}
}
}
double m3_22556 = std::floor((num(time_22194->v) / 700.0)); double q2_22557 = (({ double t37576 = ((num(time_22194->v) - (m3_22556 * 700.0)) - 80.0); (t37576 - (500.0 * num(({ const Value t37575[] = {get(world_22181, NM(516), SITE(24083)), Value(853.0), Value(m3_22556)}; call(G.hash_268, undefined, t37575, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22557 > 0.0) && (q2_22557 < 1.0)) && (clear2_22550 > 0.05)) && !truthy(get(get(world_22181, NM(104), SITE(24084)), NM(1079), SITE(24085))))) {
{
Value X_22567 = add(({ Value t37578 = get(box11_22180, NM(7), SITE(24086)); add(t37578, Value((num(w_22184->v) * (0.2 + (0.6 * num(({ const Value t37577[] = {get(world_22181, NM(516), SITE(24087)), Value(854.0), Value(m3_22556)}; call(G.hash_268, undefined, t37577, uint32_t(3)); }))))))); }), Value((q2_22557 * 70.0))); Value Y2_22568 = add(({ Value t37579 = get(box11_22180, NM(8), SITE(24088)); add(t37579, Value((num(h4_22185) * 0.12))); }), Value((q2_22557 * 26.0)));
(void)({ Value t37583 = c2_22179->v; ({ const Value t37582 = ({ const Value t37580[] = {G.WHITE10_2655, Value(((0.7 * std::sin((q2_22557 * M_PI))) * num(({ const Value t37581[] = {Value((clear2_22550 * 1.4))}; call(G.clamp4_264, undefined, t37581, uint32_t(1)); }))))}; call(G.css2_2578, undefined, t37580, uint32_t(2)); }); set(t37583, NM(289), t37582, SITE(24089)); t37582; }); });
(void)({ const double t37584 = 1.0; set(c2_22179->v, NM(290), Value(t37584), SITE(24090)); t37584; });
(void)({ const Value t37585 = c2_22179->v; invoke(t37585, NM(119), SITE(24091), nullptr, uint32_t(0)); });
(void)({ const Value t37586 = c2_22179->v; ({ const Value t37587[] = {X_22567, Y2_22568}; invoke(t37586, NM(326), SITE(24092), t37587, uint32_t(2)); }); });
(void)({ const Value t37588 = c2_22179->v; ({ const Value t37589[] = {Value((num(X_22567) - 26.0)), Value((num(Y2_22568) - 9.6))}; invoke(t37588, NM(276), SITE(24093), t37589, uint32_t(2)); }); });
(void)({ const Value t37590 = c2_22179->v; invoke(t37590, NM(291), SITE(24094), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// up6 83243
Value f2307(Value i_22697, Value k2_22698, Box* PX_22215, Box* X0_22315, double dX_22314, Value za_22687, Box* PY_22216, double m3_22689, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value P15_22318, Value V5_22319, Box* yh_22212, Box* H0_22209, Value way4_22682, Value world_22181) { if (missing(k2_22698)) k2_22698 = Value(0.0); 
return listed({f2590(add(X0_22315->v, Value((num(i_22697) * dX_22314))), za_22687, carX_22210, s2_22202, f3_22200, dz_22192), Value(({ double t37944 = (f2591(Value(f2305(i_22697, P15_22318, V5_22319)), za_22687, yh_22212, H0_22209, f3_22200, dz_22192) - 1.0); (t37944 - ({ double t37943 = ((m3_22689 * num(k2_22698)) * 0.6); (t37943 * f2306(i_22697, way4_22682, X0_22315, dX_22314, world_22181, P15_22318, V5_22319)); })); }))});
}
// function 83275
Value w2312(const Call& c) { (void)c;   const double lit8_22686 = num(c.fn->held_()[0]); const Value dark5_22720 = c.fn->held_()[1];  Value v2_22737 = c[0]; 
return Value(({ double t37962 = (num(v2_22737) * lit8_22686); (t37962 * (truthy(dark5_22720) ? 0.8 : 1.12)); }));
}
// function 86374
Value w2553(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24509 = num(c.fn->held_()[0]); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24505 = c.fn->held_()[2]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24504 = c.fn->held_()[4]; const double lit__24510 = num(c.fn->held_()[5]); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22182 = c.fn->held_()[8]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24529 = c[0]; 
return ({ const Value t42648[] = {f2550(h5_24529, kin6_24509, tone3_22280, z_24505, L5_22237, o_24504, lit__24510, ground9_22273, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t42648, uint32_t(1)); });
}
// function 91946
Value w2846(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26129 = c.fn->held_()[0]; const Value x02_26121 = c.fn->held_()[1]; const Value SP_26123 = c.fn->held_()[2]; const Value Y_26124 = c.fn->held_()[3]; const Value K2_26117 = c.fn->held_()[4]; const Value bands_26126 = c.fn->held_()[5]; const Value z_26118 = c.fn->held_()[6]; const double wave2_26128 = num(c.fn->held_()[7]); const double m3_26133 = num(c.fn->held_()[8]); const Value sd_26131 = c.fn->held_()[9]; const Value i0_26119 = c.fn->held_()[10]; const Value dx_26122 = c.fn->held_()[11]; const Value css12_26130 = c.fn->held_()[12]; const double al_26127 = num(c.fn->held_()[13]);  Value a2_26135 = c[0]; Value b_26136 = c[1]; 
(void)({ const Value t45609 = c2_26129; invoke(t45609, NM(35), SITE(28902), nullptr, uint32_t(0)); });
(void)({ const Value t45610 = c2_26129; invoke(t45610, NM(119), SITE(28903), nullptr, uint32_t(0)); });
(void)({ const Value t45611 = c2_26129; ({ const Value t45612[] = {add(x02_26121, Value((num(a2_26135) * num(SP_26123)))), element(Y_26124, a2_26135)}; invoke(t45611, NM(326), SITE(28904), t45612, uint32_t(2)); }); });
{ Value i_26137 = add(a2_26135, Value(1.0));
for (; less(i_26137, b_26136, 2); (i_26137 = Value((num(i_26137) + 1.0)))) {
(void)({ const Value t45614 = c2_26129; ({ const Value t45615[] = {add(x02_26121, Value((num(i_26137) * num(SP_26123)))), element(Y_26124, i_26137)}; invoke(t45614, NM(276), SITE(28905), t45615, uint32_t(2)); }); });
} }
(void)({ const Value t45616 = c2_26129; ({ const Value t45617[] = {add(x02_26121, Value((num(b_26136) * num(SP_26123)))), add(get(K2_26117, NM(521), SITE(28906)), Value(4.0))}; invoke(t45616, NM(276), SITE(28907), t45617, uint32_t(2)); }); });
(void)({ const Value t45618 = c2_26129; ({ const Value t45619[] = {add(x02_26121, Value((num(a2_26135) * num(SP_26123)))), add(get(K2_26117, NM(521), SITE(28908)), Value(4.0))}; invoke(t45618, NM(276), SITE(28909), t45619, uint32_t(2)); }); });
(void)({ const Value t45620 = c2_26129; invoke(t45620, NM(277), SITE(28910), nullptr, uint32_t(0)); });
(void)({ const Value t45621 = c2_26129; invoke(t45621, NM(121), SITE(28911), nullptr, uint32_t(0)); });
for (Walk t45622(bands_26126); t45622.next();) { const Value t45623 = listOf(t45622.now()); Value h0_26138 = element(t45623, 0.0); Value h1_26139 = element(t45623, 1.0); Value q2_26140 = element(t45623, 2.0); Value key7_26141 = element(t45623, 3.0);
{
Value y02_26142 = ({ const Value t45624 = K2_26117; ({ const Value t45625[] = {h0_26138, z_26118}; invoke(t45624, NM(524), SITE(28912), t45625, uint32_t(2)); }); }); Value y12_26143 = ({ const Value t45626 = K2_26117; ({ const Value t45627[] = {h1_26139, z_26118}; invoke(t45626, NM(524), SITE(28913), t45627, uint32_t(2)); }); });
if (((((num(y02_26142) - num(y12_26143)) < 0.5) || less(y12_26143, get(K2_26117, NM(521), SITE(28914)), 1)) || less(y02_26142, Value((num(get(K2_26117, NM(872), SITE(28915))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45628 = c2_26129; invoke(t45628, NM(119), SITE(28916), nullptr, uint32_t(0)); });
double st6_26144 = 3.0;
{ Value i_26145 = a2_26135;
for (; ({ Value t45630 = i_26145; less(t45630, add(b_26136, Value(st6_26144)), 2); }); (void)(i_26145 = add(i_26145, Value(st6_26144)))) {
{
double e_26146 = Jmin(num(i_26145), num(b_26136));
(void)({ const Value t45631 = c2_26129; ({ const Value t45632[] = {add(x02_26121, Value((e_26146 * num(SP_26123)))), add(y12_26143, Value((((wave2_26128 * m3_26133) * 3.0) * num(({ const Value t45633[] = {sd_26131, add(Value(1780.0), key7_26141), Value(({ double t45634 = (num(add(i0_26119, Value(e_26146))) * num(dx_26122)); (t45634 / ((num(z_26118) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45633, uint32_t(3)); })))))}; invoke(t45631, NM(276), SITE(28917), t45632, uint32_t(2)); }); });
}
} }
{ Value i_26147 = b_26136;
for (; ({ Value t45636 = i_26147; less(t45636, Value((num(a2_26135) - st6_26144)), 3); }); (void)(i_26147 = Value((num(i_26147) - st6_26144)))) {
{
double e_26148 = Jmax(num(i_26147), num(a2_26135));
(void)({ const Value t45637 = c2_26129; ({ const Value t45638[] = {add(x02_26121, Value((e_26148 * num(SP_26123)))), add(y02_26142, Value((((wave2_26128 * m3_26133) * 3.0) * num(({ const Value t45639[] = {sd_26131, add(Value(1781.0), key7_26141), Value(({ double t45640 = (num(add(i0_26119, Value(e_26148))) * num(dx_26122)); (t45640 / ((num(z_26118) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45639, uint32_t(3)); })))))}; invoke(t45637, NM(276), SITE(28918), t45638, uint32_t(2)); }); });
}
} }
(void)({ const Value t45641 = c2_26129; invoke(t45641, NM(277), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45649 = ({ const Value t45642[] = {({ const Value t45643 = K2_26117; ({ const Value t45644[] = {z_26118, ({ const Value t45645 = K2_26117; ({ const Value t45646[] = {({ const Value t45647 = get(K2_26117, NM(207), SITE(28920)); ({ const Value t45648[] = {q2_26140}; invoke(t45647, NM(193), SITE(28921), t45648, uint32_t(1)); }); }), Value(0.8)}; invoke(t45645, NM(512), SITE(28922), t45646, uint32_t(2)); }); })}; invoke(t45643, NM(372), SITE(28923), t45644, uint32_t(2)); }); }), Value(al_26127)}; call(css12_26130, undefined, t45642, uint32_t(2)); }); set(c2_26129, NM(27), t45649, SITE(28924)); t45649; });
(void)({ const Value t45650 = c2_26129; invoke(t45650, NM(204), SITE(28925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45651 = c2_26129; invoke(t45651, NM(40), SITE(28926), nullptr, uint32_t(0)); });
return undefined;
}
// part3 99892
Value f3044(double a2_27521, double b_27522, Value N8_27467, Value T_2_27505) { Globals& G = *now_; 
return (((b_27522 < 0.0) || less(Value(b_27522), N8_27467, 3)) ? Value(0.0) : ({ const Value t48660[] = {Value(({ double t48663 = (num(f3042(a2_27521, T_2_27505)) - 0.84); (t48663 / ({ const double t48662 = ({ Value t48661 = f3042(a2_27521, T_2_27505); (num(t48661) - num(f3042(b_27522, T_2_27505))); }); truthy(t48662) ? t48662 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48660, uint32_t(1)); }));
}
// flush2 101562
Value f3121(Value run9_28119, Value i0_28043, Value dx_28046, Value sd_28061, Box* j_28112, Box* cell3_28122, Value d0_28062, Value G23_28063, double tk_28118, bool tea2_28059, Value world_28053) { Globals& G = *now_; 
if (less(lengthOf(run9_28119, SITE(31417)), Value(2.0), 1)) {
{
double X_28125 = (num(add(i0_28043, element(element(run9_28119, double(i32(num(lengthOf(run9_28119, SITE(31418)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_28046)); Value k_28126 = (f3117(X_28125, tea2_28059, world_28053) ? (less(({ const Value t49817[] = {sd_28061, Value(1953.0), Value(double(i32(num(j_28112->v)) >> (u32(2.0) & 31))), cell3_28122->v}; call(G.hash_268, undefined, t49817, uint32_t(4)); }), Value(0.3), 0) ? TX(1621) : TX(1293)) : element(f3094(add(d0_28062, Value(((({ double t49820 = (0.7 * num(({ const Value t49818[] = {sd_28061, Value(1969.0), Value(double(i32(num(j_28112->v)) >> (u32(2.0) & 31))), cell3_28122->v}; call(G.hash_268, undefined, t49818, uint32_t(4)); }))); (t49820 + (0.3 * num(({ const Value t49819[] = {sd_28061, Value(1970.0), j_28112->v, cell3_28122->v}; call(G.hash_268, undefined, t49819, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_28127 = ({ const Value t49821 = G23_28063; ({ const Value t49822[] = {k_28126}; invoke(t49821, NM(75), SITE(31419), t49822, uint32_t(1)); }); });
if (!truthy(l_28127)) {
(void)({ const Value t49823 = G23_28063; ({ const Value t49824[] = {k_28126, (l_28127 = Value(array()))}; invoke(t49823, NM(76), SITE(31420), t49824, uint32_t(2)); }); });
}
(void)({ const Value t49825 = l_28127; ({ const Value t49826[] = {listed({Value(tk_28118), ({ const Value t49827 = run9_28119; invoke(t49827, NM(74), SITE(31421), nullptr, uint32_t(0)); })})}; invoke(t49825, NM(2), SITE(31422), t49826, uint32_t(1)); }); });
}
}
(void)({ const double t49828 = 0.0; set(run9_28119, NM(82), Value(t49828), SITE(31423)); t49828; });
return undefined;
}
// citystreet 104282
Value f3224(Value K2_29088) { Globals& G = *now_; 
const Value t51964 = K2_29088; needObject(t51964); Value world_29089 = get(t51964, NM(515), SITE(32602)); Value right3_29090 = get(t51964, NM(526), SITE(32603)); Value box11_29091 = get(t51964, NM(488), SITE(32604)); Value PX_29092 = get(t51964, NM(523), SITE(32605)); Value PY_29093 = get(t51964, NM(524), SITE(32606)); Value f3_29094 = get(t51964, NM(116), SITE(32607)); Value dz_29095 = get(t51964, NM(517), SITE(32608)); Value s2_29096 = get(t51964, NM(103), SITE(32609)); Value around2_29097 = get(t51964, NM(450), SITE(32610)); Value clearOf_29098 = get(t51964, NM(530), SITE(32611)); Value c2_29099 = get(t51964, NM(186), SITE(32612)); double z_29100 = 62.0; double m3_29101 = (num(f3_29094) / num(add(Value(z_29100), dz_29095))); double G23_29102 = 24.0; double a2_29103 = (std::floor(((num(s2_29096) - ((({ Value t51966 = ({ const Value t51965[] = {s2_29096, Value(z_29100)}; call(PX_29092, undefined, t51965, uint32_t(2)); }); (num(t51966) - num(get(box11_29091, NM(7), SITE(32613)))); }) + 40.0) / m3_29101)) / G23_29102)) - 1.0); double b_29104 = std::ceil((num(add(s2_29096, Value((((num(right3_29090) - num(({ const Value t51967[] = {s2_29096, Value(z_29100)}; call(PX_29092, undefined, t51967, uint32_t(2)); }))) + 40.0) / m3_29101)))) / G23_29102)); Value mat5_29105 = ({ const Value t51968[] = {K2_29088}; call(G.near6_3195, undefined, t51968, uint32_t(1)); }); Value ink2_29106 = ({ const Value t51969 = K2_29088; ({ const Value t51970[] = {get(K2_29088, NM(49), SITE(32614)), Value(0.6)}; invoke(t51969, NM(479), SITE(32615), t51970, uint32_t(2)); }); }); Value wide4_29107 = made(SHAPE(534), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51971 = 0.9; set(c2_29099, NM(290), Value(t51971), SITE(32616)); t51971; });
{ Box* i_29109 = box(Value(a2_29103));
for (bool t51972 = false;; t51972 = true) { if (t51972) { i_29109 = box(i_29109->v); (i_29109->v = Value((num(i_29109->v) + 1.0)));
 } if (!less(i_29109->v, Value(b_29104), 2)) break;
{
double X_29110 = (num(i_29109->v) * G23_29102); Value r4_29111 = Value(function(w3225, "r4", 1, {world_29089, Value(reinterpret_cast<uint64_t>(i_29109), 0)}, 2)); Value t2_29112 = ({ const Value t51973[] = {K2_29088, Value(X_29110), Value((X_29110 + 18.0))}; call(G.homeAt_996, undefined, t51973, uint32_t(3)); });
if (truthy(({ const bool t51977 = ((!truthy(t2_29112) || less(f3225(Value(0.0), world_29089, i_29109), Value(0.97), 1)) || !truthy(({ const Value t51974[] = {Value((X_29110 + 11.0)), Value(27.0)}; call(clearOf_29098, undefined, t51974, uint32_t(2)); }))); t51977 ? Value(t51977) : ({ const Value t51975 = around2_29097; ({ const Value t51976[] = {Value(function(w3226, "", 1, {Value(X_29110), wide4_29107}, 2))}; invoke(t51975, NM(73), SITE(32617), t51976, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29113 = ({ const Value t51978[] = {Value(X_29110), Value(z_29100)}; call(PX_29092, undefined, t51978, uint32_t(2)); }); Value y_29114 = add(({ const Value t51979[] = {({ const Value t51980 = world_29089; ({ const Value t51981[] = {Value((X_29110 + 11.0))}; invoke(t51980, NM(42), SITE(32618), t51981, uint32_t(1)); }); }), Value(z_29100)}; call(PY_29093, undefined, t51979, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51982[] = {K2_29088, glue({TX(2213), i_29109->v}), x_29113, y_29114, Value(m3_29101), listed({Value((-6.0)), Value(130.0), Value((G23_29102 + 22.0)), Value(2.0)}), Value(function(w3227, "", 2, {r4_29111, Value(reinterpret_cast<uint64_t>(i_29109), 0), Value(G23_29102), Value(X_29110)}, 2)), Value(function(w3228, "", 1, {x_29113, y_29114, Value(m3_29101), ink2_29106}, 2))}; call(G.kept8_2634, undefined, t51982, uint32_t(8)); });
}
} }
Value t_29108 = ({ const Value t51983 = around2_29097; ({ const Value t51984[] = {Value(function(w3229, "", 1, {s2_29096}, 2))}; invoke(t51983, NM(208), SITE(32619), t51984, uint32_t(1)); }); });
if (truthy(t_29108)) {
(void)f3218(K2_29088, t_29108);
}
return undefined;
}
// function 111680
Value w3328(const Call& c) { (void)c;   const double cx_30049 = num(c.fn->held_()[0]); const double y02_30032 = num(c.fn->held_()[1]); const double top3_30033 = num(c.fn->held_()[2]); const double H7_30050 = num(c.fn->held_()[3]);  Value x_30066 = c[0]; 
return listed({listed({add(Value(cx_30049), x_30066), Value((y02_30032 + 0.2))}), listed({add(Value(cx_30049), x_30066), Value((top3_30033 + (H7_30050 * 0.7)))})});
}
// r4 114233
Value f3384(double n4_30612, Value sd_30602, Value b_30601) { Globals& G = *now_; 
return ({ const Value t55248[] = {sd_30602, Value((2740.0 + n4_30612)), b_30601}; call(G.hash_268, undefined, t55248, uint32_t(3)); });
}
// r4 114266
Value f3386(double n3_30633, Value K2_30622, Value i_30623) { Globals& G = *now_; 
return ({ const Value t55326[] = {get(get(K2_30622, NM(515), SITE(34409)), NM(516), SITE(34410)), Value((2760.0 + n3_30633)), i_30623}; call(G.hash_268, undefined, t55326, uint32_t(3)); });
}
// lay2 115949
Value w3419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30865 = c[0]; Value key7_30866 = c[1]; Value w_30867 = c[2]; Value lo_30868 = c[3]; Value hi_30869 = c[4]; Value x_30870 = c[5]; Value y_30871 = c[6]; Value m3_30872 = c[7]; Value paint4_30873 = c[8]; Value t55867 = c[9]; if (t55867.undef()) t55867 = get(get(K2_30865, NM(207), SITE(34830)), NM(65), SITE(34831)); Value n3_30874 = t55867; Value t55868 = c[10]; if (t55868.undef()) t55868 = Value(object()); const Value t55869 = t55868; needObject(t55869); Value t55870 = get(t55869, NM(1009), SITE(34832)); if (t55870.undef()) t55870 = Value(false); Value down5_30875 = t55870; Value t55871 = get(t55869, NM(60), SITE(34833)); if (t55871.undef()) t55871 = Value(1.0); Value a2_30876 = t55871; Value t55872 = get(t55869, NM(1201), SITE(34834)); if (t55872.undef()) t55872 = Value(false); Value flip4_30877 = t55872; 
if (truthy(get(K2_30865, NM(1728), SITE(34835)))) {
{
(void)({ const Value t55873 = K2_30865; ({ const Value t55874[] = {TX(2298), made(SHAPE(548), {key7_30866, w_30867, lo_30868, hi_30869, x_30870, Value((1.0 / num(m3_30872))), Value((-num(y_30871))), paint4_30873, down5_30875, a2_30876, flip4_30877})}; invoke(t55873, NM(1728), SITE(34836), t55874, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55876 = ({ Value t55875 = x_30870; add(t55875, Value(((num(w_30867) * num(m3_30872)) / 2.0))); }); less(t55876, Value((num(get(get(K2_30865, NM(488), SITE(34837)), NM(7), SITE(34838))) - 2.0)), 0); }) || ({ double t55878 = ({ Value t55877 = x_30870; (num(t55877) - ((num(w_30867) * num(m3_30872)) / 2.0)); }); less(Value(t55878), add(get(K2_30865, NM(526), SITE(34839)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55879 = K2_30865; needObject(t55879); Value c2_30878 = get(t55879, NM(186), SITE(34840)); Value S44_30879 = f3417(key7_30866, w_30867, lo_30868, hi_30869, m3_30872, paint4_30873); Value o_30880 = get(c2_30878, NM(30), SITE(34841));
if (!truthy(S44_30879)) {
{
(void)({ const Value t55880 = c2_30878; invoke(t55880, NM(35), SITE(34842), nullptr, uint32_t(0)); });
(void)({ const Value t55881 = c2_30878; ({ const Value t55882[] = {x_30870, y_30871}; invoke(t55881, NM(187), SITE(34843), t55882, uint32_t(2)); }); });
(void)({ const Value t55883 = c2_30878; ({ const Value t55884[] = {(truthy(flip4_30877) ? Value((-num(m3_30872))) : m3_30872), (truthy(down5_30875) ? m3_30872 : Value((-num(m3_30872))))}; invoke(t55883, NM(188), SITE(34844), t55884, uint32_t(2)); }); });
(void)({ const double t55885 = (num(o_30880) * num(a2_30876)); set(c2_30878, NM(30), Value(t55885), SITE(34845)); t55885; });
(void)({ const Value t55886[] = {({ const Value t55887[] = {c2_30878, Value((less(n3_30874, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30872)))}; construct(G.Brush_3658, t55887, uint32_t(3)); })}; call(paint4_30873, undefined, t55886, uint32_t(1)); });
(void)({ const Value t55888 = c2_30878; invoke(t55888, NM(40), SITE(34846), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55889 = down5_30875; truthy(t55889) ? t55889 : flip4_30877; }))) {
{
(void)({ const Value t55890 = c2_30878; invoke(t55890, NM(35), SITE(34847), nullptr, uint32_t(0)); });
(void)({ const Value t55891 = c2_30878; ({ const Value t55892[] = {x_30870, y_30871}; invoke(t55891, NM(187), SITE(34848), t55892, uint32_t(2)); }); });
(void)({ const Value t55893 = c2_30878; ({ const Value t55894[] = {Value((truthy(flip4_30877) ? (-1.0) : 1.0)), Value((truthy(down5_30875) ? (-1.0) : 1.0))}; invoke(t55893, NM(188), SITE(34849), t55894, uint32_t(2)); }); });
(void)(x_30870 = (y_30871 = Value(0.0)));
}
}
double X_30881 = ({ Value t55895 = x_30870; (num(t55895) - ((num(get(S44_30879, NM(4), SITE(34850))) / 2.0) * num(m3_30872))); }); double Y_30882 = ({ Value t55896 = y_30871; (num(t55896) - (num(get(S44_30879, NM(145), SITE(34851))) * num(m3_30872))); }); double W9_30883 = (num(get(S44_30879, NM(4), SITE(34852))) * num(m3_30872)); double H7_30884 = (num(get(S44_30879, NM(140), SITE(34853))) * num(m3_30872));
(void)({ const double t55897 = (num(o_30880) * num(a2_30876)); set(c2_30878, NM(30), Value(t55897), SITE(34854)); t55897; });
if ((less(n3_30874, Value(0.995), 0) || less(a2_30876, Value(1.0), 0))) {
(void)({ const Value t55898 = c2_30878; ({ const Value t55899[] = {get(S44_30879, NM(502), SITE(34855)), Value(X_30881), Value(Y_30882), Value(W9_30883), Value(H7_30884)}; invoke(t55898, NM(47), SITE(34856), t55899, uint32_t(5)); }); });
}
if (less(n3_30874, Value(0.005), 1)) {
{
(void)({ const double t55900 = ((num(o_30880) * num(a2_30876)) * num(n3_30874)); set(c2_30878, NM(30), Value(t55900), SITE(34857)); t55900; });
(void)({ const Value t55901 = c2_30878; ({ const Value t55902[] = {get(S44_30879, NM(549), SITE(34858)), Value(X_30881), Value(Y_30882), Value(W9_30883), Value(H7_30884)}; invoke(t55901, NM(47), SITE(34859), t55902, uint32_t(5)); }); });
}
}
(void)({ const Value t55903 = o_30880; set(c2_30878, NM(30), t55903, SITE(34860)); t55903; });
if (truthy(({ const Value t55904 = down5_30875; truthy(t55904) ? t55904 : flip4_30877; }))) {
(void)({ const Value t55905 = c2_30878; invoke(t55905, NM(40), SITE(34861), nullptr, uint32_t(0)); });
}
return undefined;
}
// apron 118519
Value f3589(Value K2_31955, Value t_31956) { 
for (Walk t58511(get(t_31956, NM(102), SITE(36443))); t58511.next();) { Value h4_31957 = t58511.now();
(void)f3590(K2_31955, h4_31957);
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1])); }
// section 119706
Value f3670(Value K2_32620, Value P15_32621, double a2_32622, double b_32623, double seal_32624) { Globals& G = *now_; if (missing(seal_32624)) seal_32624 = 0.0; 
if (((b_32623 - a2_32622) < 0.02)) {
return undefined;
}
(void)({ const Value t59850 = P15_32621; ({ const Value t59851[] = {Value((-G.T2_3800)), Value(a2_32622), Value((2.0 * G.T2_3800)), Value((b_32623 - a2_32622)), ({ const Value t59852[] = {K2_32620, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3781, undefined, t59852, uint32_t(3)); }), Value(true)}; invoke(t59850, NM(488), SITE(37313), t59851, uint32_t(6)); }); });
if (less(get(P15_32621, NM(302), SITE(37314)), Value(9.0), 1)) {
{
Value l_32625 = Value(array());
{ double y_32626 = (std::ceil((a2_32622 / 0.3)) * 0.3);
for (; (y_32626 < (b_32623 - 0.05)); (void)(y_32626 = (y_32626 + 0.3))) {
(void)({ const Value t59854 = l_32625; ({ const Value t59855[] = {listed({listed({Value(((-G.T2_3800) + 0.05)), Value(y_32626)}), listed({Value(0.0), Value(Jmin(b_32623, (y_32626 + 0.14)))}), listed({Value((G.T2_3800 - 0.05)), Value(y_32626)})})}; invoke(t59854, NM(2), SITE(37315), t59855, uint32_t(1)); }); });
} }
(void)({ const Value t59856 = P15_32621; ({ const Value t59857[] = {l_32625, ({ const Value t59858[] = {K2_32620, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59858, uint32_t(3)); }), Value(0.8)}; invoke(t59856, NM(210), SITE(37316), t59857, uint32_t(3)); }); });
}
}
if (truthy(seal_32624)) {
(void)({ const Value t59859 = P15_32621; ({ const Value t59860[] = {Value((-G.T2_3800)), Value(((seal_32624 > 0.0) ? (b_32623 - 0.12) : a2_32622)), Value((2.0 * G.T2_3800)), Value(0.12), ({ const Value t59861[] = {K2_32620, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t59861, uint32_t(3)); }), Value(false)}; invoke(t59859, NM(488), SITE(37317), t59860, uint32_t(6)); }); });
}
return undefined;
}
// function 121727
Value w3756(const Call& c) { (void)c;   const double X_33230 = num(c.fn->held_()[0]); const double G23_33224 = num(c.fn->held_()[1]);  Value q2_33235 = c[0]; 
return Value(((equal(get(q2_33235, NM(83), SITE(38122)), TX(587)) && less(get(q2_33235, NM(522), SITE(38123)), Value(90.0), 0)) && (std::fabs(((X_33230 + (G23_33224 / 2.0)) - num(get(q2_33235, NM(103), SITE(38124))))) < 26.0)));
}
// function 123592
Value w3866(const Call& c) { (void)c;   const Value a2_34063 = c.fn->held_()[0]; const Value w_34064 = c.fn->held_()[1]; const double g_34073 = num(c.fn->held_()[2]);  Value __34081 = c[0]; Value e_34082 = c[1]; 
return listed({listed({({ Value t63076 = add(a2_34063, Value(1.0)); add(t63076, Value(({ double t63075 = (num(e_34082) * (num(w_34064) - 2.0)); (t63075 / Jround((num(w_34064) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t63078 = add(a2_34063, Value(1.0)); add(t63078, Value(({ double t63077 = (num(e_34082) * (num(w_34064) - 2.0)); (t63077 / Jround((num(w_34064) / 3.0))); }))); }), Value((g_34073 - 1.0))})});
}
// function 123817
Value w3893(const Call& c) { (void)c;   const Value c2_34189 = c.fn->held_()[0]; const Value PX_34194 = c.fn->held_()[1]; const Value za_34235 = c.fn->held_()[2]; const Value ha_34236 = c.fn->held_()[3]; const Value PY_34195 = c.fn->held_()[4]; const Value world_34193 = c.fn->held_()[5];  Value X_34240 = c[0]; Value i_34241 = c[1]; 
return ({ const Value t63551 = c2_34189; const Value t63552 = element(t63551, (truthy(i_34241) ? TX(257) : TX(258))); ({ const Value t63553[] = {({ const Value t63554[] = {X_34240, ({ const Value t63555[] = {X_34240}; call(za_34235, undefined, t63555, uint32_t(1)); })}; call(PX_34194, undefined, t63554, uint32_t(2)); }), ({ Value t63558 = ({ const Value t63556[] = {X_34240}; call(za_34235, undefined, t63556, uint32_t(1)); }); f3889(X_34240, t63558, ({ const Value t63557[] = {X_34240}; call(ha_34236, undefined, t63557, uint32_t(1)); }), PY_34195, world_34193); })}; call(t63552, t63551, t63553, uint32_t(2)); }); });
}
// at19 124088
Value f3917(Value X_34436, Value z_34437, Value h5_34438, Value PX_34409, Value PY_34410, Value world_34411) { 
return listed({({ const Value t64025[] = {X_34436, z_34437}; call(PX_34409, undefined, t64025, uint32_t(2)); }), ({ const Value t64026[] = {add(f3916(X_34436, world_34411), h5_34438), z_34437}; call(PY_34410, undefined, t64026, uint32_t(2)); })});
}
// function 125122
Value w3997(const Call& c) { (void)c;   const double a2_35078 = num(c.fn->held_()[0]); const double h4_35079 = num(c.fn->held_()[1]);  Value __35080 = c[0]; Value k_35081 = c[1]; 
return listed({listed({Value((a2_35078 - 1.0)), Value(((h4_35079 * num(add(k_35081, Value(1.0)))) / 7.0))}), listed({Value((a2_35078 + 6.0)), Value(((h4_35079 * num(add(k_35081, Value(1.0)))) / 7.0))})});
}
// F6 129736
Value f4095(Value s2_35884, Value C7_35880, Value sc_35871, Value out10_35875) { 
Value p_35885 = ({ const Value t67430 = C7_35880; ({ const Value t67431[] = {s2_35884}; invoke(t67430, NM(75), SITE(41341), t67431, uint32_t(1)); }); });
if (!truthy(p_35885)) {
(void)({ const Value t67432 = C7_35880; ({ const Value t67433[] = {s2_35884, (p_35885 = ({ const Value t67434 = sc_35871; ({ const Value t67435[] = {s2_35884, out10_35875}; invoke(t67434, NM(178), SITE(41342), t67435, uint32_t(2)); }); }))}; invoke(t67432, NM(76), SITE(41343), t67433, uint32_t(2)); }); });
}
return p_35885;
}
Value w4095(const Call& c) { (void)c; const Value C7_35880 = c.fn->held_()[0]; const Value sc_35871 = c.fn->held_()[1]; const Value out10_35875 = c.fn->held_()[2]; return Value(f4095(c[0], C7_35880, sc_35871, out10_35875)); }
// function 130546
Value w4241(const Call& c) { (void)c;   const double X_36798 = num(c.fn->held_()[0]);  Value b_36818 = c[0]; 
return Value((((!truthy(get(b_36818, NM(137), SITE(42564))) && less(get(b_36818, NM(693), SITE(42565)), Value(7.0), 3)) && (X_36798 > (num(get(b_36818, NM(103), SITE(42566))) - 150.0))) && less(Value(X_36798), add(get(b_36818, NM(101), SITE(42567)), Value(150.0)), 0)));
}
// run9 131547
Value f4365(double x02_37739, double x12_37740, Value m3_37735, Value tar5_37730, Value i_37729, Value up6_37734, Value L5_37728, Value a2_37733, double H7_37736, Value c2_37737) { Globals& G = *now_; 
double N8_37741 = Jmax(1.0, Jround(((x12_37740 - x02_37739) / 13.0)));
{ double n3_37742 = 0.0;
for (; (n3_37742 < N8_37741); (n3_37742 = (n3_37742 + 1.0))) {
{
Value p_37743 = ({ const Value t70431[] = {Value(x02_37739), Value(x12_37740), Value((n3_37742 / N8_37741))}; call(G.mix3_265, undefined, t70431, uint32_t(3)); }); Value q2_37744 = ({ const Value t70432[] = {Value(x02_37739), Value(x12_37740), Value(((n3_37742 + 1.0) / N8_37741))}; call(G.mix3_265, undefined, t70432, uint32_t(3)); }); Value s2_37745 = add(m3_37735, p_37743); Value t_37746 = add(m3_37735, q2_37744); Value o_37747 = add(({ const Value t70433[] = {i_37729, s2_37745}; call(tar5_37730, undefined, t70433, uint32_t(2)); }), Value(2.05)); Value r4_37748 = add(({ const Value t70434[] = {i_37729, t_37746}; call(tar5_37730, undefined, t70434, uint32_t(2)); }), Value(2.05)); double k_37749 = (truthy(double(i32(n3_37742) & i32(1.0))) ? 1.0 : 0.965); double f3_37750 = (({ Value t70437 = ({ const Value t70435[] = {s2_37745, add(o_37747, Value(0.2))}; call(up6_37734, undefined, t70435, uint32_t(2)); }); Jmin(Jmin(num(t70437), num(({ const Value t70436[] = {t_37746, add(r4_37748, Value(0.2))}; call(up6_37734, undefined, t70436, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70438 = L5_37728; ({ const Value t70439[] = {({ const Value t70440[] = {s2_37745, o_37747, Value((-0.02))}; call(a2_37733, undefined, t70440, uint32_t(3)); }), ({ const Value t70441[] = {t_37746, r4_37748, Value((-0.02))}; call(a2_37733, undefined, t70441, uint32_t(3)); }), ({ const Value t70442[] = {t_37746, r4_37748, Value(H7_37736)}; call(a2_37733, undefined, t70442, uint32_t(3)); }), ({ const Value t70443[] = {s2_37745, o_37747, Value(H7_37736)}; call(a2_37733, undefined, t70443, uint32_t(3)); }), ({ const Value t70444[] = {c2_37737, Value((0.9 * k_37749))}; call(G.dim7_4295, undefined, t70444, uint32_t(2)); }), Value(3.0)}; invoke(t70438, NM(767), SITE(43567), t70439, uint32_t(6)); }); });
(void)({ const Value t70445 = L5_37728; ({ const Value t70446[] = {({ const Value t70447[] = {t_37746, add(r4_37748, Value(0.18)), Value(f3_37750)}; call(a2_37733, undefined, t70447, uint32_t(3)); }), ({ const Value t70448[] = {s2_37745, add(o_37747, Value(0.18)), Value(f3_37750)}; call(a2_37733, undefined, t70448, uint32_t(3)); }), ({ const Value t70449[] = {s2_37745, add(o_37747, Value(0.18)), Value(H7_37736)}; call(a2_37733, undefined, t70449, uint32_t(3)); }), ({ const Value t70450[] = {t_37746, add(r4_37748, Value(0.18)), Value(H7_37736)}; call(a2_37733, undefined, t70450, uint32_t(3)); }), ({ const Value t70451[] = {c2_37737, Value((0.8 * k_37749))}; call(G.dim7_4295, undefined, t70451, uint32_t(2)); }), Value(3.0)}; invoke(t70445, NM(767), SITE(43568), t70446, uint32_t(6)); }); });
(void)({ const Value t70452 = L5_37728; ({ const Value t70453[] = {({ const Value t70454[] = {s2_37745, Value((num(o_37747) - 0.04)), Value(H7_37736)}; call(a2_37733, undefined, t70454, uint32_t(3)); }), ({ const Value t70455[] = {t_37746, Value((num(r4_37748) - 0.04)), Value(H7_37736)}; call(a2_37733, undefined, t70455, uint32_t(3)); }), ({ const Value t70456[] = {t_37746, add(r4_37748, Value(0.22)), Value(H7_37736)}; call(a2_37733, undefined, t70456, uint32_t(3)); }), ({ const Value t70457[] = {s2_37745, add(o_37747, Value(0.22)), Value(H7_37736)}; call(a2_37733, undefined, t70457, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70452, NM(767), SITE(43569), t70453, uint32_t(6)); }); });
if (!truthy(n3_37742)) {
(void)({ const Value t70458 = L5_37728; ({ const Value t70459[] = {({ const Value t70460[] = {s2_37745, o_37747, Value(f3_37750)}; call(a2_37733, undefined, t70460, uint32_t(3)); }), ({ const Value t70461[] = {s2_37745, add(o_37747, Value(0.18)), Value(f3_37750)}; call(a2_37733, undefined, t70461, uint32_t(3)); }), ({ const Value t70462[] = {s2_37745, add(o_37747, Value(0.18)), Value(H7_37736)}; call(a2_37733, undefined, t70462, uint32_t(3)); }), ({ const Value t70463[] = {s2_37745, o_37747, Value(H7_37736)}; call(a2_37733, undefined, t70463, uint32_t(3)); }), c2_37737, Value(3.0)}; invoke(t70458, NM(767), SITE(43570), t70459, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// V5 132363
Value f4405(Value p_38099, Value u_38100, Value d_38101, Value out10_37993) { 
double r4_38102 = f4404(p_38099); double k_38103 = (M_PI * num(u_38100));
return ({ double t71403 = ({ double t71402 = f4403(p_38099); (t71402 - ((r4_38102 - num(d_38101)) * std::cos(k_38103))); }); f4392(p_38099, Value(t71403), Value((2.75 + ((2.95 - num(d_38101)) * Jpow(Jmax(0.0, std::sin(k_38103)), 0.92)))), out10_37993); });
}
// P15 132675
Value f4438(double u_38419, double v_38420, double x02_38414, double d_38372, double y12_38416, Box* frame5_38350) { 
return listed({Value((x02_38414 - ((d_38372 * u_38419) * 0.52))), Value((((y12_38416 - 0.02) - (v_38420 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38419 * 5.0)), frame5_38350->v))))))});
}
// function 134894
Value w4468(const Call& c) { (void)c;   const Value X_38623 = c.fn->held_()[0]; const double n3_38631 = num(c.fn->held_()[1]); const double e_38633 = num(c.fn->held_()[2]); const Value o_38625 = c.fn->held_()[3]; const bool whole3_38630 = truthy(c.fn->held_()[4]); const Value h4_38628 = c.fn->held_()[5]; const double w_38626 = num(c.fn->held_()[6]);  Value u_38641 = c[0]; Value k_38642 = c[1]; 
return listed({({ Value t71946 = add(X_38623, u_38641); add(t71946, Value((equal(k_38642, Value(n3_38631)) ? e_38633 : (truthy(k_38642) ? 0.0 : ((-e_38633) * 0.5))))); }), add(o_38625, Value(f4467(k_38642, 0.0, whole3_38630, h4_38628, w_38626)))});
}
// function 134989
Value w4483(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38602 = c.fn->held_()[0]; const Value X_38734 = c.fn->held_()[1];  Value k_38737 = c[0]; 
return ({ Value t72047 = element(lime_38602, k_38737); add(t72047, Value(({ double t72046 = ((140.0 - num(element(lime_38602, k_38737))) * 0.5); (t72046 * num(({ const Value t72045[] = {Value((num(X_38734) / 90.0))}; call(G.clamp4_264, undefined, t72045, uint32_t(1)); }))); }))); });
}
// way4 135223
Value f4517(double i_38942, double k_38943, Value X_38933) { 
Value a2_38944 = element(X_38933, i_38942); Value b_38945 = element(X_38933, k_38943);
if ((!truthy(a2_38944) || !truthy(b_38945))) {
return null;
}
double x_38946 = ({ Value t72359 = element(b_38945, 0.0); (num(t72359) - num(element(a2_38944, 0.0))); }); double z_38947 = ({ Value t72360 = element(b_38945, 2.0); (num(t72360) - num(element(a2_38944, 2.0))); }); double d_38948 = ({ const double t72361 = Jhypot(x_38946, z_38947); truthy(t72361) ? t72361 : 1.0; });
return listed({Value(((-z_38947) / d_38948)), Value((x_38946 / d_38948))});
}
// clear2 137687
bool f4592(Value i_39655, Value j_39656, Value box11_39649) { Globals& G = *now_; 
return less(({ const Value t73697[] = {element(element(box11_39649, i_39655), 0.0), element(element(box11_39649, i_39655), 1.0), element(element(box11_39649, j_39656), 0.0), element(element(box11_39649, j_39656), 1.0)}; call(G.cross4_4518, undefined, t73697, uint32_t(4)); }), Value(0.15), 1);
}
// lit8 138044
Value f4658(Value q2_39940, Value card5_39744, Value tone3_39746) { Globals& G = *now_; 
return ({ const Value t74258[] = {q2_39940, card5_39744, tone3_39746}; call(G.lamplit_4534, undefined, t74258, uint32_t(3)); });
}
// box11 138237
Value f4694(Value l_40151) { 
return ({ const Value t74525 = l_40151; ({ const Value t74526[] = {Value(function(w4695, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74525, NM(132), SITE(46123), t74526, uint32_t(2)); }); });
}
// function 138379
Value w4720(const Call& c) { (void)c;     Value s2_40294 = c[0]; 
return get(s2_40294, NM(129), SITE(46328));
}
// sheet 138653
Value w4755(const Call& c) { (void)c;   const Value at19_40469 = c.fn->held_()[0]; const Value out10_40459 = c.fn->held_()[1]; const Value off3_40461 = c.fn->held_()[2]; const Value sg_40465 = c.fn->held_()[3]; const Value cols3_40467 = c.fn->held_()[4]; const Value sc_40457 = c.fn->held_()[5]; const Value M7_40466 = c.fn->held_()[6]; const Value lots_40471 = c.fn->held_()[7]; const Value drawn2_40463 = c.fn->held_()[8]; const Value ground9_40462 = c.fn->held_()[9];  Value x_40510 = c[0]; Value b_40511 = c[1]; 
Value q2_40512 = f4748(x_40510, b_40511, off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, out10_40459);
return listed({element(q2_40512, 0.0), Value(({ Value t74998 = element(f4750(x_40510, lots_40471, drawn2_40463, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459), 0.0); (num(t74998) - num(get(out10_40459, NM(8), SITE(46550)))); })), element(q2_40512, 1.0)});
}
// function 139709
Value w4816(const Call& c) { (void)c;   const Value c2_40895 = c.fn->held_()[0]; const Value x_40896 = c.fn->held_()[1]; const double e_40904 = num(c.fn->held_()[2]); const Value y_40897 = c.fn->held_()[3]; const Value m3_40898 = c.fn->held_()[4];  const Value t75880 = listOf(c[0]); Value a2_40908 = element(t75880, 0.0); Value b_40909 = element(t75880, 1.0); Value i_40910 = c[1]; 
return (truthy(i_40910) ? ({ const Value t75881 = c2_40895; ({ const Value t75882[] = {add(x_40896, Value((num(a2_40908) * e_40904))), Value((num(y_40897) - ((num(b_40909) * num(m3_40898)) * 1.18)))}; invoke(t75881, NM(276), SITE(47256), t75882, uint32_t(2)); }); }) : ({ const Value t75883 = c2_40895; ({ const Value t75884[] = {add(x_40896, Value((num(a2_40908) * e_40904))), Value((num(y_40897) - ((num(b_40909) * num(m3_40898)) * 1.18)))}; invoke(t75883, NM(326), SITE(47257), t75884, uint32_t(2)); }); }));
}
// col 139861
Value f4852(Value X_41084, Value cache2_40971, Value sc_40964, Value S03_40968, Value out10_40966) { 
Value p_41085 = ({ const Value t76369 = cache2_40971; ({ const Value t76370[] = {X_41084}; invoke(t76369, NM(75), SITE(47430), t76370, uint32_t(1)); }); });
if (!truthy(p_41085)) {
(void)({ const Value t76371 = cache2_40971; ({ const Value t76372[] = {X_41084, (p_41085 = ({ const Value t76373 = sc_40964; ({ const Value t76374[] = {add(S03_40968, X_41084), out10_40966}; invoke(t76373, NM(178), SITE(47431), t76374, uint32_t(2)); }); }))}; invoke(t76371, NM(76), SITE(47432), t76372, uint32_t(2)); }); });
}
return p_41085;
}
// function 140618
Value w4928(const Call& c) { (void)c;   const Value g_41643 = c.fn->held_()[0]; const double x02_41639 = num(c.fn->held_()[1]); const double u_41640 = num(c.fn->held_()[2]);  const Value t77178 = listOf(c[0]); Value a2_41654 = element(t77178, 0.0); Value b_41655 = element(t77178, 1.0); Value i_41656 = c[1]; 
return ({ const Value t77179 = g_41643; const Value t77180 = element(t77179, (truthy(i_41656) ? TX(257) : TX(258))); ({ const Value t77181[] = {Value(f4924(a2_41654, x02_41639, u_41640)), Value(f4923(b_41655, u_41640))}; call(t77180, t77179, t77181, uint32_t(2)); }); });
}
// function 140804
Value w4955(const Call& c) { (void)c;   const Value near14_41816 = c.fn->held_()[0]; const Value hh_41815 = c.fn->held_()[1]; const double H7_41799 = num(c.fn->held_()[2]); const Value a0_41811 = c.fn->held_()[3]; const Value b0_41812 = c.fn->held_()[4];  Value p_41837 = c[0]; 
return Value((f4948(p_41837, hh_41815, H7_41799, a0_41811, b0_41812) - 0.3));
}
// function 144818
Value w5133(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_42818 = c.fn->held_()[0]; const Value i_42886 = c.fn->held_()[1]; const Value n3_42820 = c.fn->held_()[2]; const Value l_42885 = c.fn->held_()[3]; const Value m3_42821 = c.fn->held_()[4]; const double M7_42814 = num(c.fn->held_()[5]);  Value p_42887 = c[0]; Value j_42888 = c[1]; 
Value a2_42889 = element(element(ring7_42818, Jmax(0.0, (num(i_42886) - 1.0))), j_42888); Value b_42890 = element(element(ring7_42818, ({ double t79443 = (num(n3_42820) - 1.0); Jmin(t79443, num(add(i_42886, Value(1.0)))); })), j_42888); Value q2_42891 = element(l_42885, Jmax(0.0, (num(j_42888) - 1.0))); Value r4_42892 = element(l_42885, ({ double t79444 = (num(m3_42821) - 1.0); Jmin(t79444, num(add(j_42888, Value(1.0)))); })); Value e_42893 = listed({Value(({ Value t79445 = element(b_42890, 0.0); (num(t79445) - num(element(a2_42889, 0.0))); })), Value(({ Value t79446 = element(b_42890, 1.0); (num(t79446) - num(element(a2_42889, 1.0))); })), Value(({ Value t79447 = element(b_42890, 2.0); (num(t79447) - num(element(a2_42889, 2.0))); }))}); Value f3_42894 = listed({Value(({ Value t79448 = element(r4_42892, 0.0); (num(t79448) - num(element(q2_42891, 0.0))); })), Value(({ Value t79449 = element(r4_42892, 1.0); (num(t79449) - num(element(q2_42891, 1.0))); })), Value(({ Value t79450 = element(r4_42892, 2.0); (num(t79450) - num(element(q2_42891, 2.0))); }))});
Value v_42895 = listed({Value(({ double t79453 = ({ Value t79451 = element(e_42893, 1.0); (num(t79451) * num(element(f3_42894, 2.0))); }); (t79453 - ({ Value t79452 = element(e_42893, 2.0); (num(t79452) * num(element(f3_42894, 1.0))); })); })), Value(({ double t79456 = ({ Value t79454 = element(e_42893, 2.0); (num(t79454) * num(element(f3_42894, 0.0))); }); (t79456 - ({ Value t79455 = element(e_42893, 0.0); (num(t79455) * num(element(f3_42894, 2.0))); })); })), Value(({ double t79459 = ({ Value t79457 = element(e_42893, 0.0); (num(t79457) * num(element(f3_42894, 1.0))); }); (t79459 - ({ Value t79458 = element(e_42893, 1.0); (num(t79458) * num(element(f3_42894, 0.0))); })); }))});
double g_42896 = num(({ const Value t79462 = ({ const Value t79460 = global(NM(14), SITE(49341)); ({ Arr* t79461 = array(1); spread(t79461, v_42895); const Value t79461r = invoke(t79460, NM(1882), SITE(49342), t79461->a, uint32_t(t79461->n)); keep(t79461); t79461r; }); }); truthy(t79462) ? t79462 : Value(1.0); }));
(void)(v_42895 = ({ const Value t79463 = v_42895; ({ const Value t79464[] = {Value(function(w5134, "", 1, {Value(g_42896)}, 2))}; invoke(t79463, NM(16), SITE(49343), t79464, uint32_t(1)); }); }));
if ((({ double t79466 = ({ Value t79465 = element(v_42895, 0.0); (num(t79465) * num(element(p_42887, 0.0))); }); (t79466 + (less(j_42888, Value(M7_42814), 1) ? (num(element(v_42895, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_42895 = ({ const Value t79467 = v_42895; ({ const Value t79468[] = {Value(function(w5135, "", 1, {}, 2))}; invoke(t79467, NM(16), SITE(49344), t79468, uint32_t(1)); }); }));
}
if (equal(i_42886, Value(0.0))) {
(void)(v_42895 = ({ const Value t79469[] = {listed({element(v_42895, 0.0), element(v_42895, 1.0), Value((-0.9))})}; call(G.norm2_4766, undefined, t79469, uint32_t(1)); }));
}
if (equal(i_42886, Value((num(n3_42820) - 1.0)))) {
(void)(v_42895 = ({ const Value t79470[] = {listed({element(v_42895, 0.0), element(v_42895, 1.0), Value(0.9)})}; call(G.norm2_4766, undefined, t79470, uint32_t(1)); }));
}
if (equal(j_42888, Value((num(m3_42821) - 1.0)))) {
(void)(v_42895 = ({ const Value t79471[] = {listed({Value(0.0), element(v_42895, 1.0), element(v_42895, 2.0)})}; call(G.norm2_4766, undefined, t79471, uint32_t(1)); }));
}
return v_42895;
}
// function 144967
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42547 = c.fn->held_()[0]; const Value O2_42803 = c.fn->held_()[1];  Value z_43039 = c[0]; 
return (less(z_43039, element(({ const Value t79695 = get(E2_42547, NM(905), SITE(49459)); ({ const Value t79696[] = {Value((-1.0))}; invoke(t79695, NM(81), SITE(49460), t79696, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42547, NM(68), SITE(49458))) ? ({ const Value t79690[] = {get(E2_42547, NM(68), SITE(49455)), z_43039}; call(G.line6_4765, undefined, t79690, uint32_t(2)); }) : Value(({ Value t79694 = ({ const Value t79691[] = {get(E2_42547, NM(905), SITE(49456)), z_43039}; call(G.line6_4765, undefined, t79691, uint32_t(2)); }); Jmax(num(t79694), num(element(({ const Value t79692 = O2_42803; ({ const Value t79693[] = {Value(Jmax(1.0, num(z_43039)))}; invoke(t79692, NM(81), SITE(49457), t79693, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 145034
Value w5193(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_42562 = c.fn->held_()[0]; const Value E2_42547 = c.fn->held_()[1]; const Value wheelsF_42577 = c.fn->held_()[2]; const Value wheels2_42576 = c.fn->held_()[3]; const Value w_42560 = c.fn->held_()[4]; const Value skin4_42831 = c.fn->held_()[5]; const Value X__42830 = c.fn->held_()[6]; const Value big4_42550 = c.fn->held_()[7]; const Value feet4_42573 = c.fn->held_()[8]; const Value put7_42604 = c.fn->held_()[9]; const Value W9_42804 = c.fn->held_()[10]; const Value V5_42603 = c.fn->held_()[11]; const double kS_42564 = num(c.fn->held_()[12]); const double S44_42556 = num(c.fn->held_()[13]); const double sideY_42565 = num(c.fn->held_()[14]); const double TT_42558 = num(c.fn->held_()[15]);  Value a2_43123 = c[0]; 
bool rear2_43124 = ({ Value t79729 = get(a2_43123, NM(7), SITE(49467)); less(t79729, Value((num(len3_42562) / 2.0)), 0); }); Value pl_43125 = ({ const Value t79730[] = {get(E2_42547, NM(142), SITE(49468)), Value((num(get(a2_43123, NM(7), SITE(49469))) / num(len3_42562)))}; call(G.line6_4765, undefined, t79730, uint32_t(2)); }); bool out10_43126 = less(pl_43125, Value(0.8), 0); Value from4_43127 = (truthy(({ const bool t79731 = !rear2_43124; !t79731 ? Value(t79731) : lengthOf(wheelsF_42577, SITE(49470)); })) ? wheelsF_42577 : wheels2_42576); double near14_43128 = num(({ const Value t79732 = global(NM(14), SITE(49471)); ({ Arr* t79733 = array(1); spread(t79733, ({ const Value t79734 = from4_43127; ({ const Value t79735[] = {Value(function(w5194, "", 1, {a2_43123}, 2))}; invoke(t79734, NM(16), SITE(49472), t79735, uint32_t(1)); }); })); const Value t79733r = invoke(t79732, NM(134), SITE(49473), t79733->a, uint32_t(t79733->n)); keep(t79733); t79733r; }); })); Value all6_43129 = ({ const Value t79736 = from4_43127; ({ const Value t79737[] = {Value(function(w5195, "", 1, {a2_43123, Value(near14_43128)}, 2))}; invoke(t79736, NM(70), SITE(49474), t79737, uint32_t(1)); }); }); Value one11_43130 = ({ const Value t79740 = ({ const Value t79738 = all6_43129; ({ const Value t79739[] = {Value(function(w5196, "", 2, {}, 2)), null}; invoke(t79738, NM(132), SITE(49475), t79739, uint32_t(2)); }); }); truthy(t79740) ? t79740 : listed({Value(((num(w_42560) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t79741((truthy(({ const bool t79742 = (out10_43126 && rear2_43124); !t79742 ? Value(t79742) : lengthOf(all6_43129, SITE(49476)); })) ? all6_43129 : listed({one11_43130}))); t79741.next();) { Value wr_43135 = t79741.now();
{
Value tyre4_43136 = element(wr_43135, 2.0); double o_43137 = ({ double t79746 = (({ double t79744 = ((num(w_42560) / 2.0) - 1.5); Jmin(t79744, num(({ Value t79743 = element(wr_43135, 0.0); add(t79743, Value((num(element(wr_43135, 2.0)) / 2.0))); }))); }) * num((out10_43126 ? Value(1.0) : pl_43125))); Jmax(t79746, (truthy(skin4_42831) ? (num(({ double t79745 = (num(get(a2_43123, NM(61), SITE(49477))) * 1.3); f5152(Value(t79745), get(a2_43123, NM(7), SITE(49478)), W9_42804, E2_42547, len3_42562); })) - 1.5) : 0.0)); }); Value r4_43138 = get(a2_43123, NM(61), SITE(49479)); double G23_43139 = (truthy(({ const Value t79747 = big4_42550; !truthy(t79747) ? t79747 : Value(out10_43126); })) ? 40.0 : 14.0);
(void)({ const Value t79748 = feet4_42573; ({ const Value t79749[] = {listed({Value((({ Value t79750 = get(a2_43123, NM(7), SITE(49480)); (num(t79750) - (num(len3_42562) / 2.0)); }) / 100.0)), Value(((o_43137 - (num(tyre4_43136) / 2.0)) / 100.0)), Value((num(tyre4_43136) / 100.0))})}; invoke(t79748, NM(2), SITE(49481), t79749, uint32_t(1)); }); });
for (Walk t79751(listed({Value(1.0), Value((-1.0))})); t79751.next();) { Value sx_43140 = t79751.now();
{ double e_43141 = 0.0;
for (; (e_43141 < G23_43139); (e_43141 = (e_43141 + 1.0))) {
{
double A3_43142 = (((e_43141 / G23_43139) * 2.0) * M_PI); double B14_43143 = ((((e_43141 + 1.0) / G23_43139) * 2.0) * M_PI); Value q2_43145 = listed({f5197(A3_43142, o_43137, sx_43140, r4_43138, a2_43123), f5197(B14_43143, o_43137, sx_43140, r4_43138, a2_43123), f5197(B14_43143, (o_43137 - num(tyre4_43136)), sx_43140, r4_43138, a2_43123), f5197(A3_43142, (o_43137 - num(tyre4_43136)), sx_43140, r4_43138, a2_43123)}); Value l_43147 = listed({listed({element(q2_43145, 0.0), f5198(A3_43142)}), listed({element(q2_43145, 1.0), f5198(B14_43143)}), listed({element(q2_43145, 2.0), f5198(B14_43143)}), listed({element(q2_43145, 0.0), f5198(A3_43142)}), listed({element(q2_43145, 2.0), f5198(B14_43143)}), listed({element(q2_43145, 3.0), f5198(A3_43142)})});
for (Walk t79753(l_43147); t79753.next();) { const Value t79754 = listOf(t79753.now()); Value p_43151 = element(t79754, 0.0); Value nn_43152 = element(t79754, 1.0);
(void)f5117(p_43151, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_43152, V5_42603, len3_42562);
}
for (Walk t79755(listed({f5197(A3_43142, o_43137, sx_43140, r4_43138, a2_43123), f5197(B14_43143, o_43137, sx_43140, r4_43138, a2_43123), listed({Value((num(sx_43140) * o_43137)), r4_43138, get(a2_43123, NM(7), SITE(49482))})})); t79755.next();) { Value p_43153 = t79755.now();
(void)({ Value t79757 = ({ Value t79756 = element(p_43153, 2.0); f5115(t79756, element(p_43153, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); }); f5117(p_43153, t79757, Value(0.0), Value(0.0), listed({sx_43140, Value(0.0), Value(0.0)}), V5_42603, len3_42562); });
}
for (Walk t79758(listed({f5197(A3_43142, (o_43137 - num(tyre4_43136)), sx_43140, r4_43138, a2_43123), f5197(B14_43143, (o_43137 - num(tyre4_43136)), sx_43140, r4_43138, a2_43123), listed({Value((num(sx_43140) * (o_43137 - num(tyre4_43136)))), r4_43138, get(a2_43123, NM(7), SITE(49483))})})); t79758.next();) { Value p_43154 = t79758.now();
(void)({ Value t79759 = listed({Value(0.0), Value(0.0)}); f5117(p_43154, t79759, Value(4.0), Value(0.0), listed({Value((-num(sx_43140))), Value(0.0), Value(0.0)}), V5_42603, len3_42562); });
}
}
} }
}
}
}
return undefined;
}
// at20 145100
Value f5209(double e_43247, Value r4_43248, double x_43249, Value G23_43241, double N8_43243, Value a2_43242) { 
double t_43250 = ((num(({ Value t79803 = element(get(G23_43241, NM(60), SITE(49504)), 0.0); add(t79803, Value(((({ Value t79802 = element(get(G23_43241, NM(60), SITE(49505)), 1.0); (num(t79802) - num(element(get(G23_43241, NM(60), SITE(49506)), 0.0))); }) * e_43247) / N8_43243))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43249), ({ Value t79804 = get(a2_43242, NM(61), SITE(49507)); add(t79804, Value((num(r4_43248) * std::sin(t_43250)))); }), ({ Value t79805 = get(a2_43242, NM(7), SITE(49508)); add(t79805, Value((num(r4_43248) * std::cos(t_43250)))); })}), listed({Value(0.0), Value(std::sin(t_43250)), Value(std::cos(t_43250))})});
}
// function 145614
Value w5278(const Call& c) { (void)c;   const Value at19_43635 = c.fn->held_()[0];  Value q2_43657 = c[0]; 
return f5275(({ Arr* t80061 = array(1); spread(t80061, q2_43657); const Value t80061r = call(at19_43635, undefined, t80061->a, uint32_t(t80061->n)); keep(t80061); t80061r; }));
}
// function 148802
Value w5337(const Call& c) { (void)c;     Value c2_44107 = c[0]; 
return Value(double(i32(num(c2_44107)) >> (u32(3.0) & 31)));
}
// function 151303
Value w5356(const Call& c) { (void)c;   const Value P15_44214 = c.fn->held_()[0]; const double e_44284 = num(c.fn->held_()[1]);  const Value t81390 = listOf(c[0]); Value z_44285 = element(t81390, 0.0); Value w_44286 = element(t81390, 1.0); Value h4_44287 = element(t81390, 2.0); 
return ({ const Value t81391[] = {Value((e_44284 * num(w_44286))), Value((num(h4_44287) - 0.012)), z_44285}; call(P15_44214, undefined, t81391, uint32_t(3)); });
}
// function 156119
Value w5404(const Call& c) { (void)c;     const Value t82156 = listOf(c[0]); Value head6_44657 = element(t82156, 0.0); Value cars7_44658 = element(t82156, 1.0); 
return made(SHAPE(794), {head6_44657, cars7_44658});
}
// function 156121
Value w5408(const Call& c) { (void)c;     Value g_44662 = c[0]; 
return lengthOf(get(g_44662, NM(1516), SITE(51086)), SITE(51087));
}
// slowed 156692
Value w5416(const Call& c) { Globals& G = *now_; (void)c;     Value g_44711 = c[0]; Value G23_44712 = c[1]; Value t82277 = c[2]; if (t82277.undef()) t82277 = Value(object()); const Value t82278 = t82277; needObject(t82278); Value t82279 = get(t82278, NM(532), SITE(51181)); if (t82279.undef()) t82279 = Value((-1.0)); Value i_44713 = t82279; Value t82280 = get(t82278, NM(87), SITE(51182)); if (t82280.undef()) t82280 = null; Value share9_44714 = t82280; Value t82281 = get(t82278, NM(505), SITE(51183)); if (t82281.undef()) t82281 = Value(0.0); Value wind_44715 = t82281; Value t82282 = get(t82278, NM(2018), SITE(51184)); if (t82282.undef()) t82282 = Value(0.0); Value mm_44716 = t82282; Value t82283 = get(t82278, NM(2019), SITE(51185)); if (t82283.undef()) t82283 = Value(false); Value through_44717 = t82283; 
if (((!truthy(g_44711) || less(lengthOf(g_44711, SITE(51186)), Value(20.0), 0)) || ((((!truthy(through_44717) && !truthy(share9_44714)) && !truthy(wind_44715)) && !truthy(get(G23_44712, NM(2020), SITE(51187)))) && equal(get(G23_44712, NM(183), SITE(51188)), Value(1.0))))) {
return g_44711;
}
Value n3_44718 = lengthOf(g_44711, SITE(51189)); Value V5_44719 = Value(array()); Value A3_44720 = Value(array());
{ double k2_44729 = 0.0;
for (; less(Value(k2_44729), n3_44718, 0); (k2_44729 = (k2_44729 + 1.0))) {
(void)({ const Value t82285 = V5_44719; ({ const Value t82286[] = {Value((({ double t82291 = ({ Value t82288 = element(g_44711, ({ double t82287 = (num(n3_44718) - 1.0); Jmin(t82287, (k2_44729 + 2.0)); })); (num(t82288) - num(element(g_44711, Jmax(0.0, (k2_44729 - 2.0))))); }); (t82291 / ({ double t82290 = ({ double t82289 = (num(n3_44718) - 1.0); Jmin(t82289, (k2_44729 + 2.0)); }); (t82290 - Jmax(0.0, (k2_44729 - 2.0))); })); }) * 10.0))}; invoke(t82285, NM(2), SITE(51190), t82286, uint32_t(1)); }); });
} }
{ double k2_44730 = 0.0;
for (; less(Value(k2_44730), n3_44718, 0); (k2_44730 = (k2_44730 + 1.0))) {
{
double a2_44731 = Jmax(0.0, (k2_44730 - 2.0)); double b_44732 = ({ double t82293 = (num(n3_44718) - 1.0); Jmin(t82293, (k2_44730 + 2.0)); });
(void)({ const Value t82294 = A3_44720; ({ const Value t82295[] = {Value(((({ Value t82296 = element(V5_44719, b_44732); (num(t82296) - num(element(V5_44719, a2_44731))); }) / (b_44732 - a2_44731)) * 10.0))}; invoke(t82294, NM(2), SITE(51191), t82295, uint32_t(1)); }); });
}
} }
double top3_44721 = num(({ const Value t82297 = global(NM(14), SITE(51192)); ({ Arr* t82298 = array(2); t82298->push(Value(5.2)); spread(t82298, ({ const Value t82299 = A3_44720; ({ const Value t82300[] = {Value(0.0), Value(40.0)}; invoke(t82299, NM(74), SITE(51193), t82300, uint32_t(2)); }); })); const Value t82298r = invoke(t82297, NM(130), SITE(51194), t82298->a, uint32_t(t82298->n)); keep(t82298); t82298r; }); })); double go4_44722 = Jmax(0.0, num(({ const Value t82301 = g_44711; ({ const Value t82302[] = {Value(function(w5417, "", 1, {}, 2))}; invoke(t82301, NM(686), SITE(51195), t82302, uint32_t(1)); }); }))); Value out10_44723 = ({ const Value t82303 = g_44711; ({ const Value t82304[] = {Value(0.0), Value((go4_44722 + 1.0))}; invoke(t82303, NM(74), SITE(51196), t82304, uint32_t(2)); }); }); Value end2_44724 = element(g_44711, (num(n3_44718) - 1.0));
Value p_44725 = ({ const Value t82305 = element(out10_44723, go4_44722); !t82305.none() ? t82305 : Value(0.0); }); Value v_44726 = ({ const Value t82306 = element(V5_44719, go4_44722); truthy(t82306) ? t82306 : Value(0.0); }); double k_44727 = go4_44722;
Value lay5_44728 = (truthy(get(G23_44712, NM(2020), SITE(51198))) ? ({ const Value t82307 = Value(function(w5418, "", 1, {Value(top3_44721)}, 2)); ({ const Value t82308[] = {Value((({ double t82311 = ({ Value t82309 = get(G23_44712, NM(2020), SITE(51197)); (num(t82309) * G.HOLD_5189); }); (t82311 * num(({ const Value t82310[] = {i_44713}; call(G.bears2_5190, undefined, t82310, uint32_t(1)); }))); }) * 9.81))}; call(t82307, undefined, t82308, uint32_t(1)); }); }) : Value(function(w5420, "", 2, {Value(top3_44721), G23_44712}, 2)));
while ((less(p_44725, end2_44724, 0) && less(lengthOf(out10_44723, SITE(51199)), Value(1800.0), 0))) {
{
{ double e_44739 = 0.0;
for (; (e_44739 < 5.0); (e_44739 = (e_44739 + 1.0))) {
{
while ((({ double t82313 = k_44727; (t82313 < (num(n3_44718) - 2.0)); }) && ({ Value t82314 = element(V5_44719, k_44727); less(t82314, v_44726, 0); }))) {
(k_44727 = (k_44727 + 1.0));
}
double a2_44740 = ({ double t82323 = ({ double t82321 = ({ double t82317 = Jmax(num(element(A3_44720, k_44727)), 0.05); Jmin(t82317, num(({ const Value t82315[] = {p_44725, (truthy(share9_44714) ? ({ const Value t82316[] = {v_44726}; call(share9_44714, undefined, t82316, uint32_t(1)); }) : Value(1.0))}; call(lay5_44728, undefined, t82315, uint32_t(2)); }))); }); (t82321 - (0.00035 * ({ double t82320 = ({ Value t82318 = add(v_44726, wind_44715); (num(t82318) * std::fabs(num(add(v_44726, wind_44715)))); }); (t82320 - ({ Value t82319 = v_44726; (num(t82319) * num(v_44726)); })); }))); }); (t82323 - ({ double t82322 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44716)) - 1.0))) * num(v_44726)); (t82322 * num(v_44726)); })); });
(void)(v_44726 = Value(Jmax(1.0, num(add(v_44726, Value((a2_44740 * 0.02)))))));
(void)(p_44725 = ({ Value t82324 = p_44725; add(t82324, Value((num(v_44726) * 0.02))); }));
}
} }
(void)({ const Value t82325 = out10_44723; ({ const Value t82326[] = {p_44725}; invoke(t82325, NM(2), SITE(51200), t82326, uint32_t(1)); }); });
}
}
return out10_44723;
}
// t 156716
double f5422(double d_44746, Value g_44742) { 
Value k_44747 = ({ const Value t82342 = g_44742; ({ const Value t82343[] = {Value(function(w5423, "", 1, {Value(d_44746)}, 2))}; invoke(t82342, NM(686), SITE(51213), t82343, uint32_t(1)); }); });
return (less(k_44747, Value(1.0), 0) ? NAN : ((num(k_44747) - ({ double t82345 = (num(element(g_44742, k_44747)) - d_44746); (t82345 / Jmax(0.000001, ({ Value t82344 = element(g_44742, k_44747); (num(t82344) - num(element(g_44742, (num(k_44747) - 1.0)))); }))); })) / 10.0));
}
// calm 156757
Value f5426(Value g_44763, double hold4_44764) { if (missing(hold4_44764)) hold4_44764 = 12.0; 
Value n3_44765 = lengthOf(g_44763, SITE(51224));
if (less(n3_44765, Value(8.0), 0)) {
return g_44763;
}

Value x_44767 = ({ const Value t82369 = global(NM(213), SITE(51225)); ({ const Value t82370[] = {g_44763}; invoke(t82369, NM(123), SITE(51226), t82370, uint32_t(1)); }); }); Value r4_44768 = ({ const Value t82371 = f5427(x_44767, n3_44765, hold4_44764); ({ const Value t82372[] = {Value(function(w5428, "", 2, {g_44763}, 2))}; invoke(t82371, NM(16), SITE(51227), t82372, uint32_t(1)); }); }); Value p_44769 = ({ const Value t82373 = global(NM(213), SITE(51228)); ({ const Value t82374[] = {r4_44768}; invoke(t82373, NM(123), SITE(51229), t82374, uint32_t(1)); }); });
Value rr2_44770 = ({ const Value t82375 = r4_44768; ({ const Value t82376[] = {Value(function(w5429, "", 2, {}, 2)), Value(0.0)}; invoke(t82375, NM(132), SITE(51230), t82376, uint32_t(2)); }); });
{ double k_44781 = 0.0;
for (; ((k_44781 < 120.0) && less(rr2_44770, Value(1e-10), 1)); (k_44781 = (k_44781 + 1.0))) {
{
Value q2_44782 = f5427(p_44769, n3_44765, hold4_44764); double al_44783 = ({ Value t82380 = rr2_44770; (num(t82380) / num(({ const Value t82378 = p_44769; ({ const Value t82379[] = {Value(function(w5430, "", 3, {q2_44782}, 2)), Value(0.0)}; invoke(t82378, NM(132), SITE(51231), t82379, uint32_t(2)); }); }))); });
double s2_44784 = 0.0;
{ double i_44788 = 0.0;
for (; less(Value(i_44788), n3_44765, 0); (i_44788 = (i_44788 + 1.0))) {
{
(void)({ const Value t82382 = x_44767; const Value t82383 = Value(i_44788); const Value t82384 = element(t82382, t82383); const Value t82385 = add(t82384, Value((al_44783 * num(element(p_44769, i_44788))))); put(t82382, t82383, t82385); t82385; });
(void)({ const Value t82386 = r4_44768; const Value t82387 = Value(i_44788); const Value t82388 = element(t82386, t82387); const double t82389 = (num(t82388) - (al_44783 * num(element(q2_44782, i_44788)))); put(t82386, t82387, Value(t82389)); t82389; });
(void)(s2_44784 = ({ double t82391 = s2_44784; (t82391 + ({ Value t82390 = element(r4_44768, i_44788); (num(t82390) * num(element(r4_44768, i_44788))); })); }));
}
} }
{ double i_44789 = 0.0;
for (; less(Value(i_44789), n3_44765, 0); (i_44789 = (i_44789 + 1.0))) {
(void)({ double t82397 = i_44789; ({ const Value t82396 = ({ Value t82395 = element(r4_44768, i_44789); add(t82395, Value(({ double t82394 = ({ double t82393 = s2_44784; (t82393 / num(rr2_44770)); }); (t82394 * num(element(p_44769, i_44789))); }))); }); put(p_44769, Value(t82397), t82396); t82396; }); });
} }
(void)(rr2_44770 = Value(s2_44784));
}
} }
Value out10_44771 = Value(array());
{ double i_44790 = 0.0;
for (; less(Value(i_44790), n3_44765, 0); (i_44790 = (i_44790 + 1.0))) {
{
double v_44791 = (({ Value t82400 = element(g_44763, ({ double t82399 = (num(n3_44765) - 1.0); Jmin(t82399, (i_44790 + 1.0)); })); (num(t82400) - num(element(g_44763, Jmax(0.0, (i_44790 - 1.0))))); }) * 5.0); double w_44792 = Jmax(0.0, Jmin(1.0, ((v_44791 - 2.0) / 6.0)));
(void)({ const Value t82401 = out10_44771; ({ const Value t82402[] = {Value(({ Value t82406 = ({ const Value t82403 = element(out10_44771, (i_44790 - 1.0)); !t82403.none() ? t82403 : Value((-1000000000.0)); }); Jmax(num(t82406), num(({ Value t82405 = element(g_44763, i_44790); add(t82405, Value((({ Value t82404 = element(x_44767, i_44790); (num(t82404) - num(element(g_44763, i_44790))); }) * w_44792))); }))); }))}; invoke(t82401, NM(2), SITE(51232), t82402, uint32_t(1)); }); });
}
} }
return out10_44771;
}
// function 156775
Value w5430(const Call& c) { (void)c;   const Value q2_44782 = c.fn->held_()[0];  Value a2_44785 = c[0]; Value v_44786 = c[1]; Value i_44787 = c[2]; 
return add(a2_44785, Value((num(v_44786) * num(element(q2_44782, i_44787)))));
}
// planOf 157991
Value f5452(Value q2_45074, Value course2_45075, Value g_45076, Value b_45077, Value kg_45078, Value mu_45079, Value out10_45080) { Globals& G = *now_; if (missing(g_45076)) g_45076 = Value(1.0); if (missing(b_45077)) b_45077 = Value(0.92); if (missing(kg_45078)) kg_45078 = get(q2_45074, NM(2011), SITE(51655)); if (missing(mu_45079)) mu_45079 = Value(1.0); if (missing(out10_45080)) out10_45080 = ({ const Value t82975[] = {add(get(course2_45075, NM(126), SITE(51656)), Value(1.0))}; construct(global(NM(205), SITE(51657)), t82975, uint32_t(1)); }); 
Value n3_45081 = get(course2_45075, NM(126), SITE(51658)); Value h4_45082 = get(course2_45075, NM(655), SITE(51659));
{ double k_45083 = 0.0;
for (; less(Value(k_45083), n3_45081, 2); (k_45083 = (k_45083 + 1.0))) {
{
Value s2_45084 = ({ Value t82977 = get(course2_45075, NM(2074), SITE(51660)); element(t82977, k_45083); });
double v_45085 = 99.0;
if (less(s2_45084, Value(200.0), 0)) {
{
double u_45086 = ({ double t82978 = (num(s2_45084) * num(s2_45084)); (t82978 / G.G21_5278); });
double a2_45087 = (((num(({ const Value t82979[] = {q2_45074}; call(G.acrossOf_5288, undefined, t82979, uint32_t(1)); })) * num(mu_45079)) * num(g_45076)) * num(g_45076)); double d_45088 = ({ double t82980 = ((a2_45087 * 0.5) * num(get(q2_45074, NM(1009), SITE(51661)))); (t82980 / (num(kg_45078) * G.G21_5278)); }); double e_45089 = (1.0 - (u_45086 * d_45088));
(void)(v_45085 = ((e_45089 > 0.05) ? std::sqrt(((u_45086 * a2_45087) / e_45089)) : 199.0));
}
} else {
(void)(v_45085 = 199.0);
}
(void)({ double t82982 = k_45083; ({ const double t82981 = v_45085; put(out10_45080, Value(t82982), Value(t82981)); t82981; }); });
}
} }
{ double k_45090 = (num(n3_45081) - 1.0);
for (; (k_45090 >= 0.0); (k_45090 = (k_45090 - 1.0))) {
{
Value v_45091 = element(out10_45080, (k_45090 + 1.0));
if (less(v_45091, Value(198.0), 0)) {
{
double w_45092 = Jmin(1.0, ({ double t82985 = (((num(g_45076) * num(g_45076)) * num(v_45091)) * num(v_45091)); (t82985 / ({ Value t82984 = element(out10_45080, k_45090); (num(t82984) * num(element(out10_45080, k_45090))); })); }));
(void)({ double t82994 = k_45090; ({ const double t82993 = ({ Value t82992 = element(out10_45080, k_45090); Jmin(num(t82992), std::sqrt(({ double t82991 = (num(v_45091) * num(v_45091)); (t82991 + ({ double t82990 = (2.0 * num(h4_45082)); (t82990 * Jmax(0.0, ({ double t82989 = ((num(b_45077) * num(({ const Value t82986[] = {q2_45074, v_45091, mu_45079, kg_45078}; call(G.stopOf_5290, undefined, t82986, uint32_t(4)); }))) * std::sqrt((1.0 - (w_45092 * w_45092)))); (t82989 + ({ double t82988 = G.G21_5278; (t82988 * num(({ Value t82987 = get(course2_45075, NM(648), SITE(51662)); element(t82987, k_45090); }))); })); }))); })); }))); }); put(out10_45080, Value(t82994), Value(t82993)); t82993; }); });
}
}
}
} }
return out10_45080;
}
// function 162452
Value w5464(const Call& c) { (void)c;   const Value was_45178 = c.fn->held_()[0];  Value q3_45184 = c[0]; 
return Value(({ Value t83148 = get(q3_45184, NM(22), SITE(51793)); !equal(t83148, ({ Value t83146; t83146 = ({ const Value t83147 = was_45178; if (t83147.none()) goto L83145; get(t83147, NM(22), SITE(51794)); }); L83145: t83146; })); }));
}
// function 165332
Value w5490(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45309 = c.fn->held_()[0];  Value k_45316 = c[0]; 
return listed({({ const Value t83414[] = {L5_45309, k_45316}; call(G.of3_5490, undefined, t83414, uint32_t(2)); })});
}
// function 172136
Value w5587(const Call& c) { (void)c;   const Value k_45861 = c.fn->held_()[0];  Value e_45868 = c[0]; 
return Value(equal(get(e_45868, NM(152), SITE(53069)), k_45861));
}
// function 174154
Value w5800(const Call& c) { (void)c;   const Value i2_46560 = c.fn->held_()[0];  Value c2_46561 = c[0]; 
return Value(equal(get(c2_46561, NM(532), SITE(54713)), i2_46560));
}
// function 174359
Value w5830(const Call& c) { (void)c;     Value l_46661 = c[0]; 
return get(l_46661, NM(123), SITE(55060));
}
// function 174392
Value w5837(const Call& c) { (void)c;   Box* i_46673 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46675 = c[0]; 
return Value(({ Value t86719 = get(get(l_46675, NM(1146), SITE(55149)), NM(532), SITE(55150)); equal(t86719, i_46673->v); }));
}
// function 174596
Value w5865(const Call& c) { (void)c;   const Value what_46770 = c.fn->held_()[0];  Value x_46783 = c[0]; 
return Value(!equal(get(x_46783, NM(116), SITE(55409)), what_46770));
}
// function 176311
Value w5944(const Call& c) { (void)c;     Value x_47100 = c[0]; 
return ({ const Value t88446 = regex(TX(3815), ""); ({ const Value t88447[] = {x_47100}; invoke(t88446, NM(72), SITE(56953), t88447, uint32_t(1)); }); });
}
// function 176494
Value w5963(const Call& c) { Globals& G = *now_; (void)c;     Value l_47152 = c[0]; 
return Value(!truthy(({ const Value t88715 = G.GONE2_5151; ({ const Value t88716[] = {get(get(l_47152, NM(1146), SITE(57203)), NM(532), SITE(57204))}; invoke(t88715, NM(84), SITE(57205), t88716, uint32_t(1)); }); })));
}
// function 178276
Value w6109(const Call& c) { (void)c;   const Value s2_47615 = c.fn->held_()[0];  Value p2_47634 = c[0]; 
return f6112(p2_47634, ({ const Value t89942 = get(s2_47615, NM(1952), SITE(58098)); !t89942.none() ? t89942 : Value(0.4); }));
}
// function 179963
Value w6255(const Call& c) { (void)c;   const double W9_48111 = num(c.fn->held_()[0]); const Value dim15_48099 = c.fn->held_()[1]; const Value D11_48097 = c.fn->held_()[2];  Value p2_48178 = c[0]; 
(void)({ const Value t91247 = p2_48178; ({ const Value t91248[] = {Value((-0.7)), Value(0.0), Value((W9_48111 + 1.4)), Value(2.62), ({ const Value t91249[] = {get(D11_48097, NM(568), SITE(58800))}; call(dim15_48099, undefined, t91249, uint32_t(1)); })}; invoke(t91247, NM(61), SITE(58801), t91248, uint32_t(5)); }); });
(void)({ const Value t91250 = p2_48178; ({ const Value t91251[] = {Value((-0.8)), Value(2.62), Value((W9_48111 + 1.6)), Value(0.14), ({ const Value t91252[] = {TX(4436)}; call(dim15_48099, undefined, t91252, uint32_t(1)); })}; invoke(t91250, NM(61), SITE(58802), t91251, uint32_t(5)); }); });
for (Walk t91253(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t91253.next();) { const Value t91254 = listOf(t91253.now()); Value n3_48179 = element(t91254, 0.0); Value a2_48180 = element(t91254, 1.0);
{
(void)({ const Value t91255 = p2_48178; ({ const Value t91256[] = {Value((num(a2_48180) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t91257[] = {TX(4437)}; call(dim15_48099, undefined, t91257, uint32_t(1)); })}; invoke(t91255, NM(61), SITE(58803), t91256, uint32_t(5)); }); });
(void)({ const Value t91258 = p2_48178; ({ const Value t91259[] = {a2_48180, Value(0.02), Value(1.66), Value(2.03), ({ const Value t91260[] = {element(listed({TX(4438), get(D11_48097, NM(1083), SITE(58804)), TX(4439)}), n3_48179)}; call(dim15_48099, undefined, t91260, uint32_t(1)); })}; invoke(t91258, NM(61), SITE(58805), t91259, uint32_t(5)); }); });
{ double y_48181 = 0.16;
for (; (y_48181 < 2.0); (void)(y_48181 = (y_48181 + 0.16))) {
(void)({ const Value t91262 = p2_48178; ({ const Value t91263[] = {listed({listed({a2_48180, Value(y_48181)}), listed({add(a2_48180, Value(1.66)), Value(y_48181)})}), TX(4440), Value(0.012)}; invoke(t91262, NM(117), SITE(58806), t91263, uint32_t(3)); }); });
} }
(void)({ const Value t91264 = p2_48178; ({ const Value t91265[] = {add(a2_48180, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t91266[] = {TX(1867)}; call(dim15_48099, undefined, t91266, uint32_t(1)); })}; invoke(t91264, NM(61), SITE(58807), t91265, uint32_t(5)); }); });
if (!equal(n3_48179, Value(1.0))) {
(void)({ const Value t91267 = p2_48178; ({ const Value t91268[] = {Value(toStr(add(Value(16.0), n3_48179))), add(a2_48180, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t91269[] = {TX(2721)}; call(dim15_48099, undefined, t91269, uint32_t(1)); })}; invoke(t91267, NM(174), SITE(58808), t91268, uint32_t(5)); }); });
}
}
}
(void)({ const Value t91270 = p2_48178; ({ const Value t91271[] = {TX(4441), Value(2.4), Value(1.62), Value(0.1), ({ const Value t91272[] = {TX(2721)}; call(dim15_48099, undefined, t91272, uint32_t(1)); })}; invoke(t91270, NM(174), SITE(58809), t91271, uint32_t(5)); }); });
(void)({ const Value t91273 = p2_48178; ({ const Value t91274[] = {TX(4442), Value(2.4), Value(1.5), Value(0.1), ({ const Value t91275[] = {TX(4443)}; call(dim15_48099, undefined, t91275, uint32_t(1)); })}; invoke(t91273, NM(174), SITE(58810), t91274, uint32_t(5)); }); });
return undefined;
}
// function 180815
Value w6327(const Call& c) { (void)c;     Value p2_48360 = c[0]; 
return ({ const Value t92002 = p2_48360; ({ const Value t92003[] = {Value(0.0), Value(0.0), Value(function(w6328, "", 1, {}, 2)), Value((-0.02))}; invoke(t92002, NM(638), SITE(59176), t92003, uint32_t(4)); }); });
}
// function 181039
Value w6336(const Call& c) { (void)c;   const Value p2_48386 = c.fn->held_()[0];  const Value t92067 = listOf(c[0]); Value a2_48387 = element(t92067, 0.0); Value b_48388 = element(t92067, 1.0); Value h4_48389 = element(t92067, 2.0); 
(void)({ const Value t92068 = p2_48386; ({ const Value t92069[] = {Value((num(b_48388) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48387, Value(0.0)}; invoke(t92068, NM(61), SITE(59233), t92069, uint32_t(6)); }); });
(void)({ const Value t92070 = p2_48386; ({ const Value t92071[] = {b_48388, Value(0.15), Value(0.022), TX(4578), Value(0.0)}; invoke(t92070, NM(171), SITE(59234), t92071, uint32_t(5)); }); });
(void)({ const Value t92072 = p2_48386; ({ const Value t92073[] = {Value((num(b_48388) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48389, Value(0.0)}; invoke(t92072, NM(61), SITE(59235), t92073, uint32_t(6)); }); });
return undefined;
}
// function 181845
Value w6372(const Call& c) { (void)c;     Value p2_48502 = c[0]; 
return f6353(p2_48502, undefined);
}
// scene3 182476
Value f6542(Value x_49045, Value V5_49046, Value X_49047, Value w_49048, Value h4_49049, Value t_49050, Value look8_49051, Value G23_49033, double high4_49041, double wx_49040, Value host5_49043) { Globals& G = *now_; 
return ({ const Value t93372[] = {x_49045, V5_49046, X_49047, w_49048, h4_49049, made(SHAPE(1115), {G23_49033, Value(high4_49041), Value(wx_49040), host5_49043, t_49050, look8_49051})}; call(G.room6_8441, undefined, t93372, uint32_t(6)); });
}
Value w6542(const Call& c) { (void)c; const Value G23_49033 = c.fn->held_()[0]; const double high4_49041 = num(c.fn->held_()[1]); const double wx_49040 = num(c.fn->held_()[2]); const Value host5_49043 = c.fn->held_()[3]; return Value(f6542(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G23_49033, high4_49041, wx_49040, host5_49043)); }
// on52 182600
Value f6557(double n4_49144, bool one11_49123) { Globals& G = *now_; 
return (one11_49123 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93589[] = {({ Value t93591 = G.STAR2_6305; element(t93591, double(i32(num(({ const Value t93590[] = {Value(n4_49144), Value(0.0), Value(4.0)}; call(G.clamp54_6297, undefined, t93590, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6304, undefined, t93589, uint32_t(1)); }));
}
// drop2 182755
Value f6597(Value c2_49271, Value what_49272) { Globals& G = *now_; 
const Value t93821 = c2_49271; needObject(t93821); Value G23_49273 = get(t93821, NM(678), SITE(60303)); bool lift6_49274 = equal(get(c2_49271, NM(425), SITE(60304)), TX(3161)); double up6_49275 = (lift6_49274 ? 1.62 : 0.0); double F6_49276 = (lift6_49274 ? 0.0 : (-G.DEEP5_6048)); bool engine3_49277 = equal(what_49272, TX(1567)); Value X_49278 = (engine3_49277 ? get(G23_49273, NM(2149), SITE(60305)) : ({ const Value t93822[] = {get(G23_49273, NM(488), SITE(60306)), Value((num(get(G23_49273, NM(186), SITE(60307))) - 1.3)), add(get(G23_49273, NM(186), SITE(60308)), Value(1.3))}; call(G.clamp54_6297, undefined, t93822, uint32_t(3)); })); double y02_49279 = (up6_49275 + (engine3_49277 ? 0.22 : (num(get(G23_49273, NM(813), SITE(60309))) - 0.03))); double y12_49280 = (F6_49276 + (engine3_49277 ? 0.98 : 1.0)); Value mx_49281 = add(X_49278, Value((({ Value t93823 = (engine3_49277 ? X_49278 : get(G23_49273, NM(488), SITE(60310))); less(t93823, get(G23_49273, NM(186), SITE(60311)), 1); }) ? (-0.62) : 0.62))); double dir_49282 = Jsign((num(X_49278) - num(mx_49281))); double k_49283 = (engine3_49277 ? 0.5 : 1.0);
return made(SHAPE(1005), {what_49272, listed({X_49278, Value((lift6_49274 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_49272, TX(3007)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_49271, NM(425), SITE(60312)), (equal(what_49272, TX(3007)) ? TX(3007) : (equal(what_49272, TX(1567)) ? (equal(get(c2_49271, NM(425), SITE(60313)), TX(3159)) ? TX(4815) : TX(1567)) : TX(3006)))})}), ({ Arr* t93824 = array(3); t93824->push(listed({Value(0.02), TX(4242)})); t93824->push(listed({Value(0.86), TX(4243), Value(0.0), Value(0.5), Value(1.85)})); spread(t93824, (engine3_49277 ? Value(array()) : listed({listed({Value(3.36), TX(622)}), listed({Value(3.8), TX(622)}), listed({Value(4.22), TX(4242)})}))); Value{t93824}; }), Value(function(w6598, "at", 1, {Value(engine3_49277), Value(y02_49279), Value(y12_49280), what_49272, c2_49271, mx_49281, Value(dir_49282), Value(F6_49276), X_49278, Value(up6_49275), Value(lift6_49274), G23_49273}, 0))});
}
// function 182798
Value w6612(const Call& c) { (void)c;   const Value t_49320 = c.fn->held_()[0];  Value q2_49327 = c[0]; 
return Value((less(t_49320, q2_49327, 0) ? 0.0 : std::exp(((-(num(t_49320) - num(q2_49327))) * 14.0))));
}
// add11 187657
Value f6774(Value m3_50006, Value k_50007, Value P15_49983, Box* t_49999) { 
(void)({ const Value t95115 = get(P15_49983, NM(754), SITE(61241)); ({ const Value t95116[] = {listed({t_49999->v, m3_50006})}; invoke(t95115, NM(2), SITE(61242), t95116, uint32_t(1)); }); });
(void)({ const Value t95117 = get(P15_49983, NM(2358), SITE(61243)); ({ const Value t95118[] = {listed({t_49999->v, k_50007, Value((equal(k_50007, TX(1409)) ? 0.0 : (equal(k_50007, TX(1124)) ? (-5.0) : 4.0))), Value((equal(k_50007, TX(1124)) ? 0.5 : 0.75))})}; invoke(t95117, NM(2), SITE(61244), t95118, uint32_t(1)); }); });
return undefined;
}
// function 198060
Value w6905(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50462 = c.fn->held_()[0]; const Value used_50463 = c.fn->held_()[1];  const Value t96993 = listOf(c[0]); Value a2_50470 = element(t96993, 0.0); Value q2_50471 = element(t96993, 1.0); 
return listed({a2_50470, (isIn(a2_50470, own9_50462) ? element(own9_50462, a2_50470) : ({ const Value t96997 = ({ const Value t96995 = ({ const Value t96994[] = {q2_50471}; call(G.codes_5630, undefined, t96994, uint32_t(1)); }); ({ const Value t96996[] = {Value(function(w6906, "", 1, {used_50463}, 2))}; invoke(t96995, NM(70), SITE(63147), t96996, uint32_t(1)); }); }); invoke(t96997, NM(17), SITE(63148), nullptr, uint32_t(0)); }))});
}
// word5 198783
Value f6922(Value c2_50577) { Globals& G = *now_; 
return ({ const Value t97924 = G.pad2_7200; ({ const Value t97925[] = {element(({ const Value t97926[] = {c2_50577}; call(G.codes_5630, undefined, t97926, uint32_t(1)); }), 0.0)}; invoke(t97924, NM(91), SITE(64203), t97925, uint32_t(1)); }); });
}
// getContext 10
Value w6935(const Call& c) { (void)c;      
return null;
}
// function 12
Value w6939(const Call& c) { (void)c;   const Value no_50583 = c.fn->held_()[0];   
return made(SHAPE(1256), {Value(false), no_50583, no_50583});
}
// function 1540
Value w7171(const Call& c) { (void)c;   const Value l2_51491 = c.fn->held_()[0]; const double H7_51474 = num(c.fn->held_()[1]); const Value clk2_51402 = c.fn->held_()[2]; const Value mix40_51403 = c.fn->held_()[3]; const Value a0_51458 = c.fn->held_()[4]; const Value a1_51459 = c.fn->held_()[5]; const double n3_51473 = num(c.fn->held_()[6]); const Value x_51454 = c.fn->held_()[7]; const Value r4_51456 = c.fn->held_()[8]; const Value q2_51464 = c.fn->held_()[9]; const Value y_51455 = c.fn->held_()[10]; const Value st6_51463 = c.fn->held_()[11]; const Value fit5_51468 = c.fn->held_()[12];  Value i_51492 = c[0]; Value k_51493 = c[1]; 
if (!truthy(k_51493)) {
return Value(true);
}
const Value t99956 = listOf(f7168(i_51492, clk2_51402, mix40_51403, a0_51458, a1_51459, n3_51473, x_51454, r4_51456, q2_51464, y_51455)); Value a2_51494 = element(t99956, 0.0); Value b_51495 = element(t99956, 1.0); const Value t99957 = listOf(f7168(element(l2_51491, (num(k_51493) - 1.0)), clk2_51402, mix40_51403, a0_51458, a1_51459, n3_51473, x_51454, r4_51456, q2_51464, y_51455)); Value c2_51496 = element(t99957, 0.0); Value d_51497 = element(t99957, 1.0);
return Value((({ double t99959 = std::fabs((num(a2_51494) - num(c2_51496))); (t99959 > ((({ double t99958 = f7167(Value(toStr(Value((num(i_51492) * 10.0)))), st6_51463, r4_51456, fit5_51468, H7_51474); (t99958 + f7167(Value(toStr(Value((num(element(l2_51491, (num(k_51493) - 1.0))) * 10.0)))), st6_51463, r4_51456, fit5_51468, H7_51474)); }) / 2.0) + (0.22 * H7_51474))); }) || (std::fabs((num(b_51495) - num(d_51497))) > (1.16 * H7_51474))));
}
// live 3340
Value w7316(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value SANS3_51416 = c.fn->held_()[5]; const Value SOFT11_51420 = c.fn->held_()[6]; const Value TOP17_51424 = c.fn->held_()[7]; const Value bodyOf3_51414 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_52516 = c[0]; Value S44_52517 = c[1]; Value D11_52518 = c[2]; Value v_52519 = c[3]; 
Value t_52520 = get(v_52519, NM(174), SITE(67641)); Value N8_52521 = TX(6068); Value hub2_52522 = TX(5543);
(void)({ const Value t102649 = listed({({ const Value t102646[] = {t_52520, D11_52518}; call(fuel2_51408, undefined, t102646, uint32_t(2)); }), ({ const Value t102647[] = {t_52520}; call(water5_51407, undefined, t102647, uint32_t(1)); }), ({ const Value t102648[] = {t_52520}; call(oilP2_51405, undefined, t102648, uint32_t(1)); })}); ({ const Value t102650[] = {Value(function(w7317, "", 2, {p_52516, clk2_51402, clamp67_51404, N8_52521, hub2_52522, self}, 2))}; invoke(t102649, NM(21), SITE(67642), t102650, uint32_t(1)); }); });
(void)({ const Value t102654 = listed({listed({TX(5833), ({ const Value t102652 = get(v_52519, NM(220), SITE(67643)); !truthy(t102652) ? t102652 : Value((!truthy(get(t_52520, NM(2543), SITE(67644))) || less(({ const Value t102651 = get(t_52520, NM(2711), SITE(67645)); truthy(t102651) ? t102651 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5557), ({ const Value t102653 = get(v_52519, NM(220), SITE(67646)); !truthy(t102653) ? t102653 : Value(!!truthy(get(t_52520, NM(2712), SITE(67647)))); })}), listed({TX(5833), Value(!!truthy(get(t_52520, NM(1520), SITE(67648))))})}); ({ const Value t102655[] = {Value(function(w7318, "", 2, {p_52516}, 2))}; invoke(t102654, NM(21), SITE(67649), t102655, uint32_t(1)); }); });
(void)f7160(p_52516, get(v_52519, NM(1119), SITE(67650)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102656 = p_52516; ({ const Value t102657[] = {get(v_52519, NM(38), SITE(67651)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102658 = v_52519; ({ const Value t102659[] = {TX(6064), TX(5844)}; invoke(t102658, NM(190), SITE(67652), t102659, uint32_t(2)); }); }), ({ Obj* t102660 = object(2); copyInto(t102660, SANS3_51416); t102660->put(NM(1961), Value(14.0)); Value{t102660}; })}; invoke(t102656, NM(2747), SITE(67653), t102657, uint32_t(6)); }); });
for (Walk t102661(listed({listed({Value((-60.0)), ({ const Value t102663 = p_52516; ({ const Value t102664[] = {S44_52517, get(v_52519, NM(0), SITE(67654))}; invoke(t102663, NM(1510), SITE(67655), t102664, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102665[] = {Value(((-140.0) + (280.0 * num(f7165(v_52519, f7161(D11_52518, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102665, uint32_t(1)); })})})); t102661.next();) { const Value t102662 = listOf(t102661.now()); Value X_52530 = element(t102662, 0.0); Value w_52531 = element(t102662, 1.0);
{
(void)({ const Value t102666 = p_52516; ({ const Value t102667[] = {X_52530, Value(8.0), w_52531, TX(5566), Value(50.0), Value(3.0), N8_52521, Value(15.0)}; invoke(t102666, NM(1520), SITE(67656), t102667, uint32_t(8)); }); });
(void)({ const Value t102668 = p_52516; ({ const Value t102669[] = {X_52530, Value(8.0), Value(11.0), hub2_52522}; invoke(t102668, NM(349), SITE(67657), t102669, uint32_t(4)); }); });
(void)({ const Value t102670 = p_52516; ({ const Value t102671[] = {X_52530, Value(8.0), Value(11.0), Value(0.9), TX(5957)}; invoke(t102670, NM(48), SITE(67658), t102671, uint32_t(5)); }); });
}
}
return undefined;
}
// Y 4484
double f7376(double i_52891, double T6_52879, Value q2_52886, double ih_52878, Value jit_52869, Value py2_52856, Box* h4_52857) { 
return ({ double t103451 = (T6_52879 + (num(element(q2_52886, ((i_52891 * 2.0) + 1.0))) * ih_52878)); (t103451 + (truthy(jit_52869) ? ({ double t103450 = (std::cos(num(add(Value((i_52891 * 5.1)), py2_52856))) * num(jit_52869)); (t103450 * num(h4_52857->v)); }) : 0.0)); });
}
// V 6055
Value w7525(const Call& c) { Globals& G = *now_; (void)c;     Value D11_53729 = c[0]; 
double top3_53730 = ({ Value t105711 = ({ const Value t105710 = get(get(D11_53729, NM(1146), SITE(69589)), NM(2536), SITE(69590)); truthy(t105710) ? t105710 : Value(256.0); }); (num(t105711) * num(get(G.U_21, NM(152), SITE(69591)))); }); double st6_53731 = ((top3_53730 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1368), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_53730 / st6_53731)) * st6_53731)), Value(st6_53731), Value(1.0), Value(1000000000.0)});
}
// arc 6184
Value w7534(const Call& c) { (void)c;     Value p_53782 = c[0]; Value S44_53783 = c[1]; Value col_53784 = c[2]; 
{ double i_53785 = 0.0;
for (; (i_53785 < 50.0); (i_53785 = (i_53785 + 1.0))) {
{
Value c2_53786 = ({ const Value t105915[] = {Value(({ double t105916 = ((i_53785 + 0.5) / 50.0); (t105916 * num(get(S44_53783, NM(130), SITE(69716)))); }))}; call(col_53784, undefined, t105915, uint32_t(1)); });
if (truthy(c2_53786)) {
(void)({ const Value t105917 = p_53782; ({ const Value t105918[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53786, add(({ const Value t105919 = p_53782; ({ const Value t105920[] = {S44_53783, Value(({ double t105921 = (i_53785 / 50.0); (t105921 * num(get(S44_53783, NM(130), SITE(69717)))); }))}; invoke(t105919, NM(1510), SITE(69718), t105920, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105922 = p_53782; ({ const Value t105923[] = {S44_53783, Value(({ double t105924 = ((i_53785 + 1.0) / 50.0); (t105924 * num(get(S44_53783, NM(130), SITE(69719)))); }))}; invoke(t105922, NM(1510), SITE(69720), t105923, uint32_t(2)); }); })) - 0.012))}; invoke(t105917, NM(48), SITE(69721), t105918, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// low 6238
Value w7544(const Call& c) { (void)c; Value self = c.self;    Value p_53814 = c[0]; Value f3_53815 = c[1]; Value c2_53816 = c[2]; 
Value x_53817 = add(({ const Value t105990 = self; ({ const Value t105991[] = {f3_53815}; invoke(t105990, NM(481), SITE(69773), t105991, uint32_t(1)); }); }), Value(8.0)); Value y_53818 = add(({ const Value t105992 = self; ({ const Value t105993[] = {f3_53815}; invoke(t105992, NM(485), SITE(69774), t105993, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t105994 = p_53814; ({ const Value t105995[] = {listed({Value((num(x_53817) - 4.0)), add(y_53818, Value(1.6)), add(x_53817, Value(4.2)), Value((num(y_53818) - 3.0)), add(x_53817, Value(2.8)), add(y_53818, Value(3.0)), Value((num(x_53817) - 5.4)), add(y_53818, Value(7.6))})}; invoke(t105994, NM(314), SITE(69775), t105995, uint32_t(1)); }); });
(void)({ const Value t105996 = c2_53816; set(get(p_53814, NM(7), SITE(69776)), NM(27), t105996, SITE(69777)); t105996; });
(void)({ const Value t105997 = get(p_53814, NM(7), SITE(69778)); invoke(t105997, NM(204), SITE(69779), nullptr, uint32_t(0)); });
return undefined;
}
// live 6287
Value w7551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53843 = c[0]; Value S44_53844 = c[1]; Value D11_53845 = c[2]; Value v_53846 = c[3]; 
Value t_53847 = get(v_53846, NM(174), SITE(69818)); Value q2_53848 = Value(function(w7552, "q2", 2, {p_53843, self}, 2));
(void)({ const Value t106049[] = {Value(0.0), ({ const Value t106050[] = {t_53847}; call(G.oilP_154, undefined, t106050, uint32_t(1)); })}; call(q2_53848, undefined, t106049, uint32_t(2)); });
(void)({ const Value t106051[] = {Value(1.0), ({ const Value t106052[] = {t_53847}; call(G.water_156, undefined, t106052, uint32_t(1)); })}; call(q2_53848, undefined, t106051, uint32_t(2)); });
(void)({ const Value t106053[] = {Value(5.0), ({ const Value t106054[] = {t_53847, D11_53845}; call(G.fuel_157, undefined, t106054, uint32_t(2)); })}; call(q2_53848, undefined, t106053, uint32_t(2)); });
if (truthy(get(v_53846, NM(220), SITE(69819)))) {
(void)({ const Value t106055 = p_53843; ({ const Value t106056[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53847, NM(2543), SITE(69820))) ? TX(6544) : TX(6537))}; invoke(t106055, NM(349), SITE(69821), t106056, uint32_t(4)); }); });
}
(void)({ const Value t106057 = p_53843; ({ const Value t106058[] = {get(v_53846, NM(38), SITE(69822)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t106059 = v_53846; ({ const Value t106060[] = {TX(6535), TX(5634)}; invoke(t106059, NM(190), SITE(69823), t106060, uint32_t(2)); }); }), ({ Obj* t106061 = object(2); copyInto(t106061, G.SANS_166); t106061->put(NM(1961), Value(28.0)); Value{t106061}; })}; invoke(t106057, NM(2747), SITE(69824), t106058, uint32_t(6)); }); });
(void)({ const Value t106062 = p_53843; ({ const Value t106063[] = {get(v_53846, NM(1119), SITE(69825)), Value(102.0), Value(40.0), Value(22.0), TX(6535), ({ Obj* t106064 = object(2); copyInto(t106064, G.SANS_166); t106064->put(NM(1961), Value(54.0)); Value{t106064}; })}; invoke(t106062, NM(2747), SITE(69826), t106063, uint32_t(6)); }); });
(void)({ const Value t106065 = p_53843; ({ const Value t106066[] = {get(v_53846, NM(2755), SITE(69827)), Value(102.0), Value(61.0), Value(8.6), TX(6538), made(SHAPE(1301), {Value(44.0)})}; invoke(t106065, NM(39), SITE(69828), t106066, uint32_t(6)); }); });
(void)({ const Value t106067 = p_53843; ({ const Value t106068[] = {Value((-62.0)), Value(4.0), ({ const Value t106069 = p_53843; ({ const Value t106070[] = {S44_53844, get(v_53846, NM(0), SITE(69829))}; invoke(t106069, NM(1510), SITE(69830), t106070, uint32_t(2)); }); }), TX(5537), Value(67.0), Value(6.0), TX(5984), Value(13.0)}; invoke(t106067, NM(1520), SITE(69831), t106068, uint32_t(8)); }); });
(void)({ const Value t106071 = p_53843; ({ const Value t106072[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6545)}; invoke(t106071, NM(349), SITE(69832), t106072, uint32_t(4)); }); });
(void)({ const Value t106073 = p_53843; ({ const Value t106074[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6540)}; invoke(t106073, NM(48), SITE(69833), t106074, uint32_t(5)); }); });
return undefined;
}
// wedge 7560
Value w7695(const Call& c) { (void)c;     Value p_54532 = c[0]; Value x_54533 = c[1]; Value y_54534 = c[2]; Value r0_54535 = c[3]; Value r12_54536 = c[4]; Value a2_54537 = c[5]; Value b_54538 = c[6]; Value c2_54539 = c[7]; 
Value q2_54540 = get(p_54532, NM(7), SITE(71364));
(void)({ const Value t107823 = c2_54539; set(q2_54540, NM(27), t107823, SITE(71365)); t107823; });
(void)({ const Value t107824 = q2_54540; invoke(t107824, NM(119), SITE(71366), nullptr, uint32_t(0)); });
(void)({ const Value t107825 = q2_54540; ({ const Value t107826[] = {x_54533, y_54534, r12_54536, a2_54537, b_54538}; invoke(t107825, NM(275), SITE(71367), t107826, uint32_t(5)); }); });
(void)({ const Value t107827 = q2_54540; ({ const Value t107828[] = {x_54533, y_54534, r0_54535, b_54538, a2_54537, Value(true)}; invoke(t107827, NM(275), SITE(71368), t107828, uint32_t(6)); }); });
(void)({ const Value t107829 = q2_54540; invoke(t107829, NM(277), SITE(71369), nullptr, uint32_t(0)); });
(void)({ const Value t107830 = q2_54540; invoke(t107830, NM(204), SITE(71370), nullptr, uint32_t(0)); });
return undefined;
}
// function 8195
Value w7768(const Call& c) { (void)c;   const Value g_54811 = c.fn->held_()[0]; const Value ink2_54790 = c.fn->held_()[1]; const Value tone3_54782 = c.fn->held_()[2]; const Value glow4_54783 = c.fn->held_()[3];  const Value t108450 = listOf(c[0]); Value a2_54812 = element(t108450, 0.0); Value q2_54813 = element(t108450, 1.0); 
return ({ const Value t108451 = g_54811; ({ const Value t108452[] = {a2_54812, f7766(q2_54813, undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108451, NM(45), SITE(71963), t108452, uint32_t(2)); }); });
}
// needle 8463
Value w7796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55020 = c[0]; Value c2_55021 = c[1]; Value col_55022 = c[2]; Value a2_55023 = c[3]; 
Value x_55024 = get(p_55020, NM(7), SITE(72354)); Value r4_55025 = get(c2_55021, NM(61), SITE(72355)); Value X_55026 = ({ Value t108893 = get(c2_55021, NM(7), SITE(72356)); add(t108893, element(get(c2_55021, NM(442), SITE(72357)), 0.0)); }); Value Y_55027 = ({ Value t108894 = get(c2_55021, NM(485), SITE(72358)); add(t108894, element(get(c2_55021, NM(442), SITE(72359)), 1.0)); }); double L5_55028 = (truthy(get(c2_55021, NM(2191), SITE(72362))) ? (num(r4_55025) * (equal(get(c2_55021, NM(2807), SITE(72360)), TX(1393)) ? 0.84 : 0.87)) : (num(r4_55025) * num(({ const Value t108895 = get(c2_55021, NM(2804), SITE(72361)); truthy(t108895) ? t108895 : Value(0.74); })))); double T6_55029 = (equal(get(c2_55021, NM(350), SITE(72363)), Value(0.0)) ? 0.0 : (num(r4_55025) * 0.1)); double w_55030 = ({ double t108896 = (truthy(get(c2_55021, NM(2191), SITE(72365))) ? (num(r4_55025) * (equal(get(c2_55021, NM(2807), SITE(72364)), TX(1393)) ? 0.036 : 0.062)) : (num(r4_55025) * 0.085)); Jmax(t108896, (1.2 / num(get(p_55020, NM(2789), SITE(72366))))); }); double h4_55031 = (w_55030 / 2.0);
(void)({ const Value t108897 = x_55024; invoke(t108897, NM(35), SITE(72367), nullptr, uint32_t(0)); });
(void)({ const Value t108898 = x_55024; ({ const Value t108899[] = {X_55026, Y_55027}; invoke(t108898, NM(187), SITE(72368), t108899, uint32_t(2)); }); });
(void)({ const Value t108900 = x_55024; ({ const Value t108901[] = {a2_55023}; invoke(t108900, NM(279), SITE(72369), t108901, uint32_t(1)); }); });
(void)({ const Value t108902 = x_55024; invoke(t108902, NM(119), SITE(72370), nullptr, uint32_t(0)); });
if (equal(get(c2_55021, NM(2807), SITE(72371)), TX(1393))) {
(void)({ const Value t108903 = x_55024; ({ const Value t108904[] = {Value((-T6_55029)), Value((-h4_55031)), Value((L5_55028 + T6_55029)), Value(w_55030)}; invoke(t108903, NM(120), SITE(72372), t108904, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t108905 = equal(get(c2_55021, NM(2807), SITE(72373)), TX(5613)); !t108905 ? Value(t108905) : get(c2_55021, NM(2191), SITE(72374)); }))) {
{
(void)({ const Value t108906 = x_55024; ({ const Value t108907[] = {Value((-T6_55029)), Value((-h4_55031))}; invoke(t108906, NM(326), SITE(72375), t108907, uint32_t(2)); }); });
(void)({ const Value t108908 = x_55024; ({ const Value t108909[] = {Value((L5_55028 * 0.58)), Value(((-h4_55031) * 0.45))}; invoke(t108908, NM(276), SITE(72376), t108909, uint32_t(2)); }); });
(void)({ const Value t108910 = x_55024; ({ const Value t108911[] = {Value((L5_55028 * 0.68)), Value(((-h4_55031) * 1.5))}; invoke(t108910, NM(276), SITE(72377), t108911, uint32_t(2)); }); });
(void)({ const Value t108912 = x_55024; ({ const Value t108913[] = {Value(L5_55028), Value(0.0)}; invoke(t108912, NM(276), SITE(72378), t108913, uint32_t(2)); }); });
(void)({ const Value t108914 = x_55024; ({ const Value t108915[] = {Value((L5_55028 * 0.68)), Value((h4_55031 * 1.5))}; invoke(t108914, NM(276), SITE(72379), t108915, uint32_t(2)); }); });
(void)({ const Value t108916 = x_55024; ({ const Value t108917[] = {Value((L5_55028 * 0.58)), Value((h4_55031 * 0.45))}; invoke(t108916, NM(276), SITE(72380), t108917, uint32_t(2)); }); });
(void)({ const Value t108918 = x_55024; ({ const Value t108919[] = {Value((-T6_55029)), Value(h4_55031)}; invoke(t108918, NM(276), SITE(72381), t108919, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t108920 = x_55024; ({ const Value t108921[] = {Value((-T6_55029)), Value((-h4_55031))}; invoke(t108920, NM(326), SITE(72382), t108921, uint32_t(2)); }); });
(void)({ const Value t108922 = x_55024; ({ const Value t108923[] = {Value(L5_55028), Value(((-h4_55031) * 0.42))}; invoke(t108922, NM(276), SITE(72383), t108923, uint32_t(2)); }); });
(void)({ const Value t108924 = x_55024; ({ const Value t108925[] = {Value(L5_55028), Value((h4_55031 * 0.42))}; invoke(t108924, NM(276), SITE(72384), t108925, uint32_t(2)); }); });
(void)({ const Value t108926 = x_55024; ({ const Value t108927[] = {Value((-T6_55029)), Value(h4_55031)}; invoke(t108926, NM(276), SITE(72385), t108927, uint32_t(2)); }); });
}
}
}
(void)({ const Value t108928 = x_55024; invoke(t108928, NM(277), SITE(72386), nullptr, uint32_t(0)); });
(void)({ const Value t108929 = col_55022; set(x_55024, NM(27), t108929, SITE(72387)); t108929; });
(void)({ const Value t108930 = x_55024; invoke(t108930, NM(204), SITE(72388), nullptr, uint32_t(0)); });
(void)({ const Value t108931 = x_55024; invoke(t108931, NM(40), SITE(72389), nullptr, uint32_t(0)); });
return undefined;
}
// open 8618
Value w7812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t109099 = c[0]; needObject(t109099); Value t109100 = get(t109099, NM(220), SITE(72597)); if (t109100.undef()) t109100 = Value(true); Value on14_55083 = t109100; Value state4_55084 = get(t109099, NM(754), SITE(72598)); Value chips_55085 = get(t109099, NM(2818), SITE(72599)); 
if (!truthy(on14_55083)) {
{ try {
(void)({ Value t109103; t109103 = ({ const Value t109104 = get(self, NM(288), SITE(72600)); if (t109104.none()) goto L109102; ({ const Value t109105[] = {made(SHAPE(613), {Value(false)})}; invoke(t109104, NM(2819), SITE(72601), t109105, uint32_t(1)); }); }); L109102: t109103; });
}
 catch (Thrown& t109101) { (void)t109101; 
} }
}
(void)({ const Value t109106 = state4_55084; set(self, NM(754), t109106, SITE(72602)); t109106; });
(void)({ const Value t109107 = chips_55085; set(self, NM(2818), t109107, SITE(72603)); t109107; });
if (truthy(get(self, NM(2113), SITE(72604)))) {
return undefined;
}
(void)({ const bool t109108 = true; set(self, NM(2113), Value(t109108), SITE(72605)); t109108; });
(void)({ const Value t109110 = ({ const Value t109109 = on14_55083; !truthy(t109109) ? t109109 : Value(!!truthy(get(self, NM(762), SITE(72606)))); }); set(self, NM(220), t109110, SITE(72607)); t109110; });

(void)f7813(TX(6803), Value(function(w7816, "", 1, {self}, 2)));
(void)f7813(TX(5299), Value(function(w7817, "", 1, {self}, 2)));
(void)({ const Value t109111[] = {TX(6803), Value(function(w7818, "", 1, {self}, 2))}; call(global(NM(2572), SITE(72608)), undefined, t109111, uint32_t(2)); });
(void)({ const Value t109112[] = {TX(6804), Value(function(w7819, "", 1, {self}, 2))}; call(global(NM(2572), SITE(72609)), undefined, t109112, uint32_t(2)); });
(void)({ const Value t109113 = global(NM(5), SITE(72610)); ({ const Value t109114[] = {TX(6805), Value(function(w7820, "", 0, {self}, 2)), Value(true)}; invoke(t109113, NM(2572), SITE(72611), t109114, uint32_t(3)); }); });
(void)({ const Value t109115 = global(NM(5), SITE(72612)); ({ const Value t109116[] = {TX(6806), Value(function(w7821, "", 0, {self}, 2))}; invoke(t109115, NM(2572), SITE(72613), t109116, uint32_t(2)); }); });
(void)({ const Value t109117[] = {TX(6807), Value(function(w7822, "", 0, {self}, 2))}; call(global(NM(2572), SITE(72614)), undefined, t109117, uint32_t(2)); });
Value gl_55087 = TX(2);
{ try {
Value g_55097 = ({ const Value t109121 = ({ const Value t109119 = global(NM(5), SITE(72615)); ({ const Value t109120[] = {TX(19)}; invoke(t109119, NM(41), SITE(72616), t109120, uint32_t(1)); }); }); ({ const Value t109122[] = {TX(6808)}; invoke(t109121, NM(43), SITE(72617), t109122, uint32_t(1)); }); }); Value e_55098 = ({ const Value t109123 = g_55097; ({ const Value t109124[] = {TX(6809)}; invoke(t109123, NM(2820), SITE(72618), t109124, uint32_t(1)); }); });
(void)(gl_55087 = ({ Value t109129 = add(Value(toStr(({ const Value t109125 = g_55097; ({ const Value t109126[] = {(truthy(e_55098) ? get(e_55098, NM(2821), SITE(72619)) : Value(7937.0))}; invoke(t109125, NM(2822), SITE(72620), t109126, uint32_t(1)); }); }))), TX(6810)); add(t109129, ({ const Value t109127 = g_55097; ({ const Value t109128[] = {Value(3379.0)}; invoke(t109127, NM(2822), SITE(72621), t109128, uint32_t(1)); }); })); }));
(void)({ Value t109131; t109131 = ({ const Value t109134 = ({ const Value t109132 = g_55097; ({ const Value t109133[] = {TX(6811)}; invoke(t109132, NM(2820), SITE(72622), t109133, uint32_t(1)); }); }); if (t109134.none()) goto L109130; invoke(t109134, NM(2823), SITE(72623), nullptr, uint32_t(0)); }); L109130: t109131; });
}
 catch (Thrown& t109118) { (void)t109118; 
(void)(gl_55087 = TX(305));
} }
(void)({ const Value t109135 = self; ({ const Value t109136[] = {TX(3027), made(SHAPE(1397), {get(global(NM(2667), SITE(72624)), NM(2827), SITE(72625)), global(NM(9), SITE(72626)), global(NM(10), SITE(72627)), global(NM(422), SITE(72628)), get(global(NM(2667), SITE(72629)), NM(2828), SITE(72630)), gl_55087, get(global(NM(2667), SITE(72631)), NM(2829), SITE(72632))})}; invoke(t109135, NM(2255), SITE(72633), t109136, uint32_t(2)); }); });
(void)({ const Value t109142 = ({ const Value t109140 = ({ const Value t109138 = ({ const Value t109137[] = {TX(6812)}; call(global(NM(1329), SITE(72634)), undefined, t109137, uint32_t(1)); }); ({ const Value t109139[] = {Value(function(w7823, "", 1, {}, 2))}; invoke(t109138, NM(1340), SITE(72635), t109139, uint32_t(1)); }); }); ({ const Value t109141[] = {Value(function(w7824, "", 1, {self}, 2))}; invoke(t109140, NM(1340), SITE(72636), t109141, uint32_t(1)); }); }); ({ const Value t109143[] = {Value(function(w7825, "", 0, {}, 2))}; invoke(t109142, NM(2830), SITE(72637), t109143, uint32_t(1)); }); });
return undefined;
}
// look7 8753
Value w7833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_55128 = c.fn->held_()[0]; const Value s2_55129 = c.fn->held_()[1]; const Value t_55118 = c.fn->held_()[2]; Box* look7_55130 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_55131 = Value(true);
{ try {
(void)(done2_55131 = ({ const Value t109350 = ({ const Value t109346 = g_55128; invoke(t109346, NM(2849), SITE(72814), nullptr, uint32_t(0)); }); truthy(t109350) ? t109350 : Value(({ Value t109349 = ({ const Value t109347 = g_55128; ({ const Value t109348[] = {s2_55129, get(g_55128, NM(2839), SITE(72815))}; invoke(t109347, NM(2840), SITE(72816), t109348, uint32_t(2)); }); }); equal(t109349, get(g_55128, NM(2841), SITE(72817))); })); }));
}
 catch (Thrown& t109345) { (void)t109345; 
} }
double d_55132 = (num(call(G.now_242, undefined, nullptr, uint32_t(0))) - num(t_55118));
if (truthy(({ const Value t109351 = done2_55131; truthy(t109351) ? t109351 : Value((d_55132 > 120.0)); }))) {
{
(void)({ const bool t109352 = false; set(self, NM(984), Value(t109352), SITE(72818)); t109352; });
(void)({ const Value t109353 = get(self, NM(2809), SITE(72819)); ({ const Value t109354[] = {Value(d_55132)}; invoke(t109353, NM(2), SITE(72820), t109354, uint32_t(1)); }); });
{ try {
(void)({ const Value t109356 = g_55128; ({ const Value t109357[] = {s2_55129}; invoke(t109356, NM(2842), SITE(72821), t109357, uint32_t(1)); }); });
}
 catch (Thrown& t109355) { (void)t109355; 
} }
}
} else {
(void)({ const Value t109358[] = {look7_55130->v, Value(1.0)}; call(global(NM(223), SITE(72822)), undefined, t109358, uint32_t(2)); });
}
return undefined;
}
// parts2 8912
Value w7856(const Call& c) { Globals& G = *now_; (void)c;     Value A3_55190 = c[0]; Value s2_55191 = c[1]; Value key7_55192 = c[2]; 
if (!truthy(A3_55190)) {
return G.START_252;
}
Value M7_55193 = get(A3_55190, NM(173), SITE(72987)); Value sky3_55194 = get(M7_55193, NM(544), SITE(72988)); double land3_55195 = ({ double t109510 = (0.67 * num(({ const Value t109508[] = {get(M7_55193, NM(450), SITE(72989)), Value((num(s2_55191) - 30.0)), add(s2_55191, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109508, uint32_t(4)); }))); (t109510 + (0.33 * num(({ const Value t109509[] = {get(M7_55193, NM(53), SITE(72990)), Value((num(s2_55191) - 30.0)), add(s2_55191, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109509, uint32_t(4)); })))); }); bool up6_55196 = less(get(M7_55193, NM(1974), SITE(72991)), Value(0.0), 1);
Value v_55197 = listed({Value((equal(get(M7_55193, NM(2866), SITE(72992)), null) ? 0.0 : 1.0)), Value((up6_55196 ? land3_55195 : 0.0)), (up6_55196 ? ({ const Value t109511[] = {get(M7_55193, NM(450), SITE(72993)), Value((num(s2_55191) - 30.0)), add(s2_55191, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109511, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_55194) ? 0.0 : (truthy(element(get(sky3_55194, NM(152), SITE(72995)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109512 = get(sky3_55194, NM(2867), SITE(72994)); truthy(t109512) ? t109512 : Value(0.0); })))))), Value((truthy(({ Value t109514; t109514 = ({ const Value t109517 = ({ const Value t109515 = get(M7_55193, NM(1516), SITE(72996)); ({ const Value t109516[] = {key7_55192}; invoke(t109515, NM(75), SITE(72997), t109516, uint32_t(1)); }); }); if (t109517.none()) goto L109513; get(t109517, NM(815), SITE(72998)); }); L109513: t109514; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_55190, NM(4), SITE(72999)), NM(457), SITE(73000)))) {
return ({ const Value t109518 = G.WORDS_251; ({ const Value t109519[] = {Value(function(w7857, "", 2, {v_55197}, 2))}; invoke(t109518, NM(16), SITE(73001), t109519, uint32_t(1)); }); });
}
return ({ const Value t109520 = G.WORDS_251; ({ const Value t109521[] = {Value(function(w7858, "", 2, {v_55197}, 2))}; invoke(t109520, NM(16), SITE(73002), t109521, uint32_t(1)); }); });
}
// oursAt 9537
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55359 = c[0]; Value out10_55360 = c[1]; 
return Value((less(out10_55360, Value(0.0), 0) ? (2.4 * num(out10_55360)) : ({ double t109819 = (G.LANE_288 * num(out10_55360)); (t109819 + ({ Value t109818 = get(q2_55359, NM(1430), SITE(73156)); (num(t109818) * Jmax(0.0, Jmin(1.0, ((num(out10_55360) - num(get(q2_55359, NM(126), SITE(73157)))) + 1.0)))); })); })));
}
// cardboard 10668
Value w8001(const Call& c) { (void)c;     Value q2_55995 = c[0]; Value brand_55996 = c[1]; 
return Value(function(w8002, "", 3, {q2_55995, brand_55996}, 2));
}
// nose 11605
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56410 = c[0]; 
Value d_56411 = TX(6938);
(void)f97(P15_56410, d_56411, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111783 = P15_56410; ({ const Value t111784[] = {TX(143), TX(6939)}; invoke(t111783, NM(133), SITE(74261), t111784, uint32_t(2)); }); });
(void)({ const Value t111785[] = {P15_56410, ({ const Value t111786[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111786, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111785, uint32_t(4)); });
(void)({ const Value t111787[] = {P15_56410, ({ const Value t111788[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111788, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111787, uint32_t(4)); });
(void)({ const Value t111789 = P15_56410; ({ const Value t111790[] = {TX(6940), Value(0.5), TX(123), Value(0.7)}; invoke(t111789, NM(117), SITE(74262), t111790, uint32_t(4)); }); });
return undefined;
}
// back 11705
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56421 = c[0]; 
(void)({ const Value t111859[] = {P15_56421, TX(6951)}; call(G.line_468, undefined, t111859, uint32_t(2)); });
(void)({ const Value t111860 = P15_56421; ({ const Value t111861[] = {({ const Value t111862[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111862, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111860, NM(116), SITE(74284), t111861, uint32_t(3)); }); });
(void)({ const Value t111863 = P15_56421; ({ const Value t111864[] = {({ const Value t111865[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111865, uint32_t(5)); }), TX(119)}; invoke(t111863, NM(116), SITE(74285), t111864, uint32_t(2)); }); });
(void)({ const Value t111866[] = {P15_56421, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6952), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t111866, uint32_t(5)); });
(void)({ const Value t111867 = P15_56421; ({ const Value t111868[] = {({ const Value t111869[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111869, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111867, NM(116), SITE(74286), t111868, uint32_t(3)); }); });
(void)({ const Value t111870 = P15_56421; ({ const Value t111871[] = {({ const Value t111872[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111872, uint32_t(5)); }), TX(6947)}; invoke(t111870, NM(129), SITE(74287), t111871, uint32_t(2)); }); });
(void)({ const Value t111873 = P15_56421; ({ const Value t111874[] = {TX(287), ({ const Value t111875[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111875, uint32_t(5)); })}; invoke(t111873, NM(133), SITE(74288), t111874, uint32_t(2)); }); });
return undefined;
}
// nose 12843
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56619 = c[0]; 
(void)f115(P15_56619, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t113093 = P15_56619; ({ const Value t113094[] = {({ const Value t113095[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t113095, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t113093, NM(127), SITE(74637), t113094, uint32_t(4)); }); });
(void)({ const Value t113096 = P15_56619; ({ const Value t113097[] = {({ const Value t113098[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t113098, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113096, NM(117), SITE(74638), t113097, uint32_t(4)); }); });
Value d_56620 = ({ const Value t113099[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_447, undefined, t113099, uint32_t(5)); });
(void)({ const Value t113100[] = {P15_56619, d_56620, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t113100, uint32_t(4)); });
(void)({ const Value t113101[] = {P15_56619, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(152), Value(0.7), Value(1.0)}; call(G.slats_469, undefined, t113101, uint32_t(9)); });
(void)({ const Value t113102 = P15_56619; ({ const Value t113103[] = {d_56620, Value(1.2), TX(116), Value(0.8)}; invoke(t113102, NM(117), SITE(74639), t113103, uint32_t(4)); }); });
(void)f96(P15_56619, TX(117), Value(72.0), 90.0, 10.4, TX(116), undefined);
(void)({ const Value t113104 = P15_56619; ({ const Value t113105[] = {TX(143), ({ const Value t113106[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_445, undefined, t113106, uint32_t(5)); })}; invoke(t113104, NM(133), SITE(74640), t113105, uint32_t(2)); }); });
(void)({ const Value t113107[] = {P15_56619, Value(40.0), Value(60.0), TX(116), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t113107, uint32_t(7)); });
(void)({ const Value t113108 = P15_56619; ({ const Value t113109[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t113108, NM(136), SITE(74641), t113109, uint32_t(4)); }); });
return undefined;
}
// nose 12888
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56624 = c[0]; 
Value d_56625 = ({ const Value t113135[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t113135, uint32_t(5)); });
(void)({ const Value t113136[] = {P15_56624, d_56625, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t113136, uint32_t(4)); });
(void)({ const Value t113137[] = {P15_56624, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t113137, uint32_t(9)); });
(void)({ const Value t113138 = P15_56624; ({ const Value t113139[] = {d_56625, Value(1.0), TX(152), Value(0.7)}; invoke(t113138, NM(117), SITE(74650), t113139, uint32_t(4)); }); });
(void)({ const Value t113140 = P15_56624; ({ const Value t113141[] = {TX(117), ({ const Value t113142[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113142, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t113140, NM(133), SITE(74651), t113141, uint32_t(3)); }); });
(void)({ const Value t113143 = P15_56624; ({ const Value t113144[] = {({ const Value t113145[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113145, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t113143, NM(128), SITE(74652), t113144, uint32_t(4)); }); });
(void)({ const Value t113146 = P15_56624; ({ const Value t113147[] = {TX(143), ({ const Value t113148[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t113148, uint32_t(5)); })}; invoke(t113146, NM(133), SITE(74653), t113147, uint32_t(2)); }); });
for (Walk t113149(listed({Value(70.0), Value(84.0), Value(97.0)})); t113149.next();) { Value y_56626 = t113149.now();
(void)({ const Value t113150 = P15_56624; ({ const Value t113151[] = {glue({TX(7043), y_56626, TX(7044), y_56626}), Value(3.0), TX(119), Value(1.0)}; invoke(t113150, NM(117), SITE(74654), t113151, uint32_t(4)); }); });
}
for (Walk t113152(listed({Value(50.0), Value(26.0)})); t113152.next();) { Value x_56627 = t113152.now();
(void)({ const Value t113153 = P15_56624; ({ const Value t113154[] = {glue({TX(89), x_56627, TX(7045), x_56627, TX(7046)}), Value(3.2), TX(119), Value(1.0)}; invoke(t113153, NM(128), SITE(74655), t113154, uint32_t(4)); }); });
}
for (Walk t113155(listed({Value(70.6), Value(84.6), Value(97.6)})); t113155.next();) { Value y_56628 = t113155.now();
(void)({ const Value t113156 = P15_56624; ({ const Value t113157[] = {glue({TX(7043), y_56628, TX(7044), y_56628}), Value(0.6), TX(129), Value(0.6)}; invoke(t113156, NM(117), SITE(74656), t113157, uint32_t(4)); }); });
}
return undefined;
}
// first 13197
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56682 = c[0]; 
(void)({ const Value t113552 = P15_56682; ({ const Value t113553[] = {({ const Value t113554[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113554, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113552, NM(116), SITE(74772), t113553, uint32_t(2)); }); });
(void)({ const Value t113555 = P15_56682; ({ const Value t113556[] = {({ const Value t113557[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113557, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113555, NM(127), SITE(74773), t113556, uint32_t(4)); }); });
for (Walk t113558(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113558.next();) { Value x_56683 = t113558.now();
{
(void)({ const Value t113559 = P15_56682; ({ const Value t113560[] = {({ const Value t113561[] = {Value((num(x_56683) - 11.0)), Value(301.0), add(x_56683, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113561, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113559, NM(116), SITE(74774), t113560, uint32_t(2)); }); });
(void)({ const Value t113562 = P15_56682; ({ const Value t113563[] = {({ const Value t113564[] = {Value((num(x_56683) - 11.0)), Value(301.0), add(x_56683, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113564, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113562, NM(117), SITE(74775), t113563, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 13641
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56759 = c[0]; 
(void)({ const Value t113975 = P15_56759; ({ const Value t113976[] = {({ const Value t113977[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113977, uint32_t(4)); }), TX(119)}; invoke(t113975, NM(129), SITE(74886), t113976, uint32_t(2)); }); });
{ double x_56760 = 8.0;
for (; (x_56760 < 112.0); (void)(x_56760 = (x_56760 + 15.0))) {
(void)({ const Value t113979 = P15_56759; ({ const Value t113980[] = {({ const Value t113981[] = {Value(x_56760), Value(146.0), Value((x_56760 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113981, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113979, NM(129), SITE(74887), t113980, uint32_t(3)); }); });
} }
(void)({ const Value t113982 = P15_56759; ({ const Value t113983[] = {({ const Value t113984[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113984, uint32_t(4)); }), TX(70)}; invoke(t113982, NM(129), SITE(74888), t113983, uint32_t(2)); }); });
(void)({ const Value t113985 = P15_56759; ({ const Value t113986[] = {({ const Value t113987[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113987, uint32_t(4)); }), TX(70)}; invoke(t113985, NM(129), SITE(74889), t113986, uint32_t(2)); }); });
return undefined;
}
// back 14634
Value w8337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56950 = c[0]; 
(void)({ const Value t114909 = P15_56950; ({ const Value t114910[] = {({ const Value t114911[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114911, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114909, NM(116), SITE(75178), t114910, uint32_t(3)); }); });
Value b_56951 = ({ const Value t114912[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114912, uint32_t(5)); });
(void)({ const Value t114913 = P15_56950; ({ const Value t114914[] = {b_56951, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114913, NM(116), SITE(75179), t114914, uint32_t(2)); }); });
(void)({ const Value t114915 = P15_56950; ({ const Value t114916[] = {b_56951, Value(0.6), TX(70), Value(0.7)}; invoke(t114915, NM(117), SITE(75180), t114916, uint32_t(4)); }); });
{ double i_56952 = 0.0;
for (; (i_56952 < 3.0); (i_56952 = (i_56952 + 1.0))) {
(void)({ const Value t114918 = P15_56950; ({ const Value t114919[] = {({ const Value t114920[] = {listed({Value((44.0 + (i_56952 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56952 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56952 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56952 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114920, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114918, NM(129), SITE(75181), t114919, uint32_t(3)); }); });
} }
(void)({ const Value t114921[] = {P15_56950, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7283, undefined, t114921, uint32_t(5)); });
(void)({ const Value t114922 = P15_56950; ({ const Value t114923[] = {({ const Value t114924[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114924, uint32_t(3)); }), TX(59)}; invoke(t114922, NM(129), SITE(75182), t114923, uint32_t(2)); }); });
(void)({ const Value t114925[] = {P15_56950, Value(75.0)}; call(G.plate_7287, undefined, t114925, uint32_t(2)); });
(void)({ const Value t114926 = P15_56950; ({ const Value t114927[] = {({ const Value t114928[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114928, uint32_t(4)); }), TX(119)}; invoke(t114926, NM(129), SITE(75183), t114927, uint32_t(2)); }); });
return undefined;
}
// strip 15383
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57109 = c[0]; Value kind3_57110 = c[1]; Value d_57111 = c[2]; 
(void)({ const Value t115943 = P15_57109; ({ const Value t115944[] = {d_57111, TX(70)}; invoke(t115943, NM(129), SITE(75582), t115944, uint32_t(2)); }); });
(void)({ const Value t115945 = P15_57109; ({ const Value t115946[] = {d_57111, Value(1.8), TX(70), Value(1.0)}; invoke(t115945, NM(128), SITE(75583), t115946, uint32_t(4)); }); });
(void)({ const Value t115947 = P15_57109; ({ const Value t115948[] = {kind3_57110, d_57111}; invoke(t115947, NM(133), SITE(75584), t115948, uint32_t(2)); }); });
if (truthy(({ const Value t115949[] = {P15_57109}; call(G.dim_454, undefined, t115949, uint32_t(1)); }))) {
{
Value n3_57112 = ({ const Value t115954 = ({ const Value t115952 = ({ const Value t115950 = d_57111; ({ const Value t115951[] = {regex(TX(7215), "g")}; invoke(t115950, NM(309), SITE(75585), t115951, uint32_t(1)); }); }); ({ const Value t115953[] = {global(NM(305), SITE(75586))}; invoke(t115952, NM(16), SITE(75587), t115953, uint32_t(1)); }); }); ({ const Value t115955[] = {Value(function(w8383, "", 2, {}, 2))}; invoke(t115954, NM(70), SITE(75588), t115955, uint32_t(1)); }); }); double a2_57113 = num(({ const Value t115956 = global(NM(14), SITE(75589)); ({ Arr* t115957 = array(1); spread(t115957, n3_57112); const Value t115957r = invoke(t115956, NM(134), SITE(75590), t115957->a, uint32_t(t115957->n)); keep(t115957); t115957r; }); })); double b_57114 = num(({ const Value t115958 = global(NM(14), SITE(75591)); ({ Arr* t115959 = array(1); spread(t115959, n3_57112); const Value t115959r = invoke(t115958, NM(130), SITE(75592), t115959->a, uint32_t(t115959->n)); keep(t115959); t115959r; }); }));
(void)({ const Value t115960 = P15_57109; ({ const Value t115961[] = {d_57111, Value(a2_57113), Value(b_57114), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115960, NM(135), SITE(75593), t115961, uint32_t(4)); }); });
}
}
return undefined;
}
// front 16681
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57373 = c[0]; 
Value B14_57374 = ({ const Value t117685[] = {G.S6_585, TX(7469)}; call(G.hull_578, undefined, t117685, uint32_t(2)); });
(void)({ const Value t117686 = P15_57373; ({ const Value t117687[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t117686, NM(150), SITE(76144), t117687, uint32_t(3)); }); });
(void)({ const Value t117688 = P15_57373; ({ const Value t117689[] = {({ const Value t117690[] = {TX(7470)}; call(G.m_577, undefined, t117690, uint32_t(1)); }), TX(70)}; invoke(t117688, NM(116), SITE(76145), t117689, uint32_t(2)); }); });
(void)({ const Value t117691 = P15_57373; ({ const Value t117692[] = {B14_57374}; invoke(t117691, NM(116), SITE(76146), t117692, uint32_t(1)); }); });
(void)({ const Value t117693[] = {P15_57373, B14_57374, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round3_581, undefined, t117693, uint32_t(6)); });
(void)({ const Value t117694 = P15_57373; ({ const Value t117695[] = {({ const Value t117696[] = {TX(7471)}; call(G.m_577, undefined, t117696, uint32_t(1)); }), TX(70)}; invoke(t117694, NM(116), SITE(76147), t117695, uint32_t(2)); }); });
(void)({ const Value t117697 = P15_57373; ({ const Value t117698[] = {({ const Value t117699[] = {TX(7472)}; call(G.m_577, undefined, t117699, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117697, NM(127), SITE(76148), t117698, uint32_t(4)); }); });
(void)({ const Value t117700 = P15_57373; ({ const Value t117701[] = {({ const Value t117702[] = {TX(7473)}; call(G.s_576, undefined, t117702, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117700, NM(128), SITE(76149), t117701, uint32_t(4)); }); });
(void)({ const Value t117703 = P15_57373; ({ const Value t117704[] = {({ const Value t117705[] = {TX(7474)}; call(G.s_576, undefined, t117705, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t117703, NM(117), SITE(76150), t117704, uint32_t(4)); }); });
Value K2_57375 = ({ const Value t117706[] = {TX(7475)}; call(G.m_577, undefined, t117706, uint32_t(1)); });
(void)({ const Value t117707 = P15_57373; ({ const Value t117708[] = {K2_57375, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117707, NM(127), SITE(76151), t117708, uint32_t(4)); }); });
(void)({ const Value t117709 = P15_57373; ({ const Value t117710[] = {({ const Value t117711[] = {TX(7476)}; call(G.s_576, undefined, t117711, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117709, NM(128), SITE(76152), t117710, uint32_t(4)); }); });
(void)({ const Value t117712 = P15_57373; ({ const Value t117713[] = {TX(7477), Value(0.5), TX(123), Value(0.85)}; invoke(t117712, NM(117), SITE(76153), t117713, uint32_t(4)); }); });
(void)({ const Value t117714 = P15_57373; ({ const Value t117715[] = {({ const Value t117716[] = {TX(7478)}; call(G.m_577, undefined, t117716, uint32_t(1)); }), TX(70)}; invoke(t117714, NM(116), SITE(76154), t117715, uint32_t(2)); }); });
(void)({ const Value t117717 = P15_57373; ({ const Value t117718[] = {({ const Value t117719[] = {TX(7479)}; call(G.s_576, undefined, t117719, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117717, NM(128), SITE(76155), t117718, uint32_t(4)); }); });
(void)({ const Value t117720 = P15_57373; ({ const Value t117721[] = {({ const Value t117722[] = {TX(7480)}; call(G.m_577, undefined, t117722, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t117720, NM(127), SITE(76156), t117721, uint32_t(4)); }); });
(void)({ const Value t117723 = P15_57373; ({ const Value t117724[] = {({ const Value t117725[] = {TX(7481)}; call(G.s_576, undefined, t117725, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t117723, NM(135), SITE(76157), t117724, uint32_t(4)); }); });
(void)({ const Value t117726 = P15_57373; ({ const Value t117727[] = {({ const Value t117728[] = {TX(7482)}; call(G.s_576, undefined, t117728, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.38)})})}; invoke(t117726, NM(135), SITE(76158), t117727, uint32_t(4)); }); });
(void)({ const Value t117729 = P15_57373; ({ const Value t117730[] = {({ const Value t117731[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring_579, undefined, t117731, uint32_t(4)); }), TX(70)}; invoke(t117729, NM(129), SITE(76159), t117730, uint32_t(2)); }); });
(void)({ const Value t117732 = P15_57373; ({ const Value t117733[] = {({ const Value t117734[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring_579, undefined, t117734, uint32_t(4)); }), Value(0.6), TX(152), Value(0.5)}; invoke(t117732, NM(128), SITE(76160), t117733, uint32_t(4)); }); });
Value R6_57376 = ({ const Value t117735[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring_579, undefined, t117735, uint32_t(4)); });
(void)({ const Value t117736 = P15_57373; ({ const Value t117737[] = {TX(117), R6_57376, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t117736, NM(133), SITE(76161), t117737, uint32_t(3)); }); });
(void)({ const Value t117738 = P15_57373; ({ const Value t117739[] = {R6_57376, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t117738, NM(135), SITE(76162), t117739, uint32_t(4)); }); });
(void)({ const Value t117740 = P15_57373; ({ const Value t117741[] = {({ const Value t117742[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117742, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t117740, NM(129), SITE(76163), t117741, uint32_t(2)); }); });
(void)({ const Value t117743 = P15_57373; ({ const Value t117744[] = {({ const Value t117745[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117745, uint32_t(4)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t117743, NM(128), SITE(76164), t117744, uint32_t(4)); }); });
(void)({ const Value t117746 = P15_57373; ({ const Value t117747[] = {({ const Value t117748[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring_579, undefined, t117748, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t117746, NM(129), SITE(76165), t117747, uint32_t(3)); }); });
(void)({ const Value t117749 = P15_57373; ({ const Value t117750[] = {({ const Value t117751[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring_579, undefined, t117751, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t117749, NM(128), SITE(76166), t117750, uint32_t(4)); }); });
(void)({ const Value t117752 = P15_57373; ({ const Value t117753[] = {({ const Value t117754[] = {TX(7483)}; call(G.s_576, undefined, t117754, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117752, NM(128), SITE(76167), t117753, uint32_t(4)); }); });
(void)({ const Value t117755[] = {P15_57373, B14_57374, Value(41.0), Value(56.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117755, uint32_t(6)); });
(void)({ const Value t117756 = P15_57373; ({ const Value t117757[] = {({ const Value t117758[] = {TX(7484)}; call(G.s_576, undefined, t117758, uint32_t(1)); }), TX(70)}; invoke(t117756, NM(129), SITE(76168), t117757, uint32_t(2)); }); });
(void)({ const Value t117759 = P15_57373; ({ const Value t117760[] = {TX(143), ({ const Value t117761[] = {TX(7485)}; call(G.s_576, undefined, t117761, uint32_t(1)); })}; invoke(t117759, NM(133), SITE(76169), t117760, uint32_t(2)); }); });
(void)({ const Value t117762 = P15_57373; ({ const Value t117763[] = {TX(117), ({ const Value t117764[] = {TX(7486)}; call(G.s_576, undefined, t117764, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t117762, NM(133), SITE(76170), t117763, uint32_t(3)); }); });
(void)({ const Value t117765 = P15_57373; ({ const Value t117766[] = {TX(7487), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t117765, NM(128), SITE(76171), t117766, uint32_t(4)); }); });
(void)({ const Value t117767 = P15_57373; ({ const Value t117768[] = {({ const Value t117769[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring_579, undefined, t117769, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t117767, NM(128), SITE(76172), t117768, uint32_t(4)); }); });
{ double x_57379 = 67.4;
for (; (x_57379 < 78.0); (void)(x_57379 = (x_57379 + 1.5))) {
(void)({ const Value t117771 = P15_57373; ({ const Value t117772[] = {glue({TX(89), Value(x_57379), TX(7488)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t117771, NM(128), SITE(76173), t117772, uint32_t(4)); }); });
} }
(void)({ const Value t117773 = P15_57373; ({ const Value t117774[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t117773, NM(136), SITE(76174), t117774, uint32_t(4)); }); });
Value O2_57377 = ({ const Value t117775[] = {TX(7489)}; call(G.m_577, undefined, t117775, uint32_t(1)); });
(void)({ const Value t117776 = P15_57373; ({ const Value t117777[] = {O2_57377, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.3)})})}; invoke(t117776, NM(127), SITE(76175), t117777, uint32_t(4)); }); });
(void)({ const Value t117778 = P15_57373; ({ const Value t117779[] = {O2_57377, Value(0.35), TX(123), Value(0.4)}; invoke(t117778, NM(117), SITE(76176), t117779, uint32_t(4)); }); });
Value I2_57378 = ({ const Value t117780[] = {TX(7490)}; call(G.m_577, undefined, t117780, uint32_t(1)); });
(void)({ const Value t117781 = P15_57373; ({ const Value t117782[] = {I2_57378, TX(70)}; invoke(t117781, NM(116), SITE(76177), t117782, uint32_t(2)); }); });
(void)({ const Value t117783 = P15_57373; ({ const Value t117784[] = {({ const Value t117785[] = {TX(7491)}; call(G.m_577, undefined, t117785, uint32_t(1)); }), TX(120)}; invoke(t117783, NM(116), SITE(76178), t117784, uint32_t(2)); }); });
(void)({ const Value t117786 = P15_57373; ({ const Value t117787[] = {({ const Value t117788[] = {TX(7492)}; call(G.m_577, undefined, t117788, uint32_t(1)); }), TX(113), Value(0.6)}; invoke(t117786, NM(116), SITE(76179), t117787, uint32_t(3)); }); });
(void)({ const Value t117789 = P15_57373; ({ const Value t117790[] = {I2_57378, Value(0.4), TX(123), Value(0.6)}; invoke(t117789, NM(117), SITE(76180), t117790, uint32_t(4)); }); });
(void)({ const Value t117791 = P15_57373; ({ const Value t117792[] = {({ const Value t117793[] = {TX(7493)}; call(G.s_576, undefined, t117793, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t117791, NM(128), SITE(76181), t117792, uint32_t(4)); }); });
(void)({ const Value t117794 = P15_57373; ({ const Value t117795[] = {TX(7494), Value(0.4), TX(123), Value(0.6)}; invoke(t117794, NM(128), SITE(76182), t117795, uint32_t(4)); }); });
(void)({ const Value t117796 = P15_57373; ({ const Value t117797[] = {({ const Value t117798[] = {TX(7495)}; call(G.s_576, undefined, t117798, uint32_t(1)); }), TX(70)}; invoke(t117796, NM(129), SITE(76183), t117797, uint32_t(2)); }); });
for (Walk t117799(listed({Value(66.4), Value(69.6), Value(72.8)})); t117799.next();) { Value x_57380 = t117799.now();
(void)({ const Value t117800 = P15_57373; ({ const Value t117801[] = {glue({TX(89), x_57380, TX(7496), add(x_57380, Value(1.6)), TX(7497)}), Value(0.4), TX(119), Value(1.0)}; invoke(t117800, NM(128), SITE(76184), t117801, uint32_t(4)); }); });
}
return undefined;
}
// function 20021
Value w8615(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_58050 = c.fn->held_()[0]; const Value S44_58048 = c.fn->held_()[1];  Value i_58062 = c[0]; 
double t_58063 = (M_PI * (1.0 - (num(i_58062) / 8.0)));
return ({ const Value t121674[] = {add(at19_58050, Value((18.0 * std::cos(t_58063)))), add(element(S44_58048, 4.0), Value((16.5 * std::sin(t_58063)))), Value(1.5)}; call(G.st2_657, undefined, t121674, uint32_t(3)); });
}
// tailAt 24006
Value w8678(const Call& c) { Globals& G = *now_; (void)c;     Value i_58250 = c[0]; 
if (truthy(element(G.TAILS_715, i_58250))) {
return element(G.TAILS_715, i_58250);
}
Value best2_58251 = null;
for (Walk t122086(({ const Value t122087 = get(element(G.D_685, i_58250), NM(394), SITE(77886)); ({ const Value t122088[] = {TX(243)}; invoke(t122087, NM(20), SITE(77887), t122088, uint32_t(1)); }); })); t122086.next();) { Value part3_58252 = t122086.now();
{
Value b_58253 = ({ const Value t122095 = ({ const Value t122089 = regex(TX(8174), ""); ({ const Value t122090[] = {part3_58252}; invoke(t122089, NM(72), SITE(77888), t122090, uint32_t(1)); }); }); !truthy(t122095) ? t122095 : ({ const Value t122093 = ({ const Value t122091 = part3_58252; ({ const Value t122092[] = {regex(TX(8175), "g")}; invoke(t122091, NM(309), SITE(77889), t122092, uint32_t(1)); }); }); ({ const Value t122094[] = {global(NM(305), SITE(77890))}; invoke(t122093, NM(16), SITE(77891), t122094, uint32_t(1)); }); }); });
if (truthy(b_58253)) {
{
Value q2_58257 = listed({({ Value t122096 = element(b_58253, 0.0); add(t122096, Value((num(element(b_58253, 2.0)) / 2.0))); }), ({ Value t122097 = element(b_58253, 1.0); add(t122097, Value((num(element(b_58253, 3.0)) / 2.0))); })});
if ((!truthy(best2_58251) || ({ Value t122098 = element(q2_58257, 0.0); less(t122098, element(best2_58251, 0.0), 0); }))) {
(void)(best2_58251 = q2_58257);
}
continue;
}
}
Value n3_58254 = ({ const Value t122102 = ({ const Value t122101 = ({ const Value t122099 = part3_58252; ({ const Value t122100[] = {regex(TX(256), "g")}; invoke(t122099, NM(309), SITE(77892), t122100, uint32_t(1)); }); }); truthy(t122101) ? t122101 : Value(array()); }); ({ const Value t122103[] = {Value(function(w8679, "", 1, {}, 2))}; invoke(t122102, NM(16), SITE(77893), t122103, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58254, SITE(77894)))) {
continue;
}
double x_58255 = ({ Value t122106 = ({ const Value t122104 = n3_58254; ({ const Value t122105[] = {Value(function(w8680, "", 2, {}, 2)), Value(0.0)}; invoke(t122104, NM(132), SITE(77895), t122105, uint32_t(2)); }); }); (num(t122106) / num(lengthOf(n3_58254, SITE(77896)))); }); double y_58256 = ({ Value t122109 = ({ const Value t122107 = n3_58254; ({ const Value t122108[] = {Value(function(w8681, "", 2, {}, 2)), Value(0.0)}; invoke(t122107, NM(132), SITE(77897), t122108, uint32_t(2)); }); }); (num(t122109) / num(lengthOf(n3_58254, SITE(77898)))); });
if ((!truthy(best2_58251) || less(Value(x_58255), element(best2_58251, 0.0), 0))) {
(void)(best2_58251 = listed({Value(x_58255), Value(y_58256)}));
}
}
}
return ({ Value t122111 = G.TAILS_715; ({ const Value t122110 = best2_58251; put(t122111, i_58250, t122110); t122110; }); });
}
// function 24018
Value w8681(const Call& c) { (void)c;     Value a2_58261 = c[0]; Value b2_58262 = c[1]; 
return add(a2_58261, element(b2_58262, 1.0));
}
// dress2 25458
Value w8724(const Call& c) { (void)c;     Value P15_58394 = c[0]; Value col_58395 = c[1]; Value f3_58396 = c[2]; 
if (!truthy(col_58395)) {
return call(f3_58396, undefined, nullptr, uint32_t(0));
}
Value k_58397 = get(P15_58394, NM(152), SITE(77975));
(void)({ const Value t122337 = ({ Obj* t122336 = object(6); copyInto(t122336, k_58397); t122336->put(NM(6), col_58395); t122336->put(NM(64), f8725(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58395)); t122336->put(NM(65), f8725(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58395)); t122336->put(NM(189), f8725(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58395)); t122336->put(NM(190), f8725(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58395)); Value{t122336}; }); set(P15_58394, NM(152), t122337, SITE(77976)); t122337; });
(void)call(f3_58396, undefined, nullptr, uint32_t(0));
(void)({ const Value t122338 = k_58397; set(P15_58394, NM(152), t122338, SITE(77977)); t122338; });
return undefined;
}
// draw 25732
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58490 = c[0]; 
Value c2_58491 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58492 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122903[] = {P15_58490, Value(3.6)}; call(G.stalks_751, undefined, t122903, uint32_t(2)); });
for (Walk t122904(listed({Value((-1.0)), Value(1.0)})); t122904.next();) { Value k_58493 = t122904.now();
{
(void)({ const Value t122905[] = {P15_58490, listed({listed({Value((num(k_58493) * 5.0)), Value(0.2)}), listed({Value((num(k_58493) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58491}; call(G.spoke2_749, undefined, t122905, uint32_t(5)); });
(void)({ const Value t122906 = P15_58490; ({ const Value t122907[] = {({ const Value t122908[] = {glue({Value((num(k_58493) * 8.4)), TX(8278), Value((num(k_58493) * 13.6)), TX(8279), Value((num(k_58493) * 13.4)), TX(8280), Value((num(k_58493) * 9.2)), TX(8281)})}; call(G.shut_739, undefined, t122908, uint32_t(1)); }), e_58492}; invoke(t122906, NM(116), SITE(78167), t122907, uint32_t(2)); }); });
}
}
(void)({ const Value t122909[] = {P15_58490, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58491}; call(G.spoke2_749, undefined, t122909, uint32_t(5)); });
(void)({ const Value t122910 = P15_58490; ({ const Value t122911[] = {({ const Value t122912[] = {TX(8282)}; call(G.shut_739, undefined, t122912, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122910, NM(116), SITE(78168), t122911, uint32_t(3)); }); });
(void)({ const Value t122913[] = {P15_58490, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122913, uint32_t(4)); });
(void)({ const Value t122914 = P15_58490; ({ const Value t122915[] = {TX(8283), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122914, NM(117), SITE(78169), t122915, uint32_t(4)); }); });
(void)({ const Value t122916 = P15_58490; ({ const Value t122917[] = {({ const Value t122918[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122918, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122916, NM(116), SITE(78170), t122917, uint32_t(2)); }); });
(void)({ const Value t122919 = P15_58490; ({ const Value t122920[] = {({ const Value t122921[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122921, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122919, NM(127), SITE(78171), t122920, uint32_t(4)); }); });
(void)({ const Value t122922 = P15_58490; ({ const Value t122923[] = {({ const Value t122924[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122924, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122922, NM(117), SITE(78172), t122923, uint32_t(4)); }); });
(void)({ const Value t122925 = P15_58490; ({ const Value t122926[] = {({ const Value t122927[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122927, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122925, NM(117), SITE(78173), t122926, uint32_t(4)); }); });
(void)({ const Value t122928 = P15_58490; ({ const Value t122929[] = {({ const Value t122930[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122930, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122928, NM(116), SITE(78174), t122929, uint32_t(2)); }); });
(void)({ const Value t122931 = P15_58490; ({ const Value t122932[] = {({ const Value t122933[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122933, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122931, NM(117), SITE(78175), t122932, uint32_t(4)); }); });
return undefined;
}
// draw 30438
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59555 = c[0]; 

for (Walk t130683(listed({Value(14.0), Value(166.0), Value(270.0)})); t130683.next();) { Value a2_59566 = t130683.now();
(void)f8962(a2_59566, undefined, P15_59555);
}
(void)({ const Value t130684[] = {P15_59555, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130684, uint32_t(5)); });
(void)({ const Value t130685 = P15_59555; ({ const Value t130686[] = {({ const Value t130687[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130687, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130685, NM(117), SITE(81022), t130686, uint32_t(4)); }); });
(void)({ const Value t130688 = P15_59555; ({ const Value t130689[] = {({ const Value t130690[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130690, uint32_t(3)); }), TX(116)}; invoke(t130688, NM(116), SITE(81023), t130689, uint32_t(2)); }); });
(void)({ const Value t130691 = P15_59555; ({ const Value t130692[] = {({ const Value t130693[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130693, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130691, NM(127), SITE(81024), t130692, uint32_t(4)); }); });
(void)({ const Value t130694 = P15_59555; ({ const Value t130695[] = {({ const Value t130696[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130696, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130694, NM(117), SITE(81025), t130695, uint32_t(4)); }); });
(void)({ const Value t130697 = P15_59555; ({ const Value t130698[] = {({ const Value t130699[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130699, uint32_t(3)); }), TX(70)}; invoke(t130697, NM(116), SITE(81026), t130698, uint32_t(2)); }); });
(void)({ const Value t130700 = P15_59555; ({ const Value t130701[] = {({ const Value t130702[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130702, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130700, NM(116), SITE(81027), t130701, uint32_t(2)); }); });
return undefined;
}
// screws 34423
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60558 = c[0]; Value l_60559 = c[1]; Value t137794 = c[2]; if (t137794.undef()) t137794 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60560 = t137794; 
for (Walk t137795(l_60559); t137795.next();) { const Value t137796 = listOf(t137795.now()); Value x_60561 = element(t137796, 0.0); Value y_60562 = element(t137796, 1.0);
(void)({ const Value t137797 = P15_60558; ({ const Value t137798[] = {({ const Value t137799[] = {x_60561, y_60562, Value(0.45)}; call(G.ov4_741, undefined, t137799, uint32_t(3)); }), c2_60560}; invoke(t137797, NM(116), SITE(83685), t137798, uint32_t(2)); }); });
}
return undefined;
}
// draw 35584
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61174 = c[0]; Value L5_61175 = c[1]; Value X_61176 = c[2]; 
const Value t139849 = listOf(({ const Value t139848[] = {P15_61174, L5_61175, X_61176, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139848, uint32_t(4)); })); Value x_61177 = element(t139849, 0.0); Value y_61178 = element(t139849, 1.0);
if (truthy(get(get(P15_61174, NM(171), SITE(84258)), NM(628), SITE(84259)))) {
(void)({ const Value t139850[] = {P15_61174, Value(0.0), Value(0.0), Value(0.0), add(L5_61175, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139850, uint32_t(7)); });
} else {
(void)({ const Value t139851 = P15_61174; ({ const Value t139852[] = {glue({TX(11325), ({ const Value t139853[] = {add(y_61178, Value(4.0))}; call(G.N3_922, undefined, t139853, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139851, NM(117), SITE(84260), t139852, uint32_t(4)); }); });
}
(void)({ const Value t139854[] = {P15_61174, ({ const Value t139855[] = {Value((num(x_61177) * 0.86)), Value(0.0), Value((num(x_61177) * 0.84)), Value((num(y_61178) - 14.0))}; call(G.two3_935, undefined, t139855, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139854, uint32_t(4)); });
return undefined;
}
// function 35752
Value w9257(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61373 = c.fn->held_()[0];  Value p_61375 = c[0]; Value i_61376 = c[1]; 
return listed({Value(({ Value t140212 = element(p_61375, 0.0); (num(t140212) * num(get(self, NM(103), SITE(84428)))); })), element(p_61375, 1.0), Value((equal(i_61376, Value(0.0)) || equal(i_61376, Value((num(lengthOf(a2_61373, SITE(84429))) - 1.0)))))});
}
// sink 35803
Value w9269(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61449 = c[0]; 
return Value(({ Value t140363 = ({ const Value t140361 = self; ({ const Value t140362[] = {u2_61449}; invoke(t140361, NM(13), SITE(84538), t140362, uint32_t(1)); }); }); (num(t140363) - (less(u2_61449, get(self, NM(2901), SITE(84539)), 0) ? 0.0 : 1.6)); }));
}
// speaker 35856
Value w9271(const Call& c) { (void)c;     Value D11_61457 = c[0]; Value b_61458 = c[1]; Value h4_61459 = c[2]; Value r4_61460 = c[3]; Value t140364 = c[4]; if (t140364.undef()) t140364 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61461 = t140364; 
(void)({ const Value t140365 = D11_61457; ({ const Value t140366[] = {({ const Value t140367 = D11_61457; ({ const Value t140368[] = {b_61458, h4_61459, r4_61460}; invoke(t140367, NM(15), SITE(84540), t140368, uint32_t(3)); }); }), col_61461}; invoke(t140365, NM(116), SITE(84541), t140366, uint32_t(2)); }); });
(void)({ const Value t140369 = D11_61457; ({ const Value t140370[] = {({ const Value t140371 = D11_61457; ({ const Value t140372[] = {b_61458, h4_61459, r4_61460}; invoke(t140371, NM(15), SITE(84542), t140372, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140369, NM(48), SITE(84543), t140370, uint32_t(4)); }); });
(void)({ const Value t140373 = D11_61457; ({ const Value t140374[] = {({ const Value t140375 = D11_61457; ({ const Value t140376[] = {b_61458, h4_61459, Value((num(r4_61460) * 0.72))}; invoke(t140375, NM(15), SITE(84544), t140376, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140373, NM(48), SITE(84545), t140374, uint32_t(4)); }); });
return undefined;
}
// function 37191
Value w9349(const Call& c) { (void)c;   Box* u_61707 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t142023 = listOf(c[0]); Value a2_61708 = element(t142023, 0.0); Value b_61709 = element(t142023, 1.0); 
return listed({add(u_61707->v, a2_61708), add(Value(((-28.0) - ((num(u_61707->v) - 46.0) * 0.12))), b_61709)});
}
// westerlight 39582
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62396 = c[0]; Value i_62397 = c[1]; Value T6_62398 = c[2]; 
const Value t143551 = K2_62396; needObject(t143551); Value c2_62399 = get(t143551, NM(186), SITE(86429)); Value L5_62400 = get(t143551, NM(207), SITE(86430)); Value m3_62401 = get(T6_62398, NM(302), SITE(86431)); Value y_62402 = ({ const Value t143552 = K2_62396; ({ const Value t143553[] = {Value(5.5), get(i_62397, NM(522), SITE(86432))}; invoke(t143552, NM(524), SITE(86433), t143553, uint32_t(2)); }); }); Value P15_62403 = ({ const Value t143554[] = {K2_62396, get(T6_62398, NM(481), SITE(86434)), y_62402, m3_62401, get(T6_62398, NM(49), SITE(86435))}; call(G.pen_1102, undefined, t143554, uint32_t(5)); });
(void)({ const double t143555 = 0.8; set(get(K2_62396, NM(186), SITE(86436)), NM(290), Value(t143555), SITE(86437)); t143555; });
(void)({ const Value t143556 = P15_62403; ({ const Value t143557[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_62398, NM(1413), SITE(86438))}; invoke(t143556, NM(487), SITE(86439), t143557, uint32_t(2)); }); });
for (Walk t143558(listed({Value((-29.0)), Value(17.0)})); t143558.next();) { Value a2_62406 = t143558.now();
{
(void)({ const Value t143559 = P15_62403; ({ const Value t143560[] = {a2_62406, Value(0.0), Value(12.0), Value(4.0), ({ const Value t143561 = T6_62398; ({ const Value t143562[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t143561, NM(484), SITE(86440), t143562, uint32_t(1)); }); })}; invoke(t143559, NM(488), SITE(86441), t143560, uint32_t(5)); }); });
(void)({ const Value t143563 = P15_62403; ({ const Value t143564[] = {listed({listed({Value((num(a2_62406) - 0.6)), Value(4.0)}), listed({add(a2_62406, Value(2.6)), Value(8.4)}), listed({add(a2_62406, Value(9.4)), Value(8.4)}), listed({add(a2_62406, Value(12.6)), Value(4.0)})}), ({ const Value t143565 = T6_62398; ({ const Value t143566[] = {(less(get(K2_62396, NM(559), SITE(86442)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t143565, NM(484), SITE(86443), t143566, uint32_t(1)); }); })}; invoke(t143563, NM(487), SITE(86444), t143564, uint32_t(2)); }); });
}
}
double H7_62404 = 34.0;
{ double e_62408 = 0.0;
for (; (e_62408 < 7.0); (e_62408 = (e_62408 + 1.0))) {
{
double b_62409 = ((e_62408 * H7_62404) / 7.0); double q2_62410 = (((e_62408 + 1.0) * H7_62404) / 7.0);
(void)({ const Value t143568 = P15_62403; ({ const Value t143569[] = {listed({listed({Value((-num(f9493(b_62409, H7_62404)))), Value(b_62409)}), listed({Value((-num(f9493(q2_62410, H7_62404)))), Value(q2_62410)}), listed({f9493(q2_62410, H7_62404), Value(q2_62410)}), listed({f9493(b_62409, H7_62404), Value(b_62409)})}), ({ const Value t143570 = T6_62398; ({ const Value t143571[] = {(truthy(double(i32(e_62408) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t143570, NM(484), SITE(86445), t143571, uint32_t(1)); }); }), Value(false)}; invoke(t143568, NM(487), SITE(86446), t143569, uint32_t(3)); }); });
}
} }
(void)({ const Value t143572 = P15_62403; ({ const Value t143573[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H7_62404)}), listed({Value(2.5), Value(H7_62404)}), listed({Value(4.2), Value(0.0)})})}), get(T6_62398, NM(49), SITE(86447)), Value(0.8)}; invoke(t143572, NM(210), SITE(86448), t143573, uint32_t(3)); }); });
(void)({ const Value t143574 = P15_62403; ({ const Value t143575[] = {Value((-3.4)), Value(H7_62404), Value(6.8), Value(0.8), ({ const Value t143576 = T6_62398; ({ const Value t143577[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143576, NM(484), SITE(86449), t143577, uint32_t(1)); }); })}; invoke(t143574, NM(488), SITE(86450), t143575, uint32_t(5)); }); });
(void)({ const Value t143578 = P15_62403; ({ const Value t143579[] = {Value((-1.8)), Value((H7_62404 + 0.8)), Value(3.6), Value(3.2), ({ const Value t143580 = K2_62396; ({ const Value t143581[] = {({ const Value t143582 = K2_62396; ({ const Value t143583[] = {({ const Value t143584 = L5_62400; ({ const Value t143585[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t143584, NM(193), SITE(86451), t143585, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t143586 = L5_62400; ({ const Value t143587[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143586, NM(220), SITE(86452), t143587, uint32_t(4)); }); })}; invoke(t143582, NM(480), SITE(86453), t143583, uint32_t(3)); }); })}; invoke(t143580, NM(479), SITE(86454), t143581, uint32_t(1)); }); })}; invoke(t143578, NM(488), SITE(86455), t143579, uint32_t(5)); }); });
(void)({ const Value t143588 = P15_62403; ({ const Value t143589[] = {listed({listed({Value((-2.1)), Value((H7_62404 + 4.0))}), listed({Value(0.0), Value((H7_62404 + 6.4))}), listed({Value(2.1), Value((H7_62404 + 4.0))})}), ({ const Value t143590 = T6_62398; ({ const Value t143591[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143590, NM(484), SITE(86456), t143591, uint32_t(1)); }); })}; invoke(t143588, NM(487), SITE(86457), t143589, uint32_t(2)); }); });
if (less(get(L5_62400, NM(65), SITE(86458)), Value(0.01), 1)) {
{
double t_62411 = Jmod(num(get(K2_62396, NM(507), SITE(86459))), 3.0); double on14_62412 = ((t_62411 < 1.0) ? 1.0 : 0.12); Value yy_62413 = ({ const Value t143592 = P15_62403; ({ const Value t143593[] = {Value((H7_62404 + 2.4))}; invoke(t143592, NM(485), SITE(86460), t143593, uint32_t(1)); }); }); Value g_62414 = ({ const Value t143594 = c2_62399; ({ const Value t143595[] = {get(T6_62398, NM(481), SITE(86461)), yy_62413, Value(0.0), get(T6_62398, NM(481), SITE(86462)), yy_62413, Value(30.0)}; invoke(t143594, NM(44), SITE(86463), t143595, uint32_t(6)); }); });
(void)({ const Value t143596 = g_62414; ({ const Value t143597[] = {Value(0.0), ({ const Value t143598 = K2_62396; ({ const Value t143599[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t143600 = L5_62400; ({ const Value t143601[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143600, NM(220), SITE(86464), t143601, uint32_t(4)); }); }))) * on14_62412))}; invoke(t143598, NM(479), SITE(86465), t143599, uint32_t(2)); }); })}; invoke(t143596, NM(45), SITE(86466), t143597, uint32_t(2)); }); });
(void)({ const Value t143602 = g_62414; ({ const Value t143603[] = {Value(1.0), ({ const Value t143604 = K2_62396; ({ const Value t143605[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t143604, NM(479), SITE(86467), t143605, uint32_t(2)); }); })}; invoke(t143602, NM(45), SITE(86468), t143603, uint32_t(2)); }); });
(void)({ const Value t143606 = g_62414; set(c2_62399, NM(27), t143606, SITE(86469)); t143606; });
(void)({ const Value t143607 = c2_62399; ({ const Value t143608[] = {Value((num(get(T6_62398, NM(481), SITE(86470))) - 30.0)), Value((num(yy_62413) - 30.0)), Value(60.0), Value(60.0)}; invoke(t143607, NM(46), SITE(86471), t143608, uint32_t(4)); }); });
}
}
return undefined;
}
// function 39671
Value w9516(const Call& c) { (void)c;   const Value c2_62468 = c.fn->held_()[0];   
return ({ const Value t143850 = c2_62468; invoke(t143850, NM(204), SITE(86646), nullptr, uint32_t(0)); });
}
// mm 40953
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value p_63119 = c[0]; 
return ({ const Value t145297[] = {Value((Jround((num(p_63119) * 17.4)) * 100.0)), TX(1)}; call(G.dots_1192, undefined, t145297, uint32_t(2)); });
}
// under3 41306
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63330 = c[0]; Value B14_63331 = c[1]; Value F6_63332 = c[2]; Value T6_63333 = c[3]; Value w_63334 = c[4]; Value y02_63335 = c[5]; Value y12_63336 = c[6]; Value col_63337 = c[7]; 
const Value t145725 = K2_63330; needObject(t145725); Value c2_63338 = get(t145725, NM(186), SITE(87819));
(void)({ const Value t145726 = c2_63338; invoke(t145726, NM(119), SITE(87820), nullptr, uint32_t(0)); });
(void)({ const Value t145727 = c2_63338; ({ const Value t145728[] = {({ const Value t145729 = B14_63331; ({ const Value t145730[] = {Value((-num(w_63334)))}; invoke(t145729, NM(481), SITE(87821), t145730, uint32_t(1)); }); }), ({ const Value t145731 = B14_63331; ({ const Value t145732[] = {y02_63335}; invoke(t145731, NM(485), SITE(87822), t145732, uint32_t(1)); }); })}; invoke(t145727, NM(326), SITE(87823), t145728, uint32_t(2)); }); });
(void)({ const Value t145733 = c2_63338; ({ const Value t145734[] = {({ const Value t145735 = B14_63331; ({ const Value t145736[] = {w_63334}; invoke(t145735, NM(481), SITE(87824), t145736, uint32_t(1)); }); }), ({ const Value t145737 = B14_63331; ({ const Value t145738[] = {y02_63335}; invoke(t145737, NM(485), SITE(87825), t145738, uint32_t(1)); }); })}; invoke(t145733, NM(276), SITE(87826), t145734, uint32_t(2)); }); });
(void)({ const Value t145739 = c2_63338; ({ const Value t145740[] = {({ const Value t145741 = F6_63332; ({ const Value t145742[] = {w_63334}; invoke(t145741, NM(481), SITE(87827), t145742, uint32_t(1)); }); }), ({ const Value t145743 = F6_63332; ({ const Value t145744[] = {y12_63336}; invoke(t145743, NM(485), SITE(87828), t145744, uint32_t(1)); }); })}; invoke(t145739, NM(276), SITE(87829), t145740, uint32_t(2)); }); });
(void)({ const Value t145745 = c2_63338; ({ const Value t145746[] = {({ const Value t145747 = F6_63332; ({ const Value t145748[] = {Value((-num(w_63334)))}; invoke(t145747, NM(481), SITE(87830), t145748, uint32_t(1)); }); }), ({ const Value t145749 = F6_63332; ({ const Value t145750[] = {y12_63336}; invoke(t145749, NM(485), SITE(87831), t145750, uint32_t(1)); }); })}; invoke(t145745, NM(276), SITE(87832), t145746, uint32_t(2)); }); });
(void)({ const Value t145751 = c2_63338; invoke(t145751, NM(277), SITE(87833), nullptr, uint32_t(0)); });
(void)({ const Value t145753 = ({ const Value t145752[] = {K2_63330, get(T6_63333, NM(892), SITE(87834)), col_63337}; call(G.below2_1271, undefined, t145752, uint32_t(3)); }); set(c2_63338, NM(27), t145753, SITE(87835)); t145753; });
(void)({ const Value t145754 = c2_63338; invoke(t145754, NM(204), SITE(87836), nullptr, uint32_t(0)); });
return undefined;
}
// function 42224
Value w9807(const Call& c) { (void)c;     Value p_63828 = c[0]; 
return element(p_63828, 0.0);
}
// sleigh 42929
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64126 = c[0]; Value q2_64127 = c[1]; Value T6_64128 = c[2]; 
Value a2_64129 = ({ const Value t147993[] = {K2_64126, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t147994 = T6_64128; ({ const Value t147995[] = {Value(1.0)}; invoke(t147994, NM(61), SITE(89350), t147995, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147993, uint32_t(5)); }); Value X_64130 = ({ Value t147996 = get(q2_64127, NM(103), SITE(89351)); add(t147996, get(a2_64129, NM(7), SITE(89352))); }); Value d_64131 = get(a2_64129, NM(370), SITE(89353)); const Value t147997 = K2_64126; needObject(t147997); Value c2_64132 = get(t147997, NM(186), SITE(89354)); const Value t147998 = T6_64128; needObject(t147998); Value m3_64133 = get(t147998, NM(302), SITE(89355)); const Value t148001 = listOf(({ const Value t147999 = T6_64128; ({ const Value t148000[] = {Value((num(X_64130) - (num(d_64131) * 3.2)))}; invoke(t147999, NM(81), SITE(89356), t148000, uint32_t(1)); }); })); Value x_64134 = element(t148001, 0.0); Value y_64135 = element(t148001, 1.0);
(void)({ const Value t148002 = K2_64126; ({ const Value t148003[] = {TX(1435), X_64130, get(q2_64127, NM(522), SITE(89357)), made(SHAPE(482), {d_64131, Value((num(get(a2_64129, NM(762), SITE(89358))) * 1.6)), TX(11696), get(K2_64126, NM(507), SITE(89359))})}; invoke(t148002, NM(1161), SITE(89360), t148003, uint32_t(4)); }); });
(void)({ const Value t148004 = c2_64132; invoke(t148004, NM(35), SITE(89361), nullptr, uint32_t(0)); });
(void)({ const Value t148005 = c2_64132; invoke(t148005, NM(119), SITE(89362), nullptr, uint32_t(0)); });
(void)({ const Value t148006 = c2_64132; ({ const Value t148007[] = {Value((num(x_64134) - (4.0 * num(m3_64133)))), Value((num(y_64135) - (4.0 * num(m3_64133)))), Value((8.0 * num(m3_64133))), Value((3.5 * num(m3_64133)))}; invoke(t148006, NM(120), SITE(89363), t148007, uint32_t(4)); }); });
(void)({ const Value t148008 = c2_64132; invoke(t148008, NM(121), SITE(89364), nullptr, uint32_t(0)); });
for (Walk t148009(listed({Value((-0.7)), Value(0.5)})); t148009.next();) { Value e_64136 = t148009.now();
(void)({ const Value t148010 = K2_64126; ({ const Value t148011[] = {Value((num(X_64130) - (num(d_64131) * (3.2 - num(e_64136))))), get(q2_64127, NM(522), SITE(89365)), ({ Obj* t148012 = object(6); copyInto(t148012, ({ const Value t148013 = K2_64126; ({ const Value t148014[] = {({ Value t148015 = get(q2_64127, NM(532), SITE(89366)); add(t148015, Value((less(e_64136, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t148013, NM(578), SITE(89367), t148014, uint32_t(1)); }); })); t148012->put(NM(361), TX(1324)); t148012->put(NM(370), d_64131); t148012->put(NM(297), Value(3.0)); t148012->put(NM(597), ({ Value t148016 = G.HATS_1298; element(t148016, (less(e_64136, Value(0.0), 1) ? 1.0 : 3.0)); })); t148012->put(NM(152), Value(0.95)); Value{t148012}; })}; invoke(t148010, NM(579), SITE(89368), t148011, uint32_t(3)); }); });
}
(void)({ const Value t148017 = c2_64132; invoke(t148017, NM(40), SITE(89369), nullptr, uint32_t(0)); });
(void)({ const Value t148018 = get(T6_64128, NM(190), SITE(89370)); set(c2_64132, NM(289), t148018, SITE(89371)); t148018; });
(void)({ const double t148019 = 1.0; set(c2_64132, NM(290), Value(t148019), SITE(89372)); t148019; });
(void)({ const Value t148022 = ({ const Value t148020 = T6_64128; ({ const Value t148021[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t148020, NM(204), SITE(89373), t148021, uint32_t(1)); }); }); set(c2_64132, NM(27), t148022, SITE(89374)); t148022; });
(void)({ const Value t148023 = c2_64132; invoke(t148023, NM(119), SITE(89375), nullptr, uint32_t(0)); });
(void)({ const Value t148024 = c2_64132; ({ const Value t148025[] = {Value((num(x_64134) - ((num(d_64131) * 1.5) * num(m3_64133)))), Value((num(y_64135) - (1.3 * num(m3_64133))))}; invoke(t148024, NM(326), SITE(89376), t148025, uint32_t(2)); }); });
(void)({ const Value t148026 = c2_64132; ({ const Value t148027[] = {Value((num(x_64134) - ((num(d_64131) * 1.4) * num(m3_64133)))), Value((num(y_64135) - (0.35 * num(m3_64133)))), x_64134, Value((num(y_64135) - (0.4 * num(m3_64133))))}; invoke(t148026, NM(327), SITE(89377), t148027, uint32_t(4)); }); });
(void)({ const Value t148028 = c2_64132; ({ const Value t148029[] = {add(x_64134, Value(((num(d_64131) * 1.1) * num(m3_64133)))), Value((num(y_64135) - (0.45 * num(m3_64133))))}; invoke(t148028, NM(276), SITE(89378), t148029, uint32_t(2)); }); });
(void)({ const Value t148030 = c2_64132; ({ const Value t148031[] = {add(x_64134, Value(((num(d_64131) * 1.3) * num(m3_64133)))), Value((num(y_64135) - (1.05 * num(m3_64133))))}; invoke(t148030, NM(276), SITE(89379), t148031, uint32_t(2)); }); });
(void)({ const Value t148032 = c2_64132; ({ const Value t148033[] = {add(x_64134, Value(((num(d_64131) * 0.4) * num(m3_64133)))), Value((num(y_64135) - (0.8 * num(m3_64133))))}; invoke(t148032, NM(276), SITE(89380), t148033, uint32_t(2)); }); });
(void)({ const Value t148034 = c2_64132; ({ const Value t148035[] = {Value((num(x_64134) - ((num(d_64131) * 0.6) * num(m3_64133)))), Value((num(y_64135) - (0.8 * num(m3_64133))))}; invoke(t148034, NM(276), SITE(89381), t148035, uint32_t(2)); }); });
(void)({ const Value t148036 = c2_64132; invoke(t148036, NM(277), SITE(89382), nullptr, uint32_t(0)); });
(void)({ const Value t148037 = c2_64132; invoke(t148037, NM(204), SITE(89383), nullptr, uint32_t(0)); });
(void)({ const Value t148038 = c2_64132; invoke(t148038, NM(291), SITE(89384), nullptr, uint32_t(0)); });
(void)({ const Value t148039 = c2_64132; invoke(t148039, NM(119), SITE(89385), nullptr, uint32_t(0)); });
(void)({ const Value t148040 = c2_64132; ({ const Value t148041[] = {Value((num(x_64134) - ((num(d_64131) * 1.5) * num(m3_64133)))), y_64135}; invoke(t148040, NM(326), SITE(89386), t148041, uint32_t(2)); }); });
(void)({ const Value t148042 = c2_64132; ({ const Value t148043[] = {add(x_64134, Value(((num(d_64131) * 1.3) * num(m3_64133)))), y_64135}; invoke(t148042, NM(276), SITE(89387), t148043, uint32_t(2)); }); });
(void)({ const Value t148044 = c2_64132; ({ const Value t148045[] = {add(x_64134, Value(((num(d_64131) * 1.8) * num(m3_64133)))), Value((num(y_64135) - (0.1 * num(m3_64133)))), add(x_64134, Value(((num(d_64131) * 1.7) * num(m3_64133)))), Value((num(y_64135) - (0.6 * num(m3_64133))))}; invoke(t148044, NM(327), SITE(89388), t148045, uint32_t(4)); }); });
for (Walk t148046(listed({Value((-0.9)), Value(0.7)})); t148046.next();) { Value e_64137 = t148046.now();
{
(void)({ const Value t148047 = c2_64132; ({ const Value t148048[] = {add(x_64134, Value(((num(d_64131) * num(e_64137)) * num(m3_64133)))), y_64135}; invoke(t148047, NM(326), SITE(89389), t148048, uint32_t(2)); }); });
(void)({ const Value t148049 = c2_64132; ({ const Value t148050[] = {add(x_64134, Value(((num(d_64131) * num(e_64137)) * num(m3_64133)))), Value((num(y_64135) - (0.45 * num(m3_64133))))}; invoke(t148049, NM(276), SITE(89390), t148050, uint32_t(2)); }); });
}
}
(void)({ const Value t148051 = c2_64132; ({ const Value t148052[] = {add(x_64134, Value(((num(d_64131) * 1.2) * num(m3_64133)))), Value((num(y_64135) - (0.6 * num(m3_64133))))}; invoke(t148051, NM(326), SITE(89391), t148052, uint32_t(2)); }); });
(void)({ const Value t148053 = c2_64132; ({ const Value t148054[] = {add(x_64134, Value(((num(d_64131) * 3.6) * num(m3_64133)))), Value((num(y_64135) - (1.05 * num(m3_64133))))}; invoke(t148053, NM(276), SITE(89392), t148054, uint32_t(2)); }); });
(void)({ const Value t148055 = c2_64132; invoke(t148055, NM(291), SITE(89393), nullptr, uint32_t(0)); });
return undefined;
}
// winding 43725
Value w9888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64430 = c[0]; Value i_64431 = c[1]; Value T6_64432 = c[2]; 
Value P15_64433 = f419(K2_64430, T6_64432, made(SHAPE(1552), {Value((less(({ const Value t149013 = T6_64432; ({ const Value t149014[] = {Value(1.0)}; invoke(t149013, NM(61), SITE(90117), t149014, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_64434 = (48.0 + (12.0 * num(({ const Value t149015 = T6_64432; ({ const Value t149016[] = {Value(2.0)}; invoke(t149015, NM(61), SITE(90118), t149016, uint32_t(1)); }); })))); Value red_64435 = (less(({ const Value t149017 = T6_64432; ({ const Value t149018[] = {Value(3.0)}; invoke(t149017, NM(61), SITE(90119), t149018, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_64436 = Jmax(1.1, (1.3 * num(get(T6_64432, NM(302), SITE(90120))))); double t_64437 = (num(get(K2_64430, NM(507), SITE(90121))) * 0.5); bool turn8_64438 = less(get(get(K2_64430, NM(207), SITE(90122)), NM(577), SITE(90123)), Value((-3.0)), 1);
(void)({ const Value t149019 = P15_64433; ({ const Value t149020[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_1033}; invoke(t149019, NM(488), SITE(90124), t149020, uint32_t(5)); }); });
(void)({ const Value t149021 = P15_64433; ({ const Value t149022[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t149021, NM(488), SITE(90125), t149022, uint32_t(5)); }); });
(void)({ const Value t149023 = P15_64433; ({ const Value t149024[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_64431, NM(516), SITE(90126))}; invoke(t149023, NM(495), SITE(90127), t149024, uint32_t(9)); }); });
(void)({ const Value t149025 = P15_64433; ({ const Value t149026[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_64431, NM(516), SITE(90128)), Value(3.0))}; invoke(t149025, NM(495), SITE(90129), t149026, uint32_t(9)); }); });
(void)({ const Value t149027 = P15_64433; ({ const Value t149028[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_1033}; invoke(t149027, NM(488), SITE(90130), t149028, uint32_t(5)); }); });
(void)({ const Value t149029 = P15_64433; ({ const Value t149030[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_64431, NM(516), SITE(90131)), Value(5.0))}; invoke(t149029, NM(495), SITE(90132), t149030, uint32_t(9)); }); });
for (Walk t149031(listed({Value((-1.0)), Value(1.0)})); t149031.next();) { Value d_64439 = t149031.now();
{
(void)({ const Value t149032 = P15_64433; ({ const Value t149033[] = {listed({listed({listed({Value((num(d_64439) * 23.0)), Value(0.0)}), listed({Value((num(d_64439) * 3.4)), Value(h4_64434)})}), listed({listed({Value((num(d_64439) * 15.0)), Value(0.0)}), listed({Value((num(d_64439) * 3.0)), Value((h4_64434 - 5.0))})})}), red_64435, Value((w_64436 * 1.25))}; invoke(t149032, NM(210), SITE(90133), t149033, uint32_t(3)); }); });
(void)({ const Value t149034 = P15_64433; ({ const Value t149035[] = {listed({listed({Value((num(d_64439) * 23.0)), Value(0.0)}), listed({Value((num(d_64439) * 3.4)), Value(h4_64434)})}), listed({listed({Value((num(d_64439) * 15.0)), Value(0.0)}), listed({Value((num(d_64439) * 3.0)), Value((h4_64434 - 5.0))})}), Value(7.0), red_64435, Value((w_64436 * 0.5))}; invoke(t149034, NM(497), SITE(90134), t149035, uint32_t(5)); }); });
}
}
(void)({ const Value t149036 = P15_64433; ({ const Value t149037[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64434)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_64434)})}), Value(9.0), red_64435, Value((w_64436 * 0.6))}; invoke(t149036, NM(497), SITE(90135), t149037, uint32_t(5)); }); });
(void)({ const Value t149038 = P15_64433; ({ const Value t149039[] = {listed({listed({listed({Value((-8.0)), Value((h4_64434 - 6.0))}), listed({Value(8.0), Value((h4_64434 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_64434 - 13.0))}), listed({Value(7.0), Value((h4_64434 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_64434)}), listed({Value(7.0), Value(h4_64434)})})}), red_64435, Value(w_64436)}; invoke(t149038, NM(210), SITE(90136), t149039, uint32_t(3)); }); });
for (Walk t149040(listed({listed({Value((-3.7)), Value((h4_64434 - 2.0))}), listed({Value(3.7), Value((h4_64434 - 2.0))}), listed({Value((-3.7)), Value((h4_64434 - 9.4))}), listed({Value(3.7), Value((h4_64434 - 9.4))})})); t149040.next();) { const Value t149041 = listOf(t149040.now()); Value a2_64440 = element(t149041, 0.0); Value b_64441 = element(t149041, 1.0);
{
(void)({ const Value t149042 = P15_64433; ({ const Value t149043[] = {a2_64440, b_64441, Value(3.4), null}; invoke(t149042, NM(349), SITE(90137), t149043, uint32_t(4)); }); });
Value l_64442 = Value(array());
{ double e_64443 = 0.0;
for (; (e_64443 < 4.0); (e_64443 = (e_64443 + 1.0))) {
{
double q2_64444 = ((({ double t149045 = e_64443; (t149045 * G.TAU7_1029); }) / 8.0) + (turn8_64438 ? (t_64437 * Jsign(num(a2_64440))) : 0.0));
(void)({ const Value t149046 = l_64442; ({ const Value t149047[] = {listed({listed({Value((num(a2_64440) - (std::cos(q2_64444) * 3.4))), Value((num(b_64441) - (std::sin(q2_64444) * 3.4)))}), listed({add(a2_64440, Value((std::cos(q2_64444) * 3.4))), add(b_64441, Value((std::sin(q2_64444) * 3.4)))})})}; invoke(t149046, NM(2), SITE(90138), t149047, uint32_t(1)); }); });
}
} }
(void)({ const Value t149048 = P15_64433; ({ const Value t149049[] = {l_64442, get(P15_64433, NM(190), SITE(90139)), Value(0.6)}; invoke(t149048, NM(210), SITE(90140), t149049, uint32_t(3)); }); });
}
}
(void)({ const Value t149050 = P15_64433; ({ const Value t149051[] = {listed({listed({listed({Value((-7.0)), Value((h4_64434 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_64434 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_64433, NM(190), SITE(90141)), Value(0.7)}; invoke(t149050, NM(210), SITE(90142), t149051, uint32_t(3)); }); });
(void)({ const Value t149052 = P15_64433; ({ const Value t149053[] = {Value(0.0), Value((h4_64434 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t149052, NM(133), SITE(90143), t149053, uint32_t(6)); }); });
(void)({ const Value t149054 = P15_64433; ({ const Value t149055[] = {Value(0.0), Value((h4_64434 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t149054, NM(498), SITE(90144), t149055, uint32_t(5)); }); });
return undefined;
}
// species 46154
Value w10070(const Call& c) { (void)c;     Value r4_65613 = c[0]; 
return (less(r4_65613, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// at19 49140
Value f10275(double a2_66572, double b_66573, Value O2_66561, double n3_66570) { Globals& G = *now_; 
Value h4_66574 = element(O2_66561, ((((a2_66572 * 2.0) * G.COLS_1526) + n3_66570) + b_66573));
return (less(h4_66574, Value(G.WET_1528), 1) ? Value((-1.0)) : h4_66574);
}
// function 49346
Value w10292(const Call& c) { (void)c;     Value i_66688 = c[0]; 
return Value(equal(get(i_66688, NM(83), SITE(93595)), TX(486)));
}
// function 49627
Value w10309(const Call& c) { (void)c;   const double b_66758 = num(c.fn->held_()[0]); const double a2_66757 = num(c.fn->held_()[1]);  Value q2_66761 = c[0]; 
return Value((less(Value(b_66758), element(q2_66761, 0.0), 1) && less(Value(a2_66757), element(q2_66761, 1.0), 0)));
}
// mown 50248
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value id_67118 = c[0]; Value c2_67119 = c[1]; Value doy_67120 = c[2]; Value die2_67121 = c[3]; Value die22_67122 = c[4]; 
Value l_67123 = element(G.CUTS_1607, id_67118);
if ((!truthy(l_67123) || less(die22_67122, Value(0.75), 1))) {
return c2_67119;
}
Value grass4_67124 = ({ const Value t155310[] = {Value(({ Value t155312 = element(c2_67119, 1.0); (num(t155312) - ({ Value t155311 = element(c2_67119, 0.0); Jmax(num(t155311), num(element(c2_67119, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t155310, uint32_t(3)); });
if (!truthy(grass4_67124)) {
return c2_67119;
}
double age2_67125 = 99.0;
for (Walk t155313(l_67123); t155313.next();) { Value d_67127 = t155313.now();
{
double a2_67128 = ({ double t155314 = (num(doy_67120) - num(d_67127)); (t155314 - (28.0 * (num(die2_67121) - 0.5))); });
if ((a2_67128 >= 0.0)) {
(void)(age2_67125 = Jmin(age2_67125, a2_67128));
}
}
}
double k_67126 = ({ double t155316 = (0.82 * num(grass4_67124)); (t155316 * (1.0 - num(({ const Value t155315[] = {Value(age2_67125), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t155315, uint32_t(3)); })))); });
return ((k_67126 > 0.01) ? listed({Value((num(element(c2_67119, 0.0)) * (1.0 + (0.52 * k_67126)))), Value((num(element(c2_67119, 1.0)) * (1.0 + (0.27 * k_67126)))), Value(({ double t155318 = (num(element(c2_67119, 2.0)) * (1.0 + (0.72 * k_67126))); Jmin(t155318, ({ Value t155317 = element(c2_67119, 2.0); Jmax(num(t155317), ((0.6 * num(element(c2_67119, 1.0))) * (1.0 + (0.27 * k_67126)))); })); }))}) : c2_67119);
}
// caravan 50822
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67261 = c[0]; 
return listed({({ Value t155534 = G.CARS_1682; element(t155534, (truthy(({ const Value t155532 = r4_67261; ({ const Value t155533[] = {TX(186)}; invoke(t155532, NM(201), SITE(94188), t155533, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t155537 = G.TOW_1683; element(t155537, (truthy(({ const Value t155535 = r4_67261; ({ const Value t155536[] = {TX(189)}; invoke(t155535, NM(202), SITE(94189), t155536, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// edge3 52287
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value d_67669 = c[0]; Value side8_67670 = c[1]; 
return Value((30.0 - num(({ const Value t156670[] = {({ Value t156674 = ({ const Value t156671[] = {d_67669, get(G.STOP_1423, NM(442), SITE(95298))}; call(G.lat_1751, undefined, t156671, uint32_t(2)); }); add(t156674, Value((2.2 * (({ Value t156673 = ({ const Value t156672[] = {d_67669}; call(G.abs_1735, undefined, t156672, uint32_t(1)); }); less(t156673, Value((num(get(G.STOP_1423, NM(123), SITE(95299))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t156675[] = {d_67669, add(get(G.STOP_1423, NM(442), SITE(95300)), side8_67670)}; call(G.lat_1751, undefined, t156675, uint32_t(2)); })}; call(G.max2_1739, undefined, t156670, uint32_t(2)); }))));
}
// yardLamps 52290
Value w10542(const Call& c) { (void)c;     Value i_67673 = c[0]; 
return ({ const Value t156681 = (equal(get(i_67673, NM(83), SITE(95303)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t156682[] = {Value(function(w10543, "", 1, {i_67673}, 2))}; invoke(t156681, NM(16), SITE(95304), t156682, uint32_t(1)); }); });
}
// stage 52688
Value w10583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67851 = c[0]; Value v_67852 = c[1]; Value st6_67853 = c[2]; Value hit3_67854 = c[3]; Value tail4_67855 = c[4]; Value three3_67856 = c[5]; 
if (truthy(({ const Value t157091 = self; ({ const Value t157092[] = {s2_67851}; invoke(t157091, NM(1727), SITE(95752), t157092, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_67857 = get(self, NM(807), SITE(95753)); Value l_67858 = get(T6_67857, NM(117), SITE(95754)); Value P15_67859 = ({ const Value t157093 = get(T6_67857, NM(762), SITE(95755)); ({ const Value t157094[] = {add(s2_67851, Value(200.0))}; invoke(t157093, NM(81), SITE(95756), t157094, uint32_t(1)); }); }); double top3_67860 = (truthy(get(P15_67859, NM(708), SITE(95760))) ? ({ double t157095 = (num(get(P15_67859, NM(708), SITE(95757))) / 3.6); (t157095 * num(element(get(get(T6_67857, NM(807), SITE(95758)), NM(159), SITE(95759)), 0.0))); }) : 99.0); double u_67861 = Jmin(top3_67860, ({ Value t157099 = ({ const Value t157096 = T6_67857; ({ const Value t157097[] = {P15_67859}; invoke(t157096, NM(2174), SITE(95761), t157097, uint32_t(1)); }); }); (num(t157099) * (0.9 + (0.15 * num(({ const Value t157098 = self; invoke(t157098, NM(1391), SITE(95762), nullptr, uint32_t(0)); }))))); })); double at19_67862 = ({ double t157100 = (num(tail4_67855) * (truthy(three3_67856) ? 0.55 : 1.0)); (t157100 + (truthy(three3_67856) ? 0.0 : 0.7)); }); double tm_67863 = Jmax(at19_67862, ({ double t157101 = (G.FAR_1779 + 6.0); (t157101 / num(add(v_67852, Value(u_67861)))); }));
if (truthy(({ const bool t157104 = less(Value(tm_67863), add(tail4_67855, Value((truthy(three3_67856) ? (-0.4) : 1.1))), 1); t157104 ? Value(t157104) : ({ const Value t157102 = l_67858; ({ const Value t157103[] = {Value(function(w10584, "", 1, {s2_67851, v_67852}, 2))}; invoke(t157102, NM(73), SITE(95763), t157103, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_67864 = add(add(s2_67851, Value((tm_67863 * num(add(v_67852, Value(u_67861)))))), Value(5.0));
if (!truthy(({ const Value t157105 = self; ({ const Value t157106[] = {s2_67851, add(x_67864, Value(60.0)), get(P15_67859, NM(708), SITE(95764))}; invoke(t157105, NM(1670), SITE(95765), t157106, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t157113 = !truthy(({ const Value t157107 = self; ({ const Value t157108[] = {s2_67851, add(x_67864, Value(60.0))}; invoke(t157107, NM(3019), SITE(95766), t157108, uint32_t(2)); }); })); t157113 ? Value(t157113) : ({ const Value t157111 = ({ const Value t157109 = get(T6_67857, NM(4), SITE(95767)); ({ const Value t157110[] = {Value((num(x_67864) - 60.0)), add(x_67864, Value(60.0))}; invoke(t157109, NM(100), SITE(95768), t157110, uint32_t(2)); }); }); ({ const Value t157112[] = {Value(function(w10585, "", 1, {}, 2))}; invoke(t157111, NM(73), SITE(95769), t157112, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_67868 = (num(lengthOf(l_67858, SITE(95770))) - 1.0);
for (; (i_67868 >= 0.0); (i_67868 = (i_67868 - 1.0))) {
if ((((less(get(element(l_67858, i_67868), NM(370), SITE(95771)), Value(0.0), 0) && !truthy(get(element(l_67858, i_67868), NM(757), SITE(95772)))) && less(get(element(l_67858, i_67868), NM(103), SITE(95773)), s2_67851, 1)) && ({ Value t157115 = get(element(l_67858, i_67868), NM(103), SITE(95774)); less(t157115, add(x_67864, Value(90.0)), 0); }))) {
(void)({ const Value t157116 = l_67858; ({ const Value t157117[] = {Value(i_67868), Value(1.0)}; invoke(t157116, NM(540), SITE(95775), t157117, uint32_t(2)); }); });
}
} }
Value o_67865 = ({ const Value t157118 = T6_67857; ({ const Value t157119[] = {x_67864, Value((-1.0)), ({ const Value t157120 = get(T6_67857, NM(4), SITE(95776)); ({ const Value t157121[] = {x_67864, Value(0.0)}; invoke(t157120, NM(81), SITE(95777), t157121, uint32_t(2)); }); }), Value(0.0), get(st6_67853, NM(1518), SITE(95778)), null, Value(function(w10586, "", 1, {Value(u_67861)}, 2))}; invoke(t157118, NM(307), SITE(95779), t157119, uint32_t(7)); }); });
if ((!truthy(o_67865) || (u_67861 < 11.0))) {
{
if (truthy(o_67865)) {
(void)({ const Value t157122 = l_67858; ({ const Value t157123[] = {({ const Value t157124 = l_67858; ({ const Value t157125[] = {o_67865}; invoke(t157124, NM(229), SITE(95780), t157125, uint32_t(1)); }); }), Value(1.0)}; invoke(t157122, NM(540), SITE(95781), t157123, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t157126 = regex(TX(11839), ""); ({ const Value t157127[] = {get(o_67865, NM(152), SITE(95782))}; invoke(t157126, NM(72), SITE(95783), t157127, uint32_t(1)); }); }))) {
{
(void)({ const Value t157128 = l_67858; ({ const Value t157129[] = {({ const Value t157130 = l_67858; ({ const Value t157131[] = {o_67865}; invoke(t157130, NM(229), SITE(95784), t157131, uint32_t(1)); }); }), Value(1.0)}; invoke(t157128, NM(540), SITE(95785), t157129, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t157132 = u_67861; set(o_67865, NM(296), Value(t157132), SITE(95786)); t157132; });
(void)({ const Value t157133 = made(SHAPE(1642), {o_67865, hit3_67854, add(get(T6_67857, NM(507), SITE(95787)), Value(tm_67863)), Value(u_67861), three3_67856, Value(top3_67860)}); set(self, NM(1254), t157133, SITE(95788)); t157133; });
({ const Value t157134 = get(self, NM(1973), SITE(95789)); const Value t157136 = get(t157134, NM(1064), SITE(95790)); const double t157137 = (num(t157136) + 1.0); set(t157134, NM(1064), Value(t157137), SITE(95791)); t157137; });
(void)({ const Value t157140 = ({ const Value t157138 = self; ({ const Value t157139[] = {st6_67853}; invoke(t157138, NM(529), SITE(95792), t157139, uint32_t(1)); }); }); set(self, NM(113), t157140, SITE(95793)); t157140; });
return Value(true);
}
// band 53954
Value w10696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68494 = c[0]; 
Value w_68495 = ({ const Value t158645 = self; ({ const Value t158646[] = {o_68494}; invoke(t158645, NM(1126), SITE(97297), t158646, uint32_t(1)); }); });
return (truthy(({ const Value t158650 = w_68495; !truthy(t158650) ? t158650 : Value(less(element(w_68495, 0.0), Value(4.0), 0)); })) ? ({ Obj* t158647 = object(4); t158647->put(NM(779), get(self, NM(807), SITE(97298))); copyInto(t158647, ({ const Value t158648 = self; ({ const Value t158649[] = {element(w_68495, 0.0), element(w_68495, 1.0)}; invoke(t158648, NM(1274), SITE(97299), t158649, uint32_t(2)); }); })); t158647->put(NM(1246), element(w_68495, 0.0)); t158647->put(NM(1247), element(w_68495, 1.0)); Value{t158647}; }) : null);
}
// at 54541
Value w10733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68782 = c[0]; 
return (less(get(o_68782, NM(370), SITE(98293)), Value(0.0), 1) ? get(o_68782, NM(81), SITE(98289)) : ({ Value t159595 = get(o_68782, NM(81), SITE(98290)); add(t159595, get(get(o_68782, NM(779), SITE(98291)), NM(302), SITE(98292))); }));
}
// clear 54728
Value w10751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68870 = c[0]; Value at19_68871 = c[1]; Value g_68872 = c[2]; 
Value need3_68873 = ({ const Value t159867 = self; ({ const Value t159868[] = {o_68870}; invoke(t159867, NM(1328), SITE(98566), t159868, uint32_t(1)); }); });
if ((less(at19_68871, Value((num(need3_68873) - 0.03)), 3) || ({ Value t159871 = ({ double t159870 = (num(at19_68871) * G.LANE4_1825); add(Value(t159870), ({ const Value t159869[] = {o_68870}; call(G.halfOf_1802, undefined, t159869, uint32_t(1)); })); }); less(t159871, get(self, NM(526), SITE(98567)), 0); }))) {
return Value(true);
}
Value to2_68874 = (equal(get(o_68870, NM(3009), SITE(98570)), Value(2.0)) ? get(o_68870, NM(1145), SITE(98568)) : get(o_68870, NM(3010), SITE(98569)));
if (((equal(to2_68874, ({ 0.0; undefined; })) || less(at19_68871, Value((num(get(o_68870, NM(81), SITE(98571))) - 0.01)), 0)) || !less(to2_68874, Value((num(need3_68873) - 0.03)), 3))) {
return Value(false);
}
double miss_68875 = (num(need3_68873) - num(get(o_68870, NM(81), SITE(98572)))); double u_68876 = ({ Value t159872 = get(o_68870, NM(296), SITE(98573)); (num(t159872) - num(get(get(self, NM(807), SITE(98574)), NM(296), SITE(98575)))); });
return Value(((miss_68875 <= 0.0) || (less(g_68872, Value(0.0), 1) && (less(get(o_68870, NM(296), SITE(98578)), Value(4.0), 0) ? ({ double t159875 = (num(g_68872) - 0.3); less(Value(t159875), ({ const Value t159873 = self; ({ const Value t159874[] = {o_68870, Value(miss_68875)}; invoke(t159873, NM(563), SITE(98576), t159874, uint32_t(2)); }); }), 1); }) : ({ double t159878 = (num(g_68872) / Jmax(0.5, u_68876)); less(Value(t159878), ({ const Value t159876 = self; ({ const Value t159877[] = {o_68870, Value(miss_68875)}; invoke(t159876, NM(2758), SITE(98577), t159877, uint32_t(2)); }); }), 1); })))));
}
// ask 55580
Value w10825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_69246 = c[0]; 
if (truthy(({ const Value t161082 = get(self, NM(3103), SITE(99904)); truthy(t161082) ? t161082 : Value(less(get(self, NM(224), SITE(99905)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_69247 = ({ const Value t161083 = self; ({ const Value t161084[] = {side8_69246}; invoke(t161083, NM(2399), SITE(99906), t161084, uint32_t(1)); }); });
Value a2_69248 = ({ const Value t161085 = self; invoke(t161085, NM(3106), SITE(99907), nullptr, uint32_t(0)); });
(void)({ const Value t161086 = made(SHAPE(1677), {Value(0.0), a2_69248, get(self, NM(143), SITE(99908))}); set(self, NM(1642), t161086, SITE(99909)); t161086; });
return ok2_69247;
}
// lanes 56273
Value w10850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69496 = c[0]; Value dt_69497 = c[1]; Value s2_69498 = c[2]; Value v_69499 = c[3]; const Value t162079 = c[4]; needObject(t162079); Value want_69500 = get(t162079, NM(2537), SITE(101241)); Value lead_69501 = get(t162079, NM(1143), SITE(101242)); Value lv_69502 = get(t162079, NM(429), SITE(101243)); Value odd3_69503 = get(t162079, NM(2970), SITE(101244)); Value gap3_69504 = get(t162079, NM(359), SITE(101245)); Value idler_69505 = get(t162079, NM(2971), SITE(101246)); Value inLane2_69506 = get(t162079, NM(3121), SITE(101247)); Value hold4_69507 = get(t162079, NM(737), SITE(101248)); Value m3_69508 = get(t162079, NM(302), SITE(101249)); Value me_69509 = get(t162079, NM(1077), SITE(101250)); Value q2_69510 = get(t162079, NM(779), SITE(101251)); Value N8_69511 = get(t162079, NM(556), SITE(101252)); Value whoLead_69512 = get(t162079, NM(3122), SITE(101253)); 
if (truthy(get(o_69496, NM(3017), SITE(101254)))) {
{
if (({ Value t162080 = get(o_69496, NM(2222), SITE(101255)); !equal(t162080, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S44_69515 = ({ const Value t162081 = self; ({ const Value t162082[] = {o_69496, Value((-num(get(q2_69510, NM(302), SITE(101256))))), G.F25_1868}; invoke(t162081, NM(256), SITE(101257), t162082, uint32_t(3)); }); });
if ((less(get(S44_69515, NM(149), SITE(101258)), Value(45.0), 1) && less(get(S44_69515, NM(158), SITE(101259)), Value(4.0), 1))) {
{
(void)({ const double t162083 = 0.0; set(o_69496, NM(3017), Value(t162083), SITE(101260)); t162083; });
(void)({ const double t162084 = 0.0; set(o_69496, NM(753), Value(t162084), SITE(101261)); t162084; });
(void)({ const Value t162085 = ({ 0.0; undefined; }); set(o_69496, NM(3016), t162085, SITE(101262)); t162085; });
}
}
return undefined;
}
}
if ((less(get(o_69496, NM(370), SITE(101263)), Value(0.0), 0) && !truthy(m3_69508))) {
{
(void)({ const double t162086 = 0.0; set(o_69496, NM(753), Value(t162086), SITE(101264)); t162086; });
return undefined;
}
}
if (!equal(get(o_69496, NM(3027), SITE(101265)), N8_69511)) {
{
(void)({ const Value t162087 = N8_69511; set(o_69496, NM(3027), t162087, SITE(101266)); t162087; });
if (({ Value t162088 = get(o_69496, NM(753), SITE(101267)); less(t162088, Value((num(N8_69511) - 1.0)), 1); })) {
{
(void)({ const double t162089 = Jmax(0.0, (num(N8_69511) - 1.0)); set(o_69496, NM(753), Value(t162089), SITE(101268)); t162089; });
(void)({ const double t162090 = 0.0; set(o_69496, NM(2055), Value(t162090), SITE(101269)); t162090; });
}
}
}
}
if (truthy(get(o_69496, NM(225), SITE(101270)))) {
{
if (((({ Value t162091 = get(o_69496, NM(753), SITE(101271)); less(t162091, get(o_69496, NM(1294), SITE(101272)), 1); }) && ({ Value t162097 = get(({ const Value t162092 = self; ({ const Value t162093[] = {o_69496, ({ const Value t162094 = self; ({ const Value t162095[] = {o_69496, Value((num(get(o_69496, NM(753), SITE(101273))) - 1.0)), q2_69510}; invoke(t162094, NM(690), SITE(101274), t162095, uint32_t(3)); }); }), G.F25_1868}; invoke(t162092, NM(256), SITE(101275), t162093, uint32_t(3)); }); }), NM(149), SITE(101276)); less(t162097, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t162096 = get(o_69496, NM(296), SITE(101277)); (num(t162096) - num(get(G.F25_1868, NM(3090), SITE(101278)))); })), 2.0) / 5.0))), 1); })) && ({ Value t162099 = get(G.F25_1868, NM(158), SITE(101279)); less(t162099, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t162098 = get(G.F25_1868, NM(3096), SITE(101280)); (num(t162098) - num(get(o_69496, NM(296), SITE(101281)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t162100 = o_69496; const Value t162102 = get(t162100, NM(753), SITE(101282)); const double t162103 = (num(t162102) - 1.0); set(t162100, NM(753), Value(t162103), SITE(101283)); t162103; });
(void)({ const double t162104 = 0.0; set(o_69496, NM(2055), Value(t162104), SITE(101284)); t162104; });
}
}
if (({ Value t162105 = get(o_69496, NM(753), SITE(101285)); less(t162105, get(o_69496, NM(1294), SITE(101286)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t162108 = ({ const bool t162107 = ({ Value t162106 = get(o_69496, NM(3010), SITE(101287)); !equal(t162106, ({ 0.0; undefined; })); }); t162107 ? Value(t162107) : get(o_69496, NM(15), SITE(101288)); }); truthy(t162108) ? t162108 : Value(less(get(o_69496, NM(3009), SITE(101289)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_69513 = (num(get(o_69496, NM(296), SITE(101290))) - num(lv_69502)); bool ours3_69514 = less(get(o_69496, NM(370), SITE(101291)), Value(0.0), 1);
if (truthy(({ const Value t162116 = ({ const Value t162114 = ({ const Value t162113 = ({ const bool t162109 = !ours3_69514; !t162109 ? Value(t162109) : m3_69508; }); !truthy(t162113) ? t162113 : Value(({ Value t162112 = ({ const Value t162110 = self; ({ const Value t162111[] = {get(self, NM(143), SITE(101292))}; invoke(t162110, NM(159), SITE(101293), t162111, uint32_t(1)); }); }); less(t162112, Value((num(get(q2_69510, NM(126), SITE(101294))) - 0.6)), 1); })); }); !truthy(t162114) ? t162114 : Value(less(get(o_69496, NM(103), SITE(101295)), s2_69498, 1)); }); !truthy(t162116) ? t162116 : Value(({ double t162115 = (num(get(o_69496, NM(103), SITE(101296))) - num(s2_69498)); (t162115 < (60.0 + (num(add(get(o_69496, NM(296), SITE(101297)), Value(Jmax(0.0, num(v_69499))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t162118 = ((ours3_69514 && !truthy(m3_69508)) && equal(get(o_69496, NM(753), SITE(101298)), Value(0.0))); !t162118 ? Value(t162118) : ({ const Value t162117 = get(o_69496, NM(3009), SITE(101299)); truthy(t162117) ? t162117 : Value(equal(whoLead_69512, self)); }); }))) {
return undefined;
}
(void)({ const Value t162121 = ((((((ours3_69514 && equal(whoLead_69512, self)) && (std::fabs(num(v_69499)) < 12.0)) && ({ Value t162120 = get(o_69496, NM(296), SITE(101301)); less(t162120, Value(Jmax(3.0, num(add(v_69499, Value(1.5))))), 0); })) && less(want_69500, add(v_69499, Value(2.0)), 1)) && less(lead_69501, Value((14.0 + (num(v_69499) * 2.0))), 0)) ? add(({ const Value t162119 = get(o_69496, NM(3099), SITE(101300)); truthy(t162119) ? t162119 : Value(0.0); }), dt_69497) : Value(0.0)); set(o_69496, NM(3099), t162121, SITE(101302)); t162121; });
if (less(get(o_69496, NM(3099), SITE(101303)), Value(3.0), 1)) {
(void)({ const Value t162122 = get(self, NM(507), SITE(101304)); set(self, NM(3119), t162122, SITE(101305)); t162122; });
}
if (((({ Value t162123 = get(o_69496, NM(753), SITE(101306)); less(t162123, Value((num(N8_69511) - 1.0)), 0); }) && (equal(get(o_69496, NM(753), SITE(101307)), Value(0.0)) || (((equal(get(o_69496, NM(753), SITE(101308)), Value(1.0)) && !truthy(get(o_69496, NM(850), SITE(101309)))) && less(get(o_69496, NM(2055), SITE(101310)), Value(2.0), 1)) && (std::fabs(({ Value t162126 = get(o_69496, NM(81), SITE(101311)); (num(t162126) - num(({ const Value t162124 = self; ({ const Value t162125[] = {o_69496, Value(1.0), q2_69510}; invoke(t162124, NM(690), SITE(101312), t162125, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_69508) && equal(get(o_69496, NM(753), SITE(101313)), Value(0.0))))) {
{
Value L5_69516 = add(get(o_69496, NM(753), SITE(101314)), Value(1.0));
if (truthy(({ const Value t162129 = lengthOf(get(self, NM(3008), SITE(101315)), SITE(101316)); !truthy(t162129) ? t162129 : ({ const Value t162127 = get(self, NM(3008), SITE(101317)); ({ const Value t162128[] = {Value(function(w10851, "", 1, {m3_69508, o_69496}, 2))}; invoke(t162127, NM(73), SITE(101318), t162128, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t162136 = ({ const Value t162135 = ({ const bool t162134 = (!truthy(({ const bool t162130 = less(want_69500, add(lv_69502, Value(1.5)), 1); t162130 ? Value(t162130) : odd3_69503; })) || less(lead_69501, Value(((24.0 + (({ Value t162131 = get(o_69496, NM(296), SITE(101319)); (num(t162131) * num(get(o_69496, NM(359), SITE(101320)))); }) * 1.35)) + (Jmax(0.0, dv3_69513) * 7.0))), 1)); t162134 ? Value(t162134) : ({ const Value t162133 = ({ const Value t162132 = hold4_69507; !truthy(t162132) ? t162132 : Value(!truthy(odd3_69503)); }); !truthy(t162133) ? t162133 : Value(!truthy(get(o_69496, NM(2998), SITE(101321)))); }); }); truthy(t162135) ? t162135 : Value(less(get(o_69496, NM(2055), SITE(101322)), Value(1.5), 0)); }); truthy(t162136) ? t162136 : Value((less(get(o_69496, NM(2981), SITE(101323)), Value(0.0), 1) && !truthy(odd3_69503))); }))) {
{
if (less(L5_69516, Value(1.0), 1)) {
(void)({ const Value t162137 = self; ({ const Value t162138[] = {o_69496, dt_69497, s2_69498, v_69499, made(SHAPE(1684), {want_69500, odd3_69503, idler_69505, inLane2_69506, m3_69508, me_69509, q2_69510})}; invoke(t162137, NM(1009), SITE(101324), t162138, uint32_t(5)); }); });
}
return undefined;
}
}
Value B14_69517 = ({ const Value t162139 = self; ({ const Value t162140[] = {o_69496, (truthy(m3_69508) ? ({ const Value t162141 = self; ({ const Value t162142[] = {o_69496, L5_69516, q2_69510}; invoke(t162141, NM(690), SITE(101325), t162142, uint32_t(3)); }); }) : Value(1.0)), G.F25_1868}; invoke(t162139, NM(256), SITE(101326), t162140, uint32_t(3)); }); }); double dl_69518 = Jmax(1.5, (num(want_69500) - num(lv_69502))); double td_69519 = ((num(add(add(Value(Jmin(num(lead_69501), 60.0)), get(o_69496, NM(85), SITE(101327))), Value(25.0))) / dl_69518) + 3.0);
if (truthy(({ const Value t162144 = ({ const bool t162143 = ours3_69514; !t162143 ? Value(t162143) : inLane2_69506; }); !truthy(t162144) ? t162144 : Value(!truthy(odd3_69503)); }))) {
{
double ds_69521 = ({ double t162145 = ((num(get(o_69496, NM(103), SITE(101328))) - num(s2_69498)) - num(me_69509)); (t162145 - (num(get(o_69496, NM(85), SITE(101329))) / 2.0)); });
if ((((ds_69521 > (-2.0)) && less(v_69499, add(get(o_69496, NM(296), SITE(101330)), Value(0.5)), 1)) && ((ds_69521 / (num(v_69499) - num(get(o_69496, NM(296), SITE(101331))))) < (td_69519 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_69508)) {
{
if (truthy(({ const bool t162150 = ((!ours3_69514 && less(get(q2_69510, NM(126), SITE(101332)), Value(2.0), 0)) && less(({ const Value t162146 = self; ({ const Value t162147[] = {o_69496, L5_69516, q2_69510}; invoke(t162146, NM(690), SITE(101333), t162147, uint32_t(3)); }); }), Value((-1.5)), 1)); !t162150 ? Value(t162150) : ({ const Value t162148 = get(self, NM(117), SITE(101334)); ({ const Value t162149[] = {Value(function(w10852, "", 1, {o_69496}, 2))}; invoke(t162148, NM(73), SITE(101335), t162149, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t162153 = get(B14_69517, NM(149), SITE(101336)); less(t162153, Value(({ double t162152 = (6.0 + (0.3 * num(get(o_69496, NM(296), SITE(101337))))); (t162152 + (Jmax(0.0, ({ Value t162151 = get(o_69496, NM(296), SITE(101338)); (num(t162151) - num(get(B14_69517, NM(3090), SITE(101339)))); })) * 5.0)); })), 0); }) || (({ Value t162154 = get(B14_69517, NM(3090), SITE(101340)); less(t162154, add(lv_69502, Value(0.8)), 0); }) && ({ Value t162155 = get(B14_69517, NM(149), SITE(101341)); less(t162155, add(lead_69501, Value(60.0)), 0); }))) || ({ Value t162165 = get(B14_69517, NM(158), SITE(101342)); less(t162165, Value(((less(get(o_69496, NM(3099), SITE(101355)), Value(3.0), 1) && less(get(B14_69517, NM(3096), SITE(101356)), Value(15.0), 0)) ? ({ double t162159 = ({ double t162157 = (3.5 + (num(get(o_69496, NM(296), SITE(101343))) * 0.15)); (t162157 + (Jmax(0.0, ({ Value t162156 = get(B14_69517, NM(3096), SITE(101344)); (num(t162156) - num(get(o_69496, NM(296), SITE(101345)))); })) * 0.4)); }); (t162159 + (Jpow(Jmax(0.0, ({ Value t162158 = get(B14_69517, NM(3096), SITE(101346)); (num(t162158) - num(get(o_69496, NM(296), SITE(101347)))); })), 2.0) / 6.0)); }) : ({ double t162164 = (5.0 + (0.25 * num(get(o_69496, NM(296), SITE(101348))))); (t162164 + (({ Value t162163 = get(B14_69517, NM(3096), SITE(101353)); less(t162163, get(o_69496, NM(296), SITE(101354)), 1); }) ? ({ double t162162 = (({ Value t162160 = get(B14_69517, NM(3096), SITE(101349)); (num(t162160) - num(get(o_69496, NM(296), SITE(101350)))); }) * 1.4); (t162162 + (Jpow(({ Value t162161 = get(B14_69517, NM(3096), SITE(101351)); (num(t162161) - num(get(o_69496, NM(296), SITE(101352)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_69516, Value(1.0), 1)) {
(void)({ const Value t162166 = self; ({ const Value t162167[] = {o_69496, dt_69497, s2_69498, v_69499, made(SHAPE(1684), {want_69500, odd3_69503, idler_69505, inLane2_69506, m3_69508, me_69509, q2_69510})}; invoke(t162166, NM(1009), SITE(101357), t162167, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t162169 = (!ours3_69514 || less(get(self, NM(143), SITE(101358)), Value(0.3), 1)); t162169 ? Value(t162169) : ({ const Value t162168 = get(get(self, NM(765), SITE(101359)), NM(2995), SITE(101360)); !truthy(t162168) ? t162168 : Value(!truthy(get(o_69496, NM(2998), SITE(101361)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t162173 = ({ const Value t162170 = odd3_69503; !truthy(t162170) ? t162170 : Value(less(v_69499, Value((-0.3)), 1)); }); !truthy(t162173) ? t162173 : ({ const Value t162171 = get(self, NM(117), SITE(101362)); ({ const Value t162172[] = {Value(function(w10853, "", 1, {o_69496, s2_69498, me_69509}, 2))}; invoke(t162171, NM(73), SITE(101363), t162172, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_69523 = (truthy(odd3_69503) ? (({ double t162176 = ({ double t162174 = Jmax(0.0, (num(gap3_69504) - 40.0)); (t162174 / Jmax(3.0, (num(get(o_69496, NM(296), SITE(101364))) - num(v_69499)))); }); (t162176 + (num(add(({ Value t162175 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_69504)))), get(self, NM(85), SITE(101365))); add(t162175, get(o_69496, NM(85), SITE(101366))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_69499))))); }) + 1.0) : 0.0); Value need3_69524 = (truthy(odd3_69503) ? ({ Value t162177 = add(Value((30.0 + Jmax(0.0, num(gap3_69504)))), get(self, NM(85), SITE(101367))); add(t162177, get(o_69496, NM(85), SITE(101368))); }) : Value(({ double t162178 = (num(add(add(get(o_69496, NM(296), SITE(101369)), Value(dl_69518)), Value(25.0))) * Jmin(12.0, td_69519)); (t162178 + (truthy(get(o_69496, NM(2998), SITE(101370))) ? 0.0 : 40.0)); })));
const Value t162182 = listOf(({ const Value t162179 = self; ({ const Value t162180[] = {o_69496, add(({ Value t162181 = add(Value(Jmin(num(lead_69501), 60.0)), get(o_69496, NM(85), SITE(101371))); add(t162181, get(self, NM(85), SITE(101372))); }), Value(12.0)), Value(dl_69518), Value(dv3_69513)}; invoke(t162179, NM(3126), SITE(101373), t162180, uint32_t(4)); }); })); Value T_2_69525 = element(t162182, 0.0); Value S_3_69526 = element(t162182, 1.0); double L__69527 = ((num(({ const Value t162185 = get(({ const Value t162183 = get(self, NM(762), SITE(101374)); ({ const Value t162184[] = {add(get(o_69496, NM(103), SITE(101375)), Value(150.0))}; invoke(t162183, NM(81), SITE(101376), t162184, uint32_t(1)); }); }), NM(708), SITE(101377)); truthy(t162185) ? t162185 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_69503) && !truthy(get(o_69496, NM(2998), SITE(101378)))) && ({ double t162188 = ({ Value t162186 = add(T_2_69525, S_3_69526); (num(t162186) * num(add(add(Value(L__69527), lv_69502), Value(dl_69518)))); }); (t162188 > (({ Value t162187 = get(self, NM(57), SITE(101379)); (num(t162187) - (num(get(o_69496, NM(103), SITE(101380))) - num(s2_69498))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t162192 = ({ const Value t162189 = odd3_69503; !truthy(t162189) ? t162189 : Value(less(v_69499, Value((-0.3)), 1)); }); !truthy(t162192) ? t162192 : Value(({ Value t162191 = add(Value((past_69523 * L__69527)), need3_69524); less(t162191, Value(({ Value t162190 = get(self, NM(57), SITE(101381)); (num(t162190) - (num(get(o_69496, NM(103), SITE(101382))) - num(s2_69498))); })), 1); })); }))) {
return undefined;
}
for (Walk t162193(get(self, NM(117), SITE(101383))); t162193.next();) { Value q3_69530 = t162193.now();
if (((!equal(q3_69530, o_69496) && !truthy(get(q3_69530, NM(757), SITE(101384)))) && (less(get(q3_69530, NM(370), SITE(101397)), Value(0.0), 0) ? (({ Value t162194 = get(q3_69530, NM(103), SITE(101385)); less(t162194, Value((num(get(o_69496, NM(103), SITE(101386))) - 8.0)), 1); }) && ({ double t162203 = ({ Value t162195 = get(q3_69530, NM(103), SITE(101387)); (num(t162195) - num(get(o_69496, NM(103), SITE(101388)))); }); less(Value(t162203), add(need3_69524, Value(({ double t162202 = Jmax(past_69523, num((truthy(({ const Value t162201 = ({ const Value t162200 = odd3_69503; !truthy(t162200) ? t162200 : Value(less(v_69499, Value((-0.3)), 1)); }); !truthy(t162201) ? t162201 : Value(less(gap3_69504, Value(25.0), 0)); })) ? ({ const Value t162196 = self; ({ const Value t162197[] = {o_69496, Value(Jmax(0.0, num(gap3_69504))), ({ const Value t162198 = self; ({ const Value t162199[] = {o_69496}; invoke(t162198, NM(2467), SITE(101389), t162199, uint32_t(1)); }); })}; invoke(t162196, NM(3102), SITE(101390), t162197, uint32_t(3)); }); }) : Value(0.0)))); (t162202 * Jmax(8.0, num(get(q3_69530, NM(296), SITE(101391))))); }))), 0); })) : ((less(get(q3_69530, NM(81), SITE(101392)), Value(0.3), 1) && (std::fabs(({ Value t162204 = get(q3_69530, NM(103), SITE(101393)); (num(t162204) - num(get(o_69496, NM(103), SITE(101394)))); })) < 40.0)) && !truthy(({ const Value t162205 = get(o_69496, NM(2998), SITE(101395)); !truthy(t162205) ? t162205 : get(q3_69530, NM(2998), SITE(101396)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_69503) && less(get(o_69496, NM(103), SITE(101398)), s2_69498, 0)) && ((num(s2_69498) - num(get(o_69496, NM(103), SITE(101399)))) > (60.0 + (dv3_69513 * 9.0))))) {
return undefined;
}
Value c2_69528 = ({ const Value t162206 = get(self, NM(762), SITE(101400)); ({ const Value t162207[] = {add(get(o_69496, NM(103), SITE(101401)), Value(120.0))}; invoke(t162206, NM(81), SITE(101402), t162207, uint32_t(1)); }); });
if (truthy(({ const bool t162212 = (!truthy(odd3_69503) && !truthy(get(o_69496, NM(2998), SITE(101403)))); !t162212 ? Value(t162212) : ({ const Value t162211 = ({ const Value t162210 = ({ const Value t162209 = ({ const bool t162208 = less(get(c2_69528, NM(722), SITE(101404)), Value((1.0 / 350.0)), 1); t162208 ? Value(t162208) : get(c2_69528, NM(662), SITE(101405)); }); truthy(t162209) ? t162209 : get(c2_69528, NM(695), SITE(101406)); }); truthy(t162210) ? t162210 : get(c2_69528, NM(462), SITE(101407)); }); truthy(t162211) ? t162211 : Value(less(get(c2_69528, NM(2018), SITE(101408)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t162213 = L5_69516; set(o_69496, NM(753), t162213, SITE(101409)); t162213; });
(void)({ const double t162214 = 0.0; set(o_69496, NM(2055), Value(t162214), SITE(101410)); t162214; });
(void)({ const double t162220 = (truthy(({ const Value t162219 = ({ const Value t162217 = ({ const Value t162216 = m3_69508; !truthy(t162216) ? t162216 : Value(!truthy(get(o_69496, NM(850), SITE(101412)))); }); !truthy(t162217) ? t162217 : Value(!truthy(get(o_69496, NM(765), SITE(101413)))); }); !truthy(t162219) ? t162219 : Value(less(({ const Value t162218 = self; invoke(t162218, NM(1391), SITE(101414), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t162215 = self; invoke(t162215, NM(1391), SITE(101411), nullptr, uint32_t(0)); })))) : 0.0); set(o_69496, NM(2982), Value(t162220), SITE(101415)); t162220; });
}
} else {
if (truthy(get(o_69496, NM(753), SITE(101416)))) {
(void)({ const Value t162221 = self; ({ const Value t162222[] = {o_69496, dt_69497, s2_69498, v_69499, made(SHAPE(1684), {want_69500, odd3_69503, idler_69505, inLane2_69506, m3_69508, me_69509, q2_69510})}; invoke(t162221, NM(1009), SITE(101417), t162222, uint32_t(5)); }); });
}
}
return undefined;
}
// far8 57074
double f10917(Value X_69787, Value w_69740) { Globals& G = *now_; 
return ({ Value t162826 = ({ const Value t162823[] = {({ const Value t162824 = w_69740; ({ const Value t162825[] = {X_69787}; invoke(t162824, NM(661), SITE(101898), t162825, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t162823, uint32_t(1)); }); (num(t162826) - G.OURS_289); });
}
Value w10917(const Call& c) { (void)c; const Value w_69740 = c.fn->held_()[0]; return Value(f10917(c[0], w_69740)); }
// skids 57246
Value w10948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69972 = c[0]; Value S03_69973 = c[1]; Value K2_69974 = c[2]; Value throwN_69975 = c[3]; Value on14_69976 = c[4]; Value line10_69977 = c[5]; Value someLane_69978 = c[6]; 
(void)({ const Value t163101[] = {get(K2_69974, NM(3131), SITE(101950)), Value(10.0), Value(function(w10949, "", 1, {S03_69973, someLane_69978, on14_69976, line10_69977, self}, 2))}; call(throwN_69975, undefined, t163101, uint32_t(3)); });
return undefined;
}
// function 57375
Value w10975(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_70122 = c.fn->held_()[0]; const Value G23_70123 = c.fn->held_()[1];  Value v_70131 = c[0]; Value i_70132 = c[1]; 
return ({ const Value t163375[] = {Value((({ double t163377 = ({ double t163376 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_70132)) * 0.5); (t163376 + (num(element(S44_70122, i_70132)) * 0.2)); }); (t163377 + (num(element(G23_70123, i_70132)) * 0.3)); }) / num(v_70131))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t163375, uint32_t(3)); });
}
// read 57582
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value t_70280 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t163635[] = {Value((num(t_70280) * 0.7))}; call(G.sin4_1932, undefined, t163635, uint32_t(1)); })))))});
}
// begin 61871
static Sleeper g11211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70700 = c[0]; 
Value p_70701 = get(self, NM(124), SITE(102563)); Value N8_70702 = get(S44_70700, NM(219), SITE(102564)); Value k_70703 = ({ const Value t164451 = S44_70700; ({ const Value t164452[] = {({ Obj* t164453 = object(8); copyInto(t164453, ({ const Value t164454 = S44_70700; ({ const Value t164455[] = {({ const Value t164456 = S44_70700; ({ const Value t164457[] = {TX(1367), TX(1346), TX(1123), TX(1165)}; invoke(t164456, NM(1137), SITE(102565), t164457, uint32_t(4)); }); })}; invoke(t164454, NM(425), SITE(102566), t164455, uint32_t(1)); }); })); t164453->put(NM(84), ({ 0.0; undefined; })); t164453->put(NM(297), ({ const Value t164458 = S44_70700; ({ const Value t164459[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164458, NM(1137), SITE(102567), t164459, uint32_t(3)); }); })); t164453->put(NM(286), Value(0.0)); t164453->put(NM(590), Value(0.0)); t164453->put(NM(790), Value(0.0)); t164453->put(NM(907), ({ const Value t164460 = S44_70700; ({ const Value t164461[] = {TX(1162), TX(11886), TX(1682), TX(648)}; invoke(t164460, NM(1137), SITE(102568), t164461, uint32_t(4)); }); })); t164453->put(NM(152), Value(1.0)); Value{t164453}; }), get(p_70701, NM(1086), SITE(102569)), get(G.IN_2080, NM(1091), SITE(102570))}; invoke(t164451, NM(691), SITE(102571), t164452, uint32_t(3)); }); });
(void)({ const bool t164462 = true; set(k_70703, NM(638), Value(t164462), SITE(102572)); t164462; });
(void)({ const double t164463 = (-num(get(p_70701, NM(103), SITE(102573)))); set(k_70703, NM(370), Value(t164463), SITE(102574)); t164463; });
(void)({ const Value t164464 = k_70703; set(self, NM(3140), t164464, SITE(102575)); t164464; });
(void)({ const Value t164465 = S44_70700; ({ const Value t164466[] = {({ const Value t164467 = self; ({ const Value t164468[] = {S44_70700, k_70703}; invoke(t164467, NM(400), SITE(102576), t164468, uint32_t(2)); }); })}; invoke(t164465, NM(453), SITE(102577), t164466, uint32_t(1)); }); });
bool wide4_70704 = (({ Value t164469 = get(get(self, NM(2444), SITE(102578)), NM(129), SITE(102579)); (num(t164469) - num(get(get(self, NM(2444), SITE(102580)), NM(60), SITE(102581)))); }) > 12.5);

{ double i_70709 = 0.0; Value n3_70710 = (f11213(S44_70700) ? ({ const Value t164471 = S44_70700; ({ const Value t164472[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164471, NM(1137), SITE(102582), t164472, uint32_t(3)); }); }) : (wide4_70704 ? ({ const Value t164473 = S44_70700; ({ const Value t164474[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t164473, NM(1137), SITE(102583), t164474, uint32_t(3)); }); }) : ({ const Value t164475 = S44_70700; ({ const Value t164476[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t164475, NM(1137), SITE(102584), t164476, uint32_t(3)); }); })));
for (; less(Value(i_70709), n3_70710, 0); (i_70709 = (i_70709 + 1.0))) {
(void)({ const Value t164477 = S44_70700; ({ const Value t164478[] = {({ const Value t164479 = self; ({ const Value t164480[] = {S44_70700, Value(true), Value(i_70709)}; invoke(t164479, NM(1128), SITE(102585), t164480, uint32_t(3)); }); })}; invoke(t164477, NM(453), SITE(102586), t164478, uint32_t(1)); }); });
} }
if (wide4_70704) {
(void)({ const Value t164481 = S44_70700; ({ const Value t164482[] = {({ const Value t164483 = self; ({ const Value t164484[] = {S44_70700}; invoke(t164483, NM(1520), SITE(102587), t164484, uint32_t(1)); }); })}; invoke(t164481, NM(453), SITE(102588), t164482, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164486 = S44_70700; ({ const Value t164487[] = {Value(({ Value t164490 = ({ const Value t164488 = S44_70700; ({ const Value t164489[] = {Value(40.0), Value(120.0)}; invoke(t164488, NM(126), SITE(102589), t164489, uint32_t(2)); }); }); (num(t164490) / std::sqrt(num(get(get(self, NM(1093), SITE(102590)), NM(721), SITE(102591))))); }))}; invoke(t164486, NM(859), SITE(102592), t164487, uint32_t(1)); }); })});
if (truthy(({ const bool t164493 = (({ Value t164491 = f11214(S44_70700, k_70703); less(t164491, Value(f11212(wide4_70704, S44_70700)), 0); }) && !truthy(get(self, NM(3138), SITE(102593)))); !t164493 ? Value(t164493) : ({ const Value t164492 = get(self, NM(1093), SITE(102594)); invoke(t164492, NM(2349), SITE(102595), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t164494 = S44_70700; ({ const Value t164495[] = {({ const Value t164496 = self; ({ const Value t164497[] = {S44_70700, Value(false)}; invoke(t164496, NM(1128), SITE(102596), t164497, uint32_t(2)); }); })}; invoke(t164494, NM(453), SITE(102597), t164495, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 61915
Value w11219(const Call& c) { (void)c;   const Value busy3_70715 = c.fn->held_()[0]; const Value S44_70711 = c.fn->held_()[1]; const Value T6_70717 = c.fn->held_()[2];   
return ({ const Value t164549 = call(busy3_70715, undefined, nullptr, uint32_t(0)); truthy(t164549) ? t164549 : Value(less(get(S44_70711, NM(174), SITE(102647)), T6_70717, 1)); });
}
// room9 63274
Value f11303(Value x_71161, Value l_71152, Value len3_71145, Value lane3_71144, bool rest5_71150) { 
return ({ const Value t166025 = l_71152; ({ const Value t166026[] = {Value(function(w11304, "", 1, {x_71161, len3_71145, lane3_71144, Value(rest5_71150)}, 2))}; invoke(t166025, NM(529), SITE(103510), t166026, uint32_t(1)); }); });
}
// function 63287
Value w11314(const Call& c) { (void)c;     Value q2_71190 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71190, 0.0))), TX(495)));
}
// function 68570
Value w11445(const Call& c) { (void)c;     Value a2_71635 = c[0]; 
return ({ const Value t168365 = a2_71635; ({ const Value t168366[] = {Value(1.0)}; invoke(t168365, NM(143), SITE(105423), t168366, uint32_t(1)); }); });
}
// function 70209
Value w11556(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_72003 = c[0]; 
return ({ const Value t170074 = self; ({ const Value t170075[] = {g_72003}; invoke(t170074, NM(453), SITE(106710), t170075, uint32_t(1)); }); });
}
// dark2 70870
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72367 = c[0]; 
return add(TX(1791), ({ const Value t171193 = ({ const Value t171191 = ({ const Value t171190[] = {q2_72367}; call(G.hx4_2219, undefined, t171190, uint32_t(1)); }); ({ const Value t171192[] = {Value(function(w11676, "", 1, {}, 2))}; invoke(t171191, NM(16), SITE(107782), t171192, uint32_t(1)); }); }); ({ const Value t171194[] = {TX(2)}; invoke(t171193, NM(17), SITE(107783), t171194, uint32_t(1)); }); }));
}
// flag 71316
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72904 = c[0]; Value a2_72905 = c[1]; Value x_72906 = c[2]; Value y_72907 = c[3]; Value m3_72908 = c[4]; Value t_72909 = c[5]; 
Value P15_72910 = ({ const Value t171930[] = {K2_72904, a2_72905, x_72906, y_72907, m3_72908}; call(G.pen2_2236, undefined, t171930, uint32_t(5)); });
(void)({ const Value t171931 = P15_72910; ({ const Value t171932[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t171933[] = {TX(2163)}; call(t_72909, undefined, t171933, uint32_t(1)); })}; invoke(t171931, NM(49), SITE(108151), t171932, uint32_t(2)); }); });
(void)({ const Value t171934 = P15_72910; ({ const Value t171935[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_72904, NM(507), SITE(108152))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_72904, NM(507), SITE(108153))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t171936[] = {({ const Value t171937 = get(a2_72905, NM(792), SITE(108154)); truthy(t171937) ? t171937 : TX(1288); })}; call(t_72909, undefined, t171936, uint32_t(1)); }), Value(false)}; invoke(t171934, NM(509), SITE(108155), t171935, uint32_t(3)); }); });
return undefined;
}
// begin 72539
Value w11787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_73107 = c[0]; 
Value w_73108 = get(self, NM(4), SITE(108739)); Value e_73110 = made(SHAPE(1818), {get(self, NM(65), SITE(108740)), ({ const Value t172678 = get(self, NM(504), SITE(108741)); truthy(t172678) ? t172678 : made(SHAPE(1819), {Value(0.0)}); }), get(self, NM(560), SITE(108742))}); Value l_73111 = ({ const Value t172680 = ({ Value t172679 = get(get(w_73108, NM(104), SITE(108743)), NM(3008), SITE(108744)); element(t172679, get(p_73107, NM(623), SITE(108745))); }); ({ const Value t172681[] = {Value(function(w11789, "", 1, {e_73110}, 2))}; invoke(t172680, NM(70), SITE(108746), t172681, uint32_t(1)); }); }); Value sum5_73112 = ({ const Value t172682 = l_73111; ({ const Value t172683[] = {Value(function(w11790, "", 2, {}, 2)), Value(0.0)}; invoke(t172682, NM(132), SITE(108747), t172683, uint32_t(2)); }); });
if (!truthy(sum5_73112)) {
return null;
}
double r4_73113 = (num(f11788(0.0, MISSING, w_73108, p_73107)) * num(sum5_73112)); Value k_73114 = element(({ const Value t172684 = l_73111; ({ const Value t172685[] = {Value((-1.0))}; invoke(t172684, NM(81), SITE(108748), t172685, uint32_t(1)); }); }), 0.0);
for (Walk t172686(l_73111); t172686.next();) { Value q2_73125 = t172686.now();
if (((r4_73113 = ({ double t172687 = r4_73113; (t172687 - num(element(q2_73125, 1.0))); })) < 0.0)) {
{
(void)(k_73114 = element(q2_73125, 0.0));
break;
}
}
}
Value K2_73115 = ({ const Value t172689 = ({ Value t172688 = G.KIND9_2267; element(t172688, k_73114); }); truthy(t172689) ? t172689 : get(G.KIND9_2267, NM(3172), SITE(108749)); }); double n3_73116 = double(i32(num(({ Value t172692 = element(get(K2_73115, NM(126), SITE(108750)), 0.0); add(t172692, Value(({ Value t172691 = f11788(1.0, MISSING, w_73108, p_73107); (num(t172691) * (({ Value t172690 = element(get(K2_73115, NM(126), SITE(108751)), 1.0); (num(t172690) - num(element(get(K2_73115, NM(126), SITE(108752)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_73117 = (less(f11788(2.0, MISSING, w_73108, p_73107), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_73118 = ({ Obj* t172693 = object(9); copyInto(t172693, p_73107); t172693->put(NM(152), k_73114); t172693->put(NM(1204), K2_73115); t172693->put(NM(126), Value(n3_73116)); t172693->put(NM(123), Value(from4_73117)); t172693->put(NM(174), Value(0.0)); t172693->put(NM(2227), Value(0.0)); t172693->put(NM(2226), Value(false)); t172693->put(NM(117), Value(array())); Value{t172693}; }); double wide4_73119 = Jmin(20.0, (n3_73116 * num(get(K2_73115, NM(359), SITE(108753)))));
(void)({ const double t172694 = ((wide4_73119 / 2.0) + 2.0); set(g_73118, NM(295), Value(t172694), SITE(108754)); t172694; });
{ double j_73126 = 0.0;
for (; (j_73126 < n3_73116); (j_73126 = (j_73126 + 1.0))) {
{
Value small11_73127 = ({ const Value t172697 = ({ const Value t172696 = get(K2_73115, NM(1065), SITE(108755)); !truthy(t172696) ? t172696 : Value((n3_73116 > 2.0)); }); !truthy(t172697) ? t172697 : Value(((j_73126 == 1.0) || (j_73126 == 4.0))); }); double z0_73128 = ((from4_73117 > 0.0) ? (39.5 + (5.0 * num(f11788(3.0, j_73126, w_73108, p_73107)))) : (26.0 - (1.6 * num(f11788(3.0, j_73126, w_73108, p_73107))))); double post2_73129 = ((Jmod(j_73126, 5.0) == 4.0) ? z0_73128 : (28.6 + (6.6 * Jmod(num(({ double t172698 = (j_73126 * 0.618); add(Value(t172698), f11788(4.0, MISSING, w_73108, p_73107)); })), 1.0)))); double out10_73130 = (41.5 + (6.0 * num(f11788(5.0, j_73126, w_73108, p_73107)))); Value base11_73131 = (truthy(small11_73127) ? get(K2_73115, NM(1065), SITE(108756)) : k_73114);
(void)({ const Value t172699 = get(g_73118, NM(117), SITE(108757)); ({ const Value t172700[] = {made(SHAPE(1820), {Value(j_73126), base11_73131, ({ Value t172703 = ({ Value t172701 = get(p_73107, NM(103), SITE(108758)); add(t172701, Value(((((j_73126 + 0.5) / n3_73116) - 0.5) * wide4_73119))); }); add(t172703, Value((({ double t172702 = (num(f11788(6.0, j_73126, w_73108, p_73107)) - 0.5); (t172702 * num(get(K2_73115, NM(359), SITE(108759)))); }) * 0.6))); }), Value(z0_73128), Value(post2_73129), Value(out10_73130), Value((less(f11788(7.0, j_73126, w_73108, p_73107), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11788(8.0, j_73126, w_73108, p_73107)))), Value((1.0 + (5.5 * num(f11788(9.0, j_73126, w_73108, p_73107))))), Value(({ double t172705 = ({ double t172704 = (3.0 + ((11.0 * j_73126) / n3_73116)); (t172704 + (2.0 * num(f11788(10.0, j_73126, w_73108, p_73107)))); }); (t172705 * num(get(K2_73115, NM(1005), SITE(108760)))); })), f11788(11.0, j_73126, w_73108, p_73107), Value((0.92 + (0.14 * num(f11788(12.0, j_73126, w_73108, p_73107))))), f11788(13.0, MISSING, w_73108, p_73107), Value(0.0), TX(11856), Value(0.0)})}; invoke(t172699, NM(2), SITE(108761), t172700, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_73115, NM(400), SITE(108762)))) {
(void)({ const Value t172707 = made(SHAPE(1821), {Value((({ Value t172706 = get(p_73107, NM(103), SITE(108763)); (num(t172706) - num(get(g_73118, NM(295), SITE(108764)))); }) - 0.5)), Value(((from4_73117 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_73107, NM(126), SITE(108765))}); set(g_73118, NM(1785), t172707, SITE(108766)); t172707; });
}
return g_73118;
}
// see3 72598
Value f11794(double gap3_73172, Value v2_73173, Value L5_73174, Box* t_73170) { 
if (((gap3_73172 < ((-num(L5_73174)) - 0.8)) || less(v2_73173, Value(0.3), 0))) {
return undefined;
}
if ((gap3_73172 < 0.6)) {
{
(void)(t_73170->v = Value(0.0));
return undefined;
}
}
double q2_73175 = (gap3_73172 / num(v2_73173));
if (((((num(v2_73173) * num(v2_73173)) / (2.0 * gap3_73172)) > 6.5) || (q2_73175 < 0.8))) {
(void)(t_73170->v = Value(Jmin(num(t_73170->v), q2_73175)));
}
return undefined;
}
// gears 72946
Value w11850(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_2488;
}
// join 73060
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73285 = c[0]; Value b_73286 = c[1]; Value k_73287 = c[2]; 
Value h4_73288 = ({ const Value t172974[] = {Value((0.5 + ((0.5 * (num(a2_73285) - num(b_73286))) / num(k_73287))))}; call(G.clamp4_264, undefined, t172974, uint32_t(1)); });
return ({ Value t172976 = add(b_73286, Value(((num(a2_73285) - num(b_73286)) * num(h4_73288)))); add(t172976, Value(({ double t172975 = (num(k_73287) * num(h4_73288)); (t172975 * (1.0 - num(h4_73288))); }))); });
}
// bank3 73224
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value l_73320 = c[0]; Value r4_73321 = c[1]; Value x02_73322 = c[2]; Value x12_73323 = c[3]; Value foot8_73324 = c[4]; Value tall2_73325 = c[5]; Value n3_73326 = c[6]; 
{ double i_73327 = 0.0;
for (; less(Value(i_73327), n3_73326, 0); (i_73327 = (i_73327 + 1.0))) {
{
double u_73328 = (num(({ double t173032 = i_73327; add(Value(t173032), ({ const Value t173031[] = {Value(0.1), Value(0.9)}; call(r4_73321, undefined, t173031, uint32_t(2)); })); })) / num(n3_73326)); double e_73329 = Jpow(std::sin((M_PI * num(({ const Value t173033[] = {Value(u_73328)}; call(G.clamp4_264, undefined, t173033, uint32_t(1)); })))), 0.55); double R6_73330 = ((num(tall2_73325) * (0.25 + (0.75 * Jpow(num(call(r4_73321, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_73329)));
(void)({ const Value t173034 = l_73320; ({ const Value t173035[] = {listed({({ const Value t173036[] = {x02_73322, x12_73323, Value(u_73328)}; call(G.mix3_265, undefined, t173036, uint32_t(3)); }), add(foot8_73324, Value((R6_73330 * num(({ const Value t173037[] = {Value(0.15), Value(0.55)}; call(r4_73321, undefined, t173037, uint32_t(2)); }))))), ({ const Value t173038[] = {Value((-0.05)), Value(0.12)}; call(r4_73321, undefined, t173038, uint32_t(2)); }), Value(R6_73330)})}; invoke(t173034, NM(2), SITE(109041), t173035, uint32_t(1)); }); });
}
} }
return undefined;
}
// tow 73325
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73417 = c[0]; Value seed2_73418 = c[1]; Value r4_73419 = c[2]; Value p_73420 = c[3]; 
Value l_73421 = Value(array()); double foot8_73422 = 0.06; Value look7_73423 = call(r4_73419, undefined, nullptr, uint32_t(0)); bool slim4_73424 = less(look7_73423, Value(0.3), 0); bool fat_73425 = less(look7_73423, Value(0.68), 1); Value big4_73426 = ({ const Value t173227[] = {Value(0.68), Value(0.88)}; call(r4_73419, undefined, t173227, uint32_t(2)); }); double x_73427 = (num(W9_73417) * num(({ const Value t173228[] = {Value(0.42), Value(0.58)}; call(r4_73419, undefined, t173228, uint32_t(2)); })));
(void)({ const Value t173229[] = {l_73421, r4_73419, Value((num(W9_73417) * num(({ const Value t173230[] = {Value(0.05), Value(0.14)}; call(r4_73419, undefined, t173230, uint32_t(2)); })))), Value((num(W9_73417) * num(({ const Value t173231[] = {Value(0.84), Value(0.95)}; call(r4_73419, undefined, t173231, uint32_t(2)); })))), Value(foot8_73422), ({ const Value t173232[] = {Value(0.07), Value(0.13)}; call(r4_73419, undefined, t173232, uint32_t(2)); }), Value(std::ceil((num(W9_73417) * 10.0)))}; call(G.bank3_2298, undefined, t173229, uint32_t(7)); });
(void)({ double t173237 = (num(W9_73417) * num((slim4_73424 ? ({ const Value t173233[] = {Value(0.15), Value(0.19)}; call(r4_73419, undefined, t173233, uint32_t(2)); }) : (fat_73425 ? ({ const Value t173234[] = {Value(0.27), Value(0.33)}; call(r4_73419, undefined, t173234, uint32_t(2)); }) : ({ const Value t173235[] = {Value(0.2), Value(0.26)}; call(r4_73419, undefined, t173235, uint32_t(2)); }))))); double t173238 = (slim4_73424 ? 2.0 : (fat_73425 ? (4.0 + double(i32((num(call(r4_73419, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1981(l_73421, r4_73419, x_73427, Value(foot8_73422), big4_73426, Value(t173237), t173238, ({ const Value t173236[] = {Value((-0.22)), Value(0.03)}; call(r4_73419, undefined, t173236, uint32_t(2)); }), W9_73417, undefined); });
return listed({({ const Value t173239[] = {l_73421, p_73420, Value(x_73427), Value(foot8_73422)}; call(G.grown3_2299, undefined, t173239, uint32_t(4)); }), made(SHAPE(1829), {Value(3.0), Value(7.0), Value(foot8_73422), Value(1.0)}), made(SHAPE(1830), {Value(foot8_73422), Value((truthy(({ Value t173241; t173241 = ({ const Value t173242 = p_73420; if (t173242.none()) goto L173240; get(t173242, NM(584), SITE(109050)); }); L173240: t173241; })) ? 0.4 : 1.0)), Value((truthy(({ Value t173244; t173244 = ({ const Value t173245 = p_73420; if (t173245.none()) goto L173243; get(t173245, NM(584), SITE(109051)); }); L173243: t173244; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// fall 73520
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73631 = c[0]; Value seed2_73632 = c[1]; Value ph_73633 = c[2]; 
Value r4_73634 = ({ const Value t173532[] = {seed2_73632, Value(20.0)}; call(G.dice3_2294, undefined, t173532, uint32_t(2)); }); double d_73635 = ({ call(r4_73634, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73636 = (num(W9_73631) * num(((d_73635 > 0.0) ? ({ const Value t173533[] = {Value(0.5), Value(0.62)}; call(r4_73634, undefined, t173533, uint32_t(2)); }) : ({ const Value t173534[] = {Value(0.38), Value(0.5)}; call(r4_73634, undefined, t173534, uint32_t(2)); })))); double wide4_73637 = (num(W9_73631) * num(({ const Value t173535[] = {Value(0.16), Value(0.23)}; call(r4_73634, undefined, t173535, uint32_t(2)); }))); Value top3_73638 = ({ const Value t173536[] = {Value(0.72), Value(0.84)}; call(r4_73634, undefined, t173536, uint32_t(2)); }); Value long4_73639 = ({ const Value t173537[] = {Value(0.46), Value(0.62)}; call(r4_73634, undefined, t173537, uint32_t(2)); }); Value slant_73640 = ({ const Value t173538[] = {Value(0.5), Value(0.95)}; call(r4_73634, undefined, t173538, uint32_t(2)); }); Value s2_73641 = ({ const Value t173539[] = {Value(0.0), Value(9.0)}; call(r4_73634, undefined, t173539, uint32_t(2)); });
return Value(function(w11921, "", 2, {s2_73641, ph_73633, top3_73638, long4_73639, Value(x02_73636), Value(d_73635), slant_73640, Value(wide4_73637)}, 2));
}
// function 73614
Value w11937(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73784 = c.fn->held_()[0]; const Value s1_73785 = c.fn->held_()[1]; const Value ph_73783 = c.fn->held_()[2];  Value U2_73786 = c[0]; Value Z7_73787 = c[1]; Value lod_73788 = c[2]; 
Value m3_73789 = ({ const Value t173691[] = {add(Value((num(U2_73786) * 0.034)), s0_73784), ({ Value t173692 = add(Value((num(Z7_73787) * 0.05)), s1_73785); add(t173692, Value((num(ph_73783) * 0.004))); })}; call(G.fb_2288, undefined, t173691, uint32_t(2)); }); Value n3_73790 = ({ const Value t173693[] = {({ Value t173694 = add(Value((num(U2_73786) * 0.1)), s1_73785); add(t173694, Value((0.1 * num(m3_73789)))); }), Value((num(Z7_73787) * 0.15))}; call(G.fb_2288, undefined, t173693, uint32_t(2)); }); Value f3_73791 = ({ const Value t173695[] = {Value(({ double t173696 = (num(U2_73786) * 0.27); (t173696 + (0.1 * num(n3_73790))); })), add(Value((num(Z7_73787) * 0.4)), s0_73784)}; call(G.fb_2288, undefined, t173695, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173697[] = {Value((0.95 + (0.25 * num(m3_73789))))}; call(G.clamp4_264, undefined, t173697, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = ({ const Value t173698[] = {Value(({ double t173700 = (0.52 + (0.75 * num(m3_73789))); (t173700 + (({ double t173699 = (0.42 * num(n3_73790)); (t173699 + (0.26 * num(f3_73791))); }) * num(lod_73788))); }))}; call(G.clamp4_264, undefined, t173698, uint32_t(1)); }));
return undefined;
}
// paper 74622
Value w11988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74055 = c[0]; 
Value id_74056 = ({ double t174389 = (num(get(q2_74055, NM(879), SITE(109716))) * 1000.0); add(Value(t174389), get(q2_74055, NM(1261), SITE(109717))); });
Value m3_74057 = ({ const Value t174390 = get(self, NM(769), SITE(109718)); ({ const Value t174391[] = {id_74056}; invoke(t174390, NM(75), SITE(109719), t174391, uint32_t(1)); }); });
if (!truthy(get(q2_74055, NM(923), SITE(109720)))) {
{
Value e_74058 = ({ Value t174392 = get(q2_74055, NM(879), SITE(109721)); f1990(t174392, get(q2_74055, NM(1261), SITE(109722)), undefined, undefined); });
(void)({ const Value t174393 = get(e_74058, NM(923), SITE(109723)); set(q2_74055, NM(923), t174393, SITE(109724)); t174393; });
(void)({ const Value t174394 = get(e_74058, NM(127), SITE(109725)); set(q2_74055, NM(127), t174394, SITE(109726)); t174394; });
(void)({ const bool t174395 = true; set(q2_74055, NM(1398), Value(t174395), SITE(109727)); t174395; });
}
}
if (!truthy(m3_74057)) {
{
if (less(get(get(self, NM(769), SITE(109728)), NM(111), SITE(109729)), Value(8.0), 1)) {
(void)({ const Value t174396 = get(self, NM(769), SITE(109730)); invoke(t174396, NM(478), SITE(109731), nullptr, uint32_t(0)); });
}
(void)(m3_74057 = ({ Value t174398; t174398 = ({ const Value t174399 = get(q2_74055, NM(127), SITE(109732)); const Value t174400 = get(t174399, NM(887), SITE(109733)); if (t174400.none()) goto L174397; ({ const Value t174401[] = {get(q2_74055, NM(879), SITE(109734)), get(q2_74055, NM(1261), SITE(109735))}; call(t174400, t174399, t174401, uint32_t(2)); }); }); L174397: t174398; }));
if (!truthy(({ Value t174403; t174403 = ({ const Value t174404 = m3_74057; if (t174404.none()) goto L174402; get(t174404, NM(235), SITE(109736)); }); L174402: t174403; }))) {
return null;
}
(void)({ const Value t174405 = get(self, NM(769), SITE(109737)); ({ const Value t174406[] = {id_74056, m3_74057}; invoke(t174405, NM(76), SITE(109738), t174406, uint32_t(2)); }); });
}
}
return m3_74057;
}
// road 77176
Value w12157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75019 = c[0]; Value R6_75020 = c[1]; 
const Value t177417 = K2_75019; needObject(t177417); Value c2_75021 = get(t177417, NM(186), SITE(112305)); Value box11_75022 = get(t177417, NM(488), SITE(112306)); Value right3_75023 = get(t177417, NM(526), SITE(112307)); Value css12_75024 = get(t177417, NM(479), SITE(112308)); Value mixc18_75025 = get(t177417, NM(480), SITE(112309)); Value L5_75026 = get(t177417, NM(207), SITE(112310)); Value here3_75027 = get(t177417, NM(504), SITE(112311)); Value PX_75028 = get(t177417, NM(523), SITE(112312)); Value PY_75029 = get(t177417, NM(524), SITE(112313)); Value world_75030 = get(t177417, NM(515), SITE(112314)); Value WHITE36_75031 = get(t177417, NM(1234), SITE(112315)); Value smear_75032 = get(t177417, NM(618), SITE(112316)); Value W9_75033 = get(self, NM(1013), SITE(112317)); Value g_75034 = get(W9_75033, NM(611), SITE(112318));
if (truthy(get(here3_75027, NM(695), SITE(112319)))) {
return undefined;
}
Value wet7_75035 = get(here3_75027, NM(729), SITE(112320)); Value sky3_75036 = ({ const Value t177418[] = {get(L5_75026, NM(506), SITE(112321)), WHITE36_75031, Value((0.18 * num(get(L5_75026, NM(502), SITE(112322)))))}; call(mixc18_75025, undefined, t177418, uint32_t(3)); }); Value hh_75037 = ({ const Value t177419[] = {get(here3_75027, NM(42), SITE(112323)), get(R6_75020, NM(1601), SITE(112324))}; call(PY_75029, undefined, t177419, uint32_t(2)); }); Value hn_75038 = ({ const Value t177420[] = {get(here3_75027, NM(42), SITE(112325)), Value(28.1)}; call(PY_75029, undefined, t177420, uint32_t(2)); });
(void)({ const Value t177421 = TX(241); set(c2_75021, NM(325), t177421, SITE(112326)); t177421; });

if (less(wet7_75035, Value(0.05), 1)) {
{
Value d_75047 = ({ const Value t177422 = c2_75021; ({ const Value t177423[] = {Value(0.0), Value((num(hh_75037) - 3.0)), Value(0.0), add(hn_75038, Value(3.0))}; invoke(t177422, NM(301), SITE(112327), t177423, uint32_t(4)); }); });
double mud_75048 = (1.0 - ({ double t177426 = (0.85 * num(({ const Value t177424 = get(R6_75020, NM(86), SITE(112328)); ({ const Value t177425[] = {Value(function(w12162, "", 2, {}, 2)), Value(0.0)}; invoke(t177424, NM(132), SITE(112329), t177425, uint32_t(2)); }); }))); (t177426 / num(lengthOf(get(R6_75020, NM(86), SITE(112330)), SITE(112331)))); }));
(void)({ const Value t177427 = d_75047; ({ const Value t177428[] = {Value(0.0), ({ const Value t177429[] = {sky3_75036, Value(((0.34 * num(wet7_75035)) * mud_75048))}; call(css12_75024, undefined, t177429, uint32_t(2)); })}; invoke(t177427, NM(45), SITE(112332), t177428, uint32_t(2)); }); });
(void)({ const Value t177430 = d_75047; ({ const Value t177431[] = {Value(1.0), ({ const Value t177432[] = {({ const Value t177433[] = {get(L5_75026, NM(13), SITE(112333)), get(L5_75026, NM(104), SITE(112334)), Value(0.5)}; call(mixc18_75025, undefined, t177433, uint32_t(3)); }), Value(((0.34 * num(wet7_75035)) * mud_75048))}; call(css12_75024, undefined, t177432, uint32_t(2)); })}; invoke(t177430, NM(45), SITE(112335), t177431, uint32_t(2)); }); });
(void)({ Value t177434 = get(R6_75020, NM(1510), SITE(112336)); f12161(t177434, get(R6_75020, NM(1511), SITE(112337)), c2_75021, R6_75020); });
(void)({ const Value t177435 = d_75047; set(c2_75021, NM(27), t177435, SITE(112338)); t177435; });
(void)({ const Value t177436 = c2_75021; invoke(t177436, NM(204), SITE(112339), nullptr, uint32_t(0)); });
double line10_75049 = ((less(get(here3_75027, NM(542), SITE(112342)), Value(0.04), 0) && less(get(here3_75027, NM(1393), SITE(112343)), Value(0.1), 0)) ? ({ Value t177439 = ({ const Value t177437[] = {Value((0.24 - num(get(g_75034, NM(744), SITE(112340))))), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t177437, uint32_t(3)); }); (num(t177439) * num(({ const Value t177438[] = {get(g_75034, NM(744), SITE(112341)), Value(0.002), Value(0.05)}; call(G.ease_267, undefined, t177438, uint32_t(3)); }))); }) : 0.0);
if (((line10_75049 > 0.03) && less(smear_75032, Value(9.0), 0))) {
{
(void)({ const Value t177442 = ({ const Value t177440[] = {({ const Value t177441[] = {get(R6_75020, NM(1428), SITE(112344)), WHITE36_75031, Value(0.08)}; call(mixc18_75025, undefined, t177441, uint32_t(3)); }), Value((0.7 * line10_75049))}; call(css12_75024, undefined, t177440, uint32_t(2)); }); set(c2_75021, NM(27), t177442, SITE(112345)); t177442; });
for (Walk t177443(({ const Value t177444 = R6_75020; invoke(t177444, NM(1623), SITE(112346), nullptr, uint32_t(0)); })); t177443.next();) { Value z_75052 = t177443.now();
{
(void)f12158(z_75052, 0.3, c2_75021, R6_75020);
(void)({ const Value t177445 = c2_75021; invoke(t177445, NM(204), SITE(112347), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_75034, NM(3191), SITE(112348)), Value(0.05), 1) || less(get(here3_75027, NM(3189), SITE(112349)), Value(0.03), 1))) {
{
(void)({ Value t177446 = get(R6_75020, NM(1510), SITE(112350)); f12161(t177446, get(R6_75020, NM(1511), SITE(112351)), c2_75021, R6_75020); });
(void)({ const Value t177450 = ({ const Value t177447[] = {({ const Value t177448[] = {get(L5_75026, NM(506), SITE(112352)), WHITE36_75031, Value(0.5)}; call(mixc18_75025, undefined, t177448, uint32_t(3)); }), Value(({ double t177449 = (0.16 * num(get(g_75034, NM(3191), SITE(112353)))); (t177449 + (0.22 * num(get(here3_75027, NM(3189), SITE(112354))))); }))}; call(css12_75024, undefined, t177447, uint32_t(2)); }); set(c2_75021, NM(27), t177450, SITE(112355)); t177450; });
(void)({ const Value t177451 = c2_75021; invoke(t177451, NM(204), SITE(112356), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_75027, NM(1393), SITE(112357)), Value(0.02), 1)) {
{
Value q2_75053 = ({ const Value t177452[] = {get(here3_75027, NM(1393), SITE(112358)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t177452, uint32_t(3)); }); Value snow2_75054 = ({ const Value t177453[] = {get(L5_75026, NM(104), SITE(112359)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t177454 = (0.22 + (0.16 * num(get(L5_75026, NM(548), SITE(112360))))); (t177454 + (0.62 * num(get(L5_75026, NM(502), SITE(112361))))); }))}; call(mixc18_75025, undefined, t177453, uint32_t(3)); });
(void)({ Value t177455 = get(R6_75020, NM(1510), SITE(112362)); f12161(t177455, get(R6_75020, NM(1511), SITE(112363)), c2_75021, R6_75020); });
(void)({ const Value t177457 = ({ const Value t177456[] = {snow2_75054, Value((0.9 * num(q2_75053)))}; call(css12_75024, undefined, t177456, uint32_t(2)); }); set(c2_75021, NM(27), t177457, SITE(112364)); t177457; });
(void)({ const Value t177458 = c2_75021; invoke(t177458, NM(204), SITE(112365), nullptr, uint32_t(0)); });
Value slush_75055 = ({ const Value t177459[] = {snow2_75054, get(R6_75020, NM(1428), SITE(112366)), Value((0.95 - (0.25 * num(({ const Value t177460[] = {get(here3_75027, NM(1393), SITE(112367)), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t177460, uint32_t(3)); })))))}; call(mixc18_75025, undefined, t177459, uint32_t(3)); });
(void)({ const Value t177463 = ({ const Value t177461[] = {slush_75055, Value((0.9 * (1.0 - (0.35 * num(({ const Value t177462[] = {get(here3_75027, NM(1393), SITE(112368)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t177462, uint32_t(3)); }))))))}; call(css12_75024, undefined, t177461, uint32_t(2)); }); set(c2_75021, NM(27), t177463, SITE(112369)); t177463; });
for (Walk t177464(({ const Value t177465 = R6_75020; invoke(t177465, NM(1623), SITE(112370), nullptr, uint32_t(0)); })); t177464.next();) { Value z_75056 = t177464.now();
{
(void)f12158(z_75056, 0.24, c2_75021, R6_75020);
(void)({ const Value t177466 = c2_75021; invoke(t177466, NM(204), SITE(112371), nullptr, uint32_t(0)); });
}
}
{
Value grit_75057 = ({ const Value t177467[] = {snow2_75054, ({ const Value t177468 = L5_75026; ({ const Value t177469[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t177468, NM(193), SITE(112372), t177469, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_75025, undefined, t177467, uint32_t(3)); }); Value n3_75058 = get(R6_75020, NM(1424), SITE(112373)); Value dX_75059 = get(R6_75020, NM(1422), SITE(112374));
(void)({ const Value t177471 = ({ const Value t177470[] = {grit_75057, Value((0.34 * num(q2_75053)))}; call(css12_75024, undefined, t177470, uint32_t(2)); }); set(c2_75021, NM(27), t177471, SITE(112375)); t177471; });
(void)({ Value t177472 = Value(function(w12164, "", 1, {R6_75020}, 2)); Value t177473 = Value(function(w12165, "", 1, {R6_75020}, 2)); f12163(t177472, t177473, G.sanded_1927, c2_75021, K2_75019, dX_75059, n3_75058, PX_75028, PY_75029, world_75030); });
(void)({ const Value t177475 = ({ const Value t177474[] = {grit_75057, Value((0.42 * num(q2_75053)))}; call(css12_75024, undefined, t177474, uint32_t(2)); }); set(c2_75021, NM(27), t177475, SITE(112376)); t177475; });
Value some2_75061 = Value(function(w12166, "some2", 1, {world_75030}, 2));
(void)({ Value t177476 = Value(function(w12167, "", 1, {R6_75020}, 2)); f12163(t177476, Value(function(w12168, "", 1, {R6_75020}, 2)), some2_75061, c2_75021, K2_75019, dX_75059, n3_75058, PX_75028, PY_75029, world_75030); });
(void)({ Value t177477 = Value(function(w12169, "", 1, {R6_75020}, 2)); f12163(t177477, Value(function(w12170, "", 1, {R6_75020}, 2)), some2_75061, c2_75021, K2_75019, dX_75059, n3_75058, PX_75028, PY_75029, world_75030); });
}
(void)({ const Value t177480 = ({ const Value t177478[] = {({ const Value t177479[] = {snow2_75054, get(L5_75026, NM(13), SITE(112377)), Value(0.25)}; call(mixc18_75025, undefined, t177479, uint32_t(3)); }), Value((0.5 * num(q2_75053)))}; call(css12_75024, undefined, t177478, uint32_t(2)); }); set(c2_75021, NM(27), t177480, SITE(112378)); t177480; });
(void)({ const Value t177481 = c2_75021; invoke(t177481, NM(119), SITE(112379), nullptr, uint32_t(0)); });
for (Walk t177482(({ Arr* t177484 = array(2); spread(t177484, (truthy(get(K2_75019, NM(366), SITE(112380))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t177484->push(listed({Value(28.4), Value(0.16)})); Value{t177484}; })); t177482.next();) { const Value t177483 = listOf(t177482.now()); Value z_75079 = element(t177483, 0.0); Value up6_75080 = element(t177483, 1.0);
{
double m3_75081 = ({ Value t177485 = get(K2_75019, NM(116), SITE(112381)); (num(t177485) / num(add(z_75079, get(K2_75019, NM(517), SITE(112382))))); });
{ double X_75082 = (std::floor((num(get(K2_75019, NM(613), SITE(112383))) / 2.6)) * 2.6);
for (; ({ double t177487 = X_75082; less(Value(t177487), get(K2_75019, NM(614), SITE(112384)), 0); }); (void)(X_75082 = (X_75082 + 2.6))) {
{
Value h4_75083 = ({ const Value t177488[] = {get(world_75030, NM(516), SITE(112385)), Value((2110.0 + double(i32(num(z_75079)) | i32(0.0)))), Value(Jround((X_75082 / 2.6)))}; call(G.hash_268, undefined, t177488, uint32_t(3)); });
(void)({ const Value t177489 = c2_75021; ({ const Value t177490[] = {({ const Value t177491[] = {Value(({ double t177493 = X_75082; (t177493 + (2.6 * num(({ const Value t177492[] = {get(world_75030, NM(516), SITE(112386)), Value((2112.0 + double(i32(num(z_75079)) | i32(0.0)))), Value(Jround((X_75082 / 2.6)))}; call(G.hash_268, undefined, t177492, uint32_t(3)); })))); })), z_75079}; call(PX_75028, undefined, t177491, uint32_t(2)); }), ({ const Value t177494[] = {({ Value t177497 = ({ const Value t177495 = world_75030; ({ const Value t177496[] = {Value(X_75082)}; invoke(t177495, NM(42), SITE(112387), t177496, uint32_t(1)); }); }); add(t177497, Value((num(up6_75080) * num(h4_75083)))); }), z_75079}; call(PY_75029, undefined, t177494, uint32_t(2)); }), Value(({ double t177498 = ((0.7 + (1.6 * num(h4_75083))) * m3_75081); (t177498 + ((num(smear_75032) * m3_75081) * 0.3)); })), Value(Jmax(0.8, ((num(up6_75080) * num(h4_75083)) * m3_75081)))}; invoke(t177489, NM(120), SITE(112388), t177490, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177499 = c2_75021; invoke(t177499, NM(204), SITE(112389), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_75027, NM(915), SITE(112390)), Value(0.03), 1)) {
{
Value sand3_75084 = ({ const Value t177500 = L5_75026; ({ const Value t177501[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177500, NM(193), SITE(112391), t177501, uint32_t(1)); }); }); Value z0_75085 = element(get(R6_75020, NM(1511), SITE(112392)), 0.0); double dz__75086 = (num(get(R6_75020, NM(1601), SITE(112393))) - 28.0); double cell3_75087 = 9.0;
(void)({ const Value t177502 = c2_75021; invoke(t177502, NM(119), SITE(112394), nullptr, uint32_t(0)); });
{ double e_75088 = 0.0;
for (; (e_75088 < 7.0); (e_75088 = (e_75088 + 1.0))) {
{
Value z_75089 = add(z0_75085, Value(((dz__75086 * (e_75088 + 0.5)) / 7.0))); double m3_75090 = ({ Value t177504 = get(K2_75019, NM(116), SITE(112395)); (num(t177504) / num(add(z_75089, get(K2_75019, NM(517), SITE(112396))))); }); double run9_75091 = ({ double t177506 = (num(get(self, NM(1308), SITE(112397))) * 0.22); (t177506 * (0.8 + (0.4 * num(({ const Value t177505[] = {Value(2.0), Value(e_75088)}; call(G.hash_268, undefined, t177505, uint32_t(2)); }))))); });
{ double i_75092 = std::floor((num(add(get(K2_75019, NM(613), SITE(112398)), Value(run9_75091))) / cell3_75087));
for (; ({ double t177508 = i_75092; (t177508 <= (num(add(get(K2_75019, NM(614), SITE(112399)), Value(run9_75091))) / cell3_75087)); }); (i_75092 = (i_75092 + 1.0))) {
{
double q2_75093 = ({ double t177510 = (num(({ const Value t177509[] = {get(world_75030, NM(516), SITE(112400)), Value((2120.0 + e_75088)), Value(i_75092)}; call(G.hash_268, undefined, t177509, uint32_t(3)); })) - 1.0); (t177510 + (0.85 * num(get(here3_75027, NM(915), SITE(112401))))); });
if ((q2_75093 < 0.0)) {
continue;
}
double X_75094 = ({ double t177512 = ((i_75092 * cell3_75087) - run9_75091); (t177512 + (cell3_75087 * num(({ const Value t177511[] = {get(world_75030, NM(516), SITE(112402)), Value((2131.0 + (7.0 * e_75088))), Value(i_75092)}; call(G.hash_268, undefined, t177511, uint32_t(3)); })))); }); double l_75095 = ((2.0 + (9.0 * q2_75093)) * (1.0 + (num(smear_75032) * 0.3))); Value x_75096 = ({ const Value t177513[] = {Value(X_75094), z_75089}; call(PX_75028, undefined, t177513, uint32_t(2)); }); Value y_75097 = ({ const Value t177514[] = {({ const Value t177515 = world_75030; ({ const Value t177516[] = {Value(X_75094)}; invoke(t177515, NM(42), SITE(112403), t177516, uint32_t(1)); }); }), z_75089}; call(PY_75029, undefined, t177514, uint32_t(2)); }); double t_75098 = Jmax(0.7, (((0.1 + (0.22 * q2_75093)) * m3_75090) * 0.5));
(void)({ const Value t177517 = c2_75021; ({ const Value t177518[] = {Value((num(x_75096) - (l_75095 * m3_75090))), y_75097}; invoke(t177517, NM(326), SITE(112404), t177518, uint32_t(2)); }); });
(void)({ const Value t177519 = c2_75021; ({ const Value t177520[] = {x_75096, Value((num(y_75097) - t_75098)), add(x_75096, Value(((l_75095 * m3_75090) * 0.6))), y_75097}; invoke(t177519, NM(327), SITE(112405), t177520, uint32_t(4)); }); });
(void)({ const Value t177521 = c2_75021; ({ const Value t177522[] = {x_75096, add(y_75097, Value((t_75098 * 0.8))), Value((num(x_75096) - (l_75095 * m3_75090))), y_75097}; invoke(t177521, NM(327), SITE(112406), t177522, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t177524 = ({ const Value t177523[] = {sand3_75084, Value((0.34 + (0.3 * num(get(here3_75027, NM(915), SITE(112407))))))}; call(css12_75024, undefined, t177523, uint32_t(2)); }); set(c2_75021, NM(27), t177524, SITE(112408)); t177524; });
(void)({ const Value t177525 = c2_75021; invoke(t177525, NM(204), SITE(112409), nullptr, uint32_t(0)); });
{ double i_75099 = 0.0;
for (; (i_75099 < 5.0); (i_75099 = (i_75099 + 1.0))) {
{
double G23_75100 = (50.0 + (35.0 * num(({ const Value t177527[] = {Value(43.0), Value(i_75099)}; call(G.hash_268, undefined, t177527, uint32_t(2)); })))); const Value t177531 = listOf(({ const Value t177528[] = {({ const Value t177529[] = {Value(42.0), Value(i_75099)}; call(G.hash_268, undefined, t177529, uint32_t(2)); }), Value(G23_75100), ({ Value t177530 = get(self, NM(103), SITE(112410)); add(t177530, get(self, NM(1308), SITE(112411))); })}; call(G.pass_2410, undefined, t177528, uint32_t(3)); })); Value d_75101 = element(t177531, 0.0); Value j_75102 = element(t177531, 1.0); double X_75103 = (num(d_75101) - (G23_75100 * 0.35)); Value z_75104 = add(z0_75085, Value((dz__75086 * num(({ const Value t177532[] = {Value(41.0), Value(i_75099), j_75102}; call(G.hash_268, undefined, t177532, uint32_t(3)); }))))); double m3_75105 = ({ Value t177533 = get(K2_75019, NM(116), SITE(112412)); (num(t177533) / num(add(z_75104, get(K2_75019, NM(517), SITE(112413))))); }); Value q2_75106 = ({ const Value t177534[] = {Value(44.0), Value(i_75099), j_75102}; call(G.hash_268, undefined, t177534, uint32_t(3)); });
(void)({ Value t177539 = ({ const Value t177535[] = {add(get(self, NM(103), SITE(112414)), Value(X_75103)), z_75104}; call(PX_75028, undefined, t177535, uint32_t(2)); }); Value t177540 = ({ const Value t177536[] = {({ Value t177537 = add(get(here3_75027, NM(42), SITE(112415)), Value(0.15)); add(t177537, Value((0.2 * num(q2_75106)))); }), z_75104}; call(PY_75029, undefined, t177536, uint32_t(2)); }); double t177541 = ((5.0 + (10.0 * num(q2_75106))) * m3_75105); double t177542 = ((0.3 + (0.4 * num(({ const Value t177538[] = {Value(45.0), Value(i_75099), j_75102}; call(G.hash_268, undefined, t177538, uint32_t(3)); })))) * m3_75105); f2046(c2_75021, t177539, t177540, Value(t177541), Value(t177542), sand3_75084, Value((0.42 * num(get(here3_75027, NM(915), SITE(112416)))))); });
}
} }
}
}
(void)({ const Value t177543 = self; ({ const Value t177544[] = {K2_75019, R6_75020}; invoke(t177543, NM(1980), SITE(112417), t177544, uint32_t(2)); }); });
(void)({ const Value t177545 = self; ({ const Value t177546[] = {K2_75019, R6_75020}; invoke(t177545, NM(493), SITE(112418), t177546, uint32_t(2)); }); });
return undefined;
}
// blown 78903
Value w12332(const Call& c) { (void)c;     Value p_76170 = c[0]; Value G23_76171 = c[1]; Value t179777 = c[2]; if (t179777.undef()) t179777 = Value(0.0); Value pitch_76172 = t179777; Value t179778 = c[3]; if (t179778.undef()) t179778 = Value(0.0); Value j_76173 = t179778; Value t179779 = c[4]; if (t179779.undef()) t179779 = Value(object()); Value o_76174 = t179779; 
return ({ const Value t179780 = p_76170; ({ const Value t179781[] = {Value(0.0), get(G23_76171, NM(61), SITE(113965)), Value(function(w12333, "", 1, {G23_76171, j_76173, o_76174}, 2)), pitch_76172}; invoke(t179780, NM(638), SITE(113966), t179781, uint32_t(4)); }); });
}
// function 79031
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76248 = c[0]; 
for (Walk t179947(listed({Value((-0.8)), Value(0.8)})); t179947.next();) { Value a2_76249 = t179947.now();
(void)({ const Value t179948 = p3_76248; ({ const Value t179949[] = {listed({listed({a2_76249, Value(0.0)}), listed({a2_76249, Value(0.9)})}), TX(1843), Value(0.04)}; invoke(t179948, NM(117), SITE(114074), t179949, uint32_t(3)); }); });
}
(void)({ const Value t179950 = p3_76248; ({ const Value t179951[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1916), G.INK5_2494, Value(0.02)}; invoke(t179950, NM(61), SITE(114075), t179951, uint32_t(7)); }); });
(void)({ const Value t179952 = p3_76248; ({ const Value t179953[] = {TX(12320), Value(0.0), Value(0.7), Value(0.36), TX(12321)}; invoke(t179952, NM(174), SITE(114076), t179953, uint32_t(5)); }); });
return undefined;
}
// ready4 79103
Value w12365(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2518));
}
// lit 79788
Value w12406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76460 = c[0]; Value T6_76461 = c[1]; const Value t180280 = c[2]; needObject(t180280); Value own9_76462 = get(t180280, NM(459), SITE(114191)); Value zMe_76463 = get(t180280, NM(1526), SITE(114192)); Value len3_76464 = get(t180280, NM(85), SITE(114193)); Value t180281 = get(t180280, NM(392), SITE(114194)); if (t180281.undef()) t180281 = Value(0.0); Value brake_76465 = t180281; 
const Value t180282 = K2_76460; needObject(t180282); Value L5_76466 = get(t180282, NM(207), SITE(114195)); Value mixc18_76467 = get(t180282, NM(480), SITE(114196)); Value dark5_76468 = ({ const Value t180283[] = {get(L5_76466, NM(65), SITE(114197)), Value(0.05), Value(0.55)}; call(G.ease6_2548, undefined, t180283, uint32_t(3)); });
if (less(dark5_76468, Value(0.0), 2)) {
{
for (Walk t180284(get(self, NM(117), SITE(114198))); t180284.next();) { Value p_76470 = t180284.now();
(void)({ const Value t180285 = get(p_76470, NM(178), SITE(114199)); set(p_76470, NM(186), t180285, SITE(114200)); t180285; });
}
return undefined;
}
}
Value S44_76469 = Value(array());
{
Value on14_76471 = ({ const Value t180286 = get(K2_76460, NM(1436), SITE(114201)); !t180286.none() ? t180286 : dark5_76468; });
(void)({ const Value t180287 = S44_76469; ({ const Value t180288[] = {listed({own9_76462, zMe_76463, Value(1.0), Value((num(len3_76464) / 2.0)), on14_76471, Value(({ double t180289 = (num(on14_76471) * 0.3); Jmax(t180289, (less(brake_76465, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t180287, NM(2), SITE(114202), t180288, uint32_t(1)); }); });
}
for (Walk t180290(get(T6_76461, NM(117), SITE(114203))); t180290.next();) { Value o_76472 = t180290.now();
if (((!truthy(get(o_76472, NM(757), SITE(114204))) && (std::fabs((num(get(o_76472, NM(103), SITE(114205))) - num(own9_76462))) < 75.0)) && !equal(get(o_76472, NM(152), SITE(114206)), TX(2166)))) {
(void)({ const Value t180291 = S44_76469; ({ const Value t180292[] = {listed({get(o_76472, NM(103), SITE(114207)), ({ const Value t180293 = get(K2_76460, NM(515), SITE(114208)); ({ const Value t180294[] = {get(o_76472, NM(103), SITE(114209)), get(o_76472, NM(81), SITE(114210)), get(o_76472, NM(370), SITE(114211))}; invoke(t180293, NM(522), SITE(114212), t180294, uint32_t(3)); }); }), get(o_76472, NM(370), SITE(114213)), Value((num(({ const Value t180295 = get(o_76472, NM(85), SITE(114214)); truthy(t180295) ? t180295 : Value(4.5); })) / 2.0)), Value((truthy(get(o_76472, NM(393), SITE(114215))) ? 0.0 : (num(dark5_76468) * 0.75))), Value((less(get(o_76472, NM(392), SITE(114217)), Value(0.3), 1) ? 1.0 : (truthy(get(o_76472, NM(393), SITE(114216))) ? 0.0 : (num(dark5_76468) * 0.3))))})}; invoke(t180291, NM(2), SITE(114218), t180292, uint32_t(1)); }); });
}
}
for (Walk t180296(get(self, NM(117), SITE(114219))); t180296.next();) { Value p_76473 = t180296.now();
{
if (equal(get(p_76473, NM(83), SITE(114220)), TX(12328))) {
{
(void)({ const Value t180297 = get(p_76473, NM(178), SITE(114221)); set(p_76473, NM(186), t180297, SITE(114222)); t180297; });
continue;
}
}
Value raw_76474 = ({ const Value t180298 = get(p_76473, NM(1757), SITE(114223)); truthy(t180298) ? t180298 : get(G.RAW2_2553, NM(1189), SITE(114224)); }); Value n3_76475 = (truthy(({ Value t180308; t180308 = ({ const Value t180309 = get(get(K2_76460, NM(515), SITE(114233)), NM(1903), SITE(114234)); if (t180309.none()) goto L180307; get(t180309, NM(93), SITE(114235)); }); L180307: t180308; })) ? get(p_76473, NM(178), SITE(114225)) : ({ const Value t180300 = p_76473; Value t180299 = get(t180300, NM(549), SITE(114226)); if (!truthy(t180299)) { t180299 = (equal(raw_76474, get(G.RAW2_2553, NM(486), SITE(114232))) ? ({ const Value t180301 = get(K2_76460, NM(611), SITE(114228)); ({ const Value t180302[] = {Value(function(w12407, "", 1, {}, 2))}; invoke(t180301, NM(16), SITE(114229), t180302, uint32_t(1)); }); }) : ({ const Value t180305 = ({ const Value t180303 = L5_76466; ({ const Value t180304[] = {raw_76474}; invoke(t180303, NM(193), SITE(114230), t180304, uint32_t(1)); }); }); ({ const Value t180306[] = {Value(function(w12408, "", 1, {}, 2))}; invoke(t180305, NM(16), SITE(114231), t180306, uint32_t(1)); }); })); set(t180300, NM(549), t180299, SITE(114227)); } t180299; }));
Box* w_76476 = box(Value(0.0)); Box* r4_76477 = box(Value(0.0));
for (Walk t180310(S44_76469); t180310.next();) { const Value t180311 = listOf(t180310.now()); Value X_76480 = element(t180311, 0.0); Value z_76481 = element(t180311, 1.0); Value d_76482 = element(t180311, 2.0); Value h4_76483 = element(t180311, 3.0); Value beam2_76484 = element(t180311, 4.0); Value tail4_76485 = element(t180311, 5.0);
{
double x_76486 = ((num(get(p_76473, NM(481), SITE(114236))) - num(X_76480)) * num(d_76482)); double y_76487 = std::fabs((num(get(p_76473, NM(522), SITE(114237))) - num(z_76481)));
if ((((less(beam2_76484, Value(0.02), 1) && (x_76486 > (num(h4_76483) - 1.5))) && less(Value(x_76486), add(h4_76483, Value(40.0)), 0)) && (y_76487 < 9.0))) {
{
double f3_76488 = Jmax(0.0, (x_76486 - num(h4_76483))); double v_76489 = (y_76487 / (1.1 + (f3_76488 * 0.2)));
(void)(w_76476->v = ({ Value t180317 = w_76476->v; add(t180317, Value(({ double t180316 = ({ double t180314 = ((num(beam2_76484) * num(({ const Value t180312[] = {Value(x_76486), Value((num(h4_76483) - 1.5)), add(h4_76483, Value(0.3))}; call(G.ease6_2548, undefined, t180312, uint32_t(3)); }))) * std::exp(((-v_76489) * v_76489))); (t180314 * (1.0 - num(({ const Value t180313[] = {Value(f3_76488), Value(12.0), Value(40.0)}; call(G.ease6_2548, undefined, t180313, uint32_t(3)); })))); }); (t180316 * (1.0 - num(({ const Value t180315[] = {get(p_76473, NM(140), SITE(114238)), Value((1.2 + (f3_76488 * 0.03))), Value((2.6 + (f3_76488 * 0.05)))}; call(G.ease6_2548, undefined, t180315, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail4_76485, Value(0.02), 1) && less(Value(x_76486), h4_76483, 0)) && (x_76486 > ((-num(h4_76483)) - 4.0)))) {
{
double e_76490 = ({ Value t180318 = add(Value(x_76486), h4_76483); Jhypot({num(t180318), Jmax(0.0, (y_76487 - 0.6)), (num(get(p_76473, NM(140), SITE(114239))) - 0.7)}); }); double q2_76491 = (1.0 - (e_76490 / 3.1));
if ((q2_76491 > 0.0)) {
(void)(r4_76477->v = ({ Value t180319 = r4_76477->v; add(t180319, Value(((num(tail4_76485) * q2_76491) * q2_76491))); }));
}
}
}
}
}
(void)(w_76476->v = Value(((Jmin(1.0, num(w_76476->v)) * 0.78) * num(dark5_76468))));
(void)(r4_76477->v = Value(((Jmin(1.0, num(r4_76477->v)) * 0.5) * num(dark5_76468))));
(void)({ const Value t180323 = ({ const Value t180321 = ({ const Value t180320[] = {get(p_76473, NM(178), SITE(114240)), n3_76475, dark5_76468}; call(mixc18_76467, undefined, t180320, uint32_t(3)); }); ({ const Value t180322[] = {Value(function(w12409, "", 2, {raw_76474, Value(reinterpret_cast<uint64_t>(w_76476), 0), Value(reinterpret_cast<uint64_t>(r4_76477), 0)}, 2))}; invoke(t180321, NM(16), SITE(114241), t180322, uint32_t(1)); }); }); set(p_76473, NM(186), t180323, SITE(114242)); t180323; });
}
}
return undefined;
}
// step_ 79827
Value w12411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76497 = c[0]; Value T6_76498 = c[1]; const Value t180333 = c[2]; needObject(t180333); Value own9_76499 = get(t180333, NM(459), SITE(114245)); Value vel_76500 = get(t180333, NM(1527), SITE(114246)); Value zMe_76501 = get(t180333, NM(1526), SITE(114247)); Value len3_76502 = get(t180333, NM(85), SITE(114248)); Value off3_76503 = get(t180333, NM(442), SITE(114249)); Value white2_76504 = get(t180333, NM(559), SITE(114250)); Value t180334 = get(t180333, NM(203), SITE(114251)); if (t180334.undef()) t180334 = Value(0.0); Value hard_76505 = t180334; Value t180335 = get(t180333, NM(707), SITE(114252)); if (t180335.undef()) t180335 = Value(0.0); Value cross6_76506 = t180335; 
Value t_76507 = get(K2_76497, NM(507), SITE(114253)); double dt_76508 = (equal(get(self, NM(174), SITE(114255)), null) ? 0.0 : (num(t_76507) - num(get(self, NM(174), SITE(114254)))));
(void)({ const Value t180336 = t_76507; set(self, NM(174), t180336, SITE(114256)); t180336; });
if (((dt_76508 < 0.0) || (dt_76508 > 0.4))) {
{
(void)({ const double t180337 = 0.0; set(get(self, NM(117), SITE(114257)), NM(82), Value(t180337), SITE(114258)); t180337; });
(void)({ const Value t180338 = get(self, NM(3025), SITE(114259)); invoke(t180338, NM(478), SITE(114260), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_76508)) {
return undefined;
}
const Value t180339 = K2_76497; needObject(t180339); Value world_76509 = get(t180339, NM(515), SITE(114261)); Value here3_76510 = get(t180339, NM(504), SITE(114262)); Value land3_76511 = get(world_76509, NM(104), SITE(114263)); Value wet7_76512 = ({ const Value t180340 = get(here3_76510, NM(729), SITE(114264)); truthy(t180340) ? t180340 : Value(0.0); }); Value wind_76513 = ({ const Value t180345 = ({ const Value t180344 = ({ Value t180342; t180342 = ({ const Value t180343 = get(here3_76510, NM(505), SITE(114265)); if (t180343.none()) goto L180341; get(t180343, NM(1119), SITE(114266)); }); L180341: t180342; }); !t180344.none() ? t180344 : get(here3_76510, NM(505), SITE(114267)); }); !t180345.none() ? t180345 : Value(0.0); });
if (truthy(({ const Value t180349 = ({ Value t180347; t180347 = ({ const Value t180348 = get(T6_76498, NM(1520), SITE(114268)); if (t180348.none()) goto L180346; get(t180348, NM(3050), SITE(114269)); }); L180346: t180347; }); !truthy(t180349) ? t180349 : Value((std::fabs(num(vel_76500)) > 3.0)); }))) {
{
Value q2_76517 = ({ const Value t180352 = ({ const Value t180350 = get(self, NM(3025), SITE(114270)); ({ const Value t180351[] = {TX(4825)}; invoke(t180350, NM(75), SITE(114271), t180351, uint32_t(1)); }); }); truthy(t180352) ? t180352 : listed({Value(0.0), Value(0.0)}); });
(void)({ const Value t180353 = q2_76517; const Value t180354 = Value(0.0); const Value t180355 = element(t180353, t180354); const Value t180356 = add(t180355, Value((dt_76508 * Jmin(70.0, (22.0 + (1.6 * std::fabs(num(vel_76500)))))))); put(t180353, t180354, t180356); t180356; });
{ for (; less(element(q2_76517, 0.0), Value(0.0), 1); (void)({ const Value t180357 = q2_76517; const Value t180358 = Value(0.0); const Value t180359 = element(t180357, t180358); const double t180360 = (num(t180359) - num(add(Value(0.5), ({ const Value t180361 = self; invoke(t180361, NM(1391), SITE(114272), nullptr, uint32_t(0)); })))); put(t180357, t180358, Value(t180360)); t180360; })) {
if (({ Value t180363 = lengthOf(get(self, NM(117), SITE(114273)), SITE(114274)); less(t180363, Value(G.MOST8_2551), 0); })) {
(void)({ const Value t180364 = get(self, NM(117), SITE(114275)); ({ const Value t180365[] = {made(SHAPE(1878), {add(own9_76499, Value((((num(({ const Value t180366 = self; invoke(t180366, NM(1391), SITE(114276), nullptr, uint32_t(0)); })) - 0.6) * num(len3_76502)) * 0.8))), add(zMe_76501, Value(0.92)), Value((0.35 + (0.4 * num(({ const Value t180367 = self; invoke(t180367, NM(1391), SITE(114277), nullptr, uint32_t(0)); }))))), Value((num(vel_76500) * (0.25 + (0.6 * num(({ const Value t180368 = self; invoke(t180368, NM(1391), SITE(114278), nullptr, uint32_t(0)); })))))), Value(((-0.5) + (2.6 * num(({ const Value t180369 = self; invoke(t180369, NM(1391), SITE(114279), nullptr, uint32_t(0)); }))))), Value(0.0), Value((0.2 + (0.35 * num(({ const Value t180370 = self; invoke(t180370, NM(1391), SITE(114280), nullptr, uint32_t(0)); }))))), Value(true), TX(12328), listed({Value(255.0), Value(190.0), Value(96.0)}), Value((0.018 + (0.02 * num(({ const Value t180371 = self; invoke(t180371, NM(1391), SITE(114281), nullptr, uint32_t(0)); }))))), Value(0.0), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t180364, NM(2), SITE(114282), t180365, uint32_t(1)); }); });
}
} }
(void)({ const Value t180372 = get(self, NM(3025), SITE(114283)); ({ const Value t180373[] = {TX(4825), q2_76517}; invoke(t180372, NM(76), SITE(114284), t180373, uint32_t(2)); }); });
}
}
bool air_76514 = !truthy(({ const Value t180376 = get(land3_76511, NM(601), SITE(114285)); !truthy(t180376) ? t180376 : Value(!truthy(({ const Value t180374 = land3_76511; ({ const Value t180375[] = {world_76509, own9_76499}; invoke(t180374, NM(601), SITE(114286), t180375, uint32_t(2)); }); }))); })); double G23_76515 = (air_76514 ? 9.81 : 1.62);
(void)({ const double t180377 = 0.0; set(self, NM(203), Value(t180377), SITE(114287)); t180377; });
{ Value i_76518 = lengthOf(get(self, NM(117), SITE(114288)), SITE(114289));
for (; truthy(({ const double t180379 = num(i_76518); i_76518 = Value((t180379 - 1.0)); t180379; })); ) {
{
Value p_76519 = ({ Value t180380 = get(self, NM(117), SITE(114290)); element(t180380, i_76518); });
(void)({ const Value t180381 = p_76519; const Value t180383 = get(t180381, NM(174), SITE(114291)); const Value t180384 = add(t180383, Value(dt_76508)); set(t180381, NM(174), t180384, SITE(114292)); t180384; });
if (truthy(get(p_76519, NM(203), SITE(114293)))) {
({ const Value t180385 = self; const Value t180387 = get(t180385, NM(203), SITE(114294)); const double t180388 = (num(t180387) + 1.0); set(t180385, NM(203), Value(t180388), SITE(114295)); t180388; });
} else {
if (equal(get(p_76519, NM(83), SITE(114296)), TX(2767))) {
(void)({ const Value t180389 = p_76519; const Value t180391 = get(t180389, NM(522), SITE(114297)); const double t180392 = (num(t180391) - (({ double t180393 = (num(cross6_76506) * 0.6); (t180393 * Jmin(1.0, num(get(p_76519, NM(174), SITE(114298))))); }) * dt_76508)); set(t180389, NM(522), Value(t180392), SITE(114299)); t180392; });
}
}
if (({ Value t180394 = get(p_76519, NM(174), SITE(114300)); less(t180394, get(p_76519, NM(101), SITE(114301)), 1); })) {
{
(void)({ Value t180398 = get(self, NM(117), SITE(114304)); Value t180399 = i_76518; ({ const Value t180397 = ({ const Value t180395 = get(self, NM(117), SITE(114302)); ({ const Value t180396[] = {Value((-1.0))}; invoke(t180395, NM(81), SITE(114303), t180396, uint32_t(1)); }); }); put(t180398, t180399, t180397); t180397; }); });
(void)({ const Value t180400 = get(self, NM(117), SITE(114305)); invoke(t180400, NM(79), SITE(114306), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_76519, NM(203), SITE(114307)))) {
{
(void)({ const Value t180401 = p_76519; const Value t180403 = get(t180401, NM(8), SITE(114308)); const double t180404 = (num(t180403) - (G23_76515 * dt_76508)); set(t180401, NM(8), Value(t180404), SITE(114309)); t180404; });
if (air_76514) {
(void)({ const Value t180405 = p_76519; const Value t180407 = get(t180405, NM(7), SITE(114310)); const double t180408 = (num(t180407) * std::exp(((-dt_76508) * 0.7))); set(t180405, NM(7), Value(t180408), SITE(114311)); t180408; });
}
(void)({ const Value t180409 = p_76519; const Value t180411 = get(t180409, NM(481), SITE(114312)); const Value t180412 = add(t180411, Value((num(get(p_76519, NM(7), SITE(114313))) * dt_76508))); set(t180409, NM(481), t180412, SITE(114314)); t180412; });
(void)({ const Value t180413 = p_76519; const Value t180415 = get(t180413, NM(140), SITE(114315)); const Value t180416 = add(t180415, Value((num(get(p_76519, NM(8), SITE(114316))) * dt_76508))); set(t180413, NM(140), t180416, SITE(114317)); t180416; });
if (less(get(p_76519, NM(140), SITE(114318)), Value(0.0), 2)) {
{
(void)({ Value t180420 = get(self, NM(117), SITE(114321)); Value t180421 = i_76518; ({ const Value t180419 = ({ const Value t180417 = get(self, NM(117), SITE(114319)); ({ const Value t180418[] = {Value((-1.0))}; invoke(t180417, NM(81), SITE(114320), t180418, uint32_t(1)); }); }); put(t180420, t180421, t180419); t180419; }); });
(void)({ const Value t180422 = get(self, NM(117), SITE(114322)); invoke(t180422, NM(79), SITE(114323), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_76520 = std::exp(((-dt_76508) * 2.6)); double w_76521 = ({ double t180424 = (num(wind_76513) * 0.8); (t180424 * num(({ const Value t180423[] = {Value((num(get(p_76519, NM(140), SITE(114324))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp11_2547, undefined, t180423, uint32_t(3)); }))); });
(void)({ const double t180425 = (w_76521 + ((num(get(p_76519, NM(7), SITE(114325))) - w_76521) * e_76520)); set(p_76519, NM(7), Value(t180425), SITE(114326)); t180425; });
(void)({ const Value t180426 = p_76519; const Value t180428 = get(t180426, NM(8), SITE(114327)); const double t180429 = (num(t180428) * std::exp(((-dt_76508) * 2.2))); set(t180426, NM(8), Value(t180429), SITE(114328)); t180429; });
(void)({ const Value t180430 = p_76519; const Value t180432 = get(t180430, NM(481), SITE(114329)); const Value t180433 = add(t180432, Value((num(get(p_76519, NM(7), SITE(114330))) * dt_76508))); set(t180430, NM(481), t180433, SITE(114331)); t180433; });
(void)({ const Value t180434 = p_76519; const Value t180436 = get(t180434, NM(140), SITE(114332)); const Value t180437 = add(t180436, Value((num(get(p_76519, NM(8), SITE(114333))) * dt_76508))); set(t180434, NM(140), t180437, SITE(114334)); t180437; });
(void)({ const Value t180438 = p_76519; const Value t180440 = get(t180438, NM(61), SITE(114335)); const Value t180441 = add(t180440, Value((truthy(get(p_76519, NM(1552), SITE(114341))) ? ((({ Value t180443 = get(p_76519, NM(1552), SITE(114336)); (num(t180443) * Jmax(0.0, (1.0 - ({ Value t180442 = get(p_76519, NM(61), SITE(114337)); (num(t180442) / num(get(p_76519, NM(34), SITE(114338)))); })))); }) + 0.12) * dt_76508) : ({ double t180444 = (dt_76508 * (0.95 + (0.8 * num(get(p_76519, NM(127), SITE(114339)))))); (t180444 * std::exp(((-num(get(p_76519, NM(174), SITE(114340)))) * 0.9))); })))); set(t180438, NM(61), t180441, SITE(114342)); t180441; });
}
}
}
} }
if (truthy(({ const Value t180445 = get(here3_76510, NM(695), SITE(114343)); !truthy(t180445) ? t180445 : Value(!truthy(white2_76504)); }))) {
return undefined;
}
Value cars6_76516 = ({ Arr* t180446 = array(2); spread(t180446, get(T6_76498, NM(117), SITE(114344))); t180446->push(null); Value{t180446}; });
for (Walk t180447(cars6_76516); t180447.next();) { Value o_76522 = t180447.now();
{
if (truthy(({ const Value t180450 = o_76522; !truthy(t180450) ? t180450 : ({ const Value t180449 = ({ const Value t180448 = get(o_76522, NM(757), SITE(114345)); truthy(t180448) ? t180448 : Value((std::fabs((num(get(o_76522, NM(103), SITE(114346))) - num(own9_76499))) > 70.0)); }); truthy(t180449) ? t180449 : Value(equal(get(o_76522, NM(152), SITE(114347)), TX(2166))); }); }))) {
continue;
}
Value from4_76523 = lengthOf(get(self, NM(117), SITE(114348)), SITE(114349)); Value v_76524 = (truthy(o_76522) ? Value(({ Value t180451 = get(o_76522, NM(296), SITE(114350)); (num(t180451) * num(get(o_76522, NM(370), SITE(114351)))); })) : vel_76500); double a2_76525 = std::fabs(num(v_76524));
if (!(a2_76525 >= 3.0)) {
continue;
}
Value s2_76526 = (truthy(o_76522) ? get(o_76522, NM(103), SITE(114352)) : own9_76499); double dir_76527 = Jsign(num(v_76524)); Value L5_76528 = (truthy(o_76522) ? ({ const Value t180452 = get(o_76522, NM(85), SITE(114353)); truthy(t180452) ? t180452 : Value(4.5); }) : len3_76502); Value out10_76529 = (truthy(o_76522) ? ({ const Value t180453 = get(o_76522, NM(1415), SITE(114354)); truthy(t180453) ? t180453 : Value(0.0); }) : get(get(T6_76498, NM(1064), SITE(114355)), NM(1415), SITE(114356))); Value z_76530 = (truthy(o_76522) ? ({ const Value t180454 = world_76509; ({ const Value t180455[] = {get(o_76522, NM(103), SITE(114357)), get(o_76522, NM(81), SITE(114358)), get(o_76522, NM(370), SITE(114359))}; invoke(t180454, NM(522), SITE(114360), t180455, uint32_t(3)); }); }) : zMe_76501); Value id_76531 = ({ const Value t180456 = o_76522; truthy(t180456) ? t180456 : self; }); Value on14_76532 = (truthy(({ Value t180460; t180460 = ({ const Value t180461 = get(world_76509, NM(1903), SITE(114362)); if (t180461.none()) goto L180459; get(t180461, NM(93), SITE(114363)); }); L180459: t180460; })) ? TX(42) : ({ const Value t180457 = world_76509; ({ const Value t180458[] = {s2_76526}; invoke(t180457, NM(93), SITE(114361), t180458, uint32_t(1)); }); })); bool red_76533 = (equal(on14_76532, TX(613)) && equal(get(land3_76511, NM(80), SITE(114364)), TX(487))); Value made5_76534 = (red_76533 ? TX(42) : on14_76532); bool two11_76535 = less(L5_76528, Value(2.6), 0); double side8_76536 = (truthy(o_76522) ? (less(get(o_76522, NM(370), SITE(114365)), Value(0.0), 0) ? 1.0 : (-1.0)) : (less(get(T6_76498, NM(143), SITE(114366)), Value(0.5), 1) ? 1.0 : (-1.0))); double ds_76537 = (a2_76525 * dt_76508); double rear2_76538 = (num(s2_76526) - ((dir_76527 * num(L5_76528)) * 0.32)); Value front7_76539 = add(s2_76526, Value(((dir_76527 * num(L5_76528)) * 0.28)));
if ((less(out10_76529, Value(0.08), 1) && (!truthy(off3_76503) || !truthy(o_76522)))) {
{
Value deep4_76540 = (truthy(o_76522) ? Value(0.0) : ({ const Value t180462 = get(get(T6_76498, NM(1064), SITE(114367)), NM(64), SITE(114368)); truthy(t180462) ? t180462 : Value(0.0); })); Value kind3_76541 = ({ const Value t180463[] = {world_76509, s2_76526, made(SHAPE(1881), {white2_76504, wet7_76512})}; call(G.verge2_7633, undefined, t180463, uint32_t(3)); }); Value col_76542 = ({ const Value t180464 = self; ({ const Value t180465[] = {K2_76497, kind3_76541, s2_76526}; invoke(t180464, NM(193), SITE(114369), t180465, uint32_t(3)); }); }); bool four4_76543 = (!two11_76535 && less(out10_76529, Value(1.4), 1)); Value red2_76544 = ({ const bool t180470 = equal(kind3_76541, TX(1956)); t180470 ? Value(t180470) : ({ const bool t180469 = equal(kind3_76541, TX(1120)); !t180469 ? Value(t180469) : ({ const bool t180468 = equal(get(land3_76511, NM(80), SITE(114370)), TX(487)); t180468 ? Value(t180468) : get(({ const Value t180466 = world_76509; ({ const Value t180467[] = {s2_76526}; invoke(t180466, NM(665), SITE(114371), t180467, uint32_t(1)); }); }), NM(719), SITE(114372)); }); }); }); double dry6_76545 = (equal(kind3_76541, TX(1953)) ? 1.0 : (1.0 - num(({ const Value t180471[] = {Value(((num(wet7_76512) - 0.08) / 0.3))}; call(G.clamp11_2547, undefined, t180471, uint32_t(1)); })))); double force2_76546 = ({ double t180478 = ({ double t180476 = (({ double t180474 = (num((truthy(red2_76544) ? get(G.LOOSE_2554, NM(1399), SITE(114373)) : ({ const Value t180472 = element(G.LOOSE_2554, kind3_76541); truthy(t180472) ? t180472 : Value(0.0); }))) * dry6_76545); (t180474 * num(({ const Value t180473[] = {Value(a2_76525), Value(4.5), Value(26.0)}; call(G.ease6_2548, undefined, t180473, uint32_t(3)); }))); }) * (two11_76535 ? 0.4 : (four4_76543 ? 1.0 : 0.6))); (t180476 * num(({ const Value t180475[] = {Value((num(out10_76529) * 6.0))}; call(G.clamp11_2547, undefined, t180475, uint32_t(1)); }))); }); (t180478 * (truthy(o_76522) ? 1.0 : (1.0 + (1.1 * num(({ const Value t180477[] = {deep4_76540, Value(1.5), Value(5.0)}; call(G.ease6_2548, undefined, t180477, uint32_t(3)); })))))); }); Value thrown_76547 = ({ const Value t180486 = ({ const bool t180482 = !truthy(o_76522); !t180482 ? Value(t180482) : ({ Value t180480; t180480 = ({ const Value t180481 = get(T6_76498, NM(1520), SITE(114374)); if (t180481.none()) goto L180479; get(t180481, NM(2077), SITE(114375)); }); L180479: t180480; }); }); !truthy(t180486) ? t180486 : ({ Value t180484; t180484 = ({ const Value t180485 = get(T6_76498, NM(92), SITE(114376)); if (t180485.none()) goto L180483; get(t180485, NM(203), SITE(114377)); }); L180483: t180484; }); }); double much2_76548 = ({ Value t180489 = ({ const Value t180487[] = {Value((num(out10_76529) * 1.6))}; call(G.clamp11_2547, undefined, t180487, uint32_t(1)); }); (num(t180489) * num(({ const Value t180488[] = {Value((17.0 / a2_76525)), Value(0.4), Value(1.0)}; call(G.clamp11_2547, undefined, t180488, uint32_t(3)); }))); });
if ((((((!truthy(o_76522) && !two11_76535) && less(deep4_76540, Value(1.5), 1)) && !equal(kind3_76541, TX(1953))) && !equal(kind3_76541, TX(452))) && (dry6_76545 > 0.2))) {
for (Walk t180490(listed({Value((-0.75)), Value(0.75)})); t180490.next();) { Value e_76550 = t180490.now();
(void)({ const Value t180491 = self; ({ const Value t180492[] = {add(TX(75), e_76550), TX(1956), Value(rear2_76538), add(z_76530, e_76550), v_76524, Value(ds_76537), Value(({ double t180495 = (0.55 * num(({ const Value t180493[] = {deep4_76540, Value(1.5), Value(4.0)}; call(G.ease6_2548, undefined, t180493, uint32_t(3)); }))); (t180495 * num(({ const Value t180494[] = {Value((17.0 / a2_76525)), Value(0.4), Value(1.0)}; call(G.clamp11_2547, undefined, t180494, uint32_t(3)); }))); })), (truthy(red2_76544) ? ({ const Value t180496 = self; ({ const Value t180497[] = {K2_76497, s2_76526}; invoke(t180496, NM(612), SITE(114378), t180497, uint32_t(2)); }); }) : ({ const Value t180498 = self; ({ const Value t180499[] = {K2_76497, s2_76526}; invoke(t180498, NM(1413), SITE(114379), t180499, uint32_t(2)); }); })), Value(dir_76527), Value(0.2)}; invoke(t180491, NM(374), SITE(114380), t180492, uint32_t(10)); }); });
}
}
if (truthy(force2_76546)) {
(void)({ const Value t180500 = self; ({ const Value t180501[] = {id_76531, Value(rear2_76538), (four4_76543 ? z_76530 : add(z_76530, Value((side8_76536 * 0.8)))), v_76524, Value(ds_76537), Value(Jmin(1.0, force2_76546)), (truthy(red2_76544) ? ({ const Value t180502 = self; ({ const Value t180503[] = {K2_76497, s2_76526}; invoke(t180502, NM(612), SITE(114381), t180503, uint32_t(2)); }); }) : ({ const Value t180504 = self; ({ const Value t180505[] = {K2_76497, kind3_76541, col_76542}; invoke(t180504, NM(285), SITE(114382), t180505, uint32_t(3)); }); })), Value(dir_76527), Value((four4_76543 ? 0.78 : 0.08))}; invoke(t180500, NM(2071), SITE(114383), t180501, uint32_t(9)); }); });
}
if (equal(kind3_76541, TX(1954))) {
(void)({ const Value t180506 = self; ({ const Value t180507[] = {id_76531, Value(rear2_76538), (four4_76543 ? z_76530 : add(z_76530, Value((side8_76536 * 0.8)))), v_76524, Value(ds_76537), Value(({ double t180510 = (num(({ const Value t180508[] = {Value(a2_76525), Value(7.0), Value(30.0)}; call(G.ease6_2548, undefined, t180508, uint32_t(3)); })) * (two11_76535 ? 0.4 : (four4_76543 ? 1.0 : 0.6))); (t180510 * num(({ const Value t180509[] = {Value((num(out10_76529) * 6.0))}; call(G.clamp11_2547, undefined, t180509, uint32_t(1)); }))); })), ({ const Value t180511 = K2_76497; ({ const Value t180512[] = {col_76542, get(get(K2_76497, NM(207), SITE(114384)), NM(506), SITE(114385)), Value(0.5)}; invoke(t180511, NM(480), SITE(114386), t180512, uint32_t(3)); }); }), Value(dir_76527), Value((four4_76543 ? 0.78 : 0.08)), Value(true)}; invoke(t180506, NM(2071), SITE(114387), t180507, uint32_t(10)); }); });
}
if (truthy(thrown_76547)) {
{
Value c2_76551 = (truthy(({ const Value t180519 = get(T6_76498, NM(732), SITE(114393)); !truthy(t180519) ? t180519 : Value((dry6_76545 < 0.5)); })) ? ({ const Value t180513 = K2_76497; ({ const Value t180514[] = {col_76542, get(get(K2_76497, NM(207), SITE(114388)), NM(506), SITE(114389)), Value(0.5)}; invoke(t180513, NM(480), SITE(114390), t180514, uint32_t(3)); }); }) : (truthy(red2_76544) ? ({ const Value t180515 = self; ({ const Value t180516[] = {K2_76497, s2_76526}; invoke(t180515, NM(612), SITE(114391), t180516, uint32_t(2)); }); }) : ({ const Value t180517 = self; ({ const Value t180518[] = {K2_76497, kind3_76541, col_76542}; invoke(t180517, NM(285), SITE(114392), t180518, uint32_t(3)); }); })));
(void)({ const Value t180520 = self; ({ const Value t180521[] = {Value(rear2_76538), z_76530, v_76524, c2_76551, Value(dir_76527), Value((equal(kind3_76541, TX(1954)) ? 0.5 : (0.55 + (0.45 * dry6_76545))))}; invoke(t180520, NM(2260), SITE(114394), t180521, uint32_t(6)); }); });
(void)({ const Value t180522 = self; ({ const Value t180523[] = {front7_76539, z_76530, v_76524, c2_76551, Value(dir_76527), Value(0.5)}; invoke(t180522, NM(2260), SITE(114395), t180523, uint32_t(6)); }); });
}
}
double less2_76549 = ((force2_76546 > 0.05) ? 0.25 : 1.0);
(void)({ const Value t180524 = self; ({ const Value t180525[] = {id_76531, kind3_76541, Value(rear2_76538), add(z_76530, Value((side8_76536 * 0.8))), v_76524, Value(ds_76537), Value(much2_76548), col_76542, Value(dir_76527), Value(less2_76549)}; invoke(t180524, NM(374), SITE(114396), t180525, uint32_t(10)); }); });
if (!two11_76535) {
(void)({ const Value t180526 = self; ({ const Value t180527[] = {(truthy(o_76522) ? get(o_76522, NM(80), SITE(114397)) : TX(250)), kind3_76541, front7_76539, add(z_76530, Value((side8_76536 * 0.8))), v_76524, Value((ds_76537 * 0.5)), Value(much2_76548), col_76542, Value(dir_76527), Value(less2_76549)}; invoke(t180526, NM(374), SITE(114398), t180527, uint32_t(10)); }); });
}
if (((!truthy(o_76522) && !two11_76535) && less(({ Value t180529; t180529 = ({ const Value t180530 = get(T6_76498, NM(92), SITE(114399)); if (t180530.none()) goto L180528; get(t180530, NM(143), SITE(114400)); }); L180528: t180529; }), Value(1.2), 1))) {
(void)({ const Value t180531 = self; ({ const Value t180532[] = {TX(3005), kind3_76541, Value(rear2_76538), Value((num(z_76530) - (side8_76536 * 0.8))), v_76524, Value(ds_76537), Value(({ double t180534 = (num(get(get(T6_76498, NM(92), SITE(114401)), NM(143), SITE(114402))) - 1.0); (t180534 * num(({ const Value t180533[] = {Value((17.0 / a2_76525)), Value(0.4), Value(1.0)}; call(G.clamp11_2547, undefined, t180533, uint32_t(3)); }))); })), col_76542, Value(dir_76527), Value(less2_76549)}; invoke(t180531, NM(374), SITE(114403), t180532, uint32_t(10)); }); });
}
}
} else {
if ((((((equal(made5_76534, TX(42)) && !truthy(off3_76503)) && equal(({ Value t180536; t180536 = ({ const Value t180537 = get(world_76509, NM(1903), SITE(114404)); if (t180537.none()) goto L180535; get(t180537, NM(93), SITE(114405)); }); L180535: t180536; }), Value(1.0))) && air_76514) && less(white2_76504, Value(0.3), 0)) && !less(wet7_76512, Value(0.3), 1))) {
{
double wide4_76552 = (two11_76535 ? 0.05 : (less(L5_76528, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76553 = ({ const Value t180538 = self; ({ const Value t180539[] = {K2_76497}; invoke(t180538, NM(551), SITE(114406), t180539, uint32_t(1)); }); }); double m3_76554 = ({ double t180542 = (1.0 - (0.6 * num(({ const Value t180540[] = {Value((num(wet7_76512) / 0.3))}; call(G.clamp11_2547, undefined, t180540, uint32_t(1)); })))); (t180542 * (truthy(o_76522) ? 1.0 : (1.0 + (0.5 * num(({ const Value t180541[] = {Value(((std::fabs(num(hard_76505)) - 3.0) / 6.0))}; call(G.clamp11_2547, undefined, t180541, uint32_t(1)); })))))); });
(void)({ const Value t180543 = self; ({ const Value t180544[] = {(truthy(o_76522) ? get(o_76522, NM(80), SITE(114407)) : TX(1087)), Value(rear2_76538), z_76530, v_76524, Value(ds_76537), Value(m3_76554), col_76553, Value(dir_76527), Value(wide4_76552)}; invoke(t180543, NM(3261), SITE(114408), t180544, uint32_t(9)); }); });
if (!two11_76535) {
(void)({ const Value t180545 = self; ({ const Value t180546[] = {add((truthy(o_76522) ? get(o_76522, NM(80), SITE(114409)) : TX(1087)), TX(250)), front7_76539, z_76530, v_76524, Value(ds_76537), Value((m3_76554 * 0.35)), col_76553, Value(dir_76527), Value(wide4_76552), Value(1.0)}; invoke(t180545, NM(3261), SITE(114410), t180546, uint32_t(10)); }); });
}
(void)({ const Value t180547 = self; ({ const Value t180548[] = {id_76531, TX(1956), Value(rear2_76538), z_76530, v_76524, Value(ds_76537), Value(0.35), ({ const Value t180549 = self; ({ const Value t180550[] = {K2_76497, s2_76526}; invoke(t180549, NM(1413), SITE(114411), t180550, uint32_t(2)); }); }), Value(dir_76527)}; invoke(t180547, NM(374), SITE(114412), t180548, uint32_t(9)); }); });
}
} else {
if ((((red_76533 && !truthy(off3_76503)) && less(white2_76504, Value(0.3), 0)) && !less(wet7_76512, Value(0.3), 1))) {
{
double wide4_76555 = (two11_76535 ? 0.05 : (less(L5_76528, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76556 = ({ const Value t180551 = self; ({ const Value t180552[] = {K2_76497, s2_76526}; invoke(t180551, NM(612), SITE(114413), t180552, uint32_t(2)); }); }); double m3_76557 = ({ double t180553 = (less(L5_76528, Value(7.0), 1) ? 0.62 : 0.42); (t180553 * (1.0 - (2.6 * num(wet7_76512)))); });
(void)({ const Value t180554 = self; ({ const Value t180555[] = {(truthy(o_76522) ? get(o_76522, NM(80), SITE(114414)) : TX(1087)), Value(rear2_76538), z_76530, v_76524, Value(ds_76537), Value(m3_76557), col_76556, Value(dir_76527), Value(wide4_76555)}; invoke(t180554, NM(3261), SITE(114415), t180555, uint32_t(9)); }); });
(void)({ const Value t180556 = self; ({ const Value t180557[] = {id_76531, TX(1956), Value(rear2_76538), z_76530, v_76524, Value(ds_76537), Value(0.3), col_76556, Value(dir_76527)}; invoke(t180556, NM(374), SITE(114416), t180557, uint32_t(9)); }); });
}
} else {
if ((equal(made5_76534, TX(42)) && !truthy(off3_76503))) {
{
Value Q6_76558 = ({ const Value t180559 = ({ Value t180558 = G.DIRT_311; element(t180558, get(land3_76511, NM(80), SITE(114417))); }); truthy(t180559) ? t180559 : made(SHAPE(1882), {Value(1.0)}); }); bool moon3_76559 = !air_76514; Value kind3_76560 = (moon3_76559 ? TX(452) : (less(white2_76504, Value(0.3), 1) ? TX(1953) : (less(wet7_76512, Value(0.3), 1) ? TX(1954) : TX(1956)))); Value col_76561 = ((moon3_76559 || equal(kind3_76560, TX(1953))) ? ({ const Value t180560 = self; ({ const Value t180561[] = {K2_76497, kind3_76560, s2_76526}; invoke(t180560, NM(193), SITE(114418), t180561, uint32_t(3)); }); }) : ({ const Value t180562 = self; ({ const Value t180563[] = {K2_76497, s2_76526}; invoke(t180562, NM(1413), SITE(114419), t180563, uint32_t(2)); }); }));
(void)({ const Value t180564 = self; ({ const Value t180565[] = {id_76531, kind3_76560, Value(rear2_76538), z_76530, v_76524, Value(ds_76537), Value(({ double t180570 = (equal(kind3_76560, TX(1956)) ? (truthy(({ Value t180567; t180567 = ({ const Value t180568 = get(world_76509, NM(1903), SITE(114421)); if (t180568.none()) goto L180566; get(t180568, NM(93), SITE(114422)); }); L180566: t180567; })) ? 1.0 : (0.3 * num(get(Q6_76558, NM(915), SITE(114420))))) : 0.24); (t180570 * (1.0 - (0.6 * num(({ const Value t180569[] = {wet7_76512}; call(G.clamp11_2547, undefined, t180569, uint32_t(1)); }))))); })), col_76561, Value(dir_76527)}; invoke(t180564, NM(374), SITE(114423), t180565, uint32_t(9)); }); });
}
} else {
if ((((equal(made5_76534, TX(613)) && !truthy(off3_76503)) && less(white2_76504, Value(0.3), 0)) && less(wet7_76512, Value(0.3), 0))) {
(void)({ const Value t180571 = self; ({ const Value t180572[] = {id_76531, TX(613), Value(rear2_76538), z_76530, v_76524, Value(ds_76537), Value((0.16 * (1.0 - (3.0 * num(wet7_76512))))), ({ const Value t180573 = self; ({ const Value t180574[] = {K2_76497}; invoke(t180573, NM(1113), SITE(114424), t180574, uint32_t(1)); }); }), Value(dir_76527)}; invoke(t180571, NM(374), SITE(114425), t180572, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_76522) && less(wet7_76512, Value(0.3), 1)) && less(out10_76529, Value(0.08), 0)) && air_76514) && less(get(here3_76510, NM(608), SITE(114426)), Value((-1.0)), 1)) && less(white2_76504, Value(0.3), 0))) {
(void)({ const Value t180575 = self; ({ const Value t180576[] = {TX(2290), TX(1217), Value(rear2_76538), z_76530, v_76524, Value(ds_76537), Value((0.75 * num(wet7_76512))), ({ const Value t180577 = K2_76497; ({ const Value t180578[] = {get(get(K2_76497, NM(207), SITE(114427)), NM(506), SITE(114428)), get(K2_76497, NM(1234), SITE(114429)), Value(0.3)}; invoke(t180577, NM(480), SITE(114430), t180578, uint32_t(3)); }); }), Value(dir_76527)}; invoke(t180575, NM(374), SITE(114431), t180576, uint32_t(9)); }); });
}
if ((truthy(o_76522) ? ((less(get(o_76522, NM(2153), SITE(114432)), Value(0.0), 1) && less(get(o_76522, NM(296), SITE(114433)), Value(9.0), 1)) && less(get(o_76522, NM(392), SITE(114434)), Value(0.5), 1)) : ((std::fabs(num(get(T6_76498, NM(3033), SITE(114435)))) > 7.5) || (std::fabs(num(hard_76505)) > 8.2)))) {
{
if (((((less(out10_76529, Value(0.08), 0) && !equal(made5_76534, TX(42))) && !equal(made5_76534, TX(613))) && less(wet7_76512, Value(0.3), 0)) && air_76514)) {
(void)({ const Value t180579 = self; ({ const Value t180580[] = {(truthy(o_76522) ? get(o_76522, NM(80), SITE(114436)) : TX(2582)), TX(1214), Value(rear2_76538), z_76530, v_76524, Value(ds_76537), Value(0.28), ({ const Value t180581 = K2_76497; ({ const Value t180582[] = {({ const Value t180583 = get(K2_76497, NM(207), SITE(114437)); ({ const Value t180584[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t180583, NM(193), SITE(114438), t180584, uint32_t(1)); }); }), get(get(K2_76497, NM(207), SITE(114439)), NM(506), SITE(114440)), Value(0.3)}; invoke(t180581, NM(480), SITE(114441), t180582, uint32_t(3)); }); }), Value(dir_76527)}; invoke(t180579, NM(374), SITE(114442), t180580, uint32_t(9)); }); });
}
}
}
if (less(lengthOf(get(self, NM(117), SITE(114443)), SITE(114444)), from4_76523, 1)) {
{
Value red2_76562 = ({ const Value t180588 = ({ const Value t180585[] = {land3_76511, ({ const Value t180586 = world_76509; ({ const Value t180587[] = {s2_76526}; invoke(t180586, NM(665), SITE(114445), t180587, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180585, uint32_t(2)); }); ({ const Value t180589[] = {Value(function(w12412, "", 2, {}, 2))}; invoke(t180588, NM(16), SITE(114446), t180589, uint32_t(1)); }); }); Value at19_76563 = (less(out10_76529, Value(0.08), 1) ? ({ const Value t180590[] = {world_76509, s2_76526, made(SHAPE(1881), {white2_76504, wet7_76512})}; call(G.verge2_7633, undefined, t180590, uint32_t(3)); }) : (equal(made5_76534, TX(613)) ? TX(613) : TX(2)));
{ Value i_76566 = from4_76523;
for (; ({ Value t180592 = i_76566; less(t180592, lengthOf(get(self, NM(117), SITE(114447)), SITE(114448)), 0); }); (i_76566 = Value((num(i_76566) + 1.0)))) {
{
Value p_76567 = ({ Value t180593 = get(self, NM(117), SITE(114449)); element(t180593, i_76566); });
(void)({ const Value t180595 = p_76567; Value t180594 = get(t180595, NM(1757), SITE(114450)); if (!truthy(t180594)) { t180594 = (truthy(({ const Value t180604 = ({ Value t180603 = G.RAW2_2553; element(t180603, get(p_76567, NM(83), SITE(114456))); }); !truthy(t180604) ? t180604 : Value(!equal(get(p_76567, NM(83), SITE(114457)), TX(1120))); })) ? ({ Value t180596 = G.RAW2_2553; element(t180596, get(p_76567, NM(83), SITE(114452))); }) : (truthy(({ const Value t180602 = ({ const Value t180597 = at19_76563; !truthy(t180597) ? t180597 : Value(!equal(at19_76563, TX(1956))); }); !truthy(t180602) ? t180602 : Value(!truthy(({ const bool t180601 = equal(at19_76563, TX(1120)); !t180601 ? Value(t180601) : ({ const bool t180600 = equal(get(land3_76511, NM(80), SITE(114453)), TX(487)); t180600 ? Value(t180600) : get(({ const Value t180598 = world_76509; ({ const Value t180599[] = {s2_76526}; invoke(t180598, NM(665), SITE(114454), t180599, uint32_t(1)); }); }), NM(719), SITE(114455)); }); }))); })) ? element(G.RAW2_2553, at19_76563) : red2_76562)); set(t180595, NM(1757), t180594, SITE(114451)); } t180594; });
}
} }
}
}
}
}
return undefined;
}
// function 80733
Value w12453(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76798 = ({ const Value t180924 = G.SE_2570; ({ const Value t180925[] = {Value(G.NOON_2600)}; invoke(t180924, NM(229), SITE(114663), t180925, uint32_t(1)); }); }); double j_76799 = (num(i_76798) * 3.0);
return listed({element(G.LUX_2576, (j_76799 + 1.0)), element(G.LUX_2576, (j_76799 + 2.0)), ({ Value t180926 = G.SUN_2575; element(t180926, ((num(i_76798) * 12.0) + 1.0)); }), ({ Value t180927 = G.SUN_2575; element(t180927, ((num(i_76798) * 12.0) + 2.0)); })});
}
// function 80757
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76806 = c[0]; 
Value o_76807 = Value(array());
{ double i_76808 = 1.0;
for (; ({ double t180937 = i_76808; less(Value(t180937), lengthOf(r4_76806, SITE(114666)), 0); }); (void)(i_76808 = (i_76808 + 3.0))) {
(void)({ const Value t180938 = o_76807; ({ const Value t180939[] = {element(r4_76806, i_76808), Value(({ Value t180941 = element(r4_76806, (i_76808 + 1.0)); (num(t180941) * std::cos(({ Value t180940 = element(r4_76806, (i_76808 + 2.0)); (num(t180940) * G.RAD7_2581); }))); })), Value(({ Value t180943 = element(r4_76806, (i_76808 + 1.0)); (num(t180943) * std::sin(({ Value t180942 = element(r4_76806, (i_76808 + 2.0)); (num(t180942) * G.RAD7_2581); }))); }))}; invoke(t180938, NM(2), SITE(114667), t180939, uint32_t(3)); }); });
} }
return o_76807;
}
// drop 81279
Value w12484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76884 = c[0]; Value e_76885 = c[1]; 
(void)({ const Value t181122 = get(self, NM(302), SITE(114782)); ({ const Value t181123[] = {k_76884}; invoke(t181122, NM(115), SITE(114783), t181123, uint32_t(1)); }); });
(void)({ const Value t181124 = self; const Value t181126 = get(t181124, NM(3264), SITE(114784)); const double t181127 = (num(t181126) - (({ Value t181128 = get(e_76885, NM(1013), SITE(114785)); (num(t181128) * num(get(e_76885, NM(552), SITE(114786)))); }) * 4.0)); set(t181124, NM(3264), Value(t181127), SITE(114787)); t181127; });
(void)({ Value t181131 = get(e_76885, NM(547), SITE(114790)); ({ const double t181130 = ({ const double t181129 = 0.0; set(get(e_76885, NM(547), SITE(114788)), NM(42), Value(t181129), SITE(114789)); t181129; }); set(t181131, NM(29), Value(t181130), SITE(114791)); t181130; }); });
return undefined;
}
// scree 87271
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77534 = c[0]; Value P15_77535 = c[1]; Value w_77536 = c[2]; Value h4_77537 = c[3]; Value s2_77538 = c[4]; Value t182433 = c[5]; if (t182433.undef()) t182433 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77539 = t182433; 
Value l_77540 = listed({listed({Value((((-num(w_77536)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77536)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77536))), Value((-8.0))})});
{ double e_77541 = 0.0;
for (; (e_77541 <= 16.0); (e_77541 = (e_77541 + 1.0))) {
{
double u_77542 = (e_77541 / 16.0);
(void)({ const Value t182435 = l_77540; ({ const Value t182436[] = {listed({Value(({ double t182437 = (-num(w_77536)); (t182437 + ((2.0 * num(w_77536)) * u_77542)); })), Value(({ double t182439 = (num(h4_77537) * Jpow(std::sin((M_PI * u_77542)), 0.7)); (t182439 * (0.7 + (0.5 * num(({ const Value t182438[] = {s2_77538, Value((70.0 + e_77541))}; call(G.hash_268, undefined, t182438, uint32_t(2)); }))))); }))})}; invoke(t182435, NM(2), SITE(115584), t182436, uint32_t(1)); }); });
}
} }
(void)({ const Value t182440 = l_77540; ({ const Value t182441[] = {listed({w_77536, Value((-8.0))}), listed({add(w_77536, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77536) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t182440, NM(2), SITE(115585), t182441, uint32_t(3)); }); });
(void)({ const Value t182442 = P15_77535; ({ const Value t182443[] = {l_77540, ({ const Value t182444 = K2_77534; ({ const Value t182445[] = {col_77539, Value(0.7)}; invoke(t182444, NM(512), SITE(115586), t182445, uint32_t(2)); }); }), Value(false)}; invoke(t182442, NM(487), SITE(115587), t182443, uint32_t(3)); }); });
return undefined;
}
// function 87964
Value w12628(const Call& c) { (void)c;   const double a2_77960 = num(c.fn->held_()[0]); const double W9_77961 = num(c.fn->held_()[1]); Box* e_77959 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_77962 = c[0]; 
return listed({listed({Value((a2_77960 + ((W9_77961 * num(add(q2_77962, Value(0.5)))) / 4.0))), Value(((num(e_77959->v) * 13.0) - 3.0))}), listed({Value((a2_77960 + ((W9_77961 * num(add(q2_77962, Value(0.5)))) / 4.0))), Value(((num(e_77959->v) * 13.0) + 9.0))})});
}
// hill2 88421
Value f12695(Value b_78241, Value base11_78231, Value V5_78225, Value z_78230, Value soft9_78228, Value low9_78226, Value more8_78227, double R6_78236) { Globals& G = *now_; 
return ({ Value t184461 = ({ const Value t184458[] = {Value((num(base11_78231) - 1.5)), add(V5_78225, Value(3.0)), ({ const Value t184459[] = {b_78241, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t184459, uint32_t(3)); })}; call(G.mix3_265, undefined, t184458, uint32_t(3)); }); add(t184461, Value(({ double t184460 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_78230) - Jmax(70.0, num(b_78241))) - 20.0))) / num(soft9_78228)))); (t184460 * num(add(low9_78226, Value((num(more8_78227) * R6_78236))))); }))); });
}
// planes 90888
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79303 = c[0]; Value i_79304 = c[1]; Value T6_79305 = c[2]; 
const Value t186714 = T6_79305; needObject(t186714); Value r4_79306 = get(t186714, NM(61), SITE(118158)); double n3_79307 = 6.0; Value white2_79308 = ({ const Value t186715 = T6_79305; ({ const Value t186716[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t186715, NM(484), SITE(118159), t186716, uint32_t(1)); }); });
(void)({ const double t186717 = 0.8; set(get(K2_79303, NM(186), SITE(118160)), NM(290), Value(t186717), SITE(118161)); t186717; });
{ double j_79309 = 0.0;
for (; (j_79309 < n3_79307); (j_79309 = (j_79309 + 1.0))) {
{
Value P15_79310 = ({ const Value t186719[] = {K2_79303, ({ Value t186723 = ({ Value t186721 = get(T6_79305, NM(481), SITE(118162)); add(t186721, Value(({ double t186720 = ((j_79309 - (n3_79307 / 2.0)) * 52.0); (t186720 * num(get(T6_79305, NM(302), SITE(118163)))); }))); }); add(t186723, Value((6.0 * num(({ const Value t186722[] = {Value(j_79309)}; call(r4_79306, undefined, t186722, uint32_t(1)); }))))); }), ({ Value t186725 = get(T6_79305, NM(8), SITE(118164)); add(t186725, Value(({ double t186724 = (double(i32(j_79309) & i32(1.0)) * 1.6); (t186724 * num(get(T6_79305, NM(302), SITE(118165)))); }))); }), Value(({ Value t186726 = get(T6_79305, NM(302), SITE(118166)); (num(t186726) * (truthy(double(i32(j_79309) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_79305, NM(49), SITE(118167))}; call(G.pen4_2849, undefined, t186719, uint32_t(5)); }); double big4_79311 = (less(({ const Value t186727[] = {Value((20.0 + j_79309))}; call(r4_79306, undefined, t186727, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t186728 = P15_79310; ({ const Value t186729[] = {listed({listed({f12928((-3.0), 0.0, big4_79311), f12928((-3.0), 2.2, big4_79311)}), listed({f12928(3.0, 0.0, big4_79311), f12928(3.0, 2.2, big4_79311)}), listed({f12928(14.0, 0.0, big4_79311), f12928(14.0, 2.2, big4_79311)})}), get(T6_79305, NM(49), SITE(118168)), Value(0.9)}; invoke(t186728, NM(210), SITE(118169), t186729, uint32_t(3)); }); });
(void)({ const Value t186730 = P15_79310; ({ const Value t186731[] = {listed({f12928((-19.0), 5.6, big4_79311), f12928((-24.0), 13.0, big4_79311), f12928((-20.4), 13.0, big4_79311), f12928((-14.0), 6.0, big4_79311)}), ({ const Value t186732 = T6_79305; ({ const Value t186733[] = {({ Value t186735 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t186735, double(i32((num(({ const Value t186734[] = {Value((30.0 + j_79309))}; call(r4_79306, undefined, t186734, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t186732, NM(484), SITE(118170), t186733, uint32_t(1)); }); })}; invoke(t186730, NM(487), SITE(118171), t186731, uint32_t(2)); }); });
(void)({ const Value t186736 = P15_79310; ({ const Value t186737[] = {listed({f12928((-21.0), 5.4, big4_79311), f12928((-15.0), 6.0, big4_79311), f12928(15.0, 6.0, big4_79311), f12928(18.4, 4.8, big4_79311), f12928(19.6, 3.6, big4_79311), f12928(17.0, 2.4, big4_79311), f12928((-9.0), 2.2, big4_79311)}), white2_79308}; invoke(t186736, NM(487), SITE(118172), t186737, uint32_t(2)); }); });
(void)({ const Value t186738 = P15_79310; ({ const Value t186739[] = {listed({f12928((-20.0), 5.2, big4_79311), f12928((-25.0), 6.2, big4_79311), f12928((-23.0), 6.4, big4_79311), f12928((-15.0), 5.4, big4_79311)}), white2_79308}; invoke(t186738, NM(487), SITE(118173), t186739, uint32_t(2)); }); });
(void)({ const Value t186740 = P15_79310; ({ const Value t186741[] = {listed({f12928(4.0, 3.0, big4_79311), f12928((-7.0), 2.4, big4_79311), f12928((-9.6), 2.5, big4_79311), f12928((-2.0), 3.2, big4_79311)}), ({ const Value t186742 = T6_79305; ({ const Value t186743[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t186742, NM(484), SITE(118174), t186743, uint32_t(1)); }); })}; invoke(t186740, NM(487), SITE(118175), t186741, uint32_t(2)); }); });
(void)({ const Value t186744 = P15_79310; ({ const Value t186745[] = {Value(((-1.4) * big4_79311)), Value((1.1 * big4_79311)), Value((3.4 * big4_79311)), Value((1.3 * big4_79311)), ({ const Value t186746 = T6_79305; ({ const Value t186747[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t186746, NM(484), SITE(118176), t186747, uint32_t(1)); }); })}; invoke(t186744, NM(488), SITE(118177), t186745, uint32_t(5)); }); });
if (less(get(T6_79305, NM(302), SITE(118178)), Value(0.8), 1)) {
{
(void)({ Value t186751 = get(K2_79303, NM(186), SITE(118180)); ({ const Value t186750 = ({ const Value t186748 = K2_79303; ({ const Value t186749[] = {G.BLACK9_2844, Value(0.34)}; invoke(t186748, NM(479), SITE(118179), t186749, uint32_t(2)); }); }); set(t186751, NM(27), t186750, SITE(118181)); t186750; }); });
{ double e_79315 = (-10.0);
for (; (e_79315 < 14.0); (void)(e_79315 = (e_79315 + 1.7))) {
(void)({ const Value t186753 = get(K2_79303, NM(186), SITE(118182)); ({ const Value t186754[] = {({ const Value t186755 = P15_79310; ({ const Value t186756[] = {Value((e_79315 * big4_79311))}; invoke(t186755, NM(481), SITE(118183), t186756, uint32_t(1)); }); }), ({ const Value t186757 = P15_79310; ({ const Value t186758[] = {Value((4.8 * big4_79311))}; invoke(t186757, NM(485), SITE(118184), t186758, uint32_t(1)); }); }), Value((0.8 * num(get(P15_79310, NM(302), SITE(118185))))), Value((0.7 * num(get(P15_79310, NM(302), SITE(118186)))))}; invoke(t186753, NM(46), SITE(118187), t186754, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// X 91224
Value f12962(double b_79527, Value a2_79515) { 
return add(a2_79515, Value(b_79527));
}
// function 91766
Value w13020(const Call& c) { (void)c;     Value a2_79831 = c[0]; 
return listed({listed({a2_79831, Value(0.0)}), listed({a2_79831, Value(2.7)})});
}
// cone3 91815
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79862 = c[0]; Value k_79863 = c[1]; Value X_79864 = c[2]; Value w_79865 = c[3]; 
double u_79866 = (num(X_79864) / num(w_79865)); double i_79867 = std::floor(u_79866);
double h4_79868 = 0.0;
{ double e_79869 = (i_79867 - 1.0);
for (; (e_79869 <= (i_79867 + 1.0)); (e_79869 = (e_79869 + 1.0))) {
{
double c2_79870 = ({ double t188529 = (e_79869 + 0.5); (t188529 + (0.5 * (num(({ const Value t188528[] = {sd_79862, k_79863, Value(e_79869)}; call(G.hash_268, undefined, t188528, uint32_t(3)); })) - 0.5))); }); double r4_79871 = (0.55 + (0.4 * num(({ const Value t188530[] = {sd_79862, add(k_79863, Value(1.0)), Value(e_79869)}; call(G.hash_268, undefined, t188530, uint32_t(3)); })))); double d_79872 = (std::fabs((u_79866 - c2_79870)) / r4_79871);
if ((d_79872 < 1.0)) {
(void)(h4_79868 = ({ double t188532 = h4_79868; Jmax(t188532, ((0.35 + (0.65 * num(({ const Value t188531[] = {sd_79862, add(k_79863, Value(2.0)), Value(e_79869)}; call(G.hash_268, undefined, t188531, uint32_t(3)); })))) * Jpow((1.0 - d_79872), 0.82))); }));
}
}
} }
return Value(h4_79868);
}
// reservoir 91859
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value X_79927 = c[0]; Value z_79928 = c[1]; Value base11_79929 = c[2]; Value k_79930 = c[3]; Value sd_79931 = c[4]; Value more8_79932 = restArgs(c, 5); 
Value h4_79933 = ({ Arr* t188579 = array(6); t188579->push(X_79927); t188579->push(z_79928); t188579->push(base11_79929); t188579->push(k_79930); t188579->push(sd_79931); spread(t188579, more8_79932); const Value t188579r = call(G.shore2_2914, undefined, t188579->a, uint32_t(t188579->n)); keep(t188579); t188579r; }); double up6_79934 = (num(h4_79933) - num(get(G.LEVEL5_2906, NM(1650), SITE(119373))));
if ((less(z_79928, Value(460.0), 0) || (up6_79934 < 4.0))) {
return h4_79933;
}
double w_79935 = ((num(z_79928) * 0.26) + 90.0); double a2_79936 = (1.0 - std::fabs(num(({ const Value t188580[] = {sd_79931, add(Value(1750.0), k_79930), Value((num(X_79927) / w_79935))}; call(G.noise_269, undefined, t188580, uint32_t(3)); })))); double b_79937 = (1.0 - std::fabs(num(({ const Value t188581[] = {sd_79931, add(Value(1755.0), k_79930), Value((num(X_79927) / (w_79935 * 0.34)))}; call(G.noise_269, undefined, t188581, uint32_t(3)); })))); double d_79938 = (1.0 - std::fabs(num(({ const Value t188582[] = {sd_79931, add(Value(1758.0), k_79930), Value((num(X_79927) / (w_79935 * 0.12)))}; call(G.noise_269, undefined, t188582, uint32_t(3)); }))));
return Value((num(h4_79933) - (Jmin((up6_79934 - 3.0), (w_79935 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79936, 2.2))) - (((0.26 * b_79937) * b_79937) * a2_79936)) - ((0.12 * d_79938) * b_79937)))));
}
// sail 93726
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80254 = c[0]; Value t_80255 = c[1]; Value v_80256 = c[2]; Value half6_80257 = c[3]; Value R6_80258 = c[4]; Value t189040 = c[5]; if (t189040.undef()) t189040 = Value(0.0); Value x_80259 = t189040; 
return (truthy(({ Value t189043; t189043 = ({ const Value t189044 = get(K2_80254, NM(268), SITE(119635)); if (t189044.none()) goto L189042; get(t189044, NM(1463), SITE(119636)); }); L189042: t189043; })) ? listed({x_80259, Value(0.0), Value(1.0)}) : ({ const Value t189041[] = {t_80255, v_80256, half6_80257, R6_80258}; call(G.lap_2996, undefined, t189041, uint32_t(4)); }));
}
// function 93892
Value w13176(const Call& c) { (void)c;   const double x_80414 = num(c.fn->held_()[0]); const double d_80413 = num(c.fn->held_()[1]);  const Value t189365 = listOf(c[0]); Value a2_80422 = element(t189365, 0.0); Value b_80423 = element(t189365, 1.0); 
return listed({Value((x_80414 + (num(a2_80422) * d_80413))), Value((num(b_80423) - 0.4))});
}
// function 94218
Value w13208(const Call& c) { (void)c;   Box* e_80639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_80642 = c[0]; 
return Value(({ Value t189962 = f13207(element(element(p_80642, 0.0), 0.0)); equal(t189962, e_80639->v); }));
}
// dairy 95179
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81199 = c[0]; Value i_81200 = c[1]; Value T6_81201 = c[2]; 
Value P15_81202 = ({ const Value t191639[] = {K2_81199, T6_81201, made(SHAPE(273), {Value((less(({ const Value t191640 = T6_81201; ({ const Value t191641[] = {Value(1.0)}; invoke(t191640, NM(61), SITE(121168), t191641, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191639, uint32_t(3)); });
{ double q2_81203 = 0.0;
for (; (q2_81203 < 2.0); (q2_81203 = (q2_81203 + 1.0))) {
{
double a2_81204 = ((-44.0) + (q2_81203 * 40.0));
(void)({ const Value t191643 = P15_81202; ({ const Value t191644[] = {Value(a2_81204), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t191643, NM(488), SITE(121169), t191644, uint32_t(5)); }); });
(void)({ const Value t191645 = P15_81202; ({ const Value t191646[] = {Value(a2_81204), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t191645, NM(488), SITE(121170), t191646, uint32_t(6)); }); });
(void)({ const Value t191647 = P15_81202; ({ const Value t191648[] = {({ const Value t191649 = global(NM(122), SITE(121171)); ({ const Value t191650[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13296, "", 2, {Value(a2_81204)}, 2))}; invoke(t191649, NM(123), SITE(121172), t191650, uint32_t(2)); }); }), get(P15_81202, NM(190), SITE(121173)), Value(1.2)}; invoke(t191647, NM(210), SITE(121174), t191648, uint32_t(3)); }); });
(void)({ const Value t191651 = P15_81202; ({ const Value t191652[] = {listed({listed({Value((a2_81204 - 1.0)), Value(4.2)}), listed({Value((a2_81204 + 2.0)), Value(6.4)}), listed({Value((a2_81204 + 32.0)), Value(6.4)}), listed({Value((a2_81204 + 35.0)), Value(4.2)})}), ({ const Value t191653 = P15_81202; ({ const Value t191654[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t191653, NM(491), SITE(121175), t191654, uint32_t(1)); }); })}; invoke(t191651, NM(487), SITE(121176), t191652, uint32_t(2)); }); });
if (less(get(get(K2_81199, NM(207), SITE(121177)), NM(65), SITE(121178)), Value(0.02), 1)) {
{ double e_81207 = 0.0;
for (; (e_81207 < 6.0); (e_81207 = (e_81207 + 1.0))) {
(void)({ const Value t191656 = P15_81202; ({ const Value t191657[] = {Value(((a2_81204 + 3.0) + (e_81207 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t191656, NM(133), SITE(121179), t191657, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t191658(listed({Value(34.0), Value(41.0)})); t191658.next();) { Value a2_81208 = t191658.now();
{
(void)({ const Value t191659 = P15_81202; ({ const Value t191660[] = {a2_81208, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t191659, NM(496), SITE(121180), t191660, uint32_t(5)); }); });
(void)({ const Value t191661 = P15_81202; ({ const Value t191662[] = {({ const Value t191663 = global(NM(122), SITE(121181)); ({ const Value t191664[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13297, "", 2, {a2_81208}, 2))}; invoke(t191663, NM(123), SITE(121182), t191664, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t191661, NM(487), SITE(121183), t191662, uint32_t(2)); }); });
}
}
(void)({ const Value t191665 = K2_81199; ({ const Value t191666[] = {({ Obj* t191667 = object(4); copyInto(t191667, i_81200); t191667->put(NM(103), Value((num(get(i_81200, NM(103), SITE(121184))) - 16.0))); t191667->put(NM(532), get(i_81200, NM(516), SITE(121185))); t191667->put(NM(61), get(T6_81201, NM(61), SITE(121186))); Value{t191667}; }), TX(11680), made(SHAPE(1516), {Value(10.0), Value(30.0), listed({listed({TX(12875), TX(12876)}), listed({TX(12876), TX(12875)})})})}; invoke(t191665, NM(1579), SITE(121187), t191666, uint32_t(3)); }); });
(void)({ const Value t191668 = P15_81202; ({ const Value t191669[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t191668, NM(210), SITE(121188), t191669, uint32_t(3)); }); });
return undefined;
}
// over32 97264
Value w13512(const Call& c) { (void)c;     Value first4_82479 = c[0]; 
return Value(function(w13513, "", 9, {first4_82479}, 2));
}
// species 97728
Value w13532(const Call& c) { (void)c;     Value r4_82531 = c[0]; 
return (less(r4_82531, Value(0.6), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82531, Value(0.82), 0) ? listed({TX(2569), Value(2.0), Value(4.6)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// sackOf 98336
Value w13620(const Call& c) { (void)c;     Value P15_82914 = c[0]; Value col_82915 = c[1]; Value up6_82916 = c[2]; 
return ({ const Value t195420 = P15_82914; ({ const Value t195421[] = {listed({listed({Value((-0.3)), up6_82916}), listed({Value((-0.34)), add(up6_82916, Value(0.16))}), listed({Value((-0.24)), add(up6_82916, Value(0.3))}), listed({Value(0.24), add(up6_82916, Value(0.3))}), listed({Value(0.34), add(up6_82916, Value(0.16))}), listed({Value(0.3), up6_82916})}), col_82915}; invoke(t195420, NM(487), SITE(123401), t195421, uint32_t(2)); }); });
}
// function 100209
Value w13825(const Call& c) { (void)c;   const Value i_84003 = c.fn->held_()[0];  Value t_84015 = c[0]; 
return Value(((equal(get(t_84015, NM(83), SITE(125534)), TX(486)) && ({ Value t198642 = get(i_84003, NM(103), SITE(125535)); less(t198642, get(t_84015, NM(103), SITE(125536)), 1); })) && ({ Value t198643 = get(i_84003, NM(103), SITE(125537)); less(t198643, get(t_84015, NM(101), SITE(125538)), 0); })));
}
// function 100236
Value w13838(const Call& c) { (void)c;   const Value K3_84043 = c.fn->held_()[0]; const Value X_84040 = c.fn->held_()[1]; const Value z_84041 = c.fn->held_()[2]; const Value o_84042 = c.fn->held_()[3];   
return ({ const Value t198685 = K3_84043; ({ const Value t198686[] = {X_84040, z_84041, o_84042}; invoke(t198685, NM(579), SITE(125571), t198686, uint32_t(3)); }); });
}
// K_ 100319
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84071 = c[0]; Value a2_84072 = c[1]; 
return ({ const Value t198748 = get(S44_84071, NM(1204), SITE(125597)); ({ const Value t198749[] = {G.BLACK11_3160, a2_84072}; invoke(t198748, NM(479), SITE(125598), t198749, uint32_t(2)); }); });
}
// function 100546
Value w13880(const Call& c) { (void)c;   const Value P15_84163 = c.fn->held_()[0]; const Value mat5_84164 = c.fn->held_()[1]; const Value S44_84162 = c.fn->held_()[2];   
{ double k_84166 = 0.0;
for (; (k_84166 < 2.0); (k_84166 = (k_84166 + 1.0))) {
{ double e_84167 = 0.0;
for (; (e_84167 < 9.0); (e_84167 = (e_84167 + 1.0))) {
{
double x_84168 = ({ double t199058 = ((-1.75) + (e_84167 * 0.43)); (t199058 + (k_84166 * 0.06)); }); double y_84169 = (0.08 + (k_84166 * 0.22));
(void)({ const Value t199059 = P15_84163; ({ const Value t199060[] = {listed({listed({Value((x_84168 - 0.15)), Value(y_84169)}), listed({Value((x_84168 - 0.15)), Value((y_84169 + 0.13))}), listed({Value(x_84168), Value((y_84169 + 0.1))}), listed({Value((x_84168 + 0.16)), Value((y_84169 + 0.05))}), listed({Value((x_84168 + 0.16)), Value(y_84169)})}), ({ const Value t199061[] = {({ Value t199064 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t199064, Jmod(double(i32(num(({ double t199063 = ({ double t199062 = (e_84167 * 2.0); (t199062 + k_84166); }); add(Value(t199063), get(S44_84162, NM(532), SITE(125785))); }))) & i32(31.0)), 5.0)); })}; call(mat5_84164, undefined, t199061, uint32_t(1)); }), Value(false)}; invoke(t199059, NM(487), SITE(125786), t199060, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// text 100955
Value w13931(const Call& c) { (void)c;   const Value m3_84303 = c.fn->held_()[0]; const Value K2_84300 = c.fn->held_()[1]; const Value c2_84306 = c.fn->held_()[2]; const Value X_84307 = c.fn->held_()[3]; const Value Y_84308 = c.fn->held_()[4]; const Value x_84301 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value t_84337 = c[0]; Value a2_84338 = c[1]; Value b_84339 = c[2]; Value h4_84340 = c[3]; Value col_84341 = c[4]; Value t199554 = c[5]; if (t199554.undef()) t199554 = TX(11); Value al_84342 = t199554; Value t199555 = c[6]; if (t199555.undef()) t199555 = Value(700.0); Value w_84343 = t199555; 
if (((num(h4_84340) * num(m3_84303)) < 3.4)) {
return undefined;
}
(void)({ const Value t199558 = ({ const Value t199556 = K2_84300; ({ const Value t199557[] = {Value((num(h4_84340) * num(m3_84303))), w_84343}; invoke(t199556, NM(514), SITE(126080), t199557, uint32_t(2)); }); }); set(c2_84306, NM(26), t199558, SITE(126081)); t199558; });
(void)({ const Value t199559 = al_84342; set(c2_84306, NM(31), t199559, SITE(126082)); t199559; });
(void)({ const Value t199560 = col_84341; set(c2_84306, NM(27), t199560, SITE(126083)); t199560; });
(void)({ const Value t199561 = c2_84306; ({ const Value t199562[] = {t_84337, f13924(a2_84338, x_84301, m3_84303, dir_84305), Value(f13925(b_84339, y_84302, m3_84303))}; invoke(t199561, NM(33), SITE(126084), t199562, uint32_t(3)); }); });
(void)({ const Value t199563 = TX(13); set(c2_84306, NM(31), t199563, SITE(126085)); t199563; });
return undefined;
}
// function 102725
Value w14061(const Call& c) { (void)c;   const Value h4_85255 = c.fn->held_()[0];  Value e_85258 = c[0]; 
return ({ const Value t201903[] = {({ const Value t201904 = h4_85255; ({ const Value t201905[] = {e_85258, add(e_85258, Value(2.0))}; invoke(t201904, NM(74), SITE(127443), t201905, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(127442)), undefined, t201903, uint32_t(2)); });
}
// hammocks 102786
Value w14066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85298 = c[0]; Value q2_85299 = c[1]; Value T6_85300 = c[2]; 
const Value t202030 = T6_85300; needObject(t202030); Value r4_85301 = get(t202030, NM(61), SITE(127530)); Value m3_85302 = get(t202030, NM(302), SITE(127531)); Value P15_85303 = ({ const Value t202031[] = {K2_85298, get(T6_85300, NM(7), SITE(127532)), get(T6_85300, NM(8), SITE(127533)), m3_85302, get(T6_85300, NM(190), SITE(127534))}; call(G.pen5_3198, undefined, t202031, uint32_t(5)); }); Value f3_85304 = get(T6_85300, NM(204), SITE(127535)); const Value t202032 = K2_85298; needObject(t202032); Value c2_85305 = get(t202032, NM(186), SITE(127536)); Value time_85306 = get(t202032, NM(507), SITE(127537));
(void)({ const Value t202033 = T6_85300; ({ const Value t202034[] = {get(T6_85300, NM(7), SITE(127538)), get(T6_85300, NM(8), SITE(127539)), Value(3.0)}; invoke(t202033, NM(239), SITE(127540), t202034, uint32_t(3)); }); });
(void)({ const double t202035 = 0.9; set(c2_85305, NM(290), Value(t202035), SITE(127541)); t202035; });
(void)({ const Value t202036 = P15_85303; ({ const Value t202037[] = {({ const Value t202038 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t202039[] = {Value(function(w14067, "", 1, {}, 2))}; invoke(t202038, NM(16), SITE(127542), t202039, uint32_t(1)); }); }), ({ const Value t202040[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_85304, undefined, t202040, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_85302))))}; invoke(t202036, NM(210), SITE(127543), t202037, uint32_t(3)); }); });
(void)({ const Value t202041 = P15_85303; ({ const Value t202042[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t202043[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_85304, undefined, t202043, uint32_t(1)); })}; invoke(t202041, NM(487), SITE(127544), t202042, uint32_t(2)); }); });
{ double j_85308 = 0.0;
for (; (j_85308 < 2.0); (j_85308 = (j_85308 + 1.0))) {
{
double a2_85309 = ((-3.0) + (j_85308 * 2.2)); double sw_85310 = (0.06 * std::sin(({ double t202045 = (num(time_85306) * 0.9); (t202045 + (j_85308 * 2.0)); }))); bool on14_85311 = less(({ const Value t202046[] = {Value((3.0 + j_85308))}; call(r4_85301, undefined, t202046, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t202047 = P15_85303; ({ const Value t202048[] = {listed({listed({Value(a2_85309), Value(1.6)}), listed({Value(((a2_85309 + 1.1) + sw_85310)), Value((on14_85311 ? 0.3 : 0.62)), Value((a2_85309 + 2.2)), Value(1.6)}), listed({Value(((a2_85309 + 1.1) + sw_85310)), Value((on14_85311 ? 0.06 : 0.4)), Value(a2_85309), Value(1.6)})}), ({ const Value t202049[] = {({ Value t202051 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t202051, Jmod(double(i32(num(({ Value t202050 = get(q2_85299, NM(532), SITE(127545)); add(t202050, Value(j_85308)); }))) & i32(255.0)), 3.0)); })}; call(f3_85304, undefined, t202049, uint32_t(1)); })}; invoke(t202047, NM(722), SITE(127546), t202048, uint32_t(2)); }); });
if (on14_85311) {
{
(void)({ const Value t202052 = P15_85303; ({ const Value t202053[] = {listed({listed({Value((a2_85309 + 0.5)), Value(1.12)}), listed({Value(((a2_85309 + 1.1) + sw_85310)), Value(0.62), Value((a2_85309 + 1.62)), Value(1.0)})}), null, ({ const Value t202054[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_85304, undefined, t202054, uint32_t(1)); })}; invoke(t202052, NM(722), SITE(127547), t202053, uint32_t(3)); }); });
(void)({ const Value t202055 = P15_85303; ({ const Value t202056[] = {Value((a2_85309 + 0.46)), Value(1.17), Value(0.13), ({ const Value t202057[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85304, undefined, t202057, uint32_t(1)); })}; invoke(t202055, NM(349), SITE(127548), t202056, uint32_t(4)); }); });
(void)({ const Value t202058 = P15_85303; ({ const Value t202059[] = {listed({listed({listed({Value((a2_85309 + 1.6)), Value(1.0)}), listed({Value((a2_85309 + 1.95)), Value(1.2)})})}), ({ const Value t202060[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85304, undefined, t202060, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_85302))))}; invoke(t202058, NM(210), SITE(127549), t202059, uint32_t(3)); }); });
if (less(m3_85302, Value(7.0), 1)) {
(void)({ const Value t202061[] = {K2_85298, ({ const Value t202062 = P15_85303; ({ const Value t202063[] = {Value((a2_85309 + 0.46))}; invoke(t202062, NM(481), SITE(127550), t202063, uint32_t(1)); }); }), ({ const Value t202064 = P15_85303; ({ const Value t202065[] = {Value(0.0)}; invoke(t202064, NM(485), SITE(127551), t202065, uint32_t(1)); }); }), m3_85302, Value(1.36), Value(0.2)}; call(G.cone4_3247, undefined, t202061, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t202066 = P15_85303; ({ const Value t202067[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t202068[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_85304, undefined, t202068, uint32_t(1)); })}; invoke(t202066, NM(488), SITE(127552), t202067, uint32_t(5)); }); });
(void)({ const Value t202069 = P15_85303; ({ const Value t202070[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t202071 = K2_85298; ({ const Value t202072[] = {({ const Value t202073 = K2_85298; ({ const Value t202074[] = {({ const Value t202075 = get(K2_85298, NM(207), SITE(127553)); ({ const Value t202076[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t202075, NM(193), SITE(127554), t202076, uint32_t(1)); }); }), G.WARM15_3189, Value((0.6 * num(get(get(K2_85298, NM(207), SITE(127555)), NM(65), SITE(127556)))))}; invoke(t202073, NM(480), SITE(127557), t202074, uint32_t(3)); }); })}; invoke(t202071, NM(479), SITE(127558), t202072, uint32_t(1)); }); })}; invoke(t202069, NM(488), SITE(127559), t202070, uint32_t(5)); }); });
(void)({ const Value t202077[] = {K2_85298, add(get(q2_85299, NM(103), SITE(127560)), Value(5.0)), get(q2_85299, NM(522), SITE(127561)), get(q2_85299, NM(532), SITE(127562))}; call(G.scoot_3265, undefined, t202077, uint32_t(4)); });
return undefined;
}
// B3 103571
Value w14118(const Call& c) { (void)c;     Value w_85727 = c[0]; Value d_85728 = c[1]; Value h4_85729 = c[2]; Value m3_85730 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_85727, d_85728, h4_85729}), m3_85730});
}
// coveredbridge 104463
Value w14152(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85946 = c[0]; Value i_85947 = c[1]; Value T6_85948 = c[2]; 
Value P15_85949 = ({ const Value t203825[] = {K2_85946, i_85947, ({ Obj* t203826 = object(2); copyInto(t203826, T6_85948); t203826->put(NM(302), Value((num(get(T6_85948, NM(302), SITE(128755))) * 0.82))); Value{t203826}; })}; call(G.PT_3280, undefined, t203825, uint32_t(3)); }); const Value t203827 = K2_85946; needObject(t203827); Value c2_85950 = get(t203827, NM(186), SITE(128756)); Value L5_85951 = get(t203827, NM(207), SITE(128757)); Value st6_85952 = ({ const Value t203828 = T6_85948; ({ const Value t203829[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t203828, NM(484), SITE(128758), t203829, uint32_t(1)); }); }); Value pink_85953 = ({ const Value t203830 = T6_85948; ({ const Value t203831[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t203830, NM(484), SITE(128759), t203831, uint32_t(1)); }); }); Value tile2_85954 = ({ const Value t203832 = T6_85948; ({ const Value t203833[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t203832, NM(484), SITE(128760), t203833, uint32_t(1)); }); }); Value wood5_85955 = ({ const Value t203834 = T6_85948; ({ const Value t203835[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t203834, NM(484), SITE(128761), t203835, uint32_t(1)); }); });
(void)({ const Value t203836 = P15_85949; ({ const Value t203837[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st6_85952}; invoke(t203836, NM(487), SITE(128762), t203837, uint32_t(2)); }); });
for (Walk t203838(listed({Value((-5.2)), Value(5.2)})); t203838.next();) { Value a2_85956 = t203838.now();
{
(void)({ const Value t203839 = P15_85949; ({ const Value t203840[] = {listed({listed({Value((num(a2_85956) - 3.6)), Value(0.0)}), listed({Value((num(a2_85956) - 3.6)), Value(2.3), a2_85956, Value(2.6)}), listed({add(a2_85956, Value(3.6)), Value(2.3), add(a2_85956, Value(3.6)), Value(0.0)})}), ({ const Value t203841 = K2_85946; ({ const Value t203842[] = {({ const Value t203843 = K2_85946; ({ const Value t203844[] = {G.BLACK13_3276, get(L5_85951, NM(104), SITE(128763)), Value(0.4)}; invoke(t203843, NM(480), SITE(128764), t203844, uint32_t(3)); }); }), Value(0.8)}; invoke(t203841, NM(479), SITE(128765), t203842, uint32_t(2)); }); })}; invoke(t203839, NM(722), SITE(128766), t203840, uint32_t(2)); }); });
(void)({ const Value t203845 = P15_85949; ({ const Value t203846[] = {Value((num(a2_85956) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st6_85952}; invoke(t203845, NM(488), SITE(128767), t203846, uint32_t(5)); }); });
(void)({ const Value t203847 = P15_85949; ({ const Value t203848[] = {Value((num(a2_85956) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st6_85952}; invoke(t203847, NM(488), SITE(128768), t203848, uint32_t(5)); }); });
if (less(get(T6_85948, NM(302), SITE(128769)), Value(3.0), 1)) {
(void)({ const Value t203849 = P15_85949; ({ const Value t203850[] = {({ const Value t203851 = global(NM(122), SITE(128770)); ({ const Value t203852[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14153, "", 2, {a2_85956}, 2))}; invoke(t203851, NM(123), SITE(128771), t203852, uint32_t(2)); }); }), ({ const Value t203853[] = {K2_85946, Value(0.2)}; call(G.shade7_3279, undefined, t203853, uint32_t(2)); }), Value(0.8)}; invoke(t203849, NM(210), SITE(128772), t203850, uint32_t(3)); }); });
}
}
}
(void)({ const Value t203854 = P15_85949; ({ const Value t203855[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_85953}; invoke(t203854, NM(488), SITE(128773), t203855, uint32_t(5)); }); });
{ double e_85959 = 0.0;
for (; (e_85959 < 7.0); (e_85959 = (e_85959 + 1.0))) {
{
double a2_85960 = ((-9.4) + (e_85959 * 2.9));
(void)({ const Value t203857 = P15_85949; ({ const Value t203858[] = {Value(a2_85960), Value(3.9), Value(1.5), Value(1.7), ({ const Value t203859[] = {K2_85946, Value((0.1 + (0.1 * e_85959))), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203859, uint32_t(3)); })}; invoke(t203857, NM(488), SITE(128774), t203858, uint32_t(5)); }); });
(void)({ const Value t203860 = P15_85949; ({ const Value t203861[] = {({ const Value t203862 = listed({Value(0.5), Value(1.0)}); ({ const Value t203863[] = {Value(function(w14154, "", 1, {Value(a2_85960)}, 2))}; invoke(t203862, NM(16), SITE(128775), t203863, uint32_t(1)); }); }), wood5_85955, Value(1.0)}; invoke(t203860, NM(210), SITE(128776), t203861, uint32_t(3)); }); });
}
} }
(void)({ const Value t203864 = P15_85949; ({ const Value t203865[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile2_85954}; invoke(t203864, NM(722), SITE(128777), t203865, uint32_t(2)); }); });
if (less(get(T6_85948, NM(302), SITE(128778)), Value(3.0), 1)) {
(void)({ const Value t203866 = P15_85949; ({ const Value t203867[] = {({ const Value t203868 = global(NM(122), SITE(128779)); ({ const Value t203869[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w14155, "", 2, {}, 2))}; invoke(t203868, NM(123), SITE(128780), t203869, uint32_t(2)); }); }), ({ const Value t203870[] = {K2_85946, Value(0.18)}; call(G.shade7_3279, undefined, t203870, uint32_t(2)); }), Value(0.6)}; invoke(t203866, NM(210), SITE(128781), t203867, uint32_t(3)); }); });
}
for (Walk t203871(listed({Value((-1.0)), Value(1.0)})); t203871.next();) { Value d_85964 = t203871.now();
(void)({ const Value t203872 = P15_85949; ({ const Value t203873[] = {listed({listed({Value((num(d_85964) * 10.6)), Value(8.2)}), listed({Value((num(d_85964) * 11.6)), Value(8.2), Value((num(d_85964) * 11.8)), Value(9.2)})}), null, wood5_85955}; invoke(t203872, NM(722), SITE(128782), t203873, uint32_t(3)); }); });
}
(void)({ const Value t203874 = P15_85949; ({ const Value t203875[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_85953}; invoke(t203874, NM(488), SITE(128783), t203875, uint32_t(5)); }); });
(void)({ const Value t203876 = P15_85949; ({ const Value t203877[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t203878 = T6_85948; ({ const Value t203879[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t203878, NM(484), SITE(128784), t203879, uint32_t(1)); }); })}; invoke(t203876, NM(488), SITE(128785), t203877, uint32_t(5)); }); });
(void)({ const Value t203880 = P15_85949; ({ const Value t203881[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t203882[] = {K2_85946, Value(0.05), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203882, uint32_t(3)); })}; invoke(t203880, NM(488), SITE(128786), t203881, uint32_t(5)); }); });
for (Walk t203883(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t203883.next();) { Value a2_85965 = t203883.now();
(void)({ const Value t203884[] = {K2_85946, P15_85949, a2_85965, Value(5.4), ({ Value t203885 = G.NEON3_3193; element(t203885, (less(a2_85965, Value(0.0), 0) ? TX(59) : TX(2182))); }), Value(0.34)}; call(G.silk_3296, undefined, t203884, uint32_t(6)); });
}
for (Walk t203886(listed({Value((-1.0)), Value(1.0)})); t203886.next();) { Value d_85966 = t203886.now();
(void)({ const Value t203887 = P15_85949; ({ const Value t203888[] = {listed({listed({Value((num(d_85966) * 13.0)), Value(1.4)}), listed({Value((num(d_85966) * 13.0)), Value(2.5)}), listed({Value((num(d_85966) * 24.0)), Value(2.2)}), listed({Value((num(d_85966) * 24.0)), Value(1.2)})}), st6_85952}; invoke(t203887, NM(487), SITE(128787), t203888, uint32_t(2)); }); });
}
if (less(get(T6_85948, NM(302), SITE(128788)), Value(3.0), 1)) {
(void)({ const Value t203889 = K2_85946; ({ const Value t203890[] = {add(get(i_85947, NM(103), SITE(128789)), Value(17.0)), Value((num(get(i_85947, NM(522), SITE(128790))) - 2.0)), ({ Obj* t203891 = object(3); copyInto(t203891, ({ const Value t203892 = K2_85946; ({ const Value t203893[] = {get(i_85947, NM(516), SITE(128791))}; invoke(t203892, NM(578), SITE(128792), t203893, uint32_t(1)); }); })); t203891->put(NM(370), Value((-1.0))); t203891->put(NM(84), TX(1079)); Value{t203891}; })}; invoke(t203889, NM(579), SITE(128793), t203890, uint32_t(3)); }); });
}
if (less(get(L5_85951, NM(65), SITE(128794)), Value(0.01), 1)) {
(void)({ const Value t203894[] = {K2_85946, ({ const Value t203895 = P15_85949; ({ const Value t203896[] = {Value(0.0)}; invoke(t203895, NM(481), SITE(128795), t203896, uint32_t(1)); }); }), ({ const Value t203897 = P15_85949; ({ const Value t203898[] = {Value(5.0)}; invoke(t203897, NM(485), SITE(128796), t203898, uint32_t(1)); }); }), Value((12.0 * num(get(T6_85948, NM(302), SITE(128797))))), G.WARM16_3275, Value((0.22 * num(get(L5_85951, NM(65), SITE(128798)))))}; call(G.glow3_3199, undefined, t203894, uint32_t(6)); });
}
(void)({ c2_85950; undefined; });
return undefined;
}
// u 105976
double f14266(double y_86805) { 
return (2.7 - (0.06 * y_86805));
}
// whales 106004
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86814 = c[0]; Value i_86815 = c[1]; Value T6_86816 = c[2]; 
const Value t206220 = K2_86814; needObject(t206220); Value c2_86817 = get(t206220, NM(186), SITE(130167)); Value L5_86818 = get(t206220, NM(207), SITE(130168)); const Value t206221 = T6_86816; needObject(t206221); Value r4_86819 = get(t206221, NM(61), SITE(130169));
{ double j_86820 = 0.0;
for (; (j_86820 < 2.0); (j_86820 = (j_86820 + 1.0))) {
{
double u_86821 = Jmod(num(({ Value t206225 = ({ double t206224 = (num(get(K2_86814, NM(507), SITE(130170))) / 17.0); add(Value(t206224), ({ const Value t206223[] = {Value(j_86820)}; call(r4_86819, undefined, t206223, uint32_t(1)); })); }); add(t206225, Value((j_86820 * 0.4))); })), 1.0); Value x_86822 = ({ const Value t206226 = K2_86814; ({ const Value t206227[] = {Value((num(({ Value t206228 = get(i_86815, NM(103), SITE(130171)); add(t206228, Value((j_86820 * 60.0))); })) - 30.0)), get(i_86815, NM(522), SITE(130172))}; invoke(t206226, NM(523), SITE(130173), t206227, uint32_t(2)); }); }); Value y_86823 = ({ const Value t206229 = K2_86814; ({ const Value t206230[] = {Value(0.0), get(i_86815, NM(522), SITE(130174))}; invoke(t206229, NM(524), SITE(130175), t206230, uint32_t(2)); }); }); Value m3_86824 = get(T6_86816, NM(302), SITE(130176)); double a2_86825 = std::sin((Jmin(1.0, (u_86821 * 1.6)) * M_PI));
if ((a2_86825 <= 0.02)) {
continue;
}
Value P15_86826 = ({ const Value t206231[] = {K2_86814, x_86822, y_86823, m3_86824, get(T6_86816, NM(49), SITE(130177)), Value((truthy(j_86820) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t206231, uint32_t(6)); }); Value q2_86827 = ({ const Value t206232 = T6_86816; ({ const Value t206233[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t206232, NM(484), SITE(130178), t206233, uint32_t(1)); }); });
(void)({ const Value t206234 = c2_86817; invoke(t206234, NM(35), SITE(130179), nullptr, uint32_t(0)); });
(void)({ const Value t206235 = c2_86817; invoke(t206235, NM(119), SITE(130180), nullptr, uint32_t(0)); });
(void)({ const Value t206236 = c2_86817; ({ const Value t206237[] = {Value((num(x_86822) - (14.0 * num(m3_86824)))), Value((num(y_86823) - (20.0 * num(m3_86824)))), Value((28.0 * num(m3_86824))), Value((20.0 * num(m3_86824)))}; invoke(t206236, NM(120), SITE(130181), t206237, uint32_t(4)); }); });
(void)({ const Value t206238 = c2_86817; invoke(t206238, NM(121), SITE(130182), nullptr, uint32_t(0)); });
if ((u_86821 < 0.36)) {
(void)({ const Value t206239 = P15_86826; ({ const Value t206240[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86825)), Value(0.0), Value((2.4 * a2_86825))}), listed({Value(5.0), Value((2.2 * a2_86825)), Value(7.0), Value((-0.4))})}), q2_86827}; invoke(t206239, NM(722), SITE(130183), t206240, uint32_t(2)); }); });
} else {
{
(void)({ const Value t206241 = P15_86826; ({ const Value t206242[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86825)), Value((-0.3)), Value((3.2 * a2_86825))}), listed({Value((-2.0)), Value((4.0 * a2_86825)), Value((-3.2)), Value((4.6 * a2_86825))}), listed({Value((-1.4)), Value((5.0 * a2_86825)), Value(0.0), Value((3.9 * a2_86825))}), listed({Value(1.4), Value((5.0 * a2_86825)), Value(3.2), Value((4.6 * a2_86825))}), listed({Value(2.0), Value((4.0 * a2_86825)), Value(0.3), Value((3.2 * a2_86825))}), listed({Value(0.5), Value((2.0 * a2_86825)), Value(0.7), Value((-0.4))})}), q2_86827}; invoke(t206241, NM(722), SITE(130184), t206242, uint32_t(2)); }); });
}
}
(void)({ const Value t206243 = c2_86817; invoke(t206243, NM(40), SITE(130185), nullptr, uint32_t(0)); });
if ((u_86821 < 0.3)) {
{ double e_86828 = 0.0;
for (; (e_86828 < 5.0); (e_86828 = (e_86828 + 1.0))) {
(void)({ Value t206247 = add(x_86822, Value((((e_86828 - 2.0) * 0.5) * num(m3_86824)))); double t206248 = (num(y_86823) - ((2.4 + (((5.4 * u_86821) / 0.3) * (0.6 + (0.1 * e_86828)))) * num(m3_86824))); double t206249 = ((0.7 + (3.0 * u_86821)) * num(m3_86824)); Value t206250 = ({ const Value t206245 = K2_86814; ({ const Value t206246[] = {get(L5_86818, NM(506), SITE(130186)), G.WHITE16_3309, Value(0.6)}; invoke(t206245, NM(480), SITE(130187), t206246, uint32_t(3)); }); }); f417(c2_86817, t206247, Value(t206248), t206249, t206250, Value((0.6 * (1.0 - (u_86821 / 0.3)))), Value(e_86828)); });
} }
}
(void)({ const Value t206251 = P15_86826; ({ const Value t206252[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t206253 = K2_86814; ({ const Value t206254[] = {G.WHITE16_3309, Value(((0.5 * num(get(L5_86818, NM(502), SITE(130188)))) + 0.1))}; invoke(t206253, NM(479), SITE(130189), t206254, uint32_t(2)); }); }), Value(1.0)}; invoke(t206251, NM(210), SITE(130190), t206252, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106140
Value w14282(const Call& c) { (void)c;     Value a2_86925 = c[0]; 
return listed({listed({a2_86925, Value(0.0)}), listed({a2_86925, Value(1.1)})});
}
// mesas 106893
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value X_87505 = c[0]; Value z_87506 = c[1]; Value base11_87507 = c[2]; Value k_87508 = c[3]; Value sd_87509 = c[4]; 
Value n3_87510 = ({ const Value t208252[] = {sd_87509, k_87508, X_87505, z_87506}; call(G.roll3_3357, undefined, t208252, uint32_t(4)); }); double off3_87511 = Jmax(0.0, (num(z_87506) - 45.0)); Value low9_87512 = add(add(base11_87507, Value(({ double t208254 = (num(({ const Value t208253[] = {Value(off3_87511), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208253, uint32_t(3)); })) * 1.8); (t208254 * (num(n3_87510) - 0.1)); }))), Value((Jmin(off3_87511, 5000.0) * 0.004)));
if (less(z_87506, Value(1200.0), 0)) {
return low9_87512;
}
Value q2_87513 = ({ Value t208257 = ({ const Value t208255[] = {sd_87509, add(k_87508, Value(300.0)), Value((num(X_87505) / ((num(z_87506) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t208255, uint32_t(3)); }); add(t208257, Value((0.1 * num(({ const Value t208256[] = {sd_87509, add(k_87508, Value(310.0)), Value((num(X_87505) / ((num(z_87506) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t208256, uint32_t(3)); }))))); }); double sheet10_87514 = (less(z_87506, Value(2600.0), 0) ? 120.0 : (less(z_87506, Value(5000.0), 0) ? 190.0 : (less(z_87506, Value(9000.0), 0) ? 330.0 : (less(z_87506, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87515 = ({ double t208260 = (0.6 * num(({ const Value t208258[] = {q2_87513, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t208258, uint32_t(3)); }))); (t208260 + (0.4 * num(({ const Value t208259[] = {q2_87513, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t208259, uint32_t(3)); })))); }); Value butte_87516 = ({ const Value t208261[] = {sd_87509, add(k_87508, Value(330.0)), Value((num(X_87505) / ((num(z_87506) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t208261, uint32_t(3)); }); double b2_87517 = ({ double t208264 = (0.52 * num(({ const Value t208262[] = {butte_87516, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t208262, uint32_t(3)); }))); (t208264 + (0.3 * num(({ const Value t208263[] = {butte_87516, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t208263, uint32_t(3)); })))); });
return ({ Value t208265 = add(low9_87512, Value((sheet10_87514 * Jmax(step5_87515, (b2_87517 * 0.8))))); add(t208265, Value(((step5_87515 > 0.98) ? (3.0 * num(n3_87510)) : 0.0))); });
}
// species 109313
Value w14541(const Call& c) { (void)c;     Value r4_87990 = c[0]; 
return (less(r4_87990, Value(0.6), 0) ? listed({TX(13317), Value(14.0), Value(28.0)}) : (less(r4_87990, Value(0.8), 0) ? listed({TX(13318), Value(10.0), Value(18.0)}) : listed({TX(13319), Value(6.0), Value(12.0)})));
}
// float 109560
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88026 = c[0]; Value i_88027 = c[1]; Value T6_88028 = c[2]; Value t209305 = c[3]; if (t209305.undef()) t209305 = get(i_88027, NM(522), SITE(131960)); Value z_88029 = t209305; Value t209306 = c[4]; if (t209306.undef()) t209306 = get(T6_88028, NM(481), SITE(131961)); Value x_88030 = t209306; 
(void)({ const double t209307 = 0.9; set(get(K2_88026, NM(186), SITE(131962)), NM(290), Value(t209307), SITE(131963)); t209307; });
return ({ const Value t209308[] = {K2_88026, x_88030, ({ const Value t209309 = K2_88026; ({ const Value t209310[] = {Value(0.0), z_88029}; invoke(t209309, NM(524), SITE(131964), t209310, uint32_t(2)); }); }), Value(({ Value t209311 = get(K2_88026, NM(116), SITE(131965)); (num(t209311) / num(add(z_88029, get(K2_88026, NM(517), SITE(131966))))); })), get(T6_88028, NM(49), SITE(131967))}; call(G.pen5_3198, undefined, t209308, uint32_t(5)); });
}
// gatorpark 110573
Value w14635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88541 = c[0]; Value i_88542 = c[1]; Value T6_88543 = c[2]; 
Value P15_88544 = ({ const Value t210741[] = {K2_88541, i_88542, T6_88543}; call(G.begin_3445, undefined, t210741, uint32_t(3)); }); Value mat5_88545 = ({ const Value t210742[] = {K2_88541}; call(G.near6_3195, undefined, t210742, uint32_t(1)); }); Value g_88546 = ({ const Value t210743[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88545, undefined, t210743, uint32_t(1)); }); Value dk_88547 = ({ const Value t210744[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_88545, undefined, t210744, uint32_t(1)); }); const Value t210745 = K2_88541; needObject(t210745); Value L5_88548 = get(t210745, NM(207), SITE(132761));
(void)({ const Value t210746 = P15_88544; ({ const Value t210747[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t210748[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_88545, undefined, t210748, uint32_t(1)); })}; invoke(t210746, NM(488), SITE(132762), t210747, uint32_t(5)); }); });
(void)({ const Value t210749 = P15_88544; ({ const Value t210750[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t210751[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88545, undefined, t210751, uint32_t(1)); })}; invoke(t210749, NM(487), SITE(132763), t210750, uint32_t(2)); }); });
(void)({ const Value t210752 = P15_88544; ({ const Value t210753[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t210754[] = {K2_88541, Value(0.3)}; call(G.pane7_3197, undefined, t210754, uint32_t(2)); })}; invoke(t210752, NM(488), SITE(132764), t210753, uint32_t(5)); }); });
(void)({ const Value t210755 = P15_88544; ({ const Value t210756[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t210757[] = {K2_88541, Value(0.5)}; call(G.pane7_3197, undefined, t210757, uint32_t(2)); })}; invoke(t210755, NM(488), SITE(132765), t210756, uint32_t(5)); }); });
(void)({ const Value t210758 = P15_88544; ({ const Value t210759[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t210760 = K2_88541; ({ const Value t210761[] = {({ const Value t210762 = K2_88541; ({ const Value t210763[] = {({ const Value t210764 = L5_88548; ({ const Value t210765[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t210764, NM(193), SITE(132766), t210765, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L5_88548, NM(65), SITE(132767)))))}; invoke(t210762, NM(480), SITE(132768), t210763, uint32_t(3)); }); })}; invoke(t210760, NM(479), SITE(132769), t210761, uint32_t(1)); }); })}; invoke(t210758, NM(488), SITE(132770), t210759, uint32_t(5)); }); });
(void)({ const Value t210766 = P15_88544; ({ const Value t210767[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_88546}; invoke(t210766, NM(722), SITE(132771), t210767, uint32_t(2)); }); });
{ double e_88549 = 0.0;
for (; (e_88549 < 9.0); (e_88549 = (e_88549 + 1.0))) {
{
double x_88550 = ((-5.7) + (e_88549 * 1.28));
(void)({ const Value t210769 = P15_88544; ({ const Value t210770[] = {listed({listed({Value(x_88550), Value((4.5 - ((0.28 * std::fabs((e_88549 - 4.0))) * 0.5)))}), listed({Value((x_88550 + 0.5)), Value(3.2)}), listed({Value((x_88550 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_88549 - 3.4))) * 0.5)))})}), ({ const Value t210771[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_88545, undefined, t210771, uint32_t(1)); })}; invoke(t210769, NM(487), SITE(132772), t210770, uint32_t(2)); }); });
}
} }
for (Walk t210772(listed({Value((-1.9)), Value(4.2)})); t210772.next();) { Value x_88551 = t210772.now();
{
(void)({ const Value t210773 = P15_88544; ({ const Value t210774[] = {x_88551, Value(7.8), Value(0.9), ({ const Value t210775[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_88545, undefined, t210775, uint32_t(1)); })}; invoke(t210773, NM(349), SITE(132773), t210774, uint32_t(4)); }); });
(void)({ const Value t210776 = P15_88544; ({ const Value t210777[] = {listed({listed({Value((num(x_88551) - 0.16)), Value(7.1)}), listed({x_88551, Value(8.5)}), listed({add(x_88551, Value(0.16)), Value(7.1)})}), ({ const Value t210778 = K2_88541; ({ const Value t210779[] = {G.BLACK15_3436}; invoke(t210778, NM(479), SITE(132774), t210779, uint32_t(1)); }); }), Value(false)}; invoke(t210776, NM(487), SITE(132775), t210777, uint32_t(3)); }); });
if (less(get(L5_88548, NM(65), SITE(132776)), Value(0.05), 1)) {
(void)({ const Value t210780[] = {K2_88541, ({ const Value t210781 = P15_88544; ({ const Value t210782[] = {x_88551}; invoke(t210781, NM(481), SITE(132777), t210782, uint32_t(1)); }); }), ({ const Value t210783 = P15_88544; ({ const Value t210784[] = {Value(7.8)}; invoke(t210783, NM(485), SITE(132778), t210784, uint32_t(1)); }); }), Value((2.2 * num(get(P15_88544, NM(302), SITE(132779))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L5_88548, NM(65), SITE(132780)))))}; call(G.glow3_3199, undefined, t210780, uint32_t(6)); });
}
}
}
(void)({ const Value t210785 = P15_88544; ({ const Value t210786[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_88547, Value(2.0)}; invoke(t210785, NM(210), SITE(132781), t210786, uint32_t(3)); }); });
(void)({ const Value t210787 = P15_88544; ({ const Value t210788[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t210789[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_88545, undefined, t210789, uint32_t(1)); })}; invoke(t210787, NM(488), SITE(132782), t210788, uint32_t(5)); }); });
(void)({ const Value t210790 = P15_88544; ({ const Value t210791[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_88546, Value(2.0)}; invoke(t210790, NM(210), SITE(132783), t210791, uint32_t(3)); }); });
(void)({ const Value t210792 = P15_88544; ({ const Value t210793[] = {TX(13360), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t210794 = K2_88541; ({ const Value t210795[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t210794, NM(479), SITE(132784), t210795, uint32_t(1)); }); })}; invoke(t210792, NM(39), SITE(132785), t210793, uint32_t(5)); }); });
(void)({ const Value t210796 = P15_88544; ({ const Value t210797[] = {TX(13361), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t210798 = K2_88541; ({ const Value t210799[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t210798, NM(479), SITE(132786), t210799, uint32_t(1)); }); })}; invoke(t210796, NM(39), SITE(132787), t210797, uint32_t(5)); }); });
(void)({ const Value t210800[] = {K2_88541, P15_88544, ({ const Value t210801 = global(NM(122), SITE(132788)); ({ const Value t210802[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14636, "", 2, {}, 2))}; invoke(t210801, NM(123), SITE(132789), t210802, uint32_t(2)); }); }), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210800, uint32_t(4)); });
(void)({ const Value t210803[] = {K2_88541, i_88542, Value((num(get(i_88542, NM(522), SITE(132790))) - 4.0)), listed({listed({Value(12.0), TX(11707), TX(11993), Value(1.0)}), listed({Value(24.0), TX(139), ({ Value t210804 = G.COATS5_3450; element(t210804, Jmod(num(get(i_88542, NM(516), SITE(132791))), 8.0)); }), Value(1.0)})})}; call(G.cars4_3448, undefined, t210803, uint32_t(4)); });
return undefined;
}
// person2 112287
Value w14775(const Call& c) { (void)c;     Value K2_89460 = c[0]; Value X_89461 = c[1]; Value seed2_89462 = c[2]; Value t213402 = c[3]; if (t213402.undef()) t213402 = Value(object()); Value o_89463 = t213402; 
return ({ const Value t213403 = K2_89460; ({ const Value t213404[] = {X_89461, Value(59.4), ({ Obj* t213405 = object(2); copyInto(t213405, ({ const Value t213406 = K2_89460; ({ const Value t213407[] = {seed2_89462}; invoke(t213406, NM(578), SITE(134455), t213407, uint32_t(1)); }); })); copyInto(t213405, o_89463); Value{t213405}; })}; invoke(t213403, NM(579), SITE(134456), t213404, uint32_t(3)); }); });
}
// gantries 112651
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89535 = c[0]; Value i_89536 = c[1]; Value T6_89537 = c[2]; 
Value P15_89538 = ({ const Value t213595[] = {K2_89535, i_89536, T6_89537}; call(G.float_3447, undefined, t213595, uint32_t(3)); }); const Value t213596 = T6_89537; needObject(t213596); Value r4_89539 = get(t213596, NM(61), SITE(134552)); Value mat5_89540 = get(t213596, NM(484), SITE(134553)); Value m3_89541 = get(t213596, NM(302), SITE(134554)); Value steel_89542 = ({ const Value t213597[] = {({ Value t213598 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t213598, Jmod(num(get(i_89536, NM(516), SITE(134555))), 3.0)); })}; call(mat5_89540, undefined, t213597, uint32_t(1)); });
(void)({ const Value t213599 = P15_89538; ({ const Value t213600[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t213601[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_89540, undefined, t213601, uint32_t(1)); })}; invoke(t213599, NM(488), SITE(134556), t213600, uint32_t(5)); }); });
{ double e_89544 = 0.0;
for (; (e_89544 < 46.0); (e_89544 = (e_89544 + 1.0))) {
{
double h4_89545 = (1.0 + double(i32((num(({ const Value t213603[] = {Value(e_89544)}; call(r4_89539, undefined, t213603, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89546 = 0.0;
for (; (y_89546 < h4_89545); (y_89546 = (y_89546 + 1.0))) {
(void)({ const Value t213605 = P15_89538; ({ const Value t213606[] = {Value(((-186.0) + (e_89544 * 8.0))), Value((3.5 + (y_89546 * 2.7))), Value(7.4), Value(2.6), ({ const Value t213607[] = {({ Value t213610 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t213610, Jmod(num(({ double t213609 = ({ double t213608 = (e_89544 * 3.0); (t213608 + y_89546); }); add(Value(t213609), get(i_89536, NM(516), SITE(134557))); })), 5.0)); })}; call(mat5_89540, undefined, t213607, uint32_t(1)); }), Value(less(m3_89541, Value(1.2), 1))}; invoke(t213605, NM(488), SITE(134558), t213606, uint32_t(6)); }); });
} }
}
} }
Value S44_89543 = ({ const Value t213611[] = {K2_89535, ({ const Value t213612 = K2_89535; ({ const Value t213613[] = {Value((num(get(i_89536, NM(103), SITE(134559))) - 20.0)), Value((num(get(i_89536, NM(522), SITE(134560))) - 30.0))}; invoke(t213612, NM(523), SITE(134561), t213613, uint32_t(2)); }); }), ({ const Value t213614 = K2_89535; ({ const Value t213615[] = {Value(0.0), Value((num(get(i_89536, NM(522), SITE(134562))) - 30.0))}; invoke(t213614, NM(524), SITE(134563), t213615, uint32_t(2)); }); }), Value(({ Value t213617 = get(K2_89535, NM(116), SITE(134564)); (num(t213617) / num(({ double t213616 = (num(get(i_89536, NM(522), SITE(134565))) - 30.0); add(Value(t213616), get(K2_89535, NM(517), SITE(134566))); }))); })), get(P15_89538, NM(190), SITE(134567))}; call(G.pen5_3198, undefined, t213611, uint32_t(5)); });
(void)({ const Value t213618 = S44_89543; ({ const Value t213619[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t213620[] = {({ const Value t213622 = ({ Value t213621 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t213621, double(i32(Jmod(num(get(i_89536, NM(516), SITE(134568))), 3.0)) ^ i32(1.0))); }); truthy(t213622) ? t213622 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_89540, undefined, t213620, uint32_t(1)); })}; invoke(t213618, NM(722), SITE(134569), t213619, uint32_t(2)); }); });
(void)({ const Value t213623 = S44_89543; ({ const Value t213624[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t213625[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_89540, undefined, t213625, uint32_t(1)); })}; invoke(t213623, NM(488), SITE(134570), t213624, uint32_t(5)); }); });
(void)({ const Value t213626[] = {K2_89535, S44_89543, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_89536, NM(516), SITE(134571)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3517, undefined, t213626, uint32_t(12)); });
(void)({ const Value t213627 = S44_89543; ({ const Value t213628[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t213629[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_89540, undefined, t213629, uint32_t(1)); })}; invoke(t213627, NM(488), SITE(134572), t213628, uint32_t(5)); }); });
{ double e_89547 = 0.0;
for (; (e_89547 < 14.0); (e_89547 = (e_89547 + 1.0))) {
{
double h4_89548 = (2.0 + double(i32((num(({ const Value t213631[] = {Value((60.0 + e_89547))}; call(r4_89539, undefined, t213631, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89549 = 0.0;
for (; (y_89549 < h4_89548); (y_89549 = (y_89549 + 1.0))) {
(void)({ const Value t213633 = S44_89543; ({ const Value t213634[] = {Value(((-80.0) + (e_89547 * 13.0))), Value((12.0 + (y_89549 * 2.7))), Value(12.4), Value(2.6), ({ const Value t213635[] = {({ Value t213638 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t213638, Jmod(num(({ double t213637 = ({ double t213636 = (e_89547 * 2.0); (t213636 + (y_89549 * 3.0)); }); add(Value(t213637), get(i_89536, NM(516), SITE(134573))); })), 5.0)); })}; call(mat5_89540, undefined, t213635, uint32_t(1)); }), Value(less(m3_89541, Value(1.2), 1))}; invoke(t213633, NM(488), SITE(134574), t213634, uint32_t(6)); }); });
} }
}
} }
for (Walk t213639(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t213639.next();) { Value a2_89550 = t213639.now();
{
bool up6_89551 = less(({ const Value t213640[] = {add(a2_89550, Value(200.0))}; call(r4_89539, undefined, t213640, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t213641 = P15_89538; ({ const Value t213642[] = {listed({listed({listed({Value((num(a2_89550) - 8.0)), Value(3.0)}), listed({Value((num(a2_89550) - 8.0)), Value(40.0)})}), listed({listed({add(a2_89550, Value(14.0)), Value(3.0)}), listed({add(a2_89550, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_89550) - 8.0)), Value(22.0)}), listed({add(a2_89550, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_89550) - 8.0)), Value(40.0)}), listed({add(a2_89550, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_89550, Value(14.0)), Value(40.0)}), listed({add(a2_89550, Value(14.0)), Value(62.0)})})}), steel_89542, Value(Jmax(1.4, (1.7 * num(m3_89541))))}; invoke(t213641, NM(210), SITE(134575), t213642, uint32_t(3)); }); });
(void)({ const Value t213643 = P15_89538; ({ const Value t213644[] = {(up6_89551 ? listed({listed({listed({Value((num(a2_89550) - 22.0)), Value(40.0)}), listed({add(a2_89550, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_89550, Value(14.0)), Value(40.0)}), listed({add(a2_89550, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_89550, Value(14.0)), Value(62.0)}), listed({add(a2_89550, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_89550) - 22.0)), Value(40.0)}), listed({add(a2_89550, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_89550, Value(14.0)), Value(62.0)}), listed({add(a2_89550, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_89550, Value(14.0)), Value(62.0)}), listed({Value((num(a2_89550) - 20.0)), Value(40.0)})})})), steel_89542, Value(Jmax(1.3, (1.5 * num(m3_89541))))}; invoke(t213643, NM(210), SITE(134576), t213644, uint32_t(3)); }); });
if (less(get(get(K2_89535, NM(207), SITE(134577)), NM(65), SITE(134578)), Value(0.01), 1)) {
(void)({ const Value t213645[] = {K2_89535, P15_89538, listed({listed({add(a2_89550, Value(14.0)), Value(62.0)}), listed({add(a2_89550, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_3258, undefined, t213645, uint32_t(4)); });
}
}
}
(void)({ const Value t213646[] = {K2_89535, P15_89538, ({ const Value t213647 = global(NM(122), SITE(134579)); ({ const Value t213648[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14785, "", 2, {}, 2))}; invoke(t213647, NM(123), SITE(134580), t213648, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t213646, uint32_t(6)); });
return undefined;
}
// function 112710
Value w14788(const Call& c) { (void)c;   const double W9_89573 = num(c.fn->held_()[0]);  Value __89578 = c[0]; Value e_89579 = c[1]; 
double x_89580 = (((-W9_89573) + 8.0) + ((num(e_89579) * ((W9_89573 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89580), Value(2.0)}), listed({Value((x_89580 * 1.02)), Value((26.0 - (Jpow((x_89580 / W9_89573), 2.0) * 7.0)))})});
}
// barnrow 113055
Value w14818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89789 = c[0]; Value i_89790 = c[1]; Value T6_89791 = c[2]; 
Value P15_89792 = ({ const Value t214500[] = {K2_89789, T6_89791}; call(G.P04_3508, undefined, t214500, uint32_t(2)); }); const Value t214501 = T6_89791; needObject(t214501); Value mat5_89793 = get(t214501, NM(484), SITE(135026)); Value r4_89794 = get(t214501, NM(61), SITE(135027)); double k_89795 = Jmod(num(get(i_89790, NM(516), SITE(135028))), 3.0); Value wall6_89796 = ({ const Value t214502[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_89795)}; call(mat5_89793, undefined, t214502, uint32_t(1)); }); Value roof6_89797 = ({ const Value t214503[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_89795)}; call(mat5_89793, undefined, t214503, uint32_t(1)); }); Value trim2_89798 = ({ const Value t214504[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_89795)}; call(mat5_89793, undefined, t214504, uint32_t(1)); });
(void)({ const Value t214505 = P15_89792; ({ const Value t214506[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall6_89796}; invoke(t214505, NM(488), SITE(135029), t214506, uint32_t(5)); }); });
(void)({ const Value t214507 = P15_89792; ({ const Value t214508[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof6_89797}; invoke(t214507, NM(487), SITE(135030), t214508, uint32_t(2)); }); });
for (Walk t214509(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t214509.next();) { Value x_89800 = t214509.now();
{
(void)({ const Value t214510 = P15_89792; ({ const Value t214511[] = {Value((num(x_89800) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall6_89796}; invoke(t214510, NM(488), SITE(135031), t214511, uint32_t(5)); }); });
(void)({ const Value t214512 = P15_89792; ({ const Value t214513[] = {listed({listed({listed({Value((num(x_89800) - 1.1)), Value(8.0)}), listed({add(x_89800, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_89800) - 1.1)), Value(8.6)}), listed({add(x_89800, Value(1.1)), Value(8.6)})})}), trim2_89798, Value(1.0)}; invoke(t214512, NM(210), SITE(135032), t214513, uint32_t(3)); }); });
(void)({ const Value t214514 = P15_89792; ({ const Value t214515[] = {listed({listed({Value((num(x_89800) - 2.1)), Value(9.4)}), listed({x_89800, Value(11.3)}), listed({add(x_89800, Value(2.1)), Value(9.4)})}), roof6_89797}; invoke(t214514, NM(487), SITE(135033), t214515, uint32_t(2)); }); });
}
}
(void)({ const Value t214516 = P15_89792; ({ const Value t214517[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t214518[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_89793, undefined, t214518, uint32_t(1)); }), Value(1.2)}; invoke(t214516, NM(210), SITE(135034), t214517, uint32_t(3)); }); });
(void)({ const Value t214519 = P15_89792; ({ const Value t214520[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t214521 = K2_89789; ({ const Value t214522[] = {({ const Value t214523 = K2_89789; ({ const Value t214524[] = {({ const Value t214525 = get(K2_89789, NM(207), SITE(135035)); ({ const Value t214526[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t214525, NM(193), SITE(135036), t214526, uint32_t(1)); }); }), G.WARM19_3501, Value((0.5 * num(get(get(K2_89789, NM(207), SITE(135037)), NM(65), SITE(135038)))))}; invoke(t214523, NM(480), SITE(135039), t214524, uint32_t(3)); }); })}; invoke(t214521, NM(479), SITE(135040), t214522, uint32_t(1)); }); })}; invoke(t214519, NM(488), SITE(135041), t214520, uint32_t(5)); }); });
{ double e_89801 = 0.0;
for (; (e_89801 < 14.0); (e_89801 = (e_89801 + 1.0))) {
{
double x_89802 = ({ double t214528 = ((-30.6) + (e_89801 * 4.5)); (t214528 + ((e_89801 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_89802 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t214529 = P15_89792; ({ const Value t214530[] = {Value((x_89802 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim2_89798}; invoke(t214529, NM(488), SITE(135042), t214530, uint32_t(5)); }); });
(void)({ const Value t214531 = P15_89792; ({ const Value t214532[] = {Value((x_89802 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t214533[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_89793, undefined, t214533, uint32_t(1)); })}; invoke(t214531, NM(488), SITE(135043), t214532, uint32_t(5)); }); });
if (((less(({ const Value t214534[] = {Value(e_89801)}; call(r4_89794, undefined, t214534, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K2_89789, NM(268), SITE(135044)), NM(174), SITE(135045)), Value(6.0), 1)) && less(get(get(K2_89789, NM(268), SITE(135046)), NM(174), SITE(135047)), Value(20.0), 0))) {
{
Value n3_89803 = ({ const Value t214535[] = {({ Value t214537 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t214537, double(i32((num(({ const Value t214536[] = {Value((e_89801 + 20.0))}; call(r4_89794, undefined, t214536, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_89793, undefined, t214535, uint32_t(1)); }); double d_89804 = (less(({ const Value t214538[] = {Value((e_89801 + 40.0))}; call(r4_89794, undefined, t214538, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t214539 = P15_89792; ({ const Value t214540[] = {listed({listed({Value((x_89802 - (0.3 * d_89804))), Value(1.3)}), listed({Value((x_89802 - (0.1 * d_89804))), Value(2.3)}), listed({Value((x_89802 + (0.2 * d_89804))), Value(2.5)}), listed({Value((x_89802 + (0.8 * d_89804))), Value(1.9)}), listed({Value((x_89802 + (0.7 * d_89804))), Value(1.7)}), listed({Value((x_89802 + (0.3 * d_89804))), Value(1.8)}), listed({Value((x_89802 + (0.4 * d_89804))), Value(1.3)})}), n3_89803}; invoke(t214539, NM(487), SITE(135048), t214540, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t214541 = P15_89792; ({ const Value t214542[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim2_89798, Value(false)}; invoke(t214541, NM(488), SITE(135049), t214542, uint32_t(6)); }); });
(void)({ const Value t214543[] = {K2_89789, P15_89792, ({ const Value t214544 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t214545[] = {Value(function(w14819, "", 1, {}, 2))}; invoke(t214544, NM(16), SITE(135050), t214545, uint32_t(1)); }); }), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214543, uint32_t(6)); });
(void)({ Value t214547 = get(i_89790, NM(516), SITE(135051)); f3305(K2_89789, P15_89792, Value((-42.0)), Value(13.0), t214547, ({ const Value t214546[] = {G.OAK_3505}; call(mat5_89793, undefined, t214546, uint32_t(1)); }), TX(2243)); });
(void)({ Value t214549 = add(get(i_89790, NM(516), SITE(135052)), Value(3.0)); f3305(K2_89789, P15_89792, Value(43.0), Value(15.0), t214549, ({ const Value t214548[] = {G.OAK_3505}; call(mat5_89793, undefined, t214548, uint32_t(1)); }), TX(2243)); });
Value t2_89799 = ({ const Value t214550[] = {K2_89789, ({ const Value t214551 = P15_89792; ({ const Value t214552[] = {Value(0.0)}; invoke(t214551, NM(481), SITE(135053), t214552, uint32_t(1)); }); }), ({ const Value t214553 = P15_89792; ({ const Value t214554[] = {Value((-0.1))}; invoke(t214553, NM(485), SITE(135054), t214554, uint32_t(1)); }); }), get(P15_89792, NM(302), SITE(135055)), get(P15_89792, NM(190), SITE(135056))}; call(G.pen5_3198, undefined, t214550, uint32_t(5)); });
{ double e_89806 = 0.0;
for (; (e_89806 < 4.0); (e_89806 = (e_89806 + 1.0))) {
(void)({ const Value t214556 = t2_89799; ({ const Value t214557[] = {Value((33.8 + (e_89806 * 1.4))), Value((double(i32(e_89806) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t214558[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89793, undefined, t214558, uint32_t(1)); })}; invoke(t214556, NM(488), SITE(135057), t214557, uint32_t(5)); }); });
} }
(void)({ const Value t214559 = K2_89789; ({ const Value t214560[] = {add(get(i_89790, NM(103), SITE(135058)), Value(5.0)), Value((num(get(i_89790, NM(522), SITE(135059))) - 1.0)), ({ Obj* t214561 = object(3); copyInto(t214561, ({ const Value t214562 = K2_89789; ({ const Value t214563[] = {get(i_89790, NM(516), SITE(135060))}; invoke(t214562, NM(578), SITE(135061), t214563, uint32_t(1)); }); })); t214561->put(NM(361), TX(1080)); t214561->put(NM(370), Value(1.0)); Value{t214561}; })}; invoke(t214559, NM(579), SITE(135062), t214560, uint32_t(3)); }); });
(void)({ const Value t214564 = K2_89789; ({ const Value t214565[] = {TX(1435), add(get(i_89790, NM(103), SITE(135063)), Value(9.0)), Value((num(get(i_89790, NM(522), SITE(135064))) - 1.6)), made(SHAPE(1929), {Value((-1.0)), Value(0.0), ({ Value t214566 = listed({TX(12513), TX(12514), TX(13370)}); element(t214566, Jmod(num(get(i_89790, NM(516), SITE(135065))), 3.0)); }), TX(1026), get(K2_89789, NM(507), SITE(135066))})}; invoke(t214564, NM(1161), SITE(135067), t214565, uint32_t(4)); }); });
return undefined;
}
// ring7 113152
Value f14829(double k_89882, Value c2_89855, Value at19_89865, Value sd_89863, Value i_89853, double zn_89862, double zf_89861) { 
(void)({ const Value t214828 = c2_89855; invoke(t214828, NM(119), SITE(135218), nullptr, uint32_t(0)); });
{ double e_89883 = 0.0;
for (; (e_89883 <= 48.0); (e_89883 = (e_89883 + 1.0))) {
(void)({ const Value t214830 = c2_89855; const Value t214831 = element(t214830, (truthy(e_89883) ? TX(257) : TX(258))); ({ Arr* t214832 = array(1); spread(t214832, ({ Arr* t214833 = array(1); spread(t214833, f14828(k_89882, e_89883, sd_89863, i_89853, zn_89862, zf_89861)); const Value t214833r = call(at19_89865, undefined, t214833->a, uint32_t(t214833->n)); keep(t214833); t214833r; })); const Value t214832r = call(t214831, t214830, t214832->a, uint32_t(t214832->n)); keep(t214832); t214832r; }); });
} }
(void)({ const Value t214834 = c2_89855; invoke(t214834, NM(277), SITE(135219), nullptr, uint32_t(0)); });
return undefined;
}
// minigolf 113641
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90236 = c[0]; Value i_90237 = c[1]; Value T6_90238 = c[2]; 
Value P15_90239 = ({ const Value t215951[] = {K2_90236, T6_90238}; call(G.P04_3508, undefined, t215951, uint32_t(2)); }); const Value t215952 = T6_90238; needObject(t215952); Value mat5_90240 = get(t215952, NM(484), SITE(135804)); Value r4_90241 = get(t215952, NM(61), SITE(135805)); Value rock3_90242 = ({ const Value t215953[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_90240, undefined, t215953, uint32_t(1)); }); double up6_90243 = Jmod(num(({ Value t215954 = get(K2_90236, NM(507), SITE(135806)); add(t215954, Value(Jmod(num(get(i_90237, NM(516), SITE(135807))), 20.0))); })), 20.0);
(void)({ const Value t215955 = P15_90239; ({ const Value t215956[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_90242}; invoke(t215955, NM(487), SITE(135808), t215956, uint32_t(2)); }); });
(void)({ const Value t215957 = P15_90239; ({ const Value t215958[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t215959[] = {K2_90236, Value(0.12)}; call(G.dark3_3510, undefined, t215959, uint32_t(2)); }), Value(false)}; invoke(t215957, NM(487), SITE(135809), t215958, uint32_t(3)); }); });
Value wtr_90244 = ({ const Value t215960[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_90240, undefined, t215960, uint32_t(1)); });
(void)({ const Value t215961 = P15_90239; ({ const Value t215962[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_90244, Value(false)}; invoke(t215961, NM(487), SITE(135810), t215962, uint32_t(3)); }); });
(void)({ const Value t215963 = P15_90239; ({ const Value t215964[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t215965 = K2_90236; ({ const Value t215966[] = {({ const Value t215967 = K2_90236; ({ const Value t215968[] = {get(get(K2_90236, NM(207), SITE(135811)), NM(506), SITE(135812)), G.WHITE18_3500, Value(0.6)}; invoke(t215967, NM(480), SITE(135813), t215968, uint32_t(3)); }); }), Value(0.7)}; invoke(t215965, NM(479), SITE(135814), t215966, uint32_t(2)); }); }), Value(1.0)}; invoke(t215963, NM(210), SITE(135815), t215964, uint32_t(3)); }); });
if ((up6_90243 < 4.0)) {
{
{ double e_90247 = 0.0;
for (; (e_90247 < 7.0); (e_90247 = (e_90247 + 1.0))) {
{
Value u_90248 = ({ Value t215970 = get(K2_90236, NM(507), SITE(135816)); f379(t215970, 1.2, e_90247, Value(7.0), undefined); });
(void)({ Value t215981 = get(K2_90236, NM(186), SITE(135817)); Value t215982 = ({ const Value t215971 = P15_90239; ({ const Value t215972[] = {Value(((-4.7) + (((e_90247 - 3.0) * num(u_90248)) * 1.2)))}; invoke(t215971, NM(481), SITE(135818), t215972, uint32_t(1)); }); }); Value t215983 = ({ const Value t215973 = P15_90239; ({ const Value t215974[] = {Value(({ double t215975 = (13.0 + (7.0 * num(u_90248))); (t215975 - ((5.0 * num(u_90248)) * num(u_90248))); }))}; invoke(t215973, NM(485), SITE(135819), t215974, uint32_t(1)); }); }); double t215984 = ({ double t215976 = (0.5 + (1.3 * num(u_90248))); (t215976 * num(get(P15_90239, NM(302), SITE(135820)))); }); Value t215985 = ({ const Value t215977 = K2_90236; ({ const Value t215978[] = {get(get(K2_90236, NM(207), SITE(135821)), NM(506), SITE(135822)), G.WHITE18_3500, Value(0.7)}; invoke(t215977, NM(480), SITE(135823), t215978, uint32_t(3)); }); }); double t215986 = ({ double t215980 = (0.5 * (1.0 - num(u_90248))); (t215980 * num(({ const Value t215979[] = {Value(Jmin(up6_90243, (4.0 - up6_90243))), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t215979, uint32_t(3)); }))); }); f417(t215981, t215982, t215983, t215984, t215985, Value(t215986), Value(e_90247)); });
}
} }
}
}
(void)({ const Value t215987 = P15_90239; ({ const Value t215988[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t215989[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_90240, undefined, t215989, uint32_t(1)); })}; invoke(t215987, NM(488), SITE(135824), t215988, uint32_t(5)); }); });
for (Walk t215990(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t215990.next();) { const Value t215991 = listOf(t215990.now()); Value x_90249 = element(t215991, 0.0); Value q2_90250 = element(t215991, 1.0);
{
(void)({ const Value t215992 = P15_90239; ({ const Value t215993[] = {listed({listed({listed({x_90249, Value(0.4)}), listed({x_90249, Value(2.6)})})}), ({ const Value t215994[] = {G.CREAM5_3507}; call(mat5_90240, undefined, t215994, uint32_t(1)); }), Value(1.2)}; invoke(t215992, NM(210), SITE(135825), t215993, uint32_t(3)); }); });
(void)({ const Value t215995 = P15_90239; ({ const Value t215996[] = {listed({listed({x_90249, Value(2.6)}), listed({add(x_90249, Value(1.1)), Value(2.2)}), listed({x_90249, Value(1.8)})}), ({ const Value t215997[] = {q2_90250}; call(mat5_90240, undefined, t215997, uint32_t(1)); })}; invoke(t215995, NM(487), SITE(135826), t215996, uint32_t(2)); }); });
}
}
Value h4_90245 = ({ const Value t215998[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_90240, undefined, t215998, uint32_t(1)); });
(void)({ const Value t215999 = P15_90239; ({ const Value t216000[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_90245}; invoke(t215999, NM(722), SITE(135827), t216000, uint32_t(2)); }); });
(void)({ const Value t216001 = P15_90239; ({ const Value t216002[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_90245, Value(Jmax(1.4, (0.34 * num(get(P15_90239, NM(302), SITE(135828))))))}; invoke(t216001, NM(210), SITE(135829), t216002, uint32_t(3)); }); });
(void)({ const Value t216003 = P15_90239; ({ const Value t216004[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t216005[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_90240, undefined, t216005, uint32_t(1)); })}; invoke(t216003, NM(487), SITE(135830), t216004, uint32_t(2)); }); });
Value b_90246 = ({ const Value t216006[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_90240, undefined, t216006, uint32_t(1)); });
(void)({ const Value t216007 = P15_90239; ({ const Value t216008[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_90246}; invoke(t216007, NM(722), SITE(135831), t216008, uint32_t(2)); }); });
(void)({ const Value t216009 = P15_90239; ({ const Value t216010[] = {Value((-12.0)), Value(4.4), Value(0.8), b_90246}; invoke(t216009, NM(349), SITE(135832), t216010, uint32_t(4)); }); });
(void)({ const Value t216011 = P15_90239; ({ const Value t216012[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t216013[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_90240, undefined, t216013, uint32_t(1)); }), Value(false)}; invoke(t216011, NM(722), SITE(135833), t216012, uint32_t(3)); }); });
(void)({ const Value t216014 = P15_90239; ({ const Value t216015[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_90246, Value(Jmax(1.8, (0.5 * num(get(P15_90239, NM(302), SITE(135834))))))}; invoke(t216014, NM(210), SITE(135835), t216015, uint32_t(3)); }); });
(void)({ const Value t216016 = P15_90239; ({ const Value t216017[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t216018[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_90240, undefined, t216018, uint32_t(1)); }), Value(1.5)}; invoke(t216016, NM(210), SITE(135836), t216017, uint32_t(3)); }); });
(void)({ const Value t216019 = P15_90239; ({ const Value t216020[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t216021[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_90240, undefined, t216021, uint32_t(1)); })}; invoke(t216019, NM(488), SITE(135837), t216020, uint32_t(5)); }); });
(void)({ const Value t216022 = P15_90239; ({ const Value t216023[] = {({ Value t216024 = listed({TX(13479), TX(13480), TX(13481)}); element(t216024, Jmod(num(get(i_90237, NM(516), SITE(135838))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t216025[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_90240, undefined, t216025, uint32_t(1)); })}; invoke(t216022, NM(39), SITE(135839), t216023, uint32_t(5)); }); });
(void)({ const Value t216026[] = {K2_90236, P15_90239, ({ Value t216027 = listed({TX(13479), TX(13480), TX(13481)}); element(t216027, Jmod(num(get(i_90237, NM(516), SITE(135840))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_3193, NM(24), SITE(135841)), Value((less(get(get(K2_90236, NM(207), SITE(135842)), NM(65), SITE(135843)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3201, undefined, t216026, uint32_t(8)); });
if (less(get(get(K2_90236, NM(268), SITE(135844)), NM(174), SITE(135845)), Value(9.0), 1)) {
{ double e_90251 = 0.0;
for (; (e_90251 < 4.0); (e_90251 = (e_90251 + 1.0))) {
(void)({ const Value t216029 = K2_90236; ({ const Value t216030[] = {Value(({ double t216031 = (num(get(i_90237, NM(103), SITE(135846))) - 24.0); (t216031 + (e_90251 * 13.0)); })), Value((num(get(i_90237, NM(522), SITE(135847))) - 1.0)), ({ Obj* t216032 = object(4); copyInto(t216032, ({ const Value t216033 = K2_90236; ({ const Value t216034[] = {({ Value t216035 = get(i_90237, NM(516), SITE(135848)); add(t216035, Value(e_90251)); })}; invoke(t216033, NM(578), SITE(135849), t216034, uint32_t(1)); }); })); t216032->put(NM(361), (truthy(double(i32(e_90251) & i32(1.0))) ? TX(1080) : TX(509))); t216032->put(NM(370), Value((truthy(double(i32(e_90251) & i32(1.0))) ? 1.0 : (-1.0)))); t216032->put(NM(152), Value(((e_90251 == 2.0) ? 0.7 : 1.0))); Value{t216032}; })}; invoke(t216029, NM(579), SITE(135850), t216030, uint32_t(3)); }); });
} }
}
for (Walk t216036(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t216036.next();) { Value x_90252 = t216036.now();
(void)({ double t216039 = (7.0 + (3.0 * num(({ const Value t216037[] = {add(x_90252, Value(30.0))}; call(r4_90241, undefined, t216037, uint32_t(1)); })))); double t216040 = double(i32(num(add(get(i_90237, NM(516), SITE(135851)), x_90252))) & i32(1023.0)); f3305(K2_90236, P15_90239, x_90252, Value(t216039), Value(t216040), ({ const Value t216038[] = {G.LEAF2_3504}; call(mat5_90240, undefined, t216038, uint32_t(1)); }), undefined); });
}
(void)({ const Value t216041[] = {K2_90236, P15_90239, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t216041, uint32_t(6)); });
if (less(get(get(K2_90236, NM(207), SITE(135852)), NM(65), SITE(135853)), Value(0.01), 1)) {
(void)({ const Value t216042[] = {K2_90236, ({ const Value t216043 = P15_90239; ({ const Value t216044[] = {Value((-5.0))}; invoke(t216043, NM(481), SITE(135854), t216044, uint32_t(1)); }); }), ({ const Value t216045 = P15_90239; ({ const Value t216046[] = {Value(7.0)}; invoke(t216045, NM(485), SITE(135855), t216046, uint32_t(1)); }); }), Value((11.0 * num(get(P15_90239, NM(302), SITE(135856))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_90236, NM(207), SITE(135857)), NM(65), SITE(135858)))))}; call(G.glow3_3199, undefined, t216042, uint32_t(6)); });
}
return undefined;
}
// dockers 114056
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90533 = c[0]; Value q2_90534 = c[1]; Value T6_90535 = c[2]; 
Value P15_90536 = ({ const Value t216861[] = {K2_90533, T6_90535}; call(G.S02_3550, undefined, t216861, uint32_t(2)); }); Value f3_90537 = get(T6_90535, NM(204), SITE(136313)); double u_90538 = (2.4 * std::sin((num(get(K2_90533, NM(507), SITE(136314))) * 0.3)));
(void)({ const Value t216862 = P15_90536; ({ const Value t216863[] = {Value((u_90538 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t216864[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90537, undefined, t216864, uint32_t(1)); })}; invoke(t216862, NM(488), SITE(136315), t216863, uint32_t(5)); }); });
(void)({ const Value t216865 = P15_90536; ({ const Value t216866[] = {listed({listed({listed({Value((u_90538 - 1.0)), Value(1.2)}), listed({Value((u_90538 - 0.9)), Value(2.2)}), listed({Value((u_90538 + 0.3)), Value(2.2)}), listed({Value((u_90538 + 0.5)), Value(1.2)})})}), ({ const Value t216867[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90537, undefined, t216867, uint32_t(1)); }), Value(1.4)}; invoke(t216865, NM(210), SITE(136316), t216866, uint32_t(3)); }); });
(void)({ const Value t216868[] = {K2_90533, P15_90536, Value((u_90538 - 0.3)), Value(0.95), ({ const Value t216869[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90537, undefined, t216869, uint32_t(1)); }), ({ const Value t216870[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90537, undefined, t216870, uint32_t(1)); })}; call(G.body_3518, undefined, t216868, uint32_t(6)); });
(void)({ const Value t216871 = P15_90536; ({ const Value t216872[] = {listed({listed({listed({Value((u_90538 + 1.0)), Value(0.1)}), listed({Value((u_90538 + 1.0)), Value(2.4)})})}), ({ const Value t216873[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90537, undefined, t216873, uint32_t(1)); }), Value(1.7)}; invoke(t216871, NM(210), SITE(136317), t216872, uint32_t(3)); }); });
(void)({ const Value t216874 = P15_90536; ({ const Value t216875[] = {Value((u_90538 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t216876[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90537, undefined, t216876, uint32_t(1)); })}; invoke(t216874, NM(488), SITE(136318), t216875, uint32_t(5)); }); });
(void)({ const Value t216877 = P15_90536; ({ const Value t216878[] = {({ const Value t216879[] = {Value(double(i32(num(get(q2_90534, NM(532), SITE(136319)))) & i32(255.0))), Value((u_90538 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t216879, uint32_t(7)); }), ({ const Value t216880[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90537, undefined, t216880, uint32_t(1)); })}; invoke(t216877, NM(487), SITE(136320), t216878, uint32_t(2)); }); });
for (Walk t216881(listed({Value((-0.7)), Value(0.5)})); t216881.next();) { Value a2_90539 = t216881.now();
(void)({ const Value t216882 = P15_90536; ({ const Value t216883[] = {add(Value(u_90538), a2_90539), Value(0.3), Value(0.3), ({ const Value t216884[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90537, undefined, t216884, uint32_t(1)); })}; invoke(t216882, NM(349), SITE(136321), t216883, uint32_t(4)); }); });
}
{ double e_90540 = 0.0;
for (; (e_90540 < 3.0); (e_90540 = (e_90540 + 1.0))) {
(void)({ const Value t216886 = K2_90533; ({ const Value t216887[] = {({ Value t216888 = add(get(q2_90534, NM(103), SITE(136322)), Value(5.0)); add(t216888, Value((e_90540 * 1.4))); }), get(q2_90534, NM(522), SITE(136323)), ({ Obj* t216889 = object(5); copyInto(t216889, ({ const Value t216890 = K2_90533; ({ const Value t216891[] = {({ Value t216892 = get(q2_90534, NM(532), SITE(136324)); add(t216892, Value(e_90540)); })}; invoke(t216890, NM(578), SITE(136325), t216891, uint32_t(1)); }); })); t216889->put(NM(370), Value((truthy(double(i32(e_90540) & i32(1.0))) ? (-1.0) : 1.0))); t216889->put(NM(297), Value(1.0)); t216889->put(NM(597), ({ Value t216893 = listed({TX(13202), TX(12930), TX(13201)}); element(t216893, e_90540); })); t216889->put(NM(361), ((e_90540 == 1.0) ? TX(1080) : TX(509))); Value{t216889}; })}; invoke(t216886, NM(579), SITE(136326), t216887, uint32_t(3)); }); });
} }
return undefined;
}
// warm11 114429
Value w14965(const Call& c) { Globals& G = *now_; (void)c;     Value e_90670 = c[0]; 
return ({ const Value t217192 = ({ const Value t217191[] = {e_90670}; call(G.fair3_3585, undefined, t217191, uint32_t(1)); }); !truthy(t217192) ? t217192 : Value(less(get(get(e_90670, NM(504), SITE(136514)), NM(608), SITE(136515)), Value(19.0), 1)); });
}
// function 114874
Value w14997(const Call& c) { (void)c;     Value e_90737 = c[0]; 
return Value(less(get(get(e_90737, NM(504), SITE(136543)), NM(542), SITE(136544)), Value(0.2), 0));
}
// species 115216
Value w15017(const Call& c) { (void)c;     Value r4_90757 = c[0]; 
return (less(r4_90757, Value(0.4), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : (less(r4_90757, Value(0.64), 0) ? listed({TX(13515), Value(8.0), Value(15.0)}) : (less(r4_90757, Value(0.84), 0) ? listed({TX(13514), Value(3.0), Value(5.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// function 115660
Value w15048(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90841 = num(c.fn->held_()[0]); const Value sum5_90842 = c.fn->held_()[1]; const Value halls_90843 = c.fn->held_()[2]; const Value c2_90830 = c.fn->held_()[3]; Box* x_90844 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90833 = c.fn->held_()[5];  Value kind3_90852 = c[0]; Value i_90853 = c[1]; 
double len3_90854 = ((free4_90841 * num(get(element(G.HALL_3625, kind3_90852), NM(87), SITE(136685)))) / num(sum5_90842)); Value H7_90855 = element(G.HALL_3625, kind3_90852);
(void)({ const Value t217390 = halls_90843; ({ const Value t217391[] = {made(SHAPE(2141), {({ Value t217392 = get(c2_90830, NM(461), SITE(136686)); add(t217392, x_90844->v); }), add(({ Value t217393 = get(c2_90830, NM(461), SITE(136687)); add(t217393, x_90844->v); }), Value(len3_90854)), kind3_90852, Value(({ Value t217396 = get(H7_90855, NM(227), SITE(136688)); (num(t217396) * num(({ const Value t217394[] = {Value(0.88), Value(1.14), ({ const Value t217395[] = {seed2_90833, Value(7001.0), get(c2_90830, NM(80), SITE(136689)), i_90853}; call(G.hash_268, undefined, t217395, uint32_t(4)); })}; call(G.mix3_265, undefined, t217394, uint32_t(3)); }))); })), get(H7_90855, NM(64), SITE(136690)), Value(std::floor((1000000.0 * num(({ const Value t217397[] = {seed2_90833, Value(7002.0), get(c2_90830, NM(80), SITE(136691)), i_90853}; call(G.hash_268, undefined, t217397, uint32_t(4)); })))))})}; invoke(t217390, NM(2), SITE(136692), t217391, uint32_t(1)); }); });
(void)(x_90844->v = ({ Value t217398 = x_90844->v; add(t217398, Value((len3_90854 + G.WALL4_3624))); }));
return undefined;
}
// out10 115731
Value f15065(Value R6_90922, Value cool_90914, double day17_90913) { Globals& G = *now_; 
return (equal(R6_90922, TX(13566)) ? ({ const Value t217507[] = {Value(((-168.0) - (24.0 * num(cool_90914)))), Value((-42.0)), Value(day17_90913)}; call(G.mix3_265, undefined, t217507, uint32_t(3)); }) : ({ const Value t217508[] = {Value(((-96.0) - (60.0 * num(cool_90914)))), Value(118.0), Value(day17_90913)}; call(G.mix3_265, undefined, t217508, uint32_t(3)); }));
}
// sketch 116958
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91662 = c[0]; 
(void)({ const Value t219137 = E2_91662; ({ const Value t219138[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t219137, NM(691), SITE(137622), t219138, uint32_t(5)); }); });
if (less(get(E2_91662, NM(1141), SITE(137623)), Value(0.3), 1)) {
{
(void)({ const Value t219139 = get(E2_91662, NM(892), SITE(137624)); ({ const Value t219140[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t219141 = E2_91662; ({ const Value t219142[] = {G.POST2_3688}; invoke(t219141, NM(178), SITE(137625), t219142, uint32_t(1)); }); }), Value(true)}; invoke(t219139, NM(488), SITE(137626), t219140, uint32_t(6)); }); });
(void)({ const Value t219143 = E2_91662; ({ const Value t219144[] = {Value(1.0), Value((-1.05)), made(SHAPE(2148), {TX(1380), Value(1.0), Value(0.0)})}; invoke(t219143, NM(425), SITE(137627), t219144, uint32_t(3)); }); });
}
}
return undefined;
}
// up2 117150
Value w15243(const Call& c) { (void)c;     Value K2_91747 = c[0]; Value z_91748 = c[1]; 
return Value((std::ceil(((({ double t219238 = ({ double t219237 = ({ Value t219236 = get(K2_91747, NM(872), SITE(137696)); (num(t219236) - num(get(get(K2_91747, NM(488), SITE(137697)), NM(8), SITE(137698)))); }); (t219237 * num(add(z_91748, get(K2_91747, NM(517), SITE(137699))))); }); (t219238 / num(get(K2_91747, NM(116), SITE(137700)))); }) + 12.0) / 24.0)) * 24.0));
}
// FOUNTAIN 117548
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91776 = c[0]; Value w_91777 = c[1]; 
(void)({ const Value t219298 = B14_91776; ({ const Value t219299[] = {listed({listed({Value(((-num(w_91777)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91777)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91777) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91777) / 2.0)), Value(0.0)})}), element(G.STONE3_3655, 2.0)}; invoke(t219298, NM(487), SITE(137738), t219299, uint32_t(2)); }); });
(void)({ const Value t219300 = B14_91776; ({ const Value t219301[] = {Value(((-num(w_91777)) / 2.0)), Value(0.5), w_91777, Value(0.16), ({ const Value t219302 = B14_91776; ({ const Value t219303[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t219302, NM(220), SITE(137739), t219303, uint32_t(3)); }); }), Value(0.0)}; invoke(t219300, NM(488), SITE(137740), t219301, uint32_t(6)); }); });
(void)({ const Value t219304 = B14_91776; ({ const Value t219305[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3655, 1.0)}; invoke(t219304, NM(487), SITE(137741), t219305, uint32_t(2)); }); });
(void)({ const Value t219306 = B14_91776; ({ const Value t219307[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3655, 1.0)}; invoke(t219306, NM(488), SITE(137742), t219307, uint32_t(5)); }); });
return undefined;
}
// dusty 117889
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91828 = c[0]; Value P15_91829 = c[1]; Value x_91830 = c[2]; Value y_91831 = c[3]; Value r4_91832 = c[4]; Value m3_91833 = c[5]; Value k_91834 = c[6]; Value t219398 = c[7]; if (t219398.undef()) t219398 = Value(5.0); Value n3_91835 = t219398; 
({ const Value t219399 = G.fumes_3720; const Value t219401 = get(t219399, NM(126), SITE(137817)); const double t219402 = (num(t219401) + 1.0); set(t219399, NM(126), Value(t219402), SITE(137818)); t219402; });
{ double i_91836 = 0.0;
for (; less(Value(i_91836), n3_91835, 0); (i_91836 = (i_91836 + 1.0))) {
{
Value u_91837 = ({ Value t219405 = get(K2_91828, NM(507), SITE(137819)); double t219406 = i_91836; f379(t219405, 0.12, t219406, n3_91835, ({ const Value t219404[] = {k_91834, Value(9.0)}; call(G.hash_268, undefined, t219404, uint32_t(2)); })); });
(void)({ const Value t219407[] = {K2_91828, ({ const Value t219408 = P15_91829; ({ const Value t219409[] = {({ Value t219411 = add(x_91830, Value((((num(({ const Value t219410[] = {k_91834, Value(i_91836)}; call(G.hash_268, undefined, t219410, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91832)))); add(t219411, Value((num(u_91837) * 1.6))); })}; invoke(t219408, NM(481), SITE(137820), t219409, uint32_t(1)); }); }), ({ const Value t219412 = P15_91829; ({ const Value t219413[] = {add(y_91831, Value(((num(u_91837) * num(r4_91832)) * 1.6)))}; invoke(t219412, NM(485), SITE(137821), t219413, uint32_t(1)); }); }), Value((({ double t219414 = (num(r4_91832) * 0.5); (t219414 + (num(r4_91832) * num(u_91837))); }) * num(m3_91833))), ({ const Value t219415 = K2_91828; ({ const Value t219416[] = {({ const Value t219417 = get(K2_91828, NM(207), SITE(137822)); ({ const Value t219418[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t219417, NM(193), SITE(137823), t219418, uint32_t(1)); }); }), get(get(K2_91828, NM(207), SITE(137824)), NM(104), SITE(137825)), Value(0.15)}; invoke(t219415, NM(480), SITE(137826), t219416, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91837)))))}; call(G.glow3_3199, undefined, t219407, uint32_t(6)); });
}
} }
return undefined;
}
// mural 119400
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91982 = c[0]; Value w_91983 = c[1]; Value h4_91984 = c[2]; Value sd_91985 = c[3]; 
(void)({ const Value t219733[] = {B14_91982, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3787, undefined, t219733, uint32_t(3)); });
{ Box* i_91986 = box(Value(0.0));
for (bool t219734 = false;; t219734 = true) { if (t219734) { i_91986 = box(i_91986->v); (i_91986->v = Value((num(i_91986->v) + 1.0)));
 } if (!less(i_91986->v, Value(5.0), 0)) break;
{
double x_91987 = ((-5.1) + (num(i_91986->v) * 2.1)); double y_91988 = (1.9 + (0.3 * num(({ const Value t219735[] = {sd_91985, i_91986->v}; call(G.hash_268, undefined, t219735, uint32_t(2)); }))));
(void)({ const Value t219736 = B14_91982; ({ const Value t219737[] = {Value((x_91987 - 0.06)), Value((y_91988 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t219736, NM(488), SITE(137999), t219737, uint32_t(6)); }); });
(void)({ const Value t219738 = B14_91982; ({ const Value t219739[] = {Value(x_91987), Value(y_91988), Value(1.74), Value(1.38), ({ Value t219740 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t219740, Jmod(num(add(sd_91985, i_91986->v)), 5.0)); }), Value(0.0)}; invoke(t219738, NM(488), SITE(138000), t219739, uint32_t(6)); }); });
double t_91990 = Jmod(num(add(sd_91985, i_91986->v)), 5.0); Value bright3_91991 = ({ Value t219741 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t219741, std::floor((5.0 * num(f15320(1.0, sd_91985, i_91986))))); });
if (((t_91990 == 0.0) || (t_91990 == 3.0))) {
{
(void)({ const Value t219742 = B14_91982; ({ const Value t219743[] = {Value((x_91987 + 1.3)), Value((y_91988 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t219742, NM(349), SITE(138001), t219743, uint32_t(4)); }); });
(void)({ const Value t219744 = B14_91982; ({ const Value t219745[] = {listed({listed({Value(x_91987), Value(y_91988)}), listed({Value(x_91987), Value((y_91988 + 0.3))}), listed({Value((x_91987 + 1.74)), Value((y_91988 + 0.24))}), listed({Value((x_91987 + 1.74)), Value(y_91988)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t219744, NM(487), SITE(138002), t219745, uint32_t(3)); }); });
(void)({ const Value t219746 = B14_91982; ({ const Value t219747[] = {listed({listed({Value((x_91987 + 0.4)), Value((y_91988 + 0.3))}), listed({Value((x_91987 + 0.4)), Value((y_91988 + 0.8))}), listed({Value((x_91987 + 0.55)), Value((y_91988 + 1.1))}), listed({Value((x_91987 + 0.7)), Value((y_91988 + 0.8))}), listed({Value((x_91987 + 0.7)), Value((y_91988 + 0.3))})}), bright3_91991, Value(0.0)}; invoke(t219746, NM(487), SITE(138003), t219747, uint32_t(3)); }); });
}
} else {
if ((t_91990 == 1.0)) {
{
(void)({ const Value t219748 = B14_91982; ({ const Value t219749[] = {listed({listed({Value(x_91987), Value(y_91988)}), listed({Value(x_91987), Value((y_91988 + 0.3))}), listed({Value((x_91987 + 1.74)), Value((y_91988 + 0.3))}), listed({Value((x_91987 + 1.74)), Value(y_91988)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t219748, NM(487), SITE(138004), t219749, uint32_t(3)); }); });
(void)({ const Value t219750 = B14_91982; ({ const Value t219751[] = {Value((x_91987 + 0.3)), Value((y_91988 + 0.3)), Value(0.6), Value(0.4), bright3_91991, Value(0.0)}; invoke(t219750, NM(488), SITE(138005), t219751, uint32_t(6)); }); });
(void)({ const Value t219752 = B14_91982; ({ const Value t219753[] = {listed({listed({Value((x_91987 + 0.2)), Value((y_91988 + 0.7))}), listed({Value((x_91987 + 0.6)), Value((y_91988 + 1.05))}), listed({Value((x_91987 + 1.0)), Value((y_91988 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t219752, NM(487), SITE(138006), t219753, uint32_t(3)); }); });
(void)({ const Value t219754 = B14_91982; ({ const Value t219755[] = {Value((x_91987 + 1.4)), Value((y_91988 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t219754, NM(349), SITE(138007), t219755, uint32_t(4)); }); });
}
} else {
if ((t_91990 == 2.0)) {
{
(void)({ const Value t219756 = B14_91982; ({ const Value t219757[] = {Value((x_91987 + 0.3)), Value((y_91988 + 0.3)), Value(1.1), Value(0.3), bright3_91991, Value(0.0)}; invoke(t219756, NM(488), SITE(138008), t219757, uint32_t(6)); }); });
(void)({ const Value t219758 = B14_91982; ({ const Value t219759[] = {Value((x_91987 + 0.55)), Value((y_91988 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t219758, NM(349), SITE(138009), t219759, uint32_t(4)); }); });
(void)({ const Value t219760 = B14_91982; ({ const Value t219761[] = {Value((x_91987 + 1.15)), Value((y_91988 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t219760, NM(349), SITE(138010), t219761, uint32_t(4)); }); });
(void)({ const Value t219762 = B14_91982; ({ const Value t219763[] = {Value((x_91987 + 0.6)), Value((y_91988 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t219762, NM(488), SITE(138011), t219763, uint32_t(6)); }); });
}
} else {
{
for (Walk t219764(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t219764.next();) { const Value t219765 = listOf(t219764.now()); Value e_91993 = element(t219765, 0.0); Value k_91994 = element(t219765, 1.0);
{
(void)({ const Value t219766 = B14_91982; ({ const Value t219767[] = {listed({listed({add(Value(x_91987), e_91993), Value((y_91988 + 0.1))}), listed({add(Value(x_91987), e_91993), add(Value((y_91988 + 0.1)), k_91994)})}), bright3_91991, Value(0.1)}; invoke(t219766, NM(49), SITE(138012), t219767, uint32_t(3)); }); });
(void)({ const Value t219768 = B14_91982; ({ const Value t219769[] = {add(Value(x_91987), e_91993), add(Value((y_91988 + 0.2)), k_91994), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t219768, NM(349), SITE(138013), t219769, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t219770 = B14_91982; ({ const Value t219771[] = {add(add(TX(13634), Value((1.0 + Jmod(num(sd_91985), 4.0)))), TX(1565)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219770, NM(39), SITE(138014), t219771, uint32_t(5)); }); });
(void)({ const Value t219772 = B14_91982; ({ const Value t219773[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_91985, Value(1.0)), Value(0.8)}; invoke(t219772, NM(97), SITE(138015), t219773, uint32_t(6)); }); });
(void)({ const Value t219774 = B14_91982; ({ const Value t219775[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219774, NM(488), SITE(138016), t219775, uint32_t(5)); }); });
for (Walk t219776(listed({Value((-1.8)), Value(1.7)})); t219776.next();) { Value x_91995 = t219776.now();
(void)({ const Value t219777 = B14_91982; ({ const Value t219778[] = {x_91995, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219777, NM(488), SITE(138017), t219778, uint32_t(5)); }); });
}
(void)({ const Value t219779[] = {B14_91982, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3786, undefined, t219779, uint32_t(2)); });
return undefined;
}
// surveyor 120257
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92273 = c[0]; Value q2_92274 = c[1]; Value T6_92275 = c[2]; 
Value P15_92276 = ({ const Value t220523[] = {K2_92273, T6_92275}; call(G.small8_3863, undefined, t220523, uint32_t(2)); });
(void)({ const Value t220524 = P15_92276; ({ const Value t220525[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t220524, NM(210), SITE(138467), t220525, uint32_t(3)); }); });
(void)({ const Value t220526 = P15_92276; ({ const Value t220527[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t220528 = T6_92275; ({ const Value t220529[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t220528, NM(204), SITE(138468), t220529, uint32_t(1)); }); })}; invoke(t220526, NM(488), SITE(138469), t220527, uint32_t(5)); }); });
(void)({ const Value t220530[] = {K2_92273, Value((num(get(q2_92274, NM(103), SITE(138470))) - 0.9)), get(q2_92274, NM(522), SITE(138471)), made(SHAPE(2185), {Value(1.0), TX(1080), ({ Value t220531 = G.HUE2_3871; element(t220531, double(i32(num(get(q2_92274, NM(532), SITE(138472)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t220530, uint32_t(4)); });
(void)({ const Value t220532[] = {K2_92273, add(get(q2_92274, NM(103), SITE(138473)), Value(13.0)), get(q2_92274, NM(522), SITE(138474)), made(SHAPE(2186), {Value((-1.0)), ({ Value t220533 = G.HUE2_3871; element(t220533, double(i32(num(add(get(q2_92274, NM(532), SITE(138475)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t220532, uint32_t(4)); });
(void)({ const Value t220534 = P15_92276; ({ const Value t220535[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t220536 = T6_92275; ({ const Value t220537[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t220536, NM(204), SITE(138476), t220537, uint32_t(1)); }); }), Value(1.6)}; invoke(t220534, NM(210), SITE(138477), t220535, uint32_t(3)); }); });
return undefined;
}
// koi 122136
Value w15519(const Call& c) { (void)c;     Value d_93059 = c[0]; 
return Value((less(d_93059, Value(104.0), 1) && less(d_93059, Value(127.0), 0)));
}
// function 123039
Value w15603(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93530 = c.fn->held_()[0];  Value K3_93531 = c[0]; Value P16_93532 = c[1]; 
return ({ Arr* t223389 = array(3); t223389->push(K3_93531); t223389->push(P16_93532); spread(t223389, o_93530); const Value t223389r = call(G.side5_3990, undefined, t223389->a, uint32_t(t223389->n)); keep(t223389); t223389r; });
}
// q2 123140
double f15615(double z_93638) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t223543[] = {Value(z_93638)}; call(G.clamp4_264, undefined, t223543, uint32_t(1)); }))));
}
// teafactory 125629
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94215 = c[0]; Value i_94216 = c[1]; Value T6_94217 = c[2]; 
Value P15_94218 = ({ const Value t224856[] = {K2_94215, T6_94217}; call(G.at10_4036, undefined, t224856, uint32_t(2)); }); Value f3_94219 = ({ const Value t224857[] = {K2_94215}; call(G.near6_3195, undefined, t224857, uint32_t(1)); }); Value s2_94220 = get(i_94216, NM(516), SITE(140763));
(void)({ const Value t224858 = P15_94218; ({ const Value t224859[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t224860[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_94219, undefined, t224860, uint32_t(1)); })}; invoke(t224858, NM(488), SITE(140764), t224859, uint32_t(5)); }); });
(void)({ const Value t224861 = P15_94218; ({ const Value t224862[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t224863[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_94219, undefined, t224863, uint32_t(1)); })}; invoke(t224861, NM(487), SITE(140765), t224862, uint32_t(2)); }); });
(void)({ const Value t224864 = P15_94218; ({ const Value t224865[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t224866[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_94219, undefined, t224866, uint32_t(1)); })}; invoke(t224864, NM(488), SITE(140766), t224865, uint32_t(5)); }); });
(void)({ const Value t224867 = P15_94218; ({ const Value t224868[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t224869[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_94219, undefined, t224869, uint32_t(1)); })}; invoke(t224867, NM(488), SITE(140767), t224868, uint32_t(5)); }); });
(void)({ const Value t224870 = P15_94218; ({ const Value t224871[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t224872[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_94219, undefined, t224872, uint32_t(1)); })}; invoke(t224870, NM(488), SITE(140768), t224871, uint32_t(5)); }); });
(void)({ const Value t224873 = P15_94218; ({ const Value t224874[] = {TX(13698), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t224875[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_94219, undefined, t224875, uint32_t(1)); })}; invoke(t224873, NM(39), SITE(140769), t224874, uint32_t(5)); }); });
if (truthy(({ const Value t224881 = ({ const Value t224876 = G.WHEN_3921; ({ const Value t224877[] = {({ const Value t224878[] = {K2_94215}; call(G.dayOf2_3916, undefined, t224878, uint32_t(1)); })}; invoke(t224876, NM(1783), SITE(140770), t224877, uint32_t(1)); }); }); truthy(t224881) ? t224881 : Value((less(({ const Value t224879[] = {K2_94215}; call(G.dayOf2_3916, undefined, t224879, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t224880[] = {K2_94215}; call(G.dayOf2_3916, undefined, t224880, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t224882[] = {K2_94215, P15_94218, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_94220}; call(G.steam_3977, undefined, t224882, uint32_t(8)); });
}
(void)({ const Value t224883[] = {K2_94215, add(get(i_94216, NM(103), SITE(140771)), Value(11.0)), Value((num(get(i_94216, NM(522), SITE(140772))) - 3.0)), TX(2530), Value((-1.0)), s2_94220}; call(G.park3_4039, undefined, t224883, uint32_t(6)); });
(void)({ const Value t224884[] = {K2_94215, P15_94218, listed({listed({Value(17.0), Value(6.0), TX(2540)}), listed({Value((-17.0)), Value(8.0), TX(1823)})}), s2_94220}; call(G.trees_4041, undefined, t224884, uint32_t(4)); });
return undefined;
}
// fire3 126144
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94591 = c[0]; Value P15_94592 = c[1]; Value a2_94593 = c[2]; Value s2_94594 = c[3]; 
Value n3_94595 = ({ const Value t226031[] = {Value(double(i32(num(s2_94594)) & i32(63.0))), Value(5.0), Value((num(get(K2_94591, NM(507), SITE(141358))) * 4.0))}; call(G.noise_269, undefined, t226031, uint32_t(3)); });
Value n22_94596 = ({ const Value t226032[] = {Value(double(i32(num(s2_94594)) & i32(63.0))), Value(9.0), Value((num(get(K2_94591, NM(507), SITE(141359))) * 5.0))}; call(G.noise_269, undefined, t226032, uint32_t(3)); }); double t_94597 = (0.06 * num(({ const Value t226033[] = {Value(double(i32(num(s2_94594)) & i32(63.0))), Value(2.0), Value((num(get(K2_94591, NM(507), SITE(141360))) * 3.0))}; call(G.noise_269, undefined, t226033, uint32_t(3)); })));
(void)({ const Value t226034 = P15_94592; ({ const Value t226035[] = {listed({listed({Value((num(a2_94593) - 0.3)), Value(0.1)}), listed({Value((num(a2_94593) - 0.44)), Value(0.34), Value((num(a2_94593) - 0.2)), Value((0.56 + (0.12 * num(n22_94596))))}), listed({Value((num(a2_94593) - 0.2)), Value(0.4), Value((num(a2_94593) - 0.08)), Value(0.44)}), listed({Value((num(a2_94593) - 0.08)), Value(0.7), add(add(a2_94593, Value(0.04)), Value(t_94597)), Value((0.9 + (0.2 * num(n3_94595))))}), listed({add(a2_94593, Value(0.06)), Value(0.6), add(a2_94593, Value(0.16)), Value(0.46)}), listed({add(a2_94593, Value(0.24)), Value(0.5), add(a2_94593, Value(0.24)), Value((0.66 - (0.1 * num(n22_94596))))}), listed({add(a2_94593, Value(0.44)), Value(0.4), add(a2_94593, Value(0.3)), Value(0.1)})}), ({ const Value t226036 = K2_94591; ({ const Value t226037[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t226036, NM(479), SITE(141361), t226037, uint32_t(2)); }); }), Value(false)}; invoke(t226034, NM(722), SITE(141362), t226035, uint32_t(3)); }); });
(void)({ const Value t226038 = P15_94592; ({ const Value t226039[] = {listed({listed({Value((num(a2_94593) - 0.16)), Value(0.1)}), listed({Value((num(a2_94593) - 0.22)), Value(0.3), Value((num(a2_94593) - 0.02)), Value((0.5 + (0.1 * num(n3_94595))))}), listed({add(a2_94593, Value(0.2)), Value(0.32), add(a2_94593, Value(0.16)), Value(0.1)})}), ({ const Value t226040 = K2_94591; ({ const Value t226041[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t226040, NM(479), SITE(141363), t226041, uint32_t(2)); }); }), Value(false)}; invoke(t226038, NM(722), SITE(141364), t226039, uint32_t(3)); }); });
(void)({ const Value t226042 = P15_94592; ({ const Value t226043[] = {listed({listed({listed({Value((num(a2_94593) - 0.5)), Value(0.05)}), listed({add(a2_94593, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94593) - 0.5)), Value(0.16)}), listed({add(a2_94593, Value(0.5)), Value(0.05)})})}), ({ const Value t226045 = ({ const Value t226044[] = {K2_94591}; call(G.near6_3195, undefined, t226044, uint32_t(1)); }); ({ const Value t226046[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t226045, undefined, t226046, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94592, NM(302), SITE(141365))))))}; invoke(t226042, NM(210), SITE(141366), t226043, uint32_t(3)); }); });
(void)({ const Value t226047[] = {K2_94591, ({ const Value t226048 = P15_94592; ({ const Value t226049[] = {a2_94593}; invoke(t226048, NM(481), SITE(141367), t226049, uint32_t(1)); }); }), ({ const Value t226050 = P15_94592; ({ const Value t226051[] = {Value(0.5)}; invoke(t226050, NM(485), SITE(141368), t226051, uint32_t(1)); }); }), Value(({ double t226052 = (3.0 + (0.5 * num(n3_94595))); (t226052 * num(get(P15_94592, NM(302), SITE(141369)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t226053[] = {K2_94591}; call(G.eve3_3928, undefined, t226053, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t226047, uint32_t(6)); });
return undefined;
}
// runs2 126193
Value w15764(const Call& c) { (void)c;     Value K2_94615 = c[0]; Value S44_94616 = c[1]; Value ok2_94617 = c[2]; 
Value l_94618 = Value(array());
Value a2_94619 = null;
{ Value X_94620 = Value((std::floor(((num(get(K2_94615, NM(613), SITE(141390))) - 30.0) / num(S44_94616))) * num(S44_94616)));
for (; ({ Value t226079 = X_94620; less(t226079, add(add(get(K2_94615, NM(614), SITE(141391)), Value(30.0)), S44_94616), 2); }); (void)(X_94620 = add(X_94620, S44_94616))) {
{
Value q2_94621 = ({ const bool t226083 = ({ Value t226080 = X_94620; less(t226080, add(get(K2_94615, NM(614), SITE(141392)), Value(30.0)), 2); }); !t226083 ? Value(t226083) : ({ const Value t226081[] = {({ Value t226082 = X_94620; add(t226082, Value((num(S44_94616) / 2.0))); })}; call(ok2_94617, undefined, t226081, uint32_t(1)); }); });
if (truthy(({ const Value t226084 = q2_94621; !truthy(t226084) ? t226084 : Value(equal(a2_94619, null)); }))) {
(void)(a2_94619 = X_94620);
}
if ((!truthy(q2_94621) && !equal(a2_94619, null))) {
{
(void)({ const Value t226085 = l_94618; ({ const Value t226086[] = {listed({a2_94619, X_94620})}; invoke(t226085, NM(2), SITE(141393), t226086, uint32_t(1)); }); });
(void)(a2_94619 = null);
}
}
}
} }
return l_94618;
}
// diamond 126450
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94712 = c[0]; Value P15_94713 = c[1]; Value a2_94714 = c[2]; Value b_94715 = c[3]; Value r4_94716 = c[4]; Value draw5_94717 = c[5]; 
(void)({ const Value t226249 = P15_94713; ({ const Value t226250[] = {listed({listed({Value((num(a2_94714) - num(r4_94716))), b_94715}), listed({a2_94714, add(b_94715, r4_94716)}), listed({add(a2_94714, r4_94716), b_94715}), listed({a2_94714, Value((num(b_94715) - num(r4_94716)))})}), ({ const Value t226252 = ({ const Value t226251[] = {K2_94712}; call(G.near6_3195, undefined, t226251, uint32_t(1)); }); ({ const Value t226253[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t226252, undefined, t226253, uint32_t(1)); }); })}; invoke(t226249, NM(487), SITE(141482), t226250, uint32_t(2)); }); });
(void)({ Value t226255; t226255 = ({ const Value t226256 = draw5_94717; if (t226256.none()) goto L226254; call(t226256, undefined, nullptr, uint32_t(0)); }); L226254: t226255; });
return undefined;
}
// jizo 126520
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94753 = c[0]; Value q2_94754 = c[1]; Value T6_94755 = c[2]; 
Value P15_94756 = ({ const Value t226360[] = {K2_94753, T6_94755}; call(G.at11_4075, undefined, t226360, uint32_t(2)); }); Value f3_94757 = ({ const Value t226361[] = {K2_94753}; call(G.near6_3195, undefined, t226361, uint32_t(1)); }); double n3_94758 = (1.0 + double(i32((num(({ const Value t226362 = T6_94755; ({ const Value t226363[] = {Value(1.0)}; invoke(t226362, NM(61), SITE(141537), t226363, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_94759 = ({ const Value t226364[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_94757, undefined, t226364, uint32_t(1)); });
(void)({ const Value t226365 = T6_94755; ({ const Value t226366[] = {get(T6_94755, NM(7), SITE(141538)), get(T6_94755, NM(8), SITE(141539)), Value((n3_94758 * 0.4))}; invoke(t226365, NM(239), SITE(141540), t226366, uint32_t(3)); }); });
{ double e_94760 = 0.0;
for (; (e_94760 < n3_94758); (e_94760 = (e_94760 + 1.0))) {
{
double a2_94761 = ((e_94760 - ((n3_94758 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t226368 = P15_94756; ({ const Value t226369[] = {Value((a2_94761 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_94759}; invoke(t226368, NM(488), SITE(141541), t226369, uint32_t(5)); }); });
(void)({ const Value t226370 = P15_94756; ({ const Value t226371[] = {listed({listed({Value((a2_94761 - 0.2)), Value(0.2)}), listed({Value((a2_94761 - 0.26)), Value(0.5), Value((a2_94761 - 0.15)), Value(0.72)}), listed({Value((a2_94761 + 0.15)), Value(0.72)}), listed({Value((a2_94761 + 0.26)), Value(0.5), Value((a2_94761 + 0.2)), Value(0.2)})}), st6_94759}; invoke(t226370, NM(722), SITE(141542), t226371, uint32_t(2)); }); });
(void)({ const Value t226372 = P15_94756; ({ const Value t226373[] = {Value(a2_94761), Value(0.86), Value(0.15), st6_94759}; invoke(t226372, NM(349), SITE(141543), t226373, uint32_t(4)); }); });
if (less(get(P15_94756, NM(302), SITE(141544)), Value(14.0), 1)) {
(void)({ const Value t226374 = P15_94756; ({ const Value t226375[] = {listed({listed({listed({Value((a2_94761 - 0.09)), Value(0.87)}), listed({Value((a2_94761 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_94761 + 0.03)), Value(0.855)}), listed({Value((a2_94761 + 0.09)), Value(0.87)})})}), ({ const Value t226376[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_94757, undefined, t226376, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_94756, NM(302), SITE(141545))))))}; invoke(t226374, NM(210), SITE(141546), t226375, uint32_t(3)); }); });
}
(void)({ const Value t226377 = P15_94756; ({ const Value t226378[] = {listed({listed({Value((a2_94761 - 0.17)), Value(0.72)}), listed({Value((a2_94761 - 0.15)), Value(0.44)}), listed({Value((a2_94761 + 0.15)), Value(0.44)}), listed({Value((a2_94761 + 0.17)), Value(0.72)})}), ({ const Value t226379[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_94757, undefined, t226379, uint32_t(1)); }), Value(false)}; invoke(t226377, NM(487), SITE(141547), t226378, uint32_t(3)); }); });
if (less(({ const Value t226380[] = {get(q2_94754, NM(532), SITE(141548)), Value(e_94760)}; call(G.hash_268, undefined, t226380, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t226381 = P15_94756; ({ const Value t226382[] = {listed({listed({Value((a2_94761 - 0.16)), Value(0.9)}), listed({Value((a2_94761 - 0.13)), Value(1.1), Value(a2_94761), Value(1.08)}), listed({Value((a2_94761 + 0.13)), Value(1.1), Value((a2_94761 + 0.16)), Value(0.9)})}), ({ const Value t226383[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_94757, undefined, t226383, uint32_t(1)); }), null}; invoke(t226381, NM(722), SITE(141549), t226382, uint32_t(3)); }); });
}
}
} }
{
double v_94762 = ((n3_94758 * 0.36) + 0.34);
(void)({ const Value t226384 = P15_94756; ({ const Value t226385[] = {listed({listed({listed({Value(v_94762), Value(0.16)}), listed({Value((v_94762 - 0.05)), Value(0.32)})}), listed({listed({Value(v_94762), Value(0.16)}), listed({Value((v_94762 + 0.07)), Value(0.36)})})}), ({ const Value t226386[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_94757, undefined, t226386, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_94756, NM(302), SITE(141550))))))}; invoke(t226384, NM(210), SITE(141551), t226385, uint32_t(3)); }); });
(void)({ const Value t226387 = P15_94756; ({ const Value t226388[] = {listed({listed({Value((v_94762 - 0.06)), Value(0.0)}), listed({Value((v_94762 - 0.05)), Value(0.18)}), listed({Value((v_94762 + 0.05)), Value(0.18)}), listed({Value((v_94762 + 0.06)), Value(0.0)})}), ({ const Value t226389[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_94757, undefined, t226389, uint32_t(1)); })}; invoke(t226387, NM(487), SITE(141552), t226388, uint32_t(2)); }); });
(void)({ const Value t226390 = P15_94756; ({ const Value t226391[] = {Value((v_94762 - 0.05)), Value(0.34), Value(0.06), ({ const Value t226392[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_94757, undefined, t226392, uint32_t(1)); }), Value(false)}; invoke(t226390, NM(349), SITE(141553), t226391, uint32_t(5)); }); });
(void)({ const Value t226393 = P15_94756; ({ const Value t226394[] = {Value((v_94762 + 0.07)), Value(0.38), Value(0.055), ({ const Value t226395[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_94757, undefined, t226395, uint32_t(1)); }), Value(false)}; invoke(t226393, NM(349), SITE(141554), t226394, uint32_t(5)); }); });
}
if (less(({ const Value t226396 = T6_94755; ({ const Value t226397[] = {Value(2.0)}; invoke(t226396, NM(61), SITE(141555), t226397, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t226398 = P15_94756; ({ const Value t226399[] = {listed({listed({listed({Value((((-n3_94758) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_94758) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_94758 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_94758 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t226400[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94757, undefined, t226400, uint32_t(1)); }), Value(1.6)}; invoke(t226398, NM(210), SITE(141556), t226399, uint32_t(3)); }); });
(void)({ const Value t226401 = P15_94756; ({ const Value t226402[] = {listed({listed({Value((((-n3_94758) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_94758 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t226403[] = {element(G.TILE5_4024, 1.0)}; call(f3_94757, undefined, t226403, uint32_t(1)); })}; invoke(t226401, NM(487), SITE(141557), t226402, uint32_t(2)); }); });
}
}
return undefined;
}
// function 126622
Value w15805(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94820 = c.fn->held_()[0]; const Value q2_94821 = c.fn->held_()[1]; const bool small11_94823 = truthy(c.fn->held_()[2]);  Value X_94825 = c[0]; Value j_94826 = c[1]; Value dir_94827 = c[2]; Value u_94828 = c[3]; 
return ({ const Value t226590 = K2_94820; ({ const Value t226591[] = {X_94825, ({ Value t226592 = get(q2_94821, NM(522), SITE(141672)); add(t226592, Value((0.3 * double(i32(num(j_94826)) & i32(1.0))))); }), (small11_94823 ? ({ Obj* t226593 = object(8); copyInto(t226593, ({ const Value t226594 = K2_94820; ({ const Value t226595[] = {add(get(q2_94821, NM(532), SITE(141673)), j_94826)}; invoke(t226594, NM(578), SITE(141674), t226595, uint32_t(1)); }); })); t226593->put(NM(152), Value(0.68)); t226593->put(NM(370), dir_94827); t226593->put(NM(784), Value((num(({ const Value t226596[] = {u_94828}; call(G.step3_4080, undefined, t226596, uint32_t(1)); })) / 0.68))); t226593->put(NM(297), Value(1.0)); t226593->put(NM(597), TX(13739)); t226593->put(NM(84), TX(510)); t226593->put(NM(790), ({ Value t226597 = listed({TX(13740), TX(13741), TX(13742), TX(13743)}); element(t226597, Jmod(num(j_94826), 4.0)); })); Value{t226593}; }) : ({ Obj* t226598 = object(4); copyInto(t226598, ({ const Value t226599[] = {K2_94820, get(q2_94821, NM(532), SITE(141675)), j_94826}; call(G.uni_4081, undefined, t226599, uint32_t(3)); })); t226598->put(NM(152), Value(0.94)); t226598->put(NM(370), dir_94827); t226598->put(NM(784), add(({ const Value t226600[] = {u_94828}; call(G.step3_4080, undefined, t226600, uint32_t(1)); }), j_94826)); Value{t226598}; }))}; invoke(t226590, NM(579), SITE(141676), t226591, uint32_t(3)); }); });
}
// dango 127025
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95131 = c[0]; Value q2_95132 = c[1]; Value T6_95133 = c[2]; 
Value P15_95134 = ({ const Value t227554[] = {K2_95131, T6_95133}; call(G.at11_4075, undefined, t227554, uint32_t(2)); }); Value f3_95135 = ({ const Value t227555[] = {K2_95131}; call(G.near6_3195, undefined, t227555, uint32_t(1)); });
(void)({ const Value t227556 = T6_95133; ({ const Value t227557[] = {get(T6_95133, NM(7), SITE(142226)), get(T6_95133, NM(8), SITE(142227)), Value(1.8)}; invoke(t227556, NM(239), SITE(142228), t227557, uint32_t(3)); }); });
(void)({ const Value t227558[] = {K2_95131, P15_95134, Value(2.8), ({ Value t227560 = listed({TX(13727), TX(13782), TX(13783), TX(2464)}); element(t227560, ({ const Value t227559[] = {get(q2_95132, NM(532), SITE(142229)), Value(4.0)}; call(G.mod2_3982, undefined, t227559, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_95132, NM(532), SITE(142230))}; call(G.stand4_4082, undefined, t227558, uint32_t(7)); });
(void)({ const Value t227561 = P15_95134; ({ const Value t227562[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t227563[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_95135, undefined, t227563, uint32_t(1)); })}; invoke(t227561, NM(488), SITE(142231), t227562, uint32_t(5)); }); });
(void)({ double t227564 = (num(get(q2_95132, NM(103), SITE(142232))) - 0.5); Value t227565 = add(get(q2_95132, NM(522), SITE(142233)), Value(0.3)); Value t227566 = get(q2_95132, NM(532), SITE(142234)); f4031(K2_95131, Value(t227564), t227565, t227566, made(SHAPE(2229), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t227567 = K2_95131; ({ const Value t227568[] = {add(get(q2_95132, NM(103), SITE(142235)), Value(2.3)), Value((num(get(q2_95132, NM(522), SITE(142236))) - 0.1)), ({ Obj* t227569 = object(3); copyInto(t227569, ({ const Value t227570 = K2_95131; ({ const Value t227571[] = {add(get(q2_95132, NM(532), SITE(142237)), Value(2.0))}; invoke(t227570, NM(578), SITE(142238), t227571, uint32_t(1)); }); })); t227569->put(NM(361), TX(1324)); t227569->put(NM(370), Value(1.0)); Value{t227569}; })}; invoke(t227567, NM(579), SITE(142239), t227568, uint32_t(3)); }); });
Value c2_95136 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t227572 = P15_95134; ({ const Value t227573[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t227574[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_95135, undefined, t227574, uint32_t(1)); }), Value(1.3)}; invoke(t227572, NM(210), SITE(142240), t227573, uint32_t(3)); }); });
(void)({ const Value t227575 = P15_95134; ({ const Value t227576[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t227577[] = {element(c2_95136, 0.0)}; call(f3_95135, undefined, t227577, uint32_t(1)); })}; invoke(t227575, NM(487), SITE(142241), t227576, uint32_t(2)); }); });
return undefined;
}
// buskers 127045
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95143 = c[0]; Value q2_95144 = c[1]; Value T6_95145 = c[2]; 
Value P15_95146 = ({ const Value t227598[] = {K2_95143, T6_95145}; call(G.at11_4075, undefined, t227598, uint32_t(2)); }); Value f3_95147 = ({ const Value t227599[] = {K2_95143}; call(G.near6_3195, undefined, t227599, uint32_t(1)); });
(void)({ const Value t227600 = T6_95145; ({ const Value t227601[] = {get(T6_95145, NM(7), SITE(142257)), get(T6_95145, NM(8), SITE(142258)), Value(1.2)}; invoke(t227600, NM(239), SITE(142259), t227601, uint32_t(3)); }); });
(void)({ const Value t227602 = K2_95143; ({ const Value t227603[] = {get(q2_95144, NM(103), SITE(142260)), get(q2_95144, NM(522), SITE(142261)), ({ Obj* t227604 = object(3); copyInto(t227604, ({ const Value t227605 = K2_95143; ({ const Value t227606[] = {get(q2_95144, NM(532), SITE(142262))}; invoke(t227605, NM(578), SITE(142263), t227606, uint32_t(1)); }); })); t227604->put(NM(361), TX(490)); t227604->put(NM(370), Value(1.0)); Value{t227604}; })}; invoke(t227602, NM(579), SITE(142264), t227603, uint32_t(3)); }); });
(void)({ const Value t227607 = P15_95146; ({ const Value t227608[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t227609[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_95147, undefined, t227609, uint32_t(1)); })}; invoke(t227607, NM(722), SITE(142265), t227608, uint32_t(2)); }); });
(void)({ const Value t227610 = P15_95146; ({ const Value t227611[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t227612[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_95147, undefined, t227612, uint32_t(1)); }), Value(1.4)}; invoke(t227610, NM(210), SITE(142266), t227611, uint32_t(3)); }); });
(void)({ const Value t227613 = P15_95146; ({ const Value t227614[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t227615[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_95147, undefined, t227615, uint32_t(1)); })}; invoke(t227613, NM(488), SITE(142267), t227614, uint32_t(5)); }); });
(void)({ const Value t227616 = P15_95146; ({ const Value t227617[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t227618[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95147, undefined, t227618, uint32_t(1)); }), Value(0.9)}; invoke(t227616, NM(210), SITE(142268), t227617, uint32_t(3)); }); });
(void)({ const Value t227619[] = {K2_95143, Value((num(get(q2_95144, NM(103), SITE(142269))) - 2.4)), Value((num(get(q2_95144, NM(522), SITE(142270))) - 0.2)), Value(3.0), get(q2_95144, NM(532), SITE(142271)), Value(2.0), made(SHAPE(273), {Value(1.0)})}; call(G.crowd3_4038, undefined, t227619, uint32_t(7)); });
return undefined;
}
// hoshigaki 127422
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95432 = c[0]; Value q2_95433 = c[1]; Value T6_95434 = c[2]; 
Value P15_95435 = ({ const Value t228412[] = {K2_95432, T6_95434}; call(G.at11_4075, undefined, t228412, uint32_t(2)); }); Value f3_95436 = ({ const Value t228413[] = {K2_95432}; call(G.near6_3195, undefined, t228413, uint32_t(1)); });
for (Walk t228414(listed({Value((-2.4)), Value(2.4)})); t228414.next();) { Value a2_95437 = t228414.now();
(void)({ const Value t228415 = P15_95435; ({ const Value t228416[] = {listed({listed({listed({a2_95437, Value(0.0)}), listed({a2_95437, Value(2.6)})})}), ({ const Value t228417[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95436, undefined, t228417, uint32_t(1)); }), Value(1.8)}; invoke(t228415, NM(210), SITE(142720), t228416, uint32_t(3)); }); });
}
(void)({ const Value t228418 = P15_95435; ({ const Value t228419[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t228420[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_95436, undefined, t228420, uint32_t(1)); }), Value(1.8)}; invoke(t228418, NM(210), SITE(142721), t228419, uint32_t(3)); }); });
{ double e_95438 = 0.0;
for (; (e_95438 < 11.0); (e_95438 = (e_95438 + 1.0))) {
{
double a2_95439 = ((-2.2) + (e_95438 * 0.44));
(void)({ const Value t228422 = P15_95435; ({ const Value t228423[] = {listed({listed({listed({Value(a2_95439), Value(2.5)}), listed({Value(a2_95439), Value(0.9)})})}), get(T6_95434, NM(190), SITE(142722)), Value(0.5)}; invoke(t228422, NM(210), SITE(142723), t228423, uint32_t(3)); }); });
{ double k_95440 = 0.0;
for (; (k_95440 < 5.0); (k_95440 = (k_95440 + 1.0))) {
(void)({ const Value t228425 = P15_95435; ({ const Value t228426[] = {Value(a2_95439), Value((2.2 - (k_95440 * 0.3))), Value(0.1), ({ const Value t228427[] = {({ const Value t228428[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t228429[] = {get(q2_95433, NM(532), SITE(142724)), Value(e_95438), Value(k_95440)}; call(G.hash_268, undefined, t228429, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t228428, uint32_t(3)); })}; call(f3_95436, undefined, t228427, uint32_t(1)); }), Value(false)}; invoke(t228425, NM(349), SITE(142725), t228426, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 127683
Value w15919(const Call& c) { (void)c;   const Value K2_95561 = c.fn->held_()[0]; const Value n3_95562 = c.fn->held_()[1]; const Value z_95563 = c.fn->held_()[2]; const Value i0_95564 = c.fn->held_()[3]; const Value N8_95565 = c.fn->held_()[4]; const Value x02_95566 = c.fn->held_()[5]; const Value dx_95567 = c.fn->held_()[6]; const Value SP_95568 = c.fn->held_()[7]; const Value Y_95569 = c.fn->held_()[8];   
return f3791(K2_95561, n3_95562, z_95563, i0_95564, N8_95565, x02_95566, dx_95567, SP_95568, Y_95569);
}
// function 128607
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95724 = c[0]; Value d_95725 = c[1]; 
double k_95726 = Jround(num(d_95725));
if (!(k_95726 == G.bloomed_4152)) {
{
(void)(G.bloomed_4152 = k_95726);
double u_95727 = ({ Value t228888 = ({ const Value t228886[] = {Value(k_95726), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228886, uint32_t(3)); }); (num(t228888) * (1.0 - num(({ const Value t228887[] = {Value(k_95726), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t228887, uint32_t(3)); })))); });
for (Walk t228889(G.bloom3_4150); t228889.next();) { const Value t228890 = listOf(t228889.now()); Value r4_95728 = element(t228890, 0.0); Value b_95729 = element(t228890, 1.0);
(void)({ const double t228891 = (num(b_95729) * u_95727); set(r4_95728, NM(1414), Value(t228891), SITE(142935)); t228891; });
}
}
}
return ({ const Value t228892[] = {leaf4_95724, d_95725}; call(G.leaves3_4151, undefined, t228892, uint32_t(2)); });
}
// leftHand 128967
Value w16013(const Call& c) { (void)c;     Value w_95934 = c[0]; 
return Value((equal(({ Value t229380; t229380 = ({ const Value t229381 = get(w_95934, NM(104), SITE(143260)); if (t229381.none()) goto L229379; get(t229381, NM(271), SITE(143261)); }); L229379: t229380; }), TX(13)) && !truthy(get(w_95934, NM(457), SITE(143262)))));
}
// sh4 131811
Value f16211(Value q2_96904, double k_96905) { 
return ({ const Value t230936 = q2_96904; ({ const Value t230937[] = {Value(function(w16212, "", 1, {Value(k_96905)}, 2))}; invoke(t230936, NM(16), SITE(144292), t230937, uint32_t(1)); }); });
}
// gable 132993
Value w16272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97273 = c[0]; Value X1_97274 = c[1]; Value d0_97275 = c[2]; Value d1_97276 = c[3]; Value y02_97277 = c[4]; Value y12_97278 = c[5]; Value up6_97279 = c[6]; Value c2_97280 = c[7]; Value roof6_97281 = c[8]; Value t231245 = c[9]; if (t231245.undef()) t231245 = Value(0.4); Value over25_97282 = t231245; 
double m3_97283 = (num(add(d0_97275, d1_97276)) / 2.0);
(void)({ const Value t231246 = self; ({ const Value t231247[] = {X0_97273, X1_97274, d0_97275, d1_97276, y02_97277, y12_97278, c2_97280}; invoke(t231246, NM(488), SITE(144506), t231247, uint32_t(7)); }); });
for (Walk t231248(listed({X0_97273, X1_97274})); t231248.next();) { Value X_97284 = t231248.now();
(void)({ const Value t231249 = self; ({ const Value t231250[] = {listed({listed({X_97284, y12_97278, d0_97275}), listed({X_97284, y12_97278, d1_97276}), listed({X_97284, add(y12_97278, up6_97279), Value(m3_97283)}), listed({X_97284, add(y12_97278, up6_97279), Value(m3_97283)})}), ({ const Value t231251[] = {c2_97280, Value(0.74)}; call(G.dim10_4391, undefined, t231251, uint32_t(2)); })}; invoke(t231249, NM(169), SITE(144507), t231250, uint32_t(2)); }); });
}
(void)({ const Value t231252 = self; ({ const Value t231253[] = {Value((num(X0_97273) - num(over25_97282))), add(X1_97274, over25_97282), Value((num(d0_97275) - num(over25_97282))), Value(m3_97283), Value((num(y12_97278) - ({ double t231254 = (num(over25_97282) * num(up6_97279)); (t231254 / (m3_97283 - num(d0_97275))); }))), add(y12_97278, up6_97279), roof6_97281}; invoke(t231252, NM(675), SITE(144508), t231253, uint32_t(7)); }); });
(void)({ const Value t231255 = self; ({ const Value t231256[] = {Value((num(X0_97273) - num(over25_97282))), add(X1_97274, over25_97282), add(d1_97276, over25_97282), Value(m3_97283), Value((num(y12_97278) - ({ double t231257 = (num(over25_97282) * num(up6_97279)); (t231257 / (m3_97283 - num(d0_97275))); }))), add(y12_97278, up6_97279), ({ const Value t231258[] = {roof6_97281, Value(0.8)}; call(G.dim10_4391, undefined, t231258, uint32_t(2)); })}; invoke(t231255, NM(675), SITE(144509), t231256, uint32_t(7)); }); });
return undefined;
}
// tea 133532
Value w16324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97698 = c[0]; Value d_97699 = c[1]; Value c2_97700 = c[2]; 
(void)({ const Value t232124 = self; ({ const Value t232125[] = {X_97698, d_97699, Value(2.6), c2_97700, made(SHAPE(2256), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t232124, NM(1840), SITE(144918), t232125, uint32_t(5)); }); });
(void)({ const Value t232126 = self; ({ const Value t232127[] = {add(X_97698, Value(0.6)), Value(1.18), Value(0.2), add(d_97699, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t232126, NM(349), SITE(144919), t232127, uint32_t(5)); }); });
(void)({ const Value t232128 = self; ({ const Value t232129[] = {add(X_97698, Value(0.78)), Value(1.2), add(d_97699, Value(0.16)), add(X_97698, Value(0.98)), Value(1.32), add(d_97699, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t232128, NM(146), SITE(144920), t232129, uint32_t(8)); }); });
{ double i_97701 = 0.0;
for (; (i_97701 < 4.0); (i_97701 = (i_97701 + 1.0))) {
(void)({ const Value t232131 = self; ({ const Value t232132[] = {({ Value t232133 = add(X_97698, Value(1.4)); add(t232133, Value((i_97701 * 0.16))); }), ({ Value t232134 = add(X_97698, Value(1.5)); add(t232134, Value((i_97701 * 0.16))); }), Value(0.97), Value(1.1), add(d_97699, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t232131, NM(568), SITE(144921), t232132, uint32_t(6)); }); });
} }
(void)({ const Value t232135 = get(self, NM(1920), SITE(144922)); ({ const Value t232136[] = {made(SHAPE(2255), {add(X_97698, Value(0.62)), add(d_97699, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t232135, NM(2), SITE(144923), t232136, uint32_t(1)); }); });
return undefined;
}
// function 133643
Value w16335(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97783 = c.fn->held_()[0];   
Value l_97784 = Value(array()); Value first4_97785 = (less(s2_97783, Value(0.0), 0) ? listed({TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838), TX(13839), TX(13840), TX(13841), TX(13842)}) : listed({TX(13843), TX(13844), TX(13845), TX(13846), TX(13847), TX(13848), TX(13839), TX(13849), TX(13850), TX(13851), TX(13852), TX(13833)})); Value all6_97786 = listed({TX(2600), TX(3303), TX(13853), TX(12494), TX(2566), TX(13854), TX(13855), TX(13856), TX(1617), TX(13854)});
double X_97787 = (less(s2_97783, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97788 = TX(2);
{ double i_97789 = 0.0;
for (; (X_97787 < 1700.0); (i_97789 = (i_97789 + 1.0))) {
{
const Value t232304 = listOf(({ const Value t232303 = ({ Value t232300; t232300 = ({ const Value t232301 = element(first4_97785, i_97789); if (t232301.none()) goto L232299; ({ const Value t232302[] = {TX(1)}; invoke(t232301, NM(20), SITE(145006), t232302, uint32_t(1)); }); }); L232299: t232300; }); truthy(t232303) ? t232303 : Value(array()); })); Value k_97790 = element(t232304, 0.0); Value w_97791 = element(t232304, 1.0);
if (!truthy(k_97790)) {
{
double e_97792 = double(i32(({ Value t232306 = ({ const Value t232305[] = {Value(86.0), Value(i_97789), add(s2_97783, Value(2.0))}; call(G.hash_268, undefined, t232305, uint32_t(3)); }); (num(t232306) * num(lengthOf(all6_97786, SITE(145007)))); })) | i32(0.0));
if (({ Value t232307 = element(all6_97786, e_97792); equal(t232307, was_97788); })) {
(void)(e_97792 = ({ double t232308 = (e_97792 + 3.0); Jmod(t232308, num(lengthOf(all6_97786, SITE(145008)))); }));
}
(void)(k_97790 = element(all6_97786, e_97792));
(void)(w_97791 = Value((15.0 + (25.0 * num(({ const Value t232309[] = {Value(87.0), Value(i_97789), add(s2_97783, Value(2.0))}; call(G.hash_268, undefined, t232309, uint32_t(3)); }))))));
}
}
(void)({ const Value t232310 = l_97784; ({ const Value t232311[] = {listed({Value(X_97787), Value(({ double t232312 = X_97787; (t232312 + num(w_97791)); })), k_97790})}; invoke(t232310, NM(2), SITE(145009), t232311, uint32_t(1)); }); });
(void)(X_97787 = ({ double t232313 = X_97787; (t232313 + num(w_97791)); }));
(void)(was_97788 = k_97790);
}
} }
return l_97784;
}
// function 136072
Value w16493(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98534 = c.fn->held_()[0]; Box* i_98591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98555 = c.fn->held_()[2]; const Value side8_98553 = c.fn->held_()[3];  Value v_98593 = c[0]; 
return Value((num(v_98593) * (0.9 + (0.3 * num(({ const Value t234552[] = {get(w_98534, NM(516), SITE(146257)), add(Value(6230.0), i_98591->v), s2_98555, side8_98553}; call(G.hash_268, undefined, t234552, uint32_t(4)); }))))));
}
// function 136341
Value w16538(const Call& c) { (void)c;     Value i_98823 = c[0]; 
return Value((equal(get(i_98823, NM(83), SITE(146529)), TX(54)) || (equal(get(i_98823, NM(83), SITE(146530)), TX(55)) && ({ Value t234850 = get(i_98823, NM(516), SITE(146531)); !equal(t234850, ({ 0.0; undefined; })); }))));
}
// mesh 137279
Value w16748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99895 = c[0]; Value out10_99896 = c[1]; Value i_99897 = c[2]; 
Value V5_99898 = Value(array()); Value N8_99899 = get(self, NM(3453), SITE(147576)); Value NH2_99900 = get(self, NM(3454), SITE(147577)); Value T6_99901 = get(self, NM(1424), SITE(147578)); double o0_99902 = (({ Value t236430 = get(i_99897, NM(152), SITE(147579)); (num(t236430) * G.CHUNK_4486); }) - 60.0); Value l_99903 = ({ const Value t236438 = ({ const Value t236436 = ({ const Value t236434 = ({ const Value t236433 = ({ const Value t236431 = get(self, NM(425), SITE(147580)); ({ const Value t236432[] = {get(i_99897, NM(152), SITE(147581))}; invoke(t236431, NM(75), SITE(147582), t236432, uint32_t(1)); }); }); truthy(t236433) ? t236433 : Value(array()); }); ({ const Value t236435[] = {Value(function(w16749, "", 1, {}, 2))}; invoke(t236434, NM(70), SITE(147583), t236435, uint32_t(1)); }); }); ({ const Value t236437[] = {Value(function(w16750, "", 1, {Value(o0_99902)}, 2))}; invoke(t236436, NM(16), SITE(147584), t236437, uint32_t(1)); }); }); ({ const Value t236439[] = {Value(function(w16751, "", 2, {}, 2))}; invoke(t236438, NM(78), SITE(147585), t236439, uint32_t(1)); }); });
for (Walk t236440(l_99903); t236440.next();) { const Value t236441 = listOf(t236440.now()); Value e_99908 = element(t236441, 1.0);
{
const Value t236442 = e_99908; needObject(t236442); Value d_99909 = get(t236442, NM(473), SITE(147586)); Value s2_99910 = get(t236442, NM(103), SITE(147587)); Value side8_99911 = get(t236442, NM(271), SITE(147588));
if (truthy(({ const bool t236445 = (less(side8_99911, Value(0.0), 1) && less(get(e_99908, NM(522), SITE(147589)), Value(130.0), 0)); !t236445 ? Value(t236445) : ({ const Value t236443 = get(i_99897, NM(1814), SITE(147590)); ({ const Value t236444[] = {Value(function(w16752, "", 1, {s2_99910}, 2))}; invoke(t236443, NM(73), SITE(147591), t236444, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_99912 = ({ const Value t236446 = sc_99895; ({ const Value t236447[] = {s2_99910, out10_99896}; invoke(t236446, NM(178), SITE(147592), t236447, uint32_t(2)); }); }); bool wall6_99913 = equal(get(d_99909, NM(83), SITE(147593)), TX(1535)); Value lat2_99914 = ({ const Value t236448 = T6_99901; ({ const Value t236449[] = {side8_99911, f3_99912, (wall6_99913 ? Value((num(get(e_99908, NM(522), SITE(147594))) - 33.0)) : get(e_99908, NM(522), SITE(147595)))}; invoke(t236448, NM(651), SITE(147596), t236449, uint32_t(3)); }); }); Value o_99915 = ({ const Value t236450[] = {f3_99912, lat2_99914}; call(G.lay3_4171, undefined, t236450, uint32_t(2)); }); Value x_99916 = ({ Value t236451 = get(f3_99912, NM(7), SITE(147597)); add(t236451, element(o_99915, 0.0)); }); Value z_99917 = ({ Value t236452 = get(f3_99912, NM(522), SITE(147598)); add(t236452, element(o_99915, 1.0)); }); double y_99918 = ({ Value t236453 = get(e_99908, NM(140), SITE(147599)); (num(t236453) - num(get(out10_99896, NM(8), SITE(147600)))); }); const Value t236454 = listOf(get(d_99909, NM(488), SITE(147601))); Value a2_99921 = element(t236454, 0.0); Value b0_99922 = element(t236454, 1.0); Value b_99923 = element(t236454, 2.0); Value t_99924 = element(t236454, 3.0);
if ((!wall6_99913 && !truthy(get(d_99909, NM(1969), SITE(147602))))) {
{
for (Walk t236455(listed({listed({a2_99921, b0_99922}), listed({b_99923, b0_99922}), listed({b_99923, t_99924}), listed({a2_99921, b0_99922}), listed({b_99923, t_99924}), listed({a2_99921, t_99924})})); t236455.next();) { const Value t236456 = listOf(t236455.now()); Value m3_99932 = element(t236456, 0.0); Value h4_99933 = element(t236456, 1.0);
(void)({ const Value t236457 = V5_99898; ({ const Value t236458[] = {x_99916, add(Value(y_99918), h4_99933), z_99917, Value(f16753(m3_99932, d_99909, e_99908, N8_99899)), Value(f16754(h4_99933, d_99909, NH2_99900)), m3_99932, Value(1.0)}; invoke(t236457, NM(2), SITE(147603), t236458, uint32_t(7)); }); });
}
continue;
}
}
Value F6_99925 = Value(function(w16755, "F6", 5, {side8_99911, V5_99898, x_99916, f3_99912, Value(y_99918), z_99917, b0_99922, t_99924, d_99909, e_99908, N8_99899, NH2_99900}, 2));
double deep4_99927 = (equal(get(d_99909, NM(83), SITE(147604)), TX(132)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_99923) - num(a2_99921)) * 0.4)))); double near14_99928 = (less(side8_99911, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_99909, NM(1969), SITE(147605)))) {
for (Walk t236459(get(d_99909, NM(1969), SITE(147606))); t236459.next();) { Value g_99945 = t236459.now();
{
Value m3_99946 = element(g_99945, near14_99928); Value w_99947 = add(m3_99946, Value(({ double t236461 = (less(side8_99911, Value(0.0), 0) ? 1.0 : (-1.0)); (t236461 * Jmin(deep4_99927, (({ Value t236460 = element(g_99945, 3.0); (num(t236460) - num(element(g_99945, 2.0))); }) * 0.9))); })));
(void)({ Value t236462 = listed({m3_99946, Value(deep4_99927), element(g_99945, 0.0), w_99947, Value(0.7)}); Value t236463 = listed({m3_99946, Value(0.02), element(g_99945, 0.0), m3_99946, Value(0.7)}); Value t236464 = listed({m3_99946, Value(0.02), element(g_99945, 1.0), m3_99946, Value(0.7)}); f16756(t236462, t236463, t236464, listed({m3_99946, Value(deep4_99927), element(g_99945, 1.0), w_99947, Value(0.7)}), F6_99925); });
if (equal(get(d_99909, NM(83), SITE(147607)), TX(2301))) {
(void)({ Value t236465 = listed({element(g_99945, 2.0), Value(0.02), add(element(g_99945, 0.0), Value(0.01)), element(g_99945, 2.0), Value(0.42)}); Value t236466 = listed({element(g_99945, 3.0), Value(0.02), add(element(g_99945, 0.0), Value(0.01)), element(g_99945, 3.0), Value(0.42)}); Value t236467 = listed({element(g_99945, 3.0), Value(deep4_99927), add(element(g_99945, 0.0), Value(0.01)), element(g_99945, 3.0), Value(0.42)}); f16756(t236465, t236466, t236467, listed({element(g_99945, 2.0), Value(deep4_99927), add(element(g_99945, 0.0), Value(0.01)), element(g_99945, 2.0), Value(0.42)}), F6_99925); });
}
}
}
}
(void)({ Value t236468 = listed({a2_99921, Value(0.0), b0_99922, a2_99921, Value(1.0)}); Value t236469 = listed({b_99923, Value(0.0), b0_99922, b_99923, Value(1.0)}); Value t236470 = listed({b_99923, Value(0.0), t_99924, b_99923, Value(1.0)}); f16756(t236468, t236469, t236470, listed({a2_99921, Value(0.0), t_99924, a2_99921, Value(1.0)}), F6_99925); });
}
}
return V5_99898;
}
// f3 141743
Value w17012(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_101031 = num(c.fn->held_()[0]); const Value side8_101022 = c.fn->held_()[1]; const Value e_101026 = c.fn->held_()[2]; const Value a2_101029 = c.fn->held_()[3]; const Value b_101030 = c.fn->held_()[4];  Value j_101035 = c[0]; 
return (truthy(v_101031) ? ({ const Value t238708[] = {({ const Value t238709 = self; ({ const Value t238710[] = {j_101035, side8_101022, add(e_101026, a2_101029)}; invoke(t238709, NM(3495), SITE(149297), t238710, uint32_t(3)); }); }), ({ const Value t238711 = self; ({ const Value t238712[] = {j_101035, side8_101022, add(e_101026, b_101030)}; invoke(t238711, NM(3495), SITE(149298), t238712, uint32_t(3)); }); }), Value(v_101031)}; call(G.mix3_265, undefined, t238708, uint32_t(3)); }) : ({ const Value t238713 = self; ({ const Value t238714[] = {j_101035, side8_101022, add(e_101026, a2_101029)}; invoke(t238713, NM(3495), SITE(149299), t238714, uint32_t(3)); }); }));
}
// stopAt 141819
Value f17032(Value s2_101150, Value stops2_101124) { 
return ({ const Value t239273 = stops2_101124; ({ const Value t239274[] = {Value(function(w17033, "", 1, {s2_101150}, 2))}; invoke(t239273, NM(208), SITE(149800), t239274, uint32_t(1)); }); });
}
// function 143236
Value w17258(const Call& c) { (void)c;   const Value r0_102429 = c.fn->held_()[0];   
return r0_102429;
}
// at19 143297
Value w17267(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102525 = num(c.fn->held_()[0]); const Value i_102508 = c.fn->held_()[1]; const double ca_102515 = num(c.fn->held_()[2]); const Value out10_102509 = c.fn->held_()[3]; const Value o_102527 = c.fn->held_()[4]; const double sa_102516 = num(c.fn->held_()[5]); const Value p_102526 = c.fn->held_()[6]; const Value down5_102529 = c.fn->held_()[7]; const double rise_102528 = num(c.fn->held_()[8]);  Value x_102537 = c[0]; Value e_102538 = c[1]; 
Value q2_102539 = ({ const Value t241783 = self; ({ const Value t241784[] = {Value((X_102525 - ((num(get(i_102508, NM(271), SITE(152343))) * num(x_102537)) * ca_102515))), out10_102509}; invoke(t241783, NM(178), SITE(152344), t241784, uint32_t(2)); }); }); Value l_102540 = ({ const Value t241785[] = {q2_102539, add(o_102527, Value((num(x_102537) * sa_102516)))}; call(G.lay3_4171, undefined, t241785, uint32_t(2)); });
(void)({ const Value t241790 = ({ Value t241789 = ({ const Value t241786 = self; ({ const Value t241787[] = {q2_102539, add(o_102527, Value((num(x_102537) * sa_102516)))}; invoke(t241786, NM(1934), SITE(152345), t241787, uint32_t(2)); }); }); add(t241789, Value(Jmin(0.0, ({ Value t241788 = get(q2_102539, NM(552), SITE(152346)); (num(t241788) - num(get(p_102526, NM(552), SITE(152347)))); })))); }); put(down5_102529, e_102538, t241790); t241790; });
return listed({({ Value t241791 = get(q2_102539, NM(7), SITE(152348)); add(t241791, element(l_102540, 0.0)); }), Value((({ double t241792 = (num(get(p_102526, NM(552), SITE(152349))) - 0.12); (t241792 - num(get(out10_102509, NM(8), SITE(152350)))); }) - rise_102528)), ({ Value t241793 = get(q2_102539, NM(522), SITE(152351)); add(t241793, element(l_102540, 1.0)); })});
}
// lb 143991
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102892 = c[0]; Value t242826 = c[1]; if (t242826.undef()) t242826 = Value(0.5); Value w_102893 = t242826; Value t242827 = c[2]; if (t242827.undef()) t242827 = TX(123); Value col_102894 = t242827; Value t242828 = c[3]; if (t242828.undef()) t242828 = Value(0.8); Value a2_102895 = t242828; 
(void)({ const Value t242829 = self; ({ const Value t242830[] = {element(({ const Value t242831[] = {d_102892}; call(G.path3_4750, undefined, t242831, uint32_t(1)); }), 1.0), w_102893, col_102894, a2_102895}; invoke(t242829, NM(49), SITE(153438), t242830, uint32_t(4)); }); });
return undefined;
}
// pipe 144104
Value w17355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102982 = c[0]; Value y_102983 = c[1]; Value r4_102984 = c[2]; Value t243004 = c[3]; if (t243004.undef()) t243004 = r4_102984; Value ry_102985 = t243004; Value t243005 = c[4]; if (t243005.undef()) t243005 = Value(true); Value both2_102986 = t243005; 
Value F6_102988 = (truthy(both2_102986) ? TX(74) : TX(250));
(void)({ const Value t243006 = self; const Value t243007 = element(t243006, F6_102988); ({ const Value t243008[] = {f17356(r4_102984, ry_102985, x_102982, y_102983), TX(128)}; call(t243007, t243006, t243008, uint32_t(2)); }); });
(void)({ const Value t243009 = self; const Value t243010 = element(t243009, F6_102988); ({ const Value t243011[] = {({ double t243012 = (num(r4_102984) * 0.82); f17356(Value(t243012), Value((num(ry_102985) * 0.82)), x_102982, y_102983); }), TX(70)}; call(t243010, t243009, t243011, uint32_t(2)); }); });
(void)({ const Value t243013 = self; const Value t243014 = element(t243013, (truthy(both2_102986) ? TX(7381) : TX(2564))); ({ const Value t243015[] = {f17356(r4_102984, ry_102985, x_102982, y_102983), Value(0.4), TX(70), Value(0.8)}; call(t243014, t243013, t243015, uint32_t(4)); }); });
return undefined;
}
// function 146421
Value w17526(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103546 = c.fn->held_()[0]; const Value p_103576 = c.fn->held_()[1]; const Value b_103575 = c.fn->held_()[2]; const Value id_103581 = c.fn->held_()[3]; const Value g_103573 = c.fn->held_()[4];   
return ({ const Value t244412 = K2_103546; ({ const Value t244413[] = {get(p_103576, NM(152), SITE(154818)), get(b_103575, NM(481), SITE(154819)), get(b_103575, NM(522), SITE(154820)), ({ Obj* t244414 = object(2); copyInto(t244414, get(p_103576, NM(171), SITE(154821))); t244414->put(NM(370), ({ const Value t244421 = ({ Value t244416; t244416 = ({ const Value t244419 = ({ const Value t244417 = get(self, NM(779), SITE(154822)); ({ const Value t244418[] = {id_103581}; invoke(t244417, NM(75), SITE(154823), t244418, uint32_t(1)); }); }); if (t244419.none()) goto L244415; get(t244419, NM(428), SITE(154824)); }); L244415: t244416; }); truthy(t244421) ? t244421 : Value(({ double t244420 = (less(get(g_103573, NM(123), SITE(154825)), Value(0.0), 1) ? 1.0 : (-1.0)); (t244420 * ((Jmod(num(get(b_103575, NM(580), SITE(154826))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t244414}; })}; invoke(t244412, NM(1161), SITE(154827), t244413, uint32_t(4)); }); });
}
// function 146672
Value w17559(const Call& c) { (void)c;   const Value s2_103776 = c.fn->held_()[0];  Value h4_103779 = c[0]; 
return Value((less(s2_103776, get(h4_103779, NM(60), SITE(155080)), 1) && less(s2_103776, Value((num(get(h4_103779, NM(129), SITE(155081))) - 100.0)), 0)));
}
// past 147176
Value w17602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104110 = c[0]; Value g_104111 = c[1]; Value st6_104112 = c[2]; Value s2_104113 = c[3]; 
Value off3_104114 = ({ const Value t245562 = get(st6_104112, NM(442), SITE(155725)); truthy(t245562) ? t245562 : Value(0.0); }); Value len3_104115 = ({ const Value t245563 = get(st6_104112, NM(85), SITE(155726)); truthy(t245563) ? t245563 : Value(4.5); });
if ((less(({ const Value t245564[] = {({ const Value t245565 = get(st6_104112, NM(296), SITE(155727)); truthy(t245565) ? t245565 : Value(0.0); })}; call(G.abs11_4844, undefined, t245564, uint32_t(1)); }), Value(0.3), 3) || less(off3_104114, Value(5.0), 0))) {
return g_104111;
}
double X_104116 = (num(s2_104113) - num(get(get(self, NM(81), SITE(155728)), NM(103), SITE(155729)))); double L5_104117 = ((num(len3_104115) / 2.0) + 0.45); double W9_104118 = 1.25; double e_104119 = (num(get(q2_104110, NM(7), SITE(155730))) - X_104116); double u_104120 = (num(get(q2_104110, NM(171), SITE(155731))) - num(off3_104114)); double side8_104121 = ((u_104120 < 0.0) ? (-1.0) : 1.0); const Value t245566 = listOf(g_104111); Value gx_104122 = element(t245566, 0.0); Value go4_104123 = element(t245566, 1.0);
if (((less(({ const Value t245567[] = {get(q2_104110, NM(7), SITE(155732)), gx_104122}; call(G.min11_4846, undefined, t245567, uint32_t(2)); }), Value((X_104116 + L5_104117)), 1) || less(({ const Value t245568[] = {get(q2_104110, NM(7), SITE(155733)), gx_104122}; call(G.max11_4847, undefined, t245568, uint32_t(2)); }), Value((X_104116 - L5_104117)), 0)) || (((num(go4_104123) - num(off3_104114)) * side8_104121) > W9_104118))) {
return g_104111;
}
if (less(({ const Value t245569[] = {Value(e_104119)}; call(G.abs11_4844, undefined, t245569, uint32_t(1)); }), Value(L5_104117), 0)) {
return ((less(({ const Value t245575[] = {Value((num(go4_104123) - num(off3_104114)))}; call(G.abs11_4844, undefined, t245575, uint32_t(1)); }), Value(W9_104118), 0) && less(({ const Value t245576[] = {Value((num(gx_104122) - X_104116))}; call(G.abs11_4844, undefined, t245576, uint32_t(1)); }), Value(L5_104117), 0)) ? listed({gx_104122, add(off3_104114, Value((side8_104121 * W9_104118)))}) : ((less(({ const Value t245570[] = {Value(u_104120)}; call(G.abs11_4844, undefined, t245570, uint32_t(1)); }), Value(W9_104118), 0) && ({ double t245574 = ({ double t245572 = ((num(len3_104115) / 2.0) + 0.1); (t245572 - num(({ const Value t245571[] = {Value(e_104119)}; call(G.abs11_4844, undefined, t245571, uint32_t(1)); }))); }); (t245574 > (W9_104118 - num(({ const Value t245573[] = {Value(u_104120)}; call(G.abs11_4844, undefined, t245573, uint32_t(1)); })))); })) ? listed({get(q2_104110, NM(7), SITE(155734)), add(off3_104114, Value((side8_104121 * W9_104118)))}) : listed({Value((X_104116 + ((((e_104119 + ((num(gx_104122) - X_104116) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_104117 + 0.05)))), get(q2_104110, NM(171), SITE(155735))})));
}
return listed({get(q2_104110, NM(7), SITE(155736)), ((less(({ const Value t245577[] = {Value((num(go4_104123) - num(off3_104114)))}; call(G.abs11_4844, undefined, t245577, uint32_t(1)); }), Value(W9_104118), 0) && less(({ const Value t245578[] = {Value((num(gx_104122) - X_104116))}; call(G.abs11_4844, undefined, t245578, uint32_t(1)); }), Value(L5_104117), 0)) ? add(off3_104114, Value((side8_104121 * W9_104118))) : go4_104123)});
}
// constructor 147575
Value w17612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104208 = c[0]; 
(void)({ const Value t245770 = gl_104208; set(self, NM(537), t245770, SITE(155914)); t245770; });
(void)({ const bool t245771 = false; set(self, NM(220), Value(t245771), SITE(155915)); t245771; });
(void)({ const Value t245772 = made(SHAPE(2400), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3611), t245772, SITE(155916)); t245772; });
return self;
}
// function 147624
Value w17617(const Call& c) { (void)c;   const Value from4_104243 = c.fn->held_()[0]; const Value to2_104244 = c.fn->held_()[1];  Value q2_104259 = c[0]; 
return Value((less(add(get(q2_104259, NM(103), SITE(156135)), Value(100.0)), from4_104243, 1) && less(get(q2_104259, NM(103), SITE(156136)), to2_104244, 0)));
}
// function 149644
Value w17784(const Call& c) { Globals& G = *now_; (void)c;   const Value i_105134 = c.fn->held_()[0];  Value v_105135 = c[0]; Value k_105136 = c[1]; 
return ({ const Value t248644[] = {Value((num(v_105135) / Jmax(0.04, num(element(get(i_105134, NM(66), SITE(158472)), k_105136))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248644, uint32_t(3)); });
}
// aside5 150203
Value w17836(const Call& c) { Globals& G = *now_; (void)c;     Value i_105583 = c[0]; Value box11_105584 = c[1]; Value k_105585 = c[2]; 
Value E2_105586 = element(G.ENDS_940, i_105583); Value C7_105587 = ({ Value t249635; t249635 = ({ const Value t249636 = E2_105586; if (t249636.none()) goto L249634; get(t249636, NM(1582), SITE(159314)); }); L249634: t249635; });
if (truthy(({ const Value t249638 = ({ const bool t249637 = !truthy(C7_105587); t249637 ? Value(t249637) : get(E2_105586, NM(212), SITE(159315)); }); truthy(t249638) ? t249638 : Value(equal(get(C7_105587, NM(271), SITE(159316)), TX(287))); }))) {
return Value(0.0);
}
double s2_105588 = (equal(get(C7_105587, NM(271), SITE(159317)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t249639[] = {box11_105584}; call(G.upright3_4988, undefined, t249639, uint32_t(1)); }))) {
{
Value q2_105594 = element(G.SIDES_971, i_105583); Value f3_105595 = ({ Value t249641; t249641 = ({ const Value t249644 = ({ const Value t249643 = ({ const Value t249642 = q2_105594; if (t249642.none()) goto L249640; get(t249642, NM(57), SITE(159318)); }); if (t249643.none()) goto L249640; get(t249643, NM(191), SITE(159319)); }); if (t249644.none()) goto L249640; element(t249644, 0.0); }); L249640: t249641; });
return Value(((-s2_105588) * ({ Value t249646 = element(G.LEAN3_4990, 1.0); Jmin(num(t249646), ({ Value t249645 = element(G.LEAN3_4990, 0.0); Jmax(num(t249645), (truthy(f3_105595) ? ((((num(get(box11_105584, NM(4), SITE(159320))) / 2.0) / num(k_105585)) + 1.5) - num(f3_105595)) : 0.0)); })); })));
}
}
Value u_105589 = ({ Value t249648; t249648 = ({ const Value t249651 = ({ const Value t249650 = ({ const Value t249649 = element(G.SIDES_971, i_105583); if (t249649.none()) goto L249647; get(t249649, NM(450), SITE(159321)); }); if (t249650.none()) goto L249647; get(t249650, NM(191), SITE(159322)); }); if (t249651.none()) goto L249647; element(t249651, 0.0); }); L249647: t249648; }); double half6_105590 = (((num(get(box11_105584, NM(4), SITE(159323))) / 2.0) / num(k_105585)) - 0.8); const Value t249653 = listOf(({ const Value t249652[] = {i_105583, C7_105587, Value((half6_105590 * 2.0))}; call(G.core_229, undefined, t249652, uint32_t(3)); })); Value l_105591 = element(t249653, 0.0); Value r4_105592 = element(t249653, 1.0); double m3_105593 = (truthy(u_105589) ? (s2_105588 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105584, NM(4), SITE(159324))) / 2.0) / num(k_105585)) + 1.0) - num(u_105589))))) : 0.0);
return ({ const Value t249654[] = {i_105583, C7_105587, ({ const Value t249655[] = {Value(m3_105593), Value((num(r4_105592) - half6_105590)), Value(({ double t249656 = (num(r4_105592) - half6_105590); Jmax(t249656, num(add(l_105591, Value(half6_105590)))); }))}; call(G.clamp17_4983, undefined, t249655, uint32_t(3)); }), Value(half6_105590), Value((num(r4_105592) - half6_105590)), Value(({ double t249657 = (num(r4_105592) - half6_105590); Jmax(t249657, num(add(l_105591, Value(half6_105590)))); })), (truthy(u_105589) ? Value((s2_105588 * ((((num(get(box11_105584, NM(4), SITE(159325))) / 2.0) / num(k_105585)) + 1.0) - num(u_105589)))) : null), Value(s2_105588)}; call(G.whole2_4993, undefined, t249654, uint32_t(8)); });
}
// function 150572
Value w17875(const Call& c) { (void)c;   const Value cx_105769 = c.fn->held_()[0]; Box* q2_105733 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_105770 = num(c.fn->held_()[2]);  Value X_105787 = c[0]; 
return listed({add(cx_105769, Value((num(X_105787) * num(get(q2_105733->v, NM(152), SITE(159999)))))), Value(cy_105770), Value((10.0 * num(get(q2_105733->v, NM(152), SITE(160000)))))});
}
// beckon 151906
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value o_106434 = c[0]; Value u_106435 = c[1]; 
(void)({ const Value t251495[] = {o_106434, Value(G.STAND2_5056), Value(0.0), Value(0.0), TX(1417), TX(1417)}; call(G.pose3_5072, undefined, t251495, uint32_t(6)); });
double s2_106436 = std::sin(((num(u_106435) * G.TAU63_5032) * 0.9));
(void)({ const Value t251496 = o_106434; const Value t251497 = Value(10.0); const Value t251498 = element(t251496, t251497); const double t251499 = (num(t251498) - (0.16 + (0.16 * s2_106436))); put(t251496, t251497, Value(t251499)); t251499; });
(void)({ const Value t251500 = o_106434; const Value t251501 = Value(12.0); const Value t251502 = element(t251500, t251501); const double t251503 = (num(t251502) - (0.16 + (0.16 * s2_106436))); put(t251500, t251501, Value(t251503)); t251503; });
(void)({ const Value t251504 = o_106434; const Value t251505 = Value(9.0); const Value t251506 = element(t251504, t251505); const Value t251507 = add(t251506, Value(0.1)); put(t251504, t251505, t251507); t251507; });
(void)({ const Value t251508 = o_106434; const Value t251509 = Value(11.0); const Value t251510 = element(t251508, t251509); const Value t251511 = add(t251510, Value(0.1)); put(t251508, t251509, t251511); t251511; });
return undefined;
}
// writes 153041
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106810 = c[0]; Value dt_106811 = c[1]; Value v_106812 = c[2]; Value w_106813 = c[3]; 
Value R6_106814 = get(self, NM(1972), SITE(161974)); Value g_106815 = get(self, NM(3464), SITE(161975)); Value x_106816 = ({ Value t252937 = get(self, NM(321), SITE(161976)); add(t252937, ({ const Value t252936 = get(self, NM(295), SITE(161977)); truthy(t252936) ? t252936 : Value(0.0); })); }); double m3_106817 = (num(({ Value t252938 = get(g_106815, NM(166), SITE(161978)); add(t252938, get(g_106815, NM(394), SITE(161979))); })) / 2.0); Value lock2_106818 = ({ const Value t252939 = get(t_106810, NM(1193), SITE(161980)); truthy(t252939) ? t252939 : Value(0.0); }); Value hot3_106819 = ({ const Value t252940[] = {Value(((num(({ const Value t252941 = get(t_106810, NM(2635), SITE(161981)); !t252941.none() ? t252941 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp21_5037, undefined, t252940, uint32_t(3)); }); double over25_106820 = (truthy(get(self, NM(2210), SITE(161982))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106813)) - std::fabs(num(v_106812)))) * (((num(w_106813) * num(v_106812)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106821 = equal(get(self, NM(83), SITE(161983)), TX(776)); bool foot8_106822 = less(({ const Value t252942 = get(t_106810, NM(392), SITE(161984)); truthy(t252942) ? t252942 : Value(0.0); }), Value(0.05), 1); Value tar5_106823 = ({ const Value t252943 = get(self, NM(1512), SITE(161985)); !t252943.none() ? t252943 : Value((truthy(get(self, NM(86), SITE(161986))) ? 0.0 : 1.0)); });
(void)({ const Value t252944 = R6_106814; ({ const Value t252945[] = {dt_106811}; invoke(t252944, NM(655), SITE(161987), t252945, uint32_t(1)); }); });
{ double a2_106824 = 0.0;
for (; (a2_106824 < 2.0); (a2_106824 = (a2_106824 + 1.0))) {
{
Value d_106825 = (truthy(a2_106824) ? get(g_106815, NM(149), SITE(161988)) : get(g_106815, NM(148), SITE(161989))); bool spins_106826 = (truthy(a2_106824) ? less(get(self, NM(2009), SITE(161990)), Value(0.0), 1) : !equal(get(self, NM(2009), SITE(161991)), Value(1.0))); bool held6_106827 = (foot8_106822 || (two11_106821 ? (a2_106824 == 1.0) : (a2_106824 == 0.0)));
(void)({ const Value t252947 = R6_106814; ({ const Value t252948[] = {Value(a2_106824), add(x_106816, d_106825), ({ Value t252952 = ({ const Value t252949 = get(self, NM(271), SITE(161992)); truthy(t252949) ? t252949 : Value(0.0); }); add(t252952, Value(({ Value t252951 = ({ const Value t252950 = get(self, NM(610), SITE(161993)); truthy(t252950) ? t252950 : Value(0.0); }); (num(t252951) * (num(d_106825) - m3_106817)); }))); }), (truthy(get(self, NM(2210), SITE(161997))) ? Value(0.0) : ({ const Value t252955 = ({ const Value t252953[] = {Value(Jmax(num((held6_106827 ? lock2_106818 : Value(0.0))), num(({ const Value t252954 = get(self, NM(1184), SITE(161994)); truthy(t252954) ? t252954 : Value(0.0); })))), Value((spins_106826 ? over25_106820 : 0.0)), Value(std::fabs(num(v_106812))), hot3_106819, tar5_106823}; call(G.black_4878, undefined, t252953, uint32_t(5)); }); truthy(t252955) ? t252955 : ((less(get(self, NM(3818), SITE(161996)), Value(0.0), 1) && (std::fabs(num(v_106812)) > 0.3)) ? get(self, NM(3818), SITE(161995)) : Value(0.0)); })), dt_106811}; invoke(t252947, NM(3819), SITE(161998), t252948, uint32_t(5)); }); });
}
} }
return undefined;
}
// sail 153452
Value w18075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107028 = c[0]; Value v_107029 = c[1]; 
Value c2_107030 = get(self, NM(1930), SITE(162572));
if (!truthy(c2_107030)) {
return undefined;
}
Value k_107031 = get(v_107029, NM(152), SITE(162573)); Value y_107032 = get(v_107029, NM(8), SITE(162574)); Value g_107033 = get(self, NM(3464), SITE(162575));
(void)({ const Value t253633 = get(G.C_30, NM(32), SITE(162576)); set(x_107028, NM(289), t253633, SITE(162577)); t253633; });
(void)({ const double t253634 = 1.2; set(x_107028, NM(290), Value(t253634), SITE(162578)); t253634; });
(void)({ const Value t253635 = TX(14053); set(x_107028, NM(27), t253635, SITE(162579)); t253635; });
if (truthy(get(c2_107030, NM(2053), SITE(162580)))) {
{
double r5_107045 = (0.9 * num(k_107031));
(void)({ const Value t253636 = x_107028; invoke(t253636, NM(35), SITE(162581), nullptr, uint32_t(0)); });
(void)({ const Value t253637 = x_107028; ({ const Value t253638[] = {({ const Value t253639 = v_107029; ({ const Value t253640[] = {get(c2_107030, NM(7), SITE(162582))}; invoke(t253639, NM(481), SITE(162583), t253640, uint32_t(1)); }); }), Value((num(y_107032) - (num(get(c2_107030, NM(8), SITE(162584))) * num(k_107031))))}; invoke(t253637, NM(187), SITE(162585), t253638, uint32_t(2)); }); });
(void)({ const Value t253641 = x_107028; ({ const Value t253642[] = {get(c2_107030, NM(60), SITE(162586))}; invoke(t253641, NM(279), SITE(162587), t253642, uint32_t(1)); }); });
(void)({ const Value t253643 = x_107028; invoke(t253643, NM(119), SITE(162588), nullptr, uint32_t(0)); });
{ double i_107046 = 0.0;
for (; (i_107046 <= 12.0); (i_107046 = (i_107046 + 1.0))) {
{
double a2_107047 = ((M_PI * i_107046) / 12.0); double f4_107048 = (1.0 + (0.14 * std::sin(({ double t253645 = (i_107046 * 2.4); (t253645 + (num(get(c2_107030, NM(174), SITE(162589))) * 6.0)); }))));
(void)({ const Value t253646 = x_107028; ({ const Value t253647[] = {Value((((-std::cos(a2_107047)) * r5_107045) * f4_107048)), Value((((((-std::sin(a2_107047)) * r5_107045) * 0.5) * f4_107048) + (truthy(Jmod(i_107046, 2.0)) ? (0.06 * num(k_107031)) : 0.0)))}; invoke(t253646, NM(276), SITE(162590), t253647, uint32_t(2)); }); });
}
} }
(void)({ const Value t253648 = x_107028; invoke(t253648, NM(277), SITE(162591), nullptr, uint32_t(0)); });
(void)({ const Value t253649 = x_107028; invoke(t253649, NM(204), SITE(162592), nullptr, uint32_t(0)); });
(void)({ const Value t253650 = x_107028; invoke(t253650, NM(291), SITE(162593), nullptr, uint32_t(0)); });
(void)({ const Value t253651 = x_107028; invoke(t253651, NM(119), SITE(162594), nullptr, uint32_t(0)); });
{ double i_107049 = (-1.0);
for (; (i_107049 < 2.0); (i_107049 = (i_107049 + 1.0))) {
{
(void)({ const Value t253653 = x_107028; ({ const Value t253654[] = {Value(((i_107049 * r5_107045) * 0.7)), Value(0.0)}; invoke(t253653, NM(326), SITE(162595), t253654, uint32_t(2)); }); });
(void)({ const Value t253655 = x_107028; ({ const Value t253656[] = {Value(({ double t253658 = ((i_107049 * r5_107045) * 0.3); (t253658 + ((std::sin(({ double t253657 = (num(get(c2_107030, NM(174), SITE(162596))) * 5.0); (t253657 + i_107049); })) * 0.2) * num(k_107031))); })), Value((r5_107045 * 0.7)), Value(({ double t253659 = (0.1 * num(k_107031)); (t253659 * i_107049); })), Value((r5_107045 * 1.3))}; invoke(t253655, NM(327), SITE(162597), t253656, uint32_t(4)); }); });
}
} }
(void)({ const double t253660 = 0.6; set(x_107028, NM(30), Value(t253660), SITE(162598)); t253660; });
(void)({ const Value t253661 = x_107028; invoke(t253661, NM(291), SITE(162599), nullptr, uint32_t(0)); });
(void)({ const Value t253662 = x_107028; invoke(t253662, NM(40), SITE(162600), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t253663 = self; ({ const Value t253664[] = {get(get(g_107033, NM(1930), SITE(162601)), NM(7), SITE(162602)), get(get(g_107033, NM(1930), SITE(162603)), NM(8), SITE(162604))}; invoke(t253663, NM(1145), SITE(162605), t253664, uint32_t(2)); }); });
Value ax2_107034 = ({ const Value t253665 = v_107029; ({ const Value t253666[] = {({ Value t253667 = get(self, NM(321), SITE(162606)); add(t253667, get(self, NM(185), SITE(162607))); })}; invoke(t253665, NM(481), SITE(162608), t253666, uint32_t(1)); }); }); double ay2_107035 = (num(y_107032) - (num(get(self, NM(881), SITE(162609))) * num(k_107031))); double cx_107036 = (num(ax2_107034) - (num(get(c2_107030, NM(473), SITE(162610))) * num(k_107031))); Value f3_107037 = get(c2_107030, NM(280), SITE(162611)); double r4_107038 = (Jmax(0.14, (num(get(c2_107030, NM(61), SITE(162612))) * num(f3_107037))) * num(k_107031)); double cy_107039 = ({ double t253668 = (num(y_107032) - (r4_107038 * 0.3)); Jmin(t253668, (num(y_107032) - (num(get(c2_107030, NM(140), SITE(162613))) * num(k_107031)))); }); double tilt2_107040 = (num(get(c2_107030, NM(60), SITE(162614))) * 0.8); double deep4_107041 = (r4_107038 * (0.55 + (0.25 * num(f3_107037)))); double flap_107042 = (((std::sin((num(get(self, NM(507), SITE(162615))) * 31.0)) * 0.03) * num(k_107031)) * num(f3_107037));
if ((less(f3_107037, Value(0.12), 0) && less(get(c2_107030, NM(174), SITE(162616)), Value(0.6), 1))) {
{
(void)({ const Value t253669 = x_107028; invoke(t253669, NM(119), SITE(162617), nullptr, uint32_t(0)); });
(void)({ const Value t253670 = x_107028; ({ const Value t253671[] = {ax2_107034, Value(ay2_107035)}; invoke(t253670, NM(326), SITE(162618), t253671, uint32_t(2)); }); });
(void)({ const Value t253672 = x_107028; ({ const Value t253673[] = {Value((num(ax2_107034) - (0.8 * num(k_107031)))), Value((num(y_107032) - 1.0)), Value((num(add(ax2_107034, Value(cx_107036))) / 2.0)), Value((num(y_107032) - 1.0))}; invoke(t253672, NM(327), SITE(162619), t253673, uint32_t(4)); }); });
(void)({ const Value t253674 = x_107028; ({ const Value t253675[] = {Value((cx_107036 + (0.5 * num(k_107031)))), Value((num(y_107032) - (0.05 * num(k_107031))))}; invoke(t253674, NM(276), SITE(162620), t253675, uint32_t(2)); }); });
(void)({ const Value t253676 = x_107028; invoke(t253676, NM(291), SITE(162621), nullptr, uint32_t(0)); });
(void)({ const Value t253677 = x_107028; invoke(t253677, NM(119), SITE(162622), nullptr, uint32_t(0)); });
(void)({ const Value t253678 = x_107028; ({ const Value t253679[] = {Value((cx_107036 - (0.9 * num(k_107031)))), Value((num(y_107032) - 1.0))}; invoke(t253678, NM(326), SITE(162623), t253679, uint32_t(2)); }); });
{ double i_107050 = 0.0;
for (; (i_107050 < 9.0); (i_107050 = (i_107050 + 1.0))) {
(void)({ const Value t253681 = x_107028; ({ const Value t253682[] = {Value((cx_107036 + (((-0.85) + (i_107050 * 0.18)) * num(k_107031)))), Value((num(y_107032) - ((0.1 + (0.13 * std::fabs(std::sin((i_107050 * 1.9))))) * num(k_107031)))), Value((cx_107036 + (((-0.75) + (i_107050 * 0.18)) * num(k_107031)))), Value((num(y_107032) - (0.03 * num(k_107031))))}; invoke(t253681, NM(327), SITE(162624), t253682, uint32_t(4)); }); });
} }
(void)({ const Value t253683 = x_107028; invoke(t253683, NM(277), SITE(162625), nullptr, uint32_t(0)); });
(void)({ const Value t253684 = x_107028; invoke(t253684, NM(204), SITE(162626), nullptr, uint32_t(0)); });
(void)({ const Value t253685 = x_107028; invoke(t253685, NM(291), SITE(162627), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t253686 = x_107028; invoke(t253686, NM(35), SITE(162628), nullptr, uint32_t(0)); });
(void)({ const Value t253687 = x_107028; ({ const Value t253688[] = {Value(cx_107036), Value(cy_107039)}; invoke(t253687, NM(187), SITE(162629), t253688, uint32_t(2)); }); });
(void)({ const Value t253689 = x_107028; ({ const Value t253690[] = {Value((-tilt2_107040))}; invoke(t253689, NM(279), SITE(162630), t253690, uint32_t(1)); }); });
(void)({ const Value t253691 = x_107028; invoke(t253691, NM(119), SITE(162631), nullptr, uint32_t(0)); });
(void)({ const Value t253692 = x_107028; ({ const Value t253693[] = {Value(0.0), Value((-r4_107038))}; invoke(t253692, NM(326), SITE(162632), t253693, uint32_t(2)); }); });
(void)({ const Value t253694 = x_107028; ({ const Value t253695[] = {Value(((-deep4_107041) * 1.25)), Value((((-r4_107038) * 1.02) + flap_107042)), Value(((-deep4_107041) * 1.25)), Value(((r4_107038 * 1.02) + flap_107042)), Value(0.0), Value(r4_107038)}; invoke(t253694, NM(338), SITE(162633), t253695, uint32_t(6)); }); });
(void)({ const Value t253696 = x_107028; ({ const Value t253697[] = {Value((deep4_107041 * 0.1)), Value(0.0), Value(0.0), Value((-r4_107038))}; invoke(t253696, NM(327), SITE(162634), t253697, uint32_t(4)); }); });
(void)({ const Value t253698 = x_107028; invoke(t253698, NM(204), SITE(162635), nullptr, uint32_t(0)); });
(void)({ const Value t253699 = x_107028; invoke(t253699, NM(291), SITE(162636), nullptr, uint32_t(0)); });
(void)({ const double t253700 = 0.8; set(x_107028, NM(290), Value(t253700), SITE(162637)); t253700; });
(void)({ const double t253701 = 0.75; set(x_107028, NM(30), Value(t253701), SITE(162638)); t253701; });
(void)({ const Value t253702 = x_107028; invoke(t253702, NM(119), SITE(162639), nullptr, uint32_t(0)); });
{ double i_107051 = 0.0;
for (; (i_107051 < 3.0); (i_107051 = (i_107051 + 1.0))) {
{
Value q2_107052 = ({ Value t253704 = G.CANOPY_5104; element(t253704, i_107051); });
(void)({ const Value t253705 = x_107028; ({ const Value t253706[] = {Value(0.0), Value((r4_107038 * num(q2_107052)))}; invoke(t253705, NM(326), SITE(162640), t253706, uint32_t(2)); }); });
(void)({ const Value t253707 = x_107028; ({ const Value t253708[] = {Value(((-deep4_107041) * 0.55)), Value(((r4_107038 * num(q2_107052)) * 1.08)), Value((((-deep4_107041) * 0.92) * std::sqrt((1.0 - ((num(q2_107052) * num(q2_107052)) * 0.8))))), Value(((r4_107038 * num(q2_107052)) * 0.75))}; invoke(t253707, NM(327), SITE(162641), t253708, uint32_t(4)); }); });
}
} }
(void)({ const Value t253709 = x_107028; invoke(t253709, NM(291), SITE(162642), nullptr, uint32_t(0)); });
(void)({ const Value t253710 = x_107028; invoke(t253710, NM(40), SITE(162643), nullptr, uint32_t(0)); });
(void)({ const double t253711 = 0.8; set(x_107028, NM(290), Value(t253711), SITE(162644)); t253711; });
(void)({ const Value t253712 = x_107028; invoke(t253712, NM(119), SITE(162645), nullptr, uint32_t(0)); });
Value jx_107043 = ({ const Value t253713[] = {Value(cx_107036), ax2_107034, Value(0.62)}; call(G.mix12_5038, undefined, t253713, uint32_t(3)); }); Value jy_107044 = ({ const Value t253714[] = {Value(cy_107039), Value(ay2_107035), Value(0.62)}; call(G.mix12_5038, undefined, t253714, uint32_t(3)); });
{ double i_107053 = 0.0;
for (; (i_107053 < 5.0); (i_107053 = (i_107053 + 1.0))) {
{
(void)({ const Value t253716 = x_107028; ({ const Value t253717[] = {Value((cx_107036 + ((std::sin(tilt2_107040) * r4_107038) * num(({ Value t253718 = G.LINES4_5105; element(t253718, i_107053); }))))), Value((cy_107039 + ((r4_107038 * num(({ Value t253719 = G.LINES4_5105; element(t253719, i_107053); }))) * std::cos(tilt2_107040))))}; invoke(t253716, NM(326), SITE(162646), t253717, uint32_t(2)); }); });
(void)({ const Value t253720 = x_107028; ({ const Value t253721[] = {jx_107043, jy_107044}; invoke(t253720, NM(276), SITE(162647), t253721, uint32_t(2)); }); });
}
} }
(void)({ const Value t253722 = x_107028; ({ const Value t253723[] = {jx_107043, jy_107044}; invoke(t253722, NM(326), SITE(162648), t253723, uint32_t(2)); }); });
(void)({ const Value t253724 = x_107028; ({ const Value t253725[] = {ax2_107034, Value(ay2_107035)}; invoke(t253724, NM(276), SITE(162649), t253725, uint32_t(2)); }); });
(void)({ const Value t253726 = x_107028; invoke(t253726, NM(291), SITE(162650), nullptr, uint32_t(0)); });
return undefined;
}
// skip 155331
Value w18216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t256348 = get(self, NM(2217), SITE(165143)); invoke(t256348, NM(1764), SITE(165144), nullptr, uint32_t(0)); });
return undefined;
}
// function 156112
Value w18275(const Call& c) { (void)c;   const Value c2_108401 = c.fn->held_()[0];  Value h4_108402 = c[0]; 
return ({ const Value t257628 = h4_108402; const Value t257629 = element(t257628, Value(1.0)); ({ const Value t257630[] = {c2_108401}; call(t257629, t257628, t257630, uint32_t(1)); }); });
}
// shove 157735
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108858 = c[0]; 
(void)({ const Value t259064 = self; const Value t259066 = get(t259064, NM(8), SITE(167836)); const Value t259067 = add(t259066, m3_108858); set(t259064, NM(8), t259067, SITE(167837)); t259067; });
return undefined;
}
// verdict 159463
Value w18588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t261078 = c[0]; needObject(t261078); Value t261079 = get(t261078, NM(2308), SITE(169923)); if (t261079.undef()) t261079 = null; Value margin_109519 = t261079; Value t261080 = get(t261078, NM(2568), SITE(169924)); if (t261080.undef()) t261080 = Value(false); Value record_109520 = t261080; Value t261081 = get(t261078, NM(2086), SITE(169925)); if (t261081.undef()) t261081 = null; Value best2_109521 = t261081; Value t261082 = get(t261078, NM(2105), SITE(169926)); if (t261082.undef()) t261082 = get(get(self, NM(219), SITE(169927)), NM(2105), SITE(169928)); Value et_109522 = t261082; Value t261083 = get(t261078, NM(1911), SITE(169929)); if (t261083.undef()) t261083 = Value(false); Value foul_109523 = t261083; 
Value n3_109524 = get(self, NM(219), SITE(169930)); Value p_109525 = get(self, NM(3036), SITE(169931)); Value L5_109526 = get(self, NM(4018), SITE(169932)); Value W9_109527 = get(self, NM(110), SITE(169933)); Value I2_109528 = get(self, NM(4002), SITE(169934));
if (truthy(get(n3_109524, NM(4033), SITE(169935)))) {
return undefined;
}
(void)({ const bool t261084 = true; set(n3_109524, NM(4033), Value(t261084), SITE(169936)); t261084; });
(void)({ const double t261085 = 0.0; set(p_109525, NM(1675), Value(t261085), SITE(169937)); t261085; });
(void)({ const double t261086 = 0.0; set(self, NM(4007), Value(t261086), SITE(169938)); t261086; });
if (truthy(foul_109523)) {
{
(void)({ const Value t261087 = self; ({ const Value t261088[] = {Value(0.5), Value(1.0), listed({TX(14423), TX(14424), TX(1432)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t261087, NM(4020), SITE(169939), t261088, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t261089 = 0.0; set(p_109525, NM(4009), Value(t261089), SITE(169940)); t261089; });
(void)({ const double t261090 = 0.0; set(p_109525, NM(4011), Value(t261090), SITE(169941)); t261090; });
bool close3_109529 = (!looseEqual(margin_109519, null) && (std::fabs(num(margin_109519)) < 0.12)); bool won_109530 = (!looseEqual(margin_109519, null) && less(margin_109519, Value(0.0), 1));
if (!looseEqual(margin_109519, null)) {
(void)({ const Value t261091 = (won_109530 ? add(get(p_109525, NM(2295), SITE(169942)), Value(1.0)) : Value(0.0)); set(p_109525, NM(2295), t261091, SITE(169943)); t261091; });
}
Value big4_109531 = ({ const Value t261092[] = {Value(({ double t261097 = ({ double t261096 = ({ double t261093 = (((truthy(record_109520) ? 0.55 : 0.0) + (close3_109529 ? 0.4 : 0.0)) + (won_109530 ? 0.25 : 0.0)); (t261093 + (num(L5_109526) * 0.3)); }); (t261096 + (truthy(({ const Value t261095 = ({ const Value t261094 = best2_109521; !truthy(t261094) ? t261094 : et_109522; }); !truthy(t261095) ? t261095 : Value(less(et_109522, Value((num(best2_109521) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t261097 + (num(get(n3_109524, NM(1514), SITE(169944))) * 0.1)); }))}; call(G.lim2_5359, undefined, t261092, uint32_t(1)); });
if (truthy(get(n3_109524, NM(1326), SITE(169945)))) {
return undefined;
}
if (truthy(get(n3_109524, NM(1169), SITE(169946)))) {
{
(void)({ const Value t261098 = self; ({ const Value t261099[] = {Value(0.6), Value(2.0), TX(1432), made(SHAPE(2571), {Value(0.3), Value(1.5)})}; invoke(t261098, NM(4020), SITE(169947), t261099, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_109524, NM(1543), SITE(169948)))) {
{
bool kept17_109532 = false;
for (Walk t261100(({ Arr* t261101 = array(1); spread(t261101, get(self, NM(1482), SITE(169949))); Value{t261101}; })); t261100.next();) { Value v_109533 = t261100.now();
if (equal(get(v_109533, NM(2342), SITE(169950)), TX(1240))) {
{
(void)({ const Value t261102 = self; ({ const Value t261103[] = {v_109533, Value((kept17_109532 ? 0.5 : 0.95))}; invoke(t261102, NM(1131), SITE(169951), t261103, uint32_t(2)); }); });
(void)(kept17_109532 = true);
}
}
}
}
} else {
(void)({ const Value t261104 = self; ({ const Value t261105[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t261104, NM(2349), SITE(169952), t261105, uint32_t(3)); }); });
}
if (truthy(({ const Value t261106 = get(n3_109524, NM(2162), SITE(169953)); !truthy(t261106) ? t261106 : Value(!truthy(record_109520)); }))) {
{
(void)({ const Value t261107 = self; ({ const Value t261108[] = {Value(2.0), listed({TX(1432), TX(1240)}), made(SHAPE(2566), {Value(0.5)})}; invoke(t261107, NM(3055), SITE(169954), t261108, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_109531, Value(0.75), 1)) {
{
(void)({ const double t261109 = 1.0; set(self, NM(4006), Value(t261109), SITE(169955)); t261109; });
(void)({ const Value t261110 = self; ({ const Value t261111[] = {Value(2.0), TX(1240), made(SHAPE(2572), {big4_109531, Value((truthy(get(n3_109524, NM(1543), SITE(169956))) ? 0.0 : 1.0))})}; invoke(t261110, NM(3055), SITE(169957), t261111, uint32_t(3)); }); });
(void)({ const Value t261112 = self; ({ const Value t261113[] = {Value(0.75), Value(2.0), listed({TX(1240), TX(1432)}), made(SHAPE(2571), {big4_109531, Value((1.6 + (num(({ const Value t261114 = self; invoke(t261114, NM(1391), SITE(169958), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t261112, NM(4020), SITE(169959), t261113, uint32_t(4)); }); });
(void)({ const Value t261115 = self; ({ const Value t261116[] = {Value(0.7), Value(2.0), TX(14430), made(SHAPE(2568), {Value((2.6 + (1.6 * num(({ const Value t261117 = self; invoke(t261117, NM(1391), SITE(169960), nullptr, uint32_t(0)); })))))})}; invoke(t261115, NM(4020), SITE(169961), t261116, uint32_t(4)); }); });
(void)({ const Value t261118 = self; ({ const Value t261119[] = {Value((truthy(({ const Value t261120 = record_109520; truthy(t261120) ? t261120 : Value(close3_109529); })) ? 0.9 : 0.3)), Value(2.0), TX(14421), made(SHAPE(2568), {Value((7.0 + (2.5 * num(({ const Value t261121 = self; invoke(t261121, NM(1391), SITE(169962), nullptr, uint32_t(0)); })))))})}; invoke(t261118, NM(4020), SITE(169963), t261119, uint32_t(4)); }); });
(void)({ const Value t261122 = self; ({ const Value t261123[] = {Value((0.3 + (num(W9_109527) * 0.6))), Value(2.0), listed({TX(778), TX(1676), TX(14419), TX(14431)}), made(SHAPE(2568), {add(Value(1.2), ({ const Value t261124 = self; invoke(t261124, NM(1391), SITE(169964), nullptr, uint32_t(0)); }))})}; invoke(t261122, NM(4020), SITE(169965), t261123, uint32_t(4)); }); });
if (truthy(record_109520)) {
{
(void)({ const Value t261125 = self; ({ const Value t261126[] = {Value((num(W9_109527) * 0.8)), Value(2.0), listed({TX(778), TX(14431), TX(1676)}), made(SHAPE(2568), {Value((3.6 + (num(({ const Value t261127 = self; invoke(t261127, NM(1391), SITE(169966), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t261125, NM(4020), SITE(169967), t261126, uint32_t(4)); }); });
if ((({ Value t261128 = get(self, NM(563), SITE(169968)); (num(t261128) - num(get(p_109525, NM(4012), SITE(169969)))); }) > 4.0)) {
{
(void)({ const Value t261129 = get(self, NM(563), SITE(169970)); set(p_109525, NM(4012), t261129, SITE(169971)); t261129; });
(void)({ const Value t261130 = self; ({ const Value t261131[] = {Value((num(W9_109527) * 0.5)), Value(2.0), TX(14429), made(SHAPE(2570), {Value(7.0), Value(0.7)})}; invoke(t261130, NM(4020), SITE(169972), t261131, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_109531, Value(0.35), 1)) {
{
(void)({ const double t261132 = Jmax(num(get(self, NM(4006), SITE(169973))), 0.75); set(self, NM(4006), Value(t261132), SITE(169974)); t261132; });
(void)({ const Value t261133 = self; ({ const Value t261134[] = {Value(2.0), ((close3_109529 && !won_109530) ? listed({TX(1240), TX(14420)}) : listed({TX(1240), TX(1240), TX(1432)})), made(SHAPE(2566), {big4_109531})}; invoke(t261133, NM(3055), SITE(169975), t261134, uint32_t(3)); }); });
(void)({ const Value t261135 = self; ({ const Value t261136[] = {Value(0.4), Value(2.0), TX(1432), made(SHAPE(2571), {Value((num(big4_109531) * 0.8)), Value(2.4)})}; invoke(t261135, NM(4020), SITE(169976), t261136, uint32_t(4)); }); });
if ((won_109530 || looseEqual(margin_109519, null))) {
(void)({ const Value t261137 = self; ({ const Value t261138[] = {Value(0.2), Value(2.0), TX(14430), made(SHAPE(2568), {Value((2.6 + (1.6 * num(({ const Value t261139 = self; invoke(t261139, NM(1391), SITE(169977), nullptr, uint32_t(0)); })))))})}; invoke(t261137, NM(4020), SITE(169978), t261138, uint32_t(4)); }); });
} else {
(void)({ const Value t261140 = self; ({ const Value t261141[] = {Value((close3_109529 ? 0.4 : 0.15)), Value(2.0), TX(14427), made(SHAPE(2568), {Value((2.6 + (1.4 * num(({ const Value t261142 = self; invoke(t261142, NM(1391), SITE(169979), nullptr, uint32_t(0)); })))))})}; invoke(t261140, NM(4020), SITE(169980), t261141, uint32_t(4)); }); });
}
(void)({ const Value t261143 = self; ({ const Value t261144[] = {Value((num(W9_109527) * 0.4)), Value(2.0), listed({TX(1676), TX(14419), TX(778)}), made(SHAPE(2568), {Value((1.0 + (num(({ const Value t261145 = self; invoke(t261145, NM(1391), SITE(169981), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t261143, NM(4020), SITE(169982), t261144, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t261146 = get(self, NM(4023), SITE(169983)); !truthy(t261146) ? t261146 : Value(less(I2_109528, Value(0.2), 1)); }))) {
{
(void)({ const Value t261147 = self; ({ const Value t261148[] = {Value(2.0), listed({TX(1183), TX(1240), TX(1432)}), made(SHAPE(2566), {Value(0.4)})}; invoke(t261147, NM(3055), SITE(169984), t261148, uint32_t(3)); }); });
(void)({ const Value t261149 = self; ({ const Value t261150[] = {Value(0.4), Value(2.0), TX(1432), made(SHAPE(2571), {Value(0.2), Value(2.0)})}; invoke(t261149, NM(4020), SITE(169985), t261150, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_109519, null) && less(margin_109519, Value((-0.8)), 0))) {
{
(void)({ const Value t261151 = self; ({ const Value t261152[] = {Value(0.6), Value(1.0), listed({TX(1432), TX(14424), TX(1432)}), made(SHAPE(2566), {Value(0.15)})}; invoke(t261151, NM(4020), SITE(169986), t261152, uint32_t(4)); }); });
(void)({ const Value t261153 = self; ({ const Value t261154[] = {Value(0.12), Value(1.0), TX(14427), made(SHAPE(2568), {Value(1.2)})}; invoke(t261153, NM(4020), SITE(169987), t261154, uint32_t(4)); }); });
}
} else {
if (won_109530) {
(void)({ const Value t261155 = self; ({ const Value t261156[] = {Value(2.0), listed({TX(1432), TX(1432), TX(1240)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t261155, NM(3055), SITE(169988), t261156, uint32_t(3)); }); });
} else {
(void)({ const Value t261157 = self; ({ const Value t261158[] = {Value(0.7), Value(1.0), listed({TX(1432), TX(1432), TX(1240)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t261157, NM(4020), SITE(169989), t261158, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 159868
Value w18633(const Call& c) { (void)c;   const Value out10_109668 = c.fn->held_()[0];  Value v3_109680 = c[0]; 
return Value(!truthy(({ const Value t261825 = out10_109668; ({ const Value t261826[] = {Value(function(w18634, "", 1, {v3_109680}, 2))}; invoke(t261825, NM(73), SITE(170645), t261826, uint32_t(1)); }); })));
}
// function 159945
Value w18645(const Call& c) { (void)c;     Value r4_109715 = c[0]; 
return (truthy(get(r4_109715, NM(1336), SITE(170739))) ? ({ const Value t261924 = r4_109715; invoke(t261924, NM(4053), SITE(170738), nullptr, uint32_t(0)); }) : null);
}
// function 160236
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109839 = c[0]; 
return Value(({ double t262484 = ({ double t262482 = ({ Value t262479 = ({ Value t262477 = ({ const Value t262474[] = {e_109839, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t262474, uint32_t(3)); }); add(t262477, Value(({ double t262476 = (0.4 * num(({ const Value t262475[] = {e_109839, TX(1949), TX(11726)}; call(G.at16_5367, undefined, t262475, uint32_t(3)); }))); (t262476 * num(get(e_109839, NM(1751), SITE(171212)))); }))); }); (num(t262479) * num(({ Value t262478 = get(e_109839, NM(549), SITE(171213)); add(t262478, Value((0.7 * num(get(e_109839, NM(426), SITE(171214)))))); }))); }); (t262482 * num(({ const Value t262480 = e_109839; ({ const Value t262481[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t262480, NM(652), SITE(171215), t262481, uint32_t(3)); }); }))); }); (t262484 * num(({ const Value t262483[] = {get(e_109839, NM(608), SITE(171216)), Value(9.0), Value(14.0)}; call(G.up3_5365, undefined, t262483, uint32_t(3)); }))); }));
}
// function 160264
Value w18725(const Call& c) { (void)c;     Value e_109866 = c[0]; 
return Value((({ double t262708 = ({ Value t262705 = ({ Value t262702 = ({ const Value t262698 = e_109866; ({ const Value t262699[] = {TX(486)}; invoke(t262698, NM(81), SITE(171321), t262699, uint32_t(1)); }); }); add(t262702, Value((0.4 * num(({ const Value t262700 = e_109866; ({ const Value t262701[] = {Value(600.0)}; invoke(t262700, NM(450), SITE(171322), t262701, uint32_t(1)); }); }))))); }); (num(t262705) * num(({ const Value t262703 = e_109866; ({ const Value t262704[] = {Value((-1.0)), Value(4.0)}; invoke(t262703, NM(624), SITE(171323), t262704, uint32_t(2)); }); }))); }); (t262708 * num(add(Value(0.35), ({ const Value t262706 = e_109866; ({ const Value t262707[] = {Value(45.0), Value(215.0)}; invoke(t262706, NM(652), SITE(171324), t262707, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160290
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value e_109889 = c[0]; 
return Value(({ double t262865 = ({ Value t262862 = ({ const Value t262859[] = {e_109889, TX(14462), TX(2103), TX(14463)}; call(G.at16_5367, undefined, t262859, uint32_t(4)); }); (num(t262862) * num(({ const Value t262860 = e_109889; ({ const Value t262861[] = {Value((-2.0)), Value(3.0)}; invoke(t262860, NM(624), SITE(171396), t262861, uint32_t(2)); }); }))); }); (t262865 * num((equal(get(e_109889, NM(623), SITE(171398)), TX(14463)) ? Value(0.7) : ({ const Value t262863 = e_109889; ({ const Value t262864[] = {Value(275.0), Value(105.0)}; invoke(t262863, NM(652), SITE(171397), t262864, uint32_t(2)); }); })))); }));
}
// function 160347
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value e_109942 = c[0]; 
return Value((({ double t263202 = ({ Value t263199 = ({ const Value t263196[] = {e_109942, TX(14475), TX(594), TX(14473), TX(2215), TX(14474)}; call(G.at16_5367, undefined, t263196, uint32_t(6)); }); (num(t263199) * num(({ const Value t263197 = e_109942; ({ const Value t263198[] = {Value((-2.0)), Value(3.0)}; invoke(t263197, NM(624), SITE(171561), t263198, uint32_t(2)); }); }))); }); (t263202 * num(({ const Value t263200 = e_109942; ({ const Value t263201[] = {Value(112.0), Value(206.0)}; invoke(t263200, NM(652), SITE(171562), t263201, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160371
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value e_109964 = c[0]; 
return Value((({ Value t263415 = ({ Value t263411 = ({ const Value t263407 = e_109964; ({ const Value t263408[] = {TX(486)}; invoke(t263407, NM(81), SITE(171644), t263408, uint32_t(1)); }); }); add(t263411, Value((0.4 * num(({ const Value t263409 = e_109964; ({ const Value t263410[] = {Value(500.0)}; invoke(t263409, NM(450), SITE(171645), t263410, uint32_t(1)); }); }))))); }); (num(t263415) * num(({ Value t263414 = ({ const Value t263412[] = {e_109964, Value(6.5), Value(9.2)}; call(G.hours_5368, undefined, t263412, uint32_t(3)); }); add(t263414, ({ const Value t263413[] = {e_109964, Value(18.0), Value(20.6)}; call(G.hours_5368, undefined, t263413, uint32_t(3)); })); }))); }) * 0.5));
}
// function 160441
Value w18882(const Call& c) { Globals& G = *now_; (void)c;     Value e_110026 = c[0]; 
return Value(({ Value t263743 = get(e_110026, NM(1078), SITE(171812)); (num(t263743) * num(({ const Value t263741 = ({ const Value t263740[] = {Value(8.6), Value(16.4)}; call(G.run6_5384, undefined, t263740, uint32_t(2)); }); ({ const Value t263742[] = {e_110026}; call(t263741, undefined, t263742, uint32_t(1)); }); }))); }));
}
// function 160462
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value e_110043 = c[0]; 
return ({ const Value t263762 = ({ const Value t263761[] = {Value(18.0), Value(22.5)}; call(G.run6_5384, undefined, t263761, uint32_t(2)); }); ({ const Value t263763[] = {e_110043}; call(t263762, undefined, t263763, uint32_t(1)); }); });
}
// function 160628
Value w19013(const Call& c) { (void)c;     Value e_110162 = c[0]; 
return Value((({ double t264557 = ({ Value t264554 = ({ Value t264551 = get(e_110162, NM(549), SITE(172238)); add(t264551, Value((0.6 * num(get(e_110162, NM(426), SITE(172239)))))); }); (num(t264554) * num(({ const Value t264552 = e_110162; ({ const Value t264553[] = {TX(2240), TX(14457)}; invoke(t264552, NM(81), SITE(172240), t264553, uint32_t(2)); }); }))); }); (t264557 * num(({ const Value t264555 = e_110162; ({ const Value t264556[] = {Value(70.0), Value(215.0)}; invoke(t264555, NM(652), SITE(172241), t264556, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160638
Value w19027(const Call& c) { Globals& G = *now_; (void)c;     Value e_110176 = c[0]; 
return Value(({ double t264676 = ({ double t264673 = ({ Value t264671 = ({ const Value t264668 = e_110176; ({ const Value t264669[] = {Value(140.0), Value(300.0)}; invoke(t264668, NM(652), SITE(172303), t264669, uint32_t(2)); }); }); (num(t264671) * num(({ Value t264670 = get(e_110176, NM(549), SITE(172304)); add(t264670, Value((0.7 * num(get(e_110176, NM(426), SITE(172305)))))); }))); }); (t264673 * num(({ const Value t264672[] = {get(e_110176, NM(608), SITE(172306)), Value(12.0), Value(18.0)}; call(G.up4_5387, undefined, t264672, uint32_t(3)); }))); }); (t264676 * num(({ const Value t264674 = e_110176; ({ const Value t264675[] = {TX(14451), TX(486), TX(608), TX(26)}; invoke(t264674, NM(81), SITE(172307), t264675, uint32_t(4)); }); }))); }));
}
// year 160738
Value w19055(const Call& c) { Globals& G = *now_; (void)c;   const double doy_110211 = num(c.fn->held_()[0]);  Value a3_110225 = c[0]; Value b_110226 = c[1]; Value t264964 = c[2]; if (t264964.undef()) t264964 = Value(14.0); Value f3_110227 = t264964; 
double n3_110228 = 365.0; double d_110229 = Jmod(((doy_110211 - num(a3_110225)) + n3_110228), n3_110228); double L5_110230 = Jmod(((num(b_110226) - num(a3_110225)) + n3_110228), n3_110228);
return ((d_110229 <= L5_110230) ? Value(1.0) : ({ const Value t264965[] = {Value((1.0 - (Jmin((d_110229 - L5_110230), (n3_110228 - d_110229)) / num(f3_110227))))}; call(G.lim4_5386, undefined, t264965, uint32_t(1)); }));
}
// call 160918
Value w19080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_110313 = c[0]; Value t265297 = c[1]; if (t265297.undef()) t265297 = Value(false); Value forced_110314 = t265297; 
Value t_110315 = get(self, NM(174), SITE(172824)); Value m3_110316 = element(get(r4_110313, NM(806), SITE(172825)), 7.0); Value e_110317 = get(self, NM(472), SITE(172826));
if ((!truthy(forced_110314) && less(({ const Value t265298 = self; ({ const Value t265299[] = {get(r4_110313, NM(296), SITE(172827))}; invoke(t265298, NM(2124), SITE(172828), t265299, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t265300 = 0.0; set(r4_110313, NM(126), Value(t265300), SITE(172829)); t265300; });
(void)({ const Value t265301 = add(t_110315, Value(20.0)); set(r4_110313, NM(113), t265301, SITE(172830)); t265301; });
return undefined;
}
}
if (((((!truthy(forced_110314) && less(t_110315, ({ const Value t265302 = get(self, NM(2349), SITE(172831)); !t265302.none() ? t265302 : Value(0.0); }), 0)) && !truthy(({ const Value t265303 = get(m3_110316, NM(3792), SITE(172832)); !truthy(t265303) ? t265303 : Value(less(get(r4_110313, NM(126), SITE(172833)), Value(0.0), 1)); }))) && ({ Value t265304 = get(r4_110313, NM(3202), SITE(172834)); !equal(t265304, get(self, NM(2349), SITE(172835))); })) && ({ ({ const Value t265305 = get(self, NM(2349), SITE(172836)); set(r4_110313, NM(3202), t265305, SITE(172837)); t265305; }); (less(({ const Value t265306 = self; invoke(t265306, NM(1391), SITE(172838), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t265309 = ({ Value t265308 = get(self, NM(2349), SITE(172839)); add(t265308, Value((7.0 * Jpow(num(({ const Value t265307 = self; invoke(t265307, NM(1391), SITE(172840), nullptr, uint32_t(0)); })), 2.0)))); }); set(r4_110313, NM(113), t265309, SITE(172841)); t265309; });
return undefined;
}
}
Value L5_110318 = ({ const Value t265312 = ({ const Value t265310 = self; ({ const Value t265311[] = {get(r4_110313, NM(296), SITE(172842))}; invoke(t265310, NM(3126), SITE(172843), t265311, uint32_t(1)); }); }); ({ const Value t265313[] = {Value(function(w19081, "", 1, {r4_110313}, 2))}; invoke(t265312, NM(70), SITE(172844), t265313, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110318, SITE(172845)))) {
{
(void)({ const Value t265314 = add(t_110315, Value(99.0)); set(r4_110313, NM(113), t265314, SITE(172846)); t265314; });
return undefined;
}
}
Value on14_110319 = ({ const Value t265315 = get(self, NM(171), SITE(172847)); invoke(t265315, NM(4109), SITE(172848), nullptr, uint32_t(0)); }); Value spl_110320 = ({ const Value t265316 = self; ({ const Value t265317[] = {element(get(r4_110313, NM(806), SITE(172849)), 1.0), get(r4_110313, NM(7), SITE(172850)), get(r4_110313, NM(522), SITE(172851)), get(r4_110313, NM(140), SITE(172852))}; invoke(t265316, NM(4110), SITE(172853), t265317, uint32_t(4)); }); });
if (truthy(({ const bool t265325 = !truthy(forced_110314); !t265325 ? Value(t265325) : ({ const Value t265324 = ({ const bool t265321 = ({ Value t265318 = lengthOf(on14_110319, SITE(172854)); less(t265318, Value(((less(get(e_110317, NM(4086), SITE(172855)), Value(0.5), 1) || less(get(e_110317, NM(426), SITE(172856)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t265321 ? Value(t265321) : ({ const Value t265319 = on14_110319; ({ const Value t265320[] = {Value(function(w19082, "", 1, {r4_110313, m3_110316}, 2))}; invoke(t265319, NM(73), SITE(172857), t265320, uint32_t(1)); }); }); }); truthy(t265324) ? t265324 : Value(less(lengthOf(({ const Value t265322 = on14_110319; ({ const Value t265323[] = {Value(function(w19083, "", 1, {spl_110320}, 2))}; invoke(t265322, NM(70), SITE(172858), t265323, uint32_t(1)); }); }), SITE(172859)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t265328 = ({ Value t265327 = add(t_110315, Value(0.6)); add(t265327, Value((3.0 * num(({ const Value t265326 = self; invoke(t265326, NM(1391), SITE(172860), nullptr, uint32_t(0)); }))))); }); set(r4_110313, NM(113), t265328, SITE(172861)); t265328; });
return undefined;
}
}
if (!truthy(forced_110314)) {
{
while (({ Value t265329 = element(get(self, NM(51), SITE(172862)), 0.0); less(t265329, Value((num(t_110315) - 60.0)), 0); })) {
(void)({ const Value t265330 = get(self, NM(51), SITE(172863)); invoke(t265330, NM(224), SITE(172864), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(51), SITE(172865)), SITE(172866)), Value(17.0), 1)) {
{
(void)({ const Value t265333 = ({ Value t265332 = add(t_110315, Value(4.0)); add(t265332, Value((12.0 * num(({ const Value t265331 = self; invoke(t265331, NM(1391), SITE(172867), nullptr, uint32_t(0)); }))))); }); set(r4_110313, NM(113), t265333, SITE(172868)); t265333; });
return undefined;
}
}
(void)({ const Value t265334 = get(self, NM(51), SITE(172869)); ({ const Value t265335[] = {t_110315}; invoke(t265334, NM(2), SITE(172870), t265335, uint32_t(1)); }); });
}
}
if (!truthy(get(r4_110313, NM(126), SITE(172871)))) {
(void)({ const double t265338 = Jround(num(({ const Value t265336 = self; ({ const Value t265337[] = {element(get(r4_110313, NM(806), SITE(172872)), 3.0)}; invoke(t265336, NM(1500), SITE(172873), t265337, uint32_t(1)); }); }))); set(r4_110313, NM(126), Value(t265338), SITE(172874)); t265338; });
}
Value old3_110321 = Value(function(w19084, "old3", 1, {t_110315, self}, 2)); Value P15_110322 = ({ const Value t265341 = ({ const Value t265339 = L5_110318; ({ const Value t265340[] = {Value(function(w19085, "", 1, {old3_110321, self}, 2))}; invoke(t265339, NM(16), SITE(172875), t265340, uint32_t(1)); }); }); ({ const Value t265342[] = {Value(function(w19086, "", 2, {}, 2))}; invoke(t265341, NM(78), SITE(172876), t265342, uint32_t(1)); }); }); Value k_110323 = element(element(P15_110322, 0.0), 1.0); double least_110324 = (truthy(({ const Value t265346 = get(m3_110316, NM(1670), SITE(172881)); truthy(t265346) ? t265346 : get(r4_110313, NM(425), SITE(172882)); })) ? (truthy(({ const Value t265345 = get(r4_110313, NM(425), SITE(172879)); !truthy(t265345) ? t265345 : Value(less(lengthOf(L5_110318, SITE(172880)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t265343 = get(self, NM(171), SITE(172877)); ({ const Value t265344[] = {k_110323}; invoke(t265343, NM(282), SITE(172878), t265344, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t265347[] = {k_110323}; call(old3_110321, undefined, t265347, uint32_t(1)); }), Value(least_110324), 0)) {
{
(void)({ const double t265348 = 0.0; set(r4_110313, NM(126), Value(t265348), SITE(172883)); t265348; });
(void)({ const Value t265351 = ({ Value t265350 = add(t_110315, Value((truthy(get(m3_110316, NM(1670), SITE(172884))) ? 6.0 : 24.0))); add(t265350, Value((22.0 * num(({ const Value t265349 = self; invoke(t265349, NM(1391), SITE(172885), nullptr, uint32_t(0)); }))))); }); set(r4_110313, NM(113), t265351, SITE(172886)); t265351; });
return undefined;
}
}
(void)({ const Value t265352 = get(self, NM(3184), SITE(172887)); ({ const Value t265353[] = {k_110323, t_110315}; invoke(t265352, NM(76), SITE(172888), t265353, uint32_t(2)); }); });
double rate_110325 = ({ Value t265355 = get(r4_110313, NM(380), SITE(172889)); (num(t265355) * (1.0 + (0.006 * ((2.0 * num(({ const Value t265354 = self; invoke(t265354, NM(1391), SITE(172890), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_110326 = (num(({ const Value t265356 = get(self, NM(171), SITE(172891)); ({ const Value t265357[] = {k_110323}; invoke(t265356, NM(282), SITE(172892), t265357, uint32_t(1)); }); })) / rate_110325);
(void)({ const Value t265361 = ({ const Value t265358 = get(self, NM(171), SITE(172893)); ({ const Value t265359[] = {made(SHAPE(2592), {k_110323, get(r4_110313, NM(296), SITE(172894)), get(r4_110313, NM(7), SITE(172895)), get(r4_110313, NM(522), SITE(172896)), get(r4_110313, NM(140), SITE(172897)), get(r4_110313, NM(2877), SITE(172898)), Value((num(spl_110320) - (2.5 * num(({ const Value t265360 = self; invoke(t265360, NM(1391), SITE(172899), nullptr, uint32_t(0)); }))))), Value(rate_110325), r4_110313, Value((truthy(get(m3_110316, NM(3792), SITE(172900))) ? 0.45 : 0.0))})}; invoke(t265358, NM(1112), SITE(172901), t265359, uint32_t(1)); }); }); set(r4_110313, NM(1481), t265361, SITE(172902)); t265361; });
(void)({ Value t265363; t265363 = ({ const Value t265364 = self; const Value t265365 = get(t265364, NM(2104), SITE(172903)); if (t265365.none()) goto L265362; ({ const Value t265366[] = {made(SHAPE(2593), {t_110315, k_110323, get(r4_110313, NM(296), SITE(172904)), spl_110320, Value(({ Value t265367 = get(r4_110313, NM(7), SITE(172905)); (num(t265367) - num(get(self, NM(1912), SITE(172906)))); })), get(r4_110313, NM(522), SITE(172907)), Value(long4_110326), get(e_110317, NM(1992), SITE(172908))})}; call(t265365, t265364, t265366, uint32_t(1)); }); }); L265362: t265363; });
({ const Value t265368 = r4_110313; const Value t265370 = get(t265368, NM(126), SITE(172909)); const double t265371 = (num(t265370) - 1.0); set(t265368, NM(126), Value(t265371), SITE(172910)); t265371; });
(void)({ const Value t265377 = ({ Value t265376 = add(t_110315, Value(long4_110326)); add(t265376, Value(({ Value t265375 = ({ const Value t265372 = self; ({ const Value t265373[] = {(less(get(r4_110313, NM(126), SITE(172913)), Value(0.0), 1) ? element(get(r4_110313, NM(806), SITE(172911)), 4.0) : element(get(r4_110313, NM(806), SITE(172912)), 5.0))}; invoke(t265372, NM(1500), SITE(172914), t265373, uint32_t(1)); }); }); (num(t265375) * (less(get(r4_110313, NM(126), SITE(172917)), Value(0.0), 1) ? 1.0 : ({ double t265374 = (less(get(e_110317, NM(549), SITE(172915)), Value(0.5), 1) ? 1.4 : 1.35); (t265374 * (1.0 + (1.2 * num(get(e_110317, NM(172), SITE(172916)))))); }))); }))); }); set(r4_110313, NM(113), t265377, SITE(172918)); t265377; });
if (truthy(({ const Value t265379 = ({ const bool t265378 = less(get(r4_110313, NM(126), SITE(172919)), Value(0.0), 2); !t265378 ? Value(t265378) : get(m3_110316, NM(1155), SITE(172920)); }); !truthy(t265379) ? t265379 : Value((std::fabs(num(get(r4_110313, NM(2877), SITE(172921)))) > 5.0)); }))) {
(void)({ const double t265381 = ({ Value t265380 = get(r4_110313, NM(1091), SITE(172922)); Jmin(num(t265380), num(add(t_110315, Value(long4_110326)))); }); set(r4_110313, NM(1091), Value(t265381), SITE(172923)); t265381; });
}
Value chat2_110327 = ({ const Value t265383 = get(self, NM(4092), SITE(172924)); const Value t265384 = get(r4_110313, NM(296), SITE(172925)); Value t265382 = element(t265383, t265384); if (!truthy(t265382)) { t265382 = made(SHAPE(1398), {Value(0.0), Value((-99.0))}); put(t265383, t265384, t265382); } t265382; });
if (((num(t_110315) - num(get(chat2_110327, NM(174), SITE(172926)))) > 50.0)) {
(void)({ const double t265385 = 0.0; set(chat2_110327, NM(126), Value(t265385), SITE(172927)); t265385; });
}
({ const Value t265386 = chat2_110327; const Value t265388 = get(t265386, NM(126), SITE(172928)); const double t265389 = (num(t265388) + 1.0); set(t265386, NM(126), Value(t265389), SITE(172929)); t265389; });
(void)({ const Value t265390 = t_110315; set(chat2_110327, NM(174), t265390, SITE(172930)); t265390; });
if (truthy(({ const Value t265395 = get(m3_110316, NM(4107), SITE(172931)); !truthy(t265395) ? t265395 : Value(({ Value t265394 = ({ const Value t265391 = self; invoke(t265391, NM(1391), SITE(172932), nullptr, uint32_t(0)); }); less(t265394, Value(({ Value t265393 = get(m3_110316, NM(4107), SITE(172933)); (num(t265393) * std::exp(({ double t265392 = (-(num(get(chat2_110327, NM(126), SITE(172934))) - 1.0)); (t265392 / (truthy(get(m3_110316, NM(425), SITE(172935))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_110335 = ({ const Value t265396 = get(self, NM(780), SITE(172936)); ({ const Value t265397[] = {Value(function(w19087, "", 1, {r4_110313, t_110315, Value(long4_110326)}, 2))}; invoke(t265396, NM(70), SITE(172937), t265397, uint32_t(1)); }); });
if (truthy(lengthOf(o_110335, SITE(172938)))) {
{
Value q2_110337 = element(o_110335, double(i32(({ Value t265399 = ({ const Value t265398 = self; invoke(t265398, NM(1391), SITE(172939), nullptr, uint32_t(0)); }); (num(t265399) * num(lengthOf(o_110335, SITE(172940)))); })) | i32(0.0)));
(void)({ const double t265401 = (1.0 + double(i32((2.0 * num(({ const Value t265400 = self; invoke(t265400, NM(1391), SITE(172941), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_110337, NM(126), Value(t265401), SITE(172942)); t265401; });
(void)({ const Value t265407 = ({ Value t265406 = ({ Value t265404 = add(add(t_110315, Value((long4_110326 * (truthy(get(m3_110316, NM(425), SITE(172944))) ? (0.5 + (0.6 * num(({ const Value t265402 = self; invoke(t265402, NM(1391), SITE(172943), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t265404, Value((2.6 * num(({ const Value t265403 = self; invoke(t265403, NM(1391), SITE(172945), nullptr, uint32_t(0)); }))))); }); add(t265406, Value((std::fabs(({ Value t265405 = get(q2_110337, NM(7), SITE(172946)); (num(t265405) - num(get(r4_110313, NM(7), SITE(172947)))); })) / 343.0))); }); set(q2_110337, NM(113), t265407, SITE(172948)); t265407; });
}
} else {
if (truthy(({ const Value t265412 = ({ const Value t265410 = get(m3_110316, NM(425), SITE(172949)); !truthy(t265410) ? t265410 : Value(less(lengthOf(({ const Value t265408 = get(self, NM(780), SITE(172950)); ({ const Value t265409[] = {Value(function(w19088, "", 1, {r4_110313}, 2))}; invoke(t265408, NM(70), SITE(172951), t265409, uint32_t(1)); }); }), SITE(172952)), Value(2.0), 0)); }); !truthy(t265412) ? t265412 : Value(less(({ const Value t265411 = self; invoke(t265411, NM(1391), SITE(172953), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t265413 = self; ({ const Value t265414[] = {get(r4_110313, NM(296), SITE(172954)), Value(((long4_110326 + 1.0) + (3.0 * num(({ const Value t265415 = self; invoke(t265415, NM(1391), SITE(172955), nullptr, uint32_t(0)); })))))}; invoke(t265413, NM(17), SITE(172956), t265414, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 160948
Value w19086(const Call& c) { (void)c;     Value p_110333 = c[0]; Value q2_110334 = c[1]; 
return Value(({ Value t265427 = element(q2_110334, 0.0); (num(t265427) - num(element(p_110333, 0.0))); }));
}
// db3 162436
Value w19240(const Call& c) { (void)c;     Value v_111008 = c[0]; 
return Value(Jpow(10.0, (num(v_111008) / 20.0)));
}
// recall 162670
Value w19265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_111086 = ({ const Value t267981 = ({ const Value t267979 = G.store4_5170; ({ const Value t267980[] = {TX(14554), null}; invoke(t267979, NM(75), SITE(175427), t267980, uint32_t(2)); }); }); truthy(t267981) ? t267981 : Value(object()); });
(void)({ const Value t267982 = Value(object()); set(self, NM(3036), t267982, SITE(175428)); t267982; });
(void)({ const Value t267983 = Value(object()); set(self, NM(2131), t267983, SITE(175429)); t267983; });
for (Walk t267984(({ const Value t267986 = global(NM(50), SITE(175430)); ({ const Value t267987[] = {({ const Value t267988 = get(m3_111086, NM(124), SITE(175431)); truthy(t267988) ? t267988 : Value(object()); })}; invoke(t267986, NM(71), SITE(175432), t267987, uint32_t(1)); }); })); t267984.next();) { const Value t267985 = listOf(t267984.now()); Value k_111088 = element(t267985, 0.0); Value l_111089 = element(t267985, 1.0);
{
Value w_111090 = ({ const Value t267989 = regex(TX(14555), ""); ({ const Value t267990[] = {k_111088}; invoke(t267989, NM(476), SITE(175433), t267990, uint32_t(1)); }); });
if (truthy(({ const Value t267991 = w_111090; !truthy(t267991) ? t267991 : Value(equal(Value(kindOf(l_111089)), TX(495))); }))) {
(void)({ Value t267997 = get(self, NM(3036), SITE(175436)); ({ const Value t267996 = ({ const Value t267994 = ({ const Value t267992 = l_111089; ({ const Value t267993[] = {TX(67)}; invoke(t267992, NM(20), SITE(175434), t267993, uint32_t(1)); }); }); ({ const Value t267995[] = {Value(function(w19266, "", 1, {w_111090}, 2))}; invoke(t267994, NM(16), SITE(175435), t267995, uint32_t(1)); }); }); put(t267997, k_111088, t267996); t267996; }); });
}
}
}
Value now5_111087 = ({ const Value t267998 = global(NM(745), SITE(175437)); invoke(t267998, NM(219), SITE(175438), nullptr, uint32_t(0)); });
for (Walk t267999(({ const Value t268001 = global(NM(50), SITE(175439)); ({ const Value t268002[] = {({ const Value t268003 = get(m3_111086, NM(140), SITE(175440)); truthy(t268003) ? t268003 : Value(object()); })}; invoke(t268001, NM(71), SITE(175441), t268002, uint32_t(1)); }); })); t267999.next();) { const Value t268000 = listOf(t267999.now()); Value id_111092 = element(t268000, 0.0); Value t_111093 = element(t268000, 1.0);
if ((({ double t268004 = (num(now5_111087) - num(t_111093)); (t268004 < G.AGAIN3_5438); }) && less(t_111093, now5_111087, 2))) {
(void)({ const Value t268005 = t_111093; put(get(self, NM(2131), SITE(175442)), id_111092, t268005); t268005; });
}
}
return undefined;
}
// function 162809
Value w19298(const Call& c) { (void)c;   const Value d_111170 = c.fn->held_()[0]; const Value more8_111146 = c.fn->held_()[1]; const Value who3_111167 = c.fn->held_()[2]; const Value all6_111172 = c.fn->held_()[3];  Value f3_111180 = c[0]; Value n3_111181 = c[1]; 
return ({ const Value t268311 = ({ const Value t268302 = ({ const Value t268301 = get(d_111170, NM(1833), SITE(175675)); truthy(t268301) ? t268301 : Value(array()); }); ({ const Value t268303[] = {add(n3_111181, Value(1.0))}; invoke(t268302, NM(443), SITE(175676), t268303, uint32_t(1)); }); }); truthy(t268311) ? t268311 : ({ const Value t268304 = more8_111146; ({ const Value t268305[] = {listed({who3_111167, f3_111180, f19295(add(n3_111181, Value(1.0)), all6_111172), ({ const Value t268306 = get(d_111170, NM(1723), SITE(175677)); truthy(t268306) ? t268306 : Value(24000.0); }), ({ Value t268308; t268308 = ({ const Value t268309 = get(d_111170, NM(764), SITE(175678)); if (t268309.none()) goto L268307; ({ const Value t268310[] = {add(n3_111181, Value(1.0))}; invoke(t268309, NM(443), SITE(175679), t268310, uint32_t(1)); }); }); L268307: t268308; })})}; invoke(t268304, NM(2), SITE(175680), t268305, uint32_t(1)); }); }); });
}
// any 163067
Value w19379(const Call& c) { (void)c;     Value l_111385 = c[0]; 
return element(l_111385, double(i32(({ double t268829 = chance(); (t268829 * num(lengthOf(l_111385, SITE(176052)))); })) | i32(0.0)));
}
// function 163377
Value w19403(const Call& c) { (void)c;     Value v_111486 = c[0]; 
return Value(!equal(v_111486, ({ 0.0; undefined; })));
}
// lanes 164434
Value w19475(const Call& c) { (void)c;      
return Value(0.0);
}
// outside 168028
Value w19800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113578 = ({ const Value t275343 = get(self, NM(515), SITE(182127)); !truthy(t275343) ? t275343 : get(({ const Value t275342[] = {get(self, NM(515), SITE(182128))}; call(G.liveOf_2693, undefined, t275342, uint32_t(1)); }), NM(843), SITE(182129)); });
return ({ const bool t275346 = !!truthy(T6_113578); !t275346 ? Value(t275346) : ({ const Value t275345 = ({ const Value t275344 = get(T6_113578, NM(12), SITE(182130)); truthy(t275344) ? t275344 : Value(less(get(T6_113578, NM(1136), SITE(182131)), Value(0.0), 1)); }); truthy(t275345) ? t275345 : get(T6_113578, NM(1892), SITE(182132)); }); });
}
// line 168573
Value w19845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113802 = c[0]; Value e_113803 = c[1]; Value y_113804 = c[2]; Value m3_113805 = c[3]; 
Value cab3_113806 = ({ const Value t276299 = ({ const Value t276297 = get(get(global(NM(5), SITE(183312)), NM(6), SITE(183313)), NM(18), SITE(183314)); ({ const Value t276298[] = {TX(5117)}; invoke(t276297, NM(2097), SITE(183315), t276298, uint32_t(1)); }); }); !truthy(t276299) ? t276299 : get(self, NM(1603), SITE(183316)); }); Value x_113807 = (truthy(cab3_113806) ? Value(({ double t276302 = (num(e_113803) - 210.0); Jmin(t276302, num(({ const Value t276300 = get(self, NM(1603), SITE(183317)); ({ const Value t276301[] = {l_113802, Value((num(y_113804) - 17.0)), e_113803, y_113804, Value(1.0)}; invoke(t276300, NM(710), SITE(183318), t276301, uint32_t(5)); }); }))); })) : l_113802);
return made(SHAPE(2515), {x_113807, Value((num(e_113803) - num(x_113807))), y_113804, Value((num(e_113803) - num((truthy(m3_113805) ? (truthy(cab3_113806) ? Value(Jmin(num(x_113807), num(({ const Value t276303 = get(self, NM(1603), SITE(183319)); ({ const Value t276304[] = {m3_113805, Value((num(y_113804) - 17.0)), x_113807, y_113804, Value(1.0)}; invoke(t276303, NM(710), SITE(183320), t276304, uint32_t(5)); }); })))) : m3_113805) : x_113807))))});
}
// function 169079
Value w19910(const Call& c) { (void)c;     Value q2_114132 = c[0]; 
return listed({element(q2_114132, 0.0), element(q2_114132, 1.0), element(q2_114132, 3.0), element(q2_114132, 4.0)});
}
// function 169084
Value w19911(const Call& c) { (void)c;     Value c2_114137 = c[0]; 
return element(c2_114137, 0.0);
}
// function 169589
Value w19960(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t277890 = false; set(self, NM(4038), Value(t277890), SITE(185017)); t277890; });
return undefined;
}
// constructor 170369
Value w20045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_114667 = c[0]; 
(void)({ const Value t278815 = pad3_114667; set(self, NM(985), t278815, SITE(185867)); t278815; });
(void)({ const double t278816 = 1.0; set(self, NM(449), Value(t278816), SITE(185868)); t278816; });
(void)({ const Value t278817 = Value(array()); set(self, NM(1985), t278817, SITE(185869)); t278817; });
(void)({ const double t278818 = 0.0; set(self, NM(807), Value(t278818), SITE(185870)); t278818; });
(void)({ const double t278820 = ({ const double t278819 = 0.0; set(self, NM(4), Value(t278819), SITE(185871)); t278819; }); set(self, NM(103), Value(t278820), SITE(185872)); t278820; });
(void)({ const Value t278821 = listed({Value(0.0), Value(0.0)}); set(self, NM(2334), t278821, SITE(185873)); t278821; });
(void)({ const Value t278822 = null; set(self, NM(38), t278822, SITE(185874)); t278822; });
(void)({ const double t278823 = 0.0; set(self, NM(282), Value(t278823), SITE(185875)); t278823; });
(void)({ const double t278824 = 0.0; set(self, NM(152), Value(t278824), SITE(185876)); t278824; });
return self;
}
// mind 170892
Value w20077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114844 = c[0]; Value H7_114845 = c[1]; Value x_114846 = c[2]; Value k_114847 = c[3]; 
if (less(get(o_114844, NM(605), SITE(186399)), Value(0.0), 1)) {
(void)({ const Value t279398 = o_114844; const Value t279400 = get(t279398, NM(605), SITE(186400)); const double t279401 = (num(t279400) - 0.5); set(t279398, NM(605), Value(t279401), SITE(186401)); t279401; });
}
Value X_114848 = get(self, NM(1565), SITE(186402));
Value front7_114849 = null; double gap3_114850 = 1000000000.0; double second4_114851 = 1000000000.0; Value slow5_114852 = Value(0.0);
{ double j_114858 = 0.0;
for (; ({ double t279403 = j_114858; less(Value(t279403), get(H7_114845, NM(126), SITE(186403)), 0); }); (j_114858 = (j_114858 + 1.0))) {
{
Value b_114859 = ({ Value t279404 = get(H7_114845, NM(292), SITE(186404)); element(t279404, j_114858); });
if (truthy(({ const bool t279405 = equal(b_114859, o_114844); t279405 ? Value(t279405) : get(b_114859, NM(3936), SITE(186405)); }))) {
continue;
}
double ds_114860 = ({ Value t279406 = get(b_114859, NM(103), SITE(186406)); (num(t279406) - num(get(o_114844, NM(103), SITE(186407)))); });
if ((((({ Value t279407 = get(b_114859, NM(753), SITE(186408)); less(t279407, get(o_114844, NM(753), SITE(186409)), 0); }) && (ds_114860 > (-25.0))) && (ds_114860 < 150.0)) && ({ Value t279408 = get(b_114859, NM(296), SITE(186410)); less(t279408, slow5_114852, 1); }))) {
(void)(slow5_114852 = get(b_114859, NM(296), SITE(186411)));
}
if ((({ Value t279409 = get(b_114859, NM(753), SITE(186412)); equal(t279409, get(o_114844, NM(753), SITE(186413))); }) && (ds_114860 > 0.0))) {
{
if ((ds_114860 < gap3_114850)) {
{
(void)(second4_114851 = gap3_114850);
(void)(gap3_114850 = ds_114860);
(void)(front7_114849 = b_114859);
}
} else {
if ((ds_114860 < second4_114851)) {
(void)(second4_114851 = ds_114860);
}
}
}
}
}
} }
if ((less(get(o_114844, NM(753), SITE(186414)), Value(0.0), 1) && !truthy(get(o_114844, NM(3811), SITE(186415))))) {
(void)({ const double t279414 = ({ Value t279413 = get(o_114844, NM(2622), SITE(186416)); Jmax(num(t279413), ({ Value t279412 = ({ const Value t279410 = get(o_114844, NM(440), SITE(186417)); truthy(t279410) ? t279410 : Value(99.0); }); Jmin(num(t279412), num(({ Value t279411 = slow5_114852; add(t279411, Value(G.QUICK3_5663)); }))); })); }); set(o_114844, NM(2622), Value(t279414), SITE(186418)); t279414; });
} else {
if (less(element(get(X_114848, NM(459), SITE(186419)), k_114847), Value(1.0), 1)) {
{ double j_114861 = 0.0;
for (; ({ double t279416 = j_114861; less(Value(t279416), get(H7_114845, NM(126), SITE(186420)), 0); }); (j_114861 = (j_114861 + 1.0))) {
{
Value b_114862 = ({ Value t279417 = get(H7_114845, NM(292), SITE(186421)); element(t279417, j_114861); });
if (truthy(({ const Value t279420 = ({ const bool t279418 = equal(b_114862, o_114844); t279418 ? Value(t279418) : get(b_114862, NM(3936), SITE(186422)); }); truthy(t279420) ? t279420 : Value(({ Value t279419 = get(b_114862, NM(753), SITE(186423)); less(t279419, get(o_114844, NM(753), SITE(186424)), 2); })); }))) {
continue;
}
double d_114863 = ({ Value t279421 = get(b_114862, NM(103), SITE(186425)); (num(t279421) - num(get(o_114844, NM(103), SITE(186426)))); });
if (((std::fabs(d_114863) < ((num(({ Value t279422 = get(b_114862, NM(85), SITE(186427)); add(t279422, get(o_114844, NM(85), SITE(186428))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t279423 = get(b_114862, NM(296), SITE(186429)); (num(t279423) - num(get(o_114844, NM(296), SITE(186430)))); })) < 4.0))) {
(void)({ const double t279427 = ({ Value t279426 = get(o_114844, NM(2622), SITE(186431)); Jmin(num(t279426), ({ double t279425 = (0.75 * num(get(o_114844, NM(1521), SITE(186432)))); Jmax(t279425, ({ Value t279424 = get(b_114862, NM(296), SITE(186433)); (num(t279424) - G.QUICK3_5663); })); })); }); set(o_114844, NM(2622), Value(t279427), SITE(186434)); t279427; });
}
}
} }
}
}
if (truthy(({ const Value t279429 = front7_114849; !truthy(t279429) ? t279429 : Value(({ double t279428 = gap3_114850; (t279428 < (G.ROOM14_5664 + 40.0)); })); }))) {
(void)({ const double t279436 = ({ Value t279435 = get(o_114844, NM(2622), SITE(186435)); Jmin(num(t279435), ({ Value t279434 = ({ Value t279431 = get(front7_114849, NM(296), SITE(186436)); add(t279431, Value((({ double t279430 = gap3_114850; (t279430 - G.ROOM14_5664); }) * 0.12))); }); Jmax(num(t279434), (0.85 * ({ Value t279433 = get(o_114844, NM(2622), SITE(186437)); Jmin(num(t279433), num(({ const Value t279432 = get(front7_114849, NM(1521), SITE(186438)); truthy(t279432) ? t279432 : get(front7_114849, NM(296), SITE(186439)); }))); }))); })); }); set(o_114844, NM(2622), Value(t279436), SITE(186440)); t279436; });
}
if (truthy(({ const Value t279440 = ({ const Value t279439 = ({ const Value t279438 = ({ const bool t279437 = less(get(self, NM(677), SITE(186441)), Value(2.0), 0); t279437 ? Value(t279437) : get(o_114844, NM(626), SITE(186442)); }); truthy(t279438) ? t279438 : Value(less(get(o_114844, NM(605), SITE(186443)), Value(0.0), 1)); }); truthy(t279439) ? t279439 : get(o_114844, NM(3811), SITE(186444)); }); truthy(t279440) ? t279440 : get(o_114844, NM(850), SITE(186445)); }))) {
return undefined;
}
double N8_114853 = ({ Value t279443 = element(get(X_114848, NM(459), SITE(186446)), k_114847); Jmin(num(t279443), num(({ const Value t279441 = X_114848; ({ const Value t279442[] = {x_114846, Value(200.0)}; invoke(t279441, NM(647), SITE(186447), t279442, uint32_t(2)); }); }))); });
Value to2_114854 = Value((-1.0));
if (less(get(o_114844, NM(753), SITE(186448)), Value(0.0), 1)) {
{
if (less(element(get(X_114848, NM(459), SITE(186449)), k_114847), Value(1.0), 1)) {
(void)(to2_114854 = Value((num(get(o_114844, NM(753), SITE(186450))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t279452 = ({ const Value t279447 = ({ const Value t279446 = ({ const Value t279444 = front7_114849; !truthy(t279444) ? t279444 : Value((gap3_114850 < 75.0)); }); !truthy(t279446) ? t279446 : Value((({ double t279445 = second4_114851; (t279445 - gap3_114850); }) > 130.0)); }); !truthy(t279447) ? t279447 : Value(less(add(get(o_114844, NM(753), SITE(186451)), Value(1.0)), Value(N8_114853), 0)); }); !truthy(t279452) ? t279452 : Value(({ double t279451 = ({ Value t279449 = ({ const Value t279448 = get(o_114844, NM(440), SITE(186452)); truthy(t279448) ? t279448 : Value(99.0); }); Jmin(num(t279449), num(get(o_114844, NM(710), SITE(186453)))); }); less(Value(t279451), ({ Value t279450 = get(front7_114849, NM(296), SITE(186454)); add(t279450, Value(G.QUICK3_5663)); }), 1); })); }))) {
(void)(to2_114854 = add(get(o_114844, NM(753), SITE(186455)), Value(1.0)));
}
}
if (less(to2_114854, Value(0.0), 0)) {
return undefined;
}
Value y_114855 = ({ const Value t279453 = X_114848; ({ const Value t279454[] = {to2_114854, x_114846}; invoke(t279453, NM(8), SITE(186456), t279454, uint32_t(2)); }); }); double see3_114856 = (less(get(self, NM(677), SITE(186457)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_114857 = ({ Value t279455 = to2_114854; less(t279455, get(o_114844, NM(753), SITE(186458)), 0); });
{ double j_114864 = 0.0;
for (; ({ double t279457 = j_114864; less(Value(t279457), get(H7_114845, NM(126), SITE(186459)), 0); }); (j_114864 = (j_114864 + 1.0))) {
{
Value b_114865 = ({ Value t279458 = get(H7_114845, NM(292), SITE(186460)); element(t279458, j_114864); });
if (equal(b_114865, o_114844)) {
continue;
}
double ds_114866 = ({ Value t279459 = get(b_114865, NM(103), SITE(186461)); (num(t279459) - num(get(o_114844, NM(103), SITE(186462)))); }); double L5_114867 = (num(({ Value t279460 = get(b_114865, NM(85), SITE(186463)); add(t279460, get(o_114844, NM(85), SITE(186464))); })) / 2.0);
if (truthy(({ const Value t279461 = get(b_114865, NM(3936), SITE(186465)); !truthy(t279461) ? t279461 : Value(!truthy(get(b_114865, NM(143), SITE(186466)))); }))) {
{
if (back6_114857) {
{
double h4_114868 = ((num(({ Value t279462 = get(b_114865, NM(4), SITE(186467)); add(t279462, get(o_114844, NM(4), SITE(186468))); })) / 2.0) + 0.4); Value go4_114869 = (truthy(({ const Value t279465 = get(b_114865, NM(1077), SITE(186472)); truthy(t279465) ? t279465 : get(b_114865, NM(1614), SITE(186473)); })) ? ({ Value t279464 = get(b_114865, NM(8), SITE(186469)); add(t279464, ({ const Value t279463[] = {get(b_114865, NM(866), SITE(186470)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t279463, uint32_t(3)); })); }) : get(b_114865, NM(809), SITE(186471)));
if (((std::fabs((num(get(b_114865, NM(8), SITE(186474))) - num(y_114855))) > h4_114868) && (std::fabs((num(go4_114869) - num(y_114855))) > h4_114868))) {
continue;
}
}
}
if (((ds_114866 < (L5_114867 + 30.0)) && (((-ds_114866) - L5_114867) < Jmax(25.0, (({ Value t279466 = get(b_114865, NM(296), SITE(186475)); (num(t279466) - num(get(o_114844, NM(296), SITE(186476)))); }) * see3_114856))))) {
return undefined;
}
}
} else {
if (((({ double t279468 = std::fabs((num(get(b_114865, NM(8), SITE(186477))) - num(y_114855))); (t279468 < ((num(({ Value t279467 = get(b_114865, NM(4), SITE(186478)); add(t279467, get(o_114844, NM(4), SITE(186479))); })) / 2.0) + 0.3)); }) && (ds_114866 < (L5_114867 + (back6_114857 ? (10.0 + (Jmax(0.0, ({ Value t279469 = get(o_114844, NM(296), SITE(186480)); (num(t279469) - num(get(b_114865, NM(296), SITE(186481)))); })) * 1.8)) : 45.0)))) && (((-ds_114866) - L5_114867) < ((back6_114857 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t279470 = get(b_114865, NM(296), SITE(186482)); (num(t279470) - num(get(o_114844, NM(296), SITE(186483)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t279471 = to2_114854; set(o_114844, NM(753), t279471, SITE(186484)); t279471; });
(void)({ const double t279472 = (back6_114857 ? 1.0 : (-1.0)); set(o_114844, NM(626), Value(t279472), SITE(186485)); t279472; });
(void)({ const double t279473 = 2.0; set(o_114844, NM(4249), Value(t279473), SITE(186486)); t279473; });
(void)({ const double t279475 = (back6_114857 ? (25.0 + (50.0 * num(({ const Value t279474 = self; invoke(t279474, NM(1391), SITE(186487), nullptr, uint32_t(0)); })))) : 3.0); set(o_114844, NM(605), Value(t279475), SITE(186488)); t279475; });
(void)({ const Value t279476 = (back6_114857 ? TX(2) : TX(11865)); set(o_114844, NM(2307), t279476, SITE(186489)); t279476; });
return undefined;
}
// gear 171038
Value w20083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(186555)), NM(38), SITE(186556));
}
// function 171220
Value w20101(const Call& c) { (void)c;     Value q3_114951 = c[0]; 
return get(q3_114951, NM(1755), SITE(186889));
}
// tick 171435
Value w20119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_115017 = c[0]; Value me_115018 = c[1]; 
Value W9_115019 = get(self, NM(219), SITE(187199)); Value m3_115020 = get(self, NM(1077), SITE(187200)); Value X_115021 = get(self, NM(1565), SITE(187201)); Value R6_115022 = get(self, NM(2181), SITE(187202));
if (truthy(({ const Value t280048 = get(self, NM(2609), SITE(187203)); !truthy(t280048) ? t280048 : Value((equal(get(W9_115019, NM(1913), SITE(187204)), TX(2398)) || equal(get(W9_115019, NM(1913), SITE(187205)), TX(616)))); }))) {
(void)({ const Value t280049 = self; ({ const Value t280050[] = {dt_115017}; invoke(t280049, NM(4335), SITE(187206), t280050, uint32_t(1)); }); });
} else {
if (equal(get(W9_115019, NM(1913), SITE(187207)), TX(2398))) {
{
(void)({ const Value t280051 = ((!truthy(get(W9_115019, NM(1576), SITE(187209))) && (std::fabs(num(get(m3_115020, NM(296), SITE(187210)))) < 0.3)) ? add(get(self, NM(757), SITE(187208)), dt_115017) : Value(0.0)); set(self, NM(757), t280051, SITE(187211)); t280051; });
if (({ Value t280052 = get(self, NM(757), SITE(187212)); less(t280052, Value(G.SHOWN2_5687), 1); })) {
(void)({ const Value t280053 = self; invoke(t280053, NM(2113), SITE(187213), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_115019, NM(1913), SITE(187214)), TX(616))) {
{
(void)({ const Value t280054 = self; const Value t280056 = get(t280054, NM(2227), SITE(187215)); const Value t280057 = add(t280056, dt_115017); set(t280054, NM(2227), t280057, SITE(187216)); t280057; });
(void)({ const double t280059 = ({ double t280058 = G.LAMPS8_5685; Jmin(t280058, double(i32((num(get(self, NM(2227), SITE(187217))) / 0.9)) | i32(0.0))); }); set(W9_115019, NM(197), Value(t280059), SITE(187218)); t280059; });
if ((!truthy(get(W9_115019, NM(2268), SITE(187219))) && (({ Value t280060 = get(m3_115020, NM(103), SITE(187220)); (num(t280060) - num(get(self, NM(123), SITE(187221)))); }) > 0.4))) {
(void)({ const bool t280061 = true; set(W9_115019, NM(2268), Value(t280061), SITE(187222)); t280061; });
}
if (({ Value t280063 = get(self, NM(2227), SITE(187223)); less(t280063, ({ double t280062 = (G.LAMPS8_5685 * 0.9); add(Value(t280062), get(self, NM(737), SITE(187224))); }), 1); })) {
{
(void)({ const Value t280064 = TX(2897); set(W9_115019, NM(1913), t280064, SITE(187225)); t280064; });
(void)({ const double t280065 = 0.0; set(W9_115019, NM(197), Value(t280065), SITE(187226)); t280065; });
(void)({ const double t280066 = 0.0; set(W9_115019, NM(174), Value(t280066), SITE(187227)); t280066; });
(void)({ const bool t280067 = true; set(self, NM(1136), Value(t280067), SITE(187228)); t280067; });
}
}
}
} else {
(void)({ const Value t280068 = W9_115019; const Value t280070 = get(t280068, NM(174), SITE(187229)); const Value t280071 = add(t280070, dt_115017); set(t280068, NM(174), t280071, SITE(187230)); t280071; });
}
}
}
for (Walk t280072(get(self, NM(3927), SITE(187231))); t280072.next();) { Value b_115028 = t280072.now();
{
(void)({ const Value t280073 = b_115028; const Value t280075 = get(t280073, NM(1163), SITE(187232)); const Value t280076 = add(t280075, Value(({ double t280080 = ({ Value t280079 = ({ const Value t280077[] = {Value((({ Value t280078 = get(b_115028, NM(1313), SITE(187233)); (num(t280078) - num(get(b_115028, NM(296), SITE(187234)))); }) / num(dt_115017))), Value(0.0), Value(25.0)}; call(G.clamp4_264, undefined, t280077, uint32_t(3)); }); (num(t280079) - num(get(b_115028, NM(1163), SITE(187235)))); }); (t280080 * Jmin(1.0, (num(dt_115017) * 12.0))); }))); set(t280073, NM(1163), t280076, SITE(187236)); t280076; });
double up6_115029 = (({ Value t280081 = get(b_115028, NM(296), SITE(187237)); (num(t280081) - num(get(b_115028, NM(1313), SITE(187238)))); }) / num(dt_115017));
(void)({ const Value t280082 = get(b_115028, NM(296), SITE(187239)); set(b_115028, NM(1313), t280082, SITE(187240)); t280082; });
(void)({ const Value t280089 = ({ Value t280088 = ({ const Value t280083 = get(b_115028, NM(627), SITE(187241)); truthy(t280083) ? t280083 : Value(0.0); }); add(t280088, Value(({ double t280087 = ({ Value t280086 = ({ const Value t280084[] = {Value(up6_115029), Value((-5.0)), Value(10.0)}; call(G.clamp4_264, undefined, t280084, uint32_t(3)); }); (num(t280086) - num(({ const Value t280085 = get(b_115028, NM(627), SITE(187242)); truthy(t280085) ? t280085 : Value(0.0); }))); }); (t280087 * Jmin(1.0, (num(dt_115017) * 4.0))); }))); }); set(b_115028, NM(627), t280089, SITE(187243)); t280089; });
(void)({ const Value t280097 = (truthy(({ const Value t280096 = ({ const Value t280095 = get(self, NM(1136), SITE(187245)); !truthy(t280095) ? t280095 : Value(({ Value t280094 = get(b_115028, NM(296), SITE(187246)); less(t280094, Value((0.5 * Jmin(26.0, num((truthy(get(b_115028, NM(142), SITE(187251))) ? ({ const Value t280091 = X_115021; ({ const Value t280092[] = {get(b_115028, NM(142), SITE(187247)), Value(({ Value t280093 = get(b_115028, NM(103), SITE(187248)); (num(t280093) - num(get(X_115021, NM(461), SITE(187249)))); }))}; invoke(t280091, NM(267), SITE(187250), t280092, uint32_t(2)); }); }) : Value(26.0)))))), 0); })); }); !truthy(t280096) ? t280096 : Value(less(get(b_115028, NM(627), SITE(187252)), Value(1.0), 0)); })) ? add(({ const Value t280090 = get(b_115028, NM(2025), SITE(187244)); truthy(t280090) ? t280090 : Value(0.0); }), dt_115017) : Value(0.0)); set(b_115028, NM(2025), t280097, SITE(187253)); t280097; });
}
}
Value A3_115023 = get(self, NM(292), SITE(187254));
double n3_115024 = 0.0; double front7_115025 = (-1000000000000.0); double back6_115026 = 1000000000000.0;
for (Walk t280098(get(self, NM(3927), SITE(187255))); t280098.next();) { Value b_115030 = t280098.now();
{
if (!truthy(get(b_115030, NM(1077), SITE(187256)))) {
{
(void)({ const Value t280099 = get(b_115030, NM(103), SITE(187257)); set(b_115030, NM(2040), t280099, SITE(187258)); t280099; });
(void)({ const Value t280100 = get(b_115030, NM(8), SITE(187259)); set(b_115030, NM(881), t280100, SITE(187260)); t280100; });
}
}
if ((equal(get(b_115030, NM(507), SITE(187261)), null) && !truthy(get(b_115030, NM(143), SITE(187262))))) {
{
(void)(front7_115025 = ({ double t280101 = front7_115025; Jmax(t280101, num(get(b_115030, NM(103), SITE(187263)))); }));
(void)(back6_115026 = ({ double t280102 = back6_115026; Jmin(t280102, num(get(b_115030, NM(103), SITE(187264)))); }));
}
}
}
}
(void)(back6_115026 = ({ double t280103 = back6_115026; Jmin(t280103, num(get(m3_115020, NM(103), SITE(187265)))); }));
if (({ double t280104 = front7_115025; (t280104 < back6_115026); })) {
(void)(front7_115025 = back6_115026);
}
if (truthy(({ const Value t280105 = get(m3_115020, NM(143), SITE(187266)); truthy(t280105) ? t280105 : Value(!equal(get(m3_115020, NM(507), SITE(187267)), null)); }))) {
(void)(front7_115025 = ({ double t280106 = front7_115025; Jmax(t280106, num(get(m3_115020, NM(103), SITE(187268)))); }));
}
Value L5_115027 = get(get(self, NM(1195), SITE(187269)), NM(117), SITE(187270));
for (Walk t280107(get(self, NM(3927), SITE(187271))); t280107.next();) { Value b_115031 = t280107.now();
(void)({ const Value t280109 = b_115031; put(A3_115023, Value(({ const double t280108 = n3_115024; n3_115024 = (t280108 + 1.0); t280108; })), t280109); t280109; });
}
for (Walk t280110(L5_115027); t280110.next();) { Value o_115032 = t280110.now();
{
(void)({ const Value t280111 = get(o_115032, NM(103), SITE(187272)); set(o_115032, NM(2040), t280111, SITE(187273)); t280111; });
(void)({ const Value t280112 = get(o_115032, NM(8), SITE(187274)); set(o_115032, NM(881), t280112, SITE(187275)); t280112; });
(void)({ const Value t280114 = o_115032; put(A3_115023, Value(({ const double t280113 = n3_115024; n3_115024 = (t280113 + 1.0); t280113; })), t280114); t280114; });
}
}
(void)({ const double t280115 = n3_115024; set(self, NM(126), Value(t280115), SITE(187276)); t280115; });
{ double i_115033 = 1.0;
for (; ({ double t280117 = i_115033; (t280117 < n3_115024); }); (i_115033 = (i_115033 + 1.0))) {
{
Value o_115034 = element(A3_115023, i_115033);
double j_115035 = (i_115033 - 1.0);
while (((j_115035 >= 0.0) && ({ Value t280118 = get(element(A3_115023, j_115035), NM(103), SITE(187277)); less(t280118, get(o_115034, NM(103), SITE(187278)), 1); }))) {
{
(void)({ double t280120 = (j_115035 + 1.0); ({ const Value t280119 = element(A3_115023, j_115035); put(A3_115023, Value(t280120), t280119); t280119; }); });
(j_115035 = (j_115035 - 1.0));
}
}
(void)({ const Value t280121 = o_115034; put(A3_115023, Value((j_115035 + 1.0)), t280121); t280121; });
}
} }
for (Walk t280122(get(self, NM(200), SITE(187279))); t280122.next();) { Value b_115036 = t280122.now();
(void)({ const Value t280123 = b_115036; ({ const Value t280124[] = {dt_115017, self}; invoke(t280123, NM(655), SITE(187280), t280124, uint32_t(2)); }); });
}
for (Walk t280125(R6_115022); t280125.next();) { Value b_115037 = t280125.now();
(void)({ const Value t280126 = b_115037; ({ const Value t280127[] = {dt_115017, self}; invoke(t280126, NM(655), SITE(187281), t280127, uint32_t(2)); }); });
}
(void)({ const Value t280128 = get(self, NM(1195), SITE(187282)); ({ const Value t280129[] = {dt_115017, self, Value(front7_115025), Value(back6_115026)}; invoke(t280128, NM(655), SITE(187283), t280129, uint32_t(4)); }); });
(void)(n3_115024 = 0.0);
for (Walk t280130(get(self, NM(3927), SITE(187284))); t280130.next();) { Value b_115038 = t280130.now();
(void)({ const Value t280132 = b_115038; put(A3_115023, Value(({ const double t280131 = n3_115024; n3_115024 = (t280131 + 1.0); t280131; })), t280132); t280132; });
}
for (Walk t280133(L5_115027); t280133.next();) { Value o_115039 = t280133.now();
{
if (({ Value t280134 = get(o_115039, NM(2040), SITE(187285)); equal(t280134, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t280135 = get(o_115039, NM(103), SITE(187286)); set(o_115039, NM(2040), t280135, SITE(187287)); t280135; });
(void)({ const Value t280136 = get(o_115039, NM(8), SITE(187288)); set(o_115039, NM(881), t280136, SITE(187289)); t280136; });
}
}
(void)({ const Value t280138 = o_115039; put(A3_115023, Value(({ const double t280137 = n3_115024; n3_115024 = (t280137 + 1.0); t280137; })), t280138); t280138; });
}
}
(void)({ const double t280140 = ({ const double t280139 = n3_115024; set(self, NM(126), Value(t280139), SITE(187290)); t280139; }); set(A3_115023, NM(82), Value(t280140), SITE(187291)); t280140; });
(void)({ const Value t280141 = self; const Value t280143 = get(t280141, NM(1173), SITE(187292)); const Value t280144 = add(t280143, Value(({ Value t280147 = ({ const Value t280145[] = {Value(({ Value t280146 = get(m3_115020, NM(8), SITE(187293)); (num(t280146) - num(get(self, NM(1173), SITE(187294)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t280145, uint32_t(3)); }); (num(t280147) * Jmin(1.0, (num(dt_115017) * 1.1))); }))); set(t280141, NM(1173), t280144, SITE(187295)); t280144; });
(void)({ double t280149 = n3_115024; Value t280150 = (truthy(get(self, NM(1136), SITE(187297))) ? get(self, NM(3904), SITE(187296)) : Value(0.0)); Value t280151 = get(self, NM(4331), SITE(187298)); f5440(A3_115023, t280149, dt_115017, X_115021, t280150, t280151, ({ const double t280148 = (less(get(get(self, NM(219), SITE(187299)), NM(174), SITE(187300)), Value(3.0), 0) ? G.START4_5690 : G.NUDGE_5689); set(self, NM(710), Value(t280148), SITE(187301)); t280148; })); });
(void)({ const Value t280152 = self; ({ const Value t280153[] = {m3_115020}; invoke(t280152, NM(2052), SITE(187302), t280153, uint32_t(1)); }); });
if (truthy(get(self, NM(1136), SITE(187303)))) {
{
Value T6_115040 = get(self, NM(1588), SITE(187304)); Value F6_115041 = get(self, NM(3927), SITE(187305));
{ double i_115042 = 0.0;
for (; ({ double t280155 = i_115042; less(Value(t280155), lengthOf(F6_115041, SITE(187306)), 0); }); (i_115042 = (i_115042 + 1.0))) {
while ((({ Value t280156 = get(self, NM(1002), SITE(187307)); less(t280156, lengthOf(T6_115040, SITE(187308)), 0); }) && ({ double t280160 = ({ Value t280157 = get(element(F6_115041, i_115042), NM(103), SITE(187309)); (num(t280157) - num(get(X_115021, NM(461), SITE(187310)))); }); (t280160 >= ({ double t280159 = ({ Value t280158 = get(self, NM(1002), SITE(187311)); (num(t280158) * G.MARK3_5686); }); Jmin(t280159, num(get(X_115021, NM(85), SITE(187312)))); })); }))) {
(void)({ double t280166 = ({ const Value t280161 = self; const double t280163 = num(get(t280161, NM(1002), SITE(187314))); const double t280164 = (t280163 + 1.0); set(t280161, NM(1002), Value(t280164), SITE(187315)); t280163; }); ({ const Value t280165 = get(W9_115019, NM(174), SITE(187313)); put(T6_115040, Value(t280166), t280165); t280165; }); });
}
} }
}
}
if (truthy(get(self, NM(1136), SITE(187316)))) {
for (Walk t280167(get(self, NM(3927), SITE(187317))); t280167.next();) { Value b_115043 = t280167.now();
{
double v_115044 = (num(get(b_115043, NM(296), SITE(187318))) * 3.6);
if ((equal(get(b_115043, NM(507), SITE(187319)), null) && !truthy(get(b_115043, NM(143), SITE(187320))))) {
{
if (!less(get(b_115043, NM(13), SITE(187321)), Value(v_115044), 1)) {
(void)({ const double t280168 = v_115044; set(b_115043, NM(13), Value(t280168), SITE(187322)); t280168; });
}
if (truthy(get(b_115043, NM(2039), SITE(187323)))) {
continue;
}
double x_115045 = ({ Value t280169 = get(b_115043, NM(103), SITE(187324)); (num(t280169) - num(get(X_115021, NM(461), SITE(187325)))); }); double x02_115046 = ({ Value t280170 = get(b_115043, NM(2040), SITE(187326)); (num(t280170) - num(get(X_115021, NM(461), SITE(187327)))); });
if (less(Value(x_115045), get(X_115021, NM(85), SITE(187328)), 3)) {
{
(void)({ const double t280174 = ({ double t280173 = ({ Value t280171 = get(W9_115019, NM(174), SITE(187329)); (num(t280171) - (((x_115045 - num(get(X_115021, NM(85), SITE(187330)))) / Jmax(1.0, (x_115045 - x02_115046))) * num(dt_115017))); }); (t280173 + (truthy(({ const Value t280172 = get(b_115043, NM(1077), SITE(187331)); !truthy(t280172) ? t280172 : get(W9_115019, NM(2268), SITE(187332)); })) ? G.PENALTY_5688 : 0.0)); }); set(b_115043, NM(507), Value(t280174), SITE(187333)); t280174; });
(void)({ const Value t280175 = get(W9_115019, NM(174), SITE(187334)); set(b_115043, NM(707), t280175, SITE(187335)); t280175; });
if (truthy(get(self, NM(2609), SITE(187336)))) {
(void)({ const double t280176 = (Jround((num(get(b_115043, NM(507), SITE(187337))) * 10000.0)) / 10000.0); set(b_115043, NM(507), Value(t280176), SITE(187338)); t280176; });
}
}
} else {
if (less(get(b_115043, NM(2034), SITE(187339)), Value(0.0), 2)) {
{
(void)({ const Value t280178 = ((less(get(b_115043, NM(1294), SITE(187340)), Value(11.0), 1) || less(({ const Value t280177 = self; invoke(t280177, NM(61), SITE(187341), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2936) : TX(1214)); set(b_115043, NM(143), t280178, SITE(187342)); t280178; });
(void)({ const Value t280179 = get(W9_115019, NM(174), SITE(187343)); set(b_115043, NM(3775), t280179, SITE(187344)); t280179; });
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
// ask 172279
Value w20165(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13892), TX(15012), TX(15013)}), listed({TX(15014), TX(15015), TX(15016)})})});
}
// then 172300
Value w20172(const Call& c) { (void)c;     Value x_115142 = c[0]; Value k_115143 = c[1]; 
return (equal(k_115143, TX(630)) ? listed({listed({TX(248), TX(13615)}), listed({TX(3235), TX(15045), TX(15046)}), listed({TX(2650), TX(15047), TX(4260)}), listed({TX(2), TX(15048)})}) : listed({listed({TX(248), TX(13615)}), listed({TX(2), TX(15049)}), listed({TX(3235), TX(15050), TX(15051)}), listed({TX(2650), TX(15052), TX(15036)})}));
}
// then 172903
Value w20349(const Call& c) { Globals& G = *now_; (void)c;     Value x_115308 = c[0]; Value k_115309 = c[1]; 
return (equal(k_115309, TX(15748)) ? listed({listed({TX(15715), TX(15752), TX(15246)})}) : (equal(k_115309, TX(3143)) ? listed({listed({TX(15715), TX(15753), TX(15273)})}) : listed({listed({TX(2), (truthy(({ const Value t280461[] = {x_115308}; call(G.moved_5715, undefined, t280461, uint32_t(1)); })) ? TX(15754) : TX(15755))})})));
}
// bikey 173700
Value w20463(const Call& c) { Globals& G = *now_; (void)c;     Value i_115455 = c[0]; 
return Value(equal(({ const Value t280593[] = {i_115455}; call(G.kindOf8_5780, undefined, t280593, uint32_t(1)); }), TX(776)));
}
// him 173808
Value w20481(const Call& c) { (void)c;     Value r4_115484 = c[0]; 
return (equal(get(r4_115484, NM(4348), SITE(187998)), TX(250)) ? TX(15938) : TX(15939));
}
// total 174044
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value l_115615 = c[0]; 
return ({ const Value t280873[] = {({ const Value t280879 = ({ const Value t280877 = ({ const Value t280875 = ({ Arr* t280874 = array(1); spread(t280874, l_115615); Value{t280874}; }); ({ const Value t280876[] = {Value(function(w20545, "", 1, {}, 2))}; invoke(t280875, NM(70), SITE(188164), t280876, uint32_t(1)); }); }); ({ const Value t280878[] = {Value(function(w20546, "", 2, {}, 2))}; invoke(t280877, NM(78), SITE(188165), t280878, uint32_t(1)); }); }); ({ const Value t280880[] = {Value(0.0), Value(8.0)}; invoke(t280879, NM(74), SITE(188166), t280880, uint32_t(2)); }); })}; call(G.sum3_5755, undefined, t280873, uint32_t(1)); });
}
// function 174077
Value w20551(const Call& c) { (void)c;   const Value n3_115628 = c.fn->held_()[0];  Value h4_115629 = c[0]; 
return Value(equal(get(h4_115629, NM(126), SITE(188174)), n3_115628));
}
// function 174526
Value w20638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115743 = c.fn->held_()[0];  Value c2_115744 = c[0]; 
return ({ const Value t281126 = ({ const Value t281125[] = {s2_115743, c2_115744}; call(G.fit2_5935, undefined, t281125, uint32_t(2)); }); !truthy(t281126) ? t281126 : Value((f5778(c2_115744) > 1200.0)); });
}
// text 174531
Value w20647(const Call& c) { (void)c;      
return TX(15997);
}
// title 174533
Value w20653(const Call& c) { (void)c;      
return TX(16000);
}
// cash 174662
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115791 = c[0]; Value v_115792 = c[1]; 
return ({ const Value t281214[] = {Value((less(v_115792, Value(0.0), 2) || less(get(s2_115791, NM(2121), SITE(188429)), v_115792, 3))), TX(3527)}; call(G.need2_5943, undefined, t281214, uint32_t(2)); });
}
// finance 174778
Value w20729(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115854 = c[0]; Value id_115855 = c[1]; 
(void)({ const Value t281429[] = {s2_115854}; call(G.free2_5944, undefined, t281429, uint32_t(1)); });
Value l_115856 = ({ const Value t281430 = get(s2_115854, NM(1318), SITE(188589)); ({ const Value t281431[] = {Value(function(w20730, "", 1, {id_115855}, 2))}; invoke(t281430, NM(208), SITE(188590), t281431, uint32_t(1)); }); });
(void)({ const Value t281432[] = {l_115856, TX(16025)}; call(G.need2_5943, undefined, t281432, uint32_t(2)); });
(void)({ const Value t281433[] = {Value((((less(get(l_115856, NM(751), SITE(188591)), Value(12000.0), 3) && less(get(s2_115854, NM(91), SITE(188592)), Value(40.0), 3)) && !truthy(get(s2_115854, NM(2190), SITE(188593)))) && !({ Value t281435 = get(get(s2_115854, NM(2158), SITE(188594)), NM(4365), SITE(188595)); less(t281435, ({ const Value t281434[] = {s2_115854}; call(G.stamp2_5870, undefined, t281434, uint32_t(1)); }), 1); }))), TX(16058)}; call(G.need2_5943, undefined, t281433, uint32_t(2)); });
(void)({ const Value t281436[] = {Value(less(lengthOf(get(s2_115854, NM(1516), SITE(188596)), SITE(188597)), Value(4.0), 0)), TX(16033)}; call(G.need2_5943, undefined, t281436, uint32_t(2)); });
Value down5_115857 = ({ const Value t281437[] = {Value((num(get(l_115856, NM(751), SITE(188598))) * 0.35))}; call(G.round52_5757, undefined, t281437, uint32_t(1)); }); double rest5_115858 = (num(get(l_115856, NM(751), SITE(188599))) - num(down5_115857));
(void)({ const Value t281438[] = {s2_115854, down5_115857}; call(G.cash_5946, undefined, t281438, uint32_t(2)); });
(void)({ const Value t281439 = made(SHAPE(2837), {Value(Jround((rest5_115858 * 1.12))), Value(rest5_115858), Value(Jround((rest5_115858 * 0.006))), get(get(l_115856, NM(1146), SITE(188600)), NM(80), SITE(188601))}); set(s2_115854, NM(2190), t281439, SITE(188602)); t281439; });
(void)f5774(s2_115854, Value(rest5_115858), TX(3354));
(void)({ const Value t281440 = G.A2_5947; ({ const Value t281441[] = {s2_115854, id_115855}; invoke(t281440, NM(2341), SITE(188603), t281441, uint32_t(2)); }); });
(void)({ const Value t281442[] = {s2_115854, glue({({ const Value t281443[] = {Value(rest5_115858)}; call(G.money_5756, undefined, t281443, uint32_t(1)); }), TX(16059), ({ const Value t281444[] = {get(get(s2_115854, NM(2190), SITE(188604)), NM(2136), SITE(188605))}; call(G.money_5756, undefined, t281444, uint32_t(1)); }), TX(16060)})}; call(G.note_5833, undefined, t281442, uint32_t(2)); });
return undefined;
}
// advertise 174803
Value w20734(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115866 = c[0]; Value id_115867 = c[1]; 
(void)({ const Value t281474[] = {s2_115866}; call(G.free2_5944, undefined, t281474, uint32_t(1)); });
Value c2_115868 = ({ const Value t281475[] = {s2_115866, id_115867}; call(G.own8_5871, undefined, t281475, uint32_t(2)); });
(void)({ const Value t281476[] = {Value(!truthy(({ Value t281478; t281478 = ({ const Value t281479 = c2_115868; if (t281479.none()) goto L281477; get(t281479, NM(2161), SITE(188621)); }); L281477: t281478; }))), TX(16061)}; call(G.need2_5943, undefined, t281476, uint32_t(2)); });
(void)({ const Value t281480[] = {({ const Value t281485 = ({ const Value t281484 = ({ const Value t281481 = c2_115868; !truthy(t281481) ? t281481 : Value(!truthy(get(c2_115868, NM(2148), SITE(188622)))); }); !truthy(t281484) ? t281484 : Value(({ Value t281483 = get(c2_115868, NM(143), SITE(188623)); less(t281483, ({ const Value t281482[] = {s2_115866}; call(G.stamp2_5870, undefined, t281482, uint32_t(1)); }), 2); })); }); !truthy(t281485) ? t281485 : Value(!truthy(get(c2_115868, NM(2189), SITE(188624)))); }), TX(16067)}; call(G.need2_5943, undefined, t281480, uint32_t(2)); });
(void)({ const Value t281486[] = {Value(!truthy(get(c2_115868, NM(2337), SITE(188625)))), ({ const Value t281487[] = {c2_115868}; call(G.NOTYOURS_5992, undefined, t281487, uint32_t(1)); })}; call(G.need2_5943, undefined, t281486, uint32_t(2)); });
(void)({ const Value t281488[] = {s2_115866, Value(40.0)}; call(G.cash_5946, undefined, t281488, uint32_t(2)); });
(void)f5774(s2_115866, Value((-40.0)), TX(3573));
(void)({ const Value t281490 = add(({ const Value t281489[] = {s2_115866}; call(G.stamp2_5870, undefined, t281489, uint32_t(1)); }), Value(1.0)); set(c2_115868, NM(2189), t281490, SITE(188626)); t281490; });
return undefined;
}
// RANK 176536
Value w20863(const Call& c) { (void)c;     Value q2_116202 = c[0]; 
return (truthy(get(q2_116202, NM(1580), SITE(189550))) ? Value(3.0) : (equal(get(q2_116202, NM(221), SITE(189549)), TX(3553)) ? Value(12.0) : (truthy(get(q2_116202, NM(127), SITE(189548))) ? Value(9.0) : ({ const Value t282653 = ({ Value t282652 = made(SHAPE(2849), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t282652, get(q2_116202, NM(83), SITE(189547))); }); !t282653.none() ? t282653 : Value(0.0); }))));
}
// function 176641
Value w20903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116275 = c[0]; 
return ({ const Value t282893[] = {get(c2_116275, NM(532), SITE(189838))}; call(G.roadable_5843, undefined, t282893, uint32_t(1)); });
}
// function 176733
Value w20950(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116393 = c[0]; 
return ({ const Value t283714[] = {get(element(G.GEAR_5872, k2_116393), NM(91), SITE(190608)), listed({TX(2785), k2_116393}), made(SHAPE(2863), {get(element(G.GEAR_5872, k2_116393), NM(718), SITE(190609)), ({ const Value t283715 = get(element(G.GEAR_5872, k2_116393), NM(2188), SITE(190610)); truthy(t283715) ? t283715 : Value(0.0); }), glue({TX(16372), get(element(G.GEAR_5872, k2_116393), NM(2307), SITE(190611)), TX(2884)})})}; call(G.ch_6013, undefined, t283714, uint32_t(3)); });
}
// set8 177173
Value f21091(double k_116677, Value v_116678, Value host5_116674) { 
return ({ const Value t284594 = host5_116674; ({ const Value t284595[] = {TX(3010), made(SHAPE(1211), {Value(k_116677), v_116678})}; invoke(t284594, NM(2539), SITE(191688), t284595, uint32_t(2)); }); });
}
// LOW 177294
Value w21115(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_6050);
}
// function 178347
Value w21208(const Call& c) { (void)c;     Value c2_116988 = c[0]; 
return ({ const Value t285392 = get(c2_116988, NM(124), SITE(192552)); ({ const Value t285393[] = {({ const Value t285394 = c2_116988; ({ const Value t285395[] = {add(get(get(get(get(c2_116988, NM(892), SITE(192553)), NM(81), SITE(192554)), NM(2420), SITE(192555)), NM(7), SITE(192556)), Value(0.1))}; invoke(t285394, NM(481), SITE(192557), t285395, uint32_t(1)); }); }), Value(({ Value t285396 = get(get(c2_116988, NM(806), SITE(192558)), NM(456), SITE(192559)); (num(t285396) - (3.2 * num(get(get(c2_116988, NM(806), SITE(192560)), NM(152), SITE(192561))))); })), Value(function(w21209, "", 1, {c2_116988}, 2))}; invoke(t285392, NM(81), SITE(192562), t285393, uint32_t(3)); }); });
}
// swing2 178440
Value w21227(const Call& c) { (void)c;     Value t_117027 = c[0]; Value from4_117028 = c[1]; 
return Value((-std::cos(((num(t_117027) - num(from4_117028)) * 9.0))));
}
// function 178457
Value w21234(const Call& c) { (void)c;   const Value k_117046 = c.fn->held_()[0]; const Value dB_117047 = c.fn->held_()[1]; const Value at19_117048 = c.fn->held_()[2];  Value t_117049 = c[0]; 
return listed({t_117049, k_117046, dB_117047, at19_117048});
}
// kettle 178524
Value w21263(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6126;
}
// function 179304
Value w21344(const Call& c) { (void)c;     Value c2_117272 = c[0]; 
return ({ const Value t286109 = c2_117272; ({ const Value t286110[] = {TX(4257), Value(function(w21345, "", 1, {c2_117272}, 2))}; invoke(t286109, NM(2445), SITE(193045), t286110, uint32_t(2)); }); });
}
// function 179514
Value w21383(const Call& c) { Globals& G = *now_; (void)c;   const Value y_117389 = c.fn->held_()[0]; const Value H7_117391 = c.fn->held_()[1]; const Value i_117388 = c.fn->held_()[2]; const Value G23_117387 = c.fn->held_()[3]; const Value x_117390 = c.fn->held_()[4]; const Value t_117392 = c.fn->held_()[5]; const Value pull2_117393 = c.fn->held_()[6]; const Value d_117395 = c.fn->held_()[7]; const Value s2_117394 = c.fn->held_()[8];  Value p_117396 = c[0]; 
Value h4_117397 = add(add(y_117389, H7_117391), Value(0.3)); const Value t286340 = listOf(({ const Value t286338[] = {({ const Value t286339 = i_117388; !t286339.none() ? t286339 : get(G23_117387, NM(532), SITE(193269)); })}; call(G.engineSize_2449, undefined, t286338, uint32_t(1)); })); Value W9_117398 = element(t286340, 0.0);
(void)({ const Value t286341 = p_117396; ({ const Value t286342[] = {x_117390, Value(G.BEAM2_6113), Value(function(w21384, "", 1, {i_117388, h4_117397, t_117392, pull2_117393, d_117395}, 2))}; invoke(t286341, NM(638), SITE(193270), t286342, uint32_t(3)); }); });
if (equal(i_117388, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t286343(listed({Value((-1.0)), Value(1.0)})); t286343.next();) { Value q2_117400 = t286343.now();
(void)({ const Value t286344[] = {p_117396, listed({x_117390, Value((num(h4_117397) - 0.02))}), listed({add(x_117390, Value(((num(q2_117400) * num(W9_117398)) * 0.28))), Value((num(add(y_117389, H7_117391)) - 0.02))})}; call(G.chain2_2456, undefined, t286344, uint32_t(3)); });
}
(void)({ const Value t286345 = p_117396; ({ const Value t286346[] = {x_117390, y_117389, Value(function(w21385, "", 1, {i_117388, s2_117394}, 2)), ({ const Value t286347 = get(s2_117394, NM(2449), SITE(193271)); truthy(t286347) ? t286347 : Value(0.0); })}; invoke(t286345, NM(638), SITE(193272), t286346, uint32_t(4)); }); });
return undefined;
}
// lift 179765
Value w21478(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6184;
}
// on6 180293
Value w21526(const Call& c) { (void)c;     Value t_117633 = c[0]; Value a2_117634 = c[1]; Value b_117635 = c[2]; 
return Value((less(t_117633, a2_117634, 3) && less(t_117633, b_117635, 0)));
}
// function 181187
Value w21635(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117903 = c[0]; 
const Value t287822 = c2_117903; needObject(t287822); Value P15_117904 = get(t287822, NM(892), SITE(194365)); Value w_117905 = ({ const Value t287823[] = {TX(3155), get(P15_117904, NM(690), SITE(194366))}; construct(G.Way2_6083, t287823, uint32_t(2)); }); double x_117906 = (num(get(P15_117904, NM(186), SITE(194367))) - 0.7);
(void)({ const Value t287826 = ({ const Value t287824 = w_117905; ({ const Value t287825[] = {add(get(P15_117904, NM(117), SITE(194368)), Value(0.1)), Value(1.1)}; invoke(t287824, NM(1136), SITE(194369), t287825, uint32_t(2)); }); }); ({ const Value t287827[] = {Value(1.0)}; invoke(t287826, NM(169), SITE(194370), t287827, uint32_t(1)); }); });
Value t0_117907 = get(w_117905, NM(174), SITE(194371));
(void)({ const Value t287844 = ({ const Value t287842 = ({ const Value t287840 = ({ const Value t287838 = ({ const Value t287836 = ({ const Value t287834 = ({ const Value t287832 = ({ const Value t287830 = ({ const Value t287828 = w_117905; ({ const Value t287829[] = {TX(1386), Value(1.1)}; invoke(t287828, NM(1140), SITE(194372), t287829, uint32_t(2)); }); }); ({ const Value t287831[] = {Value(x_117906), Value(1.2)}; invoke(t287830, NM(1136), SITE(194373), t287831, uint32_t(2)); }); }); ({ const Value t287833[] = {Value(1.0)}; invoke(t287832, NM(169), SITE(194374), t287833, uint32_t(1)); }); }); ({ const Value t287835[] = {TX(1572), Value(1.2)}; invoke(t287834, NM(1140), SITE(194375), t287835, uint32_t(2)); }); }); ({ const Value t287837[] = {TX(1516), Value(3.8), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t287836, NM(1140), SITE(194376), t287837, uint32_t(3)); }); }); ({ const Value t287839[] = {TX(1213), Value(1.4)}; invoke(t287838, NM(1140), SITE(194377), t287839, uint32_t(2)); }); }); ({ const Value t287841[] = {TX(1241), Value(2.0)}; invoke(t287840, NM(1140), SITE(194378), t287841, uint32_t(2)); }); }); ({ const Value t287843[] = {get(P15_117904, NM(690), SITE(194379)), Value(1.1)}; invoke(t287842, NM(1136), SITE(194380), t287843, uint32_t(2)); }); }); invoke(t287844, NM(101), SITE(194381), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117905, NM(174), SITE(194382)), Value(array()), listed({listed({add(t0_117907, Value((M_PI / 9.0))), TX(17119), Value((-5.0)), Value(0.45)})}), Value(function(w21636, "at", 1, {t0_117907, w_117905, P15_117904}, 2))});
}
// function 181531
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118035 = c[0]; 
return ({ const Value t288306[] = {p3_118035, Value(1.0)}; call(G.lying_2438, undefined, t288306, uint32_t(2)); });
}
// function 181627
Value w21710(const Call& c) { (void)c;     Value c2_118086 = c[0]; 
const Value t288421 = c2_118086; needObject(t288421); Value V5_118087 = get(t288421, NM(806), SITE(194730)); Value P15_118088 = get(t288421, NM(892), SITE(194731));
{ Box* n3_118089 = box(Value(0.0));
for (bool t288422 = false;; t288422 = true) { if (t288422) { n3_118089 = box(n3_118089->v); (n3_118089->v = Value((num(n3_118089->v) + 1.0)));
 } if (!less(n3_118089->v, Value(7.0), 0)) break;
{
Value a2_118090 = ({ Value t288424 = ({ Value t288423 = add(get(P15_118088, NM(12), SITE(194732)), Value(0.5)); add(t288423, Value((num(n3_118089->v) * 1.05))); }); add(t288424, Value((0.2 * std::sin((num(n3_118089->v) * 7.0))))); }); double j_118091 = (truthy(({ const Value t288425 = get(get(c2_118086, NM(103), SITE(194733)), NM(256), SITE(194734)); !truthy(t288425) ? t288425 : Value(Jmod(num(n3_118089->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t288426 = get(c2_118086, NM(124), SITE(194735)); ({ const Value t288427[] = {({ const Value t288428 = c2_118086; ({ const Value t288429[] = {a2_118090}; invoke(t288428, NM(481), SITE(194736), t288429, uint32_t(1)); }); }), Value(({ Value t288432 = get(V5_118087, NM(456), SITE(194737)); (num(t288432) - ({ double t288431 = (0.62 + (0.05 * std::sin(num(({ double t288430 = (num(get(c2_118086, NM(174), SITE(194738))) * 2.0); add(Value(t288430), n3_118089->v); }))))); (t288431 * num(get(V5_118087, NM(152), SITE(194739)))); })); })), Value(function(w21711, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118089), 0)}, 2))}; invoke(t288426, NM(81), SITE(194740), t288427, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 183301
Value w21835(const Call& c) { (void)c;     Value c2_118433 = c[0]; 
const Value t289053 = c2_118433; needObject(t289053); Value P15_118434 = get(t289053, NM(892), SITE(195102)); Value a2_118435 = add(get(P15_118434, NM(61), SITE(195103)), Value(1.34)); double hole5_118436 = (num(get(P15_118434, NM(117), SITE(195104))) - 1.72); double z_118437 = 5.5;

return made(SHAPE(2982), {Value(13.0), Value(array()), Value(array()), Value(function(w21837, "view", 1, {P15_118434, Value(hole5_118436), a2_118435}, 2)), Value(function(w21838, "at", 1, {Value(hole5_118436), a2_118435}, 0))});
}
// function 183359
Value w21855(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118485 = c[0]; 
return ({ const Value t289171[] = {p2_118485}; call(G.creeper_2444, undefined, t289171, uint32_t(1)); });
}
// function 183525
Value w21906(const Call& c) { (void)c;   const double a2_118626 = num(c.fn->held_()[0]); const Value f3_118632 = c.fn->held_()[1]; const double b_118633 = num(c.fn->held_()[2]);  Value p_118634 = c[0]; 
return ({ const Value t289549 = p_118634; ({ const Value t289550[] = {Value((a2_118626 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_118632) * num(f3_118632))))) + b_118633)), Value(function(w21907, "", 1, {f3_118632}, 2))}; invoke(t289549, NM(638), SITE(195502), t289550, uint32_t(3)); }); });
}
// function 184545
Value w22059(const Call& c) { (void)c;   const Value a2_119034 = c.fn->held_()[0]; const Value r4_119027 = c.fn->held_()[1];  Value b_119035 = c[0]; 
return Value((less(a2_119034, b_119035, 0) && less(get(r4_119027, NM(125), SITE(196794)), b_119035, 3)));
}
// still 184909
Value w22122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119225 = c[0]; Value w_119226 = c[1]; Value h4_119227 = c[2]; Value d_119228 = c[3]; Value z_119229 = c[4]; Value ox_119230 = c[5]; Value oy_119231 = c[6]; Value s2_119232 = c[7]; Value a2_119233 = c[8]; 
Value key7_119234 = ({ const Value t291644 = listed({get(self, NM(647), SITE(197475)), get(s2_119232, NM(2410), SITE(197476)), get(s2_119232, NM(2414), SITE(197477)), get(s2_119232, NM(488), SITE(197478)), get(s2_119232, NM(2413), SITE(197479)), get(s2_119232, NM(2421), SITE(197480)), get(s2_119232, NM(1983), SITE(197481)), get(s2_119232, NM(2408), SITE(197482)), get(s2_119232, NM(2411), SITE(197483)), ({ Value t291633; t291633 = ({ const Value t291634 = get(s2_119232, NM(2409), SITE(197484)); if (t291634.none()) goto L291632; get(t291634, NM(2492), SITE(197485)); }); L291632: t291633; }), ({ Value t291636; t291636 = ({ const Value t291637 = get(s2_119232, NM(2409), SITE(197486)); if (t291637.none()) goto L291635; get(t291637, NM(121), SITE(197487)); }); L291635: t291636; }), ({ Value t291639; t291639 = ({ const Value t291641 = ({ Value t291640 = G.PLACE5_6283; element(t291640, get(self, NM(647), SITE(197488))); }); if (t291641.none()) goto L291638; const Value t291642 = get(t291641, NM(221), SITE(197489)); if (t291642.none()) goto L291638; ({ const Value t291643[] = {s2_119232}; call(t291642, t291641, t291643, uint32_t(1)); }); }); L291638: t291639; })}); invoke(t291644, NM(17), SITE(197490), nullptr, uint32_t(0)); }); Value make6_119235 = Value(function(w22123, "make6", 3, {w_119226, d_119228, h4_119227, s2_119232, self}, 2));
if (!equal(get(get(self, NM(4292), SITE(197491)), NM(221), SITE(197492)), key7_119234)) {
(void)({ const Value t291645 = made(SHAPE(3037), {key7_119234}); set(self, NM(4292), t291645, SITE(197493)); t291645; });
}
if (!truthy(get(get(self, NM(4292), SITE(197494)), NM(424), SITE(197495)))) {
(void)({ Value t291648 = get(self, NM(4292), SITE(197496)); ({ const Value t291647 = ({ const Value t291646[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_119235, undefined, t291646, uint32_t(3)); }); set(t291648, NM(424), t291647, SITE(197497)); t291647; }); });
}
if (equal(z_119229, Value(1.0))) {
{
(void)({ const Value t291649 = x_119225; ({ const Value t291650[] = {get(get(self, NM(4292), SITE(197498)), NM(424), SITE(197499)), Value(0.0), Value(0.0), w_119226, h4_119227}; invoke(t291649, NM(47), SITE(197500), t291650, uint32_t(5)); }); });
return undefined;
}
}
Value at19_119236 = ({ const Value t291651 = listed({z_119229, ox_119230, oy_119231}); invoke(t291651, NM(17), SITE(197501), nullptr, uint32_t(0)); });
if (truthy(({ const Value t291652 = get(get(self, NM(1464), SITE(197502)), NM(757), SITE(197503)); !truthy(t291652) ? t291652 : Value(!equal(get(get(self, NM(4292), SITE(197504)), NM(81), SITE(197505)), at19_119236)); }))) {
{
(void)({ Value t291655 = get(self, NM(4292), SITE(197506)); ({ const Value t291654 = ({ const Value t291653[] = {z_119229, ox_119230, oy_119231}; call(make6_119235, undefined, t291653, uint32_t(3)); }); set(t291655, NM(450), t291654, SITE(197507)); t291654; }); });
(void)({ const Value t291656 = at19_119236; set(get(self, NM(4292), SITE(197508)), NM(81), t291656, SITE(197509)); t291656; });
}
}
if (truthy(({ const bool t291657 = equal(get(get(self, NM(4292), SITE(197510)), NM(81), SITE(197511)), at19_119236); !t291657 ? Value(t291657) : get(get(self, NM(1464), SITE(197512)), NM(757), SITE(197513)); }))) {
(void)({ const Value t291658 = x_119225; ({ const Value t291659[] = {get(get(self, NM(4292), SITE(197514)), NM(450), SITE(197515)), Value(0.0), Value(0.0), w_119226, h4_119227}; invoke(t291658, NM(47), SITE(197516), t291659, uint32_t(5)); }); });
} else {
(void)({ const Value t291660 = x_119225; ({ const Value t291661[] = {get(get(self, NM(4292), SITE(197517)), NM(424), SITE(197518)), ox_119230, oy_119231, Value((num(w_119226) * num(z_119229))), Value((num(h4_119227) * num(z_119229)))}; invoke(t291660, NM(47), SITE(197519), t291661, uint32_t(5)); }); });
}
return undefined;
}
// loose2 185039
Value w22145(const Call& c) { (void)c;     Value c2_119314 = c[0]; 
return ({ const Value t291842 = ({ Value t291838; t291838 = lengthOf(({ const Value t291840 = ({ const Value t291839 = c2_119314; if (t291839.none()) goto L291837; get(t291839, NM(2147), SITE(197697)); }); if (t291840.none()) goto L291837; ({ const Value t291841[] = {Value(function(w22146, "", 1, {}, 2))}; invoke(t291840, NM(70), SITE(197698), t291841, uint32_t(1)); }); }), SITE(197699)); L291837: t291838; }); truthy(t291842) ? t291842 : Value(0.0); });
}
// function 185110
Value w22170(const Call& c) { (void)c;   const Value next3_119348 = c.fn->held_()[0];  Value c3_119359 = c[0]; 
return Value((!truthy(get(c3_119359, NM(2182), SITE(197889))) && !truthy(({ const Value t292034 = get(next3_119348, NM(1516), SITE(197890)); ({ const Value t292035[] = {Value(function(w22171, "", 1, {c3_119359}, 2))}; invoke(t292034, NM(73), SITE(197891), t292035, uint32_t(1)); }); }))));
}
// play 185729
Value w22274(const Call& c) { (void)c;   const Value d_119620 = c.fn->held_()[0];  Value c2_119621 = c[0]; 
return f6748(c2_119621, d_119620);
}
// dateOf 185921
Value w22301(const Call& c) { (void)c;     Value q2_119670 = c[0]; 
Value d_119671 = ({ const Value t292826[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t292827 = get(q2_119670, NM(633), SITE(198558)); !t292827.none() ? t292827 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t292828 = get(q2_119670, NM(633), SITE(198559)); !t292828.none() ? t292828 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(745), SITE(198560)), t292826, uint32_t(6)); });
return d_119671;
}
// st4 186661
Value w22404(const Call& c) { Globals& G = *now_; (void)c;     Value t_120140 = c[0]; Value a2_120141 = c[1]; Value b_120142 = c[2]; 
return ({ const Value t293915[] = {Value(({ double t293916 = (num(t_120140) - num(a2_120141)); (t293916 / (num(b_120142) - num(a2_120141))); }))}; call(G.ease29_6497, undefined, t293915, uint32_t(1)); });
}
// function 187976
Value w22567(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_120812 = c.fn->held_()[0]; const Value t_120813 = c.fn->held_()[1];  Value p2_120815 = c[0]; 
(void)({ const Value t295753 = self; ({ const Value t295754[] = {p2_120815}; invoke(t295753, NM(3955), SITE(200729), t295754, uint32_t(1)); }); });
Value v_120816 = element(({ const Value t295755[] = {get(P15_120812, NM(754), SITE(200730)), t_120813}; call(G.last2_6540, undefined, t295755, uint32_t(2)); }), 1.0);
(void)({ const Value t295756 = self; ({ const Value t295757[] = {p2_120815, ({ const Value t295758[] = {v_120816}; call(G.heapOf_6538, undefined, t295758, uint32_t(1)); })}; invoke(t295756, NM(1677), SITE(200731), t295757, uint32_t(2)); }); });
(void)({ const Value t295759 = self; ({ const Value t295760[] = {p2_120815, ({ const Value t295761[] = {v_120816}; call(G.heapOf_6538, undefined, t295761, uint32_t(1)); }), ({ const Value t295762 = self; invoke(t295762, NM(270), SITE(200732), nullptr, uint32_t(0)); })}; invoke(t295759, NM(1899), SITE(200733), t295760, uint32_t(3)); }); });
if (truthy(({ const Value t295763 = get(P15_120812, NM(2513), SITE(200734)); !truthy(t295763) ? t295763 : Value(!truthy(get(self, NM(757), SITE(200735)))); }))) {
(void)({ const Value t295764 = self; ({ const Value t295765[] = {p2_120815}; invoke(t295764, NM(2513), SITE(200736), t295765, uint32_t(1)); }); });
}
return undefined;
}
// function 188310
Value w22614(const Call& c) { (void)c;   const Value t_120991 = c.fn->held_()[0]; const Value P15_120992 = c.fn->held_()[1];  Value q2_121029 = c[0]; 
return listed({Value(({ double t296325 = (num(t_120991) - num(get(P15_120992, NM(1326), SITE(201088)))); (t296325 - num(element(q2_121029, 0.0))); })), q2_121029});
}
// function 188598
Value w22653(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121232 = c[0]; 
(void)({ const Value t296672 = p2_121232; ({ const Value t296673[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t296674 = p2_121232; ({ const Value t296675[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1843)}), listed({Value(0.4), TX(1867)}), listed({Value(1.0), TX(12076)})}; invoke(t296674, NM(127), SITE(201266), t296675, uint32_t(7)); }); }), G.INK21_6567, Value(0.03)}; invoke(t296672, NM(61), SITE(201267), t296673, uint32_t(7)); }); });
(void)({ const Value t296676 = p2_121232; ({ const Value t296677[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17211), G.INK21_6567, Value(0.01)}; invoke(t296676, NM(61), SITE(201268), t296677, uint32_t(7)); }); });
(void)({ const Value t296678 = p2_121232; ({ const Value t296679[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1903)}; invoke(t296678, NM(61), SITE(201269), t296679, uint32_t(5)); }); });
(void)({ const Value t296680 = p2_121232; ({ const Value t296681[] = {Value(0.15), Value(0.42), Value(0.02), TX(17870), Value(0.0)}; invoke(t296680, NM(171), SITE(201270), t296681, uint32_t(5)); }); });
(void)({ const Value t296682 = p2_121232; ({ const Value t296683[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12176), Value(0.0)}; invoke(t296682, NM(61), SITE(201271), t296683, uint32_t(6)); }); });
return undefined;
}
// live 189181
Value w22742(const Call& c) { Globals& G = *now_; (void)c;     Value p_121495 = c[0]; Value t_121496 = c[1]; 
(void)({ const Value t297371[] = {p_121495, made(SHAPE(1201), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6581, undefined, t297371, uint32_t(4)); });
(void)({ const Value t297372[] = {p_121495, Value(2.0), TX(4729), made(SHAPE(3101), {t_121496, Value((less(t_121496, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_121496, Value(2.0), 0) ? TX(490) : (less(t_121496, Value(4.4), 0) ? TX(1133) : TX(1265)))})}; call(G.man2_6577, undefined, t297372, uint32_t(4)); });
return undefined;
}
// back 189721
Value w22833(const Call& c) { Globals& G = *now_; (void)c;     Value p_121719 = c[0]; 
(void)({ const Value t298093[] = {p_121719, Value(1.5), Value(0.42)}; call(G.board9_6599, undefined, t298093, uint32_t(3)); });
(void)({ const Value t298094 = p_121719; ({ const Value t298095[] = {Value(0.115), Value(0.3), Value(function(w22834, "", 1, {}, 2))}; invoke(t298094, NM(638), SITE(201816), t298095, uint32_t(3)); }); });
return undefined;
}
// function 190355
Value w22906(const Call& c) { Globals& G = *now_; (void)c;     Value __122030 = c[0]; Value i_122031 = c[1]; 
return listed({Value(({ double t298714 = (3.05 + (0.012 * num(({ const Value t298713[] = {Value((num(i_122031) * 1.7))}; call(G.sin12_6625, undefined, t298713, uint32_t(1)); })))); (t298714 - (0.2 * Jpow((num(i_122031) / 60.0), 2.0))); })), Value((1.25 - (num(i_122031) * 0.021)))});
}
// function 190653
Value w22962(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122162 = c[0]; 
{ double i_122163 = 0.0;
for (; (i_122163 < 30.0); (i_122163 = (i_122163 + 1.0))) {
{
(void)({ const Value t299143 = p2_122162; ({ const Value t299144[] = {listed({listed({Value((i_122163 * 0.075)), Value(0.025)}), listed({Value(((i_122163 * 0.075) + 0.055)), Value(0.025)})}), TX(4354), Value(0.009)}; invoke(t299143, NM(496), SITE(202400), t299144, uint32_t(3)); }); });
(void)({ const Value t299145 = p2_122162; ({ const Value t299146[] = {Value(((i_122163 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1843), Value(0.005)}; invoke(t299145, NM(171), SITE(202401), t299146, uint32_t(6)); }); });
}
} }
for (Walk t299147(listed({Value(0.42), Value(1.17), Value(1.92)})); t299147.next();) { Value x_122164 = t299147.now();
(void)({ const Value t299148 = p2_122162; ({ const Value t299149[] = {listed({listed({x_122164, Value(0.02)}), listed({add(x_122164, Value(0.03)), Value((-0.03))}), listed({x_122164, Value((-0.045))}), listed({Value((num(x_122164) - 0.03)), Value((-0.03))})}), TX(18173), G.INK22_6622, Value(0.002)}; invoke(t299148, NM(124), SITE(202402), t299149, uint32_t(4)); }); });
}
return undefined;
}
// back 191193
Value w23058(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122374 = c.fn->held_()[0];  Value p_122375 = c[0]; Value w_122376 = c[1]; Value h4_122377 = c[2]; 
(void)({ const Value t299849[] = {p_122375, w_122376, h4_122377, made(SHAPE(3154), {listed({TX(18292), TX(18380)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6659, undefined, t299849, uint32_t(4)); });
(void)({ const Value t299850[] = {p_122375, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t299852; t299852 = ({ const Value t299854 = ({ const Value t299853 = get(q2_122374, NM(267), SITE(202687)); if (t299853.none()) goto L299851; get(t299853, NM(116), SITE(202688)); }); if (t299854.none()) goto L299851; get(t299854, NM(100), SITE(202689)); }); L299851: t299852; })))})}; call(G.rail2_6635, undefined, t299850, uint32_t(5)); });
(void)({ const Value t299855[] = {p_122375, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t299855, uint32_t(4)); });
(void)({ const Value t299856[] = {p_122375, Value(3.98), Value(0.42)}; call(G.eye4_6636, undefined, t299856, uint32_t(3)); });
return undefined;
}
// function 191449
Value w23088(const Call& c) { Globals& G = *now_; (void)c;   const Value w_122462 = c.fn->held_()[0]; const Value k_122466 = c.fn->held_()[1]; const Value o_122464 = c.fn->held_()[2];  Value p2_122467 = c[0]; 
(void)({ Arr* t300129 = array(4); t300129->push(p2_122467); t300129->push(Value((num(w_122462) / num(k_122466)))); t300129->push(Value(0.12)); spread(t300129, ({ const Value t300130 = get(o_122464, NM(2528), SITE(202822)); truthy(t300130) ? t300130 : Value(array()); })); const Value t300129r = call(G.hills4_6631, undefined, t300129->a, uint32_t(t300129->n)); keep(t300129); t300129r; });
(void)({ const Value t300131[] = {p2_122467, Value((num(w_122462) / num(k_122466))), Value(0.08), get(o_122464, NM(475), SITE(202823))}; call(G.trees2_6632, undefined, t300131, uint32_t(4)); });
return undefined;
}
// envelope 191960
Value w23203(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122839 = c[0]; 
return ({ const Value t301000[] = {Value(0.8), Value(0.0), Value(function(w23204, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1143), Value((-8.0)), Value(0.5)})}), Value(function(w23205, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301000, uint32_t(4)); });
}
// function 192072
Value w23222(const Call& c) { (void)c;     Value p_122902 = c[0]; Value t_122903 = c[1]; Value q3_122904 = c[2]; 
return ({ const Value t301172 = p_122902; ({ const Value t301173[] = {Value(0.9), Value((num(get(q3_122904, NM(552), SITE(203311))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122904, NM(1137), SITE(203312)), TX(3143)) ? 0.06 : 0.35))}; invoke(t301172, NM(470), SITE(203313), t301173, uint32_t(5)); }); });
}
// all 192611
Value w23316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_123175 = 0.0;
(void)({ const bool t301967 = true; set(self, NM(765), Value(t301967), SITE(203941)); t301967; });
while (truthy(({ const Value t301969 = lengthOf(get(self, NM(210), SITE(203942)), SITE(203943)); !truthy(t301969) ? t301969 : Value((({ const double t301968 = n3_123175; n3_123175 = (t301968 + 1.0); t301968; }) < 60.0)); }))) {
{
Value told6_123176 = get(self, NM(2251), SITE(203944));
(void)({ const Value t301970 = self; invoke(t301970, NM(113), SITE(203945), nullptr, uint32_t(0)); });
if (!equal(told6_123176, get(self, NM(2251), SITE(203946)))) {
break;
}
}
}
(void)({ const bool t301971 = false; set(self, NM(765), Value(t301971), SITE(203947)); t301971; });
(void)({ Value t301973; t301973 = ({ const Value t301974 = get(get(self, NM(3876), SITE(203948)), NM(2398), SITE(203949)); if (t301974.none()) goto L301972; invoke(t301974, NM(1159), SITE(203950), nullptr, uint32_t(0)); }); L301972: t301973; });
return undefined;
}
// back 192969
Value w23386(const Call& c) { (void)c;     Value p_123429 = c[0]; Value w_123430 = c[1]; Value h4_123431 = c[2]; Value o_123432 = c[3]; 
(void)({ const Value t302600 = p_123429; ({ const Value t302601[] = {Value((-0.1)), Value(0.4), add(w_123430, Value(0.2)), Value(0.72), ({ const Value t302602 = p_123429; ({ const Value t302603[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18787)}), listed({Value(1.0), TX(18788)})}; invoke(t302602, NM(127), SITE(204504), t302603, uint32_t(6)); }); }), Value(0.0)}; invoke(t302600, NM(61), SITE(204505), t302601, uint32_t(6)); }); });
for (Walk t302604(listed({listed({Value((num(w_123430) * 0.98)), Value(0.8), Value(1.5), TX(18789)}), listed({Value((num(w_123430) * 0.5)), Value(0.55), Value(1.25), TX(18789)}), listed({Value((num(w_123430) * 0.36)), Value(0.5), Value(1.75), TX(18790)}), listed({Value((num(w_123430) * 0.68)), Value(0.7), Value(2.0), TX(18791)}), listed({Value((num(w_123430) * 0.88)), Value(0.45), Value(1.5), TX(18790)})})); t302604.next();) { const Value t302605 = listOf(t302604.now()); Value a2_123433 = element(t302605, 0.0); Value r4_123434 = element(t302605, 1.0); Value t_123435 = element(t302605, 2.0); Value c2_123436 = element(t302605, 3.0);
{
(void)({ const Value t302606 = p_123429; ({ const Value t302607[] = {glue({TX(89), Value((num(a2_123433) - num(r4_123434))), TX(18792), Value((num(a2_123433) - (num(r4_123434) * 0.95))), TX(67), Value((0.9 + (num(t_123435) * 0.7))), TX(67), Value((num(a2_123433) - (num(r4_123434) * 0.4))), TX(67), Value((0.95 + (num(t_123435) * 0.92))), TX(393), add(a2_123433, Value((num(r4_123434) * 0.1))), TX(67), add(Value(1.0), t_123435), TX(67), add(a2_123433, Value((num(r4_123434) * 0.5))), TX(67), Value((0.9 + (num(t_123435) * 0.82))), TX(393), add(a2_123433, Value((num(r4_123434) * 0.95))), TX(67), Value((0.9 + (num(t_123435) * 0.5))), TX(67), add(a2_123433, r4_123434), TX(18793)}), c2_123436, Value(0.0)}; invoke(t302606, NM(473), SITE(204506), t302607, uint32_t(3)); }); });
(void)({ const Value t302608 = p_123429; ({ const Value t302609[] = {glue({TX(89), add(a2_123433, Value((num(r4_123434) * 0.1))), TX(18792), add(a2_123433, Value((num(r4_123434) * 0.3))), TX(67), Value((0.9 + (num(t_123435) * 0.5))), TX(67), add(a2_123433, Value((num(r4_123434) * 0.5))), TX(67), Value((0.9 + (num(t_123435) * 0.82))), TX(393), add(a2_123433, Value((num(r4_123434) * 0.95))), TX(67), Value((0.9 + (num(t_123435) * 0.5))), TX(67), add(a2_123433, r4_123434), TX(18793)}), TX(18794), Value(0.0)}; invoke(t302608, NM(473), SITE(204507), t302609, uint32_t(3)); }); });
(void)({ const Value t302610 = p_123429; ({ const Value t302611[] = {Value((num(a2_123433) - num(r4_123434))), Value(0.9), Value((2.0 * num(r4_123434))), Value(0.06), TX(18795), Value(0.0)}; invoke(t302610, NM(61), SITE(204508), t302611, uint32_t(6)); }); });
}
}
(void)({ const Value t302612 = p_123429; ({ const Value t302613[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18796), TX(18797), Value(0.012)}; invoke(t302612, NM(61), SITE(204509), t302613, uint32_t(7)); }); });
return undefined;
}
// sitters 193108
Value w23410(const Call& c) { Globals& G = *now_; (void)c;     Value p_123523 = c[0]; Value w_123524 = c[1]; Value t_123525 = c[2]; Value E2_123526 = c[3]; Value clap_123527 = c[4]; 
{ Box* i_123528 = box(Value(0.0));
for (bool t302821 = false;; t302821 = true) { if (t302821) { i_123528 = box(i_123528->v); (i_123528->v = Value((num(i_123528->v) + 1.0)));
 } if (!less(i_123528->v, Value(5.0), 0)) break;
{
double a2_123529 = ({ double t302822 = (num(w_123524) * 0.4); (t302822 + (num(i_123528->v) * 0.92)); });
(void)({ const Value t302823 = p_123523; ({ const Value t302824[] = {Value(a2_123529), Value((G.FAR16_6711 - 0.02)), Value(function(w23411, "", 1, {Value(reinterpret_cast<uint64_t>(i_123528), 0), t_123525, clap_123527}, 2)), Value(0.0), Value(0.78)}; invoke(t302823, NM(638), SITE(204588), t302824, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 193252
Value w23444(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123619 = c.fn->held_()[0]; const Value W9_123620 = c.fn->held_()[1]; const Value e_123622 = c.fn->held_()[2]; const double c2_123621 = num(c.fn->held_()[3]);  Value p_123623 = c[0]; Value t_123624 = c[1]; 
Value r4_123625 = element(get(q2_123619, NM(2211), SITE(204659)), 0.0); Value s2_123626 = element(get(q2_123619, NM(2211), SITE(204660)), 1.0);
(void)({ const Value t302996 = listed({r4_123625, s2_123626}); ({ const Value t302997[] = {Value(function(w23445, "", 2, {W9_123620, t_123624, p_123623}, 2))}; invoke(t302996, NM(21), SITE(204661), t302997, uint32_t(1)); }); });
(void)({ const Value t302998 = p_123623; ({ const Value t302999[] = {add(e_123622, Value(2.0)), Value(0.0), Value(function(w23447, "", 1, {}, 2))}; invoke(t302998, NM(638), SITE(204662), t302999, uint32_t(3)); }); });
(void)({ const Value t303000[] = {p_123623, add(e_123622, Value(0.78)), Value((-1.0)), TX(17879)}; call(G.chair3_6720, undefined, t303000, uint32_t(4)); });
(void)({ const Value t303001[] = {p_123623, q2_123619, Value(c2_123621), t_123624}; call(G.mine5_6755, undefined, t303001, uint32_t(4)); });
(void)({ const Value t303002[] = {p_123623, add(e_123622, Value(0.72)), TX(3155), made(SHAPE(3245), {t_123624, TX(1467), Value(1.0), TX(1078)}), Value(0.001)}; call(G.man2_6577, undefined, t303002, uint32_t(5)); });
(void)({ const Value t303003[] = {p_123623, add(e_123622, Value(1.75)), q2_123619, made(SHAPE(3091), {t_123624, Value((-1.0)), (less(t_123624, Value(3.0), 0) ? TX(1379) : TX(635)), (less(t_123624, Value(3.0), 0) ? TX(1078) : Value(0.0))})}; call(G.host3_6754, undefined, t303003, uint32_t(4)); });
if (truthy(get(q2_123619, NM(425), SITE(204663)))) {
(void)({ const Value t303004[] = {p_123623, Value((num(W9_123620) - 0.35)), get(q2_123619, NM(425), SITE(204664)), made(SHAPE(3101), {t_123624, Value((-1.0)), TX(4998)})}; call(G.man2_6577, undefined, t303004, uint32_t(4)); });
}
return undefined;
}
// count 193622
Value w23516(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_123777 = c.fn->held_()[0];  Value v_123783 = c[0]; 
Value b_123784 = ({ const Value t303456 = el2_123777; ({ const Value t303457[] = {TX(18903)}; invoke(t303456, NM(2586), SITE(204938), t303457, uint32_t(1)); }); });
if (truthy(b_123784)) {
{
(void)({ const Value t303459 = ({ const Value t303458[] = {v_123783}; call(G.__2_6770, undefined, t303458, uint32_t(1)); }); set(b_123784, NM(109), t303459, SITE(204939)); t303459; });
(void)({ const Value t303460 = get(b_123784, NM(18), SITE(204940)); ({ const Value t303461[] = {TX(18904), Value(less(v_123783, Value(0.0), 0))}; invoke(t303460, NM(19), SITE(204941), t303461, uint32_t(2)); }); });
}
}
return undefined;
}
// goto 193723
Value w23534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_123804 = restArgs(c, 0); 
(void)({ const Value t303568 = self; invoke(t303568, NM(2349), SITE(205062), nullptr, uint32_t(0)); });
(void)({ const Value t303569 = self; invoke(t303569, NM(1120), SITE(205063), nullptr, uint32_t(0)); });
(void)({ const Value t303570 = at19_123804; set(self, NM(81), t303570, SITE(205064)); t303570; });
(void)({ const Value t303571 = null; set(self, NM(527), t303571, SITE(205065)); t303571; });
(void)({ const Value t303572 = self; invoke(t303572, NM(451), SITE(205066), nullptr, uint32_t(0)); });
return undefined;
}
// began 193942
Value w23562(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(205417)), NM(2255), SITE(205418)))) {
(void)({ const bool t303882 = true; set(get(get(self, NM(103), SITE(205419)), NM(2255), SITE(205420)), NM(176), Value(t303882), SITE(205421)); t303882; });
}
(void)({ const Value t303883 = self; invoke(t303883, NM(35), SITE(205422), nullptr, uint32_t(0)); });
return undefined;
}
// function 194140
Value w23629(const Call& c) { (void)c;     Value g_124012 = c[0]; 
return Value(equal(get(g_124012, NM(107), SITE(206091)), TX(16379)));
}
// pedals 195221
Value w23799(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6862 = ({ const Value t305682 = global(NM(218), SITE(207238)); invoke(t305682, NM(219), SITE(207239), nullptr, uint32_t(0)); }));
Value G23_124327 = G.onGrid2_6864;
if (truthy(get(G23_124327, NM(1576), SITE(207240)))) {
return ({ const Value t305683 = G.host4_6791; ({ const Value t305684[] = {TX(5054), made(SHAPE(1217), {(truthy(get(G23_124327, NM(710), SITE(207242))) ? get(G.S43_6810, NM(2027), SITE(207241)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t305683, NM(2539), SITE(207243), t305684, uint32_t(2)); }); });
}
(void)({ const Value t305685 = G.host4_6791; ({ const Value t305686[] = {TX(5054), made(SHAPE(1217), {(truthy(G.reined_6863) ? Value(0.0) : (truthy(({ Value t305688; t305688 = ({ const Value t305689 = G.aided_6861; if (t305689.none()) goto L305687; get(t305689, NM(460), SITE(207246)); }); L305687: t305688; })) ? get(G.aided_6861, NM(2027), SITE(207244)) : get(G.S43_6810, NM(2027), SITE(207245)))), Value(({ Value t305694 = get(G.S43_6810, NM(392), SITE(207247)); Value t305695 = ({ const Value t305693 = ({ Value t305691; t305691 = ({ const Value t305692 = G.aided_6861; if (t305692.none()) goto L305690; get(t305692, NM(392), SITE(207248)); }); L305690: t305691; }); truthy(t305693) ? t305693 : Value(0.0); }); Jmax(Jmax(num(t305694), num(t305695)), num(G.reined_6863)); })), Value(({ Value t305700 = get(G.S43_6810, NM(2152), SITE(207249)); Jmax(num(t305700), num(({ const Value t305699 = ({ Value t305697; t305697 = ({ const Value t305698 = G.aided_6861; if (t305698.none()) goto L305696; get(t305698, NM(2152), SITE(207250)); }); L305696: t305697; }); truthy(t305699) ? t305699 : Value(0.0); }))); }))})}; invoke(t305685, NM(2539), SITE(207251), t305686, uint32_t(2)); }); });
return undefined;
}
// function 195942
Value w23909(const Call& c) { Globals& G = *now_; (void)c;     Value b_124441 = c[0]; Value i_124442 = c[1]; 
return ({ const Value t306322[] = {b_124441, Value(function(w23910, "", 0, {i_124442}, 2)), Value(function(w23911, "", 0, {i_124442}, 2))}; call(G.press2_6880, undefined, t306322, uint32_t(3)); });
}
// talks 196446
Value w23996(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306762[] = {TX(19358), TX(19359), G.TALK_5424, get(get(G.S43_6810, NM(2515), SITE(208244)), NM(2515), SITE(208245))}; call(G.ask_7059, undefined, t306762, uint32_t(4)); }), (truthy(get(get(G.S43_6810, NM(2515), SITE(208252)), NM(2515), SITE(208253))) ? ({ Value t306765 = (truthy(lengthOf(get(G.pa_6792, NM(1195), SITE(208248)), SITE(208249))) ? ({ const Value t306763[] = {TX(19360), TX(19361), G.WHO_5426, get(get(G.S43_6810, NM(2515), SITE(208246)), NM(425), SITE(208247))}; call(G.ask_7059, undefined, t306763, uint32_t(4)); }) : TX(2)); add(t306765, ({ const Value t306764[] = {TX(19362), TX(19363), G.WILD4_5425, get(get(G.S43_6810, NM(2515), SITE(208250)), NM(110), SITE(208251))}; call(G.ask_7059, undefined, t306764, uint32_t(4)); })); }) : TX(2)), ({ const Value t306766[] = {TX(19364), TX(19365), listed({TX(19366), TX(19367), TX(19368), TX(19369)}), get(get(G.S43_6810, NM(2515), SITE(208254)), NM(1838), SITE(208255))}; call(G.ask_7059, undefined, t306766, uint32_t(4)); })});
}
// function 196568
Value w24064(const Call& c) { Globals& G = *now_; (void)c;     Value e_124673 = c[0]; 
if ((!truthy(G.tagged_7095) || !truthy(({ const Value t307224 = G.tagged_7095; ({ const Value t307225[] = {get(e_124673, NM(3895), SITE(208663))}; invoke(t307224, NM(2097), SITE(208664), t307225, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7095 = null);
(void)({ const Value t307226 = e_124673; invoke(t307226, NM(2574), SITE(208665), nullptr, uint32_t(0)); });
(void)({ const Value t307227 = e_124673; invoke(t307227, NM(4534), SITE(208666), nullptr, uint32_t(0)); });
return undefined;
}
// heat 197286
Value w24165(const Call& c) { Globals& G = *now_; (void)c;     Value o_124768 = c[0]; 
return ({ const Value t307846[] = {o_124768}; call(G.startHeat_8539, undefined, t307846, uint32_t(1)); });
}
// heatBest 197516
Value w24210(const Call& c) { Globals& G = *now_; (void)c;     Value id_124820 = c[0]; Value t308017 = c[1]; if (t308017.undef()) t308017 = get(G.S43_6810, NM(677), SITE(209362)); Value level2_124821 = t308017; 
return ({ const Value t308018 = G.store4_5170; ({ const Value t308019[] = {({ const Value t308020[] = {id_124820, level2_124821}; call(G.heatKey_7158, undefined, t308020, uint32_t(2)); }), null}; invoke(t308018, NM(75), SITE(209363), t308019, uint32_t(2)); }); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)w56, "roadshape.js:68 function"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)f453, "germanykit.js:59 cover"},
{(const void*)f474, "waterface.js:31 lake"},
{(const void*)w509, "germanchurches.js:49 function"},
{(const void*)f602, "germanyland.js:152 r4"}, {(const void*)w602, "germanyland.js:152 r4"},
{(const void*)f711, "road.js:37 sea"},
{(const void*)w772, "road.js:222 seek"},
{(const void*)w782, "road.js:241 function"},
{(const void*)f938, "massif.js:22 t"},
{(const void*)f939, "massif.js:22 all6"},
{(const void*)f948, "lampmap.js:16 at19"},
{(const void*)w1012, "figure.js:208 phone"},
{(const void*)w1050, "figure.js:212 torch"},
{(const void*)w1133, "fauna.js:278 function"},
{(const void*)f1141, "wildkin.js:13 kit"},
{(const void*)w1217, "stationroom.js:98 function"},
{(const void*)f1223, "stationkinds.js:138 l"},
{(const void*)f1302, "restplace.js:41 warm16"}, {(const void*)w1302, "restplace.js:41 warm16"},
{(const void*)g1352, "stationlocal.js:56 function"}, {(const void*)w1352, "stationlocal.js:56 function"},
{(const void*)g1397, "stationlocal.js:81 function"}, {(const void*)w1397, "stationlocal.js:81 function"},
{(const void*)g1443, "stationlocal.js:114 function"}, {(const void*)w1443, "stationlocal.js:114 function"},
{(const void*)w1551, "stationwild.js:17 function"},
{(const void*)g1733, "stationrest.js:62 function"}, {(const void*)w1733, "stationrest.js:62 function"},
{(const void*)g1745, "stationrest.js:65 function"}, {(const void*)w1745, "stationrest.js:65 function"},
{(const void*)g1762, "stationrest.js:74 function"}, {(const void*)w1762, "stationrest.js:74 function"},
{(const void*)f1773, "stationmoonrest.js:13 wc2"},
{(const void*)g1777, "stationmoonrest.js:18 function"}, {(const void*)w1777, "stationmoonrest.js:18 function"},
{(const void*)g1783, "stationmoonrest.js:30 function"}, {(const void*)w1783, "stationmoonrest.js:30 function"},
{(const void*)w1918, "stationway.js:29 function"},
{(const void*)f1939, "stationlife.js:243 leash"},
{(const void*)w2127, "groundwork.js:25 function"},
{(const void*)f2159, "roadpaint.js:48 ends4"},
{(const void*)f2168, "roadpaint.js:59 ink2"},
{(const void*)f2172, "roadpaint.js:63 solid3"},
{(const void*)f2198, "roadpaint.js:76 wide4"},
{(const void*)f2288, "roadview.js:265 flyer"},
{(const void*)f2307, "roadview.js:379 up6"},
{(const void*)w2312, "roadview.js:384 function"},
{(const void*)w2553, "roadview.js:829 function"},
{(const void*)w2846, "nevadaland.js:40 function"},
{(const void*)f3044, "africaview.js:126 part3"},
{(const void*)f3121, "asiaview.js:147 flush2"},
{(const void*)f3224, "asiaplaces.js:135 citystreet"},
{(const void*)w3328, "floridaview.js:331 function"},
{(const void*)f3384, "floridacity.js:28 r4"},
{(const void*)f3386, "floridacity.js:38 r4"},
{(const void*)w3419, "moonstamp.js:42 lay2"},
{(const void*)f3589, "mooncity.js:202 apron"}, {(const void*)w3589, "mooncity.js:202 apron"},
{(const void*)f3670, "moonlockview.js:86 section"},
{(const void*)w3756, "dreamview.js:171 function"},
{(const void*)w3866, "japantokyo.js:139 function"},
{(const void*)w3893, "japantokyo.js:176 function"},
{(const void*)f3917, "japantokyo.js:217 at19"},
{(const void*)w3997, "japansights.js:86 function"},
{(const void*)f4095, "bridges.js:12 F6"}, {(const void*)w4095, "bridges.js:12 F6"},
{(const void*)w4241, "gorge.js:58 function"},
{(const void*)f4365, "roofs.js:157 run9"},
{(const void*)f4405, "borewall.js:28 V5"},
{(const void*)f4438, "fans.js:34 P15"},
{(const void*)w4468, "sites.js:318 function"},
{(const void*)w4483, "sites.js:335 function"},
{(const void*)f4517, "mend.js:23 way4"},
{(const void*)f4592, "form3.js:68 clear2"},
{(const void*)f4658, "form3.js:116 lit8"},
{(const void*)f4694, "form3.js:172 box11"},
{(const void*)w4720, "form3.js:202 function"},
{(const void*)w4755, "houses.js:36 sheet"},
{(const void*)w4816, "cast.js:50 function"},
{(const void*)f4852, "meet.js:17 col"},
{(const void*)w4928, "lines.js:9 function"},
{(const void*)w4955, "tokyo.js:35 function"},
{(const void*)w5133, "solid.js:69 function"},
{(const void*)w5178, "solid.js:84 function"},
{(const void*)w5193, "solid.js:98 function"},
{(const void*)f5209, "solid.js:114 at20"},
{(const void*)w5278, "out.js:83 function"},
{(const void*)w5337, "rear.js:62 function"},
{(const void*)w5356, "fork.js:28 function"},
{(const void*)w5404, "order.js:12 function"},
{(const void*)w5408, "order.js:13 function"},
{(const void*)w5416, "ground.js:26 slowed"},
{(const void*)f5422, "ground.js:34 t"},
{(const void*)f5426, "rival.js:11 calm"},
{(const void*)w5430, "rival.js:14 function"},
{(const void*)f5452, "pace.js:45 planOf"},
{(const void*)w5464, "radio.js:22 function"},
{(const void*)w5490, "board.js:55 function"},
{(const void*)w5587, "builder.js:117 function"},
{(const void*)w5800, "career.js:353 function"},
{(const void*)w5830, "career.js:415 function"},
{(const void*)w5837, "career.js:424 function"},
{(const void*)w5865, "career.js:536 function"},
{(const void*)w5944, "career.js:863 function"},
{(const void*)w5963, "career.js:904 function"},
{(const void*)w6109, "shopmarta.js:22 function"},
{(const void*)w6255, "shopdrive.js:42 function"},
{(const void*)w6327, "shophome.js:69 function"},
{(const void*)w6336, "shophome.js:109 function"},
{(const void*)w6372, "shopshed.js:130 function"},
{(const void*)f6542, "shoppaint.js:43 scene3"}, {(const void*)w6542, "shoppaint.js:43 scene3"},
{(const void*)f6557, "shopacts.js:20 on52"},
{(const void*)f6597, "shopacts.js:71 drop2"},
{(const void*)w6612, "shopacts.js:91 function"},
{(const void*)f6774, "tin.js:23 add11"},
{(const void*)w6905, "main.js:659 function"},
{(const void*)f6922, "main.js:814 word5"},
{(const void*)w6935, "shim.js:2 getContext"},
{(const void*)w6939, "shim.js:2 function"},
{(const void*)w7171, "dials2.js:16 function"},
{(const void*)w7316, "dials2.js:388 live"},
{(const void*)f7376, "dials.js:51 Y"},
{(const void*)w7525, "dials.js:343 V"},
{(const void*)w7534, "dials.js:369 arc"},
{(const void*)w7544, "dials.js:381 low"},
{(const void*)w7551, "dials.js:390 live"},
{(const void*)w7695, "clocks.js:41 wedge"},
{(const void*)w7768, "clocks.js:256 function"},
{(const void*)w7796, "clocks.js:323 needle"},
{(const void*)w7812, "report.js:14 open"},
{(const void*)w7833, "report.js:36 look7"},
{(const void*)w7856, "ready.js:10 parts2"},
{(const void*)w7896, "roadshape.js:20 oursAt"},
{(const void*)w8001, "loads.js:22 cardboard"},
{(const void*)w8107, "traffic.js:79 nose"},
{(const void*)w8113, "traffic.js:91 back"},
{(const void*)w8197, "traffic.js:260 nose"},
{(const void*)w8200, "traffic.js:264 nose"},
{(const void*)w8225, "traffic.js:293 first"},
{(const void*)w8261, "traffic.js:363 nose"},
{(const void*)w8337, "traffic.js:500 back"},
{(const void*)w8382, "traffic.js:585 strip"},
{(const void*)w8483, "eight.js:184 front"},
{(const void*)w8615, "dusk.js:34 function"},
{(const void*)w8678, "carart.js:1495 tailAt"},
{(const void*)w8681, "carart.js:1495 function"},
{(const void*)w8724, "young.js:22 dress2"},
{(const void*)w8739, "young.js:118 draw"},
{(const void*)w8961, "icons.js:306 draw"},
{(const void*)w9107, "groupc.js:3 screws"},
{(const void*)w9212, "hoods.js:110 draw"},
{(const void*)w9257, "room.js:52 function"},
{(const void*)w9269, "room.js:69 sink"},
{(const void*)w9271, "young.js:2 speaker"},
{(const void*)w9349, "cars2.js:40 function"},
{(const void*)w9492, "germanyview.js:75 westerlight"},
{(const void*)w9516, "germanyview.js:93 function"},
{(const void*)w9625, "peoples.js:21 mm"},
{(const void*)w9705, "germanystation.js:21 under3"},
{(const void*)w9807, "alpsview.js:79 function"},
{(const void*)w9848, "alpsview.js:146 sleigh"},
{(const void*)w9888, "germanysights.js:18 winding"},
{(const void*)w10070, "germanyregions.js:48 species"},
{(const void*)f10275, "openland.js:17 at19"},
{(const void*)w10292, "townfolk.js:30 function"},
{(const void*)w10309, "townside.js:30 function"},
{(const void*)w10373, "meadow.js:29 mown"},
{(const void*)w10430, "roadcars.js:68 caravan"},
{(const void*)w10539, "roadyard.js:21 edge3"},
{(const void*)w10542, "roadyard.js:24 yardLamps"},
{(const void*)w10583, "roadclose.js:50 stage"},
{(const void*)w10696, "roadhand.js:76 band"},
{(const void*)w10733, "roadround.js:9 at"},
{(const void*)w10751, "roadpast.js:23 clear"},
{(const void*)w10825, "traffic.js:126 ask"},
{(const void*)w10850, "traffic.js:241 lanes"},
{(const void*)f10917, "roadage.js:90 far8"}, {(const void*)w10917, "roadage.js:90 far8"},
{(const void*)w10948, "roadage.js:141 skids"},
{(const void*)w10975, "roadage.js:170 function"},
{(const void*)w11071, "figure.js:94 read"},
{(const void*)g11211, "stationroom.js:45 begin"}, {(const void*)w11211, "stationroom.js:45 begin"},
{(const void*)w11219, "stationroom.js:54 function"},
{(const void*)f11303, "roadstop.js:134 room9"},
{(const void*)w11314, "roadstop.js:141 function"},
{(const void*)w11445, "stationplays.js:98 function"},
{(const void*)w11556, "stationlife.js:102 function"},
{(const void*)w11675, "stationlife.js:242 dark2"},
{(const void*)w11747, "stationlife.js:267 flag"},
{(const void*)w11787, "roadherd.js:21 begin"},
{(const void*)f11794, "roadherd.js:40 see3"},
{(const void*)w11850, "shopthings.js:1 gears"},
{(const void*)w11892, "cloudpaint.js:27 join"},
{(const void*)w11896, "cloudpaint.js:78 bank3"},
{(const void*)w11904, "cloudpaint.js:107 tow"},
{(const void*)w11920, "cloudpaint.js:166 fall"},
{(const void*)w11937, "cloudpaint.js:192 function"},
{(const void*)w11988, "clouds.js:191 paper"},
{(const void*)w12157, "weatherview.js:81 road"},
{(const void*)w12332, "shopwrecks.js:78 blown"},
{(const void*)w12354, "shopwrecks.js:110 function"},
{(const void*)w12365, "outside.js:13 ready4"},
{(const void*)w12406, "roaddust.js:45 lit"},
{(const void*)w12411, "roaddust.js:56 step_"},
{(const void*)w12453, "light.js:33 function"},
{(const void*)w12458, "light.js:51 function"},
{(const void*)w12484, "stills.js:21 drop"},
{(const void*)w12580, "alpssights.js:25 scree"},
{(const void*)w12628, "alpssights.js:102 function"},
{(const void*)f12695, "alpsland.js:14 hill2"},
{(const void*)w12927, "nevadaview.js:206 planes"},
{(const void*)f12962, "nevadaview.js:260 X"},
{(const void*)w13020, "nevadaview.js:351 function"},
{(const void*)w13030, "nevadaland.js:7 cone3"},
{(const void*)w13039, "nevadaland.js:20 reservoir"},
{(const void*)w13145, "lap.js:9 sail"},
{(const void*)w13176, "nevadasights.js:29 function"},
{(const void*)w13208, "nevadasights.js:62 function"},
{(const void*)w13295, "nevadasights.js:163 dairy"},
{(const void*)w13512, "nevadacity.js:144 over32"},
{(const void*)w13532, "nevada.js:57 species"},
{(const void*)w13620, "africalittles.js:18 sackOf"},
{(const void*)w13825, "stalls.js:16 function"},
{(const void*)w13838, "stalls.js:22 function"},
{(const void*)w13847, "stalls.js:42 K_"},
{(const void*)w13880, "africamarket.js:28 function"},
{(const void*)w13931, "asiaview.js:17 text"},
{(const void*)w14061, "asiaview.js:343 function"},
{(const void*)w14066, "asiaview.js:352 hammocks"},
{(const void*)w14118, "asiaview.js:468 B3"},
{(const void*)w14152, "asiaplaces.js:166 coveredbridge"},
{(const void*)f14266, "africaplaces.js:128 u"},
{(const void*)w14267, "africaplaces.js:130 whales"},
{(const void*)w14282, "africaplaces.js:144 function"},
{(const void*)w14373, "africa.js:18 mesas"},
{(const void*)w14541, "asia.js:99 species"},
{(const void*)w14556, "floridaview.js:12 float"},
{(const void*)w14635, "floridaview.js:186 gatorpark"},
{(const void*)w14775, "floridaplaces.js:89 person2"},
{(const void*)w14784, "floridaplaces.js:151 gantries"},
{(const void*)w14788, "floridaplaces.js:156 function"},
{(const void*)w14818, "floridaplaces.js:188 barnrow"},
{(const void*)f14829, "floridaplaces.js:197 ring7"},
{(const void*)w14883, "floridaplaces.js:242 minigolf"},
{(const void*)w14925, "floridaplaces.js:296 dockers"},
{(const void*)w14965, "florida.js:5 warm11"},
{(const void*)w14997, "florida.js:71 function"},
{(const void*)w15017, "florida.js:108 species"},
{(const void*)w15048, "moonplace.js:12 function"},
{(const void*)f15065, "moonplace.js:42 out10"},
{(const void*)w15210, "moontown.js:118 sketch"},
{(const void*)w15243, "mooncity.js:27 up2"},
{(const void*)w15252, "mooncity.js:89 FOUNTAIN"},
{(const void*)w15273, "mooncity.js:134 dusty"},
{(const void*)w15319, "moonlockview.js:28 mural"},
{(const void*)w15371, "moonsights.js:50 surveyor"},
{(const void*)w15519, "japankit.js:16 koi"},
{(const void*)w15603, "japantokyo.js:21 function"},
{(const void*)f15615, "japantokyo.js:35 q2"},
{(const void*)w15712, "japanplaces.js:49 teafactory"},
{(const void*)w15759, "japanplaces.js:100 fire3"},
{(const void*)w15764, "japanroad.js:11 runs2"},
{(const void*)w15783, "japanlittles.js:31 diamond"},
{(const void*)w15794, "japanlittles.js:52 jizo"},
{(const void*)w15805, "japanlittles.js:61 function"},
{(const void*)w15847, "japanlittles.js:102 dango"},
{(const void*)w15849, "japanlittles.js:104 buskers"},
{(const void*)w15894, "japanlittles.js:149 hoshigaki"},
{(const void*)w15919, "japanview.js:9 function"},
{(const void*)w15974, "japan.js:130 function"},
{(const void*)w16013, "stamps.js:8 leftHand"},
{(const void*)f16211, "rails.js:28 sh4"},
{(const void*)w16272, "sites.js:33 gable"},
{(const void*)w16324, "sites.js:108 tea"},
{(const void*)w16335, "sites.js:122 function"},
{(const void*)w16493, "close.js:31 function"},
{(const void*)w16538, "moon.js:56 function"},
{(const void*)w16748, "moon.js:220 mesh"},
{(const void*)w17012, "scene.js:168 f3"},
{(const void*)f17032, "scene.js:191 stopAt"},
{(const void*)w17258, "scene.js:435 function"},
{(const void*)w17267, "scene.js:450 at19"},
{(const void*)w17335, "pen.js:28 lb"},
{(const void*)w17355, "pen.js:50 pipe"},
{(const void*)w17526, "herd.js:21 function"},
{(const void*)w17559, "moonview.js:51 function"},
{(const void*)w17602, "yard.js:24 past"},
{(const void*)w17612, "sunmap.js:8 constructor"},
{(const void*)w17617, "sunmap.js:22 function"},
{(const void*)w17784, "view.js:97 function"},
{(const void*)w17836, "cab.js:11 aside5"},
{(const void*)w17875, "cab.js:77 function"},
{(const void*)w17982, "scene.js:151 beckon"},
{(const void*)w18057, "scene.js:438 writes"},
{(const void*)w18075, "scene.js:548 sail"},
{(const void*)w18216, "strip.js:16 skip"},
{(const void*)w18275, "order.js:7 function"},
{(const void*)w18440, "wheel.js:33 shove"},
{(const void*)w18588, "crowd.js:111 verdict"},
{(const void*)w18633, "crowd.js:244 function"},
{(const void*)w18645, "crowd.js:260 function"},
{(const void*)w18698, "surroundlife.js:30 function"},
{(const void*)w18725, "surroundlife.js:58 function"},
{(const void*)w18748, "surroundlife.js:83 function"},
{(const void*)w18801, "surroundlife.js:138 function"},
{(const void*)w18823, "surroundlife.js:162 function"},
{(const void*)w18882, "surroundlife.js:210 function"},
{(const void*)w18899, "surroundlife.js:212 function"},
{(const void*)w19013, "surround.js:151 function"},
{(const void*)w19027, "surround.js:162 function"},
{(const void*)w19055, "surround.js:186 year"},
{(const void*)w19080, "surround.js:227 call"},
{(const void*)w19086, "surround.js:231 function"},
{(const void*)w19240, "radio.js:18 db3"},
{(const void*)w19265, "announcer.js:23 recall"},
{(const void*)w19298, "announcer.js:62 function"},
{(const void*)w19379, "stage.js:5 any"},
{(const void*)w19403, "stage.js:75 function"},
{(const void*)w19475, "venue.js:54 lanes"},
{(const void*)w19800, "tour.js:78 outside"},
{(const void*)w19845, "tour.js:217 line"},
{(const void*)w19910, "tour.js:323 function"},
{(const void*)w19911, "tour.js:326 function"},
{(const void*)w19960, "hello.js:35 function"},
{(const void*)w20045, "rumble.js:7 constructor"},
{(const void*)w20077, "others.js:45 mind"},
{(const void*)w20083, "fed.js:22 gear"},
{(const void*)w20101, "heat.js:37 function"},
{(const void*)w20119, "heat.js:70 tick"},
{(const void*)w20165, "story.js:67 ask"},
{(const void*)w20172, "story.js:80 then"},
{(const void*)w20349, "story.js:384 then"},
{(const void*)w20463, "career.js:83 bikey"},
{(const void*)w20481, "career.js:172 him"},
{(const void*)w20544, "career.js:289 total"},
{(const void*)w20551, "career.js:301 function"},
{(const void*)w20638, "career.js:492 function"},
{(const void*)w20647, "career.js:494 text"},
{(const void*)w20653, "career.js:496 title"},
{(const void*)w20703, "career.js:548 cash"},
{(const void*)w20729, "career.js:563 finance"},
{(const void*)w20734, "career.js:565 advertise"},
{(const void*)w20863, "career.js:916 RANK"},
{(const void*)w20903, "career.js:974 function"},
{(const void*)w20950, "career.js:1017 function"},
{(const void*)f21091, "careerrun.js:99 set8"},
{(const void*)w21115, "shoprudy.js:1 LOW"},
{(const void*)w21208, "shopmarta.js:38 function"},
{(const void*)w21227, "shopway.js:11 swing2"},
{(const void*)w21234, "shopway.js:18 function"},
{(const void*)w21263, "shopollie.js:1 kettle"},
{(const void*)w21344, "shopollie.js:104 function"},
{(const void*)w21383, "shopollie.js:148 function"},
{(const void*)w21478, "shopdrive.js:1 lift"},
{(const void*)w21526, "shophome.js:5 on6"},
{(const void*)w21635, "shophome.js:136 function"},
{(const void*)w21693, "shopshed.js:54 function"},
{(const void*)w21710, "shopshed.js:72 function"},
{(const void*)w21835, "shoplife.js:20 function"},
{(const void*)w21855, "shoplife.js:23 function"},
{(const void*)w21906, "shoplife.js:38 function"},
{(const void*)w22059, "shop.js:39 function"},
{(const void*)w22122, "shop.js:101 still"},
{(const void*)w22145, "shopview.js:13 loose2"},
{(const void*)w22170, "shopview.js:34 function"},
{(const void*)w22274, "shopbig.js:67 play"},
{(const void*)w22301, "shopfilm.js:48 dateOf"},
{(const void*)w22404, "firstevening.js:7 st4"},
{(const void*)w22567, "tin.js:92 function"},
{(const void*)w22614, "lastweek.js:66 function"},
{(const void*)w22653, "weekcard.js:49 function"},
{(const void*)w22742, "weekcard.js:128 live"},
{(const void*)w22833, "weekcard.js:189 back"},
{(const void*)w22906, "storyart.js:56 function"},
{(const void*)w22962, "storyart.js:95 function"},
{(const void*)w23058, "storyart.js:139 back"},
{(const void*)w23088, "storyart.js:160 function"},
{(const void*)w23203, "storyart.js:209 envelope"},
{(const void*)w23222, "storyart.js:214 function"},
{(const void*)w23316, "storyview.js:54 all"},
{(const void*)w23386, "roadcards.js:36 back"},
{(const void*)w23410, "roadcards.js:57 sitters"},
{(const void*)w23444, "roadcards.js:81 live"},
{(const void*)w23516, "careerview.js:72 count"},
{(const void*)w23534, "careerview.js:85 goto"},
{(const void*)w23562, "careerview.js:130 began"},
{(const void*)w23629, "careerview.js:205 function"},
{(const void*)w23799, "main.js:210 pedals"},
{(const void*)w23909, "main.js:315 function"},
{(const void*)w23996, "main.js:410 talks"},
{(const void*)w24064, "main.js:458 function"},
{(const void*)w24165, "main.js:552 heat"},
{(const void*)w24210, "main.js:584 heatBest"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
