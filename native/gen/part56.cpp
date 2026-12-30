#include "game.hpp"
// function 10106
Value w100(const Call& c) { (void)c;     Value p_7733 = c[0]; 
return listed({element(p_7733, 0.0), Value((num(element(p_7733, 1.0)) - 0.003))});
}
// go4 10232
Value f105(Value c2_7803, Value x_7804, Value y_7805, Value r_7806, Box* cur_7791, Box* subs_7790, Box* M7_7789) { Globals& G = *now_; 
if (!truthy(cur_7791->v)) {
{
(void)({ const Value t1037 = subs_7790->v; ({ const Value t1038[] = {(cur_7791->v = Value(array()))}; invoke(t1037, NM(2), SITE(706), t1038, uint32_t(1)); }); });
}
}
if (truthy(r_7806)) {
(void)({ const double t1039 = 1.0; set(cur_7791->v, NM(15), Value(t1039), SITE(707)); t1039; });
}
if (({ Value t1040 = lengthOf(cur_7791->v, SITE(708)); less(t1040, Value(G.MOST3_379), 0); })) {
(void)({ const Value t1041 = cur_7791->v; ({ const Value t1042[] = {f104(c2_7803, x_7804, y_7805, M7_7789)}; invoke(t1041, NM(2), SITE(709), t1042, uint32_t(1)); }); });
} else {
(void)({ const double t1043 = 1.0; set(cur_7791->v, NM(218), Value(t1043), SITE(710)); t1043; });
}
return undefined;
}
// note2 10246
Value f107(Value l_7814, Value c2_7815, Value X_7784, Value Y_7785, Value out10_7787, Box* n3_7793) { Globals& G = *now_; 
if (truthy(({ const Value t1054 = ({ const Value t1053 = ({ const Value t1052 = G.quiet2_385; truthy(t1052) ? t1052 : Value(!truthy(l_7814)); }); truthy(t1053) ? t1053 : get(l_7814, NM(218), SITE(714)); }); truthy(t1054) ? t1054 : Value(less(lengthOf(l_7814, SITE(715)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1056 = listOf(({ const Value t1055[] = {get(c2_7815, NM(25), SITE(716))}; call(G.colourOf_383, undefined, t1055, uint32_t(1)); })); Value q2_7816 = element(t1056, 0.0); Value a2_7817 = element(t1056, 1.0); double al_7818 = (num(a2_7817) * num(get(c2_7815, NM(45), SITE(717))));
if (((al_7818 < 0.6) || !equal(get(c2_7815, NM(220), SITE(718)), TX(97)))) {
return undefined;
}
Value x02_7819 = Value(1000000000.0); Value x12_7820 = Value((-1000000000.0)); Value y02_7821 = Value(1000000000.0); Value y12_7822 = Value((-1000000000.0));
{ double i_7824 = 0.0;
for (; ({ double t1058 = i_7824; less(Value(t1058), lengthOf(l_7814, SITE(719)), 0); }); (i_7824 = (i_7824 + 1.0))) {
{
Value X__7825 = ({ const Value t1059[] = {element(element(l_7814, i_7824), 0.0)}; call(X_7784, undefined, t1059, uint32_t(1)); }); Value Y__7826 = ({ const Value t1060[] = {element(element(l_7814, i_7824), 1.0)}; call(Y_7785, undefined, t1060, uint32_t(1)); });
if (less(X__7825, x02_7819, 0)) {
(void)(x02_7819 = X__7825);
}
if (less(X__7825, x12_7820, 1)) {
(void)(x12_7820 = X__7825);
}
if (less(Y__7826, y02_7821, 0)) {
(void)(y02_7821 = Y__7826);
}
if (less(Y__7826, y12_7822, 1)) {
(void)(y12_7822 = Y__7826);
}
}
} }
if ((({ double t1063 = ({ Value t1061 = x12_7820; (num(t1061) - num(x02_7819)); }); (t1063 * ({ Value t1062 = y12_7822; (num(t1062) - num(y02_7821)); })); }) < 0.06)) {
return undefined;
}
Value p_7823 = Value(array());
for (Walk t1064(l_7814); t1064.next();) { const Value t1065 = listOf(t1064.now()); Value x_7827 = element(t1065, 0.0); Value y_7828 = element(t1065, 1.0);
{
Value X__7829 = ({ const Value t1066[] = {x_7827}; call(X_7784, undefined, t1066, uint32_t(1)); }); Value Y__7830 = ({ const Value t1067[] = {y_7828}; call(Y_7785, undefined, t1067, uint32_t(1)); }); Value o_7831 = element(p_7823, (num(lengthOf(p_7823, SITE(720))) - 1.0));
if ((!truthy(o_7831) || (({ double t1068 = std::fabs((num(element(o_7831, 0.0)) - num(X__7829))); (t1068 + std::fabs((num(element(o_7831, 1.0)) - num(Y__7830)))); }) > 0.02))) {
(void)({ const Value t1069 = p_7823; ({ const Value t1070[] = {listed({X__7829, Y__7830})}; invoke(t1069, NM(2), SITE(721), t1070, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_7823, SITE(722)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1071 = out10_7787; ({ const Value t1072[] = {made(SHAPE(19), {p_7823, q2_7816, Value(al_7818), Value(({ const double t1073 = num(n3_7793->v); n3_7793->v = Value((t1073 + 1.0)); t1073; })), get(l_7814, NM(15), SITE(723)), x02_7819, x12_7820, y02_7821, y12_7822})}; invoke(t1071, NM(2), SITE(724), t1072, uint32_t(1)); }); });
return undefined;
}
// function 12062
Value w197(const Call& c) { (void)c;     Value p_8594 = c[0]; 
return element(p_8594, 1.0);
}
// function 19036
Value w388(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9869 = c[0]; 
return f362(c2_9869, TX(175), REG_9423);
}
// function 19525
Value w423(const Call& c) { (void)c;     Value R3_9978 = c[0]; 
return ({ const Value t5270 = get(R3_9978, NM(506), SITE(3378)); truthy(t5270) ? t5270 : Value(0.0); });
}
// fuelStop 19664
Value w452(const Call& c) { Globals& G = *now_; (void)c;     Value world_10105 = c[0]; Value a2_10106 = c[1]; Value b_10107 = c[2]; Value dt_10108 = c[3]; Value t5354 = c[4]; if (t5354.undef()) t5354 = Value(object()); const Value t5355 = t5354; needObject(t5355); Value t5356 = get(t5355, NM(517), SITE(3426)); if (t5356.undef()) t5356 = Value(false); Value ask2_10109 = t5356; Value t5357 = get(t5355, NM(419), SITE(3427)); if (t5357.undef()) t5357 = Value(1000000000.0); Value room8_10110 = t5357; Value t5358 = get(t5355, NM(518), SITE(3428)); if (t5358.undef()) t5358 = Value(60.0); Value tank3_10111 = t5358; 
double v_10112 = (less(dt_10108, Value(0.0), 1) ? ((num(b_10107) - num(a2_10106)) / num(dt_10108)) : 0.0); Value hit2_10113 = ({ const Value t5361 = ({ const Value t5359 = world_10105; ({ const Value t5360[] = {Value((num(a2_10106) - num(get(G.FUEL_679, NM(519), SITE(3429))))), add(b_10107, get(G.FUEL_679, NM(379), SITE(3430))), TX(40)}; invoke(t5359, NM(74), SITE(3431), t5360, uint32_t(3)); }); }); ({ const Value t5362[] = {Value(function(w453, "", 1, {a2_10106}, 2))}; invoke(t5361, NM(355), SITE(3432), t5362, uint32_t(1)); }); });
if (!truthy(hit2_10113)) {
return made(SHAPE(69), {TX(203), Value(0.0), null, Value(0.0)});
}
double from3_10114 = ({ Value t5363 = get(hit2_10113, NM(77), SITE(3433)); (num(t5363) - num(get(G.FUEL_679, NM(519), SITE(3434)))); }); Value to_10115 = ({ Value t5364 = get(hit2_10113, NM(77), SITE(3435)); add(t5364, get(G.FUEL_679, NM(519), SITE(3436))); }); double left_10116 = (num(get(hit2_10113, NM(77), SITE(3437))) - num(b_10107)); bool still12_10117 = ((less(Value(std::fabs(v_10112)), get(G.FUEL_679, NM(523), SITE(3438)), 0) && less(b_10107, Value(from3_10114), 3)) && less(b_10107, to_10115, 2));
Value state4_10118 = (still12_10117 ? TX(204) : (less(b_10107, to_10115, 1) ? TX(203) : (less(b_10107, Value(from3_10114), 3) ? TX(26) : (less(Value(left_10116), get(G.FUEL_679, NM(371), SITE(3439)), 2) ? TX(205) : TX(206)))));
double litres_10119 = 0.0;
if (still12_10117) {
(void)(litres_10119 = (truthy(ask2_10109) ? ((num(tank3_10111) / num(get(G.FUEL_679, NM(524), SITE(3440)))) * num(dt_10108)) : 0.0));
}
(void)(litres_10119 = Jmin(Jmax(0.0, num(room8_10110)), litres_10119));
return made(SHAPE(70), {state4_10118, Value(litres_10119), hit2_10113, Value(left_10116), Value(({ double t5365 = litres_10119; (t5365 * num(get(hit2_10113, NM(477), SITE(3441)))); })), Value(((v_10112 > 0.0) ? (Jmax(0.0, (num(to_10115) - num(b_10107))) / v_10112) : INFINITY))});
}
// glasses 19829
Value f458(Value c2_10175, Value q2_10176, Value T4_10177, Value o_10178) { Globals& G = *now_; 
if (!truthy(({ const Value t5508[] = {q2_10176}; call(G.glazed_701, undefined, t5508, uint32_t(1)); }))) {
return undefined;
}
const Value t5510 = listOf(({ const Value t5509 = get(q2_10176, NM(257), SITE(3528)); truthy(t5509) ? t5509 : listed({Value(0.0), Value(0.0)}); })); Value x_10179 = element(t5510, 0.0); Value y_10180 = element(t5510, 1.0); const Value t5512 = listOf(({ const Value t5511 = get(q2_10176, NM(534), SITE(3529)); truthy(t5511) ? t5511 : listed({Value(0.0), Value(0.0)}); })); Value a2_10181 = element(t5512, 0.0); Value b_10182 = element(t5512, 1.0); bool old3_10183 = less(get(q2_10176, NM(428), SITE(3530)), Value(2.2), 1); Value e_10184 = ({ const Value t5513[] = {Value(0.3), Value(((num(get(q2_10176, NM(532), SITE(3531))) - num(x_10179)) + 0.01))}; call(G.min_684, undefined, t5513, uint32_t(2)); });
(void)({ const Value t5514 = c2_10175; invoke(t5514, NM(31), SITE(3532), nullptr, uint32_t(0)); });
(void)({ const Value t5515 = c2_10175; ({ const Value t5516[] = {get(q2_10176, NM(96), SITE(3533))}; invoke(t5515, NM(290), SITE(3534), t5516, uint32_t(1)); }); });
if (truthy(get(q2_10176, NM(257), SITE(3535)))) {
{
(void)({ const Value t5518 = ({ const Value t5517[] = {TX(226)}; call(T4_10177, undefined, t5517, uint32_t(1)); }); set(c2_10175, NM(25), t5518, SITE(3536)); t5518; });
(void)({ const Value t5519 = c2_10175; invoke(t5519, NM(159), SITE(3537), nullptr, uint32_t(0)); });
(void)({ const Value t5520 = c2_10175; ({ const Value t5521[] = {add(x_10179, e_10184), add(y_10180, Value(0.1))}; invoke(t5520, NM(166), SITE(3538), t5521, uint32_t(2)); }); });
(void)({ const Value t5522 = c2_10175; ({ const Value t5523[] = {Value((num(x_10179) - (old3_10183 ? 0.1 : 0.27))), add(y_10180, Value(0.085))}; invoke(t5522, NM(165), SITE(3539), t5523, uint32_t(2)); }); });
(void)({ const Value t5524 = c2_10175; ({ const Value t5525[] = {Value((num(x_10179) - (old3_10183 ? 0.1 : 0.16))), Value((num(y_10180) - 0.09))}; invoke(t5524, NM(165), SITE(3540), t5525, uint32_t(2)); }); });
(void)({ const Value t5526 = c2_10175; ({ const Value t5527[] = {add(x_10179, e_10184), Value((num(y_10180) - 0.1))}; invoke(t5526, NM(165), SITE(3541), t5527, uint32_t(2)); }); });
(void)({ const Value t5528 = c2_10175; invoke(t5528, NM(161), SITE(3542), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = (truthy(get(o_10178, NM(247), SITE(3543))) ? TX(227) : ({ const Value t5529[] = {TX(228)}; call(T4_10177, undefined, t5529, uint32_t(1)); })); set(c2_10175, NM(25), t5530, SITE(3544)); t5530; });
(void)({ const Value t5531 = c2_10175; invoke(t5531, NM(159), SITE(3545), nullptr, uint32_t(0)); });
(void)({ const Value t5532 = c2_10175; ({ const Value t5533[] = {add(x_10179, e_10184), add(y_10180, Value(0.075))}; invoke(t5532, NM(166), SITE(3546), t5533, uint32_t(2)); }); });
(void)({ const Value t5534 = c2_10175; ({ const Value t5535[] = {Value((num(x_10179) - (old3_10183 ? 0.07 : 0.2))), add(y_10180, Value(0.06))}; invoke(t5534, NM(165), SITE(3547), t5535, uint32_t(2)); }); });
(void)({ const Value t5536 = c2_10175; ({ const Value t5537[] = {Value((num(x_10179) - (old3_10183 ? 0.07 : 0.13))), Value((num(y_10180) - 0.062))}; invoke(t5536, NM(165), SITE(3548), t5537, uint32_t(2)); }); });
(void)({ const Value t5538 = c2_10175; ({ const Value t5539[] = {add(x_10179, e_10184), Value((num(y_10180) - 0.075))}; invoke(t5538, NM(165), SITE(3549), t5539, uint32_t(2)); }); });
(void)({ const Value t5540 = c2_10175; invoke(t5540, NM(161), SITE(3550), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10176, NM(534), SITE(3551)))) {
{
(void)({ const Value t5542 = ({ const Value t5541[] = {(truthy(get(o_10178, NM(535), SITE(3552))) ? TX(229) : TX(230))}; call(T4_10177, undefined, t5541, uint32_t(1)); }); set(c2_10175, NM(25), t5542, SITE(3553)); t5542; });
(void)({ const Value t5543 = c2_10175; ({ const Value t5544[] = {Value((num(a2_10181) - 0.1)), Value((num(b_10182) - 0.14)), Value((0.1 + (old3_10183 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5543, NM(44), SITE(3554), t5544, uint32_t(4)); }); });
(void)({ const Value t5546 = ({ const Value t5545[] = {TX(231)}; call(T4_10177, undefined, t5545, uint32_t(1)); }); set(c2_10175, NM(25), t5546, SITE(3555)); t5546; });
(void)({ const Value t5547 = c2_10175; ({ const Value t5548[] = {Value((num(a2_10181) - 0.1)), add(b_10182, Value(0.06)), Value((0.1 + (old3_10183 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5547, NM(44), SITE(3556), t5548, uint32_t(4)); }); });
}
}
(void)({ const Value t5549 = c2_10175; invoke(t5549, NM(38), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// thing 25557
Value f554(Value K_10969, Value name_10970, Value R3_10971, bool far7_10972, Value L3_10973) { 
const Value t7719 = K_10969; needObject(t7719); Value c2_10974 = get(t7719, NM(128), SITE(5274)); Value w_10975 = get(t7719, NM(4), SITE(5275)); Value t_10976 = get(t7719, NM(122), SITE(5276)); Value tint4_10977 = get(t7719, NM(291), SITE(5277)); Value line8_10978 = get(t7719, NM(48), SITE(5278)); Value bone2_10979 = get(t7719, NM(646), SITE(5279)); Value area5_10980 = get(t7719, NM(245), SITE(5280)); Value disc_10981 = get(t7719, NM(231), SITE(5281)); Value S37_10982 = get(t7719, NM(601), SITE(5282)); Value o_10983 = get(t7719, NM(112), SITE(5283)); Value time_10984 = get(t7719, NM(123), SITE(5284)); const Value t7720 = listOf(R3_10971); Value x_10985 = element(t7720, 0.0); Value y_10986 = element(t7720, 1.0); Value it_10987 = ({ const Value t7721[] = {({ const Value t7722 = get(o_10983, NM(149), SITE(5285)); truthy(t7722) ? t7722 : TX(338); })}; call(tint4_10977, undefined, t7721, uint32_t(1)); });

Value T4_10991 = element(({ Obj* t7723 = object(92); t7723->put(NM(670), Value(function(w559, "lid", 0, {x_10985, y_10986, c2_10974, tint4_10977, o_10983, w_10975, line8_10978, area5_10980}, 2))); t7723->put(NM(671), Value(function(w561, "carton", 0, {x_10985, y_10986, it_10987, tint4_10977, area5_10980, S37_10982, c2_10974, w_10975, line8_10978}, 2))); t7723->put(NM(672), Value(function(w562, "pouch", 0, {area5_10980, x_10985, y_10986, it_10987, S37_10982, tint4_10977, c2_10974, w_10975, line8_10978}, 2))); t7723->put(NM(673), Value(function(w563, "foil", 0, {area5_10980, x_10985, y_10986, tint4_10977, it_10987, S37_10982, c2_10974, w_10975, line8_10978}, 2))); t7723->put(NM(674), Value(function(w564, "cup", 0, {x_10985, y_10986, tint4_10977, o_10983, area5_10980}, 2))); t7723->put(NM(675), Value(function(w565, "can", 0, {x_10985, y_10986, it_10987, area5_10980}, 2))); t7723->put(NM(676), Value(function(w566, "bottle", 0, {x_10985, y_10986, tint4_10977, o_10983, t_10976, c2_10974, w_10975, time_10984, S37_10982, area5_10980}, 2))); t7723->put(NM(677), Value(function(w567, "beer", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(678), Value(function(w568, "cone", 0, {area5_10980, x_10985, y_10986, tint4_10977, disc_10981, o_10983}, 2))); t7723->put(NM(679), Value(function(w569, "bread", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(680), Value(function(w570, "pretzel", 0, {tint4_10977, c2_10974, x_10985, y_10986}, 2))); t7723->put(NM(681), Value(function(w571, "banana", 0, {tint4_10977, c2_10974, x_10985, y_10986}, 2))); t7723->put(NM(682), Value(function(w572, "melon", 0, {area5_10980, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(683), Value(function(w573, "bowl", 0, {area5_10980, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(684), Value(function(w574, "corn", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(685), Value(function(w575, "cig", 0, {x_10985, y_10986, tint4_10977, c2_10974, time_10984, disc_10981, line8_10978, w_10975}, 2))); t7723->put(NM(686), Value(function(w576, "phone", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(687), Value(function(w577, "camera", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(688), Value(function(w578, "binoc", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(145), Value(function(w579, "bag", 0, {x_10985, y_10986, tint4_10977, o_10983, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(689), Value(function(w580, "case", 0, {x_10985, y_10986, tint4_10977, o_10983, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(690), Value(function(w581, "gascan", 0, {x_10985, y_10986, tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(691), Value(function(w582, "bucket", 0, {area5_10980, x_10985, y_10986, tint4_10977, o_10983, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(692), Value(function(w583, "ext", 0, {x_10985, y_10986, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(693), Value(function(w584, "broom", 0, {x_10985, y_10986, tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(694), Value(function(w585, "shovel", 0, {x_10985, y_10986, tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(695), Value(function(w586, "rake", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(696), Value(function(w587, "squeegee", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(697), Value(function(w588, "rag", 0, {area5_10980, x_10985, y_10986, tint4_10977, o_10983}, 2))); t7723->put(NM(698), Value(function(w589, "hose", 0, {x_10985, y_10986, tint4_10977, c2_10974, w_10975, time_10984, line8_10978}, 2))); t7723->put(NM(699), Value(function(w590, "nozzle", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(148), Value(function(w591, "umbrella", 0, {x_10985, y_10986, S37_10982, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(16), Value(function(w592, "map", 0, {area5_10980, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(700), Value(function(w593, "paper", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(701), Value(function(w594, "book", 0, {x_10985, y_10986, it_10987, area5_10980}, 2))); t7723->put(NM(702), Value(function(w595, "pistol", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(703), Value(function(w596, "loot", 0, {disc_10981, x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(704), Value(function(w597, "cash", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(705), Value(function(w598, "sticks", 0, {L3_10973, x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(706), Value(function(w599, "skis", 0, {S37_10982, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(707), Value(function(w600, "stick", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(708), Value(function(w601, "cane", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(709), Value(function(w602, "ball", 0, {disc_10981, x_10985, y_10986, tint4_10977, o_10983}, 2))); t7723->put(NM(710), Value(function(w603, "bigball", 0, {disc_10981, x_10985, y_10986, it_10987}, 2))); t7723->put(NM(711), Value(function(w604, "club", 0, {K_10969, x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(712), Value(function(w605, "balloon", 0, {time_10984, x_10985, y_10986, c2_10974, it_10987, tint4_10977, line8_10978, w_10975}, 2))); t7723->put(NM(713), Value(function(w606, "flowers", 0, {x_10985, y_10986, tint4_10977, disc_10981, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(714), Value(function(w607, "fish", 0, {c2_10974, x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(715), Value(function(w608, "rod", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(716), Value(function(w609, "handfan", 0, {area5_10980, x_10985, y_10986, it_10987}, 2))); t7723->put(NM(717), Value(function(w610, "hammer", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(718), Value(function(w611, "wrench", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(719), Value(function(w612, "ratchet", 0, {x_10985, y_10986, tint4_10977, disc_10981, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(720), Value(function(w613, "grinder", 0, {bone2_10979, x_10985, y_10986, tint4_10977, disc_10981, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(721), Value(function(w614, "torch", 0, {x_10985, y_10986, tint4_10977, c2_10974, area5_10980, line8_10978, w_10975}, 2))); t7723->put(NM(722), Value(function(w615, "jack", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(723), Value(function(w616, "knife", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(724), Value(function(w617, "cuffs", 0, {disc_10981, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(725), Value(function(w618, "ticket", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(726), Value(function(w619, "mic", 0, {x_10985, y_10986, tint4_10977, disc_10981, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(143), Value(function(w620, "hat", 0, {area5_10980, x_10985, y_10986, tint4_10977, o_10983}, 2))); t7723->put(NM(727), Value(function(w621, "tray", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(728), Value(function(w622, "basket", 0, {area5_10980, x_10985, y_10986, tint4_10977, disc_10981}, 2))); t7723->put(NM(729), Value(function(w623, "guitar", 0, {S37_10982, L3_10973, tint4_10977, disc_10981, o_10983, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(730), Value(function(w624, "accordion", 0, {S37_10982, L3_10973, tint4_10977, area5_10980}, 2))); t7723->put(NM(731), Value(function(w625, "fiddle", 0, {S37_10982, L3_10973, tint4_10977, disc_10981, x_10985, y_10986, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(732), Value(function(w626, "trumpet", 0, {S37_10982, tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(733), Value(function(w627, "flute", 0, {S37_10982, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(734), Value(function(w628, "harp", 0, {S37_10982, tint4_10977, area5_10980}, 2))); t7723->put(NM(735), Value(function(w629, "gun", 0, {x_10985, y_10986, tint4_10977, it_10987, line8_10978, c2_10974, w_10975, area5_10980}, 2))); t7723->put(NM(736), Value(function(w630, "spraygun", 0, {x_10985, y_10986, tint4_10977, area5_10980, it_10987, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(737), Value(function(w631, "stinger", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(576), Value(function(w632, "bar", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(738), Value(function(w633, "probe", 0, {x_10985, y_10986, tint4_10977, disc_10981, it_10987, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(739), Value(function(w634, "pad", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(740), Value(function(w635, "plug", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(741), Value(function(w636, "pan", 0, {tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(742), Value(function(w637, "gongs", 0, {tint4_10977, disc_10981, line8_10978, c2_10974, w_10975, area5_10980}, 2))); t7723->put(NM(743), Value(function(w638, "pipe", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(734), Value(function(w639, "harp", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(744), Value(function(w640, "drum", 0, {area5_10980, tint4_10977}, 2))); t7723->put(NM(82), Value(function(w641, "box", 0, {S37_10982, y_10986, tint4_10977, o_10983, area5_10980}, 2))); t7723->put(NM(745), Value(function(w642, "crate", 0, {S37_10982, y_10986, tint4_10977, disc_10981, o_10983, area5_10980}, 2))); t7723->put(NM(746), Value(function(w643, "baby", 0, {bone2_10979, x_10985, y_10986, tint4_10977, o_10983, disc_10981}, 2))); t7723->put(NM(747), Value(function(w644, "case2", 0, {S37_10982, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(748), Value(function(w645, "sack", 0, {c2_10974, S37_10982, tint4_10977, w_10975, line8_10978}, 2))); t7723->put(NM(706), Value(function(w646, "skis", 0, {x_10985, y_10986, it_10987, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(749), Value(function(w647, "surf", 0, {c2_10974, x_10985, y_10986, it_10987, line8_10978, w_10975}, 2))); t7723->put(NM(750), Value(function(w648, "tyre", 0, {disc_10981, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(751), Value(function(w649, "headload", 0, {area5_10980, S37_10982, tint4_10977, disc_10981}, 2))); t7723->put(NM(752), Value(function(w650, "jerry", 0, {S37_10982, tint4_10977, area5_10980}, 2))); t7723->put(NM(753), Value(function(w651, "balls", 0, {time_10984, disc_10981, S37_10982, tint4_10977}, 2))); Value{t7723}; }), name_10970);
(void)({ Value t7725; t7725 = ({ const Value t7726 = T4_10991; if (t7726.none()) goto L7724; call(t7726, undefined, nullptr, uint32_t(0)); }); L7724: t7725; });
return undefined;
}
// function 30166
Value w806(const Call& c) { (void)c;   const Value c2_12385 = c.fn->held_()[0]; const Value PX_12388 = c.fn->held_()[1]; const Value X_12397 = c.fn->held_()[2]; const Value z_12395 = c.fn->held_()[3]; const Value PY_12389 = c.fn->held_()[4]; const Value world_12386 = c.fn->held_()[5];  const Value t12775 = listOf(c[0]); Value a2_12401 = element(t12775, 0.0); Value b_12402 = element(t12775, 1.0); Value q2_12403 = c[1]; 
return ({ const Value t12776 = c2_12385; const Value t12777 = element(t12776, (truthy(q2_12403) ? TX(102) : TX(103))); ({ Arr* t12778 = array(1); spread(t12778, f805(a2_12401, b_12402, PX_12388, X_12397, z_12395, PY_12389, world_12386)); const Value t12778r = call(t12777, t12776, t12778->a, uint32_t(t12778->n)); keep(t12778); t12778r; }); });
}
// function 31527
static Sleeper g908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12883 = c[0]; 
Value l_12884 = ({ const Value t14143[] = {S37_12883, listed({TX(886), TX(671), TX(39)}), ({ const Value t14144 = S37_12883; ({ const Value t14145[] = {Value(2.0), Value(3.0)}; invoke(t14144, NM(919), SITE(8981), t14145, uint32_t(2)); }); })}; call(G.group_1107, undefined, t14143, uint32_t(3)); });
(void)({ const Value t14146 = l_12884; ({ const Value t14147[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14146, NM(21), SITE(8982), t14147, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14148 = S37_12883; ({ Arr* t14149 = array(1); spread(t14149, ({ const Value t14150 = l_12884; ({ const Value t14151[] = {Value(function(w910, "", 2, {S37_12883}, 2))}; invoke(t14150, NM(16), SITE(8983), t14151, uint32_t(1)); }); })); const Value t14149r = invoke(t14148, NM(270), SITE(8984), t14149->a, uint32_t(t14149->n)); keep(t14149); t14149r; }); })});
if (truthy(({ const Value t14152 = S37_12883; ({ const Value t14153[] = {Value(0.5)}; invoke(t14152, NM(221), SITE(8985), t14153, uint32_t(1)); }); }))) {
(void)({ const Value t14154 = S37_12883; ({ const Value t14155[] = {TX(933), Value((-22.0)), element(l_12884, 0.0)}; invoke(t14154, NM(902), SITE(8986), t14155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14156 = S37_12883; ({ Arr* t14157 = array(1); spread(t14157, ({ const Value t14158 = l_12884; ({ const Value t14159[] = {Value(function(w911, "", 1, {}, 2))}; invoke(t14158, NM(16), SITE(8987), t14159, uint32_t(1)); }); })); const Value t14157r = invoke(t14156, NM(270), SITE(8988), t14157->a, uint32_t(t14157->n)); keep(t14157); t14157r; }); })});
(void)(co_await Each{({ const Value t14160 = S37_12883; ({ Arr* t14161 = array(1); spread(t14161, ({ const Value t14162 = l_12884; ({ const Value t14163[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t14162, NM(16), SITE(8989), t14163, uint32_t(1)); }); })); const Value t14161r = invoke(t14160, NM(270), SITE(8990), t14161->a, uint32_t(t14161->n)); keep(t14161); t14161r; }); })});
co_return undefined;
}
Value w908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32082
Value w1007(const Call& c) { (void)c;     Value a2_13084 = c[0]; 
return ({ const Value t15344 = a2_13084; ({ const Value t15345[] = {TX(908), Value(3.0)}; invoke(t15344, NM(922), SITE(9805), t15345, uint32_t(2)); }); });
}
// function 32239
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13148 = c.fn->held_()[0]; const Value S37_13141 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15697 = d_13148; ({ const Value t15698[] = {add(element(get(S37_13141, NM(322), SITE(10049)), 1.0), Value(7.0)), get(d_13148, NM(108), SITE(10050)), made(SHAPE(181), {Value(0.9)})}; invoke(t15697, NM(918), SITE(10051), t15698, uint32_t(3)); }); })});
(void)({ const bool t15699 = true; set(d_13148, NM(928), Value(t15699), SITE(10052)); t15699; });
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32298
Value w1049(const Call& c) { (void)c;     Value a2_13167 = c[0]; 
return ({ const Value t15832 = a2_13167; ({ const Value t15833[] = {Value(1.0)}; invoke(t15832, NM(924), SITE(10145), t15833, uint32_t(1)); }); });
}
// function 33807
Value w1239(const Call& c) { (void)c;     Value a2_13585 = c[0]; 
return ({ const Value t19126 = a2_13585; ({ const Value t19127[] = {TX(180), Value(3.0)}; invoke(t19126, NM(922), SITE(12392), t19127, uint32_t(2)); }); });
}
// function 34108
Value w1270(const Call& c) { (void)c;   const Value S37_13666 = c.fn->held_()[0];  Value a2_13675 = c[0]; Value k_13676 = c[1]; 
return ({ const Value t19616 = a2_13675; ({ const Value t19617[] = {({ const Value t19618 = S37_13666; ({ const Value t19619[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t19618, NM(919), SITE(12675), t19619, uint32_t(4)); }); }), ({ const Value t19620 = S37_13666; ({ const Value t19621[] = {Value(3.0), Value(6.0)}; invoke(t19620, NM(115), SITE(12676), t19621, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13676) ? ({ 0.0; undefined; }) : ({ const Value t19622 = S37_13666; ({ const Value t19623[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t19622, NM(919), SITE(12677), t19623, uint32_t(2)); }); }))})}; invoke(t19616, NM(922), SITE(12678), t19617, uint32_t(3)); }); });
}
// function 34451
Value w1308(const Call& c) { (void)c;   const Value S37_13785 = c.fn->held_()[0];  Value __13789 = c[0]; Value i_13790 = c[1]; 
Value a2_13791 = ({ const Value t20421 = S37_13785; ({ const Value t20422[] = {({ const Value t20423 = S37_13785; ({ const Value t20424[] = {TX(39), TX(671), TX(886), TX(672)}; invoke(t20423, NM(919), SITE(13210), t20424, uint32_t(4)); }); }), TX(12)}; invoke(t20421, NM(920), SITE(13211), t20422, uint32_t(2)); }); });
(void)({ const Value t20425 = a2_13791; const Value t20427 = get(t20425, NM(7), SITE(13212)); const double t20428 = (num(t20427) - (num(i_13790) * 0.8)); set(t20425, NM(7), Value(t20428), SITE(13213)); t20428; });
(void)({ const Value t20429 = TX(1234); set(a2_13791, NM(130), t20429, SITE(13214)); t20429; });
(void)({ const double t20431 = ({ double t20430 = (num(get(S37_13785, NM(7), SITE(13215))) - 1.8); (t20430 + (num(i_13790) * 0.85)); }); set(a2_13791, NM(504), Value(t20431), SITE(13216)); t20431; });
return a2_13791;
}
// function 34794
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13908 = c[0]; 
Value l_13909 = ({ const Value t21102[] = {S37_13908, listed({TX(672), TX(886), TX(39), TX(718)}), ({ const Value t21103 = S37_13908; ({ const Value t21104[] = {Value(1.0), Value(2.0)}; invoke(t21103, NM(919), SITE(13641), t21104, uint32_t(2)); }); })}; call(G.group3_1121, undefined, t21102, uint32_t(3)); });
(void)(co_await Each{({ const Value t21105 = S37_13908; ({ Arr* t21106 = array(1); spread(t21106, ({ const Value t21107 = l_13909; ({ const Value t21108[] = {Value(function(w1344, "", 2, {}, 2))}; invoke(t21107, NM(16), SITE(13642), t21108, uint32_t(1)); }); })); const Value t21106r = invoke(t21105, NM(270), SITE(13643), t21106->a, uint32_t(t21106->n)); keep(t21106); t21106r; }); })});
(void)({ const Value t21109 = l_13909; ({ const Value t21110[] = {Value(function(w1345, "", 2, {}, 2))}; invoke(t21109, NM(21), SITE(13644), t21110, uint32_t(1)); }); });
{ double i_13914 = 0.0;
for (; (i_13914 < 3.0); (i_13914 = (i_13914 + 1.0))) {
(void)(co_await Each{({ const Value t21112 = S37_13908; ({ Arr* t21113 = array(1); spread(t21113, ({ const Value t21114 = l_13909; ({ const Value t21115[] = {Value(function(w1346, "", 2, {S37_13908}, 2))}; invoke(t21114, NM(16), SITE(13645), t21115, uint32_t(1)); }); })); const Value t21113r = invoke(t21112, NM(270), SITE(13646), t21113->a, uint32_t(t21113->n)); keep(t21113); t21113r; }); })});
} }
(void)(co_await Each{({ const Value t21116 = S37_13908; ({ Arr* t21117 = array(1); spread(t21117, ({ const Value t21118 = l_13909; ({ const Value t21119[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t21118, NM(16), SITE(13647), t21119, uint32_t(1)); }); })); const Value t21117r = invoke(t21116, NM(270), SITE(13648), t21117->a, uint32_t(t21117->n)); keep(t21117); t21117r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38050
Value w1488(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14418 = c.fn->held_()[0];  Value x2_14425 = c[0]; 
return ({ const Value t23558[] = {Value((1.5 - (num(({ const Value t23559[] = {Value((num(get(a2_14418, NM(7), SITE(15303))) - num(x2_14425)))}; call(G.abs7_1162, undefined, t23559, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1166, undefined, t23558, uint32_t(1)); });
}
// horn3 39422
Value f1505(Value c2_14489, Value q2_14495, double turn5_14514) { 
(void)({ const Value t23898 = c2_14489; invoke(t23898, NM(31), SITE(15619), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23899 = get(q2_14495, NM(1004), SITE(15620)); !truthy(t23899) ? t23899 : Value((turn5_14514 < (-0.8))); }))) {
{
(void)({ const Value t23900 = c2_14489; ({ Arr* t23901 = array(1); spread(t23901, get(q2_14495, NM(1004), SITE(15621))); const Value t23901r = invoke(t23900, NM(180), SITE(15622), t23901->a, uint32_t(t23901->n)); keep(t23901); t23901r; }); });
(void)({ const Value t23902 = c2_14489; ({ const Value t23903[] = {Value((0.62 * ((-turn5_14514) - 0.8)))}; invoke(t23902, NM(556), SITE(15623), t23903, uint32_t(1)); }); });
(void)({ const Value t23904 = c2_14489; ({ const Value t23905[] = {Value((-num(element(get(q2_14495, NM(1004), SITE(15624)), 0.0)))), Value((-num(element(get(q2_14495, NM(1004), SITE(15625)), 1.0))))}; invoke(t23904, NM(180), SITE(15626), t23905, uint32_t(2)); }); });
}
}
(void)({ const Value t23906 = c2_14489; ({ const Value t23907[] = {get(q2_14495, NM(787), SITE(15627))}; invoke(t23906, NM(163), SITE(15628), t23907, uint32_t(1)); }); });
(void)({ const Value t23908 = c2_14489; invoke(t23908, NM(38), SITE(15629), nullptr, uint32_t(0)); });
return undefined;
}
// function 40783
Value w1529(const Call& c) { (void)c;   const double x02_14700 = num(c.fn->held_()[0]); const double s2_14699 = num(c.fn->held_()[1]); const Value high4_14701 = c.fn->held_()[2];  const Value t24356 = listOf(c[0]); Value x_14716 = element(t24356, 0.0); Value y_14717 = element(t24356, 1.0); 
return listed({Value(((num(x_14716) - x02_14700) * s2_14699)), Value(((num(high4_14701) - num(y_14717)) * s2_14699))});
}
// function 40793
Value w1532(const Call& c) { (void)c;     Value a2_14730 = c[0]; Value b_14731 = c[1]; 
return Value((num(a2_14730) - num(b_14731)));
}
// plate 41756
Value f1564(Value c2_15109, Value q2_15110, Value A3_15111, Value tone3_15112) { 
const Value t25072 = listOf(get(q2_15110, NM(8), SITE(16440))); Value y02_15113 = element(t25072, 0.0); Value y12_15114 = element(t25072, 1.0); Value g_15115 = ({ const Value t25073 = c2_15109; ({ const Value t25074[] = {Value(0.0), y12_15114, Value(0.0), y02_15113}; invoke(t25073, NM(265), SITE(16441), t25074, uint32_t(4)); }); });
for (Walk t25075(listed({listed({Value(0.0), TX(1380)}), listed({Value(0.3), TX(1381)}), listed({Value(0.5), TX(1382)}), listed({Value(0.6), TX(1383)}), listed({Value(0.78), TX(1384)}), listed({Value(1.0), TX(1385)})})); t25075.next();) { const Value t25076 = listOf(t25075.now()); Value t_15116 = element(t25076, 0.0); Value n3_15117 = element(t25076, 1.0);
(void)({ const Value t25077 = g_15115; ({ const Value t25078[] = {t_15116, ({ const Value t25079[] = {n3_15117}; call(tone3_15112, undefined, t25079, uint32_t(1)); })}; invoke(t25077, NM(43), SITE(16442), t25078, uint32_t(2)); }); });
}
(void)({ const Value t25080 = A3_15111; set(c2_15109, NM(45), t25080, SITE(16443)); t25080; });
(void)({ const Value t25081 = g_15115; set(c2_15109, NM(25), t25081, SITE(16444)); t25081; });
(void)({ const Value t25082 = c2_15109; ({ const Value t25083[] = {get(q2_15110, NM(221), SITE(16445))}; invoke(t25082, NM(161), SITE(16446), t25083, uint32_t(1)); }); });
return undefined;
}
// function 45407
Value w1671(const Call& c) { (void)c;   const Value z_15814 = c.fn->held_()[0]; const Value tone3_15575 = c.fn->held_()[1];  const Value t27032 = listOf(c[0]); Value t_15815 = element(t27032, 0.0); Value h4_15816 = element(t27032, 1.0); 
return ({ const Value t27033 = z_15814; ({ const Value t27034[] = {t_15815, ({ const Value t27035[] = {h4_15816}; call(tone3_15575, undefined, t27035, uint32_t(1)); })}; invoke(t27033, NM(43), SITE(17912), t27034, uint32_t(2)); }); });
}
// at14 52436
Value f1808(Value X_17255, Value v_17256, Value PX_17130, Value z_17136, Value m3_17137, Value PY_17131, Value world_17132) { 
return listed({({ const Value t29964[] = {X_17255, z_17136}; call(PX_17130, undefined, t29964, uint32_t(2)); }), Value(({ Value t29965 = f1790(X_17255, PY_17131, world_17132, z_17136); (num(t29965) - (num(v_17256) * num(m3_17137))); }))});
}
// mid5 53217
double f1894(Value q2_17830) { Globals& G = *now_; 
return ({ double t30809 = ({ double t30808 = G.OURS_228; (t30808 + ({ double t30807 = G.LANE_227; (t30807 * (num(get(q2_17830, NM(115), SITE(20035))) - 0.5)); })); }); (t30809 + (num(get(q2_17830, NM(1308), SITE(20036))) / 2.0)); });
}
Value w1894(const Call& c) { (void)c;  return Value(f1894(c[0])); }
// r 55326
Value f1982(double q2_18908, Value world_18569, Box* i_18898, Box* j_18899) { Globals& G = *now_; 
return ({ const Value t33597[] = {get(world_18569, NM(106), SITE(21719)), Value((921.0 + q2_18908)), i_18898->v, j_18899->v}; call(G.hash_224, undefined, t33597, uint32_t(4)); });
}
// function 57481
Value w2112(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19967 = c[0]; Value i_19968 = c[1]; 
return ({ const Value t36637 = c2_18567->v; const Value t36638 = element(t36637, (truthy(i_19968) ? TX(102) : TX(103))); ({ const Value t36639[] = {element(p_19967, 0.0), Value(({ Value t36640 = element(p_19967, 1.0); (num(t36640) - num(element(p_19967, 2.0))); }))}; call(t36638, t36637, t36639, uint32_t(2)); }); });
}
// track3 57861
Value f2131(Value q2_20065, Value world_18569, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* L3_18624, Box* ground5_18659, Box* c2_18567, Box* frost_18656, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
double z0_20066 = (num(f2259(get(q2_20065, NM(77), SITE(23567)), world_18569)) - 0.02); Value z1_20067 = add(get(q2_20065, NM(108), SITE(23568)), Value(1.5));
Value col_20069 = ({ const Value t36803[] = {({ const Value t36804 = L3_18624->v; ({ const Value t36805[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36804, NM(267), SITE(23569), t36805, uint32_t(1)); }); }), ground5_18659->v, Value(0.45)}; call(G.mixc2_1626, undefined, t36803, uint32_t(3)); });
(void)f2133((-1.0), (-0.32), 0.85, c2_18567, z0_20066, z1_20067, frost_18656, col_20069, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
(void)f2133(0.32, 1.0, 0.85, c2_18567, z0_20066, z1_20067, frost_18656, col_20069, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
(void)f2133((-0.32), 0.32, 0.4, c2_18567, z0_20066, z1_20067, frost_18656, col_20069, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
return undefined;
}
// base10 57988
double f2153(Value X_20163, Value world_18569, Value a2_20135) { 
return ({ double t37169 = Jround(num(({ const Value t37167 = world_18569; ({ const Value t37168[] = {a2_20135}; invoke(t37167, NM(40), SITE(23775), t37168, uint32_t(1)); }); }))); (t37169 + (0.05 * (num(X_20163) - num(a2_20135)))); });
}
// posts3 58127
Value f2157(Value far7_20229, Box* X02_18701, Box* X12_18702, Box* RG_18581, Value world_18569, Box* blocked_18715, Box* land_18585, Box* stop2_18713, Box* near13_18709, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* mo_18574, Box* PX_18603, Box* PY_18604, Box* hot3_18798, Box* L3_18624, Box* c2_18567, Box* tunnels_18711, Box* stations_18712, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* own8_18575, Box* highK_18635, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
{ double j_20230 = (std::floor((num(X02_18701->v) / 10.0)) - 1.0); double e_20231 = (std::ceil((num(X12_18702->v) / 10.0)) + 1.0);
for (; (j_20230 < e_20231); (j_20230 = (j_20230 + 1.0))) {
{
double X_20232 = ({ double t37194 = (j_20230 * 10.0); (t37194 + (truthy(far7_20229) ? 7.0 : 5.0)); }); Value R3_20233 = element(RG_18581->v, element(({ const Value t37195 = world_18569; ({ const Value t37196[] = {Value(X_20232)}; invoke(t37195, NM(400), SITE(23785), t37196, uint32_t(1)); }); }), 0.0)); Value kind3_20234 = ({ const Value t37198 = ({ const Value t37197 = get(R3_20233, NM(881), SITE(23786)); !t37197.none() ? t37197 : get(get(world_18569, NM(78), SITE(23787)), NM(881), SITE(23788)); }); !t37198.none() ? t37198 : TX(1830); }); double every_20235 = (equal(kind3_20234, TX(1830)) ? 5.0 : (equal(kind3_20234, TX(1756)) ? 10.0 : 1.0));
if (truthy(({ const Value t37201 = ({ const bool t37199 = equal(kind3_20234, TX(203)); t37199 ? Value(t37199) : Value(Jmod((Jmod((j_20230 - 2.0), every_20235) + every_20235), every_20235)); }); truthy(t37201) ? t37201 : Value(((equal(kind3_20234, TX(89)) && !truthy(get(R3_20233, NM(417), SITE(23789)))) && less(({ const Value t37200[] = {get(world_18569, NM(106), SITE(23790)), Value(623.0), Value((X_20232 / 260.0))}; call(G.noise_225, undefined, t37200, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t37213 = ({ const Value t37210 = ({ const Value t37206 = ({ const bool t37202 = (((X_20232 < (num(X02_18701->v) - 4.0)) || less(Value(X_20232), add(X12_18702->v, Value(4.0)), 1)) || f2267(Value(X_20232), tunnels_18711, stations_18712)); t37202 ? Value(t37202) : f2315(Value(X_20232), near13_18709); }); truthy(t37206) ? t37206 : ({ const Value t37205 = far7_20229; !truthy(t37205) ? t37205 : Value(less(({ const Value t37203 = get(land_18585->v, NM(84), SITE(23791)); ({ const Value t37204[] = {Value(X_20232), Value((-1.0))}; invoke(t37203, NM(1384), SITE(23792), t37204, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t37210) ? t37210 : ({ const Value t37209 = ({ const bool t37207 = !truthy(far7_20229); !t37207 ? Value(t37207) : stop2_18713->v; }); !truthy(t37209) ? t37209 : Value(({ double t37208 = std::fabs((X_20232 - num(get(stop2_18713->v, NM(77), SITE(23793))))); less(Value(t37208), add(get(G.STOP_672, NM(100), SITE(23794)), Value(8.0)), 0); })); }); }); truthy(t37213) ? t37213 : ({ const Value t37211 = near13_18709->v; ({ const Value t37212[] = {Value(function(w2158, "", 1, {Value(X_20232)}, 2))}; invoke(t37211, NM(55), SITE(23795), t37212, uint32_t(1)); }); }); }))) {
continue;
}
double w0_20236 = (equal(kind3_20234, TX(1756)) ? 0.06 : (equal(kind3_20234, TX(89)) ? 0.17 : 0.13)); double tall2_20237 = (equal(kind3_20234, TX(1756)) ? 1.2 : (equal(kind3_20234, TX(89)) ? 0.72 : 1.02)); Value q__20238 = ({ const Value t37214 = world_18569; ({ const Value t37215[] = {Value(X_20232)}; invoke(t37214, NM(116), SITE(23796), t37215, uint32_t(1)); }); }); Value z_20239 = (truthy(far7_20229) ? ({ Value t37221 = ({ const Value t37216[] = {q__20238}; call(G.farOf_238, undefined, t37216, uint32_t(1)); }); add(t37221, (truthy(({ const Value t37219 = get(land_18585->v, NM(84), SITE(23797)); ({ const Value t37220[] = {Value(X_20232), Value((-1.0))}; invoke(t37219, NM(505), SITE(23798), t37220, uint32_t(2)); }); })) ? Value((num(({ const Value t37217[] = {q__20238, Value((-1.0))}; call(G.railOff_981, undefined, t37217, uint32_t(2)); })) - 0.12)) : ({ const Value t37218[] = {q__20238, Value((-1.0))}; call(G.postOff_982, undefined, t37218, uint32_t(2)); }))); }) : Value(({ Value t37224 = ({ const Value t37222[] = {q__20238}; call(G.nearOf_237, undefined, t37222, uint32_t(1)); }); (num(t37224) - Jmin(1.7, num(({ const Value t37223[] = {q__20238, Value(1.0)}; call(G.postOff_982, undefined, t37223, uint32_t(2)); })))); }))); double m3_20240 = (num(f3_18588->v) / num(add(z_20239, dz_18580->v))); double W8_20241 = ({ double t37228 = ((w0_20236 * m3_20240) + ((num(smear_18667->v) * m3_20240) * 0.22)); (t37228 + (truthy(({ const Value t37227 = mo_18574->v; !truthy(t37227) ? t37227 : Value(!truthy(far7_20229)); })) ? (0.3 * num(({ const Value t37225 = mo_18574->v; ({ const Value t37226[] = {Value(m3_20240)}; invoke(t37225, NM(857), SITE(23799), t37226, uint32_t(1)); }); }))) : 0.0)); }); double thin2_20242 = (Jpow(((w0_20236 * m3_20240) / W8_20241), 0.5) * (truthy(({ const Value t37229 = mo_18574->v; !truthy(t37229) ? t37229 : Value(!truthy(far7_20229)); })) ? (1.0 - (0.5 * num(get(mo_18574->v, NM(187), SITE(23800))))) : 1.0)); Value x_20243 = f2216(Value(X_20232), z_20239, carX_18598, s2_18590, f3_18588, dz_18580); double y_20244 = f2217(({ const Value t37230 = world_18569; ({ const Value t37231[] = {Value(X_20232)}; invoke(t37230, NM(40), SITE(23801), t37231, uint32_t(1)); }); }), z_20239, yh_18600, H0_18597, f3_18588, dz_18580); double g_20245 = f2314(Value(X_20232), lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635);
(void)({ Value t37237 = c2_18567->v; ({ const Value t37236 = ({ const Value t37232[] = {({ const Value t37233[] = {(equal(kind3_20234, TX(1756)) ? ({ const Value t37234 = L3_18624->v; ({ const Value t37235[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t37234, NM(267), SITE(23802), t37235, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L3_18624->v, NM(78), SITE(23803)), Value(((0.55 * num(get(L3_18624->v, NM(203), SITE(23804)))) * (1.0 - g_20245)))}; call(G.mixc2_1626, undefined, t37233, uint32_t(3)); }), Value((0.95 * thin2_20242))}; call(G.css2_1625, undefined, t37232, uint32_t(2)); }); set(t37237, NM(25), t37236, SITE(23805)); t37236; }); });
(void)({ const Value t37238 = c2_18567->v; ({ const Value t37239[] = {Value((num(x_20243) - (W8_20241 / 2.0))), Value((y_20244 - (tall2_20237 * m3_20240))), Value(W8_20241), Value((tall2_20237 * m3_20240))}; invoke(t37238, NM(44), SITE(23806), t37239, uint32_t(4)); }); });
if (equal(kind3_20234, TX(1830))) {
{
(void)({ Value t37242 = c2_18567->v; ({ const Value t37241 = ({ const Value t37240[] = {G.BLACK7_1702, Value((0.85 * thin2_20242))}; call(G.css2_1625, undefined, t37240, uint32_t(2)); }); set(t37242, NM(25), t37241, SITE(23807)); t37241; }); });
(void)({ const Value t37243 = c2_18567->v; ({ const Value t37244[] = {Value((num(x_20243) - (W8_20241 / 2.0))), Value((y_20244 - (0.86 * m3_20240))), Value(W8_20241), Value((0.26 * m3_20240))}; invoke(t37243, NM(44), SITE(23808), t37244, uint32_t(4)); }); });
(void)({ Value t37248 = c2_18567->v; ({ const Value t37247 = ((g_20245 > 0.02) ? ({ const Value t37245[] = {G.LAMP2_1701, Value((g_20245 * thin2_20242))}; call(G.css2_1625, undefined, t37245, uint32_t(2)); }) : ({ const Value t37246[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_20242) * (1.0 - (0.6 * num(get(L3_18624->v, NM(203), SITE(23809)))))))}; call(G.css2_1625, undefined, t37246, uint32_t(2)); })); set(t37248, NM(25), t37247, SITE(23810)); t37247; }); });
(void)({ const Value t37249 = c2_18567->v; ({ const Value t37250[] = {Value((num(x_20243) - (W8_20241 * 0.3))), Value((y_20244 - (0.82 * m3_20240))), Value((W8_20241 * 0.6)), Value((0.17 * m3_20240))}; invoke(t37249, NM(44), SITE(23811), t37250, uint32_t(4)); }); });
}
} else {
if (equal(kind3_20234, TX(1756))) {
{
(void)({ Value t37255 = c2_18567->v; ({ const Value t37254 = ({ const Value t37251[] = {((g_20245 > 0.02) ? ({ const Value t37252[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1701, Value(g_20245)}; call(G.mixc2_1626, undefined, t37252, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_20242 * num(({ const Value t37253[] = {Value((0.9 - (0.6 * num(get(L3_18624->v, NM(203), SITE(23812)))))), Value(1.0), Value(g_20245)}; call(G.mix3_221, undefined, t37253, uint32_t(3)); }))))}; call(G.css2_1625, undefined, t37251, uint32_t(2)); }); set(t37255, NM(25), t37254, SITE(23813)); t37254; }); });
(void)({ const Value t37256 = c2_18567->v; ({ const Value t37257[] = {Value((num(x_20243) - (Jmax(W8_20241, (0.1 * m3_20240)) / 2.0))), Value((y_20244 - (1.18 * m3_20240))), Value(Jmax(W8_20241, (0.1 * m3_20240))), Value((0.12 * m3_20240))}; invoke(t37256, NM(44), SITE(23814), t37257, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t37263 = c2_18567->v; ({ const Value t37262 = ({ const Value t37258[] = {({ const Value t37259[] = {({ const Value t37260 = L3_18624->v; ({ const Value t37261[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t37260, NM(267), SITE(23815), t37261, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_20245)}; call(G.mixc2_1626, undefined, t37259, uint32_t(3)); }), Value((0.95 * thin2_20242))}; call(G.css2_1625, undefined, t37258, uint32_t(2)); }); set(t37263, NM(25), t37262, SITE(23816)); t37262; }); });
(void)({ const Value t37264 = c2_18567->v; ({ const Value t37265[] = {Value((num(x_20243) - (W8_20241 / 2.0))), Value((y_20244 - (tall2_20237 * m3_20240))), Value(W8_20241), Value((0.2 * m3_20240))}; invoke(t37264, NM(44), SITE(23817), t37265, uint32_t(4)); }); });
}
}
}
Value ring6_20246 = ({ const Value t37266[] = {Value(((g_20245 - 0.25) / 0.6))}; call(G.clamp4_220, undefined, t37266, uint32_t(1)); });
if (less(ring6_20246, Value(0.0), 1)) {
{
(void)({ Value t37269 = c2_18567->v; ({ const Value t37268 = ({ const Value t37267[] = {G.LAMP2_1701, Value(((0.05 * num(ring6_20246)) * thin2_20242))}; call(G.css2_1625, undefined, t37267, uint32_t(2)); }); set(t37269, NM(25), t37268, SITE(23818)); t37268; }); });
(void)({ const Value t37270 = c2_18567->v; invoke(t37270, NM(159), SITE(23819), nullptr, uint32_t(0)); });
(void)({ const Value t37271 = c2_18567->v; ({ const Value t37272[] = {x_20243, Value((y_20244 - ((0.74 * tall2_20237) * m3_20240))), Value(5.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t37271, NM(175), SITE(23820), t37272, uint32_t(5)); }); });
(void)({ const Value t37273 = c2_18567->v; invoke(t37273, NM(161), SITE(23821), nullptr, uint32_t(0)); });
(void)({ Value t37275; t37275 = ({ const Value t37276 = mo_18574->v; if (t37276.none()) goto L37274; ({ const Value t37277[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), x_20243, Value((y_20244 - ((0.74 * tall2_20237) * m3_20240))), Value(m3_20240), G.LAMP2_1701, ring6_20246}; invoke(t37276, NM(257), SITE(23822), t37277, uint32_t(6)); }); }); L37274: t37275; });
}
}
}
} }
return undefined;
}
Value w2157(const Call& c) { (void)c; Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18569 = c.fn->held_()[3]; Box* blocked_18715 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_18713 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_18798 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_18711 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_18712 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_18635 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18570 = c.fn->held_()[28]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_18568 = c.fn->held_()[36]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2157(c[0], X02_18701, X12_18702, RG_18581, world_18569, blocked_18715, land_18585, stop2_18713, near13_18709, f3_18588, dz_18580, smear_18667, mo_18574, PX_18603, PY_18604, hot3_18798, L3_18624, c2_18567, tunnels_18711, stations_18712, carX_18598, s2_18590, yh_18600, H0_18597, lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, v_18577, vel_18576, k_18587, bot_18601, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673)); }
// function 58905
Value w2213(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; const Value q2_20498 = c.fn->held_()[2]; const Value A4_20648 = c.fn->held_()[3]; const Value B13_20649 = c.fn->held_()[4]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20515 = num(c.fn->held_()[6]); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20516 = num(c.fn->held_()[8]); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20677 = c[0]; Value i_20678 = c[1]; 
return ({ const Value t38500 = c2_18567->v; const Value t38501 = element(t38500, (truthy(i_20678) ? TX(102) : TX(103))); ({ Arr* t38502 = array(1); spread(t38502, f2211(X_20677, Value(f2210(X_20677, world_18569, q2_20498, A4_20648, B13_20649)), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38502r = call(t38501, t38500, t38502->a, uint32_t(t38502->n)); keep(t38502); t38502r; }); });
}
// function 55047
Value w2248(const Call& c) { (void)c;     Value l_20769 = c[0]; 
return ({ const Value t38592 = ({ const Value t38590 = ({ const Value t38589 = l_20769; invoke(t38589, NM(1056), SITE(24610), nullptr, uint32_t(0)); }); ({ const Value t38591[] = {TX(1397)}; invoke(t38590, NM(20), SITE(24611), t38591, uint32_t(1)); }); }); invoke(t38592, NM(202), SITE(24612), nullptr, uint32_t(0)); });
}
// asphaltOf 55587
Value w2285(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38844[] = {f2232(({ const Value t38845 = L3_18624->v; ({ const Value t38846[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38845, NM(267), SITE(24772), t38846, uint32_t(1)); }); }), Value(0.3), snowy7_18655, white2_18618), get(L3_18624->v, NM(48), SITE(24773)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18624->v, NM(326), SITE(24774)))))))}; call(G.mixc2_1626, undefined, t38844, uint32_t(3)); });
}
// open11 55674
Value f2288(Value k2_20961, Box* land_18585, Box* n3_20934, Box* f3_18588, double i0_20937, Value R3_20940, Value lv_20958) { 
Value q2_20962 = ({ const Value t38862 = land_18585->v; ({ const Value t38863[] = {n3_20934->v, f3_18588->v, add(Value(i0_20937), k2_20961)}; invoke(t38862, NM(1380), SITE(24788), t38863, uint32_t(3)); }); });
return ({ const Value t38865 = element(get(R3_20940, NM(459), SITE(24789)), q2_20962); !truthy(t38865) ? t38865 : Value(({ Value t38864 = element(get(R3_20940, NM(182), SITE(24790)), q2_20962); less(t38864, add(lv_20958, Value(0.1)), 0); })); });
}
Value w2288(const Call& c) { (void)c; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_20937 = num(c.fn->held_()[3]); const Value R3_20940 = c.fn->held_()[4]; const Value lv_20958 = c.fn->held_()[5]; return Value(f2288(c[0], land_18585, n3_20934, f3_18588, i0_20937, R3_20940, lv_20958)); }
// part_ 55694
Value f2293(Value k2_20983, Value way3_20984, double u2_20974, double q2_20975) { Globals& G = *now_; 
double u_20985 = (u2_20974 + (num(k2_20983) * q2_20975)); double m3_20986 = Jround(u_20985);
return ({ const Value t38876[] = {Value(((less(way3_20984, Value(0.0), 1) ? ((u_20985 - m3_20986) + 0.5) : ((m3_20986 + 0.5) - u_20985)) / q2_20975)), Value(0.001), Value(1.0)}; call(G.clamp4_220, undefined, t38876, uint32_t(3)); });
}
// key7 59117
double f2348(Value q2_21307) { 
return ({ double t39340 = (Jround(num(get(q2_21307, NM(77), SITE(25188)))) * 10.0); (t39340 + std::floor(num(get(q2_21307, NM(115), SITE(25189))))); });
}
// dim12 64230
Value f2486(Value q2_22263, Value css12_22251, Value mixc16_22252, Value K_22245, Value o_22249, Value L3_22253) { 
return ({ const Value t41250[] = {({ const Value t41251[] = {({ const Value t41252 = K_22245; ({ const Value t41253[] = {get(o_22249, NM(108), SITE(26383)), ({ const Value t41254 = L3_22253; ({ const Value t41255[] = {q2_22263}; invoke(t41254, NM(267), SITE(26384), t41255, uint32_t(1)); }); })}; invoke(t41252, NM(284), SITE(26385), t41253, uint32_t(2)); }); }), get(L3_22253, NM(78), SITE(26386)), Value((0.5 * (1.0 - num(get(L3_22253, NM(263), SITE(26387))))))}; call(mixc16_22252, undefined, t41251, uint32_t(3)); })}; call(css12_22251, undefined, t41250, uint32_t(1)); });
}
// kraalRing 70024
Value f2601(Value K_22953, Value P14_22954, Value mat5_22955, double x_22956, double r_22957, Value s2_22958) { 
Value wood4_22959 = ({ const Value t42868[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_22955, undefined, t42868, uint32_t(1)); });
return made(SHAPE(433), {Value(function(w2603, "back", 0, {Value(x_22956), Value(r_22957), s2_22958, P14_22954, wood4_22959}, 2)), Value(function(w2604, "front", 0, {Value(x_22956), Value(r_22957), s2_22958, P14_22954, wood4_22959}, 2))});
}
// function 73143
Value w2710(const Call& c) { (void)c;   const Value c2_23718 = c.fn->held_()[0];   
return ({ const Value t44511 = c2_23718; invoke(t44511, NM(161), SITE(28393), nullptr, uint32_t(0)); });
}
// ok2 73597
bool f2757(double X_24152, Value K_24133) { 
return less(({ const Value t45284 = get(K_24133, NM(119), SITE(28867)); ({ const Value t45285[] = {Value(X_24152), Value(function(w2758, "", 1, {}, 2))}; invoke(t45284, NM(302), SITE(28868), t45285, uint32_t(2)); }); }), Value(0.5), 1);
}
// f3 75043
Value f2768(Value q2_24277, double d_24278, Value K_24257) { Globals& G = *now_; if (missing(d_24278)) d_24278 = 0.3; 
return ({ const Value t45676 = K_24257; ({ const Value t45677[] = {({ const Value t45678 = K_24257; ({ const Value t45679[] = {({ const Value t45680 = get(K_24257, NM(171), SITE(29083)); ({ const Value t45681[] = {q2_24277}; invoke(t45680, NM(267), SITE(29084), t45681, uint32_t(1)); }); }), G.BLACK11_2230, Value(d_24278)}; invoke(t45678, NM(234), SITE(29085), t45679, uint32_t(3)); }); })}; invoke(t45676, NM(233), SITE(29086), t45677, uint32_t(1)); }); });
}
// r 75149
Value f2774(Value n3_24338, Value world_24315, Box* i_24334) { Globals& G = *now_; 
return ({ const Value t45711[] = {get(world_24315, NM(106), SITE(29108)), add(Value(2100.0), n3_24338), i_24334->v}; call(G.hash_224, undefined, t45711, uint32_t(3)); });
}
Value w2774(const Call& c) { (void)c; const Value world_24315 = c.fn->held_()[0]; Box* i_24334 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2774(c[0], world_24315, i_24334)); }
// function 83525
Value w2943(const Call& c) { (void)c;   const Value G16_25881 = c.fn->held_()[0];  Value __25909 = c[0]; Value e_25910 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_25910) * (num(G16_25881) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_25910) * (num(G16_25881) - 0.2)) / 24.0))), Value(0.95)})});
}
// H6 83952
double f2955(double X_26061, Value sd_26049, Value F6_26048, Value n3_26031) { Globals& G = *now_; 
Value q2_26062 = f2954(X_26061, sd_26049, n3_26031, F6_26048);
return (less(q2_26062, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t49353[] = {sd_26049, Value(1767.0), Value(std::floor((X_26061 / num(F6_26048))))}; call(G.hash_224, undefined, t49353, uint32_t(3)); })))) : (less(q2_26062, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 84316
Value w2983(const Call& c) { (void)c;   const Value K_26331 = c.fn->held_()[0];  Value q2_26334 = c[0]; 
return Value(((equal(get(q2_26334, NM(56), SITE(31398)), TX(52)) && ({ double t50018 = (num(get(q2_26334, NM(77), SITE(31399))) - 700.0); less(Value(t50018), get(K_26331, NM(77), SITE(31400)), 0); })) && ({ Value t50019 = add(get(q2_26334, NM(75), SITE(31401)), Value(700.0)); less(t50019, get(K_26331, NM(77), SITE(31402)), 1); })));
}
// design 88920
Value f3039(Value Q2_26770, Value z_26771, double j_26772, Value o_26773) { Globals& G = *now_; 
Value kind3_26775 = ({ const Value t51119 = get(o_26773, NM(56), SITE(32158)); truthy(t51119) ? t51119 : ({ const Value t51115[] = {({ const Value t51118 = ({ Value t51117 = G.MIXES_2746; element(t51117, ({ const Value t51116 = get(o_26773, NM(588), SITE(32159)); truthy(t51116) ? t51116 : get(Q2_26770, NM(56), SITE(32160)); })); }); truthy(t51118) ? t51118 : get(G.MIXES_2746, NM(389), SITE(32161)); }), f3040(1.0, Q2_26770, z_26771, j_26772)}; call(G.choose_2747, undefined, t51115, uint32_t(2)); }); }); const Value t51120 = listOf(element(G.WIDE8_2748, kind3_26775)); Value a2_26776 = element(t51120, 0.0); Value b_26777 = element(t51120, 1.0);
return made(SHAPE(463), {kind3_26775, Value(Jround(num(({ const Value t51121[] = {a2_26776, b_26777, f3040(2.0, Q2_26770, z_26771, j_26772)}; call(G.mix3_221, undefined, t51121, uint32_t(3)); })))), Value(Jround(num(({ Arr* t51122 = array(2); spread(t51122, get(o_26773, NM(428), SITE(32162))); t51122->push(Value(({ Value t51124 = f3040(3.0, Q2_26770, z_26771, j_26772); Jpow(num(t51124), num(({ const Value t51123 = get(o_26773, NM(1599), SITE(32163)); truthy(t51123) ? t51123 : Value(1.2); }))); }))); const Value t51122r = call(G.mix3_221, undefined, t51122->a, uint32_t(t51122->n)); keep(t51122); t51122r; })))), Value(std::floor((num(f3040(4.0, Q2_26770, z_26771, j_26772)) * 997.0)))});
}
// hanging 88957
Value f3048(Value K_26829, Value Q2_26830, double z_26831, Value o_26832) { Globals& G = *now_; 
const Value t51202 = listOf(({ const Value t51201[] = {K_26829, Value(z_26831), Value(40.0)}; call(G.span3_2737, undefined, t51201, uint32_t(3)); })); Value x02_26833 = element(t51202, 0.0); Value x12_26834 = element(t51202, 1.0); double m3_26835 = ({ Value t51203 = get(K_26829, NM(181), SITE(32221)); (num(t51203) / num(add(Value(z_26831), get(K_26829, NM(285), SITE(32222))))); }); Value see3_26836 = add(({ const Value t51204[] = {K_26829, Value(z_26831)}; call(G.up2_2750, undefined, t51204, uint32_t(2)); }), Value(5.0));
{ Box* i_26837 = box(Value(std::floor((num(x02_26833) / num(get(o_26832, NM(1601), SITE(32223)))))));
for (bool t51205 = false;; t51205 = true) { if (t51205) { i_26837 = box(i_26837->v); (i_26837->v = Value((num(i_26837->v) + 1.0)));
 } if (!({ Value t51206 = i_26837->v; less(t51206, Value(std::ceil((num(x12_26834) / num(get(o_26832, NM(1601), SITE(32224)))))), 2); })) break;
{

if (({ Value t51208 = f3049(0.0, Q2_26830, z_26831, i_26837); less(t51208, ({ const Value t51207 = get(o_26832, NM(60), SITE(32225)); !t51207.none() ? t51207 : Value(0.4); }), 1); })) {
continue;
}
double X_26839 = ({ Value t51210 = ({ Value t51209 = add(i_26837->v, Value(0.5)); add(t51209, Value((0.3 * (num(f3049(1.0, Q2_26830, z_26831, i_26837)) - 0.5)))); }); (num(t51210) * num(get(o_26832, NM(1601), SITE(32226)))); }); Value R3_26840 = ({ const Value t51211 = Q2_26830; ({ const Value t51212[] = {Value(X_26839), Value(z_26831)}; invoke(t51211, NM(249), SITE(32227), t51212, uint32_t(2)); }); }); Value D9_26841 = ({ double t51215 = double(i32((num(f3049(2.0, Q2_26830, z_26831, i_26837)) * 5.0)) | i32(0.0)); f3039(Q2_26830, Value((z_26831 + 1.0)), t51215, ({ Obj* t51213 = object(2); copyInto(t51213, o_26832); t51213->put(NM(56), ({ const Value t51214 = get(o_26832, NM(56), SITE(32228)); truthy(t51214) ? t51214 : TX(2111); })); Value{t51213}; })); });
if ((((less(R3_26840, ({ Value t51217 = get(D9_26841, NM(182), SITE(32229)); add(t51217, ({ const Value t51216 = get(o_26832, NM(470), SITE(32230)); !t51216.none() ? t51216 : Value(34.0); })); }), 0) || less(Value(((num(R3_26840) - num(get(D9_26841, NM(182), SITE(32231)))) - 8.0)), see3_26836, 1)) || less(Value(X_26839), add(({ const Value t51218 = Q2_26830; ({ const Value t51219[] = {Value(z_26831)}; invoke(t51218, NM(95), SITE(32232), t51219, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_26839 > (num(({ const Value t51220 = Q2_26830; ({ const Value t51221[] = {Value(z_26831)}; invoke(t51220, NM(96), SITE(32233), t51221, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t51222[] = {K_26829, glue({get(D9_26841, NM(56), SITE(32234)), TX(488), get(D9_26841, NM(4), SITE(32235)), TX(488), get(D9_26841, NM(182), SITE(32236)), TX(488), get(D9_26841, NM(1598), SITE(32237))}), Value((num(get(D9_26841, NM(4), SITE(32238))) * 1.5)), Value(((-num(get(D9_26841, NM(182), SITE(32239)))) - 24.0)), Value(9.0), ({ const Value t51223 = K_26829; ({ const Value t51224[] = {Value(X_26839), Value(z_26831)}; invoke(t51223, NM(296), SITE(32240), t51224, uint32_t(2)); }); }), ({ const Value t51225 = K_26829; ({ const Value t51226[] = {add(add(add(({ const Value t51227 = Q2_26830; ({ const Value t51228[] = {Value(X_26839)}; invoke(t51227, NM(364), SITE(32241), t51228, uint32_t(1)); }); }), R3_26840), Value(5.0)), Value((z_26831 * 0.015))), Value(z_26831)}; invoke(t51225, NM(297), SITE(32242), t51226, uint32_t(2)); }); }), Value(m3_26835), Value(function(w3050, "", 1, {D9_26841}, 2))}; call(G.lay_6355, undefined, t51222, uint32_t(9)); });
}
} }
return undefined;
}
// edge5 89009
Value f3057(double d2_26895, double n3_26883, double i0_26882, double dx_26881, Value ys_26885, Value c2_26874, double top2_26884, Value Q2_26870, Value z_26871, Value bottom2_26888, Value PX_26877) { Globals& G = *now_; 
{ double i_26896 = 0.0;
for (; (i_26896 < n3_26883); (i_26896 = (i_26896 + 1.0))) {
{
double X_26897 = ((i0_26882 + i_26896) * dx_26881); Value y_26898 = element(ys_26885, i_26896);
(void)({ const Value t51351 = c2_26874; const Value t51352 = element(t51351, (truthy(i_26896) ? TX(102) : TX(103))); ({ const Value t51353[] = {f3056(i_26896, PX_26877, i0_26882, dx_26881, z_26871), (less(y_26898, Value(top2_26884), 2) ? Value(top2_26884) : (less(({ const Value t51355 = Q2_26870; ({ const Value t51356[] = {Value(X_26897), z_26871}; invoke(t51355, NM(249), SITE(32326), t51356, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_26888 : Value((num(y_26898) - (d2_26895 * (1.0 + (0.7 * num(({ const Value t51354[] = {get(Q2_26870, NM(106), SITE(32325)), Value(7201.0), Value((X_26897 / (9.0 + (num(z_26871) * 0.04))))}; call(G.noise_225, undefined, t51354, uint32_t(3)); })))))))))}; call(t51352, t51351, t51353, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 89512
Value w3106(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const double S37_27120 = num(c.fn->held_()[2]); const Value st4_27106 = c.fn->held_()[3];   
return f3074(K_27104, Q2_27105, 45.2, (-1.25), 7.0, (0.55 * S37_27120), 2.0, st4_27106);
}
// cyclists 89523
Value f3115(Value K_27220, Value Q2_27221, double z_27222, Value v_27223, Value G16_27224, double share6_27225, Value key7_27226) { Globals& G = *now_; 
if (truthy(get(K_27220, NM(1594), SITE(32812)))) {
return undefined;
}
double off3_27227 = (num(v_27223) * num(get(K_27220, NM(123), SITE(32813)))); const Value t52130 = listOf(({ const Value t52129[] = {K_27220, Value(z_27222), Value(4.0)}; call(G.span3_2737, undefined, t52129, uint32_t(3)); })); Value x02_27228 = element(t52130, 0.0); Value x12_27229 = element(t52130, 1.0);
{ Box* i_27230 = box(Value((std::floor(((num(x02_27228) - off3_27227) / num(G16_27224))) - 1.0)));
for (bool t52131 = false;; t52131 = true) { if (t52131) { i_27230 = box(i_27230->v); (i_27230->v = Value((num(i_27230->v) + 1.0)));
 } if (!({ Value t52132 = i_27230->v; less(t52132, Value(std::ceil(((num(x12_27229) - off3_27227) / num(G16_27224)))), 2); })) break;
{

if (less(f3116(0.0, Q2_27221, key7_27226, i_27230), Value(share6_27225), 1)) {
continue;
}
double X_27232 = ((num(({ Value t52133 = i_27230->v; add(t52133, Value((0.7 * num(f3116(1.0, Q2_27221, key7_27226, i_27230))))); })) * num(G16_27224)) + off3_27227);
if ((less(Value(X_27232), add(({ const Value t52134 = Q2_27221; ({ const Value t52135[] = {Value(z_27222)}; invoke(t52134, NM(95), SITE(32814), t52135, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27232 > (num(({ const Value t52136 = Q2_27221; ({ const Value t52137[] = {Value(z_27222)}; invoke(t52136, NM(96), SITE(32815), t52137, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t52138 = K_27220; ({ const Value t52139[] = {made(SHAPE(476), {TX(1969), Value(Jmod(std::fabs(num(i_27230->v)), 7.0)), Value(X_27232), Value(Jsign(num(v_27223))), Value(std::fabs(num(v_27223))), Value(1.8), ({ Value t52140 = listed({TX(2132), TX(2133), TX(2134), TX(2135)}); element(t52140, Jmod(std::fabs(num(i_27230->v)), 4.0)); }), Value(std::fabs(X_27232)), Value(0.0), Value(true)}), Value(z_27222), Value(function(w3117, "", 1, {Q2_27221}, 2))}; invoke(t52138, NM(1475), SITE(32816), t52139, uint32_t(3)); }); });
double m3_27233 = ({ Value t52141 = get(K_27220, NM(181), SITE(32817)); (num(t52141) / num(add(Value(z_27222), get(K_27220, NM(285), SITE(32818))))); }); double n3_27234 = (0.74 * num(get(get(K_27220, NM(171), SITE(32819)), NM(203), SITE(32820))));
(void)({ Value t52151 = ({ const Value t52142[] = {K_27220, ({ const Value t52143 = K_27220; ({ const Value t52144[] = {Value(X_27232), Value(z_27222)}; invoke(t52143, NM(296), SITE(32821), t52144, uint32_t(2)); }); }), ({ const Value t52145 = K_27220; ({ const Value t52146[] = {add(({ const Value t52147 = Q2_27221; ({ const Value t52148[] = {Value(X_27232)}; invoke(t52147, NM(364), SITE(32822), t52148, uint32_t(1)); }); }), Value(0.3)), Value(z_27222)}; invoke(t52145, NM(297), SITE(32823), t52146, uint32_t(2)); }); }), Value(m3_27233), ({ const Value t52149 = K_27220; ({ const Value t52150[] = {get(K_27220, NM(48), SITE(32824)), Value(0.6)}; invoke(t52149, NM(233), SITE(32825), t52150, uint32_t(2)); }); }), Value(Jsign(num(v_27223)))}; call(G.pen5_2238, undefined, t52142, uint32_t(6)); }); Value t52152 = f3065(Value(std::floor((num(f3116(2.0, Q2_27221, key7_27226, i_27230)) * 1000000.0)))); f2591(t52151, std::fabs(X_27232), t52152, Value(function(w3118, "", 1, {K_27220, Value(n3_27234)}, 2)), undefined); });
}
} }
return undefined;
}
// function 91697
Value w3301(const Call& c) { (void)c;     Value v_28578 = c[0]; 
return Value((num(v_28578) * 0.8));
}
// function 95006
Value w3433(const Call& c) { (void)c;   const Value c2_29557 = c.fn->held_()[0];   
return ({ const Value t57392 = c2_29557; invoke(t57392, NM(161), SITE(36055), nullptr, uint32_t(0)); });
}
// function 95344
Value w3462(const Call& c) { (void)c;     Value v_29849 = c[0]; 
return Value((num(v_29849) * 0.74));
}
// function 95961
Value w3532(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30301 = c.fn->held_()[0];  Value X_30305 = c[0]; 
return ({ Value t59204; t59204 = ({ const Value t59206 = ({ const Value t59205[] = {K_30301, X_30305}; call(G.lookAt2_3019, undefined, t59205, uint32_t(2)); }); if (t59206.none()) goto L59203; get(t59206, NM(91), SITE(36881)); }); L59203: t59204; });
}
// W8 97014
double f3618(double u_30962, Value K_30944, Value e_30955, Value s2_30948, double d_30957, Value L__30954) { 
return ({ double t61224 = ((0.22 * std::sin(num(add(Value((({ Value t61223 = get(K_30944, NM(123), SITE(37826)); (num(t61223) * (2.4 + (num(e_30955) * 0.3))); }) - (u_30962 * 5.0))), s2_30948)))) * u_30962); (t61224 - (((d_30957 * num(L__30954)) * 0.7) * u_30962)); });
}
// H6 98070
Value f3631(Value X_31062, Value world_31053) { 
return ({ const Value t61468 = world_31053; ({ const Value t61469[] = {X_31062}; invoke(t61468, NM(40), SITE(37963), t61469, uint32_t(1)); }); });
}
// vines2 100989
Value f3672(Value sc_31395, Value X_31396, Value z_31397, Value side7_31398) { Globals& G = *now_; 
Value w_31399 = get(sc_31395, NM(4), SITE(38224));
if ((!equal(get(get(w_31399, NM(78), SITE(38225)), NM(49), SITE(38226)), TX(35)) || less(z_31397, Value(260.0), 0))) {
return null;
}
Value n3_31400 = ({ const Value t62023[] = {z_31397}; call(G.rowOf2_3203, undefined, t62023, uint32_t(1)); }); Value Q2_31401 = element(G.Z4_3199, n3_31400); Value W8_31402 = element(G.PANEL2_3209, Q2_31401);
if (!truthy(W8_31402)) {
return null;
}
double i_31403 = std::floor((num(X_31396) / num(W8_31402))); double k_31404 = (i_31403 + (less(side7_31398, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); Value R3_31406 = ({ const Value t62024 = w_31399; ({ const Value t62025[] = {Value(({ double t62026 = (i_31403 * num(W8_31402)); (t62026 + (num(W8_31402) / 2.0)); })), Value(function(w3674, "", 1, {}, 2))}; invoke(t62024, NM(302), SITE(38227), t62025, uint32_t(2)); }); });
if (((!truthy(R3_31406) || ({ Value t62027 = f3673(0.0, w_31399, k_31404, n3_31400); less(t62027, Value((equal(Q2_31401, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_31396, Value(({ double t62028 = (i_31403 * num(W8_31402)); (t62028 + (num(W8_31402) * (0.82 + (0.18 * num(f3673(1.0, w_31399, k_31404, n3_31400)))))); })), 1))) {
return null;
}
double v_31407 = ({ double t62030 = (num(Q2_31401) - num(z_31397)); (t62030 / (num(Q2_31401) - num(({ Value t62029 = G.Z4_3199; element(t62029, add(n3_31400, Value(1.0))); })))); });
if ((equal(Q2_31401, Value(480.0)) ? ((v_31407 < 0.1) || (v_31407 > 0.6)) : (v_31407 < (0.1 + (0.22 * num(f3673(2.0, w_31399, k_31404, n3_31400))))))) {
return null;
}
return made(SHAPE(568), {({ const Value t62034 = f742(({ const Value t62032 = ({ const Value t62031[] = {get(sc_31395, NM(333), SITE(38228))}; call(G.VINES_471, undefined, t62031, uint32_t(1)); }); ({ const Value t62033[] = {Value(double(i32((num(f3673(3.0, w_31399, k_31404, n3_31400)) * 3.0)) | i32(0.0)))}; call(t62032, undefined, t62033, uint32_t(1)); }); }), undefined); ({ const Value t62035[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t62034, NM(16), SITE(38229), t62035, uint32_t(1)); }); }), Value(1.0), Value((num(W8_31402) / 26.0)), Value(1.0)});
}
// at14 101960
Value f3732(Value p_31922, Value o_31923, Value h4_31924, Value out10_31880) { 
return listed({({ Value t63262 = get(p_31922, NM(7), SITE(38826)); add(t63262, Value((num(get(p_31922, NM(128), SITE(38827))) * num(o_31923)))); }), Value(({ Value t63263 = add(get(p_31922, NM(200), SITE(38828)), h4_31924); (num(t63263) - num(get(out10_31880, NM(8), SITE(38829)))); })), ({ Value t63264 = get(p_31922, NM(108), SITE(38830)); add(t63264, Value((num(get(p_31922, NM(115), SITE(38831))) * num(o_31923)))); })});
}
// sheetOf 102721
Value f3816(Value tone3_32595, Value key7_32596, double w_32597, Value set7_32598) { Globals& G = *now_; if (missing(w_32597)) w_32597 = 32.0; if (missing(set7_32598)) set7_32598 = null; 
(void)(key7_32596 = ({ Value t63758 = key7_32596; add(t63758, ({ const Value t63757 = set7_32598; truthy(t63757) ? t63757 : TX(2); })); }));
Value s2_32599 = ({ const Value t63759 = G.kept7_3302; ({ const Value t63760[] = {key7_32596}; invoke(t63759, NM(176), SITE(39115), t63760, uint32_t(1)); }); });
if (!truthy(s2_32599)) {
{
if (less(get(G.kept7_3302, NM(177), SITE(39116)), Value(3.0), 1)) {
(void)({ const Value t63761 = G.kept7_3302; ({ const Value t63762[] = {get(({ const Value t63764 = ({ const Value t63763 = G.kept7_3302; invoke(t63763, NM(442), SITE(39117), nullptr, uint32_t(0)); }); invoke(t63764, NM(494), SITE(39118), nullptr, uint32_t(0)); }), NM(495), SITE(39119))}; invoke(t63761, NM(496), SITE(39120), t63762, uint32_t(1)); }); });
}
(void)(s2_32599 = ({ const Value t63765 = global(NM(5), SITE(39121)); ({ const Value t63766[] = {TX(18)}; invoke(t63765, NM(39), SITE(39122), t63766, uint32_t(1)); }); }));
(void)({ Value t63768 = s2_32599; ({ const double t63767 = (G.FANS_3283 * w_32597); set(t63768, NM(27), Value(t63767), SITE(39123)); t63767; }); });
(void)({ Value t63770 = s2_32599; ({ const double t63769 = ((G.FRAMES_3284 * 2.0) * w_32597); set(t63770, NM(40), Value(t63769), SITE(39124)); t63769; }); });
(void)f3814(({ const Value t63771 = s2_32599; ({ const Value t63772[] = {TX(19)}; invoke(t63771, NM(41), SITE(39125), t63772, uint32_t(1)); }); }), w_32597, tone3_32595, set7_32598);
(void)({ const Value t63773 = G.kept7_3302; ({ const Value t63774[] = {key7_32596, s2_32599}; invoke(t63773, NM(179), SITE(39126), t63774, uint32_t(2)); }); });
}
}
return s2_32599;
}
// mine5 105184
bool f3896(Value s2_33118, Value S03_33106, Value S110_33107) { 
return (less(s2_33118, S03_33106, 3) && less(s2_33118, S110_33107, 0));
}
// function 105208
Value w3899(const Call& c) { Globals& G = *now_; (void)c;   const Value i_33099 = c.fn->held_()[0]; const bool fuel2_33108 = truthy(c.fn->held_()[1]); const Value sc_33097 = c.fn->held_()[2]; const Value out10_33101 = c.fn->held_()[3];  Value s2_33145 = c[0]; 
double d_33146 = (num(s2_33145) - num(get(i_33099, NM(77), SITE(39470)))); double z_33147 = (30.0 - num(({ const Value t64661[] = {Value(d_33146)}; call(G.tarmac_1007, undefined, t64661, uint32_t(1)); })));
return ((less(Value(z_33147), add(f3895(s2_33145, sc_33097, out10_33101), Value(0.3)), 0) || (fuel2_33108 && less(({ const Value t64662[] = {Value(d_33146)}; call(G.abs9_3353, undefined, t64662, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_33147 - 0.35)));
}
// function 107007
Value w3919(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_33387 = c.fn->held_()[0];  Value q2_33395 = c[0]; 
if (truthy(({ const Value t65263 = get(H6_33387, NM(345), SITE(39867)); !truthy(t65263) ? t65263 : Value((({ Value t65261 = get(q2_33395, NM(222), SITE(39868)); less(t65261, add(get(H6_33387, NM(345), SITE(39869)), Value(1.0)), 1); }) || ({ Value t65262 = get(q2_33395, NM(223), SITE(39870)); less(t65262, Value(((-num(get(H6_33387, NM(345), SITE(39871)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t65265 = ({ Value t65264 = get(q2_33395, NM(223), SITE(39872)); (num(t65264) - num(get(q2_33395, NM(222), SITE(39873)))); }); set(q2_33395, NM(4), Value(t65265), SITE(39874)); t65265; });
(void)({ const double t65267 = ({ Value t65266 = get(q2_33395, NM(225), SITE(39875)); (num(t65266) - num(get(q2_33395, NM(224), SITE(39876)))); }); set(q2_33395, NM(182), Value(t65267), SITE(39877)); t65267; });
(void)({ const Value t65270 = ({ const Value t65268[] = {({ const Value t65269[] = {get(q2_33395, NM(221), SITE(39878))}; call(G.area4_3402, undefined, t65269, uint32_t(1)); })}; call(G.abs10_3401, undefined, t65268, uint32_t(1)); }); set(q2_33395, NM(601), t65270, SITE(39879)); t65270; });
(void)({ const double t65273 = ({ Value t65272 = get(q2_33395, NM(601), SITE(39880)); (num(t65272) / Jmax(0.01, ({ Value t65271 = get(q2_33395, NM(4), SITE(39881)); (num(t65271) * num(get(q2_33395, NM(182), SITE(39882)))); }))); }); set(q2_33395, NM(161), Value(t65273), SITE(39883)); t65273; });
return Value((less(get(q2_33395, NM(4), SITE(39884)), Value(0.3), 1) && less(get(q2_33395, NM(182), SITE(39885)), Value(0.3), 1)));
}
// lights2 109706
Value f4204(Value A3_35051, Value st4_35052) { Globals& G = *now_; 
Value q2_35053 = get(st4_35052, NM(92), SITE(42199)); Value w_35054 = get(A3_35051, NM(4), SITE(42200)); Value m3_35055 = get(w_35054, NM(92), SITE(42201));
if ((!truthy(q2_35053) || !truthy(m3_35055))) {
return undefined;
}
double X_35056 = (num(({ Value t68225 = get(m3_35055, NM(77), SITE(42202)); add(t68225, Value(G.TREE2_3508)); })) - 0.16); Value amber_35059 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_35060 = ({ const Value t68226 = get(q2_35053, NM(261), SITE(42203)); truthy(t68226) ? t68226 : Value(0.0); }); bool foul_35061 = less(get(q2_35053, NM(1753), SITE(42204)), Value(0.0), 1);
Value mine5_35062 = ({ const Value t68227[] = {get(q2_35053, NM(1754), SITE(42205)), get(q2_35053, NM(1755), SITE(42206)), get(q2_35053, NM(1753), SITE(42207))}; call(G.beams2_3449, undefined, t68227, uint32_t(3)); }); Value theirs_35063 = ({ const Value t68229 = get(q2_35053, NM(1756), SITE(42208)); !truthy(t68229) ? t68229 : ({ const Value t68228[] = {get(get(q2_35053, NM(1756), SITE(42209)), NM(1754), SITE(42210)), get(q2_35053, NM(1755), SITE(42211))}; call(G.beams2_3449, undefined, t68228, uint32_t(2)); }); }); Value E2_35064 = (truthy(get(q2_35053, NM(1756), SITE(42212))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_35065 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t68230(listed({listed({Value(0.145), mine5_35062}), listed({Value((-0.145)), theirs_35063})})); t68230.next();) { const Value t68231 = listOf(t68230.now()); Value e_35072 = element(t68231, 0.0); Value l_35073 = element(t68231, 1.0);
if (truthy(l_35073)) {
{
if (truthy(get(l_35073, NM(1736), SITE(42213)))) {
(void)f4206(e_35072, 0.0, pale2_35065, A3_35051, X_35056);
}
if (truthy(get(l_35073, NM(1492), SITE(42214)))) {
(void)f4206(e_35072, 1.0, pale2_35065, A3_35051, X_35056);
}
}
}
}
{ double i_35074 = 1.0;
for (; (i_35074 < 4.0); (i_35074 = (i_35074 + 1.0))) {
if ((truthy(get(q2_35053, NM(1737), SITE(42215))) ? equal(n3_35060, Value(3.0)) : equal(n3_35060, Value(i_35074)))) {
for (Walk t68233(E2_35064); t68233.next();) { Value e_35075 = t68233.now();
(void)f4206(e_35075, (i_35074 + 1.0), amber_35059, A3_35051, X_35056);
}
}
} }
if (less(n3_35060, Value(4.0), 3)) {
{
if (truthy(theirs_35063)) {
(void)f4206(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35051, X_35056);
}
if (!foul_35061) {
(void)f4206(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35051, X_35056);
}
}
}
if (truthy(get(mine5_35062, NM(479), SITE(42216)))) {
(void)f4206(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_35051, X_35056);
}
return undefined;
}
Value w4204(const Call& c) { (void)c;  return Value(f4204(c[0], c[1])); }
// at14 112704
Value f4311(Value l_35724, Value y_35725, Value base10_35711, double N8_35715) { Globals& G = *now_; 
Value i_35726 = ({ const Value t69178[] = {Value((num(y_35725) - num(base10_35711))), Value(0.0), Value((N8_35715 - 1.0))}; call(G.clamp4_220, undefined, t69178, uint32_t(3)); }); double a2_35727 = std::floor(num(i_35726));
return ({ const Value t69179[] = {element(l_35724, a2_35727), element(l_35724, Jmin((N8_35715 - 1.0), (a2_35727 + 1.0))), Value((num(i_35726) - a2_35727))}; call(G.mix3_221, undefined, t69179, uint32_t(3)); });
}
// function 112722
Value w4315(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_35714 = c.fn->held_()[0]; const Value from3_35710 = c.fn->held_()[1]; const Value len2_35709 = c.fn->held_()[2]; const Value turn5_35718 = c.fn->held_()[3]; const Value W8_35706 = c.fn->held_()[4]; const double reach7_35717 = num(c.fn->held_()[5]); const Value X_35707 = c.fn->held_()[6];  Value y_35741 = c[0]; 
return Value(({ Value t69198 = f4313(y_35741, 1.0, from3_35710, len2_35709, corner4_35714, turn5_35718, W8_35706, reach7_35717, X_35707); Jmax(num(t69198), (truthy(corner4_35714) ? ({ Value t69197 = ({ const Value t69195[] = {corner4_35714, y_35741}; call(G.round8_3614, undefined, t69195, uint32_t(2)); }); (num(t69197) * num(({ const Value t69196 = get(corner4_35714, NM(484), SITE(42868)); !t69196.none() ? t69196 : element(element(get(corner4_35714, NM(53), SITE(42869)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// lid7 113260
Value f4415(double z_36282, Value E2_36091, Value Ol_36111, Value len2_36103) { Globals& G = *now_; 
return (truthy(({ const Value t70630 = get(E2_36091, NM(1145), SITE(43698)); !truthy(t70630) ? t70630 : Value(less(Value(z_36282), element(({ const Value t70628 = get(E2_36091, NM(1145), SITE(43699)); ({ const Value t70629[] = {Value((-1.0))}; invoke(t70628, NM(53), SITE(43700), t70629, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t70627[] = {get(E2_36091, NM(1145), SITE(43697)), Value(z_36282)}; call(G.line4_3618, undefined, t70627, uint32_t(2)); }) : f4404(Value(z_36282), Ol_36111, len2_36103));
}
// uS 113290
Value f4418(Value x_36306, Value y_36307, double kS_36105, double S37_36097, double sideY_36106, double TT_36099) { 
return listed({Value((((3.0 * kS_36105) + (num(x_36306) * kS_36105)) / S37_36097)), Value((((sideY_36106 - 3.0) - (num(y_36307) * kS_36105)) / TT_36099))});
}
// glass2 113937
Value f4551(Value P14_37067, Value d_37068, Value y02_37069, Value y12_37070, Value f3_37071) { Globals& G = *now_; if (missing(f3_37071)) f3_37071 = Value(1.6); 
(void)({ const Value t71153 = P14_37067; ({ const Value t71154[] = {d_37068, Value((2.0 * num(f3_37071))), TX(1424), Value(1.0)}; invoke(t71153, NM(183), SITE(43934), t71154, uint32_t(4)); }); });
(void)({ const Value t71155 = P14_37067; ({ const Value t71156[] = {d_37068, y02_37069, y12_37070, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3635})})}; invoke(t71155, NM(236), SITE(43935), t71156, uint32_t(4)); }); });
return undefined;
}
// function 114670
Value w4580(const Call& c) { (void)c;   const Value q2_37177 = c.fn->held_()[0]; const Value P14_37183 = c.fn->held_()[1];   
return ({ Value t71545; t71545 = ({ const Value t71546 = q2_37177; const Value t71547 = get(t71546, NM(670), SITE(44111)); if (t71547.none()) goto L71544; ({ const Value t71548[] = {P14_37183}; call(t71547, t71546, t71548, uint32_t(1)); }); }); L71544: t71545; });
}
// rowsOf 131785
Value f4635(Value o_37514, Value room8_37515) { if (missing(room8_37515)) room8_37515 = Value(Jmin(364.0, (num(global(NM(9), SITE(44548))) - 76.0))); 


for (Walk t72497(listed({Value(14.0), Value(6.0)})); t72497.next();) { Value pad3_37532 = t72497.now();
{
Value c2_37533 = ({ Value t72498 = lengthOf(o_37514, SITE(44549)); f4640(t72498, f4638(o_37514, pad3_37532, room8_37515)); });
if (truthy(c2_37533)) {
return f4636(o_37514, c2_37533, Value(function(w4641, "", 0, {}, 2)));
}
}
}
Value top2_37519 = ({ const Value t72499 = o_37514; ({ const Value t72500[] = {Value(function(w4642, "", 1, {}, 2))}; invoke(t72499, NM(52), SITE(44550), t72500, uint32_t(1)); }); }); Value rest5_37520 = ({ const Value t72501 = o_37514; ({ const Value t72502[] = {Value(function(w4643, "", 1, {}, 2))}; invoke(t72501, NM(52), SITE(44551), t72502, uint32_t(1)); }); });
if (truthy(({ const Value t72503 = lengthOf(top2_37519, SITE(44552)); !truthy(t72503) ? t72503 : lengthOf(rest5_37520, SITE(44553)); }))) {
for (Walk t72504(listed({Value(14.0), Value(6.0)})); t72504.next();) { Value pad3_37536 = t72504.now();
{
Value c2_37537 = ({ Value t72505 = lengthOf(rest5_37520, SITE(44554)); f4640(t72505, f4638(rest5_37520, pad3_37536, room8_37515)); });
if (truthy(({ const Value t72506 = c2_37537; !truthy(t72506) ? t72506 : Value(less(c2_37537, lengthOf(top2_37519, SITE(44555)), 1)); }))) {
return ({ Value t72508 = ({ Arr* t72507 = array(2); spread(t72507, top2_37519); spread(t72507, rest5_37520); Value{t72507}; }); double t72509 = (num(c2_37537) * num(lengthOf(top2_37519, SITE(44556)))); f4636(t72508, Value(t72509), Value(function(w4644, "", 1, {top2_37519, c2_37537}, 2))); });
}
}
}
}
return ({ double t72510 = f4638(o_37514, Value(14.0), room8_37515); f4636(o_37514, Value(t72510), Value(function(w4645, "", 0, {}, 2))); });
}
// function 131797
Value w4641(const Call& c) { (void)c;      
return Value(1.0);
}
// function 131799
Value w4643(const Call& c) { Globals& G = *now_; (void)c;     Value e_37535 = c[0]; 
return Value(!truthy(({ const Value t72523 = G.SPECIAL_3998; ({ const Value t72524[] = {element(e_37535, 1.0)}; invoke(t72523, NM(57), SITE(44562), t72524, uint32_t(1)); }); })));
}
// function 132957
Value w4660(const Call& c) { (void)c;   const double cr_37613 = num(c.fn->held_()[0]); Box* Y_37617 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37614 = num(c.fn->held_()[2]);  Value q2_37623 = c[0]; Value i_37624 = c[1]; 
return Value(({ double t72632 = (num(q2_37623) * cr_37613); (t72632 + (num(element(Y_37617->v, i_37624)) * sr_37614)); }));
}
// function 145935
Value w4792(const Call& c) { (void)c;   const Value said_38459 = c.fn->held_()[0];  Value b_38485 = c[0]; Value i_38486 = c[1]; 
return ({ Arr* t74425 = array(2); spread(t74425, b_38485); t74425->push(made(SHAPE(686), {element(said_38459, i_38486), Value(true)})); Value{t74425}; });
}
// function 151036
Value w4813(const Call& c) { (void)c;   Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_38657 = c.fn->held_()[1]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_38672 = c[0]; 
return ({ const bool t74671 = f4873(x2_38672, FAULTS2_38558); t74671 ? Value(t74671) : ({ const Value t74670 = ({ const Value t74669 = get(b_38657, NM(638), SITE(46077)); !truthy(t74669) ? t74669 : Value(!truthy(f4862(b_38657))); }); !truthy(t74670) ? t74670 : Value(equal(get(element(FAULTS2_38558->v, get(x2_38672, NM(181), SITE(46078))), NM(1785), SITE(46079)), TX(51))); }); });
}
// function 156595
Value w5260(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40181 = c[0]; 
return ({ const Value t79608[] = {p2_40181, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1628), TX(3837)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1630), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3838), TX(3839)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3840), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1631), TX(3841)})})}; call(G.tins_1540, undefined, t79608, uint32_t(2)); });
}
// at14 157558
Value f5349(Value t_40483, double T1_40481, Value y02_40476, double y12_40477, bool swap3_40472, Value X_40475, double end_40478, Value c2_40466, double mx_40479, Value up6_40474, Value i1_40470, Value i2_40471) { Globals& G = *now_; 
bool old3_40484 = less(t_40483, Value(T1_40481), 0); Value y_40485 = (old3_40484 ? ({ const Value t80209[] = {y02_40476, Value(y12_40477), ({ const Value t80210[] = {t_40483, Value(0.9), Value(2.1)}; call(G.S16_4930, undefined, t80210, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80209, uint32_t(3)); }) : ({ const Value t80211[] = {Value(y12_40477), y02_40476, Value((num(({ Value t80216 = ({ Value t80214 = ({ const Value t80212[] = {t_40483, Value(5.14), Value(5.5)}; call(G.S16_4930, undefined, t80212, uint32_t(3)); }); add(t80214, ({ const Value t80213[] = {t_40483, Value(5.6), Value(5.96)}; call(G.S16_4930, undefined, t80213, uint32_t(3)); })); }); add(t80216, ({ const Value t80215[] = {t_40483, Value(6.06), Value(6.42)}; call(G.S16_4930, undefined, t80215, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4927, undefined, t80211, uint32_t(3)); })); Value u_40486 = (old3_40484 ? ({ const Value t80217[] = {t_40483, Value(2.3), Value((swap3_40472 ? 3.6 : 4.5))}; call(G.S16_4930, undefined, t80217, uint32_t(3)); }) : Value((1.0 - num(({ const Value t80218[] = {t_40483, Value(3.8), Value(5.0)}; call(G.S16_4930, undefined, t80218, uint32_t(3)); }))))); Value x_40487 = ({ const Value t80219[] = {X_40475, Value(end_40478), u_40486}; call(G.mix21_4927, undefined, t80219, uint32_t(3)); }); bool bolts2_40488 = (old3_40484 ? less(t_40483, Value(0.85), 0) : less(t_40483, Value(6.7), 1)); Value m3_40489 = (bolts2_40488 ? ({ const Value t80220[] = {t_40483, get(c2_40466, NM(909), SITE(51090)), Value(((num(X_40475) - 0.1) + 0.72)), Value(1.0), made(SHAPE(104), {TX(3932)})}; call(G.lies2_4937, undefined, t80220, uint32_t(5)); }) : made(SHAPE(855), {get(c2_40466, NM(909), SITE(51091)), Value((mx_40479 - 0.02)), Value(1.0), t_40483, TX(3934)}));
if (bolts2_40488) {
(void)({ const Value t80221[] = {m3_40489, add(X_40475, Value(0.1)), Value(({ double t80223 = Jmin(num(add(y02_40476, Value(0.03))), 0.69); (t80223 + (0.03 * num(({ const Value t80222[] = {(old3_40484 ? t_40483 : Value(Jmin(num(t_40483), 7.9))), Value((old3_40484 ? 0.02 : 6.72))}; call(G.swing2_4918, undefined, t80222, uint32_t(2)); })))); }))}; call(G.reach5_4933, undefined, t80221, uint32_t(3)); });
} else {
(void)({ double t80224 = Jmin((num(x_40487) - 0.5), (mx_40479 + 0.62)); f5321(m3_40489, Value(t80224), Value(0.36), made(SHAPE(856), {Value(1.0)})); });
}
double j_40490 = ((bolts2_40488 || (!old3_40484 && less(y_40485, Value((num(y02_40476) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t80225 = object(5); t80225->put(NM(930), made(SHAPE(247), {up6_40474})); t80225->put(NM(2189), listed({m3_40489})); t80225->put(NM(450), (bolts2_40488 ? listed({({ const Value t80226[] = {add(X_40475, Value(0.62)), Value(1.0)}; call(G.board7_4934, undefined, t80226, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_40486, Value(0.02), 1) ? TX(664) : TX(495))); t80225->put(k_, listed({Value(function(w5350, "", 1, {x_40487, y_40485, Value(old3_40484), i1_40470, i2_40471}, 2))})); } t80225->put(NM(2198), Value(j_40490)); Value{t80225}; });
}
Value w5349(const Call& c) { (void)c; const double T1_40481 = num(c.fn->held_()[0]); const Value y02_40476 = c.fn->held_()[1]; const double y12_40477 = num(c.fn->held_()[2]); const bool swap3_40472 = truthy(c.fn->held_()[3]); const Value X_40475 = c.fn->held_()[4]; const double end_40478 = num(c.fn->held_()[5]); const Value c2_40466 = c.fn->held_()[6]; const double mx_40479 = num(c.fn->held_()[7]); const Value up6_40474 = c.fn->held_()[8]; const Value i1_40470 = c.fn->held_()[9]; const Value i2_40471 = c.fn->held_()[10]; return Value(f5349(c[0], T1_40481, y02_40476, y12_40477, swap3_40472, X_40475, end_40478, c2_40466, mx_40479, up6_40474, i1_40470, i2_40471)); }
// bury 157887
Value f5366(Value m3_40564, double y_40565, Value f3_40566, double rot_40567, double sc_40568, Value p_40530, Value X_40525, Value g_40526, Value k_40524) { if (missing(rot_40567)) rot_40567 = 0.0; if (missing(sc_40568)) sc_40568 = 1.0; 
return ({ const Value t80413 = p_40530; ({ const Value t80414[] = {({ const Value t80415[] = {m3_40564}; call(X_40525, undefined, t80415, uint32_t(1)); }), add(g_40526, Value((y_40565 * num(k_40524)))), Value(function(w5367, "", 1, {f3_40566, Value(rot_40567), Value(sc_40568)}, 2))}; invoke(t80413, NM(53), SITE(51194), t80414, uint32_t(3)); }); });
}
// hang2 157899
Value f5372(Value id_40579, Value f3_40580, Value p_40530, Value X_40525, Value B12_40529, Value k_40524, Value P14_40522) { 
Value q3_40581 = f5371(id_40579, P14_40522);
if (truthy(q3_40581)) {
(void)({ const Value t80432 = p_40530; ({ const Value t80433[] = {({ const Value t80434[] = {get(q3_40581, NM(7), SITE(51202))}; call(X_40525, undefined, t80434, uint32_t(1)); }), Value((num(B12_40529) - (num(get(q3_40581, NM(8), SITE(51203))) * num(k_40524)))), f3_40580}; invoke(t80432, NM(53), SITE(51204), t80433, uint32_t(3)); }); });
}
return undefined;
}
// function 159584
Value w5496(const Call& c) { (void)c;   const Value s2_40959 = c.fn->held_()[0];  Value p2_41015 = c[0]; 
return ({ const Value t81819 = p2_41015; ({ const Value t81820[] = {Value(0.0), Value(0.0), Value(function(w5497, "", 1, {s2_40959}, 2)), Value(0.0), Value(0.95)}; invoke(t81819, NM(431), SITE(51921), t81820, uint32_t(5)); }); });
}
// function 159602
Value w5503(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41024 = c[0]; 
return ({ const Value t81848[] = {p2_41024, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4219), TX(3854)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4225), TX(4250)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4251), TX(4007)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4173), TX(4252)})})}; call(G.tins_1540, undefined, t81848, uint32_t(2)); });
}
// at 160724
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41193 = c.fn->held_()[0]; const Value r_41192 = c.fn->held_()[1]; const Value y_41194 = c.fn->held_()[2]; const Value X_41191 = c.fn->held_()[3];  Value t_41196 = c[0]; 
Value u_41197 = ({ const Value t82354[] = {t_41196, Value(2.8), Value(3.9)}; call(G.S19_5083, undefined, t82354, uint32_t(3)); }); Value M7_41198 = listed({({ const Value t82355 = z_41193; ({ const Value t82356[] = {t_41196}; invoke(t82355, NM(53), SITE(52197), t82356, uint32_t(1)); }); }), ({ const Value t82357 = r_41192; ({ const Value t82358[] = {t_41196}; invoke(t82357, NM(53), SITE(52198), t82358, uint32_t(1)); }); }), ({ const Value t82359 = y_41194; ({ const Value t82360[] = {t_41196}; invoke(t82359, NM(53), SITE(52199), t82360, uint32_t(1)); }); })});
if (truthy(({ const Value t82361[] = {t_41196, Value(2.7), Value(3.9)}; call(G.on6_5084, undefined, t82361, uint32_t(3)); }))) {
(void)({ Value t82364 = element(M7_41198, 1.0); Value t82365 = ({ const Value t82362[] = {add(X_41191, Value(0.5)), add(X_41191, Value(0.72)), u_41197}; call(G.mix25_5078, undefined, t82362, uint32_t(3)); }); Value t82366 = ({ const Value t82363[] = {Value(0.62), Value(0.9), u_41197}; call(G.mix25_5078, undefined, t82363, uint32_t(3)); }); f5321(t82364, t82365, t82366, made(SHAPE(856), {Value(1.0)})); });
}
if ((less(t_41196, Value(3.9), 1) && less(t_41196, Value(12.9), 0))) {
(void)({ Value t82367 = element(M7_41198, 1.0); Value t82368 = add(X_41191, Value(0.74)); f5321(t82367, t82368, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41196, Value(13.0), 1)) {
{
(void)({ const Value t82369 = TX(1111); set(element(M7_41198, 1.0), NM(113), t82369, SITE(52200)); t82369; });
(void)({ const double t82370 = 0.0; set(element(M7_41198, 1.0), NM(122), Value(t82370), SITE(52201)); t82370; });
(void)({ const Value t82371 = TX(988); set(element(M7_41198, 2.0), NM(113), t82371, SITE(52202)); t82371; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41198, listed({Value(function(w5568, "", 1, {X_41191}, 2))}), listed({Value(function(w5570, "", 1, {t_41196, X_41191, u_41197}, 2))})});
}
// function 160952
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41327 = c.fn->held_()[0]; const double t1_41322 = num(c.fn->held_()[1]); const Value G16_41319 = c.fn->held_()[2]; const Value f3_41324 = c.fn->held_()[3];  Value p_41338 = c[0]; 
double j_41339 = (0.012 * std::sin((num(t_41327) * 34.0)));
if (less(t_41327, Value(t1_41322), 1)) {
{
for (Walk t82717(listed({listed({add(get(G16_41319, NM(532), SITE(52400)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G16_41319, NM(532), SITE(52401))) - 0.1)), Value(0.015)}), listed({add(get(f3_41324, NM(7), SITE(52402)), Value(0.5)), Value(0.018)})})); t82717.next();) { const Value t82718 = listOf(t82717.now()); Value q2_41340 = element(t82718, 0.0); Value b_41341 = element(t82718, 1.0);
(void)({ const Value t82719 = p_41338; ({ const Value t82720[] = {listed({listed({q2_41340, Value(0.0)}), listed({add(q2_41340, Value(0.06)), Value(0.0)}), listed({add(q2_41340, Value(0.04)), Value((num(b_41341) * 2.0))})}), TX(1624), G.INK13_5082, Value(0.006)}; invoke(t82719, NM(221), SITE(52403), t82720, uint32_t(4)); }); });
}
(void)({ const Value t82721 = p_41338; ({ const Value t82722[] = {Value((({ Value t82723 = get(f3_41324, NM(7), SITE(52404)); (num(t82723) - num(get(f3_41324, NM(126), SITE(52405)))); }) - 0.1)), Value(0.03), Value(function(w5621, "", 1, {}, 2))}; invoke(t82721, NM(431), SITE(52406), t82722, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82724[] = {t_41327, Value(1.0), Value(12.4)}; call(G.on6_5084, undefined, t82724, uint32_t(3)); }))) {
(void)({ const Value t82725 = p_41338; ({ const Value t82726[] = {Value((num(get(G16_41319, NM(532), SITE(52407))) - 0.5)), add(get(G16_41319, NM(2180), SITE(52408)), Value(0.02)), Value(function(w5622, "", 1, {Value(j_41339)}, 2))}; invoke(t82725, NM(431), SITE(52409), t82726, uint32_t(3)); }); });
}
return undefined;
}
// at 161884
Value w5858(const Call& c) { (void)c;   const Value a2_42185 = c.fn->held_()[0]; const Value c2_42182 = c.fn->held_()[1];  Value t_42188 = c[0]; 
return (less(t_42188, Value(4.0), 0) ? ({ const Value t84200 = a2_42185; ({ const Value t84201[] = {t_42188}; invoke(t84200, NM(53), SITE(53353), t84201, uint32_t(1)); }); }) : (less(t_42188, Value(5.4), 0) ? ({ const Value t84202 = a2_42185; ({ const Value t84203[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_42188) - 4.0) / 1.4)))))}; invoke(t84202, NM(53), SITE(53354), t84203, uint32_t(1)); }); }) : made(SHAPE(989), {made(SHAPE(990), {Value((less(t_42188, Value(5.6), 1) ? (0.008 * std::sin((num(t_42188) * 66.0))) : 0.0)), Value(less(t_42188, Value(6.2), 1))}), listed({({ Value t84204 = get(c2_42182, NM(909), SITE(53355)); Value t84205 = listed({listed({Value(5.4), add(element(get(a2_42185, NM(322), SITE(53356)), 0.0), Value(0.3)), TX(662)}), listed({Value(6.8), add(element(get(a2_42185, NM(322), SITE(53357)), 0.0), Value(0.3)), TX(816)})}); f5320(t_42188, t84204, t84205, made(SHAPE(183), {Value((-1.0))})); })}), (less(t_42188, Value(6.0), 1) ? made(SHAPE(771), {Value((num(t_42188) - 6.0))}) : null)})));
}
// function 164412
Value w5911(const Call& c) { (void)c;   const Value g_42469 = c.fn->held_()[0]; const Value G16_42451 = c.fn->held_()[1]; const Value d_42449 = c.fn->held_()[2]; const Value t_42468 = c.fn->held_()[3];  Value p_42477 = c[0]; 
return ({ const Value t84732 = p_42477; ({ const Value t84733[] = {g_42469, Value(0.0), Value(function(w5912, "", 1, {G16_42451, d_42449, t_42468}, 2))}; invoke(t84732, NM(431), SITE(53765), t84733, uint32_t(3)); }); });
}
// function 164430
Value w5922(const Call& c) { (void)c;   const Value c2_42495 = c.fn->held_()[0];  Value q2_42496 = c[0]; 
return Value(({ Value t84796 = get(q2_42496, NM(49), SITE(53814)); equal(t84796, get(c2_42495, NM(49), SITE(53815))); }));
}
// function 164505
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42549 = num(c.fn->held_()[0]);  Value p2_42578 = c[0]; 
return ({ const Value t84884[] = {p2_42578, Value(h4_42549)}; call(G.lid5_5256, undefined, t84884, uint32_t(2)); });
}
// function 164643
Value w5965(const Call& c) { (void)c;   const Value show4_42653 = c.fn->held_()[0];  Value c3_42659 = c[0]; 
return Value(({ Value t85037 = get(c3_42659, NM(49), SITE(54012)); equal(t85037, get(show4_42653, NM(49), SITE(54013))); }));
}
// byPlace 172404
Value f6006(Value list5_42855, Value more7_42856) { Globals& G = *now_; 
Value all6_42857 = Value(array()); Value l_42858 = ({ const Value t85507[] = {list5_42855}; call(G.inPlay_4318, undefined, t85507, uint32_t(1)); });
for (Walk t85508(({ Arr* t85509 = array(2); spread(t85509, list5_42855); spread(t85509, more7_42856); Value{t85509}; })); t85508.next();) { Value c2_42859 = t85508.now();
(void)({ const Value t85510 = c2_42859; put(all6_42857, get(c2_42859, NM(110), SITE(54351)), t85510); t85510; });
}
(void)({ Value t85512 = get(global(NM(2303), SITE(54352)), NM(2304), SITE(54353)); ({ const Value t85511 = Value(function(w6007, "", 0, {l_42858}, 2)); put(all6_42857, t85512, t85511); t85511; }); });
(void)({ const Value t85513 = Value(function(w6008, "", 1, {list5_42855}, 2)); set(all6_42857, NM(355), t85513, SITE(54354)); t85513; });
return all6_42857;
}
// newRun 172749
Value f6031() { Globals& G = *now_; 
(void)f6030(undefined);
(void)({ Value t85780 = G.S36_5579; ({ const Value t85779 = ({ Value t85777; t85777 = ({ const Value t85778 = G.place8_5582; if (t85778.none()) goto L85776; get(t85778, NM(364), SITE(54703)); }); L85776: t85777; }); set(t85780, NM(2340), t85779, SITE(54704)); t85779; }); });
(void)({ const bool t85781 = false; set(G.S36_5579, NM(1721), Value(t85781), SITE(54705)); t85781; });
(void)({ Value t85784 = G.S36_5579; ({ const Value t85783 = made(SHAPE(1060), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t85782[] = {get(G.S36_5579, NM(110), SITE(54706))}; call(G.bestKey_5585, undefined, t85782, uint32_t(1)); })}); set(t85784, NM(336), t85783, SITE(54707)); t85783; }); });
(void)f6036(false);
(void)({ const Value t85785[] = {TX(2)}; call(G.say3_6970, undefined, t85785, uint32_t(1)); });
(void)f6032();
(void)({ Value t85787 = G.S36_5579; ({ const Value t85786 = Value(object()); set(t85787, NM(2341), t85786, SITE(54708)); t85786; }); });
Value k_42914 = ({ const Value t85788[] = {get(G.S36_5579, NM(110), SITE(54709))}; call(G.track2_5584, undefined, t85788, uint32_t(1)); });
(void)({ const Value t85789 = G.stand7_5562; ({ const Value t85790[] = {made(SHAPE(1061), {get(G.S36_5579, NM(110), SITE(54710)), get(k_42914, NM(1703), SITE(54711)), ({ Value t85791 = get(k_42914, NM(1703), SITE(54712)); add(t85791, get(k_42914, NM(1862), SITE(54713))); })})}; invoke(t85789, NM(1988), SITE(54714), t85790, uint32_t(1)); }); });
(void)({ const Value t85792 = G.stand7_5562; ({ const Value t85793[] = {TX(4749)}; invoke(t85792, NM(101), SITE(54715), t85793, uint32_t(1)); }); });
return undefined;
}
// function 173108
Value w6041(const Call& c) { (void)c;     const Value t85978 = listOf(c[0]); Value q2_42974 = element(t85978, 0.0); Value n3_42975 = element(t85978, 1.0); Value k_42976 = c[1]; 
return glue({TX(4797), q2_42974, TX(4798), add(k_42976, Value(1.0)), TX(2829), add(k_42976, Value(2.0)), TX(2680), element(listed({TX(4799), TX(3231), TX(2786), TX(4800)}), q2_42974), TX(197), Value(double(i32(num(n3_42975)) | i32(0.0))), TX(4801)});
}
// constructor 159
Value w6135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87451 = c[0]; if (t87451.undef()) t87451 = Value(3.0); Value most_43226 = t87451; Value t87452 = c[1]; if (t87452.undef()) t87452 = Value(1.7); Value least_43227 = t87452; Value t87453 = c[2]; if (t87453.undef()) t87453 = most_43226; Value roll4_43228 = t87453; 
(void)({ const Value t87454 = most_43226; set(self, NM(13), t87454, SITE(56543)); t87454; });
(void)({ const Value t87455 = least_43227; set(self, NM(1549), t87455, SITE(56544)); t87455; });
(void)({ const Value t87456 = roll4_43228; set(self, NM(544), t87456, SITE(56545)); t87456; });
(void)({ const Value t87457 = most_43226; set(self, NM(3), t87457, SITE(56546)); t87457; });
(void)({ const double t87458 = 1.0; set(self, NM(135), Value(t87458), SITE(56547)); t87458; });
(void)({ const double t87459 = 0.0; set(self, NM(948), Value(t87459), SITE(56548)); t87459; });
(void)({ const double t87460 = 0.0; set(self, NM(895), Value(t87460), SITE(56549)); t87460; });
(void)({ const double t87461 = 0.0; set(self, NM(760), Value(t87461), SITE(56550)); t87461; });
(void)({ const double t87462 = 8.0; set(self, NM(856), Value(t87462), SITE(56551)); t87462; });
(void)({ const double t87463 = 16.0; set(self, NM(2443), Value(t87463), SITE(56552)); t87463; });
(void)({ const double t87464 = 0.0; set(self, NM(450), Value(t87464), SITE(56553)); t87464; });
(void)({ const double t87465 = 1000000000.0; set(self, NM(635), Value(t87465), SITE(56554)); t87465; });
(void)({ const double t87466 = 0.0; set(self, NM(1271), Value(t87466), SITE(56555)); t87466; });
(void)({ const bool t87467 = false; set(self, NM(2444), Value(t87467), SITE(56556)); t87467; });
(void)({ const bool t87468 = false; set(self, NM(2445), Value(t87468), SITE(56557)); t87468; });
(void)({ const double t87469 = 0.0; set(self, NM(458), Value(t87469), SITE(56558)); t87469; });
(void)({ const double t87470 = 0.0; set(self, NM(1136), Value(t87470), SITE(56559)); t87470; });
(void)({ const Value t87471 = null; set(self, NM(1200), t87471, SITE(56560)); t87471; });
(void)({ const double t87472 = 0.0; set(self, NM(2446), Value(t87472), SITE(56561)); t87472; });
(void)({ const double t87473 = 0.0; set(self, NM(1644), Value(t87473), SITE(56562)); t87473; });
(void)({ const double t87474 = 0.0; set(self, NM(115), Value(t87474), SITE(56563)); t87474; });
return self;
}
// kmOf 1090
Value f6256(Value D9_43731, Value TOP13_43706, Value bodyOf3_43696) { 
return (less(({ const Value t88626 = get(get(D9_43731, NM(930), SITE(57662)), NM(2310), SITE(57663)); truthy(t88626) ? t88626 : Value(0.0); }), Value(125.0), 1) ? f6255(D9_43731, TOP13_43706, bodyOf3_43696) : Value(120.0));
}
// live 1215
Value w6274(const Call& c) { (void)c;   const Value clamp52_43686 = c.fn->held_()[0]; const Value press3_43691 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2]; const Value oilT2_43688 = c.fn->held_()[3]; const Value oilP2_43687 = c.fn->held_()[4]; const Value water5_43689 = c.fn->held_()[5];  Value p_43826 = c[0]; Value S37_43827 = c[1]; Value D9_43828 = c[2]; Value v_43829 = c[3]; 
Value t_43830 = get(v_43829, NM(122), SITE(57750)); Value B12_43831 = ({ const Value t88776[] = {({ const Value t88777[] = {t_43830, D9_43828}; call(press3_43691, undefined, t88777, uint32_t(2)); })}; call(clamp52_43686, undefined, t88776, uint32_t(1)); }); Value rows3_43832 = listed({listed({TX(5145), ({ const Value t88781 = ({ const Value t88778 = U2_43695; ({ const Value t88779[] = {TX(5045), Value(Jmax(0.0, num(({ const Value t88780 = get(t_43830, NM(1913), SITE(57751)); truthy(t88780) ? t88780 : Value(0.0); }))))}; invoke(t88778, NM(302), SITE(57752), t88779, uint32_t(2)); }); }); ({ const Value t88782[] = {({ const Value t88783 = U2_43695; ({ const Value t88784[] = {TX(5045), Value(2.0)}; invoke(t88783, NM(2438), SITE(57753), t88784, uint32_t(2)); }); })}; invoke(t88781, NM(174), SITE(57754), t88782, uint32_t(1)); }); }), B12_43831, TX(5198)}), listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t88785 = U2_43695; ({ const Value t88786[] = {TX(4965), get(t_43830, NM(2322), SITE(57755))}; invoke(t88785, NM(302), SITE(57756), t88786, uint32_t(2)); }); })))))), ({ const Value t88787[] = {t_43830}; call(oilT2_43688, undefined, t88787, uint32_t(1)); }), (less(({ const Value t88788 = get(t_43830, NM(2322), SITE(57757)); truthy(t88788) ? t88788 : Value(0.0); }), Value(135.0), 1) ? TX(5199) : TX(5200))}), listed({TX(5201), ({ const Value t88792 = ({ const Value t88789 = U2_43695; ({ const Value t88790[] = {TX(5045), ({ const Value t88791 = get(t_43830, NM(2480), SITE(57758)); truthy(t88791) ? t88791 : Value(0.0); })}; invoke(t88789, NM(302), SITE(57759), t88790, uint32_t(2)); }); }); ({ const Value t88793[] = {({ const Value t88794 = U2_43695; ({ const Value t88795[] = {TX(5045), Value(1.0)}; invoke(t88794, NM(2438), SITE(57760), t88795, uint32_t(2)); }); })}; invoke(t88792, NM(174), SITE(57761), t88793, uint32_t(1)); }); }), ({ const Value t88796[] = {t_43830}; call(oilP2_43687, undefined, t88796, uint32_t(1)); }), (truthy(({ const Value t88798 = get(t_43830, NM(2321), SITE(57762)); !truthy(t88798) ? t88798 : Value(less(({ const Value t88797 = get(t_43830, NM(2480), SITE(57763)); truthy(t88797) ? t88797 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5199) : TX(5200))}), listed({TX(5135), Value(toStr(Value(Jround(num(({ const Value t88799 = U2_43695; ({ const Value t88800[] = {TX(4965), get(t_43830, NM(2514), SITE(57764))}; invoke(t88799, NM(302), SITE(57765), t88800, uint32_t(2)); }); })))))), ({ const Value t88801[] = {t_43830}; call(water5_43689, undefined, t88801, uint32_t(1)); }), (less(({ const Value t88802 = get(t_43830, NM(2514), SITE(57766)); truthy(t88802) ? t88802 : Value(0.0); }), Value(112.0), 1) ? TX(5199) : TX(5200))}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t88803 = get(t_43830, NM(547), SITE(57767)); truthy(t88803) ? t88803 : Value(0.0); }))))))), ({ const Value t88804 = get(t_43830, NM(547), SITE(57768)); truthy(t88804) ? t88804 : Value(0.0); }), TX(5202)})});
if (truthy(get(v_43829, NM(101), SITE(57769)))) {
(void)({ const Value t88805 = rows3_43832; ({ const Value t88806[] = {Value(function(w6275, "", 2, {p_43826, clamp52_43686}, 2))}; invoke(t88805, NM(21), SITE(57770), t88806, uint32_t(1)); }); });
}
(void)({ const Value t88807 = p_43826; ({ const Value t88808[] = {get(v_43829, NM(35), SITE(57771)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t88809 = v_43829; ({ const Value t88810[] = {TX(5203), TX(5204)}; invoke(t88809, NM(239), SITE(57772), t88810, uint32_t(2)); }); }), TX(5205), made(SHAPE(1115), {Value(18.0)})}; invoke(t88807, NM(2515), SITE(57773), t88808, uint32_t(7)); }); });
(void)({ const Value t88811 = p_43826; ({ const Value t88812[] = {get(v_43829, NM(899), SITE(57774)), Value((-43.0)), Value(58.0), Value(15.0), TX(5203), TX(5205), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t88811, NM(2515), SITE(57775), t88812, uint32_t(7)); }); });
(void)({ const Value t88813 = p_43826; ({ const Value t88814[] = {get(v_43829, NM(2516), SITE(57776)), Value((-43.0)), Value(71.4), Value(6.6), TX(5206), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t88813, NM(37), SITE(57777), t88814, uint32_t(6)); }); });
(void)({ const Value t88815 = p_43826; ({ const Value t88816[] = {Value((-56.0)), Value(0.0), ({ const Value t88817 = p_43826; ({ const Value t88818[] = {S37_43827, get(v_43829, NM(0), SITE(57778))}; invoke(t88817, NM(1385), SITE(57779), t88818, uint32_t(2)); }); }), TX(5207), Value(84.0), Value(4.6), TX(5208), Value(0.0)}; invoke(t88815, NM(552), SITE(57780), t88816, uint32_t(8)); }); });
(void)({ const Value t88819 = p_43826; ({ const Value t88820[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5209)}; invoke(t88819, NM(231), SITE(57781), t88820, uint32_t(4)); }); });
(void)({ const Value t88821 = p_43826; ({ const Value t88822[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5210)}; invoke(t88821, NM(47), SITE(57782), t88822, uint32_t(5)); }); });
return undefined;
}
// back 1860
Value w6319(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43697 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value TAU87_43694 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_44127 = c[0]; Value S37_44128 = c[1]; Value D9_44129 = c[2]; 
Value x_44130 = get(p_44127, NM(7), SITE(58294)); Value W8_44131 = TX(5444);
(void)({ const Value t89719 = p_44127; ({ const Value t89720[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t89721 = p_44127; ({ const Value t89722[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5334), TX(5445), TX(5446)}; invoke(t89721, NM(1062), SITE(58295), t89722, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89719, NM(278), SITE(58296), t89720, uint32_t(5)); }); });
for (Walk t89723(listed({Value((-70.0)), Value(70.0)})); t89723.next();) { Value X_44132 = t89723.now();
{
(void)({ const Value t89724 = p_44127; ({ const Value t89725[] = {X_44132, Value((-30.0)), Value(68.0), TX(4548)}; invoke(t89724, NM(231), SITE(58297), t89725, uint32_t(4)); }); });
(void)({ const Value t89726 = p_44127; ({ const Value t89727[] = {X_44132, Value((-30.0)), Value(66.6), Value(2.0), TX(5447)}; invoke(t89726, NM(47), SITE(58298), t89727, uint32_t(5)); }); });
(void)({ const Value t89728 = p_44127; ({ const Value t89729[] = {X_44132, Value((-30.0)), Value(63.0), TX(5448), TX(5168)}; invoke(t89728, NM(683), SITE(58299), t89729, uint32_t(5)); }); });
}
}
(void)({ const Value t89730 = p_44127; ({ const Value t89731[] = {S37_44128, Value(59.0), made(SHAPE(1111), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_44131, W8_44131, TX(5449)}), TX(5171)})}; invoke(t89730, NM(2508), SITE(58300), t89731, uint32_t(3)); }); });
(void)({ const Value t89732 = p_44127; ({ const Value t89733[] = {S37_44128, get(S37_44128, NM(1097), SITE(58301)), get(S37_44128, NM(288), SITE(58302)), Value(47.5), Value(7.0), TX(5450)}; invoke(t89732, NM(901), SITE(58303), t89733, uint32_t(6)); }); });
(void)({ const Value t89734 = p_44127; ({ const Value t89735[] = {S37_44128, Value(42.6), Value(9.6), W8_44131, made(SHAPE(1112), {DIN3_43697, TX(5172)})}; invoke(t89734, NM(2509), SITE(58304), t89735, uint32_t(5)); }); });
(void)({ const Value t89736 = p_44127; ({ const Value t89737[] = {add(TX(5421), get(S37_44128, NM(2510), SITE(58305))), Value(70.0), Value((-48.0)), Value(6.6), TX(5174), made(SHAPE(1115), {Value(40.0)})}; invoke(t89736, NM(596), SITE(58306), t89737, uint32_t(6)); }); });
(void)f6266(p_44127, (-70.0), (-30.0), 59.0, f6255(D9_44129, TOP13_43706, bodyOf3_43696), undefined, figured_43714, LEAN0_43704, U2_43695);
(void)({ const Value t89738 = p_44127; ({ const Value t89739[] = {get(U2_43695, NM(115), SITE(58307)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5174)}; invoke(t89738, NM(596), SITE(58308), t89739, uint32_t(5)); }); });
(void)({ const Value t89740 = p_44127; ({ const Value t89741[] = {Value(70.0), Value(6.0), Value(17.5), TX(5339)}; invoke(t89740, NM(231), SITE(58309), t89741, uint32_t(4)); }); });
(void)({ const Value t89742 = p_44127; ({ const Value t89743[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5451)}; invoke(t89742, NM(47), SITE(58310), t89743, uint32_t(5)); }); });
{ double i_44133 = 0.0;
for (; (i_44133 < 12.0); (i_44133 = (i_44133 + 1.0))) {
{
double a2_44134 = ((i_44133 * num(TAU87_43694)) / 12.0); double c2_44135 = std::cos(a2_44134); double t_44136 = std::sin(a2_44134);
(void)({ const Value t89745 = p_44127; ({ const Value t89746[] = {W8_44131, Value((truthy(Jmod(i_44133, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_44135 * 15.6))), Value((6.0 + (t_44136 * 15.6))), Value((70.0 + (c2_44135 * (truthy(Jmod(i_44133, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_44136 * (truthy(Jmod(i_44133, 3.0)) ? 13.0 : 11.6))))}; invoke(t89745, NM(48), SITE(58311), t89746, uint32_t(6)); }); });
}
} }
(void)({ const Value t89747 = p_44127; ({ const Value t89748[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t89749 = p_44127; ({ const Value t89750[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5452), TX(5453), TX(5454)}; invoke(t89749, NM(1062), SITE(58312), t89750, uint32_t(7)); }); }), TX(5168), Value(1.2)}; invoke(t89747, NM(82), SITE(58313), t89748, uint32_t(8)); }); });
(void)({ const Value t89751 = x_44130; invoke(t89751, NM(31), SITE(58314), nullptr, uint32_t(0)); });
(void)({ const Value t89752 = x_44130; invoke(t89752, NM(290), SITE(58315), nullptr, uint32_t(0)); });
{ double i_44137 = 0.0;
for (; (i_44137 < 24.0); (i_44137 = (i_44137 + 1.0))) {
(void)({ const Value t89754 = p_44127; ({ const Value t89755[] = {TX(5455), Value(0.8), Value((-146.0)), Value((49.0 + (i_44137 * 2.2))), Value(146.0), Value((49.0 + (i_44137 * 2.2)))}; invoke(t89754, NM(48), SITE(58316), t89755, uint32_t(6)); }); });
} }
{ double i_44138 = 0.0;
for (; (i_44138 < 134.0); (i_44138 = (i_44138 + 1.0))) {
(void)({ const Value t89757 = p_44127; ({ const Value t89758[] = {TX(5456), Value(0.7), Value(((-146.0) + (i_44138 * 2.2))), Value(48.0), Value(((-146.0) + (i_44138 * 2.2))), Value(100.0)}; invoke(t89757, NM(48), SITE(58317), t89758, uint32_t(6)); }); });
} }
(void)({ const Value t89759 = x_44130; invoke(t89759, NM(38), SITE(58318), nullptr, uint32_t(0)); });
for (Walk t89760(get(self, NM(1154), SITE(58319))); t89760.next();) { const Value t89761 = listOf(t89760.now()); Value X_44139 = element(t89761, 0.0); Value y_44140 = element(t89761, 1.0); Value n3_44141 = element(t89761, 2.0);
{
(void)({ const Value t89762 = p_44127; ({ const Value t89763[] = {X_44139, y_44140, Value(22.6), TX(5168)}; invoke(t89762, NM(231), SITE(58320), t89763, uint32_t(4)); }); });
(void)({ const Value t89764 = p_44127; ({ const Value t89765[] = {X_44139, y_44140, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44141, TX(5168), Value(1.6), W8_44131, Value(7.2), Value(0.5), (equal(n3_44141, TX(5135)) ? TX(5171) : null)})}; invoke(t89764, NM(1133), SITE(58321), t89765, uint32_t(6)); }); });
}
}
(void)({ const Value t89766 = p_44127; ({ const Value t89767[] = {Value(0.0), Value(72.0), Value(13.0), TX(5413)}; invoke(t89766, NM(231), SITE(58322), t89767, uint32_t(4)); }); });
(void)({ const Value t89768 = p_44127; ({ const Value t89769[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5457)}; invoke(t89768, NM(47), SITE(58323), t89769, uint32_t(5)); }); });
(void)({ const Value t89770 = p_44127; ({ const Value t89771[] = {TX(5458), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t89770, NM(48), SITE(58324), t89771, uint32_t(6)); }); });
return undefined;
}
// function 2688
Value w6388(const Call& c) { (void)c;   const Value p_44637 = c.fn->held_()[0];  const Value t91022 = listOf(c[0]); Value c2_44650 = element(t91022, 0.0); Value on13_44651 = element(t91022, 1.0); Value i_44652 = c[1]; 
return ({ const Value t91023 = p_44637; ({ const Value t91024[] = {Value(((-21.0) + (num(i_44652) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_44651) ? c2_44650 : TX(5430))}; invoke(t91023, NM(82), SITE(59061), t91024, uint32_t(6)); }); });
}
// max 2822
Value w6400(const Call& c) { (void)c;     Value r_44738 = c[0]; 
return Value((std::ceil(((num(r_44738) * 1.1) / 1000.0)) * 1000.0));
}
// clamp2 3797
Value w6444(const Call& c) { (void)c;     Value x_44998 = c[0]; Value t91811 = c[1]; if (t91811.undef()) t91811 = Value(0.0); Value a2_44999 = t91811; Value t91812 = c[2]; if (t91812.undef()) t91812 = Value(1.0); Value b_45000 = t91812; 
return (less(x_44998, a2_44999, 0) ? a2_44999 : (less(x_44998, b_45000, 1) ? b_45000 : x_44998));
}
// seg 3984
Value w6464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45057 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45135 = box(c[0]); Value px3_45136 = c[1]; Value py2_45137 = c[2]; Value h4_45138 = c[3]; Value on13_45139 = c[4]; Value ghost2_45140 = c[5]; Value t92013 = c[6]; if (t92013.undef()) t92013 = Value(object()); Value o_45141 = t92013; 
if (truthy(({ const Value t92014 = get(self, NM(2102), SITE(59636)); !truthy(t92014) ? t92014 : Value(equal(s2_45135->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59637)))) {
(void)({ const Value t92015 = self; ({ const Value t92016[] = {s2_45135->v, px3_45136, py2_45137}; invoke(t92015, NM(1968), SITE(59638), t92016, uint32_t(3)); }); });
}
if (truthy(({ const Value t92018 = get(self, NM(94), SITE(59639)); !truthy(t92018) ? t92018 : ({ const Value t92017[] = {on13_45139}; call(G.bright_110, undefined, t92017, uint32_t(1)); }); }))) {
(void)({ const Value t92019 = get(self, NM(94), SITE(59640)); ({ const Value t92020[] = {Value(function(w6465, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45135), 0), px3_45136, py2_45137, h4_45138, on13_45139, o_45141, self}, 2))}; invoke(t92019, NM(2), SITE(59641), t92020, uint32_t(1)); }); });
}
Value x_45142 = get(self, NM(7), SITE(59642)); Value n3_45143 = ({ const Value t92021 = get(o_45141, NM(1610), SITE(59643)); truthy(t92021) ? t92021 : Value(0.0); }); Value sl_45144 = ({ const Value t92022 = get(o_45141, NM(2484), SITE(59644)); !t92022.none() ? t92022 : Value(0.1); });
(void)(s2_45135->v = Value(toStr(s2_45135->v)));
if (truthy(n3_45143)) {
(void)(s2_45135->v = ({ const Value t92023 = s2_45135->v; ({ const Value t92024[] = {n3_45143, TX(197)}; invoke(t92023, NM(987), SITE(59645), t92024, uint32_t(2)); }); }));
}
double w_45145 = (num(h4_45138) * num(({ const Value t92025 = get(o_45141, NM(4), SITE(59646)); truthy(t92025) ? t92025 : Value(0.54); }))); double g_45146 = (num(h4_45138) * 0.2); double th2_45147 = (num(h4_45138) * num(({ const Value t92026 = get(o_45141, NM(122), SITE(59647)); truthy(t92026) ? t92026 : Value(0.13); }))); double W8_45148 = ((num(lengthOf(s2_45135->v, SITE(59648))) * (w_45145 + g_45146)) - g_45146); double sx_45149 = (truthy(get(o_45141, NM(2462), SITE(59650))) ? Jmin(1.0, ({ Value t92027 = get(o_45141, NM(2462), SITE(59649)); (num(t92027) / (W8_45148 + (num(h4_45138) * num(sl_45144)))); })) : 1.0); Value al_45150 = ({ const Value t92028 = get(o_45141, NM(272), SITE(59651)); truthy(t92028) ? t92028 : Value(0.0); });
(void)({ const Value t92029 = x_45142; invoke(t92029, NM(31), SITE(59652), nullptr, uint32_t(0)); });
(void)({ const Value t92030 = x_45142; ({ const Value t92031[] = {px3_45136, py2_45137}; invoke(t92030, NM(180), SITE(59653), t92031, uint32_t(2)); }); });
(void)({ const Value t92032 = x_45142; ({ const Value t92033[] = {Value(sx_45149), Value(1.0)}; invoke(t92032, NM(155), SITE(59654), t92033, uint32_t(2)); }); });
(void)({ const Value t92034 = x_45142; ({ const Value t92035[] = {Value(1.0), Value(0.0), Value((-num(sl_45144))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92034, NM(1498), SITE(59655), t92035, uint32_t(6)); }); });
double p0_45151 = (truthy(al_45150) ? (less(al_45150, Value(0.0), 1) ? (-W8_45148) : 0.0) : ((-W8_45148) / 2.0));
(void)({ const Value t92036 = TX(666); set(x_45142, NM(157), t92036, SITE(59656)); t92036; });
(void)({ const double t92037 = th2_45147; set(x_45142, NM(162), Value(t92037), SITE(59657)); t92037; });
for (Walk t92038(listed({Value(0.0), Value(1.0)})); t92038.next();) { Value lit6_45152 = t92038.now();
{
Value col_45153 = (truthy(lit6_45152) ? on13_45139 : ghost2_45140);
if (!truthy(col_45153)) {
continue;
}
(void)({ const Value t92039 = col_45153; set(x_45142, NM(158), t92039, SITE(59658)); t92039; });
(void)({ const Value t92040 = x_45142; invoke(t92040, NM(159), SITE(59659), nullptr, uint32_t(0)); });
double p_45154 = p0_45151;
for (Walk t92041(s2_45135->v); t92041.next();) { Value ch2_45155 = t92041.now();
{
Value m3_45156 = ({ const Value t92042 = element(G.SEG_102, ch2_45155); !t92042.none() ? t92042 : Value(0.0); }); double t_45157 = (((-num(h4_45138)) / 2.0) + (th2_45147 / 2.0)); double b_45158 = ((num(h4_45138) / 2.0) - (th2_45147 / 2.0)); double l_45159 = (p_45154 + (th2_45147 / 2.0)); double r_45160 = ((p_45154 + w_45145) - (th2_45147 / 2.0)); double e_45161 = (th2_45147 * 0.58); Value z_45162 = listed({listed({Value(l_45159), Value(t_45157), Value(r_45160), Value(t_45157)}), listed({Value(r_45160), Value(t_45157), Value(r_45160), Value(0.0)}), listed({Value(r_45160), Value(0.0), Value(r_45160), Value(b_45158)}), listed({Value(l_45159), Value(b_45158), Value(r_45160), Value(b_45158)}), listed({Value(l_45159), Value(0.0), Value(l_45159), Value(b_45158)}), listed({Value(l_45159), Value(t_45157), Value(l_45159), Value(0.0)}), listed({Value(l_45159), Value(0.0), Value(r_45160), Value(0.0)})});
{ double i_45163 = 0.0;
for (; (i_45163 < 7.0); (i_45163 = (i_45163 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45156)) >> (u32(i_45163) & 31))) & i32(1.0))), lit6_45152)) {
{
const Value t92044 = listOf(element(z_45162, i_45163)); Value ax2_45164 = element(t92044, 0.0); Value ay2_45165 = element(t92044, 1.0); Value bx2_45166 = element(t92044, 2.0); Value by3_45167 = element(t92044, 3.0); double dx_45168 = (equal(ax2_45164, bx2_45166) ? 0.0 : e_45161); double dy_45169 = (equal(ay2_45165, by3_45167) ? 0.0 : e_45161);
(void)({ const Value t92045 = x_45142; ({ const Value t92046[] = {add(ax2_45164, Value(dx_45168)), add(ay2_45165, Value(dy_45169))}; invoke(t92045, NM(166), SITE(59660), t92046, uint32_t(2)); }); });
(void)({ const Value t92047 = x_45142; ({ const Value t92048[] = {Value((num(bx2_45166) - dx_45168)), Value((num(by3_45167) - dy_45169))}; invoke(t92047, NM(165), SITE(59661), t92048, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t92049 = lit6_45152; !truthy(t92049) ? t92049 : Value(equal(ch2_45155, TX(16))); }))) {
{
(void)({ const Value t92050 = x_45142; ({ const Value t92051[] = {Value(((l_45159 + r_45160) / 2.0)), Value((e_45161 * 0.6))}; invoke(t92050, NM(166), SITE(59662), t92051, uint32_t(2)); }); });
(void)({ const Value t92052 = x_45142; ({ const Value t92053[] = {Value((r_45160 - (th2_45147 * 0.1))), Value((b_45158 + (th2_45147 / 2.0)))}; invoke(t92052, NM(165), SITE(59663), t92053, uint32_t(2)); }); });
}
}
(void)(p_45154 = (p_45154 + (w_45145 + g_45146)));
}
}
(void)({ const Value t92054 = x_45142; invoke(t92054, NM(163), SITE(59664), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_45141, NM(2532), SITE(59665)))) {
(void)({ Value t92056; t92056 = ({ const Value t92057 = _Pen_45057->v; const Value t92058 = get(t92057, NM(476), SITE(59666)); if (t92058.none()) goto L92055; ({ const Value t92059[] = {x_45142, ({ const Value t92060 = s2_45135->v; invoke(t92060, NM(1056), SITE(59667), nullptr, uint32_t(0)); }), Value((p0_45151 + (({ Value t92062 = lengthOf(s2_45135->v, SITE(59668)); (num(t92062) - num(lengthOf(({ const Value t92061 = s2_45135->v; invoke(t92061, NM(2533), SITE(59669), nullptr, uint32_t(0)); }), SITE(59670)))); }) * (w_45145 + g_45146)))), Value(((-num(h4_45138)) / 2.0)), Value(((num(lengthOf(({ const Value t92063 = s2_45135->v; invoke(t92063, NM(1056), SITE(59671), nullptr, uint32_t(0)); }), SITE(59672))) * (w_45145 + g_45146)) - g_45146)), h4_45138}; call(t92058, t92057, t92059, uint32_t(6)); }); }); L92055: t92056; });
}
(void)({ const Value t92064 = x_45142; invoke(t92064, NM(38), SITE(59673), nullptr, uint32_t(0)); });
return undefined;
}
// line 4421
Value w6517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_45476 = c[0]; Value w_45477 = c[1]; Value q2_45478 = restArgs(c, 2); 
if (truthy(({ const bool t92598 = equal(Value(kindOf(c2_45476)), TX(100)); !t92598 ? Value(t92598) : ({ const Value t92597 = get(self, NM(32), SITE(60041)); truthy(t92597) ? t92597 : Value(less(get(({ const Value t92596[] = {c2_45476}; call(G.hue_109, undefined, t92596, uint32_t(1)); }), NM(183), SITE(60042)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t92599 = array(3); t92599->push(({ const Value t92600 = self; ({ const Value t92601[] = {c2_45476}; invoke(t92600, NM(128), SITE(60043), t92601, uint32_t(1)); }); })); t92599->push(w_45477); spread(t92599, q2_45478); const Value t92599r = call(superGet(HOMECLASS, NM(48), false, self), self, t92599->a, uint32_t(t92599->n)); keep(t92599); t92599r; });
}
return undefined;
}
// back 4684
Value w6555(const Call& c) { Globals& G = *now_; (void)c;     Value p_45612 = c[0]; Value S37_45613 = c[1]; 
for (Walk t92981(listed({Value((-1.0)), Value(1.0)})); t92981.next();) { Value m3_45614 = t92981.now();
{
(void)({ const Value t92982 = p_45612; ({ const Value t92983[] = {listed({Value((num(m3_45614) * 40.0)), Value((-52.0)), Value((num(m3_45614) * 134.0)), Value((-58.0)), Value((num(m3_45614) * 144.0)), Value((-46.0)), Value((num(m3_45614) * 138.0)), Value(64.0), Value((num(m3_45614) * 126.0)), Value(74.0), Value((num(m3_45614) * 40.0)), Value(80.0)}), Value(7.0), TX(5726), TX(5850), Value(1.2)}; invoke(t92982, NM(278), SITE(60289), t92983, uint32_t(5)); }); });
(void)({ const Value t92984 = p_45612; ({ const Value t92985[] = {listed({Value((num(m3_45614) * 48.0)), Value((-45.0)), Value((num(m3_45614) * 130.0)), Value((-51.0)), Value((num(m3_45614) * 137.0)), Value((-42.0)), Value((num(m3_45614) * 131.0)), Value(60.0), Value((num(m3_45614) * 121.0)), Value(67.0), Value((num(m3_45614) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t92986 = p_45612; ({ const Value t92987[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5851), TX(5852)}; invoke(t92986, NM(1062), SITE(60290), t92987, uint32_t(6)); }); })}; invoke(t92984, NM(278), SITE(60291), t92985, uint32_t(3)); }); });
}
}
(void)({ const Value t92988 = p_45612; ({ const Value t92989[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t92990 = p_45612; ({ const Value t92991[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5296), TX(5180), TX(5293)}; invoke(t92990, NM(1062), SITE(60292), t92991, uint32_t(7)); }); })}; invoke(t92988, NM(231), SITE(60293), t92989, uint32_t(4)); }); });
(void)({ const Value t92992 = p_45612; ({ const Value t92993[] = {Value(0.0), Value(0.0), Value(96.5), TX(4548)}; invoke(t92992, NM(231), SITE(60294), t92993, uint32_t(4)); }); });
(void)({ const Value t92994 = p_45612; ({ const Value t92995[] = {Value(0.0), Value(0.0), Value(87.0), TX(5853), TX(5854)}; invoke(t92994, NM(683), SITE(60295), t92995, uint32_t(5)); }); });
(void)({ const Value t92996 = p_45612; ({ const Value t92997[] = {S37_45613, get(S37_45613, NM(1097), SITE(60296)), get(S37_45613, NM(288), SITE(60297)), Value(83.0), Value(8.0), TX(5855)}; invoke(t92996, NM(901), SITE(60298), t92997, uint32_t(6)); }); });
(void)({ const Value t92998 = p_45612; ({ const Value t92999[] = {S37_45613, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1357), TX(1357), TX(5856)}), TX(5857)})}; invoke(t92998, NM(2508), SITE(60299), t92999, uint32_t(3)); }); });
(void)({ const Value t93000 = p_45612; ({ const Value t93001[] = {S37_45613, Value(64.0), Value(12.0), TX(265), made(SHAPE(1112), {G.WIDE_128, TX(5857)})}; invoke(t93000, NM(2509), SITE(60300), t93001, uint32_t(5)); }); });
(void)({ const Value t93002 = p_45612; ({ const Value t93003[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(265), ({ const Value t93004[] = {Value(190.0)}; call(G.clk_97, undefined, t93004, uint32_t(1)); }), ({ const Value t93005[] = {Value(440.0)}; call(G.clk_97, undefined, t93005, uint32_t(1)); })}; invoke(t93002, NM(47), SITE(60301), t93003, uint32_t(7)); }); });
(void)({ const Value t93006 = p_45612; ({ const Value t93007[] = {TX(5173), Value(28.0), Value((-14.0)), Value(8.0), TX(265), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93006, NM(596), SITE(60302), t93007, uint32_t(6)); }); });
(void)({ const Value t93008 = p_45612; ({ const Value t93009[] = {add(TX(5175), get(S37_45613, NM(2510), SITE(60303))), Value(29.0), Value((-4.5)), Value(7.0), TX(265), made(SHAPE(1155), {TX(5618), Value(700.0), Value(27.0)})}; invoke(t93008, NM(596), SITE(60304), t93009, uint32_t(6)); }); });
(void)({ const Value t93010 = p_45612; ({ const Value t93011[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5858), TX(265), Value(1.2)}; invoke(t93010, NM(278), SITE(60305), t93011, uint32_t(5)); }); });
(void)({ const Value t93012 = p_45612; ({ const Value t93013[] = {TX(3837), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5859)}; invoke(t93012, NM(596), SITE(60306), t93013, uint32_t(5)); }); });
(void)({ const Value t93014 = p_45612; ({ const Value t93015[] = {TX(5135), Value((-118.0)), Value(14.0), Value(7.6), TX(5859)}; invoke(t93014, NM(596), SITE(60307), t93015, uint32_t(5)); }); });
return undefined;
}
// live 4887
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value p_45699 = c[0]; Value S37_45700 = c[1]; Value D9_45701 = c[2]; Value v_45702 = c[3]; 
Value t_45703 = get(v_45702, NM(122), SITE(60484));
for (Walk t93299(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t93301[] = {t_45703}; call(G.oilP_114, undefined, t93301, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t93302[] = {t_45703}; call(G.oilT_115, undefined, t93302, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t93303[] = {t_45703, D9_45701}; call(G.press_118, undefined, t93303, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t93304[] = {t_45703}; call(G.water_116, undefined, t93304, uint32_t(1)); })})})); t93299.next();) { const Value t93300 = listOf(t93299.now()); Value px3_45704 = element(t93300, 0.0); Value py2_45705 = element(t93300, 1.0); Value f3_45706 = element(t93300, 2.0);
{
(void)({ const Value t93305 = p_45699; ({ const Value t93306[] = {px3_45704, py2_45705, ({ const Value t93307[] = {Value(((-116.0) + (232.0 * num(({ const Value t93308[] = {f3_45706}; call(G.clamp2_96, undefined, t93308, uint32_t(1)); })))))}; call(G.clk_97, undefined, t93307, uint32_t(1)); }), TX(5207), Value(18.5), Value(3.2), TX(5889), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93305, NM(552), SITE(60485), t93306, uint32_t(9)); }); });
(void)({ const Value t93309 = p_45699; ({ const Value t93310[] = {px3_45704, py2_45705, Value(5.0), TX(5472)}; invoke(t93309, NM(231), SITE(60486), t93310, uint32_t(4)); }); });
}
}
(void)({ const Value t93311 = p_45699; ({ const Value t93312[] = {get(v_45702, NM(35), SITE(60487)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t93313 = v_45702; ({ const Value t93314[] = {TX(5922), TX(5923)}; invoke(t93313, NM(239), SITE(60488), t93314, uint32_t(2)); }); }), ({ Obj* t93315 = object(2); copyInto(t93315, G.BOLD_130); t93315->put(NM(2462), Value(20.0)); Value{t93315}; })}; invoke(t93311, NM(2507), SITE(60489), t93312, uint32_t(6)); }); });
(void)({ const Value t93316 = p_45699; ({ const Value t93317[] = {get(v_45702, NM(899), SITE(60490)), Value(3.0), Value(84.5), Value(13.0), TX(5922), ({ Obj* t93318 = object(2); copyInto(t93318, G.SANS_126); t93318->put(NM(2462), Value(26.0)); Value{t93318}; })}; invoke(t93316, NM(2507), SITE(60491), t93317, uint32_t(6)); }); });
(void)({ const Value t93319 = p_45699; ({ const Value t93320[] = {get(v_45702, NM(2516), SITE(60492)), Value(30.0), Value(85.0), Value(7.0), TX(5922), made(SHAPE(1163), {Value(22.0), Value(700.0)})}; invoke(t93319, NM(37), SITE(60493), t93320, uint32_t(6)); }); });
(void)({ const Value t93321 = p_45699; ({ const Value t93322[] = {Value(0.0), Value((-8.0)), ({ const Value t93323 = p_45699; ({ const Value t93324[] = {S37_45700, get(v_45702, NM(0), SITE(60494))}; invoke(t93323, NM(1385), SITE(60495), t93324, uint32_t(2)); }); }), TX(5178), Value(74.0), Value(5.6), TX(5924), Value(0.0)}; invoke(t93321, NM(552), SITE(60496), t93322, uint32_t(8)); }); });
(void)({ const Value t93325 = p_45699; ({ const Value t93326[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1710)}; invoke(t93325, NM(231), SITE(60497), t93326, uint32_t(4)); }); });
(void)({ const Value t93327 = p_45699; ({ const Value t93328[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5925)}; invoke(t93327, NM(47), SITE(60498), t93328, uint32_t(5)); }); });
return undefined;
}
// back 5082
Value w6577(const Call& c) { (void)c; Value self = c.self;    Value p_45759 = c[0]; Value S37_45760 = c[1]; 
(void)({ const Value t93613 = p_45759; ({ const Value t93614[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5163), TX(5850), Value(1.4)}; invoke(t93613, NM(278), SITE(60675), t93614, uint32_t(5)); }); });
(void)({ const Value t93615 = p_45759; ({ const Value t93616[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1571), TX(5984)}; invoke(t93615, NM(82), SITE(60676), t93616, uint32_t(7)); }); });
{ Value v_45761 = Value(0.0);
for (; ({ Value t93619 = v_45761; less(t93619, get(S37_45760, NM(288), SITE(60678)), 2); }); (void)(v_45761 = ({ Value t93617 = v_45761; add(t93617, get(S37_45760, NM(2534), SITE(60677))); }))) {
{
double f3_45762 = ({ Value t93620 = v_45761; (num(t93620) / num(get(S37_45760, NM(288), SITE(60679)))); }); Value q2_45763 = ({ const Value t93621 = self; ({ const Value t93622[] = {Value(f3_45762)}; invoke(t93621, NM(13), SITE(60680), t93622, uint32_t(1)); }); });
(void)({ const Value t93623 = p_45759; ({ const Value t93624[] = {Value(toStr(Value(({ Value t93625 = v_45761; (num(t93625) / num(get(S37_45760, NM(2510), SITE(60681)))); })))), ({ const Value t93626 = self; ({ const Value t93627[] = {Value(f3_45762)}; invoke(t93626, NM(83), SITE(60682), t93627, uint32_t(1)); }); }), Value(((num(q2_45763) - 10.0) + 1.0)), Value(10.4), (({ Value t93628 = v_45761; less(t93628, get(S37_45760, NM(1097), SITE(60683)), 3); }) ? TX(1449) : TX(265)), made(SHAPE(1168), {Value(700.0), Value(1.0)})}; invoke(t93623, NM(37), SITE(60684), t93624, uint32_t(6)); }); });
(void)({ const Value t93629 = p_45759; ({ const Value t93630[] = {(({ Value t93631 = v_45761; less(t93631, get(S37_45760, NM(1097), SITE(60685)), 3); }) ? TX(1449) : TX(265)), Value(1.4), ({ const Value t93632 = self; ({ const Value t93633[] = {Value(f3_45762)}; invoke(t93632, NM(83), SITE(60686), t93633, uint32_t(1)); }); }), Value((num(q2_45763) - 3.0)), ({ const Value t93634 = self; ({ const Value t93635[] = {Value(f3_45762)}; invoke(t93634, NM(83), SITE(60687), t93635, uint32_t(1)); }); }), q2_45763}; invoke(t93629, NM(48), SITE(60688), t93630, uint32_t(6)); }); });
}
} }
(void)({ const Value t93636 = self; ({ const Value t93637[] = {p_45759, Value(0.0), Value(1.0), TX(5985)}; invoke(t93636, NM(568), SITE(60689), t93637, uint32_t(4)); }); });
(void)({ const Value t93638 = self; ({ const Value t93639[] = {p_45759, Value(({ Value t93640 = get(S37_45760, NM(1097), SITE(60690)); (num(t93640) / num(get(S37_45760, NM(288), SITE(60691)))); })), Value(1.0), TX(5986)}; invoke(t93638, NM(568), SITE(60692), t93639, uint32_t(4)); }); });
(void)({ const Value t93641 = p_45759; ({ const Value t93642[] = {add(add(TX(5899), get(S37_45760, NM(2510), SITE(60693))), TX(2674)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93641, NM(596), SITE(60694), t93642, uint32_t(6)); }); });
(void)({ const Value t93643 = p_45759; ({ const Value t93644[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5984)}; invoke(t93643, NM(214), SITE(60695), t93644, uint32_t(5)); }); });
(void)({ const Value t93645 = p_45759; ({ const Value t93646[] = {TX(5988), Value((-91.0)), Value(52.0), Value(8.0), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93645, NM(596), SITE(60696), t93646, uint32_t(6)); }); });
(void)({ const Value t93647 = p_45759; ({ const Value t93648[] = {TX(4114), Value(15.0), Value(52.0), Value(8.0), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93647, NM(596), SITE(60697), t93648, uint32_t(6)); }); });
(void)({ const Value t93649 = p_45759; ({ const Value t93650[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5989)}; invoke(t93649, NM(214), SITE(60698), t93650, uint32_t(5)); }); });
(void)({ const Value t93651 = p_45759; ({ const Value t93652[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5989)}; invoke(t93651, NM(214), SITE(60699), t93652, uint32_t(5)); }); });
return undefined;
}
// live 5665
Value w6622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46024 = c[0]; Value S37_46025 = c[1]; Value D9_46026 = c[2]; Value v_46027 = c[3]; 
(void)({ const Value t94478 = self; ({ const Value t94479[] = {p_46024, S37_46025, Value(function(w6623, "", 1, {v_46027}, 2))}; invoke(t94478, NM(175), SITE(61211), t94479, uint32_t(3)); }); });
(void)({ const Value t94480 = p_46024; ({ const Value t94481[] = {get(v_46027, NM(35), SITE(61212)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t94482 = v_46027; ({ const Value t94483[] = {TX(6131), TX(6141)}; invoke(t94482, NM(239), SITE(61213), t94483, uint32_t(2)); }); }), TX(6142), made(SHAPE(1146), {Value(40.0), Value(0.06)})}; invoke(t94480, NM(2515), SITE(61214), t94481, uint32_t(7)); }); });
(void)({ const Value t94484 = p_46024; ({ const Value t94485[] = {get(v_46027, NM(899), SITE(61215)), Value((-64.0)), Value(36.0), Value(21.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t94484, NM(2515), SITE(61216), t94485, uint32_t(7)); }); });
(void)({ const Value t94486 = p_46024; ({ const Value t94487[] = {get(v_46027, NM(2516), SITE(61217)), Value((-39.0)), Value(17.0), Value(7.4), TX(6131), made(SHAPE(1155), {TX(5618), Value(700.0), Value(25.0)})}; invoke(t94486, NM(37), SITE(61218), t94487, uint32_t(6)); }); });
(void)({ const Value t94488 = p_46024; ({ const Value t94489[] = {get(v_46027, NM(2539), SITE(61219)), Value(64.0), Value(36.0), Value(17.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t94488, NM(2515), SITE(61220), t94489, uint32_t(7)); }); });
(void)({ const Value t94490 = p_46024; ({ const Value t94491[] = {TX(5173), Value(39.0), Value(17.0), Value(7.4), TX(6131), made(SHAPE(1155), {TX(5618), Value(700.0), Value(25.0)})}; invoke(t94490, NM(37), SITE(61221), t94491, uint32_t(6)); }); });
(void)({ const Value t94492 = p_46024; ({ const Value t94493[] = {(truthy(get(v_46027, NM(101), SITE(61225))) ? Value(Jround(num(({ const Value t94494 = G.U_21; ({ const Value t94495[] = {TX(4965), get(get(v_46027, NM(122), SITE(61222)), NM(2514), SITE(61223))}; invoke(t94494, NM(302), SITE(61224), t94495, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94492, NM(2515), SITE(61226), t94493, uint32_t(7)); }); });
(void)({ const Value t94496 = p_46024; ({ const Value t94497[] = {(truthy(get(v_46027, NM(101), SITE(61230))) ? Value(Jround(num(({ const Value t94498 = G.U_21; ({ const Value t94499[] = {TX(4965), get(get(v_46027, NM(122), SITE(61227)), NM(2322), SITE(61228))}; invoke(t94498, NM(302), SITE(61229), t94499, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94496, NM(2515), SITE(61231), t94497, uint32_t(7)); }); });
for (Walk t94500(listed({Value((-1.0)), Value(1.0)})); t94500.next();) { Value m3_46029 = t94500.now();
(void)({ const Value t94501 = p_46024; ({ const Value t94502[] = {Value((num(m3_46029) * 118.0)), Value((-58.0)), Value(8.0), TX(6143), get(v_46027, NM(242), SITE(61232)), TX(6144)}; invoke(t94501, NM(257), SITE(61233), t94502, uint32_t(6)); }); });
}
return undefined;
}
// back 5692
Value w6625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46033 = c[0]; Value S37_46034 = c[1]; 
(void)({ const Value t94507 = p_46033; ({ const Value t94508[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5254), TX(5523), Value(1.4)}; invoke(t94507, NM(278), SITE(61235), t94508, uint32_t(5)); }); });
(void)({ const Value t94509 = p_46033; ({ const Value t94510[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6145), TX(3825)}; invoke(t94509, NM(278), SITE(61236), t94510, uint32_t(4)); }); });
(void)({ const Value t94511[] = {Value(34.0), Value(function(w6626, "", 2, {p_46033, S37_46034, self}, 2))}; call(G.rowOf_135, undefined, t94511, uint32_t(2)); });
(void)({ const Value t94512[] = {Value(20.0), Value(function(w6627, "", 2, {p_46033, self}, 2))}; call(G.rowOf_135, undefined, t94512, uint32_t(2)); });
double n3_46035 = ({ Value t94513 = get(S37_46034, NM(288), SITE(61237)); (num(t94513) / num(get(S37_46034, NM(2534), SITE(61238)))); });
Value e_46036 = ({ const Value t94514 = p_46033; ({ const Value t94515[] = {S37_46034, Value((206.0 / n3_46035)), Value(10.0)}; invoke(t94514, NM(304), SITE(61239), t94515, uint32_t(3)); }); });
{ Value i_46041 = Value(0.0);
for (; less(i_46041, Value(n3_46035), 2); (void)(i_46041 = add(i_46041, e_46036))) {
{
double f3_46042 = (num(i_46041) / n3_46035); bool r_46043 = ({ double t94518 = ({ Value t94517 = i_46041; (num(t94517) * num(get(S37_46034, NM(2534), SITE(61240)))); }); less(Value(t94518), get(S37_46034, NM(1097), SITE(61241)), 3); });
(void)({ const Value t94519 = p_46033; ({ const Value t94520[] = {Value(({ double t94522 = ({ Value t94521 = i_46041; (num(t94521) * num(get(S37_46034, NM(2534), SITE(61242)))); }); (t94522 / num(get(S37_46034, NM(2510), SITE(61243)))); })), Value((num(({ const Value t94523 = self; ({ const Value t94524[] = {Value(f3_46042)}; invoke(t94523, NM(83), SITE(61244), t94524, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t94525 = self; ({ const Value t94526[] = {Value(f3_46042)}; invoke(t94525, NM(241), SITE(61245), t94526, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_46035))), (r_46043 ? TX(5295) : TX(6146)), ({ Obj* t94527 = object(2); copyInto(t94527, G.SQUARE_129); t94527->put(NM(2484), Value(0.2)); Value{t94527}; })}; invoke(t94519, NM(2507), SITE(61246), t94520, uint32_t(6)); }); });
}
} }
(void)({ const Value t94528 = p_46033; ({ const Value t94529[] = {add(TX(5242), get(S37_46034, NM(2510), SITE(61247))), Value((-88.0)), Value(78.0), Value(7.6), TX(6147)}; invoke(t94528, NM(596), SITE(61248), t94529, uint32_t(5)); }); });
return undefined;
}
// function 6613
Value w6730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[14];  const Value x_46439 = c.fn->held_()[0]; const Value quiet4_46448 = c.fn->held_()[1]; const Value D9_46440 = c.fn->held_()[2]; const Value S37_46441 = c.fn->held_()[3]; const Value t_46436 = c.fn->held_()[4]; const Value o_46437 = c.fn->held_()[5]; const double rpm_46464 = num(c.fn->held_()[6]); const bool on13_46450 = truthy(c.fn->held_()[7]); const Value L3_46449 = c.fn->held_()[8]; const Value v_46471 = c.fn->held_()[9]; const double first3_46459 = num(c.fn->held_()[10]); const Value last4_46458 = c.fn->held_()[11]; const Value said_46473 = c.fn->held_()[12]; const Value lit6_46472 = c.fn->held_()[13];  Value k_46495 = c[0]; Value i_46496 = c[1]; 
Value p_46497 = ({ const Value t95857[] = {x_46439, k_46495}; construct(G.Pen_107, t95857, uint32_t(2)); });
(void)({ const Value t95858 = get(self, NM(939), SITE(62288)); set(p_46497, NM(295), t95858, SITE(62289)); t95858; });
(void)({ const Value t95859 = quiet4_46448; set(p_46497, NM(2102), t95859, SITE(62290)); t95859; });
if (!truthy(i_46496)) {
(void)({ const Value t95860 = self; ({ const Value t95861[] = {p_46497, D9_46440, S37_46441, t_46436, o_46437, Value(rpm_46464), Value(on13_46450), Value((truthy(get(element(get(L3_46449, NM(2545), SITE(62293)), 0.0), NM(126), SITE(62294))) ? (num(get(element(get(L3_46449, NM(2545), SITE(62291)), 0.0), NM(126), SITE(62292))) / num(k_46495)) : 0.0))}; invoke(t95860, NM(1012), SITE(62295), t95861, uint32_t(8)); }); });
} else {
(void)({ const double t95862 = 0.0; set(v_46471, NM(2414), Value(t95862), SITE(62296)); t95862; });
}
(void)({ const bool t95863 = (first3_46459 < 0.5); set(p_46497, NM(326), Value(t95863), SITE(62297)); t95863; });
(void)({ const Value t95864 = (((less(last4_46458, Value(0.97), 0) && !truthy(get(D9_46440, NM(1954), SITE(62298)))) && !truthy(get(D9_46440, NM(2536), SITE(62299)))) ? Value(array()) : null); set(p_46497, NM(94), t95864, SITE(62300)); t95864; });
Value f3_46498 = element(get(L3_46449, NM(2545), SITE(62301)), i_46496);
if (truthy(said_46473)) {
{
(void)({ const double t95866 = (truthy(get(f3_46498, NM(126), SITE(62304))) ? (({ Value t95865 = get(f3_46498, NM(235), SITE(62302)); (num(t95865) - num(get(f3_46498, NM(7), SITE(62303)))); }) / num(k_46495)) : 0.0); set(said_46473, NM(7), Value(t95866), SITE(62305)); t95866; });
(void)({ const double t95868 = (truthy(get(f3_46498, NM(126), SITE(62308))) ? (({ Value t95867 = get(f3_46498, NM(128), SITE(62306)); (num(t95867) - num(get(f3_46498, NM(8), SITE(62307)))); }) / num(k_46495)) : 0.0); set(said_46473, NM(8), Value(t95868), SITE(62309)); t95868; });
(void)({ const double t95869 = (truthy(get(f3_46498, NM(126), SITE(62311))) ? (num(get(f3_46498, NM(126), SITE(62310))) / num(k_46495)) : 999.0); set(said_46473, NM(126), Value(t95869), SITE(62312)); t95869; });
}
}
(void)({ const Value t95870 = said_46473; set(p_46497, NM(517), t95870, SITE(62313)); t95870; });
(void)({ const Value t95871 = get(D9_46440, NM(790), SITE(62314)); ({ const Value t95872[] = {D9_46440, p_46497, S37_46441, self, v_46471}; invoke(t95871, NM(226), SITE(62315), t95872, uint32_t(5)); }); });
(void)({ const Value t95873 = null; set(p_46497, NM(517), t95873, SITE(62316)); t95873; });
(void)({ Value t95875; t95875 = ({ const Value t95876 = get(D9_46440, NM(359), SITE(62317)); if (t95876.none()) goto L95874; ({ const Value t95877[] = {D9_46440, p_46497, S37_46441, self}; invoke(t95876, NM(226), SITE(62318), t95877, uint32_t(4)); }); }); L95874: t95875; });
(void)({ const Value t95878 = get(p_46497, NM(94), SITE(62319)); put(lit6_46472, i_46496, t95878); t95878; });
(void)({ const Value t95879 = null; set(p_46497, NM(94), t95879, SITE(62320)); t95879; });
return undefined;
}
// blend 6898
Value w6758(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46643 = c[0]; Value b_46644 = c[1]; Value f3_46645 = c[2]; 
if (((equal(a2_46643, b_46644) || !truthy(a2_46643)) || !truthy(b_46644))) {
return ({ const Value t96180 = a2_46643; truthy(t96180) ? t96180 : b_46644; });
}
Value p_46646 = ({ const Value t96181[] = {a2_46643}; call(G.parts_155, undefined, t96181, uint32_t(1)); }); Value q2_46647 = ({ const Value t96182[] = {b_46644}; call(G.parts_155, undefined, t96182, uint32_t(1)); });
return (less(f3_46645, Value(0.996), 3) ? b_46644 : ({ const Value t96183[] = {({ const Value t96184 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t96185[] = {Value(function(w6759, "", 1, {p_46646, q2_46647, f3_46645}, 2))}; invoke(t96184, NM(16), SITE(62631), t96185, uint32_t(1)); }); }), ({ const Value t96186[] = {element(p_46646, 3.0), element(q2_46647, 3.0), f3_46645}; call(G.mix2_149, undefined, t96186, uint32_t(3)); })}; call(G.css_153, undefined, t96183, uint32_t(2)); }));
}
// function 7672
Value w6857(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47025 = c.fn->held_()[0]; const Value f3_47021 = c.fn->held_()[1];  Value v_47030 = c[0]; Value j_47031 = c[1]; 
return ({ const Value t96952[] = {v_47030, element(q2_47025, j_47031), f3_47021}; call(G.blend_156, undefined, t96952, uint32_t(3)); });
}
// function 8351
Value w6944(const Call& c) { (void)c;     Value a2_47389 = c[0]; const Value t97998 = listOf(c[1]); Value g_47390 = element(t97998, 2.0); 
return add(a2_47389, g_47390);
}
// taper 8556
Value w6971(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47479 = c[0]; Value b_47480 = c[1]; 
return Value(((({ Value t98161 = ({ const Value t98157 = G.WIDE3_251; ({ const Value t98158[] = {a2_47479}; invoke(t98157, NM(57), SITE(64461), t98158, uint32_t(1)); }); }); !equal(t98161, ({ const Value t98159 = G.WIDE3_251; ({ const Value t98160[] = {b_47480}; invoke(t98159, NM(57), SITE(64462), t98160, uint32_t(1)); }); })); }) || (equal(a2_47479, TX(6455)) || equal(b_47480, TX(6455)))) ? 130.0 : 75.0));
}
// trailOf 8893
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47647 = c[0]; Value o_47648 = c[1]; Value x_47649 = c[2]; Value y_47650 = c[3]; Value m3_47651 = c[4]; Value lit6_47652 = c[5]; 
if (((less(get(o_47648, NM(58), SITE(64784)), Value(8.0), 1) && less(get(o_47648, NM(167), SITE(64785)), Value(14.0), 1)) && less(get(get(K_47647, NM(120), SITE(64786)), NM(488), SITE(64787)), Value(0.3), 0))) {
(void)({ const Value t98560 = self; ({ const Value t98561[] = {K_47647, Value(({ Value t98563 = get(o_47648, NM(77), SITE(64788)); (num(t98563) - (({ Value t98562 = get(o_47648, NM(114), SITE(64789)); (num(t98562) * num(get(o_47648, NM(58), SITE(64790)))); }) * 0.5)); })), Value(({ Value t98564 = get(o_47648, NM(167), SITE(64791)); (num(t98564) * num(get(o_47648, NM(114), SITE(64792)))); })), Value(5.0), Value(({ double t98565 = (num(get(K_47647, NM(181), SITE(64793))) / num(m3_47651)); (t98565 - num(get(K_47647, NM(285), SITE(64794)))); })), Value(0.5)}; invoke(t98560, NM(2651), SITE(64795), t98561, uint32_t(6)); }); });
}
const Value t98566 = K_47647; needObject(t98566); Value c2_47653 = get(t98566, NM(128), SITE(64796)); Value css12_47654 = get(t98566, NM(233), SITE(64797)); Value L3_47655 = get(t98566, NM(171), SITE(64798));
if (((!truthy(lit6_47652) || !truthy(get(self, NM(1457), SITE(64799)))) || less(get(L3_47655, NM(203), SITE(64800)), Value(0.25), 0))) {
return undefined;
}
double rel_47656 = ({ Value t98568 = get(K_47647, NM(1402), SITE(64801)); (num(t98568) - ({ Value t98567 = get(o_47648, NM(114), SITE(64802)); (num(t98567) * num(get(o_47648, NM(167), SITE(64803)))); })); }); Value l_47657 = ({ const Value t98569[] = {Value(((rel_47656 * num(get(self, NM(1457), SITE(64804)))) * num(m3_47651))), Value((-170.0)), Value(170.0)}; call(G.clamp4_220, undefined, t98569, uint32_t(3)); });
if ((std::fabs(num(l_47657)) < 5.0)) {
return undefined;
}
double a2_47658 = ({ double t98571 = Jmin(0.75, num(get(L3_47655, NM(203), SITE(64805)))); (t98571 * num(({ const Value t98570[] = {Value((std::fabs(num(l_47657)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t98570, uint32_t(3)); }))); });
for (Walk t98572((less(get(o_47648, NM(114), SITE(64809)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_47647, NM(1332), SITE(64806)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_47647, NM(1330), SITE(64807)), Value(2.0)}), listed({Value((-0.49)), get(K_47647, NM(1332), SITE(64808)), Value(1.4)})}))); t98572.next();) { const Value t98573 = listOf(t98572.now()); Value e_47659 = element(t98573, 0.0); Value col_47660 = element(t98573, 1.0); Value w_47661 = element(t98573, 2.0);
(void)({ const Value t98574 = self; ({ const Value t98575[] = {c2_47653, css12_47654, add(x_47649, Value((({ double t98576 = (num(get(o_47648, NM(114), SITE(64810))) * num(e_47659)); (t98576 * num(get(o_47648, NM(58), SITE(64811)))); }) * num(m3_47651)))), Value((num(y_47650) - (0.72 * num(m3_47651)))), l_47657, col_47660, Value((a2_47658 * (less(e_47659, Value(0.0), 1) ? 0.8 : 1.0))), w_47661}; invoke(t98574, NM(48), SITE(64812), t98575, uint32_t(8)); }); });
}
return undefined;
}
// noon 9141
Value w7014(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_285;
}
// scale 11046
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48207 = c[0]; Value b_48208 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)(G.kx_414 = Value((num(G.kx_414) * num(a2_48207))));
(void)(G.ky_415 = Value((num(G.ky_415) * num(b_48208))));
(void)({ const Value t99383 = get(G.P2_404, NM(155), SITE(65418)); ({ const Value t99384[] = {self, a2_48207, b_48208}; invoke(t99383, NM(226), SITE(65419), t99384, uint32_t(3)); }); });
return undefined;
}
// r 11222
Value f7120(double n3_48260, Value sd_48253, Value i_48250, Value t_48251) { Globals& G = *now_; 
return ({ const Value t99461[] = {sd_48253, Value((2600.0 + n3_48260)), i_48250, t_48251}; call(G.hash_224, undefined, t99461, uint32_t(4)); });
}
// function 11281
Value w7127(const Call& c) { (void)c;   const Value l_48289 = c.fn->held_()[0];  Value q2_48297 = c[0]; Value n3_48298 = c[1]; 
return Value(!truthy(({ const Value t99539 = l_48289; ({ const Value t99540[] = {Value(function(w7128, "", 2, {n3_48298, q2_48297}, 2))}; invoke(t99539, NM(55), SITE(65568), t99540, uint32_t(1)); }); })));
}
// X 13447
Value f7290(Value a2_49293, Value x_49282, Value m3_49284) { 
return add(x_49282, Value((num(a2_49293) * num(m3_49284))));
}
// H6 13587
Value f7308(Value X_49400, Value i_49384, Value K_49383, Value z_49391, Value deck4_49397) { Globals& G = *now_; 
double q2_49401 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_49400) - num(get(i_49384, NM(77), SITE(67445))))) - 75.0)) / 150.0)));
return ({ const Value t102372[] = {add(({ const Value t102373 = get(K_49383, NM(78), SITE(67446)); ({ const Value t102374[] = {X_49400, z_49391}; invoke(t102373, NM(53), SITE(67447), t102374, uint32_t(2)); }); }), Value(1.0)), deck4_49397, Value(((q2_49401 * q2_49401) * (3.0 - (2.0 * q2_49401))))}; call(G.mix3_221, undefined, t102372, uint32_t(3)); });
}
// soil 13661
double f7312(Value a3_49446, Value K_49426, Value i_49427, Value P14_49429) { 
return ({ Value t102485 = ({ const Value t102480 = get(K_49426, NM(78), SITE(67507)); ({ const Value t102481[] = {({ Value t102482 = get(i_49427, NM(77), SITE(67508)); add(t102482, Value((num(a3_49446) * num(get(P14_49429, NM(114), SITE(67509)))))); }), get(i_49427, NM(108), SITE(67510))}; invoke(t102480, NM(53), SITE(67511), t102481, uint32_t(2)); }); }); (num(t102485) - num(({ const Value t102483 = get(K_49426, NM(78), SITE(67512)); ({ const Value t102484[] = {get(i_49427, NM(77), SITE(67513)), get(i_49427, NM(108), SITE(67514))}; invoke(t102483, NM(53), SITE(67515), t102484, uint32_t(2)); }); }))); });
}
// skiers 14595
Value w7375(const Call& c) { Globals& G = *now_; (void)c;     Value K_49876 = c[0]; Value q2_49877 = c[1]; Value T4_49878 = c[2]; 
{ double j_49879 = 0.0;
for (; (j_49879 < 3.0); (j_49879 = (j_49879 + 1.0))) {
{
Value a2_49880 = ({ const Value t103806[] = {K_49876, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t103807 = T4_49878; ({ const Value t103808[] = {Value(1.0)}; invoke(t103807, NM(126), SITE(68501), t103808, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103806, uint32_t(5)); });
(void)({ const Value t103809 = K_49876; ({ const Value t103810[] = {Value(({ Value t103813 = ({ Value t103811 = get(q2_49877, NM(77), SITE(68502)); add(t103811, get(a2_49880, NM(7), SITE(68503))); }); (num(t103813) - (({ Value t103812 = get(a2_49880, NM(114), SITE(68504)); (num(t103812) * j_49879); }) * 1.5)); })), get(q2_49877, NM(108), SITE(68505)), ({ Obj* t103814 = object(7); copyInto(t103814, ({ const Value t103815 = K_49876; ({ const Value t103816[] = {({ Value t103817 = get(q2_49877, NM(110), SITE(68506)); add(t103817, Value(j_49879)); })}; invoke(t103815, NM(353), SITE(68507), t103816, uint32_t(1)); }); })); t103814->put(NM(111), Value(({ double t103818 = ((num(get(a2_49880, NM(80), SITE(68508))) / 0.72) * M_PI); (t103818 + j_49879); }))); t103814->put(NM(57), TX(628)); t103814->put(NM(143), Value(3.0)); t103814->put(NM(144), ({ Value t103819 = G.HATS_554; element(t103819, j_49879); })); t103814->put(NM(114), get(a2_49880, NM(114), SITE(68509))); t103814->put(NM(135), Value(((j_49879 == 2.0) ? 0.7 : 1.0))); Value{t103814}; })}; invoke(t103809, NM(125), SITE(68510), t103810, uint32_t(3)); }); });
}
} }
return undefined;
}
// snowblower 14807
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value K_49972 = c[0]; Value q2_49973 = c[1]; Value T4_49974 = c[2]; 
const Value t104174 = K_49972; needObject(t104174); Value c2_49975 = get(t104174, NM(128), SITE(68791)); Value css12_49976 = get(t104174, NM(233), SITE(68792)); Value L3_49977 = get(t104174, NM(171), SITE(68793)); Value a2_49978 = ({ const Value t104175[] = {K_49972, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t104176 = T4_49974; ({ const Value t104177[] = {Value(1.0)}; invoke(t104176, NM(126), SITE(68794), t104177, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104175, uint32_t(5)); }); Value X_49979 = ({ Value t104178 = get(q2_49973, NM(77), SITE(68795)); add(t104178, get(a2_49978, NM(7), SITE(68796))); });
(void)({ const Value t104179 = K_49972; ({ const Value t104180[] = {made(SHAPE(1262), {TX(1798), X_49979, get(a2_49978, NM(114), SITE(68797)), Value(0.7), Value(4.0), TX(6569), get(a2_49978, NM(80), SITE(68798)), Value(less(get(L3_49977, NM(352), SITE(68799)), Value(1.5), 1))}), get(q2_49973, NM(108), SITE(68800)), get(T4_49974, NM(1434), SITE(68801))}; invoke(t104179, NM(1475), SITE(68802), t104180, uint32_t(3)); }); });
const Value t104183 = listOf(({ const Value t104181 = T4_49974; ({ const Value t104182[] = {add(X_49979, Value((num(get(a2_49978, NM(114), SITE(68803))) * 2.4)))}; invoke(t104181, NM(53), SITE(68804), t104182, uint32_t(1)); }); })); Value x_49980 = element(t104183, 0.0); Value y_49981 = element(t104183, 1.0); Value m3_49982 = get(T4_49974, NM(235), SITE(68805));
{ double e_49983 = 0.0;
for (; (e_49983 < 22.0); (e_49983 = (e_49983 + 1.0))) {
{
Value u_49984 = ({ Value t104185 = get(K_49972, NM(123), SITE(68806)); f58(t104185, 0.9, e_49983, Value(22.0), undefined); });
(void)({ Value t104189 = add(x_49980, Value((((num(get(a2_49978, NM(114), SITE(68807))) * num(u_49984)) * 8.0) * num(m3_49982)))); double t104190 = (num(y_49981) - ((1.0 + ({ double t104186 = (num(u_49984) * 10.0); (t104186 * (1.0 - num(u_49984))); })) * num(m3_49982))); double t104191 = ((0.22 + (num(u_49984) * 1.1)) * num(m3_49982)); Value t104192 = ({ const Value t104187 = K_49972; ({ const Value t104188[] = {get(L3_49977, NM(274), SITE(68808)), G.WHITE5_538, Value(0.6)}; invoke(t104187, NM(234), SITE(68809), t104188, uint32_t(3)); }); }); double t104193 = (0.7 * (1.0 - (num(u_49984) * 0.8))); f66(c2_49975, t104189, Value(t104190), t104191, t104192, Value(t104193), Value(e_49983)); });
}
} }
(void)({ css12_49976; undefined; });
return undefined;
}
// kites 14842
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value K_49996 = c[0]; Value q2_49997 = c[1]; Value T4_49998 = c[2]; 
const Value t104249 = K_49996; needObject(t104249); Value c2_49999 = get(t104249, NM(128), SITE(68855));
{ double j_50000 = 0.0;
for (; (j_50000 < 4.0); (j_50000 = (j_50000 + 1.0))) {
{
Value a2_50001 = ({ const Value t104251[] = {K_49996, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t104252 = T4_49998; ({ const Value t104253[] = {Value(j_50000)}; invoke(t104252, NM(126), SITE(68856), t104253, uint32_t(1)); }); }))))), Value((num(({ const Value t104254 = T4_49998; ({ const Value t104255[] = {Value((j_50000 + 4.0))}; invoke(t104254, NM(126), SITE(68857), t104255, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104251, uint32_t(5)); }); Value X_50002 = ({ Value t104256 = get(q2_49997, NM(77), SITE(68858)); add(t104256, get(a2_50001, NM(7), SITE(68859))); }); const Value t104259 = listOf(({ const Value t104257 = T4_49998; ({ const Value t104258[] = {X_50002}; invoke(t104257, NM(53), SITE(68860), t104258, uint32_t(1)); }); })); Value x_50003 = element(t104259, 0.0); Value y_50004 = element(t104259, 1.0); Value m3_50005 = get(T4_49998, NM(235), SITE(68861));
if ((less(x_50003, Value((-40.0)), 0) || less(x_50003, add(get(K_49996, NM(300), SITE(68862)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t104260 = K_49996; ({ const Value t104261[] = {X_50002, get(q2_49997, NM(108), SITE(68863)), ({ Obj* t104262 = object(3); copyInto(t104262, ({ const Value t104263 = K_49996; ({ const Value t104264[] = {({ Value t104265 = get(q2_49997, NM(110), SITE(68864)); add(t104265, Value(j_50000)); })}; invoke(t104263, NM(353), SITE(68865), t104264, uint32_t(1)); }); })); t104262->put(NM(114), get(a2_50001, NM(114), SITE(68866))); t104262->put(NM(113), TX(657)); Value{t104262}; })}; invoke(t104260, NM(125), SITE(68867), t104261, uint32_t(3)); }); });
Value kx2_50006 = add(x_50003, Value(((num(get(a2_50001, NM(114), SITE(68868))) * 9.0) * num(m3_50005)))); double ky2_50007 = (num(y_50004) - ((15.0 + (2.0 * std::sin(({ double t104266 = (num(get(K_49996, NM(123), SITE(68869))) * 0.8); (t104266 + j_50000); })))) * num(m3_50005))); double R3_50008 = Jmax(3.0, (3.6 * num(m3_50005)));
(void)({ const Value t104270 = ({ const Value t104267 = T4_49998; ({ const Value t104268[] = {({ Value t104269 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t104269, j_50000); })}; invoke(t104267, NM(161), SITE(68870), t104268, uint32_t(1)); }); }); set(c2_49999, NM(25), t104270, SITE(68871)); t104270; });
(void)({ const Value t104271 = c2_49999; invoke(t104271, NM(159), SITE(68872), nullptr, uint32_t(0)); });
(void)({ const Value t104272 = c2_49999; ({ const Value t104273[] = {Value((num(kx2_50006) - R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104272, NM(166), SITE(68873), t104273, uint32_t(2)); }); });
(void)({ const Value t104274 = c2_49999; ({ const Value t104275[] = {kx2_50006, Value((ky2_50007 - R3_50008)), add(kx2_50006, Value(R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104274, NM(212), SITE(68874), t104275, uint32_t(4)); }); });
(void)({ const Value t104276 = c2_49999; ({ const Value t104277[] = {kx2_50006, Value((ky2_50007 - (R3_50008 * 0.3))), Value((num(kx2_50006) - R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104276, NM(212), SITE(68875), t104277, uint32_t(4)); }); });
(void)({ const Value t104278 = c2_49999; invoke(t104278, NM(161), SITE(68876), nullptr, uint32_t(0)); });
(void)({ const Value t104279 = get(T4_49998, NM(239), SITE(68877)); set(c2_49999, NM(158), t104279, SITE(68878)); t104279; });
(void)({ const double t104280 = 0.5; set(c2_49999, NM(162), Value(t104280), SITE(68879)); t104280; });
(void)({ const Value t104281 = c2_49999; invoke(t104281, NM(159), SITE(68880), nullptr, uint32_t(0)); });
(void)({ const Value t104282 = c2_49999; ({ const Value t104283[] = {Value((num(kx2_50006) - R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104282, NM(166), SITE(68881), t104283, uint32_t(2)); }); });
(void)({ const Value t104284 = c2_49999; ({ const Value t104285[] = {x_50003, Value((num(y_50004) - num(m3_50005)))}; invoke(t104284, NM(165), SITE(68882), t104285, uint32_t(2)); }); });
(void)({ const Value t104286 = c2_49999; ({ const Value t104287[] = {add(kx2_50006, Value(R3_50008)), Value((ky2_50007 + (R3_50008 * 0.5)))}; invoke(t104286, NM(165), SITE(68883), t104287, uint32_t(2)); }); });
(void)({ const Value t104288 = c2_49999; invoke(t104288, NM(31), SITE(68884), nullptr, uint32_t(0)); });
(void)({ const double t104289 = 0.5; set(c2_49999, NM(45), Value(t104289), SITE(68885)); t104289; });
(void)({ const Value t104290 = c2_49999; invoke(t104290, NM(163), SITE(68886), nullptr, uint32_t(0)); });
(void)({ const Value t104291 = c2_49999; invoke(t104291, NM(38), SITE(68887), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// afloat 15197
Value w7403(const Call& c) { Globals& G = *now_; (void)c;     Value K_50074 = c[0]; Value i_50075 = c[1]; Value T4_50076 = c[2]; Value v_50077 = c[3]; Value way3_50078 = c[4]; Value t104448 = c[5]; if (t104448.undef()) t104448 = get(i_50075, NM(108), SITE(68998)); Value z_50079 = t104448; 
Value R3_50080 = ({ const Value t104449[] = {K_50074}; call(G.river2_569, undefined, t104449, uint32_t(1)); });
if (!truthy(R3_50080)) {
return null;
}
double dir_50081 = (less(({ const Value t104450 = T4_50076; ({ const Value t104451[] = {Value(2.0)}; invoke(t104450, NM(126), SITE(68999), t104451, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50082 = ({ Value t104455 = get(i_50075, NM(77), SITE(69000)); add(t104455, (truthy(v_50077) ? ({ const Value t104452[] = {K_50074, way3_50078, v_50077, ({ const Value t104453 = T4_50076; ({ const Value t104454[] = {Value(3.0)}; invoke(t104453, NM(126), SITE(69001), t104454, uint32_t(1)); }); }), Value(dir_50081)}; call(G.run_398, undefined, t104452, uint32_t(5)); }) : Value(0.0))); }); double m3_50083 = ({ Value t104456 = get(K_50074, NM(181), SITE(69002)); (num(t104456) / num(add(z_50079, get(K_50074, NM(285), SITE(69003))))); }); Value X_50084 = ({ const Value t104457 = K_50074; ({ const Value t104458[] = {x_50082, z_50079}; invoke(t104457, NM(296), SITE(69004), t104458, uint32_t(2)); }); });
Value deep4_50085 = ({ const Value t104459[] = {Value(({ Value t104462 = get(R3_50080, NM(422), SITE(69005)); (num(t104462) - num(({ const Value t104460 = get(K_50074, NM(78), SITE(69006)); ({ const Value t104461[] = {x_50082, z_50079}; invoke(t104460, NM(53), SITE(69007), t104461, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_223, undefined, t104459, uint32_t(3)); });
if (less(deep4_50085, Value(0.03), 0)) {
return null;
}
(void)({ const Value t104463 = get(K_50074, NM(128), SITE(69008)); const Value t104465 = get(t104463, NM(45), SITE(69009)); const double t104466 = (num(t104465) * num(deep4_50085)); set(t104463, NM(45), Value(t104466), SITE(69010)); t104466; });
return made(SHAPE(1265), {Value(dir_50081), X_50084, ({ const Value t104467 = K_50074; ({ const Value t104468[] = {get(R3_50080, NM(422), SITE(69011)), z_50079}; invoke(t104467, NM(297), SITE(69012), t104468, uint32_t(2)); }); }), Value(m3_50083), ({ Obj* t104469 = object(4); copyInto(t104469, T4_50076); t104469->put(NM(83), X_50084); t104469->put(NM(8), ({ const Value t104470 = K_50074; ({ const Value t104471[] = {get(R3_50080, NM(422), SITE(69013)), z_50079}; invoke(t104470, NM(297), SITE(69014), t104471, uint32_t(2)); }); })); t104469->put(NM(235), Value(m3_50083)); Value{t104469}; })});
}
// containers 15340
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value K_50169 = c[0]; Value i_50170 = c[1]; Value T4_50171 = c[2]; 
Value R3_50172 = ({ const Value t104704[] = {K_50169}; call(G.river2_569, undefined, t104704, uint32_t(1)); }); Value y_50173 = ({ const Value t104705 = K_50169; ({ const Value t104706[] = {add((truthy(R3_50172) ? get(R3_50172, NM(422), SITE(69151)) : Value(0.0)), Value(5.5)), get(i_50170, NM(108), SITE(69152))}; invoke(t104705, NM(297), SITE(69153), t104706, uint32_t(2)); }); }); Value P14_50174 = f126(K_50169, ({ Obj* t104707 = object(2); copyInto(t104707, T4_50171); t104707->put(NM(8), y_50173); Value{t104707}; }), undefined); Value BOX6_50175 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104708 = P14_50174; ({ const Value t104709[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t104708, NM(82), SITE(69154), t104709, uint32_t(5)); }); });
{ double e_50177 = 0.0;
for (; (e_50177 < 26.0); (e_50177 = (e_50177 + 1.0))) {
{
double a2_50178 = ((-240.0) + (e_50177 * 18.5)); double hh_50179 = (1.0 + double(i32((num(({ const Value t104711 = T4_50171; ({ const Value t104712[] = {Value(5.0), Value(e_50177)}; invoke(t104711, NM(126), SITE(69155), t104712, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t104713 = T4_50171; ({ const Value t104714[] = {Value(6.0), Value(e_50177)}; invoke(t104713, NM(126), SITE(69156), t104714, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_50180 = 0.0;
for (; (q2_50180 < hh_50179); (q2_50180 = (q2_50180 + 1.0))) {
(void)({ const Value t104716 = P14_50174; ({ const Value t104717[] = {Value(a2_50178), Value((q2_50180 * 2.7)), Value(12.6), Value(2.7), element(BOX6_50175, double(i32((num(({ const Value t104718 = T4_50171; ({ const Value t104719[] = {Value(7.0), Value(({ double t104720 = (e_50177 * 7.0); (t104720 + q2_50180); }))}; invoke(t104718, NM(126), SITE(69157), t104719, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_50171, NM(235), SITE(69158)), Value(1.0), 1))}; invoke(t104716, NM(82), SITE(69159), t104717, uint32_t(6)); }); });
} }
}
} }
double n3_50176 = 4.0;
{ double e_50181 = 0.0;
for (; (e_50181 < n3_50176); (e_50181 = (e_50181 + 1.0))) {
{
double a2_50182 = ({ double t104724 = ((-170.0) + (e_50181 * 104.0)); (t104724 + (26.0 * num(({ const Value t104722 = T4_50171; ({ const Value t104723[] = {Value(8.0), Value(e_50181)}; invoke(t104722, NM(126), SITE(69160), t104723, uint32_t(2)); }); })))); }); bool up6_50183 = less(({ const Value t104725 = T4_50171; ({ const Value t104726[] = {Value(9.0), Value(e_50181)}; invoke(t104725, NM(126), SITE(69161), t104726, uint32_t(2)); }); }), Value(0.4), 0); Value q2_50184 = ({ Value t104729 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t104729, double(i32((num(({ const Value t104727 = T4_50171; ({ const Value t104728[] = {Value(10.0)}; invoke(t104727, NM(126), SITE(69162), t104728, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50185 = Jmax(1.2, (1.7 * num(get(T4_50171, NM(235), SITE(69163)))));
(void)({ const Value t104730 = P14_50174; ({ const Value t104731[] = {listed({listed({listed({Value((a2_50182 - 10.0)), Value(0.0)}), listed({Value((a2_50182 - 8.0)), Value(48.0)}), listed({Value((a2_50182 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_50182 + 14.0)), Value(0.0)}), listed({Value((a2_50182 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_50182 - 11.0)), Value(18.0)}), listed({Value((a2_50182 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_50182 - 8.0)), Value(74.0)}), listed({Value((a2_50182 + 12.0)), Value(48.0)})})}), q2_50184, Value(w_50185)}; invoke(t104730, NM(246), SITE(69164), t104731, uint32_t(3)); }); });
(void)({ const Value t104732 = P14_50174; ({ const Value t104733[] = {Value((a2_50182 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_50184}; invoke(t104732, NM(82), SITE(69165), t104733, uint32_t(5)); }); });
if (up6_50183) {
(void)({ const Value t104734 = P14_50174; ({ const Value t104735[] = {Value((a2_50182 - 30.0)), Value(48.0), Value((a2_50182 - 52.0)), Value(108.0), Value(3.0), q2_50184}; invoke(t104734, NM(247), SITE(69166), t104735, uint32_t(6)); }); });
} else {
(void)({ const Value t104736 = P14_50174; ({ const Value t104737[] = {Value((a2_50182 - 32.0)), Value(47.6), Value((a2_50182 - 92.0)), Value(47.6), Value(3.0), q2_50184}; invoke(t104736, NM(247), SITE(69167), t104737, uint32_t(6)); }); });
}
(void)({ const Value t104738 = P14_50174; ({ const Value t104739[] = {listed({listed({listed({Value((a2_50182 - 8.0)), Value(74.0)}), (up6_50183 ? listed({Value((a2_50182 - 50.0)), Value(102.0)}) : listed({Value((a2_50182 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_50182 - 8.0)), Value(74.0)}), listed({Value((a2_50182 + 30.0)), Value(49.0)})})}), get(P14_50174, NM(239), SITE(69168)), Value(0.7)}; invoke(t104738, NM(246), SITE(69169), t104739, uint32_t(3)); }); });
Value g_50186 = ({ const Value t104740[] = {K_50169, Value(26.0), Value(1.7), Value((num(({ const Value t104741 = T4_50171; ({ const Value t104742[] = {Value(11.0), Value(e_50181)}; invoke(t104741, NM(126), SITE(69170), t104742, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_399, undefined, t104740, uint32_t(4)); });
if (!up6_50183) {
{
(void)({ const Value t104743 = P14_50174; ({ const Value t104744[] = {Value((num(add(Value((a2_50182 - 46.0)), get(g_50186, NM(7), SITE(69171)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t104743, NM(82), SITE(69172), t104744, uint32_t(5)); }); });
double d_50187 = (14.0 + (12.0 * std::sin(({ double t104745 = (num(get(K_50169, NM(123), SITE(69173))) * 0.1); (t104745 + (e_50181 * 2.0)); }))));
(void)({ const Value t104746 = P14_50174; ({ const Value t104747[] = {listed({listed({listed({add(Value((a2_50182 - 46.0)), get(g_50186, NM(7), SITE(69174))), Value(44.0)}), listed({add(Value((a2_50182 - 46.0)), get(g_50186, NM(7), SITE(69175))), Value((44.0 - d_50187))})})}), get(P14_50174, NM(239), SITE(69176)), Value(0.7)}; invoke(t104746, NM(246), SITE(69177), t104747, uint32_t(3)); }); });
(void)({ const Value t104748 = P14_50174; ({ const Value t104749[] = {add(Value((a2_50182 - 52.0)), get(g_50186, NM(7), SITE(69178))), Value((41.3 - d_50187)), Value(12.4), Value(2.7), element(BOX6_50175, Jmod(num(({ double t104750 = (e_50181 * 3.0); add(Value(t104750), get(i_50170, NM(106), SITE(69179))); })), 7.0))}; invoke(t104748, NM(82), SITE(69180), t104749, uint32_t(5)); }); });
}
}
(void)({ const Value t104751 = P14_50174; ({ const Value t104752[] = {Value(a2_50182), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104751, NM(257), SITE(69181), t104752, uint32_t(4)); }); });
{ double l_50188 = 0.0;
for (; (l_50188 < 4.0); (l_50188 = (l_50188 + 1.0))) {
(void)({ const Value t104754 = P14_50174; ({ const Value t104755[] = {Value(((a2_50182 - 24.0) + (l_50188 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t104754, NM(257), SITE(69182), t104755, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t104756 = P14_50174; ({ const Value t104757[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104756, NM(259), SITE(69183), t104757, uint32_t(5)); }); });
(void)({ const Value t104758 = P14_50174; ({ const Value t104759[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104758, NM(259), SITE(69184), t104759, uint32_t(5)); }); });
(void)({ const Value t104760[] = {K_50169, P14_50174, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_403, undefined, t104760, uint32_t(6)); });
return undefined;
}
// function 16389
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value K_50761 = c[0]; Value i_50762 = c[1]; Value T4_50763 = c[2]; 
Value g_50764 = ({ const Value t106642 = K_50761; ({ const Value t106643[] = {Value(0.3), get(T4_50763, NM(235), SITE(70309))}; invoke(t106642, NM(30), SITE(70310), t106643, uint32_t(2)); }); }); Value P14_50765 = f126(K_50761, T4_50763, made(SHAPE(807), {g_50764})); double n3_50766 = 22.0;
for (Walk t106644(listed({Value(1.0), Value(0.0)})); t106644.next();) { Value back5_50767 = t106644.now();
{ double e_50768 = 0.0;
for (; (e_50768 < n3_50766); (e_50768 = (e_50768 + 1.0))) {
{
double a2_50769 = ({ double t106648 = ((e_50768 - (n3_50766 / 2.0)) * 25.0); (t106648 + (12.0 * num(({ const Value t106646 = T4_50763; ({ const Value t106647[] = {add(Value(1.0), back5_50767), Value(e_50768)}; invoke(t106646, NM(126), SITE(70311), t106647, uint32_t(2)); }); })))); }); double mid5_50770 = std::exp((-Jpow(((e_50768 - (n3_50766 * 0.45)) / 5.0), 2.0))); double h4_50771 = (truthy(back5_50767) ? ({ double t106653 = (26.0 + ((58.0 * mid5_50770) * num(({ const Value t106649 = T4_50763; ({ const Value t106650[] = {Value(3.0), Value(e_50768)}; invoke(t106649, NM(126), SITE(70312), t106650, uint32_t(2)); }); })))); (t106653 + (8.0 * num(({ const Value t106651 = T4_50763; ({ const Value t106652[] = {Value(4.0), Value(e_50768)}; invoke(t106651, NM(126), SITE(70313), t106652, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t106654 = T4_50763; ({ const Value t106655[] = {Value(5.0), Value(e_50768)}; invoke(t106654, NM(126), SITE(70314), t106655, uint32_t(2)); }); }))))); double w_50772 = (13.0 + (11.0 * num(({ const Value t106656 = T4_50763; ({ const Value t106657[] = {add(Value(6.0), back5_50767), Value(e_50768)}; invoke(t106656, NM(126), SITE(70315), t106657, uint32_t(2)); }); })))); Value q2_50773 = ({ Value t106660 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t106660, double(i32((num(({ const Value t106658 = T4_50763; ({ const Value t106659[] = {add(Value(8.0), back5_50767), Value(e_50768)}; invoke(t106658, NM(126), SITE(70316), t106659, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t106661 = T4_50763; ({ const Value t106662[] = {add(Value(10.0), back5_50767), Value(e_50768)}; invoke(t106661, NM(126), SITE(70317), t106662, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t106663 = P14_50765; ({ const Value t106664[] = {Value(a2_50769), Value((-4.0)), Value(w_50772), Value((h4_50771 + 4.0)), q2_50773}; invoke(t106663, NM(82), SITE(70318), t106664, uint32_t(5)); }); });
if ((!truthy(back5_50767) && less(({ const Value t106665 = T4_50763; ({ const Value t106666[] = {Value(12.0), Value(e_50768)}; invoke(t106665, NM(126), SITE(70319), t106666, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t106667 = P14_50765; ({ const Value t106668[] = {listed({listed({Value((a2_50769 - 0.5)), Value((h4_50771 - 0.2))}), listed({Value((a2_50769 + 3.0)), Value((h4_50771 + 5.0))}), listed({Value(((a2_50769 + w_50772) - 3.0)), Value((h4_50771 + 5.0))}), listed({Value(((a2_50769 + w_50772) + 0.5)), Value((h4_50771 - 0.2))})}), ({ const Value t106669 = P14_50765; ({ const Value t106670[] = {G.TILE_396}; invoke(t106669, NM(249), SITE(70320), t106670, uint32_t(1)); }); })}; invoke(t106667, NM(245), SITE(70321), t106668, uint32_t(2)); }); });
} else {
(void)({ const Value t106671 = P14_50765; ({ const Value t106672[] = {Value((a2_50769 + (w_50772 * 0.3))), Value(h4_50771), Value((w_50772 * 0.3)), Value(2.6), q2_50773, Value(false)}; invoke(t106671, NM(82), SITE(70322), t106672, uint32_t(6)); }); });
}
(void)({ const Value t106673 = P14_50765; ({ const Value t106674[] = {Value((a2_50769 + 1.6)), Value(2.0), Value(std::floor(((w_50772 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_50771 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t106676 = ({ Value t106675 = get(i_50762, NM(106), SITE(70323)); add(t106675, Value(e_50768)); }); add(t106676, Value((num(back5_50767) * 40.0))); }), made(SHAPE(1237), {Value(0.94)})}; invoke(t106673, NM(254), SITE(70324), t106674, uint32_t(10)); }); });
if (truthy(({ const Value t106677 = back5_50767; !truthy(t106677) ? t106677 : Value((h4_50771 > 58.0)); }))) {
(void)({ const Value t106678 = P14_50765; ({ const Value t106679[] = {Value((a2_50769 + (w_50772 / 2.0))), Value((h4_50771 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t106678, NM(257), SITE(70325), t106679, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t106680 = P14_50765; ({ const Value t106681[] = {Value((-58.0)), Value(function(w7479, "", 0, {K_50761, T4_50763, g_50764, i_50762}, 2))}; invoke(t106680, NM(242), SITE(70326), t106681, uint32_t(2)); }); });
return undefined;
}
// court 16754
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51045 = c[0]; Value r_51046 = c[1]; Value s2_51047 = c[2]; 
{ double e_51048 = 0.0;
for (; (e_51048 < 3.0); (e_51048 = (e_51048 + 1.0))) {
{
double a2_51049 = ((-36.0) + (e_51048 * 24.0)); double f3_51050 = (5.0 + double(i32((num(({ const Value t107261[] = {s2_51047, Value(e_51048)}; call(G.hash_224, undefined, t107261, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t107262 = P14_51045; ({ const Value t107263[] = {Value(a2_51049), Value((-1.0)), Value(23.4), Value(((f3_51050 * 3.5) + 2.0)), ({ Value t107265 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t107265, double(i32((num(({ const Value t107264[] = {s2_51047, Value(e_51048), Value(1.0)}; call(G.hash_224, undefined, t107264, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107262, NM(82), SITE(70639), t107263, uint32_t(5)); }); });
(void)({ const Value t107266 = P14_51045; ({ const Value t107267[] = {Value((a2_51049 + 1.6)), Value(2.0), Value(7.0), Value(f3_51050), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_51047, Value(e_51048))}; invoke(t107266, NM(254), SITE(70640), t107267, uint32_t(9)); }); });
(void)({ const Value t107268 = P14_51045; ({ const Value t107269[] = {listed({listed({Value((a2_51049 - 0.3)), Value(((f3_51050 * 3.5) + 1.0))}), listed({Value((a2_51049 + 2.0)), Value(((f3_51050 * 3.5) + 4.0))}), listed({Value((a2_51049 + 21.4)), Value(((f3_51050 * 3.5) + 4.0))}), listed({Value((a2_51049 + 23.7)), Value(((f3_51050 * 3.5) + 1.0))})}), ({ const Value t107270 = P14_51045; ({ const Value t107271[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t107270, NM(249), SITE(70641), t107271, uint32_t(1)); }); })}; invoke(t107268, NM(245), SITE(70642), t107269, uint32_t(2)); }); });
}
} }
return undefined;
}
// church2 17123
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value world_51178 = c[0]; Value t_51179 = c[1]; 
double G16_51180 = 60.0; double g_51181 = Jround(((num(({ Value t107462 = get(t_51179, NM(77), SITE(70786)); add(t107462, get(t_51179, NM(75), SITE(70787))); })) / 2.0) / G16_51180)); double A3_51182 = (g_51181 * G16_51180); Value look7_51183 = ({ const Value t107463[] = {world_51178, Value((A3_51182 + (G16_51180 / 2.0))), Value(g_51181)}; call(G.lookOf2_607, undefined, t107463, uint32_t(3)); });
if (truthy(({ const Value t107465 = ({ const Value t107464 = get(t_51179, NM(94), SITE(70788)); truthy(t107464) ? t107464 : Value(equal(look7_51183, TX(156))); }); truthy(t107465) ? t107465 : Value(equal(look7_51183, TX(116))); }))) {
return null;
}
const Value t107466 = listOf(f29(world_51178, t_51179)); Value a2_51184 = element(t107466, 0.0); Value b_51185 = element(t107466, 1.0);
if (((less(Value(A3_51182), a2_51184, 2) || less(Value((A3_51182 + G16_51180)), b_51185, 3)) || !truthy(({ const Value t107467[] = {({ const Value t107468 = world_51178; ({ const Value t107469[] = {Value((A3_51182 - 3000.0)), Value((A3_51182 + 3000.0))}; invoke(t107468, NM(74), SITE(70789), t107469, uint32_t(2)); }); }), Value((A3_51182 + (G16_51180 / 2.0))), Value(46.0)}; call(G.clear_311, undefined, t107467, uint32_t(3)); })))) {
return null;
}
Value kind3_51186 = ({ const Value t107470[] = {world_51178, Value(function(w7547, "", 1, {world_51178}, 2)), Value(A3_51182)}; call(G.heartOf_507, undefined, t107470, uint32_t(3)); });
return made(SHAPE(1285), {TX(6581), kind3_51186, Value(g_51181), Value((A3_51182 + 30.0)), Value((truthy(({ const Value t107471 = listed({TX(6582), TX(6583), TX(6584), TX(316), TX(6585)}); ({ const Value t107472[] = {kind3_51186}; invoke(t107471, NM(277), SITE(70790), t107472, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_51181) & i32(1023.0)))});
}
// hayracks 18052
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value K_51462 = c[0]; Value q2_51463 = c[1]; Value T4_51464 = c[2]; 
Value P14_51465 = f126(K_51462, T4_51464, undefined);
(void)({ const Value t108118 = P14_51465; ({ const Value t108119[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t108118, NM(253), SITE(71235), t108119, uint32_t(8)); }); });
(void)({ const Value t108120 = P14_51465; ({ const Value t108121[] = {({ const Value t108122 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t108123[] = {Value(function(w7618, "", 1, {}, 2))}; invoke(t108122, NM(16), SITE(71236), t108123, uint32_t(1)); }); }), get(P14_51465, NM(239), SITE(71237)), Value(0.6)}; invoke(t108120, NM(246), SITE(71238), t108121, uint32_t(3)); }); });
(void)({ const Value t108124 = P14_51465; ({ const Value t108125[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t108124, NM(82), SITE(71239), t108125, uint32_t(5)); }); });
(void)({ const Value t108126 = P14_51465; ({ const Value t108127[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_51465, NM(239), SITE(71240)), Value(0.7)}; invoke(t108126, NM(246), SITE(71241), t108127, uint32_t(3)); }); });
if ((less(get(K_51462, NM(332), SITE(71242)), Value(0.5), 1) || less(get(K_51462, NM(276), SITE(71243)), Value(0.7), 1))) {
return undefined;
}
{ double e_51467 = 0.0;
for (; (e_51467 < 5.0); (e_51467 = (e_51467 + 1.0))) {
{
double a2_51468 = (e_51467 * 2.6);
(void)({ const Value t108129 = P14_51465; ({ const Value t108130[] = {listed({listed({Value((a2_51468 - 0.95)), Value(0.25)}), listed({Value((a2_51468 - 0.8)), Value(1.2)}), listed({Value((a2_51468 - 0.1)), Value(2.0)}), listed({Value((a2_51468 + 0.6)), Value(1.3)}), listed({Value((a2_51468 + 0.95)), Value(0.3)})}), ({ Value t108131 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t108131, double(i32(e_51467) & i32(1.0))); })}; invoke(t108129, NM(245), SITE(71244), t108130, uint32_t(2)); }); });
(void)({ const Value t108132 = P14_51465; ({ const Value t108133[] = {listed({listed({listed({Value(a2_51468), Value(0.0)}), listed({Value(a2_51468), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t108132, NM(246), SITE(71245), t108133, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108136 = ({ const Value t108134[] = {K_51462}; call(G.out_640, undefined, t108134, uint32_t(1)); }); !truthy(t108136) ? t108136 : ({ const Value t108135[] = {K_51462}; call(G.warm3_641, undefined, t108135, uint32_t(1)); }); }))) {
(void)({ const Value t108137[] = {K_51462, q2_51463, Value(12.4), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6608)})}; call(G.one2_642, undefined, t108137, uint32_t(4)); });
}
return undefined;
}
// function 20113
Value w7710(const Call& c) { (void)c;     Value i_51889 = c[0]; 
return glue({TX(1643), Value(((-10.8) + (num(i_51889) * 0.61))), TX(6645)});
}
// farm 20170
Value w7717(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_723, NM(2680), SITE(71869)), get(G.TOW_724, NM(2681), SITE(71870))});
}
// caravan 20170
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value r_51904 = c[0]; 
return listed({({ Value t109206 = G.CARS_723; element(t109206, (truthy(({ const Value t109204 = r_51904; ({ const Value t109205[] = {TX(2056)}; invoke(t109204, NM(354), SITE(71871), t109205, uint32_t(1)); }); })) ? TX(2056) : TX(2058))); }), ({ Value t109209 = G.TOW_724; element(t109209, (truthy(({ const Value t109207 = r_51904; ({ const Value t109208[] = {TX(2578)}; invoke(t109207, NM(1059), SITE(71872), t109208, uint32_t(1)); }); })) ? TX(2577) : TX(313))); })});
}
// hunt 21391
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52152 = c[0]; Value v_52153 = c[1]; Value here3_52154 = c[2]; Value st4_52155 = c[3]; 
Value T4_52156 = get(self, NM(830), SITE(72616)); Value Q2_52157 = get(T4_52156, NM(830), SITE(72617)); Value P14_52158 = get(Q2_52157, NM(2702), SITE(72618)); Value S37_52159 = get(Q2_52157, NM(2724), SITE(72619)); Value e_52160 = ({ const Value t109955 = self; ({ const Value t109956[] = {S37_52159}; invoke(t109955, NM(930), SITE(72620), t109956, uint32_t(1)); }); }); Value k0_52161 = element(e_52160, 0.0);
if ((equal(k0_52161, Value(12.0)) || equal(k0_52161, Value(1.0)))) {
return Value(false);
}
double top2_52162 = ((({ Value t109957 = get(P14_52158, NM(13), SITE(72621)); Jmin(num(t109957), num(element(element(G.CAN_755, k0_52161), 1.0))); }) / 3.6) * 0.97); double lim9_52163 = (num(get(here3_52154, NM(468), SITE(72622))) / 3.6); Value moto2_52164 = get(T4_52156, NM(1071), SITE(72623)); bool ours3_52165 = (({ Value t109959 = ({ const Value t109958 = self; invoke(t109958, NM(1269), SITE(72624), nullptr, uint32_t(0)); }); less(t109959, get(get(Q2_52157, NM(2714), SITE(72625)), NM(497), SITE(72626)), 1); }) && less(add(v_52153, Value(15.0)), Value(top2_52162), 0)); double base10_52166 = (truthy(moto2_52164) ? ({ double t109963 = ({ const double t109960 = lim9_52163; truthy(t109960) ? t109960 : 47.0; }); (t109963 * num(({ const Value t109961 = self; ({ const Value t109962[] = {Value(1.42), Value(1.62)}; invoke(t109961, NM(431), SITE(72627), t109962, uint32_t(2)); }); }))); }) : ({ Value t109968 = ({ const Value t109964 = T4_52156; ({ const Value t109965[] = {here3_52154}; invoke(t109964, NM(480), SITE(72628), t109965, uint32_t(1)); }); }); (num(t109968) * num(({ const Value t109966 = self; ({ const Value t109967[] = {Value(1.45), Value(1.6)}; invoke(t109966, NM(431), SITE(72629), t109967, uint32_t(2)); }); }))); })); Value V3_52167 = ({ const Value t109969[] = {Value((ours3_52165 ? Jmax(base10_52166, num(add(v_52153, ({ const Value t109970 = self; ({ const Value t109971[] = {Value(14.0), Value(20.0)}; invoke(t109970, NM(431), SITE(72630), t109971, uint32_t(2)); }); })))) : base10_52166)), Value(30.0), Value(top2_52162)}; call(G.clamp4_220, undefined, t109969, uint32_t(3)); }); double dir_52168 = (ours3_52165 ? 1.0 : (-1.0));
Value D9_52169 = (ours3_52165 ? ({ const Value t109972[] = {Value(((num(V3_52167) - num(v_52153)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_220, undefined, t109972, uint32_t(3)); }) : ({ const Value t109973[] = {Value((num(add(V3_52167, v_52153)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_220, undefined, t109973, uint32_t(3)); })); Value at14_52170 = (ours3_52165 ? Value((num(s2_52152) - num(D9_52169))) : add(s2_52152, D9_52169)); double n3_52171 = (({ Value t109976 = ({ const Value t109974 = self; invoke(t109974, NM(1269), SITE(72631), nullptr, uint32_t(0)); }); less(t109976, ({ const Value t109975 = get(P14_52158, NM(497), SITE(72632)); !t109975.none() ? t109975 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_52172 = listed({Value(0.0), ({ const Value t109977 = self; ({ const Value t109978[] = {Value(30.0), Value(42.0)}; invoke(t109977, NM(431), SITE(72633), t109978, uint32_t(2)); }); })});
(void)({ const Value t109979 = gaps_52172; ({ const Value t109980[] = {({ Value t109983 = element(gaps_52172, 1.0); add(t109983, ({ const Value t109981 = self; ({ const Value t109982[] = {Value(24.0), Value(34.0)}; invoke(t109981, NM(431), SITE(72634), t109982, uint32_t(2)); }); })); })}; invoke(t109979, NM(2), SITE(72635), t109980, uint32_t(1)); }); });
{ double i_52177 = (num(lengthOf(get(T4_52156, NM(183), SITE(72636)), SITE(72637))) - 1.0);
for (; (i_52177 >= 0.0); (i_52177 = (i_52177 - 1.0))) {
{
Value o_52178 = ({ Value t109985 = get(T4_52156, NM(183), SITE(72638)); element(t109985, i_52177); }); double x_52179 = (num(get(o_52178, NM(77), SITE(72639))) - num(s2_52152));
if ((!truthy(get(o_52178, NM(1194), SITE(72640))) && (((equal(get(o_52178, NM(114), SITE(72641)), Value(dir_52168)) && (std::fabs(x_52179) > 130.0)) && ((std::fabs((num(get(o_52178, NM(77), SITE(72642))) - num(at14_52170))) < 190.0) || (!ours3_52165 && !truthy(moto2_52164)))) || (((!truthy(moto2_52164) && ours3_52165) && less(get(o_52178, NM(114), SITE(72643)), Value(0.0), 0)) && (x_52179 > 200.0))))) {
(void)({ const Value t109986 = get(T4_52156, NM(183), SITE(72644)); ({ const Value t109987[] = {Value(i_52177), Value(1.0)}; invoke(t109986, NM(318), SITE(72645), t109987, uint32_t(2)); }); });
}
}
} }
Value L3_52173 = Value(array());
Value a2_52175 = f7786(k0_52161, at14_52170, Value(function(w7788, "", 1, {k0_52161, e_52160, S37_52159, self}, 2)), T4_52156, dir_52168, moto2_52164, st4_52155, L3_52173, V3_52167);
bool ok2_52176 = !!truthy(a2_52175);
{ double i_52186 = 1.0;
for (; (ok2_52176 && (i_52186 <= n3_52171)); (i_52186 = (i_52186 + 1.0))) {
(void)(ok2_52176 = !!truthy(({ Value t109990 = element(({ Value t109989 = get(P14_52158, NM(1391), SITE(72646)); element(t109989, (i_52186 - 1.0)); }), 0.0); double t109991 = (num(at14_52170) - (dir_52168 * num(element(gaps_52172, i_52186)))); f7786(t109990, Value(t109991), Value(function(w7789, "", 1, {P14_52158, self}, 2)), T4_52156, dir_52168, moto2_52164, st4_52155, L3_52173, V3_52167); })));
} }
if (!ok2_52176) {
{
for (Walk t109992(L3_52173); t109992.next();) { Value o_52188 = t109992.now();
(void)({ const Value t109993 = get(T4_52156, NM(183), SITE(72647)); ({ const Value t109994[] = {({ const Value t109995 = get(T4_52156, NM(183), SITE(72648)); ({ const Value t109996[] = {o_52188}; invoke(t109995, NM(357), SITE(72649), t109996, uint32_t(1)); }); }), Value(1.0)}; invoke(t109993, NM(318), SITE(72650), t109994, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t109997 = made(SHAPE(1320), {L3_52173, Value(dir_52168), V3_52167, Value(top2_52162), Value(0.0), Value(0.0)}); set(self, NM(2714), t109997, SITE(72651)); t109997; });
({ const Value t109998 = get(self, NM(2277), SITE(72652)); const Value t110000 = get(t109998, NM(2714), SITE(72653)); const double t110001 = (num(t110000) + 1.0); set(t109998, NM(2714), Value(t110001), SITE(72654)); t110001; });
return Value(true);
}
// do 22853
Value w7935(const Call& c) { (void)c;   const Value H6_52955 = c.fn->held_()[0]; const Value how_52952 = c.fn->held_()[1]; const Value why_52953 = c.fn->held_()[2];  Value q2_52956 = c[0]; 
(void)({ const Value t111876 = H6_52955; ({ const Value t111877[] = {q2_52956, ({ const Value t111878 = H6_52955; ({ const Value t111879[] = {how_52952}; invoke(t111878, NM(1324), SITE(74588), t111879, uint32_t(1)); }); }), why_52953}; invoke(t111876, NM(2683), SITE(74589), t111877, uint32_t(3)); }); });
(void)({ const double t111880 = Jmax(num(get(q2_52956, NM(204), SITE(74590))), 0.7); set(q2_52956, NM(204), Value(t111880), SITE(74591)); t111880; });
return undefined;
}
// function 22931
Value w7944(const Call& c) { (void)c;   const Value o_52986 = c.fn->held_()[0]; const Value a2_52991 = c.fn->held_()[1]; const Value z_52992 = c.fn->held_()[2]; const Value h4_52990 = c.fn->held_()[3];  Value e2_52999 = c[0]; 
return Value(((({ Value t112031 = get(get(e2_52999, NM(554), SITE(74762)), NM(114), SITE(74763)); !equal(t112031, get(o_52986, NM(114), SITE(74764))); }) && !(({ double t112032 = (Jmin(num(a2_52991), num(z_52992)) - num(h4_52990)); less(Value(t112032), add(get(e2_52999, NM(96), SITE(74765)), Value(0.05)), 1); }) || ({ Value t112033 = add(Value(Jmax(num(a2_52991), num(z_52992))), h4_52990); less(t112033, Value((num(get(e2_52999, NM(95), SITE(74766))) - 0.05)), 0); }))) && !(({ double t112034 = (num(a2_52991) - num(h4_52990)); less(Value(t112034), get(e2_52999, NM(96), SITE(74767)), 1); }) || ({ Value t112035 = add(a2_52991, h4_52990); less(t112035, get(e2_52999, NM(95), SITE(74768)), 0); }))));
}
// may 23290
Value w7965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53151 = c[0]; Value c2_53152 = c[1]; Value gap3_53153 = c[2]; Value push_53154 = c[3]; Value top2_53155 = c[4]; 
Value T4_53156 = get(self, NM(830), SITE(75298)); Value dir_53157 = get(o_53151, NM(114), SITE(75299)); Value e_53158 = ({ const Value t112528 = self; ({ const Value t112529[] = {c2_53152, dir_53157}; invoke(t112528, NM(1271), SITE(75300), t112529, uint32_t(2)); }); }); double up6_53159 = Jmin((num(top2_53155) - num(get(c2_53152, NM(167), SITE(75301)))), 8.0);
if (((up6_53159 < 1.5) || less(push_53154, Value(0.25), 0))) {
return Value(false);
}
double D9_53160 = (({ double t112532 = (({ Value t112530 = get(e_53158, NM(77), SITE(75302)); (num(t112530) - num(get(o_53151, NM(77), SITE(75303)))); }) * num(dir_53157)); (t112532 + (num(({ Value t112531 = get(e_53158, NM(58), SITE(75304)); add(t112531, get(o_53151, NM(58), SITE(75305))); })) / 2.0)); }) + 3.0); Value u0_53161 = ({ const Value t112533[] = {Value(({ Value t112534 = get(o_53151, NM(167), SITE(75306)); (num(t112534) - num(get(c2_53152, NM(167), SITE(75307)))); })), Value(0.0), Value(up6_53159)}; call(G.clamp4_220, undefined, t112533, uint32_t(3)); }); double t1_53162 = ((up6_53159 - num(u0_53161)) / num(push_53154)); double x12_53163 = ((num(add(Value(up6_53159), u0_53161)) / 2.0) * t1_53162); double t_53164 = ((x12_53163 > D9_53160) ? ((std::sqrt(({ double t112535 = (num(u0_53161) * num(u0_53161)); (t112535 + ((2.0 * num(push_53154)) * D9_53160)); })) - num(u0_53161)) / num(push_53154)) : (t1_53162 + ((D9_53160 - x12_53163) / up6_53159))); double way3_53165 = ((num(get(c2_53152, NM(167), SITE(75308))) * t_53164) + D9_53160); double from3_53166 = ((Jmax(0.0, (num(gap3_53153) - 9.0)) / Jmax(1.0, up6_53159)) - 0.5);
Value L3_53167 = ({ const Value t112536 = get(T4_53156, NM(80), SITE(75309)); ({ const Value t112537[] = {({ Value t112538 = get(o_53151, NM(77), SITE(75310)); add(t112538, Value((num(dir_53157) * (way3_53165 + 40.0)))); })}; invoke(t112536, NM(53), SITE(75311), t112537, uint32_t(1)); }); }); double meet2_53168 = ({ double t112540 = ((num(({ const Value t112539 = get(L3_53167, NM(468), SITE(75312)); truthy(t112539) ? t112539 : Value(90.0); })) / 3.6) * 1.05); Jmin(t112540, (less(get(L3_53167, NM(481), SITE(75314)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_53167, NM(481), SITE(75313))))) : 99.0)); });
if (less(Value((way3_53165 + (meet2_53168 * (t_53164 + 0.8)))), ({ const Value t112541 = self; ({ const Value t112542[] = {get(o_53151, NM(77), SITE(75315)), dir_53157, ((less(dir_53157, Value(0.0), 1) && !equal(o_53151, T4_53156)) ? Value(Jmax(60.0, ({ Value t112544 = get(T4_53156, NM(337), SITE(75316)); (num(t112544) - ({ Value t112543 = get(o_53151, NM(77), SITE(75317)); (num(t112543) - num(get(T4_53156, NM(77), SITE(75318)))); })); }))) : get(T4_53156, NM(337), SITE(75319)))}; invoke(t112541, NM(2192), SITE(75320), t112542, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t112545(get(T4_53156, NM(2729), SITE(75321))); t112545.next();) { Value h4_53169 = t112545.now();
if (truthy(({ const Value t112550 = ({ const Value t112547 = (less(dir_53157, Value(0.0), 1) ? get(h4_53169, NM(105), SITE(75322)) : get(h4_53169, NM(1593), SITE(75323))); !truthy(t112547) ? t112547 : Value(((({ Value t112546 = get(h4_53169, NM(77), SITE(75324)); (num(t112546) - num(get(o_53151, NM(77), SITE(75325)))); }) * num(dir_53157)) > (-5.0))); }); !truthy(t112550) ? t112550 : Value((({ double t112549 = (({ Value t112548 = get(h4_53169, NM(77), SITE(75326)); (num(t112548) - num(get(o_53151, NM(77), SITE(75327)))); }) * num(dir_53157)); (t112549 - num(get(h4_53169, NM(345), SITE(75328)))); }) < (way3_53165 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t112551(get(T4_53156, NM(183), SITE(75329))); t112551.next();) { Value q2_53170 = t112551.now();
{
if (truthy(({ const bool t112554 = (equal(q2_53170, o_53151) || equal(q2_53170, c2_53152)); t112554 ? Value(t112554) : ({ const Value t112553 = get(q2_53170, NM(523), SITE(75330)); !truthy(t112553) ? t112553 : Value((std::fabs(({ Value t112552 = get(q2_53170, NM(77), SITE(75331)); (num(t112552) - num(get(o_53151, NM(77), SITE(75332)))); })) > (way3_53165 + 30.0))); }); }))) {
continue;
}
double d_53171 = (({ Value t112555 = get(q2_53170, NM(77), SITE(75333)); (num(t112555) - num(get(o_53151, NM(77), SITE(75334)))); }) * num(dir_53157)); double half5_53172 = (num(({ Value t112556 = get(q2_53170, NM(58), SITE(75335)); add(t112556, get(o_53151, NM(58), SITE(75336))); })) / 2.0);
if (!equal(get(q2_53170, NM(114), SITE(75337)), dir_53157)) {
{
if (truthy(({ const bool t112558 = (d_53171 < (-half5_53172)); t112558 ? Value(t112558) : ({ const Value t112557[] = {q2_53170}; call(G.slow_817, undefined, t112557, uint32_t(1)); }); }))) {
continue;
}
double tm_53173 = ((d_53171 - half5_53172) / Jmax(1.0, num(({ Value t112560 = ({ Value t112559 = get(o_53151, NM(167), SITE(75338)); add(t112559, Value((num(u0_53161) / 2.0))); }); add(t112560, get(q2_53170, NM(167), SITE(75339))); }))));
if (((tm_53173 > from3_53166) && (((d_53171 - half5_53172) - 4.0) < (way3_53165 + ((Jmax(3.0, num(get(q2_53170, NM(167), SITE(75340)))) * 1.1) * (t_53164 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t112561[] = {q2_53170}; call(G.slow_817, undefined, t112561, uint32_t(1)); }))) {
{
if (((d_53171 > ((({ Value t112562 = get(e_53158, NM(77), SITE(75341)); (num(t112562) - num(get(o_53151, NM(77), SITE(75342)))); }) * num(dir_53157)) + 1.0)) && ((d_53171 - half5_53172) < ((way3_53165 + 12.0) + (({ Value t112563 = get(e_53158, NM(167), SITE(75343)); (num(t112563) - num(get(q2_53170, NM(167), SITE(75344)))); }) * t_53164))))) {
return Value(false);
}
}
} else {
if (((d_53171 > 0.0) && less(({ const Value t112564 = self; ({ const Value t112565[] = {q2_53170}; invoke(t112564, NM(53), SITE(75345), t112565, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t112566 = get(q2_53170, NM(77), SITE(75346)); (num(t112566) - num(get(e_53158, NM(77), SITE(75347)))); }) * num(dir_53157)) > (-2.0)) && ({ double t112572 = ({ double t112571 = ({ double t112569 = (({ Value t112567 = get(q2_53170, NM(77), SITE(75348)); (num(t112567) - num(get(e_53158, NM(77), SITE(75349)))); }) * num(dir_53157)); (t112569 - (num(({ Value t112568 = get(q2_53170, NM(58), SITE(75350)); add(t112568, get(e_53158, NM(58), SITE(75351))); })) / 2.0)); }); (t112571 + (({ Value t112570 = get(q2_53170, NM(167), SITE(75352)); (num(t112570) - num(get(e_53158, NM(167), SITE(75353)))); }) * t_53164)); }); less(Value(t112572), add(get(o_53151, NM(58), SITE(75354)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_53171 <= 0.0) && ((less(get(q2_53170, NM(519), SITE(75355)), Value(0.0), 1) || less(({ const Value t112573 = self; ({ const Value t112574[] = {q2_53170}; invoke(t112573, NM(53), SITE(75356), t112574, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t112575 = self; ({ const Value t112576[] = {o_53151}; invoke(t112575, NM(53), SITE(75357), t112576, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_53171) - half5_53172) < (6.0 + (Jmax(0.0, ({ Value t112577 = get(q2_53170, NM(167), SITE(75358)); (num(t112577) - num(get(o_53151, NM(167), SITE(75359)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_53151, T4_53156) && !equal(get(T4_53156, NM(2789), SITE(75360)), null))) {
{
double d_53174 = (({ Value t112578 = get(T4_53156, NM(77), SITE(75361)); (num(t112578) - num(get(o_53151, NM(77), SITE(75362)))); }) * num(dir_53157)); double half5_53175 = (num(({ Value t112579 = get(T4_53156, NM(58), SITE(75363)); add(t112579, get(o_53151, NM(58), SITE(75364))); })) / 2.0); double v_53176 = (num(get(T4_53156, NM(167), SITE(75365))) * num(dir_53157));
if (less(dir_53157, Value(0.0), 0)) {
{
if (((d_53174 > (-half5_53175)) && (((d_53174 - half5_53175) - 4.0) < (way3_53165 + ((Jmax(3.0, num(get(T4_53156, NM(167), SITE(75366)))) * 1.1) * (t_53164 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_53174 > 0.0) ? Value(((({ Value t112580 = get(T4_53156, NM(77), SITE(75367)); (num(t112580) - num(get(e_53158, NM(77), SITE(75368)))); }) > (-2.0)) && ({ double t112585 = ({ double t112584 = ({ double t112583 = ({ Value t112581 = get(T4_53156, NM(77), SITE(75369)); (num(t112581) - num(get(e_53158, NM(77), SITE(75370)))); }); (t112583 - (num(({ Value t112582 = get(T4_53156, NM(58), SITE(75371)); add(t112582, get(e_53158, NM(58), SITE(75372))); })) / 2.0)); }); (t112584 + ((v_53176 - num(get(e_53158, NM(167), SITE(75373)))) * t_53164)); }); less(Value(t112585), add(get(o_53151, NM(58), SITE(75374)), Value(7.0)), 0); }))) : ({ const Value t112591 = ({ const Value t112590 = ({ const Value t112589 = ({ const bool t112586 = less(get(T4_53156, NM(924), SITE(75375)), Value(0.15), 1); t112586 ? Value(t112586) : get(self, NM(909), SITE(75376)); }); truthy(t112589) ? t112589 : Value(less(({ const Value t112587 = self; ({ const Value t112588[] = {o_53151}; invoke(t112587, NM(53), SITE(75377), t112588, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t112590) ? t112590 : Value((((-d_53174) - half5_53175) < (6.0 + (Jmax(0.0, (v_53176 - num(get(o_53151, NM(167), SITE(75378))))) * 4.0)))); }); truthy(t112591) ? t112591 : Value((less(Value(v_53176), add(get(o_53151, NM(167), SITE(75379)), Value(3.0)), 1) && ((((-d_53174) - half5_53175) / (v_53176 - num(get(o_53151, NM(167), SITE(75380))))) < t_53164))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// rnd 23438
Value w7974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t112764[] = {get(get(self, NM(4), SITE(75542)), NM(106), SITE(75543)), Value(910.0), Value(({ const Value t112765 = self; const Value t112767 = get(t112765, NM(115), SITE(75544)); const double t112768 = (num(t112767) + 1.0); set(t112765, NM(115), Value(t112768), SITE(75545)); t112768; }))}; call(G.hash_224, undefined, t112764, uint32_t(3)); });
}
// lim 24809
Value w8031(const Call& c) { (void)c;     Value x_53681 = c[0]; Value t114474 = c[1]; if (t114474.undef()) t114474 = Value(0.0); Value a2_53682 = t114474; Value t114475 = c[2]; if (t114475.undef()) t114475 = Value(1.0); Value b_53683 = t114475; 
return (less(x_53681, a2_53682, 0) ? a2_53682 : (less(x_53681, b_53683, 1) ? b_53683 : x_53681));
}
// yawn 24858
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value t_53724 = c[0]; 
double a2_53725 = ({ Value t114539 = ({ const Value t114537[] = {t_53724, Value(0.2), Value(0.9)}; call(G.ease2_854, undefined, t114537, uint32_t(3)); }); (num(t114539) * (1.0 - num(({ const Value t114538[] = {t_53724, Value(2.4), Value(3.2)}; call(G.ease2_854, undefined, t114538, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((-0.1) * a2_53725)), ({ const Value t114540[] = {G.D2_857, listed({Value(0.13), Value(0.08)}), Value(a2_53725)}; call(G.mid2_856, undefined, t114540, uint32_t(3)); }), ({ const Value t114541[] = {G.E_858, listed({Value((-0.22)), Value(0.4)}), Value(a2_53725)}; call(G.mid2_856, undefined, t114541, uint32_t(3)); }), Value(((-0.35) * a2_53725))});
}
// selfie 24971
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value t_53797 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.5), Value(0.24)}), G.E_858, Value(((-0.12) + (0.08 * num(({ const Value t114665[] = {Value((num(t_53797) * 2.0))}; call(G.sin2_844, undefined, t114665, uint32_t(1)); })))))});
}
// function 26164
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value __53959 = c[0]; Value i_53960 = c[1]; 
double x_53961 = ({ double t114931 = ((-0.56) + ((0.94 * ({ double t114929 = Jmod(num(i_53960), 10.0); (t114929 + (0.5 * double(i32(num(({ const Value t114928[] = {Value((num(i_53960) / 10.0))}; call(G.floor_874, undefined, t114928, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t114931 + (0.02 * num(({ const Value t114930[] = {Value(3.0), i_53960}; call(G.hash_224, undefined, t114930, uint32_t(2)); })))); }); double y_53962 = ({ double t114934 = (0.92 - (0.085 * num(({ const Value t114932[] = {Value((num(i_53960) / 10.0))}; call(G.floor_874, undefined, t114932, uint32_t(1)); })))); (t114934 + (0.02 * num(({ const Value t114933[] = {Value(4.0), i_53960}; call(G.hash_224, undefined, t114933, uint32_t(2)); })))); }); double r_53963 = (0.013 + (0.006 * num(({ const Value t114935[] = {Value(8.0), i_53960}; call(G.hash_224, undefined, t114935, uint32_t(2)); }))));
return glue({TX(1643), Value((x_53961 - r_53963)), TX(197), Value(y_53962), TX(1433), Value(r_53963), TX(197), Value(r_53963), TX(2595), Value((2.0 * r_53963)), TX(6690), Value(r_53963), TX(197), Value(r_53963), TX(2595), Value(((-2.0) * r_53963)), TX(6691)});
}
// ready2 28667
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54082 = c[0]; 
if (!truthy(get(q2_54082, NM(1215), SITE(77816)))) {
{
for (Walk t115120(listed({TX(572), TX(522), TX(1393), TX(6698), TX(6699), TX(315)})); t115120.next();) { Value k_54083 = t115120.now();
if (equal(Value(kindOf(element(q2_54082, k_54083))), TX(100))) {
{
if (equal(k_54083, TX(522))) {
{
(void)({ const Value t115121 = element(q2_54082, k_54083); set(q2_54082, NM(845), t115121, SITE(77817)); t115121; });
if (truthy(({ const Value t115123 = ({ const Value t115122 = get(q2_54082, NM(761), SITE(77818)); !truthy(t115122) ? t115122 : get(q2_54082, NM(221), SITE(77819)); }); !truthy(t115123) ? t115123 : get(q2_54082, NM(131), SITE(77820)); }))) {
(void)({ const Value t115125 = ({ const Value t115124[] = {q2_54082}; call(G.reach2_953, undefined, t115124, uint32_t(1)); }); set(q2_54082, NM(842), t115125, SITE(77821)); t115125; });
}
}
}
if (equal(k_54083, TX(572))) {
(void)({ const Value t115127 = ({ const Value t115126[] = {element(q2_54082, k_54083), get(q2_54082, NM(428), SITE(77822))}; call(G.ridge_954, undefined, t115126, uint32_t(2)); }); set(q2_54082, NM(533), t115127, SITE(77823)); t115127; });
}
(void)({ const Value t115129 = ({ const Value t115128[] = {element(q2_54082, k_54083)}; call(G.P7_949, undefined, t115128, uint32_t(1)); }); put(q2_54082, k_54083, t115129); t115129; });
}
}
}
(void)({ const bool t115130 = true; set(q2_54082, NM(1215), Value(t115130), SITE(77824)); t115130; });
}
}
return q2_54082;
}
// function 29148
Value w8239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_54197 = c.fn->held_()[0]; const Value side7_54198 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(77989)), NM(92), SITE(77990)))) {
return Value(array());
}
double m3_54199 = ({ double t115332 = G.CELL5_972; (t115332 / G.STEP3_973); }); double N8_54200 = (m3_54199 + (2.0 * G.PAD_974));
Value v_54202 = ({ const Value t115333 = global(NM(154), SITE(77991)); ({ const Value t115334[] = {made(SHAPE(11), {Value(N8_54200)}), Value(function(w8241, "", 2, {side7_54198, n3_54197, Value(m3_54199), self}, 2))}; invoke(t115333, NM(100), SITE(77992), t115334, uint32_t(2)); }); });

(void)(v_54202 = ({ Value t115336 = ({ Value t115335 = v_54202; f8242(t115335, G.HOLE_975, true); }); f8242(t115336, G.HOLE_975, false); }));
(void)(v_54202 = ({ Value t115338 = ({ Value t115337 = v_54202; f8242(t115337, G.LONG2_976, false); }); f8242(t115338, G.LONG2_976, true); }));
Value cut3_54204 = ({ const Value t115339 = v_54202; ({ const Value t115340[] = {Value(function(w8244, "", 2, {side7_54198, n3_54197, Value(m3_54199), self}, 2))}; invoke(t115339, NM(16), SITE(77993), t115340, uint32_t(1)); }); });
return ({ const Value t115341 = cut3_54204; ({ const Value t115342[] = {Value(G.PAD_974), Value((N8_54200 - G.PAD_974))}; invoke(t115341, NM(211), SITE(77994), t115342, uint32_t(2)); }); });
}
// capOf 30809
Value w8405(const Call& c) { (void)c;     Value len2_54804 = c[0]; 
return (less(len2_54804, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_54804)) * 0.3)), Value(0.0)}));
}
// function 30928
Value w8411(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54812 = c.fn->held_()[0]; const Value u_54813 = c.fn->held_()[1];  Value v_54814 = c[0]; Value q2_54815 = c[1]; 
return add(v_54814, Value(({ double t117298 = (num(element(b_54812, q2_54815)) - num(v_54814)); (t117298 * num(({ const Value t117297[] = {u_54813}; call(G.clamp4_220, undefined, t117297, uint32_t(1)); }))); })));
}
// heard 35904
bool f8524(Value S37_55152) { 
return less(get(get(S37_55152, NM(939), SITE(81120)), NM(947), SITE(81121)), Value(0.5), 1);
}
// function 36236
static Sleeper g8561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55259 = c[0]; 
Value l_55260 = Value(array());
{ double i_55262 = 0.0;
for (; (i_55262 < 4.0); (i_55262 = (i_55262 + 1.0))) {
{
Value a2_55263 = ({ const Value t119944 = S37_55259; ({ const Value t119945[] = {({ const Value t119946 = S37_55259; ({ const Value t119947[] = {TX(672), TX(886), TX(944), TX(671), TX(39), TX(718)}; invoke(t119946, NM(919), SITE(81588), t119947, uint32_t(6)); }); }), TX(12)}; invoke(t119944, NM(920), SITE(81589), t119945, uint32_t(2)); }); });
(void)({ const Value t119948 = a2_55263; const Value t119950 = get(t119948, NM(7), SITE(81590)); const double t119951 = (num(t119950) - (i_55262 * 0.8)); set(t119948, NM(7), Value(t119951), SITE(81591)); t119951; });
(void)({ const Value t119952 = l_55260; ({ const Value t119953[] = {a2_55263}; invoke(t119952, NM(2), SITE(81592), t119953, uint32_t(1)); }); });
}
} }
Value f3_55261 = ({ const Value t119954 = S37_55259; ({ const Value t119955[] = {({ const Value t119956 = S37_55259; ({ const Value t119957[] = {TX(672), TX(718)}; invoke(t119956, NM(919), SITE(81593), t119957, uint32_t(2)); }); }), TX(12)}; invoke(t119954, NM(920), SITE(81594), t119955, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119958 = S37_55259; ({ Arr* t119959 = array(2); t119959->push(({ const Value t119960 = f3_55261; ({ const Value t119961[] = {add(get(S37_55259, NM(7), SITE(81595)), Value(2.4)), get(S37_55259, NM(108), SITE(81596))}; invoke(t119960, NM(918), SITE(81597), t119961, uint32_t(2)); }); })); spread(t119959, ({ const Value t119962 = l_55260; ({ const Value t119963[] = {Value(function(w8562, "", 2, {S37_55259}, 2))}; invoke(t119962, NM(16), SITE(81598), t119963, uint32_t(1)); }); })); const Value t119959r = invoke(t119958, NM(270), SITE(81599), t119959->a, uint32_t(t119959->n)); keep(t119959); t119959r; }); })});
(void)({ const double t119964 = (-1.0); set(f3_55261, NM(114), Value(t119964), SITE(81600)); t119964; });
(void)({ const Value t119965 = l_55260; ({ const Value t119966[] = {Value(function(w8563, "", 1, {}, 2))}; invoke(t119965, NM(21), SITE(81601), t119966, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119967 = S37_55259; ({ Arr* t119968 = array(2); t119968->push(({ const Value t119969 = f3_55261; ({ const Value t119970[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t119969, NM(922), SITE(81602), t119970, uint32_t(3)); }); })); spread(t119968, ({ const Value t119971 = l_55260; ({ const Value t119972[] = {Value(function(w8564, "", 1, {S37_55259}, 2))}; invoke(t119971, NM(16), SITE(81603), t119972, uint32_t(1)); }); })); const Value t119968r = invoke(t119967, NM(270), SITE(81604), t119968->a, uint32_t(t119968->n)); keep(t119968); t119968r; }); })});
(void)({ const Value t119973 = S37_55259; ({ const Value t119974[] = {TX(1212), Value((-24.0)), f3_55261}; invoke(t119973, NM(902), SITE(81605), t119974, uint32_t(3)); }); });
if (truthy(({ const Value t119975 = S37_55259; ({ const Value t119976[] = {Value(0.4)}; invoke(t119975, NM(221), SITE(81606), t119976, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119977 = element(l_55260, 0.0); ({ const Value t119978[] = {TX(1016), Value(2.0)}; invoke(t119977, NM(922), SITE(81607), t119978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119979 = f3_55261; ({ const Value t119980[] = {TX(792), Value(2.0)}; invoke(t119979, NM(922), SITE(81608), t119980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119981 = f3_55261; ({ const Value t119982[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t119981, NM(922), SITE(81609), t119982, uint32_t(3)); }); })});
(void)({ const Value t119983 = S37_55259; ({ const Value t119984[] = {TX(1212), Value((-24.0)), f3_55261}; invoke(t119983, NM(902), SITE(81610), t119984, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t119985 = f3_55261; ({ const Value t119986[] = {TX(816), Value(1.6)}; invoke(t119985, NM(922), SITE(81611), t119986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119987 = S37_55259; ({ Arr* t119988 = array(2); t119988->push(({ const Value t119989 = f3_55261; ({ const Value t119990[] = {Value(1.0)}; invoke(t119989, NM(924), SITE(81612), t119990, uint32_t(1)); }); })); spread(t119988, ({ const Value t119991 = l_55260; ({ const Value t119992[] = {Value(function(w8565, "", 1, {}, 2))}; invoke(t119991, NM(16), SITE(81613), t119992, uint32_t(1)); }); })); const Value t119988r = invoke(t119987, NM(270), SITE(81614), t119988->a, uint32_t(t119988->n)); keep(t119988); t119988r; }); })});
co_return undefined;
}
Value w8561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 37800
double f8680(double a2_55651, double b_55652, Value R3_55642) { 
return (a2_55651 + ((b_55652 - a2_55651) * num(call(R3_55642, undefined, nullptr, uint32_t(0)))));
}
// wide 37830
Value w8683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121363 = get(self, NM(2848), SITE(82840)); ({ const Value t121364[] = {Value(function(w8684, "", 1, {}, 2))}; invoke(t121363, NM(55), SITE(82841), t121364, uint32_t(1)); }); });
}
// one 38012
Value w8730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55829 = c[0]; 
Value P14_55830 = get(self, NM(929), SITE(83195));
return Value(function(w8731, "", 1, {P14_55830, a2_55829}, 2));
}
// dart 38215
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_55970 = c[0]; Value a2_55971 = c[1]; Value x_55972 = c[2]; Value y_55973 = c[3]; Value m3_55974 = c[4]; Value t_55975 = c[5]; Value line8_55976 = c[6]; 
Value P14_55977 = ({ const Value t122022[] = {K_55970, a2_55971, x_55972, y_55973, m3_55974, line8_55976}; call(G.pen2_1184, undefined, t122022, uint32_t(6)); });
(void)({ const Value t122023 = P14_55977; ({ const Value t122024[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t122025[] = {TX(6795)}; call(t_55975, undefined, t122025, uint32_t(1)); })}; invoke(t122023, NM(278), SITE(83368), t122024, uint32_t(2)); }); });
(void)({ const Value t122026 = P14_55977; ({ const Value t122027[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122028[] = {TX(6796)}; call(t_55975, undefined, t122028, uint32_t(1)); }), Value(0.01)}; invoke(t122026, NM(48), SITE(83369), t122027, uint32_t(3)); }); });
return undefined;
}
// room 40902
Value w8894(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56790 = 0.0;
for (Walk t123707(({ const Value t123708 = G.kept3_1239; invoke(t123708, NM(1296), SITE(84577), nullptr, uint32_t(0)); })); t123707.next();) { Value m3_56791 = t123707.now();
(void)(sum5_56790 = ({ double t123710 = sum5_56790; (t123710 + (truthy(m3_56791) ? (({ Value t123709 = get(get(m3_56791, NM(271), SITE(84578)), NM(27), SITE(84579)); (num(t123709) * num(get(get(m3_56791, NM(271), SITE(84580)), NM(40), SITE(84581)))); }) * 8.0) : 0.0)); }));
}
for (Walk t123711(G.kept3_1239); t123711.next();) { const Value t123712 = listOf(t123711.now()); Value k_56792 = element(t123712, 0.0); Value m3_56793 = element(t123712, 1.0);
{
if (({ double t123713 = sum5_56790; (t123713 <= G.ROOM2_1241); })) {
break;
}
if (truthy(({ const Value t123714 = m3_56793; !truthy(t123714) ? t123714 : Value(less(get(G.kept3_1239, NM(177), SITE(84582)), Value(1.0), 1)); }))) {
{
(void)(sum5_56790 = ({ double t123716 = sum5_56790; (t123716 - (({ Value t123715 = get(get(m3_56793, NM(271), SITE(84583)), NM(27), SITE(84584)); (num(t123715) * num(get(get(m3_56793, NM(271), SITE(84585)), NM(40), SITE(84586)))); }) * 8.0)); }));
(void)({ Value t123719 = get(m3_56793, NM(271), SITE(84589)); ({ const double t123718 = ({ const double t123717 = 0.0; set(get(m3_56793, NM(315), SITE(84587)), NM(27), Value(t123717), SITE(84588)); t123717; }); set(t123719, NM(27), Value(t123718), SITE(84590)); t123718; }); });
if (truthy(get(m3_56793, NM(1026), SITE(84591)))) {
(void)({ const double t123720 = 0.0; set(get(m3_56793, NM(1026), SITE(84592)), NM(27), Value(t123720), SITE(84593)); t123720; });
}
(void)({ const Value t123721 = G.kept3_1239; ({ const Value t123722[] = {k_56792}; invoke(t123721, NM(496), SITE(84594), t123722, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 41398
Value w8910(const Call& c) { (void)c;   const Value g_56901 = c.fn->held_()[0];  const Value t123889 = listOf(c[0]); Value c2_56902 = element(t123889, 0.0); Value p_56903 = element(t123889, 1.0); 
return ({ const Value t123890 = g_56901; ({ const Value t123891[] = {p_56903, c2_56902}; invoke(t123890, NM(43), SITE(84669), t123891, uint32_t(2)); }); });
}
// function 44742
Value w8982(const Call& c) { (void)c;     Value a2_57144 = c[0]; Value b2_57145 = c[1]; 
return add(a2_57144, element(b2_57145, 0.0));
}
// function 44752
Value w8992(const Call& c) { (void)c;     Value q2_57158 = c[0]; 
return element(q2_57158, 1.0);
}
// function 44756
Value w8995(const Call& c) { (void)c;     Value q2_57163 = c[0]; 
return ({ const Value t124489[] = {q2_57163, Value(16.0)}; call(global(NM(1106), SITE(84994)), undefined, t124489, uint32_t(2)); });
}
// function 44779
Value w9009(const Call& c) { (void)c;     Value z_57209 = c[0]; 
return ({ const Value t124575 = z_57209; ({ const Value t124576[] = {Value(2.0)}; invoke(t124575, NM(174), SITE(85033), t124576, uint32_t(1)); }); });
}
// cas 46918
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57786 = c[0]; Value seed2_57787 = c[1]; Value r_57788 = c[2]; 
Value l_57789 = Value(array()); double foot8_57790 = 0.16;
double at14_57791 = (num(W8_57786) * num(({ const Value t125566[] = {Value(0.05), Value(0.12)}; call(r_57788, undefined, t125566, uint32_t(2)); })));
while (({ double t125567 = at14_57791; (t125567 < (num(W8_57786) * 0.9)); })) {
{
double g_57792 = ({ double t125570 = Jpow(num(({ const Value t125568[] = {Value(0.35), Value(1.5)}; call(r_57788, undefined, t125568, uint32_t(2)); })), 1.3); Jmin(t125570, ({ double t125569 = (num(W8_57786) * 0.93); (t125569 - at14_57791); })); }); Value k_57793 = ({ const Value t125571[] = {Value(0.45), Value(1.0)}; call(r_57788, undefined, t125571, uint32_t(2)); }); Value up6_57794 = ({ const Value t125572[] = {Value((-0.03)), Value(0.16)}; call(r_57788, undefined, t125572, uint32_t(2)); });
if ((g_57792 < 0.16)) {
break;
}
(void)({ const Value t125573[] = {l_57789, r_57788, Value(at14_57791), Value((at14_57791 + g_57792)), add(Value(foot8_57790), up6_57794), Value(({ Value t125575 = ({ const Value t125574[] = {Value(0.15), Value(0.24)}; call(r_57788, undefined, t125574, uint32_t(2)); }); (num(t125575) * (0.7 + (0.4 * num(k_57793)))); })), Value((std::ceil((g_57792 * 8.0)) + 3.0))}; call(G.bank2_1386, undefined, t125573, uint32_t(7)); });
double n3_57795 = (1.0 + double(i32((g_57792 * num(({ const Value t125576[] = {Value(1.0), Value(2.4)}; call(r_57788, undefined, t125576, uint32_t(2)); })))) | i32(0.0)));
{ double i_57796 = 0.0;
for (; (i_57796 < n3_57795); (i_57796 = (i_57796 + 1.0))) {
{
double x_57797 = ({ double t125581 = at14_57791; (t125581 + (g_57792 * num(({ const Value t125578[] = {Value((num(({ double t125580 = i_57796; add(Value(t125580), ({ const Value t125579[] = {Value(0.2), Value(0.8)}; call(r_57788, undefined, t125579, uint32_t(2)); })); })) / n3_57795)), Value(0.12), Value(0.88)}; call(G.clamp4_220, undefined, t125578, uint32_t(3)); })))); }); double t_57798 = (Jpow(num(({ const Value t125582[] = {Value(0.2), Value(0.62)}; call(r_57788, undefined, t125582, uint32_t(2)); })), 1.2) * num(k_57793)); double wa_57799 = Jmin((g_57792 * 0.42), num(({ Value t125585 = ({ const Value t125583[] = {Value(0.09), Value(0.16)}; call(r_57788, undefined, t125583, uint32_t(2)); }); add(t125585, Value((t_57798 * num(({ const Value t125584[] = {Value(0.14), Value(0.26)}; call(r_57788, undefined, t125584, uint32_t(2)); }))))); })));
(void)({ Value t125589 = ({ const Value t125586[] = {W8_57786, Value(x_57797), Value(wa_57799)}; call(G.within2_1385, undefined, t125586, uint32_t(3)); }); Value t125590 = add(Value(foot8_57790), up6_57794); Value t125591 = ({ const Value t125587[] = {Value(1.8), Value(3.2)}; call(r_57788, undefined, t125587, uint32_t(2)); }); f1705(l_57789, r_57788, t125589, t125590, Value(t_57798), wa_57799, t125591, ({ const Value t125588[] = {Value((-0.34)), Value((-0.05))}; call(r_57788, undefined, t125588, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_57788, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t125592 = l_57789; ({ const Value t125593[] = {listed({({ double t125595 = (at14_57791 + g_57792); add(Value(t125595), ({ const Value t125594[] = {Value(0.03), Value(0.1)}; call(r_57788, undefined, t125594, uint32_t(2)); })); }), ({ Value t125597 = add(Value(foot8_57790), up6_57794); add(t125597, ({ const Value t125596[] = {Value(0.02), Value(0.12)}; call(r_57788, undefined, t125596, uint32_t(2)); })); }), Value(0.0), ({ const Value t125598[] = {Value(0.02), Value(0.04)}; call(r_57788, undefined, t125598, uint32_t(2)); })})}; invoke(t125592, NM(2), SITE(85424), t125593, uint32_t(1)); }); });
}
(void)(at14_57791 = ({ double t125600 = at14_57791; (t125600 + (g_57792 + Jpow(num(({ const Value t125599[] = {Value(0.05), Value(0.7)}; call(r_57788, undefined, t125599, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_57789, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1523), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// kh 47094
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57950 = c[0]; Value seed2_57951 = c[1]; Value ph_57952 = c[2]; 
Value r_57953 = ({ const Value t125845[] = {seed2_57951, Value(17.0)}; call(G.dice3_1382, undefined, t125845, uint32_t(2)); }); Value P14_57954 = ({ const Value t125846[] = {Value(0.72), Value(0.92)}; call(r_57953, undefined, t125846, uint32_t(2)); }); Value s2_57955 = ({ const Value t125847[] = {seed2_57951, Value(4.0)}; call(G.hash_224, undefined, t125847, uint32_t(2)); }); Value C5_57956 = Value(array()); double turn5_57957 = (2.7 + (0.2 * std::sin((num(ph_57952) * 0.7))));
{ double i_57958 = (-1.0);
for (; ({ double t125849 = i_57958; (t125849 < ((num(W8_57950) / num(P14_57954)) + 1.0)); }); (i_57958 = (i_57958 + 1.0))) {
(void)({ const Value t125850 = C5_57956; ({ const Value t125851[] = {listed({Value((num(({ double t125853 = (i_57958 + 0.5); add(Value(t125853), ({ const Value t125852[] = {Value((-0.13)), Value(0.13)}; call(r_57953, undefined, t125852, uint32_t(2)); })); })) * num(P14_57954))), add(Value(0.56), ({ const Value t125854[] = {Value((-0.03)), Value(0.05)}; call(r_57953, undefined, t125854, uint32_t(2)); })), ({ const Value t125855[] = {Value(0.75), Value(1.12)}; call(r_57953, undefined, t125855, uint32_t(2)); })})}; invoke(t125850, NM(2), SITE(85431), t125851, uint32_t(1)); }); });
} }
return Value(function(w9220, "", 2, {s2_57955, ph_57952, C5_57956, P14_57954, Value(turn5_57957), W8_57950}, 2));
}
// floor 48790
Value w9312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58551 = c[0]; 
double G16_58552 = 1000.0; double u_58553 = (num(s2_58551) / G16_58552); double i_58554 = std::floor(u_58553); Value low9_58555 = Value(function(w9313, "low9", 1, {Value(G16_58552), self}, 2));
return ({ const Value t127151[] = {({ const Value t127152[] = {Value(i_58554)}; call(low9_58555, undefined, t127152, uint32_t(1)); }), ({ const Value t127153[] = {Value((i_58554 + 1.0))}; call(low9_58555, undefined, t127153, uint32_t(1)); }), ({ const Value t127154[] = {Value((u_58553 - i_58554)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127154, uint32_t(3)); })}; call(G.mix3_221, undefined, t127151, uint32_t(3)); });
}
// off3 49562
double f9374(double a2_58892, double b_58893, Value v_58894, Value st4_58875) { Globals& G = *now_; if (missing(v_58894)) v_58894 = st4_58875; 
return (1.0 - num(({ const Value t128295[] = {v_58894, Value(a2_58892), Value(b_58893)}; call(G.ease_223, undefined, t128295, uint32_t(3)); })));
}
// snowman 49740
Value w9384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58910 = c[0]; Value P14_58911 = c[1]; Value r_58912 = c[2]; Value thumb_58913 = c[3]; 
Value w_58914 = get(c2_58910, NM(162), SITE(87499));
(void)({ const Value t128532 = ({ const Value t128531[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_58911, undefined, t128531, uint32_t(1)); }); set(c2_58910, NM(25), t128532, SITE(87500)); t128532; });
for (Walk t128533(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t128533.next();) { const Value t128534 = listOf(t128533.now()); Value y_58915 = element(t128534, 0.0); Value R3_58916 = element(t128534, 1.0);
{
(void)({ const Value t128535 = c2_58910; invoke(t128535, NM(159), SITE(87501), nullptr, uint32_t(0)); });
(void)({ const Value t128536 = c2_58910; ({ const Value t128537[] = {Value(0.0), y_58915, R3_58916, Value(0.0), Value(G.TAU26_1468)}; invoke(t128536, NM(175), SITE(87502), t128537, uint32_t(5)); }); });
(void)({ const Value t128538 = c2_58910; invoke(t128538, NM(161), SITE(87503), nullptr, uint32_t(0)); });
(void)({ const double t128539 = (num(w_58914) * 0.7); set(c2_58910, NM(162), Value(t128539), SITE(87504)); t128539; });
(void)({ const Value t128540 = c2_58910; invoke(t128540, NM(163), SITE(87505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128542 = ({ const Value t128541[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_58911, undefined, t128541, uint32_t(1)); }); set(c2_58910, NM(25), t128542, SITE(87506)); t128542; });
(void)({ const Value t128543 = c2_58910; invoke(t128543, NM(159), SITE(87507), nullptr, uint32_t(0)); });
(void)({ const Value t128544 = c2_58910; ({ const Value t128545[] = {Value(0.2), Value(1.74)}; invoke(t128544, NM(166), SITE(87508), t128545, uint32_t(2)); }); });
(void)({ const Value t128546 = c2_58910; ({ const Value t128547[] = {Value(0.52), Value(1.68)}; invoke(t128546, NM(165), SITE(87509), t128547, uint32_t(2)); }); });
(void)({ const Value t128548 = c2_58910; ({ const Value t128549[] = {Value(0.21), Value(1.64)}; invoke(t128548, NM(165), SITE(87510), t128549, uint32_t(2)); }); });
(void)({ const Value t128550 = c2_58910; invoke(t128550, NM(161), SITE(87511), nullptr, uint32_t(0)); });
(void)({ const Value t128552 = ({ const Value t128551[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_58911, undefined, t128551, uint32_t(1)); }); set(c2_58910, NM(25), t128552, SITE(87512)); t128552; });
(void)({ const Value t128553 = c2_58910; invoke(t128553, NM(159), SITE(87513), nullptr, uint32_t(0)); });
(void)({ const Value t128554 = c2_58910; ({ const Value t128555[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1468)}; invoke(t128554, NM(175), SITE(87514), t128555, uint32_t(5)); }); });
for (Walk t128556(listed({Value(1.05), Value(1.25)})); t128556.next();) { Value y_58917 = t128556.now();
{
(void)({ const Value t128557 = c2_58910; ({ const Value t128558[] = {Value(0.34), y_58917}; invoke(t128557, NM(166), SITE(87515), t128558, uint32_t(2)); }); });
(void)({ const Value t128559 = c2_58910; ({ const Value t128560[] = {Value(0.32), y_58917, Value(0.035), Value(0.0), Value(G.TAU26_1468)}; invoke(t128559, NM(175), SITE(87516), t128560, uint32_t(5)); }); });
}
}
(void)({ const Value t128561 = c2_58910; invoke(t128561, NM(161), SITE(87517), nullptr, uint32_t(0)); });
if (less(r_58912, Value(0.6), 0)) {
{
(void)({ const Value t128562 = c2_58910; ({ const Value t128563[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t128562, NM(44), SITE(87518), t128563, uint32_t(4)); }); });
(void)({ const Value t128564 = c2_58910; ({ const Value t128565[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t128564, NM(44), SITE(87519), t128565, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t128567 = ({ const Value t128566[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_58911, undefined, t128566, uint32_t(1)); }); set(c2_58910, NM(25), t128567, SITE(87520)); t128567; });
(void)({ const Value t128568 = c2_58910; invoke(t128568, NM(159), SITE(87521), nullptr, uint32_t(0)); });
(void)({ const Value t128569 = c2_58910; ({ const Value t128570[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t128569, NM(175), SITE(87522), t128570, uint32_t(5)); }); });
(void)({ const Value t128571 = c2_58910; invoke(t128571, NM(161), SITE(87523), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128573 = ({ const Value t128572[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_58911, undefined, t128572, uint32_t(1)); }); set(c2_58910, NM(158), t128573, SITE(87524)); t128573; });
(void)({ const double t128574 = Jmax(0.05, num(w_58914)); set(c2_58910, NM(162), Value(t128574), SITE(87525)); t128574; });
(void)({ const Value t128575 = c2_58910; invoke(t128575, NM(159), SITE(87526), nullptr, uint32_t(0)); });
(void)({ const Value t128576 = c2_58910; ({ const Value t128577[] = {Value((-0.3)), Value(1.3)}; invoke(t128576, NM(166), SITE(87527), t128577, uint32_t(2)); }); });
(void)({ const Value t128578 = c2_58910; ({ const Value t128579[] = {Value((-0.75)), Value(1.05)}; invoke(t128578, NM(165), SITE(87528), t128579, uint32_t(2)); }); });
if (truthy(thumb_58913)) {
{
(void)({ const Value t128580 = c2_58910; ({ const Value t128581[] = {Value(0.3), Value(1.28)}; invoke(t128580, NM(166), SITE(87529), t128581, uint32_t(2)); }); });
(void)({ const Value t128582 = c2_58910; ({ const Value t128583[] = {Value(0.8), Value(1.36)}; invoke(t128582, NM(165), SITE(87530), t128583, uint32_t(2)); }); });
(void)({ const Value t128584 = c2_58910; ({ const Value t128585[] = {Value(0.84), Value(1.58)}; invoke(t128584, NM(165), SITE(87531), t128585, uint32_t(2)); }); });
(void)({ const Value t128586 = c2_58910; ({ const Value t128587[] = {Value(0.8), Value(1.36)}; invoke(t128586, NM(166), SITE(87532), t128587, uint32_t(2)); }); });
(void)({ const Value t128588 = c2_58910; ({ const Value t128589[] = {Value(0.96), Value(1.36)}; invoke(t128588, NM(165), SITE(87533), t128589, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128590 = c2_58910; ({ const Value t128591[] = {Value(0.3), Value(1.28)}; invoke(t128590, NM(166), SITE(87534), t128591, uint32_t(2)); }); });
(void)({ const Value t128592 = c2_58910; ({ const Value t128593[] = {Value(0.72), Value(1.5)}; invoke(t128592, NM(165), SITE(87535), t128593, uint32_t(2)); }); });
}
}
(void)({ const Value t128594 = c2_58910; invoke(t128594, NM(163), SITE(87536), nullptr, uint32_t(0)); });
return undefined;
}
// function 49867
Value w9392(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_58953 = c.fn->held_()[0]; const Value o_58960 = c.fn->held_()[1]; const Value z_58961 = c.fn->held_()[2];   
return ({ const Value t128728 = self; ({ const Value t128729[] = {K_58953, o_58960, z_58961}; invoke(t128728, NM(258), SITE(87664), t128729, uint32_t(3)); }); });
}
// jack 51300
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value p_60151 = c[0]; Value t130893 = c[1]; if (t130893.undef()) t130893 = Value(0.14); Value h4_60152 = t130893; Value t130894 = c[2]; if (t130894.undef()) t130894 = Value(0.0); Value u_60153 = t130894; 
(void)({ const Value t130895 = p_60151; ({ const Value t130896[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6975), Value(1.0), Value(0.02)}; invoke(t130895, NM(126), SITE(89479), t130896, uint32_t(7)); }); });
(void)({ const Value t130897 = p_60151; ({ const Value t130898[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5572)}; invoke(t130897, NM(112), SITE(89480), t130898, uint32_t(4)); }); });
(void)({ const Value t130899 = p_60151; ({ const Value t130900[] = {Value(0.47), Value(0.04), Value(0.035), TX(5572)}; invoke(t130899, NM(112), SITE(89481), t130900, uint32_t(4)); }); });
(void)({ const Value t130901 = p_60151; ({ const Value t130902[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_60152) - 0.03))})}), TX(3823), Value(0.045)}; invoke(t130901, NM(255), SITE(89482), t130902, uint32_t(3)); }); });
(void)({ const Value t130903 = p_60151; ({ const Value t130904[] = {Value((-0.03)), Value((num(h4_60152) - 0.012)), Value(0.06), Value(0.02), TX(1636)}; invoke(t130903, NM(216), SITE(89483), t130904, uint32_t(5)); }); });
(void)({ const Value t130905 = p_60151; ({ const Value t130906[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60153))))})}), G.STEEL3_1494, Value(0.022)}; invoke(t130905, NM(255), SITE(89484), t130906, uint32_t(3)); }); });
(void)({ const Value t130907 = p_60151; ({ const Value t130908[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_60153))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60153))))})}), G.BLACK5_1499, Value(0.034)}; invoke(t130907, NM(183), SITE(89485), t130908, uint32_t(3)); }); });
return undefined;
}
// function 51787
Value w9568(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60319 = c.fn->held_()[0]; const Value f3_60320 = c.fn->held_()[1]; const Value d_60321 = c.fn->held_()[2]; const Value w_60322 = c.fn->held_()[3];  Value p2_60334 = c[0]; 
return ({ const Value t131535[] = {p2_60334, s2_60319, f3_60320, d_60321, w_60322}; call(G.head2_1544, undefined, t131535, uint32_t(5)); });
}
// fivetowers 59643
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K_61631 = c[0]; Value i_61632 = c[1]; Value T4_61633 = c[2]; 
Value g_61634 = ({ const Value t134304 = K_61631; ({ const Value t134305[] = {Value(0.42), get(T4_61633, NM(235), SITE(91525)), Value(2.2)}; invoke(t134304, NM(30), SITE(91526), t134305, uint32_t(3)); }); }); Value P14_61635 = f126(K_61631, T4_61633, made(SHAPE(1274), {g_61634, Value((less(({ const Value t134306 = T4_61633; ({ const Value t134307[] = {Value(1.0)}; invoke(t134306, NM(126), SITE(91527), t134307, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134308[] = {K_61631, P14_61635, Value(190.0), Value(24.0), get(i_61632, NM(106), SITE(91528))}; call(G.scree_1775, undefined, t134308, uint32_t(5)); });
for (Walk t134309(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t134309.next();) { const Value t134310 = listOf(t134309.now()); Value a2_61636 = element(t134310, 0.0); Value w_61637 = element(t134310, 1.0); Value h4_61638 = element(t134310, 2.0);
(void)({ const Value t134311[] = {K_61631, P14_61635, a2_61636, Value((num(w_61637) * (0.9 + (0.3 * num(({ const Value t134312 = T4_61633; ({ const Value t134313[] = {Value(4.0), a2_61636}; invoke(t134312, NM(126), SITE(91529), t134313, uint32_t(2)); }); })))))), Value((num(h4_61638) * (0.85 + (0.3 * num(({ const Value t134314 = T4_61633; ({ const Value t134315[] = {Value(5.0), a2_61636}; invoke(t134314, NM(126), SITE(91530), t134315, uint32_t(2)); }); })))))), add(get(i_61632, NM(106), SITE(91531)), a2_61636)}; call(G.tower2_1774, undefined, t134311, uint32_t(6)); });
}
(void)({ const Value t134316[] = {K_61631, P14_61635, Value(185.0), Value(15.0), add(get(i_61632, NM(106), SITE(91532)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134316, uint32_t(6)); });
return undefined;
}
// lift6 59847
double f9847(Value x_61788, Value a2_61780, double flat10_61783, Value w_61781, Value h4_61782, Value i_61773) { Globals& G = *now_; 
double d_61789 = ({ double t134790 = Jmax(0.0, (std::fabs((num(x_61788) - num(a2_61780))) - flat10_61783)); (t134790 / (num(w_61781) - flat10_61783)); }); double n3_61790 = Jmin(1.0, (d_61789 * 6.0));
return ({ double t134792 = ((num(h4_61782) * (0.98 - (0.98 * Jpow(d_61789, 1.15)))) - 8.0); (t134792 + ((n3_61790 * (1.0 - d_61789)) * ((9.0 * num(({ const Value t134791[] = {get(i_61773, NM(106), SITE(91791)), add(a2_61780, Value(200.0)), Value((num(x_61788) / 13.0))}; call(G.noise_225, undefined, t134791, uint32_t(3)); }))) - 4.0))); });
}
// shape5 60117
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value X_61945 = c[0]; Value z_61946 = c[1]; Value base10_61947 = c[2]; Value k_61948 = c[3]; Value sd_61949 = c[4]; 
Value n3_61950 = ({ const Value t135208[] = {sd_61949, add(Value(1460.0), k_61948), Value((num(X_61945) / ((num(z_61946) * 0.4) + 160.0)))}; call(G.noise_225, undefined, t135208, uint32_t(3)); }); Value g_61951 = ({ const Value t135209[] = {sd_61949, add(Value(1461.0), k_61948), Value((num(X_61945) / ((num(z_61946) * 0.1) + 40.0)))}; call(G.noise_225, undefined, t135209, uint32_t(3)); }); double off3_61952 = Jmax(0.0, (num(z_61946) - 62.0)); double a2_61953 = ((0.185 * Jmin(off3_61952, 170.0)) + ((1.4 * num(n3_61950)) * Jmin(1.0, (off3_61952 / 60.0)))); double b_61954 = ({ double t135211 = ({ double t135210 = Jmax(0.0, (num(z_61946) - 250.0)); (t135210 * (0.15 + (0.09 * num(n3_61950)))); }); (t135211 + ((0.02 * Jmin(num(z_61946), 900.0)) * num(g_61951))); });
return (less(z_61946, Value(62.0), 0) ? base10_61947 : ({ Value t135212 = add(base10_61947, Value(a2_61953)); add(t135212, Value(Jmin(b_61954, (90.0 + (40.0 * num(n3_61950)))))); }));
}
// sign2 60726
Value w9958(const Call& c) { (void)c;     Value K_62340 = c[0]; Value P14_62341 = c[1]; Value t_62342 = c[2]; Value w_62343 = c[3]; Value b_62344 = c[4]; Value t136095 = c[5]; if (t136095.undef()) t136095 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_62345 = t136095; 
const Value t136096 = K_62340; needObject(t136096); Value c2_62346 = get(t136096, NM(128), SITE(92630));
(void)({ const Value t136099 = ({ const Value t136097 = K_62340; ({ const Value t136098[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_62341, NM(235), SITE(92631))))))), Value(700.0)}; invoke(t136097, NM(283), SITE(92632), t136098, uint32_t(2)); }); }); set(c2_62346, NM(24), t136099, SITE(92633)); t136099; });
Value W8_62347 = add(get(({ const Value t136100 = c2_62346; ({ const Value t136101[] = {t_62342}; invoke(t136100, NM(26), SITE(92634), t136101, uint32_t(1)); }); }), NM(27), SITE(92635)), Value(6.0));
if (less(W8_62347, Value((num(w_62343) * num(get(P14_62341, NM(235), SITE(92636))))), 1)) {
return undefined;
}
(void)({ const Value t136102 = P14_62341; ({ const Value t136103[] = {Value(({ double t136104 = (num(w_62343) / 2.0); (t136104 - ((num(W8_62347) / num(get(P14_62341, NM(235), SITE(92637)))) / 2.0)); })), b_62344, Value((num(W8_62347) / num(get(P14_62341, NM(235), SITE(92638))))), Value(Jmax(0.95, (9.0 / num(get(P14_62341, NM(235), SITE(92639)))))), q2_62345, Value(false)}; invoke(t136102, NM(82), SITE(92640), t136103, uint32_t(6)); }); });
(void)({ const Value t136108 = ({ const Value t136105 = K_62340; ({ const Value t136106[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t136107 = (0.55 + (0.4 * num(get(get(K_62340, NM(171), SITE(92641)), NM(263), SITE(92642))))); (t136107 + (0.3 * num(get(get(K_62340, NM(171), SITE(92643)), NM(203), SITE(92644))))); }))}; invoke(t136105, NM(233), SITE(92645), t136106, uint32_t(2)); }); }); set(c2_62346, NM(25), t136108, SITE(92646)); t136108; });
(void)({ const Value t136109 = TX(11); set(c2_62346, NM(28), t136109, SITE(92647)); t136109; });
(void)({ const Value t136110 = c2_62346; ({ const Value t136111[] = {t_62342, ({ const Value t136112 = P14_62341; ({ const Value t136113[] = {Value((num(w_62343) / 2.0))}; invoke(t136112, NM(83), SITE(92648), t136113, uint32_t(1)); }); }), ({ const Value t136114 = P14_62341; ({ const Value t136115[] = {add(b_62344, Value(0.16))}; invoke(t136114, NM(241), SITE(92649), t136115, uint32_t(1)); }); })}; invoke(t136110, NM(29), SITE(92650), t136111, uint32_t(3)); }); });
(void)({ const Value t136116 = TX(12); set(c2_62346, NM(28), t136116, SITE(92651)); t136116; });
return undefined;
}
// arch 63113
Value w10164(const Call& c) { Globals& G = *now_; (void)c;     Value K_63303 = c[0]; Value i_63304 = c[1]; Value T4_63305 = c[2]; 
const Value t138473 = T4_63305; needObject(t138473); Value r_63306 = get(t138473, NM(126), SITE(94047)); const Value t138474 = K_63303; needObject(t138474); Value c2_63307 = get(t138474, NM(128), SITE(94048)); Value L3_63308 = get(t138474, NM(171), SITE(94049)); double m3_63309 = (num(get(T4_63305, NM(235), SITE(94050))) * 1.5); Value P14_63310 = ({ const Value t138475[] = {K_63303, get(T4_63305, NM(83), SITE(94051)), add(get(T4_63305, NM(8), SITE(94052)), Value(2.0)), Value(m3_63309), get(T4_63305, NM(48), SITE(94053)), ({ const Value t138476[] = {K_63303}; call(G.sunSide_1915, undefined, t138476, uint32_t(1)); })}; call(G.pen4_1889, undefined, t138475, uint32_t(6)); }); Value g_63311 = ({ const Value t138477[] = {K_63303}; call(G.dusk_1916, undefined, t138477, uint32_t(1)); });
(void)({ const double t138478 = 0.9; set(c2_63307, NM(162), Value(t138478), SITE(94054)); t138478; });
(void)({ const Value t138479 = c2_63307; invoke(t138479, NM(159), SITE(94055), nullptr, uint32_t(0)); });
Value l_63313 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_63314 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t138480 = l_63313; ({ const Value t138481[] = {Value(function(w10166, "", 2, {c2_63307, P14_63310}, 2))}; invoke(t138480, NM(21), SITE(94056), t138481, uint32_t(1)); }); });
(void)({ const Value t138482 = c2_63307; invoke(t138482, NM(164), SITE(94057), nullptr, uint32_t(0)); });
(void)({ const Value t138483 = q2_63314; ({ const Value t138484[] = {Value(function(w10167, "", 2, {c2_63307, P14_63310}, 2))}; invoke(t138483, NM(21), SITE(94058), t138484, uint32_t(1)); }); });
(void)({ const Value t138485 = c2_63307; invoke(t138485, NM(164), SITE(94059), nullptr, uint32_t(0)); });
(void)({ const Value t138486 = f10165(listed({Value(188.0), Value(104.0), Value(70.0)}), K_63303, i_63304, L3_63308, g_63311); set(c2_63307, NM(25), t138486, SITE(94060)); t138486; });
(void)({ const Value t138487 = c2_63307; ({ const Value t138488[] = {TX(207)}; invoke(t138487, NM(161), SITE(94061), t138488, uint32_t(1)); }); });
(void)({ const Value t138489 = get(T4_63305, NM(48), SITE(94062)); set(c2_63307, NM(158), t138489, SITE(94063)); t138489; });
(void)({ const Value t138490 = c2_63307; invoke(t138490, NM(163), SITE(94064), nullptr, uint32_t(0)); });
(void)({ const Value t138491 = P14_63310; ({ const Value t138492[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t138493 = K_63303; ({ const Value t138494[] = {({ const Value t138495 = get(K_63303, NM(171), SITE(94065)); ({ const Value t138496[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138495, NM(267), SITE(94066), t138496, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_63308, NM(262), SITE(94067)))))))}; invoke(t138493, NM(233), SITE(94068), t138494, uint32_t(2)); }); }), Value(false)}; invoke(t138491, NM(245), SITE(94069), t138492, uint32_t(3)); }); });
(void)({ const Value t138497 = P14_63310; ({ const Value t138498[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t138499 = K_63303; ({ const Value t138500[] = {({ const Value t138501 = get(K_63303, NM(171), SITE(94070)); ({ const Value t138502[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138501, NM(267), SITE(94071), t138502, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_63308, NM(262), SITE(94072)))))))}; invoke(t138499, NM(233), SITE(94073), t138500, uint32_t(2)); }); }), Value(false)}; invoke(t138497, NM(245), SITE(94074), t138498, uint32_t(3)); }); });
(void)({ const Value t138503 = P14_63310; ({ const Value t138504[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t138505 = K_63303; ({ const Value t138506[] = {({ const Value t138507 = get(K_63303, NM(171), SITE(94075)); ({ const Value t138508[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t138507, NM(267), SITE(94076), t138508, uint32_t(1)); }); }), Value(0.6)}; invoke(t138505, NM(233), SITE(94077), t138506, uint32_t(2)); }); }), Value(0.8)}; invoke(t138503, NM(246), SITE(94078), t138504, uint32_t(3)); }); });
(void)({ r_63306; undefined; });
return undefined;
}
// function 63189
Value w10174(const Call& c) { (void)c;     Value a2_63358 = c[0]; 
return listed({listed({a2_63358, Value(0.0)}), listed({a2_63358, Value(6.0)})});
}
// devil 63482
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K_63603 = c[0]; Value q2_63604 = c[1]; Value T4_63605 = c[2]; 
const Value t139375 = K_63603; needObject(t139375); Value c2_63606 = get(t139375, NM(128), SITE(94709)); double u_63607 = Jmod(num(({ double t139378 = (num(get(K_63603, NM(123), SITE(94710))) * 0.035); add(Value(t139378), ({ const Value t139376 = T4_63605; ({ const Value t139377[] = {Value(1.0)}; invoke(t139376, NM(126), SITE(94711), t139377, uint32_t(1)); }); })); })), 1.0); Value X_63608 = add(get(q2_63604, NM(77), SITE(94712)), Value(((u_63607 - 0.5) * 260.0))); const Value t139381 = listOf(({ const Value t139379 = T4_63605; ({ const Value t139380[] = {X_63608}; invoke(t139379, NM(53), SITE(94713), t139380, uint32_t(1)); }); })); Value x_63609 = element(t139381, 0.0); Value y_63610 = element(t139381, 1.0); double life_63611 = ({ Value t139384 = ({ const Value t139382[] = {Value(u_63607), Value(0.0), Value(0.15)}; call(G.ease_223, undefined, t139382, uint32_t(3)); }); (num(t139384) * (1.0 - num(({ const Value t139383[] = {Value(u_63607), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t139383, uint32_t(3)); })))); }); double H6_63612 = ({ double t139387 = (26.0 + (40.0 * num(({ const Value t139385 = T4_63605; ({ const Value t139386[] = {Value(2.0)}; invoke(t139385, NM(126), SITE(94714), t139386, uint32_t(1)); }); })))); (t139387 * num(get(T4_63605, NM(235), SITE(94715)))); }); Value dust2_63613 = ({ const Value t139388 = K_63603; ({ const Value t139389[] = {({ const Value t139390 = K_63603; ({ const Value t139391[] = {get(q2_63604, NM(108), SITE(94716)), ({ const Value t139392 = get(K_63603, NM(171), SITE(94717)); ({ const Value t139393[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t139392, NM(267), SITE(94718), t139393, uint32_t(1)); }); })}; invoke(t139390, NM(284), SITE(94719), t139391, uint32_t(2)); }); }), get(get(K_63603, NM(171), SITE(94720)), NM(274), SITE(94721)), Value(0.22)}; invoke(t139388, NM(234), SITE(94722), t139389, uint32_t(3)); }); }); double n3_63614 = 26.0;
{ double j_63615 = 0.0;
for (; (j_63615 < n3_63614); (j_63615 = (j_63615 + 1.0))) {
{
double v_63616 = (j_63615 / n3_63614); double w_63617 = ({ double t139396 = ((1.6 + ((9.0 * v_63616) * v_63616)) + (1.2 * std::sin(({ double t139395 = (j_63615 * 1.7); (t139395 + (num(get(K_63603, NM(123), SITE(94723))) * 3.0)); })))); (t139396 * num(get(T4_63605, NM(235), SITE(94724)))); }); double sway2_63618 = ({ double t139398 = (({ double t139397 = (std::sin(((num(get(K_63603, NM(123), SITE(94725))) * 0.7) + (v_63616 * 3.2))) * 5.0); (t139397 * num(get(T4_63605, NM(235), SITE(94726)))); }) * v_63616); (t139398 + (((v_63616 * v_63616) * 9.0) * num(get(T4_63605, NM(235), SITE(94727))))); }); double a2_63619 = ({ double t139399 = (num(get(K_63603, NM(123), SITE(94728))) * 6.0); (t139399 - (j_63615 * 0.8)); });
(void)({ const Value t139402 = ({ const Value t139400 = K_63603; ({ const Value t139401[] = {dust2_63613, Value(((0.3 * life_63611) * (1.0 - (v_63616 * 0.72))))}; invoke(t139400, NM(233), SITE(94729), t139401, uint32_t(2)); }); }); set(c2_63606, NM(25), t139402, SITE(94730)); t139402; });
(void)({ const Value t139403 = c2_63606; invoke(t139403, NM(159), SITE(94731), nullptr, uint32_t(0)); });
(void)({ const Value t139404 = c2_63606; ({ const Value t139405[] = {add(add(x_63609, Value(sway2_63618)), Value(((std::cos(a2_63619) * w_63617) * 0.28))), Value((num(y_63610) - (v_63616 * H6_63612))), Value(w_63617), Value(Jmax(1.4, ((H6_63612 / n3_63614) * 1.2))), Value((0.1 * std::sin(a2_63619))), Value(0.0), Value(G.TAU34_1881)}; invoke(t139404, NM(160), SITE(94732), t139405, uint32_t(7)); }); });
(void)({ const Value t139406 = c2_63606; invoke(t139406, NM(161), SITE(94733), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t139409 = ({ const Value t139407 = K_63603; ({ const Value t139408[] = {dust2_63613, Value((0.3 * life_63611))}; invoke(t139407, NM(233), SITE(94734), t139408, uint32_t(2)); }); }); set(c2_63606, NM(25), t139409, SITE(94735)); t139409; });
(void)({ const Value t139410 = c2_63606; invoke(t139410, NM(159), SITE(94736), nullptr, uint32_t(0)); });
(void)({ const Value t139411 = c2_63606; ({ const Value t139412[] = {x_63609, y_63610, Value((7.0 * num(get(T4_63605, NM(235), SITE(94737))))), Value((1.7 * num(get(T4_63605, NM(235), SITE(94738))))), Value(0.0), Value(0.0), Value(G.TAU34_1881)}; invoke(t139411, NM(160), SITE(94739), t139412, uint32_t(7)); }); });
(void)({ const Value t139413 = c2_63606; invoke(t139413, NM(161), SITE(94740), nullptr, uint32_t(0)); });
return undefined;
}
// wintry 65682
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value K_64178 = c[0]; 
Value d_64179 = ({ const Value t140329[] = {K_64178}; call(G.doyOf_400, undefined, t140329, uint32_t(1)); });
return ((less(d_64179, Value(312.0), 1) || less(d_64179, Value(105.0), 0)) ? ({ const Value t140330 = global(NM(50), SITE(95243)); ({ const Value t140331[] = {({ const Value t140332 = global(NM(50), SITE(95244)); ({ const Value t140333[] = {K_64178}; invoke(t140332, NM(1487), SITE(95245), t140333, uint32_t(1)); }); }), made(SHAPE(861), {Value(1.0)})}; invoke(t140330, NM(427), SITE(95246), t140331, uint32_t(2)); }); }) : K_64178);
}
// pylonline 66448
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_64676 = c[0]; Value i_64677 = c[1]; Value T4_64678 = c[2]; 
Value P14_64679 = ({ const Value t141706[] = {K_64676, T4_64678}; call(G.kit3_2039, undefined, t141706, uint32_t(2)); });
{ double e_64681 = 0.0;
for (; (e_64681 < 3.0); (e_64681 = (e_64681 + 1.0))) {
{
double a2_64682 = ((-34.0) + (e_64681 * 32.0)); double l_64683 = 4.0;
(void)({ const Value t141708 = P14_64679; ({ const Value t141709[] = {listed({listed({Value((a2_64682 - 2.6)), Value(0.0)}), listed({Value((a2_64682 + l_64683)), Value(22.0)})}), listed({listed({Value((a2_64682 + 2.0)), Value(0.0)}), listed({Value(((a2_64682 + l_64683) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t141708, NM(256), SITE(96077), t141709, uint32_t(5)); }); });
for (Walk t141710(listed({Value(15.0), Value(19.0)})); t141710.next();) { Value b_64684 = t141710.now();
{
(void)({ const Value t141711 = P14_64679; ({ const Value t141712[] = {listed({listed({listed({Value(((a2_64682 + l_64683) - 5.6)), b_64684}), listed({Value(((a2_64682 + l_64683) + 5.6)), b_64684})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t141711, NM(246), SITE(96078), t141712, uint32_t(3)); }); });
for (Walk t141713(listed({Value((-5.0)), Value(5.0)})); t141713.next();) { Value d_64685 = t141713.now();
(void)({ const Value t141714 = P14_64679; ({ const Value t141715[] = {listed({listed({listed({add(Value((a2_64682 + l_64683)), d_64685), b_64684}), listed({add(Value((a2_64682 + l_64683)), d_64685), Value((num(b_64684) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t141714, NM(246), SITE(96079), t141715, uint32_t(3)); }); });
}
}
}
}
} }
Value w_64680 = Value(array());
for (Walk t141716(listed({Value(13.5), Value(17.5)})); t141716.next();) { Value b_64686 = t141716.now();
for (Walk t141717(listed({Value((-5.0)), Value(5.0)})); t141717.next();) { Value d_64687 = t141717.now();
{ double e_64688 = (-1.0);
for (; (e_64688 < 3.0); (e_64688 = (e_64688 + 1.0))) {
{
Value a2_64689 = add(Value((((-34.0) + (e_64688 * 32.0)) + 4.0)), d_64687); Value l_64690 = Value(array());
{ double q2_64691 = 0.0;
for (; (q2_64691 <= 8.0); (q2_64691 = (q2_64691 + 1.0))) {
(void)({ const Value t141720 = l_64690; ({ const Value t141721[] = {listed({add(a2_64689, Value((q2_64691 * 4.0))), Value((num(b_64686) - (2.6 * std::sin(((M_PI * q2_64691) / 8.0)))))})}; invoke(t141720, NM(2), SITE(96080), t141721, uint32_t(1)); }); });
} }
(void)({ const Value t141722 = w_64680; ({ const Value t141723[] = {l_64690}; invoke(t141722, NM(2), SITE(96081), t141723, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t141724 = get(K_64676, NM(128), SITE(96082)); invoke(t141724, NM(31), SITE(96083), nullptr, uint32_t(0)); });
{
Value g_64692 = ({ const Value t141725 = get(K_64676, NM(128), SITE(96084)); ({ const Value t141726[] = {({ const Value t141727 = P14_64679; ({ const Value t141728[] = {Value((-66.0))}; invoke(t141727, NM(83), SITE(96085), t141728, uint32_t(1)); }); }), Value(0.0), ({ const Value t141729 = P14_64679; ({ const Value t141730[] = {Value(72.0)}; invoke(t141729, NM(83), SITE(96086), t141730, uint32_t(1)); }); }), Value(0.0)}; invoke(t141725, NM(265), SITE(96087), t141726, uint32_t(4)); }); }); Value q2_64693 = ({ const Value t141731 = K_64676; ({ const Value t141732[] = {({ const Value t141733 = get(K_64676, NM(171), SITE(96088)); ({ const Value t141734[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t141733, NM(267), SITE(96089), t141734, uint32_t(1)); }); }), get(get(K_64676, NM(171), SITE(96090)), NM(78), SITE(96091)), Value(0.2)}; invoke(t141731, NM(234), SITE(96092), t141732, uint32_t(3)); }); });
(void)({ const Value t141735 = g_64692; ({ const Value t141736[] = {Value(0.0), ({ const Value t141737 = K_64676; ({ const Value t141738[] = {q2_64693, Value(0.0)}; invoke(t141737, NM(233), SITE(96093), t141738, uint32_t(2)); }); })}; invoke(t141735, NM(43), SITE(96094), t141736, uint32_t(2)); }); });
(void)({ const Value t141739 = g_64692; ({ const Value t141740[] = {Value(0.22), ({ const Value t141741 = K_64676; ({ const Value t141742[] = {q2_64693}; invoke(t141741, NM(233), SITE(96095), t141742, uint32_t(1)); }); })}; invoke(t141739, NM(43), SITE(96096), t141740, uint32_t(2)); }); });
(void)({ const Value t141743 = g_64692; ({ const Value t141744[] = {Value(0.78), ({ const Value t141745 = K_64676; ({ const Value t141746[] = {q2_64693}; invoke(t141745, NM(233), SITE(96097), t141746, uint32_t(1)); }); })}; invoke(t141743, NM(43), SITE(96098), t141744, uint32_t(2)); }); });
(void)({ const Value t141747 = g_64692; ({ const Value t141748[] = {Value(1.0), ({ const Value t141749 = K_64676; ({ const Value t141750[] = {q2_64693, Value(0.0)}; invoke(t141749, NM(233), SITE(96099), t141750, uint32_t(2)); }); })}; invoke(t141747, NM(43), SITE(96100), t141748, uint32_t(2)); }); });
(void)({ const Value t141751 = get(K_64676, NM(128), SITE(96101)); invoke(t141751, NM(159), SITE(96102), nullptr, uint32_t(0)); });
for (Walk t141752(w_64680); t141752.next();) { Value l_64694 = t141752.now();
(void)({ const Value t141753 = l_64694; ({ const Value t141754[] = {Value(function(w10451, "", 2, {K_64676, P14_64679}, 2))}; invoke(t141753, NM(21), SITE(96103), t141754, uint32_t(1)); }); });
}
(void)({ const Value t141755 = g_64692; set(get(K_64676, NM(128), SITE(96104)), NM(158), t141755, SITE(96105)); t141755; });
(void)({ const double t141756 = 0.7; set(get(K_64676, NM(128), SITE(96106)), NM(162), Value(t141756), SITE(96107)); t141756; });
(void)({ const Value t141757 = get(K_64676, NM(128), SITE(96108)); invoke(t141757, NM(163), SITE(96109), nullptr, uint32_t(0)); });
}
(void)({ const Value t141758 = get(K_64676, NM(128), SITE(96110)); invoke(t141758, NM(38), SITE(96111), nullptr, uint32_t(0)); });
return undefined;
}
// function 66530
Value w10458(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64729 = c.fn->held_()[0]; const Value T4_64731 = c.fn->held_()[1]; const Value i_64730 = c.fn->held_()[2];   
Value P14_64732 = ({ const Value t141866[] = {K_64729, T4_64731}; call(G.kit3_2039, undefined, t141866, uint32_t(2)); }); Value log_64733 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t141867 = P14_64732; ({ const Value t141868[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_64733, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t141867, NM(151), SITE(96182), t141868, uint32_t(9)); }); });
(void)({ const Value t141869 = P14_64732; ({ const Value t141870[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_64733, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t141869, NM(253), SITE(96183), t141870, uint32_t(8)); }); });
(void)({ const Value t141871 = P14_64732; ({ const Value t141872[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t141873 = K_64729; ({ const Value t141874[] = {({ const Value t141875 = K_64729; ({ const Value t141876[] = {({ const Value t141877 = get(K_64729, NM(171), SITE(96184)); ({ const Value t141878[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t141877, NM(267), SITE(96185), t141878, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t141879 = get(K_64729, NM(171), SITE(96186)); ({ const Value t141880[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t141879, NM(101), SITE(96187), t141880, uint32_t(4)); }); }))))}; invoke(t141875, NM(234), SITE(96188), t141876, uint32_t(3)); }); })}; invoke(t141873, NM(233), SITE(96189), t141874, uint32_t(1)); }); })}; invoke(t141871, NM(245), SITE(96190), t141872, uint32_t(2)); }); });
(void)({ const Value t141881 = P14_64732; ({ const Value t141882[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_64733, Value(1.4)}; invoke(t141881, NM(246), SITE(96191), t141882, uint32_t(3)); }); });
(void)({ const Value t141883 = P14_64732; ({ const Value t141884[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t141883, NM(82), SITE(96192), t141884, uint32_t(5)); }); });
(void)({ const Value t141885 = P14_64732; ({ const Value t141886[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_64730, NM(106), SITE(96193))}; invoke(t141885, NM(254), SITE(96194), t141886, uint32_t(9)); }); });
(void)({ const Value t141887 = P14_64732; ({ const Value t141888[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t141887, NM(260), SITE(96195), t141888, uint32_t(7)); }); });
(void)({ const Value t141889 = P14_64732; ({ const Value t141890[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t141889, NM(246), SITE(96196), t141890, uint32_t(3)); }); });
for (Walk t141891(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t141891.next();) { const Value t141892 = listOf(t141891.now()); Value a2_64734 = element(t141892, 0.0); Value h4_64735 = element(t141892, 1.0);
(void)({ const Value t141893 = P14_64732; ({ const Value t141894[] = {a2_64734, Value((-1.0)), h4_64735, TX(105), Value(double(i32(num(a2_64734)) & i32(7.0)))}; invoke(t141893, NM(261), SITE(96197), t141894, uint32_t(5)); }); });
}
return undefined;
}
// farmstand 68217
Value w10649(const Call& c) { Globals& G = *now_; (void)c;     Value K_65816 = c[0]; Value q2_65817 = c[1]; Value T4_65818 = c[2]; 
Value P14_65819 = f126(K_65816, T4_65818, undefined);
(void)({ const Value t144619 = P14_65819; ({ const Value t144620[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t144619, NM(246), SITE(97878), t144620, uint32_t(3)); }); });
(void)({ const Value t144621 = P14_65819; ({ const Value t144622[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t144621, NM(245), SITE(97879), t144622, uint32_t(2)); }); });
(void)({ const Value t144623[] = {P14_65819, Value((-2.2)), Value(4.4)}; call(G.table5_2073, undefined, t144623, uint32_t(3)); });
{ double e_65820 = 0.0;
for (; (e_65820 < 6.0); (e_65820 = (e_65820 + 1.0))) {
(void)({ const Value t144625 = P14_65819; ({ const Value t144626[] = {Value(((-1.9) + (e_65820 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t144625, NM(248), SITE(97880), t144626, uint32_t(6)); }); });
} }
{ double e_65821 = 0.0;
for (; (e_65821 < 6.0); (e_65821 = (e_65821 + 1.0))) {
(void)({ const Value t144628 = P14_65819; ({ const Value t144629[] = {Value((0.4 + (e_65821 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t144628, NM(82), SITE(97881), t144629, uint32_t(6)); }); });
} }
(void)({ const Value t144630 = P14_65819; ({ const Value t144631[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t144630, NM(248), SITE(97882), t144631, uint32_t(6)); }); });
(void)({ const Value t144632[] = {P14_65819, TX(7874), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144632, uint32_t(7)); });
if (truthy(({ const Value t144633[] = {K_65816}; call(G.out5_2062, undefined, t144633, uint32_t(1)); }))) {
{
(void)({ const Value t144634[] = {K_65816, q2_65817, Value((-3.2)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6624)})}; call(G.one4_2065, undefined, t144634, uint32_t(4)); });
(void)({ const Value t144635[] = {K_65816, q2_65817, Value(2.9), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144635, uint32_t(5)); });
}
}
return undefined;
}
// neonyard 68819
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_66204 = c[0]; Value i_66205 = c[1]; Value T4_66206 = c[2]; 
Value P14_66207 = ({ const Value t145705[] = {K_66204, T4_66206}; call(G.kit4_2081, undefined, t145705, uint32_t(2)); }); Value d_66208 = get(get(K_66204, NM(171), SITE(98539)), NM(203), SITE(98540));
(void)({ const Value t145706 = P14_66207; ({ const Value t145707[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t145706, NM(245), SITE(98541), t145707, uint32_t(3)); }); });

(void)f10707(TX(7892), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_66204, P14_66207, d_66208);
(void)f10707(TX(1891), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_66204, P14_66207, d_66208);
(void)({ const Value t145708 = P14_66207; ({ const Value t145709[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t145708, NM(246), SITE(98542), t145709, uint32_t(3)); }); });
(void)({ const Value t145710 = P14_66207; ({ const Value t145711[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t145710, NM(245), SITE(98543), t145711, uint32_t(2)); }); });
(void)({ const Value t145712[] = {K_66204, P14_66207, TX(7893), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1886, NM(1537), SITE(98544)), ({ const Value t145713[] = {K_66204, Value(3.0)}; call(G.flick_1893, undefined, t145713, uint32_t(2)); })}; call(G.word_2088, undefined, t145712, uint32_t(8)); });
Value st4_66210 = ({ const Value t145714[] = {Value(16.0), Value(function(w10708, "", 1, {}, 2))}; call(G.ring_2090, undefined, t145714, uint32_t(2)); });
(void)({ const Value t145715 = P14_66207; ({ const Value t145716[] = {st4_66210, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t145715, NM(245), SITE(98545), t145716, uint32_t(2)); }); });
(void)({ const Value t145717[] = {K_66204, P14_66207, listed({st4_66210}), get(G.NEON2_1886, NM(896), SITE(98546)), Value(1.4)}; call(G.tube3_1891, undefined, t145717, uint32_t(5)); });
(void)f10707(TX(7027), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_66204, P14_66207, d_66208);
(void)({ const Value t145718 = P14_66207; ({ const Value t145719[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t145718, NM(245), SITE(98547), t145719, uint32_t(2)); }); });
(void)({ const Value t145720 = P14_66207; ({ const Value t145721[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t145720, NM(245), SITE(98548), t145721, uint32_t(2)); }); });
(void)({ const Value t145722[] = {K_66204, P14_66207, TX(1886), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1886, NM(1097), SITE(98549)), ({ const Value t145723[] = {K_66204, Value(9.0)}; call(G.flick_1893, undefined, t145723, uint32_t(2)); })}; call(G.word_2088, undefined, t145722, uint32_t(8)); });
(void)({ const Value t145724 = P14_66207; ({ const Value t145725[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t145724, NM(246), SITE(98550), t145725, uint32_t(3)); }); });
(void)({ const Value t145726 = P14_66207; ({ const Value t145727[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t145726, NM(245), SITE(98551), t145727, uint32_t(2)); }); });
{ double e_66222 = 0.0;
for (; (e_66222 < 8.0); (e_66222 = (e_66222 + 1.0))) {
(void)({ const Value t145729 = P14_66207; ({ const Value t145730[] = {Value((23.8 + (e_66222 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_66222 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t145731 = (num(get(K_66204, NM(123), SITE(98552))) * 2.6); (t145731 - e_66222); })))))}; invoke(t145729, NM(257), SITE(98553), t145730, uint32_t(5)); }); });
} }
(void)({ const Value t145732 = P14_66207; ({ const Value t145733[] = {({ Arr* t145734 = array(2); t145734->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t145734, ({ const Value t145735 = global(NM(154), SITE(98554)); ({ const Value t145736[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w10709, "", 2, {}, 2))}; invoke(t145735, NM(100), SITE(98555), t145736, uint32_t(2)); }); })); Value{t145734}; }), ({ const Value t145737 = K_66204; ({ const Value t145738[] = {get(get(K_66204, NM(171), SITE(98556)), NM(48), SITE(98557)), Value(0.4)}; invoke(t145737, NM(233), SITE(98558), t145738, uint32_t(2)); }); }), Value(0.8)}; invoke(t145732, NM(246), SITE(98559), t145733, uint32_t(3)); }); });
(void)({ const Value t145739[] = {K_66204, i_66205, Value((num(get(i_66205, NM(108), SITE(98560))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-4.6)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2084, undefined, t145739, uint32_t(4)); });
return undefined;
}
// rimpoint 68890
Value w10713(const Call& c) { Globals& G = *now_; (void)c;     Value K_66247 = c[0]; Value i_66248 = c[1]; Value T4_66249 = c[2]; 
Value P14_66250 = ({ const Value t145824[] = {K_66247, ({ const Value t145825[] = {K_66247, i_66248, T4_66249}; call(G.atRoad_2083, undefined, t145825, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145824, uint32_t(2)); });
for (Walk t145826(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t145826.next();) { const Value t145827 = listOf(t145826.now()); Value a2_66251 = element(t145827, 0.0); Value h4_66252 = element(t145827, 1.0); Value n3_66253 = element(t145827, 2.0);
(void)({ const Value t145828 = P14_66250; ({ const Value t145829[] = {a2_66251, Value((-0.2)), h4_66252, TX(109), n3_66253}; invoke(t145828, NM(261), SITE(98613), t145829, uint32_t(5)); }); });
}
(void)({ const Value t145830 = P14_66250; ({ const Value t145831[] = {({ Arr* t145832 = array(5); t145832->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t145832->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t145832->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t145832->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t145832, ({ const Value t145833 = global(NM(154), SITE(98614)); ({ const Value t145834[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10714, "", 2, {}, 2))}; invoke(t145833, NM(100), SITE(98615), t145834, uint32_t(2)); }); })); Value{t145832}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_66250, NM(235), SITE(98616))))))}; invoke(t145830, NM(246), SITE(98617), t145831, uint32_t(3)); }); });
(void)({ const Value t145835 = P14_66250; ({ const Value t145836[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t145835, NM(246), SITE(98618), t145836, uint32_t(3)); }); });
(void)({ const Value t145837 = P14_66250; ({ const Value t145838[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t145837, NM(245), SITE(98619), t145838, uint32_t(2)); }); });
(void)({ const Value t145839 = P14_66250; ({ const Value t145840[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145839, NM(245), SITE(98620), t145840, uint32_t(2)); }); });
(void)({ const Value t145841 = P14_66250; ({ const Value t145842[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_66250, NM(239), SITE(98621)), Value(1.2)}; invoke(t145841, NM(246), SITE(98622), t145842, uint32_t(3)); }); });
(void)({ const Value t145843[] = {K_66247, i_66248, Value((num(get(i_66248, NM(108), SITE(98623))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-2.4)), made(SHAPE(1288), {Value(1.0), TX(61)})}), listed({Value(0.6), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(4.6), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(7.4), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(7866)})}), listed({Value(8.3), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2084, undefined, t145843, uint32_t(4)); });
return undefined;
}
// function 69478
Value w10745(const Call& c) { (void)c;     Value q2_66409 = c[0]; 
return Value(!truthy(({ const Value t146198 = listed({TX(7602), TX(7711), TX(1812)}); ({ const Value t146199[] = {element(q2_66409, 0.0)}; invoke(t146198, NM(277), SITE(98862), t146199, uint32_t(1)); }); })));
}
// maize 69933
Value w10806(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146497[] = {Value(5.0), G.maize_2130}; call(G.set5_2114, undefined, t146497, uint32_t(2)); });
}
// some 70202
Value w10830(const Call& c) { (void)c;     Value T4_66751 = c[0]; Value n3_66752 = c[1]; Value a2_66753 = c[2]; Value b_66754 = c[3]; 
return Value(double(i32(num(add(a2_66753, Value(({ Value t146653 = ({ const Value t146651 = T4_66751; ({ const Value t146652[] = {n3_66752}; invoke(t146651, NM(126), SITE(98992), t146652, uint32_t(1)); }); }); (num(t146653) * ((num(b_66754) - num(a2_66753)) + 0.99)); }))))) | i32(0.0)));
}
// function 70312
Value w10857(const Call& c) { (void)c;   const Value q2_66848 = c.fn->held_()[0]; const Value K_66847 = c.fn->held_()[1];  Value X12_66852 = c[0]; 
return (less(get(q2_66848, NM(108), SITE(99061)), Value(52.0), 0) ? ({ const Value t146757 = get(K_66847, NM(119), SITE(99056)); ({ const Value t146758[] = {X12_66852}; invoke(t146757, NM(40), SITE(99057), t146758, uint32_t(1)); }); }) : ({ const Value t146759 = get(K_66847, NM(78), SITE(99058)); ({ const Value t146760[] = {X12_66852, get(q2_66848, NM(108), SITE(99059))}; invoke(t146759, NM(53), SITE(99060), t146760, uint32_t(2)); }); }));
}
// function 70976
Value w10953(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_67355 = c.fn->held_()[0]; const Value T4_67348 = c.fn->held_()[1]; const Value i_67347 = c.fn->held_()[2];   
(void)({ const Value t148159 = W8_67355; ({ const Value t148160[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_67348, NM(48), SITE(99945)), Value(0.7)}; invoke(t148159, NM(246), SITE(99946), t148160, uint32_t(3)); }); });
{ double e_67364 = 0.0;
for (; (e_67364 < 5.0); (e_67364 = (e_67364 + 1.0))) {
(void)({ const Value t148162 = W8_67355; ({ const Value t148163[] = {Value(((-1.8) + (e_67364 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t148164 = T4_67348; ({ const Value t148165[] = {({ Value t148167 = G.STRONG_2149; element(t148167, Jmod(num(({ Value t148166 = get(i_67347, NM(106), SITE(99947)); add(t148166, Value((e_67364 * 3.0))); })), 9.0)); })}; invoke(t148164, NM(240), SITE(99948), t148165, uint32_t(1)); }); }), Value(false)}; invoke(t148162, NM(82), SITE(99949), t148163, uint32_t(6)); }); });
} }
return undefined;
}
// function 72317
Value w11074(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67943 = c.fn->held_()[0];   
{ double e_67946 = 0.0;
for (; (e_67946 < 5.0); (e_67946 = (e_67946 + 1.0))) {
(void)({ double t150020 = ((-1.5) + (e_67946 * 0.74)); double t150021 = (0.34 + (0.16 * num(({ const Value t150016 = S37_67943; ({ const Value t150017[] = {Value((20.0 + e_67946))}; invoke(t150016, NM(126), SITE(101205), t150017, uint32_t(1)); }); })))); Value t150022 = ({ Value t150019 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2209, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t150019, Jmod(double(i32(num(({ double t150018 = e_67946; add(Value(t150018), get(S37_67943, NM(110), SITE(101206))); }))) & i32(7.0)), 5.0)); }); f2672(S37_67943, t150020, 0.08, 0.68, t150021, t150022, 4.0, (e_67946 * 7.0)); });
} }
(void)({ const Value t150023 = get(S37_67943, NM(988), SITE(101207)); ({ const Value t150024[] = {add(get(S37_67943, NM(83), SITE(101208)), Value(0.2)), add(get(S37_67943, NM(108), SITE(101209)), Value(0.3)), ({ Obj* t150025 = object(6); copyInto(t150025, ({ const Value t150026 = get(S37_67943, NM(988), SITE(101210)); ({ const Value t150027[] = {Value(double(i32(num(get(S37_67943, NM(110), SITE(101211)))) & i32(1023.0)))}; invoke(t150026, NM(353), SITE(101212), t150027, uint32_t(1)); }); })); t150025->put(NM(113), TX(866)); t150025->put(NM(538), TX(928)); t150025->put(NM(114), Value(1.0)); t150025->put(NM(143), Value(2.0)); t150025->put(NM(144), TX(750)); Value{t150025}; })}; invoke(t150023, NM(125), SITE(101213), t150024, uint32_t(3)); }); });
return undefined;
}
// kinds 72651
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value R3_68092 = c[0]; 
return ({ Value t150531 = G.SETS2_2219; element(t150531, get(R3_68092, NM(1550), SITE(101508))); });
}
// X 72789
Value f11138(Value a2_68149, Value x_68141, Value m3_68143, Value dir_68145) { 
return add(x_68141, Value(((num(a2_68149) * num(m3_68143)) * num(dir_68145))));
}
Value w11138(const Call& c) { (void)c; const Value x_68141 = c.fn->held_()[0]; const Value m3_68143 = c.fn->held_()[1]; const Value dir_68145 = c.fn->held_()[2]; return Value(f11138(c[0], x_68141, m3_68143, dir_68145)); }
// stick3 72914
Value w11157(const Call& c) { (void)c;     Value x02_68232 = c[0]; Value y02_68233 = c[1]; Value x12_68234 = c[2]; Value y12_68235 = c[3]; Value w0_68236 = c[4]; Value t150847 = c[5]; if (t150847.undef()) t150847 = w0_68236; Value w1_68237 = t150847; 
double d_68238 = ({ const double t150849 = ({ double t150848 = (num(x12_68234) - num(x02_68232)); Jhypot(t150848, (num(y12_68235) - num(y02_68233))); }); truthy(t150849) ? t150849 : 1.0; }); double a2_68239 = ((-(num(y12_68235) - num(y02_68233))) / d_68238); double b_68240 = ((num(x12_68234) - num(x02_68232)) / d_68238);
return listed({listed({add(x02_68232, Value((a2_68239 * num(w0_68236)))), add(y02_68233, Value((b_68240 * num(w0_68236))))}), listed({add(x12_68234, Value((a2_68239 * num(w1_68237)))), add(y12_68235, Value((b_68240 * num(w1_68237))))}), listed({Value((num(x12_68234) - (a2_68239 * num(w1_68237)))), Value((num(y12_68235) - (b_68240 * num(w1_68237))))}), listed({Value((num(x02_68232) - (a2_68239 * num(w0_68236)))), Value((num(y02_68233) - (b_68240 * num(w0_68236))))})});
}
// sheen 73095
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_68371 = c[0]; 
const Value t151063 = K_68371; needObject(t151063); Value c2_68372 = get(t151063, NM(128), SITE(101762)); Value L3_68373 = get(t151063, NM(171), SITE(101763)); Value css12_68374 = get(t151063, NM(233), SITE(101764)); Value mixc16_68375 = get(t151063, NM(234), SITE(101765));
if (truthy(get(K_68371, NM(3021), SITE(101766)))) {
return get(K_68371, NM(3021), SITE(101767));
}
double w_68376 = ({ Value t151064 = get(K_68371, NM(300), SITE(101768)); (num(t151064) - num(get(get(K_68371, NM(82), SITE(101769)), NM(7), SITE(101770)))); }); Value o_68377 = (less(get(get(get(K_68371, NM(321), SITE(101779)), NM(262), SITE(101780)), NM(324), SITE(101781)), Value((-0.03)), 1) ? get(get(K_68371, NM(321), SITE(101771)), NM(262), SITE(101772)) : ((less(get(get(get(K_68371, NM(321), SITE(101775)), NM(325), SITE(101776)), NM(324), SITE(101777)), Value(0.0), 1) && less(get(L3_68373, NM(326), SITE(101778)), Value(0.4), 1)) ? get(get(K_68371, NM(321), SITE(101773)), NM(325), SITE(101774)) : null)); Value base10_68378 = ({ const Value t151065[] = {({ const Value t151066[] = {get(L3_68373, NM(274), SITE(101782)), get(L3_68373, NM(13), SITE(101783)), Value(0.3)}; call(mixc16_68375, undefined, t151066, uint32_t(3)); }), ({ const Value t151067 = L3_68373; ({ const Value t151068[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t151067, NM(267), SITE(101784), t151068, uint32_t(1)); }); }), Value(0.16)}; call(mixc16_68375, undefined, t151065, uint32_t(3)); });
double d_68379 = (truthy(o_68377) ? ({ Value t151071 = get(o_68377, NM(327), SITE(101785)); (num(t151071) - (num(({ const Value t151069 = get(K_68371, NM(119), SITE(101786)); ({ const Value t151070[] = {get(K_68371, NM(77), SITE(101787))}; invoke(t151069, NM(411), SITE(101788), t151070, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_68379 = ({ double t151074 = d_68379; (t151074 - ({ double t151073 = G.TAU39_2227; (t151073 * Jround(({ double t151072 = d_68379; (t151072 / G.TAU39_2227); }))); })); }));
if ((std::fabs(d_68379) > 1.2)) {
return ({ const Value t151076 = ({ const Value t151075[] = {base10_68378}; call(css12_68374, undefined, t151075, uint32_t(1)); }); set(K_68371, NM(3021), t151076, SITE(101789)); t151076; });
}
Value x_68380 = ({ Value t151079 = add(get(get(K_68371, NM(82), SITE(101790)), NM(7), SITE(101791)), Value((w_68376 / 2.0))); add(t151079, Value(({ Value t151078 = get(K_68371, NM(181), SITE(101792)); (num(t151078) * std::tan(num(({ const Value t151077[] = {Value(d_68379), Value((-1.2)), Value(1.2)}; call(G.clamp4_220, undefined, t151077, uint32_t(3)); })))); }))); }); Value g_68381 = ({ const Value t151080 = c2_68372; ({ const Value t151081[] = {Value((num(x_68380) - 170.0)), Value(0.0), add(x_68380, Value(170.0)), Value(0.0)}; invoke(t151080, NM(265), SITE(101793), t151081, uint32_t(4)); }); }); double a2_68382 = ({ double t151082 = (1.0 - (0.9 * num(get(get(K_68371, NM(120), SITE(101794)), NM(186), SITE(101795))))); (t151082 * (equal(o_68377, get(get(K_68371, NM(321), SITE(101798)), NM(262), SITE(101799))) ? (0.3 + (0.6 * num(get(L3_68373, NM(1318), SITE(101796))))) : (0.4 * num(get(o_68377, NM(204), SITE(101797)))))); }); Value hot3_68383 = (equal(o_68377, get(get(K_68371, NM(321), SITE(101802)), NM(262), SITE(101803))) ? ({ const Value t151083[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_68373, NM(314), SITE(101800)), get(L3_68373, NM(1318), SITE(101801))}; call(mixc16_68375, undefined, t151083, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t151084 = g_68381; ({ const Value t151085[] = {Value(0.0), ({ const Value t151086[] = {base10_68378}; call(css12_68374, undefined, t151086, uint32_t(1)); })}; invoke(t151084, NM(43), SITE(101804), t151085, uint32_t(2)); }); });
(void)({ const Value t151087 = g_68381; ({ const Value t151088[] = {Value(0.36), ({ const Value t151089[] = {({ const Value t151090[] = {base10_68378, hot3_68383, Value((a2_68382 * 0.3))}; call(mixc16_68375, undefined, t151090, uint32_t(3)); })}; call(css12_68374, undefined, t151089, uint32_t(1)); })}; invoke(t151087, NM(43), SITE(101805), t151088, uint32_t(2)); }); });
(void)({ const Value t151091 = g_68381; ({ const Value t151092[] = {Value(0.5), ({ const Value t151093[] = {({ const Value t151094[] = {base10_68378, hot3_68383, Value(a2_68382)}; call(mixc16_68375, undefined, t151094, uint32_t(3)); })}; call(css12_68374, undefined, t151093, uint32_t(1)); })}; invoke(t151091, NM(43), SITE(101806), t151092, uint32_t(2)); }); });
(void)({ const Value t151095 = g_68381; ({ const Value t151096[] = {Value(0.64), ({ const Value t151097[] = {({ const Value t151098[] = {base10_68378, hot3_68383, Value((a2_68382 * 0.3))}; call(mixc16_68375, undefined, t151098, uint32_t(3)); })}; call(css12_68374, undefined, t151097, uint32_t(1)); })}; invoke(t151095, NM(43), SITE(101807), t151096, uint32_t(2)); }); });
(void)({ const Value t151099 = g_68381; ({ const Value t151100[] = {Value(1.0), ({ const Value t151101[] = {base10_68378}; call(css12_68374, undefined, t151101, uint32_t(1)); })}; invoke(t151099, NM(43), SITE(101808), t151100, uint32_t(2)); }); });
return ({ const Value t151102 = g_68381; set(K_68371, NM(3021), t151102, SITE(101809)); t151102; });
}
// function 74430
Value w11240(const Call& c) { (void)c;     Value a2_68921 = c[0]; 
return listed({a2_68921, Value(7.0)});
}
// P0 75404
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value K_69435 = c[0]; Value T4_69436 = c[1]; Value t154238 = c[2]; if (t154238.undef()) t154238 = Value(1.0); Value dir_69437 = t154238; Value t154239 = c[3]; if (t154239.undef()) t154239 = Value(1.0); Value up6_69438 = t154239; 
(void)({ const double t154240 = 0.9; set(get(K_69435, NM(128), SITE(103947)), NM(162), Value(t154240), SITE(103948)); t154240; });
return ({ const Value t154241[] = {K_69435, get(T4_69436, NM(83), SITE(103949)), add(get(T4_69436, NM(8), SITE(103950)), up6_69438), get(T4_69436, NM(235), SITE(103951)), get(T4_69436, NM(48), SITE(103952)), dir_69437}; call(G.pen5_2238, undefined, t154241, uint32_t(6)); });
}
// function 78249
Value w11498(const Call& c) { (void)c;     Value __70891 = c[0]; Value e_70892 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70892) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_70892) * 3.44))), Value(14.6)})});
}
// clovemats 78546
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value K_71096 = c[0]; Value q2_71097 = c[1]; Value T4_71098 = c[2]; 
Value P14_71099 = ({ const Value t159019[] = {K_71096, get(T4_71098, NM(7), SITE(106779)), get(T4_71098, NM(8), SITE(106780)), get(T4_71098, NM(235), SITE(106781)), get(T4_71098, NM(239), SITE(106782))}; call(G.pen5_2238, undefined, t159019, uint32_t(5)); }); Value f3_71100 = get(T4_71098, NM(161), SITE(106783));
{ double e_71101 = 0.0;
for (; (e_71101 < 4.0); (e_71101 = (e_71101 + 1.0))) {
{
double a2_71102 = ((-5.0) + (e_71101 * 2.7));
(void)({ const Value t159021 = P14_71099; ({ const Value t159022[] = {listed({listed({Value(a2_71102), Value(0.0)}), listed({Value((a2_71102 + 0.5)), Value(0.34)}), listed({Value((a2_71102 + 2.7)), Value(0.34)}), listed({Value((a2_71102 + 2.3)), Value(0.0)})}), ({ const Value t159023[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_71100, undefined, t159023, uint32_t(1)); })}; invoke(t159021, NM(245), SITE(106784), t159022, uint32_t(2)); }); });
(void)({ const Value t159024 = P14_71099; ({ const Value t159025[] = {listed({listed({Value((a2_71102 + 0.3)), Value(0.06)}), listed({Value((a2_71102 + 0.62)), Value(0.28)}), listed({Value((a2_71102 + 2.4)), Value(0.28)}), listed({Value((a2_71102 + 2.1)), Value(0.06)})}), ({ const Value t159026[] = {({ Value t159028 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t159028, Jmod(double(i32(num(({ double t159027 = e_71101; add(Value(t159027), get(q2_71097, NM(110), SITE(106785))); }))) & i32(255.0)), 4.0)); })}; call(f3_71100, undefined, t159026, uint32_t(1)); }), Value(false)}; invoke(t159024, NM(245), SITE(106786), t159025, uint32_t(3)); }); });
}
} }
(void)({ const Value t159029 = K_71096; ({ const Value t159030[] = {Value((num(get(q2_71097, NM(77), SITE(106787))) - 2.4)), Value((num(get(q2_71097, NM(108), SITE(106788))) - 0.3)), ({ Obj* t159031 = object(3); copyInto(t159031, ({ const Value t159032 = K_71096; ({ const Value t159033[] = {get(q2_71097, NM(110), SITE(106789))}; invoke(t159032, NM(353), SITE(106790), t159033, uint32_t(1)); }); })); t159031->put(NM(113), TX(625)); t159031->put(NM(114), Value(1.0)); Value{t159031}; })}; invoke(t159029, NM(125), SITE(106791), t159030, uint32_t(3)); }); });
{ double e_71103 = 0.0;
for (; (e_71103 < 7.0); (e_71103 = (e_71103 + 1.0))) {
(void)({ const Value t159035 = P14_71099; ({ const Value t159036[] = {Value((6.6 + (Jmod(e_71103, 4.0) * 0.34))), Value((0.17 + (double(i32(e_71103) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t159037[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71100, undefined, t159037, uint32_t(1)); })}; invoke(t159035, NM(231), SITE(106792), t159036, uint32_t(4)); }); });
} }
(void)({ const Value t159038 = K_71096; ({ const Value t159039[] = {add(get(q2_71097, NM(77), SITE(106793)), Value(8.6)), get(q2_71097, NM(108), SITE(106794)), ({ Obj* t159040 = object(4); copyInto(t159040, ({ const Value t159041 = K_71096; ({ const Value t159042[] = {add(get(q2_71097, NM(110), SITE(106795)), Value(1.0))}; invoke(t159041, NM(353), SITE(106796), t159042, uint32_t(1)); }); })); t159040->put(NM(113), TX(866)); t159040->put(NM(538), TX(928)); t159040->put(NM(114), Value((-1.0))); Value{t159040}; })}; invoke(t159038, NM(125), SITE(106797), t159039, uint32_t(3)); }); });
return undefined;
}
// species 79399
Value w11590(const Call& c) { (void)c;     Value r_71310 = c[0]; 
return (less(r_71310, Value(0.56), 0) ? listed({TX(8128), Value(1.0), Value(2.6)}) : (less(r_71310, Value(0.7), 0) ? listed({TX(7987), Value(1.2), Value(2.6)}) : (less(r_71310, Value(0.84), 0) ? listed({TX(88), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.6), Value(2.0)}))));
}
// species 79494
Value w11593(const Call& c) { (void)c;     Value r_71313 = c[0]; Value d_71314 = c[1]; 
return (less(r_71313, Value(0.34), 0) ? listed({TX(8125), Value(9.0), Value(17.0)}) : (less(r_71313, Value(0.56), 0) ? listed({TX(73), Value(6.0), Value(11.0)}) : (less(r_71313, Value(0.72), 0) ? listed({TX(2037), Value(2.4), Value(5.0)}) : (less(r_71313, Value((0.92 - (num(d_71314) * 0.02))), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(7987), Value(1.6), Value(3.4)})))));
}
// function 79991
Value w11618(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71362 = c.fn->held_()[0];   
(void)({ const Value t159445 = S37_71362; ({ const Value t159446[] = {Value((-2.5)), made(SHAPE(1764), {Value(0.1), TX(625), Value(1.0), Value(1.0)})}; invoke(t159445, NM(125), SITE(106993), t159446, uint32_t(2)); }); });
(void)({ const Value t159447[] = {S37_71362, Value(0.9), Value(0.0)}; call(G.table7_2417, undefined, t159447, uint32_t(3)); });
(void)({ const Value t159448[] = {S37_71362, Value(2.6), Value(1.0)}; call(G.table7_2417, undefined, t159448, uint32_t(3)); });
return undefined;
}
// function 80332
Value w11668(const Call& c) { (void)c;     Value __71531 = c[0]; Value e_71532 = c[1]; 
return listed({Value(((-30.0) + (num(e_71532) * 6.0))), Value(6.8)});
}
// spiraltower 82376
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_72270 = c[0]; Value i_72271 = c[1]; Value T4_72272 = c[2]; 
Value P14_72273 = ({ const Value t161806[] = {K_72270, i_72271, T4_72272}; call(G.begin_2476, undefined, t161806, uint32_t(3)); }); Value q2_72274 = ({ const Value t161807 = T4_72272; ({ const Value t161808[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t161807, NM(240), SITE(108310), t161808, uint32_t(1)); }); });
(void)({ const Value t161809 = P14_72273; ({ const Value t161810[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_72274, Value(Jmax(1.6, (0.9 * num(get(P14_72273, NM(235), SITE(108311))))))}; invoke(t161809, NM(246), SITE(108312), t161810, uint32_t(3)); }); });
(void)({ const Value t161811 = P14_72273; ({ const Value t161812[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_72274, Value(Jmax(1.1, (0.7 * num(get(P14_72273, NM(235), SITE(108313))))))}; invoke(t161811, NM(246), SITE(108314), t161812, uint32_t(3)); }); });
(void)({ const Value t161813 = P14_72273; ({ const Value t161814[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_72274}; invoke(t161813, NM(82), SITE(108315), t161814, uint32_t(5)); }); });
(void)({ const Value t161815 = P14_72273; ({ const Value t161816[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_72274}; invoke(t161815, NM(82), SITE(108316), t161816, uint32_t(5)); }); });
(void)({ const Value t161817 = P14_72273; ({ const Value t161818[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_72274}; invoke(t161817, NM(82), SITE(108317), t161818, uint32_t(5)); }); });
(void)({ const Value t161819 = P14_72273; ({ const Value t161820[] = {({ const Value t161821 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t161822[] = {Value(function(w11814, "", 1, {}, 2))}; invoke(t161821, NM(16), SITE(108318), t161822, uint32_t(1)); }); })}; invoke(t161819, NM(246), SITE(108319), t161820, uint32_t(1)); }); });
return undefined;
}
// function 82681
Value w11835(const Call& c) { (void)c;     Value __72477 = c[0]; Value e_72478 = c[1]; 
return listed({listed({add(Value((-10.0)), e_72478), Value(3.8)}), listed({add(Value((-10.0)), e_72478), Value(4.7)})});
}
// iguana 83026
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K_72733 = c[0]; Value q2_72734 = c[1]; Value T4_72735 = c[2]; 
Value P14_72736 = ({ const Value t163246[] = {K_72733, T4_72735}; call(G.small6_2477, undefined, t163246, uint32_t(2)); });
(void)({ const Value t163247 = P14_72736; ({ const Value t163248[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t163249 = T4_72735; ({ const Value t163250[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163249, NM(161), SITE(109225), t163250, uint32_t(1)); }); })}; invoke(t163247, NM(82), SITE(109226), t163248, uint32_t(5)); }); });
(void)({ const Value t163251 = K_72733; ({ const Value t163252[] = {TX(600), get(q2_72734, NM(77), SITE(109227)), get(q2_72734, NM(108), SITE(109228)), made(SHAPE(1817), {({ const Value t163253 = P14_72736; ({ const Value t163254[] = {Value(0.5)}; invoke(t163253, NM(241), SITE(109229), t163254, uint32_t(1)); }); }), Value((less(({ const Value t163255 = T4_72735; ({ const Value t163256[] = {Value(1.0)}; invoke(t163255, NM(126), SITE(109230), t163256, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t163257 = get(q2_72734, NM(110), SITE(109231)); truthy(t163257) ? t163257 : Value(1.0); }), (less(({ const Value t163258 = T4_72735; ({ const Value t163259[] = {Value(2.0)}; invoke(t163258, NM(126), SITE(109232), t163259, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8299) : TX(8300))})}; invoke(t163251, NM(946), SITE(109233), t163252, uint32_t(4)); }); });
return undefined;
}
// heron 83066
Value w11874(const Call& c) { (void)c;     Value K_72764 = c[0]; Value q2_72765 = c[1]; Value T4_72766 = c[2]; 
(void)({ const Value t163340 = K_72764; ({ const Value t163341[] = {TX(8302), get(q2_72765, NM(77), SITE(109288)), get(q2_72765, NM(108), SITE(109289)), made(SHAPE(1625), {Value((less(({ const Value t163342 = T4_72766; ({ const Value t163343[] = {Value(1.0)}; invoke(t163342, NM(126), SITE(109290), t163343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t163344 = T4_72766; ({ const Value t163345[] = {Value(2.0)}; invoke(t163344, NM(126), SITE(109291), t163345, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8303) : TX(8304))})}; invoke(t163340, NM(946), SITE(109292), t163341, uint32_t(4)); }); });
return undefined;
}
// function 83226
Value w11897(const Call& c) { (void)c;     Value y_72903 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_72903) * 0.294))), y_72903}), listed({Value((num(y_72903) * 0.294)), y_72903})});
}
// morningriders 85749
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value K_74190 = c[0]; Value q2_74191 = c[1]; Value T4_74192 = c[2]; 
double dir_74193 = (less(({ const Value t167694 = T4_74192; ({ const Value t167695[] = {Value(1.0)}; invoke(t167694, NM(126), SITE(111734), t167695, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_74194 = (2.0 + double(i32((num(({ const Value t167696 = T4_74192; ({ const Value t167697[] = {Value(2.0)}; invoke(t167696, NM(126), SITE(111735), t167697, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t167699 = listOf(({ const Value t167698[] = {K_74190, T4_74192, Value(2.6), Value(36.0)}; call(G.pace3_2583, undefined, t167698, uint32_t(4)); })); Value u_74195 = element(t167699, 0.0); Value a2_74196 = element(t167699, 1.0);
(void)({ const Value t167700[] = {K_74190, a2_74196, Value(function(w12093, "", 0, {Value(n3_74194), K_74190, q2_74191, Value(dir_74193), u_74195, T4_74192}, 2))}; call(G.faded2_2584, undefined, t167700, uint32_t(3)); });
return undefined;
}
// r 86005
Value w12118(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74309 = c.fn->held_()[0];  Value n3_74315 = c[0]; 
return ({ const Value t167971[] = {seed2_74309, n3_74315}; call(G.hash_224, undefined, t167971, uint32_t(2)); });
}
// shade 86005
Value w12119(const Call& c) { (void)c;      
return undefined;
}
// lock 87143
Value w12205(const Call& c) { (void)c;     Value id_74508 = c[0]; Value gates_74509 = c[1]; Value side7_74510 = c[2]; Value kind3_74511 = c[3]; Value name_74512 = c[4]; Value t168299 = c[5]; if (t168299.undef()) t168299 = Value(object()); Value o_74513 = t168299; 
return ({ Obj* t168300 = object(9); t168300->put(NM(49), id_74508); t168300->put(NM(95), Value((num(element(gates_74509, 0.0)) - 3.0))); t168300->put(NM(96), add(({ const Value t168301 = gates_74509; ({ const Value t168302[] = {Value((-1.0))}; invoke(t168301, NM(53), SITE(112131), t168302, uint32_t(1)); }); }), Value(3.0))); t168300->put(NM(1584), gates_74509); t168300->put(NM(84), side7_74510); t168300->put(NM(1585), Value((num(lengthOf(gates_74509, SITE(112132))) - 1.0))); t168300->put(NM(56), kind3_74511); t168300->put(NM(64), name_74512); copyInto(t168300, o_74513); Value{t168300}; });
}
// lamp5 88433
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75223 = c[0]; Value x_75224 = c[1]; Value y_75225 = c[2]; Value t169707 = c[3]; if (t169707.undef()) t169707 = Value(2.2); Value r_75226 = t169707; Value t169708 = c[4]; if (t169708.undef()) t169708 = Value(0.5); Value a2_75227 = t169708; 
if (less(get(get(get(E2_75223, NM(988), SITE(112817)), NM(171), SITE(112818)), NM(203), SITE(112819)), Value(0.03), 1)) {
(void)({ const Value t169709[] = {get(E2_75223, NM(988), SITE(112820)), ({ const Value t169710 = get(E2_75223, NM(633), SITE(112821)); ({ const Value t169711[] = {x_75224}; invoke(t169710, NM(83), SITE(112822), t169711, uint32_t(1)); }); }), ({ const Value t169712 = get(E2_75223, NM(633), SITE(112823)); ({ const Value t169713[] = {y_75225}; invoke(t169712, NM(241), SITE(112824), t169713, uint32_t(1)); }); }), Value((num(r_75226) * num(get(E2_75223, NM(235), SITE(112825))))), G.WARM18_2680, Value((num(a2_75227) * num(get(get(get(E2_75223, NM(988), SITE(112826)), NM(171), SITE(112827)), NM(203), SITE(112828)))))}; call(G.glow2_2239, undefined, t169709, uint32_t(6)); });
}
return undefined;
}
// span 89612
Value w12440(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// stage 91065
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75647 = c[0]; Value w_75648 = c[1]; Value h4_75649 = c[2]; Value sd_75650 = c[3]; 
(void)({ const Value t170569[] = {B12_75647, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170569, uint32_t(3)); });
(void)({ const Value t170570[] = {B12_75647, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2823, undefined, t170570, uint32_t(5)); });
(void)({ const Value t170571 = B12_75647; ({ const Value t170572[] = {add(TX(8507), Value((Jmod(num(sd_75650), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(12)}; invoke(t170571, NM(37), SITE(113452), t170572, uint32_t(7)); }); });
(void)({ const Value t170573 = B12_75647; ({ const Value t170574[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t170573, NM(82), SITE(113453), t170574, uint32_t(6)); }); });
(void)({ const Value t170575[] = {B12_75647, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170575, uint32_t(2)); });
(void)({ const Value t170576[] = {B12_75647, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2822, undefined, t170576, uint32_t(4)); });
return undefined;
}
// surveyor 92029
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value K_75986 = c[0]; Value q2_75987 = c[1]; Value T4_75988 = c[2]; 
Value P14_75989 = ({ const Value t171516[] = {K_75986, T4_75988}; call(G.small8_2898, undefined, t171516, uint32_t(2)); });
(void)({ const Value t171517 = P14_75989; ({ const Value t171518[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t171517, NM(246), SITE(113983), t171518, uint32_t(3)); }); });
(void)({ const Value t171519 = P14_75989; ({ const Value t171520[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t171521 = T4_75988; ({ const Value t171522[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t171521, NM(161), SITE(113984), t171522, uint32_t(1)); }); })}; invoke(t171519, NM(82), SITE(113985), t171520, uint32_t(5)); }); });
(void)({ const Value t171523[] = {K_75986, Value((num(get(q2_75987, NM(77), SITE(113986))) - 0.9)), get(q2_75987, NM(108), SITE(113987)), made(SHAPE(1877), {Value(1.0), TX(625), ({ Value t171524 = G.HUE2_2906; element(t171524, double(i32(num(get(q2_75987, NM(110), SITE(113988)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171523, uint32_t(4)); });
(void)({ const Value t171525[] = {K_75986, add(get(q2_75987, NM(77), SITE(113989)), Value(13.0)), get(q2_75987, NM(108), SITE(113990)), made(SHAPE(1878), {Value((-1.0)), ({ Value t171526 = G.HUE2_2906; element(t171526, double(i32(num(add(get(q2_75987, NM(110), SITE(113991)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171525, uint32_t(4)); });
(void)({ const Value t171527 = P14_75989; ({ const Value t171528[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t171529 = T4_75988; ({ const Value t171530[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t171529, NM(161), SITE(113992), t171530, uint32_t(1)); }); }), Value(1.6)}; invoke(t171527, NM(246), SITE(113993), t171528, uint32_t(3)); }); });
return undefined;
}
// roof 92481
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_76198 = c[0]; Value i_76199 = c[1]; Value B12_76200 = c[2]; Value T4_76201 = c[3]; Value box10_76202 = c[4]; 
Value P14_76203 = ({ const Value t172249[] = {K_76198, ({ const Value t172250 = B12_76200; ({ const Value t172251[] = {Value(0.0)}; invoke(t172250, NM(83), SITE(114374), t172251, uint32_t(1)); }); }), ({ const Value t172252 = B12_76200; ({ const Value t172253[] = {Value(0.0)}; invoke(t172252, NM(241), SITE(114375), t172253, uint32_t(1)); }); }), get(B12_76200, NM(235), SITE(114376)), get(T4_76201, NM(239), SITE(114377))}; call(G.pen5_2238, undefined, t172249, uint32_t(5)); }); Value mat5_76204 = Value(function(w12577, "mat5", 1, {K_76198, T4_76201}, 2));
(void)({ const Value t172254 = Value(function(w12578, "", 1, {T4_76201}, 2)); set(mat5_76204, NM(1630), t172254, SITE(114378)); t172254; });
(void)({ const Value t172255 = G.ROOF3_2870; const Value t172256 = element(t172255, ({ const Value t172257[] = {i_76199}; call(G.kindOf5_2862, undefined, t172257, uint32_t(1)); })); ({ const Value t172258[] = {K_76198, i_76199, B12_76200, T4_76201, P14_76203, mat5_76204, ({ const Value t172259[] = {Value(22.0)}; call(box10_76202, undefined, t172259, uint32_t(1)); })}; call(t172256, t172255, t172258, uint32_t(7)); }); });
return undefined;
}
// shuttlepad 93143
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K_76382 = c[0]; Value i_76383 = c[1]; Value T4_76384 = c[2]; 
Value P14_76385 = ({ const Value t172635[] = {K_76382, i_76383, T4_76384}; call(G.begin2_2897, undefined, t172635, uint32_t(3)); }); Value mat5_76386 = ({ const Value t172636[] = {K_76382, T4_76384}; call(G.matOf_2914, undefined, t172636, uint32_t(2)); }); const Value t172637 = K_76382; needObject(t172637); Value L3_76387 = get(t172637, NM(171), SITE(114631)); Value c2_76388 = get(t172637, NM(128), SITE(114632)); Value time_76389 = get(t172637, NM(123), SITE(114633)); double C5_76390 = 74.0; double u_76391 = Jmod(num(add(time_76389, Value(Jmod(num(get(i_76383, NM(106), SITE(114634))), C5_76390)))), C5_76390); double y_76392 = (truthy(get(K_76382, NM(523), SITE(114635))) ? 0.0 : ((u_76391 < 14.0) ? (300.0 * Jpow((1.0 - (u_76391 / 14.0)), 2.0)) : ((u_76391 < 52.0) ? 0.0 : ((1.6 * Jpow((u_76391 - 52.0), 2.0)) * 0.6)))); double burn2_76393 = (truthy(get(K_76382, NM(523), SITE(114636))) ? 0.0 : ((u_76391 < 14.0) ? 1.0 : ((u_76391 > 51.0) ? 1.0 : 0.0))); double a2_76394 = ((y_76392 > 0.0) ? (1.0 - num(({ const Value t172638[] = {Value(y_76392), Value(200.0), Value(330.0)}; call(G.ease_223, undefined, t172638, uint32_t(3)); }))) : 1.0);
(void)({ const Value t172639 = P14_76385; ({ const Value t172640[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t172641[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_76386, undefined, t172641, uint32_t(1)); })}; invoke(t172639, NM(82), SITE(114637), t172640, uint32_t(5)); }); });
{ double e_76395 = (-22.0);
for (; (e_76395 <= 22.0); (void)(e_76395 = (e_76395 + 11.0))) {
(void)({ const Value t172643[] = {K_76382, P14_76385, Value(e_76395), Value(2.6), G.AMBER3_2891, Value(((Jmod(({ double t172644 = (num(time_76389) * 1.4); (t172644 + (e_76395 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2916, undefined, t172643, uint32_t(6)); });
} }
(void)({ const Value t172645 = P14_76385; ({ const Value t172646[] = {f3353(P14_76385, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t172645, NM(246), SITE(114638), t172646, uint32_t(3)); }); });
(void)({ const Value t172647[] = {K_76382, P14_76385, Value(34.0), Value(35.0)}; call(G.blinker_2915, undefined, t172647, uint32_t(4)); });
(void)({ const Value t172648 = P14_76385; ({ const Value t172649[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t172650[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76386, undefined, t172650, uint32_t(1)); })}; invoke(t172648, NM(82), SITE(114639), t172649, uint32_t(5)); }); });
{ double e_76396 = 0.0;
for (; (e_76396 < 4.0); (e_76396 = (e_76396 + 1.0))) {
{
(void)({ const Value t172654 = ({ const Value t172652[] = {K_76382, ({ const Value t172653[] = {get(i_76383, NM(106), SITE(114640)), Value(e_76396)}; call(G.hash_224, undefined, t172653, uint32_t(2)); })}; call(G.pane3_2237, undefined, t172652, uint32_t(2)); }); set(c2_76388, NM(25), t172654, SITE(114641)); t172654; });
(void)({ const Value t172655 = c2_76388; ({ const Value t172656[] = {({ const Value t172657 = P14_76385; ({ const Value t172658[] = {Value(((-49.0) + (e_76396 * 4.4)))}; invoke(t172657, NM(83), SITE(114642), t172658, uint32_t(1)); }); }), ({ const Value t172659 = P14_76385; ({ const Value t172660[] = {Value(5.0)}; invoke(t172659, NM(241), SITE(114643), t172660, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76385, NM(235), SITE(114644))))), Value((2.0 * num(get(P14_76385, NM(235), SITE(114645)))))}; invoke(t172655, NM(44), SITE(114646), t172656, uint32_t(4)); }); });
}
} }
if ((a2_76394 > 0.01)) {
{
Value o_76397 = get(c2_76388, NM(45), SITE(114647));
(void)({ const double t172661 = (num(o_76397) * a2_76394); set(c2_76388, NM(45), Value(t172661), SITE(114648)); t172661; });
(void)({ const Value t172662 = c2_76388; invoke(t172662, NM(31), SITE(114649), nullptr, uint32_t(0)); });
(void)({ const Value t172663 = c2_76388; ({ const Value t172664[] = {Value(0.0), Value(((-y_76392) * num(get(P14_76385, NM(235), SITE(114650)))))}; invoke(t172663, NM(180), SITE(114651), t172664, uint32_t(2)); }); });
if (truthy(burn2_76393)) {
{
double f3_76398 = (10.0 + (3.0 * std::sin((num(time_76389) * 37.0))));
Value g_76399 = ({ const Value t172665 = c2_76388; ({ const Value t172666[] = {Value(0.0), ({ const Value t172667 = P14_76385; ({ const Value t172668[] = {Value(3.0)}; invoke(t172667, NM(241), SITE(114652), t172668, uint32_t(1)); }); }), Value(0.0), ({ const Value t172669 = P14_76385; ({ const Value t172670[] = {Value((3.0 - f3_76398))}; invoke(t172669, NM(241), SITE(114653), t172670, uint32_t(1)); }); })}; invoke(t172665, NM(265), SITE(114654), t172666, uint32_t(4)); }); });
(void)({ const Value t172671 = g_76399; ({ const Value t172672[] = {Value(0.0), ({ const Value t172673 = K_76382; ({ const Value t172674[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t172673, NM(233), SITE(114655), t172674, uint32_t(2)); }); })}; invoke(t172671, NM(43), SITE(114656), t172672, uint32_t(2)); }); });
(void)({ const Value t172675 = g_76399; ({ const Value t172676[] = {Value(1.0), ({ const Value t172677 = K_76382; ({ const Value t172678[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t172677, NM(233), SITE(114657), t172678, uint32_t(2)); }); })}; invoke(t172675, NM(43), SITE(114658), t172676, uint32_t(2)); }); });
(void)({ const Value t172679 = g_76399; set(c2_76388, NM(25), t172679, SITE(114659)); t172679; });
(void)({ const Value t172680 = c2_76388; invoke(t172680, NM(159), SITE(114660), nullptr, uint32_t(0)); });
(void)({ const Value t172681 = c2_76388; ({ const Value t172682[] = {({ const Value t172683 = P14_76385; ({ const Value t172684[] = {Value((-2.0))}; invoke(t172683, NM(83), SITE(114661), t172684, uint32_t(1)); }); }), ({ const Value t172685 = P14_76385; ({ const Value t172686[] = {Value(4.0)}; invoke(t172685, NM(241), SITE(114662), t172686, uint32_t(1)); }); })}; invoke(t172681, NM(166), SITE(114663), t172682, uint32_t(2)); }); });
(void)({ const Value t172687 = c2_76388; ({ const Value t172688[] = {({ const Value t172689 = P14_76385; ({ const Value t172690[] = {Value(2.0)}; invoke(t172689, NM(83), SITE(114664), t172690, uint32_t(1)); }); }), ({ const Value t172691 = P14_76385; ({ const Value t172692[] = {Value(4.0)}; invoke(t172691, NM(241), SITE(114665), t172692, uint32_t(1)); }); })}; invoke(t172687, NM(165), SITE(114666), t172688, uint32_t(2)); }); });
(void)({ const Value t172693 = c2_76388; ({ const Value t172694[] = {({ const Value t172695 = P14_76385; ({ const Value t172696[] = {Value(0.5)}; invoke(t172695, NM(83), SITE(114667), t172696, uint32_t(1)); }); }), ({ const Value t172697 = P14_76385; ({ const Value t172698[] = {Value((3.0 - f3_76398))}; invoke(t172697, NM(241), SITE(114668), t172698, uint32_t(1)); }); })}; invoke(t172693, NM(165), SITE(114669), t172694, uint32_t(2)); }); });
(void)({ const Value t172699 = c2_76388; ({ const Value t172700[] = {({ const Value t172701 = P14_76385; ({ const Value t172702[] = {Value((-0.5))}; invoke(t172701, NM(83), SITE(114670), t172702, uint32_t(1)); }); }), ({ const Value t172703 = P14_76385; ({ const Value t172704[] = {Value((3.0 - f3_76398))}; invoke(t172703, NM(241), SITE(114671), t172704, uint32_t(1)); }); })}; invoke(t172699, NM(165), SITE(114672), t172700, uint32_t(2)); }); });
(void)({ const Value t172705 = c2_76388; invoke(t172705, NM(161), SITE(114673), nullptr, uint32_t(0)); });
(void)({ const Value t172706[] = {K_76382, ({ const Value t172707 = P14_76385; ({ const Value t172708[] = {Value(0.0)}; invoke(t172707, NM(83), SITE(114674), t172708, uint32_t(1)); }); }), ({ const Value t172709 = P14_76385; ({ const Value t172710[] = {Value(2.0)}; invoke(t172709, NM(241), SITE(114675), t172710, uint32_t(1)); }); }), Value((15.0 * num(get(P14_76385, NM(235), SITE(114676))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2239, undefined, t172706, uint32_t(6)); });
}
}
(void)({ const Value t172711 = P14_76385; ({ const Value t172712[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t172711, NM(246), SITE(114677), t172712, uint32_t(3)); }); });
(void)({ const Value t172713 = P14_76385; ({ const Value t172714[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t172715[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76386, undefined, t172715, uint32_t(1)); })}; invoke(t172713, NM(481), SITE(114678), t172714, uint32_t(2)); }); });
(void)({ const Value t172716 = P14_76385; ({ const Value t172717[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t172718[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76386, undefined, t172718, uint32_t(1)); }), Value(false)}; invoke(t172716, NM(82), SITE(114679), t172717, uint32_t(6)); }); });
for (Walk t172719(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t172719.next();) { Value x_76400 = t172719.now();
(void)({ const Value t172720 = P14_76385; ({ const Value t172721[] = {x_76400, Value(13.4), Value(0.8), ({ const Value t172722 = K_76382; ({ const Value t172723[] = {({ const Value t172724 = K_76382; ({ const Value t172725[] = {({ const Value t172726 = mat5_76386; ({ const Value t172727[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t172726, NM(1630), SITE(114680), t172727, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(L3_76387, NM(203), SITE(114681)))))}; invoke(t172724, NM(234), SITE(114682), t172725, uint32_t(3)); }); })}; invoke(t172722, NM(233), SITE(114683), t172723, uint32_t(1)); }); }), Value(true)}; invoke(t172720, NM(231), SITE(114684), t172721, uint32_t(5)); }); });
}
(void)({ const Value t172728 = c2_76388; invoke(t172728, NM(38), SITE(114685), nullptr, uint32_t(0)); });
(void)({ const Value t172729 = o_76397; set(c2_76388, NM(45), t172729, SITE(114686)); t172729; });
}
}
return undefined;
}
// ginkgo 93949
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value d_76765 = c[0]; 
return ({ const Value t173539[] = {d_76765, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2954, undefined, t173539, uint32_t(5)); });
}
// crop2 93960
Value w12699(const Call& c) { (void)c;     Value d_76775 = c[0]; 
(void)(d_76775 = Value(Jmod((Jmod(num(d_76775), 365.0) + 365.0), 365.0)));
for (Walk t173545(listed({listed({Value(108.0), Value(128.0), TX(57)}), listed({Value(128.0), Value(156.0), TX(36)}), listed({Value(156.0), Value(230.0), TX(43)}), listed({Value(230.0), Value(268.0), TX(1983)})})); t173545.next();) { const Value t173546 = listOf(t173545.now()); Value a2_76776 = element(t173546, 0.0); Value b_76777 = element(t173546, 1.0); Value k_76778 = element(t173546, 2.0);
if ((less(d_76775, a2_76776, 3) && less(d_76775, b_76777, 0))) {
return listed({k_76778, Value(({ double t173547 = (num(d_76775) - num(a2_76776)); (t173547 / (num(b_76777) - num(a2_76776))); }))});
}
}
return listed({TX(1984), Value((less(d_76775, Value(268.0), 1) ? ((num(d_76775) - 268.0) / 205.0) : (num(add(d_76775, Value(97.0))) / 205.0)))});
}
// X 94179
double f12732(double u_77003, double b_76997, Value s2_76996) { 
return ((b_76997 * std::sin((u_77003 * 2.6))) + (0.08 * std::sin(num(add(Value((u_77003 * 7.0)), s2_76996)))));
}
// bays 96046
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value K_77457 = c[0]; Value P14_77458 = c[1]; Value x_77459 = c[2]; Value w_77460 = c[3]; Value b_77461 = c[4]; Value h4_77462 = c[5]; Value n3_77463 = c[6]; Value red_77464 = c[7]; Value s2_77465 = c[8]; Value t174676 = c[9]; if (t174676.undef()) t174676 = Value(1.0); Value open11_77466 = t174676; 
Value f3_77467 = ({ const Value t174677[] = {K_77457}; call(G.near6_2235, undefined, t174677, uint32_t(1)); }); Value wood4_77468 = ({ const Value t174678[] = {(truthy(red_77464) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_77467, undefined, t174678, uint32_t(1)); }); double W8_77469 = (num(w_77460) / num(n3_77463));
(void)({ const Value t174679 = P14_77458; ({ const Value t174680[] = {Value((num(x_77459) - (num(w_77460) / 2.0))), b_77461, w_77460, h4_77462, ({ const Value t174681[] = {G.PLASTER3_3059}; call(f3_77467, undefined, t174681, uint32_t(1)); })}; invoke(t174679, NM(82), SITE(115683), t174680, uint32_t(5)); }); });
{ double e_77470 = 0.0;
for (; less(Value(e_77470), n3_77463, 0); (e_77470 = (e_77470 + 1.0))) {
{
double a2_77471 = ({ double t174683 = (num(x_77459) - (num(w_77460) / 2.0)); (t174683 + (e_77470 * W8_77469)); }); bool mid5_77472 = less(Value(std::fabs(({ double t174684 = e_77470; (t174684 - ((num(n3_77463) - 1.0) / 2.0)); }))), open11_77466, 2);
if (mid5_77472) {
(void)({ const Value t174685[] = {K_77457, P14_77458, Value((a2_77471 + 0.1)), b_77461, Value((W8_77469 - 0.2)), Value((num(h4_77462) * 0.72)), Value(4.0), s2_77465, wood4_77468}; call(G.shoji_3061, undefined, t174685, uint32_t(9)); });
} else {
{
(void)({ const Value t174686 = P14_77458; ({ const Value t174687[] = {Value((a2_77471 + 0.1)), b_77461, Value((W8_77469 - 0.2)), Value((num(h4_77462) * 0.34)), ({ const Value t174688[] = {(truthy(red_77464) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_77467, undefined, t174688, uint32_t(1)); })}; invoke(t174686, NM(82), SITE(115684), t174687, uint32_t(5)); }); });
if (less(get(P14_77458, NM(235), SITE(115685)), Value(3.0), 1)) {
(void)({ const Value t174689 = P14_77458; ({ const Value t174690[] = {({ const Value t174691 = global(NM(154), SITE(115686)); ({ const Value t174692[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12823, "", 2, {Value(a2_77471), Value(W8_77469), b_77461, h4_77462}, 2))}; invoke(t174691, NM(100), SITE(115687), t174692, uint32_t(2)); }); }), ({ const Value t174693[] = {(truthy(red_77464) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_77467, undefined, t174693, uint32_t(1)); }), Value(1.0)}; invoke(t174689, NM(246), SITE(115688), t174690, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t174694 = P14_77458; ({ const Value t174695[] = {({ const Value t174696 = global(NM(154), SITE(115689)); ({ const Value t174697[] = {made(SHAPE(11), {add(n3_77463, Value(1.0))}), Value(function(w12824, "", 2, {x_77459, w_77460, Value(W8_77469), b_77461, h4_77462}, 2))}; invoke(t174696, NM(100), SITE(115690), t174697, uint32_t(2)); }); }), wood4_77468, Value(Jmax(1.2, (0.34 * num(get(P14_77458, NM(235), SITE(115691))))))}; invoke(t174694, NM(246), SITE(115692), t174695, uint32_t(3)); }); });
(void)({ const Value t174698 = P14_77458; ({ const Value t174699[] = {Value(((num(x_77459) - (num(w_77460) / 2.0)) - 0.2)), add(b_77461, Value((num(h4_77462) * 0.74))), add(w_77460, Value(0.4)), Value(0.26), wood4_77468, Value(false)}; invoke(t174698, NM(82), SITE(115693), t174699, uint32_t(6)); }); });
(void)({ const Value t174700 = P14_77458; ({ const Value t174701[] = {Value(((num(x_77459) - (num(w_77460) / 2.0)) - 0.2)), Value((num(add(b_77461, h4_77462)) - 0.3)), add(w_77460, Value(0.4)), Value(0.3), wood4_77468, Value(false)}; invoke(t174700, NM(82), SITE(115694), t174701, uint32_t(6)); }); });
return undefined;
}
// function 96331
Value w12834(const Call& c) { (void)c;   const Value K_77525 = c.fn->held_()[0]; const Value z_77527 = c.fn->held_()[1];  Value x_77533 = c[0]; 
return ({ const Value t174814 = get(K_77525, NM(78), SITE(115748)); ({ const Value t174815[] = {x_77533, z_77527}; invoke(t174814, NM(53), SITE(115749), t174815, uint32_t(2)); }); });
}
// line3 97026
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K_77615 = c[0]; Value i_77616 = c[1]; Value T4_77617 = c[2]; Value low9_77618 = c[3]; 
Value P14_77619 = ({ const Value t174975[] = {K_77615, T4_77617}; call(G.at6_3069, undefined, t174975, uint32_t(2)); }); Value m3_77620 = get(T4_77617, NM(235), SITE(115819)); const Value t174976 = K_77615; needObject(t174976); Value c2_77621 = get(t174976, NM(128), SITE(115820)); Value L3_77622 = get(t174976, NM(171), SITE(115821)); double H6_77623 = 9.5; double A3_77624 = 1500.0; Value f3_77625 = get(T4_77617, NM(240), SITE(115822)); double P05_77626 = Jmax((-A3_77624), (truthy(get(P14_77619, NM(3075), SITE(115826))) ? 0.0 : ((({ Value t174977 = get(get(K_77615, NM(82), SITE(115823)), NM(7), SITE(115824)); (num(t174977) - num(get(T4_77617, NM(83), SITE(115825)))); }) / num(m3_77620)) - 30.0))); double P1_77627 = Jmin(A3_77624, ((({ Value t174978 = get(K_77615, NM(300), SITE(115827)); (num(t174978) - num(get(T4_77617, NM(83), SITE(115828)))); }) / num(m3_77620)) + 30.0));
if ((P1_77627 > P05_77626)) {
{
(void)({ const Value t174979 = c2_77621; invoke(t174979, NM(159), SITE(115829), nullptr, uint32_t(0)); });
{ double e_77630 = std::floor((P05_77626 / 25.0));
for (; (e_77630 <= (P1_77627 / 25.0)); (e_77630 = (e_77630 + 1.0))) {
(void)({ const Value t174981 = c2_77621; ({ const Value t174982[] = {({ const Value t174983 = P14_77619; ({ const Value t174984[] = {Value(((e_77630 * 25.0) - 1.6))}; invoke(t174983, NM(83), SITE(115830), t174984, uint32_t(1)); }); }), ({ const Value t174985 = P14_77619; ({ const Value t174986[] = {Value((H6_77623 - 1.8))}; invoke(t174985, NM(241), SITE(115831), t174986, uint32_t(1)); }); }), Value((3.2 * num(m3_77620))), Value((((H6_77623 - 1.8) - num(({ const Value t174987[] = {Value((e_77630 * 25.0))}; call(low9_77618, undefined, t174987, uint32_t(1)); }))) * num(m3_77620)))}; invoke(t174981, NM(214), SITE(115832), t174982, uint32_t(4)); }); });
} }
(void)({ const Value t174989 = ({ const Value t174988[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_77625, undefined, t174988, uint32_t(1)); }); set(c2_77621, NM(25), t174989, SITE(115833)); t174989; });
(void)({ const Value t174990 = c2_77621; invoke(t174990, NM(161), SITE(115834), nullptr, uint32_t(0)); });
(void)({ const Value t174991 = P14_77619; ({ const Value t174992[] = {Value(P05_77626), Value((H6_77623 - 1.9)), Value((P1_77627 - P05_77626)), Value(1.9), ({ const Value t174993[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_77625, undefined, t174993, uint32_t(1)); }), Value(false)}; invoke(t174991, NM(82), SITE(115835), t174992, uint32_t(6)); }); });
(void)({ const Value t174994 = P14_77619; ({ const Value t174995[] = {Value(P05_77626), Value(H6_77623), Value((P1_77627 - P05_77626)), Value(1.1), ({ const Value t174996[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_77625, undefined, t174996, uint32_t(1)); }), Value(false)}; invoke(t174994, NM(82), SITE(115836), t174995, uint32_t(6)); }); });
(void)({ const Value t174997 = P14_77619; ({ const Value t174998[] = {listed({listed({listed({Value(P05_77626), Value((H6_77623 + 1.1))}), listed({Value(P1_77627), Value((H6_77623 + 1.1))})}), listed({listed({Value(P05_77626), Value((H6_77623 - 1.9))}), listed({Value(P1_77627), Value((H6_77623 - 1.9))})})}), get(T4_77617, NM(48), SITE(115837)), Value(0.8)}; invoke(t174997, NM(246), SITE(115838), t174998, uint32_t(3)); }); });
Value po_77628 = Value(array());
{ double e_77631 = std::floor((P05_77626 / 50.0));
for (; (e_77631 <= (P1_77627 / 50.0)); (e_77631 = (e_77631 + 1.0))) {
(void)({ const Value t175000 = po_77628; ({ const Value t175001[] = {listed({listed({Value((e_77631 * 50.0)), Value((H6_77623 + 1.0))}), listed({Value((e_77631 * 50.0)), Value((H6_77623 + 7.6))}), listed({Value(((e_77631 * 50.0) + 3.0)), Value((H6_77623 + 7.4))})})}; invoke(t175000, NM(2), SITE(115839), t175001, uint32_t(1)); }); });
} }
(void)({ const Value t175002 = P14_77619; ({ const Value t175003[] = {po_77628, ({ const Value t175004[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_77625, undefined, t175004, uint32_t(1)); }), Value(1.0)}; invoke(t175002, NM(246), SITE(115840), t175003, uint32_t(3)); }); });
(void)({ const Value t175005 = P14_77619; ({ const Value t175006[] = {listed({listed({listed({Value(P05_77626), Value((H6_77623 + 6.6))}), listed({Value(P1_77627), Value((H6_77623 + 6.6))})}), listed({listed({Value(P05_77626), Value((H6_77623 + 7.6))}), listed({Value(P1_77627), Value((H6_77623 + 7.6))})})}), get(T4_77617, NM(48), SITE(115841)), Value(0.5)}; invoke(t175005, NM(246), SITE(115842), t175006, uint32_t(3)); }); });
Value t_77629 = f63(i_77616, get(K_77615, NM(123), SITE(115843)));
if (truthy(t_77629)) {
{
Value d_77632 = get(t_77629, NM(114), SITE(115844)); double x_77633 = ({ Value t175007 = get(t_77629, NM(7), SITE(115845)); (num(t175007) - num(get(i_77616, NM(77), SITE(115846)))); }); Value L__77634 = get(t_77629, NM(58), SITE(115847)); double a2_77635 = (less(d_77632, Value(0.0), 1) ? (x_77633 - num(L__77634)) : x_77633); Value b_77636 = (less(d_77632, Value(0.0), 1) ? Value(x_77633) : add(Value(x_77633), L__77634)); double a1_77637 = Jmax(a2_77635, P05_77626); double b1_77638 = Jmin(num(b_77636), P1_77627);
if ((b1_77638 > a1_77637)) {
{
double N8_77639 = 13.0; Value w_77640 = ({ const Value t175008[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_77625, undefined, t175008, uint32_t(1)); }); Value body3_77641 = listed({listed({Value((a2_77635 + (less(d_77632, Value(0.0), 1) ? 0.0 : N8_77639))), Value((H6_77623 + 4.4))}), listed({Value((num(b_77636) - (less(d_77632, Value(0.0), 1) ? N8_77639 : 0.0))), Value((H6_77623 + 4.4))})});
(void)({ const Value t175009 = c2_77621; invoke(t175009, NM(31), SITE(115848), nullptr, uint32_t(0)); });
(void)({ const Value t175010 = c2_77621; invoke(t175010, NM(159), SITE(115849), nullptr, uint32_t(0)); });
(void)({ const Value t175011 = c2_77621; ({ const Value t175012[] = {({ const Value t175013 = P14_77619; ({ const Value t175014[] = {Value(P05_77626)}; invoke(t175013, NM(83), SITE(115850), t175014, uint32_t(1)); }); }), Value(0.0), Value(((P1_77627 - P05_77626) * num(m3_77620))), Value(9999.0)}; invoke(t175011, NM(214), SITE(115851), t175012, uint32_t(4)); }); });
(void)({ const Value t175015 = c2_77621; invoke(t175015, NM(290), SITE(115852), nullptr, uint32_t(0)); });

(void)({ const Value t175016 = P14_77619; ({ const Value t175017[] = {element(element(body3_77641, 0.0), 0.0), Value((H6_77623 + 0.9)), Value(({ Value t175018 = element(element(body3_77641, 1.0), 0.0); (num(t175018) - num(element(element(body3_77641, 0.0), 0.0))); })), Value(3.5), w_77640, Value(false)}; invoke(t175016, NM(82), SITE(115853), t175017, uint32_t(6)); }); });
(void)f12846((num(b_77636) - N8_77639), 1.0, P14_77619, H6_77623, N8_77639, w_77640);
(void)f12846((a2_77635 + N8_77639), (-1.0), P14_77619, H6_77623, N8_77639, w_77640);
(void)({ const Value t175019 = P14_77619; ({ const Value t175020[] = {Value((a2_77635 + 3.0)), Value((H6_77623 + 1.5)), Value((num(L__77634) - 6.0)), Value(0.5), ({ const Value t175021[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_77625, undefined, t175021, uint32_t(1)); }), Value(false)}; invoke(t175019, NM(82), SITE(115854), t175020, uint32_t(6)); }); });
(void)({ const Value t175022 = c2_77621; invoke(t175022, NM(159), SITE(115855), nullptr, uint32_t(0)); });
{ double q2_77646 = std::floor((a1_77637 / 1.3));
for (; (q2_77646 <= (b1_77638 / 1.3)); (q2_77646 = (q2_77646 + 1.0))) {
{
double X_77647 = (q2_77646 * 1.3);
if ((((X_77647 > (a2_77635 + (N8_77639 * 0.8))) && (X_77647 < (num(b_77636) - (N8_77639 * 0.8)))) && (std::fabs(Jmod((X_77647 - a2_77635), 25.0)) > 2.4))) {
(void)({ const Value t175024 = c2_77621; ({ const Value t175025[] = {({ const Value t175026 = P14_77619; ({ const Value t175027[] = {Value(X_77647)}; invoke(t175026, NM(83), SITE(115856), t175027, uint32_t(1)); }); }), ({ const Value t175028 = P14_77619; ({ const Value t175029[] = {Value((H6_77623 + 3.5))}; invoke(t175028, NM(241), SITE(115857), t175029, uint32_t(1)); }); }), Value((0.75 * num(m3_77620))), Value(Jmax(1.0, (0.75 * num(m3_77620))))}; invoke(t175024, NM(214), SITE(115858), t175025, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t175037 = ({ const Value t175030 = K_77615; ({ const Value t175031[] = {({ const Value t175032 = K_77615; ({ const Value t175033[] = {({ const Value t175034 = L3_77622; ({ const Value t175035[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t175034, NM(267), SITE(115859), t175035, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t175036[] = {K_77615}; call(G.eve3_2962, undefined, t175036, uint32_t(1)); })}; invoke(t175032, NM(234), SITE(115860), t175033, uint32_t(3)); }); })}; invoke(t175030, NM(233), SITE(115861), t175031, uint32_t(1)); }); }); set(c2_77621, NM(25), t175037, SITE(115862)); t175037; });
(void)({ const Value t175038 = c2_77621; invoke(t175038, NM(161), SITE(115863), nullptr, uint32_t(0)); });
double hx7_77643 = (less(d_77632, Value(0.0), 1) ? (num(b_77636) - 2.0) : (a2_77635 + 2.0));
if (less(({ const Value t175039[] = {K_77615}; call(G.eve3_2962, undefined, t175039, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175040[] = {K_77615, ({ const Value t175041 = P14_77619; ({ const Value t175042[] = {Value(hx7_77643)}; invoke(t175041, NM(83), SITE(115864), t175042, uint32_t(1)); }); }), ({ const Value t175043 = P14_77619; ({ const Value t175044[] = {Value((H6_77623 + 1.7))}; invoke(t175043, NM(241), SITE(115865), t175044, uint32_t(1)); }); }), Value((9.0 * num(m3_77620))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t175045[] = {K_77615}; call(G.eve3_2962, undefined, t175045, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t175040, uint32_t(6)); });
}
(void)({ const Value t175046 = c2_77621; invoke(t175046, NM(38), SITE(115866), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t175047(listed({Value((-1.0)), Value(1.0)})); t175047.next();) { Value e_77648 = t175047.now();
if ((({ Value t175051 = ({ const Value t175048 = P14_77619; ({ const Value t175049[] = {Value((num(e_77648) * A3_77624))}; invoke(t175048, NM(83), SITE(115867), t175049, uint32_t(1)); }); }); less(t175051, Value(({ Value t175050 = get(get(K_77615, NM(82), SITE(115868)), NM(7), SITE(115869)); (num(t175050) - (90.0 * num(m3_77620))); })), 1); }) && ({ Value t175055 = ({ const Value t175052 = P14_77619; ({ const Value t175053[] = {Value((num(e_77648) * A3_77624))}; invoke(t175052, NM(83), SITE(115870), t175053, uint32_t(1)); }); }); less(t175055, ({ Value t175054 = get(K_77615, NM(300), SITE(115871)); add(t175054, Value((90.0 * num(m3_77620)))); }), 0); }))) {
{
double y02_77649 = ({ Value t175058 = ({ const Value t175056[] = {Value(((num(e_77648) * A3_77624) - 60.0))}; call(low9_77618, undefined, t175056, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t175058)), num(({ const Value t175057[] = {Value(((num(e_77648) * A3_77624) + 60.0))}; call(low9_77618, undefined, t175057, uint32_t(1)); }))); });
(void)({ const Value t175059 = P14_77619; ({ const Value t175060[] = {listed({listed({Value(((num(e_77648) * A3_77624) - 60.0)), Value(y02_77649)}), listed({Value(((num(e_77648) * A3_77624) - 46.0)), Value(14.0), Value(((num(e_77648) * A3_77624) - 20.0)), Value(22.0)}), listed({Value((num(e_77648) * A3_77624)), Value(30.0), Value(((num(e_77648) * A3_77624) + 24.0)), Value(21.0)}), listed({Value(((num(e_77648) * A3_77624) + 50.0)), Value(14.0), Value(((num(e_77648) * A3_77624) + 62.0)), Value(y02_77649)})}), ({ const Value t175061[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_77625, undefined, t175061, uint32_t(1)); })}; invoke(t175059, NM(481), SITE(115872), t175060, uint32_t(2)); }); });
(void)({ const Value t175062 = P14_77619; ({ const Value t175063[] = {listed({listed({Value((({ double t175064 = (num(e_77648) * A3_77624); (t175064 - (num(e_77648) * 34.0)); }) - 5.0)), Value((H6_77623 - 0.5))}), listed({Value((({ double t175065 = (num(e_77648) * A3_77624); (t175065 - (num(e_77648) * 34.0)); }) - 5.0)), Value((H6_77623 + 5.0))}), listed({Value(({ double t175066 = (num(e_77648) * A3_77624); (t175066 - (num(e_77648) * 34.0)); })), Value((H6_77623 + 7.4))}), listed({Value((({ double t175067 = (num(e_77648) * A3_77624); (t175067 - (num(e_77648) * 34.0)); }) + 5.0)), Value((H6_77623 + 5.0))}), listed({Value((({ double t175068 = (num(e_77648) * A3_77624); (t175068 - (num(e_77648) * 34.0)); }) + 5.0)), Value((H6_77623 - 0.5))})}), ({ const Value t175069[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_77625, undefined, t175069, uint32_t(1)); })}; invoke(t175062, NM(245), SITE(115873), t175063, uint32_t(2)); }); });
{ double k_77650 = 0.0;
for (; (k_77650 < 16.0); (k_77650 = (k_77650 + 1.0))) {
(void)({ const Value t175071[] = {K_77615, P14_77619, Value(({ double t175072 = ((num(e_77648) * A3_77624) - 54.0); (t175072 + (k_77650 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t175073 = T4_77617; ({ const Value t175074[] = {Value((50.0 + k_77650))}; invoke(t175073, NM(126), SITE(115874), t175074, uint32_t(1)); }); }))))), (truthy(Jmod(k_77650, 3.0)) ? TX(2330) : TX(8544)), ({ const Value t175075[] = {({ Value t175076 = get(i_77616, NM(106), SITE(115875)); add(t175076, Value(k_77650)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175075, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_77650 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3003, undefined, t175071, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// zengarden 97715
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K_78122 = c[0]; Value i_78123 = c[1]; Value T4_78124 = c[2]; 
Value P14_78125 = ({ const Value t176570[] = {K_78122, T4_78124}; call(G.at6_3069, undefined, t176570, uint32_t(2)); }); Value f3_78126 = ({ const Value t176571[] = {K_78122}; call(G.near6_2235, undefined, t176571, uint32_t(1)); }); Value s2_78127 = get(i_78123, NM(106), SITE(116670));
(void)({ const Value t176572 = P14_78125; ({ const Value t176573[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176574[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78126, undefined, t176574, uint32_t(1)); })}; invoke(t176572, NM(82), SITE(116671), t176573, uint32_t(5)); }); });
(void)({ const Value t176575 = P14_78125; ({ const Value t176576[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176577[] = {element(G.TILE5_3057, 0.0)}; call(f3_78126, undefined, t176577, uint32_t(1)); })}; invoke(t176575, NM(245), SITE(116672), t176576, uint32_t(2)); }); });
(void)({ const Value t176578[] = {K_78122, P14_78125, listed({listed({Value((-13.0)), Value(7.0), TX(2293)}), listed({Value((-4.0)), Value(8.0), TX(2254)}), listed({Value(9.0), Value(7.0), TX(2313)}), listed({Value(14.0), Value(9.0), TX(2254)})}), s2_78127}; call(G.trees_3074, undefined, t176578, uint32_t(4)); });
(void)({ const Value t176579 = P14_78125; ({ const Value t176580[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176581[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78126, undefined, t176581, uint32_t(1)); })}; invoke(t176579, NM(82), SITE(116673), t176580, uint32_t(5)); }); });
(void)({ const Value t176582 = P14_78125; ({ const Value t176583[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176584[] = {element(G.TILE5_3057, 0.0)}; call(f3_78126, undefined, t176584, uint32_t(1)); })}; invoke(t176582, NM(245), SITE(116674), t176583, uint32_t(2)); }); });
(void)({ const Value t176585 = P14_78125; ({ const Value t176586[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t176587[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_78126, undefined, t176587, uint32_t(1)); })}; invoke(t176585, NM(245), SITE(116675), t176586, uint32_t(2)); }); });
Value l_78128 = Value(array());
{ double e_78129 = 1.0;
for (; (e_78129 < 8.0); (e_78129 = (e_78129 + 1.0))) {
(void)({ const Value t176589 = l_78128; ({ const Value t176590[] = {listed({listed({Value(((-15.0) - (e_78129 * 0.31))), Value((0.3 - (e_78129 * 0.19)))}), listed({Value((15.0 + (e_78129 * 0.31))), Value((0.3 - (e_78129 * 0.19)))})})}; invoke(t176589, NM(2), SITE(116676), t176590, uint32_t(1)); }); });
} }
(void)({ const Value t176591 = P14_78125; ({ const Value t176592[] = {l_78128, ({ const Value t176593[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_78126, undefined, t176593, uint32_t(1)); }), Value(0.8)}; invoke(t176591, NM(246), SITE(116677), t176592, uint32_t(3)); }); });
for (Walk t176594(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t176594.next();) { const Value t176595 = listOf(t176594.now()); Value a2_78130 = element(t176595, 0.0); Value b_78131 = element(t176595, 1.0); Value r_78132 = element(t176595, 2.0);
{
(void)({ const Value t176596 = P14_78125; ({ const Value t176597[] = {({ const Value t176598[] = {s2_78127, a2_78130, Value((num(b_78131) - 0.2)), Value((num(r_78132) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2252, undefined, t176598, uint32_t(7)); }), ({ const Value t176599[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_78126, undefined, t176599, uint32_t(1)); }), Value(false)}; invoke(t176596, NM(245), SITE(116678), t176597, uint32_t(3)); }); });
(void)({ const Value t176600 = P14_78125; ({ const Value t176601[] = {({ const Value t176602[] = {add(s2_78127, a2_78130), a2_78130, add(b_78131, Value((num(r_78132) * 0.4))), r_78132, Value((num(r_78132) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2252, undefined, t176602, uint32_t(7)); }), ({ const Value t176603[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_78126, undefined, t176603, uint32_t(1)); })}; invoke(t176600, NM(245), SITE(116679), t176601, uint32_t(2)); }); });
}
}
return undefined;
}
// P28 98105
Value w12936(const Call& c) { (void)c;     Value o_78337 = c[0]; 
for (Keys t177095(o_78337); t177095.next();) { Value k_78338 = t177095.now();
if ((((((((equal(k_78338, TX(572)) || equal(k_78338, TX(522))) || equal(k_78338, TX(1393))) || equal(k_78338, TX(315))) || equal(k_78338, TX(6698))) || equal(k_78338, TX(494))) && equal(Value(kindOf(element(o_78337, k_78338))), TX(100))) && !equal(Value(kindOf(globalOr(NM(369)))), TX(0)))) {
{
(void)({ const Value t177097 = o_78337; Value t177096 = get(t177097, NM(845), SITE(116931)); if (!truthy(t177096)) { t177096 = get(o_78337, NM(182), SITE(116933)); set(t177097, NM(845), t177096, SITE(116932)); } t177096; });
(void)({ const Value t177099 = ({ const Value t177098[] = {element(o_78337, k_78338)}; construct(global(NM(369), SITE(116934)), t177098, uint32_t(1)); }); put(o_78337, k_78338, t177099); t177099; });
}
}
}
return o_78337;
}
// B8 99420
Value w13085(const Call& c) { (void)c;     Value w_79239 = c[0]; Value d_79240 = c[1]; Value h4_79241 = c[2]; Value m3_79242 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_79239, d_79240, h4_79241}), m3_79242});
}
// bay2 99623
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value X_79295 = c[0]; Value z_79296 = c[1]; Value base10_79297 = c[2]; Value k_79298 = c[3]; Value sd_79299 = c[4]; 
return Value((less(z_79296, Value(72.0), 0) ? (num(base10_79297) - 1.2) : (less(z_79296, Value(800.0), 0) ? (-8.0) : (less(z_79296, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t179715[] = {sd_79299, add(k_79298, Value(100.0)), X_79295, Value((num(z_79296) * 0.3))}; call(G.ribs2_3158, undefined, t179715, uint32_t(4)); }))))))));
}
// species 100262
Value w13136(const Call& c) { (void)c;     Value r_79389 = c[0]; 
return (less(r_79389, Value(0.34), 0) ? listed({TX(2293), Value(5.0), Value(10.0)}) : (less(r_79389, Value(0.66), 0) ? listed({TX(8544), Value(7.0), Value(13.0)}) : (less(r_79389, Value(0.92), 0) ? listed({TX(2330), Value(11.0), Value(20.0)}) : listed({TX(2254), Value(5.0), Value(9.0)}))));
}
// function 101427
Value w13220(const Call& c) { (void)c;   const Value G16_79733 = c.fn->held_()[0]; const Value F6_79728 = c.fn->held_()[1];  Value q2_79757 = c[0]; Value i_79758 = c[1]; 
return ({ double t180493 = Jmax(num(q2_79757), num(element(G16_79733, i_79758))); add(Value(t180493), get(F6_79728, NM(635), SITE(118968))); });
}
// up 104487
Value w13441(const Call& c) { (void)c;     Value X_81167 = c[0]; 
return (less(X_81167, Value(200.0), 0) ? TX(8748) : TX(2405));
}
// function 105802
Value w13524(const Call& c) { (void)c;   const Value s2_81542 = c.fn->held_()[0];  Value q2_81544 = c[0]; 
return Value((less(s2_81542, Value((num(get(q2_81544, NM(95), SITE(121108))) - 2.0)), 1) && less(s2_81542, add(get(q2_81544, NM(96), SITE(121109)), Value(2.0)), 0)));
}
// function 106191
Value w13616(const Call& c) { (void)c;   const Value L3_81985 = c.fn->held_()[0]; const Value pt_81987 = c.fn->held_()[1]; const Value f3_82023 = c.fn->held_()[2]; const Value c2_82024 = c.fn->held_()[3];  Value A3_82025 = c[0]; Value B12_82026 = c[1]; Value C5_82027 = c[2]; Value D9_82028 = c[3]; 
return ({ const Value t185053 = L3_81985; ({ const Value t185054[] = {({ Arr* t185055 = array(2); t185055->push(f3_82023); spread(t185055, A3_82025); const Value t185055r = call(pt_81987, undefined, t185055->a, uint32_t(t185055->n)); keep(t185055); t185055r; }), ({ Arr* t185056 = array(2); t185056->push(f3_82023); spread(t185056, B12_82026); const Value t185056r = call(pt_81987, undefined, t185056->a, uint32_t(t185056->n)); keep(t185056); t185056r; }), ({ Arr* t185057 = array(2); t185057->push(f3_82023); spread(t185057, C5_82027); const Value t185057r = call(pt_81987, undefined, t185057->a, uint32_t(t185057->n)); keep(t185057); t185057r; }), ({ Arr* t185058 = array(2); t185058->push(f3_82023); spread(t185058, D9_82028); const Value t185058r = call(pt_81987, undefined, t185058->a, uint32_t(t185058->n)); keep(t185058); t185058r; }), c2_82024, Value(18.0)}; invoke(t185053, NM(1625), SITE(121516), t185054, uint32_t(6)); }); });
}
// function 106217
Value w13619(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_81993 = c.fn->held_()[0]; const Value S110_81994 = c.fn->held_()[1]; const Value F6_81986 = c.fn->held_()[2]; const Value r0_82001 = c.fn->held_()[3]; const Value L3_81985 = c.fn->held_()[4]; const Value pt_81987 = c.fn->held_()[5]; const double l0_82000 = num(c.fn->held_()[6]); const double H6_81997 = num(c.fn->held_()[7]); const Value fine_81991 = c.fn->held_()[8]; const Value sc_81984 = c.fn->held_()[9]; const Value at14_82002 = c.fn->held_()[10]; const bool glass3_81999 = truthy(c.fn->held_()[11]); const Value q2_81983 = c.fn->held_()[12];  Value g_82050 = c[0]; Value n3_82051 = c[1]; 
if ((less(g_82050, S03_81993, 0) || less(g_82050, S110_81994, 3))) {
return undefined;
}
Value f3_82052 = ({ const Value t185060[] = {Value((num(g_82050) - 0.6))}; call(F6_81986, undefined, t185060, uint32_t(1)); }); Value e_82053 = ({ const Value t185061[] = {add(g_82050, Value(0.6))}; call(F6_81986, undefined, t185061, uint32_t(1)); }); double jl_82054 = (-7.7); Value jr_82055 = add(get(f3_82052, NM(1677), SITE(121519)), Value(0.7)); double G16_82056 = 5.6; Value c2_82057 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_82058 = f13605(f3_82052);
for (Walk t185062(listed({listed({f3_82052, Value(1.0)}), listed({e_82053, Value(0.94)})})); t185062.next();) { const Value t185063 = listOf(t185062.now()); Value p_82060 = element(t185063, 0.0); Value s2_82061 = element(t185063, 1.0);
{

(void)f13620(Value(l0_82000), Value(jl_82054), 0.0, H6_81997, c2_82057, L3_81985, pt_81987, p_82060, s2_82061);
(void)f13620(jr_82055, rr2_82058, 0.0, H6_81997, c2_82057, L3_81985, pt_81987, p_82060, s2_82061);
(void)f13620(Value(jl_82054), jr_82055, G16_82056, H6_81997, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_81985, pt_81987, p_82060, s2_82061);
}
}
for (Walk t185064(listed({listed({Value(jl_82054), Value(0.0), Value(jl_82054), Value(G16_82056), Value(0.7)}), listed({jr_82055, Value(0.0), jr_82055, Value(G16_82056), Value(0.62)}), listed({Value(jl_82054), Value(G16_82056), jr_82055, Value(G16_82056), Value(0.42)})})); t185064.next();) { const Value t185065 = listOf(t185064.now()); Value x02_82068 = element(t185065, 0.0); Value y02_82069 = element(t185065, 1.0); Value x12_82070 = element(t185065, 2.0); Value y12_82071 = element(t185065, 3.0); Value s2_82072 = element(t185065, 4.0);
(void)({ const Value t185066 = L3_81985; ({ const Value t185067[] = {({ const Value t185068[] = {f3_82052, x02_82068, y02_82069}; call(pt_81987, undefined, t185068, uint32_t(3)); }), ({ const Value t185069[] = {e_82053, x02_82068, y02_82069}; call(pt_81987, undefined, t185069, uint32_t(3)); }), ({ const Value t185070[] = {e_82053, x12_82070, y12_82071}; call(pt_81987, undefined, t185070, uint32_t(3)); }), ({ const Value t185071[] = {f3_82052, x12_82070, y12_82071}; call(pt_81987, undefined, t185071, uint32_t(3)); }), ({ const Value t185072[] = {c2_82057, s2_82072}; call(G.dim7_3381, undefined, t185072, uint32_t(2)); }), Value(18.0)}; invoke(t185066, NM(1625), SITE(121520), t185067, uint32_t(6)); }); });
}

(void)f13621((-0.9), 0.9, jl_82054, jr_82055, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_81986, g_82050, L3_81985, pt_81987);
(void)f13621((-0.33), 0.33, jl_82054, jr_82055, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_81986, g_82050, L3_81985, pt_81987);
if (truthy(fine_81991)) {
{
{ double x_82081 = jl_82054;
for (; ({ double t185074 = x_82081; (t185074 < (num(jr_82055) - 0.3)); }); (void)(x_82081 = (x_82081 + 1.2))) {
{
(void)({ double t185075 = x_82081; double t185076 = Jmin(num(jr_82055), (x_82081 + 0.6)); f13621((-0.9), (-0.5), t185075, Value(t185076), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_81986, g_82050, L3_81985, pt_81987); });
(void)({ double t185077 = Jmin(num(jr_82055), (x_82081 + 0.6)); double t185078 = Jmin(num(jr_82055), (x_82081 + 1.2)); f13621(0.5, 0.9, t185077, Value(t185078), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_81986, g_82050, L3_81985, pt_81987); });
}
} }
}
}
(void)({ const Value t185079 = sc_81984; ({ const Value t185080[] = {L3_81985, ({ const Value t185081[] = {Value((num(g_82050) - 0.98))}; call(F6_81986, undefined, t185081, uint32_t(1)); }), at14_82002, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t185079, NM(882), SITE(121521), t185080, uint32_t(10)); }); });
(void)({ const Value t185082 = sc_81984; ({ const Value t185083[] = {L3_81985, ({ const Value t185084[] = {Value((num(g_82050) - 0.9))}; call(F6_81986, undefined, t185084, uint32_t(1)); }), at14_82002, Value((num(jr_82055) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t185082, NM(882), SITE(121522), t185083, uint32_t(10)); }); });
if (glass3_81999) {
{
double h1_82082 = 9.9; double lo_82083 = (-8.85); Value ro_82084 = add(get(f3_82052, NM(1677), SITE(121523)), Value(1.85)); Value p_82085 = ({ const Value t185085[] = {Value((num(g_82050) - 1.5))}; call(F6_81986, undefined, t185085, uint32_t(1)); }); Value r_82086 = ({ const Value t185086[] = {add(g_82050, Value(1.5))}; call(F6_81986, undefined, t185086, uint32_t(1)); }); Value W8_82087 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t185087(listed({p_82085, r_82086})); t185087.next();) { Value m3_82092 = t185087.now();
{
(void)({ Value t185088 = listed({m3_82092, Value(lo_82083), Value(7.6)}); f13622(t185088, listed({m3_82092, ro_82084}), W8_82087, L3_81985, pt_81987, h1_82082); });
(void)({ const Value t185089 = L3_81985; ({ const Value t185090[] = {({ const Value t185091[] = {m3_82092, Value(lo_82083), Value((-1.6))}; call(pt_81987, undefined, t185091, uint32_t(3)); }), ({ const Value t185092[] = {m3_82092, Value((lo_82083 + 0.32)), Value((-1.6))}; call(pt_81987, undefined, t185092, uint32_t(3)); }), ({ const Value t185093[] = {m3_82092, Value((lo_82083 + 0.32)), Value(7.7)}; call(pt_81987, undefined, t185093, uint32_t(3)); }), ({ const Value t185094[] = {m3_82092, Value(lo_82083), Value(7.7)}; call(pt_81987, undefined, t185094, uint32_t(3)); }), W8_82087, Value(3.0)}; invoke(t185089, NM(1625), SITE(121524), t185090, uint32_t(6)); }); });
(void)({ const Value t185095 = L3_81985; ({ const Value t185096[] = {({ const Value t185097[] = {m3_82092, Value((num(ro_82084) - 0.32)), Value((-1.6))}; call(pt_81987, undefined, t185097, uint32_t(3)); }), ({ const Value t185098[] = {m3_82092, ro_82084, Value((-1.6))}; call(pt_81987, undefined, t185098, uint32_t(3)); }), ({ const Value t185099[] = {m3_82092, ro_82084, Value(7.7)}; call(pt_81987, undefined, t185099, uint32_t(3)); }), ({ const Value t185100[] = {m3_82092, Value((num(ro_82084) - 0.32)), Value(7.7)}; call(pt_81987, undefined, t185100, uint32_t(3)); }), W8_82087, Value(3.0)}; invoke(t185095, NM(1625), SITE(121525), t185096, uint32_t(6)); }); });
}
}
(void)({ Value t185102 = listed({p_82085, Value(lo_82083), Value((-1.6))}); Value t185103 = listed({r_82086, Value(lo_82083)}); f13622(t185102, t185103, ({ const Value t185101[] = {W8_82087, Value(0.84)}; call(G.dim7_3381, undefined, t185101, uint32_t(2)); }), L3_81985, pt_81987, h1_82082); });
(void)({ Value t185105 = listed({p_82085, ro_82084, Value((-1.6))}); Value t185106 = listed({r_82086, ro_82084}); f13622(t185105, t185106, ({ const Value t185104[] = {W8_82087, Value(0.74)}; call(G.dim7_3381, undefined, t185104, uint32_t(2)); }), L3_81985, pt_81987, h1_82082); });
(void)({ const Value t185107 = L3_81985; ({ const Value t185108[] = {({ const Value t185109[] = {p_82085, Value(lo_82083), Value(h1_82082)}; call(pt_81987, undefined, t185109, uint32_t(3)); }), ({ const Value t185110[] = {p_82085, ro_82084, Value(h1_82082)}; call(pt_81987, undefined, t185110, uint32_t(3)); }), ({ const Value t185111[] = {r_82086, ro_82084, Value(h1_82082)}; call(pt_81987, undefined, t185111, uint32_t(3)); }), ({ const Value t185112[] = {r_82086, Value(lo_82083), Value(h1_82082)}; call(pt_81987, undefined, t185112, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t185107, NM(1625), SITE(121526), t185108, uint32_t(6)); }); });
for (Walk t185113(listed({p_82085, r_82086})); t185113.next();) { Value m3_82093 = t185113.now();
{
Value m22_82094 = ({ const Value t185114[] = {({ Value t185115 = get(m3_82093, NM(77), SITE(121527)); add(t185115, Value((equal(m3_82093, p_82085) ? (-0.03) : 0.03))); })}; call(F6_81986, undefined, t185114, uint32_t(1)); });
(void)({ const Value t185116 = L3_81985; ({ const Value t185117[] = {({ const Value t185118[] = {m22_82094, Value(lo_82083), Value(7.95)}; call(pt_81987, undefined, t185118, uint32_t(3)); }), ({ const Value t185119[] = {m22_82094, ro_82084, Value(7.95)}; call(pt_81987, undefined, t185119, uint32_t(3)); }), ({ const Value t185120[] = {m22_82094, ro_82084, Value(8.25)}; call(pt_81987, undefined, t185120, uint32_t(3)); }), ({ const Value t185121[] = {m22_82094, Value(lo_82083), Value(8.25)}; call(pt_81987, undefined, t185121, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t185116, NM(1625), SITE(121528), t185117, uint32_t(6)); }); });
}
}
if ((({ Value t185122 = get(q2_81983, NM(84), SITE(121529)); equal(t185122, Value((truthy(n3_82051) ? (-1.0) : 1.0))); }) && (equal(n3_82051, Value(0.0)) || equal(n3_82051, Value((num(lengthOf(get(q2_81983, NM(1584), SITE(121530)), SITE(121531))) - 1.0)))))) {
{
Value s2_82095 = (truthy(n3_82051) ? r_82086 : p_82085);
(void)({ const Value t185123 = sc_81984; ({ const Value t185124[] = {L3_81985, s2_82095, at14_82002, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82082), Value(3.0)}; invoke(t185123, NM(882), SITE(121532), t185124, uint32_t(10)); }); });
(void)({ const Value t185125 = sc_81984; ({ const Value t185126[] = {L3_81985, s2_82095, at14_82002, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82082), Value(3.0)}; invoke(t185125, NM(882), SITE(121533), t185126, uint32_t(10)); }); });
(void)({ const Value t185127 = L3_81985; ({ const Value t185128[] = {({ const Value t185129[] = {s2_82095, Value((-5.8)), Value(10.2)}; call(pt_81987, undefined, t185129, uint32_t(3)); }), ({ const Value t185130[] = {s2_82095, Value(0.6), Value(10.2)}; call(pt_81987, undefined, t185130, uint32_t(3)); }), ({ const Value t185131[] = {s2_82095, Value(0.6), Value(11.25)}; call(pt_81987, undefined, t185131, uint32_t(3)); }), ({ const Value t185132[] = {s2_82095, Value((-5.8)), Value(11.25)}; call(pt_81987, undefined, t185132, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t185127, NM(1625), SITE(121534), t185128, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 106454
Value w13694(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0];  Value f3_82423 = c[0]; 
return Value((num(({ const Value t185567[] = {f3_82423}; call(o_82417, undefined, t185567, uint32_t(1)); })) - 0.9));
}
// middle2 107321
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value p_82971 = c[0]; 
double a2_82972 = 0.0; double x_82973 = 0.0;
{ double i_82974 = 0.0; double j_82975 = (num(lengthOf(p_82971, SITE(122543))) - 1.0);
for (; ({ double t186329 = i_82974; less(Value(t186329), lengthOf(p_82971, SITE(122544)), 0); }); (void)(j_82975 = ({ const double t186327 = i_82974; i_82974 = (t186327 + 1.0); t186327; }))) {
{
double k_82976 = ({ double t186332 = ({ Value t186330 = element(element(p_82971, j_82975), 0.0); (num(t186330) * num(element(element(p_82971, i_82974), 1.0))); }); (t186332 - ({ Value t186331 = element(element(p_82971, i_82974), 0.0); (num(t186331) * num(element(element(p_82971, j_82975), 1.0))); })); });
(void)(a2_82972 = (a2_82972 + k_82976));
(void)(x_82973 = ({ double t186334 = x_82973; (t186334 + (num(({ Value t186333 = element(element(p_82971, j_82975), 0.0); add(t186333, element(element(p_82971, i_82974), 0.0)); })) * k_82976)); }));
}
} }
return (less(({ const Value t186336[] = {Value(a2_82972)}; call(G.abs10_3401, undefined, t186336, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_82971, 0.0), 0.0) : Value(({ double t186335 = (x_82973 / 3.0); (t186335 / a2_82972); })));
}
// hull3 107462
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value q2_83007 = c[0]; 
Value p_83008 = ({ const Value t186394[] = {get(q2_83007, NM(221), SITE(122578))}; call(G.ccw_3417, undefined, t186394, uint32_t(1)); });
return (truthy(({ const Value t186395[] = {p_83008}; call(G.convex_3418, undefined, t186395, uint32_t(1)); })) ? p_83008 : listed({listed({get(q2_83007, NM(222), SITE(122579)), get(q2_83007, NM(224), SITE(122580))}), listed({get(q2_83007, NM(223), SITE(122581)), get(q2_83007, NM(224), SITE(122582))}), listed({get(q2_83007, NM(223), SITE(122583)), get(q2_83007, NM(225), SITE(122584))}), listed({get(q2_83007, NM(222), SITE(122585)), get(q2_83007, NM(225), SITE(122586))})}));
}
// MID 108338
Value w13837(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3507);
}
// function 110762
Value w14000(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_83688 = c.fn->held_()[0]; const Value side7_83687 = c.fn->held_()[1]; const Value at14_83649 = c.fn->held_()[2]; const Value oy_83629 = c.fn->held_()[3];  Value p_83702 = c[0]; Value i_83703 = c[1]; 
Value l_83704 = element(col_83688, i_83703); Value q2_83705 = element(l_83704, (num(lengthOf(l_83704, SITE(124101))) - 1.0)); Value e_83706 = (less(side7_83687, Value(0.0), 0) ? get(p_83702, NM(1664), SITE(124102)) : get(p_83702, NM(1665), SITE(124103))); double o02_83707 = std::fabs(num(({ const Value t188256[] = {p_83702, Value((num(side7_83687) * num(add(e_83706, get(q2_83705, NM(217), SITE(124104))))))}; call(G.bow2_3190, undefined, t188256, uint32_t(2)); }))); Value u0_83708 = ({ const Value t188257[] = {Value((num(add(e_83706, get(q2_83705, NM(217), SITE(124105)))) - o02_83707)), Value(60.0), Value(700.0)}; call(G.ease_223, undefined, t188257, uint32_t(3)); }); Value deep4_83709 = (!equal(get(q2_83705, NM(488), SITE(124113)), null) ? get(q2_83705, NM(182), SITE(124106)) : ({ const Value t188258[] = {get(q2_83705, NM(182), SITE(124107)), Value(({ Value t188261 = get(q2_83705, NM(182), SITE(124108)); Jmin(num(t188261), num((truthy(get(self, NM(325), SITE(124112))) ? Value((num(get(p_83702, NM(200), SITE(124109))) - 30.0)) : ({ const Value t188259 = self; ({ const Value t188260[] = {get(p_83702, NM(77), SITE(124110))}; invoke(t188259, NM(3178), SITE(124111), t188260, uint32_t(1)); }); })))); })), u0_83708}; call(G.mix3_221, undefined, t188258, uint32_t(3)); }));
if (truthy(({ const Value t188264 = ({ const Value t188263 = ({ const Value t188262 = get(self, NM(325), SITE(124114)); !truthy(t188262) ? t188262 : Value(!truthy(get(p_83702, NM(1780), SITE(124115)))); }); !truthy(t188263) ? t188263 : Value(less(u0_83708, Value(0.02), 1)); }); !truthy(t188264) ? t188264 : Value(less(deep4_83709, Value((num(get(q2_83705, NM(182), SITE(124116))) - 4.0)), 0)); }))) {
{ double j_83710 = 1.0;
for (; ({ double t188266 = j_83710; less(Value(t188266), lengthOf(l_83704, SITE(124117)), 0); }); (j_83710 = (j_83710 + 1.0))) {
{
Value g_83711 = element(l_83704, j_83710); double r_83712 = std::fabs(num(({ const Value t188267[] = {p_83702, Value((num(side7_83687) * num(add(e_83706, get(g_83711, NM(217), SITE(124118))))))}; call(G.bow2_3190, undefined, t188267, uint32_t(2)); }))); Value u_83713 = ({ const Value t188268[] = {Value(r_83712), Value(Jmax((0.4 * o02_83707), Jmin(460.0, (0.85 * o02_83707)))), Value((0.98 * o02_83707))}; call(G.ease_223, undefined, t188268, uint32_t(3)); });
if (less(u_83713, Value(0.0), 1)) {
{
(void)({ const Value t188270 = ({ const Value t188269[] = {get(g_83711, NM(182), SITE(124119)), Value(Jmin(num(get(g_83711, NM(182), SITE(124120))), num(deep4_83709))), u_83713}; call(G.mix3_221, undefined, t188269, uint32_t(3)); }); set(g_83711, NM(182), t188270, SITE(124121)); t188270; });
(void)({ const Value t188272 = ({ double t188271 = (num(side7_83687) * num(add(e_83706, get(g_83711, NM(217), SITE(124122))))); f13994(p_83702, Value(t188271), get(g_83711, NM(182), SITE(124123)), oy_83629); }); set(g_83711, NM(221), t188272, SITE(124124)); t188272; });
}
}
}
} }
}
(void)({ const Value t188273 = l_83704; ({ const Value t188274[] = {({ Obj* t188275 = object(5); copyInto(t188275, q2_83705); t188275->put(NM(221), f13994(p_83702, Value((num(side7_83687) * num(add(e_83706, get(q2_83705, NM(217), SITE(124125)))))), deep4_83709, oy_83629)); t188275->put(NM(182), deep4_83709); t188275->put(NM(217), add(get(q2_83705, NM(217), SITE(124126)), Value(1.0))); t188275->put(NM(1061), Value(0.0)); Value{t188275}; })}; invoke(t188273, NM(2), SITE(124127), t188274, uint32_t(1)); }); });
for (Walk t188276(listed({Value(4900.0), Value(7200.0)})); t188276.next();) { Value d_83714 = t188276.now();
{
double u_83715 = (1.0 - num(({ const Value t188277[] = {Value(((std::fabs(num(({ const Value t188278[] = {p_83702, Value((num(side7_83687) * num(add(e_83706, d_83714))))}; call(G.bow2_3190, undefined, t188278, uint32_t(2)); }))) - o02_83707) / 900.0))}; call(G.clamp4_220, undefined, t188277, uint32_t(1)); }))); Value h4_83716 = (!equal(get(q2_83705, NM(488), SITE(124132)), null) ? get(q2_83705, NM(182), SITE(124128)) : Value(Jmin(num(deep4_83709), num(({ const Value t188279[] = {Value(({ double t188280 = (num(get(p_83702, NM(200), SITE(124129))) - 30.0); Jmin(t188280, num(get(q2_83705, NM(182), SITE(124130)))); })), get(q2_83705, NM(182), SITE(124131)), Value(u_83715)}; call(G.mix3_221, undefined, t188279, uint32_t(3)); }))))); double o_83717 = (num(side7_83687) * num(add(e_83706, d_83714)));
(void)({ const Value t188281 = l_83704; ({ const Value t188282[] = {({ Obj* t188283 = object(5); copyInto(t188283, q2_83705); t188283->put(NM(221), (less(u0_83708, Value(0.02), 1) ? listed({({ Value t188284 = get(p_83702, NM(7), SITE(124133)); add(t188284, Value((num(get(p_83702, NM(128), SITE(124134))) * o_83717))); }), Value((num(h4_83716) - num(oy_83629))), ({ Value t188285 = get(p_83702, NM(108), SITE(124135)); add(t188285, Value((num(get(p_83702, NM(115), SITE(124136))) * o_83717))); })}) : f13994(p_83702, Value(o_83717), h4_83716, oy_83629))); t188283->put(NM(182), h4_83716); t188283->put(NM(217), d_83714); t188283->put(NM(1061), Value(({ Value t188286 = get(q2_83705, NM(1061), SITE(124137)); (num(t188286) * (((u_83715 > 0.0) && less(u0_83708, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t188283}; })}; invoke(t188281, NM(2), SITE(124138), t188282, uint32_t(1)); }); });
}
}
return undefined;
}
// function 110939
Value w14039(const Call& c) { (void)c;   const Value X2_83854 = c.fn->held_()[0]; const Value r_83855 = c.fn->held_()[1];  Value q2_83857 = c[0]; 
return Value((less(X2_83854, Value((num(get(q2_83857, NM(77), SITE(124223))) - num(r_83855))), 1) && less(X2_83854, add(get(q2_83857, NM(75), SITE(124224)), r_83855), 0)));
}
// function 110963
Value w14046(const Call& c) { (void)c;     Value i_83873 = c[0]; 
return Value(equal(get(i_83873, NM(56), SITE(124239)), TX(196)));
}
// function 111394
Value w14137(const Call& c) { (void)c;   const double X_84416 = num(c.fn->held_()[0]);  Value q2_84417 = c[0]; 
return Value((less(Value(X_84416), get(q2_84417, NM(77), SITE(125140)), 1) && less(Value(X_84416), get(q2_84417, NM(75), SITE(125141)), 0)));
}
// constructor 112142
Value w14227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85056 = c[0]; Value world_85057 = c[1]; 
(void)({ const Value t190706 = gl_85056; set(self, NM(312), t190706, SITE(126641)); t190706; });
(void)({ const Value t190707 = world_85057; set(self, NM(4), t190707, SITE(126642)); t190707; });
(void)({ const Value t190712 = ({ const Value t190710 = ({ const Value t190708 = global(NM(5), SITE(126643)); ({ const Value t190709[] = {TX(18)}; invoke(t190708, NM(39), SITE(126644), t190709, uint32_t(1)); }); }); ({ const Value t190711[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190710, NM(41), SITE(126645), t190711, uint32_t(2)); }); }); set(self, NM(128), t190712, SITE(126646)); t190712; });
(void)({ const Value t190713 = Value(array()); set(self, NM(135), t190713, SITE(126647)); t190713; });
(void)({ const double t190714 = 0.0; set(self, NM(1998), Value(t190714), SITE(126648)); t190714; });
return self;
}
// hex6 112938
Value w14295(const Call& c) { (void)c;     Value s2_85367 = c[0]; 
return ({ const Value t191547 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t191548[] = {Value(function(w14296, "", 1, {s2_85367}, 2))}; invoke(t191547, NM(16), SITE(127439), t191548, uint32_t(1)); }); });
}
// back 116176
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85868 = c[0]; 
(void)({ const Value t193939 = P14_85868; ({ const Value t193940[] = {({ const Value t193941[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3625, undefined, t193941, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t193939, NM(1803), SITE(128111), t193940, uint32_t(4)); }); });
(void)f4586(P14_85868, 121.0, 122.0, 390.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_85869 = 140.0;
for (; (y_85869 < 380.0); (void)(y_85869 = (y_85869 + 22.0))) {
(void)({ const Value t193943 = P14_85868; ({ const Value t193944[] = {glue({TX(8965), Value(y_85869), TX(8966), Value((y_85869 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t193943, NM(1804), SITE(128112), t193944, uint32_t(4)); }); });
} }
(void)f4587(P14_85868, 118.0, undefined);
(void)({ const Value t193945[] = {P14_85868, Value(128.0)}; call(G.sheets_3702, undefined, t193945, uint32_t(2)); });
(void)({ const Value t193946[] = {P14_85868, Value(118.0), Value(393.4)}; call(G.tops_3704, undefined, t193946, uint32_t(3)); });
(void)({ const Value t193947[] = {P14_85868, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3703, undefined, t193947, uint32_t(4)); });
return undefined;
}
// moonface 118353
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86270 = c[0]; Value w_86271 = c[1]; Value v_86272 = c[2]; Value y_86273 = c[3]; Value foot8_86274 = c[4]; 
(void)f4583(P14_86270, v_86272, TX(12), made(SHAPE(2075), {Value((num(element(v_86272, 1.0)) * 0.5)), ({ const Value t196374[] = {element(v_86272, 0.0), element(v_86272, 2.0), Value(0.48)}; call(G.I_3623, undefined, t196374, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t196375 = P14_86270; ({ const Value t196376[] = {({ const Value t196377[] = {Value((num(element(v_86272, 1.0)) * 0.2)), Value((num(element(v_86272, 2.0)) - 14.0)), Value(((num(element(v_86272, 1.0)) * 0.2) + 22.0)), Value((num(element(v_86272, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3625, undefined, t196377, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t196375, NM(96), SITE(128909), t196376, uint32_t(3)); }); });
Value d_86275 = ({ const Value t196378[] = {y_86273, Value((num(w_86271) - 14.0)), add(y_86273, Value(15.0)), Value((num(w_86271) - 11.0)), Value(6.0)}; call(G.pan2_3627, undefined, t196378, uint32_t(5)); });
(void)({ const Value t196379 = P14_86270; ({ const Value t196380[] = {d_86275, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196379, NM(181), SITE(128910), t196380, uint32_t(2)); }); });
(void)({ const Value t196381 = P14_86270; ({ const Value t196382[] = {d_86275, Value(0.6), TX(1424), Value(0.8)}; invoke(t196381, NM(183), SITE(128911), t196382, uint32_t(4)); }); });
(void)({ const Value t196383[] = {P14_86270, TX(180), ({ const Value t196384[] = {Value((num(w_86271) - 52.0)), add(y_86273, Value(3.4)), Value((num(w_86271) - 18.0)), add(y_86273, Value(11.6)), Value(3.0)}; call(G.bx_3625, undefined, t196384, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196383, uint32_t(3)); });
(void)({ const Value t196385[] = {P14_86270, TX(1857), ({ const Value t196386[] = {Value((num(w_86271) - 66.0)), add(y_86273, Value(3.4)), Value((num(w_86271) - 57.0)), add(y_86273, Value(11.6)), Value(2.0)}; call(G.bx_3625, undefined, t196386, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196385, uint32_t(3)); });
(void)({ const Value t196387[] = {P14_86270, foot8_86274, add(foot8_86274, Value(24.0)), TX(2532), Value((num(w_86271) - 2.0)), Value((num(w_86271) - 8.0))}; call(G.bump2_6670, undefined, t196387, uint32_t(6)); });
return undefined;
}
// face 118619
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86334 = c[0]; 
(void)({ const Value t196674 = P14_86334; ({ const Value t196675[] = {({ const Value t196676[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3625, undefined, t196676, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196674, NM(181), SITE(128995), t196675, uint32_t(3)); }); });
return undefined;
}
// bonnet 120255
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86716 = c[0]; 
(void)({ const Value t199784 = P14_86716; ({ const Value t199785[] = {({ const Value t199786[] = {TX(9770)}; call(G.s_3754, undefined, t199786, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199784, NM(181), SITE(130055), t199785, uint32_t(2)); }); });
(void)({ const Value t199787 = P14_86716; ({ const Value t199788[] = {({ const Value t199789[] = {TX(9770)}; call(G.s_3754, undefined, t199789, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t199787, NM(236), SITE(130056), t199788, uint32_t(4)); }); });
{ double x_86719 = 6.0;
for (; (x_86719 < 31.0); (void)(x_86719 = (x_86719 + 3.2))) {
(void)({ const Value t199791 = P14_86716; ({ const Value t199792[] = {glue({TX(1643), Value(x_86719), TX(9771)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t199791, NM(183), SITE(130057), t199792, uint32_t(4)); }); });
} }
Value Z6_86717 = ({ const Value t199793[] = {TX(9772)}; call(G.s_3754, undefined, t199793, uint32_t(1)); });
(void)({ const Value t199794 = P14_86716; ({ const Value t199795[] = {Z6_86717}; invoke(t199794, NM(181), SITE(130058), t199795, uint32_t(1)); }); });
(void)({ const Value t199796 = P14_86716; ({ const Value t199797[] = {Z6_86717, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199796, NM(236), SITE(130059), t199797, uint32_t(4)); }); });
(void)({ const Value t199798 = P14_86716; ({ const Value t199799[] = {Z6_86717, Value(0.35), TX(2505), Value(0.7)}; invoke(t199798, NM(183), SITE(130060), t199799, uint32_t(4)); }); });
(void)({ const Value t199800 = P14_86716; ({ const Value t199801[] = {TX(9773), Value(0.8), TX(2549), Value(0.9)}; invoke(t199800, NM(183), SITE(130061), t199801, uint32_t(4)); }); });
Value d_86718 = ({ const Value t199802[] = {TX(9774)}; call(G.s_3754, undefined, t199802, uint32_t(1)); });
(void)({ const Value t199803 = P14_86716; ({ const Value t199804[] = {d_86718}; invoke(t199803, NM(181), SITE(130062), t199804, uint32_t(1)); }); });
(void)({ const Value t199805 = P14_86716; ({ const Value t199806[] = {d_86718, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199805, NM(236), SITE(130063), t199806, uint32_t(4)); }); });
(void)({ const Value t199807 = P14_86716; ({ const Value t199808[] = {({ const Value t199809[] = {TX(9775)}; call(G.s_3754, undefined, t199809, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t199807, NM(183), SITE(130064), t199808, uint32_t(4)); }); });
return undefined;
}
// dash 121664
Value w14821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87204 = c[0]; 
(void)({ const Value t202586 = P14_87204; ({ const Value t202587[] = {({ const Value t202588[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3784, undefined, t202588, uint32_t(5)); }), TX(1424)}; invoke(t202586, NM(181), SITE(131019), t202587, uint32_t(2)); }); });
(void)({ const Value t202589 = P14_87204; ({ const Value t202590[] = {({ const Value t202591[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3784, undefined, t202591, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202589, NM(236), SITE(131020), t202590, uint32_t(4)); }); });
(void)({ const Value t202592 = P14_87204; ({ const Value t202593[] = {({ const Value t202594[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3784, undefined, t202594, uint32_t(4)); }), TX(1424)}; invoke(t202592, NM(181), SITE(131021), t202593, uint32_t(2)); }); });
Value d_87205 = ({ const Value t202595[] = {TX(10254)}; call(G.shut_3781, undefined, t202595, uint32_t(1)); });
(void)({ const Value t202596 = P14_87204; ({ const Value t202597[] = {d_87205, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202596, NM(181), SITE(131022), t202597, uint32_t(2)); }); });
(void)({ const Value t202598 = P14_87204; ({ const Value t202599[] = {d_87205, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t202598, NM(236), SITE(131023), t202599, uint32_t(4)); }); });
(void)({ const Value t202600 = P14_87204; ({ const Value t202601[] = {({ const Value t202602[] = {TX(10255)}; call(G.run4_3782, undefined, t202602, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202600, NM(183), SITE(131024), t202601, uint32_t(4)); }); });
(void)({ const Value t202603 = P14_87204; ({ const Value t202604[] = {({ const Value t202605[] = {TX(10256)}; call(G.shut_3781, undefined, t202605, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t202603, NM(236), SITE(131025), t202604, uint32_t(4)); }); });
(void)({ const Value t202606 = P14_87204; ({ const Value t202607[] = {({ const Value t202608[] = {TX(10257)}; call(G.run4_3782, undefined, t202608, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t202606, NM(183), SITE(131026), t202607, uint32_t(4)); }); });
(void)({ const Value t202609 = P14_87204; ({ const Value t202610[] = {({ const Value t202611[] = {TX(10258)}; call(G.shut_3781, undefined, t202611, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202609, NM(236), SITE(131027), t202610, uint32_t(4)); }); });
(void)({ const Value t202612 = P14_87204; ({ const Value t202613[] = {({ const Value t202614[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3784, undefined, t202614, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202612, NM(181), SITE(131028), t202613, uint32_t(2)); }); });
(void)({ const Value t202615 = P14_87204; ({ const Value t202616[] = {({ const Value t202617[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3784, undefined, t202617, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t202615, NM(183), SITE(131029), t202616, uint32_t(4)); }); });
(void)({ const Value t202618 = P14_87204; ({ const Value t202619[] = {({ const Value t202620[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3784, undefined, t202620, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202618, NM(181), SITE(131030), t202619, uint32_t(2)); }); });
Value G16_87206 = ({ const Value t202621[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3784, undefined, t202621, uint32_t(5)); });
(void)({ const Value t202622 = P14_87204; ({ const Value t202623[] = {G16_87206, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202622, NM(181), SITE(131031), t202623, uint32_t(2)); }); });
(void)({ const Value t202624 = P14_87204; ({ const Value t202625[] = {G16_87206, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t202624, NM(236), SITE(131032), t202625, uint32_t(4)); }); });
(void)({ const Value t202626 = P14_87204; ({ const Value t202627[] = {G16_87206, Value(0.3), TX(1424), Value(0.7)}; invoke(t202626, NM(183), SITE(131033), t202627, uint32_t(4)); }); });
for (Walk t202628(listed({Value((-1.0)), Value(1.0)})); t202628.next();) { Value k_87207 = t202628.now();
for (Walk t202629(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t202629.next();) { const Value t202630 = listOf(t202629.now()); Value x_87208 = element(t202630, 0.0); Value y_87209 = element(t202630, 1.0); Value c2_87210 = element(t202630, 2.0);
{
(void)({ const Value t202631 = P14_87204; ({ const Value t202632[] = {({ const Value t202633[] = {Value((1.0 + (num(k_87207) * num(x_87208)))), y_87209, Value(1.05)}; call(G.ov2_3783, undefined, t202633, uint32_t(3)); }), c2_87210}; invoke(t202631, NM(181), SITE(131034), t202632, uint32_t(2)); }); });
(void)({ const Value t202634 = P14_87204; ({ const Value t202635[] = {({ const Value t202636[] = {Value((1.0 + (num(k_87207) * num(x_87208)))), y_87209, Value(1.05)}; call(G.ov2_3783, undefined, t202636, uint32_t(3)); }), Value(0.2), TX(1424), Value(0.7)}; invoke(t202634, NM(183), SITE(131035), t202635, uint32_t(4)); }); });
}
}
}
(void)({ const Value t202637[] = {P14_87204, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_3792, undefined, t202637, uint32_t(7)); });
(void)({ const Value t202638 = P14_87204; ({ const Value t202639[] = {({ const Value t202640[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202640, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202638, NM(181), SITE(131036), t202639, uint32_t(2)); }); });
(void)({ const Value t202641 = P14_87204; ({ const Value t202642[] = {({ const Value t202643[] = {TX(10259)}; call(G.shut_3781, undefined, t202643, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t202641, NM(236), SITE(131037), t202642, uint32_t(4)); }); });
(void)({ const Value t202644 = P14_87204; ({ const Value t202645[] = {TX(10260), Value(0.4), TX(1424), Value(0.8)}; invoke(t202644, NM(183), SITE(131038), t202645, uint32_t(4)); }); });
(void)({ const Value t202646 = P14_87204; ({ const Value t202647[] = {TX(10261), Value(0.4), TX(1424), Value(0.8)}; invoke(t202646, NM(183), SITE(131039), t202647, uint32_t(4)); }); });
(void)({ const Value t202648 = P14_87204; ({ const Value t202649[] = {({ const Value t202650[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3784, undefined, t202650, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202648, NM(181), SITE(131040), t202649, uint32_t(2)); }); });
(void)({ const Value t202651 = P14_87204; ({ const Value t202652[] = {({ const Value t202653[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3784, undefined, t202653, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t202651, NM(183), SITE(131041), t202652, uint32_t(4)); }); });
(void)({ const Value t202654 = P14_87204; ({ const Value t202655[] = {({ const Value t202656[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3784, undefined, t202656, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t202654, NM(183), SITE(131042), t202655, uint32_t(4)); }); });
(void)({ const Value t202657 = P14_87204; ({ const Value t202658[] = {TX(10262), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t202657, NM(183), SITE(131043), t202658, uint32_t(4)); }); });
{ double i_87211 = 0.0;
for (; (i_87211 < 4.0); (i_87211 = (i_87211 + 1.0))) {
for (Walk t202660(listed({Value(44.4), Value(49.0)})); t202660.next();) { Value x_87212 = t202660.now();
{
Value y_87213 = ({ const Value t202661[] = {Value(((-22.6) - (i_87211 * 1.55)))}; call(G.R_3775, undefined, t202661, uint32_t(1)); });
(void)({ const Value t202662 = P14_87204; ({ const Value t202663[] = {({ const Value t202664[] = {Value((num(x_87212) - 1.0)), Value((num(y_87213) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3784, undefined, t202664, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t202662, NM(181), SITE(131044), t202663, uint32_t(3)); }); });
(void)({ const Value t202665 = P14_87204; ({ const Value t202666[] = {({ const Value t202667[] = {add(x_87212, Value(1.7)), y_87213, Value(0.25)}; call(G.ov2_3783, undefined, t202667, uint32_t(3)); }), (truthy(i_87211) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t202665, NM(181), SITE(131045), t202666, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t202668 = P14_87204; ({ const Value t202669[] = {({ const Value t202670[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202670, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202668, NM(181), SITE(131046), t202669, uint32_t(2)); }); });
(void)({ const Value t202671 = P14_87204; ({ const Value t202672[] = {({ const Value t202673[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202673, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t202671, NM(236), SITE(131047), t202672, uint32_t(4)); }); });
(void)({ const Value t202674 = P14_87204; ({ const Value t202675[] = {({ const Value t202676[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202676, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t202674, NM(183), SITE(131048), t202675, uint32_t(4)); }); });
(void)({ const Value t202677 = P14_87204; ({ const Value t202678[] = {({ const Value t202679[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t202679, uint32_t(5)); }), TX(1424)}; invoke(t202677, NM(181), SITE(131049), t202678, uint32_t(2)); }); });
(void)({ const Value t202680 = P14_87204; ({ const Value t202681[] = {({ const Value t202682[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t202682, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202680, NM(183), SITE(131050), t202681, uint32_t(4)); }); });
(void)({ const Value t202683 = P14_87204; ({ const Value t202684[] = {({ const Value t202685[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t202685, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t202683, NM(181), SITE(131051), t202684, uint32_t(3)); }); });
(void)({ const Value t202686 = P14_87204; ({ const Value t202687[] = {({ const Value t202688[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3783, undefined, t202688, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202686, NM(181), SITE(131052), t202687, uint32_t(2)); }); });
(void)({ const Value t202689 = P14_87204; ({ const Value t202690[] = {({ const Value t202691[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3783, undefined, t202691, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202689, NM(181), SITE(131053), t202690, uint32_t(2)); }); });
{ double i_87214 = 0.0;
for (; (i_87214 < 5.0); (i_87214 = (i_87214 + 1.0))) {
(void)({ const Value t202693 = P14_87204; ({ const Value t202694[] = {({ const Value t202695[] = {Value((39.7 + (i_87214 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3784, undefined, t202695, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202693, NM(181), SITE(131054), t202694, uint32_t(2)); }); });
} }
{ double i_87215 = 0.0;
for (; (i_87215 < 5.0); (i_87215 = (i_87215 + 1.0))) {
{
(void)({ const Value t202697 = P14_87204; ({ const Value t202698[] = {({ const Value t202699[] = {Value((35.2 + (i_87215 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3784, undefined, t202699, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t202697, NM(181), SITE(131055), t202698, uint32_t(2)); }); });
(void)({ const Value t202700 = P14_87204; ({ const Value t202701[] = {glue({TX(1643), Value((36.1 + (i_87215 * 3.75))), TX(10263)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t202700, NM(183), SITE(131056), t202701, uint32_t(4)); }); });
}
} }
(void)({ const Value t202702 = P14_87204; ({ const Value t202703[] = {({ const Value t202704[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3784, undefined, t202704, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t202702, NM(181), SITE(131057), t202703, uint32_t(2)); }); });
for (Walk t202705(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t202705.next();) { const Value t202706 = listOf(t202705.now()); Value y_87216 = element(t202706, 0.0); Value x_87217 = element(t202706, 1.0); Value c2_87218 = element(t202706, 2.0);
{
(void)({ const Value t202707 = P14_87204; ({ const Value t202708[] = {glue({TX(10264), y_87216, TX(10265)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t202707, NM(183), SITE(131058), t202708, uint32_t(3)); }); });
(void)({ const Value t202709 = P14_87204; ({ const Value t202710[] = {({ const Value t202711[] = {x_87217, Value((num(y_87216) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3784, undefined, t202711, uint32_t(5)); }), c2_87218, Value(0.85)}; invoke(t202709, NM(181), SITE(131059), t202710, uint32_t(3)); }); });
}
}
(void)({ const Value t202712 = P14_87204; ({ const Value t202713[] = {({ const Value t202714[] = {TX(10266)}; call(G.shut_3781, undefined, t202714, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202712, NM(181), SITE(131060), t202713, uint32_t(2)); }); });
(void)({ const Value t202715 = P14_87204; ({ const Value t202716[] = {({ const Value t202717[] = {TX(10267)}; call(G.shut_3781, undefined, t202717, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t202715, NM(181), SITE(131061), t202716, uint32_t(2)); }); });
(void)({ const Value t202718 = P14_87204; ({ const Value t202719[] = {TX(10268), Value(1.3), TX(2531)}; invoke(t202718, NM(183), SITE(131062), t202719, uint32_t(3)); }); });
(void)({ const Value t202720 = P14_87204; ({ const Value t202721[] = {({ const Value t202722[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3783, undefined, t202722, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202720, NM(181), SITE(131063), t202721, uint32_t(2)); }); });
(void)({ const Value t202723 = P14_87204; ({ const Value t202724[] = {({ const Value t202725[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3783, undefined, t202725, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t202723, NM(236), SITE(131064), t202724, uint32_t(4)); }); });
return undefined;
}
// function 122347
Value w14844(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87304 = c.fn->held_()[0];   
Value b_87305 = ({ const Value t204073[] = {G.U60r_3822}; call(G.half2_3779, undefined, t204073, uint32_t(1)); });
(void)({ const Value t204074[] = {P14_87304, b_87305, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3786, undefined, t204074, uint32_t(6)); });
(void)({ const Value t204075[] = {P14_87304, ({ const Value t204076[] = {TX(10551)}; call(G.half2_3779, undefined, t204076, uint32_t(1)); }), ({ const Value t204077[] = {TX(10552)}; call(G.half2_3779, undefined, t204077, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3788, undefined, t204075, uint32_t(5)); });
(void)({ const Value t204078 = P14_87304; ({ const Value t204079[] = {({ const Value t204080[] = {TX(10553)}; call(G.shut_3781, undefined, t204080, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204078, NM(96), SITE(131507), t204079, uint32_t(3)); }); });
for (Walk t204081(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t204081.next();) { Value y_87306 = t204081.now();
(void)({ const Value t204082 = P14_87304; ({ const Value t204083[] = {({ const Value t204084[] = {glue({TX(9426), add(y_87306, Value(0.4)), TX(197), Value((66.0 - ((num(y_87306) - 93.0) * 0.6))), TX(1), y_87306})}; call(G.arch2_3780, undefined, t204084, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t204082, NM(183), SITE(131508), t204083, uint32_t(4)); }); });
}
(void)({ const Value t204085 = P14_87304; ({ const Value t204086[] = {({ const Value t204087[] = {TX(10554)}; call(G.half2_3779, undefined, t204087, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204085, NM(236), SITE(131509), t204086, uint32_t(4)); }); });
(void)({ const Value t204088 = P14_87304; ({ const Value t204089[] = {({ const Value t204090[] = {TX(10555)}; call(G.arch2_3780, undefined, t204090, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204088, NM(183), SITE(131510), t204089, uint32_t(4)); }); });
(void)({ const Value t204091 = P14_87304; ({ const Value t204092[] = {({ const Value t204093[] = {TX(10556)}; call(G.run4_3782, undefined, t204093, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t204091, NM(1804), SITE(131511), t204092, uint32_t(4)); }); });
(void)({ const Value t204094 = P14_87304; ({ const Value t204095[] = {({ const Value t204096[] = {TX(10557)}; call(G.half2_3779, undefined, t204096, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.8), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t204094, NM(236), SITE(131512), t204095, uint32_t(4)); }); });
(void)({ const Value t204097 = P14_87304; ({ const Value t204098[] = {({ const Value t204099[] = {TX(10558)}; call(G.shut_3781, undefined, t204099, uint32_t(1)); }), TX(1424)}; invoke(t204097, NM(96), SITE(131513), t204098, uint32_t(2)); }); });
(void)({ const Value t204100 = P14_87304; ({ const Value t204101[] = {({ const Value t204102[] = {TX(10559)}; call(G.shut_3781, undefined, t204102, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t204100, NM(96), SITE(131514), t204101, uint32_t(2)); }); });
(void)({ const Value t204103 = P14_87304; ({ const Value t204104[] = {TX(46), ({ const Value t204105[] = {TX(10560)}; call(G.shut_3781, undefined, t204105, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t204103, NM(257), SITE(131515), t204104, uint32_t(3)); }); });
(void)({ const Value t204106 = P14_87304; ({ const Value t204107[] = {TX(1857), ({ const Value t204108[] = {TX(10561)}; call(G.shut_3781, undefined, t204108, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t204106, NM(257), SITE(131516), t204107, uint32_t(3)); }); });
(void)({ const Value t204109 = P14_87304; ({ const Value t204110[] = {TX(2524), ({ const Value t204111[] = {TX(10562)}; call(G.shut_3781, undefined, t204111, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t204109, NM(257), SITE(131517), t204110, uint32_t(3)); }); });
for (Walk t204112(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t204112.next();) { Value y_87307 = t204112.now();
(void)({ const Value t204113 = P14_87304; ({ const Value t204114[] = {glue({TX(10563), y_87307, TX(10564)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t204113, NM(1804), SITE(131518), t204114, uint32_t(4)); }); });
}
(void)({ const Value t204115 = P14_87304; ({ const Value t204116[] = {({ const Value t204117[] = {TX(10565)}; call(G.shut_3781, undefined, t204117, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204115, NM(1805), SITE(131519), t204116, uint32_t(4)); }); });
(void)({ const Value t204118 = P14_87304; ({ const Value t204119[] = {({ const Value t204120[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3783, undefined, t204120, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t204118, NM(181), SITE(131520), t204119, uint32_t(3)); }); });
(void)({ const Value t204121 = P14_87304; ({ const Value t204122[] = {({ const Value t204123[] = {TX(10566)}; call(G.arch2_3780, undefined, t204123, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204121, NM(183), SITE(131521), t204122, uint32_t(4)); }); });
(void)({ const Value t204124 = P14_87304; ({ const Value t204125[] = {({ const Value t204126[] = {TX(10567)}; call(G.half2_3779, undefined, t204126, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204124, NM(236), SITE(131522), t204125, uint32_t(4)); }); });
(void)({ const Value t204127 = P14_87304; ({ const Value t204128[] = {({ const Value t204129[] = {TX(10568)}; call(G.arch2_3780, undefined, t204129, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t204127, NM(183), SITE(131523), t204128, uint32_t(4)); }); });
(void)({ const Value t204130 = P14_87304; ({ const Value t204131[] = {({ const Value t204132[] = {TX(10569)}; call(G.arch2_3780, undefined, t204132, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.45)}; invoke(t204130, NM(183), SITE(131524), t204131, uint32_t(4)); }); });
return undefined;
}
// front 126132
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88195 = c[0]; 
Value roof4_88196 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210793 = P14_88195; ({ const Value t210794[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210793, NM(539), SITE(134019), t210794, uint32_t(3)); }); });
(void)({ const Value t210795 = P14_88195; ({ const Value t210796[] = {TX(11876), TX(1424)}; invoke(t210795, NM(181), SITE(134020), t210796, uint32_t(2)); }); });
Value G16_88197 = ({ const Value t210797[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3862, undefined, t210797, uint32_t(1)); });
(void)({ const Value t210798[] = {P14_88195, G16_88197, Value(54.0), Value(160.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3866, undefined, t210798, uint32_t(5)); });
Value c2_88198 = ({ const Value t210799[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3862, undefined, t210799, uint32_t(1)); });
(void)({ const Value t210800 = P14_88195; ({ const Value t210801[] = {c2_88198, roof4_88196}; invoke(t210800, NM(181), SITE(134021), t210801, uint32_t(2)); }); });
(void)({ const Value t210802 = P14_88195; ({ const Value t210803[] = {c2_88198, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210802, NM(236), SITE(134022), t210803, uint32_t(4)); }); });
(void)({ const Value t210804 = P14_88195; ({ const Value t210805[] = {c2_88198, Value(0.5), TX(1424), Value(0.8)}; invoke(t210804, NM(183), SITE(134023), t210805, uint32_t(4)); }); });
(void)({ const Value t210806[] = {P14_88195, ({ const Value t210807[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3862, undefined, t210807, uint32_t(1)); }), ({ const Value t210808[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3862, undefined, t210808, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t210806, uint32_t(6)); });
(void)({ const Value t210809 = P14_88195; ({ const Value t210810[] = {TX(11877), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210809, NM(183), SITE(134024), t210810, uint32_t(4)); }); });
(void)({ const Value t210811 = P14_88195; ({ const Value t210812[] = {TX(11878), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210811, NM(183), SITE(134025), t210812, uint32_t(4)); }); });
(void)({ const Value t210813 = P14_88195; ({ const Value t210814[] = {({ const Value t210815[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3864, undefined, t210815, uint32_t(5)); }), TX(1446)}; invoke(t210813, NM(181), SITE(134026), t210814, uint32_t(2)); }); });
(void)({ const Value t210816 = P14_88195; ({ const Value t210817[] = {({ const Value t210818[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3864, undefined, t210818, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t210816, NM(183), SITE(134027), t210817, uint32_t(4)); }); });
(void)({ const Value t210819 = P14_88195; ({ const Value t210820[] = {TX(11879), Value(0.5), TX(1423), Value(0.8)}; invoke(t210819, NM(183), SITE(134028), t210820, uint32_t(4)); }); });
Value w_88199 = TX(11880);
(void)({ const Value t210821 = P14_88195; ({ const Value t210822[] = {w_88199, TX(1446)}; invoke(t210821, NM(96), SITE(134029), t210822, uint32_t(2)); }); });
(void)({ const Value t210823[] = {P14_88195, w_88199, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3870, undefined, t210823, uint32_t(5)); });
(void)({ const Value t210824 = P14_88195; ({ const Value t210825[] = {w_88199, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.35), TX(1766), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210824, NM(1805), SITE(134030), t210825, uint32_t(4)); }); });
(void)({ const Value t210826 = P14_88195; ({ const Value t210827[] = {w_88199, Value(0.5), TX(2505), Value(0.7)}; invoke(t210826, NM(1804), SITE(134031), t210827, uint32_t(4)); }); });
Value b_88200 = ({ const Value t210828[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3862, undefined, t210828, uint32_t(1)); });
(void)({ const Value t210829 = P14_88195; ({ const Value t210830[] = {b_88200, TX(1446)}; invoke(t210829, NM(181), SITE(134032), t210830, uint32_t(2)); }); });
(void)({ const Value t210831 = P14_88195; ({ const Value t210832[] = {b_88200, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.5)}), listed({Value(0.32), TX(1355), Value(0.15)}), listed({Value(0.5), TX(1355), Value(0.05)}), listed({Value(0.68), TX(1355), Value(0.15)}), listed({Value(0.8), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210831, NM(1803), SITE(134033), t210832, uint32_t(4)); }); });
(void)({ const Value t210833 = P14_88195; ({ const Value t210834[] = {b_88200, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.2), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210833, NM(236), SITE(134034), t210834, uint32_t(4)); }); });
(void)({ const Value t210835 = P14_88195; ({ const Value t210836[] = {b_88200, Value(0.55), TX(2505), Value(0.8)}; invoke(t210835, NM(183), SITE(134035), t210836, uint32_t(4)); }); });
for (Walk t210837(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t210837.next();) { const Value t210838 = listOf(t210837.now()); Value a2_88204 = element(t210838, 0.0); Value c1_88205 = element(t210838, 1.0); Value y_88206 = element(t210838, 2.0);
(void)({ const Value t210839 = P14_88195; ({ const Value t210840[] = {glue({TX(1643), a2_88204, TX(11881), Value((num(a2_88204) - 1.0)), TX(11882), add(c1_88205, Value(1.0)), TX(10123), c1_88205, TX(1), y_88206}), Value(0.7), ((equal(a2_88204, Value(13.0)) || equal(a2_88204, Value(30.0))) ? TX(1355) : TX(1766)), Value(0.6)}; invoke(t210839, NM(1804), SITE(134036), t210840, uint32_t(4)); }); });
}
(void)({ const Value t210841 = P14_88195; ({ const Value t210842[] = {TX(11883), Value(0.5), TX(1355), Value(0.5)}; invoke(t210841, NM(183), SITE(134037), t210842, uint32_t(4)); }); });
(void)({ const Value t210843 = P14_88195; ({ const Value t210844[] = {TX(11884), Value(0.4), TX(1355), Value(0.5)}; invoke(t210843, NM(1804), SITE(134038), t210844, uint32_t(4)); }); });
Value f3_88201 = TX(11885); Value i_88202 = TX(11886);
(void)({ const Value t210845 = P14_88195; ({ const Value t210846[] = {f3_88201, TX(1423)}; invoke(t210845, NM(181), SITE(134039), t210846, uint32_t(2)); }); });
(void)({ const Value t210847 = P14_88195; ({ const Value t210848[] = {f3_88201, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210847, NM(236), SITE(134040), t210848, uint32_t(4)); }); });
(void)({ const Value t210849 = P14_88195; ({ const Value t210850[] = {f3_88201, Value(0.4), TX(1424), Value(0.7)}; invoke(t210849, NM(183), SITE(134041), t210850, uint32_t(4)); }); });
(void)({ const Value t210851 = P14_88195; ({ const Value t210852[] = {i_88202, TX(1424)}; invoke(t210851, NM(181), SITE(134042), t210852, uint32_t(2)); }); });
for (Walk t210853(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t210853.next();) { const Value t210854 = listOf(t210853.now()); Value y_88207 = element(t210854, 0.0); Value x_88208 = element(t210854, 1.0);
{
(void)({ const Value t210855 = P14_88195; ({ const Value t210856[] = {glue({TX(1643), Value((-num(x_88208))), TX(1), y_88207, TX(2502), x_88208, TX(1), y_88207}), Value(1.0), TX(2549), Value(1.0)}; invoke(t210855, NM(183), SITE(134043), t210856, uint32_t(4)); }); });
(void)({ const Value t210857 = P14_88195; ({ const Value t210858[] = {glue({TX(1643), Value((-num(x_88208))), TX(1), Value((num(y_88207) - 0.5)), TX(2502), x_88208, TX(1), Value((num(y_88207) - 0.5))}), Value(0.3), TX(1424), Value(0.6)}; invoke(t210857, NM(183), SITE(134044), t210858, uint32_t(4)); }); });
}
}
(void)({ const Value t210859 = P14_88195; ({ const Value t210860[] = {TX(11887), Value(0.8), TX(2549), Value(0.9)}; invoke(t210859, NM(1804), SITE(134045), t210860, uint32_t(4)); }); });
(void)({ const Value t210861 = P14_88195; ({ const Value t210862[] = {TX(11888), TX(2531)}; invoke(t210861, NM(96), SITE(134046), t210862, uint32_t(2)); }); });
(void)({ const Value t210863 = P14_88195; ({ const Value t210864[] = {TX(11889), Value(0.4), TX(1424), Value(0.7)}; invoke(t210863, NM(1804), SITE(134047), t210864, uint32_t(4)); }); });
(void)({ const Value t210865[] = {P14_88195, Value(49.6), Value(81.4), Value(7.4), TX(180)}; call(G.glassRound_3872, undefined, t210865, uint32_t(5)); });
(void)({ const Value t210866 = P14_88195; ({ const Value t210867[] = {({ const Value t210868[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3865, undefined, t210868, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t210866, NM(96), SITE(134048), t210867, uint32_t(3)); }); });
(void)({ const Value t210869 = P14_88195; ({ const Value t210870[] = {({ const Value t210871[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3865, undefined, t210871, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t210869, NM(96), SITE(134049), t210870, uint32_t(2)); }); });
(void)({ const Value t210872 = P14_88195; ({ const Value t210873[] = {TX(1857), ({ const Value t210874[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3865, undefined, t210874, uint32_t(3)); })}; invoke(t210872, NM(257), SITE(134050), t210873, uint32_t(2)); }); });
(void)({ const Value t210875 = P14_88195; ({ const Value t210876[] = {({ const Value t210877[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3865, undefined, t210877, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t210875, NM(1804), SITE(134051), t210876, uint32_t(4)); }); });
(void)({ const Value t210878 = P14_88195; ({ const Value t210879[] = {TX(11890), TX(1575), Value(0.5)}; invoke(t210878, NM(96), SITE(134052), t210879, uint32_t(3)); }); });
Value m3_88203 = TX(11891);
(void)({ const Value t210880 = P14_88195; ({ const Value t210881[] = {m3_88203, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210880, NM(181), SITE(134053), t210881, uint32_t(2)); }); });
(void)({ const Value t210882 = P14_88195; ({ const Value t210883[] = {m3_88203, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210882, NM(236), SITE(134054), t210883, uint32_t(4)); }); });
(void)({ const Value t210884 = P14_88195; ({ const Value t210885[] = {m3_88203, Value(0.45), TX(1424), Value(0.7)}; invoke(t210884, NM(183), SITE(134055), t210885, uint32_t(4)); }); });
(void)({ const Value t210886 = P14_88195; ({ const Value t210887[] = {({ const Value t210888[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3865, undefined, t210888, uint32_t(3)); }), TX(2531)}; invoke(t210886, NM(96), SITE(134056), t210887, uint32_t(2)); }); });
(void)({ const Value t210889 = P14_88195; ({ const Value t210890[] = {({ const Value t210891[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3865, undefined, t210891, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210889, NM(1804), SITE(134057), t210890, uint32_t(4)); }); });
(void)({ const Value t210892 = P14_88195; ({ const Value t210893[] = {TX(11892), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t210892, NM(96), SITE(134058), t210893, uint32_t(2)); }); });
(void)({ const Value t210894 = P14_88195; ({ const Value t210895[] = {TX(11892), Value(0.4), TX(1424), Value(0.7)}; invoke(t210894, NM(1804), SITE(134059), t210895, uint32_t(4)); }); });
(void)({ const Value t210896 = P14_88195; ({ const Value t210897[] = {({ const Value t210898[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3864, undefined, t210898, uint32_t(5)); }), TX(1424)}; invoke(t210896, NM(96), SITE(134060), t210897, uint32_t(2)); }); });
(void)({ const Value t210899 = P14_88195; ({ const Value t210900[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t210899, NM(573), SITE(134061), t210900, uint32_t(4)); }); });
return undefined;
}
// rear 129040
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88948 = c[0]; 
(void)({ const Value t215889 = P14_88948; ({ const Value t215890[] = {({ const Value t215891[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3784, undefined, t215891, uint32_t(4)); }), TX(1424)}; invoke(t215889, NM(181), SITE(135968), t215890, uint32_t(2)); }); });
(void)({ const Value t215892 = P14_88948; ({ const Value t215893[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t215892, NM(539), SITE(135969), t215893, uint32_t(3)); }); });
(void)({ const Value t215894[] = {P14_88948, ({ const Value t215895[] = {G.E48r_3929}; call(G.half2_3779, undefined, t215895, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3786, undefined, t215894, uint32_t(6)); });
(void)({ const Value t215896[] = {P14_88948, ({ const Value t215897[] = {TX(12885)}; call(G.half2_3779, undefined, t215897, uint32_t(1)); }), ({ const Value t215898[] = {TX(12886)}; call(G.half2_3779, undefined, t215898, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3788, undefined, t215896, uint32_t(5)); });
for (Walk t215899(listed({Value((-30.0)), Value(30.0)})); t215899.next();) { Value x_88952 = t215899.now();
(void)({ const Value t215900 = P14_88948; ({ const Value t215901[] = {({ const Value t215902[] = {glue({Value((num(x_88952) - 9.0)), TX(12887), Value((num(x_88952) - 8.0)), TX(12888), Value((num(x_88952) - 4.6)), TX(12889), add(x_88952, Value(4.6)), TX(12889), add(x_88952, Value(8.0)), TX(12888), add(x_88952, Value(9.0)), TX(12890)})}; call(G.shut_3781, undefined, t215902, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t215900, NM(96), SITE(135970), t215901, uint32_t(3)); }); });
}
for (Walk t215903(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t215903.next();) { Value y_88953 = t215903.now();
(void)({ const Value t215904 = P14_88948; ({ const Value t215905[] = {({ const Value t215906[] = {glue({TX(9426), add(y_88953, Value(0.5)), TX(197), Value((64.0 - ((num(y_88953) - 97.0) * 0.6))), TX(1), y_88953})}; call(G.arch2_3780, undefined, t215906, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215904, NM(183), SITE(135971), t215905, uint32_t(4)); }); });
}
(void)({ const Value t215907 = P14_88948; ({ const Value t215908[] = {({ const Value t215909[] = {TX(12891)}; call(G.run4_3782, undefined, t215909, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215907, NM(183), SITE(135972), t215908, uint32_t(4)); }); });
(void)({ const Value t215910 = P14_88948; ({ const Value t215911[] = {({ const Value t215912[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3783, undefined, t215912, uint32_t(4)); }), TX(1424)}; invoke(t215910, NM(181), SITE(135973), t215911, uint32_t(2)); }); });
Value B12_88949 = ({ const Value t215913[] = {TX(12892)}; call(G.half2_3779, undefined, t215913, uint32_t(1)); });
(void)({ const Value t215914 = P14_88948; ({ const Value t215915[] = {B12_88949, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t215914, NM(181), SITE(135974), t215915, uint32_t(2)); }); });
(void)({ const Value t215916 = P14_88948; ({ const Value t215917[] = {B12_88949, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t215916, NM(236), SITE(135975), t215917, uint32_t(4)); }); });
(void)({ const Value t215918 = P14_88948; ({ const Value t215919[] = {({ const Value t215920[] = {TX(12893)}; call(G.arch2_3780, undefined, t215920, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215918, NM(183), SITE(135976), t215919, uint32_t(4)); }); });
(void)({ const Value t215921 = P14_88948; ({ const Value t215922[] = {({ const Value t215923[] = {TX(12894)}; call(G.half2_3779, undefined, t215923, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215921, NM(236), SITE(135977), t215922, uint32_t(4)); }); });
(void)({ const Value t215924 = P14_88948; ({ const Value t215925[] = {({ const Value t215926[] = {TX(12895)}; call(G.arch2_3780, undefined, t215926, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t215924, NM(183), SITE(135978), t215925, uint32_t(4)); }); });
(void)({ const Value t215927 = P14_88948; ({ const Value t215928[] = {TX(12896), Value(0.4), TX(2505), Value(0.7)}; invoke(t215927, NM(1804), SITE(135979), t215928, uint32_t(4)); }); });
(void)({ const Value t215929 = P14_88948; ({ const Value t215930[] = {({ const Value t215931[] = {TX(12897)}; call(G.run4_3782, undefined, t215931, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t215929, NM(1804), SITE(135980), t215930, uint32_t(4)); }); });
(void)({ const Value t215932 = P14_88948; ({ const Value t215933[] = {({ const Value t215934[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3783, undefined, t215934, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215932, NM(181), SITE(135981), t215933, uint32_t(3)); }); });
Value L3_88950 = ({ const Value t215935[] = {TX(12898)}; call(G.shut_3781, undefined, t215935, uint32_t(1)); });
(void)({ const Value t215936 = P14_88948; ({ const Value t215937[] = {L3_88950, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t215936, NM(96), SITE(135982), t215937, uint32_t(2)); }); });
(void)({ const Value t215938 = P14_88948; ({ const Value t215939[] = {TX(160), ({ const Value t215940[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3784, undefined, t215940, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t215938, NM(257), SITE(135983), t215939, uint32_t(3)); }); });
(void)({ const Value t215941 = P14_88948; ({ const Value t215942[] = {TX(2524), ({ const Value t215943[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3784, undefined, t215943, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t215941, NM(257), SITE(135984), t215942, uint32_t(3)); }); });
(void)({ const Value t215944 = P14_88948; ({ const Value t215945[] = {TX(1857), ({ const Value t215946[] = {TX(12899)}; call(G.shut_3781, undefined, t215946, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t215944, NM(257), SITE(135985), t215945, uint32_t(3)); }); });
(void)({ const Value t215947 = P14_88948; ({ const Value t215948[] = {TX(46), ({ const Value t215949[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3784, undefined, t215949, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t215947, NM(257), SITE(135986), t215948, uint32_t(3)); }); });
(void)({ const Value t215950 = P14_88948; ({ const Value t215951[] = {TX(46), ({ const Value t215952[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3784, undefined, t215952, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t215950, NM(257), SITE(135987), t215951, uint32_t(3)); }); });
(void)({ const Value t215953 = P14_88948; ({ const Value t215954[] = {TX(160), ({ const Value t215955[] = {TX(12900)}; call(G.shut_3781, undefined, t215955, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t215953, NM(257), SITE(135988), t215954, uint32_t(3)); }); });
(void)({ const Value t215956 = P14_88948; ({ const Value t215957[] = {L3_88950, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t215956, NM(1805), SITE(135989), t215957, uint32_t(4)); }); });
{ double y_88954 = 61.6;
for (; (y_88954 < 75.0); (void)(y_88954 = (y_88954 + 1.7))) {
(void)({ const Value t215959 = P14_88948; ({ const Value t215960[] = {glue({TX(12496), Value(y_88954), TX(12901)}), Value(0.18), TX(1424), Value(0.35)}; invoke(t215959, NM(1804), SITE(135990), t215960, uint32_t(4)); }); });
} }
(void)({ const Value t215961 = P14_88948; ({ const Value t215962[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t215961, NM(573), SITE(135991), t215962, uint32_t(4)); }); });
for (Walk t215963(listed({Value(51.4), Value(53.4), Value(55.4)})); t215963.next();) { Value y_88955 = t215963.now();
(void)({ const Value t215964 = P14_88948; ({ const Value t215965[] = {({ const Value t215966[] = {glue({TX(9426), y_88955, TX(12902), y_88955})}; call(G.arch2_3780, undefined, t215966, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215964, NM(183), SITE(135992), t215965, uint32_t(4)); }); });
}
(void)({ const Value t215967 = P14_88948; ({ const Value t215968[] = {({ const Value t215969[] = {TX(12903)}; call(G.half2_3779, undefined, t215969, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t215967, NM(236), SITE(135993), t215968, uint32_t(4)); }); });
Value R3_88951 = ({ const Value t215970[] = {TX(12904)}; call(G.half2_3779, undefined, t215970, uint32_t(1)); });
(void)({ const Value t215971 = P14_88948; ({ const Value t215972[] = {R3_88951, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t215971, NM(181), SITE(135994), t215972, uint32_t(2)); }); });
(void)({ const Value t215973 = P14_88948; ({ const Value t215974[] = {R3_88951, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t215973, NM(236), SITE(135995), t215974, uint32_t(4)); }); });
(void)({ const Value t215975 = P14_88948; ({ const Value t215976[] = {({ const Value t215977[] = {TX(12905)}; call(G.half2_3779, undefined, t215977, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t215975, NM(236), SITE(135996), t215976, uint32_t(4)); }); });
(void)({ const Value t215978 = P14_88948; ({ const Value t215979[] = {({ const Value t215980[] = {TX(12906)}; call(G.half2_3779, undefined, t215980, uint32_t(1)); }), TX(1424)}; invoke(t215978, NM(181), SITE(135997), t215979, uint32_t(2)); }); });
(void)({ const Value t215981 = P14_88948; ({ const Value t215982[] = {({ const Value t215983[] = {TX(12907)}; call(G.half2_3779, undefined, t215983, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t215981, NM(236), SITE(135998), t215982, uint32_t(4)); }); });
(void)({ const Value t215984 = P14_88948; ({ const Value t215985[] = {({ const Value t215986[] = {TX(12908)}; call(G.run4_3782, undefined, t215986, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t215984, NM(1804), SITE(135999), t215985, uint32_t(4)); }); });
(void)({ const Value t215987 = P14_88948; ({ const Value t215988[] = {({ const Value t215989[] = {TX(12909)}; call(G.shut_3781, undefined, t215989, uint32_t(1)); }), TX(1424)}; invoke(t215987, NM(181), SITE(136000), t215988, uint32_t(2)); }); });
(void)({ const Value t215990 = P14_88948; ({ const Value t215991[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t215990, NM(743), SITE(136001), t215991, uint32_t(5)); }); });
(void)({ const Value t215992 = P14_88948; ({ const Value t215993[] = {({ const Value t215994[] = {TX(12910)}; call(G.run4_3782, undefined, t215994, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t215992, NM(1804), SITE(136002), t215993, uint32_t(4)); }); });
return undefined;
}
// draw 130757
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89591 = c[0]; Value L3_89592 = c[1]; Value X_89593 = c[2]; 
const Value t219136 = listOf(({ const Value t219135[] = {P14_89591, L3_89592, X_89593, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219135, uint32_t(4)); })); Value x_89594 = element(t219136, 0.0); Value y_89595 = element(t219136, 1.0);
(void)({ const Value t219137[] = {P14_89591, ({ const Value t219138[] = {Value((num(x_89594) * 1.1)), Value(0.0), Value((num(x_89594) * 0.92)), y_89595, Value(3.0)}; call(G.between4_3964, undefined, t219138, uint32_t(5)); }), Value(0.0), y_89595, Value(0.07)}; call(G.raise_3956, undefined, t219137, uint32_t(5)); });
(void)({ const Value t219139[] = {P14_89591, ({ const Value t219140[] = {Value((num(x_89594) * 1.4)), Value(0.0), Value((num(x_89594) * 1.34)), y_89595, Value(5.0)}; call(G.two5_3962, undefined, t219140, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3955, undefined, t219139, uint32_t(4)); });
(void)({ const Value t219141[] = {P14_89591, Value((num(x_89594) * 1.42)), Value((num(x_89594) * 1.4)), Value(0.0), add(L3_89592, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3951, undefined, t219141, uint32_t(8)); });
(void)({ const Value t219142[] = {P14_89591, Value((num(x_89594) * 0.62)), Value((num(x_89594) * 0.42)), Value(0.0), Value((num(L3_89592) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2097), {Value(14.0)})}; call(G.swell_3950, undefined, t219142, uint32_t(8)); });
Value D9_89596 = glue({TX(1643), ({ const Value t219143[] = {Value(((-num(x_89594)) * 0.6))}; call(G.N5_3949, undefined, t219143, uint32_t(1)); }), TX(13363), ({ const Value t219144[] = {Value(((-num(x_89594)) * 0.445))}; call(G.N5_3949, undefined, t219144, uint32_t(1)); }), TX(1), ({ const Value t219145[] = {Value((num(L3_89592) * 0.258))}; call(G.N5_3949, undefined, t219145, uint32_t(1)); }), TX(8817), ({ const Value t219146[] = {Value(((-num(x_89594)) * 0.42))}; call(G.N5_3949, undefined, t219146, uint32_t(1)); }), TX(1), ({ const Value t219147[] = {Value((num(L3_89592) * 0.3))}; call(G.N5_3949, undefined, t219147, uint32_t(1)); }), TX(197), ({ const Value t219148[] = {Value(((-num(x_89594)) * 0.34))}; call(G.N5_3949, undefined, t219148, uint32_t(1)); }), TX(1), ({ const Value t219149[] = {Value((num(L3_89592) * 0.305))}; call(G.N5_3949, undefined, t219149, uint32_t(1)); }), TX(2528), ({ const Value t219150[] = {Value((num(L3_89592) * 0.324))}; call(G.N5_3949, undefined, t219150, uint32_t(1)); }), TX(197), ({ const Value t219151[] = {Value((num(x_89594) * 0.34))}; call(G.N5_3949, undefined, t219151, uint32_t(1)); }), TX(1), ({ const Value t219152[] = {Value((num(L3_89592) * 0.305))}; call(G.N5_3949, undefined, t219152, uint32_t(1)); }), TX(8817), ({ const Value t219153[] = {Value((num(x_89594) * 0.42))}; call(G.N5_3949, undefined, t219153, uint32_t(1)); }), TX(1), ({ const Value t219154[] = {Value((num(L3_89592) * 0.3))}; call(G.N5_3949, undefined, t219154, uint32_t(1)); }), TX(197), ({ const Value t219155[] = {Value((num(x_89594) * 0.445))}; call(G.N5_3949, undefined, t219155, uint32_t(1)); }), TX(1), ({ const Value t219156[] = {Value((num(L3_89592) * 0.258))}; call(G.N5_3949, undefined, t219156, uint32_t(1)); }), TX(2502), ({ const Value t219157[] = {Value((num(x_89594) * 0.6))}; call(G.N5_3949, undefined, t219157, uint32_t(1)); }), TX(13364)});
(void)({ const Value t219158 = P14_89591; ({ const Value t219159[] = {add(D9_89596, TX(2503)), Value(3.0), Value((num(L3_89592) * 0.32)), listed({listed({Value(0.0), TX(1424), Value(0.85)}), listed({Value(0.35), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t219158, NM(236), SITE(137007), t219159, uint32_t(4)); }); });
(void)({ const Value t219160 = P14_89591; ({ const Value t219161[] = {D9_89596, Value(0.4), TX(1424), Value(0.34)}; invoke(t219160, NM(183), SITE(137008), t219161, uint32_t(4)); }); });
return undefined;
}
// ring6 131112
Value f15293(Value z_89886, double k_89887, Value d_89876, double C5_89877, double S37_89878) { 
return ({ const Value t219708 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t219709[] = {Value(function(w15294, "", 1, {Value(k_89887), z_89886, d_89876, Value(C5_89877), Value(S37_89878)}, 2))}; invoke(t219708, NM(16), SITE(137184), t219709, uint32_t(1)); }); });
}
// VS 132806
Value w15467(const Call& c) { (void)c;     Value attr_90819 = c[0]; Value out10_90820 = c[1]; Value body3_90821 = c[2]; 
return glue({TX(13404), attr_90819, TX(13405), ({ const Value t221925 = out10_90820; ({ const Value t221926[] = {regex(TX(13406), "g"), TX(2743)}; invoke(t221925, NM(1536), SITE(139143), t221926, uint32_t(2)); }); }), TX(13407), body3_90821, TX(13408)});
}
// constructor 132981
Value w15471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90827 = c[0]; 
(void)({ const Value t221930 = gl_90827; set(self, NM(312), t221930, SITE(139146)); t221930; });
(void)({ const bool t221931 = false; set(self, NM(101), Value(t221931), SITE(139147)); t221931; });
(void)({ const Value t221932 = made(SHAPE(2141), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3291), t221932, SITE(139148)); t221932; });
return self;
}
// function 133998
Value w15562(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_91355 = c.fn->held_()[0];  Value q2_91360 = c[0]; Value i_91361 = c[1]; 
return ({ const Value t223349[] = {q2_91360, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_91361), ({ const Value t223350[] = {({ const Value t223351 = get(here3_91355, NM(847), SITE(140426)); truthy(t223351) ? t223351 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t223350, uint32_t(3)); })}; call(G.mix3_221, undefined, t223349, uint32_t(3)); });
}
// door 135423
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92230 = c[0]; 
(void)({ const Value t225881 = D9_92230; ({ const Value t225882[] = {TX(13509), Value(0.45), TX(1424), Value(0.7)}; invoke(t225881, NM(183), SITE(142359), t225882, uint32_t(4)); }); });
Value I2_92231 = TX(13510);
(void)({ const Value t225883 = D9_92230; ({ const Value t225884[] = {I2_92231, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t225883, NM(181), SITE(142360), t225884, uint32_t(2)); }); });
(void)({ const Value t225885 = D9_92230; ({ const Value t225886[] = {I2_92231, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t225885, NM(236), SITE(142361), t225886, uint32_t(2)); }); });
for (Walk t225887(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t225887.next();) { Value h4_92232 = t225887.now();
(void)({ const Value t225888 = D9_92230; ({ const Value t225889[] = {listed({listed({Value(25.0), h4_92232}), listed({Value(70.0), h4_92232})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t225888, NM(183), SITE(142362), t225889, uint32_t(4)); }); });
}
(void)({ const Value t225890 = D9_92230; ({ const Value t225891[] = {I2_92231, Value(0.4), TX(1424), Value(0.7)}; invoke(t225890, NM(47), SITE(142363), t225891, uint32_t(4)); }); });
(void)({ const Value t225892 = D9_92230; ({ const Value t225893[] = {({ const Value t225894 = D9_92230; ({ const Value t225895[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225894, NM(82), SITE(142364), t225895, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225892, NM(181), SITE(142365), t225893, uint32_t(2)); }); });
(void)({ const Value t225896 = D9_92230; ({ const Value t225897[] = {({ const Value t225898 = D9_92230; ({ const Value t225899[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225898, NM(82), SITE(142366), t225899, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t225896, NM(47), SITE(142367), t225897, uint32_t(4)); }); });
(void)({ const Value t225900 = D9_92230; ({ const Value t225901[] = {({ const Value t225902 = D9_92230; ({ const Value t225903[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t225902, NM(82), SITE(142368), t225903, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t225900, NM(181), SITE(142369), t225901, uint32_t(4)); }); });
(void)({ const Value t225904 = D9_92230; ({ const Value t225905[] = {TX(13511), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t225904, NM(181), SITE(142370), t225905, uint32_t(4)); }); });
(void)({ const Value t225906 = D9_92230; ({ const Value t225907[] = {TX(13512), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t225906, NM(183), SITE(142371), t225907, uint32_t(5)); }); });
(void)({ const Value t225908[] = {D9_92230, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4131, undefined, t225908, uint32_t(4)); });
return undefined;
}
// door 135642
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92272 = c[0]; 
(void)({ const Value t226149 = D9_92272; ({ const Value t226150[] = {TX(13549), Value(0.3), G.STITCH_4134, Value(0.75)}; invoke(t226149, NM(183), SITE(142481), t226150, uint32_t(4)); }); });
(void)({ const Value t226151 = D9_92272; ({ const Value t226152[] = {TX(13550), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t226151, NM(181), SITE(142482), t226152, uint32_t(2)); }); });
(void)({ const Value t226153 = D9_92272; ({ const Value t226154[] = {TX(13550), Value(0.4), TX(1424), Value(0.7)}; invoke(t226153, NM(47), SITE(142483), t226154, uint32_t(4)); }); });
(void)({ const Value t226155 = D9_92272; ({ const Value t226156[] = {TX(13551), Value(0.3), G.STITCH_4134, Value(0.6)}; invoke(t226155, NM(183), SITE(142484), t226156, uint32_t(4)); }); });
(void)({ const Value t226157 = D9_92272; ({ const Value t226158[] = {({ const Value t226159 = D9_92272; ({ const Value t226160[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t226159, NM(82), SITE(142485), t226160, uint32_t(5)); }); }), TX(1424)}; invoke(t226157, NM(181), SITE(142486), t226158, uint32_t(2)); }); });
(void)({ const Value t226161 = D9_92272; ({ const Value t226162[] = {TX(13552), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226161, NM(236), SITE(142487), t226162, uint32_t(3)); }); });
(void)({ const Value t226163 = D9_92272; ({ const Value t226164[] = {TX(13553), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t226163, NM(181), SITE(142488), t226164, uint32_t(4)); }); });
(void)({ const Value t226165 = D9_92272; ({ const Value t226166[] = {TX(13554), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t226165, NM(183), SITE(142489), t226166, uint32_t(5)); }); });
return undefined;
}
// door 135772
Value w15736(const Call& c) { (void)c;     Value D9_92282 = c[0]; 
(void)({ const Value t226286 = D9_92282; ({ const Value t226287[] = {({ const Value t226288 = D9_92282; ({ const Value t226289[] = {Value(0.0), Value(60.0)}; invoke(t226288, NM(1169), SITE(142549), t226289, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226286, NM(236), SITE(142550), t226287, uint32_t(2)); }); });
(void)({ const Value t226290 = D9_92282; ({ const Value t226291[] = {TX(13580), Value(0.4), TX(1424), Value(0.7)}; invoke(t226290, NM(183), SITE(142551), t226291, uint32_t(4)); }); });
(void)({ const Value t226292 = D9_92282; ({ const Value t226293[] = {TX(13581), Value(0.4), TX(1424), Value(0.7)}; invoke(t226292, NM(183), SITE(142552), t226293, uint32_t(4)); }); });
(void)({ const Value t226294 = D9_92282; ({ const Value t226295[] = {TX(13582), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t226294, NM(183), SITE(142553), t226295, uint32_t(4)); }); });
{ double b_92283 = 2.0;
for (; (b_92283 < 60.0); (void)(b_92283 = (b_92283 + 5.0))) {
(void)({ const Value t226297 = D9_92282; ({ const Value t226298[] = {({ const Value t226299 = D9_92282; ({ const Value t226300[] = {Value(b_92283), Value(1.5), Value(0.5)}; invoke(t226299, NM(15), SITE(142554), t226300, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226297, NM(181), SITE(142555), t226298, uint32_t(2)); }); });
} }
{ double h4_92284 = 6.0;
for (; (h4_92284 < 44.0); (void)(h4_92284 = (h4_92284 + 5.0))) {
{
(void)({ const Value t226302 = D9_92282; ({ const Value t226303[] = {({ const Value t226304 = D9_92282; ({ const Value t226305[] = {Value(22.4), Value(h4_92284), Value(0.5)}; invoke(t226304, NM(15), SITE(142556), t226305, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226302, NM(181), SITE(142557), t226303, uint32_t(2)); }); });
(void)({ const Value t226306 = D9_92282; ({ const Value t226307[] = {({ const Value t226308 = D9_92282; ({ const Value t226309[] = {Value(2.0), Value(h4_92284), Value(0.5)}; invoke(t226308, NM(15), SITE(142558), t226309, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226306, NM(181), SITE(142559), t226307, uint32_t(2)); }); });
}
} }
(void)({ const Value t226310 = D9_92282; ({ const Value t226311[] = {({ const Value t226312 = D9_92282; ({ const Value t226313[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t226312, NM(82), SITE(142560), t226313, uint32_t(5)); }); }), TX(1424)}; invoke(t226310, NM(181), SITE(142561), t226311, uint32_t(2)); }); });
(void)({ const Value t226314 = D9_92282; ({ const Value t226315[] = {TX(13583), Value(1.1), TX(45), Value(0.9), Value(2.0)}; invoke(t226314, NM(183), SITE(142562), t226315, uint32_t(5)); }); });
return undefined;
}
// function 137105
Value w15848(const Call& c) { (void)c;   const Value x_92720 = c.fn->held_()[0];  Value a2_92742 = c[0]; Value b_92743 = c[1]; Value r_92744 = c[2]; Value s2_92745 = c[3]; 
(void)({ const Value t228121 = x_92720; ({ const Value t228122[] = {add(a2_92742, Value((num(r_92744) * 0.8))), add(b_92743, Value((num(s2_92745) * 0.1)))}; invoke(t228121, NM(166), SITE(143822), t228122, uint32_t(2)); }); });
(void)({ const Value t228123 = x_92720; ({ const Value t228124[] = {a2_92742, add(b_92743, Value((num(s2_92745) * 0.1))), Value((num(r_92744) * 0.8)), Value((num(s2_92745) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t228123, NM(160), SITE(143823), t228124, uint32_t(7)); }); });
return undefined;
}
// bag 137297
Value w15856(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6730;
}
// function 137578
Value w15888(const Call& c) { (void)c;     Value a2_92914 = c[0]; Value b_92915 = c[1]; 
return Value(({ double t228363 = ({ double t228359 = ({ Value t228357 = element(b_92915, 2.0); (num(t228357) - num(element(b_92915, 0.0))); }); (t228359 * ({ Value t228358 = element(b_92915, 3.0); (num(t228358) - num(element(b_92915, 1.0))); })); }); (t228363 - ({ double t228362 = ({ Value t228360 = element(a2_92914, 2.0); (num(t228360) - num(element(a2_92914, 0.0))); }); (t228362 * ({ Value t228361 = element(a2_92914, 3.0); (num(t228361) - num(element(a2_92914, 1.0))); })); })); }));
}
// hold 137971
Value w15927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93037 = c[0]; Value what_93038 = c[1]; 
if (((((equal(what_93038, TX(694)) || equal(what_93038, TX(59))) || equal(what_93038, TX(1284))) || equal(what_93038, TX(766))) || equal(what_93038, TX(627)))) {
return undefined;
}
if (equal(get(self, NM(57), SITE(144163)), TX(694))) {
{
(void)({ const double t228759 = ((num(element(n3_93037, 11.0)) * 0.2) + 0.02); put(n3_93037, Value(11.0), Value(t228759)); t228759; });
(void)({ const double t228760 = (-0.655); put(n3_93037, Value(12.0), Value(t228760)); t228760; });
if (equal(what_93038, TX(62))) {
(void)({ const double t228761 = ((-3.0) * G.D5_4199); put(n3_93037, Value(1.0), Value(t228761)); t228761; });
}
}
} else {
if ((equal(get(self, NM(57), SITE(144164)), TX(2620)) || equal(get(self, NM(57), SITE(144165)), TX(1405)))) {
{
if ((!equal(what_93038, TX(959)) && !equal(what_93038, TX(792)))) {
{
(void)({ const double t228762 = ((num(element(n3_93037, 9.0)) * 0.25) + 0.02); put(n3_93037, Value(9.0), Value(t228762)); t228762; });
(void)({ const double t228763 = (-0.6); put(n3_93037, Value(10.0), Value(t228763)); t228763; });
}
}
}
} else {
if (equal(get(self, NM(57), SITE(144166)), TX(2631))) {
{
(void)({ const Value t228764[] = {n3_93037, Value(0.0), TX(919)}; call(G.hand_4242, undefined, t228764, uint32_t(3)); });
(void)({ const Value t228765[] = {n3_93037, Value(1.0), TX(919)}; call(G.hand_4242, undefined, t228765, uint32_t(3)); });
}
}
}
}
return undefined;
}
// wipe 138424
Value w15949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t228924 = 0.0; set(self, NM(1), Value(t228924), SITE(144318)); t228924; });
(void)({ const Value t228925 = get(self, NM(1302), SITE(144319)); ({ const Value t228926[] = {Value(0.0)}; invoke(t228925, NM(161), SITE(144320), t228926, uint32_t(1)); }); });
return undefined;
}
// after 138734
Value w15975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93282 = c[0]; Value t229471 = c[1]; if (t229471.undef()) t229471 = get(self, NM(939), SITE(144785)); Value t_93283 = t229471; Value t229472 = c[2]; if (t229472.undef()) t229472 = Value(false); Value hot3_93284 = t229472; 
Value g_93285 = get(self, NM(3158), SITE(144786)); Value c2_93286 = get(self, NM(1981), SITE(144787)); Value X_93287 = (truthy(c2_93286) ? Value(({ double t229475 = ({ Value t229474 = ({ Value t229473 = get(self, NM(532), SITE(144788)); add(t229473, get(c2_93286, NM(270), SITE(144789))); }); (num(t229474) - num(get(c2_93286, NM(533), SITE(144790)))); }); (t229475 - num(get(g_93285, NM(532), SITE(144791)))); })) : get(self, NM(222), SITE(144792))); double nose_93288 = ({ Value t229476 = add(X_93287, get(g_93285, NM(532), SITE(144793))); (num(t229476) - num((truthy(c2_93286) ? get(c2_93286, NM(1828), SITE(144794)) : Value(0.0)))); }); bool sober_93289 = less(get(self, NM(422), SITE(144795)), Value(2.0), 0); double home2_93290 = (num(add(X_93287, get(g_93285, NM(534), SITE(144796)))) - 60.0); Value eng_93291 = add(X_93287, get(get(self, NM(128), SITE(144797)), NM(1915), SITE(144798))); bool front6_93292 = (({ Value t229477 = get(get(self, NM(128), SITE(144799)), NM(1915), SITE(144800)); less(t229477, Value((num(get(self, NM(1118), SITE(144801))) * 0.45)), 1); }) && !equal(get(self, NM(56), SITE(144802)), TX(8795))); bool modern2_93293 = ({ Value t229478 = get(self, NM(395), SITE(144803)); less(t229478, Value(G.PHONE_4217), 3); }); Value off3_93294 = (truthy(get(self, NM(872), SITE(144806))) ? listed({({ const Value t229479[] = {({ const Value t229480 = get(self, NM(3157), SITE(144804)); !t229480.none() ? t229480 : Value((num(add(X_93287, get(g_93285, NM(534), SITE(144805)))) - 1.2)); })}; call(G.walk2_4256, undefined, t229479, uint32_t(1)); }), ({ const Value t229481[] = {TX(13726), Value(0.9)}; call(G.act_4260, undefined, t229481, uint32_t(2)); }), ({ const Value t229482[] = {TX(623)}; call(G.has5_4263, undefined, t229482, uint32_t(1)); }), ({ const Value t229483[] = {Value(20.0), Value(0.5)}; call(G.turn4_4259, undefined, t229483, uint32_t(2)); }), ({ const Value t229484[] = {TX(621), Value(10000.0)}; call(G.act_4260, undefined, t229484, uint32_t(2)); })}) : listed({({ const Value t229485[] = {Value(home2_93290)}; call(G.walk2_4256, undefined, t229485, uint32_t(1)); })})); bool plane2_93296 = equal(get(self, NM(56), SITE(144807)), TX(8795));
Value helm_93297 = listed({({ const Value t229486[] = {TX(13727), Value(1.3)}; call(G.act_4260, undefined, t229486, uint32_t(2)); }), ({ const Value t229487[] = {Value(function(w15977, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229487, uint32_t(1)); })}); Value bye_93298 = listed({f15976(90.0), (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t229488[] = {TX(13728), Value(2.2)}; call(G.act_4260, undefined, t229488, uint32_t(2)); }) : ({ const Value t229489[] = {TX(959), Value(2.4)}; call(G.act_4260, undefined, t229489, uint32_t(2)); })), f15976(180.0)}); Value kick_93300 = listed({({ const Value t229490[] = {Value(((num(X_93287) - num(get(g_93285, NM(126), SITE(144808)))) - 0.42))}; call(G.walk2_4256, undefined, t229490, uint32_t(1)); }), f15976(0.0)});
if (truthy(({ const Value t229493 = ({ const Value t229492 = ({ const bool t229491 = equal(get(self, NM(56), SITE(144809)), TX(1226)); !t229491 ? Value(t229491) : c2_93286; }); !truthy(t229492) ? t229492 : get(c2_93286, NM(1947), SITE(144810)); }); !truthy(t229493) ? t229493 : Value(!truthy(hot3_93284)); }))) {
{
Value head6_93304 = listed({({ const Value t229494[] = {add(X_93287, Value(1.1))}; call(G.walk2_4256, undefined, t229494, uint32_t(1)); })}); Value n3_93305 = (sober_93289 ? TX(178) : ({ const Value t229495 = self; ({ const Value t229496[] = {TX(943), listed({listed({Value(4.0), TX(178)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13729)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(908)}), listed({Value((modern2_93293 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229495, NM(919), SITE(144811), t229496, uint32_t(2)); }); }));
return ({ const Value t229513 = element(made(SHAPE(2203), {({ Arr* t229497 = array(4); spread(t229497, head6_93304); t229497->push(({ const Value t229498[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229498, uint32_t(2)); })); t229497->push(({ const Value t229499[] = {TX(988), Value(1.6)}; call(G.act_4260, undefined, t229499, uint32_t(2)); })); spread(t229497, bye_93298); Value{t229497}; }), ({ Arr* t229500 = array(5); spread(t229500, head6_93304); t229500->push(({ const Value t229501[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229501, uint32_t(2)); })); t229500->push(f15976(90.0)); t229500->push(({ const Value t229502[] = {TX(792), Value(1.3)}; call(G.act_4260, undefined, t229502, uint32_t(2)); })); t229500->push(f15976(180.0)); Value{t229500}; }), ({ Arr* t229503 = array(4); spread(t229503, head6_93304); t229503->push(({ const Value t229504[] = {TX(1115), Value(1.8)}; call(G.act_4260, undefined, t229504, uint32_t(2)); })); t229503->push(({ const Value t229505[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229505, uint32_t(2)); })); spread(t229503, bye_93298); Value{t229503}; }), ({ Arr* t229506 = array(6); spread(t229506, head6_93304); spread(t229506, helm_93297); t229506->push(({ const Value t229507[] = {TX(61), Value(1.0)}; call(G.act_4260, undefined, t229507, uint32_t(2)); })); t229506->push(f15976(90.0)); t229506->push(({ const Value t229508[] = {TX(959), Value(2.0)}; call(G.act_4260, undefined, t229508, uint32_t(2)); })); t229506->push(f15976(180.0)); Value{t229506}; }), listed({f15976(90.0), ({ const Value t229509[] = {TX(13728), Value(1.8)}; call(G.act_4260, undefined, t229509, uint32_t(2)); }), ({ const Value t229510[] = {TX(908), Value(1.9)}; call(G.act_4260, undefined, t229510, uint32_t(2)); }), f15976(180.0)}), ({ Arr* t229511 = array(3); spread(t229511, head6_93304); t229511->push(({ const Value t229512[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229512, uint32_t(2)); })); spread(t229511, f15978(5.0)); Value{t229511}; })}), n3_93305); ({ const Value t229514[] = {off3_93294}; invoke(t229513, NM(386), SITE(144812), t229514, uint32_t(1)); }); });
}
}
if (truthy(hot3_93284)) {
{
Value n3_93306 = (sober_93289 ? TX(13730) : ({ const Value t229515 = self; ({ const Value t229516[] = {TX(4984), listed({listed({Value(3.0), TX(13730)}), listed({Value(2.0), TX(13731)}), listed({Value(2.0), TX(13732)}), listed({Value(1.0), TX(974)})})}; invoke(t229515, NM(919), SITE(144813), t229516, uint32_t(2)); }); }));
return ({ Arr* t229517 = array(5); t229517->push(({ const Value t229518[] = {Value((truthy(get(self, NM(872), SITE(144816))) ? (num(add(X_93287, get(g_93285, NM(534), SITE(144814)))) - 1.5) : ({ Value t229520 = add(X_93287, get(g_93285, NM(534), SITE(144815))); (num(t229520) - num(({ const Value t229519[] = {Value(5.5), Value(7.5)}; call(G.between3_3466, undefined, t229519, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4258, undefined, t229518, uint32_t(2)); })); t229517->push(({ const Value t229521[] = {Value(0.0), Value(0.5)}; call(G.turn4_4259, undefined, t229521, uint32_t(2)); })); spread(t229517, element(made(SHAPE(2204), {listed({({ const Value t229522[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229522, uint32_t(2)); }), ({ const Value t229523[] = {TX(988), Value(2.0)}; call(G.act_4260, undefined, t229523, uint32_t(2)); }), ({ const Value t229524[] = {TX(13733), Value(6.0)}; call(G.act_4260, undefined, t229524, uint32_t(2)); })}), listed({({ const Value t229525[] = {TX(13731), Value(4.0)}; call(G.act_4260, undefined, t229525, uint32_t(2)); }), ({ const Value t229526[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229526, uint32_t(2)); }), ({ const Value t229527[] = {TX(13733), Value(4.0)}; call(G.act_4260, undefined, t229527, uint32_t(2)); })}), listed({({ const Value t229528[] = {TX(13732), Value(3.4)}; call(G.act_4260, undefined, t229528, uint32_t(2)); }), ({ const Value t229529[] = {TX(178), Value(5.0)}; call(G.act_4260, undefined, t229529, uint32_t(2)); })}), listed({({ const Value t229530[] = {TX(178), Value(8.0)}; call(G.act_4260, undefined, t229530, uint32_t(2)); }), ({ const Value t229531[] = {TX(974), Value(2.4)}; call(G.act_4260, undefined, t229531, uint32_t(2)); }), ({ const Value t229532[] = {TX(61), Value(1.0)}; call(G.act_4260, undefined, t229532, uint32_t(2)); })})}), n3_93306)); spread(t229517, bye_93298); spread(t229517, off3_93294); Value{t229517}; });
}
}
if (truthy(c2_93286)) {
{
Value n3_93307 = (sober_93289 ? TX(13734) : ({ const Value t229533 = self; ({ const Value t229534[] = {add(TX(8450), get(c2_93286, NM(1947), SITE(144817))), (truthy(get(c2_93286, NM(1947), SITE(144820))) ? listed({listed({Value(4.0), TX(13734)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(13729)}), listed({Value(1.4), TX(13731)}), listed({Value((modern2_93293 ? 2.0 : 0.0)), TX(59)}), listed({Value(0.6), TX(908)}), listed({Value(((less(get(c2_93286, NM(1307), SITE(144818)), Value(0.35), 1) && equal(get(self, NM(56), SITE(144819)), TX(2525))) ? 2.5 : 0.0)), TX(1405)})}) : listed({listed({Value(3.0), TX(13735)}), listed({Value(3.0), TX(13734)}), listed({Value(1.0), TX(13729)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(908)})}))}; invoke(t229533, NM(919), SITE(144821), t229534, uint32_t(2)); }); })); Value to_93308 = ({ const Value t229535[] = {Value((nose_93288 - (plane2_93296 ? 1.9 : 0.75)))}; call(G.walk2_4256, undefined, t229535, uint32_t(1)); });
return ({ const Value t229567 = element(made(SHAPE(2205), {({ Arr* t229536 = array(4); t229536->push(to_93308); t229536->push(({ const Value t229537[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229537, uint32_t(2)); })); t229536->push(({ const Value t229538[] = {TX(988), Value(1.8)}; call(G.act_4260, undefined, t229538, uint32_t(2)); })); spread(t229536, bye_93298); Value{t229536}; }), listed({to_93308, ({ const Value t229539[] = {TX(1115), Value(1.8)}; call(G.act_4260, undefined, t229539, uint32_t(2)); }), ({ const Value t229540[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229540, uint32_t(2)); }), f15976(90.0), ({ const Value t229541[] = {TX(816), Value(1.4)}; call(G.act_4260, undefined, t229541, uint32_t(2)); }), f15976(180.0)}), listed({to_93308, ({ const Value t229542[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229542, uint32_t(2)); }), f15976(90.0), ({ const Value t229543[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229543, uint32_t(2)); }), f15976(180.0)}), ({ Arr* t229544 = array(4); t229544->push(to_93308); t229544->push(({ const Value t229545[] = {TX(1115), Value(2.2)}; call(G.act_4260, undefined, t229545, uint32_t(2)); })); t229544->push(({ const Value t229546[] = {TX(13725), Value(2.0)}; call(G.act_4260, undefined, t229546, uint32_t(2)); })); spread(t229544, bye_93298); Value{t229544}; }), ({ Arr* t229547 = array(5); spread(t229547, kick_93300); t229547->push(({ const Value t229548[] = {TX(178), Value(1.2)}; call(G.act_4260, undefined, t229548, uint32_t(2)); })); t229547->push(({ const Value t229549[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229549, uint32_t(2)); })); t229547->push((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t229550[] = {TX(1292), Value(1.6)}; call(G.act_4260, undefined, t229550, uint32_t(2)); }) : ({ const Value t229551[] = {TX(13733), Value(1.6)}; call(G.act_4260, undefined, t229551, uint32_t(2)); }))); t229547->push(f15976(180.0)); Value{t229547}; }), ({ Arr* t229552 = array(6); t229552->push(to_93308); spread(t229552, helm_93297); t229552->push(({ const Value t229553[] = {TX(61), Value(1.4)}; call(G.act_4260, undefined, t229553, uint32_t(2)); })); t229552->push(f15976(90.0)); t229552->push(({ const Value t229554[] = {TX(959), Value(1.8)}; call(G.act_4260, undefined, t229554, uint32_t(2)); })); t229552->push(f15976(180.0)); Value{t229552}; }), ({ Arr* t229555 = array(4); t229555->push(to_93308); t229555->push(({ const Value t229556[] = {TX(13729), Value(2.4)}; call(G.act_4260, undefined, t229556, uint32_t(2)); })); t229555->push(({ const Value t229557[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229557, uint32_t(2)); })); spread(t229555, bye_93298); Value{t229555}; }), listed({to_93308, ({ const Value t229558[] = {TX(13731), Value(2.6)}; call(G.act_4260, undefined, t229558, uint32_t(2)); }), ({ const Value t229559[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229559, uint32_t(2)); }), f15976(180.0)}), ({ Arr* t229560 = array(5); t229560->push(to_93308); t229560->push(({ const Value t229561[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229561, uint32_t(2)); })); t229560->push(f15976(180.0)); t229560->push(({ const Value t229562[] = {Value((-1.6))}; call(G.stroll_4257, undefined, t229562, uint32_t(1)); })); spread(t229560, f15978(6.0)); Value{t229560}; }), listed({f15976(90.0), ({ const Value t229563[] = {TX(13728), Value(2.0)}; call(G.act_4260, undefined, t229563, uint32_t(2)); }), ({ const Value t229564[] = {TX(908), Value(2.0)}; call(G.act_4260, undefined, t229564, uint32_t(2)); }), f15976(180.0)}), listed({to_93308, ({ const Value t229565[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229565, uint32_t(2)); }), ({ const Value t229566[] = {Value(function(w15979, "", 1, {self}, 2))}; call(G.call2_4261, undefined, t229566, uint32_t(1)); })})}), n3_93307); ({ const Value t229568[] = {off3_93294}; invoke(t229567, NM(386), SITE(144822), t229568, uint32_t(1)); }); });
}
}
if (equal(why_93282, TX(13736))) {
{
Value n3_93310 = (sober_93289 ? TX(694) : ({ const Value t229569 = self; ({ const Value t229570[] = {TX(13736), listed({listed({Value(3.0), TX(694)}), listed({Value(2.0), TX(1111)}), listed({Value(2.0), TX(765)}), listed({Value((modern2_93293 ? 1.0 : 0.0)), TX(59)})})}; invoke(t229569, NM(919), SITE(144823), t229570, uint32_t(2)); }); })); Value take3_93311 = listed({({ const Value t229571[] = {Value((num(add(X_93287, get(g_93285, NM(534), SITE(144824)))) - 0.35))}; call(G.walk2_4256, undefined, t229571, uint32_t(1)); }), f15976(0.0), ({ const Value t229572[] = {TX(1284), Value(1.3)}; call(G.act_4260, undefined, t229572, uint32_t(2)); }), ({ const Value t229573[] = {TX(694)}; call(G.has5_4263, undefined, t229573, uint32_t(1)); })});
return ({ const Value t229586 = element(made(SHAPE(2206), {({ Arr* t229574 = array(2); spread(t229574, take3_93311); t229574->push(({ const Value t229575[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229575, uint32_t(2)); })); Value{t229574}; }), ({ Arr* t229576 = array(5); spread(t229576, take3_93311); t229576->push(({ const Value t229577[] = {TX(694), Value(1.8)}; call(G.act_4260, undefined, t229577, uint32_t(2)); })); t229576->push(f15976(90.0)); t229576->push(({ const Value t229578[] = {TX(792), Value(1.3)}; call(G.act_4260, undefined, t229578, uint32_t(2)); })); t229576->push(f15976(180.0)); Value{t229576}; }), ({ Arr* t229579 = array(4); spread(t229579, kick_93300); t229579->push(({ const Value t229580[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229580, uint32_t(2)); })); t229579->push(({ const Value t229581[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229581, uint32_t(2)); })); spread(t229579, take3_93311); Value{t229579}; }), ({ Arr* t229582 = array(4); spread(t229582, take3_93311); t229582->push(({ const Value t229583[] = {TX(59)}; call(G.has5_4263, undefined, t229583, uint32_t(1)); })); t229582->push(({ const Value t229584[] = {TX(59), Value(4.0)}; call(G.act_4260, undefined, t229584, uint32_t(2)); })); t229582->push(({ const Value t229585[] = {TX(694)}; call(G.has5_4263, undefined, t229585, uint32_t(1)); })); Value{t229582}; })}), n3_93310); ({ const Value t229587[] = {off3_93294}; invoke(t229586, NM(386), SITE(144825), t229587, uint32_t(1)); }); });
}
}
if (equal(why_93282, TX(1110))) {
{
bool lid6_93312 = (front6_93292 && (equal(get(self, NM(56), SITE(144826)), TX(2525)) || equal(get(self, NM(56), SITE(144827)), TX(1285)))); Value at14_93313 = ({ const Value t229588[] = {Value((front6_93292 ? (num(eng_93291) - 0.75) : (num(eng_93291) - 0.2)))}; call(G.walk2_4256, undefined, t229588, uint32_t(1)); }); Value open11_93314 = listed({at14_93313, f15976(0.0), ({ const Value t229589[] = {TX(1284), Value(0.9)}; call(G.act_4260, undefined, t229589, uint32_t(2)); }), ({ const Value t229590[] = {Value(function(w15980, "", 0, {Value(lid6_93312), self}, 2))}; call(G.call2_4261, undefined, t229590, uint32_t(1)); })}); Value n3_93315 = (sober_93289 ? TX(178) : ({ const Value t229591 = self; ({ const Value t229592[] = {TX(1110), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(4984)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13731)}), listed({Value(1.0), TX(13729)}), listed({Value(((lid6_93312 && less(get(self, NM(395), SITE(144828)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6843)}), listed({Value((modern2_93293 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229591, NM(919), SITE(144829), t229592, uint32_t(2)); }); }));
return ({ const Value t229616 = element(made(SHAPE(2207), {({ Arr* t229593 = array(8); spread(t229593, open11_93314); t229593->push(({ const Value t229594[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229594, uint32_t(2)); })); t229593->push(({ const Value t229595[] = {Value(function(w15981, "", 0, {self}, 2))}; call(G.call2_4261, undefined, t229595, uint32_t(1)); })); t229593->push(({ const Value t229596[] = {TX(178), Value(0.25)}; call(G.act_4260, undefined, t229596, uint32_t(2)); })); t229593->push(({ const Value t229597[] = {Value(function(w15982, "", 0, {self}, 2))}; call(G.call2_4261, undefined, t229597, uint32_t(1)); })); t229593->push(({ const Value t229598[] = {TX(13731), Value(1.5)}; call(G.act_4260, undefined, t229598, uint32_t(2)); })); t229593->push(({ const Value t229599[] = {TX(1292), Value(1.3)}; call(G.act_4260, undefined, t229599, uint32_t(2)); })); spread(t229593, bye_93298); Value{t229593}; }), ({ Arr* t229600 = array(4); spread(t229600, open11_93314); t229600->push(({ const Value t229601[] = {TX(178), Value(2.2)}; call(G.act_4260, undefined, t229601, uint32_t(2)); })); t229600->push(({ const Value t229602[] = {TX(988), Value(1.8)}; call(G.act_4260, undefined, t229602, uint32_t(2)); })); spread(t229600, bye_93298); Value{t229600}; }), ({ Arr* t229603 = array(4); spread(t229603, open11_93314); t229603->push(({ const Value t229604[] = {TX(4984), Value(2.4)}; call(G.act_4260, undefined, t229604, uint32_t(2)); })); t229603->push(({ const Value t229605[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229605, uint32_t(2)); })); t229603->push(f15976(180.0)); Value{t229603}; }), ({ Arr* t229606 = array(5); spread(t229606, open11_93314); t229606->push(({ const Value t229607[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229607, uint32_t(2)); })); t229606->push(f15976(90.0)); t229606->push(({ const Value t229608[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229608, uint32_t(2)); })); t229606->push(f15976(180.0)); Value{t229606}; }), ({ Arr* t229609 = array(4); t229609->push(at14_93313); t229609->push(f15976(0.0)); t229609->push(({ const Value t229610[] = {TX(13731), Value(2.4)}; call(G.act_4260, undefined, t229610, uint32_t(2)); })); spread(t229609, bye_93298); Value{t229609}; }), listed({at14_93313, f15976(0.0), ({ const Value t229611[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229611, uint32_t(2)); }), ({ const Value t229612[] = {TX(13729), Value(2.4)}; call(G.act_4260, undefined, t229612, uint32_t(2)); }), f15976(180.0)}), ({ Arr* t229613 = array(5); spread(t229613, open11_93314); t229613->push(({ const Value t229614[] = {TX(4984), Value(1.4)}; call(G.act_4260, undefined, t229614, uint32_t(2)); })); t229613->push(f15976(180.0)); t229613->push(({ const Value t229615[] = {Value((-1.5))}; call(G.stroll_4257, undefined, t229615, uint32_t(1)); })); spread(t229613, f15978(6.0)); Value{t229613}; })}), n3_93315); ({ const Value t229617[] = {off3_93294}; invoke(t229616, NM(386), SITE(144830), t229617, uint32_t(1)); }); });
}
}
if (equal(why_93282, TX(51))) {
{
Value m3_93316 = ({ const Value t229618[] = {Value((num(add(X_93287, Value((num(get(self, NM(1118), SITE(144831))) * 0.45)))) - 0.4))}; call(G.walk2_4256, undefined, t229618, uint32_t(1)); }); Value n3_93317 = (sober_93289 ? TX(1115) : ({ const Value t229619 = self; ({ const Value t229620[] = {TX(51), listed({listed({Value((truthy(({ const Value t229621 = get(self, NM(82), SITE(144832)); !truthy(t229621) ? t229621 : Value(equal(get(get(self, NM(82), SITE(144833)), NM(1019), SITE(144834)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2630)}), listed({Value(3.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(13733)})})}; invoke(t229619, NM(919), SITE(144835), t229620, uint32_t(2)); }); }));
return ({ const Value t229636 = element(made(SHAPE(2208), {listed({({ const Value t229622[] = {TX(178), Value(0.8)}; call(G.act_4260, undefined, t229622, uint32_t(2)); }), ({ const Value t229623[] = {Value(function(w15983, "", 1, {self}, 2))}; call(G.call2_4261, undefined, t229623, uint32_t(1)); })}), ({ Arr* t229624 = array(6); t229624->push(m3_93316); t229624->push(f15976(0.0)); t229624->push(({ const Value t229625[] = {TX(1115), Value(2.6)}; call(G.act_4260, undefined, t229625, uint32_t(2)); })); t229624->push(({ const Value t229626[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229626, uint32_t(2)); })); t229624->push(({ const Value t229627[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229627, uint32_t(2)); })); spread(t229624, bye_93298); Value{t229624}; }), ({ Arr* t229628 = array(4); spread(t229628, kick_93300); t229628->push(({ const Value t229629[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229629, uint32_t(2)); })); t229628->push(({ const Value t229630[] = {TX(1292), Value(1.3)}; call(G.act_4260, undefined, t229630, uint32_t(2)); })); t229628->push(f15976(180.0)); Value{t229628}; }), listed({m3_93316, f15976(0.0), ({ const Value t229631[] = {TX(1115), Value(1.6)}; call(G.act_4260, undefined, t229631, uint32_t(2)); }), f15976(90.0), ({ const Value t229632[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229632, uint32_t(2)); }), f15976(180.0)}), listed({({ const Value t229633[] = {Value((num(add(X_93287, get(g_93285, NM(534), SITE(144836)))) - 0.6))}; call(G.walk2_4256, undefined, t229633, uint32_t(1)); }), f15976(0.0), ({ const Value t229634[] = {TX(13733), Value(3.0)}; call(G.act_4260, undefined, t229634, uint32_t(2)); }), ({ const Value t229635[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229635, uint32_t(2)); }), f15976(180.0)})}), n3_93317); ({ const Value t229637[] = {off3_93294}; invoke(t229636, NM(386), SITE(144837), t229637, uint32_t(1)); }); });
}
}
if (equal(why_93282, TX(6745))) {
{
Value b_93319 = ({ const Value t229638 = get(self, NM(2070), SITE(144838)); !truthy(t229638) ? t229638 : get(get(self, NM(2070), SITE(144839)), NM(53), SITE(144840)); }); Value wx_93320 = listed({({ const Value t229639[] = {Value((num(add(X_93287, Value((truthy(b_93319) ? ({ Value t229640 = get(g_93285, NM(359), SITE(144841)); (num(t229640) - num(get(g_93285, NM(3162), SITE(144842)))); }) : ({ Value t229641 = get(g_93285, NM(555), SITE(144843)); (num(t229641) - num(get(g_93285, NM(126), SITE(144844)))); }))))) - 0.42))}; call(G.walk2_4256, undefined, t229639, uint32_t(1)); }), f15976(0.0)}); Value n3_93321 = (sober_93289 ? TX(178) : ({ const Value t229642 = self; ({ const Value t229643[] = {TX(6745), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(1115)}), listed({Value(1.0), TX(792)})})}; invoke(t229642, NM(919), SITE(144845), t229643, uint32_t(2)); }); }));
return ({ const Value t229657 = element(made(SHAPE(2209), {({ Arr* t229644 = array(4); spread(t229644, wx_93320); t229644->push(({ const Value t229645[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229645, uint32_t(2)); })); t229644->push(({ const Value t229646[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229646, uint32_t(2)); })); spread(t229644, bye_93298); Value{t229644}; }), ({ Arr* t229647 = array(4); spread(t229647, wx_93320); t229647->push(({ const Value t229648[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229648, uint32_t(2)); })); t229647->push(({ const Value t229649[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229649, uint32_t(2)); })); t229647->push(f15976(180.0)); Value{t229647}; }), ({ Arr* t229650 = array(4); spread(t229650, wx_93320); t229650->push(({ const Value t229651[] = {TX(1115), Value(2.4)}; call(G.act_4260, undefined, t229651, uint32_t(2)); })); t229650->push(({ const Value t229652[] = {TX(13725), Value(1.6)}; call(G.act_4260, undefined, t229652, uint32_t(2)); })); t229650->push(f15976(180.0)); Value{t229650}; }), ({ Arr* t229653 = array(6); spread(t229653, wx_93320); t229653->push(({ const Value t229654[] = {TX(178), Value(1.0)}; call(G.act_4260, undefined, t229654, uint32_t(2)); })); t229653->push(f15976(90.0)); t229653->push(({ const Value t229655[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229655, uint32_t(2)); })); t229653->push(({ const Value t229656[] = {TX(959), Value(1.6)}; call(G.act_4260, undefined, t229656, uint32_t(2)); })); t229653->push(f15976(180.0)); Value{t229653}; })}), n3_93321); ({ const Value t229658[] = {off3_93294}; invoke(t229657, NM(386), SITE(144846), t229658, uint32_t(1)); }); });
}
}
if (equal(why_93282, TX(4992))) {
return ({ Arr* t229659 = array(7); t229659->push(({ const Value t229660[] = {Value((num(get(self, NM(75), SITE(144847))) - 0.55))}; call(G.walk2_4256, undefined, t229660, uint32_t(1)); })); t229659->push(({ const Value t229661[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229661, uint32_t(2)); })); t229659->push(f15976(90.0)); t229659->push(({ const Value t229662[] = {TX(1434), Value(2.6)}; call(G.act_4260, undefined, t229662, uint32_t(2)); })); t229659->push(({ const Value t229663[] = {TX(959), Value(2.0)}; call(G.act_4260, undefined, t229663, uint32_t(2)); })); t229659->push(f15976(180.0)); spread(t229659, off3_93294); Value{t229659}; });
}
return ({ Arr* t229664 = array(2); spread(t229664, bye_93298); spread(t229664, off3_93294); Value{t229664}; });
}
// body3 139688
Value f16024(Value x_93736, Value l_93750, Value r_93751) { 
(void)({ const Value t231213 = x_93736; invoke(t231213, NM(159), SITE(146310), nullptr, uint32_t(0)); });
for (Walk t231214(l_93750); t231214.next();) { Value p_93758 = t231214.now();
(void)({ const Value t231215 = x_93736; ({ const Value t231216[] = {element(p_93758, 0.0), element(p_93758, 1.0)}; invoke(t231215, NM(165), SITE(146311), t231216, uint32_t(2)); }); });
}
{ Value i_93759 = lengthOf(r_93751, SITE(146312));
for (; truthy(({ const double t231218 = num(i_93759); i_93759 = Value((t231218 - 1.0)); t231218; })); ) {
(void)({ const Value t231219 = x_93736; ({ const Value t231220[] = {element(element(r_93751, i_93759), 0.0), element(element(r_93751, i_93759), 1.0)}; invoke(t231219, NM(165), SITE(146313), t231220, uint32_t(2)); }); });
} }
(void)({ const Value t231221 = x_93736; invoke(t231221, NM(164), SITE(146314), nullptr, uint32_t(0)); });
return undefined;
}
// function 140295
Value w16074(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94031 = c.fn->held_()[0];  Value i_94035 = c[0]; 
return Value(((num(({ const Value t232015[] = {add(Value((num(n3_94031) * 7.0)), i_94035)}; call(G.rand_4285, undefined, t232015, uint32_t(1)); })) * 2.0) - 1.0));
}
// function 140559
Value w16088(const Call& c) { (void)c;     Value v_94223 = c[0]; 
return Value((num(v_94223) / 255.0));
}
// X 141364
double f16172(Value m3_94714, double eye4_94689, double k_94688) { 
return ((num(m3_94714) - eye4_94689) * k_94688);
}
Value w16172(const Call& c) { (void)c; const double eye4_94689 = num(c.fn->held_()[0]); const double k_94688 = num(c.fn->held_()[1]); return Value(f16172(c[0], eye4_94689, k_94688)); }
// function 141925
Value w16226(const Call& c) { (void)c;   const Value id_94900 = c.fn->held_()[0];  Value p_94901 = c[0]; 
return Value(equal(get(p_94901, NM(49), SITE(149282)), id_94900));
}
// here 142722
Value w16315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235133 = ({ const Value t235132 = ({ const Value t235131 = self; invoke(t235131, NM(3592), SITE(150073), nullptr, uint32_t(0)); }); !truthy(t235132) ? t235132 : Value(equal(get(self, NM(1019), SITE(150074)), TX(38))); }); !truthy(t235133) ? t235133 : Value(less(get(self, NM(3579), SITE(150075)), Value(0.0), 1)); });
}
// function 143645
Value w16408(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_95432 = c.fn->held_()[0];  Value b_95435 = c[0]; 
(void)({ const Value t236554 = b_95435; set(L3_95432, NM(96), t236554, SITE(151431)); t236554; });
(void)({ const bool t236555 = false; set(L3_95432, NM(923), Value(t236555), SITE(151432)); t236555; });
if (!truthy(b_95435)) {
(void)({ const Value t236556 = add(get(self, NM(122), SITE(151433)), Value(60.0)); set(L3_95432, NM(1558), t236556, SITE(151434)); t236556; });
}
return undefined;
}
// function 143712
Value w16449(const Call& c) { Globals& G = *now_; (void)c;     Value e_95487 = c[0]; 
return Value((({ double t236872 = ({ double t236869 = ({ Value t236867 = ({ const Value t236864 = e_95487; ({ const Value t236865[] = {TX(14007), TX(191)}; invoke(t236864, NM(53), SITE(151590), t236865, uint32_t(2)); }); }); (num(t236867) * (truthy(({ const Value t236866[] = {e_95487, TX(14008), TX(14009)}; call(G.at12_4388, undefined, t236866, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t236869 * num(({ Value t236868 = get(e_95487, NM(326), SITE(151591)); add(t236868, Value((0.3 * num(get(e_95487, NM(3664), SITE(151592)))))); }))); }); (t236872 * num(add(Value(0.35), ({ const Value t236870 = e_95487; ({ const Value t236871[] = {Value(20.0), Value(160.0)}; invoke(t236870, NM(395), SITE(151593), t236871, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143731
Value w16466(const Call& c) { Globals& G = *now_; (void)c;     Value e_95504 = c[0]; 
return Value(({ double t237000 = ({ double t236998 = ({ Value t236995 = ({ const Value t236991 = e_95504; ({ const Value t236992[] = {TX(14017)}; invoke(t236991, NM(53), SITE(151652), t236992, uint32_t(1)); }); }); (num(t236995) * num(({ Value t236994 = ({ Value t236993 = get(e_95504, NM(326), SITE(151653)); add(t236993, Value((0.7 * num(get(e_95504, NM(3664), SITE(151654)))))); }); add(t236994, Value((0.15 * num(get(e_95504, NM(263), SITE(151655)))))); }))); }); (t236998 * num(({ const Value t236996 = e_95504; ({ const Value t236997[] = {Value(62.0), Value(270.0)}; invoke(t236996, NM(395), SITE(151656), t236997, uint32_t(2)); }); }))); }); (t237000 * num(({ const Value t236999[] = {get(e_95504, NM(104), SITE(151657)), Value(16.0), Value(21.0)}; call(G.up3_4386, undefined, t236999, uint32_t(3)); }))); }));
}
// function 143773
Value w16506(const Call& c) { Globals& G = *now_; (void)c;     Value e_95544 = c[0]; 
return Value((({ Value t237247 = ({ const Value t237244[] = {e_95544, TX(14022), TX(1903), TX(7988), TX(175)}; call(G.at12_4388, undefined, t237244, uint32_t(5)); }); (num(t237247) * num(({ const Value t237245 = e_95544; ({ const Value t237246[] = {Value((-3.0)), Value(2.0)}; invoke(t237245, NM(377), SITE(151774), t237246, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143790
Value w16522(const Call& c) { (void)c;     Value e_95560 = c[0]; 
return Value(({ double t237339 = ({ Value t237337 = ({ const Value t237334 = e_95560; ({ const Value t237335[] = {TX(8153), TX(182), TX(3334), TX(52)}; invoke(t237334, NM(53), SITE(151818), t237335, uint32_t(4)); }); }); (num(t237337) * (truthy(({ const Value t237336 = get(e_95560, NM(1328), SITE(151819)); truthy(t237336) ? t237336 : Value(less(get(e_95560, NM(103), SITE(151820)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t237339 * num(({ Value t237338 = get(e_95560, NM(326), SITE(151821)); add(t237338, Value((0.7 * num(get(e_95560, NM(3664), SITE(151822)))))); }))); }));
}
// function 143842
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value e_95608 = c[0]; 
return Value((({ double t237762 = ({ Value t237758 = ({ const Value t237755[] = {e_95608, TX(2038), TX(7988), TX(14023), TX(14056), TX(14024), TX(1903)}; call(G.at12_4388, undefined, t237755, uint32_t(7)); }); (num(t237758) * num(add(({ const Value t237756 = e_95608; ({ const Value t237757[] = {Value(1600.0)}; invoke(t237756, NM(197), SITE(151996), t237757, uint32_t(1)); }); }), Value(0.4)))); }); (t237762 * num(({ Value t237761 = ({ const Value t237759[] = {e_95608, Value(6.0), Value(9.0)}; call(G.hours_4389, undefined, t237759, uint32_t(3)); }); add(t237761, Value((0.8 * num(({ const Value t237760[] = {e_95608, Value(15.5), Value(18.4)}; call(G.hours_4389, undefined, t237760, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 144059
Value w16723(const Call& c) { (void)c;     Value e_95769 = c[0]; 
return Value((({ Value t238627 = ({ const Value t238623 = e_95769; ({ const Value t238624[] = {TX(3334), TX(182), TX(52), TX(8153)}; invoke(t238623, NM(53), SITE(152453), t238624, uint32_t(4)); }); }); (num(t238627) * num(({ Value t238626 = ({ Value t238625 = get(e_95769, NM(3663), SITE(152454)); add(t238625, get(e_95769, NM(3664), SITE(152455))); }); add(t238626, Value((0.25 * num(get(e_95769, NM(263), SITE(152456)))))); }))); }) * 0.35));
}
// function 144093
Value w16754(const Call& c) { (void)c;     Value e_95800 = c[0]; 
return Value(({ double t238850 = ({ double t238848 = ({ Value t238845 = ({ Value t238842 = ({ Value t238840 = get(e_95800, NM(326), SITE(152571)); add(t238840, Value((0.5 * num(get(e_95800, NM(3664), SITE(152572)))))); }); add(t238842, Value((truthy(({ const Value t238841 = get(e_95800, NM(1328), SITE(152574)); truthy(t238841) ? t238841 : Value(less(get(e_95800, NM(103), SITE(152575)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95800, NM(263), SITE(152573)))) : 0.0))); }); (num(t238845) * num(({ const Value t238843 = e_95800; ({ const Value t238844[] = {TX(14017), TX(2047)}; invoke(t238843, NM(53), SITE(152576), t238844, uint32_t(2)); }); }))); }); (t238848 * num(({ const Value t238846 = e_95800; ({ const Value t238847[] = {Value(80.0), Value(265.0)}; invoke(t238846, NM(395), SITE(152577), t238847, uint32_t(2)); }); }))); }); (t238850 * (truthy(({ const Value t238849 = get(e_95800, NM(1328), SITE(152578)); truthy(t238849) ? t238849 : Value(less(get(e_95800, NM(103), SITE(152579)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// signs 144538
Value w16843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96047 = c[0]; 
if ((equal(get(get(self, NM(216), SITE(153451)), NM(78), SITE(153452)), TX(33)) && !looseEqual(get(o_96047, NM(123), SITE(153453)), null))) {
{
for (Walk t239880(({ const Value t239881 = get(self, NM(455), SITE(153454)); truthy(t239881) ? t239881 : Value(array()); })); t239880.next();) { Value i_96060 = t239880.now();
if (equal(get(i_96060, NM(85), SITE(153455)), TX(2162))) {
{
double s2_96061 = (Jmod(num(({ Value t239882 = get(o_96047, NM(123), SITE(153456)); add(t239882, Value(Jmod(num(get(i_96060, NM(106), SITE(153457))), 240.0))); })), 240.0) - 96.0); double d_96062 = ({ double t239884 = ({ Value t239883 = get(i_96060, NM(77), SITE(153458)); (num(t239883) - num(get(self, NM(1754), SITE(153459)))); }); Jhypot({t239884, num(get(i_96060, NM(108), SITE(153460))), 300.0}); }); Value key7_96063 = add(TX(2162), Value(double(i32(num(get(i_96060, NM(77), SITE(153461)))) | i32(0.0))));
if ((((s2_96061 > (d_96062 / 343.0)) && (s2_96061 < ((d_96062 / 343.0) + 3.0))) && ({ Value t239886 = get(self, NM(122), SITE(153462)); less(t239886, ({ const Value t239885 = element(get(self, NM(1976), SITE(153463)), key7_96063); !t239885.none() ? t239885 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t239888 = get(self, NM(1976), SITE(153465)); ({ const Value t239887 = add(get(self, NM(122), SITE(153464)), Value(200.0)); put(t239888, key7_96063, t239887); t239887; }); });
Value L5_96064 = ({ const Value t239889 = self; ({ const Value t239890[] = {TX(14070)}; invoke(t239889, NM(3692), SITE(153466), t239890, uint32_t(1)); }); });
if (truthy(({ const Value t239891 = lengthOf(L5_96064, SITE(153467)); !truthy(t239891) ? t239891 : Value((d_96062 < 5000.0)); }))) {
{
(void)({ const Value t239892 = get(self, NM(112), SITE(153468)); ({ const Value t239893[] = {made(SHAPE(2298), {element(L5_96064, 0.0), TX(1229), get(i_96060, NM(77), SITE(153469)), get(i_96060, NM(108), SITE(153470)), Value(400.0), Value(Jmin(47.0, num(({ const Value t239894 = self; ({ const Value t239895[] = {Value(140.0), get(i_96060, NM(77), SITE(153471)), get(i_96060, NM(108), SITE(153472)), Value(300.0)}; invoke(t239894, NM(3691), SITE(153473), t239895, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239892, NM(890), SITE(153474), t239893, uint32_t(1)); }); });
(void)({ Value t239897; t239897 = ({ const Value t239898 = self; const Value t239899 = get(t239898, NM(1912), SITE(153475)); if (t239899.none()) goto L239896; ({ const Value t239900[] = {made(SHAPE(2299), {get(self, NM(122), SITE(153476)), TX(14070)})}; call(t239899, t239898, t239900, uint32_t(1)); }); }); L239896: t239897; });
}
}
}
}
}
}
}
}
}
Value e_96048 = get(self, NM(216), SITE(153477)); Value h4_96049 = get(o_96047, NM(102), SITE(153478));
if ((looseEqual(h4_96049, null) || !equal(get(e_96048, NM(78), SITE(153479)), TX(653)))) {
return undefined;
}
double q2_96050 = std::floor(((num(h4_96049) * 4.0) + 0.000001)); Value was_96051 = get(self, NM(379), SITE(153480));
(void)({ const double t239901 = q2_96050; set(self, NM(379), Value(t239901), SITE(153481)); t239901; });
if (truthy(({ const bool t239902 = (equal(was_96051, null) || !equal(Value(q2_96050), add(was_96051, Value(1.0)))); t239902 ? Value(t239902) : get(e_96048, NM(453), SITE(153482)); }))) {
return undefined;
}
double H6_96052 = Jmod((Jmod(num(h4_96049), 24.0) + 24.0), 24.0); double n3_96053 = Jround((H6_96052 * 4.0)); bool pupils_96054 = (((less(get(e_96048, NM(1900), SITE(153483)), Value(0.0), 1) && less(get(e_96048, NM(1900), SITE(153484)), Value(6.0), 0)) && !truthy(({ const Value t239903 = e_96048; ({ const Value t239904[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t239903, NM(395), SITE(153485), t239904, uint32_t(3)); }); }))) && !truthy(({ const Value t239905 = e_96048; ({ const Value t239906[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t239905, NM(395), SITE(153486), t239906, uint32_t(3)); }); }))); Value k_96055 = ((n3_96053 == 68.0) ? TX(14071) : (truthy(({ const bool t239909 = pupils_96054; !t239909 ? Value(t239909) : ({ const Value t239907 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t239908[] = {Value(n3_96053)}; invoke(t239907, NM(277), SITE(153487), t239908, uint32_t(1)); }); }); })) ? TX(14072) : null));
if ((!truthy(k_96055) || !truthy(lengthOf(({ const Value t239910 = self; ({ const Value t239911[] = {k_96055}; invoke(t239910, NM(3692), SITE(153488), t239911, uint32_t(1)); }); }), SITE(153489))))) {
return undefined;
}
Value at14_96056 = (equal(k_96055, TX(14071)) ? ({ const Value t239916 = ({ const Value t239912 = self; ({ const Value t239913[] = {Value(2600.0)}; invoke(t239912, NM(447), SITE(153490), t239913, uint32_t(1)); }); }); truthy(t239916) ? t239916 : (truthy(({ const Value t239914 = e_96048; ({ const Value t239915[] = {TX(52)}; invoke(t239914, NM(53), SITE(153493), t239915, uint32_t(1)); }); })) ? made(SHAPE(2300), {get(self, NM(1754), SITE(153491)), Value(700.0), Value(Jround((num(get(self, NM(1754), SITE(153492))) / 4000.0)))}) : null); }) : ({ const Value t239923 = ({ const Value t239917 = get(self, NM(455), SITE(153494)); ({ const Value t239918[] = {Value(function(w16844, "", 1, {self}, 2))}; invoke(t239917, NM(355), SITE(153495), t239918, uint32_t(1)); }); }); truthy(t239923) ? t239923 : (truthy(({ const Value t239922 = ({ const Value t239919 = e_96048; ({ const Value t239920[] = {TX(52), TX(182)}; invoke(t239919, NM(53), SITE(153497), t239920, uint32_t(2)); }); }); !truthy(t239922) ? t239922 : Value(less(({ const Value t239921[] = {Value(Jround((num(get(self, NM(1754), SITE(153498))) / 3000.0))), Value(71.0)}; call(G.hash_224, undefined, t239921, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2300), {add(get(self, NM(1754), SITE(153496)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_96056)) {
return undefined;
}
double L3_96057 = (equal(k_96055, TX(14071)) ? 112.0 : 106.0); Value one8_96058 = Value(function(w16845, "one8", 3, {k_96055, Value(L3_96057), self}, 2)); double z_96059 = Jmax(420.0, num(({ const Value t239924[] = {get(at14_96056, NM(108), SITE(153499))}; call(G.i__4418, undefined, t239924, uint32_t(1)); })));
(void)({ const Value t239925[] = {Value((num(get(at14_96056, NM(77), SITE(153500))) - 260.0)), Value(z_96059), Value(0.5)}; call(one8_96058, undefined, t239925, uint32_t(3)); });
if (equal(k_96055, TX(14071))) {
(void)({ const Value t239926[] = {add(get(at14_96056, NM(77), SITE(153501)), Value(520.0)), Value((z_96059 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t239927[] = {({ const Value t239928 = get(at14_96056, NM(106), SITE(153502)); truthy(t239928) ? t239928 : Value(1.0); }), Value(72.0)}; call(G.hash_224, undefined, t239927, uint32_t(2)); })))))}; call(one8_96058, undefined, t239926, uint32_t(3)); });
}
(void)({ Value t239930; t239930 = ({ const Value t239931 = self; const Value t239932 = get(t239931, NM(1912), SITE(153503)); if (t239932.none()) goto L239929; ({ const Value t239933[] = {made(SHAPE(2301), {get(self, NM(122), SITE(153504)), k_96055, h4_96049})}; call(t239932, t239931, t239933, uint32_t(1)); }); }); L239929: t239930; });
return undefined;
}
// lim6 145898
Value w16978(const Call& c) { (void)c;     Value v_96643 = c[0]; Value a2_96644 = c[1]; Value b_96645 = c[2]; 
return Value(Jmax(num(a2_96644), Jmin(num(b_96645), num(v_96643))));
}
// constructor 145938
Value w16980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96650 = c[0]; Value t242031 = c[1]; if (t242031.undef()) t242031 = Value(function(w16981, "clock6", 0, {}, 2)); Value clock6_96651 = t242031; 
(void)({ const Value t242032 = host4_96650; set(self, NM(182), t242032, SITE(155523)); t242032; });
(void)({ const Value t242033 = clock6_96651; set(self, NM(1998), t242033, SITE(155524)); t242033; });
(void)({ const double t242034 = 1.0; set(self, NM(422), Value(t242034), SITE(155525)); t242034; });
(void)({ const double t242035 = 1.0; set(self, NM(2329), Value(t242035), SITE(155526)); t242035; });
(void)({ const double t242036 = 0.0; set(self, NM(726), Value(t242036), SITE(155527)); t242036; });
(void)({ const Value t242037 = null; set(self, NM(74), t242037, SITE(155528)); t242037; });
(void)({ const Value t242038 = null; set(self, NM(939), t242038, SITE(155529)); t242038; });
(void)({ const double t242039 = (chance() * 3000.0); set(self, NM(106), Value(t242039), SITE(155530)); t242039; });
(void)({ const double t242040 = 0.0; set(self, NM(1558), Value(t242040), SITE(155531)); t242040; });
return self;
}
// function 145971
Value w16989(const Call& c) { (void)c;   const Value r_96657 = c.fn->held_()[0];  Value k_96664 = c[0]; 
return element(r_96657, k_96664);
}
// function 146298
Value w17040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_96830 = c.fn->held_()[0];   
return ({ const Value t242624 = self; ({ Arr* t242625 = array(2); t242625->push(element(L3_96830, 1.0)); spread(t242625, element(L3_96830, 2.0)); const Value t242625r = invoke(t242624, NM(967), SITE(156032), t242625->a, uint32_t(t242625->n)); keep(t242625); t242625r; }); });
}
// clock 147606
Value w17180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97446 = c[0]; 
const Value t244444 = listOf(get(self, NM(2053), SITE(157501))); Value a2_97447 = element(t244444, 0.0); Value b_97448 = element(t244444, 1.0); Value r_97449 = element(t244444, 2.0);
if (less(r_97449, Value(5.0), 0)) {
return undefined;
}
Value d_97450 = construct(global(NM(511), SITE(157502)), nullptr, uint32_t(0)); Value m3_97451 = ({ Value t244447 = ({ const Value t244445 = d_97450; invoke(t244445, NM(1268), SITE(157503), nullptr, uint32_t(0)); }); add(t244447, Value((num(({ const Value t244446 = d_97450; invoke(t244446, NM(3769), SITE(157504), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_97452 = ({ double t244449 = Jmod(num(({ const Value t244448 = d_97450; invoke(t244448, NM(1267), SITE(157505), nullptr, uint32_t(0)); })), 12.0); (t244449 + (num(m3_97451) / 60.0)); });
(void)({ const Value t244450 = x_97446; invoke(t244450, NM(159), SITE(157506), nullptr, uint32_t(0)); });
(void)({ const Value t244451 = x_97446; ({ const Value t244452[] = {a2_97447, b_97448, r_97449, Value(0.0), Value(G.TAU65_4464)}; invoke(t244451, NM(175), SITE(157507), t244452, uint32_t(5)); }); });
(void)({ const Value t244453 = TX(5849); set(x_97446, NM(25), t244453, SITE(157508)); t244453; });
(void)({ const Value t244454 = x_97446; invoke(t244454, NM(161), SITE(157509), nullptr, uint32_t(0)); });
(void)({ const Value t244455 = G.INK7_4466; set(x_97446, NM(158), t244455, SITE(157510)); t244455; });
(void)({ const double t244456 = 1.5; set(x_97446, NM(162), Value(t244456), SITE(157511)); t244456; });
(void)({ const Value t244457 = x_97446; invoke(t244457, NM(163), SITE(157512), nullptr, uint32_t(0)); });
(void)({ const double t244458 = 0.8; set(x_97446, NM(162), Value(t244458), SITE(157513)); t244458; });
(void)({ const Value t244459 = x_97446; invoke(t244459, NM(159), SITE(157514), nullptr, uint32_t(0)); });
{ double n3_97458 = 0.0;
for (; (n3_97458 < 12.0); (n3_97458 = (n3_97458 + 1.0))) {
{
double u_97459 = (({ double t244461 = n3_97458; (t244461 * G.TAU65_4464); }) / 12.0);
(void)({ const Value t244462 = x_97446; ({ const Value t244463[] = {add(a2_97447, Value(((std::cos(u_97459) * num(r_97449)) * 0.78))), add(b_97448, Value(((std::sin(u_97459) * num(r_97449)) * 0.78)))}; invoke(t244462, NM(166), SITE(157515), t244463, uint32_t(2)); }); });
(void)({ const Value t244464 = x_97446; ({ const Value t244465[] = {add(a2_97447, Value(((std::cos(u_97459) * num(r_97449)) * 0.9))), add(b_97448, Value(((std::sin(u_97459) * num(r_97449)) * 0.9)))}; invoke(t244464, NM(165), SITE(157516), t244465, uint32_t(2)); }); });
}
} }
(void)({ const Value t244466 = x_97446; invoke(t244466, NM(163), SITE(157517), nullptr, uint32_t(0)); });
(void)f17181((h4_97452 / 12.0), 0.48, 1.5, undefined, x_97446, a2_97447, b_97448, r_97449);
(void)f17181((num(m3_97451) / 60.0), 0.72, 1.1, undefined, x_97446, a2_97447, b_97448, r_97449);
(void)({ double t244468 = (num(({ const Value t244467 = d_97450; invoke(t244467, NM(3769), SITE(157518), nullptr, uint32_t(0)); })) / 60.0); f17181(t244468, 0.76, 0.6, G.RED18_4471, x_97446, a2_97447, b_97448, r_97449); });
return undefined;
}
// four2 147735
Value w17190(const Call& c) { (void)c;     Value c2_97502 = c[0]; Value a2_97503 = c[1]; Value p_97504 = c[2]; Value b_97505 = c[3]; Value q2_97506 = c[4]; Value g_97507 = c[5]; Value r_97508 = c[6]; Value h4_97509 = c[7]; Value s2_97510 = c[8]; 
double u_97511 = ({ double t244637 = ({ double t244635 = (num(b_97505) - num(a2_97503)); (t244635 * (num(r_97508) - num(p_97504))); }); (t244637 - ({ double t244636 = (num(g_97507) - num(a2_97503)); (t244636 * (num(q2_97506) - num(p_97504))); })); }); double v_97512 = ({ double t244640 = ({ double t244638 = (num(g_97507) - num(a2_97503)); (t244638 * (num(s2_97510) - num(p_97504))); }); (t244640 - ({ double t244639 = (num(h4_97509) - num(a2_97503)); (t244639 * (num(r_97508) - num(p_97504))); })); });
if (((u_97511 + v_97512) > 0.0)) {
{
if ((equal(get(c2_97502, NM(312), SITE(157684)), Value(true)) && ((u_97511 * v_97512) >= 0.0))) {
return ({ const Value t244641 = c2_97502; ({ const Value t244642[] = {a2_97503, p_97504, b_97505, q2_97506, g_97507, r_97508, h4_97509, s2_97510}; invoke(t244641, NM(3773), SITE(157685), t244642, uint32_t(8)); }); });
}
(void)({ const Value t244643 = c2_97502; ({ const Value t244644[] = {a2_97503, p_97504}; invoke(t244643, NM(166), SITE(157686), t244644, uint32_t(2)); }); });
(void)({ const Value t244645 = c2_97502; ({ const Value t244646[] = {b_97505, q2_97506}; invoke(t244645, NM(165), SITE(157687), t244646, uint32_t(2)); }); });
(void)({ const Value t244647 = c2_97502; ({ const Value t244648[] = {g_97507, r_97508}; invoke(t244647, NM(165), SITE(157688), t244648, uint32_t(2)); }); });
(void)({ const Value t244649 = c2_97502; ({ const Value t244650[] = {h4_97509, s2_97510}; invoke(t244649, NM(165), SITE(157689), t244650, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_97502, NM(312), SITE(157690)), Value(true)) && ((u_97511 * v_97512) >= 0.0))) {
return ({ const Value t244651 = c2_97502; ({ const Value t244652[] = {a2_97503, p_97504, h4_97509, s2_97510, g_97507, r_97508, b_97505, q2_97506}; invoke(t244651, NM(3773), SITE(157691), t244652, uint32_t(8)); }); });
}
(void)({ const Value t244653 = c2_97502; ({ const Value t244654[] = {a2_97503, p_97504}; invoke(t244653, NM(166), SITE(157692), t244654, uint32_t(2)); }); });
(void)({ const Value t244655 = c2_97502; ({ const Value t244656[] = {h4_97509, s2_97510}; invoke(t244655, NM(165), SITE(157693), t244656, uint32_t(2)); }); });
(void)({ const Value t244657 = c2_97502; ({ const Value t244658[] = {g_97507, r_97508}; invoke(t244657, NM(165), SITE(157694), t244658, uint32_t(2)); }); });
(void)({ const Value t244659 = c2_97502; ({ const Value t244660[] = {b_97505, q2_97506}; invoke(t244659, NM(165), SITE(157695), t244660, uint32_t(2)); }); });
}
}
(void)({ const Value t244661 = c2_97502; invoke(t244661, NM(164), SITE(157696), nullptr, uint32_t(0)); });
return undefined;
}
// stands 148065
Value w17236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_97694 = c[0]; Value finish2_97695 = c[1]; Value k_97696 = c[2]; 
(void)({ const Value t245238 = finish2_97695; set(self, NM(1631), t245238, SITE(158241)); t245238; });
if (({ Value t245239 = get(get(self, NM(988), SITE(158242)), NM(1745), SITE(158243)); !equal(t245239, get(G.SITES_3319, NM(447), SITE(158244))); })) {
return ({ const Value t245240 = self; ({ const Value t245241[] = {y_97694, finish2_97695, Value((num(k_97696) * 0.62))}; invoke(t245240, NM(929), SITE(158245), t245241, uint32_t(3)); }); });
}
const Value t245242 = get(self, NM(988), SITE(158246)); needObject(t245242); Value c2_97697 = get(t245242, NM(128), SITE(158247)); Value box10_97698 = get(t245242, NM(82), SITE(158248)); Value right_97699 = get(t245242, NM(300), SITE(158249)); Value L3_97700 = get(t245242, NM(171), SITE(158250)); Value here3_97701 = get(t245242, NM(120), SITE(158251)); Value s2_97702 = get(t245242, NM(77), SITE(158252)); Value line8_97703 = get(t245242, NM(48), SITE(158253)); Value lit6_97704 = get(t245242, NM(204), SITE(158254)); double m3_97705 = (num(k_97696) * 0.62); Value X_97706 = Value(function(w17237, "X", 1, {box10_97698, s2_97702, Value(m3_97705)}, 2)); double W8_97707 = 25.0; double hazy2_97708 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_97701, NM(184), SITE(158255)))))); Value tone3_97709 = Value(function(w17238, "tone3", 1, {L3_97700, lit6_97704, Value(hazy2_97708)}, 2)); double rows3_97710 = 5.0; double step4_97711 = (0.62 * m3_97705); double n0_97712 = (std::floor(({ double t245243 = (num(s2_97702) - (num(get(box10_97698, NM(4), SITE(158256))) / m3_97705)); (t245243 / G.G10_3303); })) - 1.0); double n1_97713 = (std::ceil(({ Value t245244 = add(s2_97702, Value((num(get(box10_97698, NM(4), SITE(158257))) / m3_97705))); (num(t245244) / G.G10_3303); })) + 1.0); Value now4_97714 = get(self, NM(123), SITE(158258)); Value wetish_97715 = ({ const Value t245245[] = {get(here3_97701, NM(103), SITE(158259)), Value(0.05), Value(0.25)}; call(G.ease_223, undefined, t245245, uint32_t(3)); }); Value folk3_97716 = Value(array()); Value heads2_97717 = construct(global(NM(396), SITE(158260)), nullptr, uint32_t(0));
Value late3_97719 = null;
{ double n3_97729 = n0_97712;
for (; (n3_97729 <= n1_97713); (n3_97729 = (n3_97729 + 1.0))) {
{
double a2_97730 = (({ double t245247 = n3_97729; (t245247 * G.G10_3303); }) + 4.0);
if (((a2_97730 < (-34.0)) || less(Value(a2_97730), add(finish2_97695, Value(60.0)), 1))) {
continue;
}
Value x_97731 = f17237(Value(a2_97730), box10_97698, s2_97702, m3_97705); double w_97732 = (W8_97707 * m3_97705);
if ((less(x_97731, add(right_97699, Value(20.0)), 1) || ({ Value t245248 = add(x_97731, Value(w_97732)); less(t245248, Value((num(get(box10_97698, NM(7), SITE(158261))) - 20.0)), 0); }))) {
continue;
}
if ((n3_97729 == 1.0)) {
{
(void)(late3_97719 = ({ const Value t245249 = self; ({ const Value t245250[] = {Value(1.0), finish2_97695}; invoke(t245249, NM(1785), SITE(158262), t245250, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t245251 = f17238(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_97700, lit6_97704, hazy2_97708); set(c2_97697, NM(25), t245251, SITE(158263)); t245251; });
(void)({ const Value t245252 = c2_97697; invoke(t245252, NM(159), SITE(158264), nullptr, uint32_t(0)); });
(void)({ const Value t245253 = c2_97697; ({ const Value t245254[] = {x_97731, y_97694}; invoke(t245253, NM(166), SITE(158265), t245254, uint32_t(2)); }); });
(void)({ const Value t245255 = c2_97697; ({ const Value t245256[] = {x_97731, Value((num(y_97694) - step4_97711))}; invoke(t245255, NM(165), SITE(158266), t245256, uint32_t(2)); }); });
(void)({ const Value t245257 = c2_97697; ({ const Value t245258[] = {add(x_97731, Value(step4_97711)), Value((num(y_97694) - (rows3_97710 * step4_97711)))}; invoke(t245257, NM(165), SITE(158267), t245258, uint32_t(2)); }); });
(void)({ const Value t245259 = c2_97697; ({ const Value t245260[] = {Value((num(add(x_97731, Value(w_97732))) - step4_97711)), Value((num(y_97694) - (rows3_97710 * step4_97711)))}; invoke(t245259, NM(165), SITE(158268), t245260, uint32_t(2)); }); });
(void)({ const Value t245261 = c2_97697; ({ const Value t245262[] = {add(x_97731, Value(w_97732)), Value((num(y_97694) - step4_97711))}; invoke(t245261, NM(165), SITE(158269), t245262, uint32_t(2)); }); });
(void)({ const Value t245263 = c2_97697; ({ const Value t245264[] = {add(x_97731, Value(w_97732)), y_97694}; invoke(t245263, NM(165), SITE(158270), t245264, uint32_t(2)); }); });
(void)({ const Value t245265 = c2_97697; invoke(t245265, NM(161), SITE(158271), nullptr, uint32_t(0)); });
(void)({ const Value t245266 = f17238(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_97700, lit6_97704, hazy2_97708); set(c2_97697, NM(158), t245266, SITE(158272)); t245266; });
(void)({ const double t245267 = 0.7; set(c2_97697, NM(162), Value(t245267), SITE(158273)); t245267; });
(void)({ const Value t245268 = c2_97697; invoke(t245268, NM(159), SITE(158274), nullptr, uint32_t(0)); });
{ double r_97733 = 1.0;
for (; (r_97733 <= rows3_97710); (r_97733 = (r_97733 + 1.0))) {
{
(void)({ const Value t245270 = c2_97697; ({ const Value t245271[] = {add(x_97731, Value(((r_97733 * 0.2) * step4_97711))), Value((num(y_97694) - (r_97733 * step4_97711)))}; invoke(t245270, NM(166), SITE(158275), t245271, uint32_t(2)); }); });
(void)({ const Value t245272 = c2_97697; ({ const Value t245273[] = {Value(({ Value t245274 = add(x_97731, Value(w_97732)); (num(t245274) - ((r_97733 * 0.2) * step4_97711)); })), Value((num(y_97694) - (r_97733 * step4_97711)))}; invoke(t245272, NM(165), SITE(158276), t245273, uint32_t(2)); }); });
}
} }
(void)({ const Value t245275 = c2_97697; invoke(t245275, NM(163), SITE(158277), nullptr, uint32_t(0)); });
{ double r_97734 = 0.0;
for (; (r_97734 < rows3_97710); (r_97734 = (r_97734 + 1.0))) {
{ double i_97735 = 0.0;
for (; (i_97735 < 30.0); (i_97735 = (i_97735 + 1.0))) {
{
Value h4_97736 = ({ const Value t245278[] = {Value(n3_97729), Value(r_97734), Value(i_97735)}; call(G.hash_224, undefined, t245278, uint32_t(3)); }); double full_97737 = (1.0 - (0.45 * num(({ const Value t245279[] = {Value((std::fabs((a2_97730 - (num(finish2_97695) * 0.15))) / num(finish2_97695)))}; call(G.clamp4_220, undefined, t245279, uint32_t(1)); })))); Value a__97738 = ({ const Value t245280[] = {Value(((num(get(self, NM(2822), SITE(158278))) * full_97737) - num(h4_97736))), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t245280, uint32_t(3)); });
if (less(a__97738, Value(0.02), 2)) {
continue;
}
Value px3_97739 = ({ Value t245283 = add(x_97731, Value((step4_97711 * (0.5 + (0.2 * r_97734))))); add(t245283, Value(((({ double t245282 = (i_97735 + 0.25); (t245282 + (0.5 * num(({ const Value t245281[] = {Value(n3_97729), Value(r_97734), Value(i_97735), Value(1.0)}; call(G.hash_224, undefined, t245281, uint32_t(4)); })))); }) * (w_97732 - (2.0 * step4_97711))) / 30.0))); }); double py2_97740 = (num(y_97694) - ((r_97734 + 1.0) * step4_97711)); Value die2_97741 = ({ const Value t245284[] = {Value(n3_97729), Value(i_97735), Value(r_97734), Value(2.0)}; call(G.hash_224, undefined, t245284, uint32_t(4)); }); double up6_97742 = (({ double t245288 = (std::fabs(std::sin(({ double t245285 = (num(now4_97714) * (3.0 + (2.0 * num(h4_97736)))); (t245285 + i_97735); }))) * 0.1); (t245288 * num(({ const Value t245286[] = {({ const Value t245287 = get(self, NM(1104), SITE(158279)); truthy(t245287) ? t245287 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t245286, uint32_t(3)); }))); }) * m3_97705);
(void)({ const Value t245289 = folk3_97716; ({ const Value t245290[] = {listed({Value(r_97734), px3_97739, Value((py2_97740 - up6_97742)), a__97738, Value(double(i32(({ Value t245292 = ({ const Value t245291[] = {Value(n3_97729), Value(i_97735), Value(r_97734), Value(5.0)}; call(G.hash_224, undefined, t245291, uint32_t(4)); }); (num(t245292) * G.FANS_3283); })) | i32(0.0))), die2_97741})}; invoke(t245289, NM(2), SITE(158280), t245290, uint32_t(1)); }); });
double o_97743 = (num(({ const Value t245293[] = {Value(({ double t245295 = (0.6 * num(wetish_97715)); (t245295 - num(({ const Value t245294[] = {Value(n3_97729), Value(i_97735), Value(r_97734), Value(3.0)}; call(G.hash_224, undefined, t245294, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t245293, uint32_t(3)); })) * num(a__97738));
if ((o_97743 > 0.05)) {
(void)({ Value t245298 = add(TX(2386), f17238(({ Value t245297 = G.BROLLY_4483; element(t245297, double(i32((num(({ const Value t245296[] = {Value(n3_97729), Value(i_97735), Value(r_97734), Value(4.0)}; call(G.hash_224, undefined, t245296, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_97700, lit6_97704, hazy2_97708)); f17239(t245298, listed({px3_97739, Value((py2_97740 - up6_97742)), Value(o_97743)}), heads2_97717); });
}
}
} }
} }
}
} }
double hw_97720 = Jmax(1.4, (0.42 * m3_97705)); double hh_97721 = (1.5 * m3_97705);
if (truthy(lengthOf(folk3_97716, SITE(158281)))) {
{
Value q__97744 = Value(function(w17240, "q_", 1, {}, 2)); Value g_97745 = ({ const Value t245303 = listed({({ const Value t245299 = L3_97700; ({ const Value t245300[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t245299, NM(267), SITE(158282), t245300, uint32_t(1)); }); }), ({ const Value t245301 = L3_97700; ({ const Value t245302[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t245301, NM(267), SITE(158283), t245302, uint32_t(1)); }); }), get(L3_97700, NM(274), SITE(158284))}); ({ const Value t245304[] = {Value(function(w17241, "", 1, {q__97744}, 2))}; invoke(t245303, NM(16), SITE(158285), t245304, uint32_t(1)); }); }); double hz_97746 = (Jround((num(({ const Value t245305[] = {Value((hazy2_97708 + 0.06))}; call(G.clamp4_220, undefined, t245305, uint32_t(1)); })) * 20.0)) / 20.0); double li_97747 = (Jround((num(lit6_97704) * 10.0)) / 10.0); double w_97748 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_97705) * num(({ const Value t245306 = get(global(NM(2182), SITE(158286)), NM(1112), SITE(158287)); truthy(t245306) ? t245306 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_97749 = ({ Value t245309 = Value(function(w17242, "", 1, {L3_97700, Value(li_97747), Value(hz_97746)}, 2)); f3816(t245309, ({ const Value t245307 = global(NM(2598), SITE(158288)); ({ const Value t245308[] = {listed({Value(w_97748), g_97745, Value(hz_97746), Value(li_97747)})}; invoke(t245307, NM(2599), SITE(158289), t245308, uint32_t(1)); }); }), w_97748, undefined); }); double W1_97750 = (1.1 * m3_97705); double H1_97751 = (2.2 * m3_97705);
(void)({ const Value t245310 = Value(function(w17243, "", 4, {c2_97697, I2_97749, Value(w_97748), now4_97714, Value(W1_97750), Value(H1_97751), self}, 2)); set(self, NM(852), t245310, SITE(158290)); t245310; });
(void)({ const Value t245311 = folk3_97716; ({ const Value t245312[] = {Value(function(w17244, "", 2, {}, 2))}; invoke(t245311, NM(67), SITE(158291), t245312, uint32_t(1)); }); });
for (Walk t245313(folk3_97716); t245313.next();) { const Value t245314 = listOf(t245313.now()); Value px3_97761 = element(t245314, 1.0); Value py2_97762 = element(t245314, 2.0); Value a__97763 = element(t245314, 3.0); Value k__97764 = element(t245314, 4.0); Value die2_97765 = element(t245314, 5.0);
(void)({ const Value t245315 = c2_97697; ({ const Value t245316[] = {I2_97749, Value((num(k__97764) * w_97748)), Value(((f3815(now4_97714, die2_97765, ({ const Value t245317 = get(self, NM(1104), SITE(158292)); truthy(t245317) ? t245317 : Value(0.0); })) * 2.0) * w_97748)), Value(w_97748), Value((2.0 * w_97748)), Value((num(px3_97761) - ((W1_97750 / 2.0) * num(a__97763)))), Value(({ Value t245318 = add(py2_97762, Value((0.55 * m3_97705))); (num(t245318) - (H1_97751 * num(a__97763))); })), Value((W1_97750 * num(a__97763))), Value((H1_97751 * num(a__97763)))}; invoke(t245315, NM(46), SITE(158293), t245316, uint32_t(9)); }); });
}
}
}
for (Walk t245319(heads2_97717); t245319.next();) { const Value t245320 = listOf(t245319.now()); Value col_97766 = element(t245320, 0.0); Value l_97767 = element(t245320, 1.0);
if (equal(element(col_97766, 0.0), TX(2386))) {
{
(void)({ const Value t245323 = ({ const Value t245321 = col_97766; ({ const Value t245322[] = {Value(1.0)}; invoke(t245321, NM(211), SITE(158294), t245322, uint32_t(1)); }); }); set(c2_97697, NM(25), t245323, SITE(158295)); t245323; });
(void)({ const Value t245324 = c2_97697; invoke(t245324, NM(159), SITE(158296), nullptr, uint32_t(0)); });
for (Walk t245325(l_97767); t245325.next();) { const Value t245326 = listOf(t245325.now()); Value px3_97768 = element(t245326, 0.0); Value py2_97769 = element(t245326, 1.0); Value o_97770 = element(t245326, 2.0);
{
double q2_97771 = ((hw_97720 * 0.95) * num(o_97770));
(void)({ const Value t245327 = c2_97697; ({ const Value t245328[] = {Value((num(px3_97768) - q2_97771)), Value((num(py2_97769) - (hh_97721 * 1.05)))}; invoke(t245327, NM(166), SITE(158297), t245328, uint32_t(2)); }); });
(void)({ const Value t245329 = c2_97697; ({ const Value t245330[] = {px3_97768, Value((num(py2_97769) - (hh_97721 * 1.9))), add(px3_97768, Value(q2_97771)), Value((num(py2_97769) - (hh_97721 * 1.05)))}; invoke(t245329, NM(212), SITE(158298), t245330, uint32_t(4)); }); });
}
}
(void)({ const Value t245331 = c2_97697; invoke(t245331, NM(161), SITE(158299), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_97719)) {
{
Value men_97772 = (truthy(get(self, NM(909), SITE(158302))) ? Value(array()) : ({ const Value t245332 = get(late3_97719, NM(125), SITE(158300)); invoke(t245332, NM(211), SITE(158301), nullptr, uint32_t(0)); }));
for (Walk t245333(get(late3_97719, NM(183), SITE(158303))); t245333.next();) { Value f3_97777 = t245333.now();
{
if (truthy(({ const Value t245335 = get(self, NM(909), SITE(158304)); !truthy(t245335) ? t245335 : Value(({ Value t245334 = element(element(get(f3_97777, NM(221), SITE(158305)), 0.0), 0.0); less(t245334, Value(G.STALL_3322), 1); })); }))) {
continue;
}
while (truthy(({ const Value t245337 = lengthOf(men_97772, SITE(158306)); !truthy(t245337) ? t245337 : Value(({ Value t245336 = element(element(men_97772, 0.0), 1.0); less(t245336, get(f3_97777, NM(217), SITE(158307)), 1); })); }))) {
{
const Value t245339 = listOf(({ const Value t245338 = men_97772; invoke(t245338, NM(242), SITE(158308), nullptr, uint32_t(0)); })); Value mx_97778 = element(t245339, 0.0); Value my_97779 = element(t245339, 2.0); Value who4_97780 = element(t245339, 3.0); Value die2_97781 = element(t245339, 4.0);
(void)({ Value t245341; t245341 = ({ const Value t245342 = self; const Value t245343 = get(t245342, NM(852), SITE(158309)); if (t245343.none()) goto L245340; ({ const Value t245344[] = {f17237(mx_97778, box10_97698, s2_97702, m3_97705), Value((num(y_97694) - (num(my_97779) * m3_97705))), who4_97780, die2_97781}; call(t245343, t245342, t245344, uint32_t(4)); }); }); L245340: t245341; });
}
}
(void)({ const Value t245345 = (equal(get(f3_97777, NM(135), SITE(158312)), Value(2.0)) ? f17246(get(f3_97777, NM(128), SITE(158310)), L3_97700, lit6_97704, hazy2_97708) : f17245(get(f3_97777, NM(128), SITE(158311)), tone3_97709, L3_97700, lit6_97704, hazy2_97708)); set(c2_97697, NM(25), t245345, SITE(158313)); t245345; });
(void)({ const Value t245346 = c2_97697; invoke(t245346, NM(159), SITE(158314), nullptr, uint32_t(0)); });
if (truthy(get(f3_97777, NM(112), SITE(158315)))) {
{
double r_97782 = (({ Value t245347 = element(element(get(f3_97777, NM(221), SITE(158316)), 1.0), 0.0); (num(t245347) - num(element(element(get(f3_97777, NM(221), SITE(158317)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t245348 = c2_97697; ({ const Value t245349[] = {f17237(add(element(element(get(f3_97777, NM(221), SITE(158318)), 0.0), 0.0), Value(r_97782)), box10_97698, s2_97702, m3_97705), Value((num(y_97694) - (num(add(element(element(get(f3_97777, NM(221), SITE(158319)), 0.0), 1.0), Value(r_97782))) * m3_97705))), Value(Jmax(0.3, (r_97782 * m3_97705))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245348, NM(175), SITE(158320), t245349, uint32_t(5)); }); });
}
} else {
(void)({ const Value t245350 = get(f3_97777, NM(221), SITE(158321)); ({ const Value t245351[] = {Value(function(w17247, "", 2, {c2_97697, X_97706, y_97694, Value(m3_97705), box10_97698, s2_97702}, 2))}; invoke(t245350, NM(21), SITE(158322), t245351, uint32_t(1)); }); });
}
(void)({ const Value t245352 = c2_97697; invoke(t245352, NM(161), SITE(158323), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245353 = f17238(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_97700, lit6_97704, hazy2_97708); set(c2_97697, NM(25), t245353, SITE(158324)); t245353; });
for (Walk t245354(({ const Value t245355[] = {get(get(self, NM(3519), SITE(158325)), NM(102), SITE(158326))}; call(G.hands_3325, undefined, t245355, uint32_t(1)); })); t245354.next();) { Value q2_97786 = t245354.now();
{
(void)({ const Value t245356 = c2_97697; invoke(t245356, NM(159), SITE(158327), nullptr, uint32_t(0)); });
(void)({ const Value t245357 = q2_97786; ({ const Value t245358[] = {Value(function(w17248, "", 2, {X_97706, y_97694, Value(m3_97705), c2_97697, box10_97698, s2_97702}, 2))}; invoke(t245357, NM(21), SITE(158328), t245358, uint32_t(1)); }); });
(void)({ const Value t245359 = c2_97697; invoke(t245359, NM(161), SITE(158329), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t245361 = ({ const Value t245360[] = {line8_97703, Value((0.75 * (1.0 - hazy2_97708)))}; call(G.css2_1625, undefined, t245360, uint32_t(2)); }); set(c2_97697, NM(158), t245361, SITE(158330)); t245361; });
(void)({ const double t245362 = 1.0; set(c2_97697, NM(162), Value(t245362), SITE(158331)); t245362; });
double T4_97722 = Jmin((7.5 * m3_97705), ((num(y_97694) - num(get(box10_97698, NM(8), SITE(158332)))) * 0.82));
(void)({ const Value t245363 = Value(array()); set(self, NM(3779), t245363, SITE(158333)); t245363; });
(void)({ const Value t245364 = c2_97697; invoke(t245364, NM(159), SITE(158334), nullptr, uint32_t(0)); });
{ double n3_97792 = n0_97712;
for (; (n3_97792 <= n1_97713); (n3_97792 = (n3_97792 + 1.0))) {
{
Value x_97793 = f17237(Value((({ double t245366 = n3_97792; (t245366 * G.G10_3303); }) + 1.5)), box10_97698, s2_97702, m3_97705);
if (((((({ double t245367 = n3_97792; (t245367 * G.G10_3303); }) < (-34.0)) || ({ double t245369 = ({ double t245368 = n3_97792; (t245368 * G.G10_3303); }); less(Value(t245369), add(finish2_97695, Value(170.0)), 1); })) || less(x_97793, Value((num(get(box10_97698, NM(7), SITE(158335))) - 40.0)), 0)) || less(x_97793, add(right_97699, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t245370 = c2_97697; ({ const Value t245371[] = {x_97793, y_97694}; invoke(t245370, NM(166), SITE(158336), t245371, uint32_t(2)); }); });
(void)({ const Value t245372 = c2_97697; ({ const Value t245373[] = {x_97793, Value((num(y_97694) - T4_97722))}; invoke(t245372, NM(165), SITE(158337), t245373, uint32_t(2)); }); });
(void)({ const Value t245374 = c2_97697; ({ const Value t245375[] = {Value((num(x_97793) - 4.0)), Value((num(y_97694) - T4_97722))}; invoke(t245374, NM(166), SITE(158338), t245375, uint32_t(2)); }); });
(void)({ const Value t245376 = c2_97697; ({ const Value t245377[] = {add(x_97793, Value(4.0)), Value((num(y_97694) - T4_97722))}; invoke(t245376, NM(165), SITE(158339), t245377, uint32_t(2)); }); });
(void)({ const Value t245378 = get(self, NM(3779), SITE(158340)); ({ const Value t245379[] = {listed({x_97793, Value((num(y_97694) - T4_97722))})}; invoke(t245378, NM(2), SITE(158341), t245379, uint32_t(1)); }); });
}
} }
(void)({ const Value t245380 = c2_97697; invoke(t245380, NM(163), SITE(158342), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(909), SITE(158343)))) {
(void)({ Value t245381 = made(SHAPE(2392), {X_97706, Value(m3_97705), y_97694, Value((num(y_97694) - num(get(get(self, NM(988), SITE(158344)), NM(612), SITE(158345))))), tone3_97709, get(box10_97698, NM(7), SITE(158346)), right_97699}); f4139(c2_97697, t245381, finish2_97695, get(self, NM(909), SITE(158347))); });
}
(void)({ const Value t245382 = f17238(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_97700, lit6_97704, hazy2_97708); set(c2_97697, NM(25), t245382, SITE(158348)); t245382; });
(void)({ const Value t245383 = c2_97697; ({ const Value t245384[] = {get(box10_97698, NM(7), SITE(158349)), Value((num(y_97694) - (0.5 * m3_97705))), get(box10_97698, NM(4), SITE(158350)), Value((0.5 * m3_97705))}; invoke(t245383, NM(44), SITE(158351), t245384, uint32_t(4)); }); });
(void)({ const Value t245386 = ({ const Value t245385[] = {get(get(self, NM(988), SITE(158352)), NM(32), SITE(158353)), Value(0.3)}; call(G.css2_1625, undefined, t245385, uint32_t(2)); }); set(c2_97697, NM(25), t245386, SITE(158354)); t245386; });
(void)({ const Value t245387 = c2_97697; ({ const Value t245388[] = {get(box10_97698, NM(7), SITE(158355)), Value((num(y_97694) - (0.5 * m3_97705))), get(box10_97698, NM(4), SITE(158356)), Value(1.0)}; invoke(t245387, NM(44), SITE(158357), t245388, uint32_t(4)); }); });
if ((std::fabs((num(finish2_97695) - 400.0)) < 0.5)) {
{
Value x_97794 = f17237(add(finish2_97695, Value(2.336)), box10_97698, s2_97702, m3_97705);
if ((less(x_97794, Value((num(get(box10_97698, NM(7), SITE(158358))) - 20.0)), 1) && less(x_97794, add(right_97699, Value(20.0)), 0))) {
{
(void)({ const Value t245389 = f17238(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_97700, lit6_97704, hazy2_97708); set(c2_97697, NM(25), t245389, SITE(158359)); t245389; });
for (Walk t245390(listed({Value((-0.22)), Value(0.22)})); t245390.next();) { Value e_97795 = t245390.now();
for (Walk t245391(listed({Value(0.16), Value(0.36)})); t245391.next();) { Value v_97796 = t245391.now();
{
(void)({ const Value t245392 = c2_97697; invoke(t245392, NM(159), SITE(158360), nullptr, uint32_t(0)); });
(void)({ const Value t245393 = c2_97697; ({ const Value t245394[] = {add(x_97794, Value((num(e_97795) * m3_97705))), Value((num(y_97694) - (num(v_97796) * m3_97705))), Value(Jmax(1.0, (0.06 * m3_97705))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245393, NM(175), SITE(158361), t245394, uint32_t(5)); }); });
(void)({ const Value t245395 = c2_97697; invoke(t245395, NM(161), SITE(158362), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t245396 = f17238(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_97700, lit6_97704, hazy2_97708); set(c2_97697, NM(158), t245396, SITE(158363)); t245396; });
(void)({ const double t245397 = Jmax(1.0, (0.05 * m3_97705)); set(c2_97697, NM(162), Value(t245397), SITE(158364)); t245397; });
for (Walk t245398(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t245398.next();) { const Value t245399 = listOf(t245398.now()); Value a2_97797 = element(t245399, 0.0); Value v_97798 = element(t245399, 1.0);
{
(void)({ const Value t245400 = c2_97697; invoke(t245400, NM(159), SITE(158365), nullptr, uint32_t(0)); });
(void)({ const Value t245401 = c2_97697; ({ const Value t245402[] = {add(x_97794, Value((0.75 * m3_97705))), y_97694}; invoke(t245401, NM(166), SITE(158366), t245402, uint32_t(2)); }); });
(void)({ const Value t245403 = c2_97697; ({ const Value t245404[] = {add(x_97794, Value((num(add(Value(0.75), a2_97797)) * m3_97705))), Value((num(y_97694) - (num(v_97798) * m3_97705)))}; invoke(t245403, NM(165), SITE(158367), t245404, uint32_t(2)); }); });
(void)({ const Value t245405 = c2_97697; invoke(t245405, NM(163), SITE(158368), nullptr, uint32_t(0)); });
(void)({ const Value t245406 = f17238(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_97700, lit6_97704, hazy2_97708); set(c2_97697, NM(25), t245406, SITE(158369)); t245406; });
(void)({ const Value t245407 = c2_97697; invoke(t245407, NM(159), SITE(158370), nullptr, uint32_t(0)); });
(void)({ const Value t245408 = c2_97697; ({ const Value t245409[] = {add(x_97794, Value((num(add(Value(0.75), a2_97797)) * m3_97705))), Value((num(y_97694) - (num(v_97798) * m3_97705))), Value(Jmax(1.2, (0.07 * m3_97705))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245408, NM(175), SITE(158371), t245409, uint32_t(5)); }); });
(void)({ const Value t245410 = c2_97697; invoke(t245410, NM(161), SITE(158372), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 148412
Value w17284(const Call& c) { (void)c;     Value v_98030 = c[0]; 
return Value((1.0 + ((num(v_98030) - 1.0) * 0.62)));
}
// clamp28 150714
Value w17517(const Call& c) { (void)c;     Value x_98980 = c[0]; Value t249019 = c[1]; if (t249019.undef()) t249019 = Value(0.0); Value a2_98981 = t249019; Value t249020 = c[2]; if (t249020.undef()) t249020 = Value(1.0); Value b_98982 = t249020; 
return (less(x_98980, a2_98981, 0) ? a2_98981 : (less(x_98980, b_98982, 1) ? b_98982 : x_98980));
}
// tease 151619
Value w17589(const Call& c) { (void)c;      
return TX(14524);
}
// log 151684
Value w17610(const Call& c) { (void)c;     Value x_99105 = c[0]; Value k_99106 = c[1]; 
return glue({TX(14614), (equal(k_99106, TX(14597)) ? TX(14615) : TX(14616)), (truthy(get(get(x_99105, NM(181), SITE(162356)), NM(1194), SITE(162357))) ? TX(14617) : TX(2))});
}
// log 151709
Value w17617(const Call& c) { (void)c;      
return TX(14633);
}
// ask 151751
Value w17628(const Call& c) { Globals& G = *now_; (void)c;     Value x_99121 = c[0]; 
return listed({TX(14689), ({ Arr* t249232 = array(3); spread(t249232, (truthy(({ const Value t249234[] = {x_99121}; call(G.know_4577, undefined, t249234, uint32_t(1)); })) ? listed({listed({TX(2957), TX(14690), glue({({ const Value t249233[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249233, uint32_t(1)); }), TX(14691)})})}) : Value(array()))); t249232->push(listed({TX(3335), TX(14692), TX(14693)})); t249232->push(listed({TX(14567), TX(14694), TX(14695)})); Value{t249232}; })});
}
// lines 152039
Value w17720(const Call& c) { (void)c;     Value x_99205 = c[0]; 
return listed({listed({TX(2451), TX(15032), TX(15033)}), listed({TX(2451), TX(15034), TX(15035)}), listed({TX(2), TX(15036)}), listed({TX(2), TX(15037)}), listed({TX(14382), TX(15038), TX(15039)}), listed({TX(15040), TX(15041), TX(15039)}), listed({TX(3322), TX(15042), TX(15043)}), listed({TX(1392), TX(15044)}), listed({TX(2), TX(15045)}), listed({TX(14552), TX(15046), TX(15047)}), listed({TX(14548), TX(15048), TX(4082)}), listed({TX(1392), TX(15049), TX(2975)}), listed({TX(2), TX(15050), TX(15051)}), listed({TX(1392), TX(15052)}), listed({TX(2452), TX(15053), TX(15054)}), listed({TX(2453), TX(15055), TX(2974)}), listed({TX(2453), TX(15056), TX(2974)}), listed({TX(2), TX(15057)}), listed({TX(1392), TX(15049), TX(15058)}), listed({TX(14382), TX(15059), TX(15060)})});
}
// round52 152584
Value w17831(const Call& c) { (void)c;     Value v_99325 = c[0]; 
return Value((less(v_99325, Value(200.0), 0) ? (Jround((num(v_99325) / 5.0)) * 5.0) : (less(v_99325, Value(5000.0), 0) ? (Jround((num(v_99325) / 25.0)) * 25.0) : (Jround((num(v_99325) / 250.0)) * 250.0))));
}
// rounds 153450
Value w17992(const Call& c) { (void)c;     Value s2_99624 = c[0]; Value t249936 = c[1]; if (t249936.undef()) t249936 = Value(8.0); Value n3_99625 = t249936; 
return made(SHAPE(2468), {TX(3175), n3_99625, glue({TX(15370), n3_99625, TX(15371)})});
}
// f3 155139
Value f18233(Value v_100088, Value s2_100084, Value e_100085) { Globals& G = *now_; 
return ({ const Value t251441[] = {Value(Jround(({ double t251446 = ({ Value t251445 = ({ const Value t251442[] = {s2_100084, ({ const Value t251443 = v_100088; truthy(t251443) ? t251443 : Value(0.0); })}; call(G.pays_4846, undefined, t251442, uint32_t(2)); }); (num(t251445) * num(({ const Value t251444 = get(e_100085, NM(60), SITE(164205)); truthy(t251444) ? t251444 : Value(1.0); }))); }); (t251446 * (truthy(get(e_100085, NM(1918), SITE(164206))) ? G.CLUTCHPAY_4652 : 1.0)); })))}; call(G.money_4599, undefined, t251441, uint32_t(1)); });
}
// dayOf3 155515
Value w18246(const Call& c) { (void)c;     Value s2_100114 = c[0]; 
return (truthy(get(s2_100114, NM(2034), SITE(164264))) ? (truthy(({ const Value t251506 = ({ const Value t251504 = listed({TX(3228), TX(3229)}); ({ const Value t251505[] = {get(get(s2_100114, NM(2034), SITE(164259)), NM(56), SITE(164260))}; invoke(t251504, NM(277), SITE(164261), t251505, uint32_t(1)); }); }); truthy(t251506) ? t251506 : Value(equal(get(get(s2_100114, NM(2034), SITE(164262)), NM(1745), SITE(164263)), TX(192))); })) ? TX(2962) : (equal(({ Value t251502; t251502 = ({ const Value t251503 = get(get(s2_100114, NM(2034), SITE(164256)), NM(321), SITE(164257)); if (t251503.none()) goto L251501; get(t251503, NM(103), SITE(164258)); }); L251501: t251502; }), TX(3232)) ? TX(15683) : TX(2961))) : TX(2));
}
// feel 156002
Value w18446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100516 = c[0]; Value t_100517 = c[1]; 
Value n3_100518 = get(r_100516, NM(3904), SITE(166065)); double q2_100519 = 0.25; bool on13_100520 = less(get(t_100517, NM(2321), SITE(166066)), Value(0.0), 1); Value hit2_100523 = Value(function(w18449, "hit2", 1, {r_100516, self}, 2));
if (!on13_100520) {
(void)({ const bool t253202 = less(get(t_100517, NM(2322), SITE(166067)), Value(50.0), 0); set(n3_100518, NM(450), Value(t253202), SITE(166068)); t253202; });
} else {
if (truthy(get(n3_100518, NM(450), SITE(166069)))) {
{
(void)({ const double t253203 = 0.0; set(n3_100518, NM(450), Value(t253203), SITE(166070)); t253203; });
(void)({ const double t253204 = 1.0; set(n3_100518, NM(906), Value(t253204), SITE(166071)); t253204; });
}
}
}
if (truthy(({ const Value t253206 = ({ const Value t253205 = get(n3_100518, NM(906), SITE(166072)); !truthy(t253205) ? t253205 : Value(on13_100520); }); !truthy(t253206) ? t253206 : Value(f18448(TX(16163), true, 4.0, n3_100518, q2_100519)); }))) {
(void)({ const Value t253207[] = {TX(4983)}; call(hit2_100523, undefined, t253207, uint32_t(1)); });
}
if (f18448(TX(16164), (on13_100520 && less(get(t_100517, NM(1829), SITE(166073)), Value(1.0), 0)), 12.0, n3_100518, q2_100519)) {
(void)({ const Value t253208[] = {TX(2904)}; call(hit2_100523, undefined, t253208, uint32_t(1)); });
}
if (((less(get(t_100517, NM(35), SITE(166074)), Value(0.0), 1) && ({ Value t253209 = get(t_100517, NM(35), SITE(166075)); !equal(t253209, get(n3_100518, NM(35), SITE(166076))); })) && less(get(t_100517, NM(1829), SITE(166077)), Value(8.0), 1))) {
{
(void)({ const Value t253210 = get(t_100517, NM(35), SITE(166078)); set(n3_100518, NM(35), t253210, SITE(166079)); t253210; });
(void)({ const Value t253212 = add(({ const Value t253211 = get(n3_100518, NM(2023), SITE(166080)); truthy(t253211) ? t253211 : Value(0.0); }), Value(1.0)); set(n3_100518, NM(2023), t253212, SITE(166081)); t253212; });
if (less(get(n3_100518, NM(2023), SITE(166082)), Value(10.0), 3)) {
(void)({ const Value t253213[] = {TX(13397)}; call(hit2_100523, undefined, t253213, uint32_t(1)); });
}
}
}
if (f18447(TX(16165), (((on13_100520 && less(get(t_100517, NM(547), SITE(166083)), Value(0.8), 1)) && ({ Value t253214 = get(t_100517, NM(0), SITE(166084)); less(t253214, Value((num(get(t_100517, NM(1844), SITE(166085))) * 0.6)), 1); })) && less(get(t_100517, NM(1829), SITE(166086)), Value(20.0), 1)), 2.0, n3_100518, q2_100519)) {
{
(void)({ const double t253215 = (-4.0); set(n3_100518, NM(3907), Value(t253215), SITE(166087)); t253215; });
(void)({ const Value t253217 = add(({ const Value t253216 = get(n3_100518, NM(3908), SITE(166088)); truthy(t253216) ? t253216 : Value(0.0); }), Value(1.0)); set(n3_100518, NM(3908), t253217, SITE(166089)); t253217; });
if (less(get(n3_100518, NM(3908), SITE(166090)), Value(2.0), 3)) {
(void)({ const Value t253218[] = {TX(3099)}; call(hit2_100523, undefined, t253218, uint32_t(1)); });
}
}
}
Value up6_100524 = ({ const Value t253223 = ({ Value t253220; t253220 = ({ const Value t253222 = get(({ const Value t253221 = get(self, NM(3526), SITE(166091)); invoke(t253221, NM(3519), SITE(166092), nullptr, uint32_t(0)); }), NM(120), SITE(166093)); if (t253222.none()) goto L253219; element(t253222, 0.0); }); L253219: t253220; }); !t253223.none() ? t253223 : Value(0.0); });
if (f18448(TX(790), (((on13_100520 && less(up6_100524, Value(0.03), 1)) && less(get(t_100517, NM(547), SITE(166094)), Value(0.15), 1)) && less(get(t_100517, NM(1829), SITE(166095)), Value(20.0), 1)), 20.0, n3_100518, q2_100519)) {
(void)({ const Value t253224[] = {TX(631)}; call(hit2_100523, undefined, t253224, uint32_t(1)); });
}
if (f18447(TX(198), ((on13_100520 && less(get(t_100517, NM(1829), SITE(166096)), Value(50.0), 1)) && (std::fabs(({ Value t253226 = get(t_100517, NM(1829), SITE(166097)); (num(t253226) - num(({ const Value t253225 = get(n3_100518, NM(167), SITE(166098)); !t253225.none() ? t253225 : get(t_100517, NM(1829), SITE(166099)); }))); })) < 8.0)), 30.0, n3_100518, q2_100519)) {
(void)({ const Value t253227[] = {TX(4894)}; call(hit2_100523, undefined, t253227, uint32_t(1)); });
}
if (!truthy(get(n3_100518, NM(61), SITE(166100)))) {
(void)({ const Value t253228 = get(t_100517, NM(1829), SITE(166101)); set(n3_100518, NM(167), t253228, SITE(166102)); t253228; });
}
if (({ Value t253230 = get(r_100516, NM(2068), SITE(166103)); less(t253230, add(({ const Value t253229 = get(n3_100518, NM(1933), SITE(166104)); truthy(t253229) ? t253229 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t253231 = get(r_100516, NM(2068), SITE(166105)); set(n3_100518, NM(1933), t253231, SITE(166106)); t253231; });
(void)({ const Value t253232 = get(self, NM(3526), SITE(166107)); ({ const Value t253233[] = {glue({({ const Value t253234 = G.U_21; ({ const Value t253235[] = {TX(4988), get(r_100516, NM(2068), SITE(166108)), Value(1.0)}; invoke(t253234, NM(77), SITE(166109), t253235, uint32_t(3)); }); }), TX(16166), ({ const Value t253238 = Value(({ Value t253237 = get(r_100516, NM(2068), SITE(166110)); (num(t253237) * num(({ const Value t253236[] = {get(get(r_100516, NM(1614), SITE(166111)), NM(77), SITE(166112)), get(self, NM(78), SITE(166113))}; call(G.fuelPrice_4747, undefined, t253236, uint32_t(2)); }))); })); ({ const Value t253239[] = {Value(2.0)}; invoke(t253238, NM(174), SITE(166114), t253239, uint32_t(1)); }); })}), TX(2786), Value(900.0)}; invoke(t253232, NM(967), SITE(166115), t253233, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253244 = ({ const Value t253240 = get(get(r_100516, NM(1614), SITE(166116)), NM(1500), SITE(166117)); !truthy(t253240) ? t253240 : Value(!truthy(get(r_100516, NM(2074), SITE(166118)))); }); !truthy(t253244) ? t253244 : Value(({ Value t253243 = ({ const Value t253241 = self; ({ const Value t253242[] = {r_100516}; invoke(t253241, NM(337), SITE(166119), t253242, uint32_t(1)); }); }); less(t253243, get(get(r_100516, NM(1614), SITE(166120)), NM(1500), SITE(166121)), 3); })); }))) {
{
(void)({ const bool t253245 = true; set(r_100516, NM(2074), Value(t253245), SITE(166122)); t253245; });
(void)({ const Value t253246 = get(self, NM(3526), SITE(166123)); ({ const Value t253247[] = {(truthy(get(get(r_100516, NM(1614), SITE(166124)), NM(930), SITE(166125))) ? TX(16167) : TX(16168)), TX(2786), Value(6000.0)}; invoke(t253246, NM(967), SITE(166126), t253247, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253254 = ({ const Value t253250 = ({ const Value t253249 = ({ const Value t253248 = get(get(r_100516, NM(1614), SITE(166127)), NM(1500), SITE(166128)); !truthy(t253248) ? t253248 : Value(!truthy(get(r_100516, NM(2074), SITE(166129)))); }); !truthy(t253249) ? t253249 : Value(!truthy(get(r_100516, NM(197), SITE(166130)))); }); !truthy(t253250) ? t253250 : Value(less(get(get(r_100516, NM(1614), SITE(166131)), NM(1500), SITE(166132)), Value(2.0), 1)); }); !truthy(t253254) ? t253254 : Value(({ Value t253253 = ({ const Value t253251 = self; ({ const Value t253252[] = {r_100516}; invoke(t253251, NM(337), SITE(166133), t253252, uint32_t(1)); }); }); less(t253253, Value((num(get(get(r_100516, NM(1614), SITE(166134)), NM(1500), SITE(166135))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t253255 = true; set(r_100516, NM(197), Value(t253255), SITE(166136)); t253255; });
(void)({ const Value t253256 = get(self, NM(3526), SITE(166137)); ({ const Value t253257[] = {glue({({ const Value t253258 = G.U_21; ({ const Value t253259[] = {TX(2787), Value(1.0), Value(1.0)}; invoke(t253258, NM(77), SITE(166138), t253259, uint32_t(3)); }); }), TX(2442)}), TX(2786), Value(4000.0)}; invoke(t253256, NM(967), SITE(166139), t253257, uint32_t(3)); }); });
}
}
(void)({ const Value t253261 = (less(get(t_100517, NM(1829), SITE(166141)), Value(2.0), 0) ? add(({ const Value t253260 = get(r_100516, NM(2849), SITE(166140)); truthy(t253260) ? t253260 : Value(0.0); }), Value(q2_100519)) : Value(0.0)); set(r_100516, NM(2849), t253261, SITE(166142)); t253261; });
if (truthy(({ const Value t253262 = get(r_100516, NM(2074), SITE(166143)); !truthy(t253262) ? t253262 : Value(less(get(r_100516, NM(2849), SITE(166144)), Value(0.5), 3)); }))) {
(void)({ const Value t253263 = get(self, NM(3526), SITE(166145)); ({ const Value t253264[] = {(truthy(get(get(r_100516, NM(1614), SITE(166146)), NM(930), SITE(166147))) ? TX(16169) : TX(16170)), TX(2786), Value(900.0)}; invoke(t253263, NM(967), SITE(166148), t253264, uint32_t(3)); }); });
}
return undefined;
}
// function 157294
Value w18587(const Call& c) { (void)c;   const Value c2_100886 = c.fn->held_()[0];  Value p_100887 = c[0]; 
(void)({ const Value t254194 = p_100887; ({ const Value t254195[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t254194, NM(126), SITE(167207), t254195, uint32_t(7)); }); });
(void)({ const Value t254196 = p_100887; ({ const Value t254197[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1735), Value(0.02)}; invoke(t254196, NM(255), SITE(167208), t254197, uint32_t(3)); }); });
double u_100888 = Jmod(num(get(c2_100886, NM(122), SITE(167209))), 6.0);
if ((u_100888 < 0.5)) {
(void)({ const Value t254198 = p_100887; ({ const Value t254199[] = {Value(0.2), Value((0.15 - ((u_100888 * u_100888) * 0.6))), Value(0.006), Value(0.01), TX(3727), Value(0.0)}; invoke(t254198, NM(216), SITE(167210), t254199, uint32_t(6)); }); });
}
return undefined;
}
// drawing 157313
Value w18589(const Call& c) { (void)c;     Value p_100893 = c[0]; Value t254200 = c[1]; if (t254200.undef()) t254200 = Value(0.0); Value askew_100894 = t254200; 
return ({ const Value t254201 = p_100893; ({ const Value t254202[] = {Value(0.21), Value(0.3), Value(function(w18590, "", 1, {}, 2)), askew_100894}; invoke(t254201, NM(431), SITE(167211), t254202, uint32_t(4)); }); });
}
// reach5 157454
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100945 = c[0]; Value X_100946 = c[1]; Value Y_100947 = c[2]; Value both_100948 = c[3]; 
Value d_100949 = ({ const Value t254285 = get(m3_100945, NM(114), SITE(167279)); truthy(t254285) ? t254285 : Value(1.0); }); Value q2_100950 = listed({Value((num(Y_100947) - G.LIE_4932)), ({ const Value t254286[] = {Value(((num(d_100949) * (num(get(m3_100945, NM(7), SITE(167280))) - num(X_100946))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4928, undefined, t254286, uint32_t(3)); })});
double n3_100951 = num(({ const Value t254287 = global(NM(14), SITE(167281)); ({ Arr* t254288 = array(1); spread(t254288, q2_100950); const Value t254288r = invoke(t254287, NM(1724), SITE(167282), t254288->a, uint32_t(t254288->n)); keep(t254288); t254288r; }); })); double f3_100952 = ((n3_100951 > 0.53) ? (0.53 / n3_100951) : 1.0);
(void)({ const Value t254290 = ({ Obj* t254289 = object(3); copyInto(t254289, get(m3_100945, NM(633), SITE(167283))); t254289->put(NM(90), listed({Value((num(element(q2_100950, 0.0)) * f3_100952)), Value((num(element(q2_100950, 1.0)) * f3_100952))})); copyInto(t254289, (truthy(both_100948) ? made(SHAPE(847), {listed({Value((num(element(q2_100950, 0.0)) * f3_100952)), Value(((num(element(q2_100950, 1.0)) * f3_100952) - 0.16))})}) : Value(0.0))); Value{t254289}; }); set(m3_100945, NM(633), t254290, SITE(167284)); t254290; });
return m3_100945;
}
// function 157717
Value w18668(const Call& c) { Globals& G = *now_; (void)c;   const double R3_101012 = num(c.fn->held_()[0]);  Value p2_101014 = c[0]; 
(void)({ const Value t254480 = p2_101014; ({ const Value t254481[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1636)}; invoke(t254480, NM(126), SITE(167380), t254481, uint32_t(5)); }); });
{ double e_101015 = 0.0;
for (; (e_101015 < 9.0); (e_101015 = (e_101015 + 1.0))) {
(void)({ const Value t254483 = p2_101014; ({ const Value t254484[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_101015 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_101015 * 0.024)))})}), TX(4011), Value(0.009)}; invoke(t254483, NM(183), SITE(167381), t254484, uint32_t(3)); }); });
} }
(void)({ const Value t254485 = p2_101014; ({ const Value t254486[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_101012)}), listed({Value((-0.07)), Value(R3_101012)})}), TX(16276)}; invoke(t254485, NM(221), SITE(167382), t254486, uint32_t(2)); }); });
for (Walk t254487(listed({Value((-0.048)), Value(0.048)})); t254487.next();) { Value q2_101016 = t254487.now();
{
(void)({ const Value t254488 = p2_101014; ({ const Value t254489[] = {listed({listed({Value((num(q2_101016) * 0.75)), Value(0.15)}), listed({q2_101016, Value(0.47)})}), TX(1661), Value(0.013)}; invoke(t254488, NM(255), SITE(167383), t254489, uint32_t(3)); }); });
(void)({ const Value t254490 = p2_101014; ({ const Value t254491[] = {Value((num(q2_101016) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1629), Value(1.0), Value(0.012)}; invoke(t254490, NM(126), SITE(167384), t254491, uint32_t(7)); }); });
}
}
(void)({ const Value t254492 = p2_101014; ({ const Value t254493[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4957, Value(0.0)}; invoke(t254492, NM(126), SITE(167385), t254493, uint32_t(6)); }); });
return undefined;
}
// function 158045
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101071 = c[0]; 
for (Walk t254640(listed({Value((-1.12)), Value(1.16)})); t254640.next();) { Value a2_101072 = t254640.now();
{
(void)({ const Value t254641 = p3_101071; ({ const Value t254642[] = {a2_101072, Value(0.27), Value(0.27), TX(6293)}; invoke(t254641, NM(112), SITE(167468), t254642, uint32_t(4)); }); });
(void)({ const Value t254643 = p3_101071; ({ const Value t254644[] = {a2_101072, Value(0.27), Value(0.14), TX(1636)}; invoke(t254643, NM(112), SITE(167469), t254644, uint32_t(4)); }); });
}
}
(void)({ const Value t254645 = p3_101071; ({ const Value t254646[] = {TX(16315), ({ const Value t254647 = p3_101071; ({ const Value t254648[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16279)}), listed({Value(1.0), TX(16316)})}; invoke(t254647, NM(236), SITE(167470), t254648, uint32_t(6)); }); })}; invoke(t254645, NM(217), SITE(167471), t254646, uint32_t(2)); }); });
(void)({ const Value t254649[] = {p3_101071, listed({TX(16317), TX(16318), TX(16319), TX(16320), TX(16321)})}; call(G.folds_4969, undefined, t254649, uint32_t(2)); });
(void)({ const Value t254650 = p3_101071; ({ const Value t254651[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16285)}; invoke(t254650, NM(126), SITE(167472), t254651, uint32_t(5)); }); });
(void)({ const Value t254652 = p3_101071; ({ const Value t254653[] = {TX(16322), Value(0.01), Value(0.545), Value(0.085), TX(4299)}; invoke(t254652, NM(122), SITE(167473), t254653, uint32_t(5)); }); });
return undefined;
}
// function 158214
Value w18712(const Call& c) { (void)c;     Value c2_101147 = c[0]; 
return ({ const Value t254850 = c2_101147; ({ const Value t254851[] = {TX(3948), Value(function(w18713, "", 1, {c2_101147}, 2))}; invoke(t254850, NM(2211), SITE(167607), t254851, uint32_t(2)); }); });
}
// function 158503
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101297 = c[0]; 
const Value t255130 = c2_101297; needObject(t255130); Value P14_101298 = get(t255130, NM(633), SITE(167854)); double x_101299 = (num(get(get(get(P14_101298, NM(53), SITE(167855)), NM(2207), SITE(167856)), NM(7), SITE(167857))) - 0.1); Value w_101300 = ({ const Value t255131[] = {TX(2885), get(P14_101298, NM(447), SITE(167858)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255131, uint32_t(3)); });
(void)({ const Value t255134 = ({ const Value t255132 = w_101300; ({ const Value t255133[] = {Value(x_101299), Value(1.0)}; invoke(t255132, NM(918), SITE(167859), t255133, uint32_t(2)); }); }); ({ const Value t255135[] = {Value(1.0)}; invoke(t255134, NM(644), SITE(167860), t255135, uint32_t(1)); }); });
Value t0_101301 = get(w_101300, NM(122), SITE(167861));
(void)({ const Value t255144 = ({ const Value t255142 = ({ const Value t255140 = ({ const Value t255138 = ({ const Value t255136 = w_101300; ({ const Value t255137[] = {TX(470), Value(1.4), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t255136, NM(922), SITE(167862), t255137, uint32_t(3)); }); }); ({ const Value t255139[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t255138, NM(922), SITE(167863), t255139, uint32_t(3)); }); }); ({ const Value t255141[] = {TX(988), Value(1.4)}; invoke(t255140, NM(922), SITE(167864), t255141, uint32_t(2)); }); }); ({ const Value t255143[] = {get(P14_101298, NM(447), SITE(167865)), Value(1.0)}; invoke(t255142, NM(918), SITE(167866), t255143, uint32_t(2)); }); }); invoke(t255144, NM(75), SITE(167867), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101300, NM(122), SITE(167868)), listed({listed({add(t0_101301, Value(3.2)), TX(2885), TX(16366)})}), listed({listed({add(t0_101301, Value(4.0)), TX(4408), Value((-8.0))})}), Value(function(w18764, "at", 1, {w_101300, t0_101301, Value(x_101299)}, 2))});
}
// function 159749
Value w18930(const Call& c) { (void)c;   const Value d_101597 = c.fn->held_()[0];  Value q2_101602 = c[0]; 
return Value(double(i32((num(q2_101602) * (0.2 + (0.8 * num(d_101597))))) | i32(0.0)));
}
// function 159874
Value w18964(const Call& c) { (void)c;   const Value c2_101674 = c.fn->held_()[0]; const double u_101675 = num(c.fn->held_()[1]);  Value p_101677 = c[0]; 
return ({ const Value t256277 = p_101677; ({ const Value t256278[] = {Value(0.0), Value(0.0), Value(function(w18965, "", 1, {c2_101674}, 2)), Value((num(get(c2_101674, NM(122), SITE(168708))) * ((u_101675 < 0.7) ? 2.0 : 0.0)))}; invoke(t256277, NM(431), SITE(168709), t256278, uint32_t(4)); }); });
}
// function 160402
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101899 = c[0]; 
return ({ const Value t256997[] = {p3_101899, Value(0.7)}; call(G.sack_1576, undefined, t256997, uint32_t(2)); });
}
// state 160496
Value w19073(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// fell 160715
Value w19121(const Call& c) { Globals& G = *now_; (void)c;     Value d_102101 = c[0]; 
return made(SHAPE(2611), {glue({(equal(get(d_102101, NM(135), SITE(169471)), TX(4380)) ? TX(16643) : ({ const Value t257493 = get(({ Value t257492 = G.DOOMED_91; element(t257492, get(d_102101, NM(135), SITE(169468))); }), NM(140), SITE(169469)); ({ const Value t257494[] = {regex(TX(16644), ""), TX(1526)}; invoke(t257493, NM(1536), SITE(169470), t257494, uint32_t(2)); }); })), TX(16645)}), (equal(get(d_102101, NM(2010), SITE(169475)), TX(2904)) ? listed({({ Obj* t257495 = object(6); copyInto(t257495, d_102101); t257495->put(NM(419), TX(2201)); t257495->put(NM(929), TX(3335)); t257495->put(NM(102), ({ const Value t257496 = get(d_102101, NM(102), SITE(169472)); !t257496.none() ? t257496 : Value(14.0); })); t257495->put(NM(488), Value(0.0)); t257495->put(NM(890), Value(function(w19122, "play", 1, {d_102101}, 2))); Value{t257495}; })}) : (equal(get(d_102101, NM(2010), SITE(169474)), TX(2787)) ? listed({({ Obj* t257497 = object(6); copyInto(t257497, d_102101); t257497->put(NM(419), TX(2201)); t257497->put(NM(929), TX(16646)); t257497->put(NM(102), Value(15.0)); t257497->put(NM(488), Value(0.0)); t257497->put(NM(890), Value(function(w19123, "play", 1, {d_102101}, 2))); Value{t257497}; })}) : listed({({ Obj* t257498 = object(5); copyInto(t257498, d_102101); t257498->put(NM(419), (equal(get(d_102101, NM(2010), SITE(169473)), TX(2733)) ? TX(2886) : TX(2201))); t257498->put(NM(929), TX(3316)); t257498->put(NM(102), Value(15.0)); t257498->put(NM(890), Value(function(w19124, "play", 1, {d_102101}, 2))); Value{t257498}; })})))});
}
// eased 161075
Value w19156(const Call& c) { (void)c;     Value d_102185 = c[0]; 
return Value((equal(get(d_102185, NM(135), SITE(169554)), TX(1285)) || equal(get(d_102185, NM(135), SITE(169555)), TX(4394))));
}
// long2 162207
Value w19199(const Call& c) { (void)c;     Value w_102304 = restArgs(c, 0); 
return ({ const Value t257787 = global(NM(14), SITE(169657)); ({ Arr* t257788 = array(1); spread(t257788, ({ const Value t257789 = w_102304; ({ const Value t257790[] = {Value(function(w19200, "", 1, {}, 2))}; invoke(t257789, NM(16), SITE(169658), t257790, uint32_t(1)); }); })); const Value t257788r = invoke(t257787, NM(288), SITE(169659), t257788->a, uint32_t(t257788->n)); keep(t257788); t257788r; }); });
}
// db4 162899
Value w19357(const Call& c) { (void)c;     Value v_102715 = c[0]; 
return Value(Jpow(10.0, (num(v_102715) / 20.0)));
}
// function 163998
Value w19528(const Call& c) { (void)c;   const Value c2_103206 = c.fn->held_()[0];  Value q2_103212 = c[0]; 
return Value(({ Value t260712 = get(q2_103212, NM(110), SITE(172385)); equal(t260712, get(c2_103206, NM(110), SITE(172386))); }));
}
// at 164004
Value w19530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103214 = c[0]; 
return (truthy(({ const Value t260716 = ({ const Value t260715 = who4_103214; !truthy(t260715) ? t260715 : Value(!equal(who4_103214, TX(2880))); }); !truthy(t260716) ? t260716 : element(G.ROOM12_5212, who4_103214); })) ? who4_103214 : (truthy(({ const Value t260714 = get(G.ROOM12_5212, NM(447), SITE(172390)); !truthy(t260714) ? t260714 : Value((equal(who4_103214, TX(2880)) || equal(get(self, NM(419), SITE(172391)), TX(2885)))); })) ? TX(3335) : get(self, NM(419), SITE(172389))));
}
// function 164056
Value w19549(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_103251 = c.fn->held_()[0]; const Value next3_103248 = c.fn->held_()[1]; const Value id_103250 = c.fn->held_()[2]; const Value say5_103268 = c.fn->held_()[3];   
(void)({ const Value t260863 = self; ({ const Value t260864[] = {x_103251}; invoke(t260863, NM(931), SITE(172523), t260864, uint32_t(1)); }); });
(void)({ const Value t260865 = null; set(get(self, NM(360), SITE(172524)), NM(193), t260865, SITE(172525)); t260865; });
if (!truthy(({ const Value t260866 = self; ({ const Value t260867[] = {next3_103248, id_103250, Value(true)}; invoke(t260866, NM(448), SITE(172526), t260867, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260868 = null; set(get(self, NM(360), SITE(172527)), NM(2038), t260868, SITE(172528)); t260868; });
(void)({ const Value t260869 = get(self, NM(360), SITE(172529)); ({ const Value t260870[] = {x_103251, say5_103268, Value(0.4)}; invoke(t260869, NM(3938), SITE(172530), t260870, uint32_t(3)); }); });
return undefined;
}
// look5 164297
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_103373 = c[0]; Value G16_103374 = c[1]; Value t261090 = c[2]; if (t261090.undef()) t261090 = Value(1.32); Value more7_103375 = t261090; 
Value a2_103376 = add(({ const Value t261091[] = {P14_103373}; call(G.spot4_5237, undefined, t261091, uint32_t(1)); }), more7_103375); double w_103377 = ((num(a2_103376) - num(get(G16_103374, NM(534), SITE(172732)))) + 0.35);
return listed({Value((num(add(get(G16_103374, NM(534), SITE(172733)), a2_103376)) / 2.0)), Value(1.15), ({ const Value t261092[] = {Value((({ Value t261093 = get(P14_103373, NM(300), SITE(172734)); (num(t261093) - num(get(P14_103373, NM(12), SITE(172735)))); }) / w_103377)), Value(1.0), Value(1.4)}; call(G.clamp43_5223, undefined, t261092, uint32_t(3)); })});
}
// hourOf2 164629
Value w19632(const Call& c) { (void)c;     Value e_103482 = c[0]; 
Value k_103483 = get(e_103482, NM(321), SITE(172850));
return (truthy(k_103483) ? Value(Jmod(num(({ Value t261264 = get(k_103483, NM(182), SITE(172851)); add(t261264, Value(({ Value t261263 = get(k_103483, NM(397), SITE(172852)); (num(t261263) * (truthy(get(e_103482, NM(962), SITE(172856))) ? (Jmax(0.0, (num(get(e_103482, NM(15), SITE(172853))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_103482, NM(1912), SITE(172854)), SITE(172855))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// cloth3 165006
Value w19698(const Call& c) { Globals& G = *now_; (void)c;     Value p_103662 = c[0]; Value u_103663 = c[1]; Value T4_103664 = c[2]; 
Value C5_103665 = TX(16885); Value xe_103666 = ({ const Value t261755[] = {Value(3.46), Value((-0.86)), u_103663}; call(G.mix34_5281, undefined, t261755, uint32_t(3)); }); double n3_103667 = 22.0; Value L3_103668 = Value(array());
if (less(u_103663, Value(0.985), 0)) {
{
double a0_103671 = (-0.8);
{ double i_103674 = 0.0;
for (; (i_103674 <= n3_103667); (i_103674 = (i_103674 + 1.0))) {
{
Value a2_103675 = ({ const Value t261757[] = {Value(a0_103671), xe_103666, Value((i_103674 / n3_103667))}; call(G.mix34_5281, undefined, t261757, uint32_t(3)); });
(void)({ const Value t261758 = L3_103668; ({ const Value t261759[] = {listed({a2_103675, ({ Value t261762 = add(({ const Value t261760[] = {({ const Value t261761[] = {a2_103675, Value((-0.72)), Value(3.36)}; call(G.clamp46_5280, undefined, t261761, uint32_t(3)); })}; call(G.topAt_5302, undefined, t261760, uint32_t(1)); }), Value(0.045)); add(t261762, Value(((i_103674 == n3_103667) ? (-0.03) : (0.012 * std::sin((num(a2_103675) * 7.0)))))); })})}; invoke(t261758, NM(2), SITE(173201), t261759, uint32_t(1)); }); });
}
} }
Value hand7_103672 = (less(u_103663, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_103663)))), Value(1.02)}) : null); Value low9_103673 = Value(array());
{ double i_103676 = n3_103667;
for (; (i_103676 >= 0.0); (i_103676 = (i_103676 - 1.0))) {
{
Value a2_103677 = ({ const Value t261764[] = {Value((a0_103671 - 0.04)), add(xe_103666, Value((0.07 * (1.0 - num(u_103663))))), Value((i_103676 / n3_103667))}; call(G.mix34_5281, undefined, t261764, uint32_t(3)); });
(void)({ const Value t261765 = low9_103673; ({ const Value t261766[] = {listed({a2_103677, Value(({ double t261767 = f19699(a2_103677, u_103663); (t261767 + ((less(u_103663, Value(0.0), 1) && (i_103676 > (n3_103667 - 3.0))) ? ((0.1 * ((i_103676 - n3_103667) + 3.0)) * num(u_103663)) : 0.0)); }))})}; invoke(t261765, NM(2), SITE(173202), t261766, uint32_t(1)); }); });
}
} }
(void)({ const Value t261768 = p_103662; ({ const Value t261769[] = {({ Arr* t261770 = array(3); spread(t261770, L3_103668); spread(t261770, low9_103673); spread(t261770, (truthy(hand7_103672) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_103672, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t261770}; }), ({ const Value t261771 = p_103662; ({ const Value t261772[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(16886)}), listed({Value(0.45), C5_103665}), listed({Value(1.0), TX(16887)})}; invoke(t261771, NM(236), SITE(173203), t261772, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t261768, NM(221), SITE(173204), t261769, uint32_t(4)); }); });
{ double i_103678 = 1.0;
for (; (i_103678 < 13.0); (i_103678 = (i_103678 + 1.0))) {
{
Value a2_103679 = ({ const Value t261774[] = {Value(a0_103671), xe_103666, Value((i_103678 / 13.0))}; call(G.mix34_5281, undefined, t261774, uint32_t(3)); }); Value y_103680 = ({ const Value t261775[] = {({ const Value t261776[] = {a2_103679, Value((-0.72)), Value(3.36)}; call(G.clamp46_5280, undefined, t261776, uint32_t(3)); })}; call(G.topAt_5302, undefined, t261775, uint32_t(1)); }); double w_103681 = (0.05 * std::sin((i_103678 * 2.7))); double e_103682 = (0.5 + (0.5 * std::sin((i_103678 * 4.1))));
(void)({ const Value t261777 = p_103662; ({ const Value t261778[] = {listed({listed({a2_103679, add(y_103680, Value(0.02))}), listed({add(a2_103679, Value(w_103681)), ({ const Value t261779[] = {y_103680, Value(0.2), Value(0.5)}; call(G.mix34_5281, undefined, t261779, uint32_t(3)); })}), listed({add(a2_103679, Value((w_103681 * 1.7))), Value((f19699(a2_103679, u_103663) + 0.02))})}), glue({TX(16888), Value((0.16 + (0.16 * e_103682))), TX(21)}), Value((0.018 + (0.014 * e_103682)))}; invoke(t261777, NM(183), SITE(173205), t261778, uint32_t(3)); }); });
(void)({ const Value t261780 = p_103662; ({ const Value t261781[] = {listed({listed({add(a2_103679, Value(0.05)), Value((num(y_103680) - 0.02))}), listed({add(add(a2_103679, Value(0.05)), Value(w_103681)), ({ const Value t261782[] = {y_103680, Value(0.2), Value(0.45)}; call(G.mix34_5281, undefined, t261782, uint32_t(3)); })})}), TX(16889), Value(0.02)}; invoke(t261780, NM(183), SITE(173206), t261781, uint32_t(3)); }); });
}
} }
(void)({ const Value t261783 = p_103662; ({ const Value t261784[] = {({ const Value t261785[] = {Value(a0_103671), xe_103666, Value(0.42)}; call(G.mix34_5281, undefined, t261785, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_103666) - a0_103671)) * 0.2))), Value(0.3), TX(16890), TX(16891), Value(0.0), Value(0.008)}; invoke(t261783, NM(126), SITE(173207), t261784, uint32_t(8)); }); });
if (truthy(hand7_103672)) {
for (Walk t261786(listed({Value(0.3), Value(0.6)})); t261786.next();) { Value q2_103683 = t261786.now();
(void)({ const Value t261787 = p_103662; ({ const Value t261788[] = {listed({listed({({ const Value t261789[] = {Value((-0.8)), element(hand7_103672, 0.0), q2_103683}; call(G.mix34_5281, undefined, t261789, uint32_t(3)); }), ({ const Value t261790[] = {Value(1.05), element(hand7_103672, 1.0), q2_103683}; call(G.mix34_5281, undefined, t261790, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_103683)))), Value(0.3)})}), TX(16892), Value(0.014)}; invoke(t261787, NM(183), SITE(173208), t261788, uint32_t(3)); }); });
}
}
}
}
if (less(u_103663, Value(0.03), 1)) {
{
double w_103684 = (0.16 + (0.36 * num(u_103663))); double h4_103685 = (0.1 + (0.3 * num(u_103663))); double x_103686 = (-0.93);
(void)({ const Value t261791 = get(p_103662, NM(7), SITE(173209)); invoke(t261791, NM(159), SITE(173210), nullptr, uint32_t(0)); });
(void)({ const Value t261792 = get(p_103662, NM(7), SITE(173211)); ({ const Value t261793[] = {Value((x_103686 - w_103684)), Value((-0.05))}; invoke(t261792, NM(166), SITE(173212), t261793, uint32_t(2)); }); });
{ double i_103687 = 0.0;
for (; (i_103687 <= 12.0); (i_103687 = (i_103687 + 1.0))) {
{
double e_103688 = (i_103687 / 12.0);
(void)({ const Value t261795 = get(p_103662, NM(7), SITE(173213)); ({ const Value t261796[] = {Value(((x_103686 - w_103684) + ((2.0 * w_103684) * e_103688))), Value(((-0.05) + ((Jpow(std::sin((e_103688 * M_PI)), 0.7) * h4_103685) * (1.0 + (0.16 * std::sin(((i_103687 * 2.3) + 1.0)))))))}; invoke(t261795, NM(165), SITE(173214), t261796, uint32_t(2)); }); });
}
} }
(void)({ const Value t261797 = get(p_103662, NM(7), SITE(173215)); invoke(t261797, NM(164), SITE(173216), nullptr, uint32_t(0)); });
(void)({ Value t261801 = get(p_103662, NM(7), SITE(173218)); ({ const Value t261800 = ({ const Value t261798 = p_103662; ({ const Value t261799[] = {Value(0.0), Value(h4_103685), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(16886)}), listed({Value(1.0), TX(16893)})}; invoke(t261798, NM(236), SITE(173217), t261799, uint32_t(6)); }); }); set(t261801, NM(25), t261800, SITE(173219)); t261800; }); });
(void)({ const Value t261802 = get(p_103662, NM(7), SITE(173220)); invoke(t261802, NM(161), SITE(173221), nullptr, uint32_t(0)); });
(void)({ const Value t261803 = p_103662; ({ const Value t261804[] = {Value(1.0), Value(0.012)}; invoke(t261803, NM(239), SITE(173222), t261804, uint32_t(2)); }); });
{ double i_103689 = 0.0;
for (; (i_103689 < 6.0); (i_103689 = (i_103689 + 1.0))) {
(void)({ const Value t261806 = p_103662; ({ const Value t261807[] = {listed({listed({Value(((x_103686 - (w_103684 * 0.8)) + ((i_103689 * w_103684) * 0.3))), Value(0.0)}), listed({Value(((x_103686 - (w_103684 * 0.6)) + ((i_103689 * w_103684) * 0.26))), Value((h4_103685 * (0.35 + (0.35 * Jpow(std::sin((i_103689 * 1.9)), 2.0)))))}), listed({Value(((x_103686 - (w_103684 * 0.3)) + ((i_103689 * w_103684) * 0.2))), Value((h4_103685 * 0.3))})}), TX(16894), Value(0.014)}; invoke(t261806, NM(183), SITE(173223), t261807, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// base 165280
Value w19731(const Call& c) { Globals& G = *now_; (void)c;     Value p_103858 = c[0]; Value b_103859 = c[1]; Value d_103860 = c[2]; 
Value R3_103861 = ({ const Value t262152[] = {Value(77.0)}; call(G.rng7_5284, undefined, t262152, uint32_t(1)); }); Value l_103862 = ({ const Value t262153 = G.lot3_5320; ({ const Value t262154[] = {made(SHAPE(2347), {d_103860})}; invoke(t262153, NM(801), SITE(173392), t262154, uint32_t(1)); }); }); Value e_103863 = ({ const Value t262155 = G.lot3_5320; ({ const Value t262156[] = {l_103862}; invoke(t262155, NM(75), SITE(173393), t262156, uint32_t(1)); }); });
(void)({ const Value t262157[] = {p_103858, b_103859}; call(G.sky_5295, undefined, t262157, uint32_t(2)); });
{ Value a2_103866 = Value((num(element(b_103859, 0.0)) - 1.0));
for (; ({ Value t262160 = a2_103866; less(t262160, element(b_103859, 1.0), 0); }); (void)(a2_103866 = ({ Value t262158 = a2_103866; add(t262158, add(Value(3.1), call(R3_103861, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_103867 = (2.6 + (1.7 * num(call(R3_103861, undefined, nullptr, uint32_t(0))))); Value w_103868 = add(Value(2.5), call(R3_103861, undefined, nullptr, uint32_t(0)));
(void)({ const Value t262161 = p_103858; ({ const Value t262162[] = {a2_103866, Value(0.0), w_103868, Value(h4_103867), ({ Value t262163 = listed({TX(16937), TX(16938), TX(16939)}); element(t262163, double(i32((num(call(R3_103861, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t262161, NM(126), SITE(173394), t262162, uint32_t(6)); }); });
{ double y_103869 = 0.9;
for (; (y_103869 < (h4_103867 - 0.5)); (void)(y_103869 = (y_103869 + 0.8))) {
{ double q2_103870 = 0.25;
for (; ({ double t262166 = q2_103870; (t262166 < (num(w_103868) - 0.4)); }); (void)(q2_103870 = (q2_103870 + 0.62))) {
(void)({ const Value t262167 = p_103858; ({ const Value t262168[] = {({ Value t262169 = a2_103866; add(t262169, Value(q2_103870)); }), Value(y_103869), Value(0.3), Value(0.44), TX(16940), Value(0.0)}; invoke(t262167, NM(126), SITE(173395), t262168, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t262170 = p_103858; ({ const Value t262171[] = {element(b_103859, 0.0), Value(0.1), Value(({ Value t262172 = element(b_103859, 1.0); (num(t262172) - num(element(b_103859, 0.0))); })), Value(1.5), TX(16941), Value(0.0)}; invoke(t262170, NM(126), SITE(173396), t262171, uint32_t(6)); }); });
{ Value a2_103871 = element(b_103859, 0.0);
for (; ({ Value t262174 = a2_103871; less(t262174, element(b_103859, 1.0), 0); }); (void)(a2_103871 = add(a2_103871, Value(0.13)))) {
{
(void)({ const Value t262175 = p_103858; ({ const Value t262176[] = {listed({listed({a2_103871, Value(0.1)}), listed({add(a2_103871, Value(1.4)), Value(1.6)})}), TX(16942), Value(0.012)}; invoke(t262175, NM(183), SITE(173397), t262176, uint32_t(3)); }); });
(void)({ const Value t262177 = p_103858; ({ const Value t262178[] = {listed({listed({a2_103871, Value(0.1)}), listed({Value((num(a2_103871) - 1.4)), Value(1.6)})}), TX(16942), Value(0.012)}; invoke(t262177, NM(183), SITE(173398), t262178, uint32_t(3)); }); });
}
} }
{ double a2_103872 = std::ceil(num(element(b_103859, 0.0)));
for (; ({ double t262180 = a2_103872; less(Value(t262180), element(b_103859, 1.0), 0); }); (void)(a2_103872 = (a2_103872 + 2.4))) {
(void)({ const Value t262181 = p_103858; ({ const Value t262182[] = {Value(a2_103872), Value(0.0), Value(0.07), Value(1.72), TX(16943), Value(1.0)}; invoke(t262181, NM(126), SITE(173399), t262182, uint32_t(6)); }); });
} }
double H6_103864 = (num(get(element(l_103862, 3.0), NM(235), SITE(173400))) - 3.2);
(void)({ const Value t262183 = p_103858; ({ const Value t262184[] = {Value(H6_103864), Value(0.22), Value(3.4), Value(2.35), TX(16944)}; invoke(t262183, NM(126), SITE(173401), t262184, uint32_t(5)); }); });
{ double y_103873 = 0.45;
for (; (y_103873 < 2.5); (void)(y_103873 = (y_103873 + 0.2))) {
(void)({ const Value t262186 = p_103858; ({ const Value t262187[] = {listed({listed({Value(H6_103864), Value(y_103873)}), listed({Value((H6_103864 + 3.4)), Value(y_103873)})}), TX(16945), Value(0.012)}; invoke(t262186, NM(183), SITE(173402), t262187, uint32_t(3)); }); });
} }
(void)({ const Value t262188 = p_103858; ({ const Value t262189[] = {Value((H6_103864 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(16946)}; invoke(t262188, NM(126), SITE(173403), t262189, uint32_t(5)); }); });
(void)({ const Value t262190 = p_103858; ({ const Value t262191[] = {Value((H6_103864 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4173)}; invoke(t262190, NM(126), SITE(173404), t262191, uint32_t(5)); }); });
(void)({ const Value t262192 = p_103858; ({ const Value t262193[] = {Value((H6_103864 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16935)}; invoke(t262192, NM(126), SITE(173405), t262193, uint32_t(5)); }); });
for (Walk t262194(listed({Value((H6_103864 + 0.2)), Value((H6_103864 + 2.9))})); t262194.next();) { Value a2_103874 = t262194.now();
(void)({ const Value t262195 = p_103858; ({ const Value t262196[] = {a2_103874, Value(0.0), Value(0.3), Value(0.24), TX(1586)}; invoke(t262195, NM(126), SITE(173406), t262196, uint32_t(5)); }); });
}
(void)({ const Value t262197 = p_103858; ({ const Value t262198[] = {TX(3849), Value((H6_103864 + 2.75)), Value(2.26), Value(0.16), TX(5429)}; invoke(t262197, NM(122), SITE(173407), t262198, uint32_t(5)); }); });
(void)({ const Value t262199[] = {p_103858, b_103859, Value(0.16), TX(16947), TX(16948), R3_103861, Value(14.0)}; call(G.wet6_5296, undefined, t262199, uint32_t(7)); });
for (Walk t262200(l_103862); t262200.next();) { Value a2_103875 = t262200.now();
{
(void)({ const Value t262201 = p_103858; ({ const Value t262202[] = {listed({listed({Value((({ Value t262203 = get(a2_103875, NM(235), SITE(173408)); (num(t262203) - (num(lengthOf(get(a2_103875, NM(1385), SITE(173409)), SITE(173410))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t262204 = get(a2_103875, NM(235), SITE(173411)); (num(t262204) - (num(lengthOf(get(a2_103875, NM(1385), SITE(173412)), SITE(173413))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(16949), Value(0.05)}; invoke(t262201, NM(183), SITE(173414), t262202, uint32_t(3)); }); });
}
}
(void)({ const Value t262205 = p_103858; ({ const Value t262206[] = {element(b_103859, 0.0), Value((-1.05)), Value(({ Value t262207 = element(b_103859, 1.0); (num(t262207) - num(element(b_103859, 0.0))); })), Value(0.14), TX(16950), Value(1.0)}; invoke(t262205, NM(126), SITE(173415), t262206, uint32_t(6)); }); });
(void)({ const Value t262208 = p_103858; ({ const Value t262209[] = {element(b_103859, 0.0), Value(G.DEEP5_5287), Value(({ Value t262210 = element(b_103859, 1.0); (num(t262210) - num(element(b_103859, 0.0))); })), Value(((-1.05) - G.DEEP5_5287)), ({ const Value t262211 = p_103858; ({ const Value t262212[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_5287), listed({Value(0.0), TX(16951)}), listed({Value(1.0), TX(5654)})}; invoke(t262211, NM(236), SITE(173416), t262212, uint32_t(6)); }); }), Value(0.0)}; invoke(t262208, NM(126), SITE(173417), t262209, uint32_t(6)); }); });
(void)({ const Value t262213[] = {p_103858, listed({listed({add(get(element(l_103862, 0.0), NM(235), SITE(173418)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_103862, 2.0), NM(235), SITE(173419))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_103862, 4.0), NM(235), SITE(173420)), Value((-0.4)), Value(0.8)}), listed({get(element(l_103862, 1.0), NM(235), SITE(173421)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_103862, 3.0), NM(235), SITE(173422)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_5297, undefined, t262213, uint32_t(2)); });
(void)({ const Value t262214 = l_103862; ({ const Value t262215[] = {Value(function(w19732, "", 2, {p_103858}, 2))}; invoke(t262214, NM(21), SITE(173423), t262215, uint32_t(1)); }); });
(void)({ const Value t262218 = ({ const Value t262216 = G.lot3_5320; ({ const Value t262217[] = {l_103862}; invoke(t262216, NM(881), SITE(173424), t262217, uint32_t(1)); }); }); ({ const Value t262219[] = {Value(function(w19733, "", 1, {p_103858}, 2))}; invoke(t262218, NM(21), SITE(173425), t262219, uint32_t(1)); }); });
Value X_103865 = ({ const Value t262220 = G.lot3_5320; ({ const Value t262221[] = {l_103862}; invoke(t262220, NM(379), SITE(173426), t262221, uint32_t(1)); }); });
for (Walk t262222(listed({Value((-1.15)), Value(1.15)})); t262222.next();) { Value a2_103880 = t262222.now();
(void)({ const Value t262223 = p_103858; ({ const Value t262224[] = {listed({listed({add(X_103865, a2_103880), Value(0.1)}), listed({add(X_103865, a2_103880), Value(2.75)})}), TX(1636), Value(0.11)}; invoke(t262223, NM(255), SITE(173427), t262224, uint32_t(3)); }); });
}
(void)({ const Value t262225 = p_103858; ({ const Value t262226[] = {Value((num(X_103865) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(16952), G.INK16_5279, Value(0.06), Value(0.03)}; invoke(t262225, NM(126), SITE(173428), t262226, uint32_t(8)); }); });
(void)({ const Value t262227 = p_103858; ({ const Value t262228[] = {Value((num(X_103865) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(16953), Value(0.0), Value(0.04)}; invoke(t262227, NM(126), SITE(173429), t262228, uint32_t(7)); }); });
return undefined;
}
// bar3 166507
Value f19888(double v0_104554, double v1_104555, double W8_104556, Value col_104557, Value x_104528, Value k_104509, Value x02_104529, Value x12_104531, Value y02_104530, Value y12_104532) { 
(void)({ const Value t264082 = col_104557; set(x_104528, NM(158), t264082, SITE(174936)); t264082; });
(void)({ const double t264083 = (W8_104556 * num(k_104509)); set(x_104528, NM(162), Value(t264083), SITE(174937)); t264083; });
(void)({ const Value t264084 = x_104528; invoke(t264084, NM(159), SITE(174938), nullptr, uint32_t(0)); });
(void)({ const Value t264085 = x_104528; ({ Arr* t264086 = array(1); spread(t264086, f19887(v0_104554, x02_104529, x12_104531, y02_104530, y12_104532)); const Value t264086r = invoke(t264085, NM(166), SITE(174939), t264086->a, uint32_t(t264086->n)); keep(t264086); t264086r; }); });
(void)({ const Value t264087 = x_104528; ({ Arr* t264088 = array(1); spread(t264088, f19887(v1_104555, x02_104529, x12_104531, y02_104530, y12_104532)); const Value t264088r = invoke(t264087, NM(165), SITE(174940), t264088->a, uint32_t(t264088->n)); keep(t264088); t264088r; }); });
(void)({ const Value t264089 = x_104528; invoke(t264089, NM(163), SITE(174941), nullptr, uint32_t(0)); });
return undefined;
}
// frame 166670
Value w19909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104591 = c[0]; 
if (truthy(({ const Value t264166 = ({ const Value t264165 = ({ const bool t264160 = !truthy(get(get(self, NM(82), SITE(174999)), NM(1855), SITE(175000))); t264160 ? Value(t264160) : get(global(NM(5), SITE(175001)), NM(952), SITE(175002)); }); truthy(t264165) ? t264165 : ({ Value t264162; t264162 = ({ const Value t264163 = get(self, NM(3526), SITE(175003)); const Value t264164 = get(t264163, NM(2855), SITE(175004)); if (t264164.none()) goto L264161; call(t264164, t264163, nullptr, uint32_t(0)); }); L264161: t264162; }); }); truthy(t264166) ? t264166 : Value(!truthy(get(self, NM(217), SITE(175005)))); }))) {
return undefined;
}
Value w_104592 = get(get(self, NM(128), SITE(175006)), NM(3515), SITE(175007));
if (!truthy(w_104592)) {
return undefined;
}
if ((!equal(w_104592, get(self, NM(4), SITE(175008))) || ({ Value t264167 = get(self, NM(2591), SITE(175009)); !equal(t264167, global(NM(1112), SITE(175010))); }))) {
{
(void)({ const Value t264168 = w_104592; set(self, NM(4), t264168, SITE(175011)); t264168; });
(void)({ const Value t264169 = global(NM(1112), SITE(175012)); set(self, NM(2591), t264169, SITE(175013)); t264169; });
(void)({ const Value t264170 = null; set(self, NM(88), t264170, SITE(175014)); t264170; });
(void)({ const bool t264171 = true; set(self, NM(1273), Value(t264171), SITE(175015)); t264171; });
}
}
if (truthy(({ const Value t264172 = get(self, NM(923), SITE(175016)); !truthy(t264172) ? t264172 : get(self, NM(523), SITE(175017)); }))) {
(void)({ const Value t264173 = self; invoke(t264173, NM(1637), SITE(175018), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(923), SITE(175019)))) {
{
if (truthy(get(self, NM(1273), SITE(175020)))) {
{
(void)({ const bool t264174 = false; set(self, NM(1273), Value(t264174), SITE(175021)); t264174; });
(void)({ const Value t264175 = self; invoke(t264175, NM(307), SITE(175022), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(47), SITE(175023)), Value(0.0), 1)) {
{
(void)({ const Value t264176 = self; const Value t264178 = get(t264176, NM(47), SITE(175024)); const double t264179 = (num(t264178) - num(dt_104591)); set(t264176, NM(47), Value(t264179), SITE(175025)); t264179; });
(void)({ Value t264181; t264181 = ({ const Value t264182 = get(get(self, NM(3526), SITE(175026)), NM(902), SITE(175027)); if (t264182.none()) goto L264180; ({ const Value t264183[] = {Value(array())}; invoke(t264182, NM(2411), SITE(175028), t264183, uint32_t(1)); }); }); L264180: t264181; });
}
}
return undefined;
}
}
Value wait_104593 = ({ const Value t264185 = add(({ const Value t264184 = get(self, NM(856), SITE(175029)); truthy(t264184) ? t264184 : Value(0.0); }), dt_104591); set(self, NM(856), t264185, SITE(175030)); t264185; });
if (less(wait_104593, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t264186 = 0.0; set(self, NM(856), Value(t264186), SITE(175031)); t264186; });
Value snd_104594 = get(get(self, NM(3526), SITE(175032)), NM(902), SITE(175033));
(void)({ Value t264188; t264188 = ({ const Value t264189 = snd_104594; if (t264189.none()) goto L264187; ({ const Value t264190[] = {TX(4086), get(self, NM(1895), SITE(175034))}; invoke(t264189, NM(371), SITE(175035), t264190, uint32_t(2)); }); }); L264187: t264188; });
(void)({ const Value t264191 = self; const Value t264193 = get(t264191, NM(122), SITE(175036)); const Value t264194 = add(t264193, Value(Jmin(num(wait_104593), 0.1))); set(t264191, NM(122), t264194, SITE(175037)); t264194; });
(void)({ const bool t264195 = true; set(self, NM(1273), Value(t264195), SITE(175038)); t264195; });
(void)({ const double t264196 = 2.0; set(self, NM(47), Value(t264196), SITE(175039)); t264196; });
while ((({ Value t264197 = get(self, NM(3622), SITE(175040)); less(t264197, lengthOf(get(get(self, NM(633), SITE(175041)), NM(2115), SITE(175042)), SITE(175043)), 0); }) && ({ Value t264200 = element(({ Value t264198 = get(get(self, NM(633), SITE(175044)), NM(2115), SITE(175045)); element(t264198, get(self, NM(3622), SITE(175046))); }), 0.0); less(t264200, ({ Value t264199 = get(self, NM(122), SITE(175047)); add(t264199, Value(G.AHEAD2_5196)); }), 2); }))) {
{
const Value t264206 = listOf(({ Value t264205 = get(get(self, NM(633), SITE(175048)), NM(2115), SITE(175049)); element(t264205, ({ const Value t264201 = self; const double t264203 = num(get(t264201, NM(3622), SITE(175050))); const double t264204 = (t264203 + 1.0); set(t264201, NM(3622), Value(t264204), SITE(175051)); t264203; })); })); Value at14_104595 = element(t264206, 0.0); Value k_104596 = element(t264206, 1.0); Value dB_104597 = element(t264206, 2.0); Value side7_104598 = element(t264206, 3.0); Value t264207 = element(t264206, 4.0); if (t264207.undef()) t264207 = Value(0.0); Value behind6_104599 = t264207; Value till2_104600 = element(t264206, 5.0);
if (truthy(snd_104594)) {
{
(void)({ const Value t264208 = (truthy(behind6_104599) ? TX(2848) : TX(4086)); set(snd_104594, NM(419), t264208, SITE(175052)); t264208; });
(void)({ const Value t264209 = snd_104594; ({ const Value t264210[] = {k_104596, dB_104597, side7_104598, Value(function(w19910, "", 0, {at14_104595, self}, 2)), (truthy(till2_104600) ? Value(function(w19911, "", 0, {till2_104600, self}, 2)) : null), made(SHAPE(2710), {behind6_104599})}; invoke(t264209, NM(890), SITE(175053), t264210, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t264212; t264212 = ({ const Value t264213 = snd_104594; if (t264213.none()) goto L264211; ({ const Value t264214[] = {Value(array())}; invoke(t264213, NM(2411), SITE(175054), t264214, uint32_t(1)); }); }); L264211: t264212; });
(void)({ const Value t264215 = self; invoke(t264215, NM(2277), SITE(175055), nullptr, uint32_t(0)); });
(void)({ const Value t264216 = self; invoke(t264216, NM(307), SITE(175056), nullptr, uint32_t(0)); });
return undefined;
}
// function 166902
Value w19935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_104687 = c.fn->held_()[0]; const double gap3_104688 = num(c.fn->held_()[1]); const Value p_104685 = c.fn->held_()[2]; const Value size2_104689 = c.fn->held_()[3];  const Value t264508 = listOf(c[0]); Value at14_104690 = element(t264508, 0.0); Value what_104691 = element(t264508, 1.0); Value v_104692 = element(t264508, 2.0); Value i_104693 = c[1]; 
double u_104694 = (num(get(self, NM(122), SITE(175300))) - num(at14_104690));
if ((u_104694 <= 0.0)) {
return undefined;
}
double a2_104695 = ({ double t264510 = ({ double t264509 = (G.WIDE13_5367 / 2.0); (t264509 + ((num(i_104693) - ((num(n3_104687) - 1.0) / 2.0)) * gap3_104688)); }); (t264510 - (less(n3_104687, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_104696 = ({ Value t264514 = ({ const Value t264511 = self; ({ const Value t264512[] = {Value(a2_104695)}; invoke(t264511, NM(48), SITE(175301), t264512, uint32_t(1)); }); }); add(t264514, Value((0.14 * (1.0 - num(({ const Value t264513[] = {Value(u_104694), Value(0.0), Value(0.24)}; call(G.st3_5365, undefined, t264513, uint32_t(3)); })))))); }); double sway2_104697 = (truthy(get(self, NM(523), SITE(175302))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_104694))) * std::cos((u_104694 * 8.5))) * (truthy(Jmod(num(i_104693), 2.0)) ? 1.0 : (-1.0)))); const Value t264515 = listOf(G.SLIP_5374); Value w_104698 = element(t264515, 0.0); Value h4_104699 = element(t264515, 1.0); double lean5_104700 = ((num(({ const Value t264516[] = {Value(8.0), i_104693}; call(G.hash_224, undefined, t264516, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t264517 = p_104685; ({ const Value t264518[] = {Value((a2_104695 + 0.004)), Value((num(y_104696) - 0.004)), Value(function(w19936, "", 1, {w_104698, h4_104699}, 2)), Value((sway2_104697 + lean5_104700))}; invoke(t264517, NM(431), SITE(175303), t264518, uint32_t(4)); }); });
(void)({ const Value t264519 = p_104685; ({ const Value t264520[] = {Value(a2_104695), y_104696, Value(function(w19937, "", 1, {w_104698, h4_104699, i_104693, what_104691, size2_104689, v_104692, self}, 2)), Value((sway2_104697 + lean5_104700))}; invoke(t264519, NM(431), SITE(175304), t264520, uint32_t(4)); }); });
return undefined;
}
// bake 167095
Value w19962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264732 = listOf(({ const Value t264730 = self; ({ const Value t264731[] = {Value(G.HIGH11_5389), Value(G.LOW14_5390)}; invoke(t264730, NM(2576), SITE(175451), t264731, uint32_t(2)); }); })); Value b_104774 = element(t264732, 0.0); Value l_104775 = element(t264732, 1.0); Value d_104776 = element(t264732, 2.0); Value k_104777 = get(self, NM(135), SITE(175452)); Value x_104778 = ({ const Value t264733 = b_104774; ({ const Value t264734[] = {TX(19)}; invoke(t264733, NM(41), SITE(175453), t264734, uint32_t(1)); }); }); Value p_104779 = ({ const Value t264735[] = {x_104778, k_104777}; construct(G.Pen7_5384, t264735, uint32_t(2)); }); const Value t264736 = listOf(G.PANE3_5391); Value a2_104780 = element(t264736, 0.0); Value y02_104781 = element(t264736, 1.0); Value w_104782 = element(t264736, 2.0); Value h4_104783 = element(t264736, 3.0); double f3_104784 = 0.026; double g_104785 = 0.018;
(void)({ const bool t264737 = true; set(p_104779, NM(832), Value(t264737), SITE(175454)); t264737; });
(void)({ const Value t264738 = self; ({ const Value t264739[] = {x_104778, b_104774, d_104776}; invoke(t264738, NM(341), SITE(175455), t264739, uint32_t(3)); }); });
(void)({ const Value t264740 = p_104779; ({ const Value t264741[] = {Value(0.0), get(self, NM(224), SITE(175456)), Value(function(w19963, "", 1, {a2_104780, Value(f3_104784), Value(g_104785), y02_104781, w_104782, h4_104783, self}, 2))}; invoke(t264740, NM(53), SITE(175457), t264741, uint32_t(3)); }); });
(void)({ const Value t264742 = x_104778; ({ const Value t264743[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264742, NM(1039), SITE(175458), t264743, uint32_t(6)); }); });
(void)({ const Value t264744 = x_104778; ({ const Value t264745[] = {Value((num(a2_104780) * num(k_104777))), Value(({ Value t264746 = get(self, NM(224), SITE(175459)); (num(t264746) - (num(add(y02_104781, h4_104783)) * num(k_104777))); })), Value((num(w_104782) * num(k_104777))), Value((num(h4_104783) * num(k_104777)))}; invoke(t264744, NM(1770), SITE(175460), t264745, uint32_t(4)); }); });
Value y_104786 = ({ const Value t264747 = l_104775; ({ const Value t264748[] = {TX(19)}; invoke(t264747, NM(41), SITE(175461), t264748, uint32_t(1)); }); });
(void)({ const Value t264749 = TX(17235); set(y_104786, NM(25), t264749, SITE(175462)); t264749; });
(void)({ const Value t264750 = y_104786; ({ const Value t264751[] = {Value(0.0), Value(0.0), get(l_104775, NM(27), SITE(175463)), get(l_104775, NM(40), SITE(175464))}; invoke(t264750, NM(44), SITE(175465), t264751, uint32_t(4)); }); });
(void)({ const Value t264752 = TX(296); set(y_104786, NM(220), t264752, SITE(175466)); t264752; });
(void)({ double t264753 = (num(get(l_104775, NM(27), SITE(175467))) * 0.66); double t264754 = (num(get(l_104775, NM(40), SITE(175468))) * 0.1); double t264755 = (num(get(l_104775, NM(27), SITE(175469))) * 0.72); double t264756 = (num(get(l_104775, NM(40), SITE(175470))) * 1.1); f1760(y_104786, Value(t264753), Value(t264754), Value(t264755), Value(t264756), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t264757 = (num(get(l_104775, NM(27), SITE(175471))) * 0.74); double t264758 = (num(get(l_104775, NM(40), SITE(175472))) * 0.4); double t264759 = (num(get(l_104775, NM(27), SITE(175473))) * 0.4); double t264760 = (num(get(l_104775, NM(40), SITE(175474))) * 0.7); f1760(y_104786, Value(t264757), Value(t264758), Value(t264759), Value(t264760), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t264761 = TX(97); set(y_104786, NM(220), t264761, SITE(175475)); t264761; });
(void)({ const Value t264762 = TX(17236); set(y_104786, NM(25), t264762, SITE(175476)); t264762; });
(void)({ const Value t264763 = y_104786; ({ const Value t264764[] = {Value((num(a2_104780) * num(k_104777))), Value(({ Value t264765 = get(self, NM(224), SITE(175477)); (num(t264765) - (num(add(y02_104781, h4_104783)) * num(k_104777))); })), Value((num(w_104782) * num(k_104777))), Value((num(h4_104783) * num(k_104777)))}; invoke(t264763, NM(44), SITE(175478), t264764, uint32_t(4)); }); });
(void)({ const Value t264766 = self; invoke(t264766, NM(2925), SITE(175479), nullptr, uint32_t(0)); });
return undefined;
}
// lit6 167221
Value f19979(Value u_104885, Value v_104886, Value rx_104887, Value ry_104888, Value col_104889, double al_104890, Value y_104877, double X02_104870, Value g_104858, double X_104865, double n3_104873, double Y02_104871, double Y_104866) { 
return ({ double t265059 = ((((X02_104870 + (num(u_104885) * num(g_104858))) - X_104865) / n3_104873) + 1.0); double t265060 = ((((Y02_104871 - (num(v_104886) * num(g_104858))) - Y_104866) / n3_104873) + 1.0); double t265061 = ((num(rx_104887) * num(g_104858)) / n3_104873); f1760(y_104877, Value(t265059), Value(t265060), Value(t265061), Value(((num(ry_104888) * num(g_104858)) / n3_104873)), col_104889, Value(al_104890)); });
}
// function 167931
Value w20084(const Call& c) { (void)c;   const double w_105290 = num(c.fn->held_()[0]);  const Value t265919 = listOf(c[0]); Value x_105293 = element(t265919, 0.0); Value l_105294 = tail(t265919, 1); 
return ({ Arr* t265920 = array(2); t265920->push(Value(((num(x_105293) * w_105290) / 10.6))); spread(t265920, l_105294); Value{t265920}; });
}
// back 169309
Value w20282(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_105914 = c.fn->held_()[0];  Value p_105915 = c[0]; Value w_105916 = c[1]; Value h4_105917 = c[2]; 
return ({ const Value t267504[] = {p_105915, w_105916, h4_105917, wet7_105914}; call(G.shed3_5494, undefined, t267504, uint32_t(4)); });
}
// over 169917
Value w20389(const Call& c) { (void)c;     Value p_106167 = c[0]; 
return ({ const Value t268347 = p_106167; ({ const Value t268348[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268347, NM(314), SITE(177141), t268348, uint32_t(5)); }); });
}
// live 170111
Value w20425(const Call& c) { Globals& G = *now_; (void)c;     Value p_106246 = c[0]; Value t_106247 = c[1]; Value q3_106248 = c[2]; 
Value a2_106249 = ({ const Value t268594 = q3_106248; ({ const Value t268595[] = {p_106246, t_106247, TX(15130), Value(2.95), made(SHAPE(2814), {TX(919), TX(58), Value(1.0), (equal(get(q3_106248, NM(919), SITE(177240)), TX(15163)) ? TX(694) : Value(0.0)), TX(17682)})}; invoke(t268594, NM(1976), SITE(177241), t268595, uint32_t(5)); }); }); double roll4_106250 = 0.0;
if (!equal(a2_106249, null)) {
{
(void)({ const Value t268596 = p_106246; ({ const Value t268597[] = {listed({listed({add(a2_106249, Value(0.3)), Value(0.95)}), listed({add(a2_106249, Value(0.62)), Value(0.16)})}), TX(1636), Value(0.025)}; invoke(t268596, NM(255), SITE(177242), t268597, uint32_t(3)); }); });
(void)({ const Value t268598 = p_106246; ({ const Value t268599[] = {add(a2_106249, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(17803), Value(0.03)}; invoke(t268598, NM(112), SITE(177243), t268599, uint32_t(6)); }); });
{ double i_106251 = 0.0;
for (; (i_106251 < 4.0); (i_106251 = (i_106251 + 1.0))) {
(void)({ const Value t268601 = p_106246; ({ const Value t268602[] = {listed({listed({({ Value t268604 = add(a2_106249, Value(0.64)); add(t268604, Value((num(({ const Value t268603[] = {Value(((i_106251 * 0.785) + roll4_106250))}; call(G.cos10_5467, undefined, t268603, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t268605[] = {Value(((i_106251 * 0.785) + roll4_106250))}; call(G.sin11_5466, undefined, t268605, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t268607 = add(a2_106249, Value(0.64)); (num(t268607) - (num(({ const Value t268606[] = {Value(((i_106251 * 0.785) + roll4_106250))}; call(G.cos10_5467, undefined, t268606, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t268608[] = {Value(((i_106251 * 0.785) + roll4_106250))}; call(G.sin11_5466, undefined, t268608, uint32_t(1)); })) * 0.15)))})}), TX(4163), Value(0.01)}; invoke(t268601, NM(183), SITE(177244), t268602, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t268609 = q3_106248; ({ const Value t268610[] = {p_106246, t_106247, TX(2451), Value(1.95), made(SHAPE(551), {TX(60)})}; invoke(t268609, NM(1976), SITE(177245), t268610, uint32_t(5)); }); });
(void)({ const Value t268611 = q3_106248; ({ const Value t268612[] = {p_106246, t_106247, TX(2885), Value(1.25), made(SHAPE(2815), {TX(674), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268611, NM(1976), SITE(177246), t268612, uint32_t(5)); }); });
(void)({ const Value t268613 = q3_106248; ({ const Value t268614[] = {p_106246, t_106247, TX(14548), Value(0.6), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268613, NM(1976), SITE(177247), t268614, uint32_t(5)); }); });
if (truthy(get(get(q3_106248, NM(4018), SITE(177248)), NM(2001), SITE(177249)))) {
(void)({ const Value t268615 = q3_106248; ({ const Value t268616[] = {p_106246, t_106247, TX(2453), Value(4.5), made(SHAPE(2816), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t268615, NM(1976), SITE(177250), t268616, uint32_t(6)); }); });
}
(void)({ const Value t268617 = q3_106248; ({ const Value t268618[] = {p_106246, t_106247, TX(3166), Value(5.0), ({ Obj* t268619 = object(3); t268619->put(NM(114), Value((-1.0))); t268619->put(NM(113), TX(60)); copyInto(t268619, (truthy(get(get(q3_106248, NM(4018), SITE(177251)), NM(2003), SITE(177252))) ? Value(0.0) : made(SHAPE(1812), {Value(2.0), TX(4677)}))); Value{t268619}; })}; invoke(t268617, NM(1976), SITE(177253), t268618, uint32_t(5)); }); });
return undefined;
}
// function 170245
Value w20444(const Call& c) { (void)c;   const Value p_106296 = c.fn->held_()[0]; const Value C5_106301 = c.fn->held_()[1]; const Value q3_106298 = c.fn->held_()[2]; const Value t_106297 = c.fn->held_()[3]; const Value back5_106299 = c.fn->held_()[4];  Value who4_106304 = c[0]; Value i_106305 = c[1]; 
(void)({ const Value t268816 = p_106296; ({ const Value t268817[] = {Value((num(f20443(i_106305, back5_106299)) - 0.03)), Value(0.16), Value(function(w20445, "", 1, {i_106305, C5_106301}, 2))}; invoke(t268816, NM(431), SITE(177339), t268817, uint32_t(3)); }); });
(void)({ const Value t268818 = q3_106298; ({ const Value t268819[] = {p_106296, t_106297, who4_106304, f20443(i_106305, back5_106299), ({ Obj* t268820 = object(6); t268820->put(NM(114), Value((truthy(Jmod(num(i_106305), 2.0)) ? (-1.0) : 1.0))); t268820->put(NM(538), Value(1.0)); t268820->put(NM(113), ({ Value t268821 = listed({TX(1009), TX(1166), TX(1010)}); element(t268821, Jmod(num(i_106305), 3.0)); })); copyInto(t268820, (truthy(Jmod(num(i_106305), 3.0)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268820->put(NM(1681), Value(1.0)); t268820->put(NM(315), Value(0.0)); Value{t268820}; }), Value(0.16)}; invoke(t268818, NM(1976), SITE(177340), t268819, uint32_t(6)); }); });
return undefined;
}
// pit2 170352
Value w20450(const Call& c) { (void)c;     Value q2_106321 = c[0]; Value s2_106322 = c[1]; 
return Value(({ Value t268843 = get(q2_106321, NM(200), SITE(177350)); (num(t268843) - (0.385 * num(s2_106322))); }));
}
// live 170814
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value p_106665 = c[0]; Value t_106666 = c[1]; Value q3_106667 = c[2]; 
double y_106668 = (num(get(q3_106667, NM(200), SITE(177734))) * 0.22); bool fence_106669 = (equal(get(q3_106667, NM(919), SITE(177735)), TX(13721)) && less(({ const Value t269642[] = {q3_106667, t_106666}; call(G.now3_5512, undefined, t269642, uint32_t(2)); }), Value(0.4), 1)); Value what_106670 = (equal(get(q3_106667, NM(919), SITE(177736)), TX(8781)) ? ({ const Value t269643[] = {({ const Value t269644[] = {q3_106667, t_106666}; call(G.now3_5512, undefined, t269644, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5365, undefined, t269643, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269645[] = {p_106665, Value(1.24), Value((y_106668 - 0.1)), Value((-0.12)), Value(function(w20557, "", 1, {}, 2))}; call(G.slipOf_5522, undefined, t269645, uint32_t(5)); });
(void)({ double t269651 = (num(({ const Value t269646[] = {q3_106667, Value(1.25)}; call(G.pit2_5510, undefined, t269646, uint32_t(2)); })) - 0.04); f5983(p_106665, TX(2451), 0.56, Value(t269651), 1.25, made(SHAPE(2846), {t_106666, TX(919), (fence_106669 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4680), (fence_106669 ? Value(0.0) : Value(function(w20558, "", 2, {}, 2))), ({ const Value t269647 = q3_106667; ({ const Value t269648[] = {TX(2451), t_106666}; invoke(t269647, NM(2285), SITE(177737), t269648, uint32_t(2)); }); }), (fence_106669 ? TX(2) : (truthy(({ const Value t269649 = q3_106667; ({ const Value t269650[] = {TX(2451), t_106666}; invoke(t269649, NM(2285), SITE(177738), t269650, uint32_t(2)); }); })) ? TX(2) : TX(2724))), Value((truthy(what_106670) ? 1.0 : (-0.2))), (truthy(what_106670) ? TX(4653) : TX(4652)), Value((fence_106669 ? (-0.06) : 0.05))})); });
if (truthy(what_106670)) {
(void)({ const Value t269652 = p_106665; ({ const Value t269653[] = {Value(1.52), Value(((y_106668 - 0.02) + (0.3 * (1.0 - num(what_106670))))), Value(function(w20560, "", 1, {}, 2))}; invoke(t269652, NM(431), SITE(177739), t269653, uint32_t(3)); }); });
}
(void)({ const Value t269654[] = {p_106665, t_106666, Value(0.98), Value((num(get(q3_106667, NM(200), SITE(177740))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5460, undefined, t269654, uint32_t(6)); });
return undefined;
}
// function 172136
Value w20803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107263 = c[0]; 
return ({ const Value t271767 = self; ({ const Value t271768[] = {c2_107263}; invoke(t271767, NM(1380), SITE(179675), t271768, uint32_t(1)); }); });
}
// function 172195
Value w20831(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107312 = c.fn->held_()[0];   
return ({ const Value t271950 = ({ const Value t271948 = l_107312; ({ const Value t271949[] = {Value(function(w20832, "", 1, {self}, 2))}; invoke(t271948, NM(16), SITE(179833), t271949, uint32_t(1)); }); }); ({ const Value t271951[] = {TX(2)}; invoke(t271950, NM(17), SITE(179834), t271951, uint32_t(1)); }); });
}
// function 172256
Value w20856(const Call& c) { (void)c;     Value l_107395 = c[0]; 
return Value(equal(get(l_107395, NM(1019), SITE(180022)), TX(3025)));
}
// say 172364
Value w20903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107477 = c[0]; Value who4_107478 = c[1]; Value text2_107479 = c[2]; Value t272450 = c[3]; if (t272450.undef()) t272450 = TX(2); Value set7_107480 = t272450; 
(void)({ const Value t272451 = self; invoke(t272451, NM(944), SITE(180337), nullptr, uint32_t(0)); });
Value x_107481 = ({ const Value t272452 = self; invoke(t272452, NM(100), SITE(180338), nullptr, uint32_t(0)); });
if ((!truthy(x_107481) || !truthy(who4_107478))) {
return Value(0.0);
}
(void)({ const Value t272453 = get(self, NM(167), SITE(180339)); ({ const Value t272454[] = {x_107481, listed({who4_107478})}; invoke(t272453, NM(570), SITE(180340), t272454, uint32_t(2)); }); });
return ({ const Value t272455 = get(self, NM(167), SITE(180341)); ({ const Value t272456[] = {({ const Value t272457[] = {scene3_107477, who4_107478, text2_107479}; call(G.lineId_4591, undefined, t272457, uint32_t(3)); }), made(SHAPE(2890), {(truthy(({ const Value t272460 = element(G.ROOM13_5547, set7_107480); !truthy(t272460) ? t272460 : Value(!truthy(({ const Value t272458 = G.PHONE2_5548; ({ const Value t272459[] = {scene3_107477}; invoke(t272458, NM(57), SITE(180342), t272459, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5547, set7_107480) : TX(2848)), (truthy(({ const Value t272463 = G.PHONE2_5548; ({ const Value t272464[] = {scene3_107477}; invoke(t272463, NM(57), SITE(180344), t272464, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t272461 = self; ({ const Value t272462[] = {who4_107478}; invoke(t272461, NM(84), SITE(180343), t272462, uint32_t(1)); }); })), Value(0.08)})}; invoke(t272455, NM(967), SITE(180345), t272456, uint32_t(2)); }); });
}
// function 172543
Value w20935(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107534 = c[0]; 
return Value(({ Value t272619 = get(c2_107534, NM(110), SITE(180504)); equal(t272619, get(G.S36_5579, NM(110), SITE(180505))); }));
}
// stays 173296
Value w20988(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107620 = G.maybe_5643;
if (!truthy(m3_107620)) {
return undefined;
}
(void)(G.maybe_5643 = null);
(void)(G.late2_5644 = null);
(void)({ const Value t273085[] = {get(m3_107620, NM(122), SITE(180925))}; call(global(NM(1214), SITE(180924)), undefined, t273085, uint32_t(1)); });
(void)({ const Value t273086 = G.eaten_5642; ({ const Value t273087[] = {get(get(m3_107620, NM(216), SITE(180926)), NM(2359), SITE(180927))}; invoke(t273086, NM(232), SITE(180928), t273087, uint32_t(1)); }); });
(void)({ const Value t273088 = get(get(m3_107620, NM(96), SITE(180929)), NM(18), SITE(180930)); ({ const Value t273089[] = {TX(2958)}; invoke(t273088, NM(2376), SITE(180931), t273089, uint32_t(1)); }); });
(void)({ const Value t273090[] = {get(m3_107620, NM(504), SITE(180932)), get(m3_107620, NM(216), SITE(180933))}; call(G.handTo_5640, undefined, t273090, uint32_t(2)); });
return undefined;
}
// aUp 173692
Value w21041(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5714 == 1.0)) {
(void)({ const Value t273398 = G.host3_5560; ({ const Value t273399[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273398, NM(2317), SITE(181247), t273399, uint32_t(2)); }); });
}
if ((G.holdA_5714 == 5.0)) {
(void)call(G.handUp_5683, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5714 = 0.0);
return undefined;
}
// bUp 173767
Value w21061(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_5734, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t273465 = G.cranking_5720; !truthy(t273465) ? t273465 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t273466[] = {Value(false)}; call(G.crank6_5721, undefined, t273466, uint32_t(1)); });
}
if (truthy(G.spraying_5635)) {
(void)f6050(Value(false));
}
return undefined;
}
// function 174126
Value w21131(const Call& c) { Globals& G = *now_; (void)c;     Value d_107745 = c[0]; 
return glue({TX(18574), get(d_107745, NM(49), SITE(181611)), TX(4840), (truthy(get(d_107745, NM(939), SITE(181612))) ? TX(2415) : TX(2)), TX(18068), ({ const Value t273745[] = {get(d_107745, NM(64), SITE(181613))}; call(G.esc2_5789, undefined, t273745, uint32_t(1)); }), TX(14314), (truthy(get(d_107745, NM(3543), SITE(181621))) ? ({ const Value t273746[] = {({ const Value t273751 = ({ Value t273748; t273748 = ({ const Value t273750 = ({ const Value t273749[] = {get(d_107745, NM(3543), SITE(181614))}; call(G.summary2_5534, undefined, t273749, uint32_t(1)); }); if (t273750.none()) goto L273747; get(t273750, NM(48), SITE(181615)); }); L273747: t273748; }); truthy(t273751) ? t273751 : TX(2); })}; call(G.esc2_5789, undefined, t273746, uint32_t(1)); }) : (truthy(get(d_107745, NM(939), SITE(181620))) ? TX(18575) : add(TX(18576), (truthy(get(d_107745, NM(53), SITE(181619))) ? ({ const Value t273753 = ({ const Value t273752[] = {get(d_107745, NM(53), SITE(181616))}; construct(global(NM(511), SITE(181617)), t273752, uint32_t(1)); }); ({ const Value t273754[] = {TX(1615), made(SHAPE(2900), {TX(18577), TX(18578)})}; invoke(t273753, NM(4056), SITE(181618), t273754, uint32_t(2)); }); }) : TX(15583))))), TX(18202)});
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w100, "leafwork.js:36 function"},
{(const void*)f105, "mould.js:18 go4"},
{(const void*)f107, "mould.js:20 note2"},
{(const void*)w197, "germanyview.js:107 function"},
{(const void*)w388, "road.js:43 function"},
{(const void*)w423, "road.js:190 function"},
{(const void*)w452, "road.js:252 fuelStop"},
{(const void*)f458, "roadfine.js:28 glasses"},
{(const void*)f554, "figure.js:199 thing"},
{(const void*)w806, "roadstop.js:29 function"},
{(const void*)g908, "stationlocal.js:57 function"}, {(const void*)w908, "stationlocal.js:57 function"},
{(const void*)w1007, "stationlocal.js:120 function"},
{(const void*)g1040, "stationlocal.js:131 function"}, {(const void*)w1040, "stationlocal.js:131 function"},
{(const void*)w1049, "stationlocal.js:137 function"},
{(const void*)w1239, "stationwild.js:65 function"},
{(const void*)w1270, "stationrest.js:54 function"},
{(const void*)w1308, "stationrest.js:71 function"},
{(const void*)g1343, "stationmoonrest.js:32 function"}, {(const void*)w1343, "stationmoonrest.js:32 function"},
{(const void*)w1488, "stationlife.js:235 function"},
{(const void*)f1505, "africabeasts.js:100 horn3"},
{(const void*)w1529, "carforms.js:384 function"},
{(const void*)w1532, "carforms.js:385 function"},
{(const void*)f1564, "carpipes.js:41 plate"},
{(const void*)w1671, "carart.js:1423 function"},
{(const void*)f1808, "roadcut.js:35 at14"},
{(const void*)f1894, "roadpaint.js:71 mid5"}, {(const void*)w1894, "roadpaint.js:71 mid5"},
{(const void*)f1982, "roadview.js:227 r"},
{(const void*)w2112, "roadview.js:531 function"},
{(const void*)f2131, "roadview.js:594 track3"},
{(const void*)f2153, "roadview.js:614 base10"},
{(const void*)f2157, "roadview.js:632 posts3"}, {(const void*)w2157, "roadview.js:632 posts3"},
{(const void*)w2213, "roadview.js:743 function"},
{(const void*)w2248, "roadview.js:183 function"},
{(const void*)w2285, "roadview.js:281 asphaltOf"},
{(const void*)f2288, "roadview.js:292 open11"}, {(const void*)w2288, "roadview.js:292 open11"},
{(const void*)f2293, "roadview.js:296 part_"},
{(const void*)f2348, "roadview.js:797 key7"},
{(const void*)f2486, "nevadaland.js:90 dim12"},
{(const void*)f2601, "africahouses.js:31 kraalRing"},
{(const void*)w2710, "asiaview.js:87 function"},
{(const void*)f2757, "asiaview.js:162 ok2"},
{(const void*)f2768, "asiaview.js:377 f3"},
{(const void*)f2774, "asiaview.js:396 r"}, {(const void*)w2774, "asiaview.js:396 r"},
{(const void*)w2943, "floridaview.js:347 function"},
{(const void*)f2955, "floridaplaces.js:70 H6"},
{(const void*)w2983, "floridaplaces.js:133 function"},
{(const void*)f3039, "mooncity.js:26 design"},
{(const void*)f3048, "mooncity.js:38 hanging"},
{(const void*)f3057, "mooncity.js:45 edge5"},
{(const void*)w3106, "mooncity.js:110 function"},
{(const void*)f3115, "mooncity.js:115 cyclists"},
{(const void*)w3301, "moonlockview.js:127 function"},
{(const void*)w3433, "japantokyo.js:61 function"},
{(const void*)w3462, "japantokyo.js:135 function"},
{(const void*)w3532, "japantokyo.js:231 function"},
{(const void*)f3618, "japanplaces.js:11 W8"},
{(const void*)f3631, "japanroad.js:24 H6"},
{(const void*)f3672, "coarse.js:51 vines2"},
{(const void*)f3732, "borewall.js:7 at14"},
{(const void*)f3816, "fans.js:66 sheetOf"},
{(const void*)f3896, "stop.js:16 mine5"},
{(const void*)w3899, "stop.js:21 function"},
{(const void*)w3919, "form3.js:17 function"},
{(const void*)f4204, "meet.js:92 lights2"}, {(const void*)w4204, "meet.js:92 lights2"},
{(const void*)f4311, "skin.js:10 at14"},
{(const void*)w4315, "skin.js:11 function"},
{(const void*)f4415, "solid.js:53 lid7"},
{(const void*)f4418, "solid.js:57 uS"},
{(const void*)f4551, "traffic.js:20 glass2"},
{(const void*)w4580, "traffic.js:152 function"},
{(const void*)f4635, "rows.js:6 rowsOf"},
{(const void*)w4641, "rows.js:9 function"},
{(const void*)w4643, "rows.js:10 function"},
{(const void*)w4660, "gl.js:246 function"},
{(const void*)w4792, "radio.js:25 function"},
{(const void*)w4813, "builder.js:31 function"},
{(const void*)w5260, "shoprudy.js:34 function"},
{(const void*)f5349, "shopunder.js:46 at14"}, {(const void*)w5349, "shopunder.js:46 at14"},
{(const void*)f5366, "shopollie.js:62 bury"},
{(const void*)f5372, "shopollie.js:64 hang2"},
{(const void*)w5496, "shophome.js:55 function"},
{(const void*)w5503, "shophome.js:57 function"},
{(const void*)w5567, "shopshed.js:121 at"},
{(const void*)w5620, "shopshed.js:193 function"},
{(const void*)w5858, "shopacts.js:177 at"},
{(const void*)w5911, "shopdeal.js:100 function"},
{(const void*)w5922, "shopdeal.js:115 function"},
{(const void*)w5943, "shopbig.js:34 function"},
{(const void*)w5965, "shopbig.js:72 function"},
{(const void*)f6006, "main.js:19 byPlace"},
{(const void*)f6031, "main.js:107 newRun"},
{(const void*)w6041, "main.js:188 function"},
{(const void*)w6135, "draw.js:15 constructor"},
{(const void*)f6256, "dials2.js:10 kmOf"},
{(const void*)w6274, "dials2.js:37 live"},
{(const void*)w6319, "dials2.js:164 back"},
{(const void*)w6388, "dials2.js:341 function"},
{(const void*)w6400, "dials2.js:368 max"},
{(const void*)w6444, "dials.js:6 clamp2"},
{(const void*)w6464, "dials.js:57 seg"},
{(const void*)w6517, "dials.js:139 line"},
{(const void*)w6555, "dials.js:196 back"},
{(const void*)w6568, "dials.js:237 live"},
{(const void*)w6577, "dials.js:273 back"},
{(const void*)w6622, "dials.js:370 live"},
{(const void*)w6625, "dials.js:378 back"},
{(const void*)w6730, "dials.js:540 function"},
{(const void*)w6758, "clocks.js:8 blend"},
{(const void*)w6857, "clocks.js:268 function"},
{(const void*)w6944, "ready.js:20 function"},
{(const void*)w6971, "roadshape.js:62 taper"},
{(const void*)w6997, "motion.js:97 trailOf"},
{(const void*)w7014, "shelter.js:17 noon"},
{(const void*)w7109, "form.js:45 scale"},
{(const void*)f7120, "water.js:52 r"},
{(const void*)w7127, "water.js:64 function"},
{(const void*)f7290, "alpsview.js:33 X"},
{(const void*)f7308, "alpsview.js:51 H6"},
{(const void*)f7312, "alpsview.js:60 soil"},
{(const void*)w7375, "alpsview.js:148 skiers"},
{(const void*)w7387, "alpsview.js:160 snowblower"},
{(const void*)w7390, "alpsview.js:163 kites"},
{(const void*)w7403, "germanysights.js:11 afloat"},
{(const void*)w7412, "germanysights.js:42 containers"},
{(const void*)w7478, "germanysights.js:175 function"},
{(const void*)w7517, "germanyland.js:52 court"},
{(const void*)w7546, "germanyland.js:139 church2"},
{(const void*)w7617, "germanylittles.js:54 hayracks"},
{(const void*)w7710, "roadcars.js:18 function"},
{(const void*)w7717, "roadcars.js:68 farm"},
{(const void*)w7718, "roadcars.js:68 caravan"},
{(const void*)w7785, "roadfast.js:46 hunt"},
{(const void*)w7935, "roadhand.js:62 do"},
{(const void*)w7944, "roadhand.js:82 function"},
{(const void*)w7965, "roadround.js:16 may"},
{(const void*)w7974, "traffic.js:18 rnd"},
{(const void*)w8031, "figure.js:5 lim"},
{(const void*)w8055, "figure.js:30 yawn"},
{(const void*)w8116, "figure.js:92 selfie"},
{(const void*)w8184, "fauna.js:118 function"},
{(const void*)w8211, "roadbeasts.js:28 ready2"},
{(const void*)w8239, "roadside.js:47 function"},
{(const void*)w8405, "roadstop.js:190 capOf"},
{(const void*)w8411, "restplace.js:30 function"},
{(const void*)f8524, "stationplays.js:99 heard"},
{(const void*)g8561, "stationplays.js:121 function"}, {(const void*)w8561, "stationplays.js:121 function"},
{(const void*)f8680, "stationlife.js:166 n3"},
{(const void*)w8683, "stationlife.js:173 wide"},
{(const void*)w8730, "stationlife.js:219 one"},
{(const void*)w8763, "stationlife.js:257 dart"},
{(const void*)w8894, "bodylight.js:12 room"},
{(const void*)w8910, "paint.js:81 function"},
{(const void*)w8982, "carart.js:1331 function"},
{(const void*)w8992, "carart.js:1335 function"},
{(const void*)w8995, "carart.js:1336 function"},
{(const void*)w9009, "carart.js:1344 function"},
{(const void*)w9206, "cloudpaint.js:82 cas"},
{(const void*)w9219, "cloudpaint.js:131 kh"},
{(const void*)w9312, "weather.js:121 floor"},
{(const void*)f9374, "wild.js:83 off3"},
{(const void*)w9384, "wild.js:98 snowman"},
{(const void*)w9392, "wild.js:120 function"},
{(const void*)w9518, "shopthings.js:59 jack"},
{(const void*)w9568, "shopthings.js:128 function"},
{(const void*)w9831, "alpssights.js:53 fivetowers"},
{(const void*)f9847, "alpssights.js:80 lift6"},
{(const void*)w9873, "alpsvillage.js:9 shape5"},
{(const void*)w9958, "alpsland.js:63 sign2"},
{(const void*)w10164, "nevadaview.js:227 arch"},
{(const void*)w10174, "nevadaview.js:235 function"},
{(const void*)w10221, "nevadaview.js:289 devil"},
{(const void*)w10371, "nevadasights.js:5 wintry"},
{(const void*)w10450, "nevadasights.js:94 pylonline"},
{(const void*)w10458, "nevadasights.js:102 function"},
{(const void*)w10649, "nevadalittles.js:164 farmstand"},
{(const void*)w10706, "nevadacity.js:77 neonyard"},
{(const void*)w10713, "nevadacity.js:88 rimpoint"},
{(const void*)w10745, "nevada.js:38 function"},
{(const void*)w10806, "africaplants.js:32 maize"},
{(const void*)w10830, "africalittles.js:4 some"},
{(const void*)w10857, "africalittles.js:38 function"},
{(const void*)w10953, "africaview.js:26 function"},
{(const void*)w11074, "africamarket.js:13 function"},
{(const void*)w11121, "africamarket.js:56 kinds"},
{(const void*)f11138, "asiaview.js:11 X"}, {(const void*)w11138, "asiaview.js:11 X"},
{(const void*)w11157, "asiaview.js:34 stick3"},
{(const void*)w11185, "asiaview.js:77 sheen"},
{(const void*)w11240, "asiaview.js:292 function"},
{(const void*)w11304, "asiaplaces.js:7 P0"},
{(const void*)w11498, "africaplaces.js:182 function"},
{(const void*)w11532, "africaplaces.js:227 clovemats"},
{(const void*)w11590, "africa.js:120 species"},
{(const void*)w11593, "africa.js:131 species"},
{(const void*)w11618, "asiabazaar.js:14 function"},
{(const void*)w11668, "asiabazaar.js:68 function"},
{(const void*)w11813, "floridaview.js:189 spiraltower"},
{(const void*)w11835, "floridaview.js:214 function"},
{(const void*)w11869, "floridaview.js:254 iguana"},
{(const void*)w11874, "floridaview.js:259 heron"},
{(const void*)w11897, "floridaview.js:283 function"},
{(const void*)w12092, "floridaplaces.js:284 morningriders"},
{(const void*)w12118, "floridacity.js:25 r"},
{(const void*)w12119, "floridacity.js:25 shade"},
{(const void*)w12205, "moonlock.js:13 lock"},
{(const void*)w12349, "moontown.js:72 lamp5"},
{(const void*)w12440, "mooncity.js:127 span"},
{(const void*)w12487, "moonlockview.js:21 stage"},
{(const void*)w12545, "moonsights.js:50 surveyor"},
{(const void*)w12576, "moonstation.js:72 roof"},
{(const void*)w12620, "dreamview.js:113 shuttlepad"},
{(const void*)w12689, "japankit.js:16 ginkgo"},
{(const void*)w12699, "japankit.js:19 crop2"},
{(const void*)f12732, "japankit.js:91 X"},
{(const void*)w12822, "japantowns.js:12 bays"},
{(const void*)w12834, "japansights.js:9 function"},
{(const void*)w12845, "japanplaces.js:12 line3"},
{(const void*)w12909, "japanplaces.js:77 zengarden"},
{(const void*)w12936, "japanlittles.js:4 P28"},
{(const void*)w13085, "japanview.js:23 B8"},
{(const void*)w13106, "japan.js:15 bay2"},
{(const void*)w13136, "japan.js:94 species"},
{(const void*)w13220, "rails.js:15 function"},
{(const void*)w13441, "sites.js:277 up"},
{(const void*)w13524, "moon.js:26 function"},
{(const void*)w13616, "moon.js:114 function"},
{(const void*)w13619, "moon.js:116 function"},
{(const void*)w13694, "moon.js:158 function"},
{(const void*)w13803, "form3.js:71 middle2"},
{(const void*)w13811, "form3.js:93 hull3"},
{(const void*)w13837, "meet.js:1 MID"},
{(const void*)w14000, "scene.js:110 function"},
{(const void*)w14039, "scene.js:130 function"},
{(const void*)w14046, "scene.js:135 function"},
{(const void*)w14137, "scene.js:223 function"},
{(const void*)w14227, "sky.js:9 constructor"},
{(const void*)w14295, "solid.js:4 hex6"},
{(const void*)w14488, "traffic.js:355 back"},
{(const void*)w14641, "traffic.js:628 moonface"},
{(const void*)w14668, "traffic.js:657 face"},
{(const void*)w14747, "eight.js:489 bonnet"},
{(const void*)w14821, "young.js:187 dash"},
{(const void*)w14844, "young.js:441 function"},
{(const void*)w15011, "icons.js:470 front"},
{(const void*)w15120, "cars2.js:214 rear"},
{(const void*)w15221, "hoods.js:83 draw"},
{(const void*)f15293, "out.js:45 ring6"},
{(const void*)w15467, "gl.js:51 VS"},
{(const void*)w15471, "sunmap.js:8 constructor"},
{(const void*)w15562, "view.js:16 function"},
{(const void*)w15717, "street.js:23 door"},
{(const void*)w15730, "eight.js:20 door"},
{(const void*)w15736, "eight.js:73 door"},
{(const void*)w15848, "glass.js:21 function"},
{(const void*)w15856, "crash.js:1 bag"},
{(const void*)w15888, "scene.js:89 function"},
{(const void*)w15927, "scene.js:180 hold"},
{(const void*)w15949, "scene.js:280 wipe"},
{(const void*)w15975, "scene.js:385 after"},
{(const void*)f16024, "scene.js:595 body3"},
{(const void*)w16074, "crash.js:33 function"},
{(const void*)w16088, "crash.js:87 function"},
{(const void*)f16172, "strip.js:45 X"}, {(const void*)w16172, "strip.js:45 X"},
{(const void*)w16226, "profile.js:14 function"},
{(const void*)w16315, "crowd.js:58 here"},
{(const void*)w16408, "crowd.js:314 function"},
{(const void*)w16449, "surroundlife.js:45 function"},
{(const void*)w16466, "surroundlife.js:63 function"},
{(const void*)w16506, "surroundlife.js:104 function"},
{(const void*)w16522, "surroundlife.js:121 function"},
{(const void*)w16570, "surroundlife.js:172 function"},
{(const void*)w16723, "surround.js:122 function"},
{(const void*)w16754, "surround.js:155 function"},
{(const void*)w16843, "surround.js:259 signs"},
{(const void*)w16978, "radio.js:18 lim6"},
{(const void*)w16980, "radio.js:28 constructor"},
{(const void*)w16989, "radio.js:35 function"},
{(const void*)w17040, "announcer.js:65 function"},
{(const void*)w17180, "stage.js:164 clock"},
{(const void*)w17190, "venue.js:12 four2"},
{(const void*)w17236, "venue.js:103 stands"},
{(const void*)w17284, "venue.js:157 function"},
{(const void*)w17517, "rumble.js:4 clamp28"},
{(const void*)w17589, "story.js:115 tease"},
{(const void*)w17610, "story.js:150 log"},
{(const void*)w17617, "story.js:163 log"},
{(const void*)w17628, "story.js:189 ask"},
{(const void*)w17720, "story.js:340 lines"},
{(const void*)w17831, "career.js:16 round52"},
{(const void*)w17992, "career.js:457 rounds"},
{(const void*)f18233, "career.js:824 f3"},
{(const void*)w18246, "career.js:909 dayOf3"},
{(const void*)w18446, "careerrun.js:61 feel"},
{(const void*)w18587, "shopmarta.js:45 function"},
{(const void*)w18589, "shopmarta.js:50 drawing"},
{(const void*)w18645, "shopunder.js:7 reach5"},
{(const void*)w18668, "shopollie.js:33 function"},
{(const void*)w18686, "shopollie.js:81 function"},
{(const void*)w18712, "shopollie.js:105 function"},
{(const void*)w18763, "shopollie.js:178 function"},
{(const void*)w18930, "shophome.js:77 function"},
{(const void*)w18964, "shophome.js:98 function"},
{(const void*)w19054, "shopshed.js:52 function"},
{(const void*)w19073, "shopshed.js:66 state"},
{(const void*)w19121, "shopshed.js:114 fell"},
{(const void*)w19156, "shopshed.js:244 eased"},
{(const void*)w19199, "shoplife.js:16 long2"},
{(const void*)w19357, "shopsound.js:5 db4"},
{(const void*)w19528, "shopview.js:26 function"},
{(const void*)w19530, "shopview.js:29 at"},
{(const void*)w19549, "shopview.js:45 function"},
{(const void*)w19590, "shopdeal.js:58 look5"},
{(const void*)w19632, "shopbig.js:61 hourOf2"},
{(const void*)w19698, "firstplaces.js:47 cloth3"},
{(const void*)w19731, "firstplaces.js:107 base"},
{(const void*)f19888, "firstevening.js:190 bar3"},
{(const void*)w19909, "tin.js:47 frame"},
{(const void*)w19935, "tin.js:97 function"},
{(const void*)w19962, "lastweek.js:28 bake"},
{(const void*)f19979, "lastweek.js:65 lit6"},
{(const void*)w20084, "weekcard.js:113 function"},
{(const void*)w20282, "storyart.js:63 back"},
{(const void*)w20389, "storyart.js:123 over"},
{(const void*)w20425, "storyart.js:139 live"},
{(const void*)w20444, "storyart.js:146 function"},
{(const void*)w20450, "storyart.js:157 pit2"},
{(const void*)w20556, "storyart.js:204 live"},
{(const void*)w20803, "careerview.js:181 function"},
{(const void*)w20831, "careerview.js:203 function"},
{(const void*)w20856, "careerview.js:243 function"},
{(const void*)w20903, "storyvoice.js:20 say"},
{(const void*)w20935, "main.js:57 function"},
{(const void*)w20988, "main.js:226 stays"},
{(const void*)w21041, "main.js:285 aUp"},
{(const void*)w21061, "main.js:295 bUp"},
{(const void*)w21131, "main.js:360 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
