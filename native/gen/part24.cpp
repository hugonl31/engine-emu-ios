#include "game.hpp"
// stream 9711
Value f60(Value time_7835, double rate_7836, double j_7837, Value n3_7838, Value off3_7839) { Globals& G = *now_; if (missing(off3_7839)) off3_7839 = Value(0.0); 
double p_7840 = (num(time_7835) * rate_7836); double A3_7841 = Jmin((0.42 / num(n3_7838)), 0.15); double q2_7842 = ((j_7837 * 1.71) + (num(off3_7839) * 5.3));
return ({ const Value t626[] = {add(add(Value((p_7840 + (j_7837 / num(n3_7838)))), off3_7839), Value((A3_7841 * ((0.6 * std::sin(((p_7840 * 3.9) + (q2_7842 * 2.3)))) + (0.4 * std::sin((((p_7840 * 2.3) + (q2_7842 * 4.1)) + 1.0)))))))}; call(G.frac_362, undefined, t626, uint32_t(1)); });
}
// lie 10036
Value f77(Value D10_7944, Value ground5_7945, Value X_7946, Value H6_7947, Value z_7948, double T5_7949, Value prof_7950, double near13_7951, double reach7_7952, Value memo2_7953, double k_7954, double soft9_7955, double foot8_7956) { Globals& G = *now_; if (missing(reach7_7952)) reach7_7952 = 1000000000.0; if (missing(memo2_7953)) memo2_7953 = Value(object()); if (missing(k_7954)) k_7954 = 1.0; if (missing(soft9_7955)) soft9_7955 = 0.0; if (missing(foot8_7956)) foot8_7956 = 0.0; 
double ex_7957 = (num(get(D10_7944, NM(7), SITE(593))) * T5_7949); double ez_7958 = (num(get(D10_7944, NM(133), SITE(594))) * T5_7949);
double tl_7959 = 1.0;
if (less(add(z_7948, Value(ez_7958)), Value(near13_7951), 0)) {
(void)(tl_7959 = Jmax(0.02, ((num(z_7948) - near13_7951) / (-ez_7958))));
}
if (((std::fabs(ez_7958) * tl_7959) > reach7_7952)) {
(void)(tl_7959 = (reach7_7952 / std::fabs(ez_7958)));
}
if ((({ Value t749 = get(memo2_7953, NM(208), SITE(595)); !equal(t749, get(D10_7944, NM(208), SITE(596))); }) || (std::fabs(({ Value t750 = get(memo2_7953, NM(209), SITE(597)); (num(t750) - tl_7959); })) > 0.08))) {
{
(void)({ const Value t751 = get(D10_7944, NM(208), SITE(598)); set(memo2_7953, NM(208), t751, SITE(599)); t751; });
(void)({ const double t752 = tl_7959; set(memo2_7953, NM(209), Value(t752), SITE(600)); t752; });
(void)({ const Value t754 = ({ const Value t753[] = {add(X_7946, Value(((ex_7957 * tl_7959) / 2.0))), add(z_7948, Value(((ez_7958 * tl_7959) / 2.0)))}; call(ground5_7945, undefined, t753, uint32_t(2)); }); set(memo2_7953, NM(120), t754, SITE(601)); t754; });
(void)({ const Value t756 = ({ const Value t755[] = {add(X_7946, Value((ex_7957 * tl_7959))), add(z_7948, Value((ez_7958 * tl_7959)))}; call(ground5_7945, undefined, t755, uint32_t(2)); }); set(memo2_7953, NM(121), t756, SITE(602)); t756; });
}
}
double t0_7960 = tl_7959; double ray_7961 = (T5_7949 * Jhypot(1.0, num(get(D10_7944, NM(198), SITE(603)))));
(void)(tl_7959 = Jmax(0.05, ({ double t758 = tl_7959; (t758 + Jmax((-0.3), ({ double t757 = f78(tl_7959, foot8_7956, soft9_7955, ray_7961); (t757 / Jmax(0.3, (num(get(D10_7944, NM(198), SITE(604))) * T5_7949))); }))); })));
if ((less(add(z_7948, Value((ez_7958 * tl_7959))), Value(near13_7951), 0) && (ez_7958 < 0.0))) {
(void)(tl_7959 = Jmax(0.02, ((num(z_7948) - near13_7951) / (-ez_7958))));
}
Value L3_7964 = Value(array()); Value R4_7965 = Value(array());
double last4_7966 = 0.0;
{ double i_7970 = 0.0;
for (; ({ double t760 = i_7970; less(Value(t760), lengthOf(G.LEVELS_388, SITE(605)), 0); }); (i_7970 = (i_7970 + 1.0))) {
{
double u_7971 = ({ Value t762 = ({ Value t761 = G.LEVELS_388; element(t761, i_7970); }); Jmin(num(t762), tl_7959); }); double w_7972 = Jmax(0.0, ({ double t763 = ((num(element(prof_7950, i_7970)) * T5_7949) * k_7954); (t763 + f78(u_7971, foot8_7956, soft9_7955, ray_7961)); })); Value y_7973 = f79(u_7971, t0_7960, H6_7947, memo2_7953);
(void)({ const Value t764 = L3_7964; ({ const Value t765[] = {Value(({ Value t766 = add(X_7946, Value((ex_7957 * u_7971))); (num(t766) - (num(get(D10_7944, NM(206), SITE(606))) * w_7972)); })), y_7973, Value(Jmax(near13_7951, ({ Value t767 = add(z_7948, Value((ez_7958 * u_7971))); (num(t767) - (num(get(D10_7944, NM(207), SITE(607))) * w_7972)); })))}; invoke(t764, NM(2), SITE(608), t765, uint32_t(3)); }); });
(void)({ const Value t768 = R4_7965; ({ const Value t769[] = {listed({({ Value t770 = add(X_7946, Value((ex_7957 * u_7971))); add(t770, Value((num(get(D10_7944, NM(206), SITE(609))) * w_7972))); }), y_7973, Value(Jmax(near13_7951, num(({ Value t771 = add(z_7948, Value((ez_7958 * u_7971))); add(t771, Value((num(get(D10_7944, NM(207), SITE(610))) * w_7972))); }))))})}; invoke(t768, NM(2), SITE(611), t769, uint32_t(1)); }); });
(void)(last4_7966 = u_7971);
if (({ Value t773 = ({ Value t772 = G.LEVELS_388; element(t772, i_7970); }); less(t773, Value(tl_7959), 3); })) {
break;
}
}
} }
if (({ double t774 = last4_7966; (t774 < tl_7959); })) {
(void)({ const Value t775 = L3_7964; ({ const Value t776[] = {add(X_7946, Value((ex_7957 * tl_7959))), f79(tl_7959, t0_7960, H6_7947, memo2_7953), add(z_7948, Value((ez_7958 * tl_7959)))}; invoke(t775, NM(2), SITE(612), t776, uint32_t(3)); }); });
}
{ double i_7974 = (num(lengthOf(R4_7965, SITE(613))) - 1.0);
for (; (i_7974 >= 0.0); (i_7974 = (i_7974 - 1.0))) {
(void)({ const Value t778 = L3_7964; ({ Arr* t779 = array(1); spread(t779, element(R4_7965, i_7974)); const Value t779r = invoke(t778, NM(2), SITE(614), t779->a, uint32_t(t779->n)); keep(t779); t779r; }); });
} }
(void)({ const Value t780 = add(z_7948, Value(Jmin(0.0, (ez_7958 * tl_7959)))); set(L3_7964, NM(75), t780, SITE(615)); t780; });
return L3_7964;
}
// there2 10201
Value f91(Value x_8049, Value y_8050, Box* y02_8039, Value leafy_8035) { 
return ({ const bool t997 = less(y_8050, y02_8039->v, 1); !t997 ? Value(t997) : ({ const Value t995 = leafy_8035; ({ const Value t996[] = {Value(function(w92, "", 1, {x_8049, y_8050}, 2))}; invoke(t995, NM(55), SITE(730), t996, uint32_t(1)); }); }); });
}
// note2 10456
Value f109(Value l_8247, Value c2_8248, Value X_8217, Value Y_8218, Value out10_8220, Box* n3_8226) { Globals& G = *now_; 
if (truthy(({ const Value t1130 = ({ const Value t1129 = ({ const Value t1128 = G.quiet2_415; truthy(t1128) ? t1128 : Value(!truthy(l_8247)); }); truthy(t1129) ? t1129 : get(l_8247, NM(233), SITE(782)); }); truthy(t1130) ? t1130 : Value(less(lengthOf(l_8247, SITE(783)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1132 = listOf(({ const Value t1131[] = {get(c2_8248, NM(25), SITE(784))}; call(G.colourOf_413, undefined, t1131, uint32_t(1)); })); Value q2_8249 = element(t1132, 0.0); Value a2_8250 = element(t1132, 1.0); double al_8251 = (num(a2_8250) * num(get(c2_8248, NM(45), SITE(785))));
if (((al_8251 < 0.6) || !equal(get(c2_8248, NM(235), SITE(786)), TX(101)))) {
return undefined;
}
Value x02_8252 = Value(1000000000.0); Value x12_8253 = Value((-1000000000.0)); Value y02_8254 = Value(1000000000.0); Value y12_8255 = Value((-1000000000.0));
{ double i_8257 = 0.0;
for (; ({ double t1134 = i_8257; less(Value(t1134), lengthOf(l_8247, SITE(787)), 0); }); (i_8257 = (i_8257 + 1.0))) {
{
Value X__8258 = ({ const Value t1135[] = {element(element(l_8247, i_8257), 0.0)}; call(X_8217, undefined, t1135, uint32_t(1)); }); Value Y__8259 = ({ const Value t1136[] = {element(element(l_8247, i_8257), 1.0)}; call(Y_8218, undefined, t1136, uint32_t(1)); });
if (less(X__8258, x02_8252, 0)) {
(void)(x02_8252 = X__8258);
}
if (less(X__8258, x12_8253, 1)) {
(void)(x12_8253 = X__8258);
}
if (less(Y__8259, y02_8254, 0)) {
(void)(y02_8254 = Y__8259);
}
if (less(Y__8259, y12_8255, 1)) {
(void)(y12_8255 = Y__8259);
}
}
} }
if ((({ double t1139 = ({ Value t1137 = x12_8253; (num(t1137) - num(x02_8252)); }); (t1139 * ({ Value t1138 = y12_8255; (num(t1138) - num(y02_8254)); })); }) < 0.06)) {
return undefined;
}
Value p_8256 = Value(array());
for (Walk t1140(l_8247); t1140.next();) { const Value t1141 = listOf(t1140.now()); Value x_8260 = element(t1141, 0.0); Value y_8261 = element(t1141, 1.0);
{
Value X__8262 = ({ const Value t1142[] = {x_8260}; call(X_8217, undefined, t1142, uint32_t(1)); }); Value Y__8263 = ({ const Value t1143[] = {y_8261}; call(Y_8218, undefined, t1143, uint32_t(1)); }); Value o_8264 = element(p_8256, (num(lengthOf(p_8256, SITE(788))) - 1.0));
if ((!truthy(o_8264) || (({ double t1144 = std::fabs((num(element(o_8264, 0.0)) - num(X__8262))); (t1144 + std::fabs((num(element(o_8264, 1.0)) - num(Y__8263)))); }) > 0.02))) {
(void)({ const Value t1145 = p_8256; ({ const Value t1146[] = {listed({X__8262, Y__8263})}; invoke(t1145, NM(2), SITE(789), t1146, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_8256, SITE(790)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1147 = out10_8220; ({ const Value t1148[] = {made(SHAPE(20), {p_8256, q2_8249, Value(al_8251), Value(({ const double t1149 = num(n3_8226->v); n3_8226->v = Value((t1149 + 1.0)); t1149; })), get(l_8247, NM(15), SITE(791)), x02_8252, x12_8253, y02_8254, y12_8255})}; invoke(t1147, NM(2), SITE(792), t1148, uint32_t(1)); }); });
return undefined;
}
// function 20102
Value w341(const Call& c) { (void)c;     Value o_10157 = c[0]; 
return get(o_10157, NM(452), SITE(3223));
}
// function 20136
Value w353(const Call& c) { (void)c;   const Value was_10005 = c.fn->held_()[0];  Value q2_10196 = c[0]; 
return Value(!truthy(({ const Value t5140 = was_10005; ({ const Value t5141[] = {element(q2_10196, 0.0)}; invoke(t5140, NM(292), SITE(3247), t5141, uint32_t(1)); }); })));
}
// idOf3 19853
double f385(double j_10307, double i_10308, Box* N8_9901) { 
return ((j_10307 * num(N8_9901->v)) + i_10308);
}
// nameOf2 19879
Value f404(Value t_10350) { Globals& G = *now_; 
return ({ const Value t5329 = element(G.SAME_395, t_10350); truthy(t5329) ? t5329 : t_10350; });
}
// function 19891
Value w413(const Call& c) { (void)c;   const Value j_10366 = c.fn->held_()[0]; const Value key7_10367 = c.fn->held_()[1]; Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5355 = ({ Value t5352; t5352 = ({ const Value t5354 = f409(j_10366, key7_10367, listed({f408(Value((num(j_10366) - 1.0)), key7_10367, seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887), ({ double t5353 = (num(j_10366) - 1.0); f409(Value(t5353), key7_10367, listed({f408(Value((num(j_10366) - 2.0)), key7_10367, seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887)}), seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887); })}), seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887); if (t5354.none()) goto L5351; get(t5354, NM(135), SITE(3419)); }); L5351: t5352; }); !t5355.none() ? t5355 : Value((-1.0)); });
}
// disc 20790
Value f475(Value R4_10706, Value col_10707, Value c2_10689, Value x_10692, Value r_10693) { Globals& G = *now_; 
(void)({ const Value t5884 = col_10707; set(c2_10689, NM(25), t5884, SITE(3841)); t5884; });
(void)({ const Value t5885 = c2_10689; invoke(t5885, NM(174), SITE(3842), nullptr, uint32_t(0)); });
(void)({ const Value t5886 = c2_10689; ({ const Value t5887[] = {x_10692, r_10693, R4_10706, Value(0.0), Value(G.TAU12_816)}; invoke(t5886, NM(190), SITE(3843), t5887, uint32_t(5)); }); });
(void)({ const Value t5888 = c2_10689; invoke(t5888, NM(176), SITE(3844), nullptr, uint32_t(0)); });
return undefined;
}
// driver 22240
Value f518(Value o_11076, Value k_11077, Value T5_11078, Value rnd5_11079) { Globals& G = *now_; 
Value c2_11080 = ({ const Value t6860 = ({ const Value t6859 = element(G.CAN_888, k_11077); truthy(t6859) ? t6859 : ({ Value t6858 = G.CAN_888; element(t6858, get(o_11076, NM(158), SITE(4659))); }); }); truthy(t6860) ? t6860 : get(G.CAN_888, NM(619), SITE(4660)); }); Value heavy_11081 = ({ const Value t6861 = G.HEAVY_889; ({ const Value t6862[] = {k_11077}; invoke(t6861, NM(57), SITE(4661), t6862, uint32_t(1)); }); }); Value O2_11082 = (truthy(heavy_11081) ? get(T5_11078, NM(620), SITE(4662)) : get(T5_11078, NM(499), SITE(4663))); double q2_11083 = Jmax((-2.2), num(({ const Value t6863[] = {rnd5_11079}; call(G.bell_897, undefined, t6863, uint32_t(1)); })));
(void)({ const Value t6864 = element(c2_11080, 0.0); set(o_11076, NM(621), t6864, SITE(4664)); t6864; });
(void)({ const double t6865 = (num(element(c2_11080, 1.0)) / 3.6); set(o_11076, NM(13), Value(t6865), SITE(4665)); t6865; });
(void)({ const double t6871 = (num(({ const Value t6870 = ({ const Value t6869 = ({ Value t6867; t6867 = ({ const Value t6868 = get(T5_11078, NM(622), SITE(4666)); if (t6868.none()) goto L6866; element(t6868, k_11077); }); L6866: t6867; }); truthy(t6869) ? t6869 : element(G.CAP_890, k_11077); }); truthy(t6870) ? t6870 : Value((num(element(c2_11080, 1.0)) * 0.97)); })) / 3.6); set(o_11076, NM(103), Value(t6871), SITE(4667)); t6871; });
(void)({ const Value t6872 = heavy_11081; set(o_11076, NM(620), t6872, SITE(4668)); t6872; });
(void)({ const double t6875 = ({ Value t6874 = get(o_11076, NM(103), SITE(4669)); Jmin(num(t6874), (num(({ Value t6873 = element(c2_11080, 2.0); add(t6873, Value(((num(element(c2_11080, 3.0)) * ((q2_11083 > 0.0) ? 1.12 : 0.9)) * q2_11083))); })) / 3.6)); }); set(o_11076, NM(488), Value(t6875), SITE(4670)); t6875; });
if (truthy(({ const Value t6876 = get(T5_11078, NM(623), SITE(4671)); !truthy(t6876) ? t6876 : Value(!truthy(heavy_11081)); }))) {
(void)({ const double t6879 = ({ Value t6878 = get(o_11076, NM(488), SITE(4672)); Jmax(num(t6878), ({ Value t6877 = get(o_11076, NM(103), SITE(4673)); Jmin(num(t6877), (num(get(T5_11078, NM(623), SITE(4674))) / 3.6)); })); }); set(o_11076, NM(488), Value(t6879), SITE(4675)); t6879; });
}
(void)({ const Value t6884 = ({ const Value t6880[] = {({ Value t6883 = element(O2_11082, 0.0); add(t6883, Value(({ Value t6882 = element(O2_11082, 1.0); (num(t6882) * num(({ const Value t6881[] = {rnd5_11079}; call(G.bell_897, undefined, t6881, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_11082, 2.0)}; call(G.clamp4_224, undefined, t6880, uint32_t(3)); }); set(o_11076, NM(499), t6884, SITE(4676)); t6884; });
(void)({ const double t6886 = (truthy(heavy_11081) ? 1.0 : ({ double t6885 = (1.1 + Jmin(1.2, (num(get(o_11076, NM(621), SITE(4677))) / 220.0))); (t6885 + (0.3 * num(call(rnd5_11079, undefined, nullptr, uint32_t(0))))); })); set(o_11076, NM(624), Value(t6886), SITE(4678)); t6886; });
(void)({ const double t6887 = (truthy(heavy_11081) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_11079, undefined, nullptr, uint32_t(0)))))); set(o_11076, NM(625), Value(t6887), SITE(4679)); t6887; });
(void)({ const double t6888 = (truthy(heavy_11081) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_11079, undefined, nullptr, uint32_t(0)))))); set(o_11076, NM(626), Value(t6888), SITE(4680)); t6888; });
(void)({ const double t6889 = (truthy(heavy_11081) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_11079, undefined, nullptr, uint32_t(0)))))); set(o_11076, NM(318), Value(t6889), SITE(4681)); t6889; });
(void)({ const double t6890 = 4.6; set(o_11076, NM(109), Value(t6890), SITE(4682)); t6890; });
return o_11076;
}
// boardAt 22396
Value f522(Value w_11111, Value s2_11112, Value town2_11113) { Globals& G = *now_; 
Value id_11114 = ({ const Value t6932[] = {w_11111, s2_11112}; call(G.kitAt_905, undefined, t6932, uint32_t(2)); }); Value B13_11115 = element(G.BOARD_927, id_11114);
if (!truthy(B13_11115)) {
return null;
}
const Value t6937 = listOf((truthy(({ const Value t6936 = ({ const bool t6933 = !truthy(town2_11113); !t6933 ? Value(t6933) : get(B13_11115, NM(630), SITE(4720)); }); !truthy(t6936) ? t6936 : Value(less(get(({ const Value t6934 = w_11111; ({ const Value t6935[] = {s2_11112}; invoke(t6934, NM(141), SITE(4721), t6935, uint32_t(1)); }); }), NM(523), SITE(4722)), Value(0.5), 1)); })) ? get(B13_11115, NM(630), SITE(4717)) : (truthy(town2_11113) ? get(B13_11115, NM(124), SITE(4718)) : get(B13_11115, NM(428), SITE(4719))))); Value fill_11116 = element(t6937, 0.0); Value ink_11117 = element(t6937, 1.0); Value rim4_11118 = element(t6937, 2.0);
return made(SHAPE(90), {fill_11116, ink_11117, rim4_11118, Value(!!truthy(get(B13_11115, NM(329), SITE(4723))))});
}
// stick 27055
Value w624(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
return ({ Value t8404 = listed({listed({Value((num(x_11580) - 0.02)), add(y_11581, Value(0.06))}), listed({add(x_11580, Value(0.1)), Value(0.02)})}); f580(t8404, 0.028, ({ const Value t8403[] = {TX(52)}; call(tint4_11572, undefined, t8403, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
}
// body3 27622
Value f682(Value f3_11800, Box* c2_11661, double tilt2_11711, double drop3_11708, double bob_11706, Value px0_11712, Value py0_11713) { 
(void)({ const Value t9129 = c2_11661->v; invoke(t9129, NM(31), SITE(6014), nullptr, uint32_t(0)); });
if (truthy(({ const double t9131 = ({ const double t9130 = tilt2_11711; truthy(t9130) ? t9130 : drop3_11708; }); truthy(t9131) ? t9131 : bob_11706; }))) {
{
(void)({ const Value t9132 = c2_11661->v; ({ const Value t9133[] = {px0_11712, Value(((num(py0_11713) - drop3_11708) + bob_11706))}; invoke(t9132, NM(195), SITE(6015), t9133, uint32_t(2)); }); });
(void)({ const Value t9134 = c2_11661->v; ({ const Value t9135[] = {Value(tilt2_11711)}; invoke(t9134, NM(583), SITE(6016), t9135, uint32_t(1)); }); });
(void)({ const Value t9136 = c2_11661->v; ({ const Value t9137[] = {Value((-num(px0_11712))), Value((-num(py0_11713)))}; invoke(t9136, NM(195), SITE(6017), t9137, uint32_t(2)); }); });
}
}
(void)call(f3_11800, undefined, nullptr, uint32_t(0));
(void)({ const Value t9138 = c2_11661->v; invoke(t9138, NM(38), SITE(6018), nullptr, uint32_t(0)); });
return undefined;
}
// function 29659
Value w752(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_12344 = c.fn->held_()[0]; Box* A3_12358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_12339 = c.fn->held_()[2]; Box* c2_12334 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_12342 = c.fn->held_()[4]; const Value close3_12345 = c.fn->held_()[5];   
if (truthy(fine_12344)) {
{
(void)({ Value t11628 = c2_12334->v; ({ const double t11627 = ({ Value t11626 = A3_12358->v; (num(t11626) * num(get(K_12339, NM(202), SITE(7520)))); }); set(t11628, NM(45), Value(t11627), SITE(7521)); t11627; }); });
(void)({ Value t11630 = c2_12334->v; ({ const Value t11629 = get(K_12339, NM(48), SITE(7522)); set(t11630, NM(173), t11629, SITE(7523)); t11629; }); });
(void)({ Value t11632 = c2_12334->v; ({ const double t11631 = (num(get(K_12339, NM(857), SITE(7524))) * 2.0); set(t11632, NM(177), Value(t11631), SITE(7525)); t11631; }); });
(void)({ const Value t11633 = c2_12334->v; ({ const Value t11634[] = {get(G.IG_1104, NM(121), SITE(7526))}; invoke(t11633, NM(178), SITE(7527), t11634, uint32_t(1)); }); });
(void)({ Value t11636 = c2_12334->v; ({ const Value t11635 = A3_12358->v; set(t11636, NM(45), t11635, SITE(7528)); t11635; }); });
(void)({ Value t11639 = c2_12334->v; ({ const Value t11638 = ({ const Value t11637[] = {base10_12342, TX(633), Value(0.5)}; call(G.blend3_1042, undefined, t11637, uint32_t(3)); }); set(t11639, NM(25), t11638, SITE(7529)); t11638; }); });
(void)({ const Value t11640 = c2_12334->v; ({ const Value t11641[] = {get(G.IG_1104, NM(839), SITE(7530))}; invoke(t11640, NM(176), SITE(7531), t11641, uint32_t(1)); }); });
}
}
(void)({ const Value t11642 = base10_12342; set(c2_12334->v, NM(25), t11642, SITE(7532)); t11642; });
(void)({ const Value t11643 = c2_12334->v; ({ const Value t11644[] = {get(G.IG_1104, NM(121), SITE(7533))}; invoke(t11643, NM(176), SITE(7534), t11644, uint32_t(1)); }); });
if (truthy(fine_12344)) {
{
(void)({ Value t11647 = c2_12334->v; ({ const Value t11646 = ({ const Value t11645[] = {base10_12342, TX(642), Value(0.5)}; call(G.blend3_1042, undefined, t11645, uint32_t(3)); }); set(t11647, NM(25), t11646, SITE(7535)); t11646; }); });
(void)({ const Value t11648 = c2_12334->v; ({ const Value t11649[] = {get(G.IG_1104, NM(864), SITE(7536))}; invoke(t11648, NM(176), SITE(7537), t11649, uint32_t(1)); }); });
(void)({ Value t11652 = c2_12334->v; ({ const Value t11651 = ({ const Value t11650[] = {base10_12342, TX(642), Value(0.24)}; call(G.blend3_1042, undefined, t11650, uint32_t(3)); }); set(t11652, NM(25), t11651, SITE(7538)); t11651; }); });
(void)({ const Value t11653 = c2_12334->v; ({ const Value t11654[] = {get(G.IG_1104, NM(865), SITE(7539))}; invoke(t11653, NM(176), SITE(7540), t11654, uint32_t(1)); }); });
Value g_12386 = ({ const Value t11655 = c2_12334->v; ({ const Value t11656[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11655, NM(280), SITE(7541), t11656, uint32_t(4)); }); });
(void)({ const Value t11657 = g_12386; ({ const Value t11658[] = {Value(0.0), TX(643)}; invoke(t11657, NM(43), SITE(7542), t11658, uint32_t(2)); }); });
(void)({ const Value t11659 = g_12386; ({ const Value t11660[] = {Value(0.35), TX(541)}; invoke(t11659, NM(43), SITE(7543), t11660, uint32_t(2)); }); });
(void)({ const Value t11661 = g_12386; ({ const Value t11662[] = {Value(1.0), TX(644)}; invoke(t11661, NM(43), SITE(7544), t11662, uint32_t(2)); }); });
(void)({ const Value t11663 = g_12386; set(c2_12334->v, NM(25), t11663, SITE(7545)); t11663; });
(void)({ const Value t11664 = c2_12334->v; ({ const Value t11665[] = {get(G.IG_1104, NM(121), SITE(7546))}; invoke(t11664, NM(176), SITE(7547), t11665, uint32_t(1)); }); });
}
}
if (truthy(close3_12345)) {
{
(void)({ const Value t11666 = c2_12334->v; invoke(t11666, NM(174), SITE(7548), nullptr, uint32_t(0)); });
{ double i_12387 = 0.0;
for (; (i_12387 < 46.0); (i_12387 = (i_12387 + 1.0))) {
{
double X_12388 = (0.16 - (0.5 * num(({ const Value t11668[] = {Value(i_12387), Value(3.0)}; call(G.hash_228, undefined, t11668, uint32_t(2)); })))); Value Y_12389 = ({ const Value t11669[] = {Value(0.07), Value((num(({ const Value t11670[] = {G.TOP2_1100, Value(X_12388)}; call(G.at3_1102, undefined, t11670, uint32_t(2)); })) - 0.035)), ({ const Value t11671[] = {Value(i_12387), Value(4.0)}; call(G.hash_228, undefined, t11671, uint32_t(2)); })}; call(G.mix3_225, undefined, t11669, uint32_t(3)); });
(void)({ const Value t11672 = c2_12334->v; ({ const Value t11673[] = {Value(X_12388), Y_12389}; invoke(t11672, NM(181), SITE(7549), t11673, uint32_t(2)); }); });
(void)({ const Value t11674 = c2_12334->v; ({ const Value t11675[] = {Value((X_12388 - 0.008)), Value((num(Y_12389) - 0.002))}; invoke(t11674, NM(180), SITE(7550), t11675, uint32_t(2)); }); });
}
} }
(void)({ const Value t11676 = K_12339; ({ const Value t11677[] = {TX(645), Value(0.008)}; invoke(t11676, NM(322), SITE(7551), t11677, uint32_t(2)); }); });
}
}
return undefined;
}
// fixed 30751
Value f783(Value kind3_12695, Value mid5_12696, Value land2_12697) { Globals& G = *now_; 
if (equal(kind3_12695, TX(41))) {
return Value(array());
}
Value l_12698 = listed({made(SHAPE(104), {({ const Value t12475[] = {mid5_12696, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1174, undefined, t12475, uint32_t(4)); }), Value(true)})});
for (Walk t12476((equal(land2_12697, TX(59)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land2_12697, TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12476.next();) { Value x_12699 = t12476.now();
(void)({ const Value t12477 = l_12698; ({ const Value t12478[] = {made(SHAPE(104), {({ const Value t12479[] = {add(mid5_12696, x_12699), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1174, undefined, t12479, uint32_t(4)); }), Value(true)})}; invoke(t12477, NM(2), SITE(8116), t12478, uint32_t(1)); }); });
}
return l_12698;
}
// face5 31812
Value f825(Value q3_12955, Value f3_12956, Value c2_12929) { 
(void)({ const Value t13243 = c2_12929; invoke(t13243, NM(174), SITE(8598), nullptr, uint32_t(0)); });
(void)({ const Value t13244 = q3_12955; ({ const Value t13245[] = {Value(function(w826, "", 2, {c2_12929}, 2))}; invoke(t13244, NM(21), SITE(8599), t13245, uint32_t(1)); }); });
(void)({ const Value t13246 = c2_12929; invoke(t13246, NM(179), SITE(8600), nullptr, uint32_t(0)); });
(void)({ const Value t13247 = f3_12956; set(c2_12929, NM(25), t13247, SITE(8601)); t13247; });
(void)({ const Value t13248 = c2_12929; invoke(t13248, NM(176), SITE(8602), nullptr, uint32_t(0)); });
return undefined;
}
// function 32048
Value w860(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_13117 = c.fn->held_()[0];  const Value t13535 = listOf(c[0]); Value x_13154 = element(t13535, 0.0); Value y_13155 = element(t13535, 1.0); Value q2_13156 = c[1]; 
return ({ const Value t13536 = c2_13117; const Value t13537 = element(t13536, (truthy(q2_13156) ? TX(106) : TX(107))); ({ const Value t13538[] = {({ const Value t13539 = self; ({ const Value t13540[] = {x_13154}; invoke(t13539, NM(108), SITE(8783), t13540, uint32_t(1)); }); }), ({ const Value t13541 = self; ({ const Value t13542[] = {y_13155}; invoke(t13541, NM(256), SITE(8784), t13542, uint32_t(1)); }); })}; call(t13537, t13536, t13538, uint32_t(2)); }); });
}
// function 33488
Value w966(const Call& c) { (void)c;     Value a2_13642 = c[0]; 
return ({ const Value t15084 = a2_13642; ({ const Value t15085[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t15084, NM(951), SITE(9702), t15085, uint32_t(2)); }); });
}
// function 33709
Value w1018(const Call& c) { (void)c;   const Value S37_13728 = c.fn->held_()[0];  Value b_13734 = c[0]; 
return ({ const Value t15595 = b_13734; ({ const Value t15596[] = {({ const Value t15597 = S37_13728; ({ const Value t15598[] = {TX(836), TX(1030), TX(661)}; invoke(t15597, NM(946), SITE(10034), t15598, uint32_t(3)); }); }), Value(7.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t15595, NM(949), SITE(10035), t15596, uint32_t(3)); }); });
}
// function 34143
Value w1088(const Call& c) { (void)c;     Value S38_13881 = c[0]; 
return ({ Obj* t16516 = object(4); copyInto(t16516, ({ const Value t16517 = S38_13881; ({ const Value t16518[] = {({ const Value t16519 = S38_13881; ({ const Value t16520[] = {TX(943), TX(715), TX(943)}; invoke(t16519, NM(946), SITE(10701), t16520, uint32_t(3)); }); })}; invoke(t16517, NM(936), SITE(10702), t16518, uint32_t(1)); }); })); t16516->put(NM(86), TX(472)); t16516->put(NM(89), Value(1.0)); t16516->put(NM(92), TX(884)); Value{t16516}; });
}
// n 34223
Value w1100(const Call& c) { (void)c;     Value S37_13905 = c[0]; 
return ({ const Value t16654 = S37_13905; ({ const Value t16655[] = {Value(3.0), Value(4.0)}; invoke(t16654, NM(946), SITE(10807), t16655, uint32_t(2)); }); });
}
// function 35826
static Sleeper g1295(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_14344 = c.fn->held_()[0]; const Value q2_14347 = c.fn->held_()[1]; const Value i_14348 = c.fn->held_()[2]; const Value S37_14341 = c.fn->held_()[3]; const Value T5_14343 = c.fn->held_()[4];  
bool flies_14349 = (equal(k_14344, TX(1053)) || equal(k_14344, TX(604))); Value X_14350 = get(q2_14347, NM(7), SITE(13054));
if (flies_14349) {
{
(void)({ const Value t20029 = add(add(X_14350, Value(11.0)), i_14348); set(q2_14347, NM(7), t20029, SITE(13055)); t20029; });
(void)({ const double t20030 = 5.0; set(q2_14347, NM(665), Value(t20030), SITE(13056)); t20030; });
(void)({ const double t20031 = (-1.0); set(q2_14347, NM(139), Value(t20031), SITE(13057)); t20031; });
(void)(co_await Each{({ const Value t20032 = q2_14347; ({ const Value t20033[] = {X_14350, Value(0.0), made(SHAPE(280), {Value(true)})}; invoke(t20032, NM(967), SITE(13058), t20033, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t20035 = ({ Value t20034 = add(element(get(S37_14341, NM(337), SITE(13059)), 1.0), Value(1.0)); add(t20034, Value((num(i_14348) * 0.7))); }); set(q2_14347, NM(7), t20035, SITE(13060)); t20035; });
(void)(co_await Each{({ const Value t20036 = q2_14347; ({ const Value t20037[] = {X_14350, get(q2_14347, NM(133), SITE(13061)), made(SHAPE(207), {Value(1.0)})}; invoke(t20036, NM(945), SITE(13062), t20037, uint32_t(3)); }); })});
}
}
{ double n3_14351 = 0.0;
for (; (n3_14351 < 5.0); (n3_14351 = (n3_14351 + 1.0))) {
{
(void)(co_await Each{({ const Value t20039 = q2_14347; ({ const Value t20040[] = {({ Value t20043 = add(get(T5_14343, NM(7), SITE(13063)), Value(1.4)); add(t20043, ({ const Value t20041 = S37_14341; ({ const Value t20042[] = {Value(0.0), Value(1.4)}; invoke(t20041, NM(140), SITE(13064), t20042, uint32_t(2)); }); })); }), Value(({ double t20044 = (G.TZ_1261 - 0.5); (t20044 + (num(i_14348) * 0.14)); })), made(SHAPE(207), {Value(0.6)})}; invoke(t20039, NM(945), SITE(13065), t20040, uint32_t(3)); }); })});
(void)({ const double t20045 = 1.0; set(q2_14347, NM(790), Value(t20045), SITE(13066)); t20045; });
(void)(co_await Each{({ const Value t20046 = S37_14341; ({ const Value t20047[] = {({ const Value t20048 = S37_14341; ({ const Value t20049[] = {Value(1.0), Value(2.5)}; invoke(t20048, NM(140), SITE(13067), t20049, uint32_t(2)); }); })}; invoke(t20046, NM(881), SITE(13068), t20047, uint32_t(1)); }); })});
(void)({ const double t20050 = 0.0; set(q2_14347, NM(790), Value(t20050), SITE(13069)); t20050; });
}
} }
if (flies_14349) {
{
(void)(co_await Each{({ const Value t20051 = q2_14347; ({ const Value t20052[] = {add(get(q2_14347, NM(7), SITE(13070)), Value(13.0)), Value(7.0), made(SHAPE(281), {Value(false)})}; invoke(t20051, NM(967), SITE(13071), t20052, uint32_t(3)); }); })});
(void)({ const bool t20053 = true; set(q2_14347, NM(955), Value(t20053), SITE(13072)); t20053; });
}
} else {
(void)(co_await Each{({ const Value t20054 = q2_14347; ({ const Value t20055[] = {Value(1.0), made(SHAPE(207), {Value(1.6)})}; invoke(t20054, NM(951), SITE(13073), t20055, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T5 38713
Value f1513(Value x2_15020, Value z2_15021) { Globals& G = *now_; 
return ((less(z2_15021, Value(24.8), 1) && less(z2_15021, Value(26.0), 0)) ? ({ const Value t23966 = G.TABLES_1259; ({ const Value t23967[] = {Value(function(w1514, "", 1, {x2_15020}, 2))}; invoke(t23966, NM(370), SITE(15622), t23967, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// wild2 41243
Value f1541(Value c2_15221, Value name_15222, Value x_15223, Value y_15224, Value m0_15225, Value o_15226) { Globals& G = *now_; if (missing(o_15226)) o_15226 = Value(object()); 
Value q2_15227 = ({ const Value t24440[] = {element(G.WILD2_1386, name_15222)}; call(G.ready3_1387, undefined, t24440, uint32_t(1)); }); Value k_15228 = ({ const Value t24441 = get(o_15226, NM(158), SITE(16061)); truthy(t24441) ? t24441 : Value(1.0); }); double m3_15229 = (num(m0_15225) * num(k_15228)); Value C6_15230 = get(o_15226, NM(1022), SITE(16062)); double w_15231 = (num(({ const Value t24442 = get(o_15226, NM(4), SITE(16063)); truthy(t24442) ? t24442 : Value(0.8); })) / m3_15229); bool big3_15232 = (m3_15229 > 4.4); Value wag_15233 = ({ const Value t24443 = get(o_15226, NM(783), SITE(16064)); truthy(t24443) ? t24443 : Value(0.0); }); bool moving_15234 = (({ Value t24444 = get(o_15226, NM(136), SITE(16065)); !equal(t24444, ({ 0.0; undefined; })); }) && !truthy(get(q2_15227, NM(541), SITE(16066)))); Value run9_15235 = ({ const bool t24445 = moving_15234; !t24445 ? Value(t24445) : get(o_15226, NM(351), SITE(16067)); }); Value gait_15236 = (less(get(o_15226, NM(1024), SITE(16070)), Value(0.02), 1) ? TX(1397) : (truthy(run9_15235) ? ({ const Value t24446 = get(q2_15227, NM(351), SITE(16068)); truthy(t24446) ? t24446 : TX(495); }) : ({ const Value t24447 = get(q2_15227, NM(1023), SITE(16069)); truthy(t24447) ? t24447 : TX(66); }))); double S37_15237 = (num(({ Value t24448 = get(q2_15227, NM(1025), SITE(16071)); element(t24448, (truthy(run9_15235) ? 1.0 : 0.0)); })) * num(k_15228)); double ph_15238 = (moving_15234 ? (num(get(o_15226, NM(136), SITE(16072))) / S37_15237) : 0.0); Value duty_15239 = element(G.DUTY_1382, gait_15236); double bob_15240 = (moving_15234 ? (truthy(run9_15235) ? ({ double t24449 = (num(get(q2_15227, NM(444), SITE(16073))) * 0.035); (t24449 * std::sin(((ph_15238 * G.TAU21_1378) * 1.0))); }) : ({ double t24450 = (num(get(q2_15227, NM(444), SITE(16074))) * 0.008); (t24450 * std::sin(((ph_15238 * G.TAU21_1378) * 2.0))); })) : 0.0); Value lift6_15241 = ({ const Value t24451 = get(o_15226, NM(1024), SITE(16075)); truthy(t24451) ? t24451 : Value(0.0); });
(void)({ const Value t24452 = c2_15221; invoke(t24452, NM(31), SITE(16076), nullptr, uint32_t(0)); });
(void)({ const Value t24453 = c2_15221; ({ const Value t24454[] = {x_15223, y_15224}; invoke(t24453, NM(195), SITE(16077), t24454, uint32_t(2)); }); });
if (truthy(get(o_15226, NM(184), SITE(16078)))) {
(void)({ const Value t24455 = c2_15221; ({ const Value t24456[] = {Value((-num(get(o_15226, NM(184), SITE(16079)))))}; invoke(t24455, NM(583), SITE(16080), t24456, uint32_t(1)); }); });
}
(void)({ const Value t24457 = c2_15221; ({ const Value t24458[] = {Value((num(({ const Value t24459 = get(o_15226, NM(139), SITE(16081)); truthy(t24459) ? t24459 : Value(1.0); })) * m3_15229)), Value((-m3_15229))}; invoke(t24457, NM(170), SITE(16082), t24458, uint32_t(2)); }); });
(void)({ const Value t24461 = ({ const Value t24460 = TX(86); set(c2_15221, NM(172), t24460, SITE(16083)); t24460; }); set(c2_15221, NM(171), t24461, SITE(16084)); t24461; });
Value al_15242 = get(c2_15221, NM(45), SITE(16085));
Value legs_15243 = Value(array());
if (truthy(get(q2_15227, NM(92), SITE(16086)))) {
(void)({ const Value t24462 = get(q2_15227, NM(92), SITE(16087)); ({ const Value t24463[] = {Value(function(w1542, "", 2, {q2_15227, Value(ph_15238), Value(S37_15237), k_15228, duty_15239, Value(moving_15234), run9_15235, legs_15243, gait_15236, lift6_15241}, 2))}; invoke(t24462, NM(21), SITE(16088), t24463, uint32_t(1)); }); });
}

if (truthy(lift6_15241)) {
(void)({ const Value t24464 = c2_15221; ({ const Value t24465[] = {Value(0.0), Value((num(lift6_15241) / num(k_15228)))}; invoke(t24464, NM(195), SITE(16089), t24465, uint32_t(2)); }); });
}
if (truthy(({ const Value t24467 = ({ const Value t24466 = run9_15235; !truthy(t24466) ? t24466 : Value(!truthy(get(q2_15227, NM(1026), SITE(16090)))); }); !truthy(t24467) ? t24467 : Value(equal(gait_15236, TX(495))); }))) {
(void)({ const Value t24468 = c2_15221; ({ const Value t24469[] = {Value((0.07 * std::sin(((ph_15238 * G.TAU21_1378) + 1.0))))}; invoke(t24468, NM(583), SITE(16091), t24469, uint32_t(1)); }); });
}

double turn5_15246 = (truthy(get(q2_15227, NM(236), SITE(16095))) ? ({ double t24477 = ({ double t24475 = ({ double t24472 = (-num(({ const Value t24470 = get(o_15226, NM(790), SITE(16092)); truthy(t24470) ? t24470 : Value(0.0); }))); (t24472 * num(({ const Value t24471 = get(q2_15227, NM(790), SITE(16093)); truthy(t24471) ? t24471 : Value(0.0); }))); }); (t24475 + (moving_15234 ? ({ double t24474 = ({ double t24473 = std::sin((((ph_15238 * G.TAU21_1378) * 2.0) + 1.0)); (t24473 * (equal(name_15222, TX(1398)) ? 0.035 : 0.025)); }); (t24474 * (truthy(run9_15235) ? 2.0 : 1.0)); }) : 0.0)); }); (t24477 - (truthy(({ const Value t24476 = run9_15235; !truthy(t24476) ? t24476 : Value(!truthy(get(q2_15227, NM(1021), SITE(16094)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_15248 = (std::sin((num(wag_15233) * 1.3)) * 0.5);




if (truthy(({ const bool t24478 = big3_15232; !t24478 ? Value(t24478) : get(C6_15230, NM(48), SITE(16096)); }))) {
{
(void)({ const Value t24479 = get(C6_15230, NM(48), SITE(16097)); set(c2_15221, NM(173), t24479, SITE(16098)); t24479; });
double W9_15307 = (w_15231 * 1.5);
(void)({ const double t24480 = (num(al_15242) * 0.75); set(c2_15221, NM(45), Value(t24480), SITE(16099)); t24480; });
for (Walk t24481(legs_15243); t24481.next();) { const Value t24482 = listOf(t24481.now()); Value l_15308 = element(t24482, 1.0);
{
(void)f1543(l_15308, c2_15221);
(void)({ const double t24483 = W9_15307; set(c2_15221, NM(177), Value(t24483), SITE(16100)); t24483; });
(void)({ const Value t24484 = c2_15221; invoke(t24484, NM(178), SITE(16101), nullptr, uint32_t(0)); });
}
}
(void)f1549(W9_15307, q2_15227, c2_15221, swing3_15248, run9_15235, moving_15234, o_15226);
(void)f1544(Value(function(w1551, "", 0, {Value(W9_15307), c2_15221, q2_15227}, 2)), c2_15221, bob_15240);
if (truthy(get(q2_15227, NM(1021), SITE(16102)))) {
(void)f1545(Value(function(w1552, "", 0, {q2_15227, Value(W9_15307), o_15226, c2_15221}, 2)), c2_15221, q2_15227, turn5_15246, bob_15240);
} else {
if (truthy(get(q2_15227, NM(197), SITE(16103)))) {
(void)f1545(Value(function(w1553, "", 0, {Value(W9_15307), c2_15221, q2_15227, o_15226, wag_15233, Value(moving_15234), Value(ph_15238)}, 2)), c2_15221, q2_15227, turn5_15246, bob_15240);
}
}
(void)({ const Value t24485 = al_15242; set(c2_15221, NM(45), t24485, SITE(16104)); t24485; });
}
}

(void)({ const Value t24486 = get(C6_15230, NM(330), SITE(16105)); set(c2_15221, NM(173), t24486, SITE(16106)); t24486; });
for (Walk t24487(legs_15243); t24487.next();) { const Value t24488 = listOf(t24487.now()); Value i_15315 = element(t24488, 0.0); Value l_15316 = element(t24488, 1.0);
if (!truthy(double(i32(num(i_15315)) & i32(1.0)))) {
(void)f1554(i_15315, l_15316, true, q2_15227, C6_15230, c2_15221, big3_15232);
}
}
(void)({ const Value t24490 = (truthy(({ const Value t24489 = get(q2_15227, NM(147), SITE(16109)); !truthy(t24489) ? t24489 : Value(less(element(get(q2_15227, NM(147), SITE(16110)), 5.0), Value(0.08), 1)); })) ? get(C6_15230, NM(232), SITE(16107)) : get(C6_15230, NM(196), SITE(16108))); set(c2_15221, NM(173), t24490, SITE(16111)); t24490; });
(void)f1549(0.0, q2_15227, c2_15221, swing3_15248, run9_15235, moving_15234, o_15226);
if (truthy(({ const Value t24492 = ({ const Value t24491 = get(q2_15227, NM(147), SITE(16112)); !truthy(t24491) ? t24491 : element(get(q2_15227, NM(147), SITE(16113)), 5.0); }); !truthy(t24492) ? t24492 : Value(!truthy(run9_15235)); }))) {
{
const Value t24493 = listOf(get(q2_15227, NM(147), SITE(16114))); Value X_15317 = element(t24493, 0.0); Value Y_15318 = element(t24493, 1.0); Value dx_15319 = element(t24493, 2.0); Value dy_15320 = element(t24493, 3.0); Value T5_15321 = element(t24493, 5.0);
(void)({ const Value t24494 = get(C6_15230, NM(232), SITE(16115)); set(c2_15221, NM(173), t24494, SITE(16116)); t24494; });
(void)({ const Value t24495 = T5_15321; set(c2_15221, NM(177), t24495, SITE(16117)); t24495; });
(void)({ const Value t24496 = c2_15221; invoke(t24496, NM(174), SITE(16118), nullptr, uint32_t(0)); });
Value ex_15322 = add(add(X_15317, dx_15319), Value(((swing3_15248 * 0.16) * std::fabs(num(dy_15320))))); Value up6_15323 = ({ const Value t24497 = get(q2_15227, NM(665), SITE(16119)); !truthy(t24497) ? t24497 : Value(moving_15234); });
if (truthy(up6_15323)) {
{
(void)({ const Value t24498 = c2_15221; ({ const Value t24499[] = {add(X_15317, element(get(q2_15227, NM(665), SITE(16120)), 0.0)), add(Y_15318, element(get(q2_15227, NM(665), SITE(16121)), 1.0))}; invoke(t24498, NM(181), SITE(16122), t24499, uint32_t(2)); }); });
(void)({ const Value t24500 = c2_15221; ({ const Value t24501[] = {add(add(X_15317, element(get(q2_15227, NM(665), SITE(16123)), 0.0)), Value(0.02)), add(add(Y_15318, element(get(q2_15227, NM(665), SITE(16124)), 1.0)), Value(0.06))}; invoke(t24500, NM(180), SITE(16125), t24501, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24502 = c2_15221; ({ const Value t24503[] = {ex_15322, add(Y_15318, Value((num(dy_15320) * 0.82)))}; invoke(t24502, NM(181), SITE(16126), t24503, uint32_t(2)); }); });
(void)({ const Value t24504 = c2_15221; ({ const Value t24505[] = {ex_15322, add(Y_15318, dy_15320)}; invoke(t24504, NM(180), SITE(16127), t24505, uint32_t(2)); }); });
}
}
(void)({ const Value t24506 = c2_15221; invoke(t24506, NM(178), SITE(16128), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_15227, NM(1021), SITE(16129)))) {
(void)f1545(Value(function(w1556, "", 0, {C6_15230, c2_15221, q2_15227, o_15226}, 2)), c2_15221, q2_15227, turn5_15246, bob_15240);
}
(void)f1544(Value(function(w1557, "", 0, {C6_15230, c2_15221, q2_15227}, 2)), c2_15221, bob_15240);
for (Walk t24507(legs_15243); t24507.next();) { const Value t24508 = listOf(t24507.now()); Value i_15330 = element(t24508, 0.0); Value l_15331 = element(t24508, 1.0);
if (truthy(double(i32(num(i_15330)) & i32(1.0)))) {
(void)f1554(i_15330, l_15331, false, q2_15227, C6_15230, c2_15221, big3_15232);
}
}
(void)f1544(Value(function(w1558, "", 0, {q2_15227, C6_15230, c2_15221, o_15226, Value(big3_15232), name_15222}, 2)), c2_15221, bob_15240);
if (truthy(get(q2_15227, NM(1021), SITE(16130)))) {
(void)f1545(Value(function(w1559, "", 0, {c2_15221, C6_15230, q2_15227, o_15226}, 2)), c2_15221, q2_15227, turn5_15246, bob_15240);
} else {
if (truthy(get(q2_15227, NM(197), SITE(16131)))) {
(void)f1545(Value(function(w1560, "", 0, {q2_15227, o_15226, Value(big3_15232), c2_15221, name_15222, C6_15230, Value(m3_15229), al_15242, Value(w_15231), wag_15233, Value(turn5_15246), Value(moving_15234), Value(ph_15238)}, 2)), c2_15221, q2_15227, turn5_15246, bob_15240);
}
}
if (truthy(({ const Value t24509 = get(q2_15227, NM(1027), SITE(16132)); !truthy(t24509) ? t24509 : Value(big3_15232); }))) {
{
(void)({ const Value t24510 = get(C6_15230, NM(330), SITE(16133)); set(c2_15221, NM(173), t24510, SITE(16134)); t24510; });
(void)({ const double t24511 = (num(get(q2_15227, NM(444), SITE(16135))) * 0.1); set(c2_15221, NM(177), Value(t24511), SITE(16136)); t24511; });
(void)({ const Value t24512 = c2_15221; ({ const Value t24513[] = {get(q2_15227, NM(1027), SITE(16137))}; invoke(t24512, NM(178), SITE(16138), t24513, uint32_t(1)); }); });
}
}
(void)({ const Value t24514 = c2_15221; invoke(t24514, NM(38), SITE(16139), nullptr, uint32_t(0)); });
return undefined;
}
// function 46415
Value w1654(const Call& c) { (void)c;   const Value star3_16167 = c.fn->held_()[0]; const Value f3_16207 = c.fn->held_()[1];  Value v_16210 = c[0]; Value k_16211 = c[1]; 
return ({ const Value t26480 = get(star3_16167, NM(587), SITE(17479)); const Value t26481 = element(t26480, (truthy(k_16211) ? TX(106) : TX(107))); ({ Arr* t26482 = array(1); spread(t26482, ({ const Value t26483[] = {v_16210}; call(f3_16207, undefined, t26483, uint32_t(1)); })); const Value t26482r = call(t26481, t26480, t26482->a, uint32_t(t26482->n)); keep(t26482); t26482r; }); });
}
// metal_ 47698
Value f1736(Value P15_16387) { 
return get(P15_16387, NM(221), SITE(18743));
}
// function 47951
Value w1743(const Call& c) { (void)c;   const Value ctx_16370 = c.fn->held_()[0]; const Value rgb10_16408 = c.fn->held_()[1]; const Value base10_16398 = c.fn->held_()[2]; const double fin2_16385 = num(c.fn->held_()[3]); const double u_16396 = num(c.fn->held_()[4]);  Value q2_16746 = c[0]; 
return f1707(q2_16746, 0.0, ctx_16370, rgb10_16408, base10_16398, fin2_16385, u_16396);
}
// function 47996
Value w1747(const Call& c) { (void)c;     Value t_16758 = c[0]; 
return ({ const Value t28393 = regex(TX(1643), ""); ({ const Value t28394[] = {t_16758}; invoke(t28393, NM(225), SITE(18948), t28394, uint32_t(1)); }); });
}
// tiles 48740
static Sleeper g1750(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G7_1555)) {
co_return undefined;
}
Value f3_16802 = ({ const Value t28415 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28416[] = {Value(function(w1751, "", 1, {}, 2))}; invoke(t28415, NM(16), SITE(18962), t28416, uint32_t(1)); }); }); Value g_16803 = ({ const Value t28417 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28418[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t28417, NM(16), SITE(18963), t28418, uint32_t(1)); }); }); Value a2_16804 = ({ const Value t28419[] = {Value(({ double t28420 = G.N2_1550; (t28420 * G.N2_1550); }))}; construct(global(NM(528), SITE(18964)), t28419, uint32_t(1)); }); Value b_16805 = ({ const Value t28421[] = {Value(({ double t28422 = G.N2_1550; (t28422 * G.N2_1550); }))}; construct(global(NM(528), SITE(18965)), t28421, uint32_t(1)); });
{ double y_16808 = 0.0;
for (; ({ double t28424 = y_16808; (t28424 < G.N2_1550); }); (y_16808 = (y_16808 + 1.0))) {
{
{ double x_16809 = 0.0;
for (; ({ double t28426 = x_16809; (t28426 < G.N2_1550); }); (x_16809 = (x_16809 + 1.0))) {
{
double u_16810 = ({ double t28427 = x_16809; (t28427 / G.N2_1550); }); double v_16811 = ({ double t28428 = y_16808; (t28428 / G.N2_1550); }); double i_16812 = ({ double t28430 = ({ double t28429 = y_16808; (t28429 * G.N2_1550); }); (t28430 + x_16809); });
double s2_16813 = 0.0; double k_16814 = 1.0;
for (Walk t28431(f3_16802); t28431.next();) { Value q2_16815 = t28431.now();
{
(void)(s2_16813 = ({ double t28434 = s2_16813; (t28434 + ({ double t28433 = k_16814; (t28433 * num(({ const Value t28432[] = {Value(u_16810), Value(v_16811)}; call(q2_16815, undefined, t28432, uint32_t(2)); }))); })); }));
(void)(k_16814 = (k_16814 * 0.54));
}
}
(void)({ const double t28435 = (s2_16813 * 1.25); put(a2_16804, Value(i_16812), Value(t28435)); t28435; });
(void)({ const Value t28448 = ({ const Value t28436[] = {Value((1.0 - (({ double t28447 = ({ double t28443 = (0.56 * num(({ const Value t28437 = g_16803; const Value t28438 = element(t28437, Value(0.0)); ({ const Value t28439[] = {Value(u_16810), Value(v_16811)}; call(t28438, t28437, t28439, uint32_t(2)); }); }))); (t28443 + (0.29 * num(({ const Value t28440 = g_16803; const Value t28441 = element(t28440, Value(1.0)); ({ const Value t28442[] = {Value(u_16810), Value(v_16811)}; call(t28441, t28440, t28442, uint32_t(2)); }); })))); }); (t28447 + (0.15 * num(({ const Value t28444 = g_16803; const Value t28445 = element(t28444, Value(2.0)); ({ const Value t28446[] = {Value(u_16810), Value(v_16811)}; call(t28445, t28444, t28446, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_224, undefined, t28436, uint32_t(1)); }); put(b_16805, Value(i_16812), t28448); t28448; });
}
} }
if (({ double t28449 = y_16808; (t28449 == (G.N2_1550 - 1.0)); })) {
{
(void)(G.F3_1554 = a2_16804);
(void)(G.G7_1555 = b_16805);
}
}
(void)(co_await Rest{Value(G.N2_1550)});
}
} }
co_return undefined;
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// halo 50399
Value f1790(Value K_17576, double a2_17577) { Globals& G = *now_; 
const Value t29750 = K_17576; needObject(t29750); Value c2_17578 = get(t29750, NM(154), SITE(19545)); Value css12_17579 = get(t29750, NM(248), SITE(19546)); Value L3_17580 = get(t29750, NM(186), SITE(19547)); Value yh_17581 = get(t29750, NM(642), SITE(19548)); Value f3_17582 = get(t29750, NM(196), SITE(19549)); Value sunX_17583 = get(t29750, NM(650), SITE(19550)); Value sunEl_17584 = get(t29750, NM(338), SITE(19551)); Value sky2_17585 = get(t29750, NM(336), SITE(19552)); Value w_17586 = get(t29750, NM(4), SITE(19553)); Value box10_17587 = get(t29750, NM(107), SITE(19554)); double on13_17588 = ({ double t29755 = ({ double t29753 = (a2_17577 * num(({ const Value t29751[] = {sunEl_17584, Value(2.0), Value(9.0)}; call(G.ease_227, undefined, t29751, uint32_t(3)); }))); (t29753 * (1.0 - num(({ const Value t29752[] = {sunEl_17584, Value(50.0), Value(62.0)}; call(G.ease_227, undefined, t29752, uint32_t(3)); })))); }); (t29755 * (1.0 - (0.4 * num(({ const Value t29754[] = {get(get(K_17576, NM(145), SITE(19555)), NM(201), SITE(19556)), Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t29754, uint32_t(3)); }))))); });
if ((on13_17588 < 0.02)) {
return undefined;
}
double Y_17589 = (num(yh_17581) - (num(f3_17582) * std::tan(Jmin(1.2, num(get(get(sky2_17585, NM(277), SITE(19557)), NM(339), SITE(19558))))))); double R4_17590 = ({ double t29756 = (num(f3_17582) * std::tan((22.0 * G.RAD4_1599))); (t29756 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_17585, NM(277), SITE(19559)), NM(339), SITE(19560))))))); });
if (((({ Value t29757 = add(sunX_17583, Value((R4_17590 * 1.2))); less(t29757, get(box10_17587, NM(7), SITE(19561)), 0); }) || ({ double t29758 = (num(sunX_17583) - (R4_17590 * 1.2)); less(Value(t29758), add(get(box10_17587, NM(7), SITE(19562)), w_17586), 1); })) || less(Value((Y_17589 + (R4_17590 * 1.2))), get(box10_17587, NM(8), SITE(19563)), 0))) {
return undefined;
}
Value g_17591 = ({ const Value t29759 = c2_17578; ({ const Value t29760[] = {sunX_17583, Value(Y_17589), Value((R4_17590 * 0.62)), sunX_17583, Value(Y_17589), Value((R4_17590 * 1.3))}; invoke(t29759, NM(42), SITE(19564), t29760, uint32_t(6)); }); }); Value q2_17592 = ({ const Value t29761 = K_17576; ({ const Value t29762[] = {({ const Value t29763 = L3_17580; ({ const Value t29764[] = {Value(0.0), Value(25.0)}; invoke(t29763, NM(336), SITE(19565), t29764, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t29761, NM(249), SITE(19566), t29762, uint32_t(3)); }); });
for (Walk t29765(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t29767 = K_17576; ({ const Value t29768[] = {q2_17592, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t29767, NM(249), SITE(19567), t29768, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_17592, Value(0.24)}), listed({Value(0.68), q2_17592, Value(0.11)}), listed({Value(1.0), q2_17592, Value(0.0)})})); t29765.next();) { const Value t29766 = listOf(t29765.now()); Value u_17593 = element(t29766, 0.0); Value col_17594 = element(t29766, 1.0); Value v_17595 = element(t29766, 2.0);
(void)({ const Value t29769 = g_17591; ({ const Value t29770[] = {u_17593, ({ const Value t29771[] = {col_17594, Value((num(v_17595) * on13_17588))}; call(css12_17579, undefined, t29771, uint32_t(2)); })}; invoke(t29769, NM(43), SITE(19568), t29770, uint32_t(2)); }); });
}
(void)({ const Value t29772 = g_17591; set(c2_17578, NM(25), t29772, SITE(19569)); t29772; });
(void)({ const Value t29773 = c2_17578; invoke(t29773, NM(174), SITE(19570), nullptr, uint32_t(0)); });
(void)({ const Value t29774 = c2_17578; ({ const Value t29775[] = {sunX_17583, Value(Y_17589), Value((R4_17590 * 1.3)), Value(0.0), Value(G.TAU26_1598)}; invoke(t29774, NM(190), SITE(19571), t29775, uint32_t(5)); }); });
(void)({ const Value t29776 = c2_17578; ({ const Value t29777[] = {sunX_17583, Value(Y_17589), Value((R4_17590 * 0.62)), Value(G.TAU26_1598), Value(0.0), Value(true)}; invoke(t29776, NM(190), SITE(19572), t29777, uint32_t(6)); }); });
(void)({ const Value t29778 = c2_17578; invoke(t29778, NM(176), SITE(19573), nullptr, uint32_t(0)); });
return undefined;
}
// function 54538
Value w1863(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17971 = c.fn->held_()[0]; const Value m3_17961 = c.fn->held_()[1]; const Value lit7_18088 = c.fn->held_()[2]; const Value dip2_17973 = c.fn->held_()[3]; const Value c2_17950 = c.fn->held_()[4]; const Value PX_17954 = c.fn->held_()[5]; const Value z_17960 = c.fn->held_()[6]; const Value PY_17955 = c.fn->held_()[7]; const Value world_17956 = c.fn->held_()[8];  Value X_18089 = c[0]; Value t_18090 = c[1]; Value i_18091 = c[2]; 
Value u_18092 = ({ const Value t30883[] = {sd_17971, Value(1022.0), i_18091}; call(G.hash_228, undefined, t30883, uint32_t(3)); }); Value g_18093 = ({ const Value t30884[] = {sd_17971, Value(1023.0), i_18091}; call(G.hash_228, undefined, t30884, uint32_t(3)); }); double l_18094 = (0.7 + (1.9 * num(g_18093))); const Value t30885 = listOf(f1861(X_18089, Value((num(t_18090) * (0.25 + (0.65 * num(u_18092))))), PX_17954, z_17960, m3_17961, PY_17955, world_17956)); Value x_18095 = element(t30885, 0.0); Value y_18096 = element(t30885, 1.0); double wd_18097 = ({ double t30886 = ((0.05 + (0.16 * num(u_18092))) * num(m3_17961)); (t30886 * (truthy(lit7_18088) ? (-0.8) : 1.0)); }); double lean5_18098 = ((({ double t30887 = (-num(dip2_17973)); (t30887 + ((num(g_18093) - 0.5) * 0.35)); }) * l_18094) * num(m3_17961));
(void)({ const Value t30888 = c2_17950; ({ const Value t30889[] = {x_18095, y_18096}; invoke(t30888, NM(181), SITE(20164), t30889, uint32_t(2)); }); });
(void)({ const Value t30890 = c2_17950; ({ const Value t30891[] = {add(add(x_18095, Value(wd_18097)), Value((lean5_18098 * 0.4))), add(y_18096, Value(((l_18094 * 0.42) * num(m3_17961))))}; invoke(t30890, NM(180), SITE(20165), t30891, uint32_t(2)); }); });
(void)({ const Value t30892 = c2_17950; ({ const Value t30893[] = {add(x_18095, Value(lean5_18098)), add(y_18096, Value((l_18094 * num(m3_17961))))}; invoke(t30892, NM(180), SITE(20166), t30893, uint32_t(2)); }); });
(void)({ const Value t30894 = c2_17950; ({ const Value t30895[] = {add(x_18095, Value((lean5_18098 * 0.4))), add(y_18096, Value(((l_18094 * 0.45) * num(m3_17961))))}; invoke(t30894, NM(180), SITE(20167), t30895, uint32_t(2)); }); });
(void)({ const Value t30896 = c2_17950; invoke(t30896, NM(179), SITE(20168), nullptr, uint32_t(0)); });
return undefined;
}
// in2 55364
double f1967(Value q2_18706) { Globals& G = *now_; 
return (num(({ const Value t31765[] = {q2_18706}; call(G.base_239, undefined, t31765, uint32_t(1)); })) - 2.0);
}
// lit7 55497
bool f1990(Value k_18818, Value now4_18815) { 
return (equal(k_18818, now4_18815) || (equal(now4_18815, TX(46)) && !equal(k_18818, TX(43))));
}
// top3 57514
Value f2041(double up6_19723, double sh3_19724, Box* c2_19412, Value P16_19707, double Y2_19702, double nn_19706, double q2_19704, Value world_19414, Box* i_19698) { 
(void)({ const Value t34510 = c2_19412->v; ({ const Value t34511[] = {add(element(P16_19707, 0.0), Value(sh3_19724)), Value(Y2_19702)}; invoke(t34510, NM(181), SITE(22435), t34511, uint32_t(2)); }); });
double y02_19725 = Y2_19702;
{ double j_19726 = 1.0;
for (; (j_19726 <= nn_19706); (j_19726 = (j_19726 + 1.0))) {
{
double u_19727 = ((j_19726 - 0.5) / nn_19706); double env_19728 = Jpow(std::sin((M_PI * u_19727)), 0.7); double hj_19729 = (((q2_19704 * env_19728) * (0.5 + (1.15 * num(f2040((30.0 + j_19726), world_19414, i_19698))))) * up6_19723); double y12_19730 = ((j_19726 == nn_19706) ? Y2_19702 : (Y2_19702 - ({ double t34513 = ((q2_19704 * up6_19723) * Jpow(std::sin(((M_PI * j_19726) / nn_19706)), 0.8)); (t34513 * (0.28 + (0.4 * num(f2040((50.0 + j_19726), world_19414, i_19698))))); }))); Value a3_19731 = add(element(P16_19707, (j_19726 - 1.0)), Value(sh3_19724)); Value b1_19732 = add(element(P16_19707, j_19726), Value(sh3_19724)); double yt_19733 = (Jmin(y02_19725, y12_19730) - (hj_19729 * 0.62));
(void)({ const Value t34514 = c2_19412->v; ({ const Value t34515[] = {Value((num(a3_19731) - ((num(b1_19732) - num(a3_19731)) * 0.06))), Value(yt_19733), add(b1_19732, Value(((num(b1_19732) - num(a3_19731)) * 0.06))), Value(yt_19733), b1_19732, Value(y12_19730)}; invoke(t34514, NM(228), SITE(22436), t34515, uint32_t(6)); }); });
(void)(y02_19725 = y12_19730);
}
} }
return undefined;
}
// low9 58109
Value f2059(Value i_19882, Value k2_19883, Box* PX_19448, Box* X02_19547, double dX_19546, Value zc_19871, Value way3_19865, double m3_19872, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Value world_19414, Value P15_19550, Value V4_19551, Box* yh_19445, Box* H0_19442) { 
return listed({({ Value t34915 = f2318(add(X02_19547->v, Value((num(i_19882) * dX_19546))), zc_19871, carX_19443, s2_19435, f3_19433, dz_19425); add(t34915, Value(({ double t34914 = ((num(way3_19865) * m3_19872) * num(k2_19883)); (t34914 * f2057(i_19882, way3_19865, X02_19547, dX_19546, world_19414, P15_19550, V4_19551)); }))); }), Value(f2319(Value(f2056(i_19882, P15_19550, V4_19551)), zc_19871, yh_19445, H0_19442, f3_19433, dz_19425))});
}
// function 60410
Value w2232(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21172 = c.fn->held_()[2]; Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19414 = c.fn->held_()[4]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21171 = c.fn->held_()[11]; const double m3_21175 = num(c.fn->held_()[12]);  Value X_21198 = c[0]; Value i_21199 = c[1]; 
const Value t38260 = listOf(f2229(X_21198, PX_19448, zf_21172, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); Value x_21200 = element(t38260, 0.0); Value y_21201 = element(t38260, 1.0);
(void)({ const Value t38261 = c2_19412->v; const Value t38262 = element(t38261, (truthy(i_21199) ? TX(106) : TX(107))); ({ const Value t38263[] = {x_21200, Value((num(y_21201) - (f2230(X_21198, g_21171, m3_21175) * 0.5)))}; call(t38262, t38261, t38263, uint32_t(2)); }); });
return undefined;
}
// self2 61097
Value f2295(Box* lamps3_19482, Box* highK_19480, Box* here3_19440, Box* own9_19420, Box* len2_19431, Box* PX_19448, Box* zMe_19662, Value world_19414, Box* PY_19449, Box* lampK_19479, Box* thick_19488, Box* glare_19486, Box* L3_19469, Box* me_19663, Box* c2_19412, Box* myX_19675, Box* carY_19674, Box* vel_19421, Box* stopK_19481, Box* WX_19470, Box* bored_19437, Value st4_19415, Box* T5_19660, Box* v_19422, Box* pitch_19676, Box* mine5_19679, Box* out10_19661, Box* time_19427, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* bore2_19476, Box* SOFT9_19472, Box* onGround_19475, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Value box10_19413, Box* right_19447, Box* land2_19430, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* line8_19508, Box* pale2_19507, Box* white2_19463, Box* here__19467, Box* sky2_19451, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519, Box* eye4_19441) { Globals& G = *now_; 
if (truthy(lamps3_19482->v)) {
{
double reach7_21599 = ({ Value t39346 = ({ const Value t39345[] = {Value(75.0), Value(120.0), highK_19480->v}; call(G.mix3_225, undefined, t39345, uint32_t(3)); }); Jmin(num(t39346), (14.0 + (0.9 * num(get(here3_19440->v, NM(199), SITE(25196)))))); }); Value X_21600 = add(own9_19420->v, Value((num(len2_19431->v) * 0.46))); Value fx2_21601 = f2318(X_21600, zMe_19662->v, carX_19443, s2_19435, f3_19433, dz_19425); Value X3_21602 = add(X_21600, Value(20.0)); Value H02_21603 = ({ const Value t39347 = world_19414; ({ const Value t39348[] = {X_21600}; invoke(t39347, NM(40), SITE(25197), t39348, uint32_t(1)); }); });
double air__21605 = ({ double t39358 = ({ double t39351 = ({ double t39349 = (Jmax(num(lampK_19479->v), num(highK_19480->v)) * (1.0 + (0.6 * num(highK_19480->v)))); (t39349 * (0.03 + (0.42 * num(thick_19488->v)))); }); (t39351 * num(({ const Value t39350[] = {Value(0.3), Value(1.0), glare_19486->v}; call(G.mix3_225, undefined, t39350, uint32_t(3)); }))); }); (t39358 * (truthy(({ const Value t39357 = get(L3_19469->v, NM(1373), SITE(25198)); !truthy(t39357) ? t39357 : Value(!truthy(({ Value t39353; t39353 = ({ const Value t39354 = get(world_19414, NM(78), SITE(25199)); const Value t39355 = get(t39354, NM(374), SITE(25200)); if (t39355.none()) goto L39352; ({ const Value t39356[] = {world_19414, X_21600}; call(t39355, t39354, t39356, uint32_t(2)); }); }); L39352: t39353; }))); })) ? 0.0 : 1.0)); }); double hi_21606 = ((num(({ const Value t39359[] = {Value(1.7), Value(3.6), highK_19480->v}; call(G.mix3_225, undefined, t39359, uint32_t(3)); })) * reach7_21599) / 75.0); double y02_21607 = f2319(add(H02_21603, Value(0.66)), zMe_19662->v, yh_19445, H0_19442, f3_19433, dz_19425);
(void)({ double t39360 = (reach7_21599 * num(me_19663->v)); double t39361 = (hi_21606 * num(me_19663->v)); f2294(fx2_21601, y02_21607, Value(1.0), t39360, t39361, (f2296(num(zMe_19662->v), PY_19449, world_19414, X3_21602, H02_21603, PX_19448, X_21600, yh_19445, H0_19442, f3_19433, dz_19425, carX_19443, s2_19435) - std::atan(((hi_21606 - 0.9) / (reach7_21599 / 2.0)))), (air__21605 * 1.5), undefined, c2_19412); });
}
}

(void)f2273(myX_19675->v, num(carY_19674->v), (num(len2_19431->v) * num(me_19663->v)), zMe_19662->v, undefined, f3_19433, dz_19425, world_19414, L3_19469, bore2_19476, SOFT9_19472, onGround_19475, s2_19435, carX_19443, PX_19448, PY_19449, c2_19412, yh_19445, H0_19442);
(void)({ Value t39363; t39363 = ({ const Value t39364 = get(world_19414, NM(78), SITE(25201)); const Value t39365 = get(t39364, NM(1484), SITE(25202)); if (t39365.none()) goto L39362; ({ const Value t39366[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), made(SHAPE(432), {own9_19420->v, vel_19421->v, Value(1.0), len2_19431->v, Value(true)}), myX_19675->v, carY_19674->v, me_19663->v, zMe_19662->v}; call(t39365, t39364, t39366, uint32_t(6)); }); }); L39362: t39363; });
if (truthy(lamps3_19482->v)) {
(void)({ Value t39367 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t39368 = add(myX_19675->v, Value(((num(len2_19431->v) * 0.47) * num(me_19663->v)))); double t39369 = (num(carY_19674->v) - (0.66 * num(me_19663->v))); double t39370 = (4.0 * num(me_19663->v)); Value t39371 = G.LAMP4_1893; f2026(t39367, t39368, t39369, t39370, t39371, ((0.7 * Jmax(num(lampK_19479->v), num(highK_19480->v))) * (0.2 + (0.8 * num(glare_19486->v))))); });
}
if (less(stopK_19481->v, Value(0.01), 1)) {
(void)({ Value t39372 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); double t39373 = (num(myX_19675->v) - ((num(len2_19431->v) * 0.485) * num(me_19663->v))); f2029(t39372, t39373, num(carY_19674->v), num(me_19663->v), stopK_19481->v, get(here3_19440->v, NM(508), SITE(25203))); });
}
if (truthy(({ const Value t39374 = WX_19470->v; !truthy(t39374) ? t39374 : Value(((truthy(bored_19437->v) ? f25(world_19414, own9_19420->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t39375 = WX_19470->v; ({ const Value t39376[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), myX_19675->v, carY_19674->v, me_19663->v, len2_19431->v}; invoke(t39375, NM(1487), SITE(25204), t39376, uint32_t(5)); }); });
}
if (truthy(get(st4_19415, NM(957), SITE(25205)))) {
{
(void)({ const Value t39377 = c2_19412->v; invoke(t39377, NM(31), SITE(25206), nullptr, uint32_t(0)); });
(void)f2277(Value(1.0), Value((num(get(T5_19660->v, NM(1488), SITE(25207))) * 3.7)), v_19422->v, myX_19675->v, num(carY_19674->v), undefined, c2_19412, eye4_19441);
(void)({ const Value t39378[] = {Value(function(w2298, "", 0, {st4_19415, Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(myX_19675), 0), Value(reinterpret_cast<uint64_t>(carY_19674), 0), Value(reinterpret_cast<uint64_t>(me_19663), 0), Value(reinterpret_cast<uint64_t>(pitch_19676), 0), Value(reinterpret_cast<uint64_t>(mine5_19679), 0)}, 2))}; call(G.plain_468, undefined, t39378, uint32_t(1)); });
(void)({ const Value t39379 = c2_19412->v; invoke(t39379, NM(38), SITE(25208), nullptr, uint32_t(0)); });
}
}
if (less(highK_19480->v, Value(0.01), 1)) {
(void)({ Value t39380 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t39381 = add(myX_19675->v, Value(((num(len2_19431->v) * 0.475) * num(me_19663->v)))); f2028(t39380, t39381, (num(carY_19674->v) - (0.66 * num(me_19663->v))), num(me_19663->v), highK_19480->v); });
}
if (truthy(({ const Value t39385 = ({ const bool t39384 = !equal(get(st4_19415, NM(1420), SITE(25209)), Value(false)); !t39384 ? Value(t39384) : ({ const Value t39383 = ({ const Value t39382 = get(st4_19415, NM(861), SITE(25210)); truthy(t39382) ? t39382 : Value(((!truthy(get(st4_19415, NM(879), SITE(25211))) && less(out10_19661->v, Value((-0.6)), 0)) && less(v_19422->v, Value(8.0), 0))); }); truthy(t39383) ? t39383 : Value(((std::fabs((num(get(T5_19660->v, NM(552), SITE(25212))) - num(out10_19661->v))) > 0.12) && less(v_19422->v, Value(1.0), 1))); }); }); !truthy(t39385) ? t39385 : Value((Jmod(num(time_19427->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t39386 = c2_19412->v; invoke(t39386, NM(31), SITE(25213), nullptr, uint32_t(0)); });
(void)({ const Value t39387 = c2_19412->v; ({ const Value t39388[] = {myX_19675->v, carY_19674->v}; invoke(t39387, NM(195), SITE(25214), t39388, uint32_t(2)); }); });
(void)({ const Value t39389 = c2_19412->v; ({ const Value t39390[] = {Value((-num(pitch_19676->v)))}; invoke(t39389, NM(583), SITE(25215), t39390, uint32_t(1)); }); });
(void)({ Value t39393 = c2_19412->v; ({ const Value t39392 = ({ const Value t39391[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1815, undefined, t39391, uint32_t(1)); }); set(t39393, NM(25), t39392, SITE(25216)); t39392; }); });
(void)({ const Value t39394 = c2_19412->v; ({ const Value t39395[] = {Value((((-num(len2_19431->v)) * 0.485) * num(me_19663->v))), Value(((-0.72) * num(me_19663->v))), Value(2.2), Value(2.0)}; invoke(t39394, NM(44), SITE(25217), t39395, uint32_t(4)); }); });
(void)({ const Value t39396 = c2_19412->v; ({ const Value t39397[] = {Value(((num(len2_19431->v) * 0.47) * num(me_19663->v))), Value(((-0.66) * num(me_19663->v))), Value(2.2), Value(2.0)}; invoke(t39396, NM(44), SITE(25218), t39397, uint32_t(4)); }); });
(void)({ const Value t39398 = c2_19412->v; invoke(t39398, NM(38), SITE(25219), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2295(const Call& c) { (void)c; Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_19480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_19662 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19414 = c.fn->held_()[7]; Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_19663 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_19675 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_19674 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_19481 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_19437 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19415 = c.fn->held_()[21]; Box* T5_19660 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_19676 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_19679 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_19661 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_19476 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT9_19472 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_19475 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_19413 = c.fn->held_()[44]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_19441 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2295(lamps3_19482, highK_19480, here3_19440, own9_19420, len2_19431, PX_19448, zMe_19662, world_19414, PY_19449, lampK_19479, thick_19488, glare_19486, L3_19469, me_19663, c2_19412, myX_19675, carY_19674, vel_19421, stopK_19481, WX_19470, bored_19437, st4_19415, T5_19660, v_19422, pitch_19676, mine5_19679, out10_19661, time_19427, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, bore2_19476, SOFT9_19472, onGround_19475, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, pale2_19507, white2_19463, here__19467, sky2_19451, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519, eye4_19441)); }
// function 64846
Value w2509(const Call& c) { (void)c;   const Value c2_22695 = c.fn->held_()[0];  Value p_22727 = c[0]; Value i_22728 = c[1]; 
return ({ const Value t41442 = c2_22695; const Value t41443 = element(t41442, (truthy(i_22728) ? TX(106) : TX(107))); ({ const Value t41444[] = {element(p_22727, 0.0), element(p_22727, 1.0)}; call(t41443, t41442, t41444, uint32_t(2)); }); });
}
// boards11 66177
Value f2549(double a2_23046, double b_23047, double h0_23048, double h1_23049, bool all6_23041, Value P15_23030, Value K_23029) { Globals& G = *now_; 
if (!all6_23041) {
return undefined;
}
Value l_23050 = Value(array());
{ double y_23051 = (h0_23048 + 0.4);
for (; (y_23051 < h1_23049); (void)(y_23051 = (y_23051 + 0.5))) {
(void)({ const Value t42136 = l_23050; ({ const Value t42137[] = {listed({listed({Value(a2_23046), Value(y_23051)}), listed({Value(b_23047), Value(y_23051)})})}; invoke(t42136, NM(2), SITE(26979), t42137, uint32_t(1)); }); });
} }
(void)({ const Value t42138 = P15_23030; ({ const Value t42139[] = {l_23050, ({ const Value t42140 = K_23029; ({ const Value t42141[] = {G.BLACK8_2076, Value(0.13)}; invoke(t42140, NM(248), SITE(26980), t42141, uint32_t(2)); }); }), Value(0.6)}; invoke(t42138, NM(261), SITE(26981), t42139, uint32_t(3)); }); });
return undefined;
}
// hotel 66893
Value f2596(Value K_23416, Value P15_23417, Value W9_23418, Value H6_23419, Value k_23420, double s2_23421, Value name_23422) { Globals& G = *now_; if (missing(name_23422)) name_23422 = TX(2); 
Value q2_23424 = ({ Value t42705 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t42705, double(i32((num(f2597(1.0, s2_23421)) * 7.0)) | i32(0.0))); }); Value q22_23425 = ({ const Value t42706 = q2_23424; ({ const Value t42707[] = {Value(function(w2598, "", 1, {}, 2))}; invoke(t42706, NM(16), SITE(27342), t42707, uint32_t(1)); }); }); double C6_23426 = Jmod(s2_23421, 17.0); double low9_23427 = (-30.0);
if (equal(k_23420, Value(0.0))) {
{
(void)({ const Value t42708 = P15_23417; ({ const Value t42709[] = {listed({listed({Value(0.0), Value(low9_23427)}), listed({Value(0.0), Value((num(H6_23419) * 0.94))}), listed({Value((num(W9_23418) * 0.5)), H6_23419}), listed({W9_23418, Value((num(H6_23419) * 0.94))}), listed({W9_23418, Value(low9_23427)})}), q2_23424}; invoke(t42708, NM(260), SITE(27343), t42709, uint32_t(2)); }); });
(void)({ const Value t42710 = P15_23417; ({ const Value t42711[] = {listed({listed({Value((num(W9_23418) * 0.5)), H6_23419}), listed({W9_23418, Value((num(H6_23419) * 0.94))}), listed({W9_23418, Value(low9_23427)}), listed({Value((num(W9_23418) * 0.5)), Value(low9_23427)})}), Value(0.16)}; invoke(t42710, NM(265), SITE(27344), t42711, uint32_t(2)); }); });
(void)({ const Value t42712[] = {K_23416, P15_23417, Value(0.0), Value(0.0), W9_23418, Value((num(H6_23419) * 0.93))}; call(G.floors_2169, undefined, t42712, uint32_t(6)); });
(void)({ const Value t42713[] = {K_23416, P15_23417, Value(0.0), Value(0.0), W9_23418, Value((num(H6_23419) * 0.9)), Value(s2_23421)}; call(G.rooms_2170, undefined, t42713, uint32_t(7)); });
(void)({ const Value t42714[] = {K_23416, P15_23417, listed({listed({listed({Value(0.0), Value((num(H6_23419) * 0.94))}), listed({Value((num(W9_23418) * 0.5)), H6_23419}), listed({W9_23418, Value((num(H6_23419) * 0.94))})})}), Value(C6_23426)}; call(G.lightLine_2168, undefined, t42714, uint32_t(4)); });
if (truthy(name_23422)) {
(void)({ const Value t42715 = P15_23417; ({ const Value t42716[] = {name_23422, Value((num(W9_23418) * 0.5)), Value((num(H6_23419) * 0.86)), Value((num(W9_23418) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_23416, NM(186), SITE(27345)), NM(218), SITE(27346))))))}; invoke(t42715, NM(37), SITE(27347), t42716, uint32_t(7)); }); });
}
}
} else {
if (equal(k_23420, Value(1.0))) {
{
double n3_23433 = 3.0;
{ double e_23434 = 0.0;
for (; (e_23434 < n3_23433); (e_23434 = (e_23434 + 1.0))) {
{
double a2_23435 = ((num(W9_23418) * e_23434) / n3_23433); double h4_23436 = (num(H6_23419) * (0.8 + (0.1 * e_23434)));
(void)({ const Value t42718 = P15_23417; ({ const Value t42719[] = {Value(a2_23435), Value(low9_23427), Value(((num(W9_23418) / n3_23433) + 0.4)), Value((h4_23436 - low9_23427)), (truthy(double(i32(e_23434) & i32(1.0))) ? q22_23425 : q2_23424)}; invoke(t42718, NM(107), SITE(27348), t42719, uint32_t(5)); }); });
(void)({ const Value t42720[] = {K_23416, P15_23417, Value(a2_23435), Value(0.0), Value((num(W9_23418) / n3_23433)), Value(h4_23436)}; call(G.floors_2169, undefined, t42720, uint32_t(6)); });
(void)({ const Value t42721[] = {K_23416, P15_23417, Value(a2_23435), Value(0.0), Value((num(W9_23418) / n3_23433)), Value((h4_23436 - 4.0)), Value((s2_23421 + e_23434))}; call(G.rooms_2170, undefined, t42721, uint32_t(7)); });
(void)({ const Value t42722[] = {K_23416, P15_23417, listed({listed({listed({Value(a2_23435), Value(h4_23436)}), listed({Value((a2_23435 + (num(W9_23418) / n3_23433))), Value(h4_23436)})})}), Value(double(i32((s2_23421 + e_23434)) & i32(15.0)))}; call(G.lightLine_2168, undefined, t42722, uint32_t(4)); });
}
} }
(void)({ const Value t42723 = P15_23417; ({ const Value t42724[] = {Value((num(W9_23418) * 0.92)), Value(0.0), Value((num(W9_23418) * 0.08)), H6_23419, Value(0.2)}; invoke(t42723, NM(266), SITE(27349), t42724, uint32_t(5)); }); });
}
} else {
if (equal(k_23420, Value(2.0))) {
{
Value g_23437 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_23438 = listed({listed({Value(0.0), Value(low9_23427)}), listed({Value(0.0), Value((num(H6_23419) * 0.9))})});
{ double e_23439 = 0.0;
for (; (e_23439 <= 10.0); (e_23439 = (e_23439 + 1.0))) {
(void)({ const Value t42726 = l_23438; ({ const Value t42727[] = {listed({Value(((num(W9_23418) * e_23439) / 10.0)), Value((num(H6_23419) * (0.9 + (0.1 * std::sin(((M_PI * e_23439) / 10.0))))))})}; invoke(t42726, NM(2), SITE(27350), t42727, uint32_t(1)); }); });
} }
(void)({ const Value t42728 = l_23438; ({ const Value t42729[] = {listed({W9_23418, Value(low9_23427)})}; invoke(t42728, NM(2), SITE(27351), t42729, uint32_t(1)); }); });
(void)({ const Value t42730 = P15_23417; ({ const Value t42731[] = {l_23438, (less(f2597(2.0, s2_23421), Value(0.5), 0) ? g_23437 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t42730, NM(260), SITE(27352), t42731, uint32_t(2)); }); });
(void)({ const Value t42732 = P15_23417; ({ const Value t42733[] = {listed({listed({Value((num(W9_23418) * 0.7)), Value((num(H6_23419) * 0.98))}), listed({W9_23418, Value((num(H6_23419) * 0.9))}), listed({W9_23418, Value(low9_23427)}), listed({Value((num(W9_23418) * 0.7)), Value(low9_23427)})}), Value(0.2)}; invoke(t42732, NM(265), SITE(27353), t42733, uint32_t(2)); }); });
(void)({ const Value t42734[] = {K_23416, P15_23417, Value(0.0), Value(0.0), W9_23418, Value((num(H6_23419) * 0.9))}; call(G.floors_2169, undefined, t42734, uint32_t(6)); });
(void)({ const Value t42735 = P15_23417; ({ const Value t42736[] = {({ const Value t42737 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t42738[] = {Value(function(w2599, "", 1, {W9_23418, H6_23419}, 2))}; invoke(t42737, NM(16), SITE(27354), t42738, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t42735, NM(261), SITE(27355), t42736, uint32_t(3)); }); });
(void)({ const Value t42739[] = {K_23416, P15_23417, Value(0.0), Value(0.0), W9_23418, Value((num(H6_23419) * 0.88)), Value(s2_23421)}; call(G.rooms_2170, undefined, t42739, uint32_t(7)); });
(void)({ const Value t42740[] = {K_23416, P15_23417, listed({({ const Value t42741 = l_23438; ({ const Value t42742[] = {Value(1.0), Value((-1.0))}; invoke(t42741, NM(226), SITE(27356), t42742, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2168, undefined, t42740, uint32_t(4)); });
}
} else {
if (equal(k_23420, Value(3.0))) {
{
(void)({ const Value t42743 = P15_23417; ({ const Value t42744[] = {Value(0.0), Value(low9_23427), W9_23418, Value(((num(H6_23419) * 0.7) - low9_23427)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t42743, NM(107), SITE(27357), t42744, uint32_t(5)); }); });
(void)({ const Value t42745[] = {K_23416, P15_23417, Value(0.0), Value(0.0), W9_23418, Value((num(H6_23419) * 0.7))}; call(G.floors_2169, undefined, t42745, uint32_t(6)); });
(void)({ const Value t42746[] = {K_23416, P15_23417, Value(0.0), Value(0.0), W9_23418, Value((num(H6_23419) * 0.66)), Value(s2_23421)}; call(G.rooms_2170, undefined, t42746, uint32_t(7)); });
for (Walk t42747(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t42747.next();) { const Value t42748 = listOf(t42747.now()); Value u_23441 = element(t42748, 0.0); Value h4_23442 = element(t42748, 1.0); Value w_23443 = element(t42748, 2.0);
{
double a2_23444 = (num(W9_23418) * num(u_23441)); double w__23445 = (num(W9_23418) * num(w_23443)); Value t_23446 = ({ Value t42749 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t42749, Jmod(double(i32((s2_23421 + (num(u_23441) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t42750 = P15_23417; ({ const Value t42751[] = {Value(a2_23444), Value((num(H6_23419) * 0.6)), Value(w__23445), Value((num(H6_23419) * (num(h4_23442) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t42750, NM(107), SITE(27358), t42751, uint32_t(5)); }); });
(void)({ const Value t42752 = P15_23417; ({ const Value t42753[] = {Value((a2_23444 + (w__23445 * 0.3))), Value((num(H6_23419) * (num(h4_23442) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__23445 * 0.4)), Value((num(H6_23419) * 0.04)), Value((s2_23421 + (num(u_23441) * 30.0))), made(SHAPE(450), {Value(1.0), Value(0.8)})}; invoke(t42752, NM(269), SITE(27359), t42753, uint32_t(10)); }); });
(void)({ const Value t42754 = P15_23417; ({ const Value t42755[] = {listed({listed({Value((a2_23444 - (w__23445 * 0.1))), Value((num(H6_23419) * (num(h4_23442) - 0.14)))}), listed({Value((a2_23444 + (w__23445 / 2.0))), Value((num(H6_23419) * num(h4_23442)))}), listed({Value((a2_23444 + (w__23445 * 1.1))), Value((num(H6_23419) * (num(h4_23442) - 0.14)))})}), t_23446}; invoke(t42754, NM(260), SITE(27360), t42755, uint32_t(2)); }); });
}
}
(void)({ const Value t42756 = P15_23417; ({ const Value t42757[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_23419) * 0.7))}), listed({W9_23418, Value((num(H6_23419) * 0.7))}), listed({W9_23418, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t42756, NM(267), SITE(27361), t42757, uint32_t(3)); }); });
}
} else {
if (equal(k_23420, Value(4.0))) {
{
double n3_23447 = 6.0; double st4_23448 = (num(H6_23419) / n3_23447);
{ double e_23449 = 0.0;
for (; (e_23449 < n3_23447); (e_23449 = (e_23449 + 1.0))) {
{
double u_23450 = ((e_23449 / n3_23447) * 0.44);
(void)({ const Value t42759 = P15_23417; ({ const Value t42760[] = {Value((num(W9_23418) * u_23450)), Value(({ double t42761 = (e_23449 * st4_23448); (t42761 + (truthy(e_23449) ? 0.0 : low9_23427)); })), Value((num(W9_23418) * (1.0 - (2.0 * u_23450)))), Value(((st4_23448 + 1.0) - (truthy(e_23449) ? 0.0 : low9_23427))), listed({Value((74.0 - (e_23449 * 3.0))), Value((82.0 - (e_23449 * 3.0))), Value((92.0 - (e_23449 * 3.0)))})}; invoke(t42759, NM(107), SITE(27362), t42760, uint32_t(5)); }); });
(void)({ const Value t42762[] = {K_23416, P15_23417, listed({listed({listed({Value((num(W9_23418) * u_23450)), Value(((e_23449 + 1.0) * st4_23448))}), listed({Value((num(W9_23418) * (1.0 - u_23450))), Value(((e_23449 + 1.0) * st4_23448))})})}), Value(Jmod((s2_23421 + e_23449), 13.0))}; call(G.lightLine_2168, undefined, t42762, uint32_t(4)); });
(void)({ const Value t42763[] = {K_23416, P15_23417, Value((num(W9_23418) * u_23450)), Value((e_23449 * st4_23448)), Value((num(W9_23418) * (1.0 - (2.0 * u_23450)))), Value(st4_23448), Value((s2_23421 + e_23449))}; call(G.rooms_2170, undefined, t42763, uint32_t(7)); });
}
} }
(void)({ const Value t42764 = P15_23417; ({ const Value t42765[] = {listed({listed({Value((num(W9_23418) * 0.5)), H6_23419}), listed({W9_23418, Value(0.0)}), listed({Value((num(W9_23418) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t42764, NM(265), SITE(27363), t42765, uint32_t(2)); }); });
}
} else {
if (equal(k_23420, Value(5.0))) {
{
(void)({ const Value t42766 = P15_23417; ({ const Value t42767[] = {Value(0.0), Value(low9_23427), W9_23418, Value((num(H6_23419) - low9_23427)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t42766, NM(107), SITE(27364), t42767, uint32_t(5)); }); });
(void)({ const Value t42768[] = {K_23416, P15_23417, Value(0.0), Value(0.0), W9_23418, H6_23419}; call(G.floors_2169, undefined, t42768, uint32_t(6)); });
(void)({ const Value t42769[] = {K_23416, P15_23417, Value(0.0), Value(0.0), W9_23418, Value((num(H6_23419) - 6.0)), Value(s2_23421)}; call(G.rooms_2170, undefined, t42769, uint32_t(7)); });
(void)({ const Value t42770 = P15_23417; ({ const Value t42771[] = {Value((-1.0)), Value((num(H6_23419) - 5.0)), add(W9_23418, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t42770, NM(107), SITE(27365), t42771, uint32_t(5)); }); });
(void)({ const Value t42772 = P15_23417; ({ const Value t42773[] = {Value((num(W9_23418) * 0.82)), Value(0.0), Value((num(W9_23418) * 0.18)), H6_23419, Value(0.2)}; invoke(t42772, NM(266), SITE(27366), t42773, uint32_t(5)); }); });
Value c1_23451 = ({ Value t42774 = G.NEON2_2078; element(t42774, element(G.COLS2_2111, Jmod(s2_23421, 6.0))); });
{ double e_23452 = 0.0;
for (; (e_23452 < 5.0); (e_23452 = (e_23452 + 1.0))) {
(void)({ const Value t42776[] = {K_23416, P15_23417, listed({listed({listed({Value((num(W9_23418) * (0.14 + (0.18 * e_23452)))), Value(8.0)}), listed({Value((num(W9_23418) * (0.14 + (0.18 * e_23452)))), Value((num(H6_23419) - 8.0))})})}), c1_23451, Value(1.2)}; call(G.lightLine_2168, undefined, t42776, uint32_t(5)); });
} }
}
} else {
{
Value t_23453 = listed({listed({Value(0.0), Value((num(H6_23419) * 0.82))}), listed({Value((num(W9_23418) * 0.36)), H6_23419}), listed({Value((num(W9_23418) * 0.7)), Value((num(H6_23419) * 0.9))})});
for (Walk t42777(t_23453); t42777.next();) { const Value t42778 = listOf(t42777.now()); Value a2_23454 = element(t42778, 0.0); Value h4_23455 = element(t42778, 1.0);
{
double w_23456 = (num(W9_23418) * 0.32);
(void)({ const Value t42779 = P15_23417; ({ const Value t42780[] = {listed({listed({a2_23454, Value(low9_23427)}), listed({a2_23454, Value((num(h4_23455) - (w_23456 * 0.3)))}), listed({add(a2_23454, Value((w_23456 * 0.2))), h4_23455}), listed({add(a2_23454, Value((w_23456 * 0.8))), h4_23455}), listed({add(a2_23454, Value(w_23456)), Value((num(h4_23455) - (w_23456 * 0.3)))}), listed({add(a2_23454, Value(w_23456)), Value(low9_23427)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t42779, NM(260), SITE(27367), t42780, uint32_t(2)); }); });
(void)({ const Value t42781 = P15_23417; ({ const Value t42782[] = {listed({listed({add(a2_23454, Value((w_23456 * 0.6))), Value(0.0)}), listed({add(a2_23454, Value((w_23456 * 0.6))), h4_23455}), listed({add(a2_23454, Value((w_23456 * 0.8))), h4_23455}), listed({add(a2_23454, Value(w_23456)), Value((num(h4_23455) - (w_23456 * 0.3)))}), listed({add(a2_23454, Value(w_23456)), Value(0.0)})}), Value(0.18)}; invoke(t42781, NM(265), SITE(27368), t42782, uint32_t(2)); }); });
(void)({ const Value t42783[] = {K_23416, P15_23417, a2_23454, Value(0.0), Value(w_23456), Value((num(h4_23455) - (w_23456 * 0.3)))}; call(G.floors_2169, undefined, t42783, uint32_t(6)); });
(void)({ const Value t42784[] = {K_23416, P15_23417, a2_23454, Value(0.0), Value(w_23456), Value((num(h4_23455) - (w_23456 * 0.4))), add(Value(s2_23421), a2_23454)}; call(G.rooms_2170, undefined, t42784, uint32_t(7)); });
(void)({ const Value t42785[] = {K_23416, P15_23417, listed({listed({listed({add(a2_23454, Value((w_23456 * 0.2))), h4_23455}), listed({add(a2_23454, Value((w_23456 * 0.8))), h4_23455})})}), Value(Jmod(double(i32(num(add(Value(s2_23421), a2_23454))) | i32(0.0)), 11.0))}; call(G.lightLine_2168, undefined, t42785, uint32_t(4)); });
}
}
for (Walk t42786(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t42786.next();) { const Value t42787 = listOf(t42786.now()); Value a2_23457 = element(t42787, 0.0); Value w_23458 = element(t42787, 1.0);
(void)({ const Value t42788 = P15_23417; ({ const Value t42789[] = {Value((num(W9_23418) * num(a2_23457))), Value((num(H6_23419) * 0.5)), Value((num(W9_23418) * num(w_23458))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t42788, NM(107), SITE(27369), t42789, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_23428 = ({ const Value t42790 = element(made(SHAPE(451), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_23420); truthy(t42790) ? t42790 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__23429 = (less(f2597(8.0, s2_23421), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__23429)) {
(void)f2600(K_23416, P15_23417, glow__23429, k_23420, W9_23418, H6_23419, tops2_23428);
} else {
(void)({ const Value t42791[] = {K_23416, P15_23417, Value(function(w2602, "", 2, {Value(C6_23426), k_23420, W9_23418, H6_23419, tops2_23428}, 2))}; call(G.alive_1869, undefined, t42791, uint32_t(3)); });
}
if (less(H6_23419, Value(60.0), 1)) {
{
(void)({ const Value t42792 = P15_23417; ({ const Value t42793[] = {Value((num(W9_23418) * 0.3)), add(H6_23419, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t42792, NM(272), SITE(27370), t42793, uint32_t(6)); }); });
(void)({ const Value t42794 = P15_23417; ({ const Value t42795[] = {Value((num(W9_23418) * 0.7)), add(H6_23419, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t42794, NM(272), SITE(27371), t42795, uint32_t(6)); }); });
}
}
return undefined;
}
// function 67197
Value w2629(const Call& c) { Globals& G = *now_; (void)c;   const Value i_23559 = c.fn->held_()[0];  Value K3_23603 = c[0]; Value P16_23604 = c[1]; 
return ({ const Value t43183 = P16_23604; ({ const Value t43184[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t43185 = K3_23603; ({ const Value t43186[] = {({ const Value t43187 = K3_23603; ({ const Value t43188[] = {({ const Value t43189 = get(K3_23603, NM(186), SITE(27599)); ({ const Value t43190[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t43189, NM(282), SITE(27600), t43190, uint32_t(1)); }); }), ({ const Value t43191[] = {K3_23603, Value(double(i32(num(i_23559)) & i32(7.0))), Value(11.0)}; call(G.hue2_2167, undefined, t43191, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_23603, NM(186), SITE(27601)), NM(218), SITE(27602))))))}; invoke(t43187, NM(249), SITE(27603), t43188, uint32_t(3)); }); })}; invoke(t43185, NM(248), SITE(27604), t43186, uint32_t(1)); }); })}; invoke(t43183, NM(107), SITE(27605), t43184, uint32_t(5)); }); });
}
// rocks 67851
Value f2644(Value K_23662, Value n3_23663, Value z_23664, Value i0_23665, Value N8_23666, Value x02_23667, Value dx_23668, Value SP_23669, Value Y_23670) { Globals& G = *now_; 
Value deep4_23671 = ({ const Value t43324 = get(({ Value t43322 = get(K_23662, NM(389), SITE(27686)); element(t43322, get(K_23662, NM(390), SITE(27687))); }), NM(1560), SITE(27688)); truthy(t43324) ? t43324 : get(({ Value t43323 = get(K_23662, NM(389), SITE(27689)); element(t43323, get(K_23662, NM(392), SITE(27690))); }), NM(1560), SITE(27691)); });
if (((!truthy(deep4_23671) || less(z_23664, Value(150.0), 0)) || less(z_23664, Value(20000.0), 1))) {
return undefined;
}
const Value t43325 = K_23662; needObject(t43325); Value c2_23672 = get(t43325, NM(154), SITE(27692)); Value css12_23673 = get(t43325, NM(248), SITE(27693)); Value mixc17_23674 = get(t43325, NM(249), SITE(27694)); Value L3_23675 = get(t43325, NM(186), SITE(27695)); Value world_23676 = get(t43325, NM(144), SITE(27696)); Value tone3_23677 = get(t43325, NM(299), SITE(27697)); Value sd_23678 = get(world_23676, NM(131), SITE(27698)); double m3_23679 = ({ Value t43326 = get(K_23662, NM(196), SITE(27699)); (num(t43326) / num(add(z_23664, get(K_23662, NM(300), SITE(27700))))); }); Value on13_23680 = ({ const Value t43327[] = {K_23662, TX(1987)}; call(G.share3_2214, undefined, t43327, uint32_t(2)); }); double st4_23681 = Jmax(1.0, Jround((3.0 / num(SP_23669)))); bool rim4_23682 = equal(deep4_23671, TX(1988)); Value D10_23683 = ({ const Value t43328[] = {z_23664}; call(G.dip_2210, undefined, t43328, uint32_t(1)); }); double sh3_23684 = (rim4_23682 ? 0.0 : 0.0);

double a2_23686 = (-1.0);
{ double i_23755 = 0.0;
for (; less(Value(i_23755), N8_23666, 2); (i_23755 = (i_23755 + 1.0))) {
{
bool q2_23756 = (less(Value(i_23755), N8_23666, 0) && f2652(i_23755, i0_23665, dx_23668, Y_23670, K_23662, on13_23680, rim4_23682, z_23664, sd_23678));
if ((q2_23756 && (a2_23686 < 0.0))) {
(void)(a2_23686 = i_23755);
}
if ((q2_23756 || (a2_23686 < 0.0))) {
continue;
}
double b_23757 = (i_23755 - 1.0);
if (((b_23757 - a2_23686) > 2.0)) {
(void)f2645(a2_23686, b_23757, K_23662, D10_23683, sh3_23684, z_23664, m3_23679, sd_23678, i0_23665, dx_23668, on13_23680, css12_23673, c2_23672, x02_23667, SP_23669, Y_23670, st4_23681, tone3_23677, L3_23675, mixc17_23674, n3_23663);
}
(void)(a2_23686 = (-1.0));
}
} }
return undefined;
}
// r 71823
Value f2678(Value n3_23969, Value sd_23941, Value zr_23938, Box* g_23960) { Globals& G = *now_; 
return ({ const Value t44019[] = {sd_23941, ({ Value t44020 = add(Value(1920.0), n3_23969); add(t44020, Value(Jmod(num(zr_23938), 97.0))); }), g_23960->v}; call(G.hash_228, undefined, t44019, uint32_t(3)); });
}
Value w2678(const Call& c) { (void)c; const Value sd_23941 = c.fn->held_()[0]; const Value zr_23938 = c.fn->held_()[1]; Box* g_23960 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2678(c[0], sd_23941, zr_23938, g_23960)); }
// l 72605
Value f2707(double y_24100, double k_24101, double x_24095, double r_24096, Value s2_24097, Value P15_24093, Value wood4_24098) { Globals& G = *now_; 
Value t_24102 = Value(array());
{ double i_24103 = 0.0;
for (; (i_24103 <= 18.0); (i_24103 = (i_24103 + 1.0))) {
{
double u_24104 = (((i_24103 / 18.0) * 2.0) - 1.0); double a2_24105 = (x_24095 + (u_24104 * r_24096));
(void)({ const Value t44303 = t_24102; ({ const Value t44304[] = {listed({listed({Value((a2_24105 + (0.2 * (num(({ const Value t44305[] = {s2_24097, Value(i_24103), Value(k_24101)}; call(G.hash_228, undefined, t44305, uint32_t(3)); })) - 0.5)))), Value((y_24100 * (1.0 - (u_24104 * u_24104))))}), listed({Value((a2_24105 + (0.35 * (num(({ const Value t44306[] = {s2_24097, Value(i_24103), Value((k_24101 + 1.0))}; call(G.hash_228, undefined, t44306, uint32_t(3)); })) - 0.5)))), Value((((y_24100 * (1.0 - (u_24104 * u_24104))) + 1.0) + (0.4 * num(({ const Value t44307[] = {s2_24097, Value(i_24103), Value((k_24101 + 2.0))}; call(G.hash_228, undefined, t44307, uint32_t(3)); })))))})})}; invoke(t44303, NM(2), SITE(28289), t44304, uint32_t(1)); }); });
}
} }
(void)({ const Value t44308 = P15_24093; ({ const Value t44309[] = {t_24102, wood4_24098, Value(Jmax(1.0, (0.1 * num(get(P15_24093, NM(250), SITE(28290))))))}; invoke(t44308, NM(261), SITE(28291), t44309, uint32_t(3)); }); });
(void)({ const Value t44310 = P15_24093; ({ const Value t44311[] = {listed({listed({listed({Value((x_24095 - r_24096)), Value(0.7)}), listed({Value((x_24095 - (r_24096 * 0.5))), Value((0.7 + (y_24100 * 0.75)))}), listed({Value(x_24095), Value((0.7 + y_24100))}), listed({Value((x_24095 + (r_24096 * 0.5))), Value((0.7 + (y_24100 * 0.75)))}), listed({Value((x_24095 + r_24096)), Value(0.7)})})}), wood4_24098, Value(Jmax(1.0, (0.09 * num(get(P15_24093, NM(250), SITE(28292))))))}; invoke(t44310, NM(261), SITE(28293), t44311, uint32_t(3)); }); });
return undefined;
}
// h4 75782
Value f2809(double q2_24899, Value sd_24868, Box* i_24881, Value n3_24849) { Globals& G = *now_; 
return ({ const Value t45930[] = {sd_24868, Value((1400.0 + q2_24899)), i_24881->v, n3_24849}; call(G.hash_228, undefined, t45930, uint32_t(4)); });
}
// r 76120
Value f2847(double n3_25166, Value sd_25130, Value k_25163) { Globals& G = *now_; 
return ({ const Value t46528[] = {sd_25130, Value((1920.0 + n3_25166)), k_25163}; call(G.hash_228, undefined, t46528, uint32_t(3)); });
}
// kind3 78239
double f2898(double X_25668, Value sd_25660) { Globals& G = *now_; 
return (less(({ const Value t47685[] = {sd_25660, Value(2320.0), Value((X_25668 / 1900.0))}; call(G.noise_229, undefined, t47685, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// vinerows 80031
Value f2951(Value K_26150, Value z_26151, Value i0_26152, Value N8_26153, Value x02_26154, Value dx_26155, Value SP_26156, Value Y_26157) { Globals& G = *now_; 
const Value t48628 = K_26150; needObject(t48628); Value c2_26158 = get(t48628, NM(154), SITE(30843)); Value css12_26159 = get(t48628, NM(248), SITE(30844)); Value mixc17_26160 = get(t48628, NM(249), SITE(30845)); Value L3_26161 = get(t48628, NM(186), SITE(30846)); Value tone3_26162 = get(t48628, NM(299), SITE(30847)); Value world_26163 = get(t48628, NM(144), SITE(30848)); Value PX_26164 = get(t48628, NM(311), SITE(30849)); Value sd_26165 = get(world_26163, NM(131), SITE(30850)); Value D10_26166 = element(made(SHAPE(474), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_26151); double doy_26167 = Jmod(num(({ Value t48629 = get(world_26163, NM(366), SITE(30851)); add(t48629, Value((num(get(get(K_26150, NM(146), SITE(30852)), NM(147), SITE(30853))) / 24.0))); })), 365.0); double gold2_26168 = ({ Value t48632 = ({ const Value t48630[] = {Value(doy_26167), Value(95.0), Value(125.0)}; call(G.ease_227, undefined, t48630, uint32_t(3)); }); (num(t48632) * (1.0 - num(({ const Value t48631[] = {Value(doy_26167), Value(150.0), Value(175.0)}; call(G.ease_227, undefined, t48631, uint32_t(3)); })))); }); double bare__26169 = ({ Value t48635 = ({ const Value t48633[] = {Value(doy_26167), Value(150.0), Value(180.0)}; call(G.ease_227, undefined, t48633, uint32_t(3)); }); (num(t48635) * (1.0 - num(({ const Value t48634[] = {Value(doy_26167), Value(240.0), Value(270.0)}; call(G.ease_227, undefined, t48634, uint32_t(3)); })))); }); Value leaf4_26170 = ({ const Value t48636[] = {({ const Value t48637[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_26168)}; call(mixc17_26160, undefined, t48637, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__26169)}; call(mixc17_26160, undefined, t48636, uint32_t(3)); }); double field4_26171 = 170.0;
if (!truthy(D10_26166)) {
return undefined;
}
{ double j_26172 = (std::floor(((num(i0_26152) * num(dx_26155)) / field4_26171)) - 1.0);
for (; ({ double t48639 = j_26172; (t48639 <= std::ceil(((num(add(i0_26152, N8_26153)) * num(dx_26155)) / field4_26171))); }); (j_26172 = (j_26172 + 1.0))) {
{
if (less(({ const Value t48640[] = {sd_26165, add(Value(2530.0), z_26151), Value(j_26172)}; call(G.hash_228, undefined, t48640, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_26173 = ((j_26172 * field4_26171) + 8.0); double X12_26174 = ((X02_26173 + field4_26171) - 20.0); double G17_26175 = (less(z_26151, Value(200.0), 1) ? 5.4 : (less(z_26151, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t48641 = world_26163; ({ const Value t48642[] = {Value(((X02_26173 + X12_26174) / 2.0)), Value(function(w2952, "", 1, {}, 2))}; invoke(t48641, NM(317), SITE(30854), t48642, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_26176 = ((num(({ const Value t48643[] = {sd_26165, Value(2531.0), Value(j_26172)}; call(G.hash_228, undefined, t48643, uint32_t(3)); })) - 0.5) * 1.1); Value rows4_26177 = Value(array());
{ double X_26183 = X02_26173;
for (; (X_26183 < X12_26174); (void)(X_26183 = (X_26183 + G17_26175))) {
{
if (!truthy(({ const Value t48645 = K_26150; ({ const Value t48646[] = {Value(X_26183), Value(24.0)}; invoke(t48645, NM(320), SITE(30855), t48646, uint32_t(2)); }); }))) {
continue;
}
double u_26184 = ((X_26183 / num(dx_26155)) - num(i0_26152));
if (((u_26184 < 0.0) || (u_26184 > (num(N8_26153) - 2.0)))) {
continue;
}
Value y_26185 = ({ const Value t48647[] = {element(Y_26157, double(i32(u_26184) | i32(0.0))), element(Y_26157, (double(i32(u_26184) | i32(0.0)) + 1.0)), Value(Jmod(u_26184, 1.0))}; call(G.mix3_225, undefined, t48647, uint32_t(3)); }); Value x_26186 = ({ const Value t48648[] = {Value(X_26183), z_26151}; call(PX_26164, undefined, t48648, uint32_t(2)); }); double Xb_26187 = ({ double t48649 = X_26183; (t48649 + ((lean5_26176 * num(D10_26166)) * 1.0)); }); Value zb_26188 = add(z_26151, D10_26166); Value yb_26189 = ({ const Value t48650 = K_26150; ({ const Value t48651[] = {({ const Value t48652 = get(K_26150, NM(78), SITE(30856)); ({ const Value t48653[] = {Value(Xb_26187), zb_26188}; invoke(t48652, NM(53), SITE(30857), t48653, uint32_t(2)); }); }), zb_26188}; invoke(t48650, NM(312), SITE(30858), t48651, uint32_t(2)); }); }); Value xb_26190 = ({ const Value t48654[] = {Value(Xb_26187), zb_26188}; call(PX_26164, undefined, t48654, uint32_t(2)); });
(void)({ const Value t48655 = rows4_26177; ({ const Value t48656[] = {listed({x_26186, y_26185, xb_26190, Value(Jmin(num(yb_26189), (num(y_26185) - 1.0)))})}; invoke(t48655, NM(2), SITE(30859), t48656, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows4_26177, SITE(30860)))) {
continue;
}
double m3_26178 = ({ Value t48657 = get(K_26150, NM(196), SITE(30861)); (num(t48657) / num(add(z_26151, get(K_26150, NM(300), SITE(30862))))); }); double w_26179 = Jmax(1.0, (0.95 * m3_26178)); double w2_26180 = Jmax(0.5, (0.5 * m3_26178));
if ((bare__26169 > 0.02)) {
(void)({ double t48661 = ({ double t48659 = (m3_26178 * num(add(z_26151, get(K_26150, NM(300), SITE(30863))))); (t48659 / num(({ Value t48658 = add(z_26151, D10_26166); add(t48658, get(K_26150, NM(300), SITE(30864))); }))); }); f2954(c2_26158, rows4_26177, m3_26178, t48661, ({ const Value t48660[] = {f2953(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc17_26160, tone3_26162, z_26151, L3_26161), Value((0.9 * bare__26169))}; call(css12_26159, undefined, t48660, uint32_t(2)); })); });
}
if ((bare__26169 > 0.98)) {
continue;
}
(void)({ const Value t48662 = c2_26158; invoke(t48662, NM(174), SITE(30865), nullptr, uint32_t(0)); });
for (Walk t48663(rows4_26177); t48663.next();) { const Value t48664 = listOf(t48663.now()); Value x_26192 = element(t48664, 0.0); Value y_26193 = element(t48664, 1.0); Value xb_26194 = element(t48664, 2.0); Value yb_26195 = element(t48664, 3.0);
{
double h4_26196 = (1.35 * m3_26178);
(void)({ const Value t48665 = c2_26158; ({ const Value t48666[] = {Value((num(x_26192) - (w_26179 / 2.0))), y_26193}; invoke(t48665, NM(181), SITE(30866), t48666, uint32_t(2)); }); });
(void)({ const Value t48667 = c2_26158; ({ const Value t48668[] = {Value((num(x_26192) - (w_26179 / 2.0))), Value((num(y_26193) - (h4_26196 * 0.8)))}; invoke(t48667, NM(180), SITE(30867), t48668, uint32_t(2)); }); });
(void)({ const Value t48669 = c2_26158; ({ const Value t48670[] = {Value((num(xb_26194) - (w2_26180 / 2.0))), Value((num(yb_26195) - (h4_26196 * 0.5)))}; invoke(t48669, NM(180), SITE(30868), t48670, uint32_t(2)); }); });
(void)({ const Value t48671 = c2_26158; ({ const Value t48672[] = {add(xb_26194, Value((w2_26180 / 2.0))), Value((num(yb_26195) - (h4_26196 * 0.5)))}; invoke(t48671, NM(180), SITE(30869), t48672, uint32_t(2)); }); });
(void)({ const Value t48673 = c2_26158; ({ const Value t48674[] = {add(x_26192, Value((w_26179 / 2.0))), Value((num(y_26193) - h4_26196))}; invoke(t48673, NM(180), SITE(30870), t48674, uint32_t(2)); }); });
(void)({ const Value t48675 = c2_26158; ({ const Value t48676[] = {add(x_26192, Value((w_26179 / 2.0))), y_26193}; invoke(t48675, NM(180), SITE(30871), t48676, uint32_t(2)); }); });
(void)({ const Value t48677 = c2_26158; invoke(t48677, NM(179), SITE(30872), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48685 = ({ const Value t48678[] = {({ const Value t48679[] = {({ const Value t48680[] = {z_26151, ({ const Value t48681 = L3_26161; ({ const Value t48682[] = {leaf4_26170}; invoke(t48681, NM(282), SITE(30873), t48682, uint32_t(1)); }); })}; call(tone3_26162, undefined, t48680, uint32_t(2)); }), get(L3_26161, NM(78), SITE(30874)), Value(({ double t48684 = (0.1 + (0.34 * (1.0 - num(get(L3_26161, NM(278), SITE(30875)))))); (t48684 + (0.1 * num(({ const Value t48683[] = {sd_26165, Value(2532.0), Value(j_26172)}; call(G.hash_228, undefined, t48683, uint32_t(3)); })))); }))}; call(mixc17_26160, undefined, t48679, uint32_t(3)); }), Value((0.92 * (1.0 - bare__26169)))}; call(css12_26159, undefined, t48678, uint32_t(2)); }); set(c2_26158, NM(25), t48685, SITE(30876)); t48685; });
(void)({ const Value t48686 = c2_26158; invoke(t48686, NM(176), SITE(30877), nullptr, uint32_t(0)); });
if (less(z_26151, Value(100.0), 0)) {
{
(void)({ const Value t48688 = ({ const Value t48687[] = {get(K_26150, NM(48), SITE(30878)), Value((0.16 * (1.0 - bare__26169)))}; call(css12_26159, undefined, t48687, uint32_t(2)); }); set(c2_26158, NM(173), t48688, SITE(30879)); t48688; });
(void)({ const double t48689 = 0.6; set(c2_26158, NM(177), Value(t48689), SITE(30880)); t48689; });
(void)({ const Value t48690 = c2_26158; invoke(t48690, NM(178), SITE(30881), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// spread2 86096
double f3034(double n3_26956, Box* i_26949, Value world_26937) { Globals& G = *now_; 
Value v_26957 = ({ double t50218 = ((num(i_26949->v) * 0.6180339887) * ((n3_26956 == 1.0) ? 1.0 : 2.0)); add(Value(t50218), ({ const Value t50217[] = {get(world_26937, NM(131), SITE(31788)), Value(2370.0), Value(n3_26956)}; call(G.hash_228, undefined, t50217, uint32_t(3)); })); });
return (num(v_26957) - std::floor(num(v_26957)));
}
// r 91615
Value f3149(double n3_27947, Value Q5_27932, Value z_27933, Box* i_27941) { Globals& G = *now_; 
return ({ const Value t52623[] = {get(Q5_27932, NM(131), SITE(33145)), Value((7120.0 + n3_27947)), Value(double(i32(num(z_27933)) | i32(0.0))), i_27941->v}; call(G.hash_228, undefined, t52623, uint32_t(4)); });
}
// welders 92315
Value f3242(Value K_28435, Value Q5_28436, Value U2_28437, Value X_28438, Value i_28439) { Globals& G = *now_; 
if (truthy(get(K_28435, NM(1619), SITE(33857)))) {
return ({ const Value t53765[] = {K_28435, Q5_28436, TX(2181), G.welders_6756, X_28438, Value(55.0), i_28439, Value(18.0), Value(6.0)}; call(G.still5_2967, undefined, t53765, uint32_t(9)); });
}
const Value t53766 = K_28435; needObject(t53766); Value time_28440 = get(t53766, NM(148), SITE(33858)); double m3_28441 = ({ Value t53767 = get(K_28435, NM(196), SITE(33859)); (num(t53767) / num(add(Value(55.0), get(K_28435, NM(300), SITE(33860))))); }); Value P15_28442 = ({ const Value t53768[] = {K_28435, ({ const Value t53769 = K_28435; ({ const Value t53770[] = {X_28438, Value(55.0)}; invoke(t53769, NM(311), SITE(33861), t53770, uint32_t(2)); }); }), ({ const Value t53771 = K_28435; ({ const Value t53772[] = {add(({ const Value t53773 = Q5_28436; ({ const Value t53774[] = {X_28438}; invoke(t53773, NM(381), SITE(33862), t53774, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t53771, NM(312), SITE(33863), t53772, uint32_t(2)); }); }), Value(m3_28441), ({ const Value t53775 = K_28435; ({ const Value t53776[] = {get(K_28435, NM(48), SITE(33864)), Value(0.7)}; invoke(t53775, NM(248), SITE(33865), t53776, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t53768, uint32_t(5)); });
for (Walk t53777(listed({Value((-1.0)), Value(1.0)})); t53777.next();) { Value s2_28445 = t53777.now();
{
double a2_28446 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_28440) * 0.8)), i_28439), s2_28445))))); double b_28447 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t53778 = (num(time_28440) * 1.3); (t53778 + (num(i_28439) * 2.0)); })), s2_28445))))); Value p_28448 = listed({Value(({ double t53779 = (num(s2_28445) * 4.0); (t53779 - ((num(s2_28445) * std::cos(a2_28446)) * 2.2)); })), Value((1.4 + (std::sin(a2_28446) * 2.2)))}); Value q2_28449 = listed({Value(({ Value t53780 = element(p_28448, 0.0); (num(t53780) - ((num(s2_28445) * std::cos(b_28447)) * 1.9)); })), Value((num(add(element(p_28448, 1.0), Value((std::sin(b_28447) * 1.9)))) - 0.8))});
(void)({ const Value t53781 = P15_28442; ({ const Value t53782[] = {Value(((num(s2_28445) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3243(listed({Value(92.0), Value(98.0), Value(104.0)}), K_28435, U2_28437)}; invoke(t53781, NM(107), SITE(33866), t53782, uint32_t(5)); }); });
(void)({ const Value t53783 = P15_28442; ({ const Value t53784[] = {listed({listed({listed({Value((num(s2_28445) * 4.0)), Value(1.3)}), p_28448, q2_28449})}), f3243(listed({Value(226.0), Value(150.0), Value(60.0)}), K_28435, U2_28437), Value(Jmax(2.0, (0.42 * m3_28441)))}; invoke(t53783, NM(261), SITE(33867), t53784, uint32_t(3)); }); });
(void)({ const Value t53785 = P15_28442; ({ const Value t53786[] = {element(p_28448, 0.0), element(p_28448, 1.0), Value(0.32), f3243(listed({Value(70.0), Value(74.0), Value(80.0)}), K_28435, U2_28437), Value(true)}; invoke(t53785, NM(246), SITE(33868), t53786, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t53787 = (num(time_28440) * 2.1); (t53787 + (num(i_28439) * 3.0)); })), s2_28445))) > 0.5)) {
{
(void)({ const Value t53788[] = {K_28435, ({ const Value t53789 = P15_28442; ({ const Value t53790[] = {element(q2_28449, 0.0)}; invoke(t53789, NM(108), SITE(33869), t53790, uint32_t(1)); }); }), ({ const Value t53791 = P15_28442; ({ const Value t53792[] = {element(q2_28449, 1.0)}; invoke(t53791, NM(256), SITE(33870), t53792, uint32_t(1)); }); }), Value((2.6 * m3_28441)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t53793[] = {Value(std::floor((num(time_28440) * 24.0))), i_28439}; call(G.hash_228, undefined, t53793, uint32_t(2)); })))))}; call(G.glow3_2430, undefined, t53788, uint32_t(6)); });
(void)({ const Value t53794 = TX(1411); set(get(K_28435, NM(154), SITE(33871)), NM(25), t53794, SITE(33872)); t53794; });
(void)({ const Value t53795 = get(K_28435, NM(154), SITE(33873)); ({ const Value t53796[] = {Value((num(({ const Value t53797 = P15_28442; ({ const Value t53798[] = {element(q2_28449, 0.0)}; invoke(t53797, NM(108), SITE(33874), t53798, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t53799 = P15_28442; ({ const Value t53800[] = {element(q2_28449, 1.0)}; invoke(t53799, NM(256), SITE(33875), t53800, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t53795, NM(44), SITE(33876), t53796, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t53801 = P15_28442; ({ const Value t53802[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3243(listed({Value(128.0), Value(132.0), Value(136.0)}), K_28435, U2_28437)}; invoke(t53801, NM(107), SITE(33877), t53802, uint32_t(5)); }); });
(void)({ const Value t53803 = P15_28442; ({ const Value t53804[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3243(listed({Value(176.0), Value(184.0), Value(190.0)}), K_28435, U2_28437)}; invoke(t53803, NM(260), SITE(33878), t53804, uint32_t(2)); }); });
return undefined;
}
Value w3242(const Call& c) { (void)c;  return Value(f3242(c[0], c[1], c[2], c[3], c[4])); }
// garden 92616
Value f3263(Value K_28616, Value Q5_28617, double z_28618, double share8_28619) { Globals& G = *now_; 
double G17_28620 = (9.0 + (z_28618 * 0.02)); const Value t54260 = listOf(({ const Value t54259[] = {K_28616, Value(z_28618), Value(10.0)}; call(G.span3_2934, undefined, t54259, uint32_t(3)); })); Value x02_28621 = element(t54260, 0.0); Value x12_28622 = element(t54260, 1.0);
{ Box* i_28623 = box(Value(std::floor((num(x02_28621) / G17_28620))));
for (bool t54261 = false;; t54261 = true) { if (t54261) { i_28623 = box(i_28623->v); (i_28623->v = Value((num(i_28623->v) + 1.0)));
 } if (!({ Value t54262 = i_28623->v; less(t54262, Value(std::ceil((num(x12_28622) / G17_28620))), 2); })) break;
{

if (less(f3264(0.0, Q5_28617, z_28618, i_28623), Value(share8_28619), 1)) {
continue;
}
double X_28625 = (num(({ Value t54263 = i_28623->v; add(t54263, f3264(1.0, Q5_28617, z_28618, i_28623)); })) * G17_28620); double sd_28626 = double(i32((num(f3264(2.0, Q5_28617, z_28618, i_28623)) * 9.0)) | i32(0.0)); double w_28627 = (6.0 + Jmod(sd_28626, 4.0)); double h4_28628 = (8.0 + Jmod(sd_28626, 5.0));
if ((less(Value(X_28625), add(({ const Value t54264 = Q5_28617; ({ const Value t54265[] = {Value(z_28618)}; invoke(t54264, NM(120), SITE(34111), t54265, uint32_t(1)); }); }), Value(8.0)), 0) || (X_28625 > (num(({ const Value t54266 = Q5_28617; ({ const Value t54267[] = {Value(z_28618)}; invoke(t54266, NM(121), SITE(34112), t54267, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t54268[] = {K_28616, glue({TX(2190), Value(w_28627), TX(529), Value(h4_28628), TX(529), Value(sd_28626)}), Value((w_28627 * 1.5)), Value((-0.3)), Value(((h4_28628 * 1.25) + 1.0)), ({ const Value t54269 = K_28616; ({ const Value t54270[] = {Value(X_28625), Value(z_28618)}; invoke(t54269, NM(311), SITE(34113), t54270, uint32_t(2)); }); }), ({ const Value t54271 = K_28616; ({ const Value t54272[] = {({ const Value t54273 = Q5_28617; ({ const Value t54274[] = {Value(X_28625)}; invoke(t54273, NM(381), SITE(34114), t54274, uint32_t(1)); }); }), Value(z_28618)}; invoke(t54271, NM(312), SITE(34115), t54272, uint32_t(2)); }); }), Value(({ Value t54275 = get(K_28616, NM(196), SITE(34116)); (num(t54275) / num(add(Value(z_28618), get(K_28616, NM(300), SITE(34117))))); })), Value(function(w3265, "", 1, {Value(w_28627), Value(h4_28628), Value(sd_28626)}, 2))}; call(G.lay_6725, undefined, t54268, uint32_t(9)); });
}
} }
return undefined;
}
// warmUp 92926
Value f3293() { Globals& G = *now_; 
(void)({ G.queue2_2972; undefined; });
(void)(G.queue2_2972 = Value(array()));
return undefined;
}
// frontRow 93223
Value f3336(Value K0_29089, Value Q5_29090, Value X_29091, double W9_29092) { 
double z_29093 = 60.0; double m3_29094 = ({ Value t55385 = get(K0_29089, NM(196), SITE(34854)); (num(t55385) / num(add(Value(z_29093), get(K0_29089, NM(300), SITE(34855))))); }); Value x_29095 = ({ const Value t55386 = K0_29089; ({ const Value t55387[] = {X_29091, Value(z_29093)}; invoke(t55386, NM(311), SITE(34856), t55387, uint32_t(2)); }); }); double r_29096 = (((W9_29092 / 2.0) + 9.0) * m3_29094);
(void)f3186(({ Obj* t55388 = object(4); copyInto(t55388, K0_29089); t55388->put(NM(1631), Value(true)); t55388->put(NM(107), ({ Obj* t55389 = object(3); copyInto(t55389, get(K0_29089, NM(107), SITE(34857))); t55389->put(NM(7), Value((num(x_29095) - r_29096))); t55389->put(NM(4), Value((2.0 * r_29096))); Value{t55389}; })); t55388->put(NM(315), add(x_29095, Value(r_29096))); Value{t55388}; }), Q5_29090);
return undefined;
}
// G17 94076
Value f3378(double X_29518, Value K_29507) { 
return ({ const Value t56220 = get(K_29507, NM(144), SITE(35366)); ({ const Value t56221[] = {Value(X_29518)}; invoke(t56220, NM(40), SITE(35367), t56221, uint32_t(1)); }); });
}
// W9 95704
Value f3459(double y_30124, double w0_30115, double w1_30116, Value h4_30117) { Globals& G = *now_; 
return ({ const Value t57578[] = {Value(w0_30115), Value(w1_30116), Value((y_30124 / num(h4_30117)))}; call(G.mix3_225, undefined, t57578, uint32_t(3)); });
}
// function 98055
Value w3572(const Call& c) { (void)c;     Value v_31000 = c[0]; 
return Value((num(v_31000) * 0.8));
}
// function 104312
Value w3864(const Call& c) { (void)c;     Value t_33321 = c[0]; 
return get(t_33321, NM(197), SITE(39875));
}
// function 104537
Value w3895(const Call& c) { (void)c;     Value n3_33546 = c[0]; Value e_33547 = c[1]; 
return add(n3_33546, Value((!equal(get(e_33547, NM(508), SITE(40222)), null) ? 1.0 : 0.0)));
}
// function 104571
Value w3907(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33576 = c[0]; 
return ({ const Value t65220[] = {sc_33548, get(e_33576, NM(1016), SITE(40372))}; call(G.H_2_3467, undefined, t65220, uint32_t(2)); });
}
// rod 105044
Value f3972(Value L3_33868, Value a2_33869, Value s2_33870, double o_33871, double r0_33872, double y02_33873, double y12_33874, Value c2_33875, double k_33876, Value lid6_33877, double r12_33878) { Globals& G = *now_; if (missing(r12_33878)) r12_33878 = r0_33872; 

{ double e_33883 = 0.0;
for (; (e_33883 < 8.0); (e_33883 = (e_33883 + 1.0))) {
(void)({ const Value t65628 = L3_33868; ({ const Value t65629[] = {f3973(Value((e_33883 + 1.0)), y02_33873, y02_33873, r12_33878, r0_33872, a2_33869, s2_33870, o_33871), f3973(Value(e_33883), y02_33873, y02_33873, r12_33878, r0_33872, a2_33869, s2_33870, o_33871), f3973(Value(e_33883), y12_33874, y02_33873, r12_33878, r0_33872, a2_33869, s2_33870, o_33871), f3973(Value((e_33883 + 1.0)), y12_33874, y02_33873, r12_33878, r0_33872, a2_33869, s2_33870, o_33871), ((k_33876 == G.UNDER2_3479) ? c2_33875 : ({ const Value t65630[] = {c2_33875, ({ Value t65631 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t65631, e_33883); })}; call(G.dim4_3477, undefined, t65630, uint32_t(2)); })), Value(k_33876)}; invoke(t65628, NM(1650), SITE(40756), t65629, uint32_t(6)); }); });
} }
if (truthy(lid6_33877)) {
for (Walk t65632(listed({Value(0.0), Value(2.0), Value(4.0)})); t65632.next();) { Value e_33884 = t65632.now();
(void)({ const Value t65633 = L3_33868; ({ const Value t65634[] = {f3973(Value(7.0), y12_33874, y02_33873, r12_33878, r0_33872, a2_33869, s2_33870, o_33871), f3973(add(e_33884, Value(2.0)), y12_33874, y02_33873, r12_33878, r0_33872, a2_33869, s2_33870, o_33871), f3973(add(e_33884, Value(1.0)), y12_33874, y02_33873, r12_33878, r0_33872, a2_33869, s2_33870, o_33871), f3973(e_33884, y12_33874, y02_33873, r12_33878, r0_33872, a2_33869, s2_33870, o_33871), ((k_33876 == G.UNDER2_3479) ? c2_33875 : ({ const Value t65635[] = {c2_33875, Value(1.05)}; call(G.dim4_3477, undefined, t65635, uint32_t(2)); })), Value(k_33876)}; invoke(t65633, NM(1650), SITE(40757), t65634, uint32_t(6)); }); });
}
}
return undefined;
}
// wordMesh 105193
Value f3984(Value sc_33972, Value i_33973, Value out10_33974) { Globals& G = *now_; 
Value c2_33975 = get(i_33973, NM(1720), SITE(40854)); Value V4_33976 = Value(array()); Value k_33977 = ({ const Value t65801[] = {get(get(get(sc_33972, NM(4), SITE(40855)), NM(78), SITE(40856)), NM(49), SITE(40857)), get(i_33973, NM(135), SITE(40858))}; call(G.kindOf_603, undefined, t65801, uint32_t(2)); });
Value S37_33979 = element(G.SLABS_568, k_33977); Value own9_33980 = ({ const Value t65803 = S37_33979; !truthy(t65803) ? t65803 : ({ const Value t65802 = Value(function(w3986, "", 0, {S37_33979}, 2)); call(t65802, undefined, nullptr, uint32_t(0)); }); });
for (Walk t65804(({ const Value t65809 = ({ const Value t65808 = ({ const Value t65806 = own9_33980; truthy(t65806) ? t65806 : element(G.HANG_3492, k_33977); }); truthy(t65808) ? t65808 : ({ Value t65807 = G.HANG_3492; element(t65807, get(get(get(sc_33972, NM(4), SITE(40859)), NM(78), SITE(40860)), NM(49), SITE(40861))); }); }); truthy(t65809) ? t65809 : G.FLAT_3493; })); t65804.next();) { const Value t65805 = listOf(t65804.now()); Value road6_33989 = element(t65805, 0.0); Value x_33990 = element(t65805, 1.0); Value o_33991 = element(t65805, 2.0); Value h4_33992 = element(t65805, 3.0); Value z_33993 = element(t65805, 4.0);
{
Value p_33995 = ({ Value t65810 = get(c2_33975, NM(237), SITE(40862)); f3987(t65810, get(c2_33975, NM(239), SITE(40863)), road6_33989, i_33973, x_33990, z_33993, o_33991, h4_33992, sc_33972, out10_33974); }); Value q2_33996 = ({ Value t65811 = get(c2_33975, NM(238), SITE(40864)); f3987(t65811, get(c2_33975, NM(239), SITE(40865)), road6_33989, i_33973, x_33990, z_33993, o_33991, h4_33992, sc_33972, out10_33974); }); Value r_33997 = ({ Value t65812 = get(c2_33975, NM(238), SITE(40866)); f3987(t65812, get(c2_33975, NM(240), SITE(40867)), road6_33989, i_33973, x_33990, z_33993, o_33991, h4_33992, sc_33972, out10_33974); }); Value t_33998 = ({ Value t65813 = get(c2_33975, NM(237), SITE(40868)); f3987(t65813, get(c2_33975, NM(240), SITE(40869)), road6_33989, i_33973, x_33990, z_33993, o_33991, h4_33992, sc_33972, out10_33974); });
for (Walk t65814(listed({listed({p_33995, Value(0.0), Value(1.0)}), listed({q2_33996, Value(1.0), Value(1.0)}), listed({r_33997, Value(1.0), Value(0.0)}), listed({p_33995, Value(0.0), Value(1.0)}), listed({r_33997, Value(1.0), Value(0.0)}), listed({t_33998, Value(0.0), Value(0.0)})})); t65814.next();) { const Value t65815 = listOf(t65814.now()); Value v_34001 = element(t65815, 0.0); Value u_34002 = element(t65815, 1.0); Value w_34003 = element(t65815, 2.0);
(void)({ const Value t65816 = V4_33976; ({ Arr* t65817 = array(3); spread(t65817, v_34001); t65817->push(u_34002); t65817->push(w_34003); const Value t65817r = invoke(t65816, NM(2), SITE(40870), t65817->a, uint32_t(t65817->n)); keep(t65817); t65817r; }); });
}
}
}
return ({ const Value t65818[] = {V4_33976}; construct(global(NM(528), SITE(40871)), t65818, uint32_t(1)); });
}
// fan2 106399
Value f4067(Value c2_34703, double n3_34704, double frame5_34705_p, Value tone3_34706, Value set8_34707) { Globals& G = *now_; Box* frame5_34705 = box(Value(frame5_34705_p)); if (missing(tone3_34706)) tone3_34706 = Value(function(w4068, "tone3", 1, {}, 2)); if (missing(set8_34707)) set8_34707 = null; 
Value q2_34709 = (truthy(({ const Value t66958 = set8_34707; !truthy(t66958) ? t66958 : element(G.MIX2_3565, set8_34707); })) ? ({ const Value t66957[] = {set8_34707, Value(n3_34704)}; call(G.of2_3567, undefined, t66957, uint32_t(2)); }) : null); Value HAS__34710 = (truthy(q2_34709) ? get(q2_34709, NM(57), SITE(41423)) : element(G.HAS2_3561, n3_34704));
if ((equal(frame5_34705->v, Value(3.0)) && (equal(HAS__34710, TX(1400)) || equal(HAS__34710, TX(1649))))) {
(void)(frame5_34705->v = Value(1.0));
}
Value worn0_34711 = (truthy(q2_34709) ? get(q2_34709, NM(482), SITE(41424)) : TX(2424)); Value does_34712 = (truthy(q2_34709) ? get(q2_34709, NM(1734), SITE(41425)) : ({ const Value t66959 = element(G.HOME3_3570, n3_34704); truthy(t66959) ? t66959 : TX(1015); }));
Value skins_34716 = (truthy(q2_34709) ? get(q2_34709, NM(125), SITE(41426)) : G.SKIN6_3557); Value skin3_34717 = (truthy(q2_34709) ? element(skins_34716, ({ double t66960 = double(i32((num(f4072(1.0, n3_34704)) * 97.0)) | i32(0.0)); Jmod(t66960, num(lengthOf(skins_34716, SITE(41427)))); })) : ({ Value t66961 = G.SKIN6_3557; element(t66961, double(i32((num(f4072(1.0, n3_34704)) * 5.0)) | i32(0.0))); })); bool dark5_34718 = less(element(skin3_34717, 0.0), Value(190.0), 0); Value hair_34719 = (truthy(({ Value t66967; t66967 = ({ const Value t66968 = q2_34709; if (t66968.none()) goto L66966; get(t66968, NM(81), SITE(41430)); }); L66966: t66967; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t66965 = G.HAIR4_3558; element(t66965, (truthy(q2_34709) ? ((dark5_34718 || ({ Value t66963 = get(q2_34709, NM(125), SITE(41428)); equal(t66963, get(G.FROM_3564, NM(1316), SITE(41429))); })) ? Value((less(f4072(2.0, n3_34704), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t66962 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t66962, double(i32((num(f4072(2.0, n3_34704)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_34717, 0.0), Value(160.0), 0) ? ({ Value t66964 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t66964, double(i32((num(f4072(2.0, n3_34704)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4072(2.0, n3_34704)) * 6.0)) | i32(0.0)))))); })); Value top3_34720 = (truthy(q2_34709) ? get(q2_34709, NM(120), SITE(41431)) : element(G.TOP6_3560, n3_34704)); Value legs_34721 = (equal(worn0_34711, TX(2425)) ? skin3_34717 : (truthy(q2_34709) ? get(q2_34709, NM(121), SITE(41432)) : ({ Value t66969 = G.LEGS6_3559; element(t66969, double(i32((num(f4072(3.0, n3_34704)) * 4.0)) | i32(0.0))); }))); bool up6_34722 = (less(frame5_34705->v, Value(0.0), 1) && !equal(does_34712, TX(2426))); Value has9_34723 = HAS__34710; double big3_34724 = (truthy(({ Value t66972; t66972 = ({ const Value t66973 = q2_34709; if (t66973.none()) goto L66971; get(t66973, NM(80), SITE(41433)); }); L66971: t66972; })) ? 0.74 : ({ double t66970 = (0.94 + (0.1 * num(f4072(4.0, n3_34704)))); (t66970 * (equal(has9_34723, TX(2427)) ? 0.9 : 1.0)); })); Value L3_34725 = Value(array()); bool fem_34726 = (truthy(q2_34709) ? (!!truthy(({ Value t66974 = G.FEM_3569; element(t66974, get(q2_34709, NM(482), SITE(41434))); })) || ((!truthy(get(q2_34709, NM(81), SITE(41435))) && !truthy(get(q2_34709, NM(570), SITE(41436)))) && less(f4072(5.0, n3_34704), Value(0.3), 0))) : less(f4072(5.0, n3_34704), Value(0.42), 0)); double d_34727 = (equal(frame5_34705->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_34728 = (truthy(q2_34709) ? get(q2_34709, NM(482), SITE(41437)) : TX(2424));
double hip_34732 = (up6_34722 ? 0.86 : 0.46); double sh3_34733 = (hip_34732 + 0.54); double head6_34734 = (sh3_34733 + 0.23); double lean5_34735 = (up6_34722 ? ((0.05 * d_34727) * (less(frame5_34705->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_34737 = (equal(worn4_34728, TX(2428)) ? skin3_34717 : top3_34720);
Value hand7_34738 = Value(array());
if ((equal(has9_34723, TX(1400)) && up6_34722)) {
{
double x02_34769 = ((0.27 * d_34727) + lean5_34735); double y02_34770 = (head6_34734 + 0.1); double y12_34771 = (head6_34734 + 0.5); Value q0_34772 = (truthy(q2_34709) ? get(q2_34709, NM(126), SITE(41438)) : element(G.CLOTH5_3562, n3_34704));
(void)({ Value t66975 = listed({listed({Value((x02_34769 * 0.8)), Value((y02_34770 - 0.1))}), listed({Value(x02_34769), Value(y12_34771)})}); f4073(t66975, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_34725); });

if (equal(q0_34772, TX(2429))) {
{ double i_34776 = 0.0;
for (; (i_34776 < 4.0); (i_34776 = (i_34776 + 1.0))) {
{ double j_34777 = 0.0;
for (; (j_34777 < 3.0); (j_34777 = (j_34777 + 1.0))) {
(void)({ Value t66983 = listed({({ double t66978 = (i_34776 / 4.0); f4078(t66978, (j_34777 / 3.0), x02_34769, d_34727, y12_34771, frame5_34705); }), ({ double t66979 = ((i_34776 + 1.0) / 4.0); f4078(t66979, (j_34777 / 3.0), x02_34769, d_34727, y12_34771, frame5_34705); }), ({ double t66980 = ((i_34776 + 1.0) / 4.0); f4078(t66980, ((j_34777 + 1.0) / 3.0), x02_34769, d_34727, y12_34771, frame5_34705); }), ({ double t66981 = (i_34776 / 4.0); f4078(t66981, ((j_34777 + 1.0) / 3.0), x02_34769, d_34727, y12_34771, frame5_34705); })}); f4075(t66983, (truthy(Jmod(({ double t66982 = i_34776; (t66982 + j_34777); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_34725); });
} }
} }
} else {
(void)f4075(listed({f4078(0.0, 0.0, x02_34769, d_34727, y12_34771, frame5_34705), f4078(0.33, 0.0, x02_34769, d_34727, y12_34771, frame5_34705), f4078(0.66, 0.0, x02_34769, d_34727, y12_34771, frame5_34705), f4078(1.0, 0.0, x02_34769, d_34727, y12_34771, frame5_34705), f4078(1.0, 1.0, x02_34769, d_34727, y12_34771, frame5_34705), f4078(0.66, 1.0, x02_34769, d_34727, y12_34771, frame5_34705), f4078(0.33, 1.0, x02_34769, d_34727, y12_34771, frame5_34705), f4078(0.0, 1.0, x02_34769, d_34727, y12_34771, frame5_34705)}), q0_34772, L3_34725);
}
}
}
if (equal(has9_34723, TX(2430))) {
{
double x02_34778 = 0.12; double y02_34779 = (head6_34734 + 0.2); double r_34780 = 0.42; Value col_34781 = get(q2_34709, NM(121), SITE(41439));
(void)({ Value t66984 = listed({listed({Value(0.24), Value((hip_34732 + 0.32))}), listed({Value((x02_34778 + 0.03)), Value((y02_34779 + 0.24))})}); f4073(t66984, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_34725); });
{ double i_34782 = 0.0;
for (; (i_34782 < 6.0); (i_34782 = (i_34782 + 1.0))) {
{
double a2_34783 = (i_34782 / 6.0); double b_34784 = ((i_34782 + 1.0) / 6.0);
(void)({ Value t66986 = listed({f4079(a2_34783, (0.12 - (0.1 * double(i32(i_34782) & i32(1.0)))), x02_34778, r_34780, y02_34779), f4079(b_34784, (0.12 - (0.1 * double(i32(i_34782) & i32(1.0)))), x02_34778, r_34780, y02_34779), f4079(b_34784, 1.0, x02_34778, r_34780, y02_34779), f4079(a2_34783, 1.0, x02_34778, r_34780, y02_34779)}); f4075(t66986, (truthy(double(i32(i_34782) & i32(1.0))) ? col_34781 : f4070(col_34781, 0.84)), L3_34725); });
}
} }
}
}
if (up6_34722) {
{
for (Walk t66987(listed({Value((-1.0)), Value(1.0)})); t66987.next();) { Value s2_34788 = t66987.now();
{
(void)f4073(listed({listed({Value((num(s2_34788) * 0.09)), Value(hip_34732)}), listed({Value((num(s2_34788) * 0.1)), Value(((equal(worn4_34728, TX(2431)) || equal(worn4_34728, TX(2432))) ? 0.42 : 0.04))})}), 0.15, legs_34721, L3_34725);
if ((equal(worn4_34728, TX(2431)) || equal(worn4_34728, TX(2432)))) {
(void)f4073(listed({listed({Value((num(s2_34788) * 0.1)), Value(0.4)}), listed({Value((num(s2_34788) * 0.1)), Value(0.06)})}), 0.09, skin3_34717, L3_34725);
}
(void)({ Value t66989 = listed({listed({Value((num(s2_34788) * 0.11)), Value(0.03)}), listed({Value((num(s2_34788) * 0.14)), Value(0.03)})}); f4073(t66989, 0.09, (truthy(({ const Value t66988 = q2_34709; !truthy(t66988) ? t66988 : Value(dark5_34718); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_34725); });
}
}
}
} else {
for (Walk t66990(listed({Value((-1.0)), Value(1.0)})); t66990.next();) { Value s2_34789 = t66990.now();
(void)f4073(listed({listed({Value((num(s2_34789) * 0.1)), Value((hip_34732 - 0.02))}), listed({Value((num(s2_34789) * 0.12)), Value(0.04)})}), 0.16, legs_34721, L3_34725);
}
}
if (equal(worn4_34728, TX(2431))) {
(void)f4075(listed({listed({Value((-0.2)), Value((hip_34732 + 0.02))}), listed({Value(0.2), Value((hip_34732 + 0.02))}), listed({Value(0.22), Value((up6_34722 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_34722 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_34722 ? 0.46 : 0.14))})}), legs_34721, L3_34725);
}
if (truthy(element(G.LONG5_3568, worn4_34728))) {
{
Value k_34790 = (equal(worn4_34728, TX(2433)) ? top3_34720 : (equal(worn4_34728, TX(2425)) ? top3_34720 : legs_34721)); double w0_34791 = (equal(worn4_34728, TX(2425)) ? 0.3 : 0.24); double y02_34792 = ((equal(worn4_34728, TX(2425)) && up6_34722) ? 0.4 : 0.05);
(void)f4075(listed({listed({Value((-0.18)), Value((hip_34732 + 0.06))}), listed({Value(0.18), Value((hip_34732 + 0.06))}), listed({Value(w0_34791), Value(y02_34792)}), listed({Value((-w0_34791)), Value(y02_34792)})}), k_34790, L3_34725);
if (!equal(worn4_34728, TX(2425))) {
{
(void)({ Value t66991 = listed({listed({Value(((-w0_34791) + 0.005)), Value((y02_34792 + 0.09))}), listed({Value((w0_34791 - 0.005)), Value((y02_34792 + 0.09))}), listed({Value(w0_34791), Value(y02_34792)}), listed({Value((-w0_34791)), Value(y02_34792)})}); f4075(t66991, f4070((equal(worn4_34728, TX(2434)) ? get(q2_34709, NM(120), SITE(41440)) : get(q2_34709, NM(121), SITE(41441))), 0.95), L3_34725); });
if ((equal(worn4_34728, TX(2434)) || equal(worn4_34728, TX(2435)))) {
{
for (Walk t66992(listed({Value(0.36), Value(0.62)})); t66992.next();) { Value y_34793 = t66992.now();
if (less(y_34793, Value(hip_34732), 0)) {
(void)({ Value t66993 = listed({listed({Value(((-0.19) - (0.04 * (hip_34732 - num(y_34793))))), Value(((num(y_34793) * hip_34732) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_34732 - num(y_34793))))), Value(((num(y_34793) * hip_34732) / 0.86))})}); f4073(t66993, 0.025, (equal(worn4_34728, TX(2434)) ? get(G.HUE3_3563, NM(1735), SITE(41442)) : get(q2_34709, NM(120), SITE(41443))), L3_34725); });
}
}
}
}
}
} else {
(void)({ Value t66994 = listed({listed({Value((-0.17)), Value((hip_34732 + 0.1))}), listed({Value(0.17), Value((hip_34732 + 0.1))})}); f4073(t66994, 0.05, get(q2_34709, NM(121), SITE(41444)), L3_34725); });
}
if ((y02_34792 > 0.2)) {
for (Walk t66995(listed({Value((-1.0)), Value(1.0)})); t66995.next();) { Value s2_34794 = t66995.now();
(void)f4073(listed({listed({Value((num(s2_34794) * 0.1)), Value(y02_34792)}), listed({Value((num(s2_34794) * 0.11)), Value(0.06)})}), 0.08, skin3_34717, L3_34725);
}
}
}
}
Value blouse_34740 = (equal(worn4_34728, TX(2433)) ? get(q2_34709, NM(121), SITE(41445)) : (equal(worn4_34728, TX(2434)) ? get(q2_34709, NM(120), SITE(41446)) : top3_34720));
(void)f4075(listed({listed({Value((-0.17)), Value((hip_34732 - 0.05))}), listed({Value(0.17), Value((hip_34732 - 0.05))}), listed({Value((0.22 + f4076(sh3_34733, lean5_34735, hip_34732))), Value(sh3_34733)}), listed({Value((0.1 + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 + 0.06))}), listed({Value(((-0.1) + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 + 0.06))}), listed({Value(((-0.22) + f4076(sh3_34733, lean5_34735, hip_34732))), Value(sh3_34733)})}), blouse_34740, L3_34725);
if ((equal(worn4_34728, TX(2436)) || equal(worn4_34728, TX(2437)))) {
{
double y_34795 = (up6_34722 ? (hip_34732 - 0.36) : 0.16);
(void)f4075(listed({listed({Value((-0.17)), Value((hip_34732 + 0.04))}), listed({Value(0.17), Value((hip_34732 + 0.04))}), listed({Value(0.22), Value(y_34795)}), listed({Value((-0.22)), Value(y_34795)})}), top3_34720, L3_34725);
(void)({ Value t66996 = listed({listed({Value(0.0), Value((sh3_34733 + 0.02))}), listed({Value(0.0), Value((sh3_34733 - 0.2))})}); f4073(t66996, 0.022, f4070(top3_34720, 0.7), L3_34725); });
}
}
if (equal(worn4_34728, TX(2438))) {
{
(void)({ Value t66997 = listed({listed({Value(0.0), Value((sh3_34733 + 0.02))}), listed({Value(0.0), Value((hip_34732 - 0.02))})}); f4073(t66997, 0.024, f4070(top3_34720, 0.55), L3_34725); });
(void)({ Value t66998 = listed({listed({Value((-0.17)), Value((hip_34732 + 0.02))}), listed({Value(0.17), Value((hip_34732 + 0.02))})}); f4073(t66998, 0.05, f4070(top3_34720, 0.8), L3_34725); });
}
}
if (equal(worn4_34728, TX(2439))) {
{
(void)({ Value t66999 = listed({listed({Value((-0.15)), Value((sh3_34733 - 0.02))}), listed({Value(0.15), Value((sh3_34733 - 0.02))}), listed({Value(0.17), Value((sh3_34733 + 0.1))}), listed({Value((-0.17)), Value((sh3_34733 + 0.1))})}); f4075(t66999, f4070(top3_34720, 0.8), L3_34725); });
(void)({ Value t67000 = listed({listed({Value((-0.1)), Value((hip_34732 + 0.14))}), listed({Value(0.1), Value((hip_34732 + 0.14))})}); f4073(t67000, 0.1, f4070(top3_34720, 0.86), L3_34725); });
}
}
if (equal(worn4_34728, TX(2432))) {
{
(void)({ Value t67001 = listed({listed({Value(0.0), Value(sh3_34733)}), listed({Value(0.0), Value((hip_34732 + 0.22))})}); f4073(t67001, 0.05, get(q2_34709, NM(121), SITE(41447)), L3_34725); });
}
}
if (truthy(({ const Value t67003 = ({ const bool t67002 = equal(worn4_34728, TX(2424)); !t67002 ? Value(t67002) : q2_34709; }); !truthy(t67003) ? t67003 : Value(less(f4072(8.0, n3_34704), Value(0.5), 0)); }))) {
(void)({ Value t67004 = listed({listed({Value(0.0), Value((sh3_34733 + 0.02))}), listed({Value(0.0), Value(hip_34732)})}); f4073(t67004, 0.018, f4070(top3_34720, 0.72), L3_34725); });
}
if (equal(worn4_34728, TX(2433))) {
{
(void)f4075(listed({listed({Value(0.18), Value(hip_34732)}), listed({Value(0.05), Value((hip_34732 - 0.02))}), listed({Value(((-0.21) + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 - 0.04))}), listed({Value(((-0.17) + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 + 0.05))}), listed({Value(((-0.05) + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 + 0.05))})}), top3_34720, L3_34725);
(void)({ Value t67005 = listed({listed({Value(0.12), Value(hip_34732)}), listed({Value(((-0.12) + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 + 0.02))})}); f4073(t67005, 0.025, get(q2_34709, NM(121), SITE(41448)), L3_34725); });
}
}
if (equal(worn4_34728, TX(2437))) {
{
(void)({ Value t67006 = listed({listed({Value((-0.13)), Value((sh3_34733 - 0.3))}), listed({Value((-0.12)), Value(sh3_34733)}), listed({Value(0.0), Value((sh3_34733 - 0.08))}), listed({Value(0.12), Value(sh3_34733)}), listed({Value(0.13), Value((sh3_34733 - 0.3))})}); f4073(t67006, 0.055, get(q2_34709, NM(121), SITE(41449)), L3_34725); });
}
}
if (equal(has9_34723, TX(2430))) {
{
(void)f4077(1.0, 0.29, (sh3_34733 - 0.22), 0.22, (hip_34732 + 0.36), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077((-1.0), (-0.27), (sh3_34733 - 0.3), (-0.1), (hip_34732 + 0.04), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
} else {
if (equal(has9_34723, TX(2427))) {
{
(void)f4077((-1.0), (-0.27), (sh3_34733 - 0.1), (-0.12), (sh3_34733 + 0.02), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077(1.0, 0.27, (sh3_34733 - 0.1), 0.12, (sh3_34733 + 0.02), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
} else {
if (!up6_34722) {
{
if (equal(has9_34723, TX(2440))) {
{
(void)f4077((-1.0), (-0.24), (sh3_34733 - 0.28), (-0.06), (sh3_34733 - 0.02), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077(1.0, 0.24, (sh3_34733 - 0.28), 0.06, (sh3_34733 - 0.02), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
} else {
if ((equal(has9_34723, TX(1410)) || equal(has9_34723, TX(1803)))) {
{
(void)f4077((-1.0), (-0.27), (sh3_34733 - 0.3), (-0.1), (hip_34732 + 0.04), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077(1.0, 0.27, (sh3_34733 - 0.26), 0.11, (sh3_34733 - 0.1), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
const Value t67007 = listOf(element(hand7_34738, 1.0)); Value x_34796 = element(t67007, 0.0); Value y_34797 = element(t67007, 1.0);
if (equal(has9_34723, TX(1410))) {
(void)({ Value t67008 = listed({listed({Value((num(x_34796) - 0.045)), add(y_34797, Value(0.03))}), listed({add(x_34796, Value(0.045)), add(y_34797, Value(0.03))}), listed({add(x_34796, Value(0.05)), add(y_34797, Value(0.13))}), listed({Value((num(x_34796) - 0.05)), add(y_34797, Value(0.13))})}); f4075(t67008, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_34725); });
} else {
(void)({ Value t67009 = listed({listed({Value((num(x_34796) - 0.02)), y_34797}), listed({add(x_34796, Value(0.02)), y_34797}), listed({add(x_34796, Value(0.16)), add(y_34797, Value(0.16))}), listed({x_34796, add(y_34797, Value(0.22))}), listed({Value((num(x_34796) - 0.16)), add(y_34797, Value(0.16))})}); f4075(t67009, get(q2_34709, NM(121), SITE(41450)), L3_34725); });
}
}
} else {
if (truthy(({ const bool t67010 = less(f4072(9.0, n3_34704), Value(0.3), 0); !t67010 ? Value(t67010) : q2_34709; }))) {
{
(void)f4073(listed({listed({Value((-0.19)), Value((sh3_34733 - 0.06))}), listed({Value((-0.25)), Value((sh3_34733 - 0.28))}), listed({Value(0.1), Value((sh3_34733 - 0.24))})}), 0.1, sleeve2_34737, L3_34725);
(void)({ Value t67011 = listed({listed({Value(0.19), Value((sh3_34733 - 0.06))}), listed({Value(0.25), Value((sh3_34733 - 0.3))}), listed({Value((-0.08)), Value((sh3_34733 - 0.2))})}); f4073(t67011, 0.1, f4070(sleeve2_34737, 0.92), L3_34725); });
}
} else {
{
(void)f4077((-1.0), (-0.27), (sh3_34733 - 0.3), (-0.1), (hip_34732 + 0.04), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077(1.0, 0.27, (sh3_34733 - 0.3), 0.1, (hip_34732 + 0.04), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
}
}
}
}
} else {
if ((equal(does_34712, TX(2441)) && !((equal(has9_34723, TX(1400)) || equal(has9_34723, TX(535))) || equal(has9_34723, TX(1649))))) {
{
double o_34798 = (less(f4072(10.0, n3_34704), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4077(o_34798, ((o_34798 * 0.3) + (0.04 * d_34727)), (sh3_34733 + 0.13), ((o_34798 * 0.25) + (0.1 * d_34727)), (head6_34734 + 0.24), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077((-o_34798), ((-o_34798) * 0.28), (sh3_34733 - 0.26), ((-o_34798) * 0.13), (equal(frame5_34705->v, Value(3.0)) ? (sh3_34733 - 0.06) : (hip_34732 + 0.08)), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
} else {
if ((equal(does_34712, TX(511)) && less(frame5_34705->v, Value(3.0), 0))) {
{
(void)f4077(1.0, 0.3, (sh3_34733 + 0.0), 0.47, ((sh3_34733 + 0.06) + (0.03 * d_34727)), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077((-1.0), (-0.28), (sh3_34733 - 0.26), (-0.14), (hip_34732 + 0.06), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
} else {
if ((equal(frame5_34705->v, Value(3.0)) || equal(does_34712, TX(1030)))) {
{
if (equal(has9_34723, TX(535))) {
{
(void)f4077((-1.0), (-0.32), (sh3_34733 + 0.12), (-0.3), (head6_34734 + 0.24), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077(1.0, 0.32, (sh3_34733 + 0.12), 0.3, (head6_34734 + 0.24), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
} else {
{
double w_34799 = (equal(frame5_34705->v, Value(1.0)) ? 0.13 : 0.05); double y_34800 = ((equal(does_34712, TX(1030)) && less(frame5_34705->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4077((-1.0), (-0.3), (sh3_34733 - 0.14), (-w_34799), (sh3_34733 + y_34800), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077(1.0, 0.3, (sh3_34733 - 0.14), w_34799, (sh3_34733 + y_34800), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
}
}
} else {
if (equal(has9_34723, TX(535))) {
{
(void)f4077((-1.0), ((-0.3) + (0.05 * d_34727)), (sh3_34733 + 0.14), ((-0.3) + (0.09 * d_34727)), (head6_34734 + 0.2), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077(1.0, (0.3 + (0.05 * d_34727)), (sh3_34733 + 0.14), (0.3 + (0.09 * d_34727)), (head6_34734 + 0.2), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
} else {
if ((equal(has9_34723, TX(1400)) || equal(has9_34723, TX(1649)))) {
{
(void)f4077(d_34727, (0.3 * d_34727), (sh3_34733 + 0.12), ((0.23 * d_34727) + lean5_34735), (head6_34734 + 0.14), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077((-d_34727), ((-0.29) * d_34727), (sh3_34733 - 0.24), ((-0.22) * d_34727), (hip_34732 + 0.1), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
} else {
{
double k_34801 = (truthy(({ Value t67013; t67013 = ({ const Value t67014 = q2_34709; if (t67014.none()) goto L67012; get(t67014, NM(80), SITE(41451)); }); L67012: t67013; })) ? 0.8 : 1.0);
(void)f4077((-1.0), ((-0.31) + (0.05 * d_34727)), (sh3_34733 + (0.16 * k_34801)), ((-0.27) + (0.12 * d_34727)), (head6_34734 + (0.26 * k_34801)), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
(void)f4077(1.0, (0.31 + (0.05 * d_34727)), (sh3_34733 + (0.16 * k_34801)), (0.27 + (0.12 * d_34727)), (head6_34734 + (0.26 * k_34801)), sh3_34733, sleeve2_34737, worn4_34728, top3_34720, skin3_34717, hand7_34738, lean5_34735, hip_34732, L3_34725, n3_34704);
}
}
}
}
}
}
}
}
}
if ((equal(has9_34723, TX(535)) && up6_34722)) {
{
const Value t67015 = listOf(hand7_34738); Value a2_34802 = element(t67015, 0.0); Value b_34803 = element(t67015, 1.0); Value q1_34804 = element(G.CLOTH5_3562, n3_34704);
{ double i_34805 = 0.0;
for (; (i_34805 < 6.0); (i_34805 = (i_34805 + 1.0))) {
{
double u_34806 = (i_34805 / 6.0); double v_34807 = ((i_34805 + 1.0) / 6.0);
(void)({ Value t67017 = listed({listed({f4081(u_34806, a2_34802, b_34803), Value((f4080(u_34806, a2_34802, b_34803) + 0.06))}), listed({f4081(v_34807, a2_34802, b_34803), Value((f4080(v_34807, a2_34802, b_34803) + 0.06))}), listed({f4081(v_34807, a2_34802, b_34803), Value((f4080(v_34807, a2_34802, b_34803) - 0.06))}), listed({f4081(u_34806, a2_34802, b_34803), Value((f4080(u_34806, a2_34802, b_34803) - 0.06))})}); f4075(t67017, (truthy(Jmod(i_34805, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_34804), L3_34725); });
}
} }
}
} else {
if (equal(has9_34723, TX(535))) {
(void)({ Value t67018 = listed({listed({Value((-0.09)), Value((sh3_34733 + 0.05))}), listed({Value(0.0), Value((sh3_34733 - 0.02))}), listed({Value(0.09), Value((sh3_34733 + 0.05))})}); f4073(t67018, 0.08, element(G.CLOTH5_3562, n3_34704), L3_34725); });
}
}
if (equal(has9_34723, TX(2427))) {
{
double y_34812 = (sh3_34733 + 0.1); Value t_34813 = element(listed({get(q2_34709, NM(121), SITE(41452)), get(G.HUE3_3563, NM(1736), SITE(41453)), get(G.HUE3_3563, NM(835), SITE(41454))}), Jmod(n3_34704, 3.0)); double w_34814 = (less(frame5_34705->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_34815 = (head6_34734 + 0.29);
(void)f4075(listed({listed({Value((-0.12)), Value(y_34812)}), listed({Value(0.12), Value(y_34812)}), listed({Value(0.13), Value((H6_34815 - 0.1))}), listed({Value((-0.13)), Value((H6_34815 - 0.1))})}), t_34813, L3_34725);
for (Walk t67019(listed({Value((-1.0)), Value(1.0)})); t67019.next();) { Value e_34816 = t67019.now();
{
double hy2_34817 = (truthy(w_34814) ? ((H6_34815 + 0.15) + ((0.05 * num(e_34816)) * d_34727)) : (less(e_34816, Value(0.0), 1) ? (head6_34734 + 0.08) : (H6_34815 - 0.02)));
(void)f4073(listed({listed({Value((num(e_34816) * 0.11)), Value((H6_34815 - 0.13))}), listed({Value((num(e_34816) * 0.22)), Value((H6_34815 - (truthy(w_34814) ? 0.04 : 0.16)))}), listed({Value((num(e_34816) * (truthy(w_34814) ? 0.21 : (less(e_34816, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_34817)})}), 0.06, skin3_34717, L3_34725);
}
}
(void)f4074(0.0, H6_34815, 0.09, 0.105, skin3_34717, L3_34725);
(void)({ Value t67020 = listed({listed({Value((-0.1)), Value(H6_34815)}), listed({Value((-0.085)), Value((H6_34815 + 0.09))}), listed({Value(0.0), Value((H6_34815 + 0.13))}), listed({Value(0.085), Value((H6_34815 + 0.09))}), listed({Value(0.1), Value(H6_34815)}), listed({Value(0.06), Value((H6_34815 + 0.05))}), listed({Value((-0.06)), Value((H6_34815 + 0.05))})}); f4075(t67020, element(G.HAIR4_3558, (truthy(Jmod(n3_34704, 2.0)) ? 3.0 : 0.0)), L3_34725); });
}
}
double hx7_34741 = (f4076(head6_34734, lean5_34735, hip_34732) * 1.1); Value hat3_34742 = ({ Value t67022; t67022 = ({ const Value t67023 = q2_34709; if (t67023.none()) goto L67021; get(t67023, NM(570), SITE(41455)); }); L67021: t67022; }); Value on13_34743 = ({ Value t67025; t67025 = ({ const Value t67026 = q2_34709; if (t67026.none()) goto L67024; get(t67026, NM(126), SITE(41456)); }); L67024: t67025; });
if ((equal(hat3_34742, TX(2442)) || equal(hat3_34742, TX(2443)))) {
{
(void)f4074(hx7_34741, (head6_34734 + 0.02), 0.155, 0.185, on13_34743, L3_34725);
(void)f4075(listed({listed({Value((hx7_34741 - 0.15)), Value(head6_34734)}), listed({Value((hx7_34741 + 0.15)), Value(head6_34734)}), listed({Value((0.2 + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 - 0.03))}), listed({Value(((-0.2) + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 - 0.03))})}), on13_34743, L3_34725);
}
} else {
if (fem_34726) {
(void)f4074(hx7_34741, (head6_34734 - 0.03), 0.135, 0.165, hair_34719, L3_34725);
}
}
(void)f4073(listed({listed({Value(f4076(sh3_34733, lean5_34735, hip_34732)), Value((sh3_34733 + 0.02))}), listed({Value(hx7_34741), Value((head6_34734 - 0.06))})}), 0.09, skin3_34717, L3_34725);
(void)f4074(hx7_34741, head6_34734, 0.105, 0.13, skin3_34717, L3_34725);
(void)({ Value t67027 = listed({listed({Value((hx7_34741 - 0.115)), Value(head6_34734)}), listed({Value((hx7_34741 - 0.11)), Value((head6_34734 + 0.09))}), listed({Value((hx7_34741 - 0.05)), Value((head6_34734 + 0.15))}), listed({Value((hx7_34741 + 0.05)), Value((head6_34734 + 0.15))}), listed({Value((hx7_34741 + 0.11)), Value((head6_34734 + 0.09))}), listed({Value((hx7_34741 + 0.115)), Value(head6_34734)}), listed({Value((hx7_34741 + 0.08)), Value((head6_34734 + 0.055))}), listed({Value((hx7_34741 - 0.08)), Value((head6_34734 + 0.055))})}); f4075(t67027, (equal(hat3_34742, TX(2443)) ? on13_34743 : hair_34719), L3_34725); });
if (truthy(({ const Value t67031 = ({ const Value t67030 = ({ const Value t67029 = ({ const Value t67028 = q2_34709; !truthy(t67028) ? t67028 : Value(!fem_34726); }); !truthy(t67029) ? t67029 : Value(!truthy(get(q2_34709, NM(80), SITE(41457)))); }); !truthy(t67030) ? t67030 : Value(dark5_34718); }); !truthy(t67031) ? t67031 : Value(less(f4072(11.0, n3_34704), Value(0.55), 0)); }))) {
(void)f4073(listed({listed({Value((hx7_34741 - 0.045)), Value((head6_34734 - 0.035))}), listed({Value((hx7_34741 + 0.045)), Value((head6_34734 - 0.035))})}), 0.024, hair_34719, L3_34725);
}
if (truthy(({ const Value t67035 = ({ Value t67033; t67033 = ({ const Value t67034 = q2_34709; if (t67034.none()) goto L67032; get(t67034, NM(81), SITE(41458)); }); L67032: t67033; }); !truthy(t67035) ? t67035 : Value(!fem_34726); }))) {
(void)f4075(listed({listed({Value((hx7_34741 - 0.07)), Value((head6_34734 - 0.07))}), listed({Value((hx7_34741 + 0.07)), Value((head6_34734 - 0.07))}), listed({Value((hx7_34741 + 0.04)), Value((head6_34734 - 0.14))}), listed({Value((hx7_34741 - 0.04)), Value((head6_34734 - 0.14))})}), hair_34719, L3_34725);
}
if (equal(hat3_34742, TX(2444))) {
{
(void)f4074(hx7_34741, (head6_34734 + 0.115), 0.15, 0.1, on13_34743, L3_34725);
(void)({ Value t67036 = listed({listed({Value((hx7_34741 - 0.12)), Value((head6_34734 + 0.07))}), listed({Value((hx7_34741 + 0.02)), Value((head6_34734 + 0.15))}), listed({Value((hx7_34741 + 0.12)), Value((head6_34734 + 0.16))})}); f4073(t67036, 0.03, f4070(on13_34743, 0.84), L3_34725); });
(void)({ Value t67037 = listed({listed({Value((hx7_34741 + 0.12)), Value((head6_34734 + 0.07))}), listed({Value((hx7_34741 - 0.03)), Value((head6_34734 + 0.13))}), listed({Value((hx7_34741 - 0.11)), Value((head6_34734 + 0.16))})}); f4073(t67037, 0.03, f4070(on13_34743, 0.92), L3_34725); });
}
} else {
if (equal(hat3_34742, TX(2442))) {
(void)f4075(listed({listed({Value((hx7_34741 - 0.125)), Value((head6_34734 - 0.02))}), listed({Value((hx7_34741 - 0.12)), Value((head6_34734 + 0.1))}), listed({Value((hx7_34741 - 0.05)), Value((head6_34734 + 0.17))}), listed({Value((hx7_34741 + 0.05)), Value((head6_34734 + 0.17))}), listed({Value((hx7_34741 + 0.12)), Value((head6_34734 + 0.1))}), listed({Value((hx7_34741 + 0.125)), Value((head6_34734 - 0.02))}), listed({Value((hx7_34741 + 0.09)), Value((head6_34734 + 0.085))}), listed({Value((hx7_34741 - 0.09)), Value((head6_34734 + 0.085))})}), on13_34743, L3_34725);
} else {
if (equal(hat3_34742, TX(2435))) {
{
(void)f4075(listed({listed({Value((hx7_34741 - 0.125)), Value((head6_34734 + 0.05))}), listed({Value((hx7_34741 - 0.13)), Value((head6_34734 + 0.14))}), listed({Value((hx7_34741 - 0.04)), Value((head6_34734 + 0.22))}), listed({Value((hx7_34741 + 0.06)), Value((head6_34734 + 0.21))}), listed({Value((hx7_34741 + 0.13)), Value((head6_34734 + 0.13))}), listed({Value((hx7_34741 + 0.125)), Value((head6_34734 + 0.05))})}), on13_34743, L3_34725);
(void)({ Value t67038 = listed({listed({Value((hx7_34741 - 0.12)), Value((head6_34734 + 0.07))}), listed({Value((hx7_34741 + 0.12)), Value((head6_34734 + 0.09))})}); f4073(t67038, 0.03, f4070(on13_34743, 0.8), L3_34725); });
}
} else {
if (equal(hat3_34742, TX(2445))) {
{
(void)f4075(listed({listed({Value((hx7_34741 - 0.12)), Value((head6_34734 + 0.04))}), listed({Value((hx7_34741 - 0.11)), Value((head6_34734 + 0.14))}), listed({Value(hx7_34741), Value((head6_34734 + 0.2))}), listed({Value((hx7_34741 + 0.11)), Value((head6_34734 + 0.14))}), listed({Value((hx7_34741 + 0.12)), Value((head6_34734 + 0.04))})}), on13_34743, L3_34725);
(void)({ Value t67039 = listed({listed({Value((hx7_34741 - 0.11)), Value((head6_34734 + 0.055))}), listed({Value((hx7_34741 + 0.11)), Value((head6_34734 + 0.055))})}); f4073(t67039, 0.045, f4070(on13_34743, 0.84), L3_34725); });
}
} else {
if (equal(hat3_34742, TX(2254))) {
(void)f4073(listed({listed({Value((hx7_34741 - 0.11)), Value((head6_34734 + 0.07))}), listed({Value((hx7_34741 + 0.11)), Value((head6_34734 + 0.07))})}), 0.04, on13_34743, L3_34725);
} else {
if ((equal(hat3_34742, TX(793)) || equal(hat3_34742, TX(2446)))) {
{
double w_34818 = (equal(hat3_34742, TX(2446)) ? 0.25 : 0.2);
if ((equal(hat3_34742, TX(2446)) && equal(element(element(G.MIX2_3565, set8_34707), 0.0), TX(2447)))) {
(void)f4075(listed({listed({Value((hx7_34741 - w_34818)), Value((head6_34734 + 0.04))}), listed({Value(hx7_34741), Value((head6_34734 + 0.22))}), listed({Value((hx7_34741 + w_34818)), Value((head6_34734 + 0.04))})}), on13_34743, L3_34725);
} else {
{
(void)f4075(listed({listed({Value((hx7_34741 - 0.11)), Value((head6_34734 + 0.07))}), listed({Value((hx7_34741 - 0.09)), Value((head6_34734 + 0.18))}), listed({Value((hx7_34741 + 0.09)), Value((head6_34734 + 0.18))}), listed({Value((hx7_34741 + 0.11)), Value((head6_34734 + 0.07))})}), on13_34743, L3_34725);
(void)({ Value t67040 = listed({listed({Value((hx7_34741 - w_34818)), Value((head6_34734 + 0.065))}), listed({Value((hx7_34741 + w_34818)), Value((head6_34734 + 0.065))})}); f4073(t67040, 0.04, f4070(on13_34743, 0.94), L3_34725); });
(void)({ Value t67041 = listed({listed({Value((hx7_34741 - 0.1)), Value((head6_34734 + 0.095))}), listed({Value((hx7_34741 + 0.1)), Value((head6_34734 + 0.095))})}); f4073(t67041, 0.025, f4070(on13_34743, 0.6), L3_34725); });
}
}
}
}
}
}
}
}
}
bool cap4_34744 = (truthy(q2_34709) ? equal(hat3_34742, TX(1459)) : (equal(has9_34723, TX(1649)) ? (!up6_34722 || equal(frame5_34705->v, Value(3.0))) : less(f4072(7.0, n3_34704), Value(0.34), 0)));
if (cap4_34744) {
{
Value k_34819 = (truthy(q2_34709) ? on13_34743 : element(G.TOP6_3560, Jmod(((n3_34704 * 5.0) + 3.0), 16.0)));
(void)f4075(listed({listed({Value((hx7_34741 - 0.12)), Value((head6_34734 + 0.05))}), listed({Value((hx7_34741 - 0.1)), Value((head6_34734 + 0.14))}), listed({Value(hx7_34741), Value((head6_34734 + 0.18))}), listed({Value((hx7_34741 + 0.1)), Value((head6_34734 + 0.14))}), listed({Value((hx7_34741 + 0.12)), Value((head6_34734 + 0.05))})}), k_34819, L3_34725);
(void)f4073(listed({listed({Value((hx7_34741 - 0.1)), Value((head6_34734 + 0.055))}), listed({Value((hx7_34741 + 0.1)), Value((head6_34734 + 0.055))})}), 0.035, k_34819, L3_34725);
}
}
if (((equal(has9_34723, TX(1649)) && up6_34722) && less(frame5_34705->v, Value(3.0), 0))) {
{
const Value t67042 = listOf(element(hand7_34738, 0.0)); Value x_34820 = element(t67042, 0.0); Value y_34821 = element(t67042, 1.0);
(void)({ Value t67043 = listed({listed({Value((num(x_34820) - 0.1)), add(y_34821, Value(0.02))}), listed({Value((num(x_34820) - 0.08)), add(y_34821, Value(0.12))}), listed({add(x_34820, Value(0.06)), add(y_34821, Value(0.13))}), listed({add(x_34820, Value(0.1)), add(y_34821, Value(0.02))})}); f4075(t67043, element(G.TOP6_3560, Jmod(((n3_34704 * 5.0) + 3.0), 16.0)), L3_34725); });
}
}
if (truthy(({ const bool t67045 = equal(has9_34723, TX(2440)); !t67045 ? Value(t67045) : ({ const bool t67044 = !up6_34722; t67044 ? Value(t67044) : q2_34709; }); }))) {
{
const Value t67046 = listOf(hand7_34738); Value a2_34822 = element(t67046, 0.0); Value b_34823 = element(t67046, 1.0);
if (!up6_34722) {
(void)({ Value t67047 = listed({listed({Value((-0.08)), element(a2_34822, 1.0)}), listed({Value(0.08), element(b_34823, 1.0)}), listed({Value(0.08), add(element(a2_34822, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_34822, 1.0), Value(0.09))})}); f4075(t67047, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_34725); });
}
}
} else {
if ((!equal(hat3_34742, TX(2442)) || up6_34722)) {
(void)f4074(hx7_34741, (head6_34734 - 0.055), 0.03, (up6_34722 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_34725);
}
}
if (equal(has9_34723, TX(2427))) {
for (Walk t67048(listed({Value((-1.0)), Value(1.0)})); t67048.next();) { Value e_34824 = t67048.now();
{
(void)({ Value t67049 = listed({listed({Value((num(e_34824) * 0.1)), Value((sh3_34733 + 0.1))}), listed({Value((num(e_34824) * 0.13)), Value((sh3_34733 - 0.16))})}); f4073(t67049, 0.08, get(G.HUE3_3563, NM(1737), SITE(41459)), L3_34725); });
(void)f4073(listed({listed({Value((num(e_34824) * 0.13)), Value((sh3_34733 - 0.16))}), listed({Value((num(e_34824) * 0.12)), Value((sh3_34733 - 0.22))})}), 0.07, skin3_34717, L3_34725);
}
}
}
(void)({ const Value t67050 = c2_34703; invoke(t67050, NM(31), SITE(41460), nullptr, uint32_t(0)); });
(void)({ const Value t67051 = c2_34703; ({ const Value t67052[] = {Value(big3_34724), Value(big3_34724)}; invoke(t67051, NM(170), SITE(41461), t67052, uint32_t(2)); }); });
(void)({ const Value t67054 = ({ const Value t67053 = TX(86); set(c2_34703, NM(171), t67053, SITE(41462)); t67053; }); set(c2_34703, NM(172), t67054, SITE(41463)); t67054; });
for (Walk t67055(listed({Value(0.0), Value(1.0)})); t67055.next();) { Value pass2_34825 = t67055.now();
for (Walk t67056(L3_34725); t67056.next();) { const Value t67057 = listOf(t67056.now()); Value k_34826 = element(t67057, 0.0); Value p_34827 = element(t67057, 1.0); Value w_34828 = element(t67057, 2.0); Value col_34829 = element(t67057, 3.0);
{
(void)({ const Value t67059 = ({ const Value t67058 = (truthy(pass2_34825) ? f4069(col_34829, tone3_34706) : f4069(G.INK7_3555, tone3_34706)); set(c2_34703, NM(173), t67058, SITE(41464)); t67058; }); set(c2_34703, NM(25), t67059, SITE(41465)); t67059; });
double g_34830 = (truthy(pass2_34825) ? 0.0 : 0.034);
(void)({ const Value t67060 = c2_34703; invoke(t67060, NM(174), SITE(41466), nullptr, uint32_t(0)); });
if (equal(k_34826, Value(1.0))) {
{
(void)({ const Value t67061 = c2_34703; ({ const Value t67062[] = {element(p_34827, 0.0), element(p_34827, 1.0), add(element(p_34827, 2.0), Value((g_34830 / 2.0))), add(element(p_34827, 3.0), Value((g_34830 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU55_3556)}; invoke(t67061, NM(175), SITE(41467), t67062, uint32_t(7)); }); });
(void)({ const Value t67063 = c2_34703; invoke(t67063, NM(176), SITE(41468), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67064 = p_34827; ({ const Value t67065[] = {Value(function(w4082, "", 2, {c2_34703}, 2))}; invoke(t67064, NM(21), SITE(41469), t67065, uint32_t(1)); }); });
if (equal(k_34826, Value(0.0))) {
{
(void)({ const Value t67066 = add(w_34828, Value(g_34830)); set(c2_34703, NM(177), t67066, SITE(41470)); t67066; });
(void)({ const Value t67067 = c2_34703; invoke(t67067, NM(178), SITE(41471), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67068 = c2_34703; invoke(t67068, NM(179), SITE(41472), nullptr, uint32_t(0)); });
(void)({ const Value t67069 = c2_34703; invoke(t67069, NM(176), SITE(41473), nullptr, uint32_t(0)); });
if (truthy(g_34830)) {
{
(void)({ const double t67070 = g_34830; set(c2_34703, NM(177), Value(t67070), SITE(41474)); t67070; });
(void)({ const Value t67071 = c2_34703; invoke(t67071, NM(178), SITE(41475), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t67072 = c2_34703; invoke(t67072, NM(38), SITE(41476), nullptr, uint32_t(0)); });
return undefined;
}
// fields 108448
Value w4086(const Call& c) { Globals& G = *now_; (void)c;     Value K_34852 = c[0]; Value X_34853 = c[1]; Value near13_34854 = c[2]; Value s2_34855 = c[3]; const Value t67129 = c[4]; needObject(t67129); Value t67130 = get(t67129, NM(990), SITE(41502)); if (t67130.undef()) t67130 = Value(1.0); Value food_34856 = t67130; Value t67131 = get(t67129, NM(1694), SITE(41503)); if (t67131.undef()) t67131 = Value(0.0); Value alps2_34857 = t67131; 
(void)({ const Value t67132 = K_34852; ({ const Value t67133[] = {add(X_34853, Value(12.0)), Value(1.0)}; invoke(t67132, NM(53), SITE(41504), t67133, uint32_t(2)); }); });
(void)({ const double t67134 = (0.25 + (0.75 * num(near13_34854))); set(K_34852, NM(542), Value(t67134), SITE(41505)); t67134; });
if (less(near13_34854, Value(0.06), 1)) {
(void)({ const Value t67135 = K_34852; ({ const Value t67136[] = {X_34853, add(X_34853, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_34854)))))}; invoke(t67135, NM(1738), SITE(41506), t67136, uint32_t(4)); }); });
}
(void)({ const double t67137 = 1.0; set(K_34852, NM(542), Value(t67137), SITE(41507)); t67137; });
Value x_34858 = X_34853;
Value n3_34859 = get(K_34852, NM(140), SITE(41508));
if ((equal(n3_34859, Value(0.0)) || (equal(n3_34859, Value(1.0)) && less(s2_34855, Value(0.0), 1)))) {
{
(void)({ const Value t67138 = K_34852; ({ const Value t67139[] = {add(X_34853, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t67138, NM(656), SITE(41509), t67139, uint32_t(4)); }); });
(void)(x_34858 = add(X_34853, Value(26.0)));
}
}
if (truthy(({ const Value t67140 = food_34856; !truthy(t67140) ? t67140 : Value(equal(n3_34859, Value((less(s2_34855, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t67141 = K_34852; ({ const Value t67142[] = {x_34858, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t67141, NM(1739), SITE(41510), t67142, uint32_t(3)); }); });
(void)(x_34858 = add(x_34858, Value(7.4)));
(void)({ const Value t67143 = K_34852; ({ const Value t67144[] = {x_34858, Value(5.0), Value(3.2), get(G.C2_3574, NM(1126), SITE(41511)), made(SHAPE(611), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t67143, NM(1740), SITE(41512), t67144, uint32_t(5)); }); });
(void)(x_34858 = add(x_34858, Value(4.4)));
(void)({ const Value t67145 = K_34852; ({ const Value t67146[] = {add(x_34858, Value(1.5)), Value(6.0), get(G.C2_3574, NM(1741), SITE(41513))}; invoke(t67145, NM(1742), SITE(41514), t67146, uint32_t(3)); }); });
(void)({ const Value t67147 = K_34852; ({ const Value t67148[] = {add(x_34858, Value(4.6)), Value(6.5), get(G.C2_3574, NM(1523), SITE(41515))}; invoke(t67147, NM(1742), SITE(41516), t67148, uint32_t(3)); }); });
(void)(x_34858 = add(x_34858, Value(6.0)));
}
}
while (({ Value t67149 = x_34858; less(t67149, add(X_34853, Value(23.0)), 0); })) {
{
Value q2_34860 = ({ const Value t67150 = K_34852; invoke(t67150, NM(152), SITE(41517), nullptr, uint32_t(0)); }); double d_34861 = (7.0 + (4.0 * num(({ const Value t67151 = K_34852; invoke(t67151, NM(152), SITE(41518), nullptr, uint32_t(0)); }))));
if (({ Value t67153 = ({ const Value t67152 = K_34852; invoke(t67152, NM(152), SITE(41519), nullptr, uint32_t(0)); }); less(t67153, Value((0.15 + (0.85 * num(near13_34854)))), 1); })) {
{
(void)(x_34858 = add(x_34858, Value(7.0)));
continue;
}
}
if (less(q2_34860, Value(0.26), 0)) {
{
(void)({ const Value t67154 = K_34852; ({ const Value t67155[] = {x_34858, Value(d_34861), ({ const Value t67156 = K_34852; ({ const Value t67157[] = {G.CARS2_3577}; invoke(t67156, NM(946), SITE(41520), t67157, uint32_t(1)); }); })}; invoke(t67154, NM(1743), SITE(41521), t67155, uint32_t(3)); }); });
(void)(x_34858 = add(x_34858, Value(6.4)));
}
} else {
if (less(q2_34860, Value(0.44), 0)) {
{
(void)({ const Value t67158 = K_34852; ({ const Value t67159[] = {x_34858, Value(d_34861), ({ const Value t67160 = K_34852; ({ const Value t67161[] = {G.CARS2_3577}; invoke(t67160, NM(946), SITE(41522), t67161, uint32_t(1)); }); }), Value(less(({ const Value t67162 = K_34852; invoke(t67162, NM(152), SITE(41523), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t67158, NM(957), SITE(41524), t67159, uint32_t(4)); }); });
(void)(x_34858 = add(x_34858, Value(5.2)));
}
} else {
if (less(q2_34860, Value(0.64), 0)) {
{
Value c2_34862 = ({ const Value t67163 = K_34852; ({ const Value t67164[] = {G.TENTS_3575}; invoke(t67163, NM(946), SITE(41525), t67164, uint32_t(1)); }); });
(void)({ const Value t67165 = K_34852; ({ const Value t67166[] = {x_34858, Value((d_34861 - 1.0)), Value(3.6), c2_34862}; invoke(t67165, NM(1744), SITE(41526), t67166, uint32_t(4)); }); });
(void)({ const Value t67167 = K_34852; ({ const Value t67168[] = {Value((num(x_34858) - 0.4)), Value((d_34861 - 0.6)), ({ const Value t67169 = K_34852; ({ const Value t67170[] = {G.CARS2_3577}; invoke(t67169, NM(946), SITE(41527), t67170, uint32_t(1)); }); })}; invoke(t67167, NM(957), SITE(41528), t67168, uint32_t(3)); }); });
(void)({ const Value t67171 = K_34852; ({ const Value t67172[] = {add(x_34858, Value(4.2)), Value((d_34861 - 1.2))}; invoke(t67171, NM(1745), SITE(41529), t67172, uint32_t(2)); }); });
(void)(x_34858 = add(x_34858, Value(6.0)));
}
} else {
if (less(q2_34860, Value(0.78), 0)) {
{
(void)({ const Value t67173 = K_34852; ({ const Value t67174[] = {x_34858, Value((d_34861 + 1.0))}; invoke(t67173, NM(1746), SITE(41530), t67174, uint32_t(2)); }); });
(void)(x_34858 = add(x_34858, Value(7.6)));
}
} else {
if (truthy(alps2_34857)) {
{
(void)({ const Value t67175 = K_34852; ({ const Value t67176[] = {x_34858, Value(d_34861)}; invoke(t67175, NM(53), SITE(41531), t67176, uint32_t(2)); }); });
(void)({ const Value t67177 = K_34852; ({ const Value t67178[] = {x_34858, add(x_34858, Value(2.6)), Value(d_34861), Value((d_34861 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3574, NM(651), SITE(41532))}; invoke(t67177, NM(107), SITE(41533), t67178, uint32_t(7)); }); });
(void)({ const Value t67179 = K_34852; ({ const Value t67180[] = {add(x_34858, Value(0.4)), Value((d_34861 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3574, NM(651), SITE(41534))}; invoke(t67179, NM(478), SITE(41535), t67180, uint32_t(6)); }); });
(void)({ const Value t67181 = K_34852; ({ const Value t67182[] = {add(x_34858, Value(2.2)), Value((d_34861 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3574, NM(651), SITE(41536))}; invoke(t67181, NM(478), SITE(41537), t67182, uint32_t(6)); }); });
(void)({ const Value t67183 = K_34852; ({ const Value t67184[] = {add(x_34858, Value(0.7)), Value((d_34861 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67183, NM(1682), SITE(41538), t67184, uint32_t(4)); }); });
(void)({ const Value t67185 = K_34852; ({ const Value t67186[] = {add(x_34858, Value(1.8)), Value((d_34861 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67185, NM(1682), SITE(41539), t67186, uint32_t(4)); }); });
(void)(x_34858 = add(x_34858, Value(4.0)));
}
} else {
{
(void)({ const Value t67187 = K_34852; ({ const Value t67188[] = {x_34858, Value(d_34861), ({ const Value t67189 = K_34852; ({ const Value t67190[] = {G.CARS2_3577}; invoke(t67189, NM(946), SITE(41540), t67190, uint32_t(1)); }); }), Value(3.0)}; invoke(t67187, NM(1747), SITE(41541), t67188, uint32_t(4)); }); });
(void)(x_34858 = add(x_34858, Value(6.2)));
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
// function 108652
Value w4110(const Call& c) { (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value out10_34903 = c.fn->held_()[1];  Value i_35003 = c[0]; Value X_35004 = c[1]; Value h4_35005 = c[2]; 
for (Walk t67458(listed({listed({add(L3_34904, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t67458.next();) { const Value t67459 = listOf(t67458.now()); Value o0_35006 = element(t67459, 0.0); Value w0_35007 = element(t67459, 1.0); Value j_35008 = element(t67459, 2.0);
if (less(({ const Value t67460[] = {j_35008}; call(h4_35005, undefined, t67460, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_35009 = (1.0 + (2.1 * num(({ const Value t67461[] = {j_35008, Value(1.0)}; call(h4_35005, undefined, t67461, uint32_t(2)); })))); double l_35010 = (1.3 + (5.2 * Jpow(num(({ const Value t67462[] = {j_35008, Value(2.0)}; call(h4_35005, undefined, t67462, uint32_t(2)); })), 1.5)));
(void)({ Value t67468 = add(X_35004, Value((3.0 * num(({ const Value t67463[] = {j_35008, Value(3.0)}; call(h4_35005, undefined, t67463, uint32_t(2)); }))))); Value t67469 = add(o0_35006, Value(({ double t67465 = (num(w0_35007) - w_35009); (t67465 * num(({ const Value t67464[] = {j_35008, Value(4.0)}; call(h4_35005, undefined, t67464, uint32_t(2)); }))); }))); Value t67470 = ({ Value t67467 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t67467, double(i32((num(({ const Value t67466[] = {j_35008, Value(5.0)}; call(h4_35005, undefined, t67466, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4105(t67468, l_35010, t67469, w_35009, t67470, Value(function(w4111, "", 0, {h4_35005, j_35008}, 2)), MISSING, out10_34903); });
}
}
}
return undefined;
}
// lines5 108886
Value f4143(double s2_35210, Value w_35178) { 
Value q2_35211 = ({ const Value t67746 = w_35178; ({ const Value t67747[] = {Value(s2_35210)}; invoke(t67746, NM(141), SITE(41732), t67747, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t67750 = (3.7 * (num(({ Value t67748 = get(q2_35211, NM(140), SITE(41733)); add(t67748, get(q2_35211, NM(250), SITE(41734))); })) - 1.0)); add(Value(t67750), ({ const Value t67749 = get(q2_35211, NM(1331), SITE(41735)); truthy(t67749) ? t67749 : Value(0.0); })); }), Value(1.78))});
}
// P15 113068
Value f4424(Value l_37094, Value c2_37095, double e_37096, Value K_37090, Value X_37091, Value d_37092) { if (missing(e_37096)) e_37096 = 0.0; 
{ double i_37097 = 1.0;
for (; ({ double t70968 = (i_37097 + 1.0); less(Value(t70968), lengthOf(l_37094, SITE(44269)), 0); }); (void)(i_37097 = (i_37097 + 2.0))) {
{
Value q2_37098 = ({ const Value t70969 = element(l_37094, (i_37097 + 2.0)); truthy(t70969) ? t70969 : element(l_37094, (i_37097 + 1.0)); });
(void)({ const Value t70970 = K_37090; ({ const Value t70971[] = {({ const Value t70972 = listed({element(l_37094, 0.0), element(l_37094, i_37097), element(l_37094, (i_37097 + 1.0)), q2_37098}); ({ const Value t70973[] = {Value(function(w4425, "", 1, {X_37091, d_37092, Value(e_37096)}, 2))}; invoke(t70972, NM(16), SITE(44270), t70973, uint32_t(1)); }); }), c2_37095}; invoke(t70970, NM(674), SITE(44271), t70971, uint32_t(2)); }); });
}
} }
return undefined;
}
// p 113683
Value f4471(double q2_37334, double k_37335, double X_37325, Value o_37326, double r_37328, Value y_37327, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { 
return ({ Value t71691 = add(o_37326, Value(((std::cos(q2_37334) * r_37328) * k_37335))); f4477(Value(X_37325), t71691, add(y_37327, Value(((std::sin(q2_37334) * r_37328) * k_37335))), out10_37244, cache2_37249, sc_37242, S03_37246); });
}
// face5 113498
Value f4481(Value X02_37372, Value X12_37373, double o0_37374, Value o1_37375, double y02_37376, Value y12_37377, Value c2_37378, double k_37379, Value L3_37243, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { if (missing(k_37379)) k_37379 = 3.0; 
return ({ const Value t71739 = L3_37243; ({ const Value t71740[] = {f4477(X02_37372, Value(o0_37374), Value(y02_37376), out10_37244, cache2_37249, sc_37242, S03_37246), f4477(X12_37373, o1_37375, Value(y02_37376), out10_37244, cache2_37249, sc_37242, S03_37246), f4477(X12_37373, o1_37375, y12_37377, out10_37244, cache2_37249, sc_37242, S03_37246), f4477(X02_37372, Value(o0_37374), y12_37377, out10_37244, cache2_37249, sc_37242, S03_37246), c2_37378, Value(k_37379)}; invoke(t71739, NM(1650), SITE(44666), t71740, uint32_t(6)); }); });
}
// P15 113823
Value f4496(Value e_37555, double i_37556, Value A3_37540, double X_37545) { Globals& G = *now_; 
return ({ const Value t71889 = get(A3_37540, NM(1459), SITE(44775)); ({ const Value t71890[] = {Value(X_37545), add(Value(G.MID2_3797), e_37555), ({ const Value t71891[] = {Value(i_37556)}; call(G.ROW5_3793, undefined, t71891, uint32_t(1)); })}; invoke(t71889, NM(853), SITE(44776), t71890, uint32_t(3)); }); });
}
// helper 113927
Value f4512(Value A3_37648, Value st4_37649, Value lit7_37650) { Globals& G = *now_; 
Value q2_37651 = get(st4_37649, NM(117), SITE(44934)); Value H6_37652 = ({ Value t72083; t72083 = ({ const Value t72084 = q2_37651; if (t72084.none()) goto L72082; get(t72084, NM(1818), SITE(44935)); }); L72082: t72083; });
if (!truthy(H6_37652)) {
return undefined;
}
Value gl_37653 = get(A3_37648, NM(327), SITE(44936)); Value g_37654 = get(gl_37653, NM(251), SITE(44937)); Value T5_37655 = ({ const Value t72086 = A3_37648; Value t72085 = get(t72086, NM(1819), SITE(44938)); if (!truthy(t72085)) { t72085 = ({ const Value t72087 = gl_37653; ({ const Value t72088[] = {Value(G.CW_3816), Value(G.CH_3817)}; invoke(t72087, NM(1344), SITE(44940), t72088, uint32_t(2)); }); }); set(t72086, NM(1819), t72085, SITE(44939)); } t72085; }); Value c2_37656 = ({ const Value t72090 = A3_37648; Value t72089 = get(t72090, NM(1820), SITE(44941)); if (!truthy(t72089)) { t72089 = ({ const Value t72095 = ({ const Value t72091 = global(NM(50), SITE(44943)); ({ const Value t72092[] = {({ const Value t72093 = global(NM(5), SITE(44944)); ({ const Value t72094[] = {TX(18)}; invoke(t72093, NM(39), SITE(44945), t72094, uint32_t(1)); }); }), made(SHAPE(656), {Value(G.CW_3816), Value(G.CH_3817)})}; invoke(t72091, NM(443), SITE(44946), t72092, uint32_t(2)); }); }); ({ const Value t72096[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t72095, NM(41), SITE(44947), t72096, uint32_t(2)); }); }); set(t72090, NM(1820), t72089, SITE(44942)); } t72089; }); double m3_37657 = ({ double t72097 = G.CH_3817; (t72097 / G.TALL7_3818); });
if ((!truthy(get(A3_37648, NM(1821), SITE(44948))) || (Jmod(({ const Value t72098 = A3_37648; const double t72100 = num(get(t72098, NM(1821), SITE(44949))); const double t72101 = (t72100 + 1.0); set(t72098, NM(1821), Value(t72101), SITE(44950)); t72100; }), 2.0) == 0.0))) {
{
(void)({ const Value t72103 = A3_37648; Value t72102 = get(t72103, NM(1821), SITE(44951)); if (!truthy(t72102)) { t72102 = Value(1.0); set(t72103, NM(1821), t72102, SITE(44952)); } t72102; });
(void)({ const Value t72104 = c2_37656; ({ const Value t72105[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t72104, NM(1069), SITE(44953), t72105, uint32_t(6)); }); });
(void)({ const Value t72106 = c2_37656; ({ const Value t72107[] = {Value(0.0), Value(0.0), Value(G.CW_3816), Value(G.CH_3817)}; invoke(t72106, NM(1822), SITE(44954), t72107, uint32_t(4)); }); });
(void)({ const Value t72108 = c2_37656; ({ const Value t72109[] = {Value((G.CW_3816 / 2.0)), Value((G.CH_3817 - 6.0))}; invoke(t72108, NM(195), SITE(44955), t72109, uint32_t(2)); }); });
(void)f4410(c2_37656, m3_37657, H6_37652, undefined);
(void)({ const Value t72110 = gl_37653; ({ const Value t72111[] = {T5_37655, get(c2_37656, NM(1523), SITE(44956))}; invoke(t72110, NM(176), SITE(44957), t72111, uint32_t(2)); }); });
}
}
Value p_37658 = ({ const Value t72112 = get(A3_37648, NM(1459), SITE(44958)); ({ const Value t72113[] = {({ Value t72114 = get(get(get(A3_37648, NM(4), SITE(44959)), NM(117), SITE(44960)), NM(77), SITE(44961)); add(t72114, get(H6_37652, NM(77), SITE(44962))); }), get(H6_37652, NM(137), SITE(44963)), Value(0.0)}; invoke(t72112, NM(853), SITE(44964), t72113, uint32_t(3)); }); }); Value e_37659 = get(A3_37648, NM(832), SITE(44965)); Value X_37660 = get(A3_37648, NM(1496), SITE(44966)); double w_37661 = (({ double t72116 = ({ double t72115 = G.TALL7_3818; (t72115 * G.CW_3816); }); (t72116 / G.CH_3817); }) / 2.0); Value d_37663 = Value(array());
for (Walk t72117(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72117.next();) { const Value t72118 = listOf(t72117.now()); Value u_37669 = element(t72118, 0.0); Value v_37670 = element(t72118, 1.0);
(void)({ const Value t72119 = d_37663; ({ Arr* t72120 = array(1); spread(t72120, f4513(u_37669, v_37670, p_37658, e_37659, X_37660, w_37661, m3_37657)); const Value t72120r = invoke(t72119, NM(2), SITE(44967), t72120->a, uint32_t(t72120->n)); keep(t72120); t72120r; }); });
}
Value S37_37664 = ({ const Value t72122 = A3_37648; Value t72121 = get(t72122, NM(1823), SITE(44968)); if (!truthy(t72121)) { t72121 = ({ const Value t72123[] = {Value(54.0)}; construct(global(NM(528), SITE(44970)), t72123, uint32_t(1)); }); set(t72122, NM(1823), t72121, SITE(44969)); } t72121; }); Value k_37665 = listed({Value(({ Value t72124 = element(p_37658, 0.0); (num(t72124) - num(element(e_37659, 0.0))); })), Value((({ Value t72125 = element(p_37658, 1.0); (num(t72125) - num(element(e_37659, 1.0))); }) + 0.03)), Value(({ Value t72126 = element(p_37658, 2.0); (num(t72126) - num(element(e_37659, 2.0))); }))});
double j_37666 = 0.0;
for (Walk t72127(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72127.next();) { const Value t72128 = listOf(t72127.now()); Value u_37671 = element(t72128, 0.0); Value v_37672 = element(t72128, 1.0);
{
(void)({ double t72132 = ({ const double t72130 = j_37666; j_37666 = (t72130 + 1.0); t72130; }); ({ const Value t72131 = ({ Value t72129 = element(k_37665, 0.0); add(t72129, Value((num(u_37671) * 0.34))); }); put(S37_37664, Value(t72132), t72131); t72131; }); });
(void)({ double t72135 = ({ const double t72133 = j_37666; j_37666 = (t72133 + 1.0); t72133; }); ({ const Value t72134 = element(k_37665, 1.0); put(S37_37664, Value(t72135), t72134); t72134; }); });
(void)({ double t72139 = ({ const double t72137 = j_37666; j_37666 = (t72137 + 1.0); t72137; }); ({ const Value t72138 = ({ Value t72136 = element(k_37665, 2.0); add(t72136, Value((num(v_37672) * 0.34))); }); put(S37_37664, Value(t72139), t72138); t72138; }); });
(void)({ const Value t72141 = u_37671; put(S37_37664, Value(({ const double t72140 = j_37666; j_37666 = (t72140 + 1.0); t72140; })), t72141); t72141; });
(void)({ const Value t72143 = v_37672; put(S37_37664, Value(({ const double t72142 = j_37666; j_37666 = (t72142 + 1.0); t72142; })), t72143); t72143; });
(void)({ const double t72145 = 0.02; put(S37_37664, Value(({ const double t72144 = j_37666; j_37666 = (t72144 + 1.0); t72144; })), Value(t72145)); t72145; });
(void)({ const double t72147 = 0.02; put(S37_37664, Value(({ const double t72146 = j_37666; j_37666 = (t72146 + 1.0); t72146; })), Value(t72147)); t72147; });
(void)({ const double t72149 = 0.025; put(S37_37664, Value(({ const double t72148 = j_37666; j_37666 = (t72148 + 1.0); t72148; })), Value(t72149)); t72149; });
(void)({ const double t72151 = 0.5; put(S37_37664, Value(({ const double t72150 = j_37666; j_37666 = (t72150 + 1.0); t72150; })), Value(t72151)); t72151; });
}
}
(void)({ const Value t72152 = g_37654; ({ const Value t72153[] = {get(g_37654, NM(1726), SITE(44971))}; invoke(t72152, NM(1727), SITE(44972), t72153, uint32_t(1)); }); });
(void)({ const Value t72154 = g_37654; ({ const Value t72155[] = {Value(false)}; invoke(t72154, NM(1728), SITE(44973), t72155, uint32_t(1)); }); });
(void)({ const Value t72156 = gl_37653; ({ const Value t72157[] = {TX(2423)}; invoke(t72156, NM(625), SITE(44974), t72157, uint32_t(1)); }); });
(void)({ const Value t72158 = g_37654; ({ const Value t72159[] = {element(get(get(get(get(gl_37653, NM(236), SITE(44975)), NM(882), SITE(44976)), NM(878), SITE(44977)), NM(53), SITE(44978)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72158, NM(1729), SITE(44979), t72159, uint32_t(4)); }); });
(void)({ const Value t72160 = gl_37653; ({ const Value t72161[] = {TX(2423), S37_37664, Value(54.0)}; invoke(t72160, NM(818), SITE(44980), t72161, uint32_t(3)); }); });
(void)({ const Value t72162 = g_37654; ({ const Value t72163[] = {Value(true)}; invoke(t72162, NM(1728), SITE(44981), t72163, uint32_t(1)); }); });
(void)({ const Value t72164 = gl_37653; ({ const Value t72165[] = {TX(2466), made(SHAPE(657), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72166 = lit7_37650; ({ const Value t72167[] = {Value(function(w4514, "", 1, {A3_37648}, 2))}; invoke(t72166, NM(16), SITE(44982), t72167, uint32_t(1)); }); })})}; invoke(t72164, NM(625), SITE(44983), t72165, uint32_t(2)); }); });
(void)({ const Value t72168 = gl_37653; ({ const Value t72169[] = {T5_37655}; invoke(t72168, NM(946), SITE(44984), t72169, uint32_t(1)); }); });
(void)({ const Value t72170 = g_37654; ({ const Value t72171[] = {element(get(get(get(get(gl_37653, NM(236), SITE(44985)), NM(1720), SITE(44986)), NM(878), SITE(44987)), NM(53), SITE(44988)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72170, NM(1729), SITE(44989), t72171, uint32_t(4)); }); });
(void)({ const Value t72172 = gl_37653; ({ const Value t72173[] = {TX(2466), ({ const Value t72174[] = {d_37663}; construct(global(NM(528), SITE(44990)), t72174, uint32_t(1)); }), Value(30.0)}; invoke(t72172, NM(818), SITE(44991), t72173, uint32_t(3)); }); });
return undefined;
}
Value w4512(const Call& c) { (void)c;  return Value(f4512(c[0], c[1], c[2])); }
// draw 114193
Value w4544(const Call& c) { (void)c;     Value K_37863 = c[0]; 
return f3611(K_37863, Value(true));
}
// quad2 114225
Value f4551(Value x_37903, Value ya_37904, Value y_37905, Value za_37906, Value col_37907, Value L3_37867, Value at15_37868, Value a2_37899, Value b_37900) { 
return ({ const Value t72499 = L3_37867; ({ const Value t72500[] = {({ const Value t72501[] = {a2_37899, ({ const Value t72502[] = {a2_37899}; call(x_37903, undefined, t72502, uint32_t(1)); }), ({ Value t72504 = get(a2_37899, NM(215), SITE(45230)); add(t72504, ({ const Value t72503[] = {get(a2_37899, NM(77), SITE(45231))}; call(ya_37904, undefined, t72503, uint32_t(1)); })); })}; call(at15_37868, undefined, t72501, uint32_t(3)); }), ({ const Value t72505[] = {b_37900, ({ const Value t72506[] = {b_37900}; call(x_37903, undefined, t72506, uint32_t(1)); }), ({ Value t72508 = get(b_37900, NM(215), SITE(45232)); add(t72508, ({ const Value t72507[] = {get(b_37900, NM(77), SITE(45233))}; call(ya_37904, undefined, t72507, uint32_t(1)); })); })}; call(at15_37868, undefined, t72505, uint32_t(3)); }), ({ const Value t72509[] = {b_37900, ({ const Value t72510[] = {b_37900}; call(za_37906, undefined, t72510, uint32_t(1)); }), ({ Value t72512 = get(b_37900, NM(215), SITE(45234)); add(t72512, ({ const Value t72511[] = {get(b_37900, NM(77), SITE(45235))}; call(y_37905, undefined, t72511, uint32_t(1)); })); })}; call(at15_37868, undefined, t72509, uint32_t(3)); }), ({ const Value t72513[] = {a2_37899, ({ const Value t72514[] = {a2_37899}; call(za_37906, undefined, t72514, uint32_t(1)); }), ({ Value t72516 = get(a2_37899, NM(215), SITE(45236)); add(t72516, ({ const Value t72515[] = {get(a2_37899, NM(77), SITE(45237))}; call(y_37905, undefined, t72515, uint32_t(1)); })); })}; call(at15_37868, undefined, t72513, uint32_t(3)); }), col_37907, Value(3.0)}; invoke(t72499, NM(1650), SITE(45238), t72500, uint32_t(6)); }); });
}
// function 114228
Value w4555(const Call& c) { (void)c;   const Value near13_37890 = c.fn->held_()[0]; const Value hh_37889 = c.fn->held_()[1]; const double H6_37873 = num(c.fn->held_()[2]); const Value a0_37885 = c.fn->held_()[3]; const Value b0_37886 = c.fn->held_()[4];  Value p_37911 = c[0]; 
return Value((f4548(p_37911, hh_37889, H6_37873, a0_37885, b0_37886) - 0.3));
}
// poly2 141582
Value f4984(Value kind3_40471, Value near13_40468, double s2_40467, Value far7_40469) { 
Value a2_40472 = ({ const Value t77024 = ({ const Value t77022 = near13_40468; ({ const Value t77023[] = {kind3_40471}; invoke(t77022, NM(202), SITE(47741), t77023, uint32_t(1)); }); }); ({ const Value t77025[] = {Value(function(w4985, "", 1, {Value(s2_40467)}, 2))}; invoke(t77024, NM(16), SITE(47742), t77025, uint32_t(1)); }); }); Value b_40473 = (truthy(far7_40469) ? ({ const Value t77028 = ({ const Value t77026 = far7_40469; ({ const Value t77027[] = {kind3_40471}; invoke(t77026, NM(202), SITE(47743), t77027, uint32_t(1)); }); }); ({ const Value t77029[] = {Value(function(w4986, "", 1, {Value(s2_40467)}, 2))}; invoke(t77028, NM(16), SITE(47744), t77029, uint32_t(1)); }); }) : listed({listed({Value(((-s2_40467) * 200.0)), Value(94.0)}), listed({Value(((-s2_40467) * 200.0)), Value((-120.0))})}));
return ({ const Value t77030[] = {add(({ const Value t77035 = ({ const Value t77033 = ({ Arr* t77031 = array(2); spread(t77031, a2_40472); spread(t77031, ({ const Value t77032 = b_40473; invoke(t77032, NM(216), SITE(47745), nullptr, uint32_t(0)); })); Value{t77031}; }); ({ const Value t77034[] = {Value(function(w4987, "", 2, {}, 2))}; invoke(t77033, NM(16), SITE(47746), t77034, uint32_t(1)); }); }); ({ const Value t77036[] = {TX(220)}; invoke(t77035, NM(17), SITE(47747), t77036, uint32_t(1)); }); }), TX(2548))}; construct(global(NM(386), SITE(47748)), t77030, uint32_t(1)); });
}
// P15 145843
Value w5017(const Call& c) { (void)c;   const Value cx_40778 = c.fn->held_()[0]; const Value k_40777 = c.fn->held_()[1]; const Value cy_40779 = c.fn->held_()[2];  Value X_40793 = c[0]; Value Y_40794 = c[1]; 
return listed({add(cx_40778, Value((num(X_40793) * num(k_40777)))), Value((num(cy_40779) - (num(Y_40794) * num(k_40777))))});
}
// function 157083
Value w5129(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41405 = c.fn->held_()[0];  Value c2_41414 = c[0]; 
return Value((({ Value t78861 = get(c2_41414, NM(135), SITE(49053)); equal(t78861, get(element(G.KITS_94, k_41405), NM(6), SITE(49054))); }) && !truthy(get(c2_41414, NM(1979), SITE(49055)))));
}
// engine 156816
Value w5183(const Call& c) { (void)c;   const Value free4_41287 = c.fn->held_()[0]; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41258 = c.fn->held_()[2]; Box* ready7_41263 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_41257 = c.fn->held_()[4]; Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_41290 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_41273 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_41256 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_41255 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41265 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_41289 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_41264 = c.fn->held_()[13]; Box* pick7_41266 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_41281 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_41548 = c[0]; Value id_41549 = c[1]; Value k_41550 = c[2]; Value from3_41551 = c[3]; 
(void)({ const Value t79201[] = {s2_41548}; call(free4_41287, undefined, t79201, uint32_t(1)); });
Value c2_41552 = ({ const Value t79202[] = {s2_41548, id_41549}; call(own9_41262->v, undefined, t79202, uint32_t(2)); }); Value q2_41553 = f5180(s2_41548, c2_41552, k_41550, need3_41258, stamp3_41261); const Value t79205 = listOf(({ const Value t79203 = Value(toStr(from3_41551)); ({ const Value t79204[] = {TX(119)}; invoke(t79203, NM(20), SITE(49415), t79204, uint32_t(1)); }); })); Value w_41554 = element(t79205, 0.0); Value donor_41555 = element(t79205, 1.0); Value f3_41556 = element(get(q2_41553, NM(125), SITE(49416)), w_41554);
(void)({ const Value t79206[] = {f3_41556, TX(2958)}; call(need3_41258, undefined, t79206, uint32_t(2)); });
(void)({ const Value t79207[] = {Value(less(lengthOf(f5154(s2_41548), SITE(49417)), Value(2.0), 0)), TX(2959)}; call(need3_41258, undefined, t79207, uint32_t(2)); });
Value e_41557 = made(SHAPE(765), {Value(({ const Value t79208 = s2_41548; const double t79210 = num(get(t79208, NM(49), SITE(49418))); const double t79211 = (t79210 + 1.0); set(t79208, NM(49), Value(t79211), SITE(49419)); t79210; })), k_41550, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_41554, TX(1405))) {
{
Value d_41558 = ({ const Value t79212[] = {s2_41548, donor_41555}; call(own9_41262->v, undefined, t79212, uint32_t(2)); });
(void)({ const Value t79213[] = {({ const Value t79224 = ({ const Value t79219 = ({ const Value t79218 = ({ const Value t79216 = ({ const Value t79214 = f5158(s2_41548, d_41558, stamp3_41261); !truthy(t79214) ? t79214 : Value(!equal(d_41558, c2_41552)); }); !truthy(t79216) ? t79216 : Value(({ Value t79215 = get(d_41558, NM(135), SITE(49420)); equal(t79215, get(q2_41553, NM(1901), SITE(49421))); })); }); !truthy(t79218) ? t79218 : ({ const Value t79217[] = {s2_41548, d_41558}; call(ready7_41263->v, undefined, t79217, uint32_t(2)); }); }); !truthy(t79219) ? t79219 : Value(!truthy(get(d_41558, NM(2022), SITE(49422)))); }); !truthy(t79224) ? t79224 : Value(({ Value t79223 = ({ Value t79221; t79221 = ({ const Value t79222 = get(s2_41548, NM(2023), SITE(49423)); if (t79222.none()) goto L79220; get(t79222, NM(126), SITE(49424)); }); L79220: t79221; }); !equal(t79223, get(d_41558, NM(49), SITE(49425))); })); }), TX(2960)}; call(need3_41258, undefined, t79213, uint32_t(2)); });
(void)({ const Value t79225[] = {s2_41548}; call(evening2_41257, undefined, t79225, uint32_t(1)); });
Value mine5_41559 = Value(function(w5184, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2));
(void)({ const Value t79226 = global(NM(50), SITE(49426)); ({ const Value t79227[] = {e_41557, made(SHAPE(766), {Value(Jround(num(get(d_41558, NM(1901), SITE(49427))))), Value(Jround(num(get(d_41558, NM(1985), SITE(49428))))), get(d_41558, NM(1526), SITE(49429)), get(d_41558, NM(1984), SITE(49430)), ({ const Value t79228 = get(d_41558, NM(1976), SITE(49431)); ({ const Value t79229[] = {mine5_41559}; invoke(t79228, NM(52), SITE(49432), t79229, uint32_t(1)); }); }), Value(1.0)})}; invoke(t79226, NM(443), SITE(49433), t79227, uint32_t(2)); }); });
(void)({ const Value t79232 = ({ const Value t79230 = get(d_41558, NM(1976), SITE(49434)); ({ const Value t79231[] = {Value(function(w5185, "", 1, {mine5_41559, Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2))}; invoke(t79230, NM(52), SITE(49435), t79231, uint32_t(1)); }); }); set(d_41558, NM(1976), t79232, SITE(49436)); t79232; });
(void)({ const Value t79233 = global(NM(50), SITE(49437)); ({ const Value t79234[] = {d_41558, made(SHAPE(767), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t79233, NM(443), SITE(49438), t79234, uint32_t(2)); }); });
(void)({ const Value t79237 = ({ const Value t79235 = get(s2_41548, NM(1998), SITE(49439)); ({ const Value t79236[] = {Value(function(w5186, "", 1, {d_41558}, 2))}; invoke(t79235, NM(52), SITE(49440), t79236, uint32_t(1)); }); }); set(s2_41548, NM(1998), t79237, SITE(49441)); t79237; });
(void)({ const Value t79238[] = {s2_41548, TX(2925), get(d_41558, NM(135), SITE(49442)), TX(2961), listed({TX(1165)}), Value(3.0)}; call(show4_41290->v, undefined, t79238, uint32_t(6)); });
(void)({ const Value t79239[] = {s2_41548, glue({TX(2962), ({ const Value t79240[] = {get(d_41558, NM(135), SITE(49443))}; call(the2_41273->v, undefined, t79240, uint32_t(1)); }), TX(2963)})}; call(note2_41254->v, undefined, t79239, uint32_t(2)); });
}
} else {
{
(void)({ const Value t79241[] = {s2_41548, get(f3_41556, NM(496), SITE(49444))}; call(cash3_41256->v, undefined, t79241, uint32_t(2)); });
(void)({ const Value t79242[] = {s2_41548, Value((-num(get(f3_41556, NM(496), SITE(49445))))), TX(2964)}; call(pay2_41255->v, undefined, t79242, uint32_t(3)); });
const Value t79243 = listOf(get(f3_41556, NM(1981), SITE(49446))); Value l_41563 = element(t79243, 0.0); Value h4_41564 = element(t79243, 1.0);
(void)({ const double t79245 = Jround(num(({ const Value t79244[] = {s2_41548, l_41563, h4_41564}; call(between6_41265->v, undefined, t79244, uint32_t(3)); }))); set(e_41557, NM(1981), Value(t79245), SITE(49447)); t79245; });
if (truthy(get(f3_41556, NM(2039), SITE(49448)))) {
(void)({ const double t79246 = 0.0; set(e_41557, NM(1526), Value(t79246), SITE(49449)); t79246; });
} else {
{
(void)({ const double t79247 = 1.0; set(e_41557, NM(419), Value(t79247), SITE(49450)); t79247; });
(void)({ const double t79249 = Jround(num(({ const Value t79248[] = {s2_41548, Value(35.0), Value(90.0)}; call(between6_41265->v, undefined, t79248, uint32_t(3)); }))); set(e_41557, NM(1982), Value(t79249), SITE(49451)); t79249; });
Value can5_41565 = ({ const Value t79251 = ({ const Value t79250[] = {get(q2_41553, NM(956), SITE(49452))}; call(canHave2_41289->v, undefined, t79250, uint32_t(1)); }); ({ const Value t79252[] = {Value(function(w5187, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2))}; invoke(t79251, NM(52), SITE(49453), t79252, uint32_t(1)); }); });
if (truthy(({ const Value t79253[] = {s2_41548, Value(0.4)}; call(hit2_41264, undefined, t79253, uint32_t(2)); }))) {
(void)({ const Value t79254 = get(e_41557, NM(1976), SITE(49454)); ({ const Value t79255[] = {made(SHAPE(737), {({ const Value t79256[] = {s2_41548, can5_41565}; call(pick7_41266->v, undefined, t79256, uint32_t(2)); }), Value(false)})}; invoke(t79254, NM(2), SITE(49455), t79255, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79257[] = {s2_41548, (truthy(get(f3_41556, NM(2039), SITE(49460))) ? glue({({ const Value t79258[] = {get(q2_41553, NM(95), SITE(49456))}; call(cap4_41279->v, undefined, t79258, uint32_t(1)); }), TX(2965), ({ const Value t79259[] = {get(f3_41556, NM(496), SITE(49457))}; call(money2_41281->v, undefined, t79259, uint32_t(1)); }), TX(2966)}) : glue({({ const Value t79260[] = {get(q2_41553, NM(95), SITE(49458))}; call(cap4_41279->v, undefined, t79260, uint32_t(1)); }), TX(2967), ({ const Value t79261[] = {get(f3_41556, NM(496), SITE(49459))}; call(money2_41281->v, undefined, t79261, uint32_t(1)); }), TX(2968)}))}; call(note2_41254->v, undefined, t79257, uint32_t(2)); });
}
}
(void)f5156(s2_41548, TX(2784), e_41557);
return undefined;
}
// function 156830
Value w5186(const Call& c) { (void)c;   const Value d_41558 = c.fn->held_()[0];  Value g_41562 = c[0]; 
return Value(({ Value t79264 = get(g_41562, NM(957), SITE(49464)); !equal(t79264, get(d_41558, NM(49), SITE(49465))); }));
}
// function 157168
Value w5223(const Call& c) { (void)c;     Value t2_41651 = c[0]; 
return get(t2_41651, NM(64), SITE(49705));
}
// function 158131
Value w5257(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41775 = c.fn->held_()[0]; const Value x_41774 = c.fn->held_()[1];  Value k2_41777 = c[0]; 
Value c2_41778 = element(G.SCENES_4921, k2_41777);
return ({ const bool t79790 = ((truthy(p_41775) ? ({ Value t79782 = element(p_41775, k2_41777); less(t79782, get(x_41774, NM(140), SITE(49972)), 2); }) : (({ Value t79783 = get(c2_41778, NM(140), SITE(49973)); less(t79783, get(x_41774, NM(140), SITE(49974)), 2); }) && ({ Value t79785 = get(x_41774, NM(140), SITE(49975)); less(t79785, ({ const Value t79784 = get(c2_41778, NM(894), SITE(49976)); truthy(t79784) ? t79784 : get(c2_41778, NM(140), SITE(49977)); }), 2); }))) && ({ Value t79786 = element(get(x_41774, NM(232), SITE(49978)), k2_41777); equal(t79786, ({ 0.0; undefined; })); })); !t79790 ? Value(t79790) : ({ const bool t79789 = !truthy(get(c2_41778, NM(310), SITE(49979))); t79789 ? Value(t79789) : ({ const Value t79787 = c2_41778; ({ const Value t79788[] = {x_41774}; invoke(t79787, NM(310), SITE(49980), t79788, uint32_t(1)); }); }); }); });
}
// function 159131
Value w5341(const Call& c) { (void)c;   const Value now4_42070 = c.fn->held_()[0];  Value l_42076 = c[0]; 
return Value(less(get(l_42076, NM(894), SITE(50805)), now4_42070, 3));
}
// verdict 160833
Value f5433(Value s2_42425, Value e_42426, Value me_42427, Value o_42428) { Globals& G = *now_; 
Value n3_42429 = (truthy(get(e_42426, NM(2171), SITE(52176))) ? add(TX(3364), ({ const Value t82114[] = {get(e_42426, NM(2171), SITE(52174))}; call(G.carName_4958, undefined, t82114, uint32_t(1)); })) : ({ const Value t82115[] = {s2_42425, get(e_42426, NM(2163), SITE(52175))}; call(G.nameOf_5061, undefined, t82115, uint32_t(2)); })); Value g_42430 = ({ const Value t82116[] = {get(o_42428, NM(2119), SITE(52177)), Value(3.0)}; call(G.sec5_4943, undefined, t82116, uint32_t(2)); });

return ({ Value t82128 = made(SHAPE(855), {(truthy(get(o_42428, NM(284), SITE(52178))) ? glue({({ const Value t82117[] = {n3_42429}; call(G.cap3_5015, undefined, t82117, uint32_t(1)); }), TX(3445), g_42430, TX(3446)}) : glue({TX(3447), g_42430, TX(3448)})), (truthy(get(o_42428, NM(284), SITE(52179))) ? glue({TX(3449), ({ const Value t82118[] = {n3_42429}; call(G.cap3_5015, undefined, t82118, uint32_t(1)); }), TX(3450)}) : TX(3451)), (truthy(get(o_42428, NM(284), SITE(52183))) ? glue({(truthy(({ const bool t82124 = equal(get(e_42426, NM(56), SITE(52181)), TX(3273)); !t82124 ? Value(t82124) : ({ const Value t82123[] = {get(e_42426, NM(2163), SITE(52182))}; call(G.isRival_5059, undefined, t82123, uint32_t(1)); }); })) ? ({ const Value t82119[] = {({ const Value t82120[] = {({ Value t82121 = G.RIVALS_5005; element(t82121, get(e_42426, NM(2163), SITE(52180))); })}; call(G.he_5013, undefined, t82120, uint32_t(1)); })}; call(G.cap3_5015, undefined, t82119, uint32_t(1)); }) : ({ const Value t82122[] = {n3_42429}; call(G.cap3_5015, undefined, t82122, uint32_t(1)); })), TX(3452)}) : TX(3453)), (truthy(get(o_42428, NM(284), SITE(52190))) ? glue({({ const Value t82125[] = {n3_42429}; call(G.cap3_5015, undefined, t82125, uint32_t(1)); }), TX(3454), f5434(get(get(e_42426, NM(2046), SITE(52184)), NM(2115), SITE(52185))), TX(3455), ({ const Value t82126[] = {get(get(e_42426, NM(2046), SITE(52186)), NM(2117), SITE(52187))}; call(G.an_4944, undefined, t82126, uint32_t(1)); }), TX(3456)}) : glue({f5434(get(me_42427, NM(2115), SITE(52188))), TX(3455), ({ const Value t82127[] = {get(me_42427, NM(2117), SITE(52189))}; call(G.an_4944, undefined, t82127, uint32_t(1)); }), TX(3457), g_42430, TX(3458)})), (truthy(get(o_42428, NM(284), SITE(52191))) ? glue({TX(3459), n3_42429, TX(3460)}) : glue({TX(3461)})), (truthy(get(o_42428, NM(284), SITE(52192))) ? glue({TX(3462), g_42430, TX(3293)}) : glue({TX(3463), g_42430, TX(3293)}))}); element(t82128, get(o_42428, NM(2118), SITE(52193))); });
}
// function 161316
Value w5512(const Call& c) { (void)c;   const Value q2_42636 = c.fn->held_()[0];  Value c3_42639 = c[0]; 
return ({ Value t83087; t83087 = ({ const Value t83089 = ({ const Value t83088 = q2_42636; if (t83088.none()) goto L83086; get(t83088, NM(1417), SITE(53137)); }); if (t83089.none()) goto L83086; ({ const Value t83090[] = {get(c3_42639, NM(135), SITE(53138))}; invoke(t83089, NM(292), SITE(53139), t83090, uint32_t(1)); }); }); L83086: t83087; });
}
// function 162319
Value w5553(const Call& c) { (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p3_42859 = c[0]; 
(void)({ const Value t83608 = p3_42859; ({ const Value t83609[] = {Value((-0.21)), Value((truthy(get(s2_42816, NM(2235), SITE(53462))) ? 0.0 : (-0.62))), Value(function(w5554, "", 1, {s2_42816}, 2))}; invoke(t83608, NM(447), SITE(53463), t83609, uint32_t(3)); }); });
return undefined;
}
// geo 162821
Value f5598(Value i_42949, Value sc_42950) { Globals& G = *now_; 
Value A3_42951 = element(G.ART_1499, i_42949); Value first3_42952 = element(get(A3_42951, NM(610), SITE(53569)), 0.0); Value end_42953 = ({ const Value t83817 = get(A3_42951, NM(610), SITE(53570)); ({ const Value t83818[] = {Value((-1.0))}; invoke(t83817, NM(53), SITE(53571), t83818, uint32_t(1)); }); }); Value c2_42954 = get(sc_42950, NM(154), SITE(53572)); Value wb_42955 = get(sc_42950, NM(1147), SITE(53573)); bool rear2_42956 = ({ Value t83819 = get(c2_42954, NM(1980), SITE(53574)); less(t83819, Value((num(wb_42955) * 0.45)), 0); }); const Value t83823 = listOf(({ const Value t83822 = ({ Value t83821 = G.ENGINES_1700; element(t83821, ({ const Value t83820[] = {i_42949}; call(G.engineOf_92, undefined, t83820, uint32_t(1)); })); }); truthy(t83822) ? t83822 : listed({Value(4.0), TX(1672)}); })); Value n3_42957 = element(t83823, 0.0); Value kind3_42958 = element(t83823, 1.0); Value across3_42959 = element(t83823, 2.0); const Value t83825 = listOf(({ const Value t83824[] = {i_42949}; call(G.engineSize_1704, undefined, t83824, uint32_t(1)); })); Value W9_42960 = element(t83825, 0.0); Value H6_42961 = element(t83825, 1.0); Value D10_42962 = ({ Value t83827 = G.DOORS_4513; element(t83827, ({ const Value t83826[] = {i_42949}; call(G.bodyOf_91, undefined, t83826, uint32_t(1)); })); }); Value sill3_42963 = ({ const Value t83828[] = {({ const Value t83833 = ({ const Value t83832 = ({ Value t83830; t83830 = ({ const Value t83831 = get(sc_42950, NM(877), SITE(53575)); if (t83831.none()) goto L83829; get(t83831, NM(557), SITE(53576)); }); L83829: t83830; }); !t83832.none() ? t83832 : get(c2_42954, NM(557), SITE(53577)); }); !t83833.none() ? t83833 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp33_5241, undefined, t83828, uint32_t(3)); }); bool side7_42964 = ((!!truthy(across3_42959) && equal(kind3_42958, TX(1672))) || !!truthy(across3_42959));
Value D22_42965 = ({ const Value t83834 = D10_42962; !truthy(t83834) ? t83834 : (rear2_42956 ? get(D10_42962, NM(804), SITE(53578)) : get(D10_42962, NM(1304), SITE(53579))); }); Value L3_42966 = (truthy(D22_42965) ? ({ const Value t83837 = ({ const Value t83835 = D22_42965; ({ const Value t83836[] = {TX(220)}; invoke(t83835, NM(20), SITE(53580), t83836, uint32_t(1)); }); }); ({ const Value t83838[] = {Value(function(w5599, "", 1, {}, 2))}; invoke(t83837, NM(16), SITE(53581), t83838, uint32_t(1)); }); }) : null); Value lid6_42967 = (truthy(({ const Value t83843 = L3_42966; !truthy(t83843) ? t83843 : Value(less(lengthOf(L3_42966, SITE(53586)), Value(2.0), 1)); })) ? listed({({ const Value t83839 = global(NM(14), SITE(53582)); ({ Arr* t83840 = array(1); spread(t83840, L3_42966); const Value t83840r = invoke(t83839, NM(302), SITE(53583), t83840->a, uint32_t(t83840->n)); keep(t83840); t83840r; }); }), ({ const Value t83841 = global(NM(14), SITE(53584)); ({ Arr* t83842 = array(1); spread(t83842, L3_42966); const Value t83842r = invoke(t83841, NM(303), SITE(53585), t83842->a, uint32_t(t83842->n)); keep(t83842); t83842r; }); })}) : null);
Value box10_42968 = (side7_42964 ? Value((num(get(c2_42954, NM(1980), SITE(53587))) - 0.02)) : (rear2_42956 ? (less(get(c2_42954, NM(1980), SITE(53590)), Value(0.0), 0) ? add(({ Value t83844 = get(c2_42954, NM(1980), SITE(53588)); add(t83844, Value((num(W9_42960) / 2.0))); }), Value(0.36)) : Value((({ Value t83845 = get(c2_42954, NM(1980), SITE(53589)); (num(t83845) - (num(W9_42960) / 2.0)); }) - 0.36))) : Value((({ Value t83846 = get(c2_42954, NM(1980), SITE(53591)); (num(t83846) - (num(W9_42960) / 2.0)); }) - 0.36))));
return made(SHAPE(885), {i_42949, get(c2_42954, NM(1980), SITE(53592)), Value(rear2_42956), Value(side7_42964), W9_42960, H6_42961, ({ const Value t83854 = ({ const Value t83852 = ({ const Value t83850 = ({ const Value t83847 = G.BELOW_5243; ({ const Value t83848[] = {({ const Value t83849[] = {i_42949}; call(G.bodyOf_91, undefined, t83849, uint32_t(1)); })}; invoke(t83847, NM(57), SITE(53593), t83848, uint32_t(1)); }); }); truthy(t83850) ? t83850 : Value(!truthy(lid6_42967)); }); truthy(t83852) ? t83852 : Value(({ Value t83851 = get(c2_42954, NM(1980), SITE(53594)); less(t83851, Value((num(element(lid6_42967, 0.0)) - 0.12)), 0); })); }); truthy(t83854) ? t83854 : Value(({ Value t83853 = get(c2_42954, NM(1980), SITE(53595)); less(t83853, add(element(lid6_42967, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_42950, NM(56), SITE(53596)), TX(1279)) || equal(get(sc_42950, NM(56), SITE(53597)), TX(3931))) || equal(get(sc_42950, NM(56), SITE(53598)), TX(1215)))), get(c2_42954, NM(56), SITE(53599)), Value((equal(get(sc_42950, NM(56), SITE(53600)), TX(2570)) || equal(get(sc_42950, NM(56), SITE(53601)), TX(3022)))), Value((num(({ Value t83855 = get(A3_42951, NM(563), SITE(53602)); add(t83855, get(A3_42951, NM(561), SITE(53603))); })) / 2.0)), get(A3_42951, NM(563), SITE(53604)), get(A3_42951, NM(561), SITE(53605)), lengthOf(A3_42951, SITE(53606)), get(A3_42951, NM(40), SITE(53607)), wb_42955, sill3_42963, box10_42968, Value(((rear2_42956 && less(get(c2_42954, NM(1980), SITE(53608)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_42953, first3_42952, Value((num(lengthOf(get(A3_42951, NM(610), SITE(53609)), SITE(53610))) - 1.0)), listed({add(({ Value t83856 = get(first3_42952, NM(7), SITE(53611)); add(t83856, get(first3_42952, NM(152), SITE(53612))); }), Value(0.22)), Value((({ Value t83857 = get(end_42953, NM(7), SITE(53613)); (num(t83857) - num(get(end_42953, NM(152), SITE(53614)))); }) - 0.2))}), Value(less(get(c2_42954, NM(1982), SITE(53615)), Value(0.0), 1)), (truthy(({ const Value t83864 = D10_42962; !truthy(t83864) ? t83864 : (rear2_42956 ? get(D10_42962, NM(804), SITE(53623)) : get(D10_42962, NM(1304), SITE(53624))); })) ? ({ const Value t83858 = global(NM(14), SITE(53616)); ({ Arr* t83859 = array(1); spread(t83859, ({ const Value t83862 = ({ const Value t83860 = (rear2_42956 ? get(D10_42962, NM(804), SITE(53617)) : get(D10_42962, NM(1304), SITE(53618))); ({ const Value t83861[] = {TX(220)}; invoke(t83860, NM(20), SITE(53619), t83861, uint32_t(1)); }); }); ({ const Value t83863[] = {Value(function(w5600, "", 1, {}, 2))}; invoke(t83862, NM(16), SITE(53620), t83863, uint32_t(1)); }); })); const Value t83859r = invoke(t83858, NM(303), SITE(53621), t83859->a, uint32_t(t83859->n)); keep(t83859); t83859r; }); }) : Value((num(get(A3_42951, NM(40), SITE(53622))) * 0.7))), (truthy(get(sc_42950, NM(877), SITE(53629))) ? listed({get(get(sc_42950, NM(877), SITE(53625)), NM(237), SITE(53626)), get(get(sc_42950, NM(877), SITE(53627)), NM(238), SITE(53628))}) : null), ({ const Value t83865 = get(sc_42950, NM(877), SITE(53630)); truthy(t83865) ? t83865 : null; })});
}
// function 162919
Value w5613(const Call& c) { (void)c;   const Value s2_43019 = c.fn->held_()[0];  Value p2_43035 = c[0]; 
(void)({ const Value t83984 = p2_43035; ({ const Value t83985[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2672), Value(1.0), Value(0.02)}; invoke(t83984, NM(152), SITE(53731), t83985, uint32_t(7)); }); });
(void)({ const Value t83986 = p2_43035; ({ const Value t83987[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3952), Value(1.0), Value(0.02)}; invoke(t83986, NM(152), SITE(53732), t83987, uint32_t(7)); }); });
(void)({ const Value t83988 = p2_43035; ({ const Value t83989[] = {TX(3953), Value(0.31), Value(0.335), Value(0.066), TX(288)}; invoke(t83988, NM(147), SITE(53733), t83989, uint32_t(5)); }); });
(void)({ const Value t83990 = p2_43035; ({ const Value t83991[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2675), Value(1.0), Value(0.01)}; invoke(t83990, NM(152), SITE(53734), t83991, uint32_t(7)); }); });
(void)({ const Value t83992 = p2_43035; ({ const Value t83993[] = {Value(toStr(({ const Value t83994 = get(s2_43019, NM(1882), SITE(53735)); !t83994.none() ? t83994 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3954)}; invoke(t83992, NM(147), SITE(53736), t83993, uint32_t(5)); }); });
return undefined;
}
// function 164120
Value w5713(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43384 = c[0]; 
return ({ const Value t84792[] = {p3_43384, Value(0.14), TX(4120)}; call(G.spanner_1718, undefined, t84792, uint32_t(3)); });
}
// function 164163
Value w5726(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43410 = c.fn->held_()[0];  Value p2_43418 = c[0]; 
return ({ const Value t84853[] = {p2_43418, y_43410}; call(G.boxjack_1712, undefined, t84853, uint32_t(2)); });
}
// function 165370
Value w5810(const Call& c) { (void)c;   const Value H6_43662 = c.fn->held_()[0];  Value p2_43726 = c[0]; 
(void)({ const Value t85906 = p2_43726; ({ const Value t85907[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4303)}; invoke(t85906, NM(152), SITE(54741), t85907, uint32_t(5)); }); });
(void)({ const Value t85908 = p2_43726; ({ const Value t85909[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4304), Value(0.0)}; invoke(t85908, NM(152), SITE(54742), t85909, uint32_t(6)); }); });
(void)({ const Value t85910 = p2_43726; ({ const Value t85911[] = {TX(4305), Value(0.15), Value(0.33), Value(0.055), TX(4111)}; invoke(t85910, NM(147), SITE(54743), t85911, uint32_t(5)); }); });
{ double n3_43727 = 0.0;
for (; (n3_43727 < 6.0); (n3_43727 = (n3_43727 + 1.0))) {
(void)({ const Value t85913 = p2_43726; ({ const Value t85914[] = {listed({listed({Value(0.04), Value((0.28 - (n3_43727 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_43727 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_43727 * 0.035)))})}), TX(4306), Value(0.005)}; invoke(t85913, NM(198), SITE(54744), t85914, uint32_t(3)); }); });
} }
(void)({ const Value t85915 = p2_43726; ({ const Value t85916[] = {(less(get(H6_43662, NM(1040), SITE(54746)), Value(1.0), 1) ? add(get(H6_43662, NM(1040), SITE(54745)), TX(4307)) : TX(4308)), Value(0.15), Value(0.03), Value(0.05), TX(4286)}; invoke(t85915, NM(147), SITE(54747), t85916, uint32_t(5)); }); });
return undefined;
}
// function 167425
Value w6107(const Call& c) { Globals& G = *now_; (void)c;   const Value y_44690 = c.fn->held_()[0]; const double F6_44680 = num(c.fn->held_()[1]);  Value p2_44696 = c[0]; 
return ({ const Value t87907[] = {p2_44696, Value((num(y_44690) - F6_44680))}; call(G.boxjack_1712, undefined, t87907, uint32_t(2)); });
}
// function 167601
Value w6151(const Call& c) { (void)c;   const Value X_44846 = c.fn->held_()[0]; const double u_44860 = num(c.fn->held_()[1]); const double jack2_44861 = num(c.fn->held_()[2]); const double F6_44845 = num(c.fn->held_()[3]); const double y02_44847 = num(c.fn->held_()[4]); const double y12_44848 = num(c.fn->held_()[5]); const Value t_44854 = c.fn->held_()[6]; const Value y_44859 = c.fn->held_()[7]; const bool old3_44855 = truthy(c.fn->held_()[8]); const Value i1_44840 = c.fn->held_()[9]; const Value i2_44841 = c.fn->held_()[10]; const Value c2_44839 = c.fn->held_()[11]; const Value G17_44842 = c.fn->held_()[12];  Value p_44864 = c[0]; 
(void)({ const Value t88181 = p_44864; ({ const Value t88182[] = {add(add(X_44846, Value(u_44860)), Value(jack2_44861)), Value(F6_44845), Value(function(w6152, "", 1, {Value(jack2_44861), Value(y02_44847), Value(y12_44848), t_44854, y_44859, Value(F6_44845)}, 2))}; invoke(t88181, NM(447), SITE(56114), t88182, uint32_t(3)); }); });
(void)({ const Value t88183 = p_44864; ({ const Value t88184[] = {add(X_44846, Value(u_44860)), y_44859, Value(function(w6153, "", 1, {Value(old3_44855), i1_44840, i2_44841, c2_44839, G17_44842}, 2))}; invoke(t88183, NM(447), SITE(56115), t88184, uint32_t(3)); }); });
return undefined;
}
// function 167602
Value w6152(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_44861 = num(c.fn->held_()[0]); const double y02_44847 = num(c.fn->held_()[1]); const double y12_44848 = num(c.fn->held_()[2]); const Value t_44854 = c.fn->held_()[3]; const Value y_44859 = c.fn->held_()[4]; const double F6_44845 = num(c.fn->held_()[5]);  Value p2_44865 = c[0]; 
return ({ const Value t88185[] = {p2_44865, Value((num((truthy(jack2_44861) ? ({ const Value t88186[] = {Value(y02_44847), Value(y12_44848), ({ const Value t88187[] = {t_44854, Value(7.9), Value(8.4)}; call(G.S21_5483, undefined, t88187, uint32_t(3)); })}; call(G.mix27_5479, undefined, t88186, uint32_t(3)); }) : y_44859)) - F6_44845))}; call(G.boxjack_1712, undefined, t88185, uint32_t(2)); });
}
// at 170243
Value w6241(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45241 = c.fn->held_()[0]; const double t1_45243 = num(c.fn->held_()[1]); const double off3_45245 = num(c.fn->held_()[2]); const double up6_45244 = num(c.fn->held_()[3]); const bool first3_45240 = truthy(c.fn->held_()[4]); const Value hx7_45248 = c.fn->held_()[5]; const double h4_45242 = num(c.fn->held_()[6]); const Value shots_45247 = c.fn->held_()[7]; const Value d_45237 = c.fn->held_()[8]; const Value P15_45238 = c.fn->held_()[9];  Value t_45251 = c[0]; 
Value y_45252 = made(SHAPE(963), {TX(2925), a2_45241, Value(1.0), TX(65), t_45251}); Value o_45253 = ({ Value t88882 = listed({listed({Value(0.0), add(a2_45241, Value(0.86)), TX(65)}), listed({Value((t1_45243 + 1.1)), add(a2_45241, Value(0.86)), TX(1030)}), listed({Value((off3_45245 + 0.5)), add(a2_45241, Value(0.86)), TX(65)})}); f5622(t_45251, TX(4465), t88882, made(SHAPE(209), {Value((-1.0))})); }); Value f3_45254 = made(SHAPE(1062), {TX(4470), add(a2_45241, Value(1.36)), Value((-1.0)), TX(661), TX(665), t_45251}); Value u_45255 = ({ const Value t88883[] = {t_45251, Value(t1_45243), Value((t1_45243 + 0.9))}; call(G.S35_5595, undefined, t88883, uint32_t(3)); }); double w_45256 = ({ Value t88886 = ({ const Value t88884[] = {t_45251, Value(up6_45244), Value((up6_45244 + 0.6))}; call(G.S35_5595, undefined, t88884, uint32_t(3)); }); (num(t88886) * (1.0 - num(({ const Value t88885[] = {t_45251, Value((off3_45245 + 0.9)), Value((off3_45245 + 1.5))}; call(G.S35_5595, undefined, t88885, uint32_t(3)); })))); }); Value Y_45257 = ({ const Value t88887[] = {Value(0.98), Value((first3_45240 ? 1.62 : 1.66)), Value(w_45256)}; call(G.mix31_5592, undefined, t88887, uint32_t(3)); }); Value X_45258 = ({ const Value t88888[] = {Value((num(add(a2_45241, Value(0.86))) - 0.42)), Value((num(hx7_45248) - (0.1 * w_45256))), u_45255}; call(G.mix31_5592, undefined, t88888, uint32_t(3)); });
if (less(t_45251, Value((t1_45243 + 1.0)), 0)) {
(void)({ Value t88889 = add(X_45258, Value(0.06)); f5623(o_45253, t88889, Value(1.02), made(SHAPE(897), {Value(1.0)})); });
}
if (less(t_45251, Value((t1_45243 - 0.3)), 1)) {
(void)({ double t88890 = (num(X_45258) - 0.05); Value t88891 = add(Y_45257, Value(0.06)); f5623(y_45252, Value(t88890), t88891, made(SHAPE(897), {Value(1.0)})); });
}
if (less(t_45251, Value((off3_45245 + 0.5)), 1)) {
(void)({ const Value t88893 = ({ Obj* t88892 = object(2); copyInto(t88892, get(y_45252, NM(663), SITE(56658))); t88892->put(NM(634), Value(0.35)); Value{t88892}; }); set(y_45252, NM(663), t88893, SITE(56659)); t88893; });
}
if (less(t_45251, Value((off3_45245 + 1.4)), 1)) {
(void)({ const Value t88894 = TX(65); set(y_45252, NM(138), t88894, SITE(56660)); t88894; });
}
double v_45259 = (num(t_45251) - off3_45245); Value lx2_45260 = add(X_45258, Value((0.5 * num(({ const Value t88895[] = {Value(v_45259), Value(0.0), Value(0.9)}; call(G.clamp46_5591, undefined, t88895, uint32_t(3)); }))))); double g_45261 = Jmax(0.0, v_45259); Value y02_45262 = add(Y_45257, Value((0.86 * h4_45242))); Value lit7_45263 = ({ const Value t88896 = shots_45247; ({ const Value t88897[] = {Value(function(w6242, "", 1, {t_45251}, 2))}; invoke(t88896, NM(55), SITE(56661), t88897, uint32_t(1)); }); }); double fall3_45264 = (num(y02_45262) - ((4.9 * g_45261) * g_45261)); double land2_45265 = std::sqrt((num(y02_45262) / 4.9)); double ly2_45266 = ((g_45261 < land2_45265) ? fall3_45264 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t88898[] = {Value(((g_45261 - land2_45265) / 0.34))}; call(G.clamp46_5591, undefined, t88898, uint32_t(1)); })) * M_PI))))); bool open11_45267 = less(t_45251, Value(off3_45245), 1);
return made(SHAPE(1063), {made(SHAPE(872), {Value(false)}), made(SHAPE(1064), {lit7_45263}), ({ Arr* t88899 = array(4); spread(t88899, (first3_45240 ? Value(array()) : listed({made(SHAPE(1053), {TX(2931), Value((num(a2_45241) - 0.5)), Value(1.0), (less(t_45251, Value((off3_45245 + 0.6)), 0) ? TX(1030) : TX(997)), t_45251, Value(1.0)}), made(SHAPE(1053), {TX(2929), add(a2_45241, Value(0.42)), Value(1.0), (less(t_45251, Value((off3_45245 + 0.4)), 0) ? TX(836) : TX(1044)), t_45251, Value(1.0)})}))); t88899->push(f3_45254); t88899->push(o_45253); t88899->push(y_45252); Value{t88899}; }), made(SHAPE(1061), {get(d_45237, NM(2115), SITE(56662)), Value((first3_45240 ? 0.0 : (less(t_45251, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6243, "", 1, {X_45258, Y_45257, Value(h4_45242), Value(open11_45267), Value(first3_45240), Value(g_45261), Value(land2_45265), Value(ly2_45266), t_45251, P15_45238}, 2))}), Value(function(w6247, "fx", 2, {t_45251, shots_45247}, 2))});
}
// function 170257
Value w6246(const Call& c) { (void)c;   Box* n3_45272 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_45275 = c[0]; 
return ({ const Value t88915 = p2_45275; ({ const Value t88916[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t88917 = listed({TX(4116), TX(4152), TX(4642), TX(1789), TX(4183)}); element(t88917, Jmod(num(n3_45272->v), 5.0)); }), Value(0.0)}; invoke(t88915, NM(152), SITE(56667), t88916, uint32_t(6)); }); });
}
// at15 178960
Value f6348(Value e_45690, Value el2_45683, Value key7_45684, Box* box10_45686, Value set8_45687) { Globals& G = *now_; 
Value r_45691 = ({ const Value t90074 = el2_45683; invoke(t90074, NM(11), SITE(57767), nullptr, uint32_t(0)); }); Value low9_45692 = ({ const Value t90075 = get(G.body2_5895, NM(18), SITE(57768)); ({ const Value t90076[] = {TX(1794)}; invoke(t90075, NM(2401), SITE(57769), t90076, uint32_t(1)); }); }); Value y12_45693 = (truthy(low9_45692) ? Value(({ Value t90077 = global(NM(10), SITE(57770)); (num(t90077) - G.LOW16_5973); })) : get(r_45691, NM(1933), SITE(57771))); Value h4_45694 = (truthy(low9_45692) ? Value(({ Value t90078 = call(G.far6_5975, undefined, nullptr, uint32_t(0)); (num(t90078) - G.LOW16_5973); })) : get(r_45691, NM(40), SITE(57772)));
if (equal(key7_45684, TX(4858))) {
(void)f6352(Value(({ Value t90080 = get(e_45690, NM(2409), SITE(57773)); less(t90080, Value(((truthy(box10_45686->v) ? ({ Value t90079 = get(r_45691, NM(13), SITE(57774)); Jmin(num(t90079), (num(y12_45693) - num(h4_45694))); }) : (num(y12_45693) - num(h4_45694))) - 14.0)), 0); })));
}
(void)f6347(Value(Jmax(0.06, Jmin(1.0, ({ double t90081 = (num(y12_45693) - num(get(e_45690, NM(2409), SITE(57775)))); (t90081 / (num(h4_45694) - G.TOP12_5972)); })))), key7_45684, el2_45683);
return undefined;
}
// at 447
Value w6467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45980 = c[0]; Value v_45981 = c[1]; Value span7_45982 = c[2]; Value dec_45983 = c[3]; Value t91834 = c[4]; if (t91834.undef()) t91834 = ({ const Value t91835 = global(NM(1058), SITE(59725)); invoke(t91835, NM(966), SITE(59726), nullptr, uint32_t(0)); }); Value now4_45984 = t91834; 
double unit3_45985 = Jpow(10.0, (-num(dec_45983)));
Value o_45986 = element(get(self, NM(250), SITE(59727)), k_45980);
if (((!truthy(o_45986) || ((num(now4_45984) - num(get(o_45986, NM(147), SITE(59728)))) > 400.0)) || less(now4_45984, get(o_45986, NM(147), SITE(59729)), 0))) {
(void)(o_45986 = ({ Value t91839 = get(self, NM(250), SITE(59731)); ({ const Value t91838 = made(SHAPE(1126), {v_45981, Value(0.0), Value(0.0), v_45981, now4_45984, Value(num(({ const Value t91836 = v_45981; ({ const Value t91837[] = {dec_45983}; invoke(t91836, NM(189), SITE(59730), t91837, uint32_t(1)); }); }))), Value(0.0)}); put(t91839, k_45980, t91838); t91838; }); }));
}
double dt_45987 = ((num(now4_45984) - num(get(o_45986, NM(147), SITE(59732)))) / 1000.0);
if ((dt_45987 > 0.0)) {
{
double step4_45989 = (num(v_45981) - num(get(o_45986, NM(1654), SITE(59733))));
(void)({ const Value t91840 = o_45986; const Value t91842 = get(t91840, NM(232), SITE(59734)); const Value t91843 = add(t91842, Value(({ double t91844 = ((step4_45989 / dt_45987) - num(get(o_45986, NM(232), SITE(59735)))); (t91844 * f6468(Value(2.2), dt_45987)); }))); set(t91840, NM(232), t91843, SITE(59736)); t91843; });
(void)({ const Value t91845 = o_45986; const Value t91847 = get(t91845, NM(140), SITE(59737)); const Value t91848 = add(t91847, Value(({ double t91851 = ({ double t91850 = ({ double t91849 = std::fabs((step4_45989 - (num(get(o_45986, NM(232), SITE(59738))) * dt_45987))); Jmin(t91849, (num(span7_45982) * 0.1)); }); (t91850 - num(get(o_45986, NM(140), SITE(59739)))); }); (t91851 * f6468(Value(0.6), dt_45987)); }))); set(t91845, NM(140), t91848, SITE(59740)); t91848; });
double real3_45990 = Jmax(0.0, ({ double t91852 = std::fabs(num(get(o_45986, NM(232), SITE(59741)))); (t91852 - ((num(get(o_45986, NM(140), SITE(59742))) * 0.25) / dt_45987)); }));
double go4_45991 = ((Jsign(num(get(o_45986, NM(232), SITE(59743)))) * real3_45990) * dt_45987); double left_45992 = (num(v_45981) - num(get(o_45986, NM(7), SITE(59744))));
if (((go4_45991 * left_45992) > 0.0)) {
(void)({ const Value t91853 = o_45986; const Value t91855 = get(t91853, NM(7), SITE(59745)); const Value t91856 = add(t91855, Value(((std::fabs(go4_45991) < std::fabs(left_45992)) ? go4_45991 : left_45992))); set(t91853, NM(7), t91856, SITE(59746)); t91856; });
}
(void)({ const Value t91857 = o_45986; const Value t91859 = get(t91857, NM(7), SITE(59747)); const Value t91860 = add(t91859, Value(({ double t91862 = (num(v_45981) - num(get(o_45986, NM(7), SITE(59748)))); (t91862 * f6468(({ Value t91861 = get(self, NM(2523), SITE(59749)); add(t91861, Value(((num(get(self, NM(2524), SITE(59750))) * real3_45990) / num(span7_45982)))); }), dt_45987)); }))); set(t91857, NM(7), t91860, SITE(59751)); t91860; });
(void)({ const Value t91863 = v_45981; set(o_45986, NM(1654), t91863, SITE(59752)); t91863; });
(void)({ const Value t91864 = now4_45984; set(o_45986, NM(147), t91864, SITE(59753)); t91864; });
}
}
if ((less(now4_45984, get(o_45986, NM(514), SITE(59754)), 3) && ({ double t91866 = std::fabs(({ Value t91865 = get(o_45986, NM(7), SITE(59755)); (num(t91865) - num(get(o_45986, NM(344), SITE(59756)))); })); (t91866 > Jmax((unit3_45985 * 0.7), (num(get(o_45986, NM(140), SITE(59757))) * 0.8))); }))) {
{
(void)({ Value t91870 = o_45986; ({ const double t91869 = num(({ const Value t91867 = get(o_45986, NM(7), SITE(59758)); ({ const Value t91868[] = {dec_45983}; invoke(t91867, NM(189), SITE(59759), t91868, uint32_t(1)); }); })); set(t91870, NM(344), Value(t91869), SITE(59760)); t91869; }); });
(void)({ Value t91872 = o_45986; ({ const Value t91871 = add(now4_45984, get(self, NM(319), SITE(59761))); set(t91872, NM(514), t91871, SITE(59762)); t91871; }); });
}
}
return get(o_45986, NM(344), SITE(59763));
}
// flanks 664
Value w6499(const Call& c) { Globals& G = *now_; (void)c;     Value w_46096 = c[0]; 
return (truthy(get(G.HUD_63, NM(233), SITE(59967))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t92075[] = {w_46096}; call(G.flank_73, undefined, t92075, uint32_t(1)); }), (truthy(({ const Value t92077 = get(G.low_60, NM(2421), SITE(59966)); !truthy(t92077) ? t92077 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t92076[] = {w_46096}; call(G.flank_73, undefined, t92076, uint32_t(1)); }))}));
}
// function 701
Value w6508(const Call& c) { (void)c;     Value c2_46116 = c[0]; 
return listed({element(c2_46116, 0.0), c2_46116});
}
// max 1993
Value w6639(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 2187
Value w6657(const Call& c) { (void)c;   const Value clamp54_46399 = c.fn->held_()[0]; const Value p_47030 = c.fn->held_()[1];  const Value t94313 = listOf(c[0]); Value x_47036 = element(t94313, 0.0); Value f3_47037 = element(t94313, 1.0); Value bad_47038 = element(t94313, 2.0); 
double h4_47039 = (72.0 * num(({ const Value t94314[] = {f3_47037}; call(clamp54_46399, undefined, t94314, uint32_t(1)); })));
(void)({ const Value t94315 = p_47030; ({ const Value t94316[] = {Value((num(x_47036) - 4.0)), Value((49.0 - h4_47039)), Value(8.0), Value(h4_47039), (truthy(bad_47038) ? TX(5414) : TX(5569))}; invoke(t94315, NM(229), SITE(61474), t94316, uint32_t(5)); }); });
return undefined;
}
// back 2482
Value w6680(const Call& c) { (void)c; Value self = c.self;  const Value U2_46408 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value SANS3_46411 = c.fn->held_()[2];  Value p_47216 = c[0]; Value S37_47217 = c[1]; Value D10_47218 = c[2]; 
Value Y_47219 = TX(5643); Value A3_47220 = TX(5644); Value W9_47221 = TX(2532);
(void)({ const Value t94741 = p_47216; ({ const Value t94742[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t94743 = p_47216; ({ const Value t94744[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5379), TX(5645), TX(5646)}; invoke(t94743, NM(1092), SITE(61715), t94744, uint32_t(7)); }); }), TX(5280), Value(1.2)}; invoke(t94741, NM(107), SITE(61716), t94742, uint32_t(8)); }); });
for (Walk t94745(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t94745.next();) { const Value t94746 = listOf(t94745.now()); Value a2_47228 = element(t94746, 0.0); Value b_47229 = element(t94746, 1.0);
(void)({ const Value t94747 = p_47216; ({ const Value t94748[] = {a2_47228, b_47229, Value(3.8), add(a2_47228, b_47229)}; invoke(t94747, NM(2580), SITE(61717), t94748, uint32_t(4)); }); });
}
(void)({ const Value t94749 = p_47216; ({ const Value t94750[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t94751 = p_47216; ({ const Value t94752[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5647), TX(5330)}; invoke(t94751, NM(1092), SITE(61718), t94752, uint32_t(6)); }); })}; invoke(t94749, NM(246), SITE(61719), t94750, uint32_t(4)); }); });
(void)({ const Value t94753 = p_47216; ({ const Value t94754[] = {Value(76.0), Value(2.0), Value(91.0), TX(5289)}; invoke(t94753, NM(246), SITE(61720), t94754, uint32_t(4)); }); });
(void)({ const Value t94755 = p_47216; ({ const Value t94756[] = {Value(76.0), Value(2.0), Value(88.0), TX(5205), TX(5575)}; invoke(t94755, NM(712), SITE(61721), t94756, uint32_t(5)); }); });
(void)({ const Value t94757 = p_47216; ({ const Value t94758[] = {S37_47217, get(S37_47217, NM(1126), SITE(61722)), get(S37_47217, NM(303), SITE(61723)), Value(84.0), Value(5.0), TX(5648)}; invoke(t94757, NM(929), SITE(61724), t94758, uint32_t(6)); }); });
(void)({ const Value t94759 = p_47216; ({ const Value t94760[] = {S37_47217, Value(84.0), made(SHAPE(1183), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_47219, Y_47219, TX(5649)}), Value(5.0), TX(5480)})}; invoke(t94759, NM(2566), SITE(61725), t94760, uint32_t(3)); }); });
(void)({ const Value t94761 = p_47216; ({ const Value t94762[] = {S37_47217, Value(60.0), Value(17.0), Y_47219, made(SHAPE(1157), {made(SHAPE(1130), {Value(0.56), Value(0.14), Value(1.0)}), TX(5577)})}; invoke(t94761, NM(2567), SITE(61726), t94762, uint32_t(5)); }); });
(void)({ const Value t94763 = p_47216; ({ const Value t94764[] = {add(TX(5269), get(S37_47217, NM(2568), SITE(61727))), Value(76.0), Value((-26.0)), Value(7.0), TX(5650), made(SHAPE(1160), {Value(54.0)})}; invoke(t94763, NM(103), SITE(61728), t94764, uint32_t(6)); }); });
(void)({ const Value t94765 = p_47216; ({ const Value t94766[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5651), TX(5652), Value(1.0)}; invoke(t94765, NM(107), SITE(61729), t94766, uint32_t(8)); }); });
(void)({ const Value t94767 = p_47216; ({ const Value t94768[] = {get(U2_46408, NM(140), SITE(61730)), Value(100.0), Value(62.0), Value(6.4), TX(5653), made(SHAPE(122), {Value(5.0)})}; invoke(t94767, NM(103), SITE(61731), t94768, uint32_t(6)); }); });
(void)({ const Value t94769 = p_47216; ({ const Value t94770[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t94771 = p_47216; ({ const Value t94772[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5647), TX(5330)}; invoke(t94771, NM(1092), SITE(61732), t94772, uint32_t(6)); }); })}; invoke(t94769, NM(246), SITE(61733), t94770, uint32_t(4)); }); });
(void)({ const Value t94773 = p_47216; ({ const Value t94774[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5289)}; invoke(t94773, NM(246), SITE(61734), t94774, uint32_t(4)); }); });
(void)({ const Value t94775 = p_47216; ({ const Value t94776[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5205), TX(5575)}; invoke(t94775, NM(712), SITE(61735), t94776, uint32_t(5)); }); });
{ double k_47230 = 0.0;
for (; (k_47230 <= 20.0); (k_47230 = (k_47230 + 1.0))) {
{
Value w_47231 = ({ const Value t94778[] = {Value(((-60.0) + (12.0 * k_47230)))}; call(clk2_46397, undefined, t94778, uint32_t(1)); }); double c2_47232 = std::cos(num(w_47231)); double s2_47233 = std::sin(num(w_47231)); bool b_47234 = (Jmod(k_47230, 5.0) == 0.0);
(void)({ const Value t94779 = p_47216; ({ const Value t94780[] = {((k_47230 > 13.0) ? TX(5648) : A3_47220), Value((b_47234 ? 2.8 : 1.2)), Value(((-120.0) + (c2_47232 * 49.0))), Value(((-30.0) + (s2_47233 * 49.0))), Value(((-120.0) + (c2_47232 * (b_47234 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_47233 * (b_47234 ? 40.0 : 44.0))))}; invoke(t94779, NM(48), SITE(61736), t94780, uint32_t(6)); }); });
if (b_47234) {
(void)({ const Value t94781 = p_47216; ({ const Value t94782[] = {({ Value t94783 = listed({TX(10), TX(5654), TX(4641), TX(5655), TX(5656)}); element(t94783, (k_47230 / 5.0)); }), Value(((-120.0) + (c2_47232 * 29.0))), Value(((-30.0) + (s2_47233 * 29.0))), Value(11.0), A3_47220, ({ Obj* t94784 = object(2); copyInto(t94784, SANS3_46411); t94784->put(NM(2518), Value(20.0)); Value{t94784}; })}; invoke(t94781, NM(2565), SITE(61737), t94782, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t94785 = p_47216; ({ const Value t94786[] = {TX(3079), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5657)}; invoke(t94785, NM(103), SITE(61738), t94786, uint32_t(5)); }); });
for (Walk t94787(listed({listed({Value((-150.0)), Value(5.0), TX(5180)}), listed({Value((-92.0)), Value(5.0), TX(5658)})})); t94787.next();) { const Value t94788 = listOf(t94787.now()); Value x_47235 = element(t94788, 0.0); Value n3_47236 = element(t94788, 1.0); Value l_47237 = element(t94788, 2.0);
{
(void)({ const Value t94789 = p_47216; ({ const Value t94790[] = {x_47235, Value(62.0), Value(27.0), ({ const Value t94791 = p_47216; ({ const Value t94792[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5647), TX(5330)}; invoke(t94791, NM(1092), SITE(61739), t94792, uint32_t(6)); }); })}; invoke(t94789, NM(246), SITE(61740), t94790, uint32_t(4)); }); });
(void)({ const Value t94793 = p_47216; ({ const Value t94794[] = {x_47235, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1187), {n3_47236, l_47237, W9_47221, TX(5230), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t94793, NM(87), SITE(61741), t94794, uint32_t(6)); }); });
}
}
(void)({ const Value t94795 = p_47216; ({ const Value t94796[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5651), TX(5652), Value(1.0)}; invoke(t94795, NM(107), SITE(61742), t94796, uint32_t(8)); }); });
(void)f6681(TX(5659), Value((-44.0)), Value((-42.0)), 38.0, p_47216);
for (Walk t94797(get(self, NM(186), SITE(61743))); t94797.next();) { const Value t94798 = listOf(t94797.now()); Value x_47238 = element(t94798, 0.0); Value y_47239 = element(t94798, 1.0); Value s2_47240 = element(t94798, 3.0);
(void)f6681(s2_47240, x_47238, add(y_47239, Value(15.4)), 38.0, p_47216);
}
(void)({ const Value t94799 = p_47216; ({ const Value t94800[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5651), TX(5652), Value(1.0)}; invoke(t94799, NM(107), SITE(61744), t94800, uint32_t(8)); }); });
return undefined;
}
// max 2604
Value w6689(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 2666
Value w6695(const Call& c) { (void)c;     Value r_47327 = c[0]; 
return Value((std::ceil(((num(r_47327) * 1.1) / 1000.0)) * 1000.0));
}
// function 3047
Value w6734(const Call& c) { (void)c;   const Value p_47573 = c.fn->held_()[0];  const Value t95658 = listOf(c[0]); Value c2_47584 = element(t95658, 0.0); Value on13_47585 = element(t95658, 1.0); Value i_47586 = c[1]; 
(void)({ const Value t95659 = p_47573; ({ const Value t95660[] = {Value((-6.0)), Value(((-64.0) + (num(i_47586) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_47585) ? c2_47584 : TX(271))}; invoke(t95659, NM(107), SITE(62241), t95660, uint32_t(6)); }); });
return undefined;
}
// back 3068
Value w6736(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value TOP13_46419 = c.fn->held_()[2]; const Value bodyOf3_46409 = c.fn->held_()[3]; const Value U2_46408 = c.fn->held_()[4];  Value p_47590 = c[0]; Value S37_47591 = c[1]; Value D10_47592 = c[2]; 
Value W9_47593 = TX(5776); Value R4_47594 = TX(5777); Value Y_47595 = TX(5778); Value st4_47596 = made(SHAPE(1130), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t95661 = p_47590; ({ const Value t95662[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t95663 = p_47590; ({ const Value t95664[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5779), TX(5780), TX(5410)}; invoke(t95663, NM(1092), SITE(62242), t95664, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t95661, NM(107), SITE(62243), t95662, uint32_t(8)); }); });
(void)({ const Value t95665 = p_47590; ({ const Value t95666[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5384), TX(5203), Value(1.2)}; invoke(t95665, NM(107), SITE(62244), t95666, uint32_t(8)); }); });
for (Walk t95667(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t95667.next();) { const Value t95668 = listOf(t95667.now()); Value l_47598 = element(t95668, 0.0); Value w_47599 = element(t95668, 1.0);
(void)({ const Value t95669 = p_47590; ({ const Value t95670[] = {l_47598, Value((-75.0)), w_47599, Value(150.0), Value(2.0), (equal(l_47598, Value((-5.0))) ? TX(5282) : ({ const Value t95671 = p_47590; ({ const Value t95672[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5781), TX(5590)}; invoke(t95671, NM(1092), SITE(62245), t95672, uint32_t(6)); }); })), TX(1761), Value(0.8)}; invoke(t95669, NM(107), SITE(62246), t95670, uint32_t(8)); }); });
}
(void)({ const Value t95673 = p_47590; ({ const Value t95674[] = {S37_47591, Value(58.0), made(SHAPE(1159), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_47593, W9_47593, W9_47593})})}; invoke(t95673, NM(2566), SITE(62247), t95674, uint32_t(3)); }); });

(void)({ double t95675 = (num(get(S37_47591, NM(1126), SITE(62248))) - 1000.0); f6737(Value(t95675), get(S37_47591, NM(1126), SITE(62249)), Y_47595, p_47590, S37_47591); });
(void)({ Value t95676 = get(S37_47591, NM(1126), SITE(62250)); f6737(t95676, get(S37_47591, NM(303), SITE(62251)), R4_47594, p_47590, S37_47591); });
(void)({ const Value t95677 = p_47590; ({ const Value t95678[] = {S37_47591, Value(42.5), Value(10.0), W9_47593, made(SHAPE(1170), {st4_47596})}; invoke(t95677, NM(2567), SITE(62252), t95678, uint32_t(5)); }); });
(void)({ const Value t95679 = p_47590; ({ const Value t95680[] = {TX(5218), Value((-67.0)), Value((-15.0)), Value(6.8), W9_47593}; invoke(t95679, NM(103), SITE(62253), t95680, uint32_t(5)); }); });
(void)({ const Value t95681 = p_47590; ({ const Value t95682[] = {add(TX(5220), get(S37_47591, NM(2568), SITE(62254))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_47593}; invoke(t95681, NM(103), SITE(62255), t95682, uint32_t(5)); }); });
(void)({ const Value t95683 = p_47590; ({ const Value t95684[] = {TX(5782), Value((-67.0)), Value(56.0), Value(5.4), W9_47593, made(SHAPE(1173), {Value(62.0), Value(5.0)})}; invoke(t95683, NM(103), SITE(62256), t95684, uint32_t(6)); }); });
(void)({ const Value t95685[] = {p_47590, Value(67.0), Value(6.0), Value(58.0), f6567(D10_47592, TOP13_46419, bodyOf3_46409), made(SHAPE(1181), {Value((-118.0)), Value(118.0), Value(8.8), st4_47596, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_46427, undefined, t95685, uint32_t(6)); });
if (f6569(U2_46408)) {
{
Value a2_47604 = ({ const Value t95686[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6570(f6567(D10_47592, TOP13_46419, bodyOf3_46409), U2_46408)))))}; call(clk2_46397, undefined, t95686, uint32_t(1)); }); double c2_47605 = std::cos(num(a2_47604)); double s2_47606 = std::sin(num(a2_47604));
(void)({ const Value t95687 = p_47590; ({ const Value t95688[] = {R4_47594, Value(3.0), Value((67.0 + (c2_47605 * 58.0))), Value((6.0 + (s2_47606 * 58.0))), Value((67.0 + (c2_47605 * 50.0))), Value((6.0 + (s2_47606 * 50.0)))}; invoke(t95687, NM(48), SITE(62257), t95688, uint32_t(6)); }); });
}
}
(void)({ const Value t95689 = p_47590; ({ const Value t95690[] = {(f6569(U2_46408) ? TX(5783) : TX(5784)), Value(67.0), Value(29.0), Value(6.8), W9_47593}; invoke(t95689, NM(103), SITE(62258), t95690, uint32_t(5)); }); });
for (Walk t95691(get(self, NM(1182), SITE(62259))); t95691.next();) { const Value t95692 = listOf(t95691.now()); Value X_47607 = element(t95692, 0.0); Value y_47608 = element(t95692, 1.0); Value d_47609 = element(t95692, 2.0); Value hi_47610 = element(t95692, 3.0); Value lo_47611 = element(t95692, 4.0); Value n3_47612 = element(t95692, 5.0);
{
{ double k_47613 = 0.0;
for (; (k_47613 <= 8.0); (k_47613 = (k_47613 + 1.0))) {
{
Value w_47614 = ({ const Value t95694[] = {Value((num(d_47609) * (46.0 + (11.0 * k_47613))))}; call(clk2_46397, undefined, t95694, uint32_t(1)); }); double c2_47615 = std::cos(num(w_47614)); double s2_47616 = std::sin(num(w_47614)); bool e_47617 = ((k_47613 == 0.0) || (k_47613 == 8.0)); bool hot3_47618 = (equal(n3_47612, TX(1673)) ? ((k_47613 == 8.0) || (k_47613 == 0.0)) : (equal(n3_47612, TX(5200)) ? (k_47613 == 0.0) : (k_47613 == 8.0)));
(void)({ const Value t95695 = p_47590; ({ const Value t95696[] = {(hot3_47618 ? R4_47594 : W9_47593), Value((e_47617 ? 2.4 : 1.2)), add(X_47607, Value((c2_47615 * 33.0))), add(y_47608, Value((s2_47616 * 33.0))), add(X_47607, Value((c2_47615 * (e_47617 ? 27.5 : (truthy(Jmod(k_47613, 4.0)) ? 30.5 : 28.5))))), add(y_47608, Value((s2_47616 * (e_47617 ? 27.5 : (truthy(Jmod(k_47613, 4.0)) ? 30.5 : 28.5)))))}; invoke(t95695, NM(48), SITE(62260), t95696, uint32_t(6)); }); });
}
} }
(void)({ const Value t95697 = p_47590; ({ const Value t95698[] = {hi_47610, add(X_47607, Value((num(d_47609) * 32.0))), Value((num(y_47608) - 29.0)), Value(5.2), W9_47593, st4_47596}; invoke(t95697, NM(2565), SITE(62261), t95698, uint32_t(6)); }); });
(void)({ const Value t95699 = p_47590; ({ const Value t95700[] = {lo_47611, add(X_47607, Value((num(d_47609) * 32.0))), add(y_47608, Value(29.0)), Value(5.2), W9_47593, st4_47596}; invoke(t95699, NM(2565), SITE(62262), t95700, uint32_t(6)); }); });
(void)({ const Value t95701 = p_47590; ({ const Value t95702[] = {n3_47612, add(X_47607, Value((num(d_47609) * 40.0))), add(y_47608, Value(2.0)), Value(5.2), TX(5785), made(SHAPE(1173), {Value(12.0), Value(5.0)})}; invoke(t95701, NM(103), SITE(62263), t95702, uint32_t(6)); }); });
}
}
return undefined;
}
// gone 3912
Value w6767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47773 = c[0]; Value Y_47774 = c[1]; Value t95993 = c[2]; if (t95993.undef()) t95993 = Value(0.96); Value f3_47775 = t95993; Value t95994 = c[3]; if (t95994.undef()) t95994 = Value(0.0); Value more7_47776 = t95994; 
Value o_47777 = get(self, NM(310), SITE(62434));
return Value((!!truthy(o_47777) && ({ double t95996 = ({ double t95995 = (num(X_47773) - num(element(o_47777, 0.0))); Jhypot(t95995, (num(Y_47774) - num(element(o_47777, 1.0)))); }); less(Value(t95996), add(Value((num(element(o_47777, 2.0)) * num(f3_47775))), more7_47776), 1); })));
}
// function 6553
Value w7035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value L3_49164 = c.fn->held_()[0]; const Value quiet4_49163 = c.fn->held_()[1]; const Value D10_49155 = c.fn->held_()[2]; const Value S37_49156 = c.fn->held_()[3];  Value b_49190 = c[0]; 
(void)({ const Value t99950 = self; ({ const Value t99951[] = {b_49190, L3_49164, Value(function(w7036, "", 1, {b_49190, quiet4_49163, D10_49155, S37_49156, self}, 2))}; invoke(t99950, NM(991), SITE(65151), t99951, uint32_t(3)); }); });
for (Walk t99952(get(L3_49164, NM(2602), SITE(65152))); t99952.next();) { Value q2_49193 = t99952.now();
if (truthy(get(q2_49193, NM(152), SITE(65153)))) {
{
(void)({ const double t99953 = 1.6; set(b_49190, NM(177), Value(t99953), SITE(65154)); t99953; });
(void)({ const Value t99954 = TX(6359); set(b_49190, NM(173), t99954, SITE(65155)); t99954; });
(void)({ const Value t99955 = b_49190; invoke(t99955, NM(174), SITE(65156), nullptr, uint32_t(0)); });
(void)({ const Value t99956 = b_49190; ({ const Value t99957[] = {get(q2_49193, NM(250), SITE(65157)), get(q2_49193, NM(154), SITE(65158)), Value((num(get(q2_49193, NM(152), SITE(65159))) - 0.8)), Value(0.0), Value(G.TAU2_99)}; invoke(t99956, NM(190), SITE(65160), t99957, uint32_t(5)); }); });
(void)({ const Value t99958 = b_49190; invoke(t99958, NM(178), SITE(65161), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// r 8413
double f7264(double n3_50140, Value seed2_50128) { 
double v_50141 = (std::sin(((num(seed2_50128) * 12.9898) + (n3_50140 * 78.233))) * 43758.5453);
return (v_50141 - std::floor(v_50141));
}
// open 8922
Value w7310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50386 = c[0]; Value X_50387 = c[1]; 
for (Walk t102716(get(K_50386, NM(212), SITE(67683))); t102716.next();) { Value i_50388 = t102716.now();
if ((equal(get(i_50388, NM(56), SITE(67690)), TX(40)) ? (std::fabs((num(X_50387) - num(get(i_50388, NM(77), SITE(67684))))) < 170.0) : ((((({ Value t102717 = get(i_50388, NM(75), SITE(67685)); !equal(t102717, ({ 0.0; undefined; })); }) && !equal(get(i_50388, NM(56), SITE(67686)), TX(198))) && !equal(get(i_50388, NM(56), SITE(67687)), TX(194))) && less(X_50387, Value((num(get(i_50388, NM(77), SITE(67688))) - 14.0)), 1)) && less(X_50387, add(get(i_50388, NM(75), SITE(67689)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// open11 9021
Value w7319(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_50464 = c.fn->held_()[0];  Value X_50501 = c[0]; 
return ({ const Value t102962 = self; ({ const Value t102963[] = {K_50464, X_50501}; invoke(t102962, NM(388), SITE(67902), t102963, uint32_t(2)); }); });
}
// own2 9260
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value t_50678 = c[0]; 
return Value(!equal(({ const Value t103148[] = {t_50678}; call(G.script_311, undefined, t103148, uint32_t(1)); }), TX(2)));
}
// strokes 9387
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value word4_50698 = c[0]; 
if (equal(word4_50698, TX(715))) {
return made(SHAPE(1268), {Value(1.5), G.MAN2_330});
}
Value l_50699 = Value(array());
double x_50700 = 0.0;
for (Walk t103177(word4_50698); t103177.next();) { Value ch2_50701 = t103177.now();
{
for (Walk t103178(({ const Value t103179 = element(G.LET_329, ch2_50701); truthy(t103179) ? t103179 : Value(array()); })); t103178.next();) { Value q2_50702 = t103178.now();
(void)({ const Value t103180 = l_50699; ({ const Value t103181[] = {listed({({ Value t103182 = element(q2_50702, 0.0); add(t103182, Value(x_50700)); }), element(q2_50702, 1.0), ({ Value t103183 = element(q2_50702, 2.0); add(t103183, Value(x_50700)); }), element(q2_50702, 3.0), Value(0.14)})}; invoke(t103180, NM(2), SITE(68042), t103181, uint32_t(1)); }); });
}
(void)(x_50700 = (x_50700 + 0.72));
}
}
return made(SHAPE(1268), {Value((x_50700 - 0.1)), l_50699});
}
// function 9919
Value w7395(const Call& c) { (void)c;   const Value c2_50820 = c.fn->held_()[0];  const Value t103365 = listOf(c[0]); Value x_50822 = element(t103365, 0.0); Value y_50823 = element(t103365, 1.0); Value i_50824 = c[1]; 
return (truthy(i_50824) ? ({ const Value t103366 = c2_50820; ({ const Value t103367[] = {x_50822, y_50823}; invoke(t103366, NM(180), SITE(68196), t103367, uint32_t(2)); }); }) : ({ const Value t103368 = c2_50820; ({ const Value t103369[] = {x_50822, y_50823}; invoke(t103368, NM(181), SITE(68197), t103369, uint32_t(2)); }); }));
}
// toFro 10862
Value w7420(const Call& c) { (void)c;     Value K_50915 = c[0]; Value reach7_50916 = c[1]; Value speed_50917 = c[2]; Value t103481 = c[3]; if (t103481.undef()) t103481 = Value(0.0); Value ph_50918 = t103481; 
double T5_50919 = ((num(reach7_50916) * 2.0) / num(speed_50917)); double u_50920 = Jmod(num(add(Value((num(get(K_50915, NM(148), SITE(68256))) / T5_50919)), ph_50918)), 2.0); double go4_50921 = ((u_50920 < 1.0) ? u_50920 : (2.0 - u_50920));
return made(SHAPE(1273), {Value((((go4_50921 - 0.5) * 2.0) * num(reach7_50916))), Value(((u_50920 < 1.0) ? 1.0 : (-1.0))), Value(((go4_50921 * num(reach7_50916)) * 2.0))});
}
// lines 11828
Value w7490(const Call& c) { (void)c;   const Value c2_51167 = c.fn->held_()[0]; const Value X_51168 = c.fn->held_()[1]; const Value Y_51169 = c.fn->held_()[2]; const Value x_51162 = c.fn->held_()[3]; const Value m3_51164 = c.fn->held_()[4]; const Value dir_51166 = c.fn->held_()[5]; const Value y_51163 = c.fn->held_()[6];  Value l_51179 = c[0]; Value col_51180 = c[1]; Value w_51181 = c[2]; 
(void)({ const Value t103920 = c2_51167; invoke(t103920, NM(174), SITE(68640), nullptr, uint32_t(0)); });
for (Walk t103921(l_51179); t103921.next();) { Value q2_51182 = t103921.now();
(void)({ const Value t103922 = q2_51182; ({ const Value t103923[] = {Value(function(w7491, "", 2, {c2_51167, X_51168, Y_51169, x_51162, m3_51164, dir_51166, y_51163}, 2))}; invoke(t103922, NM(21), SITE(68641), t103923, uint32_t(1)); }); });
}
(void)({ const Value t103924 = col_51180; set(c2_51167, NM(173), t103924, SITE(68642)); t103924; });
(void)({ const Value t103925 = w_51181; set(c2_51167, NM(177), t103925, SITE(68643)); t103925; });
(void)({ const Value t103926 = c2_51167; invoke(t103926, NM(178), SITE(68644), nullptr, uint32_t(0)); });
return undefined;
}
// shape2 12734
Value w7572(const Call& c) { Globals& G = *now_; (void)c;     Value X_51711 = c[0]; Value z_51712 = c[1]; Value base10_51713 = c[2]; Value k_51714 = c[3]; Value sd_51715 = c[4]; Value w_51716 = c[5]; 
Value B13_51717 = ({ const Value t105299[] = {w_51716, X_51711}; call(G.far2_505, undefined, t105299, uint32_t(2)); }); Value q2_51718 = ({ const Value t105300[] = {sd_51715, add(Value(1440.0), k_51714), Value((num(X_51711) / ((num(z_51712) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t105300, uint32_t(3)); }); double up6_51719 = Jmax(0.0, ((num(base10_51713) - G.LEVEL_538) - 5.0));
if (less(z_51712, Value(62.0), 0)) {
return Value((num(base10_51713) - 0.5));
}
if (less(z_51712, Value(80.0), 0)) {
return Value((up6_51719 + ({ double t105301 = (G.LEVEL_538 + 1.4); Jmax(t105301, (Jmin(num(base10_51713), (G.LEVEL_538 + 5.0)) - 2.2)); })));
}
if (less(z_51712, B13_51717, 0)) {
return Value(((up6_51719 + G.LEVEL_538) - 4.0));
}
if (less(z_51712, Value(1000.0), 0)) {
return Value(({ double t105302 = ((up6_51719 + G.LEVEL_538) + 4.0); (t105302 + (0.4 * num(q2_51718))); }));
}
return Value(({ double t105306 = ({ double t105305 = ((up6_51719 + G.LEVEL_538) + 7.0); (t105305 + ({ double t105304 = (less(z_51712, Value(3000.0), 1) ? 34.0 : 7.0); (t105304 * num(add(Value(0.5), ({ const Value t105303[] = {sd_51715, add(Value(1441.0), k_51714), Value((num(X_51711) / ((num(z_51712) * 0.8) + 300.0)))}; call(G.noise_229, undefined, t105303, uint32_t(3)); })))); })); }); (t105306 + (2.0 * num(q2_51718))); }));
}
// before 13008
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value K_51821 = c[0]; Value i_51822 = c[1]; Value z_51823 = c[2]; Value wide4_51824 = c[3]; Value more7_51825 = c[4]; 
double m3_51826 = ({ Value t105547 = get(K_51821, NM(196), SITE(69667)); (num(t105547) / num(add(z_51823, get(K_51821, NM(300), SITE(69668))))); }); Value mat5_51827 = ({ const Value t105548[] = {K_51821, z_51823}; call(G.matAt_541, undefined, t105548, uint32_t(2)); }); Value sd_51828 = get(i_51822, NM(131), SITE(69669));
{ Box* e_51829 = box(Value(0.0));
for (bool t105549 = false;; t105549 = true) { if (t105549) { e_51829 = box(e_51829->v); (e_51829->v = Value((num(e_51829->v) + 1.0)));
 } if (!({ Value t105550 = e_51829->v; less(t105550, Value((num(wide4_51824) / 13.0)), 0); })) break;
{
double X_51830 = ({ double t105554 = ({ double t105552 = ({ Value t105551 = get(i_51822, NM(77), SITE(69670)); (num(t105551) - (num(wide4_51824) / 2.0)); }); (t105552 + (num(add(e_51829->v, Value(0.5))) * 13.0)); }); (t105554 + (3.0 * num(({ const Value t105553[] = {sd_51828, e_51829->v, Value(41.0)}; call(G.hash_228, undefined, t105553, uint32_t(3)); })))); });
if (less(({ const Value t105555[] = {sd_51828, e_51829->v, Value(42.0)}; call(G.hash_228, undefined, t105555, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_51831 = f128(K_51821, made(SHAPE(38), {({ const Value t105556 = K_51821; ({ const Value t105557[] = {Value(X_51830), z_51823}; invoke(t105556, NM(311), SITE(69671), t105557, uint32_t(2)); }); }), add(({ const Value t105558 = K_51821; ({ const Value t105559[] = {({ const Value t105560 = get(K_51821, NM(78), SITE(69672)); ({ const Value t105561[] = {Value(X_51830), z_51823}; invoke(t105560, NM(53), SITE(69673), t105561, uint32_t(2)); }); }), z_51823}; invoke(t105558, NM(312), SITE(69674), t105559, uint32_t(2)); }); }), Value(1.0)), Value(m3_51826), mat5_51827, ({ const Value t105562 = K_51821; ({ const Value t105563[] = {get(K_51821, NM(48), SITE(69675)), Value(0.5)}; invoke(t105562, NM(248), SITE(69676), t105563, uint32_t(2)); }); }), Value(function(w7598, "r", 1, {sd_51828, Value(reinterpret_cast<uint64_t>(e_51829), 0)}, 2))}), undefined);
if ((({ Value t105566 = ({ const Value t105564 = P15_51831; ({ const Value t105565[] = {Value(0.0)}; invoke(t105564, NM(108), SITE(69677), t105565, uint32_t(1)); }); }); less(t105566, Value((num(get(get(K_51821, NM(107), SITE(69678)), NM(7), SITE(69679))) - 50.0)), 0); }) || ({ Value t105569 = ({ const Value t105567 = P15_51831; ({ const Value t105568[] = {Value(0.0)}; invoke(t105567, NM(108), SITE(69680), t105568, uint32_t(1)); }); }); less(t105569, add(get(K_51821, NM(315), SITE(69681)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t105570[] = {sd_51828, e_51829->v, Value(43.0)}; call(G.hash_228, undefined, t105570, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t105571 = P15_51831; ({ const Value t105572[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t105573[] = {sd_51828, e_51829->v, Value(44.0)}; call(G.hash_228, undefined, t105573, uint32_t(3)); }))))), TX(86), Value(double(i32(num(e_51829->v)) & i32(7.0)))}; invoke(t105571, NM(276), SITE(69682), t105572, uint32_t(5)); }); });
} else {
{
(void)({ const Value t105574 = P15_51831; ({ const Value t105575[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t105574, NM(261), SITE(69683), t105575, uint32_t(3)); }); });
(void)({ const Value t105576 = P15_51831; ({ const Value t105577[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t105576, NM(107), SITE(69684), t105577, uint32_t(5)); }); });
(void)({ const Value t105578 = P15_51831; ({ const Value t105579[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_422, Value(1.0), Value(0.4)}; invoke(t105578, NM(272), SITE(69685), t105579, uint32_t(6)); }); });
(void)({ const Value t105580 = P15_51831; ({ const Value t105581[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_422, Value(0.3), Value(0.4)}; invoke(t105580, NM(274), SITE(69686), t105581, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_51821, NM(186), SITE(69687)), NM(367), SITE(69688)), Value((-16.0)), 1) || less(get(K_51821, NM(127), SITE(69689)), Value(17.0), 1))) {
{ double e_51833 = 0.0;
for (; ({ double t105583 = e_51833; (t105583 < (num(wide4_51824) / 9.0)); }); (e_51833 = (e_51833 + 1.0))) {
{
Value v_51834 = ({ const Value t105584[] = {K_51821, Value((14.0 + (8.0 * num(({ const Value t105585[] = {sd_51828, Value(e_51833), Value(45.0)}; call(G.hash_228, undefined, t105585, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t105586[] = {sd_51828, Value(e_51833), Value(46.0)}; call(G.hash_228, undefined, t105586, uint32_t(3)); })) * 2.0))}; call(G.toFro_429, undefined, t105584, uint32_t(4)); }); double go4_51835 = Jmod(e_51833, 3.0); Value X_51836 = ({ double t105589 = ({ double t105588 = ({ Value t105587 = get(i_51822, NM(77), SITE(69690)); (num(t105587) - (num(wide4_51824) / 2.0)); }); (t105588 + ((e_51833 + 0.5) * 9.0)); }); add(Value(t105589), (truthy(go4_51835) ? get(v_51834, NM(7), SITE(69691)) : Value(0.0))); });
(void)({ const Value t105590 = K_51821; ({ const Value t105591[] = {X_51836, Value(({ double t105593 = (num(z_51823) - 2.0); (t105593 - (2.0 * num(({ const Value t105592[] = {sd_51828, Value(e_51833), Value(47.0)}; call(G.hash_228, undefined, t105592, uint32_t(3)); })))); })), ({ Obj* t105594 = object(4); copyInto(t105594, ({ const Value t105595 = K_51821; ({ const Value t105596[] = {Value(double(i32(num(add(sd_51828, Value((e_51833 * 7.0))))) & i32(4095.0)))}; invoke(t105595, NM(368), SITE(69692), t105596, uint32_t(1)); }); })); t105594->put(NM(139), get(v_51834, NM(139), SITE(69693))); t105594->put(NM(136), (truthy(go4_51835) ? get(v_51834, NM(105), SITE(69694)) : ({ 0.0; undefined; }))); t105594->put(NM(57), ({ const Value t105598 = ({ Value t105597 = listed({Value(0.0), TX(364), TX(2140), Value(0.0), TX(664)}); element(t105597, Jmod(e_51833, 5.0)); }); truthy(t105598) ? t105598 : ({ 0.0; undefined; }); })); Value{t105594}; })}; invoke(t105590, NM(151), SITE(69695), t105591, uint32_t(3)); }); });
}
} }
}
(void)({ Value t105600; t105600 = ({ const Value t105601 = more7_51825; if (t105601.none()) goto L105599; ({ const Value t105602[] = {Value((num(z_51823) - 5.0))}; call(t105601, undefined, t105602, uint32_t(1)); }); }); L105599: t105600; });
return undefined;
}
// p 13069
Value f7608(Value X_51888, Value h4_51889, Value z_51890, Value K_51862) { 
return listed({({ const Value t105786 = K_51862; ({ const Value t105787[] = {X_51888, z_51890}; invoke(t105786, NM(311), SITE(69810), t105787, uint32_t(2)); }); }), ({ const Value t105788 = K_51862; ({ const Value t105789[] = {h4_51889, z_51890}; invoke(t105788, NM(312), SITE(69811), t105789, uint32_t(2)); }); })});
}
// function 13663
Value w7689(const Call& c) { (void)c;     Value __52238 = c[0]; Value e_52239 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_52239) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_52239) * 0.4))), Value(0.42)})});
}
// P15 14532
Value f7779(double t_52708, Value z_52702, double z2_52704, Value i_52697, double up6_52703, Value K_52696, double w_52705) { Globals& G = *now_; 
Value Z6_52709 = ({ const Value t107946[] = {z_52702, Value(z2_52704), Value(t_52708)}; call(G.mix3_225, undefined, t107946, uint32_t(3)); }); Value X_52710 = ({ Value t107947 = add(get(i_52697, NM(77), SITE(71219)), Value(((up6_52703 * 150.0) * t_52708))); add(t107947, Value(((26.0 * std::sin(num(add(Value((t_52708 * 7.0)), get(i_52697, NM(131), SITE(71220)))))) * t_52708))); });
return listed({({ const Value t107948 = K_52696; ({ const Value t107949[] = {X_52710, Z6_52709}; invoke(t107948, NM(311), SITE(71221), t107949, uint32_t(2)); }); }), ({ const Value t107950 = K_52696; ({ const Value t107951[] = {add(({ const Value t107952 = get(K_52696, NM(78), SITE(71222)); ({ const Value t107953[] = {X_52710, Z6_52709}; invoke(t107952, NM(53), SITE(71223), t107953, uint32_t(2)); }); }), Value(1.0)), Z6_52709}; invoke(t107950, NM(312), SITE(71224), t107951, uint32_t(2)); }); }), Value((({ double t107954 = (w_52705 * num(get(K_52696, NM(196), SITE(71225)))); (t107954 / num(add(Z6_52709, get(K_52696, NM(300), SITE(71226))))); }) * (0.7 + (0.3 * std::cos((t_52708 * 5.0))))))});
}
// high4 14754
double f7799(double u_52840, Value i_52832) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_52840)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t108294[] = {get(i_52832, NM(131), SITE(71462)), Value(4.0), Value((u_52840 * 5.0))}; call(G.noise_229, undefined, t108294, uint32_t(3)); }))) * (1.0 - (u_52840 * u_52840))));
}
// panels 16579
Value w7891(const Call& c) { Globals& G = *now_; (void)c;     Value K_53609 = c[0]; Value i_53610 = c[1]; Value T5_53611 = c[2]; 
double n3_53612 = 3.0; Value C6_53613 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_53614 = 0.0;
for (; (e_53614 < n3_53612); (e_53614 = (e_53614 + 1.0))) {
{
Value h4_53615 = ({ Value t110825 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t110825, double(i32((num(({ const Value t110823 = T5_53611; ({ const Value t110824[] = {Value(1.0), Value(e_53614)}; invoke(t110823, NM(152), SITE(73233), t110824, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_53616 = (34.0 + (22.0 * num(({ const Value t110826 = T5_53611; ({ const Value t110827[] = {Value(2.0), Value(e_53614)}; invoke(t110826, NM(152), SITE(73234), t110827, uint32_t(2)); }); })))); Value P15_53617 = f128(K_53609, T5_53611, made(SHAPE(1315), {Value(({ double t110830 = ((e_53614 - (n3_53612 / 2.0)) * 66.0); (t110830 + (6.0 * num(({ const Value t110828 = T5_53611; ({ const Value t110829[] = {Value(3.0), Value(e_53614)}; invoke(t110828, NM(152), SITE(73235), t110829, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_53618 = Jround((num(h4_53615) / 2.8)); double nx_53619 = Jround((w_53616 / 3.0));
(void)({ const Value t110831 = P15_53617; ({ const Value t110832[] = {Value(0.0), Value((-0.4)), Value(w_53616), add(h4_53615, Value(0.4)), element(C6_53613, Jmod(double(i32(({ double t110835 = (num(({ const Value t110833 = T5_53611; ({ const Value t110834[] = {Value(4.0)}; invoke(t110833, NM(152), SITE(73236), t110834, uint32_t(1)); }); })) * 5.0); (t110835 + e_53614); })) | i32(0.0)), 5.0))}; invoke(t110831, NM(107), SITE(73237), t110832, uint32_t(5)); }); });
(void)({ const Value t110836 = P15_53617; ({ const Value t110837[] = {Value((w_53616 - 6.0)), Value((-0.4)), Value(6.0), add(h4_53615, Value(0.4)), element(C6_53613, Jmod(double(i32((({ double t110840 = (num(({ const Value t110838 = T5_53611; ({ const Value t110839[] = {Value(4.0)}; invoke(t110838, NM(152), SITE(73238), t110839, uint32_t(1)); }); })) * 5.0); (t110840 + e_53614); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t110836, NM(107), SITE(73239), t110837, uint32_t(5)); }); });
(void)({ const Value t110841 = P15_53617; ({ const Value t110842[] = {Value(1.0), Value(1.0), Value((nx_53619 - 2.0)), Value(f3_53618), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t110843 = get(i_53610, NM(131), SITE(73240)); add(t110843, Value((e_53614 * 3.0))); })}; invoke(t110841, NM(269), SITE(73241), t110842, uint32_t(9)); }); });
if (less(get(T5_53611, NM(250), SITE(73242)), Value(0.9), 1)) {
{
Value l_53620 = Value(array());
{ double q2_53621 = 1.0;
for (; (q2_53621 < f3_53618); (q2_53621 = (q2_53621 + 1.0))) {
(void)({ const Value t110845 = l_53620; ({ const Value t110846[] = {listed({listed({Value(0.0), Value((q2_53621 * 2.8))}), listed({Value(w_53616), Value((q2_53621 * 2.8))})})}; invoke(t110845, NM(2), SITE(73243), t110846, uint32_t(1)); }); });
} }
(void)({ const Value t110847 = P15_53617; ({ const Value t110848[] = {l_53620, ({ const Value t110849 = K_53609; ({ const Value t110850[] = {G.BLACK2_423, Value(0.16)}; invoke(t110849, NM(248), SITE(73244), t110850, uint32_t(2)); }); }), Value(0.6)}; invoke(t110847, NM(261), SITE(73245), t110848, uint32_t(3)); }); });
{ double q2_53622 = 0.0;
for (; (q2_53622 < f3_53618); (q2_53622 = (q2_53622 + 1.0))) {
{ double u_53623 = 0.0;
for (; (u_53623 < 3.0); (u_53623 = (u_53623 + 1.0))) {
(void)({ const Value t110853 = P15_53617; ({ const Value t110854[] = {Value((w_53616 * (0.12 + (u_53623 * 0.26)))), Value((0.5 + (q2_53622 * 2.8))), Value(3.2), Value(1.0), ({ Value t110857 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t110857, double(i32((num(({ const Value t110855 = T5_53611; ({ const Value t110856[] = {Value(5.0)}; invoke(t110855, NM(152), SITE(73246), t110856, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t110853, NM(107), SITE(73247), t110854, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t110858 = P15_53617; ({ const Value t110859[] = {Value((w_53616 * 0.4)), h4_53615, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t110858, NM(107), SITE(73248), t110859, uint32_t(5)); }); });
(void)({ const Value t110860 = P15_53617; ({ const Value t110861[] = {Value((w_53616 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t110860, NM(107), SITE(73249), t110861, uint32_t(5)); }); });
(void)({ const Value t110862 = P15_53617; ({ const Value t110863[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t110864 = T5_53611; ({ const Value t110865[] = {Value(6.0), Value(e_53614)}; invoke(t110864, NM(152), SITE(73250), t110865, uint32_t(2)); }); }))))), TX(86), Value((e_53614 + 1.0))}; invoke(t110862, NM(276), SITE(73251), t110863, uint32_t(5)); }); });
(void)({ const Value t110866 = P15_53617; ({ const Value t110867[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(86), Value((e_53614 + 3.0))}; invoke(t110866, NM(276), SITE(73252), t110867, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 19169
Value w8104(const Call& c) { Globals& G = *now_; (void)c;   const double R4_54855 = num(c.fn->held_()[0]);  Value __54857 = c[0]; Value e_54858 = c[1]; 
double u_54859 = ((num(e_54858) * G.TAU7_420) / 10.0);
return listed({listed({Value(((-std::cos(u_54859)) * R4_54855)), Value(((R4_54855 + 0.7) - (std::sin(u_54859) * R4_54855)))}), listed({Value((std::cos(u_54859) * R4_54855)), Value(((R4_54855 + 0.7) + (std::sin(u_54859) * R4_54855)))})});
}
// scouts 19352
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value K_54961 = c[0]; Value q2_54962 = c[1]; Value T5_54963 = c[2]; 
Value P15_54964 = f128(K_54961, T5_54963, undefined);
for (Walk t114349(listed({Value((-5.0)), Value(1.6)})); t114349.next();) { Value a2_54965 = t114349.now();
{
(void)({ const Value t114350 = P15_54964; ({ const Value t114351[] = {listed({listed({Value((num(a2_54965) - 2.3)), Value(0.0)}), listed({Value((num(a2_54965) - 1.7)), Value(1.7)}), listed({Value((num(a2_54965) - 0.15)), Value(3.0)}), listed({add(a2_54965, Value(0.15)), Value(3.0)}), listed({add(a2_54965, Value(1.7)), Value(1.7)}), listed({add(a2_54965, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t114350, NM(260), SITE(75423), t114351, uint32_t(2)); }); });
(void)({ const Value t114352 = P15_54964; ({ const Value t114353[] = {listed({listed({Value((num(a2_54965) - 0.4)), Value(0.0)}), listed({a2_54965, Value(1.9)}), listed({add(a2_54965, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t114352, NM(260), SITE(75424), t114353, uint32_t(2)); }); });
(void)({ const Value t114354 = P15_54964; ({ const Value t114355[] = {listed({listed({listed({Value((num(a2_54965) - 0.3)), Value(2.8)}), listed({add(a2_54965, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_54965, Value(0.3)), Value(2.8)}), listed({Value((num(a2_54965) - 0.4)), Value(3.5)})})}), get(P15_54964, NM(254), SITE(75425)), Value(1.0)}; invoke(t114354, NM(261), SITE(75426), t114355, uint32_t(3)); }); });
}
}
(void)({ const Value t114356 = P15_54964; ({ const Value t114357[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_54964, NM(254), SITE(75427)), Value(1.2)}; invoke(t114356, NM(261), SITE(75428), t114357, uint32_t(3)); }); });
(void)({ const Value t114358 = P15_54964; ({ const Value t114359[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_54961, NM(148), SITE(75429))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_54961, NM(148), SITE(75430))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t114358, NM(260), SITE(75431), t114359, uint32_t(2)); }); });
if (truthy(({ const Value t114361 = ({ const Value t114360[] = {K_54961}; call(G.warm3_743, undefined, t114360, uint32_t(1)); }); !truthy(t114361) ? t114361 : Value(less(get(get(K_54961, NM(186), SITE(75432)), NM(367), SITE(75433)), Value((-12.0)), 1)); }))) {
{
{ double e_54966 = 0.0;
for (; (e_54966 < 5.0); (e_54966 = (e_54966 + 1.0))) {
(void)({ const Value t114363 = K_54961; ({ const Value t114364[] = {Value(({ double t114365 = (num(get(q2_54962, NM(77), SITE(75434))) - 2.0); (t114365 + (e_54966 * 1.4)); })), get(q2_54962, NM(133), SITE(75435)), ({ const Value t114366[] = {K_54961, ({ Value t114367 = get(q2_54962, NM(135), SITE(75436)); add(t114367, Value(e_54966)); }), made(SHAPE(1356), {TX(6707), TX(6708), Value(0.0), (truthy(double(i32(e_54966) & i32(1.0))) ? TX(921) : TX(65)), TX(2023), Value(((e_54966 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_431, undefined, t114366, uint32_t(3)); })}; invoke(t114363, NM(151), SITE(75437), t114364, uint32_t(3)); }); });
} }
(void)({ const Value t114368 = P15_54964; ({ const Value t114369[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t114368, NM(274), SITE(75438), t114369, uint32_t(6)); }); });
(void)({ const Value t114370 = P15_54964; ({ const Value t114371[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t114370, NM(272), SITE(75439), t114371, uint32_t(6)); }); });
}
}
return undefined;
}
// wait 21886
Value w8216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55269 = c[0]; 
return Value(({ Value t114850 = get(q2_55269, NM(1574), SITE(75636)); (num(t114850) - ({ double t114849 = (num(({ const Value t114847 = get(q2_55269, NM(2499), SITE(75637)); truthy(t114847) ? t114847 : get(q2_55269, NM(1574), SITE(75638)); })) * 0.9); (t114849 * std::log((1.0 - (0.97 * num(({ const Value t114848 = self; invoke(t114848, NM(1295), SITE(75639), nullptr, uint32_t(0)); })))))); })); }));
}
// step 21919
Value w8221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55281 = c[0]; Value s2_55282 = c[1]; Value v_55283 = c[2]; Value here3_55284 = c[3]; const Value t114895 = c[4]; needObject(t114895); Value off3_55285 = get(t114895, NM(879), SITE(75692)); Value special_55286 = get(t114895, NM(1421), SITE(75693)); Value odd3_55287 = get(t114895, NM(2742), SITE(75694)); Value idler_55288 = get(t114895, NM(2743), SITE(75695)); 
const Value t114896 = self; needObject(t114896); Value Q5_55289 = get(t114896, NM(1182), SITE(75696)); Value T5_55290 = get(t114896, NM(550), SITE(75697)); Value t_55291 = get(T5_55290, NM(148), SITE(75698)); double kmh_55292 = (num(v_55283) * 3.6); double me_55293 = (num(get(T5_55290, NM(58), SITE(75699))) / 2.0);
(void)({ const double t114898 = Jmax(0.0, ({ Value t114897 = get(self, NM(2075), SITE(75700)); (num(t114897) - (num(dt_55281) / 13.0)); })); set(self, NM(2075), Value(t114898), SITE(75701)); t114898; });
(void)({ const double t114900 = Jmax(0.0, ({ Value t114899 = get(self, NM(2252), SITE(75702)); (num(t114899) - (num(dt_55281) / 9.0)); })); set(self, NM(2252), Value(t114900), SITE(75703)); t114900; });
{ double i_55298 = (num(lengthOf(get(self, NM(2010), SITE(75704)), SITE(75705))) - 1.0);
for (; (i_55298 >= 0.0); (i_55298 = (i_55298 - 1.0))) {
{
Value q2_55299 = ({ Value t114902 = get(self, NM(2010), SITE(75706)); element(t114902, i_55298); });
if ((({ const Value t114903 = q2_55299; const Value t114905 = get(t114903, NM(147), SITE(75707)); const double t114906 = (num(t114905) - num(dt_55281)); set(t114903, NM(147), Value(t114906), SITE(75708)); t114906; }) <= 0.0)) {
{
(void)({ const Value t114907 = get(self, NM(2010), SITE(75709)); ({ const Value t114908[] = {Value(i_55298), Value(1.0)}; invoke(t114907, NM(333), SITE(75710), t114908, uint32_t(2)); }); });
if (truthy(({ const Value t114909 = get(T5_55290, NM(198), SITE(75711)); ({ const Value t114910[] = {get(q2_55299, NM(137), SITE(75712))}; invoke(t114909, NM(292), SITE(75713), t114910, uint32_t(1)); }); }))) {
(void)({ const Value t114911 = q2_55299; ({ const Value t114912[] = {get(q2_55299, NM(137), SITE(75714))}; invoke(t114911, NM(949), SITE(75715), t114912, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t114914 = self; Value t114913 = get(t114914, NM(2740), SITE(75716)); if (t114913.none()) { t114913 = Value(({ Value t114918 = ({ const Value t114915 = self; invoke(t114915, NM(1295), SITE(75718), nullptr, uint32_t(0)); }); (num(t114918) * num(({ const Value t114916 = self; ({ const Value t114917[] = {get(Q5_55289, NM(927), SITE(75719))}; invoke(t114916, NM(881), SITE(75720), t114917, uint32_t(1)); }); }))); })); set(t114914, NM(2740), t114913, SITE(75717)); } t114913; });
(void)({ const Value t114920 = self; Value t114919 = get(t114920, NM(2739), SITE(75721)); if (t114919.none()) { t114919 = Value(({ Value t114924 = ({ const Value t114921 = self; invoke(t114921, NM(1295), SITE(75723), nullptr, uint32_t(0)); }); (num(t114924) * num(({ const Value t114922 = self; ({ const Value t114923[] = {get(Q5_55289, NM(1796), SITE(75724))}; invoke(t114922, NM(881), SITE(75725), t114923, uint32_t(1)); }); }))); })); set(t114920, NM(2739), t114919, SITE(75722)); } t114919; });
(void)({ const Value t114926 = self; Value t114925 = get(t114926, NM(2738), SITE(75726)); if (t114925.none()) { t114925 = Value(0.0); set(t114926, NM(2738), t114925, SITE(75727)); } t114925; });
(void)({ const Value t114927 = self; const Value t114929 = get(t114927, NM(2738), SITE(75728)); const double t114930 = (num(t114929) - num(dt_55281)); set(t114927, NM(2738), Value(t114930), SITE(75729)); t114930; });
bool fast_55294 = ((less(Value(kmh_55292), get(get(Q5_55289, NM(927), SITE(75730)), NM(2744), SITE(75731)), 1) && !truthy(off3_55285)) && !equal(get(here3_55284, NM(486), SITE(75732)), Value(0.0)));
if (fast_55294) {
(void)({ const Value t114931 = self; const Value t114933 = get(t114931, NM(2740), SITE(75733)); const double t114934 = (num(t114933) - num(dt_55281)); set(t114931, NM(2740), Value(t114934), SITE(75734)); t114934; });
}
Value known4_55295 = ({ const Value t114937 = ({ const Value t114936 = ({ const Value t114935 = special_55286; !truthy(t114935) ? t114935 : Value((kmh_55292 > 25.0)); }); !truthy(t114936) ? t114936 : Value((kmh_55292 < 190.0)); }); !truthy(t114937) ? t114937 : Value(!truthy(off3_55285)); });
if (truthy(known4_55295)) {
(void)({ const Value t114938 = self; const Value t114940 = get(t114938, NM(2739), SITE(75735)); const double t114941 = (num(t114940) - num(dt_55281)); set(t114938, NM(2739), Value(t114941), SITE(75736)); t114941; });
}
Value tear_55296 = ({ const Value t114944 = ({ const Value t114943 = ({ const Value t114942 = get(here3_55284, NM(124), SITE(75737)); !truthy(t114942) ? t114942 : Value(!truthy(off3_55285)); }); !truthy(t114943) ? t114943 : Value(less(get(here3_55284, NM(486), SITE(75738)), Value(0.0), 1)); }); !truthy(t114944) ? t114944 : Value((kmh_55292 > Jmax(75.0, (1.5 * num(get(here3_55284, NM(486), SITE(75739))))))); });
(void)({ const Value t114946 = self; Value t114945 = get(t114946, NM(2745), SITE(75740)); if (t114945.none()) { t114945 = Value((2.0 + (3.0 * num(({ const Value t114947 = self; invoke(t114947, NM(1295), SITE(75742), nullptr, uint32_t(0)); }))))); set(t114946, NM(2745), t114945, SITE(75741)); } t114945; });
if (truthy(tear_55296)) {
(void)({ const Value t114948 = self; const Value t114950 = get(t114948, NM(2745), SITE(75743)); const double t114951 = (num(t114950) - num(dt_55281)); set(t114948, NM(2745), Value(t114951), SITE(75744)); t114951; });
}
Value way3_55297 = ({ const Value t114953 = self; Value t114952 = get(t114953, NM(105), SITE(75745)); if (t114952.none()) { t114952 = ({ const Value t114954[] = {get(get(Q5_55289, NM(927), SITE(75747)), NM(2741), SITE(75748)), ({ const Value t114955 = self; invoke(t114955, NM(1295), SITE(75749), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t114954, uint32_t(2)); }); set(t114953, NM(105), t114952, SITE(75746)); } t114952; });
for (Walk t114956(get(T5_55290, NM(198), SITE(75750))); t114956.next();) { Value o_55300 = t114956.now();
{
if (truthy(({ const Value t114957 = get(o_55300, NM(541), SITE(75751)); truthy(t114957) ? t114957 : get(o_55300, NM(605), SITE(75752)); }))) {
continue;
}
double d_55301 = (num(get(o_55300, NM(77), SITE(75753))) - num(s2_55282)); double rel_55302 = (({ Value t114958 = get(o_55300, NM(182), SITE(75754)); (num(t114958) * num(get(o_55300, NM(139), SITE(75755)))); }) - num(v_55283)); double ttc_55303 = (((rel_55302 * d_55301) < 0.0) ? ((-d_55301) / rel_55302) : 99.0); Value was_55304 = ({ const Value t114959 = get(o_55300, NM(2746), SITE(75756)); !t114959.none() ? t114959 : Value(99.0); });
(void)({ const double t114960 = ttc_55303; set(o_55300, NM(2746), Value(t114960), SITE(75757)); t114960; });
if (truthy(({ const Value t114964 = ({ const Value t114961 = get(T5_55290, NM(2747), SITE(75758)); !truthy(t114961) ? t114961 : Value(less(v_55283, Value(3.0), 1)); }); !truthy(t114964) ? t114964 : Value(!truthy(({ const Value t114962 = G.SILENT_876; ({ const Value t114963[] = {get(o_55300, NM(158), SITE(75759))}; invoke(t114962, NM(57), SITE(75760), t114963, uint32_t(1)); }); }))); }))) {
{
bool first3_55306 = ((({ Value t114965 = get(o_55300, NM(2254), SITE(75761)); equal(t114965, ({ 0.0; undefined; })); }) && (ttc_55303 < 1.7)) && (less(get(o_55300, NM(139), SITE(75762)), Value(0.0), 0) ? (d_55301 > 0.0) : (d_55301 < 0.0)));
if ((first3_55306 || (((less(get(o_55300, NM(139), SITE(75763)), Value(0.0), 1) && (d_55301 < (-4.0))) && (d_55301 > ((-30.0) - (num(v_55283) * 0.5)))) && (({ const double t114968 = (num(({ const Value t114967 = get(o_55300, NM(2254), SITE(75764)); !t114967.none() ? t114967 : Value((0.4 + (2.0 * num(({ const Value t114966 = self; invoke(t114966, NM(1295), SITE(75765), nullptr, uint32_t(0)); }))))); })) - num(dt_55281)); set(o_55300, NM(2254), Value(t114968), SITE(75766)); t114968; }) < 0.0)))) {
{
(void)({ const double t114970 = (9.0 + (22.0 * num(({ const Value t114969 = self; invoke(t114969, NM(1295), SITE(75767), nullptr, uint32_t(0)); })))); set(o_55300, NM(2254), Value(t114970), SITE(75768)); t114970; });
(void)({ const Value t114971 = self; ({ const Value t114972[] = {o_55300, Value(true)}; invoke(t114971, NM(905), SITE(75769), t114972, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t114973 = off3_55285; truthy(t114973) ? t114973 : Value(less(t_55291, get(self, NM(2166), SITE(75770)), 0)); }))) {
continue;
}

if (truthy(({ const Value t114977 = ({ const Value t114975 = ({ const Value t114974 = tear_55296; !truthy(t114974) ? t114974 : Value(less(get(self, NM(2745), SITE(75771)), Value(0.0), 0)); }); !truthy(t114975) ? t114975 : Value(f8222(element(G.LEAD3_886, way3_55297), was_55304, ttc_55303)); }); !truthy(t114977) ? t114977 : Value((less(get(o_55300, NM(139), SITE(75772)), Value(0.0), 0) || less(({ const Value t114976 = self; invoke(t114976, NM(1295), SITE(75773), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t114978 = self; ({ const Value t114979[] = {o_55300, ({ const Value t114980 = self; ({ const Value t114981[] = {way3_55297}; invoke(t114980, NM(1347), SITE(75774), t114981, uint32_t(1)); }); }), TX(56)}; invoke(t114978, NM(2737), SITE(75775), t114979, uint32_t(3)); }); }))) {
{
(void)({ const double t114985 = ({ double t114984 = (4.0 + (9.0 * num(({ const Value t114982 = self; invoke(t114982, NM(1295), SITE(75776), nullptr, uint32_t(0)); })))); (t114984 * num(({ const Value t114983[] = {Value((90.0 / kmh_55292)), Value(0.5), Value(1.2)}; call(G.clamp4_224, undefined, t114983, uint32_t(3)); }))); }); set(self, NM(2745), Value(t114985), SITE(75777)); t114985; });
(void)({ const Value t114986 = null; set(self, NM(105), t114986, SITE(75778)); t114986; });
(void)({ const Value t114987 = add(t_55291, Value(2.5)); set(self, NM(2166), t114987, SITE(75779)); t114987; });
return undefined;
}
}
}
}
if (((((fast_55294 && less(get(self, NM(2740), SITE(75780)), Value(0.0), 0)) && f8222(element(G.LEAD3_886, way3_55297), was_55304, ttc_55303)) && less(get(o_55300, NM(139), SITE(75781)), Value(0.0), 0)) && !truthy(get(here3_55284, NM(124), SITE(75782))))) {
{
if (truthy(({ const Value t114988 = self; ({ const Value t114989[] = {o_55300, way3_55297, TX(5124)}; invoke(t114988, NM(2737), SITE(75783), t114989, uint32_t(3)); }); }))) {
{
(void)({ const Value t114992 = ({ const Value t114990 = self; ({ const Value t114991[] = {get(Q5_55289, NM(927), SITE(75784))}; invoke(t114990, NM(881), SITE(75785), t114991, uint32_t(1)); }); }); set(self, NM(2740), t114992, SITE(75786)); t114992; });
(void)({ const Value t114993 = null; set(self, NM(105), t114993, SITE(75787)); t114993; });
(void)({ const Value t114994 = add(t_55291, Value(20.0)); set(self, NM(2166), t114994, SITE(75788)); t114994; });
return undefined;
}
}
}
}
if (truthy(({ const Value t114999 = ({ const Value t114997 = ({ const Value t114996 = ({ const Value t114995 = known4_55295; !truthy(t114995) ? t114995 : Value(less(get(o_55300, NM(139), SITE(75789)), Value(0.0), 0)); }); !truthy(t114996) ? t114996 : Value(less(get(self, NM(2739), SITE(75790)), Value(0.0), 0)); }); !truthy(t114997) ? t114997 : Value(f8222(Value(0.7), was_55304, ttc_55303)); }); !truthy(t114999) ? t114999 : Value(less(({ const Value t114998 = self; invoke(t114998, NM(1295), SITE(75791), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t115000 = self; ({ const Value t115001[] = {o_55300, Value((less(({ const Value t115002 = self; invoke(t115002, NM(1295), SITE(75792), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_883 : G.TAP_880)), TX(6721)}; invoke(t115000, NM(2737), SITE(75793), t115001, uint32_t(3)); }); }))) {
{
if (less(({ const Value t115003 = self; invoke(t115003, NM(1295), SITE(75794), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t115004 = 0.8; set(o_55300, NM(219), Value(t115004), SITE(75795)); t115004; });
}
(void)({ const Value t115007 = ({ const Value t115005 = self; ({ const Value t115006[] = {get(Q5_55289, NM(1796), SITE(75796))}; invoke(t115005, NM(881), SITE(75797), t115006, uint32_t(1)); }); }); set(self, NM(2739), t115007, SITE(75798)); t115007; });
(void)({ const Value t115008 = add(t_55291, Value(20.0)); set(self, NM(2166), t115008, SITE(75799)); t115008; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// do 22020
Value w8228(const Call& c) { (void)c;   const double n3_55330 = num(c.fn->held_()[0]); const Value T5_55326 = c.fn->held_()[1];  Value q2_55334 = c[0]; 
(void)({ const double t115081 = n3_55330; set(q2_55334, NM(2754), Value(t115081), SITE(75886)); t115081; });
(void)({ const double t115082 = 0.0; set(q2_55334, NM(2755), Value(t115082), SITE(75887)); t115082; });
if (truthy(({ const Value t115086 = ({ const Value t115083 = get(T5_55326, NM(1100), SITE(75888)); !truthy(t115083) ? t115083 : Value(equal(get(q2_55334, NM(537), SITE(75889)), Value(0.0))); }); !truthy(t115086) ? t115086 : Value(!truthy(get(({ const Value t115084 = get(T5_55326, NM(105), SITE(75890)); ({ const Value t115085[] = {get(q2_55334, NM(77), SITE(75891))}; invoke(t115084, NM(53), SITE(75892), t115085, uint32_t(1)); }); }), NM(471), SITE(75893)))); }))) {
(void)({ const double t115087 = n3_55330; set(q2_55334, NM(2293), Value(t115087), SITE(75894)); t115087; });
}
return undefined;
}
// hunt 22595
Value w8266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55469 = c[0]; Value v_55470 = c[1]; Value here3_55471 = c[2]; Value st4_55472 = c[3]; 
Value T5_55473 = get(self, NM(550), SITE(76298)); Value Q5_55474 = get(T5_55473, NM(550), SITE(76299)); Value P15_55475 = get(Q5_55474, NM(2757), SITE(76300)); Value S37_55476 = get(Q5_55474, NM(2782), SITE(76301)); Value e_55477 = ({ const Value t115463 = self; ({ const Value t115464[] = {S37_55476}; invoke(t115463, NM(957), SITE(76302), t115464, uint32_t(1)); }); }); Value k0_55478 = element(e_55477, 0.0);
if ((equal(k0_55478, Value(12.0)) || equal(k0_55478, Value(1.0)))) {
return Value(false);
}
double top3_55479 = ((({ Value t115465 = get(P15_55475, NM(13), SITE(76303)); Jmin(num(t115465), num(element(element(G.CAN_888, k0_55478), 1.0))); }) / 3.6) * 0.97); double lim9_55480 = (num(get(here3_55471, NM(486), SITE(76304))) / 3.6); Value moto2_55481 = get(T5_55473, NM(1100), SITE(76305)); bool ours3_55482 = (({ Value t115467 = ({ const Value t115466 = self; invoke(t115466, NM(1295), SITE(76306), nullptr, uint32_t(0)); }); less(t115467, get(get(Q5_55474, NM(2773), SITE(76307)), NM(517), SITE(76308)), 1); }) && less(add(v_55470, Value(15.0)), Value(top3_55479), 0)); double base10_55483 = (truthy(moto2_55481) ? ({ double t115471 = ({ const double t115468 = lim9_55480; truthy(t115468) ? t115468 : 47.0; }); (t115471 * num(({ const Value t115469 = self; ({ const Value t115470[] = {Value(1.42), Value(1.62)}; invoke(t115469, NM(447), SITE(76309), t115470, uint32_t(2)); }); }))); }) : ({ Value t115476 = ({ const Value t115472 = T5_55473; ({ const Value t115473[] = {here3_55471}; invoke(t115472, NM(500), SITE(76310), t115473, uint32_t(1)); }); }); (num(t115476) * num(({ const Value t115474 = self; ({ const Value t115475[] = {Value(1.45), Value(1.6)}; invoke(t115474, NM(447), SITE(76311), t115475, uint32_t(2)); }); }))); })); Value V4_55484 = ({ const Value t115477[] = {Value((ours3_55482 ? Jmax(base10_55483, num(add(v_55470, ({ const Value t115478 = self; ({ const Value t115479[] = {Value(14.0), Value(20.0)}; invoke(t115478, NM(447), SITE(76312), t115479, uint32_t(2)); }); })))) : base10_55483)), Value(30.0), Value(top3_55479)}; call(G.clamp4_224, undefined, t115477, uint32_t(3)); }); double dir_55485 = (ours3_55482 ? 1.0 : (-1.0));
Value D10_55486 = (ours3_55482 ? ({ const Value t115480[] = {Value(((num(V4_55484) - num(v_55470)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_224, undefined, t115480, uint32_t(3)); }) : ({ const Value t115481[] = {Value((num(add(V4_55484, v_55470)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_224, undefined, t115481, uint32_t(3)); })); Value at15_55487 = (ours3_55482 ? Value((num(s2_55469) - num(D10_55486))) : add(s2_55469, D10_55486)); double n3_55488 = (({ Value t115484 = ({ const Value t115482 = self; invoke(t115482, NM(1295), SITE(76313), nullptr, uint32_t(0)); }); less(t115484, ({ const Value t115483 = get(P15_55475, NM(517), SITE(76314)); !t115483.none() ? t115483 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_55489 = listed({Value(0.0), ({ const Value t115485 = self; ({ const Value t115486[] = {Value(30.0), Value(42.0)}; invoke(t115485, NM(447), SITE(76315), t115486, uint32_t(2)); }); })});
(void)({ const Value t115487 = gaps_55489; ({ const Value t115488[] = {({ Value t115491 = element(gaps_55489, 1.0); add(t115491, ({ const Value t115489 = self; ({ const Value t115490[] = {Value(24.0), Value(34.0)}; invoke(t115489, NM(447), SITE(76316), t115490, uint32_t(2)); }); })); })}; invoke(t115487, NM(2), SITE(76317), t115488, uint32_t(1)); }); });
{ double i_55494 = (num(lengthOf(get(T5_55473, NM(198), SITE(76318)), SITE(76319))) - 1.0);
for (; (i_55494 >= 0.0); (i_55494 = (i_55494 - 1.0))) {
{
Value o_55495 = ({ Value t115493 = get(T5_55473, NM(198), SITE(76320)); element(t115493, i_55494); }); double x_55496 = (num(get(o_55495, NM(77), SITE(76321))) - num(s2_55469));
if ((!truthy(get(o_55495, NM(630), SITE(76322))) && (((equal(get(o_55495, NM(139), SITE(76323)), Value(dir_55485)) && (std::fabs(x_55496) > 130.0)) && ((std::fabs((num(get(o_55495, NM(77), SITE(76324))) - num(at15_55487))) < 190.0) || (!ours3_55482 && !truthy(moto2_55481)))) || (((!truthy(moto2_55481) && ours3_55482) && less(get(o_55495, NM(139), SITE(76325)), Value(0.0), 0)) && (x_55496 > 200.0))))) {
(void)({ const Value t115494 = get(T5_55473, NM(198), SITE(76326)); ({ const Value t115495[] = {Value(i_55494), Value(1.0)}; invoke(t115494, NM(333), SITE(76327), t115495, uint32_t(2)); }); });
}
}
} }
Value L3_55490 = Value(array());
Value a2_55492 = f8267(k0_55478, at15_55487, Value(function(w8269, "", 1, {k0_55478, e_55477, S37_55476, self}, 2)), T5_55473, dir_55485, moto2_55481, st4_55472, L3_55490, V4_55484);
bool ok2_55493 = !!truthy(a2_55492);
{ double i_55503 = 1.0;
for (; (ok2_55493 && (i_55503 <= n3_55488)); (i_55503 = (i_55503 + 1.0))) {
(void)(ok2_55493 = !!truthy(({ Value t115498 = element(({ Value t115497 = get(P15_55475, NM(1417), SITE(76328)); element(t115497, (i_55503 - 1.0)); }), 0.0); double t115499 = (num(at15_55487) - (dir_55485 * num(element(gaps_55489, i_55503)))); f8267(t115498, Value(t115499), Value(function(w8270, "", 1, {P15_55475, self}, 2)), T5_55473, dir_55485, moto2_55481, st4_55472, L3_55490, V4_55484); })));
} }
if (!ok2_55493) {
{
for (Walk t115500(L3_55490); t115500.next();) { Value o_55505 = t115500.now();
(void)({ const Value t115501 = get(T5_55473, NM(198), SITE(76329)); ({ const Value t115502[] = {({ const Value t115503 = get(T5_55473, NM(198), SITE(76330)); ({ const Value t115504[] = {o_55505}; invoke(t115503, NM(372), SITE(76331), t115504, uint32_t(1)); }); }), Value(1.0)}; invoke(t115501, NM(333), SITE(76332), t115502, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t115505 = made(SHAPE(1369), {L3_55490, Value(dir_55485), V4_55484, Value(top3_55479), Value(0.0), Value(0.0)}); set(self, NM(2773), t115505, SITE(76333)); t115505; });
({ const Value t115506 = get(self, NM(1875), SITE(76334)); const Value t115508 = get(t115506, NM(2773), SITE(76335)); const double t115509 = (num(t115508) + 1.0); set(t115506, NM(2773), Value(t115509), SITE(76336)); t115509; });
return Value(true);
}
// same 22966
Value w8310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55688 = c[0]; Value b_55689 = c[1]; Value limit_55690 = c[2]; 
{ Value x_55691 = a2_55688;
for (; less(x_55691, b_55689, 0); (void)(x_55691 = add(x_55691, Value(40.0)))) {
if (!equal(get(({ const Value t116026 = get(get(self, NM(550), SITE(76919)), NM(105), SITE(76920)); ({ const Value t116027[] = {x_55691}; invoke(t116026, NM(53), SITE(76921), t116027, uint32_t(1)); }); }), NM(486), SITE(76922)), limit_55690)) {
return Value(false);
}
} }
return Value(true);
}
// aisle 23147
Value w8329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55785 = c[0]; Value v_55786 = c[1]; Value N8_55787 = c[2]; 
Value T5_55788 = get(self, NM(550), SITE(77172));
if (truthy(get(T5_55788, NM(2802), SITE(77173)))) {
return null;
}
bool need3_55789 = false;
double reach7_55790 = ((num(v_55786) * 5.5) + 30.0);
for (Walk t116281(get(T5_55788, NM(198), SITE(77174))); t116281.next();) { Value o_55791 = t116281.now();
{
if (truthy(({ const Value t116282 = get(o_55791, NM(541), SITE(77175)); truthy(t116282) ? t116282 : Value(less(get(o_55791, NM(139), SITE(77176)), Value(0.0), 0)); }))) {
continue;
}
double d_55792 = (num(get(o_55791, NM(77), SITE(77177))) - num(s2_55785));
if (((d_55792 < (((-num(({ Value t116283 = get(o_55791, NM(58), SITE(77178)); add(t116283, get(T5_55788, NM(58), SITE(77179))); }))) / 2.0) - 1.0)) || (d_55792 > reach7_55790))) {
continue;
}
double slow5_55793 = (num(v_55786) - num(get(o_55791, NM(182), SITE(77180))));
if (((slow5_55793 < 2.5) || !truthy(({ const Value t116291 = ({ const Value t116287 = ({ const bool t116284 = less(get(o_55791, NM(182), SITE(77181)), Value(2.5), 0); t116284 ? Value(t116284) : get(o_55791, NM(1473), SITE(77182)); }); truthy(t116287) ? t116287 : ({ const bool t116286 = ({ Value t116285 = get(o_55791, NM(2057), SITE(77183)); !equal(t116285, ({ 0.0; undefined; })); }); !t116286 ? Value(t116286) : get(o_55791, NM(20), SITE(77184)); }); }); truthy(t116291) ? t116291 : ({ const bool t116290 = less(get(o_55791, NM(182), SITE(77185)), Value(9.0), 0); !t116290 ? Value(t116290) : ({ const Value t116288 = get(T5_55788, NM(198), SITE(77186)); ({ const Value t116289[] = {Value(function(w8330, "", 1, {o_55791}, 2))}; invoke(t116288, NM(55), SITE(77187), t116289, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_55794 = ((d_55792 - (num(({ Value t116292 = get(o_55791, NM(58), SITE(77188)); add(t116292, get(T5_55788, NM(58), SITE(77189))); })) / 2.0)) / slow5_55793);
if ((t_55794 > 5.5)) {
continue;
}
if (((less(N8_55787, Value(1.0), 1) && !truthy(({ const Value t116293 = get(T5_55788, NM(198), SITE(77190)); ({ const Value t116294[] = {Value(function(w8331, "", 1, {o_55791, v_55786}, 2))}; invoke(t116293, NM(55), SITE(77191), t116294, uint32_t(1)); }); }))) && less(get(o_55791, NM(53), SITE(77192)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t116295 = true; set(o_55791, NM(20), Value(t116295), SITE(77193)); t116295; });
(void)({ const Value t116297 = (truthy(({ const bool t116296 = less(get(o_55791, NM(53), SITE(77195)), Value(0.55), 1); t116296 ? Value(t116296) : get(o_55791, NM(537), SITE(77196)); })) ? add(get(o_55791, NM(537), SITE(77194)), Value(0.3)) : Value((less(N8_55787, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_55791, NM(2057), t116297, SITE(77197)); t116297; });
(void)({ const double t116298 = 1.2; set(o_55791, NM(2786), Value(t116298), SITE(77198)); t116298; });
if ((t_55794 < 3.0)) {
(void)(need3_55789 = true);
}
}
}
if (!need3_55789) {
return null;
}
({ const Value t116299 = get(self, NM(1875), SITE(77199)); const Value t116301 = get(t116299, NM(983), SITE(77200)); const double t116302 = (num(t116301) + 1.0); set(t116299, NM(983), Value(t116302), SITE(77201)); t116302; });
for (Walk t116303(get(T5_55788, NM(198), SITE(77202))); t116303.next();) { Value o_55797 = t116303.now();
if (((((less(get(o_55797, NM(139), SITE(77203)), Value(0.0), 0) && !truthy(get(o_55797, NM(541), SITE(77204)))) && ({ Value t116304 = get(o_55797, NM(77), SITE(77205)); less(t116304, Value((num(s2_55785) - 4.0)), 1); })) && ((num(get(o_55797, NM(77), SITE(77206))) - num(s2_55785)) < reach7_55790)) && equal(N8_55787, Value(1.0)))) {
{
(void)({ const double t116306 = Jmin(num(({ const Value t116305 = get(o_55797, NM(2057), SITE(77207)); !t116305.none() ? t116305 : Value(9.0); })), (-0.35)); set(o_55797, NM(2057), Value(t116306), SITE(77208)); t116306; });
(void)({ const double t116307 = 0.8; set(o_55797, NM(2786), Value(t116307), SITE(77209)); t116307; });
}
}
}
return Value((less(N8_55787, Value(1.0), 1) ? 0.5 : 0.47));
}
// room 23408
Value w8350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55871 = c[0]; 
Value T5_55872 = get(self, NM(550), SITE(77434)); Value q2_55873 = get(T5_55872, NM(485), SITE(77435)); double w_55874 = (num(({ const Value t116507[] = {T5_55872}; call(G.halfOf_957, undefined, t116507, uint32_t(1)); })) - 0.02); double x_55875 = (-(({ double t116508 = G.LANE3_949; (t116508 * (num(get(q2_55873, NM(140), SITE(77436))) - 1.0)); }) + 1.9));
double l0_55876 = (((-(num(({ const Value t116509 = T5_55872; ({ const Value t116510[] = {q2_55873}; invoke(t116509, NM(2793), SITE(77437), t116510, uint32_t(1)); }); })) - 30.0)) + w_55874) + 0.12); double h0_55877 = Jmin(0.72, ({ double t116513 = ((30.0 - num(({ const Value t116511 = T5_55872; ({ const Value t116512[] = {q2_55873}; invoke(t116511, NM(2792), SITE(77438), t116512, uint32_t(1)); }); }))) - w_55874); (t116513 + (truthy(get(T5_55872, NM(2809), SITE(77439))) ? 0.0 : 0.5)); }));
if (less(get(q2_55873, NM(523), SITE(77440)), Value(0.02), 1)) {
{
if (({ Value t116514 = get(T5_55872, NM(951), SITE(77441)); less(t116514, Value((num(get(q2_55873, NM(140), SITE(77442))) - 0.5)), 0); })) {
(void)(l0_55876 = Jmax(l0_55876, ((x_55875 + w_55874) + 0.1)));
} else {
(void)(h0_55877 = Jmin(h0_55877, ((x_55875 - w_55874) - 0.1)));
}
}
}
Box* lo_55878 = box(Value(l0_55876)); Box* hi_55879 = box(Value(h0_55877));
Value me_55880 = ({ const Value t116515[] = {T5_55872}; call(G.mine_947, undefined, t116515, uint32_t(1)); });
for (Walk t116516(get(T5_55872, NM(198), SITE(77443))); t116516.next();) { Value o_55881 = t116516.now();
{
if (truthy(({ const Value t116522 = get(o_55881, NM(541), SITE(77444)); truthy(t116522) ? t116522 : Value(({ double t116521 = std::fabs(({ Value t116517 = get(o_55881, NM(77), SITE(77445)); (num(t116517) - num(get(T5_55872, NM(77), SITE(77446)))); })); (t116521 > ({ double t116520 = (12.0 + (num(get(o_55881, NM(58), SITE(77447))) / 2.0)); (t116520 + (std::fabs(({ Value t116519 = get(T5_55872, NM(182), SITE(77448)); (num(t116519) - ({ Value t116518 = get(o_55881, NM(182), SITE(77449)); (num(t116518) * num(get(o_55881, NM(139), SITE(77450)))); })); })) * num(t_55871))); })); })); }))) {
continue;
}
double u_55882 = ({ Value t116524 = get(T5_55872, NM(182), SITE(77451)); (num(t116524) - ({ Value t116523 = get(o_55881, NM(182), SITE(77452)); (num(t116523) * num(get(o_55881, NM(139), SITE(77453)))); })); });
(void)({ const Value t116525 = f527(T5_55872, o_55881, G.B2_953); ({ const Value t116526[] = {Value(function(w8351, "", 2, {me_55880, Value(u_55882), t_55871, o_55881, Value(reinterpret_cast<uint64_t>(lo_55878), 0), Value(w_55874), Value(reinterpret_cast<uint64_t>(hi_55879), 0), self}, 2))}; invoke(t116525, NM(21), SITE(77454), t116526, uint32_t(1)); }); });
}
}
if (({ Value t116527 = lo_55878->v; less(t116527, hi_55879->v, 1); })) {
(void)(lo_55878->v = (hi_55879->v = ({ const Value t116528[] = {Value((num(({ Value t116529 = lo_55878->v; add(t116529, hi_55879->v); })) / 2.0)), Value(l0_55876), Value(h0_55877)}; call(G.clamp4_224, undefined, t116528, uint32_t(3)); })));
}
return listed({lo_55878->v, hi_55879->v});
}
// function 24656
Value w8456(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t118296 = self; invoke(t118296, NM(1295), SITE(79239), nullptr, uint32_t(0)); });
}
// ease2 26114
Value w8530(const Call& c) { Globals& G = *now_; (void)c;     Value x_57062 = c[0]; Value a2_57063 = c[1]; Value b_57064 = c[2]; 
Value u_57065 = ({ const Value t120170[] = {Value(({ double t120171 = (num(x_57062) - num(a2_57063)); (t120171 / (num(b_57064) - num(a2_57063))); }))}; call(G.lim_1014, undefined, t120170, uint32_t(1)); });
return Value(({ double t120172 = (num(u_57065) * num(u_57065)); (t120172 * (3.0 - (2.0 * num(u_57065)))); }));
}
// head 26266
Value w8605(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(644), {listed({Value(0.08), Value(0.36)}), G.E_1020, Value(0.0)});
}
// skate 26316
Value w8640(const Call& c) { Globals& G = *now_; (void)c;     Value t_57204 = c[0]; 
return made(SHAPE(1450), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t120415[] = {Value((num(t_57204) * 2.0))}; call(G.sin2_1006, undefined, t120415, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// f3 27292
double f8667(Value v_57259) { 
return num(({ const Value t120510 = v_57259; ({ const Value t120511[] = {Value(4.0)}; invoke(t120510, NM(189), SITE(81539), t120511, uint32_t(1)); }); }));
}
// spines 29590
Value w8695(const Call& c) { Globals& G = *now_; (void)c;     Value from3_57416 = c[0]; Value to_57417 = c[1]; Value n3_57418 = c[2]; Value h4_57419 = c[3]; Value y_57420 = c[4]; 
Value s2_57421 = TX(2);
{ double i_57422 = 0.0;
for (; less(Value(i_57422), n3_57418, 0); (i_57422 = (i_57422 + 1.0))) {
{
double u_57423 = ({ double t120754 = i_57422; (t120754 / (num(n3_57418) - 1.0)); }); Value X_57424 = ({ const Value t120755[] = {from3_57416, to_57417, Value(u_57423)}; call(G.mix3_225, undefined, t120755, uint32_t(3)); }); Value Y_57425 = ({ const Value t120756[] = {X_57424}; call(y_57420, undefined, t120756, uint32_t(1)); }); double H6_57426 = ({ Value t120759 = ({ const Value t120757[] = {Value(u_57423)}; call(h4_57419, undefined, t120757, uint32_t(1)); }); (num(t120759) * (0.8 + (0.4 * num(({ const Value t120758[] = {Value(i_57422), Value(77.0)}; call(G.hash_228, undefined, t120758, uint32_t(2)); }))))); }); double w_57427 = ((num(({ const Value t120760[] = {Value((num(to_57417) - num(from3_57416)))}; call(G.abs3_1084, undefined, t120760, uint32_t(1)); })) / num(n3_57418)) * 0.62);
(void)(s2_57421 = ({ Value t120781 = s2_57421; add(t120781, glue({TX(1694), ({ const Value t120761 = add(X_57424, Value(w_57427)); ({ const Value t120762[] = {Value(4.0)}; invoke(t120761, NM(189), SITE(81652), t120762, uint32_t(1)); }); }), TX(220), ({ const Value t120763 = Value((num(Y_57425) - 0.008)); ({ const Value t120764[] = {Value(4.0)}; invoke(t120763, NM(189), SITE(81653), t120764, uint32_t(1)); }); }), TX(1578), ({ const Value t120765 = add(X_57424, Value(0.002)); ({ const Value t120766[] = {Value(4.0)}; invoke(t120765, NM(189), SITE(81654), t120766, uint32_t(1)); }); }), TX(220), ({ const Value t120767 = add(Y_57425, Value((H6_57426 * 0.6))); ({ const Value t120768[] = {Value(4.0)}; invoke(t120767, NM(189), SITE(81655), t120768, uint32_t(1)); }); }), TX(220), ({ const Value t120769 = Value((num(X_57424) - (H6_57426 * 0.62))); ({ const Value t120770[] = {Value(4.0)}; invoke(t120769, NM(189), SITE(81656), t120770, uint32_t(1)); }); }), TX(220), ({ const Value t120771 = add(Y_57425, Value(H6_57426)); ({ const Value t120772[] = {Value(4.0)}; invoke(t120771, NM(189), SITE(81657), t120772, uint32_t(1)); }); }), TX(1578), ({ const Value t120773 = Value((num(X_57424) - (w_57427 * 0.9))); ({ const Value t120774[] = {Value(4.0)}; invoke(t120773, NM(189), SITE(81658), t120774, uint32_t(1)); }); }), TX(220), ({ const Value t120775 = add(Y_57425, Value((H6_57426 * 0.3))); ({ const Value t120776[] = {Value(4.0)}; invoke(t120775, NM(189), SITE(81659), t120776, uint32_t(1)); }); }), TX(220), ({ const Value t120777 = Value((num(X_57424) - w_57427)); ({ const Value t120778[] = {Value(4.0)}; invoke(t120777, NM(189), SITE(81660), t120778, uint32_t(1)); }); }), TX(220), ({ const Value t120779 = Value((num(Y_57425) - 0.008)); ({ const Value t120780[] = {Value(4.0)}; invoke(t120779, NM(189), SITE(81661), t120780, uint32_t(1)); }); }), TX(3739)})); }));
}
} }
return s2_57421;
}
// function 31548
Value w8849(const Call& c) { (void)c;   const Value B13_57988 = c.fn->held_()[0]; const double t_58005 = num(c.fn->held_()[1]); const double w_58004 = num(c.fn->held_()[2]); const Value P15_57990 = c.fn->held_()[3]; const bool swiss_58008 = truthy(c.fn->held_()[4]); const Value red_58006 = c.fn->held_()[5]; const Value WH_58007 = c.fn->held_()[6];  const Value t122260 = listOf(c[0]); Value x_58010 = element(t122260, 0.0); Value q2_58011 = element(t122260, 1.0); Value n3_58012 = c[1]; 
(void)({ const Value t122261 = B13_57988; ({ const Value t122262[] = {listed({listed({listed({x_58010, Value(0.0)}), listed({x_58010, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B13_57988, NM(250), SITE(82725)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t122261, NM(261), SITE(82726), t122262, uint32_t(4)); }); });

if (swiss_58008) {
{
(void)f8851(0.0, 1.35, 5.9, 7.25, red_58006, B13_57988, x_58010, w_58004, P15_57990, t_58005, n3_58012);
(void)f8851(0.27, 1.08, 6.44, 6.71, WH_58007, B13_57988, x_58010, w_58004, P15_57990, t_58005, n3_58012);
(void)f8851(0.54, 0.81, 6.17, 6.98, WH_58007, B13_57988, x_58010, w_58004, P15_57990, t_58005, n3_58012);
return undefined;
}
}
if (!truthy(q2_58011)) {
{
(void)({ const Value t122263 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_58007, red_58006}); ({ const Value t122264[] = {Value(function(w8852, "", 2, {B13_57988, x_58010, Value(w_58004), P15_57990, Value(t_58005), n3_58012}, 2))}; invoke(t122263, NM(21), SITE(82727), t122264, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t122265 = q2_58011; ({ const Value t122266[] = {Value(function(w8853, "", 2, {q2_58011, B13_57988, x_58010, Value(w_58004), P15_57990, Value(t_58005), n3_58012}, 2))}; invoke(t122265, NM(21), SITE(82728), t122266, uint32_t(1)); }); });
return undefined;
}
// function 35794
Value w9007(const Call& c) { (void)c;   const Value from3_58637 = c.fn->held_()[0];  Value a2_58656 = c[0]; 
return ({ const Value t124609 = a2_58656; ({ const Value t124610[] = {Value((equal(from3_58637, TX(12)) ? (-1.0) : 1.0))}; invoke(t124609, NM(951), SITE(84486), t124610, uint32_t(1)); }); });
}
// function 37433
Value w9038(const Call& c) { (void)c;   const Value buy2_58747 = c.fn->held_()[0];   
return get(buy2_58747, NM(885), SITE(84872));
}
// car 39343
static Sleeper g9170(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t127335 = c[0]; if (t127335.undef()) t127335 = Value(object()); Value o_59174 = t127335; 
Value g_59175 = ({ const Value t127336 = get(get(self, NM(896), SITE(86515)), NM(1425), SITE(86516)); ({ const Value t127337[] = {({ Obj* t127338 = object(3); t127338->put(NM(518), Value(true)); t127338->put(NM(537), TX(1163)); copyInto(t127338, o_59174); Value{t127338}; })}; invoke(t127336, NM(2889), SITE(86517), t127337, uint32_t(1)); }); });
if (!truthy(g_59175)) {
co_return null;
}
(void)({ const Value t127339 = get(self, NM(1417), SITE(86518)); ({ const Value t127340[] = {g_59175}; invoke(t127339, NM(2), SITE(86519), t127340, uint32_t(1)); }); });
(void)({ const Value t127341 = self; set(g_59175, NM(2052), t127341, SITE(86520)); t127341; });
(void)(co_await Each{({ const Value t127342 = self; ({ const Value t127343[] = {Value(function(w9171, "", 0, {g_59175}, 2)), Value(75.0)}; invoke(t127342, NM(962), SITE(86521), t127343, uint32_t(2)); }); })});
if (less(get(g_59175, NM(147), SITE(86522)), Value(0.0), 0)) {
{
(void)({ const bool t127344 = false; set(g_59175, NM(518), Value(t127344), SITE(86523)); t127344; });
co_return null;
}
}
(void)(co_await Each{({ const Value t127345 = self; ({ const Value t127346[] = {Value(0.8)}; invoke(t127345, NM(881), SITE(86524), t127346, uint32_t(1)); }); })});
co_return ({ const Value t127347 = self; ({ const Value t127348[] = {g_59175}; invoke(t127347, NM(2909), SITE(86525), t127348, uint32_t(1)); }); });
}
Value w9170(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9170(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39721
Value w9225(const Call& c) { (void)c;     Value S37_59331 = c[0]; 
return Value(less(get(get(S37_59331, NM(919), SITE(87117)), NM(152), SITE(87118)), Value(1.0), 1));
}
// box 40202
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value K_59782 = c[0]; Value a2_59783 = c[1]; Value x_59784 = c[2]; Value y_59785 = c[3]; Value m3_59786 = c[4]; Value t_59787 = c[5]; Value line8_59788 = c[6]; 
return ({ const Value t128750 = ({ const Value t128749[] = {K_59782, a2_59783, x_59784, y_59785, m3_59786, line8_59788}; call(G.pen2_1368, undefined, t128749, uint32_t(6)); }); ({ const Value t128751[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t128752[] = {TX(470)}; call(t_59787, undefined, t128752, uint32_t(1)); })}; invoke(t128750, NM(107), SITE(87714), t128751, uint32_t(5)); }); });
}
// moveTo 42079
Value w9422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60399 = c[0]; Value y_60400 = c[1]; 
(void)({ const Value t130204 = listed({listed({x_60399, y_60400})}); set(self, NM(581), t130204, SITE(88828)); t130204; });
(void)({ const Value t130205 = get(self, NM(285), SITE(88829)); ({ const Value t130206[] = {get(self, NM(581), SITE(88830))}; invoke(t130205, NM(2), SITE(88831), t130206, uint32_t(1)); }); });
return undefined;
}
// kitOf4 46536
Value w9488(const Call& c) { (void)c;     Value L3_60714 = c[0]; Value ax2_60715 = c[1]; 
return ({ const Value t130785 = L3_60714; !truthy(t130785) ? t130785 : ({ const Value t130783 = ({ const Value t130781 = Value(array()); ({ const Value t130782[] = {L3_60714}; invoke(t130781, NM(402), SITE(89094), t130782, uint32_t(1)); }); }); ({ const Value t130784[] = {Value(function(w9489, "", 1, {ax2_60715}, 2))}; invoke(t130783, NM(16), SITE(89095), t130784, uint32_t(1)); }); }); });
}
// function 46757
Value w9511(const Call& c) { (void)c;     Value a2_60789 = c[0]; 
return listed({Value((num(get(a2_60789, NM(7), SITE(89195))) * 100.0)), Value((num(get(a2_60789, NM(8), SITE(89196))) * 100.0)), Value((num(get(a2_60789, NM(221), SITE(89197))) * 100.0))});
}
// function 48914
Value w9749(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_61431 = c.fn->held_()[0]; const Value ox_61443 = c.fn->held_()[1]; const Value oy_61444 = c.fn->held_()[2]; const Value foot8_61436 = c.fn->held_()[3]; const Value torn_61438 = c.fn->held_()[4]; const Value crisp_61437 = c.fn->held_()[5]; const Value base10_61441 = c.fn->held_()[6]; const Value hazy2_61442 = c.fn->held_()[7]; const Value Z6_61432 = c.fn->held_()[8]; const Value dark5_61439 = c.fn->held_()[9]; const Value high4_61440 = c.fn->held_()[10]; const Value C6_61433 = c.fn->held_()[11];  Value x_61445 = c[0]; Value y_61446 = c[1]; Value o_61447 = c[2]; 
Value s2_61448 = element(S37_61431, o_61447);
if (less(s2_61448, Value((-0.075)), 0)) {
{
(void)(G.A_1564 = (G.H2_1565 = (G.O_1566 = Value(0.0))));
(void)(G.F__1567 = Value(0.0));
return undefined;
}
}
(void)(G.F__1567 = ({ const Value t132123[] = {s2_61448, Value((-0.012)), Value(0.035)}; call(G.ease_227, undefined, t132123, uint32_t(3)); }));
Value g_61449 = ({ const Value t132124[] = {add(Value((num(x_61445) * 0.95)), ox_61443), add(Value((num(y_61446) * 0.95)), oy_61444)}; call(G.wo_1563, undefined, t132124, uint32_t(2)); }); Value f3_61450 = ({ const Value t132125[] = {add(Value((num(x_61445) * 1.3)), ox_61443), add(Value((num(y_61446) * 1.3)), oy_61444)}; call(G.fb_1562, undefined, t132125, uint32_t(2)); }); Value f22_61451 = ({ const Value t132126[] = {add(Value((num(x_61445) * 4.3)), oy_61444), add(Value((num(y_61446) * 4.3)), ox_61443)}; call(G.fb_1562, undefined, t132126, uint32_t(2)); }); Value f32_61452 = ({ const Value t132127[] = {add(Value((num(x_61445) * 9.1)), ox_61443), add(Value((num(y_61446) * 9.1)), oy_61444)}; call(G.fb_1562, undefined, t132127, uint32_t(2)); }); double low9_61453 = (1.0 - num(({ const Value t132128[] = {y_61446, foot8_61436, add(foot8_61436, Value(0.22))}; call(G.ease_227, undefined, t132128, uint32_t(3)); }))); Value t_61454 = ({ const Value t132129[] = {add(torn_61438, Value((0.5 * low9_61453)))}; call(G.clamp4_224, undefined, t132129, uint32_t(1)); }); double q2_61455 = (num(({ Value t132132 = ({ Value t132131 = ({ Value t132130 = add(s2_61448, Value((0.012 * (num(g_61449) - 0.52)))); add(t132130, Value(((0.012 + (0.022 * num(t_61454))) * num(f22_61451)))); }); add(t132131, Value(((0.008 + (0.008 * num(t_61454))) * num(f32_61452)))); }); add(t132132, Value((num(torn_61438) * ((0.05 * num(f3_61450)) - 0.012)))); })) - (0.01 * low9_61453)); double e_61456 = ({ double t132133 = ((0.022 + (0.035 * (1.0 - num(crisp_61437)))) + (0.055 * low9_61453)); (t132133 + (0.045 * num(torn_61438))); });
(void)(G.A_1564 = Value(({ double t132147 = ({ double t132144 = ({ Value t132140 = ({ const Value t132134[] = {Value(q2_61455), Value((-0.004)), Value(e_61456)}; call(G.ease_227, undefined, t132134, uint32_t(3)); }); Jmax(num(t132140), ({ double t132139 = (0.42 * num(({ const Value t132135[] = {({ Value t132136 = add(s2_61448, Value((0.03 * num(f3_61450)))); add(t132136, Value((0.034 * num(f22_61451)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_227, undefined, t132135, uint32_t(3)); }))); (t132139 * num(({ const Value t132137[] = {({ Value t132138 = add(Value(0.55), f3_61450); add(t132138, Value((0.8 * num(f22_61451)))); })}; call(G.clamp4_224, undefined, t132137, uint32_t(1)); }))); })); }); (t132144 * num(({ const Value t132141[] = {y_61446, Value(({ double t132142 = (num(foot8_61436) - 0.016); (t132142 + (num(base10_61441) * num(f3_61450))); })), ({ Value t132143 = add(foot8_61436, Value(0.03)); add(t132143, Value((num(base10_61441) * num(add(Value(1.4), f3_61450))))); })}; call(G.ease_227, undefined, t132141, uint32_t(3)); }))); }); (t132147 * num(({ const Value t132145[] = {Value((1.0 - num(hazy2_61442))), Value(1.0), ({ const Value t132146[] = {y_61446, foot8_61436, add(foot8_61436, Value(0.3))}; call(G.ease_227, undefined, t132146, uint32_t(3)); })}; call(G.mix3_225, undefined, t132145, uint32_t(3)); }))); })));
(void)(G.H2_1565 = ({ Value t132149 = ({ Value t132148 = element(Z6_61432, o_61447); add(t132148, Value((0.004 * num(g_61449)))); }); add(t132149, Value((0.01 * num(f3_61450)))); }));
(void)(G.O_1566 = ({ const Value t132150[] = {({ Value t132156 = ({ Value t132155 = ({ Value t132154 = ({ double t132153 = (num(dark5_61439) * (1.0 - num(({ const Value t132151[] = {y_61446, foot8_61436, add(foot8_61436, high4_61440)}; call(G.ease_227, undefined, t132151, uint32_t(3)); })))); add(Value(t132153), ({ const Value t132152[] = {element(C6_61433, o_61447)}; call(G.clamp4_224, undefined, t132152, uint32_t(1)); })); }); add(t132154, Value((0.5 * Jmin(0.0, num(element(C6_61433, o_61447)))))); }); add(t132155, Value((0.05 * (1.0 - num(g_61449))))); }); add(t132156, Value((0.1 * num(f3_61450)))); })}; call(G.clamp4_224, undefined, t132150, uint32_t(1)); }));
return undefined;
}
// function 49349
Value w9796(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61961 = c.fn->held_()[0]; const Value s1_61962 = c.fn->held_()[1]; const Value ph_61960 = c.fn->held_()[2];  Value U2_61963 = c[0]; Value Z6_61964 = c[1]; Value lod_61965 = c[2]; 
Value m3_61966 = ({ const Value t132802[] = {add(Value((num(U2_61963) * 0.035)), s0_61961), ({ Value t132803 = add(Value((num(Z6_61964) * 0.06)), s1_61962); add(t132803, Value((num(ph_61960) * 0.006))); })}; call(G.fb_1562, undefined, t132802, uint32_t(2)); }); Value n3_61967 = ({ const Value t132804[] = {add(Value((num(U2_61963) * 0.16)), s1_61962), Value(({ double t132805 = (num(Z6_61964) * 0.3); (t132805 + (0.2 * num(m3_61966))); }))}; call(G.fb_1562, undefined, t132804, uint32_t(2)); }); Value f3_61968 = ({ const Value t132806[] = {Value(({ double t132807 = (num(U2_61963) * 0.1); (t132807 + (0.3 * num(m3_61966))); })), add(Value((num(Z6_61964) * 1.5)), s0_61961)}; call(G.fb_1562, undefined, t132806, uint32_t(2)); }); Value band6_61969 = ({ const Value t132808[] = {({ const Value t132809[] = {add(Value((num(U2_61963) * 0.045)), s1_61962), add(Value(({ double t132810 = (num(Z6_61964) * 0.1); (t132810 + (0.25 * num(m3_61966))); })), s0_61961)}; call(G.fb_1562, undefined, t132809, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_227, undefined, t132808, uint32_t(3)); }); double y_61970 = ({ double t132812 = ({ double t132811 = (num(Z6_61964) * 1.0); (t132811 + (2.2 * num(m3_61966))); }); (t132812 + (0.22 * num(U2_61963))); }); double w_61971 = (0.5 + (0.5 * std::sin(((y_61970 * 13.0) + (3.5 * num(n3_61967)))))); double w2_61972 = (0.5 + (0.5 * std::sin(({ double t132814 = (({ double t132813 = (num(Z6_61964) * 0.8); (t132813 - (num(U2_61963) * 0.8)); }) * 15.0); (t132814 + (9.0 * num(m3_61966))); })))); Value side7_61973 = ({ const Value t132815[] = {({ const Value t132816[] = {Value(((num(U2_61963) * 0.08) - num(s0_61961))), Value((num(Z6_61964) * 0.08))}; call(G.fb_1562, undefined, t132816, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_227, undefined, t132815, uint32_t(3)); });
(void)(G.A_1564 = ({ const Value t132817[] = {Value(({ double t132823 = ((({ double t132821 = ({ double t132820 = ({ double t132819 = (0.16 + ({ double t132818 = ((0.42 * Jpow(w_61971, 1.6)) * num(lod_61965)); (t132818 * (1.0 - (0.6 * num(side7_61973)))); })); (t132819 + (((0.3 * Jpow(w2_61972, 2.0)) * num(lod_61965)) * num(side7_61973))); }); (t132820 + (0.55 * num(f3_61968))); }); (t132821 + (0.3 * num(n3_61967))); }) * num(band6_61969)) * 1.35); (t132823 * num(({ const Value t132822[] = {Z6_61964, Value(2.7), Value(5.5)}; call(G.ease_227, undefined, t132822, uint32_t(3)); }))); }))}; call(G.clamp4_224, undefined, t132817, uint32_t(1)); }));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = Value((0.45 * (1.0 - num(G.A_1564)))));
return undefined;
}
// function 53928
Value w10128(const Call& c) { (void)c;     Value p2_64084 = c[0]; 
(void)({ const Value t138316 = p2_64084; ({ const Value t138317[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2675)}; invoke(t138316, NM(152), SITE(94214), t138317, uint32_t(5)); }); });
return undefined;
}
// piece 55019
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K_64470 = c[0]; Value R4_64471 = c[1]; Value a2_64472 = c[2]; Value b_64473 = c[3]; Value o0_64474 = c[4]; Value o1_64475 = c[5]; 
const Value t139072 = K_64470; needObject(t139072); Value c2_64476 = get(t139072, NM(154), SITE(94736)); Value PX_64477 = get(t139072, NM(311), SITE(94737)); Value PY_64478 = get(t139072, NM(312), SITE(94738)); Value world_64479 = get(t139072, NM(144), SITE(94739)); Value XS_64480 = ({ const Value t139073 = K_64470; ({ const Value t139074[] = {a2_64472, b_64473, get(R4_64471, NM(1321), SITE(94740))}; invoke(t139073, NM(383), SITE(94741), t139074, uint32_t(3)); }); }); double n3_64481 = (num(lengthOf(XS_64480, SITE(94742))) - 1.0);
{ double k_64482 = 0.0;
for (; (k_64482 <= n3_64481); (k_64482 = (k_64482 + 1.0))) {
{
Value X_64483 = element(XS_64480, k_64482); Value z_64484 = ({ double t139077 = G.OURS_233; add(Value(t139077), ({ const Value t139076[] = {X_64483}; call(o0_64474, undefined, t139076, uint32_t(1)); })); });
(void)({ const Value t139078 = c2_64476; const Value t139079 = element(t139078, (truthy(k_64482) ? TX(106) : TX(107))); ({ const Value t139080[] = {({ const Value t139081[] = {X_64483, z_64484}; call(PX_64477, undefined, t139081, uint32_t(2)); }), ({ const Value t139082[] = {({ const Value t139083 = world_64479; ({ const Value t139084[] = {X_64483}; invoke(t139083, NM(40), SITE(94743), t139084, uint32_t(1)); }); }), z_64484}; call(PY_64478, undefined, t139082, uint32_t(2)); })}; call(t139079, t139078, t139080, uint32_t(2)); }); });
}
} }
{ double k_64485 = n3_64481;
for (; (k_64485 >= 0.0); (k_64485 = (k_64485 - 1.0))) {
{
Value X_64486 = element(XS_64480, k_64485); Value z_64487 = ({ double t139087 = G.OURS_233; add(Value(t139087), ({ const Value t139086[] = {X_64486}; call(o1_64475, undefined, t139086, uint32_t(1)); })); });
(void)({ const Value t139088 = c2_64476; ({ const Value t139089[] = {({ const Value t139090[] = {X_64486, z_64487}; call(PX_64477, undefined, t139090, uint32_t(2)); }), ({ const Value t139091[] = {({ const Value t139092 = world_64479; ({ const Value t139093[] = {X_64486}; invoke(t139092, NM(40), SITE(94744), t139093, uint32_t(1)); }); }), z_64487}; call(PY_64478, undefined, t139091, uint32_t(2)); })}; invoke(t139088, NM(180), SITE(94745), t139089, uint32_t(2)); }); });
}
} }
(void)({ const Value t139094 = c2_64476; invoke(t139094, NM(179), SITE(94746), nullptr, uint32_t(0)); });
return undefined;
}
// hex3 55605
Value w10232(const Call& c) { (void)c;     Value s2_64504 = c[0]; 
return ({ const Value t139116 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139117[] = {Value(function(w10233, "", 1, {s2_64504}, 2))}; invoke(t139116, NM(16), SITE(94766), t139117, uint32_t(1)); }); });
}
// branches 57022
Value w10331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65072 = c[0]; Value wide4_65073 = c[1]; 
Value l_65074 = Value(array());
Box* n3_65075 = box(Value(0.0));

(void)f10332(0.0, 0.0, ((num(({ const Value t140261[] = {s2_65072, Value(1.0)}; call(G.hash_228, undefined, t140261, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_65074, wide4_65073, s2_65072, n3_65075);
double top3_65077 = num(({ const Value t140262 = global(NM(14), SITE(95436)); ({ Arr* t140263 = array(1); spread(t140263, ({ const Value t140264 = l_65074; ({ const Value t140265[] = {Value(function(w10333, "", 1, {}, 2))}; invoke(t140264, NM(16), SITE(95437), t140265, uint32_t(1)); }); })); const Value t140263r = invoke(t140262, NM(303), SITE(95438), t140263->a, uint32_t(t140263->n)); keep(t140263); t140263r; }); }));
return ({ const Value t140266 = l_65074; ({ const Value t140267[] = {Value(function(w10334, "", 1, {Value(top3_65077)}, 2))}; invoke(t140266, NM(16), SITE(95439), t140267, uint32_t(1)); }); });
}
// function 62259
Value w10398(const Call& c) { (void)c;     const Value t141466 = listOf(c[0]); Value x_65524 = element(t141466, 0.0); Value y_65525 = element(t141466, 1.0); 
return listed({x_65524, y_65525});
}
// lift6 62389
double f10406(Value x_65611, Value a2_65603, double flat11_65606, Value w_65604, Value h4_65605, Value i_65596) { Globals& G = *now_; 
double d_65612 = ({ double t141705 = Jmax(0.0, (std::fabs((num(x_65611) - num(a2_65603))) - flat11_65606)); (t141705 / (num(w_65604) - flat11_65606)); }); double n3_65613 = Jmin(1.0, (d_65612 * 6.0));
return ({ double t141707 = ((num(h4_65605) * (0.98 - (0.98 * Jpow(d_65612, 1.15)))) - 8.0); (t141707 + ((n3_65613 * (1.0 - d_65612)) * ((9.0 * num(({ const Value t141706[] = {get(i_65596, NM(131), SITE(96238)), add(a2_65603, Value(200.0)), Value((num(x_65611) / 13.0))}; call(G.noise_229, undefined, t141706, uint32_t(3)); }))) - 4.0))); });
}
// X 62689
Value f10443(Value z_65813, Value i_65809, double dir_65810) { 
return ({ Value t142167 = get(i_65809, NM(77), SITE(96586)); add(t142167, Value(((dir_65810 * (num(z_65813) - 50.0)) * 0.22))); });
}
Value w10443(const Call& c) { (void)c; const Value i_65809 = c.fn->held_()[0]; const double dir_65810 = num(c.fn->held_()[1]); return Value(f10443(c[0], i_65809, dir_65810)); }
// squares2 62993
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_65961 = c[0]; 
for (Walk t142666(get(K_65961, NM(212), SITE(96882))); t142666.next();) { Value i_65962 = t142666.now();
if ((equal(get(i_65962, NM(56), SITE(96883)), TX(194)) && equal(get(i_65962, NM(110), SITE(96884)), TX(7326)))) {
{
Value x_65963 = ({ const Value t142667 = K_65961; ({ const Value t142668[] = {get(i_65962, NM(77), SITE(96885)), Value(66.0)}; invoke(t142667, NM(311), SITE(96886), t142668, uint32_t(2)); }); });
if ((less(x_65963, Value((num(get(get(K_65961, NM(107), SITE(96887)), NM(7), SITE(96888))) - 260.0)), 1) && less(x_65963, add(get(K_65961, NM(315), SITE(96889)), Value(260.0)), 0))) {
(void)({ const Value t142669[] = {K_65961, i_65962}; call(G.foot3_1993, undefined, t142669, uint32_t(2)); });
}
}
}
}
return undefined;
}
// species 63638
Value w10549(const Call& c) { (void)c;     Value r_66259 = c[0]; Value d_66260 = c[1]; Value H6_66261 = c[2]; 
return (less(H6_66261, Value(1650.0), 1) ? (less(r_66259, Value(0.2), 0) ? listed({TX(1824), Value(6.0), Value(13.0)}) : (less(r_66259, Value(0.4), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(3.2)}))) : (less(r_66259, Value(0.5), 0) ? listed({TX(109), Value(10.0), Value(22.0)}) : (less(r_66259, Value(0.7), 0) ? listed({TX(1824), Value(10.0), Value(20.0)}) : listed({TX(114), Value(0.8), Value(3.0)}))));
}
// washing 63776
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_66344 = c[0]; Value q2_66345 = c[1]; Value T5_66346 = c[2]; 
Value P15_66347 = f128(K_66344, T5_66346, undefined); Value w_66348 = ({ const Value t143298[] = {Value((num(({ const Value t143299 = get(get(K_66344, NM(145), SITE(97293)), NM(334), SITE(97294)); truthy(t143299) ? t143299 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t143298, uint32_t(3)); });
(void)({ const Value t143300 = P15_66347; ({ const Value t143301[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t143300, NM(261), SITE(97295), t143301, uint32_t(3)); }); });
(void)({ const Value t143302 = P15_66347; ({ const Value t143303[] = {listed({({ const Value t143304 = global(NM(169), SITE(97296)); ({ const Value t143305[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w10573, "", 2, {}, 2))}; invoke(t143304, NM(125), SITE(97297), t143305, uint32_t(2)); }); })}), get(P15_66347, NM(254), SITE(97298)), Value(0.8)}; invoke(t143302, NM(261), SITE(97299), t143303, uint32_t(3)); }); });
if (truthy(({ const bool t143307 = (less(get(get(K_66344, NM(145), SITE(97300)), NM(128), SITE(97301)), Value(0.1), 1) || less(get(get(K_66344, NM(186), SITE(97302)), NM(367), SITE(97303)), Value(0.0), 0)); t143307 ? Value(t143307) : ({ const Value t143306[] = {K_66344}; call(G.snowy3_2047, undefined, t143306, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_66351 = 0.0;
for (; (e_66351 < 7.0); (e_66351 = (e_66351 + 1.0))) {
{
double a2_66352 = ((-3.5) + (e_66351 * 1.02)); double b_66353 = (2.06 - (0.3 * std::sin((((e_66351 + 0.6) / 8.0) * M_PI)))); double s2_66354 = ({ double t143310 = ((0.12 * std::sin(({ double t143309 = (num(get(K_66344, NM(148), SITE(97304))) * 2.0); (t143309 + e_66351); }))) * num(w_66348)); (t143310 + (0.3 * num(w_66348))); });
(void)({ const Value t143311 = P15_66347; ({ const Value t143312[] = {listed({listed({Value(a2_66352), Value(b_66353)}), listed({Value((a2_66352 + 0.75)), Value(b_66353)}), listed({Value(((a2_66352 + 0.75) + s2_66354)), Value((b_66353 - 0.85))}), listed({Value((a2_66352 + s2_66354)), Value((b_66353 - 0.85))})}), ({ Value t143313 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t143313, double(i32((e_66351 * 3.0)) & i32(3.0))); })}; invoke(t143311, NM(260), SITE(97305), t143312, uint32_t(2)); }); });
}
} }
return undefined;
}
// applecrates 63883
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_66402 = c[0]; Value q2_66403 = c[1]; Value T5_66404 = c[2]; 
Value P15_66405 = f128(K_66402, T5_66404, undefined);
{ double e_66406 = 0.0;
for (; (e_66406 < 5.0); (e_66406 = (e_66406 + 1.0))) {
{ double u_66407 = 0.0;
for (; ({ double t143460 = u_66407; (t143460 < ((e_66406 < 2.0) ? 3.0 : ((e_66406 < 4.0) ? 2.0 : 1.0))); }); (u_66407 = (u_66407 + 1.0))) {
{
(void)({ const Value t143461 = P15_66405; ({ const Value t143462[] = {Value(((-3.0) + (e_66406 * 1.35))), Value((u_66407 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t143461, NM(107), SITE(97386), t143462, uint32_t(5)); }); });
(void)({ const Value t143463 = P15_66405; ({ const Value t143464[] = {Value(((-2.9) + (e_66406 * 1.35))), Value(((u_66407 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_66406) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t143463, NM(107), SITE(97387), t143464, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t143465[] = {K_66402}; call(G.out4_2045, undefined, t143465, uint32_t(1)); }))) {
{
(void)({ const Value t143466[] = {K_66402, q2_66403, Value((-4.4)), made(SHAPE(1652), {Value(1.0), TX(666), Value(2.0), TX(6676)})}; call(G.one3_2048, undefined, t143466, uint32_t(4)); });
(void)({ const Value t143467 = K_66402; ({ const Value t143468[] = {made(SHAPE(1653), {TX(1848), add(get(q2_66403, NM(77), SITE(97388)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7454), Value(0.0)}), get(q2_66403, NM(133), SITE(97389)), Value(function(w10582, "", 1, {K_66402, q2_66403}, 2))}; invoke(t143467, NM(1501), SITE(97390), t143468, uint32_t(3)); }); });
}
}
return undefined;
}
// r 63931
Value f10586(double a2_66434, double b_66435, double t_66430, double up6_66429) { 
return listed({Value(((0.5 + (a2_66434 * std::cos(t_66430))) - (b_66435 * std::sin(t_66430)))), Value(((up6_66429 + ((a2_66434 * std::sin(t_66430)) * 0.8)) + ((b_66435 * std::cos(t_66430)) * 0.8)))});
}
// disc 64095
Value f10605(double a2_66534, Value P15_66531) { 
(void)({ const Value t143736 = P15_66531; ({ const Value t143737[] = {Value((a2_66534 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t143736, NM(107), SITE(97562), t143737, uint32_t(5)); }); });
(void)({ const Value t143738 = P15_66531; ({ const Value t143739[] = {listed({listed({listed({Value(a2_66534), Value(0.2)}), listed({Value((a2_66534 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t143738, NM(261), SITE(97563), t143739, uint32_t(3)); }); });
return undefined;
}
// species 67750
Value w10905(const Call& c) { (void)c;     Value r_67914 = c[0]; 
return (less(r_67914, Value(0.62), 0) ? listed({TX(7799), Value(9.0), Value(18.0)}) : (less(r_67914, Value(0.82), 0) ? listed({TX(1823), Value(12.0), Value(20.0)}) : listed({TX(1879), Value(0.5), Value(1.2)})));
}
// huntlodge 69105
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value K_68569 = c[0]; Value i_68570 = c[1]; Value T5_68571 = c[2]; 
(void)({ const Value t148838[] = {K_68569, i_68570, Value(function(w11018, "", 0, {K_68569, T5_68571, i_68570}, 2))}; call(G.rooted_2242, undefined, t148838, uint32_t(3)); });
(void)({ const Value t148839[] = {K_68569, i_68570, Value(Jmax(53.0, (num(get(i_68570, NM(133), SITE(100661))) - 5.0))), listed({listed({Value((-18.0)), TX(1338), element(G.PAINT_2243, 0.0)}), listed({Value((-11.0)), TX(2098), element(G.PAINT_2243, 3.0)}), listed({Value(15.0), TX(1338), element(G.PAINT_2243, 5.0), Value((-1.0))})})}; call(G.cars2_2240, undefined, t148839, uint32_t(4)); });
return undefined;
}
// shorehouses 69254
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value K_68648 = c[0]; Value i_68649 = c[1]; Value T5_68650 = c[2]; 
Value o_68651 = ({ const Value t149073[] = {K_68648, i_68649, T5_68650, Value(16.0)}; call(G.across_1958, undefined, t149073, uint32_t(4)); });
if (!truthy(o_68651)) {
return undefined;
}
Value P15_68652 = ({ const Value t149074[] = {K_68648, get(o_68651, NM(550), SITE(100815)), made(SHAPE(848), {Value(Jmax(1.0, (0.9 / num(get(get(o_68651, NM(550), SITE(100816)), NM(250), SITE(100817))))))})}; call(G.kit3_2233, undefined, t149074, uint32_t(3)); });
{ double e_68653 = 0.0;
for (; (e_68653 < 13.0); (e_68653 = (e_68653 + 1.0))) {
(void)({ const Value t149076 = P15_68652; ({ const Value t149077[] = {Value(((-70.0) + (e_68653 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t149078[] = {get(i_68649, NM(131), SITE(100818)), Value(e_68653), Value(8.0)}; call(G.hash_228, undefined, t149078, uint32_t(3)); }))))), TX(109), Value(e_68653)}; invoke(t149076, NM(276), SITE(100819), t149077, uint32_t(5)); }); });
} }
{ double e_68654 = 0.0;
for (; (e_68654 < 4.0); (e_68654 = (e_68654 + 1.0))) {
{
double a2_68655 = ({ double t149081 = ((-58.0) + (e_68654 * 32.0)); (t149081 + (8.0 * num(({ const Value t149080[] = {get(i_68649, NM(131), SITE(100820)), Value(e_68654)}; call(G.hash_228, undefined, t149080, uint32_t(2)); })))); }); double w_68656 = (13.0 + (6.0 * num(({ const Value t149082[] = {get(i_68649, NM(131), SITE(100821)), Value(e_68654), Value(1.0)}; call(G.hash_228, undefined, t149082, uint32_t(3)); })))); Value q2_68657 = ({ Value t149084 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t149084, Jmod(num(({ double t149083 = e_68654; add(Value(t149083), get(i_68649, NM(131), SITE(100822))); })), 4.0)); });
(void)({ const Value t149085 = P15_68652; ({ const Value t149086[] = {Value(a2_68655), Value((-1.0)), Value(w_68656), Value(6.4), Value((w_68656 * 0.36)), q2_68657, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t149085, NM(268), SITE(100823), t149086, uint32_t(8)); }); });
(void)({ const Value t149087 = P15_68652; ({ const Value t149088[] = {listed({listed({Value((a2_68655 + (w_68656 * 0.3))), Value(0.0)}), listed({Value((a2_68655 + (w_68656 * 0.3))), Value(6.0)}), listed({Value((a2_68655 + (w_68656 / 2.0))), Value((6.0 + (w_68656 * 0.2)))}), listed({Value((a2_68655 + (w_68656 * 0.7))), Value(6.0)}), listed({Value((a2_68655 + (w_68656 * 0.7))), Value(0.0)})}), ({ const Value t149089 = K_68648; ({ const Value t149090[] = {({ const Value t149091 = K_68648; ({ const Value t149092[] = {({ const Value t149093 = get(K_68648, NM(186), SITE(100824)); ({ const Value t149094[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t149093, NM(282), SITE(100825), t149094, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t149095 = get(K_68648, NM(186), SITE(100826)); ({ const Value t149096[] = {({ const Value t149097[] = {get(i_68649, NM(131), SITE(100827)), Value(e_68654), Value(5.0)}; call(G.hash_228, undefined, t149097, uint32_t(3)); }), ({ const Value t149098[] = {get(i_68649, NM(131), SITE(100828)), Value(e_68654), Value(6.0)}; call(G.hash_228, undefined, t149098, uint32_t(3)); })}; invoke(t149095, NM(284), SITE(100829), t149096, uint32_t(2)); }); }))))}; invoke(t149091, NM(249), SITE(100830), t149092, uint32_t(3)); }); })}; invoke(t149089, NM(248), SITE(100831), t149090, uint32_t(1)); }); })}; invoke(t149087, NM(260), SITE(100832), t149088, uint32_t(2)); }); });
(void)({ const Value t149099 = P15_68652; ({ const Value t149100[] = {Value((a2_68655 + (w_68656 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t149099, NM(107), SITE(100833), t149100, uint32_t(5)); }); });
(void)({ const Value t149101 = P15_68652; ({ const Value t149102[] = {Value(((a2_68655 + (w_68656 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t149101, NM(107), SITE(100834), t149102, uint32_t(5)); }); });
}
} }
(void)({ const Value t149103[] = {K_68648, P15_68652, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_433, undefined, t149103, uint32_t(6)); });
return undefined;
}
// hangars 69288
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value K_68675 = c[0]; Value i_68676 = c[1]; Value T5_68677 = c[2]; 
Value P15_68678 = ({ const Value t149138[] = {K_68675, T5_68677, made(SHAPE(1321), {({ const Value t149139 = K_68675; ({ const Value t149140[] = {Value(0.9), get(T5_68677, NM(250), SITE(100847))}; invoke(t149139, NM(30), SITE(100848), t149140, uint32_t(2)); }); }), Value((less(({ const Value t149141 = T5_68677; ({ const Value t149142[] = {Value(1.0)}; invoke(t149141, NM(152), SITE(100849), t149142, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149138, uint32_t(3)); });
{ double e_68679 = 0.0;
for (; (e_68679 < 3.0); (e_68679 = (e_68679 + 1.0))) {
{
double a2_68680 = ((-78.0) + (e_68679 * 50.0)); Value q2_68681 = ({ Value t149144 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t149144, e_68679); }); Value l_68682 = listed({listed({Value(a2_68680), Value((-3.0))}), listed({Value(a2_68680), Value(7.0)})});
{ double k_68683 = 0.0;
for (; (k_68683 <= 10.0); (k_68683 = (k_68683 + 1.0))) {
(void)({ const Value t149146 = l_68682; ({ const Value t149147[] = {listed({Value((a2_68680 + ((44.0 * k_68683) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_68683) / 10.0)))))})}; invoke(t149146, NM(2), SITE(100850), t149147, uint32_t(1)); }); });
} }
(void)({ const Value t149148 = l_68682; ({ const Value t149149[] = {listed({Value((a2_68680 + 44.0)), Value((-3.0))})}; invoke(t149148, NM(2), SITE(100851), t149149, uint32_t(1)); }); });
(void)({ const Value t149150 = P15_68678; ({ const Value t149151[] = {l_68682, q2_68681}; invoke(t149150, NM(260), SITE(100852), t149151, uint32_t(2)); }); });
(void)({ const Value t149152 = P15_68678; ({ const Value t149153[] = {Value((a2_68680 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t149154 = e_68679; (t149154 == Jmod(num(get(i_68676, NM(131), SITE(100853))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t149152, NM(107), SITE(100854), t149153, uint32_t(5)); }); });
if (({ double t149155 = e_68679; !(t149155 == Jmod(num(get(i_68676, NM(131), SITE(100855))), 3.0)); })) {
(void)({ const Value t149156 = P15_68678; ({ const Value t149157[] = {({ const Value t149158 = global(NM(169), SITE(100856)); ({ const Value t149159[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11034, "", 2, {Value(a2_68680)}, 2))}; invoke(t149158, NM(125), SITE(100857), t149159, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t149156, NM(261), SITE(100858), t149157, uint32_t(3)); }); });
} else {
{
(void)({ const Value t149160[] = {P15_68678, Value((a2_68680 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2248, undefined, t149160, uint32_t(4)); });
(void)({ const Value t149161 = P15_68678; ({ const Value t149162[] = {Value((a2_68680 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t149161, NM(274), SITE(100859), t149162, uint32_t(5)); }); });
}
}
(void)({ const Value t149163 = P15_68678; ({ const Value t149164[] = {({ Value t149165 = listed({TX(4641), TX(5656), TX(6446)}); element(t149165, e_68679); }), Value((a2_68680 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t149163, NM(37), SITE(100860), t149164, uint32_t(5)); }); });
(void)({ const Value t149166 = P15_68678; ({ const Value t149167[] = {Value((a2_68680 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t149166, NM(272), SITE(100861), t149167, uint32_t(4)); }); });
}
} }
(void)({ const Value t149168 = P15_68678; ({ const Value t149169[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t149168, NM(107), SITE(100862), t149169, uint32_t(5)); }); });
(void)({ const Value t149170 = P15_68678; ({ const Value t149171[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_68676, NM(131), SITE(100863))}; invoke(t149170, NM(269), SITE(100864), t149171, uint32_t(9)); }); });
return undefined;
}
// function 69348
Value w11038(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68711 = c.fn->held_()[0]; const Value T5_68713 = c.fn->held_()[1]; const Value i_68712 = c.fn->held_()[2];   
Value P15_68714 = ({ const Value t149251[] = {K_68711, T5_68713}; call(G.kit3_2233, undefined, t149251, uint32_t(2)); }); Value q2_68715 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t149252 = P15_68714; ({ const Value t149253[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_68715}; invoke(t149252, NM(260), SITE(100904), t149253, uint32_t(2)); }); });
(void)({ const Value t149254 = P15_68714; ({ const Value t149255[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t149254, NM(265), SITE(100905), t149255, uint32_t(2)); }); });
(void)({ const Value t149256 = P15_68714; ({ const Value t149257[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t149258 = K_68711; ({ const Value t149259[] = {({ const Value t149260 = K_68711; ({ const Value t149261[] = {({ const Value t149262 = get(K_68711, NM(186), SITE(100906)); ({ const Value t149263[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t149262, NM(282), SITE(100907), t149263, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t149264 = get(K_68711, NM(186), SITE(100908)); ({ const Value t149265[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149264, NM(126), SITE(100909), t149265, uint32_t(4)); }); }))))}; invoke(t149260, NM(249), SITE(100910), t149261, uint32_t(3)); }); })}; invoke(t149258, NM(248), SITE(100911), t149259, uint32_t(1)); }); })}; invoke(t149256, NM(260), SITE(100912), t149257, uint32_t(2)); }); });
(void)({ const Value t149266 = P15_68714; ({ const Value t149267[] = {({ const Value t149268 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t149269[] = {Value(function(w11039, "", 1, {}, 2))}; invoke(t149268, NM(16), SITE(100913), t149269, uint32_t(1)); }); }), q2_68715, Value(1.2)}; invoke(t149266, NM(261), SITE(100914), t149267, uint32_t(3)); }); });
(void)({ const Value t149270 = P15_68714; ({ const Value t149271[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_68715}; invoke(t149270, NM(107), SITE(100915), t149271, uint32_t(5)); }); });
(void)({ const Value t149272 = P15_68714; ({ const Value t149273[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_68714, NM(254), SITE(100916)), Value(1.0)}; invoke(t149272, NM(261), SITE(100917), t149273, uint32_t(3)); }); });
(void)({ const Value t149274 = P15_68714; ({ const Value t149275[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t149274, NM(272), SITE(100918), t149275, uint32_t(4)); }); });
{
double u_68718 = (Jmod(num(get(K_68711, NM(148), SITE(100919))), 5.0) / 5.0); double v_68719 = Jpow(Jmax(0.0, std::cos((u_68718 * G.TAU7_420))), 10.0);
(void)({ const Value t149276 = P15_68714; ({ const Value t149277[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_68719) + 1.0)), ((u_68718 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_68719))}; invoke(t149276, NM(274), SITE(100920), t149277, uint32_t(5)); }); });
}
(void)({ const Value t149278 = P15_68714; ({ const Value t149279[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_68715, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t149278, NM(90), SITE(100921), t149279, uint32_t(8)); }); });
(void)({ const Value t149280 = P15_68714; ({ const Value t149281[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_68712, NM(131), SITE(100922))}; invoke(t149280, NM(269), SITE(100923), t149281, uint32_t(9)); }); });
(void)({ const Value t149282 = P15_68714; ({ const Value t149283[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_68714, NM(254), SITE(100924)), Value(1.2)}; invoke(t149282, NM(261), SITE(100925), t149283, uint32_t(3)); }); });
double s2_68716 = (0.3 * std::sin((num(get(K_68711, NM(148), SITE(100926))) * 1.4)));
(void)({ const Value t149284 = P15_68714; ({ const Value t149285[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_68716))}), listed({Value(19.0), Value((7.4 + s2_68716))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t149284, NM(260), SITE(100927), t149285, uint32_t(2)); }); });
(void)({ const Value t149286[] = {P15_68714, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2248, undefined, t149286, uint32_t(4)); });
return undefined;
}
// busker 70211
Value w11141(const Call& c) { Globals& G = *now_; (void)c;     Value K_69290 = c[0]; Value q2_69291 = c[1]; Value T5_69292 = c[2]; 
if (less(get(get(K_69290, NM(145), SITE(101805)), NM(128), SITE(101806)), Value(0.3), 1)) {
return undefined;
}
Value P15_69293 = f128(K_69290, T5_69292, undefined);
(void)({ const Value t150671[] = {K_69290, q2_69291, Value(0.0), made(SHAPE(1652), {Value(1.0), TX(666), Value(2.0), TX(7490)})}; call(G.one4_2259, undefined, t150671, uint32_t(4)); });
(void)({ const Value t150672 = P15_69293; ({ const Value t150673[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t150672, NM(263), SITE(101807), t150673, uint32_t(5)); }); });
(void)({ const Value t150674 = P15_69293; ({ const Value t150675[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t150674, NM(261), SITE(101808), t150675, uint32_t(3)); }); });
(void)({ const Value t150676 = P15_69293; ({ const Value t150677[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t150676, NM(107), SITE(101809), t150677, uint32_t(5)); }); });
(void)({ const Value t150678 = P15_69293; ({ const Value t150679[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t150678, NM(260), SITE(101810), t150679, uint32_t(2)); }); });
{ double e_69294 = 0.0;
for (; (e_69294 < 3.0); (e_69294 = (e_69294 + 1.0))) {
(void)({ const Value t150681[] = {K_69290, q2_69291, Value((3.0 + (e_69294 * 1.0))), made(SHAPE(213), {Value((-1.0)), ((e_69294 == 1.0) ? TX(664) : ({ 0.0; undefined; }))}), Value((1.0 + e_69294))}; call(G.one4_2259, undefined, t150681, uint32_t(5)); });
} }
return undefined;
}
// function 70258
Value w11146(const Call& c) { (void)c;   const Value d_69319 = c.fn->held_()[0];  const Value t150763 = listOf(c[0]); Value a2_69320 = element(t150763, 0.0); Value b_69321 = element(t150763, 1.0); 
return listed({Value((num(a2_69320) * num(d_69319))), b_69321});
}
// function 70621
Value w11189(const Call& c) { (void)c;   const Value K_69529 = c.fn->held_()[0]; const Value q2_69530 = c.fn->held_()[1];  Value X_69536 = c[0]; 
return ({ const Value t151307 = get(K_69529, NM(78), SITE(102181)); ({ const Value t151308[] = {X_69536, get(q2_69530, NM(133), SITE(102182))}; invoke(t151307, NM(53), SITE(102183), t151308, uint32_t(2)); }); });
}
// function 70790
Value w11208(const Call& c) { (void)c;   const double w_69654 = num(c.fn->held_()[0]);  Value e_69655 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_69654 + (num(e_69655) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_69654 + (num(e_69655) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_69654 + (num(e_69655) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_69654 + (num(e_69655) * 1.05))))))})});
}
// rvbreak 70938
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_69751 = c[0]; Value q2_69752 = c[1]; Value T5_69753 = c[2]; 
Value P15_69754 = f128(K_69751, T5_69753, undefined);
(void)({ const Value t151878 = T5_69753; ({ const Value t151879[] = {get(T5_69753, NM(7), SITE(102544)), get(T5_69753, NM(8), SITE(102545)), Value(5.4)}; invoke(t151878, NM(330), SITE(102546), t151879, uint32_t(3)); }); });
(void)({ const Value t151880 = P15_69754; ({ const Value t151881[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t151880, NM(260), SITE(102547), t151881, uint32_t(2)); }); });
(void)({ const Value t151882 = P15_69754; ({ const Value t151883[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t151884 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t151884, Jmod(std::fabs(num(get(q2_69752, NM(135), SITE(102548)))), 3.0)); }), Value(false)}; invoke(t151882, NM(260), SITE(102549), t151883, uint32_t(3)); }); });
(void)({ const Value t151885 = P15_69754; ({ const Value t151886[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_69752, NM(135), SITE(102550)), made(SHAPE(453), {Value(1.0)})}; invoke(t151885, NM(269), SITE(102551), t151886, uint32_t(10)); }); });
(void)({ const Value t151887 = P15_69754; ({ const Value t151888[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t151887, NM(260), SITE(102552), t151888, uint32_t(2)); }); });
for (Walk t151889(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t151889.next();) { Value a2_69755 = t151889.now();
{
(void)({ const Value t151890 = P15_69754; ({ const Value t151891[] = {a2_69755, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t151890, NM(246), SITE(102553), t151891, uint32_t(4)); }); });
(void)({ const Value t151892 = P15_69754; ({ const Value t151893[] = {a2_69755, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t151892, NM(246), SITE(102554), t151893, uint32_t(4)); }); });
}
}
(void)({ const Value t151894 = P15_69754; ({ const Value t151895[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t151894, NM(260), SITE(102555), t151895, uint32_t(2)); }); });
if (less(get(get(K_69751, NM(145), SITE(102556)), NM(128), SITE(102557)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t151896[] = {K_69751, q2_69752, Value((-3.6)), made(SHAPE(4), {TX(921), Value(1.0)})}; call(G.one4_2259, undefined, t151896, uint32_t(4)); });
(void)({ const Value t151897[] = {K_69751, q2_69752, Value((-1.6)), made(SHAPE(1649), {TX(921), Value((-1.0)), TX(664)}), Value(1.0)}; call(G.one4_2259, undefined, t151897, uint32_t(5)); });
(void)({ const Value t151898 = K_69751; ({ const Value t151899[] = {TX(554), add(get(q2_69752, NM(77), SITE(102558)), Value(0.6)), Value((num(get(q2_69752, NM(133), SITE(102559))) - 0.5)), made(SHAPE(1753), {Value((-1.0)), Value(0.6), TX(49), Value((num(get(K_69751, NM(148), SITE(102560))) * 8.0))})}; invoke(t151898, NM(973), SITE(102561), t151899, uint32_t(4)); }); });
return undefined;
}
// blowntire 70969
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_69765 = c[0]; Value q2_69766 = c[1]; Value T5_69767 = c[2]; 
Value P15_69768 = f128(K_69765, T5_69767, undefined);
(void)({ const Value t151915[] = {K_69765, q2_69766, Value(0.0), TX(2006), Value(4.6), ({ Value t151916 = G.PAINT2_2263; element(t151916, Jmod(std::fabs(num(get(q2_69766, NM(135), SITE(102569)))), 7.0)); })}; call(G.lying2_2264, undefined, t151915, uint32_t(6)); });
(void)({ const Value t151917 = P15_69768; ({ const Value t151918[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151917, NM(246), SITE(102570), t151918, uint32_t(4)); }); });
(void)({ const Value t151919 = P15_69768; ({ const Value t151920[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t151919, NM(261), SITE(102571), t151920, uint32_t(3)); }); });
(void)({ const Value t151921[] = {K_69765, q2_69766, Value((-2.6)), made(SHAPE(4), {TX(666), Value(1.0)})}; call(G.one4_2259, undefined, t151921, uint32_t(4)); });
(void)({ const Value t151922[] = {K_69765, q2_69766, Value(5.2), made(SHAPE(4), {TX(63), Value((-1.0))}), Value(1.0)}; call(G.one4_2259, undefined, t151922, uint32_t(5)); });
return undefined;
}
// each 72883
Value w11414(const Call& c) { (void)c;     Value j_70681 = c[0]; Value r_70682 = c[1]; 
return made(SHAPE(1772), {Value(!(Jmod(num(j_70681), 5.0) == 0.0))});
}
// buffalos 72885
Value w11415(const Call& c) { Globals& G = *now_; (void)c;     Value K_70683 = c[0]; Value q2_70684 = c[1]; Value T5_70685 = c[2]; 
(void)f2712(K_70683, q2_70684, T5_70685, TX(1161), ({ const Value t153716[] = {T5_70685, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2353, undefined, t153716, uint32_t(4)); }), 24.0, undefined);
{ double j_70686 = 0.0;
for (; (j_70686 < 2.0); (j_70686 = (j_70686 + 1.0))) {
(void)({ const Value t153718 = K_70683; ({ const Value t153719[] = {TX(8022), Value(({ double t153720 = (num(get(q2_70684, NM(77), SITE(103526))) - 3.0); (t153720 + (j_70686 * 6.0)); })), Value((num(get(q2_70684, NM(133), SITE(103527))) - 1.5)), made(SHAPE(1764), {Value((truthy(j_70686) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t153718, NM(973), SITE(103528), t153719, uint32_t(4)); }); });
} }
return undefined;
}
// photo 73303
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value K_71019 = c[0]; Value q2_71020 = c[1]; Value T5_71021 = c[2]; 
(void)({ const Value t154720[] = {K_71019, q2_71020, made(SHAPE(1787), {({ Value t154723 = listed({TX(2098), TX(2021), TX(1106), TX(2006)}); element(t154723, double(i32((num(({ const Value t154721 = T5_71021; ({ const Value t154722[] = {Value(1.0)}; invoke(t154721, NM(152), SITE(104158), t154722, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_71020, NM(77), SITE(104159))) - 5.0)), Value(5.0), ({ Value t154726 = listed({TX(8061), TX(2022), TX(8052)}); element(t154726, double(i32((num(({ const Value t154724 = T5_71021; ({ const Value t154725[] = {Value(2.0)}; invoke(t154724, NM(152), SITE(104160), t154725, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2366, undefined, t154720, uint32_t(3)); });
{ double j_71022 = 0.0;
for (; ({ double t154730 = j_71022; (t154730 < (2.0 + double(i32((num(({ const Value t154728 = T5_71021; ({ const Value t154729[] = {Value(3.0)}; invoke(t154728, NM(152), SITE(104161), t154729, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_71022 = (j_71022 + 1.0))) {
(void)({ const Value t154731 = K_71019; ({ const Value t154732[] = {({ Value t154733 = get(q2_71020, NM(77), SITE(104162)); add(t154733, Value((j_71022 * 1.4))); }), ({ Value t154734 = get(q2_71020, NM(133), SITE(104163)); add(t154734, Value((0.3 * j_71022))); }), ({ Obj* t154735 = object(6); copyInto(t154735, ({ const Value t154736 = K_71019; ({ const Value t154737[] = {({ Value t154738 = get(q2_71020, NM(135), SITE(104164)); add(t154738, Value(j_71022)); })}; invoke(t154736, NM(368), SITE(104165), t154737, uint32_t(1)); }); })); t154735->put(NM(98), Value((less(({ const Value t154739 = T5_71021; ({ const Value t154740[] = {Value((6.0 + j_71022))}; invoke(t154739, NM(152), SITE(104166), t154740, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t154735->put(NM(99), TX(2024)); t154735->put(NM(138), ((j_71022 == 1.0) ? TX(1015) : TX(65))); t154735->put(NM(57), (truthy(j_71022) ? ({ 0.0; undefined; }) : TX(665))); t154735->put(NM(139), Value((truthy(j_71022) ? (-1.0) : 1.0))); Value{t154735}; })}; invoke(t154731, NM(151), SITE(104167), t154732, uint32_t(3)); }); });
} }
return undefined;
}
// function 74153
Value w11575(const Call& c) { (void)c;     Value a2_71574 = c[0]; 
return listed({listed({a2_71574, Value(0.4)}), listed({add(a2_71574, Value(0.4)), Value(4.6)})});
}
// heads 75753
Value w11759(const Call& c) { (void)c;     Value l_72274 = c[0]; 
return ({ const Value t158189 = ({ const Value t158187 = l_72274; ({ const Value t158188[] = {Value(function(w11760, "", 1, {}, 2))}; invoke(t158187, NM(16), SITE(106297), t158188, uint32_t(1)); }); }); ({ const Value t158190[] = {TX(2)}; invoke(t158189, NM(17), SITE(106298), t158190, uint32_t(1)); }); });
}
// draw4 76402
Value f11769(Value l_72330, Value c2_72327, Value P15_72322, Value a2_72323, Value h4_72324) { 
(void)({ const Value t158305 = c2_72327; invoke(t158305, NM(174), SITE(106407), nullptr, uint32_t(0)); });
for (Walk t158306(l_72330); t158306.next();) { Value g_72331 = t158306.now();
{ double i_72332 = 0.0;
for (; ({ double t158308 = i_72332; less(Value(t158308), lengthOf(g_72331, SITE(106408)), 0); }); (i_72332 = (i_72332 + 1.0))) {
(void)({ const Value t158309 = c2_72327; const Value t158310 = element(t158309, (truthy(i_72332) ? TX(106) : TX(107))); ({ const Value t158311[] = {({ const Value t158312 = P15_72322; ({ const Value t158313[] = {add(a2_72323, Value((num(element(element(g_72331, i_72332), 0.0)) * num(h4_72324))))}; invoke(t158312, NM(108), SITE(106409), t158313, uint32_t(1)); }); }), ({ const Value t158314 = P15_72322; ({ const Value t158315[] = {Value((num(element(element(g_72331, i_72332), 1.0)) * num(h4_72324)))}; invoke(t158314, NM(256), SITE(106410), t158315, uint32_t(1)); }); })}; call(t158310, t158309, t158311, uint32_t(2)); }); });
} }
}
(void)({ const Value t158316 = c2_72327; invoke(t158316, NM(176), SITE(106411), nullptr, uint32_t(0)); });
return undefined;
}
// q2 79048
Value f11929(double e_73696, Value i_73681, Box* y_73689, Box* a2_73691) { Globals& G = *now_; 
return ({ const Value t162359[] = {get(i_73681, NM(131), SITE(109026)), Value(((num(y_73689->v) * 40.0) + e_73696)), Value(Jround((num(a2_73691->v) * 3.0)))}; call(G.hash_228, undefined, t162359, uint32_t(3)); });
}
// teafactory 79092
Value w11933(const Call& c) { Globals& G = *now_; (void)c;     Value K_73719 = c[0]; Value i_73720 = c[1]; Value T5_73721 = c[2]; 
const Value t162435 = T5_73721; needObject(t162435); Value r_73722 = get(t162435, NM(152), SITE(109061)); Value P15_73723 = ({ const Value t162436[] = {K_73719, T5_73721}; call(G.P0_2504, undefined, t162436, uint32_t(2)); }); Value wall5_73724 = ({ const Value t162437 = T5_73721; ({ const Value t162438[] = {({ Value t162440 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t162440, double(i32((num(({ const Value t162439[] = {Value(1.0)}; call(r_73722, undefined, t162439, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t162437, NM(255), SITE(109062), t162438, uint32_t(1)); }); }); Value rim4_73725 = ({ const Value t162441 = T5_73721; ({ const Value t162442[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t162441, NM(255), SITE(109063), t162442, uint32_t(1)); }); }); const Value t162443 = K_73719; needObject(t162443); Value L3_73726 = get(t162443, NM(186), SITE(109064));
(void)({ const Value t162444 = P15_73723; ({ const Value t162445[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall5_73724}; invoke(t162444, NM(107), SITE(109065), t162445, uint32_t(5)); }); });
{ double y_73727 = 0.0;
for (; (y_73727 < 4.0); (y_73727 = (y_73727 + 1.0))) {
{
(void)({ const Value t162447 = P15_73723; ({ const Value t162448[] = {Value((-27.0)), Value(((3.2 * y_73727) + 3.1)), Value(54.0), Value(0.22), rim4_73725, Value(false)}; invoke(t162447, NM(107), SITE(109066), t162448, uint32_t(6)); }); });
{ double e_73728 = 0.0;
for (; (e_73728 < 17.0); (e_73728 = (e_73728 + 1.0))) {
(void)({ const Value t162450 = P15_73723; ({ const Value t162451[] = {Value(((-26.0) + (e_73728 * 3.1))), Value(((y_73727 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t162452[] = {K_73719, ({ const Value t162453[] = {get(i_73720, NM(131), SITE(109067)), Value(y_73727), Value(double(i32(e_73728) >> (u32(1.0) & 31)))}; call(G.hash_228, undefined, t162453, uint32_t(3)); })}; call(G.pane3_2428, undefined, t162452, uint32_t(2)); }), Value(less(get(T5_73721, NM(250), SITE(109068)), Value(2.2), 1))}; invoke(t162450, NM(107), SITE(109069), t162451, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t162454 = P15_73723; ({ const Value t162455[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t162456 = T5_73721; ({ const Value t162457[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t162456, NM(255), SITE(109070), t162457, uint32_t(1)); }); })}; invoke(t162454, NM(260), SITE(109071), t162455, uint32_t(2)); }); });
(void)({ const Value t162458 = P15_73723; ({ const Value t162459[] = {({ const Value t162460 = global(NM(169), SITE(109072)); ({ const Value t162461[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w11934, "", 2, {}, 2))}; invoke(t162460, NM(125), SITE(109073), t162461, uint32_t(2)); }); }), ({ const Value t162462[] = {K_73719, Value(0.14)}; call(G.shade5_2505, undefined, t162462, uint32_t(2)); }), Value(0.7)}; invoke(t162458, NM(261), SITE(109074), t162459, uint32_t(3)); }); });
(void)({ const Value t162463 = P15_73723; ({ const Value t162464[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t162465 = T5_73721; ({ const Value t162466[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t162465, NM(255), SITE(109075), t162466, uint32_t(1)); }); })}; invoke(t162463, NM(107), SITE(109076), t162464, uint32_t(5)); }); });
(void)({ const Value t162467 = P15_73723; ({ const Value t162468[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t162469 = T5_73721; ({ const Value t162470[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t162469, NM(255), SITE(109077), t162470, uint32_t(1)); }); })}; invoke(t162467, NM(260), SITE(109078), t162468, uint32_t(2)); }); });
(void)({ const Value t162471 = P15_73723; ({ const Value t162472[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t162473 = T5_73721; ({ const Value t162474[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t162473, NM(255), SITE(109079), t162474, uint32_t(1)); }); })}; invoke(t162471, NM(107), SITE(109080), t162472, uint32_t(5)); }); });
{ double e_73731 = 0.0;
for (; (e_73731 < 5.0); (e_73731 = (e_73731 + 1.0))) {
{
Value u_73732 = ({ Value t162476 = get(K_73719, NM(148), SITE(109081)); f60(t162476, 0.08, e_73731, Value(5.0), undefined); });
(void)({ Value t162484 = get(K_73719, NM(154), SITE(109082)); Value t162485 = ({ const Value t162477 = P15_73723; ({ const Value t162478[] = {Value((31.6 + ((6.0 * num(u_73732)) * num(u_73732))))}; invoke(t162477, NM(108), SITE(109083), t162478, uint32_t(1)); }); }); Value t162486 = ({ const Value t162479 = P15_73723; ({ const Value t162480[] = {Value((14.6 + (8.0 * num(u_73732))))}; invoke(t162479, NM(256), SITE(109084), t162480, uint32_t(1)); }); }); double t162487 = ({ double t162481 = (0.6 + (2.2 * num(u_73732))); (t162481 * num(get(T5_73721, NM(250), SITE(109085)))); }); Value t162488 = ({ const Value t162482 = K_73719; ({ const Value t162483[] = {get(L3_73726, NM(289), SITE(109086)), G.WHITE14_2500, Value(0.3)}; invoke(t162482, NM(249), SITE(109087), t162483, uint32_t(3)); }); }); double t162489 = (0.36 * (1.0 - num(u_73732))); f68(t162484, t162485, t162486, t162487, t162488, Value(t162489), Value(e_73731)); });
}
} }
(void)({ const Value t162490 = P15_73723; ({ const Value t162491[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_73725}; invoke(t162490, NM(107), SITE(109088), t162491, uint32_t(5)); }); });
(void)({ const Value t162492 = P15_73723; ({ const Value t162493[] = {TX(8170), Value(0.0), Value(14.35), Value(1.4), ({ const Value t162494 = K_73719; ({ const Value t162495[] = {G.WHITE14_2500, Value(0.94)}; invoke(t162494, NM(248), SITE(109089), t162495, uint32_t(2)); }); })}; invoke(t162492, NM(37), SITE(109090), t162493, uint32_t(5)); }); });
(void)({ const Value t162496 = K_73719; ({ const Value t162497[] = {made(SHAPE(1822), {TX(2045), get(i_73720, NM(131), SITE(109091)), Value((num(get(i_73720, NM(77), SITE(109092))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8125), TX(8127), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73720, NM(133), SITE(109093))) - 1.0)), Value(function(w11935, "", 1, {K_73719, i_73720}, 2))}; invoke(t162496, NM(1501), SITE(109094), t162497, uint32_t(3)); }); });
if (less(get(L3_73726, NM(218), SITE(109095)), Value(0.01), 1)) {
(void)({ const Value t162498[] = {K_73719, P15_73723, ({ const Value t162499 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t162500[] = {Value(function(w11936, "", 1, {}, 2))}; invoke(t162499, NM(16), SITE(109096), t162500, uint32_t(1)); }); }), G.WARM15_2501, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t162498, uint32_t(6)); });
}
return undefined;
}
// flip 79864
Value w11998(const Call& c) { (void)c;     Value T5_74267 = c[0]; Value t164003 = c[1]; if (t164003.undef()) t164003 = Value(1.0); Value n3_74268 = t164003; 
return Value((less(({ const Value t164004 = T5_74267; ({ const Value t164005[] = {n3_74268}; invoke(t164004, NM(152), SITE(110070), t164005, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// species 81783
Value w12160(const Call& c) { (void)c;     Value r_75222 = c[0]; 
return (less(r_75222, Value(0.3), 0) ? listed({TX(2028), Value(6.0), Value(10.0)}) : (less(r_75222, Value(0.56), 0) ? listed({TX(8207), Value(2.6), Value(4.6)}) : (less(r_75222, Value(0.74), 0) ? listed({TX(8075), Value(9.0), Value(16.0)}) : (less(r_75222, Value(0.9), 0) ? listed({TX(2027), Value(6.0), Value(10.0)}) : listed({TX(92), Value(1.0), Value(2.2)})))));
}
// species 82220
Value w12174(const Call& c) { (void)c;     Value r_75237 = c[0]; Value d_75238 = c[1]; 
return (less(d_75238, Value(5.0), 0) ? (less(r_75237, Value(0.66), 0) ? listed({TX(8182), Value(7.0), Value(14.0)}) : (less(r_75237, Value(0.82), 0) ? listed({TX(8068), Value(3.0), Value(6.0)}) : listed({TX(92), Value(1.0), Value(2.4)}))) : (less(r_75237, Value(0.3), 0) ? listed({TX(1860), Value(0.6), Value(1.4)}) : (less(r_75237, Value(0.5), 0) ? listed({TX(8182), Value(6.0), Value(12.0)}) : (less(r_75237, Value(0.8), 0) ? listed({TX(114), Value(0.5), Value(2.0)}) : listed({TX(8068), Value(3.0), Value(5.0)})))));
}
// eve2 83114
Value w12264(const Call& c) { (void)c;     Value e_75521 = c[0]; 
return Value(less(get(e_75521, NM(218), SITE(111934)), Value(0.3), 1));
}
// function 83951
Value w12307(const Call& c) { Globals& G = *now_; (void)c;     Value K_75622 = c[0]; Value n3_75623 = c[1]; Value z_75624 = c[2]; Value l_75625 = restArgs(c, 3); 
(void)({ const Value t167379 = G.more4_2532; ({ Arr* t167380 = array(4); t167380->push(K_75622); t167380->push(n3_75623); t167380->push(z_75624); spread(t167380, l_75625); const Value t167380r = invoke(t167379, NM(499), SITE(111941), t167380->a, uint32_t(t167380->n)); keep(t167380); t167380r; }); });
if ((equal(get(({ Value t167381 = get(K_75622, NM(389), SITE(111942)); element(t167381, get(K_75622, NM(390), SITE(111943))); }), NM(116), SITE(111944)), TX(2030)) || equal(get(({ Value t167382 = get(K_75622, NM(389), SITE(111945)); element(t167382, get(K_75622, NM(392), SITE(111946))); }), NM(116), SITE(111947)), TX(2030)))) {
(void)({ const Value t167383[] = {K_75622, z_75624}; call(G.back_2622, undefined, t167383, uint32_t(2)); });
}
return undefined;
}
// function 84670
Value w12366(const Call& c) { (void)c;   const double H6_75897 = num(c.fn->held_()[0]);  Value x_75913 = c[0]; 
return listed({listed({x_75913, Value((H6_75897 + 0.4))}), listed({x_75913, Value((H6_75897 + 1.4))})});
}
// bonfire 85614
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value K_76581 = c[0]; Value q2_76582 = c[1]; Value T5_76583 = c[2]; 
Value P15_76584 = ({ const Value t170178[] = {K_76581, T5_76583}; call(G.small6_2674, undefined, t170178, uint32_t(2)); }); Value t_76585 = get(K_76581, NM(148), SITE(113612)); double f3_76586 = (0.8 + ({ double t170179 = (0.2 * std::sin((num(t_76585) * 9.0))); (t170179 * std::sin((num(t_76585) * 5.3))); }));
(void)({ const Value t170180[] = {K_76581, ({ const Value t170181 = P15_76584; ({ const Value t170182[] = {Value(0.0)}; invoke(t170181, NM(108), SITE(113613), t170182, uint32_t(1)); }); }), ({ const Value t170183 = P15_76584; ({ const Value t170184[] = {Value(0.6)}; invoke(t170183, NM(256), SITE(113614), t170184, uint32_t(1)); }); }), Value((4.4 * num(get(T5_76583, NM(250), SITE(113615))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_76586) * num(get(get(K_76581, NM(186), SITE(113616)), NM(218), SITE(113617)))))}; call(G.glow3_2430, undefined, t170180, uint32_t(6)); });
for (Walk t170185(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t170185.next();) { const Value t170186 = listOf(t170185.now()); Value a2_76587 = element(t170186, 0.0); Value h4_76588 = element(t170186, 1.0); Value col_76589 = element(t170186, 2.0);
(void)({ const Value t170187 = P15_76584; ({ const Value t170188[] = {listed({listed({Value((num(a2_76587) - 0.4)), Value(0.05)}), listed({Value((num(a2_76587) - 0.35)), Value((0.5 * num(h4_76588))), add(a2_76587, Value((0.1 * std::sin(({ double t170189 = (num(t_76585) * 7.0); (t170189 + (num(a2_76587) * 9.0)); }))))), Value(((1.3 * num(h4_76588)) * f3_76586))}), listed({add(a2_76587, Value(0.4)), Value((0.5 * num(h4_76588))), add(a2_76587, Value(0.4)), Value(0.05)})}), ({ const Value t170190 = K_76581; ({ const Value t170191[] = {col_76589, Value(0.92)}; invoke(t170190, NM(248), SITE(113618), t170191, uint32_t(2)); }); }), Value(false)}; invoke(t170187, NM(501), SITE(113619), t170188, uint32_t(3)); }); });
}
(void)({ const Value t170192 = P15_76584; ({ const Value t170193[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t170194 = T5_76583; ({ const Value t170195[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t170194, NM(176), SITE(113620), t170195, uint32_t(1)); }); }), Value(2.0)}; invoke(t170192, NM(261), SITE(113621), t170193, uint32_t(3)); }); });
for (Walk t170196(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t170196.next();) { const Value t170197 = listOf(t170196.now()); Value a2_76590 = element(t170197, 0.0); Value d_76591 = element(t170197, 1.0);
(void)({ const Value t170198 = K_76581; ({ const Value t170199[] = {add(get(q2_76582, NM(77), SITE(113622)), a2_76590), get(q2_76582, NM(133), SITE(113623)), ({ Obj* t170200 = object(4); copyInto(t170200, ({ const Value t170201 = K_76581; ({ const Value t170202[] = {Value(({ double t170203 = (double(i32((num(a2_76590) * 7.0)) | i32(0.0)) + 50.0); (t170203 + double(i32(num(get(q2_76582, NM(135), SITE(113624)))) & i32(7.0))); }))}; invoke(t170201, NM(368), SITE(113625), t170202, uint32_t(1)); }); })); t170200->put(NM(138), TX(921)); t170200->put(NM(567), TX(2023)); t170200->put(NM(139), d_76591); Value{t170200}; })}; invoke(t170198, NM(151), SITE(113626), t170199, uint32_t(3)); }); });
}
return undefined;
}
// keydeer 85698
Value w12453(const Call& c) { Globals& G = *now_; (void)c;     Value K_76651 = c[0]; Value q2_76652 = c[1]; Value T5_76653 = c[2]; 
double n3_76654 = (1.0 + double(i32((num(({ const Value t170375 = T5_76653; ({ const Value t170376[] = {Value(1.0)}; invoke(t170375, NM(152), SITE(113761), t170376, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_76656 = 0.0;
for (; (j_76656 < n3_76654); (j_76656 = (j_76656 + 1.0))) {
(void)({ const Value t170378 = K_76651; ({ const Value t170379[] = {TX(1877), ({ Value t170380 = get(q2_76652, NM(77), SITE(113762)); add(t170380, Value((j_76656 * 1.8))); }), ({ Value t170381 = get(q2_76652, NM(133), SITE(113763)); add(t170381, Value((0.4 * j_76656))); }), made(SHAPE(1865), {Value((less(({ const Value t170382 = T5_76653; ({ const Value t170383[] = {Value((4.0 + j_76656))}; invoke(t170382, NM(152), SITE(113764), t170383, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t170384 = (num(get(K_76651, NM(148), SITE(113765))) * 0.3); (t170384 + (j_76656 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8411), Value(({ double t170385 = (num(get(K_76651, NM(148), SITE(113766))) * 2.0); (t170385 + j_76656); }))})}; invoke(t170378, NM(973), SITE(113767), t170379, uint32_t(4)); }); });
} }
Value P15_76655 = ({ const Value t170386[] = {K_76651, T5_76653}; call(G.small6_2674, undefined, t170386, uint32_t(2)); });
(void)({ const Value t170387 = P15_76655; ({ const Value t170388[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t170389 = T5_76653; ({ const Value t170390[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t170389, NM(176), SITE(113768), t170390, uint32_t(1)); }); }), Value(1.6)}; invoke(t170387, NM(261), SITE(113769), t170388, uint32_t(3)); }); });
(void)({ const Value t170391 = P15_76655; ({ const Value t170392[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t170393 = T5_76653; ({ const Value t170394[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t170393, NM(176), SITE(113770), t170394, uint32_t(1)); }); })}; invoke(t170391, NM(260), SITE(113771), t170392, uint32_t(2)); }); });
(void)({ const Value t170395 = P15_76655; ({ const Value t170396[] = {TX(8412), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t170397 = K_76651; ({ const Value t170398[] = {G.BLACK14_2664}; invoke(t170397, NM(248), SITE(113772), t170398, uint32_t(1)); }); })}; invoke(t170395, NM(37), SITE(113773), t170396, uint32_t(5)); }); });
return undefined;
}
// swamp 86483
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value X_77069 = c[0]; Value z_77070 = c[1]; Value base10_77071 = c[2]; Value k_77072 = c[3]; Value sd_77073 = c[4]; 
double up6_77074 = Jmax(0.0, (num(base10_77071) - 5.5)); Value q2_77075 = ({ const Value t171520[] = {sd_77073, add(Value(1440.0), k_77072), Value((num(X_77069) / ((num(z_77070) * 0.3) + 60.0)))}; call(G.noise_229, undefined, t171520, uint32_t(3)); });
return Value((less(z_77070, Value(57.0), 0) ? ((G.SWAMP_2758 + up6_77074) + 0.65) : ((less(z_77070, Value(70.0), 0) && less(({ const Value t171524[] = {sd_77073, X_77069}; call(G.slough_2762, undefined, t171524, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2758 + up6_77074) - 0.5) : ({ double t171523 = (({ double t171522 = G.SWAMP_2758; (t171522 + (up6_77074 * num(({ const Value t171521[] = {z_77070, Value(700.0), Value(90.0)}; call(G.ease_227, undefined, t171521, uint32_t(3)); })))); }) + 0.74); (t171523 + (0.4 * num(q2_77075))); }))));
}
// share5 86505
Value w12534(const Call& c) { (void)c;     Value K_77096 = c[0]; Value X_77097 = c[1]; Value k_77098 = c[2]; 
return ({ const Value t171554 = get(K_77096, NM(144), SITE(114520)); ({ const Value t171555[] = {X_77097, Value(function(w12535, "", 1, {k_77098}, 2))}; invoke(t171554, NM(317), SITE(114521), t171555, uint32_t(2)); }); });
}
// towngate 87347
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_77330 = c[0]; Value i_77331 = c[1]; Value T5_77332 = c[2]; 
Value P15_77333 = ({ const Value t172304[] = {K_77330, i_77331, T5_77332}; call(G.PT3_2738, undefined, t172304, uint32_t(3)); }); Value mat5_77334 = ({ const Value t172305[] = {K_77330}; call(G.near6_2426, undefined, t172305, uint32_t(1)); }); Value st4_77335 = ({ const Value t172306[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_77334, undefined, t172306, uint32_t(1)); });
for (Walk t172307(listed({Value((-1.0)), Value(1.0)})); t172307.next();) { Value d_77336 = t172307.now();
{
(void)({ const Value t172308 = P15_77333; ({ const Value t172309[] = {Value((less(d_77336, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_77335}; invoke(t172308, NM(107), SITE(114928), t172309, uint32_t(5)); }); });
double x_77337 = (num(d_77336) * 3.4);
(void)({ const Value t172310 = P15_77333; ({ const Value t172311[] = {Value((x_77337 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_77335}; invoke(t172310, NM(107), SITE(114929), t172311, uint32_t(5)); }); });
(void)({ const Value t172312 = P15_77333; ({ const Value t172313[] = {Value((x_77337 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_77335}; invoke(t172312, NM(107), SITE(114930), t172313, uint32_t(5)); }); });
(void)({ const Value t172314 = P15_77333; ({ const Value t172315[] = {Value((x_77337 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_77335}; invoke(t172314, NM(107), SITE(114931), t172315, uint32_t(5)); }); });
(void)({ const Value t172316 = P15_77333; ({ const Value t172317[] = {listed({listed({Value((x_77337 - 1.4)), Value(6.3)}), listed({Value(x_77337), Value(8.2)}), listed({Value((x_77337 + 1.4)), Value(6.3)})}), st4_77335}; invoke(t172316, NM(260), SITE(114932), t172317, uint32_t(2)); }); });
(void)({ const Value t172318 = P15_77333; ({ const Value t172319[] = {Value(x_77337), Value(8.7), Value(0.55), st4_77335}; invoke(t172318, NM(246), SITE(114933), t172319, uint32_t(4)); }); });
(void)({ const Value t172320 = P15_77333; ({ const Value t172321[] = {listed({listed({Value((x_77337 - 0.3)), Value(9.1)}), listed({Value((x_77337 - 0.2)), Value(9.6)}), listed({Value(x_77337), Value(9.3)}), listed({Value((x_77337 + 0.2)), Value(9.6)}), listed({Value((x_77337 + 0.3)), Value(9.1)})}), st4_77335}; invoke(t172320, NM(260), SITE(114934), t172321, uint32_t(2)); }); });
(void)({ const Value t172322 = P15_77333; ({ const Value t172323[] = {Value((less(d_77336, Value(0.0), 1) ? (x_77337 + 0.5) : (x_77337 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t172324[] = {K_77330, Value(0.1)}; call(G.dark2_2739, undefined, t172324, uint32_t(2)); }), Value(false)}; invoke(t172322, NM(107), SITE(114935), t172323, uint32_t(6)); }); });
}
}
for (Walk t172325(listed({Value((-14.0)), Value(13.6)})); t172325.next();) { Value x_77338 = t172325.now();
(void)({ double t172327 = double(i32(num(add(get(i_77331, NM(131), SITE(114936)), x_77338))) & i32(1023.0)); f3015(K_77330, P15_77333, x_77338, Value(8.0), Value(t172327), ({ const Value t172326[] = {G.LEAF2_2733}; call(mat5_77334, undefined, t172326, uint32_t(1)); }), TX(2101)); });
}
(void)({ Value t172329 = get(i_77331, NM(131), SITE(114937)); f3015(K_77330, P15_77333, Value(19.0), Value(10.0), t172329, ({ const Value t172328[] = {G.OAK_2734}; call(mat5_77334, undefined, t172328, uint32_t(1)); }), TX(2092)); });
(void)({ const Value t172330[] = {K_77330, P15_77333, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t172330, uint32_t(6)); });
return undefined;
}
// function 87394
Value w12569(const Call& c) { (void)c;     Value __77355 = c[0]; Value e_77356 = c[1]; 
return listed({Value(((-36.0) + (num(e_77356) * 9.0))), Value(3.6)});
}
// oysterdock 87489
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K_77413 = c[0]; Value i_77414 = c[1]; Value T5_77415 = c[2]; 
Value F6_77416 = ({ const Value t172594[] = {K_77413, i_77414, T5_77415}; call(G.float_2675, undefined, t172594, uint32_t(3)); }); Value P15_77417 = ({ const Value t172595[] = {K_77413, ({ const Value t172596 = F6_77416; ({ const Value t172597[] = {Value(0.0)}; invoke(t172596, NM(108), SITE(115065), t172597, uint32_t(1)); }); }), ({ const Value t172598 = F6_77416; ({ const Value t172599[] = {Value(1.2)}; invoke(t172598, NM(256), SITE(115066), t172599, uint32_t(1)); }); }), get(F6_77416, NM(250), SITE(115067)), get(T5_77415, NM(48), SITE(115068))}; call(G.pen5_2429, undefined, t172595, uint32_t(5)); }); const Value t172600 = T5_77415; needObject(t172600); Value mat5_77418 = get(t172600, NM(255), SITE(115069)); Value r_77419 = get(t172600, NM(152), SITE(115070)); Value wood4_77420 = ({ const Value t172601[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_77418, undefined, t172601, uint32_t(1)); }); Value Q5_77421 = ({ const Value t172602[] = {K_77413, i_77414, T5_77415, add(get(i_77414, NM(133), SITE(115071)), Value(6.0))}; call(G.float_2675, undefined, t172602, uint32_t(4)); });
(void)({ const Value t172603 = P15_77417; ({ const Value t172604[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_77420}; invoke(t172603, NM(107), SITE(115072), t172604, uint32_t(5)); }); });
(void)({ const Value t172605 = P15_77417; ({ const Value t172606[] = {({ const Value t172607[] = {P15_77417, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2777, undefined, t172607, uint32_t(6)); }), wood4_77420, Value(Jmax(1.3, (0.24 * num(get(P15_77417, NM(250), SITE(115073))))))}; invoke(t172605, NM(261), SITE(115074), t172606, uint32_t(3)); }); });
(void)({ const Value t172608[] = {K_77413, P15_77417, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t172609[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_77418, undefined, t172609, uint32_t(1)); }), ({ const Value t172610[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_77418, undefined, t172610, uint32_t(1)); }), Value(double(i32(num(get(i_77414, NM(131), SITE(115075)))) & i32(1023.0))), made(SHAPE(1872), {Value(3.0), Value(2.0)})}; call(G.cabin_2776, undefined, t172608, uint32_t(10)); });
(void)({ const Value t172611 = P15_77417; ({ const Value t172612[] = {({ Value t172613 = listed({TX(8464), TX(8465), TX(8466)}); element(t172613, Jmod(num(get(i_77414, NM(131), SITE(115076))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t172614[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_77418, undefined, t172614, uint32_t(1)); })}; invoke(t172611, NM(37), SITE(115077), t172612, uint32_t(5)); }); });
(void)({ const Value t172615 = P15_77417; ({ const Value t172616[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t172617[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_77418, undefined, t172617, uint32_t(1)); })}; invoke(t172615, NM(260), SITE(115078), t172616, uint32_t(2)); }); });
{ double e_77422 = 0.0;
for (; (e_77422 < 14.0); (e_77422 = (e_77422 + 1.0))) {
(void)({ const Value t172619 = P15_77417; ({ const Value t172620[] = {Value(((-2.6) + (7.0 * num(({ const Value t172621[] = {Value(e_77422)}; call(r_77419, undefined, t172621, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t172622[] = {Value((e_77422 + 20.0))}; call(r_77419, undefined, t172622, uint32_t(1)); }))))), Value(0.2), ({ const Value t172623[] = {(truthy(double(i32(e_77422) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_77418, undefined, t172623, uint32_t(1)); }), Value(false)}; invoke(t172619, NM(246), SITE(115079), t172620, uint32_t(5)); }); });
} }
{ double e_77423 = 0.0;
for (; (e_77423 < 3.0); (e_77423 = (e_77423 + 1.0))) {
{
double x_77424 = (10.0 + (e_77423 * 9.0)); double b_77425 = (0.06 * std::sin(num(({ Value t172625 = get(K_77413, NM(148), SITE(115080)); add(t172625, Value((e_77423 * 2.0))); })))); Value B13_77426 = ({ const Value t172626[] = {K_77413, ({ const Value t172627 = Q5_77421; ({ const Value t172628[] = {Value(0.0)}; invoke(t172627, NM(108), SITE(115081), t172628, uint32_t(1)); }); }), ({ const Value t172629 = Q5_77421; ({ const Value t172630[] = {Value(b_77425)}; invoke(t172629, NM(256), SITE(115082), t172630, uint32_t(1)); }); }), get(Q5_77421, NM(250), SITE(115083)), get(Q5_77421, NM(254), SITE(115084))}; call(G.pen5_2429, undefined, t172626, uint32_t(5)); });
(void)({ const Value t172631[] = {K_77413, B13_77426, Value(x_77424), Value(6.6), ({ const Value t172632[] = {(truthy(double(i32(e_77423) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_77418, undefined, t172632, uint32_t(1)); }), made(SHAPE(515), {Value(0.6)})}; call(G.boat2_2660, undefined, t172631, uint32_t(6)); });
(void)({ const Value t172633 = B13_77426; ({ const Value t172634[] = {Value((x_77424 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t172635[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_77418, undefined, t172635, uint32_t(1)); })}; invoke(t172633, NM(107), SITE(115085), t172634, uint32_t(5)); }); });
if (truthy(({ const bool t172637 = !(e_77423 == 1.0); !t172637 ? Value(t172637) : ({ const Value t172636[] = {K_77413}; call(G.day13_2742, undefined, t172636, uint32_t(1)); }); }))) {
{
(void)({ const Value t172638[] = {K_77413, B13_77426, Value((x_77424 - 1.6)), Value(0.7), ({ const Value t172639[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_77418, undefined, t172639, uint32_t(1)); }), ({ const Value t172640[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_77418, undefined, t172640, uint32_t(1)); }), Value(0.0)}; call(G.body_2747, undefined, t172638, uint32_t(7)); });
double s2_77427 = (0.4 * std::sin(({ double t172641 = (num(get(K_77413, NM(148), SITE(115086))) * 1.4); (t172641 + e_77423); })));
(void)({ const Value t172642 = B13_77426; ({ const Value t172643[] = {listed({listed({listed({Value((x_77424 - 1.5)), Value(1.6)}), listed({Value((x_77424 - 4.6)), Value(((-0.3) + (s2_77427 * 0.2)))})}), listed({listed({Value((x_77424 - 1.7)), Value((3.6 + s2_77427))}), listed({Value((x_77424 - 3.9)), Value((-0.3))})})}), ({ const Value t172644[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_77418, undefined, t172644, uint32_t(1)); }), Value(1.2)}; invoke(t172642, NM(261), SITE(115087), t172643, uint32_t(3)); }); });
}
} else {
(void)({ const Value t172645 = B13_77426; ({ const Value t172646[] = {listed({listed({listed({Value((x_77424 - 3.0)), Value(1.0)}), listed({Value((x_77424 + 1.0)), Value(3.4)})})}), ({ const Value t172647[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_77418, undefined, t172647, uint32_t(1)); }), Value(1.2)}; invoke(t172645, NM(261), SITE(115088), t172646, uint32_t(3)); }); });
}
}
} }
for (Walk t172648(listed({Value(7.0), Value(13.0)})); t172648.next();) { Value a2_77428 = t172648.now();
(void)({ const Value t172649 = K_77413; ({ const Value t172650[] = {TX(847), add(get(i_77414, NM(77), SITE(115089)), a2_77428), get(i_77414, NM(133), SITE(115090)), made(SHAPE(1859), {({ const Value t172651 = P15_77417; ({ const Value t172652[] = {Value(1.05)}; invoke(t172651, NM(256), SITE(115091), t172652, uint32_t(1)); }); }), Value(1.0), TX(8415)})}; invoke(t172649, NM(973), SITE(115092), t172650, uint32_t(4)); }); });
}
(void)({ const Value t172653[] = {K_77413, P15_77417, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t172653, uint32_t(6)); });
return undefined;
}
// function 87741
Value w12608(const Call& c) { (void)c;   const double x02_77601 = num(c.fn->held_()[0]);  Value __77623 = c[0]; Value e_77624 = c[1]; 
return Value((num(add(Value(std::ceil((x02_77601 / 45.0))), e_77624)) * 45.0));
}
// keys2 88895
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value X_78329 = c[0]; Value z_78330 = c[1]; Value base10_78331 = c[2]; Value k_78332 = c[3]; Value sd_78333 = c[4]; Value w_78334 = c[5]; Value land2_78335 = c[6]; 
Value d_78336 = ({ const Value t175363 = land2_78335; ({ const Value t175364[] = {X_78329, z_78330}; invoke(t175363, NM(321), SITE(116583), t175364, uint32_t(2)); }); }); Value n3_78337 = ({ const Value t175365[] = {sd_78333, k_78332, X_78329, Value(((num(z_78330) * 0.42) + 230.0)), Value(((num(z_78330) * 0.15) + 70.0)), Value(((num(z_78330) * 0.05) + 22.0))}; call(G.N32_2817, undefined, t175365, uint32_t(6)); });
(void)({ const Value t175366 = land2_78335; ({ const Value t175367[] = {X_78329, Value(1000000000.0), Value(0.0)}; invoke(t175366, NM(357), SITE(116584), t175367, uint32_t(3)); }); });
Value end_78338 = ({ const Value t175368[] = {land2_78335, X_78329, Value((50.0 + (60.0 * num(({ const Value t175369[] = {({ const Value t175370[] = {sd_78333, Value(1620.0), Value((num(X_78329) / 620.0))}; call(G.noise_229, undefined, t175370, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_227, undefined, t175369, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2750, undefined, t175368, uint32_t(4)); });
if (less(z_78330, end_78338, 0)) {
{
Value h4_78339 = ({ Value t175373 = ({ const Value t175371[] = {Value((num(base10_78331) - 0.5)), Value(Jmax(1.1, (num(base10_78331) - 3.4))), ({ const Value t175372[] = {z_78330, Value(40.0), Value(58.0)}; call(G.ease_227, undefined, t175372, uint32_t(3)); })}; call(G.mix3_225, undefined, t175371, uint32_t(3)); }); add(t175373, Value((0.15 * num(n3_78337)))); });
return (less(d_78336, Value(0.0), 1) ? Value(Jmin(num(h4_78339), (num(base10_78331) - num(d_78336)))) : h4_78339);
}
}
return Value(((less(z_78330, Value(200.0), 1) && less(({ const Value t175374[] = {sd_78333, k_78332, X_78329, z_78330, Value(0.34)}; call(G.key_2818, undefined, t175374, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// a 91587
Value w12998(const Call& c) { (void)c;   const Value d_79373 = c.fn->held_()[0];  Value z_79376 = c[0]; 
return Value((({ Value t177378 = get(d_79373, NM(1088), SITE(117753)); (num(t177378) - f12997(z_79376, d_79373)); }) + 14.0));
}
// may 91587
Value w13001(const Call& c) { (void)c;   const Value d_79373 = c.fn->held_()[0];  Value X_79379 = c[0]; Value z_79380 = c[1]; 
return Value(({ double t177385 = (num(get(d_79373, NM(444), SITE(117758))) * 0.8); (t177385 * std::sqrt(Jmax(0.0, (1.0 - ({ double t177384 = ({ double t177383 = Jpow((num(X_79379) - num(get(d_79373, NM(1088), SITE(117759)))), 2.0); (t177383 + Jpow((num(z_79380) - num(get(d_79373, NM(1646), SITE(117760)))), 2.0)); }); (t177384 / Jpow(num(get(d_79373, NM(115), SITE(117761))), 2.0)); }))))); }));
}
// haze 91676
Value w13005(const Call& c) { (void)c;     Value K_79389 = c[0]; Value col_79390 = c[1]; Value a2_79391 = c[2]; 
if (truthy(get(K_79389, NM(1619), SITE(117768)))) {
return undefined;
}
(void)({ Value t177396 = get(K_79389, NM(154), SITE(117770)); ({ const Value t177395 = ({ const Value t177393 = K_79389; ({ const Value t177394[] = {col_79390, a2_79391}; invoke(t177393, NM(248), SITE(117769), t177394, uint32_t(2)); }); }); set(t177396, NM(25), t177395, SITE(117771)); t177395; }); });
(void)({ const Value t177397 = get(K_79389, NM(154), SITE(117772)); ({ const Value t177398[] = {get(get(K_79389, NM(107), SITE(117773)), NM(7), SITE(117774)), get(get(K_79389, NM(107), SITE(117775)), NM(8), SITE(117776)), Value(({ Value t177399 = get(K_79389, NM(315), SITE(117777)); (num(t177399) - num(get(get(K_79389, NM(107), SITE(117778)), NM(7), SITE(117779)))); })), Value(({ Value t177400 = get(K_79389, NM(309), SITE(117780)); (num(t177400) - num(get(get(K_79389, NM(107), SITE(117781)), NM(8), SITE(117782)))); }))}; invoke(t177397, NM(44), SITE(117783), t177398, uint32_t(4)); }); });
return undefined;
}
// function 95340
Value w13174(const Call& c) { (void)c;   const Value s2_80177 = c.fn->held_()[0];  Value h4_80181 = c[0]; 
return Value((({ double t179502 = (num(s2_80177) - 170.0); less(Value(t179502), get(h4_80181, NM(120), SITE(118986)), 1); }) && ({ Value t179503 = add(s2_80177, Value(170.0)); less(t179503, get(h4_80181, NM(121), SITE(118987)), 0); })));
}
// q2 97619
double f13374(double z_81272) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t181694[] = {Value(z_81272)}; call(G.clamp4_224, undefined, t181694, uint32_t(1)); }))));
}
// function 98167
Value w13385(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81293 = c.fn->held_()[0]; const Value P15_81294 = c.fn->held_()[1]; const Value G17_81297 = c.fn->held_()[2]; const double w_81303 = num(c.fn->held_()[3]); const double n3_81300 = num(c.fn->held_()[4]); const Value X_81298 = c.fn->held_()[5];   
return ({ const Value t181724[] = {K_81293, P15_81294, Value((num(G17_81297) * w_81303)), Value((num(G17_81297) * (1.0 - w_81303))), Value((n3_81300 + 2.0)), X_81298, f13383(2.0, n3_81300)}; call(G.pencil_3237, undefined, t181724, uint32_t(7)); });
}
// komainu 98733
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K_81391 = c[0]; Value P15_81392 = c[1]; Value x_81393 = c[2]; Value d_81394 = c[3]; 
Value f3_81395 = ({ const Value t181842 = ({ const Value t181841[] = {K_81391}; call(G.near6_2426, undefined, t181841, uint32_t(1)); }); ({ const Value t181843[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t181842, undefined, t181843, uint32_t(1)); }); });
(void)({ const Value t181844 = P15_81392; ({ const Value t181845[] = {Value((num(x_81393) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_81395}; invoke(t181844, NM(107), SITE(120234), t181845, uint32_t(5)); }); });
(void)({ const Value t181846 = P15_81392; ({ const Value t181847[] = {listed({listed({Value((num(x_81393) - (0.34 * num(d_81394)))), Value(0.9)}), listed({Value((num(x_81393) - (0.4 * num(d_81394)))), Value(1.5)}), listed({Value((num(x_81393) - (0.16 * num(d_81394)))), Value(1.86)}), listed({add(x_81393, Value((0.02 * num(d_81394)))), Value(2.02)}), listed({add(x_81393, Value((0.3 * num(d_81394)))), Value(1.96)}), listed({add(x_81393, Value((0.36 * num(d_81394)))), Value(1.74)}), listed({add(x_81393, Value((0.2 * num(d_81394)))), Value(1.62)}), listed({add(x_81393, Value((0.3 * num(d_81394)))), Value(0.9)})}), f3_81395}; invoke(t181846, NM(260), SITE(120235), t181847, uint32_t(2)); }); });
return undefined;
}
// function 100373
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value __82041 = c[0]; Value e_82042 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_82042) * G.TAU54_3138) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_82042) * G.TAU54_3138) / 28.0)))))});
}
// passhouse 100536
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value K_82160 = c[0]; Value i_82161 = c[1]; Value T5_82162 = c[2]; 
Value P15_82163 = ({ const Value t184006[] = {K_82160, T5_82162}; call(G.at7_3266, undefined, t184006, uint32_t(2)); }); Value f3_82164 = ({ const Value t184007[] = {K_82160}; call(G.near6_2426, undefined, t184007, uint32_t(1)); }); Value s2_82165 = get(i_82161, NM(131), SITE(121351));
(void)({ const Value t184008 = P15_82163; ({ const Value t184009[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t184010[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_82164, undefined, t184010, uint32_t(1)); })}; invoke(t184008, NM(107), SITE(121352), t184009, uint32_t(5)); }); });
(void)({ const Value t184011[] = {K_82160, P15_82163, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t184012[] = {element(G.WOOD4_3255, 1.0)}; call(f3_82164, undefined, t184012, uint32_t(1)); }), s2_82165}; call(G.lattice2_3259, undefined, t184011, uint32_t(8)); });
(void)({ const Value t184013 = P15_82163; ({ const Value t184014[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t184015 = K_82160; ({ const Value t184016[] = {({ const Value t184017 = K_82160; ({ const Value t184018[] = {({ const Value t184019 = get(K_82160, NM(186), SITE(121353)); ({ const Value t184020[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t184019, NM(282), SITE(121354), t184020, uint32_t(1)); }); }), G.WARM24_3140, Value((0.8 * num(({ const Value t184021[] = {K_82160}; call(G.eve3_3159, undefined, t184021, uint32_t(1)); }))))}; invoke(t184017, NM(249), SITE(121355), t184018, uint32_t(3)); }); })}; invoke(t184015, NM(248), SITE(121356), t184016, uint32_t(1)); }); })}; invoke(t184013, NM(107), SITE(121357), t184014, uint32_t(5)); }); });
(void)({ const Value t184022[] = {K_82160, P15_82163, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2318)}; call(G.noren_3173, undefined, t184022, uint32_t(8)); });
(void)({ const Value t184023 = P15_82163; ({ const Value t184024[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t184025 = K_82160; ({ const Value t184026[] = {({ const Value t184027 = K_82160; ({ const Value t184028[] = {({ const Value t184029 = get(K_82160, NM(186), SITE(121358)); ({ const Value t184030[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t184029, NM(282), SITE(121359), t184030, uint32_t(1)); }); }), G.WARM24_3140, Value((0.3 + (0.5 * num(({ const Value t184031[] = {K_82160}; call(G.eve3_3159, undefined, t184031, uint32_t(1)); })))))}; invoke(t184027, NM(249), SITE(121360), t184028, uint32_t(3)); }); })}; invoke(t184025, NM(248), SITE(121361), t184026, uint32_t(1)); }); })}; invoke(t184023, NM(107), SITE(121362), t184024, uint32_t(5)); }); });
(void)({ const Value t184032[] = {K_82160, P15_82163, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t184033[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_82164, undefined, t184033, uint32_t(1)); }), made(SHAPE(1956), {Value(1.3), Value(1.0)})}; call(G.roof2_3168, undefined, t184032, uint32_t(8)); });
(void)({ const Value t184034[] = {K_82160, P15_82163, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8728), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(555), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3165, undefined, t184034, uint32_t(9)); });
(void)f3557(K_82160, P15_82163, Value(9.6), s2_82165, MISSING);
(void)f3557(K_82160, P15_82163, Value(10.8), add(s2_82165, Value(1.0)), MISSING);
{ double e_82166 = 0.0;
for (; (e_82166 < 3.0); (e_82166 = (e_82166 + 1.0))) {
(void)({ double t184038 = ((-10.6) - (e_82166 * 1.3)); Value t184039 = ({ Value t184036 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t184036, e_82166); }); f3698(K_82160, P15_82163, t184038, 2.9, t184039, ({ Value t184037 = listed({TX(8729), TX(8730), TX(8731)}); element(t184037, e_82166); }), undefined); });
} }
(void)({ const Value t184040 = P15_82163; ({ const Value t184041[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t184042[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_82164, undefined, t184042, uint32_t(1)); })}; invoke(t184040, NM(107), SITE(121363), t184041, uint32_t(5)); }); });
(void)({ const Value t184043[] = {K_82160, P15_82163, TX(8732), Value(14.45), Value(2.4), Value(0.6), ({ const Value t184044[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_82164, undefined, t184044, uint32_t(1)); })}; call(G.down2_3158, undefined, t184043, uint32_t(7)); });
if ((less(({ const Value t184045[] = {K_82160}; call(G.hourOf_3148, undefined, t184045, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t184046[] = {K_82160}; call(G.hourOf_3148, undefined, t184046, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t184047[] = {K_82160, add(get(i_82161, NM(77), SITE(121364)), Value(5.0)), Value((num(get(i_82161, NM(133), SITE(121365))) - 0.7)), Value(3.0), s2_82165, Value(9.0), made(SHAPE(1337), {TX(921), TX(985)})}; call(G.crowd_3268, undefined, t184047, uint32_t(7)); });
}
{ double e_82167 = 0.0;
for (; (e_82167 < 3.0); (e_82167 = (e_82167 + 1.0))) {
if (less(({ const Value t184049 = T5_82162; ({ const Value t184050[] = {Value(e_82167)}; invoke(t184049, NM(152), SITE(121366), t184050, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t184051[] = {K_82160, Value(({ double t184052 = (num(get(i_82161, NM(77), SITE(121367))) - 12.0); (t184052 - (e_82167 * 5.4)); })), Value((num(get(i_82161, NM(133), SITE(121368))) - 2.0)), ({ Value t184053 = listed({TX(2294), TX(2297), TX(2295)}); element(t184053, e_82167); }), Value(1.0), add(s2_82165, Value(e_82167))}; call(G.park3_3269, undefined, t184051, uint32_t(6)); });
}
} }
(void)({ const Value t184054[] = {K_82160, P15_82163, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_82165}; call(G.steam_3208, undefined, t184054, uint32_t(8)); });
return undefined;
}
// plain6 100633
Value w13517(const Call& c) { (void)c;     Value q2_82231 = c[0]; 
return Value((((less(get(q2_82231, NM(580), SITE(121427)), Value(0.5), 1) && less(get(q2_82231, NM(140), SITE(121428)), Value(1.02), 0)) && less(get(q2_82231, NM(250), SITE(121429)), Value(1.02), 0)) && equal(get(q2_82231, NM(4), SITE(121430)), Value(0.0))));
}
// P28 100797
Value w13524(const Call& c) { (void)c;     Value o_82276 = c[0]; 
for (Keys t184267(o_82276); t184267.next();) { Value k_82277 = t184267.now();
if ((((((((equal(k_82277, TX(613)) || equal(k_82277, TX(563))) || equal(k_82277, TX(1447))) || equal(k_82277, TX(358))) || equal(k_82277, TX(6768))) || equal(k_82277, TX(535))) && equal(Value(kindOf(element(o_82276, k_82277))), TX(104))) && !equal(Value(kindOf(globalOr(NM(386)))), TX(0)))) {
{
(void)({ const Value t184269 = o_82276; Value t184268 = get(t184269, NM(871), SITE(121485)); if (!truthy(t184268)) { t184268 = get(o_82276, NM(197), SITE(121487)); set(t184269, NM(871), t184268, SITE(121486)); } t184268; });
(void)({ const Value t184271 = ({ const Value t184270[] = {element(o_82276, k_82277)}; construct(global(NM(386), SITE(121488)), t184270, uint32_t(1)); }); put(o_82276, k_82277, t184271); t184271; });
}
}
}
return o_82276;
}
// yukatas 101345
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value K_82684 = c[0]; Value q2_82685 = c[1]; Value T5_82686 = c[2]; 
double n3_82687 = (2.0 + double(i32((num(({ const Value t185410 = T5_82686; ({ const Value t185411[] = {Value(3.0)}; invoke(t185410, NM(152), SITE(122140), t185411, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t185412[] = {K_82684, q2_82685, T5_82686, Value(n3_82687), Value(40.0), Value(0.7), Value(function(w13592, "", 4, {K_82684, q2_82685, T5_82686}, 2))}; call(G.walkers3_3309, undefined, t185412, uint32_t(7)); });
return undefined;
}
// rickshaw 101504
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value K_82794 = c[0]; Value q2_82795 = c[1]; Value T5_82796 = c[2]; 
Value one9_82797 = Value(function(w13611, "one9", 3, {K_82794, q2_82795, T5_82796}, 2));
(void)({ const Value t185797[] = {K_82794, get(q2_82795, NM(77), SITE(122372)), get(q2_82795, NM(133), SITE(122373)), get(q2_82795, NM(135), SITE(122374)), Value(60.0), Value(1.9), Value(object()), one9_82797}; call(G.goes_3270, undefined, t185797, uint32_t(8)); });
return undefined;
}
// function 101605
Value w13619(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82862 = c.fn->held_()[0]; const Value q2_82863 = c.fn->held_()[1]; const Value T5_82864 = c.fn->held_()[2];  Value X_82865 = c[0]; Value d_82866 = c[1]; Value u_82867 = c[2]; 
(void)({ const Value t186008 = K_82862; ({ const Value t186009[] = {X_82865, get(q2_82863, NM(133), SITE(122518)), ({ Obj* t186010 = object(5); copyInto(t186010, ({ const Value t186011 = K_82862; ({ const Value t186012[] = {get(q2_82863, NM(135), SITE(122519))}; invoke(t186011, NM(368), SITE(122520), t186012, uint32_t(1)); }); })); t186010->put(NM(86), TX(8795)); t186010->put(NM(92), TX(8795)); t186010->put(NM(139), d_82866); t186010->put(NM(136), ({ const Value t186013[] = {u_82867}; call(G.step3_3310, undefined, t186013, uint32_t(1)); })); Value{t186010}; })}; invoke(t186008, NM(151), SITE(122521), t186009, uint32_t(3)); }); });
Value P15_82868 = ({ const Value t186014[] = {K_82862, ({ const Value t186015 = K_82862; ({ const Value t186016[] = {X_82865, get(q2_82863, NM(133), SITE(122522))}; invoke(t186015, NM(311), SITE(122523), t186016, uint32_t(2)); }); }), ({ const Value t186017 = K_82862; ({ const Value t186018[] = {({ const Value t186019 = get(K_82862, NM(144), SITE(122524)); ({ const Value t186020[] = {X_82865}; invoke(t186019, NM(40), SITE(122525), t186020, uint32_t(1)); }); }), get(q2_82863, NM(133), SITE(122526))}; invoke(t186017, NM(312), SITE(122527), t186018, uint32_t(2)); }); }), get(T5_82864, NM(250), SITE(122528)), get(T5_82864, NM(254), SITE(122529)), d_82866}; call(G.pen6_3150, undefined, t186014, uint32_t(6)); });
(void)({ const Value t186021 = P15_82868; ({ const Value t186022[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t186024 = ({ const Value t186023[] = {K_82862}; call(G.near6_2426, undefined, t186023, uint32_t(1)); }); ({ const Value t186025[] = {({ Value t186027 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t186027, ({ const Value t186026[] = {get(q2_82863, NM(135), SITE(122530)), Value(3.0)}; call(G.mod2_3213, undefined, t186026, uint32_t(2)); })); })}; call(t186024, undefined, t186025, uint32_t(1)); }); })}; invoke(t186021, NM(501), SITE(122531), t186022, uint32_t(2)); }); });
(void)({ const Value t186028 = P15_82868; ({ const Value t186029[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T5_82864, NM(254), SITE(122532))}; invoke(t186028, NM(501), SITE(122533), t186029, uint32_t(3)); }); });
(void)({ const Value t186030 = P15_82868; ({ const Value t186031[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t186033 = ({ const Value t186032[] = {K_82862}; call(G.near6_2426, undefined, t186032, uint32_t(1)); }); ({ const Value t186034[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t186033, undefined, t186034, uint32_t(1)); }); })}; invoke(t186030, NM(260), SITE(122534), t186031, uint32_t(2)); }); });
return undefined;
}
// monkeys 101722
Value w13632(const Call& c) { (void)c;     Value K_82950 = c[0]; Value q2_82951 = c[1]; Value T5_82952 = c[2]; 
double n3_82953 = (3.0 + double(i32((num(({ const Value t186271 = T5_82952; ({ const Value t186272[] = {Value(1.0)}; invoke(t186271, NM(152), SITE(122636), t186272, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_82954 = 0.0;
for (; (j_82954 < n3_82953); (j_82954 = (j_82954 + 1.0))) {
{
bool go4_82955 = less(({ const Value t186274 = T5_82952; ({ const Value t186275[] = {Value((3.0 + j_82954))}; invoke(t186274, NM(152), SITE(122637), t186275, uint32_t(1)); }); }), Value(0.3), 0); double u_82956 = ({ double t186276 = (num(get(K_82950, NM(148), SITE(122638))) * 0.27); (t186276 + (j_82954 * 2.0)); });
(void)({ const Value t186277 = K_82950; ({ const Value t186278[] = {(go4_82955 ? TX(8809) : TX(621)), add(({ Value t186279 = get(q2_82951, NM(77), SITE(122639)); add(t186279, Value(((j_82954 - (n3_82953 / 2.0)) * 1.3))); }), Value((go4_82955 ? (std::sin(u_82956) * 2.4) : 0.0))), get(q2_82951, NM(133), SITE(122640)), made(SHAPE(1973), {Value((go4_82955 ? ((std::cos(u_82956) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t186280 = T5_82952; ({ const Value t186281[] = {Value((9.0 + j_82954))}; invoke(t186280, NM(152), SITE(122641), t186281, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_82955 ? Value(((((std::sin(u_82956) * 2.4) * ((std::cos(u_82956) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t186283 = (num(({ const Value t186282 = get(q2_82951, NM(135), SITE(122642)); truthy(t186282) ? t186282 : Value(1.0); })) * 7.0); (t186283 + j_82954); })), Value((go4_82955 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t186284 = (num(get(K_82950, NM(148), SITE(122643))) * 0.17); (t186284 + (j_82954 * 2.0)); })) * 5.0) - 2.0))))), TX(8726), TX(8727), Value(((j_82954 == 2.0) ? 0.6 : 1.0))})}; invoke(t186277, NM(973), SITE(122644), t186278, uint32_t(4)); }); });
}
} }
return undefined;
}
// kamakura 101831
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K_83044 = c[0]; Value q2_83045 = c[1]; Value T5_83046 = c[2]; 
Value P15_83047 = ({ const Value t186488[] = {K_83044, T5_83046}; call(G.at8_3305, undefined, t186488, uint32_t(2)); }); Value w_83048 = ({ const Value t186489 = K_83044; ({ const Value t186490[] = {({ const Value t186491 = K_83044; ({ const Value t186492[] = {({ const Value t186493 = get(K_83044, NM(186), SITE(122746)); ({ const Value t186494[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t186493, NM(282), SITE(122747), t186494, uint32_t(1)); }); }), get(get(K_83044, NM(186), SITE(122748)), NM(78), SITE(122749)), Value(0.1)}; invoke(t186491, NM(249), SITE(122750), t186492, uint32_t(3)); }); })}; invoke(t186489, NM(248), SITE(122751), t186490, uint32_t(1)); }); }); double n3_83049 = Jmax(0.25, num(({ const Value t186495[] = {K_83044}; call(G.eve3_3159, undefined, t186495, uint32_t(1)); })));
(void)({ const Value t186496 = T5_83046; ({ const Value t186497[] = {get(T5_83046, NM(7), SITE(122752)), get(T5_83046, NM(8), SITE(122753)), Value(1.7)}; invoke(t186496, NM(330), SITE(122754), t186497, uint32_t(3)); }); });
(void)({ const Value t186498 = P15_83047; ({ const Value t186499[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_83048}; invoke(t186498, NM(501), SITE(122755), t186499, uint32_t(2)); }); });
(void)({ const Value t186500 = P15_83047; ({ const Value t186501[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t186502 = K_83044; ({ const Value t186503[] = {({ const Value t186504 = K_83044; ({ const Value t186505[] = {({ const Value t186506 = get(K_83044, NM(186), SITE(122756)); ({ const Value t186507[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t186506, NM(282), SITE(122757), t186507, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_83049)}; invoke(t186504, NM(249), SITE(122758), t186505, uint32_t(3)); }); })}; invoke(t186502, NM(248), SITE(122759), t186503, uint32_t(1)); }); }), Value(false)}; invoke(t186500, NM(501), SITE(122760), t186501, uint32_t(3)); }); });
(void)({ const Value t186508[] = {K_83044, ({ const Value t186509 = P15_83047; ({ const Value t186510[] = {Value(0.0)}; invoke(t186509, NM(108), SITE(122761), t186510, uint32_t(1)); }); }), ({ const Value t186511 = P15_83047; ({ const Value t186512[] = {Value(0.6)}; invoke(t186511, NM(256), SITE(122762), t186512, uint32_t(1)); }); }), Value((2.6 * num(get(P15_83047, NM(250), SITE(122763))))), G.WARM24_3140, Value(((0.6 * n3_83049) * num(({ const Value t186513[] = {K_83044}; call(G.eve3_3159, undefined, t186513, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t186508, uint32_t(6)); });
(void)({ const Value t186514[] = {K_83044, get(q2_83045, NM(77), SITE(122764)), get(q2_83045, NM(133), SITE(122765)), ({ Obj* t186515 = object(4); copyInto(t186515, ({ const Value t186516 = K_83044; ({ const Value t186517[] = {get(q2_83045, NM(135), SITE(122766))}; invoke(t186516, NM(368), SITE(122767), t186517, uint32_t(1)); }); })); t186515->put(NM(158), Value(0.62)); t186515->put(NM(138), TX(8605)); t186515->put(NM(86), TX(8814)); Value{t186515}; })}; call(G.onFloor_3304, undefined, t186514, uint32_t(4)); });
return undefined;
}
// hoshigaki 101848
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K_83057 = c[0]; Value q2_83058 = c[1]; Value T5_83059 = c[2]; 
Value P15_83060 = ({ const Value t186544[] = {K_83057, T5_83059}; call(G.at8_3305, undefined, t186544, uint32_t(2)); }); Value f3_83061 = ({ const Value t186545[] = {K_83057}; call(G.near6_2426, undefined, t186545, uint32_t(1)); });
for (Walk t186546(listed({Value((-2.4)), Value(2.4)})); t186546.next();) { Value a2_83062 = t186546.now();
(void)({ const Value t186547 = P15_83060; ({ const Value t186548[] = {listed({listed({listed({a2_83062, Value(0.0)}), listed({a2_83062, Value(2.6)})})}), ({ const Value t186549[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_83061, undefined, t186549, uint32_t(1)); }), Value(1.8)}; invoke(t186547, NM(261), SITE(122783), t186548, uint32_t(3)); }); });
}
(void)({ const Value t186550 = P15_83060; ({ const Value t186551[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t186552[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_83061, undefined, t186552, uint32_t(1)); }), Value(1.8)}; invoke(t186550, NM(261), SITE(122784), t186551, uint32_t(3)); }); });
{ double e_83063 = 0.0;
for (; (e_83063 < 11.0); (e_83063 = (e_83063 + 1.0))) {
{
double a2_83064 = ((-2.2) + (e_83063 * 0.44));
(void)({ const Value t186554 = P15_83060; ({ const Value t186555[] = {listed({listed({listed({Value(a2_83064), Value(2.5)}), listed({Value(a2_83064), Value(0.9)})})}), get(T5_83059, NM(254), SITE(122785)), Value(0.5)}; invoke(t186554, NM(261), SITE(122786), t186555, uint32_t(3)); }); });
{ double k_83065 = 0.0;
for (; (k_83065 < 5.0); (k_83065 = (k_83065 + 1.0))) {
(void)({ const Value t186557 = P15_83060; ({ const Value t186558[] = {Value(a2_83064), Value((2.2 - (k_83065 * 0.3))), Value(0.1), ({ const Value t186559[] = {({ const Value t186560[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t186561[] = {get(q2_83058, NM(135), SITE(122787)), Value(e_83063), Value(k_83065)}; call(G.hash_228, undefined, t186561, uint32_t(3)); })}; call(G.rgb7_3154, undefined, t186560, uint32_t(3)); })}; call(f3_83061, undefined, t186559, uint32_t(1)); }), Value(false)}; invoke(t186557, NM(246), SITE(122788), t186558, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// reset 103053
Value w13730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83347 = c[0]; 
(void)({ const Value t187023 = construct(global(NM(412), SITE(122995)), nullptr, uint32_t(0)); set(self, NM(2564), t187023, SITE(122996)); t187023; });
(void)({ const Value t187024 = construct(global(NM(412), SITE(122997)), nullptr, uint32_t(0)); set(self, NM(3145), t187024, SITE(122998)); t187024; });
(void)({ const double t187026 = ({ double t187025 = std::floor((num(s2_83347) / G.STEP9_3383)); (t187025 * G.STEP9_3383); }); set(self, NM(123), Value(t187026), SITE(122999)); t187026; });
Value a2_83348 = ({ const Value t187027 = self; ({ const Value t187028[] = {get(self, NM(123), SITE(123000))}; invoke(t187027, NM(3146), SITE(123001), t187028, uint32_t(1)); }); });
(void)({ const double t187029 = 1.0; set(self, NM(140), Value(t187029), SITE(123002)); t187029; });
(void)({ const double t187030 = 0.0; set(self, NM(250), Value(t187030), SITE(123003)); t187030; });
(void)({ const double t187031 = G.BLOCK2_3384; set(self, NM(137), Value(t187031), SITE(123004)); t187031; });
double N8_83349 = (G.BLOCK2_3384 * 2.0);
(void)({ const Value t187033 = ({ const Value t187032[] = {Value(N8_83349)}; construct(global(NM(440), SITE(123005)), t187032, uint32_t(1)); }); set(self, NM(108), t187033, SITE(123006)); t187033; });
(void)({ const Value t187035 = ({ const Value t187034[] = {Value(N8_83349)}; construct(global(NM(440), SITE(123007)), t187034, uint32_t(1)); }); set(self, NM(653), t187035, SITE(123008)); t187035; });
(void)({ const Value t187037 = ({ const Value t187036[] = {Value(N8_83349)}; construct(global(NM(440), SITE(123009)), t187036, uint32_t(1)); }); set(self, NM(1411), t187037, SITE(123010)); t187037; });
(void)({ const Value t187039 = ({ const Value t187038[] = {Value(N8_83349)}; construct(global(NM(440), SITE(123011)), t187038, uint32_t(1)); }); set(self, NM(1016), t187039, SITE(123012)); t187039; });
(void)({ Value t187041 = get(self, NM(1411), SITE(123013)); ({ const Value t187040 = a2_83348; put(t187041, get(self, NM(137), SITE(123014)), t187040); t187040; }); });
return undefined;
}
// HOME2 103812
Value w13805(const Call& c) { (void)c;     Value z_83671 = c[0]; Value i_83672 = c[1]; 
return Value((((num(i_83672) * 30.0) * num(z_83671)) / 600.0));
}
// A_ 104510
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83745 = c[0]; Value K_83746 = c[1]; 
return ({ const Value t187708 = K_83746; Value t187707 = get(t187708, NM(1411), SITE(123587)); if (t187707.none()) { t187707 = ({ const Value t187709 = sc_83745; ({ const Value t187710[] = {({ const Value t187711[] = {(less(get(K_83746, NM(1313), SITE(123592)), Value(0.01), 1) ? ({ const Value t187712[] = {get(K_83746, NM(154), SITE(123589)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_83746, NM(1313), SITE(123590))}; call(G.mixc6_3449, undefined, t187712, uint32_t(3)); }) : get(K_83746, NM(154), SITE(123591))), get(K_83746, NM(576), SITE(123593))}; call(G.dim3_3450, undefined, t187711, uint32_t(2)); })}; invoke(t187709, NM(296), SITE(123594), t187710, uint32_t(1)); }); }); set(t187708, NM(1411), t187707, SITE(123588)); } t187707; });
}
// dim5 105385
Value w13891(const Call& c) { (void)c;     Value c2_84198 = c[0]; Value k_84199 = c[1]; 
return ({ const Value t188425 = c2_84198; ({ const Value t188426[] = {Value(function(w13892, "", 1, {k_84199}, 2))}; invoke(t188425, NM(16), SITE(123912), t188426, uint32_t(1)); }); });
}
// up 107669
Value w14078(const Call& c) { (void)c;     Value X_85416 = c[0]; 
return (less(X_85416, Value(170.0), 0) ? TX(8862) : TX(2446));
}
// build 107854
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value K_85476 = c[0]; Value X_85477 = c[1]; Value near13_85478 = c[2]; Value s2_85479 = c[3]; 
Value n3_85480 = get(K_85476, NM(140), SITE(125143));
(void)({ const Value t190771 = K_85476; ({ const Value t190772[] = {add(X_85477, Value(12.0)), Value(3.0)}; invoke(t190771, NM(53), SITE(125144), t190772, uint32_t(2)); }); });
if (less(near13_85478, Value(0.05), 1)) {
(void)({ const Value t190773[] = {K_85476, Value((num(X_85477) - 4.0)), add(X_85477, Value(30.0)), Value(3.0)}; call(G.reeds_3587, undefined, t190773, uint32_t(4)); });
}
(void)({ const Value t190774 = near13_85478; set(K_85476, NM(542), t190774, SITE(125145)); t190774; });
(void)({ const Value t190775 = K_85476; ({ const Value t190776[] = {Value((num(X_85477) - 3.0)), add(X_85477, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t190775, NM(1738), SITE(125146), t190776, uint32_t(4)); }); });
(void)({ const Value t190777 = K_85476; ({ const Value t190778[] = {Value((num(X_85477) - 3.0)), add(X_85477, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t190777, NM(1738), SITE(125147), t190778, uint32_t(5)); }); });
(void)({ const double t190779 = 1.0; set(K_85476, NM(542), Value(t190779), SITE(125148)); t190779; });
Value x_85481 = X_85477;
if (equal(n3_85480, Value((less(s2_85479, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t190780 = K_85476; ({ const Value t190781[] = {add(x_85481, Value(6.0)), Value(8.0)}; invoke(t190780, NM(53), SITE(125149), t190781, uint32_t(2)); }); });
for (Walk t190782(listed({Value(0.6), Value(6.0), Value(11.4)})); t190782.next();) { Value a2_85482 = t190782.now();
for (Walk t190783(listed({Value(8.0), Value(13.0)})); t190783.next();) { Value d_85483 = t190783.now();
(void)({ const Value t190784 = K_85476; ({ const Value t190785[] = {add(x_85481, a2_85482), d_85483, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3574, NM(224), SITE(125150))}; invoke(t190784, NM(478), SITE(125151), t190785, uint32_t(6)); }); });
}
}
(void)({ const Value t190786 = K_85476; ({ const Value t190787[] = {Value((num(x_85481) - 0.6)), add(x_85481, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t190786, NM(434), SITE(125152), t190787, uint32_t(7)); }); });
(void)({ const Value t190788 = K_85476; ({ const Value t190789[] = {Value((num(x_85481) - 0.6)), add(x_85481, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t190790[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3573, undefined, t190790, uint32_t(2)); })}; invoke(t190788, NM(434), SITE(125153), t190789, uint32_t(7)); }); });
{ double i_85484 = 0.0;
for (; (i_85484 < 12.0); (i_85484 = (i_85484 + 1.0))) {
(void)({ const Value t190792 = K_85476; ({ const Value t190793[] = {Value(({ double t190794 = (num(x_85481) - 0.6); (t190794 + (i_85484 * 1.1)); })), Value(({ double t190795 = (num(x_85481) - 0.1); (t190795 + (i_85484 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t190796[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3573, undefined, t190796, uint32_t(2)); })}; invoke(t190792, NM(356), SITE(125154), t190793, uint32_t(6)); }); });
} }
(void)({ const Value t190797 = K_85476; ({ const Value t190798[] = {add(x_85481, Value(1.0)), add(x_85481, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t190799[] = {get(G.C2_3574, NM(651), SITE(125155)), Value(0.9)}; call(G.dim8_3573, undefined, t190799, uint32_t(2)); })}; invoke(t190797, NM(107), SITE(125156), t190798, uint32_t(7)); }); });
{ double i_85485 = 0.0;
for (; (i_85485 < 5.0); (i_85485 = (i_85485 + 1.0))) {
(void)({ const Value t190801 = K_85476; ({ const Value t190802[] = {({ Value t190803 = add(x_85481, Value(1.6)); add(t190803, Value((i_85485 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t190801, NM(1682), SITE(125157), t190802, uint32_t(3)); }); });
} }
(void)({ const Value t190804 = get(K_85476, NM(273), SITE(125158)); ({ const Value t190805[] = {made(SHAPE(1991), {add(x_85481, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t190804, NM(2), SITE(125159), t190805, uint32_t(1)); }); });
(void)({ const Value t190806 = K_85476; ({ const Value t190807[] = {add(x_85481, Value(1.0)), add(x_85481, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3574, NM(272), SITE(125160)), Value(2.0)}; invoke(t190806, NM(356), SITE(125161), t190807, uint32_t(7)); }); });
(void)(x_85481 = add(x_85481, Value(14.0)));
}
}
if (equal(n3_85480, Value((less(s2_85479, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t190808 = K_85476; ({ const Value t190809[] = {add(X_85477, Value(10.0)), Value(13.0)}; invoke(t190808, NM(53), SITE(125162), t190809, uint32_t(2)); }); });
(void)f4088(K_85476, add(X_85477, Value(5.0)), 13.0);
(void)(x_85481 = add(x_85481, Value(14.0)));
}
}
if (equal(n3_85480, Value((less(s2_85479, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t190810 = K_85476; ({ const Value t190811[] = {add(X_85477, Value(4.0)), Value(9.0)}; invoke(t190810, NM(53), SITE(125163), t190811, uint32_t(2)); }); });
for (Walk t190812(listed({Value(0.0), Value(2.4)})); t190812.next();) { Value a2_85486 = t190812.now();
for (Walk t190813(listed({Value(9.0), Value(11.4)})); t190813.next();) { Value d_85487 = t190813.now();
(void)({ const Value t190814 = K_85476; ({ const Value t190815[] = {add(add(X_85477, Value(2.0)), a2_85486), d_85487, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3574, NM(2317), SITE(125164))}; invoke(t190814, NM(478), SITE(125165), t190815, uint32_t(6)); }); });
}
}
(void)({ const Value t190816 = K_85476; ({ const Value t190817[] = {add(X_85477, Value(1.7)), add(X_85477, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t190816, NM(107), SITE(125166), t190817, uint32_t(7)); }); });
(void)(x_85481 = add(x_85481, Value(7.0)));
}
}
while (({ Value t190818 = x_85481; less(t190818, add(X_85477, Value(23.0)), 0); })) {
{
Value q2_85488 = ({ const Value t190819 = K_85476; invoke(t190819, NM(152), SITE(125167), nullptr, uint32_t(0)); });
if (({ Value t190821 = ({ const Value t190820 = K_85476; invoke(t190820, NM(152), SITE(125168), nullptr, uint32_t(0)); }); less(t190821, Value((0.3 + (0.7 * num(near13_85478)))), 1); })) {
{
(void)(x_85481 = add(x_85481, Value(7.0)));
continue;
}
}
if (less(q2_85488, Value(0.4), 0)) {
{
(void)({ const Value t190822 = K_85476; ({ const Value t190823[] = {x_85481, Value(6.4)}; invoke(t190822, NM(53), SITE(125169), t190823, uint32_t(2)); }); });
(void)({ const Value t190824 = K_85476; ({ const Value t190825[] = {x_85481, Value(6.4), ({ const Value t190826 = K_85476; ({ const Value t190827[] = {G.CARS2_3577}; invoke(t190826, NM(946), SITE(125170), t190827, uint32_t(1)); }); }), Value(3.0)}; invoke(t190824, NM(1747), SITE(125171), t190825, uint32_t(4)); }); });
(void)({ const Value t190828 = K_85476; ({ const Value t190829[] = {add(x_85481, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t190828, NM(1682), SITE(125172), t190829, uint32_t(4)); }); });
(void)(x_85481 = add(x_85481, Value(6.4)));
}
} else {
if (less(q2_85488, Value(0.62), 0)) {
{
(void)({ const Value t190830 = K_85476; ({ const Value t190831[] = {x_85481, Value(6.0), Value(3.0), ({ const Value t190832 = K_85476; ({ const Value t190833[] = {listed({get(G.C2_3574, NM(1741), SITE(125173)), get(G.C2_3574, NM(71), SITE(125174)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t190832, NM(946), SITE(125175), t190833, uint32_t(1)); }); }), made(SHAPE(611), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t190830, NM(1740), SITE(125176), t190831, uint32_t(5)); }); });
(void)(x_85481 = add(x_85481, Value(4.0)));
}
} else {
if (less(q2_85488, Value(0.8), 0)) {
{
(void)({ const Value t190834 = K_85476; ({ const Value t190835[] = {x_85481, Value(8.0), ({ const Value t190836 = K_85476; ({ const Value t190837[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t190836, NM(946), SITE(125177), t190837, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t190834, NM(1743), SITE(125178), t190835, uint32_t(5)); }); });
{ double i_85489 = 0.0;
for (; (i_85489 < 4.0); (i_85489 = (i_85489 + 1.0))) {
(void)({ const Value t190839 = K_85476; ({ const Value t190840[] = {({ Value t190841 = add(x_85481, Value(0.5)); add(t190841, Value((i_85489 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t190839, NM(1682), SITE(125179), t190840, uint32_t(4)); }); });
} }
(void)(x_85481 = add(x_85481, Value(6.0)));
}
} else {
{
(void)({ const Value t190842 = K_85476; ({ const Value t190843[] = {x_85481, Value(6.0)}; invoke(t190842, NM(53), SITE(125180), t190843, uint32_t(2)); }); });
(void)({ const Value t190844 = K_85476; ({ const Value t190845[] = {add(x_85481, Value(1.4)), Value(6.0), ({ const Value t190846 = K_85476; ({ const Value t190847[] = {listed({get(G.C2_3574, NM(1126), SITE(125181)), get(G.C2_3574, NM(1741), SITE(125182)), get(G.C2_3574, NM(1563), SITE(125183))})}; invoke(t190846, NM(946), SITE(125184), t190847, uint32_t(1)); }); })}; invoke(t190844, NM(1742), SITE(125185), t190845, uint32_t(3)); }); });
(void)({ const Value t190848 = K_85476; ({ const Value t190849[] = {add(x_85481, Value(0.8)), add(x_85481, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t190848, NM(107), SITE(125186), t190849, uint32_t(7)); }); });
(void)({ const Value t190850 = K_85476; ({ const Value t190851[] = {add(x_85481, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t190850, NM(1682), SITE(125187), t190851, uint32_t(3)); }); });
(void)(x_85481 = add(x_85481, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_85480), 3.0) == 0.0) && less(X_85477, Value(420.0), 0))) {
(void)({ const Value t190852 = K_85476; ({ const Value t190853[] = {Value((num(X_85477) - 2.4)), Value(2.6)}; invoke(t190852, NM(3170), SITE(125188), t190853, uint32_t(2)); }); });
}
if ((Jmod(num(n3_85480), 3.0) == 1.0)) {
(void)({ const Value t190854 = K_85476; ({ const Value t190855[] = {Value((num(X_85477) - 2.5)), Value(3.2), Value(4.6), ({ const Value t190856 = K_85476; ({ const Value t190857[] = {listed({get(G.C2_3574, NM(1741), SITE(125189)), get(G.C2_3574, NM(71), SITE(125190)), get(G.C2_3574, NM(1126), SITE(125191))})}; invoke(t190856, NM(946), SITE(125192), t190857, uint32_t(1)); }); })}; invoke(t190854, NM(3171), SITE(125193), t190855, uint32_t(4)); }); });
}
return undefined;
}
// hands 108574
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value hour_85667 = c[0]; 
double min12_85668 = std::floor(((num(add(hour_85667, Value(G.FAST2_3592))) * 60.0) + 0.000001)); double h4_85669 = ((Jmod((Jmod((min12_85668 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_85670 = ((Jmod((Jmod((min12_85668 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f14123(h4_85669, 0.52, 0.085), f14123(m3_85670, 0.84, 0.055)});
}
// function 109554
Value w14156(const Call& c) { (void)c;     const Value t191842 = listOf(c[0]); Value a2_85795 = element(t191842, 0.0); Value b_85796 = element(t191842, 1.0); Value c2_85797 = element(t191842, 2.0); Value d_85798 = element(t191842, 3.0); 
return listed({a2_85795, b_85796, c2_85797, d_85798, b_85796});
}
// function 110102
Value w14254(const Call& c) { (void)c;   const Value fine_86228 = c.fn->held_()[0];  Value f3_86261 = c[0]; 
return f14248(f3_86261, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_86228);
}
// step 110781
Value w14433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t193896 = !truthy(get(self, NM(887), SITE(127114))); !t193896 ? Value(t193896) : get(self, NM(3211), SITE(127115)); }))) {
{
(void)({ const Value t193897 = self; invoke(t193897, NM(116), SITE(127116), nullptr, uint32_t(0)); });
(void)({ const Value t193899 = ({ const Value t193898 = self; invoke(t193898, NM(3211), SITE(127117), nullptr, uint32_t(0)); }); set(self, NM(887), t193899, SITE(127118)); t193899; });
(void)({ const Value t193902 = ({ Arr* t193900 = array(1); spread(t193900, ({ const Value t193901 = get(self, NM(887), SITE(127119)); invoke(t193901, NM(1319), SITE(127120), nullptr, uint32_t(0)); })); Value{t193900}; }); set(self, NM(74), t193902, SITE(127121)); t193902; });
(void)({ const double t193903 = 0.0; set(self, NM(53), Value(t193903), SITE(127122)); t193903; });
return undefined;
}
}
if (!truthy(get(self, NM(887), SITE(127123)))) {
{
(void)({ const Value t193904 = self; invoke(t193904, NM(116), SITE(127124), nullptr, uint32_t(0)); });
(void)({ const Value t193905 = get(self, NM(140), SITE(127125)); set(self, NM(3212), t193905, SITE(127126)); t193905; });
Value D10_87161 = ({ const Value t193906 = construct(global(NM(412), SITE(127127)), nullptr, uint32_t(0)); set(self, NM(887), t193906, SITE(127128)); t193906; }); Value w_87162 = get(get(self, NM(1324), SITE(127129)), NM(4), SITE(127130)); Value q2_87163 = get(self, NM(581), SITE(127131)); Value a2_87164 = ({ const Value t193908 = get(q2_87163, NM(120), SITE(127132)); !t193908.none() ? t193908 : Value(({ Value t193907 = get(q2_87163, NM(1088), SITE(127133)); (num(t193907) - num(get(q2_87163, NM(115), SITE(127134)))); })); }); Value b_87165 = ({ const Value t193910 = get(q2_87163, NM(121), SITE(127135)); !t193910.none() ? t193910 : ({ Value t193909 = get(q2_87163, NM(1088), SITE(127136)); add(t193909, get(q2_87163, NM(115), SITE(127137))); }); });
(void)({ const Value t193911 = construct(global(NM(412), SITE(127138)), nullptr, uint32_t(0)); set(self, NM(936), t193911, SITE(127139)); t193911; });
for (Walk t193912(listed({Value((-1.0)), Value(1.0)})); t193912.next();) { Value side7_87166 = t193912.now();
{
Value Q5_87167 = ({ const Value t193913[] = {w_87162, q2_87163, side7_87166}; call(G.place32_2976, undefined, t193913, uint32_t(3)); });
(void)f3328(w_87162, Q5_87167, a2_87164, b_87165, Value(function(w14434, "", 2, {Q5_87167, D10_87161, side7_87166, self}, 2)), undefined);
}
}
if (!equal(get(q2_87163, NM(56), SITE(127140)), TX(1834))) {
(void)({ const Value t193914 = self; ({ const Value t193915[] = {a2_87164, b_87165}; invoke(t193914, NM(1738), SITE(127141), t193915, uint32_t(2)); }); });
}
(void)({ const Value t193918 = ({ Arr* t193916 = array(1); spread(t193916, ({ const Value t193917 = D10_87161; invoke(t193917, NM(1319), SITE(127142), nullptr, uint32_t(0)); })); Value{t193916}; }); set(self, NM(74), t193918, SITE(127143)); t193918; });
(void)({ const double t193919 = 0.0; set(self, NM(53), Value(t193919), SITE(127144)); t193919; });
return undefined;
}
}
if (({ Value t193920 = get(self, NM(53), SITE(127145)); less(t193920, lengthOf(get(self, NM(74), SITE(127146)), SITE(127147)), 0); })) {
{
(void)({ const Value t193921 = self; ({ const Value t193922[] = {({ Value t193927 = get(self, NM(74), SITE(127148)); element(t193927, ({ const Value t193923 = self; const double t193925 = num(get(t193923, NM(53), SITE(127149))); const double t193926 = (t193925 + 1.0); set(t193923, NM(53), Value(t193926), SITE(127150)); t193925; })); })}; invoke(t193921, NM(3213), SITE(127151), t193922, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(147), SITE(127152)))) {
{
(void)({ const Value t193930 = ({ const Value t193928 = get(self, NM(74), SITE(127153)); ({ const Value t193929[] = {Value(function(w14435, "", 1, {}, 2))}; invoke(t193928, NM(52), SITE(127154), t193929, uint32_t(1)); }); }); set(self, NM(74), t193930, SITE(127155)); t193930; });
(void)({ const Value t193931 = self; invoke(t193931, NM(163), SITE(127156), nullptr, uint32_t(0)); });
(void)({ const Value t193934 = ({ const Value t193932 = get(get(self, NM(1324), SITE(127157)), NM(327), SITE(127158)); ({ const Value t193933[] = {get(self, NM(3209), SITE(127159)), get(self, NM(3210), SITE(127160))}; invoke(t193932, NM(1344), SITE(127161), t193933, uint32_t(2)); }); }); set(self, NM(147), t193934, SITE(127162)); t193934; });
(void)({ const Value t193936 = ({ const Value t193935 = get(self, NM(74), SITE(127163)); invoke(t193935, NM(226), SITE(127164), nullptr, uint32_t(0)); }); set(self, NM(3214), t193936, SITE(127165)); t193936; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3214), SITE(127166)), SITE(127167)))) {
{
(void)({ const Value t193937 = self; ({ const Value t193938[] = {({ const Value t193939 = get(self, NM(3214), SITE(127168)); invoke(t193939, NM(217), SITE(127169), nullptr, uint32_t(0)); })}; invoke(t193937, NM(466), SITE(127170), t193938, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t193940 = get(get(self, NM(1324), SITE(127171)), NM(327), SITE(127172)); ({ const Value t193941[] = {get(self, NM(147), SITE(127173))}; invoke(t193940, NM(3155), SITE(127174), t193941, uint32_t(1)); }); });
(void)({ const bool t193942 = true; set(self, NM(1942), Value(t193942), SITE(127175)); t193942; });
return undefined;
}
// w 111034
double f14468(Value m3_87369, double u0_87364, double u1_87365) { 
return (u0_87364 + (((u1_87365 - u0_87364) * num(add(m3_87369, Value(1.0)))) / 2.0));
}
// barrier 112451
Value w14528(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_7045;
}
// list 113298
Value w14584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_87769 = Value(array()); Value t_87770 = get(self, NM(147), SITE(128036)); Value A3_87771 = get(self, NM(2040), SITE(128037)); Value stands5_87772 = Value(function(w14585, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1809), SITE(128038)))) {
return l_87769;
}
if (truthy(A3_87771)) {
(void)({ const Value t195098 = get(A3_87771, NM(936), SITE(128039)); ({ const Value t195099[] = {Value(function(w14586, "", 2, {A3_87771, l_87769, self}, 2))}; invoke(t195098, NM(21), SITE(128040), t195099, uint32_t(1)); }); });
}
for (Walk t195100(get(self, NM(1809), SITE(128041))); t195100.next();) { Value B13_87783 = t195100.now();
if ((!equal(B13_87783, A3_87771) && ({ Value t195104 = get(B13_87783, NM(64), SITE(128042)); !equal(t195104, ({ Value t195102; t195102 = ({ const Value t195103 = A3_87771; if (t195103.none()) goto L195101; get(t195103, NM(64), SITE(128043)); }); L195101: t195102; })); }))) {
(void)({ const Value t195105 = get(B13_87783, NM(936), SITE(128044)); ({ const Value t195106[] = {Value(function(w14587, "", 2, {l_87769, stands5_87772, B13_87783, t_87770, self}, 2))}; invoke(t195105, NM(21), SITE(128045), t195106, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(956), SITE(128046)), TX(204))) {
{
(void)({ const Value t195107 = l_87769; ({ const Value t195108[] = {made(SHAPE(2040), {TX(1094), Value(31.0), Value(9.4), Value((G.EL_3777 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2041), {TX(554), Value(4.0), Value(24.0), Value((G.ER_3778 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t195107, NM(2), SITE(128047), t195108, uint32_t(2)); }); });
(void)({ const Value t195109 = l_87769; ({ const Value t195110[] = {made(SHAPE(2042), {TX(2526), Value(2.0), Value(1.5), Value((G.EL_3777 - 0.95)), Value(0.34), Value(1.0), TX(997), Value(1.0)})}; invoke(t195109, NM(2), SITE(128048), t195110, uint32_t(1)); }); });
{ double i_87786 = 0.0;
for (; (i_87786 < 3.0); (i_87786 = (i_87786 + 1.0))) {
(void)({ const Value t195112 = l_87769; ({ const Value t195113[] = {made(SHAPE(2043), {TX(1084), Value((20.0 + i_87786)), ({ Value t195116 = ({ Value t195114 = add(get(self, NM(53), SITE(128049)), Value(2.6)); add(t195114, Value((i_87786 * 0.8))); }); add(t195116, Value((0.3 * std::sin(({ double t195115 = (num(t_87770) * 0.3); (t195115 + i_87786); }))))); }), Value(({ double t195117 = (G.EL_3777 - 0.75); (t195117 - (0.3 * i_87786)); })), Value((truthy(double(i32(i_87786) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t195118[] = {Value(std::sin(({ double t195119 = (num(t_87770) * 1.3); (t195119 + (i_87786 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t195118, uint32_t(3)); })})}; invoke(t195112, NM(2), SITE(128050), t195113, uint32_t(1)); }); });
} }
}
}
return l_87769;
}
// constructor 114494
Value w14624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t195296 = c[0]; if (t195296.undef()) t195296 = Value(3000.0); Value n3_87877 = t195296; 
(void)({ const Value t195298 = ({ const Value t195297[] = {Value((num(n3_87877) * 28.0))}; construct(global(NM(1800), SITE(128197)), t195297, uint32_t(1)); }); set(self, NM(121), t195298, SITE(128198)); t195298; });
(void)({ const Value t195300 = ({ const Value t195299[] = {get(self, NM(121), SITE(128199))}; construct(global(NM(528), SITE(128200)), t195299, uint32_t(1)); }); set(self, NM(196), t195300, SITE(128201)); t195300; });
(void)({ const Value t195302 = ({ const Value t195301[] = {get(self, NM(121), SITE(128202))}; construct(global(NM(1165), SITE(128203)), t195301, uint32_t(1)); }); set(self, NM(878), t195302, SITE(128204)); t195302; });
(void)({ const double t195303 = 0.0; set(self, NM(140), Value(t195303), SITE(128205)); t195303; });
return self;
}
// g 114733
double f14655(Value v_87991) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_87991)) * 1.7)), 0.8));
}
// function 115389
Value w14759(const Call& c) { (void)c;   const Value X2_88613 = c.fn->held_()[0]; const Value r_88614 = c.fn->held_()[1];  Value q2_88618 = c[0]; 
return Value(({ double t196927 = std::fabs((num(X2_88613) - num(get(q2_88618, NM(77), SITE(129645))))); less(Value(t196927), add(Value(60.0), r_88614), 0); }));
}
// function 115822
Value w14848(const Call& c) { (void)c;   const Value X_89043 = c.fn->held_()[0];  Value q3_89067 = c[0]; 
return Value((less(X_89043, Value((num(get(q3_89067, NM(77), SITE(130328))) - 14.0)), 1) && less(X_89043, add(get(q3_89067, NM(75), SITE(130329)), Value(14.0)), 0)));
}
// wheel 117234
Value w15018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90141 = c[0]; Value r_90142 = c[1]; Value w_90143 = c[2]; 
double a2_90144 = (num(x_90141) - (num(w_90143) / 2.0)); Value b_90145 = add(x_90141, Value((num(w_90143) / 2.0))); double q2_90146 = Jmin(4.0, (num(w_90143) * 0.16)); Value d_90147 = glue({TX(1694), Value(a2_90144), TX(1), Value(q2_90146), TX(8934), Value(a2_90144), TX(2660), Value((a2_90144 + q2_90146)), TX(8935), Value((num(b_90145) - q2_90146)), TX(8936), b_90145, TX(2660), b_90145, TX(1), Value(q2_90146), TX(2547), b_90145, TX(1), Value(((2.0 * num(r_90142)) - q2_90146)), TX(8934), b_90145, TX(1), Value((2.0 * num(r_90142))), TX(220), Value((num(b_90145) - q2_90146)), TX(1), Value((2.0 * num(r_90142))), TX(2547), Value((a2_90144 + q2_90146)), TX(1), Value((2.0 * num(r_90142))), TX(8934), Value(a2_90144), TX(1), Value((2.0 * num(r_90142))), TX(220), Value(a2_90144), TX(1), Value(((2.0 * num(r_90142)) - q2_90146)), TX(2548)});
(void)({ const Value t200196 = self; ({ const Value t200197[] = {d_90147, TX(2596)}; invoke(t200196, NM(121), SITE(132958), t200197, uint32_t(2)); }); });
{ double i_90148 = 1.0;
for (; (i_90148 < 5.0); (i_90148 = (i_90148 + 1.0))) {
(void)({ const Value t200199 = self; ({ const Value t200200[] = {glue({TX(1694), ({ const Value t200201[] = {Value(a2_90144), b_90145, Value((i_90148 / 5.0))}; call(G.mix10_3903, undefined, t200201, uint32_t(3)); }), TX(8937), ({ const Value t200202[] = {Value(a2_90144), b_90145, Value((i_90148 / 5.0))}; call(G.mix10_3903, undefined, t200202, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_90142)) - 2.0))}), Value(0.7), TX(1477), Value(0.9)}; invoke(t200199, NM(1855), SITE(132959), t200200, uint32_t(4)); }); });
} }
return undefined;
}
// plate 117239
Value w15019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90149 = c[0]; Value y_90150 = c[1]; Value w_90151 = c[2]; Value h4_90152 = c[3]; 
Value d_90153 = glue({TX(1694), Value((num(x_90149) - (num(w_90151) / 2.0))), TX(1), Value((num(y_90150) - (num(h4_90152) / 2.0))), TX(2551), w_90151, TX(2552), h4_90152, TX(2551), Value((-num(w_90151))), TX(2548)});
(void)({ const Value t200203 = self; ({ const Value t200204[] = {d_90153, TX(2460)}; invoke(t200203, NM(196), SITE(132960), t200204, uint32_t(2)); }); });
(void)({ const Value t200205 = self; ({ const Value t200206[] = {d_90153, Value(0.5), TX(1477), Value(0.7)}; invoke(t200205, NM(198), SITE(132961), t200206, uint32_t(4)); }); });
return undefined;
}
// back 119339
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90446 = c[0]; 
for (Walk t201013(listed({Value(30.0)})); t201013.next();) { Value x_90447 = t201013.now();
(void)({ const Value t201014 = P15_90446; ({ const Value t201015[] = {glue({TX(1694), x_90447, TX(8994), x_90447, TX(8995)}), Value(1.4), TX(1477), Value(0.95)}; invoke(t201014, NM(1855), SITE(133221), t201015, uint32_t(4)); }); });
}
(void)({ const Value t201016[] = {P15_90446, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8996), Value(true), Value(1.6), TX(2555)}; call(G.lam_7076, undefined, t201016, uint32_t(6)); });
(void)({ const Value t201017 = P15_90446; ({ const Value t201018[] = {({ const Value t201019[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3923, undefined, t201019, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.9)}; invoke(t201017, NM(198), SITE(133222), t201018, uint32_t(4)); }); });
(void)({ const Value t201020 = P15_90446; ({ const Value t201021[] = {({ const Value t201022[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3923, undefined, t201022, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t201020, NM(198), SITE(133223), t201021, uint32_t(4)); }); });
(void)({ const Value t201023 = P15_90446; ({ const Value t201024[] = {({ const Value t201025[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3923, undefined, t201025, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1628), Value(0.05)}), listed({Value(0.9), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t201023, NM(251), SITE(133224), t201024, uint32_t(4)); }); });
(void)({ const Value t201026 = P15_90446; ({ const Value t201027[] = {({ const Value t201028[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3923, undefined, t201028, uint32_t(5)); }), TX(1477), Value(0.9)}; invoke(t201026, NM(196), SITE(133225), t201027, uint32_t(3)); }); });
(void)({ const Value t201029 = P15_90446; ({ const Value t201030[] = {TX(1475), ({ const Value t201031[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3923, undefined, t201031, uint32_t(5)); })}; invoke(t201029, NM(272), SITE(133226), t201030, uint32_t(2)); }); });
(void)({ const Value t201032 = P15_90446; ({ const Value t201033[] = {({ const Value t201034[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3925, undefined, t201034, uint32_t(5)); }), TX(2555), Value(0.9)}; invoke(t201032, NM(196), SITE(133227), t201033, uint32_t(3)); }); });
return undefined;
}
// function 119915
Value w15153(const Call& c) { (void)c;   const Value P15_90538 = c.fn->held_()[0];   
for (Walk t201747(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t201747.next();) { Value x_90539 = t201747.now();
(void)f4844(P15_90538, x_90539, Value((152.0 + Jmod(num(x_90539), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// nose 120015
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90553 = c[0]; 
(void)({ Value t201839 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4875(P15_90553, t201839, TX(12), made(SHAPE(2106), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t201840 = P15_90553; ({ const Value t201841[] = {({ const Value t201842[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3925, undefined, t201842, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t201840, NM(251), SITE(133439), t201841, uint32_t(4)); }); });
(void)({ const Value t201843 = P15_90553; ({ const Value t201844[] = {({ const Value t201845[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3925, undefined, t201845, uint32_t(7)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t201843, NM(198), SITE(133440), t201844, uint32_t(4)); }); });
Value d_90554 = ({ const Value t201846[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3925, undefined, t201846, uint32_t(5)); });
(void)({ const Value t201847[] = {P15_90553, d_90554, Value(76.0), Value(100.0)}; call(G.hole2_3948, undefined, t201847, uint32_t(4)); });
(void)({ const Value t201848[] = {P15_90553, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2594), Value(0.7), Value(1.0)}; call(G.slats_3947, undefined, t201848, uint32_t(9)); });
(void)({ const Value t201849 = P15_90553; ({ const Value t201850[] = {d_90554, Value(1.2), TX(1476), Value(0.8)}; invoke(t201849, NM(198), SITE(133441), t201850, uint32_t(4)); }); });
(void)f4854(P15_90553, TX(202), Value(72.0), 90.0, 10.4, TX(1476), undefined);
(void)({ const Value t201851 = P15_90553; ({ const Value t201852[] = {TX(1905), ({ const Value t201853[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3923, undefined, t201853, uint32_t(5)); })}; invoke(t201851, NM(272), SITE(133442), t201852, uint32_t(2)); }); });
(void)({ const Value t201854[] = {P15_90553, Value(40.0), Value(60.0), TX(1476), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7079, undefined, t201854, uint32_t(7)); });
(void)({ const Value t201855 = P15_90553; ({ const Value t201856[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t201855, NM(600), SITE(133443), t201856, uint32_t(4)); }); });
return undefined;
}
// nose 120804
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90690 = c[0]; 
(void)({ const Value t202709 = P15_90690; ({ const Value t202710[] = {({ const Value t202711[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3924, undefined, t202711, uint32_t(4)); }), Value(0.8), TX(2550), Value(0.5)}; invoke(t202709, NM(198), SITE(133680), t202710, uint32_t(4)); }); });
(void)({ const Value t202712 = P15_90690; ({ const Value t202713[] = {({ const Value t202714[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3923, undefined, t202714, uint32_t(4)); }), TX(2555)}; invoke(t202712, NM(121), SITE(133681), t202713, uint32_t(2)); }); });
return undefined;
}
// first 121395
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90786 = c[0]; Value back5_90787 = c[1]; 
if (!truthy(back5_90787)) {
{
Value v_90788 = ({ const Value t203212[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3922, undefined, t203212, uint32_t(6)); });
(void)({ const Value t203213 = P15_90786; ({ const Value t203214[] = {v_90788, TX(1476)}; invoke(t203213, NM(196), SITE(133841), t203214, uint32_t(2)); }); });
(void)({ const Value t203215 = P15_90786; ({ const Value t203216[] = {v_90788, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.3), TX(1628), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.25)}), listed({Value(0.75), TX(1628), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t203215, NM(251), SITE(133842), t203216, uint32_t(4)); }); });
(void)({ const Value t203217 = P15_90786; ({ const Value t203218[] = {v_90788, Value(0.8), TX(1477), Value(0.6)}; invoke(t203217, NM(198), SITE(133843), t203218, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 122808
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91072 = c[0]; 
(void)({ const Value t204981 = P15_91072; ({ const Value t204982[] = {({ const Value t204983[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3923, undefined, t204983, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204981, NM(196), SITE(134431), t204982, uint32_t(3)); }); });
return undefined;
}
// draw 126604
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92073 = c[0]; 
Value c2_92074 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t212096[] = {P15_92073, Value(5.0)}; call(G.stalks_4091, undefined, t212096, uint32_t(2)); });
for (Walk t212097(listed({Value((-1.0)), Value(1.0)})); t212097.next();) { Value k_92076 = t212097.now();
{
(void)({ const Value t212098[] = {P15_92073, listed({listed({Value((num(k_92076) * 6.0)), Value(1.0)}), listed({Value((num(k_92076) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_92074}; call(G.spoke2_4089, undefined, t212098, uint32_t(5)); });
(void)({ const Value t212099[] = {P15_92073, listed({listed({Value((num(k_92076) * 3.4)), Value((-4.0))}), listed({Value((num(k_92076) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_92074}; call(G.spoke2_4089, undefined, t212099, uint32_t(5)); });
}
}
(void)({ const Value t212100[] = {P15_92073, Value(18.6), Value(3.2), c2_92074}; call(G.rim2_4088, undefined, t212100, uint32_t(4)); });
Value h4_92075 = ({ const Value t212101[] = {TX(10523)}; call(G.half2_4077, undefined, t212101, uint32_t(1)); });
(void)({ const Value t212102 = P15_92073; ({ const Value t212103[] = {h4_92075, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t212102, NM(251), SITE(136835), t212103, uint32_t(4)); }); });
(void)({ const Value t212104 = P15_92073; ({ const Value t212105[] = {h4_92075, Value(0.4), TX(1477), Value(0.8)}; invoke(t212104, NM(198), SITE(136836), t212105, uint32_t(4)); }); });
(void)({ const Value t212106 = P15_92073; ({ const Value t212107[] = {({ const Value t212108[] = {TX(10524)}; call(G.run4_4080, undefined, t212108, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t212106, NM(1855), SITE(136837), t212107, uint32_t(4)); }); });
(void)({ const Value t212109 = P15_92073; ({ const Value t212110[] = {({ const Value t212111[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_4081, undefined, t212111, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t212109, NM(198), SITE(136838), t212110, uint32_t(4)); }); });
return undefined;
}
// c2 127525
Value f15600(double x_92214, double y_92215, double r_92216, Value k_92217, Value l_92218, Value P15_92207) { Globals& G = *now_; 
Value m3_92219 = (truthy(x_92214) ? TX(613) : TX(1400));
(void)({ const Value t214032 = P15_92207; const Value t214033 = element(t214032, m3_92219); ({ const Value t214034[] = {({ const Value t214035[] = {Value(x_92214), Value(y_92215), Value(r_92216)}; call(G.ov2_4081, undefined, t214035, uint32_t(3)); }), TX(1476)}; call(t214033, t214032, t214034, uint32_t(2)); }); });
(void)({ const Value t214036 = P15_92207; const Value t214037 = element(t214036, (truthy(x_92214) ? TX(10894) : TX(1410))); ({ const Value t214038[] = {({ const Value t214039[] = {Value(x_92214), Value(y_92215), Value(r_92216)}; call(G.ov2_4081, undefined, t214039, uint32_t(3)); }), Value((y_92215 - r_92216)), Value((y_92215 + r_92216)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; call(t214037, t214036, t214038, uint32_t(4)); }); });
(void)({ const Value t214040 = P15_92207; const Value t214041 = element(t214040, (truthy(x_92214) ? TX(8938) : TX(2421))); ({ const Value t214042[] = {({ const Value t214043[] = {Value(x_92214), Value(y_92215), Value(r_92216)}; call(G.ov2_4081, undefined, t214043, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; call(t214041, t214040, t214042, uint32_t(4)); }); });
(void)({ const Value t214044 = P15_92207; ({ const Value t214045[] = {k_92217, ({ const Value t214046[] = {Value(x_92214), Value(y_92215), Value((r_92216 * 0.82))}; call(G.ov2_4081, undefined, t214046, uint32_t(3)); }), l_92218}; invoke(t214044, NM(272), SITE(137471), t214045, uint32_t(3)); }); });
return undefined;
}
// g 128871
Value f15658(double d_92531) { Globals& G = *now_; 
return ({ const Value t216370[] = {glue({TX(2573), Value((53.4 + d_92531)), TX(11365), Value((54.0 + d_92531)), TX(11366), Value((54.6 + d_92531)), TX(220), Value((61.0 - d_92531)), TX(11367), Value((62.4 - d_92531)), TX(11368), Value((64.6 - d_92531)), TX(1), Value((76.0 - d_92531)), TX(11369), Value((78.0 - d_92531)), TX(11160), Value((78.8 - d_92531)), TX(2602), Value((78.9 - d_92531))})}; call(G.sym_4128, undefined, t216370, uint32_t(1)); });
}
// shell3 129635
Value w15697(const Call& c) { (void)c;     Value P15_92748 = c[0]; Value d_92749 = c[1]; Value hw_92750 = c[2]; Value h4_92751 = c[3]; Value t217597 = c[4]; if (t217597.undef()) t217597 = Value(object()); const Value t217598 = t217597; needObject(t217598); Value t217599 = get(t217598, NM(231), SITE(138837)); if (t217599.undef()) t217599 = Value(0.16); Value e_92752 = t217599; Value t217600 = get(t217598, NM(109), SITE(138838)); if (t217600.undef()) t217600 = Value(0.5); Value side7_92753 = t217600; Value t217601 = get(t217598, NM(1084), SITE(138839)); if (t217601.undef()) t217601 = Value(0.42); Value lo_92754 = t217601; Value t217602 = get(t217598, NM(13), SITE(138840)); if (t217602.undef()) t217602 = Value(0.28); Value top3_92755 = t217602; 
(void)({ const Value t217603 = P15_92748; ({ const Value t217604[] = {d_92749}; invoke(t217603, NM(196), SITE(138841), t217604, uint32_t(1)); }); });
(void)({ const Value t217605 = P15_92748; ({ const Value t217606[] = {d_92749, Value((-num(hw_92750))), hw_92750, listed({listed({Value(0.0), TX(1816), side7_92753}), listed({e_92752, TX(1816), Value(0.0)}), listed({Value((1.0 - num(e_92752))), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), side7_92753})})}; invoke(t217605, NM(1854), SITE(138842), t217606, uint32_t(4)); }); });
(void)({ const Value t217607 = P15_92748; ({ const Value t217608[] = {d_92749, Value(0.0), Value((num(h4_92751) * num(lo_92754))), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.45), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.0)})})}; invoke(t217607, NM(251), SITE(138843), t217608, uint32_t(4)); }); });
(void)({ const Value t217609 = P15_92748; ({ const Value t217610[] = {d_92749, Value((num(h4_92751) * 0.5)), h4_92751, listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), top3_92755})})}; invoke(t217609, NM(251), SITE(138844), t217610, uint32_t(4)); }); });
(void)({ const Value t217611 = P15_92748; ({ const Value t217612[] = {d_92749, Value(0.5), TX(2550), Value(0.5)}; invoke(t217611, NM(198), SITE(138845), t217612, uint32_t(4)); }); });
return undefined;
}
// bonnet 129830
Value w15715(const Call& c) { (void)c;     Value P15_92847 = c[0]; 
Value d_92848 = TX(11684);
(void)({ const Value t217954 = P15_92847; ({ const Value t217955[] = {d_92848, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t217954, NM(251), SITE(138976), t217955, uint32_t(4)); }); });
(void)({ const Value t217956 = P15_92847; ({ const Value t217957[] = {TX(11685), Value(0.5), TX(2550), Value(0.5)}; invoke(t217956, NM(198), SITE(138977), t217957, uint32_t(4)); }); });
(void)({ const Value t217958 = P15_92847; ({ const Value t217959[] = {TX(11686), Value(0.5), TX(2550), Value(0.5)}; invoke(t217958, NM(198), SITE(138978), t217959, uint32_t(4)); }); });
return undefined;
}
// bonnet 129940
Value w15719(const Call& c) { (void)c;     Value P15_92862 = c[0]; 
Value d_92863 = TX(11732);
(void)({ const Value t218152 = P15_92862; ({ const Value t218153[] = {d_92863, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218152, NM(251), SITE(139049), t218153, uint32_t(4)); }); });
(void)({ const Value t218154 = P15_92862; ({ const Value t218155[] = {TX(11733), Value(0.4), TX(2550), Value(0.4)}; invoke(t218154, NM(198), SITE(139050), t218155, uint32_t(4)); }); });
(void)({ const Value t218156 = P15_92862; ({ const Value t218157[] = {TX(11734), Value(0.4), TX(2550), Value(0.4)}; invoke(t218156, NM(198), SITE(139051), t218157, uint32_t(4)); }); });
(void)({ const Value t218158 = P15_92862; ({ const Value t218159[] = {TX(11735), Value(0.7), TX(1477), Value(0.9)}; invoke(t218158, NM(198), SITE(139052), t218159, uint32_t(4)); }); });
(void)({ const Value t218160 = P15_92862; ({ const Value t218161[] = {TX(11736), Value(0.7), TX(1477), Value(0.9)}; invoke(t218160, NM(198), SITE(139053), t218161, uint32_t(4)); }); });
return undefined;
}
// dash 132050
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93389 = c[0]; 
Value T5_93390 = TX(12453);
(void)({ const Value t221730 = P15_93389; ({ const Value t221731[] = {T5_93390, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t221730, NM(196), SITE(140444), t221731, uint32_t(2)); }); });
(void)({ const Value t221732 = P15_93389; ({ const Value t221733[] = {TX(12454), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t221732, NM(251), SITE(140445), t221733, uint32_t(4)); }); });
(void)({ const Value t221734 = P15_93389; ({ const Value t221735[] = {TX(12455), Value(0.35), TX(1477), Value(0.8)}; invoke(t221734, NM(198), SITE(140446), t221735, uint32_t(4)); }); });
(void)({ const Value t221736 = P15_93389; ({ const Value t221737[] = {TX(12456), TX(2594)}; invoke(t221736, NM(196), SITE(140447), t221737, uint32_t(2)); }); });
for (Walk t221738(listed({Value((-1.0)), Value(1.0)})); t221738.next();) { Value s2_93393 = t221738.now();
(void)({ const Value t221739 = P15_93389; ({ const Value t221740[] = {glue({TX(1694), Value((num(s2_93393) * 2.2)), TX(12457), Value((num(s2_93393) * 5.4)), TX(12458), Value((num(s2_93393) * 2.2)), TX(12459)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t221739, NM(196), SITE(140448), t221740, uint32_t(2)); }); });
}
for (Walk t221741(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t221741.next();) { const Value t221742 = listOf(t221741.now()); Value x_93394 = element(t221742, 0.0); Value y_93395 = element(t221742, 1.0); Value c2_93396 = element(t221742, 2.0);
{
(void)({ const Value t221743 = P15_93389; ({ const Value t221744[] = {({ const Value t221745[] = {x_93394, y_93395, Value(1.9)}; call(G.ell_4130, undefined, t221745, uint32_t(3)); }), TX(1477)}; invoke(t221743, NM(196), SITE(140449), t221744, uint32_t(2)); }); });
(void)({ const Value t221746 = P15_93389; ({ const Value t221747[] = {({ const Value t221748[] = {x_93394, y_93395, Value(1.6)}; call(G.ell_4130, undefined, t221748, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.9)}; invoke(t221746, NM(198), SITE(140450), t221747, uint32_t(4)); }); });
(void)({ const Value t221749 = P15_93389; ({ const Value t221750[] = {({ const Value t221751[] = {x_93394, y_93395, Value(1.0)}; call(G.ell_4130, undefined, t221751, uint32_t(3)); }), c2_93396}; invoke(t221749, NM(196), SITE(140451), t221750, uint32_t(2)); }); });
}
}
Value A3_93391 = TX(12460);
(void)({ const Value t221752 = P15_93389; ({ const Value t221753[] = {A3_93391, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t221752, NM(251), SITE(140452), t221753, uint32_t(4)); }); });
{
Value c2_93397 = get(P15_93389, NM(154), SITE(140453));
(void)({ const Value t221754 = c2_93397; invoke(t221754, NM(31), SITE(140454), nullptr, uint32_t(0)); });
(void)({ const Value t221755 = c2_93397; ({ const Value t221756[] = {({ const Value t221757[] = {A3_93391}; construct(global(NM(386), SITE(140455)), t221757, uint32_t(1)); })}; invoke(t221755, NM(305), SITE(140456), t221756, uint32_t(1)); }); });
{ double y_93398 = (-36.6); double i_93399 = 0.0;
for (; (y_93398 < (-21.0)); (void)(y_93398 = (y_93398 + 0.8)), (i_93399 = (i_93399 + 1.0))) {
(void)({ const Value t221759 = P15_93389; ({ const Value t221760[] = {glue({TX(12461), Value(y_93398), TX(12462), Value(y_93398)}), Value(0.22), (truthy(Jmod(i_93399, 2.0)) ? TX(1628) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t221759, NM(198), SITE(140457), t221760, uint32_t(4)); }); });
} }
{ double x_93400 = 18.6;
for (; (x_93400 < 53.0); (void)(x_93400 = (x_93400 + 0.8))) {
(void)({ const Value t221762 = P15_93389; ({ const Value t221763[] = {glue({TX(1694), Value(x_93400), TX(12463), Value(x_93400), TX(12464)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t221762, NM(198), SITE(140458), t221763, uint32_t(4)); }); });
} }
(void)({ const Value t221764 = c2_93397; invoke(t221764, NM(38), SITE(140459), nullptr, uint32_t(0)); });
}
(void)({ const Value t221765 = P15_93389; ({ const Value t221766[] = {A3_93391, Value(0.4), TX(1477), Value(0.8)}; invoke(t221765, NM(198), SITE(140460), t221766, uint32_t(4)); }); });
(void)({ const Value t221767 = P15_93389; ({ const Value t221768[] = {({ const Value t221769[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_4130, undefined, t221769, uint32_t(3)); }), TX(1477)}; invoke(t221767, NM(196), SITE(140461), t221768, uint32_t(2)); }); });
(void)({ const Value t221770 = P15_93389; ({ const Value t221771[] = {({ const Value t221772[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_4130, undefined, t221772, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t221770, NM(198), SITE(140462), t221771, uint32_t(4)); }); });
(void)({ const Value t221773 = P15_93389; ({ const Value t221774[] = {({ const Value t221775[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_4130, undefined, t221775, uint32_t(3)); }), TX(2594)}; invoke(t221773, NM(196), SITE(140463), t221774, uint32_t(2)); }); });
(void)({ const Value t221776 = P15_93389; ({ const Value t221777[] = {TX(12465), Value(0.9), TX(2594), Value(1.0)}; invoke(t221776, NM(198), SITE(140464), t221777, uint32_t(4)); }); });
(void)({ const Value t221778 = P15_93389; ({ const Value t221779[] = {TX(12466), Value(0.25), TX(1628), Value(0.8)}; invoke(t221778, NM(198), SITE(140465), t221779, uint32_t(4)); }); });
for (Walk t221780(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t221780.next();) { Value x_93401 = t221780.now();
{
(void)({ const Value t221781 = P15_93389; ({ const Value t221782[] = {({ const Value t221783[] = {x_93401, Value((-32.2)), Value(1.05)}; call(G.ell_4130, undefined, t221783, uint32_t(3)); }), TX(2594)}; invoke(t221781, NM(196), SITE(140466), t221782, uint32_t(2)); }); });
(void)({ const Value t221784 = P15_93389; ({ const Value t221785[] = {({ const Value t221786[] = {x_93401, Value((-32.2)), Value(1.05)}; call(G.ell_4130, undefined, t221786, uint32_t(3)); }), Value(0.25), TX(2550), Value(0.8)}; invoke(t221784, NM(198), SITE(140467), t221785, uint32_t(4)); }); });
(void)({ const Value t221787 = P15_93389; ({ const Value t221788[] = {glue({TX(1694), Value((num(x_93401) - 0.5)), TX(12467), add(x_93401, Value(0.5)), TX(12467), add(x_93401, Value(0.9)), TX(12468), Value((num(x_93401) - 0.9)), TX(12469)}), TX(1477)}; invoke(t221787, NM(196), SITE(140468), t221788, uint32_t(2)); }); });
(void)({ const Value t221789 = P15_93389; ({ const Value t221790[] = {glue({TX(1694), Value((num(x_93401) - 0.3)), TX(12470), Value((num(x_93401) - 0.5)), TX(12471)}), Value(0.2), TX(2577), Value(0.8)}; invoke(t221789, NM(198), SITE(140469), t221790, uint32_t(4)); }); });
}
}
(void)({ const Value t221791 = P15_93389; ({ const Value t221792[] = {({ const Value t221793[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4130, undefined, t221793, uint32_t(3)); }), TX(1477)}; invoke(t221791, NM(196), SITE(140470), t221792, uint32_t(2)); }); });
(void)({ const Value t221794 = P15_93389; ({ const Value t221795[] = {({ const Value t221796[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4130, undefined, t221796, uint32_t(3)); }), Value(0.25), TX(2594), Value(0.9)}; invoke(t221794, NM(198), SITE(140471), t221795, uint32_t(4)); }); });
(void)({ const Value t221797 = P15_93389; ({ const Value t221798[] = {({ const Value t221799[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4130, undefined, t221799, uint32_t(3)); }), TX(1477)}; invoke(t221797, NM(196), SITE(140472), t221798, uint32_t(2)); }); });
(void)({ const Value t221800 = P15_93389; ({ const Value t221801[] = {({ const Value t221802[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4130, undefined, t221802, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.9)}; invoke(t221800, NM(198), SITE(140473), t221801, uint32_t(4)); }); });
(void)({ const Value t221803 = P15_93389; ({ const Value t221804[] = {({ const Value t221805[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4130, undefined, t221805, uint32_t(3)); }), TX(2594)}; invoke(t221803, NM(196), SITE(140474), t221804, uint32_t(2)); }); });
(void)({ const Value t221806 = P15_93389; ({ const Value t221807[] = {({ const Value t221808[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4130, undefined, t221808, uint32_t(3)); }), Value(0.25), TX(2550), Value(0.8)}; invoke(t221806, NM(198), SITE(140475), t221807, uint32_t(4)); }); });
(void)({ const Value t221809 = P15_93389; ({ const Value t221810[] = {TX(12472), Value(0.35), TX(1477), Value(0.9)}; invoke(t221809, NM(198), SITE(140476), t221810, uint32_t(4)); }); });
(void)({ const Value t221811 = P15_93389; ({ const Value t221812[] = {TX(12473), TX(1477)}; invoke(t221811, NM(196), SITE(140477), t221812, uint32_t(2)); }); });
(void)({ const Value t221813 = P15_93389; ({ const Value t221814[] = {({ const Value t221815[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4131, undefined, t221815, uint32_t(5)); }), TX(2594)}; invoke(t221813, NM(196), SITE(140478), t221814, uint32_t(2)); }); });
(void)({ const Value t221816 = P15_93389; ({ const Value t221817[] = {({ const Value t221818[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4131, undefined, t221818, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.8)}; invoke(t221816, NM(198), SITE(140479), t221817, uint32_t(4)); }); });
(void)({ const Value t221819 = P15_93389; ({ const Value t221820[] = {({ const Value t221821[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_4131, undefined, t221821, uint32_t(5)); }), TX(1477)}; invoke(t221819, NM(196), SITE(140480), t221820, uint32_t(2)); }); });
(void)({ const Value t221822 = P15_93389; ({ const Value t221823[] = {({ const Value t221824[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_4131, undefined, t221824, uint32_t(5)); }), TX(1476)}; invoke(t221822, NM(196), SITE(140481), t221823, uint32_t(2)); }); });
(void)({ const Value t221825 = P15_93389; ({ const Value t221826[] = {({ const Value t221827[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_4130, undefined, t221827, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t221825, NM(196), SITE(140482), t221826, uint32_t(2)); }); });
Value G17_93392 = TX(12474);
(void)({ const Value t221828 = P15_93389; ({ const Value t221829[] = {G17_93392, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t221828, NM(251), SITE(140483), t221829, uint32_t(4)); }); });
(void)({ const Value t221830 = P15_93389; ({ const Value t221831[] = {G17_93392, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t221830, NM(198), SITE(140484), t221831, uint32_t(4)); }); });
(void)({ const Value t221832 = P15_93389; ({ const Value t221833[] = {TX(12475), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t221832, NM(196), SITE(140485), t221833, uint32_t(2)); }); });
(void)({ const Value t221834 = P15_93389; ({ const Value t221835[] = {TX(12475), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t221834, NM(251), SITE(140486), t221835, uint32_t(4)); }); });
(void)({ const Value t221836 = P15_93389; ({ const Value t221837[] = {({ const Value t221838[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4131, undefined, t221838, uint32_t(5)); }), TX(1476)}; invoke(t221836, NM(196), SITE(140487), t221837, uint32_t(2)); }); });
(void)({ const Value t221839 = P15_93389; ({ const Value t221840[] = {({ const Value t221841[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4131, undefined, t221841, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.8)}; invoke(t221839, NM(198), SITE(140488), t221840, uint32_t(4)); }); });
(void)({ const Value t221842 = P15_93389; ({ const Value t221843[] = {({ const Value t221844[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4131, undefined, t221844, uint32_t(5)); }), TX(1477)}; invoke(t221842, NM(196), SITE(140489), t221843, uint32_t(2)); }); });
(void)({ const Value t221845 = P15_93389; ({ const Value t221846[] = {({ const Value t221847[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4131, undefined, t221847, uint32_t(5)); }), Value(0.4), TX(2594), Value(0.9)}; invoke(t221845, NM(198), SITE(140490), t221846, uint32_t(4)); }); });
(void)({ const Value t221848 = P15_93389; ({ const Value t221849[] = {({ const Value t221850[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_4131, undefined, t221850, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t221848, NM(196), SITE(140491), t221849, uint32_t(2)); }); });
for (Walk t221851(listed({Value(28.6), Value(42.2)})); t221851.next();) { Value x_93402 = t221851.now();
(void)({ const Value t221852 = P15_93389; ({ const Value t221853[] = {({ const Value t221854[] = {x_93402, Value((-48.8)), Value(1.3)}; call(G.ell_4130, undefined, t221854, uint32_t(3)); }), TX(2594)}; invoke(t221852, NM(196), SITE(140492), t221853, uint32_t(2)); }); });
}
(void)({ const Value t221855[] = {P15_93389, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_4136, undefined, t221855, uint32_t(5)); });
return undefined;
}
// draw 132579
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93526 = c[0]; 
(void)({ const Value t222691 = P15_93526; ({ const Value t222692[] = {({ const Value t222693[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4130, undefined, t222693, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t222691, NM(198), SITE(140824), t222692, uint32_t(4)); }); });
(void)({ const Value t222694 = P15_93526; ({ const Value t222695[] = {({ const Value t222696[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4130, undefined, t222696, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t222694, NM(198), SITE(140825), t222695, uint32_t(4)); }); });
(void)({ const Value t222697 = P15_93526; ({ const Value t222698[] = {({ const Value t222699[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_4130, undefined, t222699, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t222697, NM(198), SITE(140826), t222698, uint32_t(4)); }); });
for (Walk t222700(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t222700.next();) { const Value t222701 = listOf(t222700.now()); Value x_93528 = element(t222701, 0.0); Value y_93529 = element(t222701, 1.0);
(void)({ const Value t222702 = P15_93526; ({ const Value t222703[] = {glue({TX(1694), Value((num(x_93528) * 6.0)), TX(1), Value(((num(y_93529) * 8.0) + 1.8)), TX(2547), Value((num(x_93528) * (less(y_93529, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_93529) * 17.0) + 2.0)), TX(2547), Value((num(x_93528) * (less(y_93529, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_93529) * 17.0) - 1.6)), TX(2547), Value((num(x_93528) * 7.0)), TX(1), Value(((num(y_93529) * 8.0) - 2.0)), TX(2548)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t222702, NM(196), SITE(140827), t222703, uint32_t(2)); }); });
}
Value H6_93527 = TX(12637);
(void)({ const Value t222704 = P15_93526; ({ const Value t222705[] = {H6_93527, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t222704, NM(196), SITE(140828), t222705, uint32_t(2)); }); });
(void)({ const Value t222706 = P15_93526; ({ const Value t222707[] = {H6_93527, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t222706, NM(251), SITE(140829), t222707, uint32_t(4)); }); });
(void)({ const Value t222708 = P15_93526; ({ const Value t222709[] = {H6_93527, Value(0.4), TX(1477), Value(0.85)}; invoke(t222708, NM(198), SITE(140830), t222709, uint32_t(4)); }); });
(void)({ const Value t222710 = P15_93526; ({ const Value t222711[] = {TX(12638), Value(0.3), TX(1477), Value(0.5)}; invoke(t222710, NM(198), SITE(140831), t222711, uint32_t(4)); }); });
(void)({ const Value t222712 = P15_93526; ({ const Value t222713[] = {({ const Value t222714[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_4131, undefined, t222714, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t222712, NM(196), SITE(140832), t222713, uint32_t(2)); }); });
return undefined;
}
// front 132658
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93552 = c[0]; 
Value D10_93553 = ({ const Value t222830[] = {G.F42_4211}; call(G.sym_4128, undefined, t222830, uint32_t(1)); });
(void)({ const Value t222831 = P15_93552; ({ const Value t222832[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t222831, NM(568), SITE(140875), t222832, uint32_t(3)); }); });
(void)({ const Value t222833 = P15_93552; ({ const Value t222834[] = {TX(12664), TX(1499)}; invoke(t222833, NM(121), SITE(140876), t222834, uint32_t(2)); }); });
(void)({ const Value t222835 = P15_93552; ({ const Value t222836[] = {TX(12664), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t222835, NM(1856), SITE(140877), t222836, uint32_t(4)); }); });
(void)({ const Value t222837[] = {P15_93552, Value(126.0), Value(12.0), Value(20.0)}; call(G.under9_4134, undefined, t222837, uint32_t(4)); });
(void)({ const Value t222838 = P15_93552; ({ const Value t222839[] = {D10_93553}; invoke(t222838, NM(196), SITE(140878), t222839, uint32_t(1)); }); });
(void)({ const Value t222840[] = {P15_93552, D10_93553, Value(91.0), Value(13.0), Value(113.6)}; call(G.round12_4132, undefined, t222840, uint32_t(5)); });
Value W9_93554 = TX(12665);
(void)({ const Value t222841[] = {P15_93552, W9_93554, TX(12666), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_4135, undefined, t222841, uint32_t(6)); });
(void)({ const Value t222842 = P15_93552; ({ const Value t222843[] = {W9_93554, Value(0.5), TX(2555), Value(0.9)}; invoke(t222842, NM(198), SITE(140879), t222843, uint32_t(4)); }); });
Value R4_93555 = TX(12667);
(void)({ const Value t222844 = P15_93552; ({ const Value t222845[] = {R4_93555}; invoke(t222844, NM(196), SITE(140880), t222845, uint32_t(1)); }); });
(void)({ const Value t222846 = P15_93552; ({ const Value t222847[] = {R4_93555, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222846, NM(251), SITE(140881), t222847, uint32_t(4)); }); });
(void)({ const Value t222848 = P15_93552; ({ const Value t222849[] = {TX(12668), TX(1477)}; invoke(t222848, NM(196), SITE(140882), t222849, uint32_t(2)); }); });
(void)({ const Value t222850 = P15_93552; ({ const Value t222851[] = {R4_93555, Value(0.4), TX(2550), Value(0.6)}; invoke(t222850, NM(198), SITE(140883), t222851, uint32_t(4)); }); });
(void)({ const Value t222852 = P15_93552; ({ const Value t222853[] = {TX(12669), Value(1.5), TX(1477), Value(1.0)}; invoke(t222852, NM(198), SITE(140884), t222853, uint32_t(4)); }); });
(void)({ const Value t222854 = P15_93552; ({ const Value t222855[] = {TX(12670), Value(0.5), TX(2577), Value(0.7)}; invoke(t222854, NM(198), SITE(140885), t222855, uint32_t(4)); }); });
(void)({ const Value t222856 = P15_93552; ({ const Value t222857[] = {({ const Value t222858[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_4130, undefined, t222858, uint32_t(3)); }), TX(1477)}; invoke(t222856, NM(196), SITE(140886), t222857, uint32_t(2)); }); });
(void)({ const Value t222859 = P15_93552; ({ const Value t222860[] = {TX(12671), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t222859, NM(1856), SITE(140887), t222860, uint32_t(4)); }); });
(void)({ const Value t222861 = P15_93552; ({ const Value t222862[] = {TX(12672), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1470), Value(0.34)})})}; invoke(t222861, NM(1856), SITE(140888), t222862, uint32_t(4)); }); });
Value N8_93556 = TX(12673);
(void)({ const Value t222863 = P15_93552; ({ const Value t222864[] = {N8_93556, Value(0.55), TX(2550), Value(0.8)}; invoke(t222863, NM(198), SITE(140889), t222864, uint32_t(4)); }); });
(void)({ const Value t222865 = P15_93552; ({ const Value t222866[] = {add(N8_93556, TX(2548)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.06)})})}; invoke(t222865, NM(251), SITE(140890), t222866, uint32_t(4)); }); });
Value H6_93557 = TX(12674);
(void)({ const Value t222867 = P15_93552; ({ const Value t222868[] = {H6_93557, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1470), Value(0.06)}), listed({Value(0.7), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t222867, NM(251), SITE(140891), t222868, uint32_t(4)); }); });
(void)({ const Value t222869 = P15_93552; ({ const Value t222870[] = {TX(12675), TX(1477), Value(0.9)}; invoke(t222869, NM(196), SITE(140892), t222870, uint32_t(3)); }); });
(void)({ const Value t222871 = P15_93552; ({ const Value t222872[] = {H6_93557, Value(0.4), TX(2550), Value(0.65)}; invoke(t222871, NM(198), SITE(140893), t222872, uint32_t(4)); }); });
Value L3_93558 = TX(12676);
(void)({ const Value t222873 = P15_93552; ({ const Value t222874[] = {L3_93558, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t222873, NM(121), SITE(140894), t222874, uint32_t(2)); }); });
(void)({ const Value t222875 = P15_93552; ({ const Value t222876[] = {L3_93558, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t222875, NM(1856), SITE(140895), t222876, uint32_t(4)); }); });
for (Walk t222877(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(202)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(202)})})); t222877.next();) { const Value t222878 = listOf(t222877.now()); Value x_93561 = element(t222878, 0.0); Value y_93562 = element(t222878, 1.0); Value r_93563 = element(t222878, 2.0); Value k_93564 = element(t222878, 3.0);
{
(void)({ const Value t222879 = P15_93552; ({ const Value t222880[] = {({ const Value t222881[] = {x_93561, y_93562, add(r_93563, Value(0.7))}; call(G.ell_4130, undefined, t222881, uint32_t(3)); }), TX(1477)}; invoke(t222879, NM(121), SITE(140896), t222880, uint32_t(2)); }); });
(void)({ const Value t222882 = P15_93552; ({ const Value t222883[] = {({ const Value t222884[] = {x_93561, y_93562, r_93563}; call(G.ell_4130, undefined, t222884, uint32_t(3)); }), TX(1476)}; invoke(t222882, NM(121), SITE(140897), t222883, uint32_t(2)); }); });
(void)({ const Value t222885 = P15_93552; ({ const Value t222886[] = {k_93564, ({ const Value t222887[] = {x_93561, y_93562, Value((num(r_93563) - 1.0))}; call(G.ell_4130, undefined, t222887, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t222885, NM(272), SITE(140898), t222886, uint32_t(3)); }); });
{ double i_93565 = (-4.0);
for (; (i_93565 < 5.0); (void)(i_93565 = (i_93565 + 1.6))) {
(void)({ const Value t222889 = P15_93552; ({ const Value t222890[] = {glue({TX(1694), add(x_93561, Value(i_93565)), TX(1), Value((num(y_93562) - std::sqrt((33.0 - ({ double t222891 = i_93565; (t222891 * i_93565); }))))), TX(2547), add(x_93561, Value(i_93565)), TX(1), add(y_93562, Value(std::sqrt((33.0 - ({ double t222892 = i_93565; (t222892 * i_93565); })))))}), Value(0.16), TX(2577), Value(0.5)}; invoke(t222889, NM(1855), SITE(140899), t222890, uint32_t(4)); }); });
} }
(void)({ const Value t222893 = P15_93552; ({ const Value t222894[] = {({ const Value t222895[] = {x_93561, y_93562, Value(1.9)}; call(G.ell_4130, undefined, t222895, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t222893, NM(121), SITE(140900), t222894, uint32_t(3)); }); });
(void)({ const Value t222896 = P15_93552; ({ const Value t222897[] = {({ const Value t222898[] = {x_93561, y_93562, r_93563}; call(G.ell_4130, undefined, t222898, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t222896, NM(1855), SITE(140901), t222897, uint32_t(4)); }); });
}
}
(void)({ const Value t222899 = P15_93552; ({ const Value t222900[] = {L3_93558, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.6), TX(1628), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t222899, NM(1856), SITE(140902), t222900, uint32_t(4)); }); });
(void)({ const Value t222901 = P15_93552; ({ const Value t222902[] = {L3_93558, Value(0.5), TX(2550), Value(0.85)}; invoke(t222901, NM(1855), SITE(140903), t222902, uint32_t(4)); }); });
Value I2_93559 = TX(12677);
(void)({ const Value t222903 = P15_93552; ({ const Value t222904[] = {I2_93559, TX(1477)}; invoke(t222903, NM(121), SITE(140904), t222904, uint32_t(2)); }); });
(void)({ const Value t222905 = P15_93552; ({ const Value t222906[] = {TX(1905), TX(12678), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t222905, NM(272), SITE(140905), t222906, uint32_t(3)); }); });
(void)({ const Value t222907 = P15_93552; ({ const Value t222908[] = {TX(8932), TX(12679), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t222907, NM(272), SITE(140906), t222908, uint32_t(3)); }); });
(void)({ const Value t222909 = P15_93552; ({ const Value t222910[] = {I2_93559, Value(0.35), TX(2550), Value(0.7)}; invoke(t222909, NM(1855), SITE(140907), t222910, uint32_t(4)); }); });
(void)({ const Value t222911 = P15_93552; ({ const Value t222912[] = {({ const Value t222913[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4131, undefined, t222913, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t222911, NM(196), SITE(140908), t222912, uint32_t(2)); }); });
(void)({ const Value t222914 = P15_93552; ({ const Value t222915[] = {({ const Value t222916[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4131, undefined, t222916, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t222914, NM(198), SITE(140909), t222915, uint32_t(4)); }); });
(void)({ const Value t222917 = P15_93552; ({ const Value t222918[] = {TX(12680), Value(0.4), TX(2550), Value(0.6)}; invoke(t222917, NM(1855), SITE(140910), t222918, uint32_t(4)); }); });
(void)({ const Value t222919 = P15_93552; ({ const Value t222920[] = {({ const Value t222921[] = {TX(12681)}; call(G.sym_4128, undefined, t222921, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222919, NM(251), SITE(140911), t222920, uint32_t(4)); }); });
Value O2_93560 = TX(12682);
(void)({ const Value t222922 = P15_93552; ({ const Value t222923[] = {O2_93560, TX(1477)}; invoke(t222922, NM(121), SITE(140912), t222923, uint32_t(2)); }); });
{ double y_93566 = 23.6;
for (; (y_93566 < 30.6); (void)(y_93566 = (y_93566 + 1.5))) {
(void)({ const Value t222925 = P15_93552; ({ const Value t222926[] = {glue({TX(12683), Value(y_93566), TX(12684), Value(y_93566)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t222925, NM(1855), SITE(140913), t222926, uint32_t(4)); }); });
} }
(void)({ const Value t222927 = P15_93552; ({ const Value t222928[] = {O2_93560, Value(0.5), TX(2550), Value(0.8)}; invoke(t222927, NM(1855), SITE(140914), t222928, uint32_t(4)); }); });
(void)({ const Value t222929 = P15_93552; ({ const Value t222930[] = {TX(12685), TX(1477)}; invoke(t222929, NM(121), SITE(140915), t222930, uint32_t(2)); }); });
(void)({ const Value t222931 = P15_93552; ({ const Value t222932[] = {TX(12686), TX(1477)}; invoke(t222931, NM(121), SITE(140916), t222932, uint32_t(2)); }); });
(void)({ const Value t222933 = P15_93552; ({ const Value t222934[] = {({ const Value t222935[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_4130, undefined, t222935, uint32_t(4)); }), TX(1477)}; invoke(t222933, NM(196), SITE(140917), t222934, uint32_t(2)); }); });
for (Walk t222936(listed({Value(13.0), Value(21.0)})); t222936.next();) { Value x_93567 = t222936.now();
(void)({ const Value t222937 = P15_93552; ({ const Value t222938[] = {({ const Value t222939[] = {x_93567, Value(28.6), Value(0.7)}; call(G.ell_4130, undefined, t222939, uint32_t(3)); }), TX(1477)}; invoke(t222937, NM(121), SITE(140918), t222938, uint32_t(2)); }); });
}
(void)({ const Value t222940 = P15_93552; ({ const Value t222941[] = {TX(12687), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t222940, NM(1856), SITE(140919), t222941, uint32_t(4)); }); });
if (!truthy(get(get(P15_93552, NM(137), SITE(140920)), NM(1006), SITE(140921)))) {
{
Value T5_93568 = TX(12688);
(void)({ const Value t222942 = P15_93552; ({ const Value t222943[] = {TX(12689), TX(1499)}; invoke(t222942, NM(121), SITE(140922), t222943, uint32_t(2)); }); });
(void)({ const Value t222944 = P15_93552; ({ const Value t222945[] = {T5_93568, TX(1499)}; invoke(t222944, NM(121), SITE(140923), t222945, uint32_t(2)); }); });
(void)({ const Value t222946 = P15_93552; ({ const Value t222947[] = {T5_93568, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222946, NM(1856), SITE(140924), t222947, uint32_t(4)); }); });
(void)({ const Value t222948 = P15_93552; ({ const Value t222949[] = {T5_93568, Value(0.4), TX(2550), Value(0.6)}; invoke(t222948, NM(1855), SITE(140925), t222949, uint32_t(4)); }); });
}
}
return undefined;
}
// pale 134992
Value w15907(const Call& c) { (void)c;     Value P15_94138 = c[0]; 
return Value(less(({ Value t227260 = ({ Value t227259 = element(get(get(P15_94138, NM(158), SITE(142442)), NM(6), SITE(142443)), 0.0); add(t227259, element(get(get(P15_94138, NM(158), SITE(142444)), NM(6), SITE(142445)), 1.0)); }); add(t227260, element(get(get(P15_94138, NM(158), SITE(142446)), NM(6), SITE(142447)), 2.0)); }), Value(540.0), 1));
}
// hole3 135001
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94148 = c[0]; Value pts3_94149 = c[1]; Value t227280 = c[2]; if (t227280.undef()) t227280 = Value(object()); Value o_94150 = t227280; 
Value d_94151 = glue({TX(1694), ({ const Value t227283 = ({ const Value t227281 = pts3_94149; ({ const Value t227282[] = {Value(function(w15911, "", 1, {}, 2))}; invoke(t227281, NM(16), SITE(142462), t227282, uint32_t(1)); }); }); ({ const Value t227284[] = {TX(2547)}; invoke(t227283, NM(17), SITE(142463), t227284, uint32_t(1)); }); }), TX(2548)}); Value ys_94152 = ({ const Value t227285 = pts3_94149; ({ const Value t227286[] = {Value(function(w15912, "", 1, {}, 2))}; invoke(t227285, NM(16), SITE(142464), t227286, uint32_t(1)); }); }); double y02_94153 = num(({ const Value t227287 = global(NM(14), SITE(142465)); ({ Arr* t227288 = array(1); spread(t227288, ys_94152); const Value t227288r = invoke(t227287, NM(302), SITE(142466), t227288->a, uint32_t(t227288->n)); keep(t227288); t227288r; }); })); double y12_94154 = num(({ const Value t227289 = global(NM(14), SITE(142467)); ({ Arr* t227290 = array(1); spread(t227290, ys_94152); const Value t227290r = invoke(t227289, NM(303), SITE(142468), t227290->a, uint32_t(t227290->n)); keep(t227290); t227290r; }); })); bool both_94155 = !truthy(get(o_94150, NM(629), SITE(142469))); Value rim4_94156 = (truthy(({ const Value t227291[] = {P15_94148}; call(G.pale_4252, undefined, t227291, uint32_t(1)); })) ? listed({TX(1477), Value(0.2)}) : listed({TX(1628), Value(0.19)})); Value L3_94157 = (both_94155 ? TX(8938) : TX(2421));
(void)({ const Value t227292 = P15_94148; const Value t227293 = element(t227292, L3_94157); ({ Arr* t227294 = array(3); t227294->push(d_94151); t227294->push(({ const Value t227295 = get(o_94150, NM(3316), SITE(142470)); !t227295.none() ? t227295 : Value(1.7); })); spread(t227294, rim4_94156); const Value t227294r = call(t227293, t227292, t227294->a, uint32_t(t227294->n)); keep(t227294); t227294r; }); });
(void)({ const Value t227296 = P15_94148; const Value t227297 = element(t227296, (both_94155 ? TX(10894) : TX(1410))); ({ const Value t227298[] = {d_94151, Value(y02_94153), Value(y12_94154), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t227299 = get(o_94150, NM(356), SITE(142471)); !t227299.none() ? t227299 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1816), Value(1.0)})})}; call(t227297, t227296, t227298, uint32_t(4)); }); });
(void)({ const Value t227300 = P15_94148; const Value t227301 = element(t227300, L3_94157); ({ const Value t227302[] = {d_94151, Value(0.3), TX(2550), Value(0.7)}; call(t227301, t227300, t227302, uint32_t(4)); }); });


if (truthy(get(o_94150, NM(865), SITE(142472)))) {
{
double w_94175 = (((y12_94154 - y02_94153) / num(get(o_94150, NM(865), SITE(142473)))) * 0.46);
(void)f15914(get(o_94150, NM(865), SITE(142474)), w_94175, TX(1470), 1.0, 0.0, y02_94153, y12_94154, P15_94148, L3_94157, pts3_94149);
(void)f15914(get(o_94150, NM(865), SITE(142475)), (w_94175 * 0.34), TX(1409), 0.8, (w_94175 * 0.3), y02_94153, y12_94154, P15_94148, L3_94157, pts3_94149);
}
}
if (truthy(get(o_94150, NM(1301), SITE(142476)))) {
{
(void)f15914(Value(Jround(((y12_94154 - y02_94153) / num(get(o_94150, NM(1301), SITE(142477)))))), 0.3, TX(2576), 0.34, 0.0, y02_94153, y12_94154, P15_94148, L3_94157, pts3_94149);
Value xs_94176 = ({ const Value t227303 = pts3_94149; ({ const Value t227304[] = {Value(function(w15915, "", 1, {}, 2))}; invoke(t227303, NM(16), SITE(142478), t227304, uint32_t(1)); }); }); double x02_94177 = num(({ const Value t227305 = global(NM(14), SITE(142479)); ({ Arr* t227306 = array(1); spread(t227306, xs_94176); const Value t227306r = invoke(t227305, NM(302), SITE(142480), t227306->a, uint32_t(t227306->n)); keep(t227306); t227306r; }); })); double n3_94178 = Jround(({ double t227309 = (num(({ const Value t227307 = global(NM(14), SITE(142481)); ({ Arr* t227308 = array(1); spread(t227308, xs_94176); const Value t227308r = invoke(t227307, NM(303), SITE(142482), t227308->a, uint32_t(t227308->n)); keep(t227308); t227308r; }); })) - x02_94177); (t227309 / num(get(o_94150, NM(1301), SITE(142483)))); }));
{ double i_94180 = 1.0;
for (; (i_94180 < n3_94178); (i_94180 = (i_94180 + 1.0))) {
{
double x_94181 = (x02_94177 + ({ double t227311 = i_94180; (t227311 * num(get(o_94150, NM(1301), SITE(142484)))); }));
Value a2_94182 = null; Value b_94183 = null;
{ double y_94184 = (y02_94153 + 0.3);
for (; (y_94184 < y12_94154); (void)(y_94184 = (y_94184 + 0.6))) {
{
Value c2_94185 = f15913(y_94184, pts3_94149);
if (truthy(({ const Value t227314 = ({ const Value t227313 = c2_94185; !truthy(t227313) ? t227313 : Value(less(element(c2_94185, 0.0), Value(x_94181), 0)); }); !truthy(t227314) ? t227314 : Value(less(element(c2_94185, 1.0), Value(x_94181), 1)); }))) {
{
(void)({ Value t227315 = a2_94182; if (t227315.none()) { t227315 = Value(y_94184); a2_94182 = t227315; } t227315; });
(void)(b_94183 = Value(y_94184));
}
}
}
} }
if ((!equal(a2_94182, null) && ({ Value t227316 = b_94183; less(t227316, a2_94182, 1); }))) {
(void)({ const Value t227317 = P15_94148; const Value t227318 = element(t227317, L3_94157); ({ const Value t227319[] = {glue({TX(1694), ({ const Value t227320[] = {Value(x_94181)}; call(G.N5_4247, undefined, t227320, uint32_t(1)); }), TX(1), ({ const Value t227321[] = {a2_94182}; call(G.N5_4247, undefined, t227321, uint32_t(1)); }), TX(2547), ({ const Value t227322[] = {Value(x_94181)}; call(G.N5_4247, undefined, t227322, uint32_t(1)); }), TX(1), ({ const Value t227323[] = {b_94183}; call(G.N5_4247, undefined, t227323, uint32_t(1)); })}), Value(0.3), TX(2576), Value(0.34)}; call(t227318, t227317, t227319, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 135374
Value w15964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94436 = c[0]; Value L3_94437 = c[1]; Value X_94438 = c[2]; 
const Value t227933 = listOf(({ const Value t227932[] = {P15_94436, L3_94437, X_94438, made(SHAPE(2139), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_4251, undefined, t227932, uint32_t(4)); })); Value x_94439 = element(t227933, 0.0); Value y_94440 = element(t227933, 1.0);
(void)({ const Value t227934[] = {P15_94436, Value((num(x_94439) * 1.12)), Value((num(x_94439) * 1.0)), Value(0.0), Value((num(y_94440) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_4248, undefined, t227934, uint32_t(7)); });
(void)({ const Value t227935[] = {P15_94436, Value((num(({ const Value t227936[] = {Value(4.0)}; call(X_94438, undefined, t227936, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t227937[] = {Value((num(L3_94437) - 24.0))}; call(X_94438, undefined, t227937, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_94437, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2135), {Value(4.0)})}; call(G.wing2_4249, undefined, t227935, uint32_t(8)); });
(void)({ const Value t227938[] = {P15_94436, Value(0.0), Value(4.0), Value(9.0), Value((num(x_94439) * 0.34)), Value(4.0), Value(false)}; call(G.slits_4256, undefined, t227938, uint32_t(7)); });
Value q2_94441 = ({ const Value t227939[] = {Value((num(L3_94437) - 24.0))}; call(X_94438, undefined, t227939, uint32_t(1)); });
(void)({ const Value t227940[] = {P15_94436, Value((num(q2_94441) * 0.5)), Value((num(q2_94441) * 0.8)), Value((num(L3_94437) - 34.0)), Value((num(L3_94437) - 14.0))}; call(G.lid4_4258, undefined, t227940, uint32_t(5)); });
return undefined;
}
// d 135442
Value f15973(double e_94494, double w_94495, Value k_94496, double o_94497, Value P15_94485, double b_94491, double c2_94492, Value L3_94486, double a2_94490, double y_94488) { Globals& G = *now_; 
return ({ const Value t228069 = P15_94485; ({ const Value t228070[] = {glue({TX(1694), ({ const Value t228071[] = {Value((b_94491 - e_94494))}; call(G.N5_4247, undefined, t228071, uint32_t(1)); }), TX(8936), ({ const Value t228072[] = {Value(((((b_94491 + c2_94492) / 2.0) + 1.0) - e_94494))}; call(G.N5_4247, undefined, t228072, uint32_t(1)); }), TX(1), ({ const Value t228073[] = {Value((num(L3_94486) * 0.45))}; call(G.N5_4247, undefined, t228073, uint32_t(1)); }), TX(220), ({ const Value t228074[] = {Value((c2_94492 - e_94494))}; call(G.N5_4247, undefined, t228074, uint32_t(1)); }), TX(1), ({ const Value t228075[] = {Value(((num(L3_94486) - 36.0) - e_94494))}; call(G.N5_4247, undefined, t228075, uint32_t(1)); }), TX(2547), ({ const Value t228076[] = {Value(((a2_94490 - 1.4) - e_94494))}; call(G.N5_4247, undefined, t228076, uint32_t(1)); }), TX(1), ({ const Value t228077[] = {Value(((num(L3_94486) - 35.0) - e_94494))}; call(G.N5_4247, undefined, t228077, uint32_t(1)); }), TX(2547), ({ const Value t228078[] = {Value(((a2_94490 - 2.0) - e_94494))}; call(G.N5_4247, undefined, t228078, uint32_t(1)); }), TX(1), ({ const Value t228079[] = {Value(((y_94488 - 2.0) - e_94494))}; call(G.N5_4247, undefined, t228079, uint32_t(1)); }), TX(8934), ({ const Value t228080[] = {Value((a2_94490 * 0.5))}; call(G.N5_4247, undefined, t228080, uint32_t(1)); }), TX(1), ({ const Value t228081[] = {Value((y_94488 - e_94494))}; call(G.N5_4247, undefined, t228081, uint32_t(1)); }), TX(2602), ({ const Value t228082[] = {Value((y_94488 - e_94494))}; call(G.N5_4247, undefined, t228082, uint32_t(1)); })}), Value(w_94495), k_94496, Value(o_94497)}; invoke(t228069, NM(1855), SITE(142585), t228070, uint32_t(4)); }); });
}
// id 136018
Value f16064(Value m3_94853) { 
return ({ const Value t228731 = ({ Value t228729; t228729 = ({ const Value t228730 = m3_94853; if (t228730.none()) goto L228728; get(t228730, NM(49), SITE(143062)); }); L228728: t228729; }); truthy(t228731) ? t228731 : Value(0.0); });
}
// function 136425
Value w16104(const Call& c) { (void)c;   const double way3_94965 = num(c.fn->held_()[0]); const Value chute2_94961 = c.fn->held_()[1]; const double v0_94964 = num(c.fn->held_()[2]);  Value v_94966 = c[0]; 
return Value(({ double t229142 = (less(v_94966, Value(30.0), 0) ? ((num(v_94966) * num(v_94966)) / 24.0) : 0.0); Jmax(t229142, (way3_94965 * (truthy(({ const Value t229141 = chute2_94961; !truthy(t229141) ? t229141 : Value(less(v_94966, Value(v0_94964), 0)); })) ? (num(v_94966) / v0_94964) : (((num(v_94966) * num(v_94966)) / v0_94964) / v0_94964)))); }));
}
// pair 138288
Value w16257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95958 = c[0]; Value P15_95959 = c[1]; Value l_95960 = c[2]; Value z_95961 = c[3]; Value r_95962 = c[4]; Value c2_95963 = c[5]; Value a2_95964 = c[6]; Value run9_95965 = c[7]; 
for (Walk t231633(((std::fabs(num(get(l_95960, NM(7), SITE(145646)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_95960, NM(7), SITE(145644)), Value((-num(get(l_95960, NM(7), SITE(145645)))))}))); t231633.next();) { Value x_95966 = t231633.now();
{
Value p_95967 = ({ const Value t231634[] = {x_95966, get(l_95960, NM(8), SITE(145647)), z_95961}; call(P15_95959, undefined, t231634, uint32_t(3)); });
(void)({ const Value t231635 = A3_95958; ({ const Value t231636[] = {p_95967, r_95962, c2_95963, a2_95964}; invoke(t231635, NM(853), SITE(145648), t231636, uint32_t(4)); }); });
if (truthy(run9_95965)) {
(void)({ const Value t231637 = A3_95958; ({ const Value t231638[] = {p_95967, Value(Jmin(0.16, (num(r_95962) * 0.26))), c2_95963, Value((num(a2_95964) * 0.8)), run9_95965}; invoke(t231637, NM(1484), SITE(145649), t231638, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 139580
Value w16374(const Call& c) { (void)c;   const Value l_96566 = c.fn->held_()[0]; const Value S37_96568 = c.fn->held_()[1]; const Value T5_96560 = c.fn->held_()[2]; const Value q2_96561 = c.fn->held_()[3];   
double d_96571 = Jmax(0.0, Jmin(100.0, ({ double t233523 = ({ Value t233521 = element(get(l_96566, NM(1717), SITE(147283)), 0.0); (num(t233521) * std::sin(num(get(S37_96568, NM(120), SITE(147284))))); }); (t233523 - ({ Value t233522 = element(get(l_96566, NM(1717), SITE(147285)), 2.0); (num(t233522) * std::cos(num(get(S37_96568, NM(120), SITE(147286))))); })); }))); Value e_96572 = ({ const Value t233524 = T5_96560; ({ const Value t233525[] = {add(get(q2_96561, NM(77), SITE(147287)), Value(d_96571)), Value(object())}; invoke(t233524, NM(53), SITE(147288), t233525, uint32_t(2)); }); }); double n3_96573 = (({ Value t233530 = get(({ const Value t233526 = T5_96560; ({ const Value t233527[] = {add(add(get(q2_96561, NM(77), SITE(147289)), Value(d_96571)), Value(6.0)), Value(object())}; invoke(t233526, NM(53), SITE(147290), t233527, uint32_t(2)); }); }), NM(8), SITE(147291)); (num(t233530) - num(get(({ const Value t233528 = T5_96560; ({ const Value t233529[] = {Value((num(add(get(q2_96561, NM(77), SITE(147292)), Value(d_96571))) - 6.0)), Value(object())}; invoke(t233528, NM(53), SITE(147293), t233529, uint32_t(2)); }); }), NM(8), SITE(147294)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_96572, NM(120), SITE(147295)))) * n3_96573)), Value(((-std::cos(num(get(e_96572, NM(120), SITE(147296))))) * n3_96573))});
}
// mix11 139883
Value w16401(const Call& c) { (void)c;     Value a2_96816 = c[0]; Value b_96817 = c[1]; Value t_96818 = c[2]; 
return add(a2_96816, Value(((num(b_96817) - num(a2_96816)) * num(t_96818))));
}
// function 139886
Value w16403(const Call& c) { (void)c;     Value t_96821 = c[0]; 
const Value t234027 = listOf(({ const Value t234025 = ({ const Value t234023 = ({ const Value t234021 = t_96821; ({ const Value t234022[] = {TX(1450), TX(2)}; invoke(t234021, NM(1561), SITE(147666), t234022, uint32_t(2)); }); }); ({ const Value t234024[] = {TX(1)}; invoke(t234023, NM(20), SITE(147667), t234024, uint32_t(1)); }); }); ({ const Value t234026[] = {global(NM(1073), SITE(147668))}; invoke(t234025, NM(16), SITE(147669), t234026, uint32_t(1)); }); })); Value x_96822 = element(t234027, 0.0); Value y_96823 = element(t234027, 1.0);
return listed({x_96822, y_96823, ({ const Value t234028 = t_96821; ({ const Value t234029[] = {TX(1450)}; invoke(t234028, NM(1089), SITE(147670), t234029, uint32_t(1)); }); })});
}
// before 140302
Value w16462(const Call& c) { (void)c;     Value D10_97109 = c[0]; Value P15_97110 = c[1]; Value far7_97111 = c[2]; 
if (truthy(far7_97111)) {
return undefined;
}
for (Walk t234704(listed({Value(8.4), Value((-11.4))})); t234704.next();) { Value v_97112 = t234704.now();
{
(void)({ const Value t234705 = P15_97110; ({ const Value t234706[] = {({ const Value t234707 = D10_97109; ({ const Value t234708[] = {listed({listed({Value(58.0), Value((num(v_97112) - 1.0))}), listed({Value(78.0), v_97112})}), Value(false)}; invoke(t234707, NM(236), SITE(148026), t234708, uint32_t(2)); }); }), Value(1.6), TX(1477), Value(0.8)}; invoke(t234705, NM(198), SITE(148027), t234706, uint32_t(4)); }); });
(void)({ const Value t234709 = P15_97110; ({ const Value t234710[] = {({ const Value t234711 = D10_97109; ({ const Value t234712[] = {listed({listed({Value(58.0), Value((num(v_97112) - 1.0))}), listed({Value(78.0), v_97112})}), Value(false)}; invoke(t234711, NM(236), SITE(148028), t234712, uint32_t(2)); }); }), Value(1.0), TX(1476), Value(1.0)}; invoke(t234709, NM(198), SITE(148029), t234710, uint32_t(4)); }); });
}
}
return undefined;
}
// door 140553
Value w16475(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97149 = c[0]; 
Value I2_97150 = TX(13652); Value M7_97151 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t235000 = D10_97149; ({ const Value t235001[] = {I2_97150, M7_97151}; invoke(t235000, NM(251), SITE(148165), t235001, uint32_t(2)); }); });
(void)({ const Value t235002 = D10_97149; ({ const Value t235003[] = {I2_97150, Value(0.6), TX(2594), Value(0.85)}; invoke(t235002, NM(47), SITE(148166), t235003, uint32_t(4)); }); });
(void)({ const Value t235004 = D10_97149; ({ const Value t235005[] = {({ const Value t235006 = D10_97149; ({ const Value t235007[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t235006, NM(15), SITE(148167), t235007, uint32_t(3)); }); }), TX(1476), Value(1.0), Value(1.0)}; invoke(t235004, NM(196), SITE(148168), t235005, uint32_t(4)); }); });
(void)({ const Value t235008 = D10_97149; ({ const Value t235009[] = {TX(13653), Value(1.7), TX(1476), Value(1.0), Value(3.0)}; invoke(t235008, NM(198), SITE(148169), t235009, uint32_t(5)); }); });
(void)({ const Value t235010 = D10_97149; ({ const Value t235011[] = {TX(13654), Value(0.35), TX(1628), Value(0.5), Value(3.0)}; invoke(t235010, NM(198), SITE(148170), t235011, uint32_t(5)); }); });
(void)({ const Value t235012[] = {D10_97149, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4456, undefined, t235012, uint32_t(5)); });
(void)({ const Value t235013 = D10_97149; ({ const Value t235014[] = {TX(13655), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t235013, NM(196), SITE(148171), t235014, uint32_t(4)); }); });
(void)({ const Value t235015 = D10_97149; ({ const Value t235016[] = {TX(13656), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t235015, NM(198), SITE(148172), t235016, uint32_t(5)); }); });
{ double i_97152 = 0.0;
for (; (i_97152 < 6.0); (i_97152 = (i_97152 + 1.0))) {
(void)({ const Value t235018 = D10_97149; ({ const Value t235019[] = {listed({listed({Value(4.0), Value((30.0 + (i_97152 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_97152 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t235018, NM(198), SITE(148173), t235019, uint32_t(4)); }); });
} }
(void)({ const Value t235020 = D10_97149; ({ const Value t235021[] = {TX(13657), Value(0.4), TX(2594), Value(0.5)}; invoke(t235020, NM(47), SITE(148174), t235021, uint32_t(4)); }); });
return undefined;
}
// door 140636
Value w16482(const Call& c) { (void)c;     Value D10_97172 = c[0]; 
Value I2_97173 = TX(13665);
(void)({ const Value t235106 = D10_97172; ({ const Value t235107[] = {I2_97173, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t235106, NM(196), SITE(148211), t235107, uint32_t(2)); }); });
(void)({ const Value t235108 = D10_97172; ({ const Value t235109[] = {I2_97173, listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t235108, NM(251), SITE(148212), t235109, uint32_t(2)); }); });
(void)({ const Value t235110 = D10_97172; ({ const Value t235111[] = {I2_97173, Value(0.45), TX(1477), Value(0.8)}; invoke(t235110, NM(47), SITE(148213), t235111, uint32_t(4)); }); });
(void)({ const Value t235112 = D10_97172; ({ const Value t235113[] = {TX(13666), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t235112, NM(196), SITE(148214), t235113, uint32_t(2)); }); });
for (Walk t235114(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t235114.next();) { const Value t235115 = listOf(t235114.now()); Value b_97174 = element(t235115, 0.0); Value h4_97175 = element(t235115, 1.0);
{
(void)({ const Value t235116 = D10_97172; ({ const Value t235117[] = {({ const Value t235118 = D10_97172; ({ const Value t235119[] = {b_97174, h4_97175, add(b_97174, Value(2.6)), add(h4_97175, Value(3.0)), Value(0.5)}; invoke(t235118, NM(107), SITE(148215), t235119, uint32_t(5)); }); }), TX(1477)}; invoke(t235116, NM(196), SITE(148216), t235117, uint32_t(2)); }); });
(void)({ const Value t235120 = D10_97172; ({ const Value t235121[] = {({ const Value t235122 = D10_97172; ({ const Value t235123[] = {b_97174, h4_97175, add(b_97174, Value(2.6)), add(h4_97175, Value(3.0)), Value(0.5)}; invoke(t235122, NM(107), SITE(148217), t235123, uint32_t(5)); }); }), Value(0.25), TX(2577), Value(0.6)}; invoke(t235120, NM(47), SITE(148218), t235121, uint32_t(4)); }); });
}
}
(void)({ const Value t235124 = D10_97172; ({ const Value t235125[] = {({ const Value t235126 = D10_97172; ({ const Value t235127[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t235126, NM(107), SITE(148219), t235127, uint32_t(5)); }); }), TX(2594)}; invoke(t235124, NM(196), SITE(148220), t235125, uint32_t(2)); }); });
(void)({ const Value t235128 = D10_97172; ({ const Value t235129[] = {({ const Value t235130 = D10_97172; ({ const Value t235131[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t235130, NM(107), SITE(148221), t235131, uint32_t(5)); }); }), TX(1477)}; invoke(t235128, NM(196), SITE(148222), t235129, uint32_t(2)); }); });
(void)({ const Value t235132 = D10_97172; ({ const Value t235133[] = {({ const Value t235134 = D10_97172; ({ const Value t235135[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t235134, NM(107), SITE(148223), t235135, uint32_t(5)); }); }), TX(1476), Value(0.85), Value(1.0)}; invoke(t235132, NM(196), SITE(148224), t235133, uint32_t(4)); }); });
(void)({ const Value t235136 = D10_97172; ({ const Value t235137[] = {TX(13667), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t235136, NM(198), SITE(148225), t235137, uint32_t(5)); }); });
(void)({ const Value t235138 = D10_97172; ({ const Value t235139[] = {TX(13668), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t235138, NM(196), SITE(148226), t235139, uint32_t(4)); }); });
return undefined;
}
// door 140957
Value w16506(const Call& c) { (void)c;     Value D10_97248 = c[0]; 
(void)({ const Value t235542 = D10_97248; ({ const Value t235543[] = {({ const Value t235544 = D10_97248; ({ const Value t235545[] = {Value(0.0), Value(60.0)}; invoke(t235544, NM(1196), SITE(148421), t235545, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.6), TX(1477), Value(0.34)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t235542, NM(251), SITE(148422), t235543, uint32_t(2)); }); });
Value I2_97249 = TX(13724);
(void)({ const Value t235546 = D10_97248; ({ const Value t235547[] = {I2_97249, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t235546, NM(196), SITE(148423), t235547, uint32_t(2)); }); });
(void)({ const Value t235548 = D10_97248; ({ const Value t235549[] = {I2_97249, listed({listed({Value(0.0), TX(1628), Value(0.1)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t235548, NM(251), SITE(148424), t235549, uint32_t(2)); }); });
(void)({ const Value t235550 = D10_97248; ({ const Value t235551[] = {I2_97249, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t235550, NM(47), SITE(148425), t235551, uint32_t(4)); }); });
(void)({ const Value t235552 = D10_97248; ({ const Value t235553[] = {TX(13725), Value(0.5), TX(1477), Value(0.7)}; invoke(t235552, NM(198), SITE(148426), t235553, uint32_t(4)); }); });
(void)({ const Value t235554 = D10_97248; ({ const Value t235555[] = {TX(13726), Value(0.5), TX(1477), Value(0.5)}; invoke(t235554, NM(198), SITE(148427), t235555, uint32_t(4)); }); });
(void)({ const Value t235556 = D10_97248; ({ const Value t235557[] = {TX(13727), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t235556, NM(198), SITE(148428), t235557, uint32_t(4)); }); });
(void)({ const Value t235558 = D10_97248; ({ const Value t235559[] = {({ const Value t235560 = D10_97248; ({ const Value t235561[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t235560, NM(15), SITE(148429), t235561, uint32_t(3)); }); }), TX(2576), Value(1.0), Value(1.0)}; invoke(t235558, NM(196), SITE(148430), t235559, uint32_t(4)); }); });
(void)({ const Value t235562 = D10_97248; ({ const Value t235563[] = {TX(13728), Value(1.1), TX(2576), Value(1.0), Value(2.0)}; invoke(t235562, NM(198), SITE(148431), t235563, uint32_t(5)); }); });
for (Walk t235564(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t235564.next();) { const Value t235565 = listOf(t235564.now()); Value b_97250 = element(t235565, 0.0); Value h4_97251 = element(t235565, 1.0);
(void)({ const Value t235566 = D10_97248; ({ const Value t235567[] = {({ const Value t235568 = D10_97248; ({ const Value t235569[] = {b_97250, h4_97251, Value(0.55)}; invoke(t235568, NM(15), SITE(148432), t235569, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t235566, NM(196), SITE(148433), t235567, uint32_t(2)); }); });
}
return undefined;
}
// step 142047
Value w16597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97597 = c[0]; 
const Value t236958 = self; needObject(t236958); Value D10_97598 = get(t236958, NM(887), SITE(149464)); double dt_97599 = Jmin(0.1, num(get(q2_97597, NM(2468), SITE(149465)))); double v_97600 = std::fabs(num(({ const Value t236959 = get(q2_97597, NM(182), SITE(149466)); truthy(t236959) ? t236959 : Value(0.0); }))); Value fall3_97601 = ({ const Value t236960[] = {({ Value t236963 = ({ const Value t236961 = get(q2_97597, NM(128), SITE(149467)); truthy(t236961) ? t236961 : Value(0.0); }); add(t236963, Value((0.55 * num(({ const Value t236962 = get(q2_97597, NM(258), SITE(149468)); truthy(t236962) ? t236962 : Value(0.0); }))))); })}; call(G.clamp16_4496, undefined, t236960, uint32_t(1)); }); double much2_97602 = (num(fall3_97601) * (0.45 + (v_97600 / 24.0)));
(void)({ const Value t236964 = self; const Value t236966 = get(t236964, NM(508), SITE(149469)); const Value t236967 = add(t236966, Value(({ double t236968 = (num(fall3_97601) - num(get(self, NM(508), SITE(149470)))); (t236968 * (1.0 - std::exp(((-dt_97599) / (less(fall3_97601, get(self, NM(508), SITE(149471)), 1) ? 0.8 : 2.5))))); }))); set(t236964, NM(508), t236967, SITE(149472)); t236967; });
(void)({ const Value t236969 = self; const Value t236971 = get(t236969, NM(2769), SITE(149473)); const Value t236972 = add(t236971, Value(((dt_97599 * much2_97602) * 420.0))); set(t236969, NM(2769), t236972, SITE(149474)); t236972; });
while (less(get(self, NM(2769), SITE(149475)), Value(1.0), 3)) {
{
({ const Value t236973 = self; const Value t236975 = get(t236973, NM(2769), SITE(149476)); const double t236976 = (num(t236975) - 1.0); set(t236973, NM(2769), Value(t236976), SITE(149477)); t236976; });
double i_97605 = (num(get(self, NM(140), SITE(149478))) * 6.0);
(void)({ const double t236978 = ({ Value t236977 = add(get(self, NM(140), SITE(149479)), Value(1.0)); Jmod(num(t236977), G.N6_4498); }); set(self, NM(140), Value(t236978), SITE(149480)); t236978; });
double r_97606 = chance();
(void)({ const double t236982 = ({ double t236981 = G.X0_4499; (t236981 + ({ double t236980 = chance(); (t236980 * ({ double t236979 = G.X1_4500; (t236979 - G.X0_4499); })); })); }); put(D10_97598, Value(i_97605), Value(t236982)); t236982; });
(void)({ const double t236986 = ({ double t236985 = G.Y0_4501; (t236985 + ({ double t236984 = chance(); (t236984 * ({ double t236983 = G.Y1_4502; (t236983 - G.Y0_4501); })); })); }); put(D10_97598, Value((i_97605 + 1.0)), Value(t236986)); t236986; });
(void)({ const double t236987 = ((0.19 + ((((0.4 * r_97606) * r_97606) * r_97606) * r_97606)) + (0.15 * chance())); put(D10_97598, Value((i_97605 + 2.0)), Value(t236987)); t236987; });
(void)({ const double t236988 = chance(); put(D10_97598, Value((i_97605 + 3.0)), Value(t236988)); t236988; });
(void)({ const double t236989 = 0.001; put(D10_97598, Value((i_97605 + 4.0)), Value(t236989)); t236989; });
(void)({ const double t236990 = 0.0; put(D10_97598, Value((i_97605 + 5.0)), Value(t236990)); t236990; });
}
}
if (less(get(self, NM(2769), SITE(149481)), Value(40.0), 1)) {
(void)({ const double t236991 = 0.0; set(self, NM(2769), Value(t236991), SITE(149482)); t236991; });
}
double up6_97603 = ((30.0 * Jpow((v_97600 / 25.0), 2.0)) - 9.0);
{ double i_97607 = 0.0;
for (; ({ double t236993 = i_97607; (t236993 < (G.N6_4498 * 6.0)); }); (void)(i_97607 = (i_97607 + 6.0))) {
if (less(element(D10_97598, (i_97607 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t236994 = D10_97598; const Value t236995 = Value((i_97607 + 4.0)); const Value t236996 = element(t236994, t236995); const Value t236997 = add(t236996, Value(dt_97599)); put(t236994, t236995, t236997); t236997; });
Value r_97608 = element(D10_97598, (i_97607 + 2.0)); Value loose3_97609 = ({ const Value t236998[] = {Value((num(r_97608) * (1.0 + (std::fabs(up6_97603) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4497, undefined, t236998, uint32_t(3)); });
if (less(loose3_97609, Value(0.0), 1)) {
{
double w_97610 = ({ double t237000 = (({ double t236999 = (up6_97603 * num(loose3_97609)); (t236999 * (1.0 + (0.7 * num(element(D10_97598, (i_97607 + 3.0)))))); }) * dt_97599); (t237000 * (1.0 + (2.2 * num(r_97608)))); });
(void)({ const Value t237001 = D10_97598; const Value t237002 = Value((i_97607 + 1.0)); const Value t237003 = element(t237001, t237002); const Value t237004 = add(t237003, Value(w_97610)); put(t237001, t237002, t237004); t237004; });
(void)({ const Value t237005 = D10_97598; const Value t237006 = Value(i_97607); const Value t237007 = element(t237005, t237006); const Value t237008 = add(t237007, Value(({ double t237010 = ((std::sin(({ double t237009 = (num(element(D10_97598, (i_97607 + 1.0))) * 1.3); (t237009 + (num(element(D10_97598, (i_97607 + 3.0))) * 40.0)); })) * std::fabs(w_97610)) * 0.22); (t237010 + ((num(element(D10_97598, i_97607)) * 0.006) * Jmax(0.0, w_97610))); }))); put(t237005, t237006, t237008); t237008; });
(void)({ double t237013 = (i_97607 + 5.0); ({ const Value t237012 = ({ const Value t237011[] = {Value(((w_97610 / Jmax(dt_97599, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp16_4496, undefined, t237011, uint32_t(3)); }); put(D10_97598, Value(t237013), t237012); t237012; }); });
(void)({ const Value t237014 = D10_97598; const Value t237015 = Value((i_97607 + 2.0)); const Value t237016 = element(t237014, t237015); const double t237017 = (num(t237016) - (std::fabs(w_97610) * 0.0035)); put(t237014, t237015, Value(t237017)); t237017; });
}
} else {
(void)({ const double t237018 = 0.0; put(D10_97598, Value((i_97607 + 5.0)), Value(t237018)); t237018; });
}
if ((((({ Value t237019 = element(D10_97598, (i_97607 + 1.0)); less(t237019, Value((G.Y1_4502 + 2.0)), 1); }) || ({ Value t237020 = element(D10_97598, (i_97607 + 1.0)); less(t237020, Value((G.Y0_4501 - 3.0)), 0); })) || less(element(D10_97598, (i_97607 + 4.0)), Value(26.0), 1)) || (less(element(D10_97598, (i_97607 + 2.0)), Value(0.1), 0) && less(element(D10_97598, (i_97607 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t237021 = 0.0; put(D10_97598, Value((i_97607 + 2.0)), Value(t237021)); t237021; });
}
}
}
} }
if (!truthy(get(self, NM(945), SITE(149483)))) {
{
(void)({ const Value t237022 = self; const Value t237024 = get(t237022, NM(476), SITE(149484)); const double t237025 = (num(t237024) - dt_97599); set(t237022, NM(476), Value(t237025), SITE(149485)); t237025; });
if ((less(get(self, NM(508), SITE(149486)), Value(0.03), 1) && less(get(self, NM(476), SITE(149487)), Value(0.0), 2))) {
(void)({ const double t237026 = 1.0; set(self, NM(945), Value(t237026), SITE(149488)); t237026; });
}
}
}
Value was_97604 = get(self, NM(53), SITE(149489));
if (truthy(get(self, NM(945), SITE(149490)))) {
{
double T5_97611 = (less(get(self, NM(508), SITE(149491)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t237028 = add(({ const Value t237027 = get(self, NM(147), SITE(149492)); truthy(t237027) ? t237027 : Value(0.0); }), Value((dt_97599 / T5_97611))); set(self, NM(147), t237028, SITE(149493)); t237028; });
if (less(get(self, NM(147), SITE(149494)), Value(1.0), 3)) {
{
(void)({ const double t237029 = 0.0; set(self, NM(147), Value(t237029), SITE(149495)); t237029; });
(void)({ const double t237030 = 0.0; set(self, NM(53), Value(t237030), SITE(149496)); t237030; });
(void)({ const double t237031 = 0.0; set(self, NM(945), Value(t237031), SITE(149497)); t237031; });
(void)({ const double t237032 = (less(get(self, NM(508), SITE(149499)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(508), SITE(149498))))))); set(self, NM(476), Value(t237032), SITE(149500)); t237032; });
}
} else {
(void)({ const double t237034 = (0.5 - (0.5 * std::cos(({ Value t237033 = get(self, NM(147), SITE(149501)); (num(t237033) * G.TAU61_4503); })))); set(self, NM(53), Value(t237034), SITE(149502)); t237034; });
}
}
}
if (!equal(get(self, NM(53), SITE(149503)), was_97604)) {
{
double a2_97612 = (Jmin(num(get(self, NM(53), SITE(149504))), num(was_97604)) - 0.004); double b_97613 = (Jmax(num(get(self, NM(53), SITE(149505))), num(was_97604)) + 0.004);
for (Walk t237035(({ const Value t237037 = self; ({ const Value t237038[] = {get(q2_97597, NM(109), SITE(149506))}; invoke(t237037, NM(1134), SITE(149507), t237038, uint32_t(1)); }); })); t237035.next();) { const Value t237036 = listOf(t237035.now()); Value fx2_97614 = element(t237036, 0.0); Value fy2_97615 = element(t237036, 1.0); Value r0_97616 = element(t237036, 2.0); Value r12_97617 = element(t237036, 3.0); Value dir_97618 = element(t237036, 4.0); Value u0_97619 = element(t237036, 5.0); Value u1_97620 = element(t237036, 6.0);
{
double lo_97621 = ({ Value t237039 = add(u0_97619, Value(((num(u1_97620) - num(u0_97619)) * a2_97612))); (num(t237039) * G.RAD9_4504); }); double hi_97622 = ({ Value t237040 = add(u0_97619, Value(((num(u1_97620) - num(u0_97619)) * b_97613))); (num(t237040) * G.RAD9_4504); });
{ double i_97623 = 0.0;
for (; ({ double t237042 = i_97623; (t237042 < (G.N6_4498 * 6.0)); }); (void)(i_97623 = (i_97623 + 6.0))) {
if (less(element(D10_97598, (i_97623 + 2.0)), Value(0.0), 1)) {
{
double x_97624 = ((num(element(D10_97598, i_97623)) - num(fx2_97614)) * num(dir_97618)); double y_97625 = (num(element(D10_97598, (i_97623 + 1.0))) - num(fy2_97615)); double d_97626 = Jhypot(x_97624, y_97625);
if ((less(Value(d_97626), r0_97616, 0) || less(Value(d_97626), r12_97617, 1))) {
continue;
}
double w_97627 = std::atan2(y_97625, x_97624);
if (((w_97627 >= lo_97621) && (w_97627 <= hi_97622))) {
(void)({ const double t237043 = 0.0; put(D10_97598, Value((i_97623 + 2.0)), Value(t237043)); t237043; });
}
}
}
} }
}
}
}
}
return undefined;
}
// bag 142322
Value w16610(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_7143;
}
// mix13 142523
Value w16626(const Call& c) { (void)c;     Value a2_97784 = c[0]; Value b_97785 = c[1]; Value f3_97786 = c[2]; 
return add(a2_97784, Value(((num(b_97785) - num(a2_97784)) * num(f3_97786))));
}
// riderFlies 143666
Value w16719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98120 = get(self, NM(2045), SITE(150434)); Value X_98121 = ({ const Value t238281 = get(self, NM(75), SITE(150435)); truthy(t238281) ? t238281 : get(self, NM(561), SITE(150436)); }); Value S37_98122 = element(get(self, NM(567), SITE(150437)), 1.0); Value l_98123 = get(get(self, NM(154), SITE(150438)), NM(669), SITE(150439)); Value x_98124 = ({ double t238282 = (num(X_98121) - num(get(get(self, NM(3220), SITE(150440)), NM(561), SITE(150441)))); add(Value(t238282), element(get(self, NM(567), SITE(150442)), 0.0)); }); Value a2_98125 = ({ const Value t238283 = self; ({ const Value t238284[] = {x_98124, Value(1.0)}; invoke(t238283, NM(1131), SITE(150443), t238284, uint32_t(2)); }); }); Value deep4_98126 = ({ const Value t238285[] = {Value(({ double t238287 = ({ Value t238286 = get(c2_98120, NM(182), SITE(150444)); (num(t238286) * num(get(c2_98120, NM(182), SITE(150445)))); }); (t238287 / ((2.0 * 11.0) * G.G14_4526)); })), Value(0.25), Value(1.9)}; call(G.clamp19_4529, undefined, t238285, uint32_t(3)); }); double T5_98127 = Jmax(0.12, ({ double t238288 = (2.0 * num(add(Value(1.2), deep4_98126))); (t238288 / Jmax(3.0, num(get(c2_98120, NM(182), SITE(150446))))); })); double land2_98128 = (num(add(X_98121, deep4_98126)) - 0.25); double sit2_98129 = (num(X_98121) - 0.35); Value W9_98130 = get(get(self, NM(154), SITE(150447)), NM(213), SITE(150448));
(void)({ const bool t238289 = false; set(get(self, NM(2463), SITE(150449)), NM(1131), Value(t238289), SITE(150450)); t238289; });
(void)({ const bool t238290 = true; set(self, NM(2396), Value(t238290), SITE(150451)); t238290; });
(void)({ const Value t238291 = a2_98125; ({ const Value t238292[] = {({ Arr* t238293 = array(2); t238293->push(({ const Value t238294[] = {Value(0.0), listed({({ const Value t238295[] = {Value(0.0), x_98124, S37_98122, l_98123, Value(0.0), listed({Value(0.2), Value((num(S37_98122) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_98122) - 0.53)), Value((-10.0))}), W9_98130, W9_98130, Value(0.0)}; call(G.key3_4573, undefined, t238295, uint32_t(10)); }), ({ const Value t238296[] = {Value((T5_98127 * 0.5)), ({ const Value t238297[] = {x_98124, Value(land2_98128), Value(0.5)}; call(G.mix13_4530, undefined, t238297, uint32_t(3)); }), add(S37_98122, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_98122) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_98122) - 0.28)), Value((-60.0))}), TX(511), TX(2788), Value(0.0)}; call(G.key3_4573, undefined, t238296, uint32_t(10)); }), ({ const Value t238298[] = {Value(T5_98127), Value(land2_98128), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13840), TX(997), Value(0.0)}; call(G.key3_4573, undefined, t238298, uint32_t(10)); }), ({ const Value t238299[] = {Value((T5_98127 + 0.4)), ({ const Value t238300[] = {Value(land2_98128), Value(sit2_98129), Value(0.35)}; call(G.mix13_4530, undefined, t238300, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2788), TX(2788), Value(40.0)}; call(G.key3_4573, undefined, t238299, uint32_t(10)); }), ({ const Value t238301[] = {Value((T5_98127 + 1.0)), Value((sit2_98129 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4547), Value(0.0)}), TX(13842), TX(13842), Value(150.0)}; call(G.key3_4573, undefined, t238301, uint32_t(10)); }), ({ const Value t238302[] = {Value((T5_98127 + 1.3)), Value(sit2_98129), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4547), Value(34.0)}), listed({Value(0.44), Value(G.AN_4547), Value(6.0)}), TX(13842), TX(13842), Value(180.0)}; call(G.key3_4573, undefined, t238302, uint32_t(10)); })}), Value(true)}; call(G.clip_4588, undefined, t238294, uint32_t(3)); })); spread(t238293, (truthy(({ const Value t238319 = self; ({ const Value t238320[] = {get(self, NM(966), SITE(150458))}; invoke(t238319, NM(3526), SITE(150459), t238320, uint32_t(1)); }); })) ? ({ Arr* t238303 = array(3); t238303->push(({ const Value t238304[] = {TX(921), Value(0.35)}; call(G.act_4586, undefined, t238304, uint32_t(2)); })); t238303->push(({ const Value t238305[] = {Value(sit2_98129), ({ const Value t238306 = self; ({ const Value t238307[] = {Value(1.55)}; invoke(t238306, NM(3527), SITE(150452), t238307, uint32_t(1)); }); }), Value(false)}; call(G.clip_4588, undefined, t238305, uint32_t(3)); })); spread(t238303, ({ const Value t238308 = self; ({ const Value t238309[] = {TX(8564), get(self, NM(966), SITE(150453)), Value(true)}; invoke(t238308, NM(1351), SITE(150454), t238309, uint32_t(3)); }); })); Value{t238303}; }) : ({ Arr* t238310 = array(4); t238310->push(({ const Value t238311[] = {TX(921), Value((less(get(c2_98120, NM(2011), SITE(150455)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4586, undefined, t238311, uint32_t(2)); })); t238310->push(({ const Value t238312[] = {Value(sit2_98129), ({ const Value t238313 = self; ({ const Value t238314[] = {Value(1.0)}; invoke(t238313, NM(3527), SITE(150456), t238314, uint32_t(1)); }); }), Value(false)}; call(G.clip_4588, undefined, t238312, uint32_t(3)); })); t238310->push(({ const Value t238315[] = {TX(1844), ({ const Value t238316[] = {Value(1.6), Value(2.6)}; call(G.between3_3756, undefined, t238316, uint32_t(2)); })}; call(G.act_4586, undefined, t238315, uint32_t(2)); })); spread(t238310, ({ const Value t238317 = self; ({ const Value t238318[] = {TX(8564)}; invoke(t238317, NM(1351), SITE(150457), t238318, uint32_t(1)); }); })); Value{t238310}; }))); Value{t238293}; })}; invoke(t238291, NM(3528), SITE(150460), t238292, uint32_t(1)); }); });
return undefined;
}
// function 144775
Value w16782(const Call& c) { (void)c;   const Value q2_98687 = c.fn->held_()[0];  Value p_98717 = c[0]; 
return Value(({ Value t240280 = element(p_98717, 1.0); less(t240280, add(get(q2_98687, NM(685), SITE(152116)), Value(0.01)), 1); }));
}
// function 144852
Value w16789(const Call& c) { (void)c;   const Value n3_98739 = c.fn->held_()[0]; const Value x_98723 = c.fn->held_()[1]; const Value ox_98724 = c.fn->held_()[2]; const Value k_98726 = c.fn->held_()[3]; const Value y_98725 = c.fn->held_()[4];  Value p_98753 = c[0]; Value i_98754 = c[1]; 
return ({ const Value t240346 = ({ const Value t240343 = i_98754; !truthy(t240343) ? t240343 : Value(less(i_98754, Value((num(n3_98739) - 1.0)), 0)); }); !truthy(t240346) ? t240346 : ({ const Value t240344 = x_98723; ({ const Value t240345[] = {add(ox_98724, Value((num(element(p_98753, 0.0)) * num(k_98726)))), Value((num(y_98725) - ((num(element(p_98753, 1.0)) - 0.012) * num(k_98726))))}; invoke(t240344, NM(180), SITE(152167), t240345, uint32_t(2)); }); }); });
}
// floor 146089
Value w16883(const Call& c) { (void)c;   const Value foot8_99419 = c.fn->held_()[0]; const Value box10_99417 = c.fn->held_()[1];  Value a2_99426 = c[0]; Value b_99427 = c[1]; 
return Value(((less(b_99427, Value(0.06), 0) || less(a2_99426, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t242015 = add(foot8_99419, Value(2.0)); (num(t242015) / num(get(box10_99417, NM(197), SITE(153644)))); }))));
}
// function 147253
Value w17012(const Call& c) { (void)c;   Box* id_99887 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_99888 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_99893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_99889 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at15_99897 = c.fn->held_()[4]; Box* last4_99892 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_99890 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_99891 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_99894 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_99895 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_99900 = c.fn->held_()[10];  Value e_99923 = c[0]; 
if (({ Value t243661 = get(e_99923, NM(2414), SITE(155311)); !equal(t243661, id_99887->v); })) {
return undefined;
}
double n3_99924 = ({ Value t243662 = get(e_99923, NM(2408), SITE(155312)); (num(t243662) - num(x02_99888->v)); });
if (!truthy(on13_99893->v)) {
{
if (((std::fabs(n3_99924) < 8.0) || (std::fabs(n3_99924) < std::fabs(({ Value t243663 = get(e_99923, NM(2409), SITE(155313)); (num(t243663) - num(y02_99889->v)); }))))) {
return undefined;
}
if (!truthy(call(at15_99897, undefined, nullptr, uint32_t(0)))) {
return ({ (id_99887->v = null); undefined; });
}
(void)(on13_99893->v = Value(true));
(void)(x02_99888->v = add(x02_99888->v, Value((Jsign(n3_99924) * 8.0))));
return undefined;
}
}
double dt_99925 = Jmax(1.0, ({ Value t243664 = get(e_99923, NM(2504), SITE(155314)); (num(t243664) - num(last4_99892->v)); }));
(void)(vx_99891->v = ({ Value t243666 = vx_99891->v; add(t243666, Value((({ double t243665 = ((n3_99924 - num(dx_99890->v)) / dt_99925); (t243665 - num(vx_99891->v)); }) * Jmin(1.0, (dt_99925 / 40.0))))); }));
(void)(last4_99892->v = get(e_99923, NM(2504), SITE(155315)));
(void)(dx_99890->v = Value(({ double t243667 = (-num(W9_99894->v)); Jmax(t243667, Jmin(num(W9_99894->v), n3_99924)); })));
(void)(way3_99895->v = Value((-Jsign(num(dx_99890->v)))));
if (truthy(way3_99895->v)) {
(void)({ const Value t243668[] = {way3_99895->v}; call(show4_99900, undefined, t243668, uint32_t(1)); });
}
(void)f17006(num(dx_99890->v), MISSING, at15_99897);
return undefined;
}
// function 148465
Value w17136(const Call& c) { (void)c;     Value r_100284 = c[0]; 
return ({ const Value t245233 = r_100284; invoke(t245233, NM(1242), SITE(156843), nullptr, uint32_t(0)); });
}
// function 148577
Value w17152(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_100329 = c.fn->held_()[0];  Value ok2_100330 = c[0]; Value no_100331 = c[1]; 
Value p_100332 = ({ const Value t245386 = get(self, NM(2055), SITE(156998)); ({ const Value t245387[] = {({ const Value t245388 = b_100329; ({ const Value t245389[] = {Value(0.0)}; invoke(t245388, NM(226), SITE(156999), t245389, uint32_t(1)); }); }), ok2_100330, no_100331}; invoke(t245386, NM(3722), SITE(157000), t245387, uint32_t(3)); }); });
(void)({ Value t245391; t245391 = ({ const Value t245392 = p_100332; if (t245392.none()) goto L245390; const Value t245393 = get(t245392, NM(1245), SITE(157001)); if (t245393.none()) goto L245390; ({ const Value t245394[] = {ok2_100330, no_100331}; call(t245393, t245392, t245394, uint32_t(2)); }); }); L245390: t245391; });
return undefined;
}
// function 149113
Value w17458(const Call& c) { (void)c;     Value e_100696 = c[0]; 
return Value((({ Value t247571 = ({ const Value t247569 = e_100696; ({ const Value t247570[] = {TX(92), TX(56), TX(1849), TX(1950)}; invoke(t247569, NM(53), SITE(158186), t247570, uint32_t(4)); }); }); (num(t247571) * num(get(e_100696, NM(341), SITE(158187)))); }) * 1.0));
}
// function 149151
Value w17493(const Call& c) { (void)c;     Value e_100731 = c[0]; 
return Value(({ double t247790 = ({ Value t247787 = ({ const Value t247784 = e_100731; ({ const Value t247785[] = {TX(1902), TX(3378), TX(1811)}; invoke(t247784, NM(53), SITE(158316), t247785, uint32_t(3)); }); }); (num(t247787) * num(({ Value t247786 = get(e_100731, NM(341), SITE(158317)); add(t247786, Value((0.6 * num(get(e_100731, NM(3740), SITE(158318)))))); }))); }); (t247790 * num(({ const Value t247788 = e_100731; ({ const Value t247789[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t247788, NM(411), SITE(158319), t247789, uint32_t(3)); }); }))); }));
}
// function 149159
Value w17500(const Call& c) { (void)c;     Value e_100738 = c[0]; 
return Value((({ Value t247844 = ({ const Value t247840 = e_100738; ({ const Value t247841[] = {TX(222)}; invoke(t247840, NM(53), SITE(158350), t247841, uint32_t(1)); }); }); (num(t247844) * num(({ const Value t247842 = e_100738; ({ const Value t247843[] = {Value((-3.0)), Value(1.0)}; invoke(t247842, NM(394), SITE(158351), t247843, uint32_t(2)); }); }))); }) * 1.6));
}
// worth 149385
Value w17561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100846 = c[0]; 
Value V4_100847 = element(G.VOX_4740, v_100846); Value e_100848 = get(self, NM(231), SITE(158801)); Value m3_100849 = element(V4_100847, 7.0);
if ((!truthy(({ const Value t248464 = element(V4_100847, 0.0); ({ const Value t248465[] = {get(e_100848, NM(78), SITE(158802))}; invoke(t248464, NM(292), SITE(158803), t248465, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t248466 = self; ({ const Value t248467[] = {v_100846}; invoke(t248466, NM(2873), SITE(158804), t248467, uint32_t(1)); }); }), SITE(158805))))) {
return Value(0.0);
}
Value w_100850 = ({ const Value t248468 = V4_100847; const Value t248469 = element(t248468, Value(6.0)); ({ const Value t248470[] = {e_100848}; call(t248469, t248468, t248470, uint32_t(1)); }); });
if (!less(w_100850, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_100851 = ({ const Value t248471[] = {Value((num(get(e_100848, NM(128), SITE(158806))) * 2.2))}; call(G.lim4_4733, undefined, t248471, uint32_t(1)); });
(void)(w_100850 = Value(({ Value t248473 = w_100850; (num(t248473) * (1.0 - (num(wet7_100851) * (1.0 - num(({ const Value t248472 = get(m3_100849, NM(128), SITE(158807)); !t248472.none() ? t248472 : Value(1.0); })))))); })));
if (less(get(e_100848, NM(258), SITE(158808)), Value(0.2), 1)) {
(void)(w_100850 = Value((num(w_100850) * 0.35)));
}
if (truthy(({ const Value t248474 = get(e_100848, NM(3752), SITE(158809)); !truthy(t248474) ? t248474 : Value(equal(get(m3_100849, NM(3762), SITE(158810)), Value(1.0))); }))) {
(void)(w_100850 = Value((num(w_100850) * 0.35)));
}
(void)(w_100850 = Value(({ Value t248477 = w_100850; (num(t248477) * (1.0 - ({ Value t248476 = ({ const Value t248475[] = {Value(((num(get(e_100848, NM(288), SITE(158811))) - 7.0) / 6.0))}; call(G.lim4_4733, undefined, t248475, uint32_t(1)); }); (num(t248476) * (truthy(get(m3_100849, NM(3762), SITE(158812))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_100850)));
}
// function 150280
Value w17665(const Call& c) { (void)c;   const Value H6_101260 = c.fn->held_()[0];  Value k2_101275 = c[0]; 
return element(element(H6_101260, k2_101275), 0.0);
}
// function 150280
Value w17667(const Call& c) { (void)c;   const Value H6_101260 = c.fn->held_()[0];  Value a2_101277 = c[0]; Value b_101278 = c[1]; 
return Value(({ Value t250042 = element(element(H6_101260, b_101278), 1.0); (num(t250042) - num(element(element(H6_101260, a2_101277), 1.0))); }));
}
// drop 150390
Value w17683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101323 = c[0]; Value t250189 = c[1]; if (t250189.undef()) t250189 = Value(0.3); Value s2_101324 = t250189; 
Value i_101325 = ({ const Value t250190 = get(self, NM(1382), SITE(160450)); ({ const Value t250191[] = {v_101323}; invoke(t250190, NM(372), SITE(160451), t250191, uint32_t(1)); }); });
if (less(i_101325, Value(0.0), 3)) {
(void)({ const Value t250192 = get(self, NM(1382), SITE(160452)); ({ const Value t250193[] = {i_101325, Value(1.0)}; invoke(t250192, NM(333), SITE(160453), t250193, uint32_t(2)); }); });
}
(void)({ const bool t250194 = true; set(v_101323, NM(2195), Value(t250194), SITE(160454)); t250194; });
if (truthy(get(v_101323, NM(657), SITE(160455)))) {
{ try {
Value a2_101326 = get(get(self, NM(2055), SITE(160456)), NM(3701), SITE(160457));
(void)({ const Value t250196 = get(get(v_101323, NM(657), SITE(160458)), NM(657), SITE(160459)); ({ const Value t250197[] = {a2_101326}; invoke(t250196, NM(3702), SITE(160460), t250197, uint32_t(1)); }); });
(void)({ const Value t250198 = get(get(v_101323, NM(657), SITE(160461)), NM(657), SITE(160462)); ({ const Value t250199[] = {Value(0.0), a2_101326, Value((num(s2_101324) / 4.0))}; invoke(t250198, NM(3703), SITE(160463), t250199, uint32_t(3)); }); });
(void)({ const Value t250200 = get(v_101323, NM(871), SITE(160464)); ({ const Value t250201[] = {add(a2_101326, Value((num(s2_101324) * 1.3)))}; invoke(t250200, NM(971), SITE(160465), t250201, uint32_t(1)); }); });
}
 catch (Thrown& t250195) { (void)t250195; 
} }
}
return undefined;
}
// decode 150431
Value w17689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101333 = c[0]; 
Value c2_101334 = get(self, NM(2055), SITE(160507));
return ({ const Value t250250 = ({ const Value t250248 = ({ const Value t250246 = self; ({ const Value t250247[] = {id_101333}; invoke(t250246, NM(1234), SITE(160508), t250247, uint32_t(1)); }); }); ({ const Value t250249[] = {Value(function(w17690, "", 1, {c2_101334}, 2))}; invoke(t250248, NM(1245), SITE(160509), t250249, uint32_t(1)); }); }); ({ const Value t250251[] = {Value(function(w17692, "", 0, {}, 2))}; invoke(t250250, NM(2651), SITE(160510), t250251, uint32_t(1)); }); });
}
// mix 150901
Value w17731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_101560 = c[0]; 
Value f3_101561 = get(self, NM(3784), SITE(161166)); Value W9_101562 = Value(object()); bool cabin2_101563 = equal(get(self, NM(755), SITE(161167)), Value(2.0)); bool moon3_101564 = equal(get(self, NM(78), SITE(161168)), TX(354));
double ear_101565 = (8.0 * num(get(get(self, NM(3786), SITE(161169)), NM(824), SITE(161170)))); Value level2_101566 = Value(function(w17732, "level2", 1, {Value(ear_101565), self}, 2));
if ((less(get(self, NM(144), SITE(161171)), Value(0.004), 1) && less(get(self, NM(873), SITE(161172)), Value(0.02), 1))) {
{
for (Walk t250942(get(get(self, NM(3786), SITE(161173)), NM(3744), SITE(161174))); t250942.next();) { const Value t250943 = listOf(t250942.now()); Value k_101574 = element(t250943, 0.0); Value spl_101575 = element(t250943, 1.0);
(void)({ const Value t250945 = ({ const Value t250944[] = {spl_101575}; call(level2_101566, undefined, t250944, uint32_t(1)); }); put(W9_101562, k_101574, t250945); t250945; });
}
for (Walk t250946(({ const Value t250947 = get(get(self, NM(3786), SITE(161175)), NM(3743), SITE(161176)); invoke(t250947, NM(1319), SITE(161177), nullptr, uint32_t(0)); })); t250946.next();) { Value d_101576 = t250946.now();
(void)({ Value t250953 = get(d_101576, NM(49), SITE(161182)); ({ const Value t250952 = ({ const Value t250948 = global(NM(50), SITE(161178)); ({ const Value t250949[] = {({ const Value t250950[] = {({ const Value t250951[] = {get(d_101576, NM(3766), SITE(161179))}; call(level2_101566, undefined, t250951, uint32_t(1)); })}; construct(global(NM(1073), SITE(161180)), t250950, uint32_t(1)); }), made(SHAPE(2403), {d_101576})}; invoke(t250948, NM(443), SITE(161181), t250949, uint32_t(2)); }); }); put(W9_101562, t250953, t250952); t250952; }); });
}
}
}
if (((less(get(self, NM(128), SITE(161183)), Value(0.01), 1) && !moon3_101564) && !truthy(get(self, NM(1787), SITE(161184))))) {
{
double r_101577 = Jpow(num(get(self, NM(128), SITE(161185))), 0.7);
if (cabin2_101563) {
{
(void)({ const double t250955 = (num(({ const Value t250954[] = {Value((-4.0))}; call(G.db2_4747, undefined, t250954, uint32_t(1)); })) * r_101577); set(W9_101562, NM(264), Value(t250955), SITE(161186)); t250955; });
(void)({ const double t250957 = (num(({ const Value t250956[] = {Value((-14.0))}; call(G.db2_4747, undefined, t250956, uint32_t(1)); })) * r_101577); set(W9_101562, NM(128), Value(t250957), SITE(161187)); t250957; });
}
} else {
(void)({ const double t250959 = (num(({ const Value t250958[] = {Value((-8.0))}; call(G.db2_4747, undefined, t250958, uint32_t(1)); })) * r_101577); set(W9_101562, NM(128), Value(t250959), SITE(161188)); t250959; });
}
}
}
if (truthy(({ Value t250961; t250961 = ({ const Value t250962 = f3_101561; if (t250962.none()) goto L250960; get(t250962, NM(126), SITE(161189)); }); L250960: t250961; }))) {
(void)({ const double t250967 = ({ Value t250966 = ({ const Value t250963[] = {Value((truthy(get(f3_101561, NM(541), SITE(161190))) ? (-11.0) : (-17.0)))}; call(G.db2_4747, undefined, t250963, uint32_t(1)); }); (num(t250966) * num(({ const Value t250964[] = {Value(((({ Value t250965 = get(self, NM(147), SITE(161191)); (num(t250965) - num(get(f3_101561, NM(2859), SITE(161192)))); }) - 0.4) / 1.2))}; call(G.lim5_4746, undefined, t250964, uint32_t(1)); }))); }); set(W9_101562, NM(909), Value(t250967), SITE(161193)); t250967; });
}
(void)({ const Value t250968 = W9_101562; set(self, NM(1431), t250968, SITE(161194)); t250968; });
if (!truthy(({ const Value t250969 = self; invoke(t250969, NM(818), SITE(161195), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t250970 = self; invoke(t250970, NM(3522), SITE(161196), nullptr, uint32_t(0)); });
if (less(({ const Value t250972 = add(({ const Value t250971 = get(self, NM(395), SITE(161197)); truthy(t250971) ? t250971 : Value(0.0); }), dt_101560); set(self, NM(395), t250972, SITE(161198)); t250972; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t250973 = 0.0; set(self, NM(395), Value(t250973), SITE(161199)); t250973; });
Value a2_101567 = get(get(self, NM(2055), SITE(161200)), NM(3701), SITE(161201));
Value q2_101568 = ({ const Value t250974 = get(get(self, NM(197), SITE(161202)), NM(966), SITE(161203)); truthy(t250974) ? t250974 : Value(object()); }); bool run9_101569 = (less(get(q2_101568, NM(2378), SITE(161204)), Value(0.0), 1) || equal(get(q2_101568, NM(2378), SITE(161205)), Value(true))); double loud_101570 = (run9_101569 ? ({ Value t250981 = ({ const Value t250975[] = {Value(({ Value t250978 = ({ const Value t250976 = get(q2_101568, NM(0), SITE(161206)); truthy(t250976) ? t250976 : Value(0.0); }); (num(t250978) / num(({ const Value t250977 = get(q2_101568, NM(1906), SITE(161207)); truthy(t250977) ? t250977 : Value(7000.0); }))); }))}; call(G.lim5_4746, undefined, t250975, uint32_t(1)); }); (num(t250981) * (0.25 + (0.75 * num(({ const Value t250979[] = {({ const Value t250980 = get(q2_101568, NM(2699), SITE(161208)); truthy(t250980) ? t250980 : Value(0.0); })}; call(G.lim5_4746, undefined, t250979, uint32_t(1)); }))))); }) : 0.0); double in__101571 = (equal(get(self, NM(755), SITE(161209)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t250982 = get(get(self, NM(951), SITE(161210)), NM(657), SITE(161211)); ({ const Value t250983[] = {Value(({ double t250986 = ({ double t250985 = (num(get(self, NM(2385), SITE(161212))) * in__101571); (t250985 * num(({ const Value t250984[] = {Value((-5.0))}; call(G.db2_4747, undefined, t250984, uint32_t(1)); }))); }); (t250986 * ((less(get(self, NM(359), SITE(161214)), Value(0.0), 1) && less(get(self, NM(359), SITE(161215)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(359), SITE(161213))), 0.7))) : 1.0)); })), a2_101567, Value(0.1)}; invoke(t250982, NM(3703), SITE(161216), t250983, uint32_t(3)); }); });
(void)({ const Value t250987 = get(get(self, NM(299), SITE(161217)), NM(3721), SITE(161218)); ({ const Value t250988[] = {Value((equal(get(self, NM(755), SITE(161219)), Value(2.0)) ? 1150.0 : 15500.0)), a2_101567, Value(0.12)}; invoke(t250987, NM(3703), SITE(161220), t250988, uint32_t(3)); }); });
(void)({ const Value t250989 = get(get(self, NM(2215), SITE(161221)), NM(657), SITE(161222)); ({ const Value t250990[] = {Value((({ Value t250992 = get(self, NM(144), SITE(161223)); (num(t250992) * num(({ const Value t250991[] = {Value((-4.0))}; call(G.db2_4747, undefined, t250991, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_101570)))), a2_101567, Value(0.15)}; invoke(t250989, NM(3703), SITE(161224), t250990, uint32_t(3)); }); });
for (Walk t250993(get(self, NM(1382), SITE(161225))); t250993.next();) { Value v_101578 = t250993.now();
if (truthy(({ const Value t250997 = ({ const Value t250996 = ({ const Value t250994 = get(v_101578, NM(3819), SITE(161226)); !truthy(t250994) ? t250994 : get(v_101578, NM(657), SITE(161227)); }); !truthy(t250996) ? t250996 : Value(({ Value t250995 = get(self, NM(147), SITE(161228)); less(t250995, get(v_101578, NM(1942), SITE(161229)), 1); })); }); !truthy(t250997) ? t250997 : Value(!truthy(get(v_101578, NM(2195), SITE(161230)))); }))) {
{
Value q3_101579 = ({ const Value t250998 = self; ({ const Value t250999[] = {v_101578}; invoke(t250998, NM(3816), SITE(161231), t250999, uint32_t(1)); }); }); Value N8_101580 = get(v_101578, NM(3819), SITE(161232));
if (truthy(({ const Value t251000 = get(v_101578, NM(3817), SITE(161233)); !truthy(t251000) ? t251000 : Value(less(a2_101567, Value((num(get(v_101578, NM(3817), SITE(161234))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t251001 = get(get(v_101578, NM(657), SITE(161235)), NM(657), SITE(161236)); ({ const Value t251002[] = {Value(({ Value t251004 = ({ const Value t251003[] = {get(q3_101579, NM(931), SITE(161237))}; call(G.db2_4747, undefined, t251003, uint32_t(1)); }); (num(t251004) * num(get(self, NM(873), SITE(161238)))); })), a2_101567, Value(0.09)}; invoke(t251001, NM(3703), SITE(161239), t251002, uint32_t(3)); }); });
(void)({ const Value t251005 = get(get(N8_101580, NM(196), SITE(161240)), NM(3721), SITE(161241)); ({ const Value t251006[] = {get(q3_101579, NM(196), SITE(161242)), a2_101567, Value(0.2)}; invoke(t251005, NM(3703), SITE(161243), t251006, uint32_t(3)); }); });
(void)({ const Value t251007 = get(get(N8_101580, NM(3818), SITE(161244)), NM(3721), SITE(161245)); ({ const Value t251008[] = {get(q3_101579, NM(196), SITE(161246)), a2_101567, Value(0.2)}; invoke(t251007, NM(3703), SITE(161247), t251008, uint32_t(3)); }); });
(void)({ Value t251010; t251010 = ({ const Value t251012 = ({ const Value t251011 = get(N8_101580, NM(140), SITE(161248)); if (t251011.none()) goto L251009; get(t251011, NM(770), SITE(161249)); }); ({ const Value t251013[] = {get(q3_101579, NM(770), SITE(161250)), a2_101567, Value(0.12)}; invoke(t251012, NM(3703), SITE(161251), t251013, uint32_t(3)); }); }); L251009: t251010; });
if (truthy(get(get(v_101578, NM(236), SITE(161252)), NM(2701), SITE(161253)))) {
(void)({ const Value t251014 = get(get(v_101578, NM(871), SITE(161254)), NM(3725), SITE(161255)); ({ const Value t251015[] = {get(q3_101579, NM(1614), SITE(161256)), a2_101567, Value(0.1)}; invoke(t251014, NM(3703), SITE(161257), t251015, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t251016 = self; ({ const Value t251017[] = {a2_101567}; invoke(t251016, NM(3828), SITE(161258), t251017, uint32_t(1)); }); });
Value n3_101572 = get(self, NM(212), SITE(161259));
(void)({ const Value t251018 = get(get(self, NM(388), SITE(161260)), NM(657), SITE(161261)); ({ const Value t251019[] = {Value((({ double t251024 = ({ Value t251023 = (truthy(get(self, NM(2387), SITE(161264))) ? ({ const Value t251020[] = {Value(({ double t251022 = ({ double t251021 = G.LOUD2_4750; (t251021 + (truthy(get(self, NM(2460), SITE(161262))) ? 6.0 : 0.0)); }); (t251022 + (33.2 * std::log10(num(get(self, NM(2387), SITE(161263)))))); }))}; call(G.db2_4747, undefined, t251020, uint32_t(1)); }) : Value(0.0)); (num(t251023) * Jpow(num(n3_101572), 1.2)); }); (t251024 * (truthy(get(self, NM(3795), SITE(161265))) ? 0.18 : 1.0)); }) / (1.0 + (run9_101569 ? (0.45 + (6.0 * loud_101570)) : 0.0)))), a2_101567, Value((run9_101569 ? 0.2 : 0.7))}; invoke(t251018, NM(3703), SITE(161266), t251019, uint32_t(3)); }); });
(void)({ const Value t251025 = get(get(self, NM(3812), SITE(161267)), NM(3721), SITE(161268)); ({ const Value t251026[] = {Value(({ Value t251028 = get(({ Value t251027 = G.HORN_4754; element(t251027, get(self, NM(78), SITE(161269))); }), NM(654), SITE(161270)); (num(t251028) * (0.3 + (0.85 * num(n3_101572)))); })), a2_101567, Value(0.3)}; invoke(t251025, NM(3703), SITE(161271), t251026, uint32_t(3)); }); });
for (Keys t251029(W9_101562); t251029.next();) { Value k_101581 = t251029.now();
if ((!truthy(element(get(self, NM(304), SITE(161272)), k_101581)) || ({ Value t251030 = get(element(get(self, NM(304), SITE(161273)), k_101581), NM(1583), SITE(161274)); less(t251030, get(self, NM(147), SITE(161275)), 0); }))) {
(void)({ const Value t251031 = self; ({ const Value t251032[] = {k_101581}; invoke(t251031, NM(3829), SITE(161276), t251032, uint32_t(1)); }); });
}
}
for (Keys t251033(get(self, NM(304), SITE(161277))); t251033.next();) { Value k_101582 = t251033.now();
{
Value b_101583 = element(get(self, NM(304), SITE(161278)), k_101582); double w_101584 = num(({ const Value t251034 = element(W9_101562, k_101582); truthy(t251034) ? t251034 : Value(0.0); })); Value dr_101585 = ({ Value t251036; t251036 = ({ const Value t251037 = element(W9_101562, k_101582); if (t251037.none()) goto L251035; get(t251037, NM(232), SITE(161279)); }); L251035: t251036; });
if (truthy(({ const Value t251038 = dr_101585; !truthy(t251038) ? t251038 : get(b_101583, NM(3819), SITE(161280)); }))) {
{
double dx_101586 = ({ Value t251039 = get(dr_101585, NM(7), SITE(161281)); (num(t251039) - num(get(get(self, NM(3786), SITE(161282)), NM(1806), SITE(161283)))); }); double d_101587 = Jmax(8.0, Jhypot(dx_101586, num(get(dr_101585, NM(133), SITE(161284))))); double q3_101588 = ({ double t251044 = ({ Value t251041 = get(get(get(self, NM(3786), SITE(161285)), NM(231), SITE(161286)), NM(129), SITE(161287)); f5081(Value(d_101587), t251041, ({ Value t251040 = G.HUMID_4757; element(t251040, get(self, NM(78), SITE(161288))); })); }); (t251044 * num(({ const Value t251042 = self; ({ const Value t251043[] = {Value(d_101587), Value(Jmod(num(get(dr_101585, NM(133), SITE(161289))), 7.0))}; invoke(t251042, NM(3815), SITE(161290), t251043, uint32_t(2)); }); }))); });
(void)({ const Value t251045 = get(get(get(b_101583, NM(3819), SITE(161291)), NM(196), SITE(161292)), NM(3721), SITE(161293)); ({ const Value t251046[] = {Value(q3_101588), a2_101567, Value(0.3)}; invoke(t251045, NM(3703), SITE(161294), t251046, uint32_t(3)); }); });
(void)({ const Value t251047 = get(get(get(b_101583, NM(3819), SITE(161295)), NM(3818), SITE(161296)), NM(3721), SITE(161297)); ({ const Value t251048[] = {Value(q3_101588), a2_101567, Value(0.3)}; invoke(t251047, NM(3703), SITE(161298), t251048, uint32_t(3)); }); });
(void)({ Value t251050; t251050 = ({ const Value t251052 = ({ const Value t251051 = get(get(b_101583, NM(3819), SITE(161299)), NM(140), SITE(161300)); if (t251051.none()) goto L251049; get(t251051, NM(770), SITE(161301)); }); ({ const Value t251053[] = {({ const Value t251054[] = {Value(({ double t251058 = (num(({ const Value t251055 = self; ({ const Value t251056[] = {Value(dx_101586), get(dr_101585, NM(133), SITE(161302))}; invoke(t251055, NM(3814), SITE(161303), t251056, uint32_t(2)); }); })) * 0.85); (t251058 * (1.0 - ({ Value t251057 = get(dr_101585, NM(314), SITE(161304)); (num(t251057) / num(add(add(Value(d_101587), get(dr_101585, NM(314), SITE(161305))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4746, undefined, t251054, uint32_t(3)); }), a2_101567, Value(0.2)}; invoke(t251052, NM(3703), SITE(161306), t251053, uint32_t(3)); }); }); L251049: t251050; });
if (truthy(get(dr_101585, NM(2701), SITE(161307)))) {
(void)({ const Value t251059 = get(get(get(b_101583, NM(3819), SITE(161308)), NM(77), SITE(161309)), NM(3725), SITE(161310)); ({ const Value t251060[] = {Value(({ double t251063 = ({ Value t251061 = get(dr_101585, NM(1614), SITE(161311)); (num(t251061) * G.SOUND_4749); }); (t251063 / ({ double t251062 = G.SOUND_4749; (t251062 + ((dx_101586 * num(get(dr_101585, NM(2701), SITE(161312)))) / d_101587)); })); })), a2_101567, Value(0.2)}; invoke(t251059, NM(3703), SITE(161313), t251060, uint32_t(3)); }); });
}
}
}
if ((w_101584 > 0.0)) {
(void)({ const double t251064 = 0.0; set(b_101583, NM(1925), Value(t251064), SITE(161314)); t251064; });
} else {
if (less(({ const Value t251066 = add(({ const Value t251065 = get(b_101583, NM(1925), SITE(161315)); truthy(t251065) ? t251065 : Value(0.0); }), Value(0.04)); set(b_101583, NM(1925), t251066, SITE(161316)); t251066; }), Value(2.0), 1)) {
{
(void)({ const Value t251067 = self; ({ const Value t251068[] = {k_101582, Value(0.4)}; invoke(t251067, NM(3800), SITE(161317), t251068, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t251070; t251070 = ({ const Value t251072 = ({ const Value t251071 = get(b_101583, NM(657), SITE(161318)); if (t251071.none()) goto L251069; get(t251071, NM(657), SITE(161319)); }); ({ const Value t251073[] = {Value(w_101584), a2_101567, Value((equal(k_101582, TX(227)) ? 0.12 : 0.8))}; invoke(t251072, NM(3703), SITE(161320), t251073, uint32_t(3)); }); }); L251069: t251070; });
if (truthy(get(b_101583, NM(1438), SITE(161321)))) {
(void)({ const Value t251074 = get(b_101583, NM(1438), SITE(161322)); ({ const Value t251075[] = {Value(function(w17733, "", 2, {k_101582, b_101583, a2_101567, self}, 2))}; invoke(t251074, NM(21), SITE(161323), t251075, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 151387
Value w17800(const Call& c) { (void)c;     Value e_101785 = c[0]; 
return ({ const Value t251698 = global(NM(2338), SITE(161849)); ({ const Value t251699[] = {TX(14237), e_101785}; invoke(t251698, NM(36), SITE(161850), t251699, uint32_t(2)); }); });
}
// function 151393
Value w17806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t251714 = listOf(c[0]); Value q2_101799 = element(t251714, 0.0); Value n3_101800 = element(t251714, 1.0); 
return listed({q2_101799, (truthy(element(q2_101799, 4.0)) ? ({ const Value t251715 = self; invoke(t251715, NM(1295), SITE(161858), nullptr, uint32_t(0)); }) : add(n3_101800, Value((num(({ const Value t251716 = self; invoke(t251716, NM(1295), SITE(161859), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 151915
Value w17895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102067 = c[0]; 
return ({ const Value t252502[] = {q2_102067}; call(G.evened_50, undefined, t252502, uint32_t(1)); });
}
// lampPost 153617
Value w18059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103072 = c[0]; Value y_103073 = c[1]; Value m3_103074 = c[2]; Value ink_103075 = c[3]; Value S37_103076 = c[4]; 
const Value t255141 = get(self, NM(1016), SITE(164729)); needObject(t255141); Value c2_103077 = get(t255141, NM(154), SITE(164730));
if (truthy(get(S37_103076, NM(579), SITE(164731)))) {
{
for (Walk t255142(listed({Value((-0.18)), Value(0.14)})); t255142.next();) { Value e_103084 = t255142.now();
(void)({ Value t255143 = add(e_103084, Value(0.05)); f18060(e_103084, t255143, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_103075, c2_103077, x_103072, m3_103074, y_103073); });
}
(void)f18060(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_103075, c2_103077, x_103072, m3_103074, y_103073);
(void)f18060(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_103075, c2_103077, x_103072, m3_103074, y_103073);
{ double i_103085 = 0.0;
for (; (i_103085 < 3.0); (i_103085 = (i_103085 + 1.0))) {
(void)({ double t255145 = ((-0.3) + (i_103085 * 0.3)); double t255146 = ((-0.02) + (i_103085 * 0.3)); f18060(Value(t255145), Value(t255146), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_103075, c2_103077, x_103072, m3_103074, y_103073); });
} }
}
} else {
{
(void)f18060(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_103075, c2_103077, x_103072, m3_103074, y_103073);
(void)f18060(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_103075, c2_103077, x_103072, m3_103074, y_103073);
(void)f18060(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_103075, c2_103077, x_103072, m3_103074, y_103073);
}
}
if (truthy(get(S37_103076, NM(579), SITE(164732)))) {
{
Value bk_103086 = Value(function(w18061, "bk", 2, {x_103072, m3_103074, y_103073}, 2));
(void)({ const Value t255148 = ({ const Value t255147[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_103075, undefined, t255147, uint32_t(1)); }); set(c2_103077, NM(173), t255148, SITE(164733)); t255148; });
(void)({ const double t255149 = Jmax(1.0, (0.05 * num(m3_103074))); set(c2_103077, NM(177), Value(t255149), SITE(164734)); t255149; });
for (Walk t255150(listed({Value(0.0), Value(1.05)})); t255150.next();) { Value q2_103089 = t255150.now();
{
(void)({ const Value t255151 = c2_103077; invoke(t255151, NM(174), SITE(164735), nullptr, uint32_t(0)); });
(void)({ const Value t255152 = c2_103077; ({ Arr* t255153 = array(4); spread(t255153, ({ const Value t255154[] = {q2_103089, Value(0.33)}; call(bk_103086, undefined, t255154, uint32_t(2)); })); t255153->push(Value((0.33 * num(m3_103074)))); t255153->push(Value(0.0)); t255153->push(Value(G.TAU67_4803)); const Value t255153r = invoke(t255152, NM(190), SITE(164736), t255153->a, uint32_t(t255153->n)); keep(t255153); t255153r; }); });
(void)({ const Value t255155 = c2_103077; invoke(t255155, NM(178), SITE(164737), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255157 = ({ const Value t255156[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_103075, undefined, t255156, uint32_t(1)); }); set(c2_103077, NM(173), t255157, SITE(164738)); t255157; });
(void)({ const Value t255158 = c2_103077; invoke(t255158, NM(174), SITE(164739), nullptr, uint32_t(0)); });
for (Walk t255159(({ const Value t255161 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t255161, NM(51), SITE(164740), nullptr, uint32_t(0)); })); t255159.next();) { const Value t255160 = listOf(t255159.now()); Value i_103090 = element(t255160, 0.0); Value q2_103091 = element(t255160, 1.0);
if (truthy(i_103090)) { (void)({ const Value t255162 = c2_103077; ({ Arr* t255163 = array(1); spread(t255163, ({ Arr* t255164 = array(1); spread(t255164, q2_103091); const Value t255164r = call(bk_103086, undefined, t255164->a, uint32_t(t255164->n)); keep(t255164); t255164r; })); const Value t255163r = invoke(t255162, NM(180), SITE(164741), t255163->a, uint32_t(t255163->n)); keep(t255163); t255163r; }); });
 } else { (void)({ const Value t255165 = c2_103077; ({ Arr* t255166 = array(1); spread(t255166, ({ Arr* t255167 = array(1); spread(t255167, q2_103091); const Value t255167r = call(bk_103086, undefined, t255167->a, uint32_t(t255167->n)); keep(t255167); t255167r; })); const Value t255166r = invoke(t255165, NM(181), SITE(164742), t255166->a, uint32_t(t255166->n)); keep(t255166); t255166r; }); });
 }
}
(void)({ const Value t255168 = c2_103077; invoke(t255168, NM(178), SITE(164743), nullptr, uint32_t(0)); });
(void)f18060(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_103075, c2_103077, x_103072, m3_103074, y_103073);
}
} else {
{ double i_103092 = 0.0;
for (; (i_103092 < 7.0); (i_103092 = (i_103092 + 1.0))) {
(void)({ double t255170 = (2.62 - (i_103092 * 0.28)); double t255171 = (2.74 - (i_103092 * 0.28)); f18060(Value((-0.16)), Value((-0.08)), t255170, t255171, ((i_103092 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_103092 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_103075, c2_103077, x_103072, m3_103074, y_103073); });
} }
}
return undefined;
}
// end 154516
Value w18133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at15_103405 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_103406 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_103409 = c[0]; 
if (truthy(({ const Value t256277 = at15_103405->v; !truthy(t256277) ? t256277 : Value(({ Value t256276 = get(e_103409, NM(2414), SITE(165946)); equal(t256276, get(at15_103405->v, NM(49), SITE(165947))); })); }))) {
{
if ((!truthy(get(at15_103405->v, NM(1775), SITE(165948))) && (({ Value t256279 = ({ const Value t256278[] = {e_103409}; call(G.fingerTime_46, undefined, t256278, uint32_t(1)); }); (num(t256279) - num(get(at15_103405->v, NM(147), SITE(165949)))); }) < 300.0))) {
{
Value n3_103410 = ({ const Value t256280 = global(NM(1058), SITE(165950)); invoke(t256280, NM(966), SITE(165951), nullptr, uint32_t(0)); });
if (((num(n3_103410) - num(tap_103406->v)) < 350.0)) {
{
(void)({ const double t256281 = Jmod(num(add(get(self, NM(1125), SITE(165952)), Value(1.0))), 3.0); set(self, NM(1125), Value(t256281), SITE(165953)); t256281; });
(void)(tap_103406->v = Value(0.0));
}
} else {
(void)(tap_103406->v = n3_103410);
}
}
}
(void)(at15_103405->v = null);
}
}
return undefined;
}
// thirsty 154971
Value w18177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_103565 = c[0]; 
Value n3_103566 = ({ const Value t256971 = get(self, NM(144), SITE(166826)); ({ const Value t256972[] = {get(self, NM(1806), SITE(166827)), TX(40)}; invoke(t256971, NM(414), SITE(166828), t256972, uint32_t(2)); }); }); Value dry6_103567 = ({ Value t256974; t256974 = ({ const Value t256976 = get(({ const Value t256975 = get(self, NM(3602), SITE(166829)); invoke(t256975, NM(3885), SITE(166830), nullptr, uint32_t(0)); }), NM(2383), SITE(166831)); if (t256976.none()) goto L256973; get(t256976, NM(457), SITE(166832)); }); L256973: t256974; });
return (truthy(n3_103566) ? listed({(truthy(dry6_103567) ? glue({TX(14389), ({ const Value t256977[] = {Value(({ Value t256978 = get(n3_103566, NM(77), SITE(166833)); (num(t256978) - num(get(self, NM(1806), SITE(166834)))); }))}; call(d_103565, undefined, t256977, uint32_t(1)); })}) : glue({TX(14390), ({ const Value t256979[] = {Value(({ Value t256980 = get(n3_103566, NM(77), SITE(166835)); (num(t256980) - num(get(self, NM(1806), SITE(166836)))); }))}; call(d_103565, undefined, t256979, uint32_t(1)); })})), (truthy(dry6_103567) ? TX(5008) : TX(2))}) : null);
}
// peak3 155174
Value f18208(Value X_103745, Value y2_103746, Value x_103608, Value soft9_103631) { 
(void)f18206(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_103745, y2_103746, x_103608, soft9_103631);
(void)f18206(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_103745, y2_103746, x_103608, soft9_103631);
return undefined;
}
Value w18208(const Call& c) { (void)c; const Value x_103608 = c.fn->held_()[0]; const Value soft9_103631 = c.fn->held_()[1]; return Value(f18208(c[0], c[1], x_103608, soft9_103631)); }
// step 155417
Value w18235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_103825 = c[0]; Value now4_103826 = c[1]; 
double dt_103827 = (truthy(get(self, NM(147), SITE(167691))) ? Jmin(0.2, ((num(now4_103826) - num(get(self, NM(147), SITE(167690)))) / 1000.0)) : 0.0);
(void)({ const Value t257728 = now4_103826; set(self, NM(147), t257728, SITE(167692)); t257728; });

if (equal(get(self, NM(580), SITE(167693)), null)) {
{
(void)({ const double t257729 = f18236(raw_103825); set(self, NM(580), Value(t257729), SITE(167694)); t257729; });
(void)({ const Value t257730 = raw_103825; set(self, NM(182), t257730, SITE(167695)); t257730; });
}
}
(void)({ const Value t257731 = self; const Value t257733 = get(t257731, NM(182), SITE(167696)); const Value t257734 = add(t257733, Value(((num(raw_103825) - num(get(self, NM(182), SITE(167697)))) * (1.0 - std::exp(((-dt_103827) / 0.05)))))); set(t257731, NM(182), t257734, SITE(167698)); t257734; });
double d_103829 = ({ Value t257735 = get(self, NM(182), SITE(167699)); (num(t257735) - num(get(self, NM(580), SITE(167700)))); });
(void)({ const double t257736 = d_103829; set(self, NM(2478), Value(t257736), SITE(167701)); t257736; });
if ((std::fabs(d_103829) < G.BACK5_4863)) {
{
(void)({ const double t257737 = 0.0; set(self, NM(951), Value(t257737), SITE(167702)); t257737; });
(void)({ const double t257738 = f18236(add(get(self, NM(580), SITE(167703)), Value((d_103829 * (1.0 - std::exp(((-dt_103827) / 6.0))))))); set(self, NM(580), Value(t257738), SITE(167704)); t257738; });
}
}
if ((!truthy(get(self, NM(951), SITE(167705))) && (std::fabs(d_103829) > G.OUT5_4862))) {
{
(void)({ const double t257739 = Jsign(d_103829); set(self, NM(951), Value(t257739), SITE(167706)); t257739; });
if (truthy(({ const Value t257740 = self; invoke(t257740, NM(1622), SITE(167707), nullptr, uint32_t(0)); }))) {
(void)({ const Value t257741 = self; ({ const Value t257742[] = {get(self, NM(951), SITE(167708))}; invoke(t257741, NM(2440), SITE(167709), t257742, uint32_t(1)); }); });
}
}
}
return undefined;
}
// crooked 155420
double f18236(Value v_103830) { Globals& G = *now_; 
return ({ double t257743 = (-G.SLANT_4864); Jmax(t257743, Jmin(G.SLANT_4864, num(v_103830))); });
}
// steer 155864
Value w18288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104033 = c[0]; 
if ((!equal(get(self, NM(1969), SITE(168122)), Value(0.0)) || (!equal(get(self, NM(1047), SITE(168123)), TX(4871)) && !equal(get(self, NM(1047), SITE(168124)), TX(14472))))) {
return undefined;
}
Value n3_104034 = ({ const Value t258230[] = {add(get(self, NM(537), SITE(168125)), side7_104033), Value(0.0), Value(2.0)}; call(G.clamp28_4871, undefined, t258230, uint32_t(3)); });
if (equal(n3_104034, get(self, NM(537), SITE(168126)))) {
{
(void)({ const Value t258231 = side7_104033; set(self, NM(2605), t258231, SITE(168127)); t258231; });
if (equal(get(self, NM(1047), SITE(168128)), TX(4871))) {
(void)({ const Value t258232 = self; ({ const Value t258233[] = {TX(8827)}; invoke(t258232, NM(2175), SITE(168129), t258233, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t258234 = n3_104034; set(self, NM(537), t258234, SITE(168130)); t258234; });
(void)({ const Value t258235 = self; const Value t258237 = get(t258235, NM(2611), SITE(168131)); const double t258238 = double(i32(num(t258237)) | i32((less(side7_104033, Value(0.0), 0) ? 1.0 : 2.0))); set(t258235, NM(2611), Value(t258238), SITE(168132)); t258238; });
if (equal(get(self, NM(1047), SITE(168133)), TX(4871))) {
(void)({ const Value t258239 = self; ({ const Value t258240[] = {(equal(get(self, NM(2611), SITE(168134)), Value(3.0)) ? TX(46) : TX(2788))}; invoke(t258239, NM(2175), SITE(168135), t258240, uint32_t(1)); }); });
}
return undefined;
}
// lines 157292
Value w18394(const Call& c) { (void)c;     Value x_104380 = c[0]; 
return listed({listed({TX(2), TX(14646)}), listed({TX(3005), TX(14647), TX(14648)}), listed({TX(3005), TX(14649), TX(14648)}), listed({TX(1446), TX(736)}), listed({TX(2), TX(14650)}), listed({TX(2497), TX(14651), TX(14652)}), listed({TX(3005), TX(14653), TX(14654)}), listed({TX(2), TX(14655)})});
}
// then 157876
Value w18565(const Call& c) { (void)c;     Value x_104537 = c[0]; Value k_104538 = c[1]; 
return (equal(k_104538, TX(2182)) ? listed({listed({TX(2), TX(15324)}), listed({TX(1446), TX(15325)}), listed({TX(2), TX(15326)})}) : listed({listed({TX(2), TX(15327)})}));
}
// none 157916
Value w18576(const Call& c) { Globals& G = *now_; (void)c;     Value x_104555 = c[0]; Value D10_104556 = c[1]; 
Value was_104557 = ({ const Value t259239[] = {x_104555}; call(G.moved_4918, undefined, t259239, uint32_t(1)); });
if (!truthy(get(get(get(x_104555, NM(77), SITE(169118)), NM(2047), SITE(169119)), NM(75), SITE(169120)))) {
(void)({ const Value t259240 = TX(3010); set(get(get(x_104555, NM(77), SITE(169121)), NM(2047), SITE(169122)), NM(75), t259240, SITE(169123)); t259240; });
}
if (!truthy(was_104557)) {
(void)({ const Value t259241 = D10_104556; ({ const Value t259242[] = {get(x_104555, NM(77), SITE(169124))}; invoke(t259241, NM(2561), SITE(169125), t259242, uint32_t(1)); }); });
}
return (truthy(was_104557) ? TX(15376) : glue({TX(15377), G.FOOT3_4913, TX(15378)}));
}
// bodyBill 158671
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value i_104763 = c[0]; Value points_104764 = c[1]; 
return Value(Jmax(120.0, (((num(points_104764) * ({ Value t259495 = get(element(G.CARS4_4952, i_104763), NM(2079), SITE(169375)); (num(t259495) - num(get(element(G.CARS4_4952, i_104763), NM(2075), SITE(169376)))); })) / 55.0) * 1.9)));
}
// ok 159277
Value w18865(const Call& c) { (void)c;     Value s2_104979 = c[0]; 
return Value(less(get(s2_104979, NM(1965), SITE(169683)), Value(2.0), 1));
}
// ok 159288
Value w18906(const Call& c) { (void)c;      
return Value(true);
}
// function 161446
Value w19152(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105594 = c[0]; 
return ({ const Value t262170[] = {c3_105594}; call(G.winterCar_5180, undefined, t262170, uint32_t(1)); });
}
// function 161523
Value w19209(const Call& c) { (void)c;     Value h4_105698 = c[0]; 
return get(h4_105698, NM(278), SITE(172200));
}
// function 161534
Value w19218(const Call& c) { (void)c;     Value x_105710 = c[0]; Value k_105711 = c[1]; 
return listed({add(k_105711, Value(1.0)), get(x_105710, NM(64), SITE(172267)), get(x_105710, NM(2094), SITE(172268)), get(x_105710, NM(2122), SITE(172269))});
}
// function 161844
Value w19286(const Call& c) { (void)c;   const Value S37_105860 = c.fn->held_()[0]; const Value host4_105859 = c.fn->held_()[1];   
return f19284(76.0, ({ const Value t263245 = ({ Value t263242; t263242 = ({ const Value t263244 = ({ const Value t263243 = get(S37_105860, NM(1834), SITE(172842)); if (t263243.none()) goto L263241; get(t263243, NM(957), SITE(172843)); }); if (t263244.none()) goto L263241; get(t263244, NM(815), SITE(172844)); }); L263241: t263242; }); truthy(t263245) ? t263245 : Value(0.0); }), host4_105859);
}
// function 161916
Value w19300(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_105925 = c.fn->held_()[0]; const Value t0_105926 = c.fn->held_()[1]; const Value broke_105922 = c.fn->held_()[2]; const Value S37_105924 = c.fn->held_()[3]; const Value car3_105921 = c.fn->held_()[4];   
Value t_105927 = get(host4_105925, NM(966), SITE(173057));
if (((((num(({ const Value t263391 = global(NM(1058), SITE(173058)); invoke(t263391, NM(966), SITE(173059), nullptr, uint32_t(0)); })) - num(t0_105926)) > 900.0) && less(get(t_105927, NM(2378), SITE(173060)), Value(0.0), 1)) || ((num(({ const Value t263392 = global(NM(1058), SITE(173061)); invoke(t263392, NM(966), SITE(173062), nullptr, uint32_t(0)); })) - num(t0_105926)) > 9000.0))) {
{
(void)({ const Value t263393 = host4_105925; ({ const Value t263394[] = {TX(1199), made(SHAPE(67), {Value(false)})}; invoke(t263393, NM(2374), SITE(173063), t263394, uint32_t(2)); }); });
(void)({ const Value t263395[] = {get(self, NM(208), SITE(173065))}; call(global(NM(2391), SITE(173064)), undefined, t263395, uint32_t(1)); });
if (truthy(broke_105922)) {
(void)({ const Value t263397 = ({ const Value t263396[] = {Value(function(w19301, "", 0, {host4_105925, S37_105924, car3_105921, broke_105922, self}, 2)), Value(200.0)}; call(global(NM(2394), SITE(173066)), undefined, t263396, uint32_t(2)); }); set(self, NM(208), t263397, SITE(173067)); t263397; });
}
}
}
return undefined;
}
// still 162590
Value w19366(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_7255;
}
// function 162753
Value w19380(const Call& c) { (void)c;   const Value n3_106065 = c.fn->held_()[0]; const Value p_106072 = c.fn->held_()[1]; const Value paper2_106066 = c.fn->held_()[2];  Value w_106102 = c[0]; Value i_106103 = c[1]; 
if (less(n3_106065, Value((0.5 + (0.2 * num(i_106103)))), 0)) {
return undefined;
}
Value r_106104 = add(get(w_106102, NM(152), SITE(173536)), Value(0.025));
(void)({ const Value t263857 = p_106072; ({ const Value t263858[] = {get(w_106102, NM(7), SITE(173537)), get(w_106102, NM(152), SITE(173538)), Value(function(w19381, "", 1, {r_106104, i_106103, w_106102, paper2_106066}, 2))}; invoke(t263857, NM(447), SITE(173539), t263858, uint32_t(3)); }); });
return undefined;
}
// kettle 163446
Value w19492(const Call& c) { (void)c;     Value p_106315 = c[0]; Value t_106316 = c[1]; Value boil_106317 = c[2]; 
double j_106318 = (truthy(boil_106317) ? (std::sin((num(t_106316) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t264342 = p_106315; ({ const Value t264343[] = {Value(j_106318), Value(0.0), Value(function(w19493, "", 1, {}, 2))}; invoke(t264342, NM(447), SITE(173956), t264343, uint32_t(3)); }); });
{ double n3_106320 = 0.0;
for (; ({ double t264345 = n3_106320; (t264345 < (truthy(boil_106317) ? 5.0 : 2.0)); }); (n3_106320 = (n3_106320 + 1.0))) {
{
Value u_106321 = ({ double t264346 = (truthy(boil_106317) ? 0.9 : 0.28); double t264347 = n3_106320; f60(t_106316, t264346, t264347, Value((truthy(boil_106317) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t264348 = p_106315; ({ const Value t264349[] = {Value(({ double t264351 = (0.3 + (num(u_106321) * (truthy(boil_106317) ? 0.3 : 0.06))); (t264351 + (0.02 * std::sin(({ double t264350 = (num(t_106316) * 2.0); (t264350 + n3_106320); })))); })), Value((0.16 + (num(u_106321) * 0.42))), Value((0.025 + (num(u_106321) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t264352 = (truthy(boil_106317) ? 0.5 : 0.22); (t264352 * std::sin((num(u_106321) * M_PI))); }))}; invoke(t264348, NM(329), SITE(173957), t264349, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 164285
Value w19602(const Call& c) { (void)c;   const Value P15_106629 = c.fn->held_()[0]; const double u_106634 = num(c.fn->held_()[1]);  Value p_106635 = c[0]; 
return ({ const Value t265133 = p_106635; ({ const Value t265134[] = {add(get(get(get(P15_106629, NM(53), SITE(174515)), NM(4028), SITE(174516)), NM(7), SITE(174517)), Value(0.16)), Value(0.26), Value(function(w19603, "", 1, {Value(u_106634)}, 2))}; invoke(t265133, NM(447), SITE(174518), t265134, uint32_t(3)); }); });
}
// function 164869
Value w19703(const Call& c) { (void)c;     Value c2_106768 = c[0]; 
const Value t265511 = c2_106768; needObject(t265511); Value P15_106769 = get(t265511, NM(663), SITE(174824)); double u_106770 = Jmod(num(get(c2_106768, NM(147), SITE(174825))), 31.0);
if (((u_106770 > 14.0) || equal(get(P15_106769, NM(956), SITE(174826)), TX(3360)))) {
return undefined;
}
Value a2_106771 = add(get(P15_106769, NM(2157), SITE(174827)), Value(0.3)); double y_106772 = (truthy(({ const bool t265512 = equal(get(P15_106769, NM(956), SITE(174828)), TX(3379)); t265512 ? Value(t265512) : get(get(get(c2_106768, NM(663), SITE(174829)), NM(53), SITE(174830)), NM(2295), SITE(174831)); })) ? 2.42 : 2.78); double fly3_106773 = ((u_106770 > 11.0) ? ((u_106770 - 11.0) / 3.0) : 0.0); double hop2_106774 = (std::floor((u_106770 / 2.4)) * 0.09);
(void)({ const Value t265513 = get(c2_106768, NM(236), SITE(174832)); ({ const Value t265514[] = {({ const Value t265515 = c2_106768; ({ const Value t265516[] = {add(add((truthy(get(get(get(c2_106768, NM(663), SITE(174834)), NM(53), SITE(174835)), NM(2295), SITE(174836))) ? a2_106771 : add(get(P15_106769, NM(154), SITE(174833)), Value(0.4))), Value(hop2_106774)), Value((fly3_106773 * 1.6)))}; invoke(t265515, NM(108), SITE(174837), t265516, uint32_t(1)); }); }), Value(({ Value t265517 = get(get(c2_106768, NM(549), SITE(174838)), NM(113), SITE(174839)); (num(t265517) - ((y_106772 + (fly3_106773 * 1.6)) * num(get(get(c2_106768, NM(549), SITE(174840)), NM(158), SITE(174841))))); })), Value(function(w19704, "", 1, {Value(fly3_106773), c2_106768}, 2))}; invoke(t265513, NM(53), SITE(174842), t265514, uint32_t(3)); }); });
return undefined;
}
// function 165902
Value w19849(const Call& c) { (void)c;     Value c2_107140 = c[0]; 
return Value((less(get(c2_107140, NM(127), SITE(175634)), Value(21.0), 1) || less(get(c2_107140, NM(127), SITE(175635)), Value(5.0), 0)));
}
// lying4 166546
Value w19958(const Call& c) { Globals& G = *now_; (void)c;     Value d_107423 = c[0]; 
return (equal(get(d_107423, NM(158), SITE(176075)), TX(1339)) ? made(SHAPE(2673), {Value(G.CHIN_5446), Value(true)}) : (equal(get(d_107423, NM(158), SITE(176074)), TX(4435)) ? made(SHAPE(2674), {Value(G.UP_5449)}) : ({ const Value t267417[] = {d_107423}; call(G.low7_5447, undefined, t267417, uint32_t(1)); })));
}
// X 166732
Value w19978(const Call& c) { (void)c;   const Value V4_107473 = c.fn->held_()[0]; const Value dx_107477 = c.fn->held_()[1];  Value m3_107480 = c[0]; 
return ({ const Value t267525 = V4_107473; ({ const Value t267526[] = {add(m3_107480, dx_107477)}; invoke(t267525, NM(108), SITE(176134), t267526, uint32_t(1)); }); });
}
// function 168136
Value w20086(const Call& c) { (void)c;   const Value front6_107775 = c.fn->held_()[0]; const Value gone2_107776 = c.fn->held_()[1];  Value q3_107779 = c[0]; 
return Value((({ Value t268082 = element(q3_107779, 0.0); less(t268082, Value((num(front6_107775) - 0.1)), 0); }) && ({ Value t268083 = element(q3_107779, 0.0); less(t268083, add(gone2_107776, Value(0.3)), 1); })));
}
// at 168213
Value w20109(const Call& c) { (void)c;   const Value h4_107844 = c.fn->held_()[0]; const Value g_107843 = c.fn->held_()[1];  Value t_107847 = c[0]; 
return made(SHAPE(2651), {({ const Value t268298 = h4_107844; ({ const Value t268299[] = {t_107847}; invoke(t268298, NM(53), SITE(176730), t268299, uint32_t(1)); }); }), listed({({ const Value t268300 = g_107843; ({ const Value t268301[] = {t_107847}; invoke(t268300, NM(53), SITE(176731), t268301, uint32_t(1)); }); })})});
}
// up6 168285
double f20127(Value t_107909, double b_107902, double UP3_107903, Value t3_107906, double DOWN4_107907) { Globals& G = *now_; 
return ({ double t268432 = (0.62 * num(({ const Value t268430[] = {Value(((num(t_107909) - b_107902) / UP3_107903))}; call(G.clamp43_5506, undefined, t268430, uint32_t(1)); }))); (t268432 * (1.0 - num(({ const Value t268431[] = {t_107909, add(t3_107906, Value(0.05)), add(t3_107906, Value(DOWN4_107907))}; call(G.S23_5510, undefined, t268431, uint32_t(3)); })))); });
}
// function 169958
Value w20393(const Call& c) { (void)c;   const Value p2_108624 = c.fn->held_()[0];  Value s2_108625 = c[0]; Value n3_108626 = c[1]; 
return ({ const Value t270884 = p2_108624; ({ const Value t270885[] = {s2_108625, Value(0.0), Value((0.19 - (num(n3_108626) * 0.11))), Value(0.085), TX(16990), TX(11), Value(600.0)}; invoke(t270884, NM(147), SITE(179246), t270885, uint32_t(7)); }); });
}
// function 170924
Value w20540(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109079 = c.fn->held_()[0]; const double jolt_109086 = num(c.fn->held_()[1]); const Value car3_109082 = c.fn->held_()[2]; const Value c2_109078 = c.fn->held_()[3]; const double u_109083 = num(c.fn->held_()[4]); const Value T5_109080 = c.fn->held_()[5]; const Value L3_109081 = c.fn->held_()[6];  Value p2_109087 = c[0]; 
(void)({ const Value t271919 = p2_109087; ({ const Value t271920[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t271919, NM(330), SITE(179911), t271920, uint32_t(4)); }); });
double door4_109088 = ({ Value t271923 = ({ const Value t271921[] = {t_109079, Value(3.35), Value(3.75)}; call(G.st_5625, undefined, t271921, uint32_t(3)); }); (num(t271923) - num(({ const Value t271922[] = {t_109079, Value((G.SIT2_5647 + 0.1)), Value((G.SIT2_5647 + 0.35))}; call(G.st_5625, undefined, t271922, uint32_t(3)); }))); }); bool sat_109089 = less(t_109079, Value(G.SIT2_5647), 1);
(void)({ const Value t271924[] = {p2_109087, Value(0.0), Value(0.0), Value(function(w20541, "", 2, {Value(jolt_109086), car3_109082, Value(door4_109088), Value(sat_109089), c2_109078}, 2))}; call(G.px2_5632, undefined, t271924, uint32_t(4)); });
if (((u_109083 < 1.0) || less(t_109079, Value(G.PULL_5646), 1))) {
(void)({ const Value t271925[] = {p2_109087, Value((less(t_109079, Value(0.0), 2) ? 0.0 : u_109083)), T5_109080}; call(G.cloth3_5654, undefined, t271925, uint32_t(3)); });
}
(void)({ const Value t271926[] = {p2_109087, c2_109078, Value(false)}; call(G.hens_5657, undefined, t271926, uint32_t(3)); });
if ((less(t_109079, Value(G.SIT2_5647), 0) && less(L3_109081, Value(0.01), 1))) {
{
Value m3_109095 = undefined;
if (less(t_109079, Value(2.75), 0)) {
{
double x_109096 = ((-1.36) - (0.28 * u_109083));
(void)(m3_109095 = made(SHAPE(2760), {Value(x_109096), Value(1.0), (less(t_109079, Value(G.PULL_5646), 0) ? TX(65) : TX(984)), t_109079, Value((-0.04))}));
if ((u_109083 < 0.97)) {
(void)({ Value t271927 = m3_109095; f5623(t271927, Value(((-1.1) - (0.3 * u_109083))), Value(1.04), made(SHAPE(897), {Value(1.0)})); });
} else {
(void)({ const Value t271928 = TX(807); set(m3_109095, NM(138), t271928, SITE(179912)); t271928; });
}
}
} else {
(void)(m3_109095 = ({ Value t271929 = listed({listed({Value(2.75), Value((-1.64)), TX(65)}), listed({Value(3.95), Value(1.05), TX(65), made(SHAPE(209), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(65), made(SHAPE(209), {Value(1.0)})})}); f5622(t_109079, TX(3059), t271929, made(SHAPE(2761), {Value((-0.06))})); }));
}
if (less(t_109079, Value(3.95), 1)) {
{
Value q2_109097 = ({ const Value t271930[] = {t_109079, Value(3.95), Value(G.SIT2_5647)}; call(G.st_5625, undefined, t271930, uint32_t(3)); });
(void)(m3_109095 = made(SHAPE(2762), {Value((1.05 + (0.2 * num(q2_109097)))), Value(((-0.06) + (0.1 * num(q2_109097)))), Value(1.0), TX(65), made(SHAPE(2763), {({ const Value t271931[] = {Value(0.9), Value(0.62), q2_109097}; call(G.mix34_5623, undefined, t271931, uint32_t(3)); }), Value((0.45 * num(q2_109097))), listed({listed({Value((0.1 + (0.2 * num(q2_109097)))), Value((0.12 * num(q2_109097)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t271932[] = {p2_109087, m3_109095, G.UNCLE_5645, T5_109080}; call(G.who3_5634, undefined, t271932, uint32_t(4)); });
}
}
if (less(L3_109081, Value(1.0), 0)) {
{
(void)({ Value t271934 = get(p2_109087, NM(7), SITE(179913)); ({ const Value t271933 = glue({TX(17134), Value((0.93 * (1.0 - num(L3_109081)))), TX(21)}); set(t271934, NM(25), t271933, SITE(179914)); t271933; }); });
(void)({ const Value t271935 = get(p2_109087, NM(7), SITE(179915)); ({ const Value t271936[] = {Value(G.D0_5650), Value(G.FLOOR2_5653), Value(({ double t271937 = G.D1_5651; (t271937 - G.D0_5650); })), Value(({ double t271938 = G.DH_5652; (t271938 - G.FLOOR2_5653); }))}; invoke(t271935, NM(44), SITE(179916), t271936, uint32_t(4)); }); });
}
}
return undefined;
}
// function 171079
Value w20568(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109199 = c.fn->held_()[0];  Value a2_109204 = c[0]; Value n3_109205 = c[1]; 
Value o_109206 = ({ const Value t272166 = G.lot3_5662; ({ const Value t272167[] = {c2_109199, n3_109205}; invoke(t272166, NM(126), SITE(180047), t272167, uint32_t(2)); }); });
return (less(o_109206, Value(0.01), 0) ? Value(array()) : listed({listed({a2_109204, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_109206)))}), listed({Value((num(a2_109204) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_109206)))}), listed({a2_109204, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_109206)))})}));
}
// still 171426
Value w20614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t272676 = ({ Value t272673; t272673 = ({ const Value t272674 = get(self, NM(3602), SITE(180374)); const Value t272675 = get(t272674, NM(2423), SITE(180375)); if (t272675.none()) goto L272672; call(t272675, t272674, nullptr, uint32_t(0)); }); L272672: t272673; }); !t272676.none() ? t272676 : Value(2.0); })));
}
// layout 171636
Value w20636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109414 = c[0]; Value h4_109415 = c[1]; 
(void)({ const Value t272954 = w_109414; set(self, NM(4), t272954, SITE(180659)); t272954; });
(void)({ const Value t272955 = h4_109415; set(self, NM(197), t272955, SITE(180660)); t272955; });
(void)({ const Value t272956 = global(NM(1141), SITE(180661)); set(self, NM(2646), t272956, SITE(180662)); t272956; });
double d_109416 = ({ const double t272958 = Jmin(2.0, num(({ const Value t272957 = global(NM(1141), SITE(180663)); truthy(t272957) ? t272957 : Value(1.0); }))); set(self, NM(3867), Value(t272958), SITE(180664)); t272958; });
(void)({ Value t272960 = get(self, NM(154), SITE(180665)); ({ const double t272959 = Jround((num(w_109414) * d_109416)); set(t272960, NM(27), Value(t272959), SITE(180666)); t272959; }); });
(void)({ Value t272962 = get(self, NM(154), SITE(180667)); ({ const double t272961 = Jround((num(h4_109415) * d_109416)); set(t272962, NM(40), Value(t272961), SITE(180668)); t272961; }); });
bool low9_109417 = ({ const bool t272963 = less(w_109414, Value((num(h4_109415) * 1.15)), 1); set(self, NM(468), Value(t272963), SITE(180669)); t272963; }); bool big3_109418 = ({ const bool t272964 = (less(w_109414, Value(1000.0), 1) && less(h4_109415, Value(620.0), 1)); set(self, NM(30), Value(t272964), SITE(180670)); t272964; }); Value A3_109419 = ({ const Value t272965 = get(self, NM(107), SITE(180671)); invoke(t272965, NM(11), SITE(180672), nullptr, uint32_t(0)); }); Value B13_109420 = ({ const Value t272966 = get(get(self, NM(107), SITE(180673)), NM(3590), SITE(180674)); invoke(t272966, NM(11), SITE(180675), nullptr, uint32_t(0)); }); double l_109421 = Jmax(0.0, ({ Value t272967 = get(B13_109420, NM(12), SITE(180676)); (num(t272967) - num(get(A3_109419, NM(12), SITE(180677)))); })); double W9_109422 = ({ double t272968 = (num(w_109414) - l_109421); Jmin(t272968, num(get(B13_109420, NM(27), SITE(180678)))); }); double b_109423 = Jmax(0.0, ({ Value t272969 = get(A3_109419, NM(1933), SITE(180679)); (num(t272969) - num(get(B13_109420, NM(1933), SITE(180680)))); })); double col_109424 = (W9_109422 / 3.0); Value L3_109425 = ({ const Value t272970 = Value(object()); set(self, NM(186), t272970, SITE(180681)); t272970; });
double foot8_109426 = (b_109423 + (low9_109417 ? (big3_109418 ? 56.0 : 30.0) : 88.0)); double lab2_109427 = (low9_109417 ? 40.0 : 48.0);
(void)({ const double t272971 = (low9_109417 ? Jmin(((col_109424 * 0.5) / 0.16), (num(h4_109415) * 1.2)) : Jmin(((col_109424 * 0.75) / 0.16), (num(h4_109415) * 0.95))); set(L3_109425, NM(158), Value(t272971), SITE(180682)); t272971; });
double thing2_109428 = ({ double t272972 = (0.2 * G.F5_5682); (t272972 * num(get(L3_109425, NM(158), SITE(180683)))); });
(void)({ const double t272973 = ((((num(h4_109415) - foot8_109426) - lab2_109427) - (low9_109417 ? 8.0 : 4.0)) - (thing2_109428 / 2.0)); set(L3_109425, NM(1087), Value(t272973), SITE(180684)); t272973; });
(void)({ const double t272974 = (num(get(L3_109425, NM(1087), SITE(180685))) - (thing2_109428 / 2.0)); set(L3_109425, NM(13), Value(t272974), SITE(180686)); t272974; });
(void)({ const double t272975 = (low9_109417 ? (0.075 * num(get(L3_109425, NM(158), SITE(180687)))) : (0.118 * num(get(L3_109425, NM(158), SITE(180688))))); set(L3_109425, NM(929), Value(t272975), SITE(180689)); t272975; });
(void)({ const double t272977 = Jround((({ Value t272976 = get(L3_109425, NM(13), SITE(180690)); (num(t272976) - num(get(L3_109425, NM(929), SITE(180691)))); }) - (low9_109417 ? 6.0 : 12.0))); set(L3_109425, NM(550), Value(t272977), SITE(180692)); t272977; });
if (!low9_109417) {
(void)({ const double t272979 = ({ Value t272978 = get(L3_109425, NM(550), SITE(180693)); Jmin(num(t272978), Jround((num(h4_109415) * 0.63))); }); set(L3_109425, NM(550), Value(t272979), SITE(180694)); t272979; });
}
(void)({ const Value t272982 = ({ const Value t272980 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t272981[] = {Value(function(w20637, "", 1, {Value(l_109421), Value(col_109424), Value(low9_109417)}, 2))}; invoke(t272980, NM(16), SITE(180695), t272981, uint32_t(1)); }); }); set(L3_109425, NM(1088), t272982, SITE(180696)); t272982; });
if (low9_109417) {
{
double x_109430 = Jmax(226.0, (W9_109422 * 0.235));
(void)({ const double t272983 = (l_109421 + (W9_109422 * 0.955)); set(L3_109425, NM(2233), Value(t272983), SITE(180697)); t272983; });
(void)({ const Value t272984 = made(SHAPE(1976), {Value((l_109421 + x_109430)), Value((big3_109418 ? 34.0 : 14.0)), Value(((W9_109422 - x_109430) - (big3_109418 ? 44.0 : 20.0))), Value((num(get(L3_109425, NM(550), SITE(180698))) - (big3_109418 ? 90.0 : 34.0)))}); set(L3_109425, NM(2733), t272984, SITE(180699)); t272984; });
double cw_109431 = Jmin(Jmin((big3_109418 ? 190.0 : 118.0), ((num(get(L3_109425, NM(550), SITE(180700))) - 78.0) / 1.42)), (x_109430 - 40.0));
(void)({ const Value t272985 = made(SHAPE(2771), {Value((l_109421 + (big3_109418 ? 24.0 : 18.0))), Value(58.0), Value(cw_109431)}); set(L3_109425, NM(1149), t272985, SITE(180701)); t272985; });
(void)({ const Value t272986 = made(SHAPE(2772), {Value((l_109421 + Jmin((x_109430 - (big3_109418 ? 60.0 : 40.0)), (((18.0 + cw_109431) + (((x_109430 - 18.0) - cw_109431) / 2.0)) - 4.0)))), Value((58.0 + (cw_109431 * 0.32))), Value(Jmin(26.0, (((x_109430 - cw_109431) - 40.0) / 2.3)))}); set(L3_109425, NM(2062), t272986, SITE(180702)); t272986; });
(void)({ const Value t272987 = made(SHAPE(2772), {Value((num(w_109414) * 0.5)), Value((big3_109418 ? 86.0 : 44.0)), Value((big3_109418 ? 74.0 : 50.0))}); set(L3_109425, NM(272), t272987, SITE(180703)); t272987; });
}
} else {
{
double pw_109432 = (num(w_109414) * 0.63); double ph_109433 = ({ double t272989 = (num(get(L3_109425, NM(550), SITE(180704))) * 0.56); Jmax(t272989, (({ Value t272988 = get(L3_109425, NM(550), SITE(180705)); (num(t272988) - Jmax(116.0, (num(get(L3_109425, NM(550), SITE(180706))) * 0.3))); }) - 30.0)); }); double y_109434 = ((num(get(L3_109425, NM(550), SITE(180707))) - 32.0) - ph_109433);
(void)({ const Value t272990 = made(SHAPE(1976), {Value(16.0), Value(y_109434), Value(pw_109432), Value(ph_109433)}); set(L3_109425, NM(2733), t272990, SITE(180708)); t272990; });
double cw_109435 = (((num(w_109414) - pw_109432) - 16.0) - 30.0);
(void)({ const Value t272991 = made(SHAPE(2771), {Value(((num(w_109414) - cw_109435) - 10.0)), Value((y_109434 + Jmax(0.0, ((ph_109433 * 0.5) - (cw_109435 * 0.5))))), Value(cw_109435)}); set(L3_109425, NM(1149), t272991, SITE(180709)); t272991; });
(void)({ const Value t272992 = made(SHAPE(2772), {Value(((num(w_109414) - 10.0) - (cw_109435 / 2.0))), Value(((y_109434 + Jmax(0.0, ((ph_109433 * 0.5) - (cw_109435 * 0.5)))) - (cw_109435 * 0.62))), Value((cw_109435 * 0.36))}); set(L3_109425, NM(2062), t272992, SITE(180710)); t272992; });
(void)({ const Value t272993 = made(SHAPE(2772), {Value((num(w_109414) * 0.57)), Value(Jmin((y_109434 - 14.0), (y_109434 * 0.8))), Value(Jmin(56.0, (num(w_109414) * 0.12)))}); set(L3_109425, NM(272), t272993, SITE(180711)); t272993; });
}
}
(void)({ const double t272994 = (low9_109417 ? (num(get(get(L3_109425, NM(2733), SITE(180712)), NM(197), SITE(180713))) / 1.05) : (num(get(get(L3_109425, NM(2733), SITE(180714)), NM(4), SITE(180715))) / 1.12)); set(L3_109425, NM(435), Value(t272994), SITE(180716)); t272994; });
(void)({ const double t272995 = (low9_109417 ? 1.0 : ((num(w_109414) / num(get(get(L3_109425, NM(2733), SITE(180717)), NM(4), SITE(180718)))) * 1.03)); set(L3_109425, NM(2), Value(t272995), SITE(180719)); t272995; });
(void)({ const double t272997 = (low9_109417 ? (num(get(get(L3_109425, NM(2733), SITE(180720)), NM(197), SITE(180721))) / 4.85) : ({ double t272996 = (num(w_109414) / 7.4); Jmin(t272996, ((num(get(L3_109425, NM(550), SITE(180722))) - 16.0) / 6.9)); })); set(L3_109425, NM(4094), Value(t272997), SITE(180723)); t272997; });
(void)({ const double t272999 = ({ Value t272998 = (low9_109417 ? get(get(L3_109425, NM(2733), SITE(180724)), NM(4), SITE(180725)) : w_109414); (num(t272998) / num(get(L3_109425, NM(4094), SITE(180726)))); }); set(L3_109425, NM(182), Value(t272999), SITE(180727)); t272999; });
(void)({ const double t273000 = (low9_109417 ? 0.85 : 1.35); set(L3_109425, NM(1707), Value(t273000), SITE(180728)); t273000; });
(void)({ const double t273001 = (low9_109417 ? 1.0 : 0.74); set(L3_109425, NM(352), Value(t273001), SITE(180729)); t273001; });
(void)({ const double t273002 = (low9_109417 ? 0.5 : 0.8); set(L3_109425, NM(669), Value(t273002), SITE(180730)); t273002; });
(void)({ const double t273007 = ({ Value t273006 = ({ Value t273003 = get(get(L3_109425, NM(2733), SITE(180731)), NM(8), SITE(180732)); add(t273003, get(get(L3_109425, NM(2733), SITE(180733)), NM(197), SITE(180734))); }); (num(t273006) - ({ double t273005 = ({ Value t273004 = add(get(L3_109425, NM(1707), SITE(180735)), Value(1.6)); (num(t273004) * num(get(L3_109425, NM(4094), SITE(180736)))); }); (t273005 * num(get(L3_109425, NM(352), SITE(180737)))); })); }); set(L3_109425, NM(2523), Value(t273007), SITE(180738)); t273007; });
(void)({ const Value t273008 = Value(object()); set(self, NM(4088), t273008, SITE(180739)); t273008; });
(void)({ const Value t273009 = get(get(self, NM(107), SITE(180740)), NM(18), SITE(180741)); ({ const Value t273010[] = {TX(202), Value(low9_109417)}; invoke(t273009, NM(19), SITE(180742), t273010, uint32_t(2)); }); });
(void)({ const Value t273011 = get(get(self, NM(107), SITE(180743)), NM(18), SITE(180744)); ({ const Value t273012[] = {TX(3300), Value(big3_109418)}; invoke(t273011, NM(19), SITE(180745), t273012, uint32_t(2)); }); });
(void)({ Value t273014 = get(get(self, NM(2151), SITE(180746)), NM(22), SITE(180747)); ({ const Value t273013 = add(Value((foot8_109426 - b_109423)), TX(8)); set(t273014, NM(40), t273013, SITE(180748)); t273013; }); });
(void)({ const Value t273015 = listed({TX(3059), TX(3057), TX(3058)}); ({ const Value t273016[] = {Value(function(w20638, "", 2, {L3_109425, Value(low9_109417), Value(l_109421), Value(col_109424), h4_109415, Value(foot8_109426), self}, 2))}; invoke(t273015, NM(21), SITE(180749), t273016, uint32_t(1)); }); });
return undefined;
}
// function 172134
Value w20679(const Call& c) { Globals& G = *now_; (void)c;   const Value e_109742 = c.fn->held_()[0];  Value p2_109744 = c[0]; 
return ({ const Value t273769[] = {p2_109744, made(SHAPE(2777), {Value(less(e_109742, Value(0.008), 0)), (less(e_109742, Value(0.008), 0) ? TX(17321) : TX(17057))})}; call(G.tractor_5641, undefined, t273769, uint32_t(2)); });
}
// sheets 172460
Value w20739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_109918 = c[0]; Value low9_109919 = c[1]; 
double d_109920 = Jmin(2.0, num(({ const Value t274129 = get(self, NM(2646), SITE(181663)); truthy(t274129) ? t274129 : Value(1.0); }))); Value w_109921 = get(self, NM(4), SITE(181664)); double h4_109922 = Jround((num(w_109921) * num(high4_109918)));
(void)({ Value t274131 = get(self, NM(154), SITE(181665)); ({ const double t274130 = Jround((num(w_109921) * d_109920)); set(t274131, NM(27), Value(t274130), SITE(181666)); t274130; }); });
(void)({ const double t274132 = Jround((h4_109922 * d_109920)); set(get(self, NM(154), SITE(181667)), NM(40), Value(t274132), SITE(181668)); t274132; });
(void)({ const double t274133 = (num(w_109921) * d_109920); set(self, NM(158), Value(t274133), SITE(181669)); t274133; });
(void)({ const double t274135 = ({ Value t274134 = get(get(self, NM(154), SITE(181670)), NM(40), SITE(181671)); (num(t274134) - (num(low9_109919) * num(get(self, NM(158), SITE(181672))))); }); set(self, NM(239), Value(t274135), SITE(181673)); t274135; });
(void)({ const Value t274136 = f20740(w_109921, d_109920, h4_109922); set(self, NM(113), t274136, SITE(181674)); t274136; });
(void)({ const Value t274137 = f20740(w_109921, d_109920, h4_109922); set(self, NM(286), t274137, SITE(181675)); t274137; });
return listed({get(self, NM(113), SITE(181676)), get(self, NM(286), SITE(181677)), Value(d_109920)});
}
// function 172698
Value w20775(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_110056 = num(c.fn->held_()[0]); const Value tip2_110055 = c.fn->held_()[1]; const double H6_110057 = num(c.fn->held_()[2]); const double r_110058 = num(c.fn->held_()[3]); const Value q2_110048 = c.fn->held_()[4]; const Value arm3_110049 = c.fn->held_()[5];  Value p2_110061 = c[0]; 
return ({ const Value t274532 = p2_110061; ({ const Value t274533[] = {Value(((-W9_110056) * num(tip2_110055))), Value(0.0), Value(function(w20776, "", 1, {Value(W9_110056), Value(H6_110057), Value(r_110058), q2_110048, tip2_110055, arm3_110049, self}, 2))}; invoke(t274532, NM(447), SITE(181957), t274533, uint32_t(3)); }); });
}
// cross 172900
Value w20794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110118 = c[0]; Value n3_110119 = c[1]; Value u_110120 = c[2]; 
const Value t274747 = listOf(({ const Value t274746[] = {n3_110119}; call(G.cell2_5744, undefined, t274746, uint32_t(1)); })); Value x_110121 = element(t274747, 0.0); Value y_110122 = element(t274747, 1.0); Value W9_110123 = element(t274747, 2.0); Value h4_110124 = element(t274747, 3.0); double a2_110125 = (num(W9_110123) * 0.3); double b_110126 = (num(h4_110124) * 0.28);
for (Walk t274748(listed({listed({({ const Value t274750[] = {Value((num(u_110120) / 0.4))}; call(G.clamp51_5729, undefined, t274750, uint32_t(1)); }), listed({Value(({ double t274751 = (num(x_110121) - a2_110125); (t274751 + f20795(1.0, n3_110119, W9_110123)); })), ({ Value t274752 = add(y_110122, Value(b_110126)); add(t274752, Value(f20795(2.0, n3_110119, W9_110123))); })}), listed({({ Value t274753 = add(x_110121, Value(a2_110125)); add(t274753, Value(f20795(3.0, n3_110119, W9_110123))); }), Value(({ double t274754 = (num(y_110122) - b_110126); (t274754 + f20795(4.0, n3_110119, W9_110123)); }))})}), listed({({ const Value t274755[] = {Value(((num(u_110120) - 0.6) / 0.4))}; call(G.clamp51_5729, undefined, t274755, uint32_t(1)); }), listed({({ Value t274756 = add(x_110121, Value(a2_110125)); add(t274756, Value(f20795(5.0, n3_110119, W9_110123))); }), ({ Value t274757 = add(y_110122, Value(b_110126)); add(t274757, Value(f20795(6.0, n3_110119, W9_110123))); })}), listed({Value(({ double t274758 = (num(x_110121) - a2_110125); (t274758 + f20795(7.0, n3_110119, W9_110123)); })), Value(({ double t274759 = (num(y_110122) - b_110126); (t274759 + f20795(8.0, n3_110119, W9_110123)); }))})})})); t274748.next();) { const Value t274749 = listOf(t274748.now()); Value q2_110129 = element(t274749, 0.0); Value s2_110130 = element(t274749, 1.0); Value e_110131 = element(t274749, 2.0);
if (less(q2_110129, Value(0.0), 1)) {
(void)({ const Value t274760 = p_110118; ({ const Value t274761[] = {listed({s2_110130, listed({({ const Value t274762[] = {element(s2_110130, 0.0), element(e_110131, 0.0), q2_110129}; call(G.mix37_5730, undefined, t274762, uint32_t(3)); }), ({ const Value t274763[] = {element(s2_110130, 1.0), element(e_110131, 1.0), q2_110129}; call(G.mix37_5730, undefined, t274763, uint32_t(3)); })})}), TX(17448), Value(0.0042)}; invoke(t274760, NM(198), SITE(182117), t274761, uint32_t(3)); }); });
}
}
return undefined;
}
// page3 173297
Value w20852(const Call& c) { Globals& G = *now_; (void)c;     Value p_110442 = c[0]; Value W9_110443 = c[1]; Value h4_110444 = c[2]; Value no_110445 = c[3]; Value f3_110446 = c[4]; 
(void)({ const Value t275386 = p_110442; ({ const Value t275387[] = {Value(0.0), Value(0.0), W9_110443, h4_110444, TX(17507), G.INK21_5750, Value(0.003), Value(0.0025)}; invoke(t275386, NM(152), SITE(182444), t275387, uint32_t(8)); }); });
(void)({ const Value t275388 = p_110442; ({ const Value t275389[] = {Value(0.012), Value((num(h4_110444) - 0.02)), Value((num(W9_110443) - 0.024)), Value(0.0016), TX(17508), Value(0.0)}; invoke(t275388, NM(152), SITE(182445), t275389, uint32_t(6)); }); });
(void)({ const Value t275390 = p_110442; ({ const Value t275391[] = {Value(toStr(no_110445)), Value((num(W9_110443) / 2.0)), Value((num(h4_110444) - 0.0165)), Value(0.011), TX(17509), TX(11), Value(600.0)}; invoke(t275390, NM(147), SITE(182446), t275391, uint32_t(7)); }); });
(void)({ const Value t275392[] = {p_110442}; call(f3_110446, undefined, t275392, uint32_t(1)); });
return undefined;
}
// back 173350
Value w20859(const Call& c) { Globals& G = *now_; (void)c;     Value p_110479 = c[0]; Value w_110480 = c[1]; Value h4_110481 = c[2]; 
(void)({ const Value t275459[] = {p_110479, w_110480, h4_110481, TX(17519), TX(17520)}; call(G.night10_5769, undefined, t275459, uint32_t(5)); });
{ double i_110482 = 0.0;
for (; (i_110482 < 16.0); (i_110482 = (i_110482 + 1.0))) {
(void)({ const Value t275461 = p_110479; ({ const Value t275462[] = {Value((i_110482 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t275463[] = {Value(1.0), Value(i_110482)}; call(G.hash_228, undefined, t275463, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t275464[] = {Value(2.0), Value(i_110482)}; call(G.hash_228, undefined, t275464, uint32_t(2)); }))))), TX(17521), Value(0.0)}; invoke(t275461, NM(137), SITE(182483), t275462, uint32_t(5)); }); });
} }
{ double i_110483 = 0.0;
for (; (i_110483 < 9.0); (i_110483 = (i_110483 + 1.0))) {
(void)({ const Value t275466 = p_110479; ({ const Value t275467[] = {Value(({ double t275469 = (0.6 + (i_110483 * 1.2)); (t275469 + (0.5 * num(({ const Value t275468[] = {Value(3.0), Value(i_110483)}; call(G.hash_228, undefined, t275468, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t275470[] = {Value(4.0), Value(i_110483)}; call(G.hash_228, undefined, t275470, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_110483, 3.0)) ? TX(4152) : TX(17522)), Value(0.0)}; invoke(t275466, NM(152), SITE(182484), t275467, uint32_t(6)); }); });
} }
(void)({ const Value t275471 = p_110479; ({ const Value t275472[] = {Value((-0.1)), Value(0.3), add(w_110480, Value(0.2)), Value(0.32), TX(17523), Value(0.0)}; invoke(t275471, NM(152), SITE(182485), t275472, uint32_t(6)); }); });
(void)({ const Value t275473[] = {p_110479, w_110480, TX(17524), Value(0.34)}; call(G.tarmac2_5771, undefined, t275473, uint32_t(4)); });
(void)({ const Value t275474 = p_110479; ({ const Value t275475[] = {Value((-0.1)), Value(0.3), add(w_110480, Value(0.2)), Value(0.025), TX(3747), Value(0.0)}; invoke(t275474, NM(152), SITE(182486), t275475, uint32_t(6)); }); });
{ double a2_110484 = 0.3;
for (; less(Value(a2_110484), w_110480, 0); (void)(a2_110484 = (a2_110484 + 1.35))) {
(void)({ const Value t275477 = p_110479; ({ const Value t275478[] = {Value(a2_110484), Value(0.34), Value(0.07), Value(0.44), TX(4760)}; invoke(t275477, NM(152), SITE(182487), t275478, uint32_t(5)); }); });
} }
(void)({ const Value t275479 = p_110479; ({ const Value t275480[] = {Value((-0.1)), Value(0.62), add(w_110480, Value(0.2)), Value(0.17), ({ const Value t275481 = p_110479; ({ const Value t275482[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4760)}), listed({Value(0.5), TX(4348)}), listed({Value(1.0), TX(1676)})}; invoke(t275481, NM(251), SITE(182488), t275482, uint32_t(7)); }); })}; invoke(t275479, NM(152), SITE(182489), t275480, uint32_t(5)); }); });
(void)({ const Value t275483 = p_110479; ({ const Value t275484[] = {Value((-0.1)), Value(0.695), add(w_110480, Value(0.2)), Value(0.02), TX(1687), Value(0.0)}; invoke(t275483, NM(152), SITE(182490), t275484, uint32_t(6)); }); });
(void)({ const Value t275485 = p_110479; ({ const Value t275486[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4205)}; invoke(t275485, NM(152), SITE(182491), t275486, uint32_t(5)); }); });
(void)({ const Value t275487 = p_110479; ({ const Value t275488[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4205)}; invoke(t275487, NM(152), SITE(182492), t275488, uint32_t(5)); }); });
(void)({ const Value t275489 = p_110479; ({ const Value t275490[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17475), G.INK21_5750, Value(0.04)}; invoke(t275489, NM(152), SITE(182493), t275490, uint32_t(7)); }); });
(void)({ const Value t275491 = p_110479; ({ const Value t275492[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4208), Value(0.03), Value(0.02)}; invoke(t275491, NM(152), SITE(182494), t275492, uint32_t(8)); }); });
(void)({ const Value t275493 = p_110479; ({ const Value t275494[] = {TX(17525), Value(0.8), Value(1.6), Value(0.3), TX(17526)}; invoke(t275493, NM(147), SITE(182495), t275494, uint32_t(5)); }); });
return undefined;
}
// function 173968
Value w20955(const Call& c) { (void)c;     Value p2_110733 = c[0]; 
(void)({ const Value t276167 = p2_110733; ({ const Value t276168[] = {TX(17605), TX(7104), Value(0.0)}; invoke(t276167, NM(232), SITE(182773), t276168, uint32_t(3)); }); });
{ double i_110734 = 0.0;
for (; (i_110734 < 7.0); (i_110734 = (i_110734 + 1.0))) {
(void)({ const Value t276170 = p2_110733; ({ const Value t276171[] = {listed({listed({Value(((-0.13) + (i_110734 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_110734 * 0.043))), Value(0.028)})}), TX(17604), Value(0.009)}; invoke(t276170, NM(198), SITE(182774), t276171, uint32_t(3)); }); });
} }
return undefined;
}
// function 174025
Value w20967(const Call& c) { (void)c;      
return Value(0.0);
}
// function 174229
Value w21002(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110850 = c[0]; 
(void)({ const Value t276568 = p2_110850; ({ const Value t276569[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17673), G.INK21_5750, Value(0.01)}; invoke(t276568, NM(152), SITE(182903), t276569, uint32_t(7)); }); });
(void)({ const Value t276570 = p2_110850; ({ const Value t276571[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4205), G.INK21_5750, Value(0.008)}; invoke(t276570, NM(152), SITE(182904), t276571, uint32_t(7)); }); });
return undefined;
}
// function 174324
Value w21015(const Call& c) { (void)c;     Value p3_110889 = c[0]; 
return f5860(p3_110889, undefined);
}
// function 175181
Value w21127(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111286 = c[0]; 
(void)({ const Value t277575 = p2_111286; ({ const Value t277576[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17548), G.INK22_5805, Value(0.01)}; invoke(t277575, NM(152), SITE(183457), t277576, uint32_t(7)); }); });
(void)({ const Value t277577 = p2_111286; ({ const Value t277578[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6163), G.INK22_5805, Value(0.02)}; invoke(t277577, NM(152), SITE(183458), t277578, uint32_t(7)); }); });
(void)({ const Value t277579 = p2_111286; ({ const Value t277580[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17835), G.INK22_5805, Value(0.02)}; invoke(t277579, NM(152), SITE(183459), t277580, uint32_t(7)); }); });
(void)({ const Value t277581 = p2_111286; ({ const Value t277582[] = {TX(17836), Value(0.25), Value(0.25), Value(0.11), TX(17555), TX(11), Value(600.0)}; invoke(t277581, NM(147), SITE(183460), t277582, uint32_t(7)); }); });
return undefined;
}
// function 175196
Value w21129(const Call& c) { (void)c;     Value p2_111291 = c[0]; 
(void)({ const Value t277599 = p2_111291; ({ const Value t277600[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17768)}; invoke(t277599, NM(152), SITE(183469), t277600, uint32_t(5)); }); });
return undefined;
}
// magnet 175225
Value w21136(const Call& c) { Globals& G = *now_; (void)c;     Value p_111310 = c[0]; Value a2_111311 = c[1]; Value b_111312 = c[2]; Value c2_111313 = c[3]; 
(void)({ const Value t277625 = p_111310; ({ const Value t277626[] = {a2_111311, b_111312, Value(0.011), c2_111313, G.INK22_5805, Value(0.001)}; invoke(t277625, NM(137), SITE(183486), t277626, uint32_t(6)); }); });
(void)({ const Value t277627 = p_111310; ({ const Value t277628[] = {Value((num(a2_111311) - 0.003)), add(b_111312, Value(0.003)), Value(0.004), TX(6107), Value(0.0)}; invoke(t277627, NM(137), SITE(183487), t277628, uint32_t(5)); }); });
return undefined;
}
// tint 175722
Value w21226(const Call& c) { (void)c;     Value c2_111510 = c[0]; 
return c2_111510;
}
// live 175833
Value w21245(const Call& c) { Globals& G = *now_; (void)c;     Value p_111552 = c[0]; Value t_111553 = c[1]; Value q2_111554 = c[2]; 
(void)({ const Value t278483 = q2_111554; ({ const Value t278484[] = {p_111552, t_111553, TX(2497), Value(1.35), made(SHAPE(1080), {TX(976), Value(1.0)})}; invoke(t278483, NM(2040), SITE(183835), t278484, uint32_t(5)); }); });
(void)({ const Value t278485 = q2_111554; ({ const Value t278486[] = {p_111552, t_111553, TX(2930), Value(3.65), made(SHAPE(1090), {Value((-1.0)), TX(976), Value(1.0)})}; invoke(t278485, NM(2040), SITE(183836), t278486, uint32_t(5)); }); });
Value l_111555 = Value(array());
{ double i_111556 = 0.0;
for (; (i_111556 <= 12.0); (i_111556 = (i_111556 + 1.0))) {
{
double u_111557 = (i_111556 / 12.0);
(void)({ const Value t278488 = l_111555; ({ const Value t278489[] = {listed({({ const Value t278490[] = {Value(1.74), Value(3.26), Value(u_111557)}; call(G.mix39_5807, undefined, t278490, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_111557) * (1.0 - u_111557)) * (1.0 + (0.1 * num(({ const Value t278491[] = {Value((num(t_111553) * 2.0))}; call(G.sin11_5808, undefined, t278491, uint32_t(1)); })))))))})}; invoke(t278488, NM(2), SITE(183837), t278489, uint32_t(1)); }); });
}
} }
(void)({ const Value t278492 = p_111552; ({ const Value t278493[] = {l_111555, G.INK22_5805, Value(0.03)}; invoke(t278492, NM(198), SITE(183838), t278493, uint32_t(3)); }); });
(void)({ const Value t278494 = p_111552; ({ const Value t278495[] = {l_111555, TX(4066), Value(0.018)}; invoke(t278494, NM(198), SITE(183839), t278495, uint32_t(3)); }); });
return undefined;
}
// function 176188
Value w21299(const Call& c) { Globals& G = *now_; (void)c;     Value p_111720 = c[0]; Value w_111721 = c[1]; Value h4_111722 = c[2]; 
(void)({ const Value t278905[] = {p_111720, w_111721, h4_111722, made(SHAPE(2761), {Value(0.36)})}; call(G.FAR13_5856, undefined, t278905, uint32_t(4)); });
(void)({ const Value t278906[] = {p_111720, Value(1.5), Value((num(h4_111722) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5816, undefined, t278906, uint32_t(5)); });
(void)({ const Value t278907 = p_111720; ({ const Value t278908[] = {Value(1.2), Value(((num(h4_111722) * 0.36) - 0.24)), Value(function(w21300, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t278907, NM(447), SITE(184033), t278908, uint32_t(5)); }); });
return undefined;
}
// live 176425
Value w21352(const Call& c) { Globals& G = *now_; (void)c;     Value p_111883 = c[0]; Value t_111884 = c[1]; Value q3_111885 = c[2]; 
double y_111886 = ((num(get(q3_111885, NM(215), SITE(184234))) / 2.0) - 0.12); Value took_111887 = (equal(get(q3_111885, NM(946), SITE(184235)), TX(681)) ? ({ const Value t279341[] = {({ const Value t279342[] = {q3_111885, t_111884}; call(G.now3_5854, undefined, t279342, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5707, undefined, t279341, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t279343 = p_111883; ({ const Value t279344[] = {listed({listed({Value(0.26), Value((y_111886 - 0.02))}), listed({Value(0.5), Value((y_111886 - 0.02))}), listed({Value(0.5), Value((y_111886 + 0.02))}), listed({Value(0.3), Value((y_111886 + 0.02))}), listed({Value(0.3), Value((y_111886 + 0.2))}), listed({Value(0.26), Value((y_111886 + 0.2))})}), ({ const Value t279345 = p_111883; ({ const Value t279346[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4205)}), listed({Value(0.5), TX(4761)}), listed({Value(1.0), TX(4087)})}; invoke(t279345, NM(251), SITE(184236), t279346, uint32_t(7)); }); }), G.INK22_5805, Value(0.003)}; invoke(t279343, NM(236), SITE(184237), t279344, uint32_t(4)); }); });
(void)({ const Value t279347 = p_111883; ({ const Value t279348[] = {listed({listed({Value(0.3), Value((y_111886 + 0.02))}), listed({Value(0.36), Value((y_111886 + 0.02))}), listed({Value(0.3), Value((y_111886 + 0.08))})}), TX(18148), G.INK22_5805, Value(0.002)}; invoke(t279347, NM(236), SITE(184238), t279348, uint32_t(4)); }); });
(void)({ const Value t279349 = p_111883; ({ const Value t279350[] = {Value(0.33), Value((y_111886 + 0.1)), Value(0.22), Value(0.03), ({ const Value t279351 = p_111883; ({ const Value t279352[] = {Value(0.0), Value((y_111886 + 0.1)), Value(0.0), Value((y_111886 + 0.13)), listed({Value(0.0), TX(4205)}), listed({Value(0.5), TX(18149)}), listed({Value(1.0), TX(4205)})}; invoke(t279351, NM(251), SITE(184239), t279352, uint32_t(7)); }); }), G.INK22_5805, Value(0.004), Value(0.003)}; invoke(t279349, NM(152), SITE(184240), t279350, uint32_t(8)); }); });
for (Walk t279353(listed({listed({Value(0.28), Value((y_111886 + 0.16))}), listed({Value(0.28), Value((y_111886 + 0.06))}), listed({Value(0.36), Value(y_111886)}), listed({Value(0.46), Value(y_111886)})})); t279353.next();) { const Value t279354 = listOf(t279353.now()); Value a2_111888 = element(t279354, 0.0); Value b_111889 = element(t279354, 1.0);
{
(void)({ const Value t279355 = p_111883; ({ const Value t279356[] = {a2_111888, b_111889, Value(0.0085), TX(18149), G.INK22_5805, Value(0.0016)}; invoke(t279355, NM(137), SITE(184241), t279356, uint32_t(6)); }); });
(void)({ const Value t279357 = p_111883; ({ const Value t279358[] = {Value((num(a2_111888) - 0.002)), add(b_111889, Value(0.002)), Value(0.003), TX(288), Value(0.0)}; invoke(t279357, NM(137), SITE(184242), t279358, uint32_t(5)); }); });
}
}
(void)({ const Value t279359 = p_111883; ({ const Value t279360[] = {Value(0.36), Value((y_111886 + 0.02)), Value(0.15), Value(0.26), TX(17473), G.INK22_5805, Value(0.02), Value(0.003)}; invoke(t279359, NM(152), SITE(184243), t279360, uint32_t(8)); }); });
(void)({ const Value t279361 = p_111883; ({ const Value t279362[] = {Value(0.375), Value((y_111886 + 0.03)), Value(0.02), Value(0.23), TX(4510), Value(0.0)}; invoke(t279361, NM(152), SITE(184244), t279362, uint32_t(6)); }); });
(void)({ const Value t279363 = p_111883; ({ const Value t279364[] = {Value(0.365), Value((y_111886 + 0.25)), Value(0.14), Value(0.02), TX(1712), G.INK22_5805, Value(0.004), Value(0.002)}; invoke(t279363, NM(152), SITE(184245), t279364, uint32_t(8)); }); });
(void)({ const Value t279365 = p_111883; ({ const Value t279366[] = {Value(0.385), Value((y_111886 + 0.27)), Value(0.1), Value(0.06), TX(1712), G.INK22_5805, Value(0.012), Value(0.003)}; invoke(t279365, NM(152), SITE(184246), t279366, uint32_t(8)); }); });
(void)({ const Value t279367 = p_111883; ({ const Value t279368[] = {Value(0.33), Value((y_111886 + 0.1)), Value(0.06), Value(0.03), TX(1712), Value(0.0)}; invoke(t279367, NM(152), SITE(184247), t279368, uint32_t(6)); }); });
(void)({ const Value t279369[] = {p_111883, Value((0.63 + (0.02 * num(took_111887)))), Value(((y_111886 - 0.02) + (0.09 * num(took_111887)))), TX(1712), Value(0.9)}; call(G.MUG_5865, undefined, t279369, uint32_t(5)); });
if (truthy(took_111887)) {
(void)({ double t279371 = ((y_111886 + 0.03) + (0.09 * num(took_111887))); f6293(p_111883, TX(4721), Value(0.82), Value(t279371), Value(0.05), 0.9, ({ Obj* t279370 = object(2); copyInto(t279370, get(G.CUFF_5857, NM(2122), SITE(184248))); t279370->put(NM(139), Value((-1.0))); Value{t279370}; })); });
}
(void)({ const Value t279372[] = {p_111883, t_111884, Value(0.63), Value(((y_111886 + 0.09) + (0.09 * num(took_111887)))), Value(4.0)}; call(G.steam3_5768, undefined, t279372, uint32_t(5)); });
return undefined;
}
// tick 176752
Value w21420(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112104 = c[0]; 
return ({ const Value t279852[] = {Value(0.56), Value(0.0), Value(function(w21421, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(736), Value((-6.0)), Value(0.5)})}), Value(function(w21423, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279852, uint32_t(4)); });
}
// what 176838
Value w21442(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112163 = c[0]; 
(void)({ const Value t279983 = get(p2_112163, NM(7), SITE(184531)); invoke(t279983, NM(31), SITE(184532), nullptr, uint32_t(0)); });
(void)({ const Value t279984 = get(p2_112163, NM(7), SITE(184533)); ({ const Value t279985[] = {Value(0.56), Value((-0.3))}; invoke(t279984, NM(195), SITE(184534), t279985, uint32_t(2)); }); });
(void)({ const Value t279986 = get(p2_112163, NM(7), SITE(184535)); ({ const Value t279987[] = {Value((-0.35))}; invoke(t279986, NM(583), SITE(184536), t279987, uint32_t(1)); }); });
(void)({ const Value t279988 = p2_112163; ({ const Value t279989[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_5805, Value(0.034)}; invoke(t279988, NM(231), SITE(184537), t279989, uint32_t(7)); }); });
(void)({ const Value t279990 = p2_112163; ({ const Value t279991[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18249), Value(0.024)}; invoke(t279990, NM(231), SITE(184538), t279991, uint32_t(7)); }); });
(void)({ const Value t279992 = get(p2_112163, NM(7), SITE(184539)); invoke(t279992, NM(38), SITE(184540), nullptr, uint32_t(0)); });
return undefined;
}
// since 177014
Value w21476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_112261 = c[0]; 
return Value((truthy(element(get(self, NM(4106), SITE(184700)), who4_112261)) ? (truthy(get(self, NM(541), SITE(184699))) ? 99.0 : ({ Value t280237 = get(self, NM(147), SITE(184697)); (num(t280237) - num(element(get(self, NM(475), SITE(184698)), who4_112261))); })) : (-1.0)));
}
// card 177200
Value w21498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112342 = c[0]; 
Value h4_112343 = get(self, NM(197), SITE(184958));
if (truthy(get(t_112342, NM(2010), SITE(184959)))) {
return glue({TX(18271), get(t_112342, NM(49), SITE(184960)), TX(18272), ({ const Value t280496[] = {get(t_112342, NM(2002), SITE(184961))}; call(h4_112343, undefined, t280496, uint32_t(1)); }), TX(18273)});
}
return glue({TX(18274), get(t_112342, NM(49), SITE(184962)), TX(18272), ({ const Value t280497[] = {get(t_112342, NM(2002), SITE(184963))}; call(h4_112343, undefined, t280497, uint32_t(1)); }), TX(14467), ({ const Value t280498[] = {get(t_112342, NM(2072), SITE(184964))}; call(h4_112343, undefined, t280498, uint32_t(1)); }), TX(18275), get(t_112342, NM(49), SITE(184965)), TX(18276)});
}
// leave 177487
Value w21551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t280885 = get(self, NM(4114), SITE(185376)); invoke(t280885, NM(960), SITE(185377), nullptr, uint32_t(0)); });
return undefined;
}
// $ 178150
Value w21739(const Call& c) { (void)c;     Value q2_112818 = c[0]; 
return ({ const Value t282420 = global(NM(5), SITE(186988)); ({ const Value t282421[] = {q2_112818}; invoke(t282420, NM(2425), SITE(186989), t282421, uint32_t(1)); }); });
}
// racing 178425
Value w21772(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5921, NM(1047), SITE(187162)), TX(38)) && !truthy(({ Value t282569; t282569 = ({ const Value t282570 = get(G.S36_5921, NM(1834), SITE(187163)); if (t282570.none()) goto L282568; get(t282570, NM(2028), SITE(187164)); }); L282568: t282569; }))));
}
// best 178524
Value w21780(const Call& c) { Globals& G = *now_; (void)c;     Value i_112866 = c[0]; 
return (truthy(get(G.S36_5921, NM(1834), SITE(187186))) ? null : ({ const Value t282591 = G.store4_4662; ({ const Value t282592[] = {({ const Value t282593[] = {i_112866}; call(G.bestKey_5927, undefined, t282593, uint32_t(1)); }), null}; invoke(t282591, NM(191), SITE(187185), t282592, uint32_t(2)); }); }));
}
// stands4 179232
Value w21836(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5921, NM(1047), SITE(187703)), TX(2832)) && !G.shut2_5936) && (std::fabs(num(({ const Value t283146 = get(get(G.host3_5902, NM(966), SITE(187704)), NM(1891), SITE(187705)); truthy(t283146) ? t283146 : Value(0.0); }))) < 1.0)));
}
// handUp 179248
Value w21840(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_6015 = false);
if (((!truthy(G.handOff_6012) && !G.handSelf_6013) && (({ Value t283156 = ({ const Value t283155 = global(NM(1058), SITE(187716)); invoke(t283155, NM(966), SITE(187717), nullptr, uint32_t(0)); }); (num(t283156) - num(G.handAt_6011)); }) > 350.0))) {
(void)({ const Value t283157[] = {Value(false)}; call(G.hand6_6014, undefined, t283157, uint32_t(1)); });
}
return undefined;
}
// function 179415
Value w21864(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6050 = Value(0.0));
(void)({ const Value t283287[] = {Value(false)}; call(G.power_6056, undefined, t283287, uint32_t(1)); });
return undefined;
}
// function 180635
Value w22131(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113252 = c[0]; 
(void)(G.byPad_6002 = q2_113252);
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181271
Value w22188(const Call& c) { Globals& G = *now_; (void)c;     Value e_113296 = c[0]; 
Value l_113297 = ({ const Value t284774 = get(e_113296, NM(438), SITE(189227)); truthy(t284774) ? t284774 : Value(0.0); }); Value k_113298 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_113297);
(void)({ const Value t284775[] = {get(G.WARM_37, NM(2010), SITE(189229))}; call(global(NM(1240), SITE(189228)), undefined, t284775, uint32_t(1)); });
if (less(k_113298, get(G.WARM_37, NM(158), SITE(189230)), 2)) {
(void)({ const Value t284776 = k_113298; set(G.WARM_37, NM(158), t284776, SITE(189231)); t284776; });
} else {
(void)({ Value t284779 = G.WARM_37; ({ const Value t284778 = ({ const Value t284777[] = {Value(function(w22189, "", 0, {k_113298}, 2)), Value(60000.0)}; call(global(NM(1060), SITE(189232)), undefined, t284777, uint32_t(2)); }); set(t284779, NM(2010), t284778, SITE(189233)); t284778; }); });
}
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f60, "flow.js:8 stream"},
{(const void*)f77, "shadows.js:24 lie"},
{(const void*)f91, "leafwork.js:18 there2"},
{(const void*)f109, "mould.js:20 note2"},
{(const void*)w341, "road.js:133 function"},
{(const void*)w353, "road.js:142 function"},
{(const void*)f385, "road.js:31 idOf3"},
{(const void*)f404, "road.js:48 nameOf2"},
{(const void*)w413, "road.js:51 function"},
{(const void*)f475, "roadfine.js:19 disc"},
{(const void*)f518, "roaddrivers.js:72 driver"},
{(const void*)f522, "roadkit.js:71 boardAt"},
{(const void*)w624, "figure.js:211 stick"},
{(const void*)f682, "fauna.js:155 body3"},
{(const void*)w752, "wildkin.js:100 function"},
{(const void*)f783, "roadyard.js:53 fixed"},
{(const void*)f825, "stationkinds.js:138 face5"},
{(const void*)w860, "roadstop.js:37 function"},
{(const void*)w966, "stationlocal.js:62 function"},
{(const void*)w1018, "stationlocal.js:95 function"},
{(const void*)w1088, "stationlocal.js:139 function"},
{(const void*)w1100, "stationlocal.js:148 n"},
{(const void*)g1295, "stationrest.js:45 function"}, {(const void*)w1295, "stationrest.js:45 function"},
{(const void*)f1513, "stationway.js:28 T5"},
{(const void*)f1541, "africabeasts.js:83 wild2"},
{(const void*)w1654, "carart.js:1237 function"},
{(const void*)f1736, "carart.js:1443 metal_"},
{(const void*)w1743, "carart.js:1473 function"},
{(const void*)w1747, "carart.js:1483 function"},
{(const void*)g1750, "cloudpaint.js:12 tiles"}, {(const void*)w1750, "cloudpaint.js:12 tiles"},
{(const void*)f1790, "clouds.js:227 halo"},
{(const void*)w1863, "roadcut.js:37 function"},
{(const void*)f1967, "roadpaint.js:84 in2"},
{(const void*)f1990, "roadpaint.js:108 lit7"},
{(const void*)f2041, "roadview.js:251 top3"},
{(const void*)f2059, "roadview.js:362 low9"},
{(const void*)w2232, "roadview.js:673 function"},
{(const void*)f2295, "roadview.js:782 self2"}, {(const void*)w2295, "roadview.js:782 self2"},
{(const void*)w2509, "nevadaview.js:78 function"},
{(const void*)f2549, "nevadaview.js:318 boards11"},
{(const void*)f2596, "nevadaland.js:107 hotel"},
{(const void*)w2629, "nevadaland.js:164 function"},
{(const void*)f2644, "nevadacanyon.js:31 rocks"},
{(const void*)f2678, "nevadacity.js:154 r"}, {(const void*)w2678, "nevadacity.js:154 r"},
{(const void*)f2707, "africahouses.js:31 l"},
{(const void*)f2809, "asiaview.js:91 h4"},
{(const void*)f2847, "asiaview.js:146 r"},
{(const void*)f2898, "asiaplaces.js:58 kind3"},
{(const void*)f2951, "africaplaces.js:50 vinerows"},
{(const void*)f3034, "floridaview.js:323 spread2"},
{(const void*)f3149, "mooncity.js:31 r"},
{(const void*)f3242, "mooncity.js:131 welders"}, {(const void*)w3242, "mooncity.js:131 welders"},
{(const void*)f3263, "mooncity.js:172 garden"},
{(const void*)f3293, "mooncity.js:197 warmUp"},
{(const void*)f3336, "mooncity.js:251 frontRow"},
{(const void*)f3378, "moonlockview.js:71 G17"},
{(const void*)f3459, "dreamview.js:98 W9"},
{(const void*)w3572, "japantokyo.js:135 function"},
{(const void*)w3864, "bridges.js:48 function"},
{(const void*)w3895, "earth.js:58 function"},
{(const void*)w3907, "earth.js:68 function"},
{(const void*)f3972, "roofs.js:86 rod"},
{(const void*)f3984, "roofs.js:134 wordMesh"},
{(const void*)f4067, "fans.js:29 fan2"},
{(const void*)w4086, "sites.js:287 fields"},
{(const void*)w4110, "sites.js:320 function"},
{(const void*)f4143, "mend.js:17 lines5"},
{(const void*)f4424, "storypeople.js:16 P15"},
{(const void*)f4471, "meet.js:61 p"},
{(const void*)f4481, "meet.js:18 face5"},
{(const void*)f4496, "meet.js:93 P15"},
{(const void*)f4512, "meet.js:118 helper"}, {(const void*)w4512, "meet.js:118 helper"},
{(const void*)w4544, "tokyo.js:26 draw"},
{(const void*)f4551, "tokyo.js:35 quad2"},
{(const void*)w4555, "tokyo.js:35 function"},
{(const void*)f4984, "sides.js:10 poly2"},
{(const void*)w5017, "crash.js:129 P15"},
{(const void*)w5129, "builder.js:89 function"},
{(const void*)w5183, "builder.js:40 engine"},
{(const void*)w5186, "builder.js:41 function"},
{(const void*)w5223, "builder.js:135 function"},
{(const void*)w5257, "story.js:537 function"},
{(const void*)w5341, "career.js:421 function"},
{(const void*)f5433, "career.js:806 verdict"},
{(const void*)w5512, "career.js:942 function"},
{(const void*)w5553, "shoprudy.js:31 function"},
{(const void*)f5598, "shopcar.js:46 geo"},
{(const void*)w5613, "shopmarta.js:20 function"},
{(const void*)w5713, "shopollie.js:129 function"},
{(const void*)w5726, "shopollie.js:144 function"},
{(const void*)w5810, "shophome.js:59 function"},
{(const void*)w6107, "shopacts.js:76 function"},
{(const void*)w6151, "shopacts.js:162 function"},
{(const void*)w6152, "shopacts.js:162 function"},
{(const void*)w6241, "shopbig.js:31 at"},
{(const void*)w6246, "shopbig.js:34 function"},
{(const void*)f6348, "main.js:212 at15"},
{(const void*)w6467, "draw.js:87 at"},
{(const void*)w6499, "draw.js:172 flanks"},
{(const void*)w6508, "draw.js:186 function"},
{(const void*)w6639, "dials2.js:186 max"},
{(const void*)w6657, "dials2.js:230 function"},
{(const void*)w6680, "dials2.js:294 back"},
{(const void*)w6689, "dials2.js:320 max"},
{(const void*)w6695, "dials2.js:332 max"},
{(const void*)w6734, "dials2.js:414 function"},
{(const void*)w6736, "dials2.js:418 back"},
{(const void*)w6767, "dials.js:37 gone"},
{(const void*)w7035, "dials.js:523 function"},
{(const void*)f7264, "ready.js:36 r"},
{(const void*)w7310, "motion.js:95 open"},
{(const void*)w7319, "motion.js:120 open11"},
{(const void*)w7355, "peoples.js:48 own2"},
{(const void*)w7361, "tunnelwall.js:28 strokes"},
{(const void*)w7395, "sightnames.js:48 function"},
{(const void*)w7420, "germanykit.js:42 toFro"},
{(const void*)w7490, "germanyview.js:6 lines"},
{(const void*)w7572, "germanydom.js:8 shape2"},
{(const void*)w7597, "germanydom.js:54 before"},
{(const void*)f7608, "germanydom.js:66 p"},
{(const void*)w7689, "germanystation.js:24 function"},
{(const void*)f7779, "alpsview.js:79 P15"},
{(const void*)f7799, "alpsview.js:103 high4"},
{(const void*)w7891, "germanysights.js:90 panels"},
{(const void*)w8104, "germanylittles.js:96 function"},
{(const void*)w8118, "germanylittles.js:118 scouts"},
{(const void*)w8216, "roadhorn.js:17 wait"},
{(const void*)w8221, "roadhorn.js:28 step"},
{(const void*)w8228, "roadhorn.js:58 do"},
{(const void*)w8266, "roadfast.js:46 hunt"},
{(const void*)w8310, "roadclose.js:43 same"},
{(const void*)w8329, "roadclose.js:84 aisle"},
{(const void*)w8350, "roadsolid.js:45 room"},
{(const void*)w8456, "traffic.js:19 function"},
{(const void*)w8530, "figure.js:5 ease2"},
{(const void*)w8605, "figure.js:84 head"},
{(const void*)w8640, "figure.js:119 skate"},
{(const void*)f8667, "fauna.js:13 f3"},
{(const void*)w8695, "wildkin.js:90 spines"},
{(const void*)w8849, "stationkinds.js:57 function"},
{(const void*)w9007, "stationrest.js:32 function"},
{(const void*)w9038, "stationplays.js:87 function"},
{(const void*)g9170, "stationlife.js:105 car"}, {(const void*)w9170, "stationlife.js:105 car"},
{(const void*)w9225, "stationlife.js:169 function"},
{(const void*)w9323, "stationlife.js:263 box"},
{(const void*)w9422, "carlines.js:69 moveTo"},
{(const void*)w9488, "carart.js:1266 kitOf4"},
{(const void*)w9511, "carart.js:1320 function"},
{(const void*)w9749, "cloudpaint.js:64 function"},
{(const void*)w9796, "cloudpaint.js:182 function"},
{(const void*)w10128, "shopthings.js:135 function"},
{(const void*)w10227, "roadpaint.js:13 piece"},
{(const void*)w10232, "light.js:10 hex3"},
{(const void*)w10331, "roadview.js:149 branches"},
{(const void*)w10398, "alpssights.js:65 function"},
{(const void*)f10406, "alpssights.js:80 lift6"},
{(const void*)f10443, "alpsvillage.js:18 X"}, {(const void*)w10443, "alpsvillage.js:18 X"},
{(const void*)w10473, "alpsvillage.js:80 squares2"},
{(const void*)w10549, "alpsregions.js:40 species"},
{(const void*)w10572, "alpslittles.js:25 washing"},
{(const void*)w10581, "alpslittles.js:40 applecrates"},
{(const void*)f10586, "alpslittles.js:47 r"},
{(const void*)f10605, "alpslittles.js:77 disc"},
{(const void*)w10905, "nevadaregions.js:65 species"},
{(const void*)w11017, "nevadasights.js:102 huntlodge"},
{(const void*)w11030, "nevadasights.js:117 shorehouses"},
{(const void*)w11033, "nevadasights.js:123 hangars"},
{(const void*)w11038, "nevadasights.js:128 function"},
{(const void*)w11141, "nevadalittles.js:87 busker"},
{(const void*)w11146, "nevadalittles.js:93 function"},
{(const void*)w11189, "nevadalittles.js:138 function"},
{(const void*)w11208, "nevadalittles.js:162 function"},
{(const void*)w11225, "nevadalittles.js:186 rvbreak"},
{(const void*)w11228, "nevadalittles.js:190 blowntire"},
{(const void*)w11414, "africalittles.js:37 each"},
{(const void*)w11415, "africalittles.js:37 buffalos"},
{(const void*)w11484, "africalittles.js:92 photo"},
{(const void*)w11575, "africaview.js:79 function"},
{(const void*)w11759, "asiaview.js:76 heads"},
{(const void*)f11769, "asiaview.js:197 draw4"},
{(const void*)f11929, "asiaplaces.js:181 q2"},
{(const void*)w11933, "asiaplaces.js:187 teafactory"},
{(const void*)w11998, "africaplaces.js:7 flip"},
{(const void*)w12160, "africa.js:86 species"},
{(const void*)w12174, "africa.js:137 species"},
{(const void*)w12264, "asia.js:5 eve2"},
{(const void*)w12307, "asia.js:150 function"},
{(const void*)w12366, "floridaview.js:149 function"},
{(const void*)w12443, "floridaview.js:243 bonfire"},
{(const void*)w12453, "floridaview.js:253 keydeer"},
{(const void*)w12528, "floridaplaces.js:36 swamp"},
{(const void*)w12534, "floridaplaces.js:45 share5"},
{(const void*)w12567, "floridaplaces.js:172 towngate"},
{(const void*)w12569, "floridaplaces.js:174 function"},
{(const void*)w12578, "floridaplaces.js:185 oysterdock"},
{(const void*)w12608, "floridaplaces.js:209 function"},
{(const void*)w12730, "florida.js:13 keys2"},
{(const void*)w12998, "mooncity.js:16 a"},
{(const void*)w13001, "mooncity.js:16 may"},
{(const void*)w13005, "mooncity.js:43 haze"},
{(const void*)w13174, "moonrest.js:48 function"},
{(const void*)f13374, "japantokyo.js:35 q2"},
{(const void*)w13385, "japantokyo.js:153 function"},
{(const void*)w13409, "japantowns.js:10 komainu"},
{(const void*)w13491, "japanplaces.js:74 function"},
{(const void*)w13508, "japanplaces.js:88 passhouse"},
{(const void*)w13517, "japanroad.js:3 plain6"},
{(const void*)w13524, "japanlittles.js:4 P28"},
{(const void*)w13591, "japanlittles.js:90 yukatas"},
{(const void*)w13610, "japanlittles.js:109 rickshaw"},
{(const void*)w13619, "japanlittles.js:117 function"},
{(const void*)w13632, "japanlittles.js:132 monkeys"},
{(const void*)w13648, "japanlittles.js:147 kamakura"},
{(const void*)w13650, "japanlittles.js:149 hoshigaki"},
{(const void*)w13730, "track.js:8 reset"},
{(const void*)w13805, "coarse.js:75 HOME2"},
{(const void*)w13829, "earth.js:43 A_"},
{(const void*)w13891, "gallery.js:4 dim5"},
{(const void*)w14078, "sites.js:171 up"},
{(const void*)w14087, "sites.js:194 build"},
{(const void*)w14122, "sites.js:306 hands"},
{(const void*)w14156, "backs.js:4 function"},
{(const void*)w14254, "moon.js:74 function"},
{(const void*)w14433, "moon.js:192 step"},
{(const void*)f14468, "moon.js:238 w"},
{(const void*)w14528, "meet.js:1 barrier"},
{(const void*)w14584, "cast.js:32 list"},
{(const void*)w14624, "scene.js:27 constructor"},
{(const void*)f14655, "scene.js:67 g"},
{(const void*)w14759, "scene.js:193 function"},
{(const void*)w14848, "scene.js:275 function"},
{(const void*)w15018, "pen.js:44 wheel"},
{(const void*)w15019, "pen.js:45 plate"},
{(const void*)w15115, "traffic.js:173 back"},
{(const void*)w15153, "traffic.js:249 function"},
{(const void*)w15162, "traffic.js:260 nose"},
{(const void*)w15227, "traffic.js:360 nose"},
{(const void*)w15266, "traffic.js:434 first"},
{(const void*)w15366, "traffic.js:612 lid"},
{(const void*)w15567, "young.js:323 draw"},
{(const void*)f15600, "young.js:633 c2"},
{(const void*)f15658, "street.js:292 g"},
{(const void*)w15697, "icons.js:9 shell3"},
{(const void*)w15715, "icons.js:102 bonnet"},
{(const void*)w15719, "icons.js:157 bonnet"},
{(const void*)w15802, "cars3.js:200 dash"},
{(const void*)w15816, "cars3.js:330 draw"},
{(const void*)w15818, "cars3.js:357 front"},
{(const void*)w15907, "hoods.js:11 pale"},
{(const void*)w15910, "hoods.js:16 hole3"},
{(const void*)w15964, "hoods.js:90 draw"},
{(const void*)f15973, "hoods.js:100 d"},
{(const void*)f16064, "maker.js:31 id"},
{(const void*)w16104, "rules.js:43 function"},
{(const void*)w16257, "others.js:68 pair"},
{(const void*)w16374, "view.js:109 function"},
{(const void*)w16401, "room.js:9 mix11"},
{(const void*)w16403, "room.js:10 function"},
{(const void*)w16462, "young.js:45 before"},
{(const void*)w16475, "street.js:47 door"},
{(const void*)w16482, "eight.js:9 door"},
{(const void*)w16506, "icons.js:22 door"},
{(const void*)w16597, "glass.js:8 step"},
{(const void*)w16610, "crash.js:1 bag"},
{(const void*)w16626, "scene.js:15 mix13"},
{(const void*)w16719, "scene.js:347 riderFlies"},
{(const void*)w16782, "scene.js:608 function"},
{(const void*)w16789, "scene.js:615 function"},
{(const void*)w16883, "ride.js:35 floor"},
{(const void*)w17012, "garage.js:39 function"},
{(const void*)w17136, "crowd.js:256 function"},
{(const void*)w17152, "crowd.js:278 function"},
{(const void*)w17458, "surround.js:99 function"},
{(const void*)w17493, "surround.js:136 function"},
{(const void*)w17500, "surround.js:144 function"},
{(const void*)w17561, "surround.js:213 worth"},
{(const void*)w17665, "station.js:127 function"},
{(const void*)w17667, "station.js:127 function"},
{(const void*)w17683, "station.js:147 drop"},
{(const void*)w17689, "station.js:155 decode"},
{(const void*)w17731, "station.js:232 mix"},
{(const void*)w17800, "announcer.js:67 function"},
{(const void*)w17806, "announcer.js:70 function"},
{(const void*)w17895, "stage.js:75 function"},
{(const void*)w18059, "venue.js:173 lampPost"},
{(const void*)w18133, "tour.js:52 end"},
{(const void*)w18177, "tour.js:157 thirsty"},
{(const void*)f18208, "tour.js:202 peak3"}, {(const void*)w18208, "tour.js:202 peak3"},
{(const void*)w18235, "tilt.js:17 step"},
{(const void*)f18236, "tilt.js:18 crooked"},
{(const void*)w18288, "hello.js:49 steer"},
{(const void*)w18394, "story.js:75 lines"},
{(const void*)w18565, "story.js:369 then"},
{(const void*)w18576, "story.js:387 none"},
{(const void*)w18720, "career.js:221 bodyBill"},
{(const void*)w18865, "career.js:494 ok"},
{(const void*)w18906, "career.js:503 ok"},
{(const void*)w19152, "career.js:1007 function"},
{(const void*)w19209, "career.js:1043 function"},
{(const void*)w19218, "career.js:1047 function"},
{(const void*)w19286, "careerrun.js:85 function"},
{(const void*)w19300, "careerrun.js:114 function"},
{(const void*)w19366, "shopmarta.js:1 still"},
{(const void*)w19380, "shopcar.js:35 function"},
{(const void*)w19492, "shopollie.js:31 kettle"},
{(const void*)w19602, "shopollie.js:181 function"},
{(const void*)w19703, "shopdrive.js:64 function"},
{(const void*)w19849, "shophome.js:146 function"},
{(const void*)w19958, "shopshed.js:150 lying4"},
{(const void*)w19978, "shopshed.js:204 X"},
{(const void*)w20086, "shoplife.js:35 function"},
{(const void*)w20109, "shoplife.js:42 at"},
{(const void*)f20127, "shoplife.js:48 up6"},
{(const void*)w20393, "shopdeal.js:38 function"},
{(const void*)w20540, "firstplaces.js:79 function"},
{(const void*)w20568, "firstplaces.js:119 function"},
{(const void*)w20614, "firstevening.js:42 still"},
{(const void*)w20636, "firstevening.js:79 layout"},
{(const void*)w20679, "firstevening.js:168 function"},
{(const void*)w20739, "tin.js:54 sheets"},
{(const void*)w20775, "tin.js:109 function"},
{(const void*)w20794, "lastweek.js:48 cross"},
{(const void*)w20852, "weekcard.js:55 page3"},
{(const void*)w20859, "weekcard.js:65 back"},
{(const void*)w20955, "weekcard.js:143 function"},
{(const void*)w20967, "weekcard.js:147 function"},
{(const void*)w21002, "weekcard.js:175 function"},
{(const void*)w21015, "weekcard.js:182 function"},
{(const void*)w21127, "storyart.js:78 function"},
{(const void*)w21129, "storyart.js:79 function"},
{(const void*)w21136, "storyart.js:86 magnet"},
{(const void*)w21226, "storyart.js:130 tint"},
{(const void*)w21245, "storyart.js:136 live"},
{(const void*)w21299, "storyart.js:173 function"},
{(const void*)w21352, "storyart.js:192 live"},
{(const void*)w21420, "storyart.js:216 tick"},
{(const void*)w21442, "storyart.js:223 what"},
{(const void*)w21476, "storyart.js:249 since"},
{(const void*)w21498, "storyview.js:35 card"},
{(const void*)w21551, "careerview.js:76 leave"},
{(const void*)w21739, "main.js:14 $"},
{(const void*)w21772, "main.js:89 racing"},
{(const void*)w21780, "main.js:109 best"},
{(const void*)w21836, "main.js:261 stands4"},
{(const void*)w21840, "main.js:262 handUp"},
{(const void*)w21864, "main.js:281 function"},
{(const void*)w22131, "main.js:501 function"},
{(const void*)w22188, "main.js:628 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
