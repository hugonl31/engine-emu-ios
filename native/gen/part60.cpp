#include "game.hpp"
// function 7299
Value w24(const Call& c) { (void)c;     Value p_6354 = c[0]; Value q2_6355 = c[1]; 
return Value(({ const double t242 = ({ Value t240 = get(p_6354, NM(76), SITE(175)); (num(t240) - num(get(q2_6355, NM(76), SITE(176)))); }); truthy(t242) ? t242 : ({ Value t241 = get(p_6354, NM(78), SITE(177)); (num(t241) - num(get(q2_6355, NM(78), SITE(178)))); }); }));
}
// stream 7516
Value f45(Value time_6515, double rate_6516, double j_6517, Value n3_6518, Value off3_6519) { Globals& G = *now_; if (missing(off3_6519)) off3_6519 = Value(0.0); 
double p_6520 = (num(time_6515) * rate_6516); double A3_6521 = Jmin((0.42 / num(n3_6518)), 0.15); double q2_6522 = ((j_6517 * 1.71) + (num(off3_6519) * 5.3));
return ({ const Value t410[] = {add(add(Value((p_6520 + (j_6517 / num(n3_6518)))), off3_6519), Value((A3_6521 * ((0.6 * std::sin(((p_6520 * 3.9) + (q2_6522 * 2.3)))) + (0.4 * std::sin((((p_6520 * 2.3) + (q2_6522 * 4.1)) + 1.0)))))))}; call(G.frac_221, undefined, t410, uint32_t(1)); });
}
// carLies 7859
Value f70(Value D9_6675, Value ground4_6676, Value X_6677, Value z_6678, double len_6679, Value dir_6680, double near11_6681, double soft9_6682, double foot7_6683) { Globals& G = *now_; if (missing(soft9_6682)) soft9_6682 = 0.0; if (missing(foot7_6683)) foot7_6683 = 0.0; 
double high4_6684 = ((len_6679 > 7.0) ? 3.4 : ((len_6679 < 3.0) ? 0.95 : 1.0)); Value o_6685 = Value(array());
for (Walk t618(listed({Value((-0.82)), Value(0.82)})); t618.next();) { Value side7_6686 = t618.now();
{
for (Walk t619(((len_6679 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t619.next();) { Value e_6687 = t619.now();
{
double dz_6688 = ((num(side7_6686) * (((len_6679 > 7.0) || (std::fabs(num(e_6687)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_6686)) * foot7_6683)); Value a2_6689 = add(add(X_6677, Value((num(e_6687) * len_6679))), Value((Jsign(num(e_6687)) * foot7_6683)));
(void)({ const Value t620 = o_6685; ({ const Value t621[] = {listed({a2_6689, ({ const Value t622[] = {a2_6689, add(z_6678, Value(dz_6688))}; call(ground4_6676, undefined, t622, uint32_t(2)); }), Value(Jmax(near11_6681, num(add(z_6678, Value(dz_6688)))))})}; invoke(t620, NM(5), SITE(495), t621, uint32_t(1)); }); });
}
}
for (Walk t623(((len_6679 > 7.0) ? G.BOX2_244 : G.CAR_243)); t623.next();) { const Value t624 = listOf(t623.now()); Value u_6690 = element(t624, 0.0); Value h4_6691 = element(t624, 1.0);
{
double dz_6692 = (num(side7_6686) * (((len_6679 > 7.0) || (std::fabs(num(u_6690)) < 0.45)) ? 1.0 : 0.55));
double T4_6693 = (num(h4_6691) * high4_6684); double r_6694 = (foot7_6683 + ((soft9_6682 * T4_6693) * Jhypot(1.0, num(get(D9_6675, NM(156), SITE(496)))))); Value a2_6695 = ({ Value t626 = ({ Value t625 = add(X_6677, Value(((num(u_6690) * len_6679) * num(dir_6680)))); add(t625, Value((num(get(D9_6675, NM(0), SITE(497))) * T4_6693))); }); add(t626, Value((Jsign((num(u_6690) * num(dir_6680))) * r_6694))); }); double b_6696 = Jmax(near11_6681, num(add(({ Value t627 = add(z_6678, Value(dz_6692)); add(t627, Value((num(get(D9_6675, NM(74), SITE(498))) * T4_6693))); }), Value((Jsign(num(side7_6686)) * r_6694)))));
(void)({ const Value t628 = o_6685; ({ const Value t629[] = {listed({a2_6695, ({ const Value t630[] = {a2_6695, Value(b_6696)}; call(ground4_6676, undefined, t630, uint32_t(2)); }), Value(b_6696)})}; invoke(t628, NM(5), SITE(499), t629, uint32_t(1)); }); });
}
}
}
}
return o_6685;
}
// box 8188
Value w96(const Call& c) { (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6918 = c[0]; Value b_6919 = c[1]; Value w_6920 = c[2]; Value h4_6921 = c[3]; Value q2_6922 = c[4]; Value t896 = c[5]; if (t896.undef()) t896 = Value(true); Value s2_6923 = t896; 
(void)({ const Value t897 = P14_6907->v; ({ const Value t898[] = {listed({listed({a2_6918, b_6919}), listed({add(a2_6918, w_6920), b_6919}), listed({add(a2_6918, w_6920), add(b_6919, h4_6921)}), listed({a2_6918, add(b_6919, h4_6921)})}), q2_6922, s2_6923}; invoke(t897, NM(203), SITE(615), t898, uint32_t(3)); }); });
return undefined;
}
// lamp 8310
Value w112(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6892 = c.fn->held_()[0]; const Value css11_6890 = c.fn->held_()[1]; const Value c2_6889 = c.fn->held_()[2]; const Value X_6900 = c.fn->held_()[3]; const Value Y_6901 = c.fn->held_()[4]; const Value x_6896 = c.fn->held_()[5]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_6894 = num(c.fn->held_()[7]); const Value dir_6895 = c.fn->held_()[8]; const double y_6897 = num(c.fn->held_()[9]);  Value a2_7029 = c[0]; Value b_7030 = c[1]; Value t1058 = c[2]; if (t1058.undef()) t1058 = Value(1.5); Value r_7031 = t1058; Value t1059 = c[3]; if (t1059.undef()) t1059 = G.WARM3_262; Value q2_7032 = t1059; Value t1060 = c[4]; if (t1060.undef()) t1060 = Value(0.9); Value al_7033 = t1060; Value t1061 = c[5]; if (t1061.undef()) t1061 = Value(0.4); Value p_7034 = t1061; 
double v_7035 = (num(({ const Value t1062 = L2_6892; ({ const Value t1063[] = {p_7034, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1062, NM(171), SITE(695), t1063, uint32_t(4)); }); })) * num(al_7033));
if ((v_7035 < 0.02)) {
return undefined;
}
(void)({ const Value t1065 = ({ const Value t1064[] = {q2_7032, Value(v_7035)}; call(css11_6890, undefined, t1064, uint32_t(2)); }); set(c2_6889, NM(49), t1065, SITE(696)); t1065; });
(void)({ const Value t1066 = c2_6889; ({ const Value t1067[] = {Value(({ Value t1068 = f90(a2_7029, x_6896, ox_6906, m3_6894, dir_6895); (num(t1068) - (num(r_7031) / 2.0)); })), Value(({ double t1069 = f91(b_7030, y_6897, m3_6894); (t1069 - (num(r_7031) / 2.0)); })), r_7031, r_7031}; invoke(t1066, NM(235), SITE(697), t1067, uint32_t(4)); }); });
return undefined;
}
// path4 9242
Value f146(Value c2_7375, Value P14_7397) { 
(void)({ const Value t1927 = c2_7375; invoke(t1927, NM(132), SITE(1305), nullptr, uint32_t(0)); });
(void)({ const Value t1928 = P14_7397; ({ const Value t1929[] = {Value(function(w147, "", 2, {c2_7375}, 2))}; invoke(t1928, NM(12), SITE(1306), t1929, uint32_t(1)); }); });
{ Value i_7436 = lengthOf(P14_7397, SITE(1307));
for (; truthy(({ const double t1931 = num(i_7436); i_7436 = Value((t1931 - 1.0)); t1931; })); ) {
(void)({ const Value t1932 = c2_7375; ({ const Value t1933[] = {element(element(P14_7397, i_7436), 0.0), element(element(P14_7397, i_7436), 1.0)}; invoke(t1932, NM(138), SITE(1308), t1933, uint32_t(2)); }); });
} }
(void)({ const Value t1934 = c2_7375; invoke(t1934, NM(137), SITE(1309), nullptr, uint32_t(0)); });
return undefined;
}
// function 10419
Value w185(const Call& c) { (void)c;     Value q2_7743 = c[0]; 
return Value(less(element(q2_7743, 1.0), Value(10.0), 0));
}
// lanesEach 17197
Value w391(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8322 = c.fn->held_()[0]; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_8892 = c[0]; 
return ({ const Value t4783[] = {f359(s2_8892, find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311, land_8277, REG_8278), Value(1.0)}; call(G.lanesOf_44, undefined, t4783, uint32_t(2)); });
}
// fuelStop 17239
Value w400(const Call& c) { Globals& G = *now_; (void)c;     Value world_8956 = c[0]; Value a2_8957 = c[1]; Value b_8958 = c[2]; Value dt_8959 = c[3]; Value t4814 = c[4]; if (t4814.undef()) t4814 = Value(object()); const Value t4815 = t4814; needObject(t4815); Value t4816 = get(t4815, NM(492), SITE(3150)); if (t4816.undef()) t4816 = Value(false); Value ask2_8960 = t4816; Value t4817 = get(t4815, NM(392), SITE(3151)); if (t4817.undef()) t4817 = Value(1000000000.0); Value room7_8961 = t4817; 
double v_8962 = (less(dt_8959, Value(0.0), 1) ? ((num(b_8958) - num(a2_8957)) / num(dt_8959)) : 0.0); Value hit2_8963 = ({ const Value t4820 = ({ const Value t4818 = world_8956; ({ const Value t4819[] = {Value((num(a2_8957) - num(get(G.FUEL_530, NM(493), SITE(3152))))), add(b_8958, get(G.FUEL_530, NM(353), SITE(3153))), TX(17)}; invoke(t4818, NM(83), SITE(3154), t4819, uint32_t(3)); }); }); ({ const Value t4821[] = {Value(function(w401, "", 1, {a2_8957}, 2))}; invoke(t4820, NM(326), SITE(3155), t4821, uint32_t(1)); }); });
if (!truthy(hit2_8963)) {
return made(SHAPE(63), {TX(189), Value(0.0), null, Value(0.0)});
}
double from3_8964 = ({ Value t4822 = get(hit2_8963, NM(81), SITE(3156)); (num(t4822) - num(get(G.FUEL_530, NM(493), SITE(3157)))); }); Value to_8965 = ({ Value t4823 = get(hit2_8963, NM(81), SITE(3158)); add(t4823, get(G.FUEL_530, NM(493), SITE(3159))); }); double left_8966 = (num(get(hit2_8963, NM(81), SITE(3160))) - num(b_8958)); bool still11_8967 = ((less(Value(std::fabs(v_8962)), get(G.FUEL_530, NM(497), SITE(3161)), 0) && less(b_8958, Value(from3_8964), 3)) && less(b_8958, to_8965, 2));
Value state4_8968 = (still11_8967 ? TX(190) : (less(b_8958, to_8965, 1) ? TX(189) : (less(b_8958, Value(from3_8964), 3) ? TX(3) : (less(Value(left_8966), get(G.FUEL_530, NM(425), SITE(3162)), 2) ? TX(191) : TX(192)))));
double litres_8969 = 0.0;
if (still11_8967) {
(void)(litres_8969 = (truthy(ask2_8960) ? (num(get(G.FUEL_530, NM(498), SITE(3163))) * num(dt_8959)) : 0.0));
} else {
if (truthy(({ const Value t4824 = ask2_8960; !truthy(t4824) ? t4824 : Value((v_8962 > 0.0)); }))) {
{
double part_8971 = Jmax(0.0, (Jmin(num(b_8958), num(to_8965)) - Jmax(num(a2_8957), from3_8964)));
(void)(litres_8969 = ((part_8971 / v_8962) * num(get(G.FUEL_530, NM(499), SITE(3164)))));
}
}
}
(void)(litres_8969 = Jmin(Jmax(0.0, num(room7_8961)), litres_8969));
return made(SHAPE(64), {state4_8968, Value(litres_8969), hit2_8963, Value(left_8966), Value(({ double t4825 = litres_8969; (t4825 * num(get(hit2_8963, NM(452), SITE(3165)))); })), Value(((v_8962 > 0.0) ? (Jmax(0.0, (num(to_8965) - num(b_8958))) / v_8962) : INFINITY))});
}
// on13 17745
Value f422(Value w2_9153, Value o_9154) { if (missing(o_9154)) o_9154 = Value(0.0); 
Value x_9155 = (less(lengthOf(w2_9153, SITE(3463)), Value(1.0), 1) ? ({ const Value t5275 = w2_9153; ({ const Value t5276[] = {Value(function(w423, "", 1, {o_9154}, 2))}; invoke(t5275, NM(41), SITE(3462), t5276, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5280 = ({ Value t5278; t5278 = ({ const Value t5279 = element(w2_9153, 0.0); if (t5279.none()) goto L5277; element(t5279, 0.0); }); L5277: t5278; }); !t5280.none() ? t5280 : Value(0.0); }), o_9154)) - 0.6)), add(add(({ const Value t5284 = ({ Value t5282; t5282 = ({ const Value t5283 = element(w2_9153, 0.0); if (t5283.none()) goto L5281; element(t5283, 0.0); }); L5281: t5282; }); !t5284.none() ? t5284 : Value(0.0); }), o_9154), Value(0.6))}));
return listed({({ const Value t5285 = global(NM(39), SITE(3464)); ({ Arr* t5286 = array(1); spread(t5286, x_9155); const Value t5286r = invoke(t5285, NM(251), SITE(3465), t5286->a, uint32_t(t5286->n)); keep(t5286); t5286r; }); }), ({ const Value t5287 = global(NM(39), SITE(3466)); ({ Arr* t5288 = array(1); spread(t5288, x_9155); const Value t5288r = invoke(t5287, NM(252), SITE(3467), t5288->a, uint32_t(t5288->n)); keep(t5288); t5288r; }); })});
}
// paintwork 18034
Value f433(Value c2_9247, Value o_9248, Value q2_9249, Value al_9250, double w_9251) { 
Value T4_9252 = ({ const Value t5549 = get(o_9248, NM(248), SITE(3735)); truthy(t5549) ? t5549 : Value(function(w434, "", 1, {}, 2)); }); Value a2_9253 = get(q2_9249, NM(508), SITE(3736)); Value b_9254 = get(q2_9249, NM(507), SITE(3737));
Value word3_9256 = TX(259); Value ink_9257 = TX(260); double y_9258 = 0.66; double x_9259 = (-0.4);
(void)({ const Value t5550 = c2_9247; invoke(t5550, NM(54), SITE(3738), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = c2_9247; ({ const Value t5552[] = {get(q2_9249, NM(169), SITE(3739))}; invoke(t5551, NM(254), SITE(3740), t5552, uint32_t(1)); }); });
if (equal(get(o_9248, NM(533), SITE(3741)), TX(261))) {
{
(void)f435(a2_9253, b_9254, 0.56, 0.94, TX(262), MISSING, al_9250, c2_9247, T4_9252);
(void)f435(a2_9253, b_9254, 0.47, 0.56, TX(263), MISSING, al_9250, c2_9247, T4_9252);
(void)f435(a2_9253, add(a2_9253, Value(0.5)), 0.56, 0.94, TX(263), MISSING, al_9250, c2_9247, T4_9252);
(void)f435(Value(1.15), b_9254, 0.9, 1.1, TX(262), MISSING, al_9250, c2_9247, T4_9252);
(void)(word3_9256 = TX(264));
}
} else {
if (equal(get(o_9248, NM(533), SITE(3742)), TX(265))) {
{
(void)f435(a2_9253, b_9254, 0.62, 0.8, TX(266), MISSING, al_9250, c2_9247, T4_9252);
(void)f435(a2_9253, b_9254, 0.53, 0.61, TX(267), MISSING, al_9250, c2_9247, T4_9252);
(void)(word3_9256 = TX(264));
(void)(ink_9257 = TX(268));
(void)(y_9258 = 0.83);
}
} else {
if (equal(get(o_9248, NM(533), SITE(3743)), TX(269))) {
{
(void)f435(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(270), MISSING, al_9250, c2_9247, T4_9252);
(void)(ink_9257 = TX(271));
(void)(y_9258 = 0.64);
(void)(x_9259 = (-0.2));
}
} else {
if (equal(get(o_9248, NM(533), SITE(3744)), TX(272))) {
{
(void)f435(a2_9253, b_9254, 0.0, 0.74, TX(273), MISSING, al_9250, c2_9247, T4_9252);
(void)(ink_9257 = TX(270));
(void)(y_9258 = 0.52);
(void)(x_9259 = (-0.3));
}
} else {
if (equal(get(o_9248, NM(533), SITE(3745)), TX(274))) {
{
(void)f435(a2_9253, b_9254, 0.66, 0.92, TX(266), MISSING, al_9250, c2_9247, T4_9252);
(void)f435(a2_9253, b_9254, 0.58, 0.66, TX(275), MISSING, al_9250, c2_9247, T4_9252);
(void)(y_9258 = 0.72);
}
} else {
if (equal(get(o_9248, NM(533), SITE(3746)), TX(276))) {
{
(void)f435(a2_9253, b_9254, 0.0, 0.7, TX(277), MISSING, al_9250, c2_9247, T4_9252);
(void)(y_9258 = 0.5);
}
} else {
if (equal(get(o_9248, NM(533), SITE(3747)), TX(278))) {
{
(void)f435(a2_9253, b_9254, 0.6, 0.74, TX(266), MISSING, al_9250, c2_9247, T4_9252);
(void)f435(a2_9253, b_9254, 0.52, 0.6, TX(267), MISSING, al_9250, c2_9247, T4_9252);
(void)(ink_9257 = TX(268));
(void)(y_9258 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t5553 = c2_9247; invoke(t5553, NM(61), SITE(3748), nullptr, uint32_t(0)); });
(void)({ const Value t5554 = al_9250; set(c2_9247, NM(151), t5554, SITE(3749)); t5554; });
(void)({ const double t5555 = w_9251; set(c2_9247, NM(135), Value(t5555), SITE(3750)); t5555; });
(void)({ const Value t5556 = c2_9247; ({ const Value t5557[] = {get(q2_9249, NM(169), SITE(3751))}; invoke(t5556, NM(136), SITE(3752), t5557, uint32_t(1)); }); });
if (truthy(get(q2_9249, NM(545), SITE(3753)))) {
{
const Value t5558 = listOf(get(q2_9249, NM(545), SITE(3754))); Value x02_9267 = element(t5558, 0.0); Value x12_9268 = element(t5558, 1.0); Value h4_9269 = element(t5558, 2.0);
(void)({ const Value t5559 = c2_9247; invoke(t5559, NM(132), SITE(3755), nullptr, uint32_t(0)); });
(void)({ const Value t5560 = c2_9247; ({ const Value t5561[] = {x02_9267, Value((num(h4_9269) - 0.03)), Value((num(x12_9268) - num(x02_9267))), Value(0.12)}; invoke(t5560, NM(227), SITE(3756), t5561, uint32_t(4)); }); });
(void)({ const Value t5562 = TX(279); set(c2_9247, NM(49), t5562, SITE(3757)); t5562; });
(void)({ const Value t5563 = c2_9247; invoke(t5563, NM(134), SITE(3758), nullptr, uint32_t(0)); });
(void)({ const double t5564 = (w_9251 * 0.7); set(c2_9247, NM(135), Value(t5564), SITE(3759)); t5564; });
(void)({ const Value t5565 = c2_9247; invoke(t5565, NM(136), SITE(3760), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5566 = c2_9247; invoke(t5566, NM(54), SITE(3761), nullptr, uint32_t(0)); });
(void)({ const Value t5567 = c2_9247; ({ const Value t5568[] = {Value(x_9259), Value(y_9258)}; invoke(t5567, NM(153), SITE(3762), t5568, uint32_t(2)); }); });
(void)({ const Value t5569 = c2_9247; ({ const Value t5570[] = {get(o_9248, NM(85), SITE(3763)), Value((-1.0))}; invoke(t5569, NM(128), SITE(3764), t5570, uint32_t(2)); }); });
(void)({ const Value t5571 = TX(280); set(c2_9247, NM(48), t5571, SITE(3765)); t5571; });
(void)({ const Value t5572 = TX(34); set(c2_9247, NM(52), t5572, SITE(3766)); t5572; });
(void)({ const Value t5574 = ({ const Value t5573[] = {ink_9257}; call(T4_9252, undefined, t5573, uint32_t(1)); }); set(c2_9247, NM(49), t5574, SITE(3767)); t5574; });
(void)({ const double t5575 = (num(al_9250) * 0.95); set(c2_9247, NM(151), Value(t5575), SITE(3768)); t5575; });
(void)({ const Value t5576 = c2_9247; ({ const Value t5577[] = {word3_9256, Value(0.0), Value(0.0)}; invoke(t5576, NM(53), SITE(3769), t5577, uint32_t(3)); }); });
if (less(get(o_9248, NM(292), SITE(3770)), Value(0.3), 1)) {
{
(void)({ const double t5579 = ({ double t5578 = (num(al_9250) * 0.55); (t5578 * num(get(o_9248, NM(292), SITE(3771)))); }); set(c2_9247, NM(151), Value(t5579), SITE(3772)); t5579; });
(void)({ const Value t5580 = TX(281); set(c2_9247, NM(49), t5580, SITE(3773)); t5580; });
(void)({ const Value t5581 = c2_9247; ({ const Value t5582[] = {word3_9256, Value(0.0), Value(0.0)}; invoke(t5581, NM(53), SITE(3774), t5582, uint32_t(3)); }); });
}
}
(void)({ const Value t5583 = c2_9247; invoke(t5583, NM(61), SITE(3775), nullptr, uint32_t(0)); });
return undefined;
}
// bone2 21945
Value f476(Value p_9696, Value T4_9697, Value col_9698, Box* few_9641, Value got_9642, Value c2_9615, bool big3_9628, Value line8_9625, double w_9622) { Globals& G = *now_; 
if (truthy(few_9641->v)) {
return ({ ({ const Value t6644 = got_9642; ({ const Value t6645[] = {listed({p_9696, T4_9697, col_9698, Value(true)})}; invoke(t6644, NM(5), SITE(4560), t6645, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t6646 = c2_9615; invoke(t6646, NM(132), SITE(4561), nullptr, uint32_t(0)); });
(void)({ const Value t6647 = p_9696; ({ const Value t6648[] = {Value(function(w477, "", 2, {c2_9615}, 2))}; invoke(t6647, NM(12), SITE(4562), t6648, uint32_t(1)); }); });
if (big3_9628) {
{
(void)({ const Value t6649 = line8_9625; set(c2_9615, NM(131), t6649, SITE(4563)); t6649; });
(void)({ const Value t6650 = add(T4_9697, Value((1.3 * w_9622))); set(c2_9615, NM(135), t6650, SITE(4564)); t6650; });
(void)({ const Value t6651 = c2_9615; invoke(t6651, NM(136), SITE(4565), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6652 = col_9698; set(c2_9615, NM(131), t6652, SITE(4566)); t6652; });
(void)({ const Value t6654 = ({ const Value t6653[] = {T4_9697, Value((1.1 * w_9622))}; call(G.max2_671, undefined, t6653, uint32_t(2)); }); set(c2_9615, NM(135), t6654, SITE(4567)); t6654; });
(void)({ const Value t6655 = c2_9615; invoke(t6655, NM(136), SITE(4568), nullptr, uint32_t(0)); });
return undefined;
}
Value w476(const Call& c) { (void)c; Box* few_9641 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_9642 = c.fn->held_()[1]; const Value c2_9615 = c.fn->held_()[2]; const bool big3_9628 = truthy(c.fn->held_()[3]); const Value line8_9625 = c.fn->held_()[4]; const double w_9622 = num(c.fn->held_()[5]); return Value(f476(c[0], c[1], c[2], few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622)); }
// function 22069
Value w488(const Call& c) { (void)c;   const Value kit5_9649 = c.fn->held_()[0]; const Value o_9619 = c.fn->held_()[1]; const Value R3_9654 = c.fn->held_()[2]; const Value L2_9655 = c.fn->held_()[3];   
return f493(kit5_9649, get(o_9619, NM(10), SITE(4615)), R3_9654, false, L2_9655);
}
// rake 22385
Value w522(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7080 = listed({listed({Value((num(x_9775) - 0.06)), add(y_9776, Value(0.5))}), listed({add(x_9775, Value(0.2)), Value(0.05)})}); f495(t7080, 0.028, ({ const Value t7079[] = {TX(350)}; call(tint4_9767, undefined, t7079, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7082 = listed({listed({add(x_9775, Value(0.08)), Value(0.04)}), listed({add(x_9775, Value(0.34)), Value(0.04)})}); f495(t7082, 0.04, ({ const Value t7081[] = {TX(69)}; call(tint4_9767, undefined, t7081, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// cash 22420
Value w533(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
(void)({ double t7123 = (num(x_9775) - 0.02); f494(Value(t7123), y_9776, 0.13, 0.06, ({ const Value t7122[] = {TX(360)}; call(tint4_9767, undefined, t7122, uint32_t(1)); }), undefined, area5_9770); });
return undefined;
}
// pan 22571
Value w572(const Call& c) { (void)c;   const Value tint4_9767 = c.fn->held_()[0]; const Value area5_9770 = c.fn->held_()[1]; const Value line8_9768 = c.fn->held_()[2]; const Value c2_9764 = c.fn->held_()[3]; const Value w_9765 = c.fn->held_()[4];   
(void)({ Value t7304 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f495(t7304, 0.025, ({ const Value t7303[] = {TX(69)}; call(tint4_9767, undefined, t7303, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7306 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f495(t7306, 0.025, ({ const Value t7305[] = {TX(69)}; call(tint4_9767, undefined, t7305, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7307[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t7308[] = {TX(405)}; call(tint4_9767, undefined, t7308, uint32_t(1)); })}; call(area5_9770, undefined, t7307, uint32_t(2)); });
return undefined;
}
// leg3 25444
Value f675(double i_10687, bool far6_10688, Value q2_10676, Value o_10675, Value c2_10670, Box* m3_10674, bool step3_10678, bool big3_10679) { 
const Value t10850 = listOf(element(get(q2_10676, NM(103), SITE(6954)), i_10687)); Value X_10689 = element(t10850, 0.0); Value H5_10690 = element(t10850, 1.0); Value T4_10691 = element(t10850, 2.0);
if (truthy(get(o_10675, NM(730), SITE(6955)))) {
return undefined;
}
if (truthy(({ const Value t10851 = get(o_10675, NM(728), SITE(6956)); !truthy(t10851) ? t10851 : Value((i_10687 < 2.0)); }))) {
{
(void)(H5_10690 = Value(({ Value t10852 = H5_10690; (num(t10852) * (1.0 - (0.42 * num(get(o_10675, NM(728), SITE(6957)))))); })));
(void)(X_10689 = add(X_10689, Value(0.05)));
}
}
if (truthy(({ const Value t10853 = get(o_10675, NM(614), SITE(6958)); !truthy(t10853) ? t10853 : Value((i_10687 == 1.0)); }))) {
{
(void)({ const Value t10854 = c2_10670; invoke(t10854, NM(132), SITE(6959), nullptr, uint32_t(0)); });
(void)({ const Value t10855 = c2_10670; ({ const Value t10856[] = {X_10689, H5_10690}; invoke(t10855, NM(139), SITE(6960), t10856, uint32_t(2)); }); });
(void)({ const Value t10857 = c2_10670; ({ const Value t10858[] = {Value(({ Value t10859 = X_10689; (num(t10859) - (0.3 * num(H5_10690))); })), Value((num(H5_10690) * 1.08))}; invoke(t10857, NM(138), SITE(6961), t10858, uint32_t(2)); }); });
(void)({ const Value t10860 = c2_10670; ({ const Value t10861[] = {Value(({ Value t10862 = X_10689; (num(t10862) - (0.72 * num(H5_10690))); })), Value((num(H5_10690) * 0.72))}; invoke(t10860, NM(138), SITE(6962), t10861, uint32_t(2)); }); });
(void)({ const Value t10863 = get(o_10675, NM(134), SITE(6963)); set(c2_10670, NM(131), t10863, SITE(6964)); t10863; });
(void)({ const double t10864 = Jmax(num(T4_10691), (1.1 / num(m3_10674->v))); set(c2_10670, NM(135), Value(t10864), SITE(6965)); t10864; });
(void)({ const Value t10865 = c2_10670; invoke(t10865, NM(136), SITE(6966), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_10692 = (step3_10678 ? ({ Value t10866 = get(o_10675, NM(79), SITE(6967)); add(t10866, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_10687) & i32(3.0)))); }) : Value(0.0)); double sw_10693 = (step3_10678 ? ((std::sin(num(a2_10692)) * num(H5_10690)) * 0.3) : 0.0); double up6_10694 = (step3_10678 ? ((Jmax(0.0, std::cos(num(a2_10692))) * num(H5_10690)) * 0.12) : 0.0); Value kx2_10695 = ({ Value t10868 = add(X_10689, Value((sw_10693 * 0.45))); add(t10868, Value(({ double t10867 = (((i_10687 < 2.0) && less(lengthOf(get(q2_10676, NM(103), SITE(6968)), SITE(6969)), Value(2.0), 1)) ? (-0.05) : 0.02); (t10867 * num(H5_10690)); }))); });
(void)({ const Value t10869 = c2_10670; invoke(t10869, NM(132), SITE(6970), nullptr, uint32_t(0)); });
(void)({ const Value t10870 = c2_10670; ({ const Value t10871[] = {X_10689, H5_10690}; invoke(t10870, NM(139), SITE(6971), t10871, uint32_t(2)); }); });
(void)({ const Value t10872 = c2_10670; ({ const Value t10873[] = {kx2_10695, Value(((num(H5_10690) * 0.5) + up6_10694))}; invoke(t10872, NM(138), SITE(6972), t10873, uint32_t(2)); }); });
(void)({ const Value t10874 = c2_10670; ({ const Value t10875[] = {add(X_10689, Value(sw_10693)), Value((up6_10694 + 0.01))}; invoke(t10874, NM(138), SITE(6973), t10875, uint32_t(2)); }); });
(void)({ const Value t10877 = (far6_10688 ? ({ const Value t10876 = get(o_10675, NM(281), SITE(6974)); truthy(t10876) ? t10876 : get(o_10675, NM(134), SITE(6975)); }) : get(o_10675, NM(134), SITE(6976))); set(c2_10670, NM(131), t10877, SITE(6977)); t10877; });
(void)({ const double t10878 = Jmax(num(T4_10691), (1.1 / num(m3_10674->v))); set(c2_10670, NM(135), Value(t10878), SITE(6978)); t10878; });
(void)({ const Value t10879 = c2_10670; invoke(t10879, NM(136), SITE(6979), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10880 = get(o_10675, NM(610), SITE(6980)); !truthy(t10880) ? t10880 : Value(big3_10679); }))) {
{
(void)({ const Value t10881 = c2_10670; invoke(t10881, NM(132), SITE(6981), nullptr, uint32_t(0)); });
(void)({ const Value t10882 = c2_10670; ({ const Value t10883[] = {add(X_10689, Value(sw_10693)), Value((up6_10694 + 0.012))}; invoke(t10882, NM(139), SITE(6982), t10883, uint32_t(2)); }); });
(void)({ const Value t10884 = c2_10670; ({ const Value t10885[] = {add(X_10689, Value(sw_10693)), Value((up6_10694 + (0.16 * num(H5_10690))))}; invoke(t10884, NM(138), SITE(6983), t10885, uint32_t(2)); }); });
(void)({ const Value t10886 = get(get(o_10675, NM(610), SITE(6984)), NM(742), SITE(6985)); set(c2_10670, NM(131), t10886, SITE(6986)); t10886; });
(void)({ const double t10887 = (Jmax(num(T4_10691), (1.1 / num(m3_10674->v))) * 1.25); set(c2_10670, NM(135), Value(t10887), SITE(6987)); t10887; });
(void)({ const Value t10888 = c2_10670; invoke(t10888, NM(136), SITE(6988), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26485
Value w706(const Call& c) { (void)c;   const Value a2_10941 = c.fn->held_()[0]; const Value H5_10940 = c.fn->held_()[1];  Value __10967 = c[0]; Value e_10968 = c[1]; 
return listed({listed({add(a2_10941, Value((num(add(e_10968, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_10941, Value((num(add(e_10968, Value(1.0))) * 1.4))), H5_10940})});
}
// function 26498
Value w711(const Call& c) { (void)c;   const Value c2_10902 = c.fn->held_()[0]; const Value G14_10915 = c.fn->held_()[1]; const double light4_10983 = num(c.fn->held_()[2]); const Value css11_10903 = c.fn->held_()[3]; const Value I2_10918 = c.fn->held_()[4]; const Value T4_10896 = c.fn->held_()[5]; const Value n3_10908 = c.fn->held_()[6];  Value l_10984 = c[0]; Value k_10985 = c[1]; 
if (!truthy(lengthOf(l_10984, SITE(7509)))) {
return undefined;
}
(void)({ const Value t11723 = c2_10902; invoke(t11723, NM(132), SITE(7510), nullptr, uint32_t(0)); });
for (Walk t11724(l_10984); t11724.next();) { Value e_10986 = t11724.now();
(void)({ const Value t11725 = c2_10902; ({ Arr* t11726 = array(1); spread(t11726, e_10986); const Value t11726r = invoke(t11725, NM(227), SITE(7511), t11726->a, uint32_t(t11726->n)); keep(t11726); t11726r; }); });
}
(void)({ const Value t11729 = f700(({ const Value t11727 = element(G14_10915, k_10985); ({ const Value t11728[] = {Value(function(w712, "", 1, {Value(light4_10983)}, 2))}; invoke(t11727, NM(41), SITE(7512), t11728, uint32_t(1)); }); }), undefined, css11_10903, I2_10918, T4_10896, n3_10908); set(c2_10902, NM(49), t11729, SITE(7513)); t11729; });
(void)({ const Value t11730 = c2_10902; invoke(t11730, NM(134), SITE(7514), nullptr, uint32_t(0)); });
(void)({ const double t11731 = 0.0; set(l_10984, NM(7), Value(t11731), SITE(7515)); t11731; });
return undefined;
}
// function 26601
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10901 = c.fn->held_()[0]; const Value p_10906 = c.fn->held_()[1]; const Value wood4_10921 = c.fn->held_()[2]; const Value T4_10896 = c.fn->held_()[3]; const Value css11_10903 = c.fn->held_()[4]; const Value n3_10908 = c.fn->held_()[5]; const Value G14_10915 = c.fn->held_()[6]; const Value seed2_10898 = c.fn->held_()[7]; const Value land_10907 = c.fn->held_()[8]; const Value K_10894 = c.fn->held_()[9]; const Value I2_10918 = c.fn->held_()[10];   
Value V3_11035 = ({ const Value t11755[] = {get(G.IN_865, NM(837), SITE(7523))}; call(box10_10901, undefined, t11755, uint32_t(1)); }); Value x_11036 = get(p_10906, NM(737), SITE(7524));
(void)({ const Value t11756 = V3_11035; ({ const Value t11757[] = {Value((num(x_11036) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f700(wood4_10921, undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11756, NM(227), SITE(7525), t11757, uint32_t(5)); }); });
(void)({ const Value t11758 = V3_11035; ({ const Value t11759[] = {Value((num(x_11036) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f700(get(T4_10896, NM(833), SITE(7526)), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11758, NM(227), SITE(7527), t11759, uint32_t(6)); }); });
(void)({ const Value t11760 = V3_11035; ({ const Value t11761[] = {Value((num(x_11036) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f700(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11760, NM(227), SITE(7528), t11761, uint32_t(5)); }); });
Value t_11037 = add(x_11036, Value((num(get(p_10906, NM(81), SITE(7529))) * 0.22)));
(void)({ const Value t11762 = V3_11035; ({ const Value t11763[] = {Value((num(t_11037) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f700(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11762, NM(227), SITE(7530), t11763, uint32_t(5)); }); });
(void)({ const Value t11764 = V3_11035; ({ const Value t11765[] = {Value((num(t_11037) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f700(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11764, NM(227), SITE(7531), t11765, uint32_t(5)); }); });
(void)({ const Value t11766 = V3_11035; ({ const Value t11767[] = {Value((num(t_11037) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t11768[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_10908))))}; call(css11_10903, undefined, t11768, uint32_t(2)); }), Value(false)}; invoke(t11766, NM(227), SITE(7532), t11767, uint32_t(6)); }); });
{ double e_11038 = 0.0;
for (; (e_11038 < 3.0); (e_11038 = (e_11038 + 1.0))) {
(void)({ const Value t11770 = V3_11035; ({ const Value t11771[] = {Value(((num(x_11036) - ({ Value t11772 = get(p_10906, NM(81), SITE(7533)); (num(t11772) * (0.2 + (e_11038 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_11038) & i32(1.0))))), f700(element(G14_10915, Jmod(num(add(Value((e_11038 * 2.0)), seed2_10898)), 7.0)), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11770, NM(227), SITE(7534), t11771, uint32_t(6)); }); });
} }
if (equal(land_10907, TX(58))) {
{
double u_11039 = (num(x_11036) - (num(get(p_10906, NM(81), SITE(7535))) * 0.5)); double w_11040 = (0.5 + (0.5 * num(({ const Value t11773[] = {Value((num(get(K_10894, NM(94), SITE(7536))) * 3.0))}; call(G.sin6_859, undefined, t11773, uint32_t(1)); }))));
(void)({ const Value t11774 = V3_11035; ({ const Value t11775[] = {Value(u_11039), Value(1.16), Value(0.1), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11774, NM(207), SITE(7537), t11775, uint32_t(4)); }); });
(void)({ const Value t11776 = V3_11035; ({ const Value t11777[] = {Value(u_11039), Value(1.3), Value(0.07), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11776, NM(207), SITE(7538), t11777, uint32_t(4)); }); });
(void)({ const Value t11778 = V3_11035; ({ const Value t11779[] = {Value((u_11039 + 0.07)), Value((1.2 + (0.1 * w_11040))), Value(0.04), Value(0.12), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11778, NM(227), SITE(7539), t11779, uint32_t(6)); }); });
}
}
return undefined;
}
// function 27537
Value w779(const Call& c) { (void)c;   const Value c2_11359 = c.fn->held_()[0]; const Value draw4_11381 = c.fn->held_()[1]; const Value B8_11382 = c.fn->held_()[2];   
(void)({ const Value t12414 = c2_11359; invoke(t12414, NM(54), SITE(8009), nullptr, uint32_t(0)); });
(void)({ const Value t12415[] = {B8_11382}; call(draw4_11381, undefined, t12415, uint32_t(1)); });
(void)({ const Value t12416 = c2_11359; invoke(t12416, NM(61), SITE(8010), nullptr, uint32_t(0)); });
return undefined;
}
// function 27550
Value w785(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11369 = c.fn->held_()[0]; const Value P14_11370 = c.fn->held_()[1]; const Value warm14_11375 = c.fn->held_()[2]; const Value i_11358 = c.fn->held_()[3];  Value K2_11397 = c[0]; Value B8_11398 = c[1]; 
return ({ const Value t12435 = ({ const Value t12434 = get(look7_11369, NM(417), SITE(8020)); truthy(t12434) ? t12434 : G.house_5346; }); ({ const Value t12436[] = {K2_11397, B8_11398, look7_11369, P14_11370, warm14_11375, i_11358, G.WC_898}; call(t12435, undefined, t12436, uint32_t(7)); }); });
}
// function 28207
Value w850(const Call& c) { (void)c;   const Value v_11647 = c.fn->held_()[0]; const Value S37_11646 = c.fn->held_()[1];  Value a2_11649 = c[0]; Value i_11650 = c[1]; 
return ({ const Value t13489 = a2_11649; ({ const Value t13490[] = {({ Value t13491 = add(get(v_11647, NM(0), SITE(8574)), Value(1.0)); add(t13491, Value((num(i_11650) * 0.75))); }), Value(({ Value t13492 = get(v_11647, NM(77), SITE(8575)); (num(t13492) - (equal(get(get(S37_11646, NM(897), SITE(8576)), NM(9), SITE(8577)), TX(18)) ? 0.95 : 0.35)); })), made(SHAPE(179), {Value(less(get(a2_11649, NM(107), SITE(8578)), Value(0.8), 0))})}; invoke(t13489, NM(886), SITE(8579), t13490, uint32_t(3)); }); });
}
// n 28479
Value w904(const Call& c) { (void)c;     Value S37_11747 = c[0]; 
return ({ const Value t14081 = S37_11747; ({ const Value t14082[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14081, NM(887), SITE(8968), t14082, uint32_t(4)); }); });
}
// function 28851
static Sleeper g968(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11876 = c[0]; 
Value a2_11877 = ({ const Value t14855 = S37_11876; ({ const Value t14856[] = {TX(652), ({ const Value t14857 = S37_11876; ({ const Value t14858[] = {TX(35), TX(32)}; invoke(t14857, NM(887), SITE(9525), t14858, uint32_t(2)); }); })}; invoke(t14855, NM(888), SITE(9526), t14856, uint32_t(2)); }); });
(void)({ const Value t14859 = TX(1023); set(a2_11877, NM(10), t14859, SITE(9527)); t14859; });
(void)({ const Value t14861 = ({ const Value t14860 = TX(900); set(a2_11877, NM(84), t14860, SITE(9528)); t14860; }); set(a2_11877, NM(433), t14861, SITE(9529)); t14861; });
(void)(co_await Each{({ const Value t14862 = a2_11877; ({ const Value t14863[] = {get(S37_11876, NM(0), SITE(9530)), get(S37_11876, NM(74), SITE(9531)), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t14862, NM(886), SITE(9532), t14863, uint32_t(3)); }); })});
Value b_11878 = ({ const Value t14864 = S37_11876; ({ const Value t14865[] = {TX(665)}; invoke(t14864, NM(888), SITE(9533), t14865, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14866 = b_11878; ({ const Value t14867[] = {add(get(S37_11876, NM(0), SITE(9534)), Value(1.0)), get(S37_11876, NM(74), SITE(9535))}; invoke(t14866, NM(886), SITE(9536), t14867, uint32_t(2)); }); })});
(void)({ const double t14868 = 1.0; set(a2_11877, NM(85), Value(t14868), SITE(9537)); t14868; });
(void)({ const double t14869 = (-1.0); set(b_11878, NM(85), Value(t14869), SITE(9538)); t14869; });
(void)(co_await Each{({ const Value t14870 = b_11878; ({ const Value t14871[] = {TX(452), Value(2.0)}; invoke(t14870, NM(890), SITE(9539), t14871, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14872 = b_11878; ({ const Value t14873[] = {TX(969), Value(3.0)}; invoke(t14872, NM(890), SITE(9540), t14873, uint32_t(2)); }); })});
(void)({ const Value t14874 = S37_11876; ({ const Value t14875[] = {TX(932), Value((-24.0)), b_11878}; invoke(t14874, NM(870), SITE(9541), t14875, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14876 = b_11878; ({ const Value t14877[] = {TX(900), Value(1.5), made(SHAPE(92), {TX(1024)})}; invoke(t14876, NM(890), SITE(9542), t14877, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14878 = S37_11876; ({ const Value t14879[] = {({ const Value t14880 = a2_11877; ({ const Value t14881[] = {TX(1006), Value(2.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t14880, NM(890), SITE(9543), t14881, uint32_t(3)); }); }), ({ const Value t14882 = b_11878; ({ const Value t14883[] = {TX(1006), Value(2.0)}; invoke(t14882, NM(890), SITE(9544), t14883, uint32_t(2)); }); })}; invoke(t14878, NM(232), SITE(9545), t14879, uint32_t(2)); }); })});
(void)({ const Value t14884 = S37_11876; ({ const Value t14885[] = {({ const Value t14886 = b_11878; invoke(t14886, NM(892), SITE(9546), nullptr, uint32_t(0)); })}; invoke(t14884, NM(283), SITE(9547), t14885, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14887 = a2_11877; ({ const Value t14888[] = {Value(0.0), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t14887, NM(892), SITE(9548), t14888, uint32_t(2)); }); })});
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29306
Value w1044(const Call& c) { (void)c;     Value b_12034 = c[0]; 
return ({ const Value t15933 = b_12034; ({ const Value t15934[] = {Value(1.0)}; invoke(t15933, NM(892), SITE(10198), t15934, uint32_t(1)); }); });
}
// function 29541
Value w1063(const Call& c) { (void)c;     Value a2_12099 = c[0]; 
return Value(({ const double t16478 = 1.0; set(a2_12099, NM(85), Value(t16478), SITE(10574)); t16478; }));
}
// function 31233
static Sleeper g1257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12593 = c[0]; 
Value o_12594 = ({ const Value t19901 = S37_12593; ({ const Value t19902[] = {({ const Value t19903 = S37_12593; ({ const Value t19904[] = {TX(652), TX(702), TX(867)}; invoke(t19903, NM(887), SITE(12886), t19904, uint32_t(3)); }); }), TX(35)}; invoke(t19901, NM(888), SITE(12887), t19902, uint32_t(2)); }); }); Value c2_12595 = ({ const Value t19905 = S37_12593; ({ const Value t19906[] = {TX(891), o_12594}; invoke(t19905, NM(889), SITE(12888), t19906, uint32_t(2)); }); });
(void)({ const Value t19907 = ({ 0.0; undefined; }); set(o_12594, NM(10), t19907, SITE(12889)); t19907; });
(void)(co_await Each{({ const Value t19908 = o_12594; ({ const Value t19909[] = {get(S37_12593, NM(0), SITE(12890)), get(S37_12593, NM(74), SITE(12891)), G.slow_932}; invoke(t19908, NM(886), SITE(12892), t19909, uint32_t(3)); }); })});
(void)({ const bool t19910 = true; set(c2_12595, NM(891), Value(t19910), SITE(12893)); t19910; });
(void)({ const Value t19911 = TX(1253); set(c2_12595, NM(914), t19911, SITE(12894)); t19911; });
(void)(co_await Each{({ const Value t19912 = o_12594; ({ const Value t19913[] = {TX(47), Value(4.0)}; invoke(t19912, NM(890), SITE(12895), t19913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19914 = o_12594; ({ const Value t19915[] = {TX(45), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t19914, NM(890), SITE(12896), t19915, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19916 = o_12594; ({ const Value t19917[] = {TX(743), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t19916, NM(890), SITE(12897), t19917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19918 = o_12594; ({ const Value t19919[] = {TX(46), ({ const Value t19920 = S37_12593; ({ const Value t19921[] = {Value(6.0), Value(12.0)}; invoke(t19920, NM(86), SITE(12898), t19921, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t19918, NM(890), SITE(12899), t19919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19922 = o_12594; ({ const Value t19923[] = {TX(770), Value(2.4), made(SHAPE(171), {Value((-1.0))})}; invoke(t19922, NM(890), SITE(12900), t19923, uint32_t(3)); }); })});
(void)({ const Value t19924 = TX(891); set(c2_12595, NM(914), t19924, SITE(12901)); t19924; });
(void)({ const bool t19925 = false; set(c2_12595, NM(891), Value(t19925), SITE(12902)); t19925; });
(void)(co_await Each{({ const Value t19926 = o_12594; ({ const Value t19927[] = {Value(1.0), G.slow_932}; invoke(t19926, NM(892), SITE(12903), t19927, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pen7 41308
Value f1560(Value w_14349, Value al_14350, double u_14306, Value ctx_14280, Value base9_14308) { if (missing(al_14350)) al_14350 = Value(1.0); 
(void)({ const double t25251 = (num(w_14349) / u_14306); set(ctx_14280, NM(135), Value(t25251), SITE(16664)); t25251; });
(void)({ const double t25252 = (num(base9_14308) * num(al_14350)); set(ctx_14280, NM(151), Value(t25252), SITE(16665)); t25252; });
return undefined;
}
// function 42761
Value w1645(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14710 = c.fn->held_()[0]; const Value c2_14689 = c.fn->held_()[1]; const Value m3_14700 = c.fn->held_()[2]; const Value PX_14693 = c.fn->held_()[3]; const Value z_14699 = c.fn->held_()[4]; const Value PY_14694 = c.fn->held_()[5]; const Value world_14695 = c.fn->held_()[6];  Value X_14879 = c[0]; Value t_14880 = c[1]; Value i_14881 = c[2]; 
double l_14882 = (0.25 + (0.9 * Jpow(num(({ const Value t26949[] = {sd_14710, Value(1052.0), i_14881}; call(G.hash_29, undefined, t26949, uint32_t(3)); })), 2.0))); double g_14883 = (num(({ const Value t26950[] = {sd_14710, Value(1053.0), i_14881}; call(G.hash_29, undefined, t26950, uint32_t(3)); })) - 0.5); const Value t26951 = listOf(f1638(X_14879, Value((num(t_14880) - 0.2)), PX_14693, z_14699, m3_14700, PY_14694, world_14695)); Value x_14884 = element(t26951, 0.0); Value y_14885 = element(t26951, 1.0);
(void)({ const Value t26952 = c2_14689; ({ const Value t26953[] = {x_14884, y_14885}; invoke(t26952, NM(139), SITE(17782), t26953, uint32_t(2)); }); });
(void)({ const Value t26954 = c2_14689; ({ const Value t26955[] = {add(x_14884, Value(((g_14883 * 0.9) * num(m3_14700)))), add(y_14885, Value(((l_14882 * 0.4) * num(m3_14700)))), add(x_14884, Value((((g_14883 * 0.6) * l_14882) * num(m3_14700)))), add(y_14885, Value((l_14882 * num(m3_14700))))}; invoke(t26954, NM(322), SITE(17783), t26955, uint32_t(4)); }); });
if (truthy(double(i32(num(i_14881)) & i32(1.0)))) {
{
(void)({ const Value t26956 = c2_14689; ({ const Value t26957[] = {add(x_14884, Value(((g_14883 * 0.5) * num(m3_14700)))), add(y_14885, Value(((l_14882 * 0.35) * num(m3_14700))))}; invoke(t26956, NM(139), SITE(17784), t26957, uint32_t(2)); }); });
(void)({ const Value t26958 = c2_14689; ({ const Value t26959[] = {add(x_14884, Value((((g_14883 * 0.5) - 0.22) * num(m3_14700)))), add(y_14885, Value(((l_14882 * 0.75) * num(m3_14700))))}; invoke(t26958, NM(138), SITE(17785), t26959, uint32_t(2)); }); });
}
}
return undefined;
}
// red 51492
Value f1969(Value x_18101, Value yy_18102, Value a2_18103, Box* L2_17171, double m3_18074, double haze2_18078, Box* c2_17118, Box* X_18075, Box* y_18076) { Globals& G = *now_; if (missing(a2_18103)) a2_18103 = Value(1.0); 
if (less(get(L2_17171->v, NM(179), SITE(22146)), Value(0.02), 0)) {
return undefined;
}
Value q2_18104 = ({ const Value t34311[] = {Value(((1.6 * m3_18074) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp_25, undefined, t34311, uint32_t(3)); });
(void)({ Value t34314 = c2_17118->v; ({ const Value t34313 = ({ const Value t34312[] = {G.RED4_1387, Value(((num(get(L2_17171->v, NM(179), SITE(22147))) * num(a2_18103)) * (0.9 - (0.5 * haze2_18078))))}; call(G.css_1312, undefined, t34312, uint32_t(2)); }); set(t34314, NM(49), t34313, SITE(22148)); t34313; }); });
(void)({ const Value t34315 = c2_17118->v; ({ const Value t34316[] = {Value(({ Value t34318 = ({ Value t34317 = X_18075->v; add(t34317, Value((num(x_18101) * m3_18074))); }); (num(t34318) - (num(q2_18104) / 2.0)); })), Value(({ double t34320 = ({ Value t34319 = y_18076->v; (num(t34319) - (num(yy_18102) * m3_18074)); }); (t34320 - (num(q2_18104) / 2.0)); })), q2_18104, q2_18104}; invoke(t34315, NM(235), SITE(22149), t34316, uint32_t(4)); }); });
return undefined;
}
Value w1969(const Call& c) { (void)c; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18074 = num(c.fn->held_()[1]); const double haze2_18078 = num(c.fn->held_()[2]); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_18075 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_18076 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f1969(c[0], c[1], c[2], L2_17171, m3_18074, haze2_18078, c2_17118, X_18075, y_18076)); }
// looks 52176
Value f1991(Value i_18353, Value world_17120) { Globals& G = *now_; 
Value P15_18355 = ({ const Value t34717 = get(get(world_17120, NM(62), SITE(22368)), NM(101), SITE(22369)); truthy(t34717) ? t34717 : Value(object()); }); Value S_2_18356 = ({ const Value t34718 = get(P15_18355, NM(109), SITE(22370)); truthy(t34718) ? t34718 : G.SHIRTS_1432; }); Value T__18357 = ({ const Value t34719 = get(P15_18355, NM(103), SITE(22371)); truthy(t34719) ? t34719 : G.TROUSERS_1433; }); Value H_2_18358 = ({ const Value t34720 = get(P15_18355, NM(104), SITE(22372)); truthy(t34720) ? t34720 : G.HAIRS_1434; }); Value K_2_18359 = ({ const Value t34721 = get(P15_18355, NM(105), SITE(22373)); truthy(t34721) ? t34721 : listed({TX(290), TX(1008), TX(1670)}); });
return made(SHAPE(382), {element(S_2_18356, double(i32(({ Value t34722 = f1992(0.0, world_17120, i_18353); (num(t34722) * num(lengthOf(S_2_18356, SITE(22374)))); })) | i32(0.0))), element(T__18357, double(i32(({ Value t34723 = f1992(1.0, world_17120, i_18353); (num(t34723) * num(lengthOf(T__18357, SITE(22375)))); })) | i32(0.0))), element(H_2_18358, double(i32(({ Value t34724 = f1992(2.0, world_17120, i_18353); (num(t34724) * num(lengthOf(H_2_18358, SITE(22376)))); })) | i32(0.0))), element(K_2_18359, double(i32(({ Value t34725 = f1992(3.0, world_17120, i_18353); (num(t34725) * num(lengthOf(K_2_18359, SITE(22377)))); })) | i32(0.0)))});
}
Value w1991(const Call& c) { (void)c; const Value world_17120 = c.fn->held_()[0]; return Value(f1991(c[0], world_17120)); }
// drawAhead 53667
Value f2203(Value c2_19566, Value box10_19567, Value world_19568, Value st4_19569) { Globals& G = *now_; 
const Value t37214 = box10_19567; needObject(t37214); Value x_19570 = get(t37214, NM(0), SITE(23877)); Value y_19571 = get(t37214, NM(33), SITE(23878)); Value w_19572 = get(t37214, NM(32), SITE(23879)); Value h4_19573 = get(t37214, NM(155), SITE(23880)); Value km_19574 = ({ const Value t37215 = get(st4_19569, NM(1463), SITE(23881)); truthy(t37215) ? t37215 : Value(20.0); }); double a2_19575 = ({ Value t37216 = get(st4_19569, NM(81), SITE(23882)); (num(t37216) - (num(km_19574) * 60.0)); }); Value b_19576 = ({ Value t37217 = get(st4_19569, NM(81), SITE(23883)); add(t37217, Value((num(km_19574) * 940.0))); }); double D9_19577 = Jround(({ double t37218 = (num(km_19574) * 1000.0); (t37218 / Jround((num(w_19572) / 3.0))); })); double R3_19578 = (std::ceil((G.CLIMB_1440 / D9_19577)) + 1.0); double i0_19579 = std::floor((a2_19575 / D9_19577)); double i1_19580 = std::ceil((num(b_19576) / D9_19577)); double N8_19581 = ((i1_19580 - i0_19579) + (2.0 * R3_19578)); Value H5_19582 = ({ const Value t37219 = world_19568; ({ const Value t37220[] = {Value(((i0_19579 - R3_19578) * D9_19577)), Value(((i1_19580 + R3_19578) * D9_19577)), Value(N8_19581)}; invoke(t37219, NM(372), SITE(23884), t37220, uint32_t(3)); }); });
Value l_19585 = listed({listed({Value(a2_19575), f2205(Value(a2_19575), D9_19577, H5_19582, i0_19579, R3_19578)})});
{ double i_19609 = (i0_19579 + 1.0);
for (; (i_19609 < i1_19580); (i_19609 = (i_19609 + 1.0))) {
(void)({ const Value t37222 = l_19585; ({ const Value t37223[] = {listed({Value((i_19609 * D9_19577)), f2204(i_19609, H5_19582, i0_19579, R3_19578)})}; invoke(t37222, NM(5), SITE(23885), t37223, uint32_t(1)); }); });
} }
(void)({ const Value t37224 = l_19585; ({ const Value t37225[] = {listed({b_19576, f2205(b_19576, D9_19577, H5_19582, i0_19579, R3_19578)})}; invoke(t37224, NM(5), SITE(23886), t37225, uint32_t(1)); }); });
Box* lo_19586 = box(Value(INFINITY)); Value hi_19587 = Value((-INFINITY));
for (Walk t37226(l_19585); t37226.next();) { Value q2_19610 = t37226.now();
{
if (({ Value t37227 = element(q2_19610, 1.0); less(t37227, lo_19586->v, 0); })) {
(void)(lo_19586->v = element(q2_19610, 1.0));
}
if (({ Value t37228 = element(q2_19610, 1.0); less(t37228, hi_19587, 1); })) {
(void)(hi_19587 = element(q2_19610, 1.0));
}
}
}
Value air_19588 = get(st4_19569, NM(465), SITE(23887)); double span6_19589 = Jmax(120.0, ({ Value t37229 = hi_19587; (num(t37229) - num(lo_19586->v)); })); double base9_19590 = (num(add(y_19571, h4_19573)) - 15.0);

(void)({ const Value t37230 = c2_19566; invoke(t37230, NM(54), SITE(23888), nullptr, uint32_t(0)); });
(void)({ const Value t37231 = c2_19566; invoke(t37231, NM(132), SITE(23889), nullptr, uint32_t(0)); });
(void)f2209(l_19585, c2_19566, x_19570, a2_19575, b_19576, w_19572, base9_19590, lo_19586, span6_19589, h4_19573, air_19588);
(void)({ const Value t37232 = c2_19566; ({ const Value t37233[] = {add(x_19570, w_19572), Value(base9_19590)}; invoke(t37232, NM(138), SITE(23890), t37233, uint32_t(2)); }); });
(void)({ const Value t37234 = c2_19566; ({ const Value t37235[] = {x_19570, Value(base9_19590)}; invoke(t37234, NM(138), SITE(23891), t37235, uint32_t(2)); }); });
(void)({ const Value t37236 = c2_19566; invoke(t37236, NM(137), SITE(23892), nullptr, uint32_t(0)); });
if (truthy(air_19588)) {
{
Value q2_19616 = ({ const Value t37237 = c2_19566; ({ const Value t37238[] = {x_19570, Value(0.0), add(x_19570, w_19572), Value(0.0)}; invoke(t37237, NM(225), SITE(23893), t37238, uint32_t(4)); }); });
for (Walk t37239(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t37239.next();) { const Value t37240 = listOf(t37239.now()); Value p2_19617 = element(t37240, 0.0); Value a3_19618 = element(t37240, 1.0);
(void)({ const Value t37241 = q2_19616; ({ const Value t37242[] = {p2_19617, glue({TX(1724), a3_19618, TX(74)})}; invoke(t37241, NM(226), SITE(23894), t37242, uint32_t(2)); }); });
}
(void)({ const Value t37243 = q2_19616; set(c2_19566, NM(49), t37243, SITE(23895)); t37243; });
}
} else {
(void)({ const Value t37244 = TX(1725); set(c2_19566, NM(49), t37244, SITE(23896)); t37244; });
}
(void)({ const Value t37245 = c2_19566; invoke(t37245, NM(134), SITE(23897), nullptr, uint32_t(0)); });
if (truthy(air_19588)) {
{
(void)({ const Value t37246 = TX(1726); set(c2_19566, NM(55), t37246, SITE(23898)); t37246; });
(void)({ const double t37247 = 4.0; set(c2_19566, NM(56), Value(t37247), SITE(23899)); t37247; });
}
}
(void)({ const Value t37248 = c2_19566; invoke(t37248, NM(132), SITE(23900), nullptr, uint32_t(0)); });
(void)f2209(l_19585, c2_19566, x_19570, a2_19575, b_19576, w_19572, base9_19590, lo_19586, span6_19589, h4_19573, air_19588);
(void)({ const Value t37249 = (truthy(air_19588) ? get(G.C_113, NM(59), SITE(23901)) : get(G.C_113, NM(210), SITE(23902))); set(c2_19566, NM(131), t37249, SITE(23903)); t37249; });
(void)({ const double t37250 = 1.2; set(c2_19566, NM(135), Value(t37250), SITE(23904)); t37250; });
(void)({ const Value t37251 = c2_19566; invoke(t37251, NM(136), SITE(23905), nullptr, uint32_t(0)); });
(void)({ const Value t37252 = get(G.C_113, NM(1464), SITE(23906)); set(c2_19566, NM(49), t37252, SITE(23907)); t37252; });
(void)({ const Value t37253 = c2_19566; ({ const Value t37254[] = {x_19570, Value(base9_19590), w_19572, Value(1.0)}; invoke(t37253, NM(235), SITE(23908), t37254, uint32_t(4)); }); });
double mile_19595 = (equal(get(st4_19569, NM(830), SITE(23909)), TX(640)) ? 1609.344 : 1000.0);
(void)({ const Value t37256 = ({ const Value t37255[] = {Value(11.0)}; call(G.F_114, undefined, t37255, uint32_t(1)); }); set(c2_19566, NM(48), t37256, SITE(23910)); t37256; });
(void)({ const Value t37257 = TX(34); set(c2_19566, NM(52), t37257, SITE(23911)); t37257; });
{ double q2_19619 = 0.0;
for (; ({ double t37259 = (q2_19619 * mile_19595); (t37259 < (num(b_19576) - num(get(st4_19569, NM(81), SITE(23912))))); }); (q2_19619 = (q2_19619 + 1.0))) {
{
Value p2_19620 = f2206(({ Value t37260 = get(st4_19569, NM(81), SITE(23913)); add(t37260, Value((q2_19619 * mile_19595))); }), x_19570, a2_19575, b_19576, w_19572); bool big3_19621 = (Jmod(q2_19619, 5.0) == 0.0);
(void)({ const Value t37261 = (truthy(air_19588) ? get(G.C_113, NM(59), SITE(23914)) : (big3_19621 ? get(G.C_113, NM(210), SITE(23915)) : get(G.C_113, NM(1464), SITE(23916)))); set(c2_19566, NM(49), t37261, SITE(23917)); t37261; });
(void)({ const Value t37262 = c2_19566; ({ const Value t37263[] = {p2_19620, Value(base9_19590), Value(1.0), Value((big3_19621 ? 5.0 : 3.0))}; invoke(t37262, NM(235), SITE(23918), t37263, uint32_t(4)); }); });
if (truthy(({ const Value t37265 = ({ const bool t37264 = big3_19621; !t37264 ? Value(t37264) : Value(q2_19619); }); !truthy(t37265) ? t37265 : Value(less(p2_19620, Value((num(add(x_19570, w_19572)) - 14.0)), 0)); }))) {
(void)({ const Value t37266 = c2_19566; ({ const Value t37267[] = {({ double t37268 = q2_19619; add(Value(t37268), ((q2_19619 == 5.0) ? (equal(get(st4_19569, NM(830), SITE(23919)), TX(640)) ? TX(1688) : TX(1689)) : TX(26))); }), p2_19620, Value((base9_19590 + 14.0))}; invoke(t37266, NM(53), SITE(23920), t37267, uint32_t(3)); }); });
}
}
} }
double per_19596 = ((num(b_19576) - a2_19575) / num(w_19572)); Value all6_19597 = ({ const Value t37269 = world_19568; ({ const Value t37270[] = {Value((a2_19575 - 9000.0)), add(b_19576, Value(6000.0))}; invoke(t37269, NM(83), SITE(23921), t37270, uint32_t(2)); }); }); Value lofty_19598 = ({ const Value t37272 = get(get(world_19568, NM(62), SITE(23922)), NM(572), SITE(23923)); !truthy(t37272) ? t37272 : ({ const Value t37271[] = {world_19568}; call(G.landOf_1420, undefined, t37271, uint32_t(1)); }); }); Value eye3_19599 = ({ const Value t37276 = ({ Value t37274; t37274 = ({ const Value t37275 = get(get(world_19568, NM(62), SITE(23924)), NM(1305), SITE(23925)); if (t37275.none()) goto L37273; get(t37275, NM(772), SITE(23926)); }); L37273: t37274; }); truthy(t37276) ? t37276 : get(G.CAM_1377, NM(772), SITE(23927)); }); Value marks3_19601 = Value(array());
for (Walk t37277(all6_19597); t37277.next();) { Value i_19623 = t37277.now();
{
Value K_19624 = get(i_19623, NM(9), SITE(23928)); Value S_2_19625 = (equal(K_19624, TX(159)) ? ({ const Value t37278[] = {get(get(world_19568, NM(62), SITE(23929)), NM(1), SITE(23930)), get((truthy(lofty_19598) ? ({ const Value t37279 = lofty_19598; ({ const Value t37280[] = {i_19623, eye3_19599}; invoke(t37279, NM(1459), SITE(23931), t37280, uint32_t(2)); }); }) : i_19623), NM(140), SITE(23932))}; call(G.sightOf_232, undefined, t37278, uint32_t(2)); }) : null); double id_19626 = (std::fabs(Jmod((num(get(i_19623, NM(81), SITE(23933))) * 7.919), 1000.0)) / 1000.0); double long3_19627 = (truthy(get(i_19623, NM(82), SITE(23936))) ? ({ Value t37281 = get(i_19623, NM(82), SITE(23934)); (num(t37281) - num(get(i_19623, NM(81), SITE(23935)))); }) : 0.0); Value at__19628 = (equal(K_19624, TX(42)) ? add(get(i_19623, NM(81), SITE(23937)), Value((long3_19627 / 2.0))) : get(i_19623, NM(81), SITE(23938)));
Value m3_19629 = (equal(K_19624, TX(17)) ? listed({TX(17), Value(5.0), TX(26), Value(0.0)}) : (equal(K_19624, TX(18)) ? listed({TX(18), Value(4.0), TX(26), Value(0.0)}) : (equal(K_19624, TX(42)) ? listed({TX(42), Value(3.0), ((long3_19627 > 500.0) ? ({ const Value t37282 = get(i_19623, NM(18), SITE(23939)); truthy(t37282) ? t37282 : TX(26); }) : TX(26)), Value(2.0)}) : (equal(K_19624, TX(163)) ? listed({TX(163), Value(2.0), TX(1727), Value(1.0)}) : (equal(K_19624, TX(162)) ? listed({TX(26), Value(0.0), ({ Value t37283 = add(get(i_19623, NM(18), SITE(23940)), TX(183)); add(t37283, f2211(get(i_19623, NM(338), SITE(23941)), st4_19569)); }), Value(9.0)}) : (equal(K_19624, TX(97)) ? listed({TX(26), Value(0.0), get(i_19623, NM(18), SITE(23942)), Value(7.0)}) : (truthy(({ const Value t37284 = S_2_19625; !truthy(t37284) ? t37284 : Value(!truthy(get(S_2_19625, NM(1466), SITE(23946)))); })) ? listed({get(S_2_19625, NM(1465), SITE(23943)), Value(1.0), (equal(get(S_2_19625, NM(18), SITE(23945)), TX(76)) ? TX(26) : get(S_2_19625, NM(18), SITE(23944))), Value(3.0)}) : null)))))));
if (truthy(m3_19629)) {
(void)({ const Value t37285 = marks3_19601; ({ const Value t37286[] = {made(SHAPE(394), {at__19628, Value(long3_19627), element(m3_19629, 0.0), add(element(m3_19629, 1.0), Value(id_19626)), element(m3_19629, 2.0), add(element(m3_19629, 3.0), Value(id_19626)), Value(0.0)})}; invoke(t37285, NM(5), SITE(23947), t37286, uint32_t(1)); }); });
}
}
}
(void)({ const Value t37288 = ({ const Value t37287[] = {Value(11.0), Value(600.0)}; call(G.F_114, undefined, t37287, uint32_t(2)); }); set(c2_19566, NM(48), t37288, SITE(23948)); t37288; });
for (Walk t37289(marks3_19601); t37289.next();) { Value q2_19630 = t37289.now();
if (truthy(get(q2_19630, NM(18), SITE(23949)))) {
(void)({ const double t37292 = (num(get(({ const Value t37290 = c2_19566; ({ const Value t37291[] = {get(q2_19630, NM(18), SITE(23950))}; invoke(t37290, NM(50), SITE(23951), t37291, uint32_t(1)); }); }), NM(51), SITE(23952))) / 2.0); set(q2_19630, NM(736), Value(t37292), SITE(23953)); t37292; });
}
}
for (Walk t37293(all6_19597); t37293.next();) { Value i_19631 = t37293.now();
{
if ((!equal(get(i_19631, NM(9), SITE(23954)), TX(42)) && !equal(get(i_19631, NM(9), SITE(23955)), TX(41)))) {
continue;
}
Value p2_19632 = f2206(get(i_19631, NM(81), SITE(23956)), x_19570, a2_19575, b_19576, w_19572); Value e_19633 = f2206(get(i_19631, NM(82), SITE(23957)), x_19570, a2_19575, b_19576, w_19572);
if ((less(p2_19632, add(x_19570, w_19572), 1) || less(e_19633, x_19570, 0))) {
continue;
}
bool t_19634 = equal(get(i_19631, NM(9), SITE(23958)), TX(42));
(void)({ const Value t37294 = (t_19634 ? get(G.C_113, NM(1467), SITE(23959)) : get(G.C_113, NM(60), SITE(23960))); set(c2_19566, NM(131), t37294, SITE(23961)); t37294; });
(void)({ const double t37295 = (t_19634 ? 2.4 : 1.4); set(c2_19566, NM(135), Value(t37295), SITE(23962)); t37295; });
(void)({ const Value t37296 = c2_19566; invoke(t37296, NM(132), SITE(23963), nullptr, uint32_t(0)); });
(void)({ const Value t37297 = c2_19566; ({ const Value t37298[] = {p2_19632, Value(f2207(({ const Value t37299 = world_19568; ({ const Value t37300[] = {get(i_19631, NM(81), SITE(23964))}; invoke(t37299, NM(338), SITE(23965), t37300, uint32_t(1)); }); }), base9_19590, lo_19586, span6_19589, h4_19573, air_19588))}; invoke(t37297, NM(139), SITE(23966), t37298, uint32_t(2)); }); });
(void)({ const Value t37301 = c2_19566; ({ const Value t37302[] = {Value(Jmax(num(add(p2_19632, Value(2.0))), num(e_19633))), Value(f2207(({ const Value t37303 = world_19568; ({ const Value t37304[] = {get(i_19631, NM(82), SITE(23967))}; invoke(t37303, NM(338), SITE(23968), t37304, uint32_t(1)); }); }), base9_19590, lo_19586, span6_19589, h4_19573, air_19588))}; invoke(t37301, NM(138), SITE(23969), t37302, uint32_t(2)); }); });
(void)({ const Value t37305 = c2_19566; invoke(t37305, NM(136), SITE(23970), nullptr, uint32_t(0)); });
}
}
for (Walk t37306(marks3_19601); t37306.next();) { Value q2_19635 = t37306.now();
{
Value p2_19636 = f2206(get(q2_19635, NM(81), SITE(23971)), x_19570, a2_19575, b_19576, w_19572);
if ((less(p2_19636, Value((num(x_19570) - 8.0)), 0) || less(p2_19636, add(add(x_19570, w_19572), Value(8.0)), 1))) {
continue;
}
double py3_19637 = f2207(({ const Value t37307 = world_19568; ({ const Value t37308[] = {get(q2_19635, NM(81), SITE(23972))}; invoke(t37307, NM(338), SITE(23973), t37308, uint32_t(1)); }); }), base9_19590, lo_19586, span6_19589, h4_19573, air_19588); double gone2_19638 = (({ Value t37310 = ({ Value t37309 = get(q2_19635, NM(81), SITE(23974)); add(t37309, Value((num(get(q2_19635, NM(123), SITE(23975))) / 2.0))); }); less(t37310, get(st4_19569, NM(81), SITE(23976)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t37313 = get(q2_19635, NM(1465), SITE(23977)); !truthy(t37313) ? t37313 : Value(!truthy(({ const Value t37311 = marks3_19601; ({ const Value t37312[] = {Value(function(w2212, "", 1, {q2_19635, Value(per_19596)}, 2))}; invoke(t37311, NM(8), SITE(23978), t37312, uint32_t(1)); }); }))); }))) {
{
(void)({ const double t37314 = (num(f2208(p2_19636, x_19570, w_19572)) * gone2_19638); set(c2_19566, NM(151), Value(t37314), SITE(23979)); t37314; });
if ((equal(get(q2_19635, NM(1465), SITE(23980)), TX(17)) || equal(get(q2_19635, NM(1465), SITE(23981)), TX(18)))) {
{
(void)({ const Value t37315 = get(G.C_113, NM(867), SITE(23982)); set(c2_19566, NM(49), t37315, SITE(23983)); t37315; });
(void)({ const Value t37316 = c2_19566; invoke(t37316, NM(132), SITE(23984), nullptr, uint32_t(0)); });
(void)({ const Value t37317 = c2_19566; ({ const Value t37318[] = {Value((num(p2_19636) - 5.0)), Value((py3_19637 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t37317, NM(1468), SITE(23985), t37318, uint32_t(5)); }); });
(void)({ const Value t37319 = c2_19566; invoke(t37319, NM(134), SITE(23986), nullptr, uint32_t(0)); });
if (equal(get(q2_19635, NM(1465), SITE(23987)), TX(18))) {
{
(void)({ const Value t37320 = TX(1341); set(c2_19566, NM(49), t37320, SITE(23988)); t37320; });
(void)({ const Value t37322 = ({ const Value t37321[] = {Value(9.5), Value(700.0)}; call(G.F_114, undefined, t37321, uint32_t(2)); }); set(c2_19566, NM(48), t37322, SITE(23989)); t37322; });
(void)({ const Value t37323 = c2_19566; ({ const Value t37324[] = {TX(1424), p2_19636, Value((py3_19637 - 4.2))}; invoke(t37323, NM(53), SITE(23990), t37324, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t37325 = TX(1341); set(c2_19566, NM(49), t37325, SITE(23991)); t37325; });
(void)({ const Value t37326 = c2_19566; ({ const Value t37327[] = {Value((num(p2_19636) - 2.8)), Value((py3_19637 - 11.0)), Value(4.0), Value(7.0)}; invoke(t37326, NM(235), SITE(23992), t37327, uint32_t(4)); }); });
(void)({ const Value t37328 = get(G.C_113, NM(867), SITE(23993)); set(c2_19566, NM(49), t37328, SITE(23994)); t37328; });
(void)({ const Value t37329 = c2_19566; ({ const Value t37330[] = {Value((num(p2_19636) - 1.8)), Value((py3_19637 - 10.0)), Value(2.0), Value(2.0)}; invoke(t37329, NM(235), SITE(23995), t37330, uint32_t(4)); }); });
(void)({ const Value t37331 = TX(1341); set(c2_19566, NM(131), t37331, SITE(23996)); t37331; });
(void)({ const double t37332 = 1.0; set(c2_19566, NM(135), Value(t37332), SITE(23997)); t37332; });
(void)({ const Value t37333 = c2_19566; invoke(t37333, NM(132), SITE(23998), nullptr, uint32_t(0)); });
(void)({ const Value t37334 = c2_19566; ({ const Value t37335[] = {add(p2_19636, Value(1.4)), Value((py3_19637 - 6.0))}; invoke(t37334, NM(139), SITE(23999), t37335, uint32_t(2)); }); });
(void)({ const Value t37336 = c2_19566; ({ const Value t37337[] = {add(p2_19636, Value(3.2)), Value((py3_19637 - 6.0))}; invoke(t37336, NM(138), SITE(24000), t37337, uint32_t(2)); }); });
(void)({ const Value t37338 = c2_19566; ({ const Value t37339[] = {add(p2_19636, Value(3.2)), Value((py3_19637 - 9.4))}; invoke(t37338, NM(138), SITE(24001), t37339, uint32_t(2)); }); });
(void)({ const Value t37340 = c2_19566; invoke(t37340, NM(136), SITE(24002), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t37342 = ({ const Value t37341[] = {Value(12.0), Value(700.0)}; call(G.F_114, undefined, t37341, uint32_t(2)); }); set(c2_19566, NM(48), t37342, SITE(24003)); t37342; });
(void)({ Value t37343 = get(q2_19635, NM(1465), SITE(24004)); f54(c2_19566, t37343, p2_19636, (py3_19637 - 2.5), (equal(get(q2_19635, NM(1465), SITE(24007)), TX(75)) ? get(G.C_113, NM(58), SITE(24005)) : get(G.C_113, NM(59), SITE(24006))), TX(1725)); });
}
}
}
}
if (truthy(({ const Value t37346 = get(q2_19635, NM(18), SITE(24008)); !truthy(t37346) ? t37346 : Value(!truthy(({ const Value t37344 = marks3_19601; ({ const Value t37345[] = {Value(function(w2213, "", 1, {q2_19635, Value(per_19596)}, 2))}; invoke(t37344, NM(8), SITE(24009), t37345, uint32_t(1)); }); }))); }))) {
{
(void)({ const double t37347 = (num(f2208(p2_19636, x_19570, w_19572)) * gone2_19638); set(c2_19566, NM(151), Value(t37347), SITE(24010)); t37347; });
(void)({ const Value t37348 = (less(get(q2_19635, NM(86), SITE(24013)), Value(7.0), 1) ? get(G.C_113, NM(60), SITE(24011)) : get(G.C_113, NM(59), SITE(24012))); set(c2_19566, NM(49), t37348, SITE(24014)); t37348; });
(void)({ const Value t37350 = ({ const Value t37349[] = {Value(11.0), Value(600.0)}; call(G.F_114, undefined, t37349, uint32_t(2)); }); set(c2_19566, NM(48), t37350, SITE(24015)); t37350; });
(void)({ const Value t37351 = c2_19566; ({ const Value t37352[] = {get(q2_19635, NM(18), SITE(24016)), ({ const Value t37353[] = {p2_19636, add(x_19570, get(q2_19635, NM(736), SITE(24017))), Value(({ Value t37354 = add(x_19570, w_19572); (num(t37354) - num(get(q2_19635, NM(736), SITE(24018)))); }))}; call(G.clamp_25, undefined, t37353, uint32_t(3)); }), add(y_19571, Value(10.0))}; invoke(t37351, NM(53), SITE(24019), t37352, uint32_t(3)); }); });
if ((!truthy(get(q2_19635, NM(1465), SITE(24020))) && ((py3_19637 - num(y_19571)) > 20.0))) {
{
(void)({ const Value t37355 = get(G.C_113, NM(1464), SITE(24021)); set(c2_19566, NM(49), t37355, SITE(24022)); t37355; });
(void)({ const Value t37356 = c2_19566; ({ const Value t37357[] = {p2_19636, add(y_19571, Value(14.0)), Value(1.0), Value(((py3_19637 - num(y_19571)) - 17.0))}; invoke(t37356, NM(235), SITE(24023), t37357, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t37358 = 1.0; set(c2_19566, NM(151), Value(t37358), SITE(24024)); t37358; });
}
}
(void)({ const Value t37360 = ({ const Value t37359[] = {Value(11.0)}; call(G.F_114, undefined, t37359, uint32_t(1)); }); set(c2_19566, NM(48), t37360, SITE(24025)); t37360; });
(void)({ const Value t37361 = get(G.C_113, NM(58), SITE(24026)); set(c2_19566, NM(49), t37361, SITE(24027)); t37361; });

{ double i_19642 = i0_19579;
for (; (i_19642 <= i1_19580); (i_19642 = (i_19642 + 1.0))) {
{
double g_19643 = f2214(i_19642, D9_19577, H5_19582, i0_19579, R3_19578); Value p2_19644 = f2206(Value((i_19642 * D9_19577)), x_19570, a2_19575, b_19576, w_19572);
if ((((g_19643 <= 0.035) || less(p2_19644, x_19570, 0)) || less(p2_19644, add(x_19570, w_19572), 1))) {
continue;
}
bool top2_19645 = true;
{ double k_19646 = 1.0;
for (; ((k_19646 < R3_19578) && top2_19645); (k_19646 = (k_19646 + 1.0))) {
(void)(top2_19645 = ((g_19643 > f2214(({ double t37364 = i_19642; (t37364 - k_19646); }), D9_19577, H5_19582, i0_19579, R3_19578)) && (g_19643 >= f2214(({ double t37365 = i_19642; (t37365 + k_19646); }), D9_19577, H5_19582, i0_19579, R3_19578))));
} }
if (top2_19645) {
{
(void)({ const double t37368 = ({ Value t37367 = f2208(p2_19644, x_19570, w_19572); (num(t37367) * (({ double t37366 = (i_19642 * D9_19577); less(Value(t37366), get(st4_19569, NM(81), SITE(24028)), 0); }) ? 0.5 : 1.0)); }); set(c2_19566, NM(151), Value(t37368), SITE(24029)); t37368; });
(void)({ const Value t37369 = c2_19566; ({ const Value t37370[] = {add(({ const Value t37371 = Value((g_19643 * 100.0)); ({ const Value t37372[] = {Value(0.0)}; invoke(t37371, NM(145), SITE(24030), t37372, uint32_t(1)); }); }), TX(1728)), add(p2_19644, Value(12.0)), Value(Jmin((base9_19590 - 4.0), (f2207(f2204(i_19642, H5_19582, i0_19579, R3_19578), base9_19590, lo_19586, span6_19589, h4_19573, air_19588) + 13.0)))}; invoke(t37369, NM(53), SITE(24031), t37370, uint32_t(3)); }); });
}
}
}
} }
(void)({ const double t37373 = 1.0; set(c2_19566, NM(151), Value(t37373), SITE(24032)); t37373; });
Value p_19603 = f2206(get(st4_19569, NM(81), SITE(24033)), x_19570, a2_19575, b_19576, w_19572); double py2_19604 = f2207(({ const Value t37374 = world_19568; ({ const Value t37375[] = {get(st4_19569, NM(81), SITE(24034))}; invoke(t37374, NM(338), SITE(24035), t37375, uint32_t(1)); }); }), base9_19590, lo_19586, span6_19589, h4_19573, air_19588);
(void)({ const Value t37376 = get(G.C_113, NM(1469), SITE(24036)); set(c2_19566, NM(49), t37376, SITE(24037)); t37376; });
(void)({ const Value t37377 = c2_19566; invoke(t37377, NM(132), SITE(24038), nullptr, uint32_t(0)); });
(void)({ const Value t37378 = c2_19566; ({ const Value t37379[] = {p_19603, Value((py2_19604 - 1.0))}; invoke(t37378, NM(139), SITE(24039), t37379, uint32_t(2)); }); });
(void)({ const Value t37380 = c2_19566; ({ const Value t37381[] = {Value((num(p_19603) - 4.0)), Value((py2_19604 - 8.0))}; invoke(t37380, NM(138), SITE(24040), t37381, uint32_t(2)); }); });
(void)({ const Value t37382 = c2_19566; ({ const Value t37383[] = {add(p_19603, Value(4.0)), Value((py2_19604 - 8.0))}; invoke(t37382, NM(138), SITE(24041), t37383, uint32_t(2)); }); });
(void)({ const Value t37384 = c2_19566; invoke(t37384, NM(134), SITE(24042), nullptr, uint32_t(0)); });
(void)({ const Value t37385 = c2_19566; invoke(t37385, NM(61), SITE(24043), nullptr, uint32_t(0)); });
return undefined;
}
// googie 57161
Value f2292(Value K_20122, Value P14_20123, double a2_20124, Value o_20125) { Globals& G = *now_; 
const Value t38419 = K_20122; needObject(t38419); Value c2_20126 = get(t38419, NM(99), SITE(24716)); Value L2_20127 = get(t38419, NM(190), SITE(24717)); Value mat5_20128 = ({ const Value t38420[] = {K_20122}; call(G.near5_1567, undefined, t38420, uint32_t(1)); }); Value n3_20129 = ({ Value t38421 = G.COLS2_1598; element(t38421, Jmod(num(get(o_20125, NM(72), SITE(24718))), 6.0)); }); Value n22_20130 = ({ Value t38422 = G.COLS2_1598; element(t38422, Jmod(num(add(get(o_20125, NM(72), SITE(24719)), Value(3.0))), 6.0)); }); Value on13_20131 = ({ const Value t38423[] = {K_20122, get(o_20125, NM(72), SITE(24720))}; call(G.flick_1573, undefined, t38423, uint32_t(2)); }); Value H5_20132 = ({ const Value t38424 = get(o_20125, NM(155), SITE(24721)); truthy(t38424) ? t38424 : Value(13.0); }); Value panel_20133 = ({ const Value t38425[] = {({ Value t38426 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t38426, double(i32(num(get(o_20125, NM(72), SITE(24722)))) & i32(3.0))); })}; call(mat5_20128, undefined, t38425, uint32_t(1)); }); Value cream_20134 = ({ const Value t38427[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_20128, undefined, t38427, uint32_t(1)); });
(void)({ const Value t38428 = P14_20123; ({ const Value t38429[] = {Value((a2_20124 - 1.3)), Value(0.0), Value(0.34), Value((num(H5_20132) - 1.0)), ({ const Value t38430[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20128, undefined, t38430, uint32_t(1)); })}; invoke(t38428, NM(204), SITE(24723), t38429, uint32_t(5)); }); });
(void)({ const Value t38431 = P14_20123; ({ const Value t38432[] = {Value((a2_20124 + 1.0)), Value(0.0), Value(0.34), add(H5_20132, Value(0.6)), ({ const Value t38433[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20128, undefined, t38433, uint32_t(1)); })}; invoke(t38431, NM(204), SITE(24724), t38432, uint32_t(5)); }); });
(void)({ const Value t38434[] = {K_20122, ({ const Value t38435 = P14_20123; ({ const Value t38436[] = {Value(a2_20124)}; invoke(t38435, NM(76), SITE(24725), t38436, uint32_t(1)); }); }), ({ const Value t38437 = P14_20123; ({ const Value t38438[] = {Value((num(H5_20132) - 2.6))}; invoke(t38437, NM(198), SITE(24726), t38438, uint32_t(1)); }); }), Value((11.0 * num(get(P14_20123, NM(191), SITE(24727))))), element(G.NEON2_1566, n3_20129), Value(((0.34 * num(get(L2_20127, NM(179), SITE(24728)))) * num(on13_20131)))}; call(G.glow_1570, undefined, t38434, uint32_t(6)); });
(void)({ const Value t38439 = P14_20123; ({ const Value t38440[] = {listed({listed({Value((a2_20124 - 5.2)), Value((num(H5_20132) - 1.5))}), listed({Value((a2_20124 - 4.4)), Value((num(H5_20132) - 0.1))}), listed({Value((a2_20124 + 4.6)), add(H5_20132, Value(1.1))}), listed({Value((a2_20124 + 5.6)), Value((num(H5_20132) - 0.2))}), listed({Value((a2_20124 + 4.9)), Value((num(H5_20132) - 1.5))}), listed({Value((a2_20124 - 1.0)), Value((num(H5_20132) - 2.9))})}), panel_20133}; invoke(t38439, NM(203), SITE(24729), t38440, uint32_t(2)); }); });
(void)({ const Value t38441[] = {K_20122, P14_20123, get(o_20125, NM(18), SITE(24730)), Value((a2_20124 + 0.1)), Value((num(H5_20132) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_20125, NM(18), SITE(24731)), SITE(24732))))))), get(G.NEON2_1566, NM(300), SITE(24733)), on13_20131}; call(G.neonText_1572, undefined, t38441, uint32_t(8)); });
(void)({ const Value t38442 = P14_20123; ({ const Value t38443[] = {Value((a2_20124 - 3.6)), Value((num(H5_20132) - 5.4)), Value(7.2), Value(2.3), cream_20134}; invoke(t38442, NM(204), SITE(24734), t38443, uint32_t(5)); }); });
(void)({ const Value t38444[] = {K_20122, P14_20123, ({ const Value t38445 = get(o_20125, NM(1476), SITE(24735)); truthy(t38445) ? t38445 : TX(1743); }), Value(a2_20124), Value((num(H5_20132) - 4.95)), Value(1.7), element(G.NEON2_1566, n3_20129), on13_20131}; call(G.neonText_1572, undefined, t38444, uint32_t(8)); });
(void)({ const Value t38446 = P14_20123; ({ const Value t38447[] = {Value((a2_20124 - 2.6)), Value((num(H5_20132) - 7.0)), Value(5.2), Value(1.2), ({ const Value t38448[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_20128, undefined, t38448, uint32_t(1)); })}; invoke(t38446, NM(204), SITE(24736), t38447, uint32_t(5)); }); });
(void)({ const Value t38449[] = {K_20122, P14_20123, ({ const Value t38451 = get(o_20125, NM(1477), SITE(24737)); truthy(t38451) ? t38451 : ({ Value t38450 = listed({TX(1744), TX(1745), TX(1746), TX(1747)}); element(t38450, Jmod(num(get(o_20125, NM(72), SITE(24738))), 4.0)); }); }), Value(a2_20124), Value((num(H5_20132) - 6.7)), Value(0.8), element(G.NEON2_1566, n22_20130)}; call(G.neonText_1572, undefined, t38449, uint32_t(7)); });
Value A3_20135 = listed({listed({Value((a2_20124 + 5.6)), Value((num(H5_20132) - 1.2))}), listed({Value((a2_20124 + 6.6)), Value((num(H5_20132) - 3.6))}), listed({Value((a2_20124 + 5.2)), Value((num(H5_20132) - 6.6))}), listed({Value((a2_20124 + 1.4)), Value((num(H5_20132) - 8.6))}), listed({Value((a2_20124 - 3.0)), Value((num(H5_20132) - 9.4))})});
(void)({ const Value t38452[] = {K_20122, P14_20123, listed({A3_20135}), get(G.NEON2_1566, NM(864), SITE(24739)), Value(1.5)}; call(G.tube3_1571, undefined, t38452, uint32_t(5)); });
(void)({ const Value t38453[] = {K_20122, P14_20123, listed({listed({listed({Value((a2_20124 - 1.6)), Value((num(H5_20132) - 8.4))}), listed({Value((a2_20124 - 3.2)), Value((num(H5_20132) - 9.4))}), listed({Value((a2_20124 - 1.8)), Value((num(H5_20132) - 10.4))})})}), get(G.NEON2_1566, NM(864), SITE(24740)), Value(1.5)}; call(G.tube3_1571, undefined, t38453, uint32_t(5)); });
if ((less(get(L2_20127, NM(179), SITE(24741)), Value(0.01), 1) && less(get(P14_20123, NM(191), SITE(24742)), Value(3.0), 1))) {
{ double e_20138 = 0.0;
for (; (e_20138 < 12.0); (e_20138 = (e_20138 + 1.0))) {
{
double u_20139 = ((e_20138 / 11.0) * 3.999); double q2_20140 = double(i32(u_20139) | i32(0.0)); Value x_20141 = ({ const Value t38455[] = {element(element(A3_20135, q2_20140), 0.0), element(element(A3_20135, (q2_20140 + 1.0)), 0.0), Value((u_20139 - q2_20140))}; call(G.mix_26, undefined, t38455, uint32_t(3)); }); Value y_20142 = ({ const Value t38456[] = {element(element(A3_20135, q2_20140), 1.0), element(element(A3_20135, (q2_20140 + 1.0)), 1.0), Value((u_20139 - q2_20140))}; call(G.mix_26, undefined, t38456, uint32_t(3)); });
if ((Jmod(({ double t38457 = e_20138; (t38457 + std::floor((num(get(K_20122, NM(94), SITE(24743))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t38460 = ({ const Value t38458 = K_20122; ({ const Value t38459[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L2_20127, NM(179), SITE(24744))}; invoke(t38458, NM(188), SITE(24745), t38459, uint32_t(2)); }); }); set(c2_20126, NM(49), t38460, SITE(24746)); t38460; });
(void)({ const Value t38461 = c2_20126; ({ const Value t38462[] = {Value((num(({ const Value t38463 = P14_20123; ({ const Value t38464[] = {x_20141}; invoke(t38463, NM(76), SITE(24747), t38464, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t38465 = P14_20123; ({ const Value t38466[] = {y_20142}; invoke(t38465, NM(198), SITE(24748), t38466, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t38461, NM(235), SITE(24749), t38462, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_20136 = Value(array()); double S210_20137 = 1.5;
{ double e_20143 = 0.0;
for (; (e_20143 < 8.0); (e_20143 = (e_20143 + 1.0))) {
{
double t_20144 = (({ double t38468 = (e_20143 / 8.0); (t38468 * G.TAU31_1561); }) + 0.2); double r_20145 = (truthy(double(i32(e_20143) & i32(1.0))) ? 0.8 : S210_20137);
(void)({ const Value t38469 = S37_20136; ({ const Value t38470[] = {listed({listed({Value((a2_20124 + 1.2)), add(H5_20132, Value(2.4))}), listed({Value(((a2_20124 + 1.2) + (std::cos(t_20144) * r_20145))), add(add(H5_20132, Value(2.4)), Value((std::sin(t_20144) * r_20145)))})})}; invoke(t38469, NM(5), SITE(24750), t38470, uint32_t(1)); }); });
}
} }
(void)({ const Value t38471[] = {K_20122, P14_20123, S37_20136, get(G.NEON2_1566, NM(864), SITE(24751)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t38472 = (num(get(K_20122, NM(94), SITE(24752))) * 2.2); add(Value(t38472), get(o_20125, NM(72), SITE(24753))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1571, undefined, t38471, uint32_t(6)); });
return undefined;
}
// g 63769
double f2439(Value X_21141, Value K_21117) { 
return ({ Value t40663 = ({ const Value t40659 = get(K_21117, NM(90), SITE(26073)); ({ const Value t40660[] = {X_21141}; invoke(t40659, NM(338), SITE(26074), t40660, uint32_t(1)); }); }); (num(t40663) - num(({ const Value t40661 = get(K_21117, NM(90), SITE(26075)); ({ const Value t40662[] = {get(K_21117, NM(81), SITE(26076))}; invoke(t40661, NM(338), SITE(26077), t40662, uint32_t(1)); }); }))); });
}
// G14 66311
double f2504(double n3_21600, double a2_21601, Value world_21576) { Globals& G = *now_; 
return (60.0 * num(({ const Value t41701[] = {get(world_21576, NM(72), SITE(26696)), Value((1821.0 + n3_21600)), Value((a2_21601 * 1.7))}; call(G.noise_30, undefined, t41701, uint32_t(3)); })));
}
// function 66629
Value w2516(const Call& c) { (void)c;   const double out7_21724 = num(c.fn->held_()[0]); const Value K_21711 = c.fn->held_()[1];  Value f3_21738 = c[0]; 
if ((out7_21724 < 0.02)) {
return undefined;
}
const Value t41894 = K_21711; needObject(t41894); Value c2_21739 = get(t41894, NM(99), SITE(26850)); Value a2_21740 = get(c2_21739, NM(151), SITE(26851));
(void)({ const double t41895 = (num(a2_21740) * out7_21724); set(c2_21739, NM(151), Value(t41895), SITE(26852)); t41895; });
(void)call(f3_21738, undefined, nullptr, uint32_t(0));
(void)({ const Value t41896 = a2_21740; set(c2_21739, NM(151), t41896, SITE(26853)); t41896; });
return undefined;
}
// function 67169
Value w2542(const Call& c) { (void)c;   const Value w_21874 = c.fn->held_()[0]; const double H5_21912 = num(c.fn->held_()[1]);  Value __21915 = c[0]; Value e_21916 = c[1]; 
return listed({listed({Value((num(w_21874) * (0.04 + (0.083 * num(e_21916))))), Value((H5_21912 + 0.3))}), listed({Value((num(w_21874) * (0.045 + (0.083 * num(e_21916))))), Value((H5_21912 + 2.4))})});
}
// oldhouse 70229
Value f2657(Value K_22894, Value P14_22895, Value r_22896, Value mat5_22897, double i_22898, double W6_22899, double X_22900) { Globals& G = *now_; 
const Value t44270 = K_22894; needObject(t44270); Value L2_22901 = get(t44270, NM(190), SITE(28276)); bool big3_22902 = less(get(P14_22895, NM(191), SITE(28277)), Value(5.0), 1); double w_22903 = (W6_22899 + 0.03); double t_22904 = Jmod((Jmod(num(get(get(K_22894, NM(92), SITE(28278)), NM(93), SITE(28279))), 24.0) + 24.0), 24.0); bool open10_22905 = ((t_22904 > 6.5) && less(Value(t_22904), add(Value(21.6), ({ const Value t44271[] = {Value(5.0)}; call(r_22896, undefined, t44271, uint32_t(1)); })), 0)); double kind3_22906 = (less(({ const Value t44274[] = {Value(1.0)}; call(r_22896, undefined, t44274, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t44273[] = {Value(1.0)}; call(r_22896, undefined, t44273, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t44272[] = {Value(1.0)}; call(r_22896, undefined, t44272, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_22907 = ({ const Value t44275[] = {({ Value t44277 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t44277, double(i32((num(({ const Value t44276[] = {Value(2.0)}; call(r_22896, undefined, t44276, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22897, undefined, t44275, uint32_t(1)); }); Value tile_22908 = ({ const Value t44278[] = {({ Value t44280 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t44280, double(i32((num(({ const Value t44279[] = {Value(3.0)}; call(r_22896, undefined, t44279, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22897, undefined, t44278, uint32_t(1)); });

if ((kind3_22906 == 0.0)) {
{
Value wall4_22918 = ({ const Value t44281[] = {({ Value t44283 = G.OCHRE_2003; element(t44283, double(i32((num(({ const Value t44282[] = {Value(4.0)}; call(r_22896, undefined, t44282, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22897, undefined, t44281, uint32_t(1)); });
(void)({ const Value t44284 = P14_22895; ({ const Value t44285[] = {Value(0.0), Value(0.0), Value(w_22903), Value(6.3), wall4_22918}; invoke(t44284, NM(204), SITE(28280), t44285, uint32_t(5)); }); });
(void)f2658(0.5, (w_22903 - 0.5), 2.6, P14_22895, open10_22905, K_22894, L2_22901, wood4_22907, i_22898, mat5_22897, big3_22902, r_22896, X_22900, w_22903);
(void)({ const Value t44286 = P14_22895; ({ const Value t44287[] = {Value((-0.05)), Value(2.95), Value((w_22903 + 0.1)), Value(0.3), wood4_22907}; invoke(t44286, NM(204), SITE(28281), t44287, uint32_t(5)); }); });
(void)f2656(K_22894, P14_22895, 0.0, w_22903, 3.15, 0.55, 0.5, tile_22908, false);
(void)({ const Value t44288[] = {K_22894, P14_22895, Value((w_22903 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_22907, ({ const Value t44289[] = {Value(20.0)}; call(r_22896, undefined, t44289, uint32_t(1)); }), Value(big3_22902)}; call(G.louvre_2007, undefined, t44288, uint32_t(9)); });
(void)({ const Value t44290[] = {K_22894, P14_22895, Value((w_22903 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_22907, ({ const Value t44291[] = {Value(21.0)}; call(r_22896, undefined, t44291, uint32_t(1)); }), Value(big3_22902)}; call(G.louvre_2007, undefined, t44290, uint32_t(9)); });
if (less(({ const Value t44292[] = {Value(6.0)}; call(r_22896, undefined, t44292, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t44293 = P14_22895; ({ const Value t44294[] = {Value(0.2), Value(3.8), Value((w_22903 - 0.4)), Value(0.12), wood4_22907}; invoke(t44293, NM(204), SITE(28282), t44294, uint32_t(5)); }); });
(void)({ const Value t44295 = P14_22895; ({ const Value t44296[] = {({ Arr* t44297 = array(2); t44297->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_22903 - 0.2)), Value(4.55)})})); spread(t44297, ({ const Value t44298 = global(NM(126), SITE(28283)); ({ const Value t44299[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2660, "", 2, {Value(w_22903)}, 2))}; invoke(t44298, NM(127), SITE(28284), t44299, uint32_t(2)); }); })); Value{t44297}; }), wood4_22907, Value(0.9)}; invoke(t44295, NM(205), SITE(28285), t44296, uint32_t(3)); }); });
}
}
(void)f2656(K_22894, P14_22895, 0.0, w_22903, 6.2, 1.9, 0.55, tile_22908, big3_22902);
if (less(({ const Value t44300[] = {Value(7.0)}; call(r_22896, undefined, t44300, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44301[] = {K_22894, P14_22895, Value((less(({ const Value t44302[] = {Value(8.0)}; call(r_22896, undefined, t44302, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_22903 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_22898) & i32(63.0))), mat5_22897}; call(G.bougain_2005, undefined, t44301, uint32_t(8)); });
}
{ double e_22921 = 0.0;
for (; (e_22921 < 3.0); (e_22921 = (e_22921 + 1.0))) {
if (less(({ const Value t44304[] = {Value(i_22898), Value(e_22921), Value(9.0)}; call(G.hash_29, undefined, t44304, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t44305[] = {K_22894, P14_22895, Value((w_22903 * (0.2 + (0.3 * e_22921)))), Value(2.55), ({ Value t44307 = G.NEON3_1911; element(t44307, ({ Value t44306 = G.SILK_2004; element(t44306, Jmod(double(i32((i_22898 + e_22921)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2006, undefined, t44305, uint32_t(5)); });
}
} }
if ((big3_22902 && less(({ const Value t44308[] = {Value(9.0)}; call(r_22896, undefined, t44308, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t44309 = P14_22895; ({ const Value t44310[] = {Value((w_22903 * 0.28)), Value(3.36), Value((w_22903 * 0.44)), Value(0.5), ({ const Value t44311[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_22897, undefined, t44311, uint32_t(1)); })}; invoke(t44309, NM(204), SITE(28286), t44310, uint32_t(5)); }); });
(void)({ const Value t44312 = P14_22895; ({ const Value t44313[] = {({ Value t44315 = listed({TX(1859), TX(1860), TX(1861), TX(1862), TX(630), TX(1863)}); element(t44315, double(i32((num(({ const Value t44314[] = {Value(10.0)}; call(r_22896, undefined, t44314, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_22903 / 2.0)), Value(3.46), Value(0.36), ({ const Value t44316 = K_22894; ({ const Value t44317[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t44316, NM(188), SITE(28287), t44317, uint32_t(2)); }); })}; invoke(t44312, NM(60), SITE(28288), t44313, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_22906 == 1.0)) {
{
Value wall4_22922 = ({ const Value t44318[] = {({ Value t44320 = G.WASH_1956; element(t44320, double(i32((num(({ const Value t44319[] = {Value(4.0)}; call(r_22896, undefined, t44319, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_22897, undefined, t44318, uint32_t(1)); }); Value pale2_22923 = ({ const Value t44321[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_22897, undefined, t44321, uint32_t(1)); }); Value sh2_22924 = ({ const Value t44322[] = {({ Value t44324 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(92.0), Value(120.0), Value(78.0)})}); element(t44324, double(i32((num(({ const Value t44323[] = {Value(5.0)}; call(r_22896, undefined, t44323, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22897, undefined, t44322, uint32_t(1)); });
(void)({ const Value t44325 = P14_22895; ({ const Value t44326[] = {Value(0.0), Value(0.0), Value(w_22903), Value(8.1), wall4_22922}; invoke(t44325, NM(204), SITE(28289), t44326, uint32_t(5)); }); });
(void)f2658(0.7, (w_22903 - 0.7), 2.7, P14_22895, open10_22905, K_22894, L2_22901, wood4_22907, i_22898, mat5_22897, big3_22902, r_22896, X_22900, w_22903);
(void)({ const Value t44327 = P14_22895; ({ const Value t44328[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_22903 / 2.0)), Value(3.4)}), listed({Value((w_22903 - 0.5)), Value(3.3), Value((w_22903 - 0.45)), Value(2.6)}), listed({Value((w_22903 - 0.45)), Value(0.0)}), listed({Value(w_22903), Value(0.0)}), listed({Value(w_22903), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_22922}; invoke(t44327, NM(456), SITE(28290), t44328, uint32_t(2)); }); });
(void)({ const Value t44329 = P14_22895; ({ const Value t44330[] = {Value((-0.05)), Value(3.65), Value((w_22903 + 0.1)), Value(0.25), pale2_22923}; invoke(t44329, NM(204), SITE(28291), t44330, uint32_t(5)); }); });
{ double e_22925 = 0.0;
for (; (e_22925 < 3.0); (e_22925 = (e_22925 + 1.0))) {
{
double a2_22926 = (w_22903 * (0.13 + (0.27 * e_22925))); Value q2_22927 = ({ const Value t44332[] = {Value((20.0 + e_22925))}; call(r_22896, undefined, t44332, uint32_t(1)); });
(void)({ const Value t44333 = P14_22895; ({ const Value t44334[] = {Value(a2_22926), Value(4.0), Value((w_22903 * 0.2)), Value(0.7), ({ const Value t44335[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_22898, 3.0) + ((Jmod(i_22898, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_22897, undefined, t44335, uint32_t(1)); })}; invoke(t44333, NM(204), SITE(28292), t44334, uint32_t(5)); }); });
(void)({ const Value t44336 = P14_22895; ({ const Value t44337[] = {listed({listed({Value(a2_22926), Value(4.7)}), listed({Value(a2_22926), Value(6.3)}), listed({Value(a2_22926), Value(6.95), Value((a2_22926 + (w_22903 * 0.1))), Value(7.0)}), listed({Value((a2_22926 + (w_22903 * 0.2))), Value(6.95), Value((a2_22926 + (w_22903 * 0.2))), Value(6.3)}), listed({Value((a2_22926 + (w_22903 * 0.2))), Value(4.7)})}), (less(q2_22927, Value(0.5), 0) ? ({ const Value t44338[] = {K_22894, Value((num(q2_22927) * 2.0))}; call(G.pane3_1915, undefined, t44338, uint32_t(2)); }) : sh2_22924)}; invoke(t44336, NM(456), SITE(28293), t44337, uint32_t(2)); }); });
if (big3_22902) {
(void)({ const Value t44339 = P14_22895; ({ const Value t44340[] = {({ Arr* t44341 = array(2); t44341->push(listed({listed({Value((a2_22926 + (w_22903 * 0.1))), Value(4.7)}), listed({Value((a2_22926 + (w_22903 * 0.1))), Value(7.0)})})); spread(t44341, (less(q2_22927, Value(0.5), 0) ? Value(array()) : ({ const Value t44342 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t44343[] = {Value(function(w2661, "", 1, {Value(a2_22926), Value(w_22903)}, 2))}; invoke(t44342, NM(41), SITE(28294), t44343, uint32_t(1)); }); }))); Value{t44341}; }), ({ const Value t44344[] = {K_22894, Value(0.28)}; call(G.shade5_1987, undefined, t44344, uint32_t(2)); }), Value(0.6)}; invoke(t44339, NM(205), SITE(28295), t44340, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44345 = P14_22895; ({ const Value t44346[] = {Value((-0.12)), Value(7.95), Value((w_22903 + 0.24)), Value(0.4), pale2_22923}; invoke(t44345, NM(204), SITE(28296), t44346, uint32_t(5)); }); });
if (less(({ const Value t44347[] = {Value(6.0)}; call(r_22896, undefined, t44347, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44348 = P14_22895; ({ const Value t44349[] = {listed({listed({Value((w_22903 * 0.2)), Value(8.35)}), listed({Value((w_22903 * 0.3)), Value(9.3), Value((w_22903 / 2.0)), Value(9.4)}), listed({Value((w_22903 * 0.7)), Value(9.3), Value((w_22903 * 0.8)), Value(8.35)})}), wall4_22922}; invoke(t44348, NM(456), SITE(28297), t44349, uint32_t(2)); }); });
} else {
{
(void)({ const Value t44350 = P14_22895; ({ const Value t44351[] = {Value(0.0), Value(8.35), Value(w_22903), Value(0.7), wall4_22922}; invoke(t44350, NM(204), SITE(28298), t44351, uint32_t(5)); }); });
{ double e_22929 = 0.0;
for (; (e_22929 < 5.0); (e_22929 = (e_22929 + 1.0))) {
(void)({ const Value t44353 = P14_22895; ({ const Value t44354[] = {Value((0.3 + ((e_22929 * (w_22903 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_22923, Value(false)}; invoke(t44353, NM(204), SITE(28299), t44354, uint32_t(6)); }); });
} }
}
}
(void)f2656(K_22894, P14_22895, 0.1, (w_22903 - 0.2), 8.6, 1.1, 0.0, tile_22908, false);
if (less(({ const Value t44355[] = {Value(7.0)}; call(r_22896, undefined, t44355, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_22930 = ({ Value t44356 = G.NEON3_1911; element(t44356, element(G.SILK_2004, (Jmod(i_22898, 6.0) + ((Jmod(i_22898, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t44357(listed({Value(0.45), Value((w_22903 - 0.45))})); t44357.next();) { Value d_22931 = t44357.now();
(void)({ const Value t44358[] = {K_22894, P14_22895, d_22931, Value(2.4), q2_22930, Value(0.34)}; call(G.silk_2006, undefined, t44358, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_22906 == 2.0)) {
{
(void)({ const Value t44359 = P14_22895; ({ const Value t44360[] = {Value(0.0), Value(0.0), Value(w_22903), Value(2.9), ({ const Value t44361[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_22897, undefined, t44361, uint32_t(1)); })}; invoke(t44359, NM(204), SITE(28300), t44360, uint32_t(5)); }); });
(void)f2658(0.4, (w_22903 - 0.4), 2.3, P14_22895, open10_22905, K_22894, L2_22901, wood4_22907, i_22898, mat5_22897, big3_22902, r_22896, X_22900, w_22903);
(void)f2656(K_22894, P14_22895, (-0.1), (w_22903 + 0.2), 2.75, 2.2, 0.7, ({ const Value t44362[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_22897, undefined, t44362, uint32_t(1)); }), big3_22902);
if (big3_22902) {
{ double e_22932 = 0.0;
for (; (e_22932 < 4.0); (e_22932 = (e_22932 + 1.0))) {
(void)({ const Value t44364 = P14_22895; ({ const Value t44365[] = {({ const Value t44366[] = {Value(((i_22898 * 3.0) + e_22932)), Value((w_22903 * (0.2 + (0.22 * e_22932)))), Value((3.4 + (1.1 * num(({ const Value t44367[] = {Value(i_22898), Value(e_22932)}; call(G.hash_29, undefined, t44367, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t44366, uint32_t(7)); }), ({ const Value t44368[] = {listed({Value(110.0), Value(124.0), Value(76.0)})}; call(mat5_22897, undefined, t44368, uint32_t(1)); }), Value(false)}; invoke(t44364, NM(203), SITE(28301), t44365, uint32_t(3)); }); });
} }
}
{ double e_22933 = 0.0;
for (; (e_22933 < 2.0); (e_22933 = (e_22933 + 1.0))) {
(void)({ const Value t44370[] = {K_22894, P14_22895, Value((w_22903 * (0.3 + (0.4 * e_22933)))), Value(2.35), ({ Value t44372 = G.NEON3_1911; element(t44372, ({ Value t44371 = G.SILK_2004; element(t44371, Jmod(double(i32((i_22898 + e_22933)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2006, undefined, t44370, uint32_t(5)); });
} }
(void)({ const Value t44373 = P14_22895; ({ const Value t44374[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_22907}; invoke(t44373, NM(204), SITE(28302), t44374, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t44375 = P14_22895; ({ const Value t44376[] = {Value(0.0), Value(0.0), Value(w_22903), Value(7.4), ({ const Value t44377[] = {({ Value t44379 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t44379, double(i32((num(({ const Value t44378[] = {Value(30.0)}; call(r_22896, undefined, t44378, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22897, undefined, t44377, uint32_t(1)); })}; invoke(t44375, NM(204), SITE(28303), t44376, uint32_t(5)); }); });
(void)({ const Value t44380 = P14_22895; ({ const Value t44381[] = {Value(0.0), Value(7.3), Value(w_22903), Value(0.5), ({ const Value t44382[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_22897, undefined, t44382, uint32_t(1)); })}; invoke(t44380, NM(204), SITE(28304), t44381, uint32_t(5)); }); });
(void)({ const Value t44383 = P14_22895; ({ const Value t44384[] = {Value(0.1), Value(3.6), Value((w_22903 - 0.2)), Value(0.3), ({ const Value t44385[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_22897, undefined, t44385, uint32_t(1)); })}; invoke(t44383, NM(204), SITE(28305), t44384, uint32_t(5)); }); });
Value sh2_22934 = ({ const Value t44386[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_22897, undefined, t44386, uint32_t(1)); });
{ double e_22935 = 0.0;
for (; (e_22935 < 2.0); (e_22935 = (e_22935 + 1.0))) {
{
(void)({ const Value t44388[] = {K_22894, P14_22895, Value((w_22903 * (0.22 + (0.42 * e_22935)))), Value(4.4), Value(0.75), Value(2.0), sh2_22934, ({ const Value t44389[] = {Value((20.0 + e_22935))}; call(r_22896, undefined, t44389, uint32_t(1)); }), Value(big3_22902)}; call(G.louvre_2007, undefined, t44388, uint32_t(9)); });
(void)({ const Value t44390[] = {K_22894, P14_22895, Value((w_22903 * (0.22 + (0.42 * e_22935)))), Value(0.9), Value(0.75), Value(1.9), sh2_22934, ({ const Value t44391[] = {Value((23.0 + e_22935))}; call(r_22896, undefined, t44391, uint32_t(1)); }), Value(big3_22902)}; call(G.louvre_2007, undefined, t44390, uint32_t(9)); });
}
} }
(void)f2656(K_22894, P14_22895, 0.3, (w_22903 - 0.6), 7.8, 1.3, 0.1, tile_22908, big3_22902);
if (less(({ const Value t44392[] = {Value(27.0)}; call(r_22896, undefined, t44392, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44393[] = {K_22894, P14_22895, Value((less(({ const Value t44394[] = {Value(28.0)}; call(r_22896, undefined, t44394, uint32_t(1)); }), Value(0.6), 0) ? (w_22903 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t44395[] = {Value(29.0)}; call(r_22896, undefined, t44395, uint32_t(1)); }))))), Value(4.0), ({ const Value t44396[] = {listed({Value(82.0), Value(116.0), Value(60.0)})}; call(mat5_22897, undefined, t44396, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44393, uint32_t(6)); });
} else {
if (less(({ const Value t44397[] = {Value(28.0)}; call(r_22896, undefined, t44397, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t44398[] = {K_22894, P14_22895, Value((w_22903 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_22898) & i32(63.0))), mat5_22897}; call(G.bougain_2005, undefined, t44398, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// roofAt 81940
double f2872(Value h4_24850, Value X_24851, Value z_24852, Value sd_24853) { Globals& G = *now_; 
double rag_24854 = ({ double t48654 = (6.0 + (num(z_24852) * 0.035)); (t48654 * num(({ const Value t48651[] = {sd_24853, Value(7010.0), Value(({ double t48653 = ({ double t48652 = Jmod(num(get(h4_24850, NM(72), SITE(30727))), 97.0); (t48652 + (num(z_24852) / 60.0)); }); (t48653 + (num(X_24851) / (30.0 + (num(z_24852) * 0.12)))); }))}; call(G.noise_30, undefined, t48651, uint32_t(3)); }))); }); double d_24855 = ({ double t48659 = ((({ double t48655 = (num(X_24851) - num(get(h4_24850, NM(100), SITE(30728)))); Jmin(t48655, (num(get(h4_24850, NM(169), SITE(30729))) - num(X_24851))); }) + rag_24854) - 4.0); (t48659 - (less(z_24852, Value(40.0), 1) ? ({ double t48658 = (num(z_24852) * 0.05); (t48658 * (0.5 + (0.5 * num(({ const Value t48656[] = {sd_24853, Value(7011.0), Value(({ double t48657 = Jmod(num(get(h4_24850, NM(72), SITE(30730))), 89.0); (t48657 + (num(z_24852) / 90.0)); }))}; call(G.noise_30, undefined, t48656, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_24855 <= 0.0)) {
return (-9.0);
}
double side7_24856 = (1.0 - std::exp(((-d_24855) / (equal(get(h4_24850, NM(9), SITE(30731)), TX(1964)) ? 46.0 : 62.0)))); double u_24857 = (num(z_24852) / num(get(h4_24850, NM(98), SITE(30732)))); double arch3_24858 = (equal(get(h4_24850, NM(9), SITE(30733)), TX(1964)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_24857) * u_24857)))) : (1.0 - ((0.28 * u_24857) * u_24857))); double rough_24859 = ({ double t48664 = (1.0 + ({ double t48661 = (equal(get(h4_24850, NM(9), SITE(30734)), TX(1964)) ? 0.1 : 0.055); (t48661 * num(({ const Value t48660[] = {sd_24853, Value(7012.0), add(Value((num(X_24851) / (24.0 + (num(z_24852) * 0.1)))), z_24852)}; call(G.noise_30, undefined, t48660, uint32_t(3)); }))); })); (t48664 + (0.05 * num(({ const Value t48662[] = {sd_24853, Value(7013.0), Value(({ double t48663 = (num(X_24851) / (7.0 + (num(z_24852) * 0.03))); (t48663 + (num(z_24852) * 3.0)); }))}; call(G.noise_30, undefined, t48662, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_24850, NM(401), SITE(30735))) * arch3_24858) * side7_24856) - 4.0) * rough_24859)));
}
// lanterns 83202
Value f2886(Value K_24938, Value Q_24939, double z_24940) { Globals& G = *now_; 
const Value t48784 = K_24938; needObject(t48784); Value c2_24941 = get(t48784, NM(99), SITE(30815)); double G__24942 = 11.0; double q2_24943 = ({ Value t48785 = add(Value(z_24940), get(K_24938, NM(249), SITE(30816))); (num(t48785) / num(get(K_24938, NM(154), SITE(30817)))); }); double x02_24944 = ({ Value t48789 = get(K_24938, NM(81), SITE(30818)); (num(t48789) - (({ Value t48788 = ({ const Value t48786 = K_24938; ({ const Value t48787[] = {get(K_24938, NM(81), SITE(30819)), Value(z_24940)}; invoke(t48786, NM(260), SITE(30820), t48787, uint32_t(2)); }); }); (num(t48788) - num(get(get(K_24938, NM(204), SITE(30821)), NM(0), SITE(30822)))); }) * q2_24943)); }); Value x12_24945 = ({ Value t48793 = get(K_24938, NM(81), SITE(30823)); add(t48793, Value((({ Value t48792 = get(K_24938, NM(264), SITE(30824)); (num(t48792) - num(({ const Value t48790 = K_24938; ({ const Value t48791[] = {get(K_24938, NM(81), SITE(30825)), Value(z_24940)}; invoke(t48790, NM(260), SITE(30826), t48791, uint32_t(2)); }); }))); }) * q2_24943))); }); double m3_24946 = (1.0 / q2_24943); Value C3_24947 = listed({G.WARM17_2357, G.ROSE_2359, G.AMBER_2361, G.TEAL_2360, G.WARM17_2357});
{ double i_24948 = std::floor((x02_24944 / G__24942));
for (; ({ double t48795 = i_24948; (t48795 <= std::ceil((num(x12_24945) / G__24942))); }); (i_24948 = (i_24948 + 1.0))) {
{
double a2_24949 = (i_24948 * G__24942); double b_24950 = (a2_24949 + G__24942);
if ((less(Value(a2_24949), add(({ const Value t48796 = Q_24939; ({ const Value t48797[] = {Value(z_24940)}; invoke(t48796, NM(100), SITE(30827), t48797, uint32_t(1)); }); }), Value(14.0)), 0) || (b_24950 > (num(({ const Value t48798 = Q_24939; ({ const Value t48799[] = {Value(z_24940)}; invoke(t48798, NM(169), SITE(30828), t48799, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_24951 = add(({ const Value t48800 = Q_24939; ({ const Value t48801[] = {Value(a2_24949)}; invoke(t48800, NM(336), SITE(30829), t48801, uint32_t(1)); }); }), Value(0.3)); Value y_24952 = ({ const Value t48802 = K_24938; ({ const Value t48803[] = {add(g_24951, Value(5.2)), Value(z_24940)}; invoke(t48802, NM(261), SITE(30830), t48803, uint32_t(2)); }); }); Value xa_24953 = ({ const Value t48804 = K_24938; ({ const Value t48805[] = {Value(a2_24949), Value(z_24940)}; invoke(t48804, NM(260), SITE(30831), t48805, uint32_t(2)); }); }); Value xb_24954 = ({ const Value t48806 = K_24938; ({ const Value t48807[] = {Value(b_24950), Value(z_24940)}; invoke(t48806, NM(260), SITE(30832), t48807, uint32_t(2)); }); });
(void)({ const Value t48812 = ({ const Value t48808 = K_24938; ({ const Value t48809[] = {({ const Value t48810 = get(K_24938, NM(190), SITE(30833)); ({ const Value t48811[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t48810, NM(229), SITE(30834), t48811, uint32_t(1)); }); }), Value(0.9)}; invoke(t48808, NM(188), SITE(30835), t48809, uint32_t(2)); }); }); set(c2_24941, NM(131), t48812, SITE(30836)); t48812; });
(void)({ const double t48813 = Jmax(1.0, (0.09 * m3_24946)); set(c2_24941, NM(135), Value(t48813), SITE(30837)); t48813; });
(void)({ const Value t48814 = c2_24941; invoke(t48814, NM(132), SITE(30838), nullptr, uint32_t(0)); });
(void)({ const Value t48815 = c2_24941; ({ const Value t48816[] = {xa_24953, ({ const Value t48817 = K_24938; ({ const Value t48818[] = {g_24951, Value(z_24940)}; invoke(t48817, NM(261), SITE(30839), t48818, uint32_t(2)); }); })}; invoke(t48815, NM(139), SITE(30840), t48816, uint32_t(2)); }); });
(void)({ const Value t48819 = c2_24941; ({ const Value t48820[] = {xa_24953, Value((num(y_24952) - (0.1 * m3_24946)))}; invoke(t48819, NM(138), SITE(30841), t48820, uint32_t(2)); }); });
(void)({ const Value t48821 = c2_24941; invoke(t48821, NM(136), SITE(30842), nullptr, uint32_t(0)); });
(void)({ const double t48822 = 0.8; set(c2_24941, NM(135), Value(t48822), SITE(30843)); t48822; });
(void)({ const Value t48823 = c2_24941; invoke(t48823, NM(132), SITE(30844), nullptr, uint32_t(0)); });
(void)({ const Value t48824 = c2_24941; ({ const Value t48825[] = {xa_24953, y_24952}; invoke(t48824, NM(139), SITE(30845), t48825, uint32_t(2)); }); });
(void)({ const Value t48826 = c2_24941; ({ const Value t48827[] = {Value((num(add(xa_24953, xb_24954)) / 2.0)), add(y_24952, Value((2.0 * m3_24946))), xb_24954, y_24952}; invoke(t48826, NM(322), SITE(30846), t48827, uint32_t(4)); }); });
(void)({ const Value t48828 = c2_24941; invoke(t48828, NM(136), SITE(30847), nullptr, uint32_t(0)); });
{ double k_24955 = 1.0;
for (; (k_24955 < 9.0); (k_24955 = (k_24955 + 1.0))) {
{
double u_24956 = (k_24955 / 9.0); Value x_24957 = ({ const Value t48830[] = {xa_24953, xb_24954, Value(u_24956)}; call(G.mix_26, undefined, t48830, uint32_t(3)); }); Value Y_24958 = add(add(y_24952, Value(((((((4.0 * m3_24946) * u_24956) * (1.0 - u_24956)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_24946))); Value l_24959 = element(C3_24947, ((Jmod(({ double t48832 = k_24955; (t48832 + (i_24948 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t48831 = k_24955; (t48831 + (i_24948 * 3.0)); })), 5.0)));
(void)({ const Value t48839 = ({ const Value t48833 = K_24938; ({ const Value t48834[] = {({ const Value t48835 = K_24938; ({ const Value t48836[] = {({ const Value t48837 = get(K_24938, NM(190), SITE(30848)); ({ const Value t48838[] = {l_24959}; invoke(t48837, NM(229), SITE(30849), t48838, uint32_t(1)); }); }), l_24959, get(get(K_24938, NM(190), SITE(30850)), NM(179), SITE(30851))}; invoke(t48835, NM(189), SITE(30852), t48836, uint32_t(3)); }); })}; invoke(t48833, NM(188), SITE(30853), t48834, uint32_t(1)); }); }); set(c2_24941, NM(49), t48839, SITE(30854)); t48839; });
(void)({ const Value t48840 = c2_24941; invoke(t48840, NM(132), SITE(30855), nullptr, uint32_t(0)); });
(void)({ const Value t48841 = c2_24941; ({ const Value t48842[] = {x_24957, Y_24958, Value(Jmax(1.0, (0.13 * m3_24946))), Value(0.0), Value(G.TAU43_2375)}; invoke(t48841, NM(146), SITE(30856), t48842, uint32_t(5)); }); });
(void)({ const Value t48843 = c2_24941; invoke(t48843, NM(134), SITE(30857), nullptr, uint32_t(0)); });
if (truthy(({ const bool t48844 = less(get(get(K_24938, NM(190), SITE(30858)), NM(179), SITE(30859)), Value(0.1), 1); !t48844 ? Value(t48844) : Value(Jmod(k_24955, 2.0)); }))) {
(void)({ const Value t48845[] = {K_24938, x_24957, Y_24958, Value((1.1 * m3_24946)), l_24959, Value((0.5 * num(get(get(K_24938, NM(190), SITE(30860)), NM(179), SITE(30861)))))}; call(G.glow2_1917, undefined, t48845, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 83772
Value w2936(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25321 = c.fn->held_()[0]; const Value z_25342 = c.fn->held_()[1]; Box* i_25347 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_25348 = c[0]; 
return ({ const Value t49749[] = {get(Q_25321, NM(72), SITE(31480)), ({ Value t49750 = add(Value(7400.0), n3_25348); add(t49750, Value((double(i32(num(z_25342)) | i32(0.0)) * 3.0))); }), i_25347->v}; call(G.hash_29, undefined, t49749, uint32_t(3)); });
}
// G14 84616
Value f3035(Value X_25921, Value world_25907) { 
return ({ const Value t51236 = world_25907; ({ const Value t51237[] = {X_25921}; invoke(t51236, NM(338), SITE(32307), t51237, uint32_t(1)); }); });
}
// side7 84617
Value f3036(Value X_25922, double d_25923, double u_25924, Value l_25917, Value h4_25914, Value world_25907) { Globals& G = *now_; 
(void)({ const Value t51238 = l_25917; ({ const Value t51239[] = {listed({X_25922, Value((num(f3035(X_25922, world_25907)) - 2.0))})}; invoke(t51238, NM(5), SITE(32308), t51239, uint32_t(1)); }); });
(void)({ const Value t51240 = l_25917; ({ const Value t51241[] = {listed({X_25922, add(f3035(X_25922, world_25907), Value(6.2))})}; invoke(t51240, NM(5), SITE(32309), t51241, uint32_t(1)); }); });
{ double e_25925 = 0.0;
for (; (e_25925 <= 12.0); (e_25925 = (e_25925 + 1.0))) {
{
double H5_25926 = (6.2 + (e_25925 * 2.4));
(void)({ const Value t51243 = l_25917; ({ const Value t51244[] = {listed({add(X_25922, Value((d_25923 * ({ double t51246 = ((0.4 + (H5_25926 * 0.16)) + (1.3 * num(({ const Value t51245[] = {get(h4_25914, NM(72), SITE(32310)), Value((7700.0 + u_25924)), Value((H5_25926 / 5.0))}; call(G.noise_30, undefined, t51245, uint32_t(3)); })))); (t51246 - (truthy(e_25925) ? 0.0 : 0.4)); })))), add(f3035(X_25922, world_25907), Value(H5_25926))})}; invoke(t51243, NM(5), SITE(32311), t51244, uint32_t(1)); }); });
}
} }
return undefined;
}
// P14 84657
Value f3044(Value q2_25954, Value K_25934) { 
return ({ const Value t51336 = K_25934; ({ const Value t51337[] = {({ const Value t51338 = K_25934; ({ const Value t51339[] = {q2_25954, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t51338, NM(189), SITE(32363), t51339, uint32_t(3)); }); })}; invoke(t51336, NM(188), SITE(32364), t51337, uint32_t(1)); }); });
}
// function 86082
Value w3150(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26770 = c.fn->held_()[0]; Box* i_26772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26778 = c.fn->held_()[2];  Value c2_26782 = c[0]; 
return ({ Value t53037 = ({ const Value t53036[] = {c2_26782, null}; call(G.FAKE_2510, undefined, t53036, uint32_t(2)); }); Value t53038 = made(SHAPE(493), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t53039 = i_26772->v; f3117(t53037, q2_26770, t53038, t53039, k_26778, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2484); });
}
// function 90341
Value w3378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28474 = c.fn->held_()[0];  Value X_28483 = c[0]; 
Value q2_28484 = ({ const Value t56970[] = {K_28474, X_28483}; call(G.lookAt2_2696, undefined, t56970, uint32_t(2)); });
return ({ const Value t56978 = ({ const bool t56975 = (equal(({ Value t56972; t56972 = ({ const Value t56973 = q2_28484; if (t56973.none()) goto L56971; get(t56973, NM(351), SITE(35641)); }); L56971: t56972; }), TX(301)) && (std::fabs((num(X_28483) - num(get(q2_28484, NM(523), SITE(35642))))) > 130.0)); !t56975 ? Value(t56975) : ({ const Value t56974[] = {K_28474, X_28483}; call(G.stretch_2727, undefined, t56974, uint32_t(2)); }); }); !truthy(t56978) ? t56978 : ({ const Value t56976 = K_28474; ({ const Value t56977[] = {X_28483, Value(40.0)}; invoke(t56976, NM(269), SITE(35643), t56977, uint32_t(2)); }); }); });
}
// F6 95512
Value f3517(Value s2_29584, Value C3_29575, Value sc_29563, Value out7_29565) { 
Value p_29585 = ({ const Value t59869 = C3_29575; ({ const Value t59870[] = {s2_29584}; invoke(t59869, NM(147), SITE(37029), t59870, uint32_t(1)); }); });
if (!truthy(p_29585)) {
(void)({ const Value t59871 = C3_29575; ({ const Value t59872[] = {s2_29584, (p_29585 = ({ const Value t59873 = sc_29563; ({ const Value t59874[] = {s2_29584, out7_29565}; invoke(t59873, NM(199), SITE(37030), t59874, uint32_t(2)); }); }))}; invoke(t59871, NM(150), SITE(37031), t59872, uint32_t(2)); }); });
}
return p_29585;
}
// function 97801
Value w3569(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29987 = c.fn->held_()[0]; const double mid6_29989 = num(c.fn->held_()[1]);  Value s2_29995 = c[0]; 
return ({ const bool t60709 = (((({ Value t60701 = get(q2_29987, NM(297), SITE(37623)); less(t60701, Value((num(get(s2_29995, NM(297), SITE(37624))) - 0.35)), 1); }) && ({ Value t60702 = get(q2_29987, NM(597), SITE(37625)); less(t60702, add(get(s2_29995, NM(597), SITE(37626)), Value(0.35)), 0); })) && ({ Value t60703 = get(q2_29987, NM(598), SITE(37627)); less(t60703, Value((num(get(s2_29995, NM(598), SITE(37628))) - 0.5)), 1); })) && ({ Value t60704 = get(q2_29987, NM(599), SITE(37629)); less(t60704, add(get(s2_29995, NM(599), SITE(37630)), Value(0.25)), 0); })); !t60709 ? Value(t60709) : ({ const Value t60705[] = {get(s2_29995, NM(571), SITE(37631)), ({ const Value t60706[] = {Value(mid6_29989), add(get(s2_29995, NM(297), SITE(37632)), Value(0.02)), Value((num(get(s2_29995, NM(597), SITE(37633))) - 0.02))}; call(G.clamp_25, undefined, t60706, uint32_t(3)); }), Value(({ double t60708 = (num(({ Value t60707 = get(q2_29987, NM(598), SITE(37634)); add(t60707, get(q2_29987, NM(599), SITE(37635))); })) / 2.0); Jmin(t60708, (num(get(s2_29995, NM(599), SITE(37636))) - 0.05)); }))}; call(G.inside6_2982, undefined, t60705, uint32_t(3)); }); });
}
// fan3 98302
Value f3633(Value l_30314, double k_30315, Value c2_30316, Value n3_30317, Value uv_30318, Value w_30319, Value V3_30119, Box* at11_30143) { Globals& G = *now_; 
{ double i_30320 = 1.0;
for (; ({ double t61401 = (i_30320 + 1.0); less(Value(t61401), lengthOf(l_30314, SITE(38295)), 0); }); (i_30320 = (i_30320 + 1.0))) {
for (Walk t61402(listed({element(l_30314, 0.0), element(l_30314, i_30320), element(l_30314, (i_30320 + 1.0))})); t61402.next();) { Value q2_30321 = t61402.now();
(void)({ const Value t61403 = V3_30119; ({ const Value t61404[] = {({ Arr* t61405 = array(1); spread(t61405, q2_30321); const Value t61405r = call(at11_30143->v, undefined, t61405->a, uint32_t(t61405->n)); keep(t61405); t61405r; }), (truthy(uv_30318) ? ({ Arr* t61406 = array(1); spread(t61406, q2_30321); const Value t61406r = call(uv_30318, undefined, t61406->a, uint32_t(t61406->n)); keep(t61406); t61406r; }) : G.NIL_3005), c2_30316, Value(k_30315), n3_30317, w_30319}; invoke(t61403, NM(421), SITE(38296), t61404, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 98447
Value w3668(const Call& c) { (void)c;     Value s2_30475 = c[0]; 
return made(SHAPE(557), {s2_30475, listed({Value(({ Value t61599 = get(s2_30475, NM(297), SITE(38441)); Jmin(num(t61599), num(({ const Value t61598 = ({ Value t61596; t61596 = ({ const Value t61597 = get(s2_30475, NM(209), SITE(38442)); if (t61597.none()) goto L61595; get(t61597, NM(297), SITE(38443)); }); L61595: t61596; }); !t61598.none() ? t61598 : Value(1000000000.0); }))); })), get(s2_30475, NM(598), SITE(38444)), Value(({ Value t61604 = get(s2_30475, NM(597), SITE(38445)); Jmax(num(t61604), num(({ const Value t61603 = ({ Value t61601; t61601 = ({ const Value t61602 = get(s2_30475, NM(209), SITE(38446)); if (t61602.none()) goto L61600; get(t61602, NM(597), SITE(38447)); }); L61600: t61601; }); !t61603.none() ? t61603 : Value((-1000000000.0)); }))); })), f3665(s2_30475)}), Value((!equal(get(f3664(s2_30475), NM(1640), SITE(38448)), TX(2240)) && !equal(get(f3664(s2_30475), NM(1640), SITE(38449)), TX(1968))))});
}
// function 98622
Value w3692(const Call& c) { (void)c;   const Value r_30621 = c.fn->held_()[0];  Value o_30623 = c[0]; 
return Value((({ Value t61782 = element(o_30623, 0.0); equal(t61782, element(r_30621, 0.0)); }) && ({ Value t61783 = element(o_30623, 1.0); equal(t61783, element(r_30621, 1.0)); })));
}
// heading 99624
Value w3766(const Call& c) { (void)c;   const Value a0_31094 = c.fn->held_()[0];   
return a0_31094;
}
// arena 99651
Value f3776(Value sc_31109, Value L2_31110, Value out7_31111) { Globals& G = *now_; 
Value m3_31112 = get(get(sc_31109, NM(32), SITE(39141)), NM(63), SITE(39142)); Value S03_31113 = get(m3_31112, NM(81), SITE(39143)); double a2_31114 = (num(get(out7_31111, NM(81), SITE(39144))) - num(S03_31113)); Value b_31115 = add(Value(a2_31114), get(out7_31111, NM(11), SITE(39145))); Value cache2_31116 = construct(global(NM(369), SITE(39146)), nullptr, uint32_t(0));


double ER_31125 = 3.3; Value E2_31126 = get(m3_31112, NM(82), SITE(39147)); Value F6_31127 = get(m3_31112, NM(1668), SITE(39148));
{ double X_31187 = a2_31114;
for (; less(Value(X_31187), b_31115, 0); (void)(X_31187 = (X_31187 + 10.0))) {
{
if ((less(Value((X_31187 + 5.0)), E2_31126, 1) || ({ double t62508 = (X_31187 + 5.0); (t62508 < (-G.BACK2_3076)); }))) {
{
(void)({ double t62516 = X_31187; double t62517 = (X_31187 + 10.0); double t62518 = (G.EL_3073 - 0.01); double t62519 = ((less(Value((X_31187 + 5.0)), E2_31126, 1) && ({ double t62509 = X_31187; less(Value(t62509), add(E2_31126, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f3786(t62516, Value(t62517), t62518, Value((ER_31125 + 0.01)), t62519, f3784(((less(Value((X_31187 + 5.0)), E2_31126, 1) && ({ double t62515 = X_31187; less(Value(t62515), add(E2_31126, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t62510 = sc_31109; ({ const Value t62511[] = {get(({ Value t62514 = get(get(sc_31109, NM(62), SITE(39149)), NM(344), SITE(39150)); element(t62514, element(({ const Value t62512 = get(sc_31109, NM(32), SITE(39151)); ({ const Value t62513[] = {add(S03_31113, Value(X_31187))}; invoke(t62512, NM(373), SITE(39152), t62513, uint32_t(1)); }); }), 0.0)); }), NM(336), SITE(39153))}; invoke(t62510, NM(907), SITE(39154), t62511, uint32_t(1)); }); })), sc_31109), 0.0, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
if ((({ double t62520 = (X_31187 + 5.0); less(Value(t62520), add(E2_31126, Value(30.0)), 1); }) || ({ double t62521 = (X_31187 + 5.0); (t62521 < (-G.BACK2_3076)); }))) {
continue;
}
}
}
for (Walk t62522(listed({Value((-1.0)), Value(1.0)})); t62522.next();) { Value s2_31188 = t62522.now();
{
double o_31189 = (less(s2_31188, Value(0.0), 0) ? (G.EL_3073 - 0.15) : (ER_31125 + 0.15)); double i_31190 = std::floor((X_31187 / 10.0)); Value p_31191 = ({ const Value t62523[] = {Value(77.0), Value(i_31190), add(s2_31188, Value(2.0))}; call(G.hash_29, undefined, t62523, uint32_t(3)); }); Value paint4_31192 = (((X_31187 < 140.0) || (std::fabs((X_31187 - num(F6_31127))) < 90.0)) ? Value(double(i32(i_31190) & i32(1.0))) : Value((Jmod(i_31190, 5.0) == 0.0))); Value c2_31193 = (truthy(paint4_31192) ? ({ Value t62524 = G.PANEL2_3094; element(t62524, double(i32((num(p_31191) * 5.0)) | i32(0.0))); }) : G.CONC3_3087);
(void)({ double t62525 = X_31187; double t62526 = (X_31187 + 10.0); f3785(t62525, Value(t62526), o_31189, Value(o_31189), Value(0.0), Value(0.16), f3782(G.CONC3_3087, 0.55), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62527 = X_31187; double t62528 = (X_31187 + 10.0); f3785(t62527, Value(t62528), o_31189, Value(o_31189), Value(0.16), Value(0.92), f3782(c2_31193, 0.92), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62529 = X_31187; double t62530 = (X_31187 + 10.0); double t62531 = (o_31189 + (num(s2_31188) * 0.32)); f3786(t62529, Value(t62530), o_31189, Value(t62531), 0.92, f3784(f3782(G.CONC3_3087, 1.12), sc_31109), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62532 = X_31187; double t62533 = (X_31187 + 10.0); double t62534 = (o_31189 + (num(s2_31188) * 0.32)); double t62535 = (o_31189 + (num(s2_31188) * 0.32)); f3785(t62532, Value(t62533), t62534, Value(t62535), Value(0.0), Value(0.92), f3782(G.CONC3_3087, 0.6), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62536 = X_31187; double t62537 = (X_31187 + 10.0); double t62538 = (o_31189 + (num(s2_31188) * 0.32)); double t62539 = (o_31189 + (num(s2_31188) * (G.OFF_3085 + 9.0))); f3786(t62536, Value(t62537), t62538, Value(t62539), 0.0, f3784(G.TAR_3090, sc_31109), 0.0, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
}
}
}
} }
Value seats2_31128 = Value(array());
{ Box* n3_31196 = box(Value(std::ceil(((a2_31114 - 4.0) / G.G10_3079))));
for (bool t62540 = false;; t62540 = true) { if (t62540) { n3_31196 = box(n3_31196->v); (n3_31196->v = Value((num(n3_31196->v) + 1.0)));
 } if (!less(Value((({ Value t62541 = n3_31196->v; (num(t62541) * G.G10_3079); }) + 4.0)), b_31115, 0)) break;
for (Walk t62542(listed({Value((-1.0)), Value(1.0)})); t62542.next();) { Value s2_31197 = t62542.now();
{
double X_31198 = (({ Value t62543 = n3_31196->v; (num(t62543) * G.G10_3079); }) + 4.0);
if (((X_31198 < (-40.0)) || less(Value(X_31198), add(F6_31127, Value(70.0)), 1))) {
continue;
}
double o0_31199 = ({ double t62544 = (less(s2_31197, Value(0.0), 0) ? G.EL_3073 : ER_31125); (t62544 + (num(s2_31197) * G.OFF_3085)); }); double kind3_31200 = f3788(num(n3_31196->v), s2_31197); double X12_31201 = (X_31198 + G.W_3080);
if (!truthy(kind3_31200)) {
{
(void)f3777(X_31198, o0_31199, s2_31197, out7_31111, L2_31110, cache2_31116, sc_31109, S03_31113);
continue;
}
}
{ double r_31205 = 0.0;
for (; ({ double t62546 = r_31205; (t62546 < G.ROWS6_3081); }); (r_31205 = (r_31205 + 1.0))) {
{
double o_31206 = (o0_31199 + ({ double t62547 = (num(s2_31197) * r_31205); (t62547 * G.DEEP2_3083); })); double y_31207 = ({ double t62549 = G.LOW8_3084; (t62549 + ({ double t62548 = r_31205; (t62548 * G.RISE3_3082); })); });
(void)({ double t62551 = (truthy(r_31205) ? (y_31207 - G.RISE3_3082) : 0.0); f3785(X_31198, Value(X12_31201), o_31206, Value(o_31206), Value(t62551), Value(y_31207), ({ Value t62550 = G.SEAT4_3089; f3782(t62550, (truthy(r_31205) ? 0.78 : 0.62)); }), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62552 = (o_31206 + (num(s2_31197) * G.DEEP2_3083)); f3786(X_31198, Value(X12_31201), o_31206, Value(t62552), y_31207, f3784(f3782(G.SEAT4_3089, 1.06), sc_31109), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62553 = (o_31206 + (num(s2_31197) * G.DEEP2_3083)); f3785(X_31198, Value(X_31198), o_31206, Value(t62553), Value(0.0), Value(y_31207), f3782(G.CONC3_3087, 0.7), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
}
} }
double oB_31202 = (o0_31199 + ({ double t62554 = (num(s2_31197) * G.ROWS6_3081); (t62554 * G.DEEP2_3083); })); double top2_31203 = ({ double t62556 = G.LOW8_3084; (t62556 + ({ double t62555 = (G.ROWS6_3081 - 1.0); (t62555 * G.RISE3_3082); })); });
(void)({ double t62557 = (oB_31202 + (num(s2_31197) * 0.12)); f3785(X_31198, Value(X_31198), oB_31202, Value(t62557), Value(0.0), Value((top2_31203 + 1.1)), f3782(G.CONC3_3087, 0.6), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)f3785(X_31198, Value(X12_31201), oB_31202, Value(oB_31202), Value(top2_31203), Value((top2_31203 + 1.1)), f3782(({ Value t62559 = G.PANEL2_3094; element(t62559, double(i32((num(({ const Value t62558[] = {Value(8.0), n3_31196->v, add(s2_31197, Value(2.0))}; call(G.hash_29, undefined, t62558, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113);
(void)({ double t62560 = (o0_31199 - (num(s2_31197) * 0.1)); double t62561 = (o0_31199 - (num(s2_31197) * 0.1)); double t62562 = (G.LOW8_3084 + 0.5); double t62563 = (G.LOW8_3084 + 0.56); f3785(X_31198, Value(X12_31201), t62560, Value(t62561), Value(t62562), Value(t62563), G.STEEL4_3088, MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
{ double q2_31208 = 0.0;
for (; (q2_31208 <= 5.0); (q2_31208 = (q2_31208 + 1.0))) {
(void)({ double t62567 = (X_31198 + (({ double t62565 = q2_31208; (t62565 * G.W_3080); }) / 5.0)); double t62568 = ((X_31198 + (({ double t62566 = q2_31208; (t62566 * G.W_3080); }) / 5.0)) + 0.07); double t62569 = (o0_31199 - (num(s2_31197) * 0.1)); double t62570 = (o0_31199 - (num(s2_31197) * 0.1)); double t62571 = (G.LOW8_3084 + 0.5); f3785(t62567, Value(t62568), t62569, Value(t62570), Value(0.0), Value(t62571), G.STEEL4_3088, MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
} }
if ((kind3_31200 == 2.0)) {
{
double y_31209 = (top2_31203 + 3.3);
for (Walk t62572(listed({Value(0.0), Value(0.5), Value(1.0)})); t62572.next();) { Value q2_31211 = t62572.now();
(void)({ double t62573 = (X_31198 + (num(q2_31211) * (G.W_3080 - 0.3))); double t62574 = ((X_31198 + (num(q2_31211) * (G.W_3080 - 0.3))) + 0.3); double t62575 = (oB_31202 - (num(s2_31197) * 0.3)); f3787(t62573, Value(t62574), t62575, Value(oB_31202), top2_31203, y_31209, f3782(G.STEEL4_3088, 0.8), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
}
double e_31210 = (o0_31199 + (num(s2_31197) * 0.4));
(void)({ double t62576 = (oB_31202 + (num(s2_31197) * 0.4)); f3786((X_31198 - 0.4), Value((X12_31201 + 0.4)), e_31210, Value(t62576), y_31209, f3782(G.STEEL4_3088, 0.55), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ const Value t62577 = L2_31110; ({ const Value t62578[] = {f3781(Value((X_31198 - 0.4)), Value(e_31210), Value(y_31209), out7_31111, cache2_31116, sc_31109, S03_31113), f3781(Value((X_31198 - 0.4)), Value((oB_31202 + (num(s2_31197) * 0.4))), Value(y_31209), out7_31111, cache2_31116, sc_31109, S03_31113), f3781(Value((X_31198 - 0.4)), Value((oB_31202 + (num(s2_31197) * 0.4))), Value((y_31209 + 0.3)), out7_31111, cache2_31116, sc_31109, S03_31113), f3781(Value((X_31198 - 0.4)), Value(e_31210), Value((y_31209 + 0.55)), out7_31111, cache2_31116, sc_31109, S03_31113), G.WHITE26_3093}; invoke(t62577, NM(1588), SITE(39155), t62578, uint32_t(5)); }); });
(void)f3785((X_31198 - 0.4), Value((X12_31201 + 0.4)), e_31210, Value(e_31210), Value(y_31209), Value((y_31209 + 0.55)), f3782(({ Value t62580 = G.PANEL2_3094; element(t62580, double(i32((num(({ const Value t62579[] = {Value(8.0), n3_31196->v, add(s2_31197, Value(2.0))}; call(G.hash_29, undefined, t62579, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113);
}
}
double full_31204 = (0.93 - (0.5 * Jpow(num(({ const Value t62581[] = {Value((std::fabs((X_31198 - (num(F6_31127) * 0.15))) / Jmax(250.0, num(F6_31127))))}; call(G.clamp_25, undefined, t62581, uint32_t(1)); })), 1.5)));
{ Box* r_31212 = box(Value(0.0));
for (bool t62582 = false;; t62582 = true) { if (t62582) { r_31212 = box(r_31212->v); (r_31212->v = Value((num(r_31212->v) + 1.0)));
 } if (!({ Value t62583 = r_31212->v; less(t62583, Value(G.ROWS6_3081), 0); })) break;
{ Box* i_31213 = box(Value(0.0));
for (bool t62584 = false;; t62584 = true) { if (t62584) { i_31213 = box(i_31213->v); (i_31213->v = Value((num(i_31213->v) + 1.0)));
 } if (!less(i_31213->v, Value(40.0), 0)) break;
{

if (less(f3789(1.0, n3_31196, s2_31197, r_31212, i_31213), Value((full_31204 * 0.86)), 1)) {
continue;
}
Value q2_31215 = ({ double t62590 = ((X_31198 + 0.5) + (({ Value t62586 = ({ Value t62585 = add(i_31213->v, Value(0.25)); add(t62585, Value((0.5 * num(f3789(2.0, n3_31196, s2_31197, r_31212, i_31213))))); }); (num(t62586) * (G.W_3080 - 1.0)); }) / 40.0)); double t62591 = (o0_31199 + (num(s2_31197) * (({ Value t62587 = r_31212->v; (num(t62587) * G.DEEP2_3083); }) + 0.42))); f3781(Value(t62590), Value(t62591), Value(({ double t62589 = G.LOW8_3084; (t62589 + ({ Value t62588 = r_31212->v; (num(t62588) * G.RISE3_3082); })); })), out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ const Value t62592 = seats2_31128; ({ const Value t62593[] = {listed({q2_31215, Value(double(i32(({ Value t62594 = f3789(3.0, n3_31196, s2_31197, r_31212, i_31213); (num(t62594) * G.FANS_3017); })) | i32(0.0))), f3789(4.0, n3_31196, s2_31197, r_31212, i_31213), f3789(5.0, n3_31196, s2_31197, r_31212, i_31213)})}; invoke(t62592, NM(5), SITE(39156), t62593, uint32_t(1)); }); });
}
} }
} }
}
}
} }
{ double n3_31217 = std::ceil(((a2_31114 - 1.5) / G.G10_3079));
for (; less(Value((({ double t62596 = n3_31217; (t62596 * G.G10_3079); }) + 1.5)), b_31115, 0); (n3_31217 = (n3_31217 + 1.0))) {
{
double X_31218 = (({ double t62597 = n3_31217; (t62597 * G.G10_3079); }) + 1.5);
if (((X_31218 < (-40.0)) || less(Value(X_31218), E2_31126, 1))) {
continue;
}
for (Walk t62598(listed({Value((-1.0)), Value(1.0)})); t62598.next();) { Value s2_31219 = t62598.now();
{
double o_31220 = ({ double t62599 = (less(s2_31219, Value(0.0), 0) ? G.EL_3073 : ER_31125); (t62599 + (num(s2_31219) * 1.5)); });
(void)f3787((X_31218 - 0.11), Value((X_31218 + 0.11)), (o_31220 - 0.11), Value((o_31220 + 0.11)), 0.0, 10.4, G.STEEL4_3088, MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113);
(void)({ double t62600 = (o_31220 - (num(s2_31219) * 0.55)); double t62601 = (o_31220 - (num(s2_31219) * 0.2)); f3787((X_31218 - 0.9), Value((X_31218 + 0.9)), t62600, Value(t62601), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ const Value t62602 = get(out7_31111, NM(218), SITE(39157)); ({ const Value t62603[] = {made(SHAPE(552), {f3781(Value(X_31218), Value((o_31220 - (num(s2_31219) * 0.6))), Value(10.4), out7_31111, cache2_31116, sc_31109, S03_31113), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_31217 * 2.0)), s2_31219), f3781(Value(X_31218), Value((o_31220 - (num(s2_31219) * 4.4))), Value(0.05), out7_31111, cache2_31116, sc_31109, S03_31113)})}; invoke(t62602, NM(5), SITE(39158), t62603, uint32_t(1)); }); });
}
}
}
} }
if (f3783(Value(G.TREE2_3078), a2_31114, b_31115)) {
{
double o_31221 = G.MID2_3077;
(void)({ double t62604 = (G.TREE2_3078 - 0.06); double t62605 = (G.TREE2_3078 + 0.06); f3787(t62604, Value(t62605), (o_31221 - 0.06), Value((o_31221 + 0.06)), 0.0, 0.8, G.STEEL4_3088, MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62606 = (G.TREE2_3078 - 0.35); double t62607 = (G.TREE2_3078 + 0.35); f3787(t62606, Value(t62607), (o_31221 - 0.3), Value((o_31221 + 0.3)), 0.0, 0.12, f3782(G.CONC3_3087, 0.8), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62608 = (G.TREE2_3078 - 0.1); double t62609 = (G.TREE2_3078 + 0.1); f3787(t62608, Value(t62609), (o_31221 - 0.29), Value((o_31221 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
{ double i_31222 = 0.0;
for (; (i_31222 < 7.0); (i_31222 = (i_31222 + 1.0))) {
for (Walk t62611(listed({Value((-0.145)), Value(0.145)})); t62611.next();) { Value e_31223 = t62611.now();
(void)({ double t62613 = (G.TREE2_3078 - 0.115); Value t62614 = add(Value(o_31221), e_31223); Value t62615 = ({ const Value t62612[] = {Value(i_31222)}; call(G.ROW5_3074, undefined, t62612, uint32_t(1)); }); double t62616 = ((i_31222 < 2.0) ? 0.085 : 0.105); f3778(t62613, t62614, t62615, t62616, ((i_31222 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_31222 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_31222 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
}
} }
}
}
if (f3783(Value(0.0), a2_31114, b_31115)) {
for (Walk t62617(G.BOXES2_3072); t62617.next();) { Value o_31224 = t62617.now();
{
double m4_31225 = (G.FIRST3_3033 / 2.0);
(void)({ double t62618 = (num(o_31224) - 0.13); Value t62619 = add(o_31224, Value(0.13)); f3787((m4_31225 - 0.21), Value((m4_31225 + 0.21)), t62618, t62619, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62620 = (num(o_31224) - 0.07); Value t62621 = add(o_31224, Value(0.07)); f3787((m4_31225 - 0.16), Value((m4_31225 + 0.16)), t62620, t62621, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
}
}
}
if (f3783(Value(0.0), a2_31114, b_31115)) {
for (Walk t62622(listed({Value(0.0), Value(G.FIRST3_3033)})); t62622.next();) { Value X_31226 = t62622.now();
for (Walk t62623(G.BOXES2_3072); t62623.next();) { Value o_31227 = t62623.now();
{
(void)({ double t62624 = (num(X_31226) - 0.035); Value t62625 = add(X_31226, Value(0.035)); double t62626 = (num(o_31227) - 0.05); Value t62627 = add(o_31227, Value(0.05)); f3787(t62624, t62625, t62626, t62627, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62628 = (num(X_31226) - 0.036); double t62629 = (num(X_31226) - 0.036); double t62630 = (num(o_31227) - 0.05); Value t62631 = add(o_31227, Value(0.05)); f3785(t62628, Value(t62629), t62630, t62631, Value(0.15), Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
}
}
}
}
if (f3783(F6_31127, a2_31114, b_31115)) {
{
for (Walk t62632(listed({Value((G.EL_3073 - 0.9)), Value((ER_31125 + 0.9))})); t62632.next();) { Value o_31230 = t62632.now();
(void)({ double t62633 = (num(F6_31127) - 0.3); Value t62634 = add(F6_31127, Value(0.3)); double t62635 = (num(o_31230) - 0.3); Value t62636 = add(o_31230, Value(0.3)); f3787(t62633, t62634, t62635, t62636, 0.0, 7.5, f3782(G.STEEL4_3088, 0.9), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
}
double n3_31228 = 24.0; double w_31229 = (((ER_31125 - G.EL_3073) + 2.4) / n3_31228);
{ double i_31231 = 0.0;
for (; (i_31231 < n3_31228); (i_31231 = (i_31231 + 1.0))) {
{ double j_31232 = 0.0;
for (; (j_31232 < 3.0); (j_31232 = (j_31232 + 1.0))) {
(void)({ double t62642 = (num(F6_31127) - 0.31); double t62643 = (num(F6_31127) - 0.31); double t62644 = ({ double t62639 = (G.EL_3073 - 1.2); (t62639 + (i_31231 * w_31229)); }); double t62645 = ({ double t62640 = (G.EL_3073 - 1.2); (t62640 + ((i_31231 + 1.0) * w_31229)); }); double t62646 = (5.9 + (j_31232 * w_31229)); double t62647 = (5.9 + ((j_31232 + 1.0) * w_31229)); f3785(t62642, Value(t62643), t62644, Value(t62645), Value(t62646), Value(t62647), (truthy(double(i32(({ double t62641 = i_31231; (t62641 + j_31232); })) & i32(1.0))) ? G.WHITE26_3093 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
} }
} }
(void)({ double t62648 = (num(F6_31127) - 0.31); Value t62649 = add(F6_31127, Value(0.31)); double t62650 = (G.EL_3073 - 1.2); f3786(t62648, t62649, t62650, Value((ER_31125 + 1.2)), 5.9, G.DARK6_3091, MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
{ double i_31233 = 0.0;
for (; (i_31233 < 4.0); (i_31233 = (i_31233 + 1.0))) {
(void)({ const Value t62652 = get(out7_31111, NM(218), SITE(39159)); ({ const Value t62653[] = {made(SHAPE(552), {({ double t62655 = (num(F6_31127) - 0.5); f3781(Value(t62655), Value(({ double t62654 = (G.EL_3073 + 1.3); (t62654 + (i_31233 * 2.6)); })), Value(5.8), out7_31111, cache2_31116, sc_31109, S03_31113); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t62657 = (num(F6_31127) - 1.0); f3781(Value(t62657), Value(({ double t62656 = (G.EL_3073 + 1.3); (t62656 + (i_31233 * 2.6)); })), Value(0.05), out7_31111, cache2_31116, sc_31109, S03_31113); })})}; invoke(t62652, NM(5), SITE(39160), t62653, uint32_t(1)); }); });
} }
}
}
if (truthy(lengthOf(seats2_31128, SITE(39161)))) {
{
Value B8_31234 = ({ const Value t62658[] = {Value(((num(lengthOf(seats2_31128, SITE(39162))) * 6.0) * 24.0))}; construct(global(NM(1669), SITE(39163)), t62658, uint32_t(1)); }); Value f3_31235 = ({ const Value t62659[] = {B8_31234}; construct(global(NM(485), SITE(39164)), t62659, uint32_t(1)); }); Value u_31236 = ({ const Value t62660[] = {B8_31234}; construct(global(NM(1144), SITE(39165)), t62660, uint32_t(1)); });
double n3_31237 = 0.0;
for (Walk t62661(seats2_31128); t62661.next();) { const Value t62662 = listOf(t62661.now()); Value q2_31238 = element(t62662, 0.0); Value kind3_31239 = element(t62662, 1.0); Value die2_31240 = element(t62662, 2.0); Value h4_31241 = element(t62662, 3.0);
for (Walk t62663(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62663.next();) { const Value t62664 = listOf(t62663.now()); Value x_31242 = element(t62664, 0.0); Value y_31243 = element(t62664, 1.0);
{
double i_31244 = (n3_31237 * 6.0); double j_31245 = ((n3_31237 * 24.0) + 20.0);
(void)({ const Value t62665 = element(q2_31238, 0.0); put(f3_31235, Value(i_31244), t62665); t62665; });
(void)({ const Value t62666 = element(q2_31238, 1.0); put(f3_31235, Value((i_31244 + 1.0)), t62666); t62666; });
(void)({ const Value t62667 = element(q2_31238, 2.0); put(f3_31235, Value((i_31244 + 2.0)), t62667); t62667; });
(void)({ const Value t62668 = x_31242; put(f3_31235, Value((i_31244 + 3.0)), t62668); t62668; });
(void)({ const Value t62669 = y_31243; put(f3_31235, Value((i_31244 + 4.0)), t62669); t62669; });
(void)({ const Value t62670 = kind3_31239; put(u_31236, Value(j_31245), t62670); t62670; });
(void)({ const double t62671 = (num(die2_31240) * 255.0); put(u_31236, Value((j_31245 + 1.0)), Value(t62671)); t62671; });
(void)({ const double t62672 = (num(h4_31241) * 255.0); put(u_31236, Value((j_31245 + 2.0)), Value(t62672)); t62672; });
(void)({ const double t62673 = 255.0; put(u_31236, Value((j_31245 + 3.0)), Value(t62673)); t62673; });
(n3_31237 = (n3_31237 + 1.0));
}
}
}
(void)({ const Value t62677 = ({ const Value t62674 = get(sc_31109, NM(278), SITE(39166)); ({ const Value t62675[] = {TX(2282), ({ const Value t62676[] = {B8_31234}; construct(global(NM(1144), SITE(39167)), t62676, uint32_t(1)); })}; invoke(t62674, NM(1659), SITE(39168), t62675, uint32_t(2)); }); }); set(out7_31111, NM(1670), t62677, SITE(39169)); t62677; });
}
}
return undefined;
}
Value w3776(const Call& c) { (void)c;  return Value(f3776(c[0], c[1], c[2])); }
// function 99965
Value w3805(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_31371 = c.fn->held_()[0];   
Value t_31384 = ({ const Value t63002 = gl_31371; ({ const Value t63003[] = {Value(256.0), Value(256.0)}; invoke(t63002, NM(1283), SITE(39401), t63003, uint32_t(2)); }); });
(void)({ const Value t63004 = gl_31371; ({ const Value t63005[] = {t_31384, call(G.canopy2_3099, undefined, nullptr, uint32_t(0))}; invoke(t63004, NM(134), SITE(39402), t63005, uint32_t(2)); }); });
return t_31384;
}
// function 102243
Value w3909(const Call& c) { (void)c;   const double n3_31903 = num(c.fn->held_()[0]); Box* a2_31904 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_31923 = c[0]; Value i_31924 = c[1]; 
double r_31925 = Jmin(Jmin(9.0, num(i_31924)), (n3_31903 - num(i_31924)));
double s2_31926 = 0.0; double g_31927 = 0.0;
{ double e_31928 = (-r_31925);
for (; (e_31928 <= r_31925); (e_31928 = (e_31928 + 1.0))) {
{
double q2_31929 = ((r_31925 + 1.0) - std::fabs(e_31928));
(void)(s2_31926 = ({ double t64206 = s2_31926; (t64206 + (q2_31929 * num(({ Value t64205 = a2_31904->v; element(t64205, add(i_31924, Value(e_31928))); })))); }));
(void)(g_31927 = (g_31927 + q2_31929));
}
} }
return Value(({ double t64207 = s2_31926; (t64207 / g_31927); }));
}
// function 102507
Value w3974(const Call& c) { Globals& G = *now_; (void)c;   const Value len_31791 = c.fn->held_()[0]; const Value E2_31780 = c.fn->held_()[1]; const Value wheelsF_31805 = c.fn->held_()[2]; const Value wheels2_31804 = c.fn->held_()[3]; const Value w_31789 = c.fn->held_()[4]; const Value skin2_32018 = c.fn->held_()[5]; const Value X__32017 = c.fn->held_()[6]; const Value W6_31996 = c.fn->held_()[7]; const Value V3_31827 = c.fn->held_()[8]; const double kS_31793 = num(c.fn->held_()[9]); const double S37_31785 = num(c.fn->held_()[10]); const double sideY_31794 = num(c.fn->held_()[11]); const double TT_31787 = num(c.fn->held_()[12]);  Value a2_32236 = c[0]; 
bool rear2_32237 = ({ Value t64477 = get(a2_32236, NM(0), SITE(40173)); less(t64477, Value((num(len_31791) / 2.0)), 0); }); Value pl_32238 = ({ const Value t64478[] = {get(E2_31780, NM(418), SITE(40174)), Value((num(get(a2_32236, NM(0), SITE(40175))) / num(len_31791)))}; call(G.line4_3155, undefined, t64478, uint32_t(2)); }); bool out7_32239 = less(pl_32238, Value(0.8), 0); Value from3_32240 = (truthy(({ const bool t64479 = !rear2_32237; !t64479 ? Value(t64479) : lengthOf(wheelsF_31805, SITE(40176)); })) ? wheelsF_31805 : wheels2_31804); double near11_32241 = num(({ const Value t64480 = global(NM(39), SITE(40177)); ({ Arr* t64481 = array(1); spread(t64481, ({ const Value t64482 = from3_32240; ({ const Value t64483[] = {Value(function(w3975, "", 1, {a2_32236}, 2))}; invoke(t64482, NM(41), SITE(40178), t64483, uint32_t(1)); }); })); const Value t64481r = invoke(t64480, NM(251), SITE(40179), t64481->a, uint32_t(t64481->n)); keep(t64481); t64481r; }); })); Value all6_32242 = ({ const Value t64484 = from3_32240; ({ const Value t64485[] = {Value(function(w3976, "", 1, {a2_32236, Value(near11_32241)}, 2))}; invoke(t64484, NM(4), SITE(40180), t64485, uint32_t(1)); }); }); Value one7_32243 = ({ const Value t64488 = ({ const Value t64486 = all6_32242; ({ const Value t64487[] = {Value(function(w3977, "", 2, {}, 2)), null}; invoke(t64486, NM(473), SITE(40181), t64487, uint32_t(2)); }); }); truthy(t64488) ? t64488 : listed({Value(((num(w_31789) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t64489((truthy(({ const bool t64490 = (out7_32239 && rear2_32237); !t64490 ? Value(t64490) : lengthOf(all6_32242, SITE(40182)); })) ? all6_32242 : listed({one7_32243}))); t64489.next();) { Value wr_32248 = t64489.now();
{
Value tyre2_32249 = element(wr_32248, 2.0); double o_32250 = ({ double t64494 = (({ double t64492 = ((num(w_31789) / 2.0) - 1.5); Jmin(t64492, num(({ Value t64491 = element(wr_32248, 0.0); add(t64491, Value((num(element(wr_32248, 2.0)) / 2.0))); }))); }) * num((out7_32239 ? Value(1.0) : pl_32238))); Jmax(t64494, (truthy(skin2_32018) ? (num(({ double t64493 = (num(get(a2_32236, NM(97), SITE(40183))) * 1.3); f3944(Value(t64493), get(a2_32236, NM(0), SITE(40184)), W6_31996, E2_31780, len_31791); })) - 1.5) : 0.0)); }); Value r_32251 = get(a2_32236, NM(97), SITE(40185)); double G14_32252 = 14.0;
for (Walk t64495(listed({Value(1.0), Value((-1.0))})); t64495.next();) { Value sx_32253 = t64495.now();
{ double e_32254 = 0.0;
for (; (e_32254 < G14_32252); (e_32254 = (e_32254 + 1.0))) {
{
double A3_32255 = (((e_32254 / G14_32252) * 2.0) * M_PI); double B8_32256 = ((((e_32254 + 1.0) / G14_32252) * 2.0) * M_PI); Value q2_32258 = listed({f3978(A3_32255, o_32250, sx_32253, r_32251, a2_32236), f3978(B8_32256, o_32250, sx_32253, r_32251, a2_32236), f3978(B8_32256, (o_32250 - num(tyre2_32249)), sx_32253, r_32251, a2_32236), f3978(A3_32255, (o_32250 - num(tyre2_32249)), sx_32253, r_32251, a2_32236)}); Value l_32260 = listed({listed({element(q2_32258, 0.0), f3979(A3_32255)}), listed({element(q2_32258, 1.0), f3979(B8_32256)}), listed({element(q2_32258, 2.0), f3979(B8_32256)}), listed({element(q2_32258, 0.0), f3979(A3_32255)}), listed({element(q2_32258, 2.0), f3979(B8_32256)}), listed({element(q2_32258, 3.0), f3979(A3_32255)})});
for (Walk t64497(l_32260); t64497.next();) { const Value t64498 = listOf(t64497.now()); Value p_32264 = element(t64498, 0.0); Value nn_32265 = element(t64498, 1.0);
(void)f3917(p_32264, listed({Value(0.0), Value(0.0)}), Value(3.0), 0.0, nn_32265, V3_31827, len_31791);
}
for (Walk t64499(listed({f3978(A3_32255, o_32250, sx_32253, r_32251, a2_32236), f3978(B8_32256, o_32250, sx_32253, r_32251, a2_32236), listed({Value((num(sx_32253) * o_32250)), r_32251, get(a2_32236, NM(0), SITE(40186))})})); t64499.next();) { Value p_32266 = t64499.now();
(void)({ Value t64501 = ({ Value t64500 = element(p_32266, 2.0); f3915(t64500, element(p_32266, 1.0), kS_31793, S37_31785, sideY_31794, TT_31787); }); f3917(p_32266, t64501, Value(0.0), 0.0, listed({sx_32253, Value(0.0), Value(0.0)}), V3_31827, len_31791); });
}
for (Walk t64502(listed({f3978(A3_32255, (o_32250 - num(tyre2_32249)), sx_32253, r_32251, a2_32236), f3978(B8_32256, (o_32250 - num(tyre2_32249)), sx_32253, r_32251, a2_32236), listed({Value((num(sx_32253) * (o_32250 - num(tyre2_32249)))), r_32251, get(a2_32236, NM(0), SITE(40187))})})); t64502.next();) { Value p_32267 = t64502.now();
(void)({ Value t64503 = listed({Value(0.0), Value(0.0)}); f3917(p_32267, t64503, Value(4.0), 0.0, listed({Value((-num(sx_32253))), Value(0.0), Value(0.0)}), V3_31827, len_31791); });
}
}
} }
}
}
}
return undefined;
}
// rear 102877
Value w4041(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32612 = c.fn->held_()[0]; const Value low9_32616 = c.fn->held_()[1]; const double w_32615 = num(c.fn->held_()[2]); const Value near11_32619 = c.fn->held_()[3]; const Value s2_32613 = c.fn->held_()[4];  Value P14_32621 = c[0]; 
(void)({ const Value t64746 = P14_32621; ({ Arr* t64747 = array(1); spread(t64747, get(q2_32612, NM(97), SITE(40295))); const Value t64747r = invoke(t64746, NM(513), SITE(40296), t64747->a, uint32_t(t64747->n)); keep(t64747); t64747r; }); });
(void)({ const Value t64748[] = {P14_32621, Value(({ Value t64749 = element(get(q2_32612, NM(97), SITE(40297)), 0.0); (num(t64749) - (num(element(get(q2_32612, NM(97), SITE(40298)), 2.0)) * 0.3)); })), Value((num(low9_32616) - 6.0))}; call(G.below_3176, undefined, t64748, uint32_t(3)); });
if (!equal(get(q2_32612, NM(764), SITE(40299)), Value(0.0))) {
(void)({ Arr* t64750 = array(5); t64750->push(P14_32621); t64750->push(({ const Value t64754 = ({ Value t64752; t64752 = ({ const Value t64753 = get(q2_32612, NM(764), SITE(40300)); if (t64753.none()) goto L64751; element(t64753, 1.0); }); L64751: t64752; }); !t64754.none() ? t64754 : Value((w_32615 - 5.0)); })); t64750->push(near11_32619); spread(t64750, (truthy(get(q2_32612, NM(764), SITE(40304))) ? listed({add(element(get(q2_32612, NM(764), SITE(40301)), 0.0), Value(4.0)), element(get(q2_32612, NM(764), SITE(40302)), 2.0), ({ const Value t64755 = element(get(q2_32612, NM(764), SITE(40303)), 3.0); truthy(t64755) ? t64755 : TX(1430); })}) : listed({Value(17.0), Value(12.0), TX(1430)}))); t64750->push(Value(true)); const Value t64750r = call(G.ears2_3178, undefined, t64750->a, uint32_t(t64750->n)); keep(t64750); t64750r; });
}
(void)({ const Value t64756 = P14_32621; ({ const Value t64757[] = {({ const Value t64758[] = {s2_32613}; call(G.shell2_3167, undefined, t64758, uint32_t(1)); })}; invoke(t64756, NM(154), SITE(40305), t64757, uint32_t(1)); }); });
bool own8_32622 = equal(({ Value t64760; t64760 = ({ const Value t64761 = get(q2_32612, NM(110), SITE(40306)); if (t64761.none()) goto L64759; element(t64761, 2.0); }); L64759: t64760; }), TX(1430));
if (own8_32622) {
(void)({ Arr* t64762 = array(2); t64762->push(P14_32621); spread(t64762, get(q2_32612, NM(110), SITE(40307))); const Value t64762r = call(G.bump2_5903, undefined, t64762->a, uint32_t(t64762->n)); keep(t64762); t64762r; });
}
(void)({ const Value t64763[] = {P14_32621, ({ const Value t64764[] = {s2_32613}; call(G.shell2_3167, undefined, t64764, uint32_t(1)); }), Value(function(w4042, "", 0, {q2_32612, P14_32621}, 2))}; call(G.inside7_3169, undefined, t64763, uint32_t(3)); });
(void)f4022(P14_32621, s2_32613, ({ const Value t64765 = get(q2_32612, NM(107), SITE(40308)); !t64765.none() ? t64765 : Value(1.0); }));
if (truthy(({ const Value t64766 = get(q2_32612, NM(110), SITE(40309)); !truthy(t64766) ? t64766 : Value(!own8_32622); }))) {
(void)({ Arr* t64767 = array(2); t64767->push(P14_32621); spread(t64767, get(q2_32612, NM(110), SITE(40310))); const Value t64767r = call(G.bump2_5903, undefined, t64767->a, uint32_t(t64767->n)); keep(t64767); t64767r; });
}
if (truthy(get(q2_32612, NM(709), SITE(40311)))) {
for (Walk t64768(get(q2_32612, NM(709), SITE(40312))); t64768.next();) { const Value t64769 = listOf(t64768.now()); Value x_32623 = element(t64769, 0.0); Value r_32624 = element(t64769, 2.0);
(void)({ const Value t64770[] = {P14_32621, x_32623, Value((num(low9_32616) - 0.4)), r_32624}; call(G.pipe2_3177, undefined, t64770, uint32_t(4)); });
}
}
if (truthy(get(q2_32612, NM(231), SITE(40313)))) {
{
Value v_32625 = get(q2_32612, NM(231), SITE(40314)); Value d_32626 = ({ Arr* t64771 = array(1); spread(t64771, v_32625); const Value t64771r = call(G.pan_3164, undefined, t64771->a, uint32_t(t64771->n)); keep(t64771); t64771r; });
(void)({ Value t64774 = element(v_32625, 0.0); Value t64775 = ({ Value t64773 = element(v_32625, 2.0); add(t64773, ({ const Value t64772 = element(v_32625, 6.0); truthy(t64772) ? t64772 : Value(0.0); })); }); f4024(P14_32621, d_32626, t64774, t64775, get(q2_32612, NM(1712), SITE(40315))); });
(void)({ const Value t64776[] = {P14_32621, d_32626, Value(function(w4043, "", 0, {q2_32612, P14_32621, v_32625, Value(w_32615)}, 2))}; call(G.inside7_3169, undefined, t64776, uint32_t(3)); });
if (!equal(get(q2_32612, NM(381), SITE(40316)), Value(0.0))) {
{ Value y_32627 = add(element(v_32625, 0.0), Value(6.0));
for (; ({ Value t64778 = y_32627; less(t64778, Value((num(element(v_32625, 2.0)) - 4.0)), 0); }); (void)(y_32627 = add(y_32627, Value(4.2)))) {
(void)({ const Value t64779 = P14_32621; ({ const Value t64780[] = {glue({TX(2295), Value(((-num(element(v_32625, 1.0))) * 0.72)), TX(25), ({ const Value t64781[] = {y_32627}; call(G.N4_3159, undefined, t64781, uint32_t(1)); }), TX(2296), Value((num(element(v_32625, 1.0)) * 0.72)), TX(25), ({ const Value t64782[] = {y_32627}; call(G.N4_3159, undefined, t64782, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t64779, NM(156), SITE(40317), t64780, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_32612, NM(759), SITE(40318)))) {
(void)({ const Value t64783 = P14_32621; ({ const Value t64784[] = {glue({TX(2313), add(element(v_32625, 0.0), Value(1.0)), TX(2296), Value((num(element(v_32625, 1.0)) * 0.62)), TX(25), add(element(v_32625, 0.0), Value(4.0))}), Value(1.1), TX(1408), Value(0.95)}; invoke(t64783, NM(156), SITE(40319), t64784, uint32_t(4)); }); });
}
}
}
(void)({ const Value t64785 = q2_32612; ({ const Value t64786[] = {P14_32621}; invoke(t64785, NM(508), SITE(40320), t64786, uint32_t(1)); }); });
if (truthy(get(q2_32612, NM(542), SITE(40321)))) {
(void)({ Arr* t64787 = array(2); t64787->push(P14_32621); spread(t64787, get(q2_32612, NM(542), SITE(40322))); const Value t64787r = call(G.plate3_5904, undefined, t64787->a, uint32_t(t64787->n)); keep(t64787); t64787r; });
}
(void)({ const Value t64788 = P14_32621; ({ const Value t64789[] = {({ const Value t64790[] = {s2_32613}; call(G.shell2_3167, undefined, t64790, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t64788, NM(156), SITE(40323), t64789, uint32_t(4)); }); });
(void)({ Value t64792; t64792 = ({ const Value t64793 = q2_32612; const Value t64794 = get(t64793, NM(454), SITE(40324)); if (t64794.none()) goto L64791; ({ const Value t64795[] = {P14_32621, Value(1.0)}; call(t64794, t64793, t64795, uint32_t(2)); }); }); L64791: t64792; });
return undefined;
}
// function 120408
Value w4108(const Call& c) { (void)c;   const Value top2_32919 = c.fn->held_()[0]; const Value c2_32937 = c.fn->held_()[1];  Value i_32938 = c[0]; 
return (less(i_32938, lengthOf(top2_32919, SITE(40809)), 0) ? c2_32937 : lengthOf(top2_32919, SITE(40808)));
}
// ringed 123282
Value f4128(Value p_33049, double x_33050, double y_33051, double r_33052, double f3_33053, Value c2_33054, Value hot3_33055) { Globals& G = *now_; 
Value a2_33056 = ({ const Value t66006[] = {Value((-130.0))}; call(G.rad_3603, undefined, t66006, uint32_t(1)); }); Value b_33057 = ({ const Value t66007[] = {Value(130.0)}; call(G.rad_3603, undefined, t66007, uint32_t(1)); }); Value q2_33058 = ({ const Value t66008[] = {({ const Value t66009[] = {Value((-130.0)), Value(130.0), ({ const Value t66010[] = {Value(f3_33053)}; call(G.clamp11_3601, undefined, t66010, uint32_t(1)); })}; call(G.mix8_3602, undefined, t66009, uint32_t(3)); })}; call(G.rad_3603, undefined, t66008, uint32_t(1)); });
(void)({ const Value t66011 = p_33049; ({ const Value t66012[] = {Value(x_33050), Value(y_33051), Value((r_33052 - 0.35)), Value(0.55), TX(2371), a2_33056, b_33057}; invoke(t66011, NM(306), SITE(40911), t66012, uint32_t(7)); }); });
if ((f3_33053 > 0.003)) {
(void)({ const Value t66013 = p_33049; ({ const Value t66014[] = {Value(x_33050), Value(y_33051), Value((r_33052 - 0.35)), Value(0.55), c2_33054, a2_33056, q2_33058}; invoke(t66013, NM(306), SITE(40912), t66014, uint32_t(7)); }); });
}
double C3_33059 = std::cos(num(q2_33058)); double s2_33060 = std::sin(num(q2_33058));
(void)({ const Value t66015 = p_33049; ({ const Value t66016[] = {hot3_33055, Value(0.5), Value((x_33050 + (C3_33059 * (r_33052 - 1.7)))), Value((y_33051 + (s2_33060 * (r_33052 - 1.7)))), Value((x_33050 + (C3_33059 * r_33052))), Value((y_33051 + (s2_33060 * r_33052)))}; invoke(t66015, NM(195), SITE(40913), t66016, uint32_t(6)); }); });
return undefined;
}
// on13 125918
Value f4145(Value r_33131, double deg_33132, Value B8_33107) { 
double a2_33133 = ((deg_33132 * M_PI) / 180.0);
return listed({({ Value t66247 = get(B8_33107, NM(97), SITE(41063)); add(t66247, Value((num(r_33131) * std::sin(a2_33133)))); }), ({ Value t66248 = get(B8_33107, NM(6), SITE(41064)); add(t66248, Value((num(r_33131) * std::cos(a2_33133)))); })});
}
// soft9 125973
Value f4149(Value l_33177, Value x_33104) { 
{ double n3_33178 = 1.0;
for (; ({ double t66268 = n3_33178; less(Value(t66268), lengthOf(l_33177, SITE(41072)), 0); }); (n3_33178 = (n3_33178 + 1.0))) {
(void)({ const Value t66269 = x_33104; ({ Arr* t66270 = array(3); spread(t66270, element(l_33177, (n3_33178 - 1.0))); t66270->push(Value((num(({ Value t66271 = element(element(l_33177, (n3_33178 - 1.0)), 0.0); add(t66271, element(element(l_33177, n3_33178), 0.0)); })) / 2.0))); t66270->push(Value((num(({ Value t66272 = element(element(l_33177, (n3_33178 - 1.0)), 1.0); add(t66272, element(element(l_33177, n3_33178), 1.0)); })) / 2.0))); const Value t66270r = invoke(t66269, NM(322), SITE(41073), t66270->a, uint32_t(t66270->n)); keep(t66270); t66270r; }); });
} }
(void)({ const Value t66273 = x_33104; ({ Arr* t66274 = array(1); spread(t66274, element(l_33177, (num(lengthOf(l_33177, SITE(41074))) - 1.0))); const Value t66274r = invoke(t66273, NM(138), SITE(41075), t66274->a, uint32_t(t66274->n)); keep(t66274); t66274r; }); });
return undefined;
}
// bag 130872
Value w4197(const Call& c) { Globals& G = *now_; (void)c;     Value x_33588 = c[0]; Value w_33589 = c[1]; const Value t67260 = c[2]; needObject(t67260); Value k_33590 = get(t67260, NM(107), SITE(41566)); Value X_33591 = get(t67260, NM(76), SITE(41567)); Value Y_33592 = get(t67260, NM(198), SITE(41568)); Value light4_33593 = get(t67260, NM(233), SITE(41569)); 
if ((((!less(get(get(w_33589, NM(99), SITE(41570)), NM(368), SITE(41571)), Value(1993.0), 3) || !equal(get(get(w_33589, NM(99), SITE(41572)), NM(9), SITE(41573)), TX(2311))) || !equal(get(w_33589, NM(9), SITE(41574)), TX(2526))) || less(({ Value t67262; t67262 = ({ const Value t67263 = get(w_33589, NM(1051), SITE(41575)); if (t67263.none()) goto L67261; get(t67263, NM(1739), SITE(41576)); }); L67261: t67262; }), Value(25.0), 0))) {
return undefined;
}
double u_33594 = (num(get(w_33589, NM(93), SITE(41577))) - 0.015);
if ((u_33594 < 0.0)) {
return undefined;
}
Value f3_33595 = ((u_33594 < 0.035) ? ({ const Value t67264[] = {Value((u_33594 / 0.035))}; call(G.ease10_3896, undefined, t67264, uint32_t(1)); }) : ({ const Value t67265[] = {Value(1.0), Value(0.42), ({ const Value t67266[] = {Value(((u_33594 - 0.1) / 1.1))}; call(G.ease10_3896, undefined, t67266, uint32_t(1)); })}; call(G.mix14_3895, undefined, t67265, uint32_t(3)); })); double R3_33596 = ((33.0 * num(k_33590)) * std::sqrt(num(f3_33595))); Value sag_33597 = ({ const Value t67267[] = {Value(((u_33594 - 0.12) / 1.2))}; call(G.ease10_3896, undefined, t67267, uint32_t(1)); }); Value c2_33598 = ({ const Value t67268 = light4_33593; ({ const Value t67269[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t67268, NM(229), SITE(41578), t67269, uint32_t(1)); }); }); Value d_33599 = ({ const Value t67270 = light4_33593; ({ const Value t67271[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t67270, NM(229), SITE(41579), t67271, uint32_t(1)); }); }); double rx_33600 = (R3_33596 * (1.0 + (0.06 * num(sag_33597)))); double ry_33601 = (R3_33596 * (1.0 - (0.38 * num(sag_33597)))); Value cy_33602 = add(Y_33592, Value(((13.0 * num(k_33590)) * num(sag_33597))));
if ((R3_33596 < 2.0)) {
return undefined;
}
(void)({ const Value t67272 = x_33588; invoke(t67272, NM(54), SITE(41580), nullptr, uint32_t(0)); });
(void)({ const Value t67273 = x_33588; invoke(t67273, NM(132), SITE(41581), nullptr, uint32_t(0)); });
double N8_33603 = 26.0;
{ double i_33605 = 0.0;
for (; (i_33605 <= N8_33603); (i_33605 = (i_33605 + 1.0))) {
{
double a2_33606 = ({ double t67275 = (i_33605 / N8_33603); (t67275 * G.TAU61_3897); }); double q2_33607 = (1.0 + (num(sag_33597) * ((0.05 * std::sin(((a2_33606 * 5.0) + (num(element(get(w_33589, NM(72), SITE(41582)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_33606 * 9.0) + 2.0))))));
(void)({ const Value t67276 = x_33588; const Value t67277 = element(t67276, (truthy(i_33605) ? TX(87) : TX(88))); ({ const Value t67278[] = {add(X_33591, Value(((std::cos(a2_33606) * rx_33600) * q2_33607))), add(cy_33602, Value(((std::sin(a2_33606) * ry_33601) * q2_33607)))}; call(t67277, t67276, t67278, uint32_t(2)); }); });
}
} }
(void)({ const Value t67279 = x_33588; invoke(t67279, NM(137), SITE(41583), nullptr, uint32_t(0)); });
Value g_33604 = ({ const Value t67280 = x_33588; ({ const Value t67281[] = {Value((num(X_33591) - (R3_33596 * 0.25))), Value((num(cy_33602) - (ry_33601 * 0.3))), Value((R3_33596 * 0.1)), X_33591, cy_33602, Value((R3_33596 * 1.12))}; invoke(t67280, NM(236), SITE(41584), t67281, uint32_t(6)); }); });
(void)({ const Value t67282 = g_33604; ({ const Value t67283[] = {Value(0.0), ({ const Value t67284[] = {({ const Value t67285 = c2_33598; ({ const Value t67286[] = {Value(function(w4198, "", 1, {}, 2))}; invoke(t67285, NM(41), SITE(41585), t67286, uint32_t(1)); }); })}; call(G.css7_3905, undefined, t67284, uint32_t(1)); })}; invoke(t67282, NM(226), SITE(41586), t67283, uint32_t(2)); }); });
(void)({ const Value t67287 = g_33604; ({ const Value t67288[] = {Value(0.6), ({ const Value t67289[] = {({ const Value t67290 = c2_33598; ({ const Value t67291[] = {Value(function(w4199, "", 1, {}, 2))}; invoke(t67290, NM(41), SITE(41587), t67291, uint32_t(1)); }); })}; call(G.css7_3905, undefined, t67289, uint32_t(1)); })}; invoke(t67287, NM(226), SITE(41588), t67288, uint32_t(2)); }); });
(void)({ const Value t67292 = g_33604; ({ const Value t67293[] = {Value(1.0), ({ const Value t67294[] = {({ const Value t67295 = d_33599; ({ const Value t67296[] = {Value(function(w4200, "", 1, {}, 2))}; invoke(t67295, NM(41), SITE(41589), t67296, uint32_t(1)); }); })}; call(G.css7_3905, undefined, t67294, uint32_t(1)); })}; invoke(t67292, NM(226), SITE(41590), t67293, uint32_t(2)); }); });
(void)({ const Value t67297 = g_33604; set(x_33588, NM(49), t67297, SITE(41591)); t67297; });
(void)({ const Value t67298 = x_33588; invoke(t67298, NM(134), SITE(41592), nullptr, uint32_t(0)); });
(void)({ const Value t67299 = TX(2530); set(x_33588, NM(131), t67299, SITE(41593)); t67299; });
(void)({ const double t67300 = Jmax(1.0, (0.2 * num(k_33590))); set(x_33588, NM(135), Value(t67300), SITE(41594)); t67300; });
(void)({ const Value t67301 = x_33588; invoke(t67301, NM(136), SITE(41595), nullptr, uint32_t(0)); });
(void)({ const Value t67302 = x_33588; invoke(t67302, NM(254), SITE(41596), nullptr, uint32_t(0)); });
(void)({ const Value t67306 = ({ const Value t67303[] = {({ const Value t67304 = d_33599; ({ const Value t67305[] = {Value(function(w4201, "", 1, {}, 2))}; invoke(t67304, NM(41), SITE(41597), t67305, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_3905, undefined, t67303, uint32_t(2)); }); set(x_33588, NM(131), t67306, SITE(41598)); t67306; });
(void)({ const double t67307 = Jmax(0.7, (0.16 * num(k_33590))); set(x_33588, NM(135), Value(t67307), SITE(41599)); t67307; });
(void)({ const Value t67308 = x_33588; invoke(t67308, NM(132), SITE(41600), nullptr, uint32_t(0)); });
(void)({ const Value t67309 = x_33588; ({ const Value t67310[] = {X_33591, cy_33602, Value((rx_33600 * 0.78)), Value((ry_33601 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU61_3897)}; invoke(t67309, NM(133), SITE(41601), t67310, uint32_t(7)); }); });
{ double i_33612 = 0.0;
for (; (i_33612 < 8.0); (i_33612 = (i_33612 + 1.0))) {
{
double a2_33613 = (({ double t67312 = (i_33612 / 8.0); (t67312 * G.TAU61_3897); }) + 0.3); double r_33614 = (0.3 + (0.25 * num(({ const Value t67313[] = {Value((i_33612 + 4.0))}; call(G.rand_3900, undefined, t67313, uint32_t(1)); }))));
(void)({ const Value t67314 = x_33588; ({ const Value t67315[] = {add(X_33591, Value(((std::cos(a2_33613) * rx_33600) * 0.96))), add(cy_33602, Value(((std::sin(a2_33613) * ry_33601) * 0.96)))}; invoke(t67314, NM(139), SITE(41602), t67315, uint32_t(2)); }); });
(void)({ const Value t67316 = x_33588; ({ const Value t67317[] = {add(X_33591, Value(((std::cos((a2_33613 + 0.12)) * rx_33600) * 0.7))), add(cy_33602, Value(((std::sin((a2_33613 + 0.12)) * ry_33601) * 0.7))), add(X_33591, Value(((std::cos(a2_33613) * rx_33600) * num(({ const Value t67318[] = {Value(0.86), Value(r_33614), sag_33597}; call(G.mix14_3895, undefined, t67318, uint32_t(3)); }))))), add(cy_33602, Value(((std::sin(a2_33613) * ry_33601) * num(({ const Value t67319[] = {Value(0.86), Value(r_33614), sag_33597}; call(G.mix14_3895, undefined, t67319, uint32_t(3)); })))))}; invoke(t67316, NM(322), SITE(41603), t67317, uint32_t(4)); }); });
}
} }
(void)({ const Value t67320 = x_33588; invoke(t67320, NM(136), SITE(41604), nullptr, uint32_t(0)); });
(void)({ const Value t67321 = x_33588; invoke(t67321, NM(61), SITE(41605), nullptr, uint32_t(0)); });
return undefined;
}
// function 131763
Value w4220(const Call& c) { (void)c;   const Value el2_33677 = c.fn->held_()[0]; const Value i_33678 = c.fn->held_()[1]; const Value o_33679 = c.fn->held_()[2];   
return f4218(el2_33677, i_33678, o_33679);
}
// function 132144
Value w4225(const Call& c) { (void)c;   const Value g_33697 = c.fn->held_()[0];  Value v_33711 = c[0]; Value i_33712 = c[1]; 
return Value((num(element(g_33697, i_33712)) - num(v_33711)));
}
// function 140267
Value w4411(const Call& c) { (void)c;   const Value got_34420 = c.fn->held_()[0];  Value id_34421 = c[0]; 
return Value(({ const double t69166 = 16.0; put(got_34420, id_34421, Value(t69166)); t69166; }));
}
// seasonEnd 142405
Value f4550(Value s2_34935) { Globals& G = *now_; 
Value o_34936 = made(SHAPE(730), {get(s2_34935, NM(368), SITE(45349)), Value(array()), get(s2_34935, NM(1839), SITE(45350)), Value(array())});
for (Walk t71246(({ const Value t71247 = global(NM(2), SITE(45351)); ({ const Value t71248[] = {G.CLASSES_4187}; invoke(t71247, NM(415), SITE(45352), t71248, uint32_t(1)); }); })); t71246.next();) { Value c2_34938 = t71246.now();
{
Value l_34939 = f4407(s2_34935, c2_34938); Value k_34940 = ({ const Value t71249 = l_34939; ({ const Value t71250[] = {Value(function(w4551, "", 1, {}, 2))}; invoke(t71249, NM(475), SITE(45353), t71250, uint32_t(1)); }); });
if ((less(k_34940, Value(0.0), 3) && less(get(element(l_34939, k_34940), NM(1895), SITE(45354)), Value(16.0), 1))) {
{
(void)({ const Value t71251 = get(o_34936, NM(2012), SITE(45355)); ({ const Value t71252[] = {made(SHAPE(731), {c2_34938, lengthOf(({ const Value t71256 = ({ const Value t71253 = global(NM(2), SITE(45356)); ({ const Value t71254[] = {({ const Value t71255 = get(element(get(s2_34935, NM(1895), SITE(45357)), c2_34938), NM(1926), SITE(45358)); truthy(t71255) ? t71255 : Value(object()); })}; invoke(t71253, NM(1114), SITE(45359), t71254, uint32_t(1)); }); }); ({ const Value t71257[] = {global(NM(476), SITE(45360))}; invoke(t71256, NM(4), SITE(45361), t71257, uint32_t(1)); }); }), SITE(45362)), add(k_34940, Value(1.0)), get(element(l_34939, k_34940), NM(1895), SITE(45363)), get(element(l_34939, 0.0), NM(18), SITE(45364))})}; invoke(t71251, NM(5), SITE(45365), t71252, uint32_t(1)); }); });
if (equal(k_34940, Value(0.0))) {
{
(void)({ const Value t71258 = get(o_34936, NM(1829), SITE(45366)); ({ const Value t71259[] = {c2_34938}; invoke(t71258, NM(5), SITE(45367), t71259, uint32_t(1)); }); });
(void)({ const Value t71260 = get(s2_34935, NM(1902), SITE(45368)); ({ const Value t71261[] = {made(SHAPE(732), {get(s2_34935, NM(368), SITE(45369)), c2_34938})}; invoke(t71260, NM(5), SITE(45370), t71261, uint32_t(1)); }); });
if (!equal(c2_34938, TX(3299))) {
(void)({ Value t71265 = ({ const Value t71263 = get(s2_34935, NM(1815), SITE(45374)); Value t71262 = get(t71263, NM(603), SITE(45372)); if (!truthy(t71262)) { t71262 = Value(object()); set(t71263, NM(603), t71262, SITE(45373)); } t71262; }); ({ const Value t71264 = get(s2_34935, NM(368), SITE(45371)); put(t71265, c2_34938, t71264); t71264; }); });
}
(void)({ const Value t71266[] = {s2_34935, Value(10.0)}; call(G.known2_4221, undefined, t71266, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4188, k_34940))) {
(void)({ const Value t71270 = ({ Value t71269 = ({ const Value t71267 = get(o_34936, NM(2014), SITE(45375)); truthy(t71267) ? t71267 : Value(0.0); }); add(t71269, f4392(s2_34935, Value(({ Value t71268 = get(element(G.CLASSES_4187, c2_34938), NM(1829), SITE(45376)); (num(t71268) * num(element(G.FUND_4188, k_34940))); })), TX(2795), Value(false))); }); set(o_34936, NM(2014), t71270, SITE(45377)); t71270; });
}
}
}
}
}
(void)({ const Value t71274 = ({ const Value t71273 = ({ const Value t71271 = get(o_34936, NM(1829), SITE(45378)); ({ const Value t71272[] = {TX(3299)}; invoke(t71271, NM(241), SITE(45379), t71272, uint32_t(1)); }); }); !truthy(t71273) ? t71273 : Value(!truthy(get(get(s2_34935, NM(1815), SITE(45380)), NM(1707), SITE(45381)))); }); set(o_34936, NM(2015), t71274, SITE(45382)); t71274; });
if (truthy(get(o_34936, NM(2015), SITE(45383)))) {
(void)({ Value t71276 = get(s2_34935, NM(1815), SITE(45385)); ({ const Value t71275 = get(s2_34935, NM(368), SITE(45384)); set(t71276, NM(1707), t71275, SITE(45386)); t71275; }); });
}
(void)({ const Value t71279 = (truthy(lengthOf(get(o_34936, NM(2012), SITE(45389)), SITE(45390))) ? ({ const Value t71277 = get(o_34936, NM(2012), SITE(45387)); ({ const Value t71278[] = {Value(function(w4552, "", 1, {}, 2))}; invoke(t71277, NM(41), SITE(45388), t71278, uint32_t(1)); }); }) : listed({TX(3300)})); set(o_34936, NM(205), t71279, SITE(45391)); t71279; });
Value main_34937 = ({ const Value t71280 = get(o_34936, NM(2012), SITE(45392)); ({ const Value t71281[] = {Value(function(w4553, "", 1, {}, 2))}; invoke(t71280, NM(4), SITE(45393), t71281, uint32_t(1)); }); });
for (Walk t71282((truthy(lengthOf(main_34937, SITE(45396))) ? main_34937 : ({ const Value t71283 = get(o_34936, NM(2012), SITE(45394)); ({ const Value t71284[] = {Value(0.0), Value(1.0)}; invoke(t71283, NM(187), SITE(45395), t71284, uint32_t(2)); }); }))); t71282.next();) { Value p_34944 = t71282.now();
(void)({ const Value t71285[] = {s2_34935, glue({TX(3301), (equal(get(p_34944, NM(897), SITE(45403)), Value(1.0)) ? glue({get(({ Value t71286 = G.CLASSES_4187; element(t71286, get(p_34944, NM(1925), SITE(45397))); }), NM(18), SITE(45398)), TX(3302)}) : glue({({ const Value t71287[] = {({ const Value t71288[] = {get(p_34944, NM(897), SITE(45399))}; call(G.nth_4340, undefined, t71288, uint32_t(1)); })}; call(G.cap2_4214, undefined, t71287, uint32_t(1)); }), TX(3206), get(({ Value t71289 = G.CLASSES_4187; element(t71289, get(p_34944, NM(1925), SITE(45400))); }), NM(18), SITE(45401)), TX(2585), get(p_34944, NM(431), SITE(45402)), TX(3303)}))}), (equal(get(p_34944, NM(897), SITE(45404)), Value(1.0)) ? TX(2609) : TX(26))}; call(G.note_4217, undefined, t71285, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_34936, NM(2012), SITE(45405)), SITE(45406)))) {
(void)({ const Value t71290[] = {s2_34935, TX(3304)}; call(G.note_4217, undefined, t71290, uint32_t(2)); });
}
if (truthy(get(o_34936, NM(2015), SITE(45407)))) {
(void)({ const Value t71291[] = {s2_34935, TX(3305), TX(2609)}; call(G.note_4217, undefined, t71291, uint32_t(3)); });
}
if (f4554(s2_34935, o_34936)) {
(void)({ const Value t71292 = get(o_34936, NM(205), SITE(45408)); ({ const Value t71293[] = {glue({TX(3306), ({ const Value t71294[] = {Value(33.0)}; call(G.carName_4167, undefined, t71294, uint32_t(1)); }), TX(3307)})}; invoke(t71292, NM(5), SITE(45409), t71293, uint32_t(1)); }); });
}
(void)({ const Value t71295 = o_34936; set(s2_34935, NM(454), t71295, SITE(45410)); t71295; });
return undefined;
}
// upgrade 142542
Value f4569(Value s2_34977) { Globals& G = *now_; 
if (({ Value t71446 = ({ Value t71444; t71444 = ({ const Value t71445 = s2_34977; if (t71445.none()) goto L71443; get(t71445, NM(141), SITE(45541)); }); L71443: t71444; }); equal(t71446, Value(G.VERSION_4143)); })) {
return s2_34977;
}
if (!equal(({ Value t71448; t71448 = ({ const Value t71449 = s2_34977; if (t71449.none()) goto L71447; get(t71449, NM(141), SITE(45542)); }); L71447: t71448; }), Value(1.0))) {
return null;
}
(void)(s2_34977 = ({ const Value t71450[] = {s2_34977}; call(global(NM(1865), SITE(45543)), undefined, t71450, uint32_t(1)); }));
(void)({ const double t71451 = 2.0; set(s2_34977, NM(141), Value(t71451), SITE(45544)); t71451; });
(void)({ Value t71453 = s2_34977; ({ const Value t71452 = Value(array()); set(t71453, NM(385), t71452, SITE(45545)); t71452; }); });
(void)({ const Value t71455 = s2_34977; Value t71454 = get(t71455, NM(1420), SITE(45546)); if (!truthy(t71454)) { t71454 = TX(12); set(t71455, NM(1420), t71454, SITE(45547)); } t71454; });
Value car3_34978 = Value(function(w4570, "car3", 1, {}, 2));
(void)({ const Value t71456 = get(s2_34977, NM(1363), SITE(45548)); ({ const Value t71457[] = {car3_34978}; invoke(t71456, NM(12), SITE(45549), t71457, uint32_t(1)); }); });
(void)({ const Value t71458 = get(s2_34977, NM(1654), SITE(45550)); ({ const Value t71459[] = {Value(function(w4571, "", 1, {car3_34978}, 2))}; invoke(t71458, NM(12), SITE(45551), t71459, uint32_t(1)); }); });
return s2_34977;
}
// function 142577
Value w4586(const Call& c) { (void)c;     Value x_35015 = c[0]; Value y_35016 = c[1]; 
return Value(({ const double t71628 = ({ bool t71626 = !!truthy(get(x_35015, NM(820), SITE(45700))); (double(t71626) - double(!!truthy(get(y_35016, NM(820), SITE(45701))))); }); truthy(t71628) ? t71628 : ({ Value t71627 = get(y_35016, NM(2022), SITE(45702)); (num(t71627) - num(get(x_35015, NM(2022), SITE(45703)))); }); }));
}
// function 143484
Value w4634(const Call& c) { (void)c;     Value p2_35242 = c[0]; 
for (Walk t72150(listed({Value(0.15), Value(0.85)})); t72150.next();) { Value a2_35243 = t72150.now();
(void)({ const Value t72151 = p2_35242; ({ const Value t72152[] = {add(a2_35243, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(2407), Value(0.02)}; invoke(t72151, NM(80), SITE(46047), t72152, uint32_t(6)); }); });
}
(void)({ const Value t72153 = p2_35242; ({ const Value t72154[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3535), Value(0.025)}; invoke(t72153, NM(156), SITE(46048), t72154, uint32_t(3)); }); });
(void)({ const Value t72155 = p2_35242; ({ const Value t72156[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3535), Value(0.025)}; invoke(t72155, NM(156), SITE(46049), t72156, uint32_t(3)); }); });
(void)({ const Value t72157 = p2_35242; ({ const Value t72158[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3535), Value(0.025)}; invoke(t72157, NM(156), SITE(46050), t72158, uint32_t(3)); }); });
return undefined;
}
// hang 143510
Value f4636(Value id_35247, Value f3_35248, Value o_35249, Value p_35218, Value X_35213, Value B8_35217, Value k_35212, Value P14_35210) { if (missing(o_35249)) o_35249 = Value(object()); 
Value q2_35250 = f4635(id_35247, P14_35210);
if (truthy(q2_35250)) {
(void)({ const Value t72159 = p_35218; ({ const Value t72160[] = {({ const Value t72161[] = {get(q2_35250, NM(0), SITE(46052))}; call(X_35213, undefined, t72161, uint32_t(1)); }), Value((num(B8_35217) - (num(get(q2_35250, NM(33), SITE(46053))) * num(k_35212)))), f3_35248, o_35249}; invoke(t72159, NM(6), SITE(46054), t72160, uint32_t(4)); }); });
}
return undefined;
}
// function 144036
Value w4689(const Call& c) { (void)c;     Value p2_35385 = c[0]; 
(void)({ const Value t72462 = p2_35385; ({ const Value t72463[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1532), Value(0.8), Value(0.008)}; invoke(t72462, NM(97), SITE(46259), t72463, uint32_t(7)); }); });
(void)({ const Value t72464 = p2_35385; ({ const Value t72465[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1525), Value(0.5), Value(0.005)}; invoke(t72464, NM(97), SITE(46260), t72465, uint32_t(7)); }); });
return undefined;
}
// function 144136
Value w4707(const Call& c) { (void)c;   const Value u_35437 = c.fn->held_()[0];  Value p2_35439 = c[0]; 
(void)({ const Value t72575 = p2_35439; ({ const Value t72576[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t72577 = p2_35439; ({ const Value t72578[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(2407)}), listed({Value(1.0), TX(2403)})}; invoke(t72577, NM(192), SITE(46345), t72578, uint32_t(6)); }); })}; invoke(t72575, NM(97), SITE(46346), t72576, uint32_t(5)); }); });
{ double n3_35440 = 0.0;
for (; (n3_35440 < 6.0); (n3_35440 = (n3_35440 + 1.0))) {
{
(void)({ const Value t72580 = p2_35439; ({ const Value t72581[] = {Value(((-0.27) + (n3_35440 * 0.105))), Value(0.1), Value(0.016), TX(2407), Value(0.0)}; invoke(t72580, NM(80), SITE(46347), t72581, uint32_t(5)); }); });
if (less(u_35437, Value(0.3), 0)) {
(void)({ const Value t72582 = p2_35439; ({ const Value t72583[] = {Value(((-0.31) + (n3_35440 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3490), Value(0.0)}; invoke(t72582, NM(97), SITE(46348), t72583, uint32_t(6)); }); });
}
}
} }
if (less(u_35437, Value(0.15), 1)) {
(void)({ const Value t72584 = p2_35439; ({ const Value t72585[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(2400)}; invoke(t72584, NM(571), SITE(46349), t72585, uint32_t(2)); }); });
}
if (less(u_35437, Value(0.3), 1)) {
(void)({ const Value t72586 = p2_35439; ({ const Value t72587[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(2431)}; invoke(t72586, NM(97), SITE(46350), t72587, uint32_t(5)); }); });
}
if (less(u_35437, Value(0.45), 1)) {
{ double n3_35441 = 0.0;
for (; (n3_35441 < 6.0); (n3_35441 = (n3_35441 + 1.0))) {
(void)({ const Value t72589 = p2_35439; ({ const Value t72590[] = {glue({TX(2295), Value(((-0.28) + (n3_35441 * 0.105))), TX(3628), Value(((-0.27) + (n3_35441 * 0.105))), TX(2417), Value(((-0.2) + (n3_35441 * 0.08))), TX(3629)}), Value(0.0), TX(3630), Value(0.03)}; invoke(t72589, NM(755), SITE(46351), t72590, uint32_t(4)); }); });
} }
}
if (less(u_35437, Value(0.6), 1)) {
(void)({ const Value t72591 = p2_35439; ({ const Value t72592[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3622), Value(1.0), Value(0.025)}; invoke(t72591, NM(97), SITE(46352), t72592, uint32_t(7)); }); });
}
if (less(u_35437, Value(0.72), 1)) {
{ double n3_35442 = 0.0;
for (; (n3_35442 < 6.0); (n3_35442 = (n3_35442 + 1.0))) {
(void)({ const Value t72594 = p2_35439; ({ const Value t72595[] = {Value(((-0.27) + (n3_35442 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3490), Value(0.0)}; invoke(t72594, NM(97), SITE(46353), t72595, uint32_t(6)); }); });
} }
}
if (less(u_35437, Value(0.85), 1)) {
{
(void)({ const Value t72596 = p2_35439; ({ const Value t72597[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(2407)}; invoke(t72596, NM(80), SITE(46354), t72597, uint32_t(4)); }); });
(void)({ const Value t72598 = p2_35439; ({ const Value t72599[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(2407)}; invoke(t72598, NM(80), SITE(46355), t72599, uint32_t(4)); }); });
(void)({ const Value t72600 = p2_35439; ({ const Value t72601[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(2408), Value(0.014)}; invoke(t72600, NM(156), SITE(46356), t72601, uint32_t(3)); }); });
}
}
return undefined;
}
// function 144458
Value w4722(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35503 = c.fn->held_()[0];  Value p2_35512 = c[0]; 
return ({ const Value t72708[] = {p2_35512, made(SHAPE(762), {get(G14_35503, NM(87), SITE(46425)), Value(1.0)})}; call(G.gearbox_3735, undefined, t72708, uint32_t(2)); });
}
// dim6 145061
Value f4784(Value c2_35729, Value d_35723) { Globals& G = *now_; 
return ({ const Value t73230[] = {({ const Value t73231 = c2_35729; ({ const Value t73232[] = {Value(function(w4785, "", 1, {d_35723}, 2))}; invoke(t73231, NM(41), SITE(46686), t73232, uint32_t(1)); }); })}; call(G.css9_4484, undefined, t73230, uint32_t(1)); });
}
// function 147872
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36392 = c.fn->held_()[0]; const double x02_36388 = num(c.fn->held_()[1]);  Value p_36401 = c[0]; 
if (less(t_36392, Value(6.6), 1)) {
{
Value q2_36402 = ({ const Value t75276[] = {t_36392, Value(6.6), Value(9.6)}; call(G.S19_4582, undefined, t75276, uint32_t(3)); });
(void)({ const Value t75277[] = {p_36401, Value(x02_36388), q2_36402, t_36392}; call(G.glitter_4613, undefined, t75277, uint32_t(4)); });
double f3_36403 = Jmod((num(t_36392) * 1.1), 1.0);
if (less(t_36392, Value(12.0), 0)) {
(void)({ const Value t75278 = p_36401; ({ const Value t75279[] = {Value((x02_36388 + 0.01)), ({ const Value t75280[] = {Value(0.21), Value(0.015), Value((f3_36403 * f3_36403))}; call(G.mix25_4577, undefined, t75280, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4115), Value(0.0)}; invoke(t75278, NM(586), SITE(47766), t75279, uint32_t(6)); }); });
}
}
}
return undefined;
}
// folds2 147882
Value f5005(Value c2_36404, Value d_36405) { 
const Value t75281 = c2_36404; needObject(t75281); Value P14_36406 = get(t75281, NM(601), SITE(47767)); Value G14_36407 = get(t75281, NM(398), SITE(47768)); Value X_36408 = add(get(G14_36407, NM(507), SITE(47769)), Value(0.42)); double t0_36409 = 5.0; double t1_36410 = 6.5; double len_36411 = 15.4; Value f3_36412 = get(G14_36407, NM(330), SITE(47770)); double mid6_36413 = (num(add(add(get(G14_36407, NM(509), SITE(47771)), X_36408), Value(1.05))) / 2.0);
return made(SHAPE(806), {Value(len_36411), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len_36411 - 0.1)), Value(function(w5006, "view", 1, {Value(mid6_36413), f3_36412}, 2)), listed({listed({Value(1.4), TX(2599), TX(4116)}), listed({Value(9.0), TX(2599), TX(4117)})}), listed({listed({Value(0.8), TX(4118), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4118), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4118), Value(1.0), Value(0.3)}), listed({Value((t0_36409 - 0.3)), TX(4119), Value(6.0), Value(0.7), Value(t1_36410)}), listed({Value(t1_36410), TX(4120), Value(3.0), Value(0.7)}), listed({Value((t1_36410 + 0.01)), TX(3650), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(996), Value(0.0), Value(0.3)})}), Value(function(w5007, "at", 1, {Value(t0_36409), Value(t1_36410), X_36408, G14_36407, d_36405, f3_36412}, 0))});
}
Value w5005(const Call& c) { (void)c;  return Value(f5005(c[0], c[1])); }
// function 147909
Value w5017(const Call& c) { (void)c;   const bool v_36437 = truthy(c.fn->held_()[0]); const Value t_36446 = c.fn->held_()[1]; const double dead2_36439 = num(c.fn->held_()[2]); const Value G14_36436 = c.fn->held_()[3]; const double dx_36447 = num(c.fn->held_()[4]);  Value p_36450 = c[0]; 
if ((v_36437 && less(t_36446, Value(dead2_36439), 1))) {
{
Value a2_36451 = ({ double t75332 = f5013(Value(dead2_36439)); add(Value(t75332), get(G14_36436, NM(1805), SITE(47818))); });
(void)({ const Value t75333 = p_36450; ({ const Value t75334[] = {listed({listed({a2_36451, Value(0.02)}), listed({add(Value(dx_36447), get(G14_36436, NM(1805), SITE(47819))), Value(0.02)})}), TX(4115), Value(0.02)}; invoke(t75333, NM(156), SITE(47820), t75334, uint32_t(3)); }); });
}
}
return undefined;
}
// at 147972
Value w5037(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36501 = c.fn->held_()[0]; const Value X_36505 = c.fn->held_()[1]; const Value P14_36500 = c.fn->held_()[2]; const Value d_36499 = c.fn->held_()[3]; const double dies_36503 = num(c.fn->held_()[4]); const Value pitch_36506 = c.fn->held_()[5]; const double len_36504 = num(c.fn->held_()[6]);  Value t_36509 = c[0]; 
double dx_36510 = f5035(t_36509); Value m3_36511 = ({ Value t75408 = listed({listed({Value(0.0), get(G14_36501, NM(99), SITE(47868)), TX(48), made(SHAPE(815), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36501, NM(99), SITE(47869))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value(6.4), X_36505, TX(969), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.4), X_36505, TX(773), made(SHAPE(171), {Value((-1.0))})})}); f4709(t_36509, TX(2704), t75408, Value(object())); }); Value h4_36512 = ({ Value t75409 = listed({listed({Value(0.0), add(get(P14_36500, NM(264), SITE(47870)), Value(0.5)), TX(48)}), listed({Value(5.0), add(get(P14_36500, NM(264), SITE(47871)), Value(0.5)), TX(48)}), listed({Value(8.0), add(X_36505, Value(0.8)), TX(900), made(SHAPE(92), {TX(4125)})})}); f4709(t_36509, TX(4053), t75409, made(SHAPE(171), {Value((-1.0))})); });
if (equal(get(h4_36512, NM(84), SITE(47872)), TX(900))) {
{
(void)eraseName(h4_36512, NM(10));
}
}
return made(SHAPE(816), {({ Obj* t75410 = object(8); t75410->put(NM(193), Value(dx_36510)); t75410->put(NM(1072), Value(less(t_36509, Value(4.5), 0))); t75410->put(NM(516), Value((dx_36510 / num(get(get(G14_36501, NM(330), SITE(47873)), NM(97), SITE(47874)))))); t75410->put(NM(445), Value((dx_36510 / num(get(get(G14_36501, NM(330), SITE(47875)), NM(97), SITE(47876)))))); t75410->put(NM(433), Value(0.0)); copyInto(t75410, ({ const Value t75411[] = {d_36499}; call(G.low7_4604, undefined, t75411, uint32_t(1)); })); t75410->put(NM(26), Value(true)); t75410->put(NM(2078), Value((less(t_36509, Value(dies_36503), 0) ? (0.014 * std::sin((num(t_36509) * 60.0))) : 0.0))); Value{t75410}; }), ({ const Value t75412 = listed({(truthy(get(m3_36511, NM(896), SITE(47877))) ? null : m3_36511), h4_36512}); ({ const Value t75413[] = {global(NM(476), SITE(47878))}; invoke(t75412, NM(4), SITE(47879), t75413, uint32_t(1)); }); }), listed({({ const Value t75414[] = {d_36499, G14_36501, pitch_36506, Value(dx_36510), Value(0.0), made(SHAPE(822), {Value((0.9 * (1.0 - num(({ const Value t75415[] = {t_36509, Value(4.0), Value(10.0)}; call(G.S19_4582, undefined, t75415, uint32_t(3)); })))))})}; call(G.ghost_4607, undefined, t75414, uint32_t(6)); })}), Value(function(w5038, "fx", 2, {G14_36501, t_36509, Value(len_36504), Value(dx_36510)}, 2)), listed({Value(function(w5039, "", 1, {h4_36512}, 2))})});
}
// x 148028
Value f5058(Value t_36584, double hit2_36578) { Globals& G = *now_; 
return (less(t_36584, Value(hit2_36578), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_36584) / hit2_36578)), 1.35)) + 0.5)) : ({ const Value t75525[] = {Value(0.5), Value(0.0), ({ const Value t75526[] = {t_36584, Value(hit2_36578), Value((hit2_36578 + 0.35))}; call(G.S19_4582, undefined, t75526, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75525, uint32_t(3)); }));
}
// view 148769
Value w5231(const Call& c) { (void)c;   const Value near11_37216 = c.fn->held_()[0]; const Value all6_37217 = c.fn->held_()[1];  Value t_37218 = c[0]; 
double u_37219 = (less(t_37218, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t76673 = near11_37216; ({ const Value t76674[] = {Value(function(w5232, "", 2, {all6_37217, Value(u_37219)}, 2))}; invoke(t76673, NM(41), SITE(48685), t76674, uint32_t(1)); }); });
}
// reset 684
Value w5558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t80023 = null; set(self, NM(2240), t80023, SITE(51899)); t80023; });
return undefined;
}
// whirlOf 912
Value w5572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_38490 = c[0]; Value r_38491 = c[1]; 
return (truthy(get(self, NM(1427), SITE(52209))) ? ({ const Value t80378[] = {Value(({ double t80382 = (std::fabs(num(v_38490)) / num(({ const Value t80379 = r_38491; truthy(t80379) ? t80379 : Value(0.33); }))); (t80382 * num(({ const Value t80380[] = {({ const Value t80381 = get(self, NM(925), SITE(52208)); truthy(t80381) ? t80381 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp_25, undefined, t80380, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_28, undefined, t80378, uint32_t(3)); }) : Value(0.0));
}
// own 1131
Value w5584(const Call& c) { Globals& G = *now_; (void)c;     Value land_38695 = c[0]; Value year_38696 = c[1]; 
return (equal(land_38695, TX(4656)) ? (equal(year_38696, Value(1943.0)) ? ({ Obj* t80707 = object(3); copyInto(t80707, G.US_105); t80707->put(NM(41), get(G.MAN_101, NM(2371), SITE(52466))); t80707->put(NM(1803), get(G.MAN_101, NM(2372), SITE(52467))); Value{t80707}; }) : G.US_105) : (equal(land_38695, TX(4655)) ? (less(year_38696, Value(1975.0), 0) ? ({ Obj* t80708 = object(4); copyInto(t80708, G.US_105); t80708->put(NM(70), get(G.TEMP_94, NM(99), SITE(52468))); t80708->put(NM(1366), get(G.POWER_95, NM(2373), SITE(52469))); t80708->put(NM(2189), get(G.VOL_97, NM(2374), SITE(52470))); Value{t80708}; }) : ({ Obj* t80709 = object(8); copyInto(t80709, G.METRIC_104); t80709->put(NM(867), get(G.SPEED2_92, NM(2375), SITE(52471))); t80709->put(NM(1978), get(G.PRESS_93, NM(407), SITE(52472))); t80709->put(NM(41), get(G.PRESS_93, NM(407), SITE(52473))); t80709->put(NM(1803), get(G.PRESS_93, NM(407), SITE(52474))); t80709->put(NM(1366), get(G.POWER_95, NM(2373), SITE(52475))); t80709->put(NM(2376), get(G.TORQUE_96, NM(1709), SITE(52476))); t80709->put(NM(385), get(G.ROAD_100, NM(2377), SITE(52477))); Value{t80709}; })) : (equal(land_38695, TX(4654)) ? (less(year_38696, Value(2000.0), 0) ? ({ Obj* t80710 = object(6); copyInto(t80710, G.METRIC_104); t80710->put(NM(1978), get(G.PRESS_93, NM(2378), SITE(52478))); t80710->put(NM(41), get(G.PRESS_93, NM(2378), SITE(52479))); t80710->put(NM(1803), get(G.PRESS_93, NM(2378), SITE(52480))); t80710->put(NM(1366), get(G.POWER_95, NM(2271), SITE(52481))); t80710->put(NM(2376), get(G.TORQUE_96, NM(2379), SITE(52482))); Value{t80710}; }) : ({ Obj* t80711 = object(5); copyInto(t80711, G.METRIC_104); t80711->put(NM(1978), get(G.PRESS_93, NM(2380), SITE(52483))); t80711->put(NM(41), get(G.PRESS_93, NM(2380), SITE(52484))); t80711->put(NM(1803), get(G.PRESS_93, NM(2380), SITE(52485))); t80711->put(NM(1366), get(G.POWER_95, NM(2271), SITE(52486))); Value{t80711}; })) : (equal(land_38695, TX(4653)) ? ({ Obj* t80712 = object(3); copyInto(t80712, G.METRIC_104); t80712->put(NM(1366), get(G.POWER_95, NM(2271), SITE(52487))); copyInto(t80712, (less(year_38696, Value(1978.0), 0) ? made(SHAPE(990), {get(G.TORQUE_96, NM(2379), SITE(52488))}) : Value(object()))); Value{t80712}; }) : (equal(land_38695, TX(4652)) ? ({ Obj* t80713 = object(2); copyInto(t80713, G.METRIC_104); t80713->put(NM(1366), get(G.POWER_95, NM(596), SITE(52489))); Value{t80713}; }) : G.METRIC_104)))));
}
// evened 1490
Value w5615(const Call& c) { (void)c;     Box* l_38783 = box(c[0]); 
{ double n3_38784 = 0.0;
for (; (n3_38784 < 2.0); (n3_38784 = (n3_38784 + 1.0))) {
{
Value a2_38785 = l_38783->v;
(void)(l_38783->v = Value(array()));
(void)({ const Value t81064 = a2_38785; ({ const Value t81065[] = {Value(function(w5616, "", 2, {a2_38785, Value(reinterpret_cast<uint64_t>(l_38783), 0)}, 2))}; invoke(t81064, NM(12), SITE(52864), t81065, uint32_t(1)); }); });
}
} }
return l_38783->v;
}
// function 1760
Value w5666(const Call& c) { (void)c;   const double L2_38982 = num(c.fn->held_()[0]); const Value side7_38983 = c.fn->held_()[1]; const double y02_38986 = num(c.fn->held_()[2]); const double ch2_38984 = num(c.fn->held_()[3]);  Value i_38989 = c[0]; 
return listed({(less(i_38989, Value(L2_38982), 0) ? Value(0.0) : side7_38983), Value((y02_38986 + (num((less(i_38989, Value(L2_38982), 0) ? i_38989 : Value((num(i_38989) - L2_38982)))) * ch2_38984)))});
}
// function 2931
Value w5778(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39661 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_39666 = c.fn->held_()[3]; const Value hub2_39667 = c.fn->held_()[4];  Value f3_39668 = c[0]; Value i_39669 = c[1]; 
const Value t83142 = listOf(element(get(self, NM(1121), SITE(54292)), i_39669)); Value X_39670 = element(t83142, 0.0); Value y_39671 = element(t83142, 1.0);
(void)({ const Value t83143 = p_39661; ({ const Value t83144[] = {Value((num(X_39670) - 12.0)), y_39671, ({ const Value t83145[] = {Value((110.0 - (90.0 * num(({ const Value t83146[] = {f3_39668, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t83146, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83145, uint32_t(1)); }), TX(4837), Value(33.0), Value(2.4), N8_39666, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t83143, NM(522), SITE(54293), t83144, uint32_t(9)); }); });
(void)({ const Value t83147 = p_39661; ({ const Value t83148[] = {Value((num(X_39670) - 12.0)), y_39671, Value(6.0), hub2_39667}; invoke(t83147, NM(207), SITE(54294), t83148, uint32_t(4)); }); });
return undefined;
}
// max 3162
Value w5797(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3727
Value w5847(const Call& c) { (void)c;   const Value p_40173 = c.fn->held_()[0];  const Value t84385 = listOf(c[0]); Value c2_40184 = element(t84385, 0.0); Value on13_40185 = element(t84385, 1.0); Value i_40186 = c[1]; 
return ({ const Value t84386 = p_40173; ({ const Value t84387[] = {Value(((-20.0) + (num(i_40186) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_40185) ? c2_40184 : TX(4810))}; invoke(t84386, NM(204), SITE(54995), t84387, uint32_t(6)); }); });
}
// wood 4945
Value w5922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40683 = c[0]; Value t_40684 = c[1]; Value w_40685 = c[2]; Value h4_40686 = c[3]; Value r_40687 = c[4]; Value dark4_40688 = c[5]; Value light4_40689 = c[6]; Value t85315 = c[7]; if (t85315.undef()) t85315 = Value(5.0); Value seed2_40690 = t85315; 
Value x_40691 = get(self, NM(0), SITE(55568));
(void)({ const Value t85316 = self; ({ const Value t85317[] = {l_40683, t_40684, w_40685, h4_40686, r_40687, ({ const Value t85318 = self; ({ const Value t85319[] = {l_40683, t_40684, add(l_40683, Value((num(w_40685) * 0.3))), add(t_40684, h4_40686), light4_40689, dark4_40688, light4_40689, dark4_40688}; invoke(t85318, NM(1031), SITE(55569), t85319, uint32_t(8)); }); })}; invoke(t85316, NM(204), SITE(55570), t85317, uint32_t(6)); }); });
(void)({ const Value t85320 = x_40691; invoke(t85320, NM(54), SITE(55571), nullptr, uint32_t(0)); });
(void)({ const Value t85321 = x_40691; invoke(t85321, NM(254), SITE(55572), nullptr, uint32_t(0)); });
Box* s2_40692 = box(seed2_40690);

{ double i_40694 = 0.0;
for (; (i_40694 < 46.0); (i_40694 = (i_40694 + 1.0))) {
{
Value y_40695 = add(t_40684, Value(((num(h4_40686) * i_40694) / 45.0))); double a2_40696 = (2.0 + (f5923(s2_40692) * 5.0)); double f3_40697 = (0.02 + (f5923(s2_40692) * 0.03)); double p_40698 = (f5923(s2_40692) * 9.0);
(void)({ const Value t85323 = (truthy(double(i32(i_40694) & i32(1.0))) ? TX(5400) : TX(5401)); set(x_40691, NM(131), t85323, SITE(55573)); t85323; });
(void)({ const double t85324 = (0.5 + (f5923(s2_40692) * 1.6)); set(x_40691, NM(135), Value(t85324), SITE(55574)); t85324; });
(void)({ const Value t85325 = x_40691; invoke(t85325, NM(132), SITE(55575), nullptr, uint32_t(0)); });
{ Value q2_40699 = l_40683;
for (; ({ Value t85327 = q2_40699; less(t85327, add(l_40683, w_40685), 2); }); (void)(q2_40699 = add(q2_40699, Value(5.0)))) {
(void)({ const Value t85328 = x_40691; ({ const Value t85329[] = {q2_40699, ({ Value t85330 = add(y_40695, Value((std::sin(((num(q2_40699) * f3_40697) + p_40698)) * a2_40696))); add(t85330, Value(((std::sin((((num(q2_40699) * f3_40697) * 2.7) + (p_40698 * 2.0))) * a2_40696) * 0.4))); })}; invoke(t85328, NM(138), SITE(55576), t85329, uint32_t(2)); }); });
} }
(void)({ const Value t85331 = x_40691; invoke(t85331, NM(136), SITE(55577), nullptr, uint32_t(0)); });
}
} }
{ double i_40700 = 0.0;
for (; (i_40700 < 9.0); (i_40700 = (i_40700 + 1.0))) {
{
Value px3_40701 = add(l_40683, Value((f5923(s2_40692) * num(w_40685)))); Value py2_40702 = add(t_40684, Value((f5923(s2_40692) * num(h4_40686)))); double q2_40703 = (2.0 + (f5923(s2_40692) * 4.0));
{ double j_40704 = 3.0;
for (; (j_40704 > 0.0); (j_40704 = (j_40704 - 1.0))) {
(void)({ const Value t85334 = self; ({ const Value t85335[] = {px3_40701, py2_40702, Value(((q2_40703 * j_40704) * 0.7)), Value(0.8), glue({TX(5402), Value((0.5 - (j_40704 * 0.1))), TX(74)})}; invoke(t85334, NM(306), SITE(55578), t85335, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t85336 = x_40691; invoke(t85336, NM(61), SITE(55579), nullptr, uint32_t(0)); });
return undefined;
}
// volt 5132
Value w5943(const Call& c) { (void)c;     Value t_40830 = c[0]; 
return Value((truthy(get(t_40830, NM(2178), SITE(55770))) ? 0.72 : (truthy(get(t_40830, NM(1366), SITE(55769))) ? 0.52 : 0.0)));
}
// two 5133
Value w5944(const Call& c) { (void)c;     Value D9_40831 = c[0]; 
return (equal(get(get(D9_40831, NM(898), SITE(55771)), NM(1884), SITE(55772)), TX(2801)) ? TX(5408) : TX(4776));
}
// quadraticCurveTo 8700
Value w6186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41978 = c[0]; Value b_41979 = c[1]; Value x_41980 = c[2]; Value y_41981 = c[3]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41980);
(void)(G.ay_292 = y_41981);
(void)({ const Value t88999[] = {Value((num(add(a2_41978, x_41980)) / 2.0)), Value((num(add(b_41979, y_41981)) / 2.0))}; call(G.see_287, undefined, t88999, uint32_t(2)); });
(void)({ const Value t89000[] = {x_41980, y_41981}; call(G.see_287, undefined, t89000, uint32_t(2)); });
(void)({ const Value t89001 = get(G.P_274, NM(322), SITE(58069)); ({ const Value t89002[] = {self, a2_41978, b_41979, x_41980, y_41981}; invoke(t89001, NM(272), SITE(58070), t89002, uint32_t(5)); }); });
return undefined;
}
// blackfarm 9564
Value w6253(const Call& c) { Globals& G = *now_; (void)c;     Value K_42313 = c[0]; Value i_42314 = c[1]; Value T4_42315 = c[2]; 
const Value t89713 = T4_42315; needObject(t89713); Value r_42316 = get(t89713, NM(97), SITE(58623)); double m3_42317 = (num(get(T4_42315, NM(191), SITE(58624))) * 1.05); double dir_42318 = (less(({ const Value t89714[] = {Value(1.0)}; call(r_42316, undefined, t89714, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_42319 = ({ const Value t89715[] = {K_42313, get(T4_42315, NM(76), SITE(58625)), add(get(T4_42315, NM(33), SITE(58626)), Value(1.0)), Value(m3_42317), get(T4_42315, NM(195), SITE(58627)), Value(dir_42318)}; call(G.pen_333, undefined, t89715, uint32_t(6)); }); Value wood4_42320 = ({ const Value t89716 = T4_42315; ({ const Value t89717[] = {({ Value t89719 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t89719, double(i32((num(({ const Value t89718[] = {Value(2.0)}; call(r_42316, undefined, t89718, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89716, NM(197), SITE(58628), t89717, uint32_t(1)); }); }); Value roof4_42321 = (less(get(K_42313, NM(300), SITE(58631)), Value(0.4), 1) ? ({ const Value t89720 = T4_42315; ({ const Value t89721[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89720, NM(197), SITE(58629), t89721, uint32_t(1)); }); }) : ({ const Value t89722 = T4_42315; ({ const Value t89723[] = {({ Value t89725 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t89725, double(i32((num(({ const Value t89724[] = {Value(3.0)}; call(r_42316, undefined, t89724, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89722, NM(197), SITE(58630), t89723, uint32_t(1)); }); })); double w_42322 = 24.0; Value white2_42323 = ({ const Value t89726 = T4_42315; ({ const Value t89727[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t89726, NM(197), SITE(58632), t89727, uint32_t(1)); }); });
(void)({ const double t89728 = ((m3_42317 > 2.5) ? 1.0 : 0.8); set(get(K_42313, NM(99), SITE(58633)), NM(135), Value(t89728), SITE(58634)); t89728; });
(void)({ const Value t89729 = P14_42319; ({ const Value t89730[] = {Value(0.0), Value((-0.5)), Value(w_42322), Value(2.8), white2_42323}; invoke(t89729, NM(204), SITE(58635), t89730, uint32_t(5)); }); });
(void)({ const Value t89731 = P14_42319; ({ const Value t89732[] = {Value(0.0), Value(2.3), Value(w_42322), Value(5.4), wood4_42320}; invoke(t89731, NM(204), SITE(58636), t89732, uint32_t(5)); }); });
if ((m3_42317 > 1.4)) {
{
{ double f3_42324 = 0.0;
for (; (f3_42324 < 2.0); (f3_42324 = (f3_42324 + 1.0))) {
{ double e_42325 = 0.0;
for (; (e_42325 < 4.0); (e_42325 = (e_42325 + 1.0))) {
{ double q2_42326 = 0.0;
for (; (q2_42326 < 2.0); (q2_42326 = (q2_42326 + 1.0))) {
(void)({ const Value t89736 = P14_42319; ({ const Value t89737[] = {Value(({ double t89738 = (1.5 + (e_42325 * 3.1)); (t89738 + (q2_42326 * 1.05)); })), Value((3.0 + (f3_42324 * 2.6))), Value(0.85), Value(1.0), ({ const Value t89739[] = {K_42313, ({ const Value t89740[] = {get(i_42314, NM(72), SITE(58637)), Value(f3_42324), Value(e_42325)}; call(G.hash_29, undefined, t89740, uint32_t(3)); })}; call(G.pane_334, undefined, t89739, uint32_t(2)); }), Value((m3_42317 > 3.0))}; invoke(t89736, NM(204), SITE(58638), t89737, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t89741 = P14_42319; ({ const Value t89742[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t89743 = T4_42315; ({ const Value t89744[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t89743, NM(197), SITE(58639), t89744, uint32_t(1)); }); })}; invoke(t89741, NM(204), SITE(58640), t89742, uint32_t(5)); }); });
if ((less(get(K_42313, NM(300), SITE(58641)), Value(0.3), 0) && less(get(get(K_42313, NM(190), SITE(58642)), NM(223), SITE(58643)), Value(0.1), 1))) {
(void)({ const Value t89745 = P14_42319; ({ const Value t89746[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t89747 = T4_42315; ({ const Value t89748[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t89747, NM(197), SITE(58644), t89748, uint32_t(1)); }); }), Value(false)}; invoke(t89745, NM(204), SITE(58645), t89746, uint32_t(6)); }); });
}
{ double e_42327 = 0.0;
for (; (e_42327 < 4.0); (e_42327 = (e_42327 + 1.0))) {
(void)({ const Value t89750 = P14_42319; ({ const Value t89751[] = {Value((1.8 + (e_42327 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t89752[] = {K_42313, ({ const Value t89753[] = {get(i_42314, NM(72), SITE(58646)), Value(7.0), Value(e_42327)}; call(G.hash_29, undefined, t89753, uint32_t(3)); })}; call(G.pane_334, undefined, t89752, uint32_t(2)); }), Value(false)}; invoke(t89750, NM(204), SITE(58647), t89751, uint32_t(6)); }); });
} }
(void)({ const Value t89754 = P14_42319; ({ const Value t89755[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t89756 = T4_42315; ({ const Value t89757[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t89756, NM(197), SITE(58648), t89757, uint32_t(1)); }); })}; invoke(t89754, NM(204), SITE(58649), t89755, uint32_t(5)); }); });
}
}
(void)({ const Value t89758 = P14_42319; ({ const Value t89759[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_42322 - 4.0)), Value(13.6)}), listed({Value((w_42322 + 1.2)), Value(8.6)}), listed({Value((w_42322 + 3.0)), Value(3.4)}), listed({Value((w_42322 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_42321}; invoke(t89758, NM(203), SITE(58650), t89759, uint32_t(2)); }); });
if ((m3_42317 > 1.6)) {
(void)({ const Value t89760 = P14_42319; ({ const Value t89761[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_42322 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_42322 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_42322 - 1.8)), Value(11.6)})})}), ({ const Value t89762 = K_42313; ({ const Value t89763[] = {({ const Value t89764 = K_42313; ({ const Value t89765[] = {get(get(K_42313, NM(190), SITE(58651)), NM(62), SITE(58652)), G.BLACK4_331, Value(0.4)}; invoke(t89764, NM(189), SITE(58653), t89765, uint32_t(3)); }); }), Value(0.28)}; invoke(t89762, NM(188), SITE(58654), t89763, uint32_t(2)); }); }), Value(0.6)}; invoke(t89760, NM(205), SITE(58655), t89761, uint32_t(3)); }); });
}
(void)({ const Value t89766 = P14_42319; ({ const Value t89767[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t89768 = T4_42315; ({ const Value t89769[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t89768, NM(197), SITE(58656), t89769, uint32_t(1)); }); })}; invoke(t89766, NM(204), SITE(58657), t89767, uint32_t(5)); }); });
if (less(({ const Value t89770[] = {Value(5.0)}; call(r_42316, undefined, t89770, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t89771 = P14_42319; ({ const Value t89772[] = {Value((w_42322 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_42320}; invoke(t89771, NM(204), SITE(58658), t89772, uint32_t(5)); }); });
(void)({ const Value t89773 = P14_42319; ({ const Value t89774[] = {listed({listed({Value((w_42322 + 5.0)), Value(2.8)}), listed({Value((w_42322 + 8.5)), Value(5.4)}), listed({Value((w_42322 + 12.0)), Value(2.8)})}), roof4_42321}; invoke(t89773, NM(203), SITE(58659), t89774, uint32_t(2)); }); });
}
}
if (less(({ const Value t89775[] = {Value(6.0)}; call(r_42316, undefined, t89775, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_42328 = 0.0;
for (; (e_42328 < 3.0); (e_42328 = (e_42328 + 1.0))) {
(void)({ const Value t89777 = get(K_42313, NM(99), SITE(58660)); ({ const Value t89778[] = {({ const Value t89779 = P14_42319; ({ const Value t89780[] = {Value(((-7.0) + (e_42328 * 1.5)))}; invoke(t89779, NM(76), SITE(58661), t89780, uint32_t(1)); }); }), ({ const Value t89781 = P14_42319; ({ const Value t89782[] = {Value(1.1)}; invoke(t89781, NM(198), SITE(58662), t89782, uint32_t(1)); }); }), Value((m3_42317 * 1.3)), Value((m3_42317 * 1.1))}; invoke(t89777, NM(235), SITE(58663), t89778, uint32_t(4)); }); });
} }
}
return undefined;
}
// draw 10185
Value w6310(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42662 = c[0]; Value r_42663 = c[1]; Value s2_42664 = c[2]; 
(void)({ const Value t90623 = P14_42662; ({ const Value t90624[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_352}; invoke(t90623, NM(215), SITE(59172), t90624, uint32_t(5)); }); });
(void)({ const Value t90625 = P14_42662; ({ const Value t90626[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t90627 = P14_42662; ({ const Value t90628[] = {G.COPPER_354}; invoke(t90627, NM(209), SITE(59173), t90628, uint32_t(1)); }); })}; invoke(t90625, NM(203), SITE(59174), t90626, uint32_t(2)); }); });
(void)({ const Value t90629 = P14_42662; ({ const Value t90630[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_42664, made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t90629, NM(214), SITE(59175), t90630, uint32_t(10)); }); });
(void)({ const Value t90631 = P14_42662; ({ const Value t90632[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_352}; invoke(t90631, NM(215), SITE(59176), t90632, uint32_t(5)); }); });
(void)({ const Value t90633 = P14_42662; ({ const Value t90634[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_42664, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t90633, NM(214), SITE(59177), t90634, uint32_t(10)); }); });
Value l_42665 = Value(array());
{ double e_42666 = 0.0;
for (; (e_42666 <= 10.0); (e_42666 = (e_42666 + 1.0))) {
{
double t_42667 = (M_PI * (1.0 - (e_42666 / 10.0)));
(void)({ const Value t90636 = l_42665; ({ const Value t90637[] = {listed({Value((20.0 + (12.5 * std::cos(t_42667)))), Value((24.3 + (7.6 * std::sin(t_42667))))})}; invoke(t90636, NM(5), SITE(59178), t90637, uint32_t(1)); }); });
}
} }
(void)({ const Value t90638 = P14_42662; ({ const Value t90639[] = {l_42665, ({ const Value t90640 = P14_42662; ({ const Value t90641[] = {G.COPPER_354}; invoke(t90640, NM(209), SITE(59179), t90641, uint32_t(1)); }); })}; invoke(t90638, NM(203), SITE(59180), t90639, uint32_t(2)); }); });
(void)({ const Value t90642 = P14_42662; ({ const Value t90643[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_352}; invoke(t90642, NM(204), SITE(59181), t90643, uint32_t(5)); }); });
(void)({ const Value t90644[] = {P14_42662, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_354, Value(0.2)}; call(G.tri_358, undefined, t90644, uint32_t(7)); });
(void)({ const Value t90645[] = {P14_42662, Value(20.0), Value(36.0)}; call(G.cross_360, undefined, t90645, uint32_t(3)); });
(void)({ const Value t90646 = P14_42662; ({ const Value t90647[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_352}; invoke(t90646, NM(204), SITE(59182), t90647, uint32_t(5)); }); });
(void)({ const Value t90648 = P14_42662; ({ const Value t90649[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_352}; invoke(t90648, NM(203), SITE(59183), t90649, uint32_t(2)); }); });
for (Walk t90650(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t90650.next();) { Value a2_42668 = t90650.now();
(void)({ const Value t90651 = P14_42662; ({ const Value t90652[] = {a2_42668, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t90651, NM(215), SITE(59184), t90652, uint32_t(5)); }); });
}
(void)({ const Value t90653 = P14_42662; ({ const Value t90654[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t90653, NM(204), SITE(59185), t90654, uint32_t(5)); }); });
return undefined;
}
// tvskyline 13353
Value w6525(const Call& c) { Globals& G = *now_; (void)c;     Value K_44186 = c[0]; Value i_44187 = c[1]; Value T4_44188 = c[2]; 
Value g_44189 = ({ const Value t95032 = K_44186; ({ const Value t95033[] = {Value(0.2), get(T4_44188, NM(191), SITE(62236))}; invoke(t95032, NM(349), SITE(62237), t95033, uint32_t(2)); }); }); Value P14_44190 = f89(K_44186, T4_44188, made(SHAPE(1145), {g_44189})); Value glass3_44191 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_44192 = 0.0;
for (; (e_44192 < 26.0); (e_44192 = (e_44192 + 1.0))) {
{
double a2_44193 = ({ double t95037 = ((e_44192 - 13.0) * 34.0); (t95037 + (14.0 * num(({ const Value t95035 = T4_44188; ({ const Value t95036[] = {Value(1.0), Value(e_44192)}; invoke(t95035, NM(97), SITE(62238), t95036, uint32_t(2)); }); })))); }); Value k_44194 = ({ const Value t95038 = T4_44188; ({ const Value t95039[] = {Value(2.0), Value(e_44192)}; invoke(t95038, NM(97), SITE(62239), t95039, uint32_t(2)); }); }); double h4_44195 = (less(k_44194, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t95040 = T4_44188; ({ const Value t95041[] = {Value(3.0), Value(e_44192)}; invoke(t95040, NM(97), SITE(62240), t95041, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t95042 = T4_44188; ({ const Value t95043[] = {Value(3.0), Value(e_44192)}; invoke(t95042, NM(97), SITE(62241), t95043, uint32_t(2)); }); }))))); double w_44196 = (less(k_44194, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t95044 = T4_44188; ({ const Value t95045[] = {Value(4.0), Value(e_44192)}; invoke(t95044, NM(97), SITE(62242), t95045, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t95046 = P14_44190; ({ const Value t95047[] = {Value(a2_44193), Value((-3.0)), Value(w_44196), Value(h4_44195), (less(k_44194, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t95046, NM(204), SITE(62243), t95047, uint32_t(5)); }); });
if (less(k_44194, Value(0.35), 3)) {
(void)({ const Value t95048 = P14_44190; ({ const Value t95049[] = {listed({listed({Value(a2_44193), Value((h4_44195 - 3.0))}), listed({Value((a2_44193 + 3.0)), Value((h4_44195 + 2.0))}), listed({Value(((a2_44193 + w_44196) - 3.0)), Value((h4_44195 + 2.0))}), listed({Value((a2_44193 + w_44196)), Value((h4_44195 - 3.0))})}), ({ const Value t95050 = P14_44190; ({ const Value t95051[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t95050, NM(209), SITE(62244), t95051, uint32_t(1)); }); })}; invoke(t95048, NM(203), SITE(62245), t95049, uint32_t(2)); }); });
}
(void)({ const Value t95052 = P14_44190; ({ const Value t95053[] = {Value((a2_44193 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_44196 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_44195 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t95054 = get(i_44187, NM(72), SITE(62246)); add(t95054, Value(e_44192)); }), made(SHAPE(1112), {Value(0.85)})}; invoke(t95052, NM(214), SITE(62247), t95053, uint32_t(10)); }); });
}
} }
(void)({ const Value t95055 = P14_44190; ({ const Value t95056[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t95055, NM(215), SITE(62248), t95056, uint32_t(6)); }); });
(void)({ const Value t95057 = P14_44190; ({ const Value t95058[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t95057, NM(207), SITE(62249), t95058, uint32_t(4)); }); });
(void)({ const Value t95059 = P14_44190; ({ const Value t95060[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t95059, NM(210), SITE(62250), t95060, uint32_t(2)); }); });
(void)({ const Value t95061 = P14_44190; ({ const Value t95062[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_44187, NM(72), SITE(62251)), made(SHAPE(408), {Value(1.0)})}; invoke(t95061, NM(214), SITE(62252), t95062, uint32_t(10)); }); });
(void)({ const Value t95063 = P14_44190; ({ const Value t95064[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t95063, NM(215), SITE(62253), t95064, uint32_t(6)); }); });
for (Walk t95065(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t95065.next();) { const Value t95066 = listOf(t95065.now()); Value b_44197 = element(t95066, 0.0); Value q2_44198 = element(t95066, 1.0);
(void)({ const Value t95067 = P14_44190; ({ const Value t95068[] = {Value((-56.4)), b_44197, Value(1.8), Value(14.0), q2_44198, Value(false)}; invoke(t95067, NM(204), SITE(62254), t95068, uint32_t(6)); }); });
}
(void)({ const Value t95069 = P14_44190; ({ const Value t95070[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95069, NM(217), SITE(62255), t95070, uint32_t(4)); }); });
(void)({ const Value t95071 = P14_44190; ({ const Value t95072[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95071, NM(217), SITE(62256), t95072, uint32_t(4)); }); });
(void)({ const Value t95073 = P14_44190; ({ const Value t95074[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t95073, NM(204), SITE(62257), t95074, uint32_t(5)); }); });
(void)({ const Value t95075 = P14_44190; ({ const Value t95076[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_44187, NM(72), SITE(62258)), Value(60.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t95075, NM(214), SITE(62259), t95076, uint32_t(10)); }); });
(void)({ const Value t95077 = P14_44190; ({ const Value t95078[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t95079 = K_44186; ({ const Value t95080[] = {({ const Value t95081 = K_44186; ({ const Value t95082[] = {({ const Value t95083 = get(K_44186, NM(190), SITE(62260)); ({ const Value t95084[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t95083, NM(229), SITE(62261), t95084, uint32_t(1)); }); }), G.WARM3_262, Value((0.4 * num(({ const Value t95085 = get(K_44186, NM(190), SITE(62262)); ({ const Value t95086[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t95085, NM(171), SITE(62263), t95086, uint32_t(4)); }); }))))}; invoke(t95081, NM(189), SITE(62264), t95082, uint32_t(3)); }); })}; invoke(t95079, NM(188), SITE(62265), t95080, uint32_t(1)); }); })}; invoke(t95077, NM(203), SITE(62266), t95078, uint32_t(2)); }); });
(void)({ const Value t95087 = P14_44190; ({ const Value t95088[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_44190, NM(196), SITE(62267)), Value(0.8)}; invoke(t95087, NM(205), SITE(62268), t95088, uint32_t(3)); }); });
for (Walk t95089(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t95089.next();) { Value a2_44199 = t95089.now();
{
(void)({ const Value t95090 = P14_44190; ({ const Value t95091[] = {listed({listed({Value((num(a2_44199) - 1.0)), Value(0.0)}), listed({Value((num(a2_44199) - 1.0)), Value(74.0)})}), listed({listed({add(a2_44199, Value(1.0)), Value(0.0)}), listed({add(a2_44199, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t95090, NM(216), SITE(62269), t95091, uint32_t(5)); }); });
(void)({ const Value t95092 = P14_44190; ({ const Value t95093[] = {listed({listed({listed({Value((num(a2_44199) - 16.0)), Value(74.0)}), listed({add(a2_44199, Value(50.0)), Value(74.0)})}), listed({listed({a2_44199, Value(80.0)}), listed({add(a2_44199, Value(44.0)), Value(74.0)})}), listed({listed({a2_44199, Value(80.0)}), listed({Value((num(a2_44199) - 14.0)), Value(74.0)})}), listed({listed({a2_44199, Value(74.0)}), listed({a2_44199, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t95092, NM(205), SITE(62270), t95093, uint32_t(3)); }); });
(void)({ const Value t95094 = P14_44190; ({ const Value t95095[] = {a2_44199, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95094, NM(217), SITE(62271), t95095, uint32_t(4)); }); });
}
}
(void)({ const Value t95096 = P14_44190; ({ const Value t95097[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_44191}; invoke(t95096, NM(204), SITE(62272), t95097, uint32_t(5)); }); });
(void)({ const Value t95098 = P14_44190; ({ const Value t95099[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_44187, NM(72), SITE(62273)), Value(90.0)), made(SHAPE(1112), {Value(0.9)})}; invoke(t95098, NM(214), SITE(62274), t95099, uint32_t(10)); }); });
return undefined;
}
// winter 14890
Value w6656(const Call& c) { (void)c;     Value e_45045 = c[0]; 
return Value(less(get(e_45045, NM(300), SITE(63599)), Value(0.4), 1));
}
// species 14969
Value w6664(const Call& c) { (void)c;     Value r_45053 = c[0]; 
return (less(r_45053, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : (less(r_45053, Value(0.7), 0) ? listed({TX(1628), Value(12.0), Value(18.0)}) : listed({TX(77), Value(1.5), Value(3.0)})));
}
// snackstand 15775
Value w6719(const Call& c) { Globals& G = *now_; (void)c;     Value K_45342 = c[0]; Value q2_45343 = c[1]; Value T4_45344 = c[2]; 
Value P14_45345 = f89(K_45342, T4_45344, undefined);
(void)({ const Value t97970 = T4_45344; ({ const Value t97971[] = {get(T4_45344, NM(0), SITE(64014)), get(T4_45344, NM(33), SITE(64015)), Value(2.6)}; invoke(t97970, NM(281), SITE(64016), t97971, uint32_t(3)); }); });
(void)({ const Value t97972 = P14_45345; ({ const Value t97973[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t97976 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t97976, double(i32((num(({ const Value t97974 = T4_45344; ({ const Value t97975[] = {Value(1.0)}; invoke(t97974, NM(97), SITE(64017), t97975, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t97972, NM(204), SITE(64018), t97973, uint32_t(5)); }); });
(void)({ const Value t97977 = P14_45345; ({ const Value t97978[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t97979 = K_45342; ({ const Value t97980[] = {({ const Value t97981 = K_45342; ({ const Value t97982[] = {({ const Value t97983 = get(K_45342, NM(190), SITE(64019)); ({ const Value t97984[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t97983, NM(229), SITE(64020), t97984, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t97985 = get(K_45342, NM(190), SITE(64021)); ({ const Value t97986[] = {({ const Value t97987 = T4_45344; ({ const Value t97988[] = {Value(2.0)}; invoke(t97987, NM(97), SITE(64022), t97988, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97985, NM(171), SITE(64023), t97986, uint32_t(4)); }); }))))}; invoke(t97981, NM(189), SITE(64024), t97982, uint32_t(3)); }); })}; invoke(t97979, NM(188), SITE(64025), t97980, uint32_t(1)); }); })}; invoke(t97977, NM(204), SITE(64026), t97978, uint32_t(5)); }); });
(void)({ const Value t97989[] = {P14_45345, K_45342, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_45343, NM(78), SITE(64027))}; call(G.inside2_504, undefined, t97989, uint32_t(7)); });
(void)({ const Value t97990 = P14_45345; ({ const Value t97991[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t97990, NM(204), SITE(64028), t97991, uint32_t(5)); }); });
(void)({ const Value t97992 = P14_45345; ({ const Value t97993[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t97992, NM(204), SITE(64029), t97993, uint32_t(5)); }); });
(void)({ const Value t97994 = P14_45345; ({ const Value t97995[] = {TX(6116), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t97994, NM(60), SITE(64030), t97995, uint32_t(5)); }); });
(void)({ const Value t97996 = P14_45345; ({ const Value t97997[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_45345, NM(196), SITE(64031)), Value(1.4)}; invoke(t97996, NM(205), SITE(64032), t97997, uint32_t(3)); }); });
(void)({ const Value t97998 = P14_45345; ({ const Value t97999[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t97998, NM(220), SITE(64033), t97999, uint32_t(7)); }); });
for (Walk t98000(listed({Value(3.4), Value(5.0)})); t98000.next();) { Value a2_45346 = t98000.now();
{
(void)({ const Value t98001 = P14_45345; ({ const Value t98002[] = {listed({listed({listed({a2_45346, Value(0.0)}), listed({a2_45346, Value(1.05)})})}), get(P14_45345, NM(196), SITE(64034)), Value(1.1)}; invoke(t98001, NM(205), SITE(64035), t98002, uint32_t(3)); }); });
(void)({ const Value t98003 = P14_45345; ({ const Value t98004[] = {a2_45346, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t98003, NM(208), SITE(64036), t98004, uint32_t(5)); }); });
}
}
if ((less(get(get(K_45342, NM(190), SITE(64037)), NM(321), SITE(64038)), Value((-12.0)), 1) && less(get(get(K_45342, NM(91), SITE(64039)), NM(69), SITE(64040)), Value(0.4), 0))) {
{ double e_45347 = 0.0;
for (; (e_45347 < 5.0); (e_45347 = (e_45347 + 1.0))) {
(void)({ const Value t98006[] = {K_45342, q2_45343, ({ Value t98007 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t98007, e_45347); }), made(SHAPE(175), {Value((((e_45347 == 0.0) || (e_45347 > 2.0)) ? 1.0 : (-1.0))), ((e_45347 < 3.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_45347)}; call(G.one2_498, undefined, t98006, uint32_t(5)); });
} }
}
return undefined;
}
// juniper 16174
Value w6754(const Call& c) { (void)c;     Value set7_45565 = c[0]; Value h4_45566 = c[1]; 
return ({ const Value t98676[] = {Value(5.0), Value(function(w6755, "", 1, {h4_45566}, 2))}; call(set7_45565, undefined, t98676, uint32_t(2)); });
}
// bikes 17778
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45701 = c[0]; Value a2_45702 = c[1]; Value b_45703 = c[2]; Value y_45704 = c[3]; 
double m3_45705 = (num(add(a2_45702, b_45703)) / 2.0); double r_45706 = 0.3;
for (Walk t98863(listed({Value((m3_45705 - 0.48)), Value((m3_45705 + 0.48))})); t98863.next();) { Value x_45707 = t98863.now();
{
(void)({ const Value t98864 = c2_45701; ({ const Value t98865[] = {add(x_45707, Value(r_45706)), add(y_45704, Value(0.38))}; invoke(t98864, NM(139), SITE(64546), t98865, uint32_t(2)); }); });
(void)({ const Value t98866 = c2_45701; ({ const Value t98867[] = {x_45707, add(y_45704, Value(0.38)), Value(r_45706), Value(0.0), Value(G.TAU12_561)}; invoke(t98866, NM(146), SITE(64547), t98867, uint32_t(5)); }); });
}
}
(void)({ const Value t98868 = c2_45701; ({ const Value t98869[] = {Value((m3_45705 - 0.48)), add(y_45704, Value(0.38))}; invoke(t98868, NM(139), SITE(64548), t98869, uint32_t(2)); }); });
(void)({ const Value t98870 = c2_45701; ({ const Value t98871[] = {Value((m3_45705 - 0.15)), add(y_45704, Value(0.82))}; invoke(t98870, NM(138), SITE(64549), t98871, uint32_t(2)); }); });
(void)({ const Value t98872 = c2_45701; ({ const Value t98873[] = {Value((m3_45705 + 0.36)), add(y_45704, Value(0.86))}; invoke(t98872, NM(138), SITE(64550), t98873, uint32_t(2)); }); });
(void)({ const Value t98874 = c2_45701; ({ const Value t98875[] = {Value(m3_45705), add(y_45704, Value(0.36))}; invoke(t98874, NM(138), SITE(64551), t98875, uint32_t(2)); }); });
(void)({ const Value t98876 = c2_45701; invoke(t98876, NM(137), SITE(64552), nullptr, uint32_t(0)); });
(void)({ const Value t98877 = c2_45701; ({ const Value t98878[] = {Value((m3_45705 - 0.18)), add(y_45704, Value(0.92))}; invoke(t98877, NM(139), SITE(64553), t98878, uint32_t(2)); }); });
(void)({ const Value t98879 = c2_45701; ({ const Value t98880[] = {Value(m3_45705), add(y_45704, Value(0.36))}; invoke(t98879, NM(138), SITE(64554), t98880, uint32_t(2)); }); });
(void)({ const Value t98881 = c2_45701; ({ const Value t98882[] = {Value((m3_45705 + 0.3)), add(y_45704, Value(0.98))}; invoke(t98881, NM(139), SITE(64555), t98882, uint32_t(2)); }); });
(void)({ const Value t98883 = c2_45701; ({ const Value t98884[] = {Value((m3_45705 + 0.48)), add(y_45704, Value(0.38))}; invoke(t98883, NM(138), SITE(64556), t98884, uint32_t(2)); }); });
(void)({ const Value t98885 = c2_45701; ({ const Value t98886[] = {Value((m3_45705 - 0.28)), add(y_45704, Value(0.92))}; invoke(t98885, NM(139), SITE(64557), t98886, uint32_t(2)); }); });
(void)({ const Value t98887 = c2_45701; ({ const Value t98888[] = {Value((m3_45705 - 0.06)), add(y_45704, Value(0.92))}; invoke(t98887, NM(138), SITE(64558), t98888, uint32_t(2)); }); });
(void)({ const Value t98889 = c2_45701; ({ const Value t98890[] = {a2_45702, add(y_45704, Value(0.06))}; invoke(t98889, NM(139), SITE(64559), t98890, uint32_t(2)); }); });
(void)({ const Value t98891 = c2_45701; ({ const Value t98892[] = {add(b_45703, Value(0.1)), add(y_45704, Value(0.06))}; invoke(t98891, NM(138), SITE(64560), t98892, uint32_t(2)); }); });
return undefined;
}
// function 18114
Value w6816(const Call& c) { (void)c;   const Value h4_45734 = c.fn->held_()[0];  Value n3_45735 = c[0]; 
return ({ const Value t98942[] = {({ const Value t98943 = h4_45734; ({ const Value t98944[] = {n3_45735, add(n3_45735, Value(2.0))}; invoke(t98943, NM(187), SITE(64586), t98944, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(64585)), undefined, t98942, uint32_t(2)); });
}
// drive 18742
Value w6850(const Call& c) { (void)c;     Value o_45847 = c[0]; 
return Value(({ double t99280 = ({ Value t99278 = get(o_45847, NM(563), SITE(64945)); (num(t99278) / Jmax(5.0, num(get(o_45847, NM(141), SITE(64946))))); }); (t99280 * (1.0 - Jpow(({ Value t99279 = get(o_45847, NM(141), SITE(64947)); (num(t99279) / num(get(o_45847, NM(38), SITE(64948)))); }), 3.0))); }));
}
// put5 18956
Value f6872(Value k_45965, Value x_45966, Value prep_45967, Value T4_45941, double dir_45953, Value moto2_45949, Value st4_45940, Value L2_45958, Value V3_45952) { 
Value o_45968 = ({ const Value t99628 = T4_45941; ({ const Value t99629[] = {x_45966, Value(dir_45953), ({ const Value t99630 = get(T4_45941, NM(32), SITE(65313)); ({ const Value t99631[] = {x_45966, Value(0.0)}; invoke(t99630, NM(6), SITE(65314), t99631, uint32_t(2)); }); }), Value((truthy(moto2_45949) ? 1.0 : 0.0)), get(st4_45940, NM(1365), SITE(65315)), listed({k_45965, Value(1.0), Value(1.0)}), Value(function(w6873, "", 1, {prep_45967, L2_45958, V3_45952, moto2_45949}, 2))}; invoke(t99628, NM(432), SITE(65316), t99629, uint32_t(7)); }); });
if (truthy(o_45968)) {
(void)({ const Value t99632 = L2_45958; ({ const Value t99633[] = {o_45968}; invoke(t99632, NM(5), SITE(65317), t99633, uint32_t(1)); }); });
}
return o_45968;
}
// function 20190
Value w7002(const Call& c) { (void)c;   const Value o_46621 = c.fn->held_()[0]; const Value a2_46626 = c.fn->held_()[1]; const Value z_46627 = c.fn->held_()[2]; const Value h4_46625 = c.fn->held_()[3];  Value e2_46634 = c[0]; 
return Value(((({ Value t101312 = get(get(e2_46634, NM(524), SITE(67065)), NM(85), SITE(67066)); !equal(t101312, get(o_46621, NM(85), SITE(67067))); }) && !(({ double t101313 = (Jmin(num(a2_46626), num(z_46627)) - num(h4_46625)); less(Value(t101313), add(get(e2_46634, NM(169), SITE(67068)), Value(0.05)), 1); }) || ({ Value t101314 = add(Value(Jmax(num(a2_46626), num(z_46627))), h4_46625); less(t101314, Value((num(get(e2_46634, NM(100), SITE(67069))) - 0.05)), 0); }))) && !(({ double t101315 = (num(a2_46626) - num(h4_46625)); less(Value(t101315), get(e2_46634, NM(169), SITE(67070)), 1); }) || ({ Value t101316 = add(a2_46626, h4_46625); less(t101316, get(e2_46634, NM(100), SITE(67071)), 0); }))));
}
// point 21646
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value t_47136 = c[0]; 
return made(SHAPE(73), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t103014[] = {Value((num(t_47136) * 3.0))}; call(G.sin2_668, undefined, t103014, uint32_t(1)); })))))}), G.E_682});
}
// punch 21767
Value w7126(const Call& c) { Globals& G = *now_; (void)c;     Value t_47215 = c[0]; 
Value u_47216 = ({ const Value t103150[] = {Value(0.0), ({ const Value t103151[] = {Value((num(t_47215) * 7.0))}; call(G.sin2_668, undefined, t103151, uint32_t(1)); })}; call(G.max2_671, undefined, t103150, uint32_t(2)); });
return made(SHAPE(1256), {listed({Value((0.24 + (0.3 * num(u_47216)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t103152[] = {Value(0.0), Value((-num(({ const Value t103153[] = {Value((num(t_47215) * 7.0))}; call(G.sin2_668, undefined, t103153, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103152, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t103154[] = {Value((num(t_47215) * 7.0))}; call(G.sin2_668, undefined, t103154, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// joint 21860
Value w7187(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47281 = c[0]; Value b_47282 = c[1]; Value p_47283 = c[2]; Value q2_47284 = c[3]; Value s2_47285 = c[4]; 
double dx_47286 = ({ Value t103245 = element(b_47282, 0.0); (num(t103245) - num(element(a2_47281, 0.0))); }); double dy_47287 = ({ Value t103246 = element(b_47282, 1.0); (num(t103246) - num(element(a2_47281, 1.0))); }); Value d_47288 = ({ const Value t103248 = ({ const Value t103247[] = {Value(dx_47286), Value(dy_47287)}; call(G.hypot2_674, undefined, t103247, uint32_t(2)); }); truthy(t103248) ? t103248 : Value(0.000001); });
double top2_47289 = (num(add(p_47283, q2_47284)) * 0.999);
if (less(d_47288, Value(top2_47289), 1)) {
{
(void)(dx_47286 = ({ double t103249 = dx_47286; (t103249 * (top2_47289 / num(d_47288))); }));
(void)(dy_47287 = ({ double t103250 = dy_47287; (t103250 * (top2_47289 / num(d_47288))); }));
(void)(d_47288 = Value(top2_47289));
(void)(b_47282 = listed({({ Value t103251 = element(a2_47281, 0.0); add(t103251, Value(dx_47286)); }), ({ Value t103252 = element(a2_47281, 1.0); add(t103252, Value(dy_47287)); })}));
}
}
double u_47290 = ({ double t103256 = ({ double t103255 = ({ double t103253 = (num(p_47283) * num(p_47283)); (t103253 - (num(q2_47284) * num(q2_47284))); }); (t103255 + ({ Value t103254 = d_47288; (num(t103254) * num(d_47288)); })); }); (t103256 / (2.0 * num(d_47288))); }); Value v_47291 = ({ const Value t103257[] = {({ const Value t103258[] = {Value(0.0), Value(((num(p_47283) * num(p_47283)) - (u_47290 * u_47290)))}; call(G.max2_671, undefined, t103258, uint32_t(2)); })}; call(G.sqrt2_675, undefined, t103257, uint32_t(1)); });
return listed({listed({Value(({ Value t103262 = ({ Value t103260 = element(a2_47281, 0.0); add(t103260, Value((({ double t103259 = dx_47286; (t103259 / num(d_47288)); }) * u_47290))); }); (num(t103262) - ((({ double t103261 = dy_47287; (t103261 / num(d_47288)); }) * num(v_47291)) * num(s2_47285))); })), ({ Value t103266 = ({ Value t103264 = element(a2_47281, 1.0); add(t103264, Value((({ double t103263 = dy_47287; (t103263 / num(d_47288)); }) * u_47290))); }); add(t103266, Value(((({ double t103265 = dx_47286; (t103265 / num(d_47288)); }) * num(v_47291)) * num(s2_47285)))); })}), b_47282});
}
// constructor 25711
Value w7251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47570 = c[0]; Value land_47571 = c[1]; 
(void)({ const Value t103734 = w_47570; set(self, NM(32), t103734, SITE(69381)); t103734; });
(void)({ const Value t103735 = land_47571; set(self, NM(62), t103735, SITE(69382)); t103735; });
(void)({ const bool t103736 = (equal(get(get(w_47570, NM(62), SITE(69383)), NM(1), SITE(69384)), TX(40)) && !truthy(get(w_47570, NM(63), SITE(69385)))); set(self, NM(291), Value(t103736), SITE(69386)); t103736; });
(void)({ const Value t103737 = listed({construct(global(NM(369), SITE(69387)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69388)), nullptr, uint32_t(0))}); set(self, NM(65), t103737, SITE(69389)); t103737; });
(void)({ const Value t103738 = listed({construct(global(NM(369), SITE(69390)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69391)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69392)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69393)), nullptr, uint32_t(0))}); set(self, NM(766), t103738, SITE(69394)); t103738; });
(void)({ const Value t103739 = (truthy(get(self, NM(291), SITE(69396))) ? construct(global(NM(428), SITE(69395)), nullptr, uint32_t(0)) : G.WHEELS_801); set(self, NM(1404), t103739, SITE(69397)); t103739; });
return self;
}
// function 26097
Value w7309(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q4_47827 = c[0]; 
return Value(!equal(q4_47827, get(self, NM(493), SITE(69783))));
}
// beside4 27141
Value w7394(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len_48055 = c.fn->held_()[0]; const Value l_48061 = c.fn->held_()[1];  Value x_48076 = c[0]; 
return ({ const Value t105231 = get(self, NM(156), SITE(70549)); ({ const Value t105232[] = {Value(function(w7395, "", 1, {x_48076, len_48055, l_48061}, 2))}; invoke(t105231, NM(8), SITE(70550), t105232, uint32_t(1)); }); });
}
// steps 27765
Value w7430(const Call& c) { (void)c;     Value who4_48242 = c[0]; Value list4_48243 = c[1]; Value t105805 = c[2]; if (t105805.undef()) t105805 = Value(object()); Value o_48244 = t105805; 
return Value(function(w7431, "", 1, {who4_48242, o_48244, list4_48243}, 0));
}
// function 32412
static Sleeper g7531(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48535 = c[0]; 
Value a2_48536 = ({ const Value t107549 = S37_48535; ({ const Value t107550[] = {TX(665)}; invoke(t107549, NM(888), SITE(72454), t107550, uint32_t(1)); }); }); Value n3_48537 = ({ const Value t107551 = S37_48535; ({ const Value t107552[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t107551, NM(887), SITE(72455), t107552, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107553 = a2_48536; ({ const Value t107554[] = {get(S37_48535, NM(0), SITE(72456)), get(S37_48535, NM(74), SITE(72457))}; invoke(t107553, NM(886), SITE(72458), t107554, uint32_t(2)); }); })});
{ double i_48538 = 0.0;
for (; less(Value(i_48538), n3_48537, 0); (i_48538 = (i_48538 + 1.0))) {
{
(void)({ const Value t107556 = S37_48535; ({ const Value t107557[] = {TX(997), Value((-14.0)), a2_48536, Value(1.0)}; invoke(t107556, NM(870), SITE(72459), t107557, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107558 = a2_48536; ({ const Value t107559[] = {TX(997), Value(2.0)}; invoke(t107558, NM(890), SITE(72460), t107559, uint32_t(2)); }); })});
}
} }
if (less(n3_48537, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t107560 = a2_48536; ({ const Value t107561[] = {TX(907), Value(1.6)}; invoke(t107560, NM(890), SITE(72461), t107561, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t107562 = a2_48536; ({ const Value t107563[] = {TX(673), Value(1.4), made(SHAPE(95), {TX(762), TX(68)})}; invoke(t107562, NM(890), SITE(72462), t107563, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107564 = a2_48536; invoke(t107564, NM(892), SITE(72463), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32644
static Sleeper g7560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48615 = c[0]; 
Value a2_48616 = ({ const Value t108052 = S37_48615; ({ const Value t108053[] = {TX(665)}; invoke(t108052, NM(888), SITE(72801), t108053, uint32_t(1)); }); });
(void)({ const Value t108054 = TX(61); set(a2_48616, NM(10), t108054, SITE(72802)); t108054; });
(void)({ const Value t108057 = ({ const Value t108055 = S37_48615; ({ const Value t108056[] = {TX(62), TX(6247), TX(371), TX(6248)}; invoke(t108055, NM(887), SITE(72803), t108056, uint32_t(4)); }); }); set(a2_48616, NM(121), t108057, SITE(72804)); t108057; });
(void)({ const Value t108058 = TX(900); set(a2_48616, NM(433), t108058, SITE(72805)); t108058; });
(void)(co_await Each{({ const Value t108059 = a2_48616; ({ const Value t108060[] = {get(S37_48615, NM(0), SITE(72806)), get(S37_48615, NM(74), SITE(72807))}; invoke(t108059, NM(886), SITE(72808), t108060, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108061 = a2_48616; ({ const Value t108062[] = {({ const Value t108063 = S37_48615; ({ const Value t108064[] = {TX(47), TX(900)}; invoke(t108063, NM(887), SITE(72809), t108064, uint32_t(2)); }); }), ({ const Value t108065 = S37_48615; ({ const Value t108066[] = {Value(6.0), Value(14.0)}; invoke(t108065, NM(86), SITE(72810), t108066, uint32_t(2)); }); })}; invoke(t108061, NM(890), SITE(72811), t108062, uint32_t(2)); }); })});
if (truthy(({ const bool t108069 = less(get(get(S37_48615, NM(907), SITE(72812)), NM(237), SITE(72813)), Value(9.0), 1); !t108069 ? Value(t108069) : ({ const Value t108067 = S37_48615; ({ const Value t108068[] = {Value(0.5)}; invoke(t108067, NM(571), SITE(72814), t108068, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t108070 = a2_48616; ({ const Value t108071[] = {TX(908), Value(3.0)}; invoke(t108070, NM(890), SITE(72815), t108071, uint32_t(2)); }); })});
(void)({ const Value t108072 = ({ 0.0; undefined; }); set(a2_48616, NM(10), t108072, SITE(72816)); t108072; });
(void)({ const Value t108073 = S37_48615; ({ const Value t108074[] = {TX(967), Value((-20.0)), a2_48616}; invoke(t108073, NM(870), SITE(72817), t108074, uint32_t(3)); }); });
(void)({ const double t108075 = 0.0; set(a2_48616, NM(433), Value(t108075), SITE(72818)); t108075; });
(void)(co_await Each{({ const Value t108076 = a2_48616; ({ const Value t108077[] = {TX(907), Value(1.5)}; invoke(t108076, NM(890), SITE(72819), t108077, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108078 = a2_48616; ({ const Value t108079[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108078, NM(892), SITE(72820), t108079, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t108080 = a2_48616; invoke(t108080, NM(892), SITE(72821), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 33455
Value w7591(const Call& c) { (void)c;     Value x_48703 = c[0]; Value z_48704 = c[1]; Value b_48705 = c[2]; Value X_48706 = c[3]; Value Z5_48707 = c[4]; Value w_48708 = c[5]; Value d_48709 = c[6]; 
double u_48710 = ((num(x_48703) - num(X_48706)) / num(w_48708)); double v_48711 = ((num(z_48704) - num(Z5_48707)) / num(d_48709));
return Value(((u_48710 * u_48710) + (v_48711 * v_48711)));
}
// function 34019
Value w7639(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_48896 = c[0]; 
return ({ const Value t109218 = self; ({ const Value t109219[] = {g_48896}; invoke(t109218, NM(283), SITE(73712), t109219, uint32_t(1)); }); });
}
// z 34038
double f7644(Value g_48900) { 
return (30.0 - num(get(g_48900, NM(820), SITE(73729))));
}
// function 34341
Value w7691(const Call& c) { (void)c;     Value x_49025 = c[0]; 
return made(SHAPE(1336), {x_49025, null});
}
// function 34462
Value w7719(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49108 = c.fn->held_()[0]; const Value h4_49112 = c.fn->held_()[1]; const Value z_49109 = c.fn->held_()[2];  Value s2_49113 = c[0]; 
return Value(((!equal(get(s2_49113, NM(18), SITE(74427)), TX(1316)) && ({ Value t109944 = ({ const Value t109943[] = {Value((num(get(s2_49113, NM(0), SITE(74428))) - num(x_49108)))}; call(G.abs7_975, undefined, t109943, uint32_t(1)); }); less(t109944, add(get(s2_49113, NM(32), SITE(74429)), h4_49112), 0); })) && ({ Value t109946 = ({ const Value t109945[] = {Value((num(get(s2_49113, NM(74), SITE(74430))) - num(z_49109)))}; call(G.abs7_975, undefined, t109945, uint32_t(1)); }); less(t109946, add(get(s2_49113, NM(755), SITE(74431)), Value(0.22)), 0); })));
}
// parasol 34839
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value K_49462 = c[0]; Value a2_49463 = c[1]; Value x_49464 = c[2]; Value y_49465 = c[3]; Value m3_49466 = c[4]; Value t_49467 = c[5]; Value line8_49468 = c[6]; 
Value P14_49469 = ({ const Value t110527[] = {K_49462, a2_49463, x_49464, y_49465, m3_49466, line8_49468}; call(G.pen2_997, undefined, t110527, uint32_t(6)); });
(void)({ const Value t110528 = P14_49469; ({ const Value t110529[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t110530[] = {TX(6309)}; call(t_49467, undefined, t110530, uint32_t(1)); })}; invoke(t110528, NM(195), SITE(74817), t110529, uint32_t(2)); }); });
(void)({ const Value t110531 = P14_49469; ({ const Value t110532[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t110533[] = {({ const Value t110534 = get(a2_49463, NM(121), SITE(74818)); truthy(t110534) ? t110534 : TX(819); })}; call(t_49467, undefined, t110533, uint32_t(1)); })}; invoke(t110531, NM(242), SITE(74819), t110532, uint32_t(2)); }); });
return undefined;
}
// function 41042
Value w7956(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_50414 = c.fn->held_()[0];  Value s2_50415 = c[0]; 
Value m3_50416 = ({ const Value t112580 = s2_50415; ({ const Value t112581[] = {regex(TX(6420), "")}; invoke(t112580, NM(1014), SITE(76208), t112581, uint32_t(1)); }); });
if (!truthy(m3_50416)) {
throw Thrown{({ const Value t112582[] = {add(TX(6421), ({ const Value t112583 = s2_50415; ({ const Value t112584[] = {Value(0.0), Value(60.0)}; invoke(t112583, NM(187), SITE(76210), t112584, uint32_t(2)); }); }))}; call(global(NM(1457), SITE(76209)), undefined, t112582, uint32_t(1)); })};
}
Value p_50417 = construct(global(NM(342), SITE(76211)), nullptr, uint32_t(0)); double n3_50418 = ({ const double t112585 = num(element(m3_50416, 6.0)); truthy(t112585) ? t112585 : 1.0; }); Value B8_50419 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_50420 = Value(array());
Box* ox_50421 = box(Value(0.0)); Box* oy_50422 = box(Value(0.0));
Value q2_50424 = made(SHAPE(289), {Value(function(w7958, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_50421), 0), Value(reinterpret_cast<uint64_t>(oy_50422), 0), p_50417, B8_50419, P14_50420}, 0)), Value(function(w7959, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_50421), 0), Value(reinterpret_cast<uint64_t>(oy_50422), 0), p_50417, B8_50419, P14_50420}, 0)), Value(function(w7960, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_50421), 0), Value(reinterpret_cast<uint64_t>(oy_50422), 0), p_50417, B8_50419, P14_50420}, 0)), Value(function(w7961, "closePath", 0, {p_50417}, 0)), Value(function(w7962, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_50421), 0), Value(reinterpret_cast<uint64_t>(oy_50422), 0), p_50417, B8_50419, P14_50420}, 0))});
{ double i_50456 = 0.0;
for (; (i_50456 < n3_50418); (i_50456 = (i_50456 + 1.0))) {
{
(void)(ox_50421->v = Value(({ double t112588 = i_50456; (t112588 * ({ const double t112587 = num(element(m3_50416, 7.0)); truthy(t112587) ? t112587 : 0.0; })); })));
(void)(oy_50422->v = Value(({ double t112590 = i_50456; (t112590 * ({ const double t112589 = num(element(m3_50416, 8.0)); truthy(t112589) ? t112589 : 0.0; })); })));
(void)f1495(q2_50424, element(m3_50416, 9.0), ax2_50414, undefined);
}
} }
double w_50425 = ({ const double t112591 = num(element(m3_50416, 4.0)); truthy(t112591) ? t112591 : 0.0; }); double t_50426 = (({ double t112593 = ({ const double t112592 = num(element(m3_50416, 3.0)); truthy(t112592) ? t112592 : 0.0; }); (t112593 * G.TAU21_1091); }) / 360.0); Value U2_50427 = listed({Value((-std::sin(t_50426))), Value(std::cos(t_50426))}); Value H5_50428 = ({ const Value t112594 = P14_50420; ({ const Value t112595[] = {Value(function(w7963, "", 1, {U2_50427}, 2))}; invoke(t112594, NM(41), SITE(76212), t112595, uint32_t(1)); }); }); double h0_50429 = num(({ const Value t112596 = global(NM(39), SITE(76213)); ({ Arr* t112597 = array(1); spread(t112597, H5_50428); const Value t112597r = invoke(t112596, NM(251), SITE(76214), t112597->a, uint32_t(t112597->n)); keep(t112597); t112597r; }); })); double h1_50430 = num(({ const Value t112598 = global(NM(39), SITE(76215)); ({ Arr* t112599 = array(1); spread(t112599, H5_50428); const Value t112599r = invoke(t112598, NM(252), SITE(76216), t112599->a, uint32_t(t112599->n)); keep(t112599); t112599r; }); })); Value a2_50431 = element(P14_50420, 0.0); Value b_50432 = element(P14_50420, ({ double t112600 = (num(lengthOf(P14_50420, SITE(76217))) - 1.0); Jmin(t112600, Jmax(1.0, (Jround((num(lengthOf(P14_50420, SITE(76218))) / n3_50418)) - 1.0))); })); double l_50433 = ({ const double t112604 = ({ double t112603 = ({ Value t112601 = element(b_50432, 0.0); (num(t112601) - num(element(a2_50431, 0.0))); }); Jhypot(t112603, ({ Value t112602 = element(b_50432, 1.0); (num(t112602) - num(element(a2_50431, 1.0))); })); }); truthy(t112604) ? t112604 : 1.0; });
double nx_50434 = ((-({ Value t112605 = element(b_50432, 1.0); (num(t112605) - num(element(a2_50431, 1.0))); })) / l_50433); double ny_50435 = (({ Value t112606 = element(b_50432, 0.0); (num(t112606) - num(element(a2_50431, 0.0))); }) / l_50433);
if (((ny_50435 < (-0.05)) || ((std::fabs(ny_50435) <= 0.05) && (nx_50434 > 0.0)))) {
{
(void)(nx_50434 = (-nx_50434));
(void)(ny_50435 = (-ny_50435));
}
}
return made(SHAPE(1362), {p_50417, Value(w_50425), Value(equal(element(m3_50416, 5.0), TX(1374))), Value((equal(element(m3_50416, 1.0), TX(26)) ? 1.0 : num(element(m3_50416, 1.0)))), element(m3_50416, 2.0), (truthy(t_50426) ? listed({Value((num(element(U2_50427, 0.0)) * h1_50430)), Value((num(element(U2_50427, 1.0)) * h1_50430))}) : listed({Value(0.0), element(B8_50419, 3.0)})), (truthy(t_50426) ? listed({Value((num(element(U2_50427, 0.0)) * h0_50429)), Value((num(element(U2_50427, 1.0)) * h0_50429))}) : listed({Value(0.0), element(B8_50419, 1.0)})), listed({Value(nx_50434), Value(ny_50435)}), P14_50420, B8_50419});
}
// step 43021
Value w8007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50564 = c[0]; Value T4_50565 = c[1]; const Value t112893 = c[2]; needObject(t112893); Value own8_50566 = get(t112893, NM(1115), SITE(76397)); Value vel_50567 = get(t112893, NM(1373), SITE(76398)); Value zMe_50568 = get(t112893, NM(1372), SITE(76399)); Value len_50569 = get(t112893, NM(11), SITE(76400)); Value off3_50570 = get(t112893, NM(820), SITE(76401)); Value white2_50571 = get(t112893, NM(300), SITE(76402)); 
Value t_50572 = get(K_50564, NM(94), SITE(76403)); double dt_50573 = (equal(get(self, NM(93), SITE(76405)), null) ? 0.0 : (num(t_50572) - num(get(self, NM(93), SITE(76404)))));
(void)({ const Value t112894 = t_50572; set(self, NM(93), t112894, SITE(76406)); t112894; });
if (((dt_50573 < 0.0) || (dt_50573 > 0.4))) {
{
(void)({ const double t112895 = 0.0; set(get(self, NM(156), SITE(76407)), NM(7), Value(t112895), SITE(76408)); t112895; });
(void)({ const Value t112896 = get(self, NM(2566), SITE(76409)); invoke(t112896, NM(149), SITE(76410), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_50573)) {
return undefined;
}
const Value t112897 = K_50564; needObject(t112897); Value world_50574 = get(t112897, NM(90), SITE(76411)); Value here3_50575 = get(t112897, NM(91), SITE(76412)); Value land_50576 = get(world_50574, NM(62), SITE(76413)); Value wet6_50577 = ({ const Value t112898 = get(here3_50575, NM(463), SITE(76414)); truthy(t112898) ? t112898 : Value(0.0); }); Value wind_50578 = ({ const Value t112903 = ({ const Value t112902 = ({ Value t112900; t112900 = ({ const Value t112901 = get(here3_50575, NM(237), SITE(76415)); if (t112901.none()) goto L112899; get(t112901, NM(867), SITE(76416)); }); L112899: t112900; }); !t112902.none() ? t112902 : get(here3_50575, NM(237), SITE(76417)); }); !t112903.none() ? t112903 : Value(0.0); });
bool air_50579 = !truthy(({ const Value t112906 = get(land_50576, NM(853), SITE(76418)); !truthy(t112906) ? t112906 : Value(!truthy(({ const Value t112904 = land_50576; ({ const Value t112905[] = {world_50574, own8_50566}; invoke(t112904, NM(853), SITE(76419), t112905, uint32_t(2)); }); }))); })); double G14_50580 = (air_50579 ? 9.81 : 1.62);
{ Value i_50582 = lengthOf(get(self, NM(156), SITE(76420)), SITE(76421));
for (; truthy(({ const double t112908 = num(i_50582); i_50582 = Value((t112908 - 1.0)); t112908; })); ) {
{
Value p_50583 = ({ Value t112909 = get(self, NM(156), SITE(76422)); element(t112909, i_50582); });
(void)({ const Value t112910 = p_50583; const Value t112912 = get(t112910, NM(93), SITE(76423)); const Value t112913 = add(t112912, Value(dt_50573)); set(t112910, NM(93), t112913, SITE(76424)); t112913; });
if (({ Value t112914 = get(p_50583, NM(93), SITE(76425)); less(t112914, get(p_50583, NM(82), SITE(76426)), 1); })) {
{
(void)({ Value t112918 = get(self, NM(156), SITE(76429)); Value t112919 = i_50582; ({ const Value t112917 = ({ const Value t112915 = get(self, NM(156), SITE(76427)); ({ const Value t112916[] = {Value((-1.0))}; invoke(t112915, NM(6), SITE(76428), t112916, uint32_t(1)); }); }); put(t112918, t112919, t112917); t112917; }); });
(void)({ const Value t112920 = get(self, NM(156), SITE(76430)); invoke(t112920, NM(178), SITE(76431), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_50583, NM(1127), SITE(76432)))) {
{
(void)({ const Value t112921 = p_50583; const Value t112923 = get(t112921, NM(33), SITE(76433)); const double t112924 = (num(t112923) - (G14_50580 * dt_50573)); set(t112921, NM(33), Value(t112924), SITE(76434)); t112924; });
if (air_50579) {
(void)({ const Value t112925 = p_50583; const Value t112927 = get(t112925, NM(0), SITE(76435)); const double t112928 = (num(t112927) * std::exp(((-dt_50573) * 0.7))); set(t112925, NM(0), Value(t112928), SITE(76436)); t112928; });
}
(void)({ const Value t112929 = p_50583; const Value t112931 = get(t112929, NM(76), SITE(76437)); const Value t112932 = add(t112931, Value((num(get(p_50583, NM(0), SITE(76438))) * dt_50573))); set(t112929, NM(76), t112932, SITE(76439)); t112932; });
(void)({ const Value t112933 = p_50583; const Value t112935 = get(t112933, NM(155), SITE(76440)); const Value t112936 = add(t112935, Value((num(get(p_50583, NM(33), SITE(76441))) * dt_50573))); set(t112933, NM(155), t112936, SITE(76442)); t112936; });
if (less(get(p_50583, NM(155), SITE(76443)), Value(0.0), 2)) {
{
(void)({ Value t112940 = get(self, NM(156), SITE(76446)); Value t112941 = i_50582; ({ const Value t112939 = ({ const Value t112937 = get(self, NM(156), SITE(76444)); ({ const Value t112938[] = {Value((-1.0))}; invoke(t112937, NM(6), SITE(76445), t112938, uint32_t(1)); }); }); put(t112940, t112941, t112939); t112939; }); });
(void)({ const Value t112942 = get(self, NM(156), SITE(76447)); invoke(t112942, NM(178), SITE(76448), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_50584 = std::exp(((-dt_50573) * 2.6)); double w_50585 = ({ double t112944 = (num(wind_50578) * 0.8); (t112944 * num(({ const Value t112943[] = {Value((num(get(p_50583, NM(155), SITE(76449))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp7_1139, undefined, t112943, uint32_t(3)); }))); });
(void)({ const double t112945 = (w_50585 + ((num(get(p_50583, NM(0), SITE(76450))) - w_50585) * e_50584)); set(p_50583, NM(0), Value(t112945), SITE(76451)); t112945; });
(void)({ const Value t112946 = p_50583; const Value t112948 = get(t112946, NM(33), SITE(76452)); const double t112949 = (num(t112948) * std::exp(((-dt_50573) * 2.2))); set(t112946, NM(33), Value(t112949), SITE(76453)); t112949; });
(void)({ const Value t112950 = p_50583; const Value t112952 = get(t112950, NM(76), SITE(76454)); const Value t112953 = add(t112952, Value((num(get(p_50583, NM(0), SITE(76455))) * dt_50573))); set(t112950, NM(76), t112953, SITE(76456)); t112953; });
(void)({ const Value t112954 = p_50583; const Value t112956 = get(t112954, NM(155), SITE(76457)); const Value t112957 = add(t112956, Value((num(get(p_50583, NM(33), SITE(76458))) * dt_50573))); set(t112954, NM(155), t112957, SITE(76459)); t112957; });
(void)({ const Value t112958 = p_50583; const Value t112960 = get(t112958, NM(97), SITE(76460)); const Value t112961 = add(t112960, Value(({ double t112962 = (dt_50573 * (0.95 + (0.8 * num(get(p_50583, NM(192), SITE(76461)))))); (t112962 * std::exp(((-num(get(p_50583, NM(93), SITE(76462)))) * 0.9))); }))); set(t112958, NM(97), t112961, SITE(76463)); t112961; });
}
}
}
} }
if (truthy(({ const Value t112963 = get(here3_50575, NM(427), SITE(76464)); !truthy(t112963) ? t112963 : Value(!truthy(white2_50571)); }))) {
return undefined;
}
Value cars6_50581 = ({ Arr* t112964 = array(2); spread(t112964, get(T4_50565, NM(156), SITE(76465))); t112964->push(null); Value{t112964}; });
for (Walk t112965(cars6_50581); t112965.next();) { Value o_50586 = t112965.now();
{
if (truthy(({ const Value t112968 = o_50586; !truthy(t112968) ? t112968 : ({ const Value t112967 = ({ const Value t112966 = get(o_50586, NM(497), SITE(76466)); truthy(t112966) ? t112966 : Value((std::fabs((num(get(o_50586, NM(81), SITE(76467))) - num(own8_50566))) > 70.0)); }); truthy(t112967) ? t112967 : Value(equal(get(o_50586, NM(107), SITE(76468)), TX(1826))); }); }))) {
continue;
}
Value v_50587 = (truthy(o_50586) ? Value(({ Value t112969 = get(o_50586, NM(141), SITE(76469)); (num(t112969) * num(get(o_50586, NM(85), SITE(76470)))); })) : vel_50567); double a2_50588 = std::fabs(num(v_50587));
if ((a2_50588 < 3.0)) {
continue;
}
Value s2_50589 = (truthy(o_50586) ? get(o_50586, NM(81), SITE(76471)) : own8_50566); double dir_50590 = Jsign(num(v_50587)); Value L2_50591 = (truthy(o_50586) ? get(o_50586, NM(11), SITE(76472)) : len_50569); Value out7_50592 = (truthy(o_50586) ? ({ const Value t112970 = get(o_50586, NM(1109), SITE(76473)); truthy(t112970) ? t112970 : Value(0.0); }) : get(get(T4_50565, NM(802), SITE(76474)), NM(1109), SITE(76475))); Value z_50593 = (truthy(o_50586) ? ({ const Value t112971 = world_50574; ({ const Value t112972[] = {get(o_50586, NM(81), SITE(76476)), get(o_50586, NM(6), SITE(76477)), get(o_50586, NM(85), SITE(76478))}; invoke(t112971, NM(74), SITE(76479), t112972, uint32_t(3)); }); }) : zMe_50568); Value id_50594 = ({ const Value t112973 = o_50586; truthy(t112973) ? t112973 : self; }); Value made4_50595 = ({ const Value t112974 = world_50574; ({ const Value t112975[] = {s2_50589}; invoke(t112974, NM(20), SITE(76480), t112975, uint32_t(1)); }); }); bool two6_50596 = less(L2_50591, Value(2.6), 0); double side7_50597 = (truthy(({ const Value t112976 = o_50586; !truthy(t112976) ? t112976 : Value(less(get(o_50586, NM(85), SITE(76481)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_50598 = (a2_50588 * dt_50573); double rear2_50599 = (num(s2_50589) - ((dir_50590 * num(L2_50591)) * 0.32)); Value front5_50600 = add(s2_50589, Value(((dir_50590 * num(L2_50591)) * 0.28)));
if ((less(out7_50592, Value(0.08), 1) && !truthy(off3_50570))) {
{
Value kind3_50601 = ({ const Value t112977[] = {world_50574, s2_50589, made(SHAPE(1370), {white2_50571, wet6_50577})}; call(G.verge2_5418, undefined, t112977, uint32_t(3)); }); Value col_50602 = ({ const Value t112978 = self; ({ const Value t112979[] = {K_50564, kind3_50601, s2_50589}; invoke(t112978, NM(229), SITE(76482), t112979, uint32_t(3)); }); });
(void)({ const Value t112980 = self; ({ const Value t112981[] = {id_50594, kind3_50601, Value(rear2_50599), add(z_50593, Value((side7_50597 * 0.8))), v_50587, Value(ds_50598), ({ const Value t112982[] = {Value((num(out7_50592) * 1.6))}; call(G.clamp7_1139, undefined, t112982, uint32_t(1)); }), col_50602, Value(dir_50590)}; invoke(t112980, NM(516), SITE(76483), t112981, uint32_t(9)); }); });
if (!two6_50596) {
(void)({ const Value t112983 = self; ({ const Value t112984[] = {(truthy(o_50586) ? get(o_50586, NM(1), SITE(76484)) : TX(1330)), kind3_50601, front5_50600, add(z_50593, Value((side7_50597 * 0.8))), v_50587, Value((ds_50598 * 0.5)), ({ const Value t112985[] = {Value((num(out7_50592) * 1.6))}; call(G.clamp7_1139, undefined, t112985, uint32_t(1)); }), col_50602, Value(dir_50590)}; invoke(t112983, NM(516), SITE(76485), t112984, uint32_t(9)); }); });
}
}
} else {
if ((equal(made4_50595, TX(5)) && !truthy(off3_50570))) {
{
Value Q_50603 = ({ const Value t112987 = ({ Value t112986 = G.DIRT_58; element(t112986, get(land_50576, NM(1), SITE(76486))); }); truthy(t112987) ? t112987 : made(SHAPE(1371), {Value(1.0)}); }); bool moon3_50604 = !air_50579; Value kind3_50605 = (moon3_50604 ? TX(1553) : (less(white2_50571, Value(0.3), 1) ? TX(1571) : (less(wet6_50577, Value(0.3), 1) ? TX(1572) : TX(1574)))); Value col_50606 = ((moon3_50604 || equal(kind3_50605, TX(1571))) ? ({ const Value t112988 = self; ({ const Value t112989[] = {K_50564, kind3_50605, s2_50589}; invoke(t112988, NM(229), SITE(76487), t112989, uint32_t(3)); }); }) : ({ const Value t112990 = self; ({ const Value t112991[] = {K_50564, s2_50589}; invoke(t112990, NM(1106), SITE(76488), t112991, uint32_t(2)); }); }));
(void)({ const Value t112992 = self; ({ const Value t112993[] = {id_50594, kind3_50605, Value(rear2_50599), z_50593, v_50587, Value(ds_50598), Value(({ double t112995 = (equal(kind3_50605, TX(1574)) ? (0.3 * num(get(Q_50603, NM(634), SITE(76489)))) : 0.24); (t112995 * (1.0 - (0.6 * num(({ const Value t112994[] = {wet6_50577}; call(G.clamp7_1139, undefined, t112994, uint32_t(1)); }))))); })), col_50606, Value(dir_50590)}; invoke(t112992, NM(516), SITE(76490), t112993, uint32_t(9)); }); });
}
}
}
if ((((((!truthy(o_50586) && less(wet6_50577, Value(0.3), 1)) && less(out7_50592, Value(0.08), 0)) && air_50579) && less(get(here3_50575, NM(70), SITE(76491)), Value((-1.0)), 1)) && less(white2_50571, Value(0.3), 0))) {
(void)({ const Value t112996 = self; ({ const Value t112997[] = {TX(1957), TX(747), Value(rear2_50599), z_50593, v_50587, Value(ds_50598), Value((0.75 * num(wet6_50577))), ({ const Value t112998 = K_50564; ({ const Value t112999[] = {get(get(K_50564, NM(190), SITE(76492)), NM(238), SITE(76493)), get(K_50564, NM(992), SITE(76494)), Value(0.3)}; invoke(t112998, NM(189), SITE(76495), t112999, uint32_t(3)); }); }), Value(dir_50590)}; invoke(t112996, NM(516), SITE(76496), t112997, uint32_t(9)); }); });
}
if ((truthy(o_50586) ? ((less(get(o_50586, NM(1809), SITE(76497)), Value(0.0), 1) && less(get(o_50586, NM(141), SITE(76498)), Value(9.0), 1)) && less(get(o_50586, NM(510), SITE(76499)), Value(0.5), 1)) : (std::fabs(num(get(T4_50565, NM(2593), SITE(76500)))) > 7.5))) {
{
if ((((less(out7_50592, Value(0.08), 0) && !equal(made4_50595, TX(5))) && less(wet6_50577, Value(0.3), 0)) && air_50579)) {
(void)({ const Value t113000 = self; ({ const Value t113001[] = {(truthy(o_50586) ? get(o_50586, NM(1), SITE(76501)) : TX(4748)), TX(744), Value(rear2_50599), z_50593, v_50587, Value(ds_50598), Value(0.28), ({ const Value t113002 = K_50564; ({ const Value t113003[] = {({ const Value t113004 = get(K_50564, NM(190), SITE(76502)); ({ const Value t113005[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t113004, NM(229), SITE(76503), t113005, uint32_t(1)); }); }), get(get(K_50564, NM(190), SITE(76504)), NM(238), SITE(76505)), Value(0.3)}; invoke(t113002, NM(189), SITE(76506), t113003, uint32_t(3)); }); }), Value(dir_50590)}; invoke(t113000, NM(516), SITE(76507), t113001, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// function 43209
Value w8029(const Call& c) { (void)c;     Value i_50692 = c[0]; 
return Value(equal(get(i_50692, NM(9), SITE(76644)), TX(41)));
}
// function 43442
Value w8083(const Call& c) { (void)c;   const Value area5_50799 = c.fn->held_()[0]; const Value soil_50884 = c.fn->held_()[1]; const Value out7_50790 = c.fn->held_()[2];  Value p_50949 = c[0]; 
return f8059(p_50949, soil_50884, made(SHAPE(184), {Value(1.4)}), out7_50790);
}
// gaps 43562
Value w8105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_51086 = c[0]; Value k_51087 = c[1]; 
return ({ const Value t113898 = self; ({ const Value t113899[] = {get(self, NM(601), SITE(76933)), add(Value((num(j_51086) * 16.0)), k_51087), Value(function(w8106, "", 0, {j_51086, k_51087, self}, 2)), Value(700.0)}; invoke(t113898, NM(606), SITE(76934), t113899, uint32_t(4)); }); });
}
// function 44194
Value w8128(const Call& c) { (void)c;   const Value P14_51196 = c.fn->held_()[0]; const Value g_51198 = c.fn->held_()[1];  Value x_51200 = c[0]; Value y_51201 = c[1]; 
(void)(x_51200 = Value((num(x_51200) * num(P14_51196))));
(void)(y_51201 = Value((num(y_51201) * num(P14_51196))));
double i_51202 = std::floor(num(x_51200)); double j_51203 = std::floor(num(y_51201));
double m3_51204 = 9.0;
{ double b_51205 = (-1.0);
for (; (b_51205 < 2.0); (b_51205 = (b_51205 + 1.0))) {
{ double a2_51206 = (-1.0);
for (; (a2_51206 < 2.0); (a2_51206 = (a2_51206 + 1.0))) {
{
double o_51207 = (({ double t114038 = (Jmod(num(add(Value((j_51203 + b_51205)), P14_51196)), num(P14_51196)) * num(P14_51196)); (t114038 + Jmod(num(add(Value((i_51202 + a2_51206)), P14_51196)), num(P14_51196))); }) * 2.0); double dx_51208 = ({ Value t114040 = ({ double t114039 = (i_51202 + a2_51206); add(Value(t114039), element(g_51198, o_51207)); }); (num(t114040) - num(x_51200)); }); double dy_51209 = ({ Value t114042 = ({ double t114041 = (j_51203 + b_51205); add(Value(t114041), element(g_51198, (o_51207 + 1.0))); }); (num(t114042) - num(y_51201)); }); double d_51210 = ((dx_51208 * dx_51208) + (dy_51209 * dy_51209));
if ((d_51210 < m3_51204)) {
(void)(m3_51204 = d_51210);
}
}
} }
} }
return Value(m3_51204);
}
// skin 44378
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     const Value t114058 = c[0]; needObject(t114058); Value S37_51238 = get(t114058, NM(616), SITE(77011)); Value Z5_51239 = get(t114058, NM(585), SITE(77012)); Value C3_51240 = get(t114058, NM(737), SITE(77013)); Value seed2_51241 = c[1]; Value ph_51242 = c[2]; const Value t114059 = c[3]; needObject(t114059); Value t114060 = get(t114059, NM(161), SITE(77014)); if (t114060.undef()) t114060 = Value(0.06); Value foot7_51243 = t114060; Value t114061 = get(t114059, NM(1098), SITE(77015)); if (t114061.undef()) t114061 = Value(1.0); Value crisp_51244 = t114061; Value t114062 = get(t114059, NM(2665), SITE(77016)); if (t114062.undef()) t114062 = Value(0.0); Value torn_51245 = t114062; Value t114063 = get(t114059, NM(179), SITE(77017)); if (t114063.undef()) t114063 = Value(0.5); Value dark4_51246 = t114063; Value t114064 = get(t114059, NM(401), SITE(77018)); if (t114064.undef()) t114064 = Value(0.5); Value high4_51247 = t114064; Value t114065 = get(t114059, NM(799), SITE(77019)); if (t114065.undef()) t114065 = Value(0.024); Value base9_51248 = t114065; Value t114066 = get(t114059, NM(464), SITE(77020)); if (t114066.undef()) t114066 = Value(0.0); Value hazy2_51249 = t114066; 
Value ox_51250 = ({ const Value t114067[] = {seed2_51241, Value(1.0)}; call(G.hash_29, undefined, t114067, uint32_t(2)); }); Value oy_51251 = ({ Value t114069 = ({ const Value t114068[] = {seed2_51241, Value(2.0)}; call(G.hash_29, undefined, t114068, uint32_t(2)); }); add(t114069, Value((num(ph_51242) * 0.012))); });
return Value(function(w8137, "", 3, {S37_51238, ox_51250, oy_51251, foot7_51243, torn_51245, crisp_51244, base9_51248, hazy2_51249, Z5_51239, dark4_51246, high4_51247, C3_51240}, 2));
}
// bell2 45221
Value w8191(const Call& c) { (void)c;     Value x_51792 = c[0]; const Value t114804 = listOf(c[1]); Value m3_51793 = element(t114804, 0.0); Value w_51794 = element(t114804, 1.0); 
return Value(std::exp((-Jpow(((num(x_51792) - num(m3_51793)) / num(w_51794)), 2.0))));
}
// eye 46192
Value w8236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(907), SITE(77875)), TX(6438)) ? ({ Value t115594 = ({ const Value t115592[] = {get(self, NM(1143), SITE(77873)), Value(G.EYE3_1281), Value((G.EYE3_1281 + 20.0))}; call(G.ease_28, undefined, t115592, uint32_t(3)); }); (num(t115594) * (1.0 - num(({ const Value t115593[] = {get(self, NM(1143), SITE(77874)), Value((G.EYE3_1281 + 170.0)), Value((G.EYE3_1281 + 185.0))}; call(G.ease_28, undefined, t115593, uint32_t(3)); })))); }) : 0.0));
}
// function 47004
Value w8300(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_52321 = c.fn->held_()[0]; const double blow3_52332 = num(c.fn->held_()[1]); const Value wh_52335 = c.fn->held_()[2]; const Value q2_52325 = c.fn->held_()[3]; const Value L2_52323 = c.fn->held_()[4]; const Value h4_52328 = c.fn->held_()[5]; const Value time_52324 = c.fn->held_()[6]; const Value P14_52326 = c.fn->held_()[7]; const Value K_52317 = c.fn->held_()[8]; const Value st4_52329 = c.fn->held_()[9];   
(void)({ const Value t116774 = c2_52321; invoke(t116774, NM(132), SITE(78893), nullptr, uint32_t(0)); });
(void)({ const Value t116775 = c2_52321; ({ const Value t116776[] = {Value((-3.0)), Value(0.0)}; invoke(t116775, NM(139), SITE(78894), t116776, uint32_t(2)); }); });
(void)({ const Value t116777 = c2_52321; ({ const Value t116778[] = {Value((-3.0)), Value(1.95)}; invoke(t116777, NM(138), SITE(78895), t116778, uint32_t(2)); }); });
(void)({ const Value t116779 = c2_52321; ({ const Value t116780[] = {Value(3.0), Value(0.0)}; invoke(t116779, NM(139), SITE(78896), t116780, uint32_t(2)); }); });
(void)({ const Value t116781 = c2_52321; ({ const Value t116782[] = {Value(3.0), Value(1.95)}; invoke(t116781, NM(138), SITE(78897), t116782, uint32_t(2)); }); });
(void)({ const Value t116783 = c2_52321; ({ const Value t116784[] = {Value((-3.0)), Value(1.9)}; invoke(t116783, NM(139), SITE(78898), t116784, uint32_t(2)); }); });
(void)({ const Value t116785 = c2_52321; ({ const Value t116786[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_52332)))), Value(3.0), Value(1.9)}; invoke(t116785, NM(322), SITE(78899), t116786, uint32_t(4)); }); });
(void)({ const Value t116787 = c2_52321; invoke(t116787, NM(136), SITE(78900), nullptr, uint32_t(0)); });
double hung3_52350 = ({ double t116791 = ({ double t116790 = (1.0 - num(wh_52335)); (t116790 * (1.0 - ({ Value t116789 = ({ const Value t116788[] = {get(q2_52325, NM(69), SITE(78901)), Value(0.15), Value(0.35)}; call(G.ease_28, undefined, t116788, uint32_t(3)); }); (num(t116789) * f8298(0.1, 0.25, undefined, st4_52329)); }))); }); (t116791 * f8298(0.6, 0.9, get(L2_52323, NM(179), SITE(78902)), st4_52329)); });
if ((hung3_52350 < 0.02)) {
return undefined;
}
double n3_52351 = 5.0; double last3_52352 = double(i32((num(({ const Value t116792[] = {Value(3.0)}; call(h4_52328, undefined, t116792, uint32_t(1)); })) * n3_52351)) | i32(0.0));
{ double j_52353 = 0.0;
for (; (j_52353 < n3_52351); (j_52353 = (j_52353 + 1.0))) {
{
Value k_52354 = ((j_52353 == last3_52352) ? Value(3.0) : ({ Value t116796 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t116796, Jmod(({ double t116795 = j_52353; (t116795 + double(i32((num(({ const Value t116794[] = {Value(9.0)}; call(h4_52328, undefined, t116794, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_52355 = ((j_52353 == last3_52352) ? 1.4 : (0.3 + (0.5 * num(({ const Value t116797[] = {Value((20.0 + j_52353))}; call(h4_52328, undefined, t116797, uint32_t(1)); })))));
double a__52356 = (hung3_52350 * f8298((gone2_52355 - 0.05), gone2_52355, undefined, st4_52329));
if ((a__52356 < 0.02)) {
continue;
}
double X_52357 = ((-2.2) + (j_52353 * 1.1));
(void)({ const Value t116798 = c2_52321; invoke(t116798, NM(54), SITE(78903), nullptr, uint32_t(0)); });
(void)({ const double t116799 = a__52356; set(c2_52321, NM(151), Value(t116799), SITE(78904)); t116799; });
(void)({ const Value t116800 = c2_52321; ({ const Value t116801[] = {Value(X_52357), Value((1.76 + (0.02 * Jpow((j_52353 - 2.0), 2.0))))}; invoke(t116800, NM(153), SITE(78905), t116801, uint32_t(2)); }); });
double a2_52358 = ({ double t116804 = (blow3_52332 * (1.25 + (0.2 * std::sin(({ double t116802 = (num(time_52324) * 5.0); (t116802 + j_52353); }))))); (t116804 + (0.06 * std::sin(({ double t116803 = (num(time_52324) * 1.3); (t116803 + j_52353); })))); });
(void)({ const Value t116805 = c2_52321; ({ const Value t116806[] = {({ const Value t116807[] = {Value(a2_52358), Value((-1.7)), Value(1.7)}; call(G.clamp_25, undefined, t116807, uint32_t(3)); })}; invoke(t116805, NM(526), SITE(78906), t116806, uint32_t(1)); }); });
(void)({ const Value t116808 = c2_52321; ({ const Value t116809[] = {Value((equal(k_52354, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t116808, NM(128), SITE(78907), t116809, uint32_t(2)); }); });
(void)({ const Value t116810 = self; ({ const Value t116811[] = {c2_52321, P14_52326, k_52354, Value((std::sin(num(({ Value t116814 = (truthy(get(K_52317, NM(335), SITE(78909))) ? ({ const Value t116812 = K_52317; ({ const Value t116813[] = {TX(6453), Value((3.0 + (8.0 * std::fabs(blow3_52332))))}; invoke(t116812, NM(335), SITE(78908), t116813, uint32_t(2)); }); }) : Value((num(time_52324) * 5.0))); add(t116814, Value((j_52353 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_52332))))), Value((std::sin(({ double t116815 = (num(time_52324) * 4.4); (t116815 + j_52353); })) * std::fabs(blow3_52332)))}; invoke(t116810, NM(2717), SITE(78910), t116811, uint32_t(5)); }); });
(void)({ const Value t116816 = c2_52321; invoke(t116816, NM(61), SITE(78911), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 47478
Value w8339(const Call& c) { (void)c;   const Value c2_52506 = c.fn->held_()[0];  Value p_52578 = c[0]; Value i_52579 = c[1]; 
return ({ const Value t117564 = c2_52506; const Value t117565 = element(t117564, (truthy(i_52579) ? TX(87) : TX(88))); ({ const Value t117566[] = {element(p_52578, 0.0), element(p_52578, 1.0)}; call(t117565, t117564, t117566, uint32_t(2)); }); });
}
// function 47787
Value w8363(const Call& c) { (void)c;   const double w_52777 = num(c.fn->held_()[0]);  Value q2_52778 = c[0]; 
return add(q2_52778, Value(w_52777));
}
// open2 55037
Value w8637(const Call& c) { (void)c;     Value e_54803 = c[0]; 
return Value((less(get(e_54803, NM(300), SITE(82789)), Value(0.25), 0) && less(get(e_54803, NM(179), SITE(82790)), Value(0.6), 0)));
}
// function 55409
Value w8696(const Call& c) { (void)c;   const double y_55038 = num(c.fn->held_()[0]); const Value k_55039 = c.fn->held_()[1];  Value q2_55042 = c[0]; Value e_55043 = c[1]; 
return Value((less(Value(y_55038), element(q2_55042, 0.0), 3) && less(Value(y_55038), element(element(k_55039, add(e_55043, Value(1.0))), 0.0), 2)));
}
// stall2 55682
Value w8719(const Call& c) { (void)c;     Value P14_55084 = c[0]; Value a2_55085 = c[1]; Value w_55086 = c[2]; Value q1_55087 = c[3]; Value q2_55088 = c[4]; Value t122804 = c[5]; if (t122804.undef()) t122804 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_55089 = t122804; 
(void)({ const Value t122805 = P14_55084; ({ const Value t122806[] = {listed({listed({listed({a2_55085, Value(0.0)}), listed({a2_55085, Value(2.4)})}), listed({listed({add(a2_55085, w_55086), Value(0.0)}), listed({add(a2_55085, w_55086), Value(2.4)})})}), get(P14_55084, NM(196), SITE(83098)), Value(1.1)}; invoke(t122805, NM(205), SITE(83099), t122806, uint32_t(3)); }); });
(void)({ const Value t122807 = P14_55084; ({ const Value t122808[] = {Value((num(a2_55085) - 0.1)), Value(0.35), add(w_55086, Value(0.2)), Value(0.6), wood4_55089}; invoke(t122807, NM(204), SITE(83100), t122808, uint32_t(5)); }); });
{ double e_55090 = 0.0;
for (; (e_55090 < 6.0); (e_55090 = (e_55090 + 1.0))) {
(void)({ const Value t122810 = P14_55084; ({ const Value t122811[] = {listed({listed({Value(({ double t122813 = (num(a2_55085) - 0.2); (t122813 + (({ Value t122812 = add(w_55086, Value(0.4)); (num(t122812) * e_55090); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t122815 = (num(a2_55085) - 0.2); (t122815 + (({ Value t122814 = add(w_55086, Value(0.4)); (num(t122814) * (e_55090 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t122817 = (num(a2_55085) - 0.5); (t122817 + (({ Value t122816 = add(w_55086, Value(1.0)); (num(t122816) * (e_55090 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t122819 = (num(a2_55085) - 0.5); (t122819 + (({ Value t122818 = add(w_55086, Value(1.0)); (num(t122818) * e_55090); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_55090) & i32(1.0))) ? q1_55087 : q2_55088), Value(false)}; invoke(t122810, NM(203), SITE(83101), t122811, uint32_t(3)); }); });
} }
(void)({ const Value t122820 = P14_55084; ({ const Value t122821[] = {listed({listed({listed({Value((num(a2_55085) - 0.5)), Value(2.25)}), listed({add(add(a2_55085, w_55086), Value(0.5)), Value(2.25)})})}), get(P14_55084, NM(196), SITE(83102)), Value(0.8)}; invoke(t122820, NM(205), SITE(83103), t122821, uint32_t(3)); }); });
return undefined;
}
// area 56592
Value w8807(const Call& c) { (void)c;   const Value c2_55470 = c.fn->held_()[0]; const Value X_55471 = c.fn->held_()[1]; const Value Y_55472 = c.fn->held_()[2]; const Value ink_55468 = c.fn->held_()[3]; const Value x_55465 = c.fn->held_()[4]; const Value m3_55467 = c.fn->held_()[5]; const Value dir_55469 = c.fn->held_()[6]; const Value y_55466 = c.fn->held_()[7];  Value l_55475 = c[0]; Value f3_55476 = c[1]; Value t123691 = c[2]; if (t123691.undef()) t123691 = Value(true); Value s2_55477 = t123691; 
(void)({ const Value t123692 = c2_55470; invoke(t123692, NM(132), SITE(83619), nullptr, uint32_t(0)); });
{ double i_55478 = 0.0;
for (; ({ double t123694 = i_55478; less(Value(t123694), lengthOf(l_55475, SITE(83620)), 0); }); (i_55478 = (i_55478 + 1.0))) {
(void)({ const Value t123695 = c2_55470; const Value t123696 = element(t123695, (truthy(i_55478) ? TX(87) : TX(88))); ({ const Value t123697[] = {f8805(element(element(l_55475, i_55478), 0.0), x_55465, m3_55467, dir_55469), Value(f8806(element(element(l_55475, i_55478), 1.0), y_55466, m3_55467))}; call(t123696, t123695, t123697, uint32_t(2)); }); });
} }
(void)({ const Value t123698 = c2_55470; invoke(t123698, NM(137), SITE(83621), nullptr, uint32_t(0)); });
(void)({ const Value t123699 = f3_55476; set(c2_55470, NM(49), t123699, SITE(83622)); t123699; });
(void)({ const Value t123700 = c2_55470; invoke(t123700, NM(134), SITE(83623), nullptr, uint32_t(0)); });
if (truthy(s2_55477)) {
{
(void)({ const Value t123701 = ink_55468; set(c2_55470, NM(131), t123701, SITE(83624)); t123701; });
(void)({ const Value t123702 = c2_55470; invoke(t123702, NM(136), SITE(83625), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// saguaro 56691
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55558 = c[0]; 
Value m3_55559 = listed({({ const Value t123830[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1578, undefined, t123830, uint32_t(4)); })}); double n3_55560 = (1.0 + double(i32((num(({ const Value t123831[] = {s2_55558, Value(1.0)}; call(G.hash_29, undefined, t123831, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_55561 = 0.0;
for (; (i_55561 < n3_55560); (i_55561 = (i_55561 + 1.0))) {
{
double d_55562 = (truthy(double(i32(i_55561) & i32(1.0))) ? 1.0 : (-1.0)); double y_55563 = (0.3 + (0.26 * num(({ const Value t123833[] = {s2_55558, Value(i_55561), Value(2.0)}; call(G.hash_29, undefined, t123833, uint32_t(3)); })))); double r_55564 = (0.1 + (0.05 * num(({ const Value t123834[] = {s2_55558, Value(i_55561), Value(3.0)}; call(G.hash_29, undefined, t123834, uint32_t(3)); })))); double top2_55565 = Jmin(0.94, ((y_55563 + 0.22) + (0.3 * num(({ const Value t123835[] = {s2_55558, Value(i_55561), Value(4.0)}; call(G.hash_29, undefined, t123835, uint32_t(3)); }))))); double w_55566 = 0.031;
(void)({ const Value t123836 = m3_55559; ({ const Value t123837[] = {listed({listed({Value(0.0), Value((y_55563 - w_55566))}), listed({Value(((d_55562 * r_55564) * 0.7)), Value((y_55563 - w_55566))}), listed({Value((d_55562 * (r_55564 + w_55566))), Value((y_55563 + 0.06))}), listed({Value((d_55562 * (r_55564 + w_55566))), Value((top2_55565 - w_55566))}), listed({Value((d_55562 * (r_55564 + (w_55566 * 0.6)))), Value(top2_55565)}), listed({Value((d_55562 * (r_55564 - (w_55566 * 0.6)))), Value(top2_55565)}), listed({Value((d_55562 * (r_55564 - w_55566))), Value((top2_55565 - w_55566))}), listed({Value((d_55562 * (r_55564 - w_55566))), Value((y_55563 + 0.07))}), listed({Value(((d_55562 * r_55564) * 0.5)), Value((y_55563 + w_55566))}), listed({Value(0.0), Value((y_55563 + w_55566))})})}; invoke(t123836, NM(5), SITE(83706), t123837, uint32_t(1)); }); });
}
} }
return ({ const Value t123838[] = {m3_55559}; call(G.many_1575, undefined, t123838, uint32_t(1)); });
}
// ranch 57475
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value K_55838 = c[0]; Value i_55839 = c[1]; Value T4_55840 = c[2]; 
const Value t124591 = T4_55840; needObject(t124591); Value r_55841 = get(t124591, NM(97), SITE(84120)); Value P14_55842 = ({ const Value t124592[] = {K_55838, get(T4_55840, NM(76), SITE(84121)), add(get(T4_55840, NM(33), SITE(84122)), Value(1.0)), get(T4_55840, NM(191), SITE(84123)), get(T4_55840, NM(195), SITE(84124))}; call(G.pen3_1569, undefined, t124592, uint32_t(5)); }); Value wood4_55843 = ({ const Value t124593 = T4_55840; ({ const Value t124594[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t124593, NM(197), SITE(84125), t124594, uint32_t(1)); }); }); Value roof4_55844 = ({ const Value t124595 = T4_55840; ({ const Value t124596[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t124595, NM(197), SITE(84126), t124596, uint32_t(1)); }); }); const Value t124597 = K_55838; needObject(t124597); Value c2_55845 = get(t124597, NM(99), SITE(84127)); Value wind_55846 = ({ const Value t124598[] = {get(get(K_55838, NM(91), SITE(84128)), NM(285), SITE(84129)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t124598, uint32_t(3)); });
(void)({ const double t124599 = 0.9; set(c2_55845, NM(135), Value(t124599), SITE(84130)); t124599; });
(void)({ const Value t124600 = P14_55842; ({ const Value t124601[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t124602 = T4_55840; ({ const Value t124603[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t124602, NM(197), SITE(84131), t124603, uint32_t(1)); }); })}; invoke(t124600, NM(204), SITE(84132), t124601, uint32_t(5)); }); });
(void)({ const Value t124604 = P14_55842; ({ const Value t124605[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_55844}; invoke(t124604, NM(203), SITE(84133), t124605, uint32_t(2)); }); });
(void)({ const Value t124606 = P14_55842; ({ const Value t124607[] = {({ const Value t124608 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t124609[] = {Value(function(w8868, "", 1, {}, 2))}; invoke(t124608, NM(41), SITE(84134), t124609, uint32_t(1)); }); }), wood4_55843, Value(Jmax(1.0, (0.16 * num(get(T4_55840, NM(191), SITE(84135))))))}; invoke(t124606, NM(205), SITE(84136), t124607, uint32_t(3)); }); });
for (Walk t124610(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t124610.next();) { const Value t124611 = listOf(t124610.now()); Value a2_55849 = element(t124611, 0.0); Value b_55850 = element(t124611, 1.0);
(void)({ const Value t124612 = P14_55842; ({ const Value t124613[] = {a2_55849, Value(0.9), b_55850, Value(1.1), ({ const Value t124614[] = {K_55838, ({ const Value t124615[] = {Value(double(i32(num(add(a2_55849, Value(40.0)))) | i32(0.0)))}; call(r_55841, undefined, t124615, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124614, uint32_t(2)); })}; invoke(t124612, NM(204), SITE(84137), t124613, uint32_t(5)); }); });
}
(void)({ const Value t124616 = P14_55842; ({ const Value t124617[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t124618 = T4_55840; ({ const Value t124619[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t124618, NM(197), SITE(84138), t124619, uint32_t(1)); }); })}; invoke(t124616, NM(204), SITE(84139), t124617, uint32_t(5)); }); });
(void)({ const Value t124620 = P14_55842; ({ const Value t124621[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t124622 = T4_55840; ({ const Value t124623[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t124622, NM(197), SITE(84140), t124623, uint32_t(1)); }); })}; invoke(t124620, NM(204), SITE(84141), t124621, uint32_t(5)); }); });
(void)({ const Value t124624 = P14_55842; ({ const Value t124625[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t124626 = T4_55840; ({ const Value t124627[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t124626, NM(197), SITE(84142), t124627, uint32_t(1)); }); })}; invoke(t124624, NM(204), SITE(84143), t124625, uint32_t(5)); }); });
(void)({ const Value t124628 = P14_55842; ({ const Value t124629[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t124630 = T4_55840; ({ const Value t124631[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t124630, NM(197), SITE(84144), t124631, uint32_t(1)); }); })}; invoke(t124628, NM(203), SITE(84145), t124629, uint32_t(2)); }); });
(void)({ const Value t124632 = P14_55842; ({ const Value t124633[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t124634 = T4_55840; ({ const Value t124635[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t124634, NM(197), SITE(84146), t124635, uint32_t(1)); }); })}; invoke(t124632, NM(204), SITE(84147), t124633, uint32_t(5)); }); });
(void)({ const Value t124636 = P14_55842; ({ const Value t124637[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t124638 = T4_55840; ({ const Value t124639[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t124638, NM(197), SITE(84148), t124639, uint32_t(1)); }); }), Value(0.9)}; invoke(t124636, NM(205), SITE(84149), t124637, uint32_t(3)); }); });
Value f3_55847 = Value(array());
for (Walk t124640(listed({Value(0.6), Value(1.2)})); t124640.next();) { Value b_55851 = t124640.now();
(void)({ const Value t124641 = f3_55847; ({ const Value t124642[] = {listed({listed({Value(20.0), b_55851}), listed({Value(44.0), b_55851})})}; invoke(t124641, NM(5), SITE(84150), t124642, uint32_t(1)); }); });
}
{ double a2_55852 = 20.0;
for (; (a2_55852 <= 44.0); (void)(a2_55852 = (a2_55852 + 3.0))) {
(void)({ const Value t124644 = f3_55847; ({ const Value t124645[] = {listed({listed({Value(a2_55852), Value(0.0)}), listed({Value(a2_55852), Value(1.5)})})}; invoke(t124644, NM(5), SITE(84151), t124645, uint32_t(1)); }); });
} }
(void)({ const Value t124646 = P14_55842; ({ const Value t124647[] = {f3_55847, wood4_55843, Value(1.0)}; invoke(t124646, NM(205), SITE(84152), t124647, uint32_t(3)); }); });
(void)({ const Value t124648 = P14_55842; ({ const Value t124649[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t124648, NM(205), SITE(84153), t124649, uint32_t(1)); }); });
{ double e_55853 = 0.0;
for (; (e_55853 < 10.0); (e_55853 = (e_55853 + 1.0))) {
{
Value t_55854 = ({ Value t124654 = ({ const Value t124651 = K_55838; ({ const Value t124652[] = {TX(6649), Value((num(wind_55846) * 0.34))}; invoke(t124651, NM(335), SITE(84154), t124652, uint32_t(2)); }); }); add(t124654, Value((({ double t124653 = e_55853; (t124653 * G.TAU31_1561); }) / 10.0))); });
(void)({ const Value t124655 = P14_55842; ({ const Value t124656[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_55854)) * 1.6))), Value((10.4 + (std::sin(num(t_55854)) * 1.7)))})})}), get(T4_55840, NM(195), SITE(84155)), Value(0.8)}; invoke(t124655, NM(205), SITE(84156), t124656, uint32_t(3)); }); });
}
} }
(void)({ const Value t124657 = P14_55842; ({ const Value t124658[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t124659 = T4_55840; ({ const Value t124660[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t124659, NM(197), SITE(84157), t124660, uint32_t(1)); }); })}; invoke(t124657, NM(203), SITE(84158), t124658, uint32_t(2)); }); });
(void)({ const Value t124661 = P14_55842; ({ const Value t124662[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t124663 = T4_55840; ({ const Value t124664[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t124663, NM(197), SITE(84159), t124664, uint32_t(1)); }); })}; invoke(t124661, NM(204), SITE(84160), t124662, uint32_t(5)); }); });
(void)({ const Value t124665 = P14_55842; ({ const Value t124666[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_55843, Value(Jmax(1.3, (0.3 * num(get(T4_55840, NM(191), SITE(84161))))))}; invoke(t124665, NM(205), SITE(84162), t124666, uint32_t(3)); }); });
if (less(get(T4_55840, NM(191), SITE(84163)), Value(2.0), 1)) {
{
(void)({ const Value t124667 = P14_55842; ({ const Value t124668[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t124669 = T4_55840; ({ const Value t124670[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t124669, NM(197), SITE(84164), t124670, uint32_t(1)); }); }), Value(false)}; invoke(t124667, NM(203), SITE(84165), t124668, uint32_t(3)); }); });
(void)({ const Value t124671 = P14_55842; ({ const Value t124672[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t124673 = T4_55840; ({ const Value t124674[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t124673, NM(197), SITE(84166), t124674, uint32_t(1)); }); }), Value(1.2)}; invoke(t124671, NM(205), SITE(84167), t124672, uint32_t(3)); }); });
}
}
{ Box* e_55855 = box(Value(0.0));
for (bool t124675 = false;; t124675 = true) { if (t124675) { e_55855 = box(e_55855->v); (e_55855->v = Value((num(e_55855->v) + 1.0)));
 } if (!less(e_55855->v, Value(3.0), 0)) break;
if (less(({ const Value t124676[] = {add(Value(60.0), e_55855->v)}; call(r_55841, undefined, t124676, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t124677[] = {K_55838, Value((1.0 - num(({ const Value t124678[] = {K_55838, ({ const Value t124679[] = {add(Value(64.0), e_55855->v)}; call(r_55841, undefined, t124679, uint32_t(1)); })}; call(G.night__1600, undefined, t124678, uint32_t(2)); })))), Value(function(w8869, "", 0, {K_55838, i_55839, Value(reinterpret_cast<uint64_t>(e_55855), 0), r_55841}, 2))}; call(G.shown_1601, undefined, t124677, uint32_t(3)); });
}
} }
(void)({ const Value t124680[] = {K_55838, i_55839, Value((num(get(i_55839, NM(74), SITE(84168))) - 3.0)), listed({listed({Value(3.0), TX(1267), TX(6650), Value(1.0)})})}; call(G.cars_1599, undefined, t124680, uint32_t(4)); });
return undefined;
}
// mustangs 57845
Value w8906(const Call& c) { (void)c;     Value K_56075 = c[0]; Value q2_56076 = c[1]; Value T4_56077 = c[2]; 
(void)({ const Value t125505 = K_56075; ({ const Value t125506[] = {q2_56076, TX(958), made(SHAPE(1108), {Value(double(i32((3.0 + (num(({ const Value t125507 = T4_56077; ({ const Value t125508[] = {Value(1.0)}; invoke(t125507, NM(97), SITE(84738), t125508, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6651), TX(553)}), listed({TX(6653), TX(6685)}), listed({TX(6652), TX(430)}), listed({TX(6686), TX(6687)}), listed({TX(6688), TX(553)})})})}; invoke(t125505, NM(1419), SITE(84739), t125506, uint32_t(3)); }); });
return undefined;
}
// pronghorn 57851
Value w8908(const Call& c) { (void)c;     Value K_56081 = c[0]; Value q2_56082 = c[1]; Value T4_56083 = c[2]; 
(void)({ const Value t125513 = K_56081; ({ const Value t125514[] = {q2_56082, TX(6697), made(SHAPE(1108), {Value(double(i32((3.0 + (num(({ const Value t125515 = T4_56083; ({ const Value t125516[] = {Value(1.0)}; invoke(t125515, NM(97), SITE(84742), t125516, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(6698), TX(6699)}), listed({TX(6700), TX(6701)})})})}; invoke(t125513, NM(1419), SITE(84743), t125514, uint32_t(3)); }); });
return undefined;
}
// function 57859
Value w8911(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56087 = c.fn->held_()[0]; const Value q2_56088 = c.fn->held_()[1]; const Value T4_56089 = c.fn->held_()[2];   
return ({ const Value t125531 = G.littles3_1613; ({ const Value t125532[] = {K_56087, q2_56088, T4_56089}; invoke(t125531, NM(2775), SITE(84751), t125532, uint32_t(3)); }); });
}
// roadrunner 57869
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value K_56102 = c[0]; Value q2_56103 = c[1]; Value T4_56104 = c[2]; 
double span6_56105 = 60.0; double u_56106 = Jmod(num(({ double t125544 = (num(get(K_56102, NM(94), SITE(84759))) * 0.08); add(Value(t125544), ({ const Value t125542 = T4_56104; ({ const Value t125543[] = {Value(1.0)}; invoke(t125542, NM(97), SITE(84760), t125543, uint32_t(1)); }); })); })), 2.0); double a2_56107 = ((u_56106 < 1.0) ? u_56106 : (2.0 - u_56106)); double s2_56108 = ({ double t125547 = (num(({ const Value t125545[] = {Value(a2_56107), Value(0.1), Value(0.38)}; call(G.ease_28, undefined, t125545, uint32_t(3)); })) * 0.5); (t125547 + (num(({ const Value t125546[] = {Value(a2_56107), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t125546, uint32_t(3)); })) * 0.5)); }); bool run9_56109 = (((a2_56107 > 0.1) && (a2_56107 < 0.38)) || ((a2_56107 > 0.6) && (a2_56107 < 0.9))); double dir_56110 = ((u_56106 < 1.0) ? 1.0 : (-1.0)); Value X_56111 = add(get(q2_56103, NM(81), SITE(84761)), Value(((s2_56108 - 0.5) * span6_56105)));
(void)({ const Value t125548 = K_56102; ({ const Value t125549[] = {TX(758), X_56111, get(q2_56103, NM(74), SITE(84762)), made(SHAPE(383), {Value(dir_56110), (run9_56109 ? Value((((s2_56108 * span6_56105) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(6710), Value(0.0)})}; invoke(t125548, NM(914), SITE(84763), t125549, uint32_t(4)); }); });
if ((run9_56109 && less(get(get(K_56102, NM(91), SITE(84764)), NM(463), SITE(84765)), Value(0.2), 0))) {
(void)({ const Value t125550 = K_56102; ({ const Value t125551[] = {Value((num(X_56111) - (dir_56110 * 0.4))), get(get(K_56102, NM(90), SITE(84766)), NM(338), SITE(84767)), get(q2_56103, NM(74), SITE(84768)), Value(dir_56110), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t125550, NM(634), SITE(84769), t125551, uint32_t(9)); }); });
}
return undefined;
}
// function 58315
Value w8955(const Call& c) { (void)c;     Value a2_56338 = c[0]; 
return listed({listed({a2_56338, Value(0.0)}), listed({a2_56338, Value(2.7)})});
}
// function 58414
Value w8978(const Call& c) { (void)c;   const Value k_56449 = c.fn->held_()[0];  Value R3_56451 = c[0]; 
return Value((truthy(element(R3_56451, k_56449)) ? 1.0 : 0.0));
}
// aspen 58426
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56474 = c[0]; 
double lean5_56475 = ((num(({ const Value t126383[] = {s2_56474, Value(1.0)}; call(G.hash_29, undefined, t126383, uint32_t(2)); })) - 0.5) * 0.06); Value T4_56476 = ({ const Value t126384[] = {Value(0.0), Value(0.0), Value(lean5_56475), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1635, undefined, t126384, uint32_t(6)); }); Value m3_56477 = listed({T4_56476});
{ double e_56479 = 0.0;
for (; (e_56479 < 6.0); (e_56479 = (e_56479 + 1.0))) {
{
double u_56480 = (e_56479 / 5.0); double w_56481 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_56480))))));
(void)({ const Value t126386 = m3_56477; ({ const Value t126387[] = {({ const Value t126388[] = {Value(({ double t126389 = (num(s2_56474) * 7.0); (t126389 + e_56479); })), Value(((lean5_56475 * u_56480) + ((num(({ const Value t126390[] = {s2_56474, Value(e_56479), Value(2.0)}; call(G.hash_29, undefined, t126390, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_56480))), Value(w_56481), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1634, undefined, t126388, uint32_t(7)); })}; invoke(t126386, NM(5), SITE(85287), t126387, uint32_t(1)); }); });
}
} }
Value g_56478 = ({ const Value t126391[] = {m3_56477}; call(G.group5_1636, undefined, t126391, uint32_t(1)); });
(void)({ const Value t126394 = listed({({ const Value t126392[] = {Value(0.0), Value(0.0), Value((lean5_56475 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1635, undefined, t126392, uint32_t(6)); }), ({ const Value t126393[] = {Value((lean5_56475 * 0.5)), Value(0.45), Value(lean5_56475), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1635, undefined, t126393, uint32_t(6)); })}); set(g_56478, NM(583), t126394, SITE(85288)); t126394; });
return g_56478;
}
// huntlodge 61017
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_57332 = c[0]; Value i_57333 = c[1]; Value T4_57334 = c[2]; 
(void)({ const Value t128348[] = {K_57332, i_57333, Value(function(w9171, "", 0, {K_57332, T4_57334, i_57333}, 2))}; call(G.rooted_1726, undefined, t128348, uint32_t(3)); });
(void)({ const Value t128349[] = {K_57332, i_57333, Value(Jmax(53.0, (num(get(i_57333, NM(74), SITE(86472))) - 5.0))), listed({listed({Value((-18.0)), TX(1267), element(G.PAINT_1727, 0.0)}), listed({Value((-11.0)), TX(1913), element(G.PAINT_1727, 3.0)}), listed({Value(15.0), TX(1267), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t128349, uint32_t(4)); });
return undefined;
}
// wob 61319
double f9198(double q2_57516, Value s2_57497, Box* e_57506) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t128878[] = {s2_57497, e_57506->v, Value(q2_57516)}; call(G.hash_29, undefined, t128878, uint32_t(3)); })) - 0.5));
}
// function 61346
Value w9201(const Call& c) { (void)c;     Value v_57532 = c[0]; 
return Value((num(v_57532) * 0.86));
}
// board4 61707
Value w9245(const Call& c) { (void)c;     Value P14_57783 = c[0]; Value t_57784 = c[1]; Value a2_57785 = c[2]; Value b_57786 = c[3]; Value size2_57787 = c[4]; Value q2_57788 = c[5]; Value post2_57789 = c[6]; 
double w_57790 = (((num(lengthOf(t_57784, SITE(87228))) * num(size2_57787)) * 0.62) + 0.5);
if (!equal(post2_57789, ({ 0.0; undefined; }))) {
(void)({ const Value t129590 = P14_57783; ({ const Value t129591[] = {listed({listed({listed({Value((num(a2_57785) - (w_57790 * 0.4))), post2_57789}), listed({Value((num(a2_57785) - (w_57790 * 0.4))), b_57786})}), listed({listed({add(a2_57785, Value((w_57790 * 0.4))), post2_57789}), listed({add(a2_57785, Value((w_57790 * 0.4))), b_57786})})}), get(P14_57783, NM(196), SITE(87229)), Value(1.0)}; invoke(t129590, NM(205), SITE(87230), t129591, uint32_t(3)); }); });
}
(void)({ const Value t129592 = P14_57783; ({ const Value t129593[] = {Value((num(a2_57785) - (w_57790 / 2.0))), b_57786, Value(w_57790), Value((num(size2_57787) * 1.3)), q2_57788}; invoke(t129592, NM(204), SITE(87231), t129593, uint32_t(5)); }); });
(void)({ const Value t129594 = P14_57783; ({ const Value t129595[] = {t_57784, a2_57785, add(b_57786, Value((num(size2_57787) * 0.32))), size2_57787, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t129594, NM(60), SITE(87232), t129595, uint32_t(5)); }); });
return undefined;
}
// icecreamvan 62226
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value K_58119 = c[0]; Value q2_58120 = c[1]; Value T4_58121 = c[2]; 
Value P14_58122 = f89(K_58119, T4_58121, undefined);
(void)({ const Value t130360 = T4_58121; ({ const Value t130361[] = {get(T4_58121, NM(0), SITE(87725)), get(T4_58121, NM(33), SITE(87726)), Value(2.8)}; invoke(t130360, NM(281), SITE(87727), t130361, uint32_t(3)); }); });
(void)({ const Value t130362 = P14_58122; ({ const Value t130363[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t130362, NM(203), SITE(87728), t130363, uint32_t(2)); }); });
(void)({ const Value t130364 = P14_58122; ({ const Value t130365[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t130364, NM(204), SITE(87729), t130365, uint32_t(5)); }); });
(void)({ const Value t130366 = P14_58122; ({ const Value t130367[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t130366, NM(203), SITE(87730), t130367, uint32_t(2)); }); });
(void)({ const Value t130368 = P14_58122; ({ const Value t130369[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t130368, NM(203), SITE(87731), t130369, uint32_t(2)); }); });
(void)({ const Value t130370 = P14_58122; ({ const Value t130371[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_58122, NM(196), SITE(87732)), Value(0.7)}; invoke(t130370, NM(205), SITE(87733), t130371, uint32_t(3)); }); });
(void)({ const Value t130372 = P14_58122; ({ const Value t130373[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t130372, NM(217), SITE(87734), t130373, uint32_t(4)); }); });
(void)({ const Value t130374 = P14_58122; ({ const Value t130375[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t130374, NM(217), SITE(87735), t130375, uint32_t(4)); }); });
(void)({ const Value t130376 = P14_58122; ({ const Value t130377[] = {({ const Value t130378 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t130379[] = {Value(function(w9306, "", 1, {}, 2))}; invoke(t130378, NM(41), SITE(87736), t130379, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t130376, NM(203), SITE(87737), t130377, uint32_t(2)); }); });
(void)({ const Value t130380 = P14_58122; ({ const Value t130381[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t130380, NM(207), SITE(87738), t130381, uint32_t(4)); }); });
for (Walk t130382(listed({Value((-1.8)), Value(1.8)})); t130382.next();) { Value a2_58125 = t130382.now();
(void)({ const Value t130383 = P14_58122; ({ const Value t130384[] = {a2_58125, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130383, NM(207), SITE(87739), t130384, uint32_t(4)); }); });
}
if (!truthy(({ const Value t130385[] = {K_58119}; call(G.out4_1740, undefined, t130385, uint32_t(1)); }))) {
return undefined;
}
{ double e_58126 = 0.0;
for (; (e_58126 < 4.0); (e_58126 = (e_58126 + 1.0))) {
(void)({ const Value t130387[] = {K_58119, q2_58120, Value(({ double t130390 = ((-4.0) + (e_58126 * 0.75)); (t130390 + (0.3 * num(({ const Value t130388 = T4_58121; ({ const Value t130389[] = {Value((e_58126 + 4.0))}; invoke(t130388, NM(97), SITE(87740), t130389, uint32_t(1)); }); })))); })), made(SHAPE(1533), {Value(((e_58126 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t130391 = T4_58121; ({ const Value t130392[] = {Value((e_58126 + 9.0))}; invoke(t130391, NM(97), SITE(87741), t130392, uint32_t(1)); }); }))))), (truthy(e_58126) ? ({ 0.0; undefined; }) : TX(529)), ({ Value t130393 = listed({TX(936), TX(45), TX(47), TX(452)}); element(t130393, e_58126); })}), Value(e_58126)}; call(G.doer_1745, undefined, t130387, uint32_t(5)); });
} }
return undefined;
}
// beehives 62789
Value w9372(const Call& c) { Globals& G = *now_; (void)c;     Value K_58474 = c[0]; Value q2_58475 = c[1]; Value T4_58476 = c[2]; 
Value P14_58477 = f89(K_58474, T4_58476, undefined);
{ double e_58478 = 0.0;
for (; (e_58478 < 6.0); (e_58478 = (e_58478 + 1.0))) {
{
double a2_58479 = ((-3.4) + (e_58478 * 1.15)); double h4_58480 = (2.0 + double(i32(num(({ double t131240 = (e_58478 * 7.0); add(Value(t131240), get(q2_58475, NM(78), SITE(88252))); }))) & i32(1.0)));
{ double r_58481 = 0.0;
for (; (r_58481 < h4_58480); (r_58481 = (r_58481 + 1.0))) {
(void)({ const Value t131242 = P14_58477; ({ const Value t131243[] = {Value(a2_58479), Value((0.15 + (r_58481 * 0.42))), Value(0.8), Value(0.42), ({ Value t131245 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t131245, Jmod(({ double t131244 = e_58478; (t131244 + r_58481); }), 3.0)); })}; invoke(t131242, NM(204), SITE(88253), t131243, uint32_t(5)); }); });
} }
(void)({ const Value t131246 = P14_58477; ({ const Value t131247[] = {Value((a2_58479 - 0.05)), Value((0.15 + (h4_58480 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t131246, NM(204), SITE(88254), t131247, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t131248[] = {K_58474}; call(G.out4_1740, undefined, t131248, uint32_t(1)); }))) {
{
(void)({ const Value t131249[] = {K_58474, q2_58475, Value(4.6), made(SHAPE(1523), {Value((-1.0)), TX(7115), TX(7115), Value(2.0), TX(7115), TX(608)})}; call(G.one4_1743, undefined, t131249, uint32_t(4)); });
{ double e_58482 = 0.0;
for (; (e_58482 < 8.0); (e_58482 = (e_58482 + 1.0))) {
(void)({ const Value t131251 = P14_58477; ({ const Value t131252[] = {Value(({ double t131255 = ((-2.6) + (5.0 * num(({ const Value t131253[] = {Value(e_58482), Value(2.0)}; call(G.hash_29, undefined, t131253, uint32_t(2)); })))); (t131255 + (0.4 * std::sin(({ double t131254 = (num(get(K_58474, NM(94), SITE(88255))) * 3.0); (t131254 + (e_58482 * 2.0)); })))); })), Value(({ double t131258 = (1.5 + (0.7 * num(({ const Value t131256[] = {Value(e_58482), Value(3.0)}; call(G.hash_29, undefined, t131256, uint32_t(2)); })))); (t131258 + (0.3 * std::sin(({ double t131257 = (num(get(K_58474, NM(94), SITE(88256))) * 4.0); (t131257 + e_58482); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t131251, NM(207), SITE(88257), t131252, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// function 63344
Value w9422(const Call& c) { (void)c;     Value __58826 = c[0]; Value e_58827 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_58827) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_58827) * 4.0))), Value(1.9)})});
}
// bare 64415
Value w9501(const Call& c) { (void)c;     Value l_59259 = c[0]; 
(void)({ const bool t132963 = true; set(l_59259, NM(240), Value(t132963), SITE(89213)); t132963; });
return l_59259;
}
// floor5 64459
Value w9531(const Call& c) { (void)c;     Value K_59286 = c[0]; Value X_59287 = c[1]; Value z_59288 = c[2]; 
return ({ Value t133018 = ({ const Value t133012 = K_59286; ({ const Value t133013[] = {(less(z_59288, Value(52.0), 0) ? ({ const Value t133014 = get(K_59286, NM(90), SITE(89227)); ({ const Value t133015[] = {X_59287}; invoke(t133014, NM(338), SITE(89228), t133015, uint32_t(1)); }); }) : ({ const Value t133016 = get(K_59286, NM(62), SITE(89229)); ({ const Value t133017[] = {X_59287, z_59288}; invoke(t133016, NM(6), SITE(89230), t133017, uint32_t(2)); }); })), z_59288}; invoke(t133012, NM(261), SITE(89231), t133013, uint32_t(2)); }); }); add(t133018, Value((less(z_59288, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// barber 65160
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value K_59757 = c[0]; Value q2_59758 = c[1]; Value T4_59759 = c[2]; 
Value P14_59760 = ({ const Value t134110[] = {K_59757, q2_59758, T4_59759}; call(G.straight2_1836, undefined, t134110, uint32_t(3)); });
(void)({ const Value t134111 = P14_59760; ({ const Value t134112[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t134113 = T4_59759; ({ const Value t134114[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t134113, NM(134), SITE(89896), t134114, uint32_t(1)); }); })}; invoke(t134111, NM(204), SITE(89897), t134112, uint32_t(5)); }); });
(void)({ const Value t134115 = P14_59760; ({ const Value t134116[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t134117 = T4_59759; ({ const Value t134118[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t134117, NM(134), SITE(89898), t134118, uint32_t(1)); }); })}; invoke(t134115, NM(203), SITE(89899), t134116, uint32_t(2)); }); });
(void)({ const Value t134119 = P14_59760; ({ const Value t134120[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t134121 = T4_59759; ({ const Value t134122[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t134121, NM(134), SITE(89900), t134122, uint32_t(1)); }); })}; invoke(t134119, NM(204), SITE(89901), t134120, uint32_t(5)); }); });
(void)({ const Value t134123 = P14_59760; ({ const Value t134124[] = {TX(7218), Value(0.0), Value(2.08), Value(0.34), ({ const Value t134125 = K_59757; ({ const Value t134126[] = {G.WHITE10_1824, Value(0.9)}; invoke(t134125, NM(188), SITE(89902), t134126, uint32_t(2)); }); })}; invoke(t134123, NM(60), SITE(89903), t134124, uint32_t(5)); }); });
(void)({ const Value t134127 = K_59757; ({ const Value t134128[] = {Value((num(get(q2_59758, NM(81), SITE(89904))) - 0.2)), get(q2_59758, NM(74), SITE(89905)), ({ Obj* t134129 = object(4); copyInto(t134129, ({ const Value t134130 = K_59757; ({ const Value t134131[] = {get(q2_59758, NM(78), SITE(89906))}; invoke(t134130, NM(323), SITE(89907), t134131, uint32_t(1)); }); })); t134129->put(NM(84), TX(847)); t134129->put(NM(512), TX(1025)); t134129->put(NM(102), TX(7219)); Value{t134129}; })}; invoke(t134127, NM(96), SITE(89908), t134128, uint32_t(3)); }); });
(void)({ const Value t134132 = K_59757; ({ const Value t134133[] = {add(get(q2_59758, NM(81), SITE(89909)), Value(0.5)), Value((num(get(q2_59758, NM(74), SITE(89910))) - 0.1)), ({ Obj* t134134 = object(3); copyInto(t134134, ({ const Value t134135 = K_59757; ({ const Value t134136[] = {add(get(q2_59758, NM(78), SITE(89911)), Value(1.0))}; invoke(t134135, NM(323), SITE(89912), t134136, uint32_t(1)); }); })); t134134->put(NM(84), TX(608)); t134134->put(NM(85), Value((-1.0))); Value{t134134}; })}; invoke(t134132, NM(96), SITE(89913), t134133, uint32_t(3)); }); });
(void)({ const Value t134137 = P14_59760; ({ const Value t134138[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t134139 = T4_59759; ({ const Value t134140[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t134139, NM(134), SITE(89914), t134140, uint32_t(1)); }); }), Value(true)}; invoke(t134137, NM(207), SITE(89915), t134138, uint32_t(5)); }); });
(void)({ const Value t134141 = P14_59760; ({ const Value t134142[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t134143 = T4_59759; ({ const Value t134144[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t134143, NM(134), SITE(89916), t134144, uint32_t(1)); }); })}; invoke(t134141, NM(203), SITE(89917), t134142, uint32_t(2)); }); });
return undefined;
}
// kraal 65443
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value K_59949 = c[0]; Value i_59950 = c[1]; Value T4_59951 = c[2]; 
if (!truthy(({ const Value t134597[] = {K_59949, i_59950, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t134597, uint32_t(4)); }))) {
return undefined;
}
double n3_59952 = (3.0 + double(i32((num(({ const Value t134598 = T4_59951; ({ const Value t134599[] = {Value(1.0)}; invoke(t134598, NM(97), SITE(90204), t134599, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_59953 = ({ const Value t134600[] = {K_59949}; call(G.lampOn2_1854, undefined, t134600, uint32_t(1)); }); Value wall4_59954 = ({ Value t134603 = G.CLAY2_1828; element(t134603, double(i32((num(({ const Value t134601 = T4_59951; ({ const Value t134602[] = {Value(2.0)}; invoke(t134601, NM(97), SITE(90205), t134602, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_59955 = (equal(get(get(K_59949, NM(91), SITE(90206)), NM(348), SITE(90207)), TX(7226)) || equal(get(K_59949, NM(345), SITE(90208)), TX(7226)));
{
double x_59961 = (f9665((n3_59952 - 1.0), n3_59952, T4_59951) + 15.0); Value P14_59962 = ({ const Value t134604[] = {K_59949, i_59950, T4_59951, Value(x_59961)}; call(G.at5_1856, undefined, t134604, uint32_t(4)); }); Value R3_59963 = ({ Value t134605 = get(T4_59951, NM(197), SITE(90209)); f2453(K_59949, P14_59962, t134605, 0.0, 8.5, get(i_59950, NM(72), SITE(90210))); });
(void)({ const Value t134606 = R3_59963; invoke(t134606, NM(508), SITE(90211), nullptr, uint32_t(0)); });
{ double j_59964 = 0.0;
for (; (j_59964 < 4.0); (j_59964 = (j_59964 + 1.0))) {
(void)({ const Value t134608 = K_59949; ({ const Value t134609[] = {(home2_59955 ? TX(1139) : (less(({ const Value t134610 = T4_59951; ({ const Value t134611[] = {Value(9.0)}; invoke(t134610, NM(97), SITE(90212), t134611, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1139) : TX(677))), Value(({ double t134612 = (num(add(get(i_59950, NM(81), SITE(90213)), Value(x_59961))) - 5.0); (t134612 + (j_59964 * 3.2)); })), get(i_59950, NM(74), SITE(90214)), made(SHAPE(1598), {Value((truthy(double(i32(j_59964) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t134613 = get(K_59949, NM(94), SITE(90215)); add(t134613, Value(j_59964)); }), Value(((j_59964 == 2.0) ? 0.8 : 0.1)), TX(7227), Value(double(i32(j_59964) & i32(3.0)))})}; invoke(t134608, NM(914), SITE(90216), t134609, uint32_t(4)); }); });
} }
(void)({ const Value t134614 = R3_59963; invoke(t134614, NM(330), SITE(90217), nullptr, uint32_t(0)); });
}
{ double e_59965 = 0.0;
for (; (e_59965 < n3_59952); (e_59965 = (e_59965 + 1.0))) {
{
Value P14_59966 = ({ const Value t134616[] = {K_59949, i_59950, T4_59951, Value(f9665(e_59965, n3_59952, T4_59951))}; call(G.at5_1856, undefined, t134616, uint32_t(4)); });
if (truthy(({ const bool t134619 = less(({ const Value t134617 = T4_59951; ({ const Value t134618[] = {Value((40.0 + e_59965))}; invoke(t134617, NM(97), SITE(90218), t134618, uint32_t(1)); }); }), Value(0.24), 0); !t134619 ? Value(t134619) : Value(e_59965); }))) { (void)({ const Value t134620[] = {K_59949, P14_59966, get(T4_59951, NM(197), SITE(90219)), ({ Value t134621 = get(i_59950, NM(72), SITE(90220)); add(t134621, Value(e_59965)); }), made(SHAPE(418), {Value((-3.0)), Value(6.2), lit6_59953, Value(false)})}; call(G.tinhouse_5525, undefined, t134620, uint32_t(5)); });
 } else { (void)({ const Value t134622[] = {K_59949, P14_59966, get(T4_59951, NM(197), SITE(90221)), ({ Value t134623 = get(i_59950, NM(72), SITE(90222)); add(t134623, Value((e_59965 * 3.0))); }), made(SHAPE(1599), {Value((2.1 + (0.7 * num(({ const Value t134624 = T4_59951; ({ const Value t134625[] = {Value((50.0 + e_59965))}; invoke(t134624, NM(97), SITE(90223), t134625, uint32_t(1)); }); }))))), (less(({ const Value t134626 = T4_59951; ({ const Value t134627[] = {Value((60.0 + e_59965))}; invoke(t134626, NM(97), SITE(90224), t134627, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_59954 : ({ 0.0; undefined; })), lit6_59953})}; call(G.rondavel_5524, undefined, t134622, uint32_t(5)); });
 }
}
} }
Value Q_59957 = ({ const Value t134628[] = {K_59949, i_59950, T4_59951, Value((f9665(0.0, n3_59952, T4_59951) - 6.0))}; call(G.at5_1856, undefined, t134628, uint32_t(4)); });
if (less(({ const Value t134629 = T4_59951; ({ const Value t134630[] = {Value(3.0)}; invoke(t134629, NM(97), SITE(90225), t134630, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2452(K_59949, Q_59957, get(T4_59951, NM(197), SITE(90226)), 0.0, MISSING);
} else {
(void)({ double t134632 = (num(({ Value t134631 = get(i_59950, NM(81), SITE(90227)); add(t134631, Value(f9665(0.0, n3_59952, T4_59951))); })) - 7.0); Value t134633 = get(i_59950, NM(74), SITE(90228)); Value t134634 = get(i_59950, NM(72), SITE(90229)); f2458(K_59949, TX(7228), Value(t134632), t134633, Value(7.0), t134634, get(T4_59951, NM(197), SITE(90230)), undefined, undefined); });
}
Value W6_59958 = ({ const Value t134635[] = {K_59949, i_59950, T4_59951, Value((f9665(1.0, n3_59952, T4_59951) - 3.6))}; call(G.at5_1856, undefined, t134635, uint32_t(4)); });
(void)({ const Value t134636[] = {K_59949, ({ const Value t134637[] = {K_59949, get(i_59950, NM(72), SITE(90231)), Value(0.0)}; call(G.day10_1819, undefined, t134637, uint32_t(3)); }), Value(function(w9666, "", 0, {W6_59958, T4_59951, i_59950}, 2))}; call(G.show_1821, undefined, t134636, uint32_t(3)); });
Value nite_59959 = ({ const Value t134638[] = {K_59949, get(i_59950, NM(72), SITE(90232))}; call(G.lamp3_1820, undefined, t134638, uint32_t(2)); });
(void)({ const Value t134639[] = {K_59949, nite_59959, Value(function(w9667, "", 0, {K_59949, i_59950, T4_59951, Value(n3_59952)}, 2))}; call(G.show_1821, undefined, t134639, uint32_t(3)); });
(void)({ const Value t134640[] = {K_59949, Value((1.0 - num(nite_59959))), Value(function(w9668, "", 0, {K_59949, i_59950, Value(n3_59952), T4_59951}, 2))}; call(G.show_1821, undefined, t134640, uint32_t(3)); });
return undefined;
}
// waterfall 65853
Value w9711(const Call& c) { Globals& G = *now_; (void)c;     Value K_60204 = c[0]; Value i_60205 = c[1]; Value T4_60206 = c[2]; 
if (!truthy(({ const Value t135509[] = {K_60204, i_60205, Value((-130.0)), Value(130.0)}; call(G.wide2_1857, undefined, t135509, uint32_t(4)); }))) {
return undefined;
}
const Value t135510 = K_60204; needObject(t135510); Value c2_60207 = get(t135510, NM(99), SITE(90883)); Value L2_60208 = get(t135510, NM(190), SITE(90884)); Value css11_60209 = get(t135510, NM(188), SITE(90885)); const Value t135511 = T4_60206; needObject(t135511); Value m3_60210 = get(t135511, NM(191), SITE(90886)); Value X_60211 = get(t135511, NM(76), SITE(90887)); Value r_60212 = get(t135511, NM(97), SITE(90888)); double y_60213 = ({ Value t135515 = get(T4_60206, NM(33), SITE(90889)); Jmin(num(t135515), num(({ const Value t135512 = K_60204; ({ const Value t135513[] = {Value(({ Value t135514 = get(K_60204, NM(575), SITE(90890)); (num(t135514) - (0.11 * num(get(i_60205, NM(74), SITE(90891))))); })), get(i_60205, NM(74), SITE(90892))}; invoke(t135512, NM(261), SITE(90893), t135513, uint32_t(2)); }); }))); }); double h4_60214 = (70.0 + (70.0 * num(({ const Value t135516[] = {Value(1.0)}; call(r_60212, undefined, t135516, uint32_t(1)); })))); double w_60215 = (90.0 + (50.0 * num(({ const Value t135517[] = {Value(2.0)}; call(r_60212, undefined, t135517, uint32_t(1)); })))); double full_60216 = (0.4 + (0.6 * num(({ const Value t135518[] = {K_60204}; call(G.green_1866, undefined, t135518, uint32_t(1)); })))); double n3_60218 = 18.0;
(void)({ const Value t135519 = c2_60207; invoke(t135519, NM(132), SITE(90894), nullptr, uint32_t(0)); });
{ double e_60223 = 0.0;
for (; (e_60223 <= n3_60218); (e_60223 = (e_60223 + 1.0))) {
{
double a2_60224 = (((e_60223 / n3_60218) * 2.0) - 1.0);
(void)({ const Value t135521 = c2_60207; ({ const Value t135522[] = {add(X_60211, Value((((a2_60224 * w_60215) * ((std::fabs(a2_60224) > 0.98) ? 1.22 : 1.0)) * num(m3_60210)))), Value((y_60213 - (((std::fabs(a2_60224) > 0.98) ? 0.0 : f9712(a2_60224, h4_60214, i_60205)) * num(m3_60210))))}; invoke(t135521, NM(138), SITE(90895), t135522, uint32_t(2)); }); });
}
} }
(void)({ const Value t135523 = c2_60207; ({ const Value t135524[] = {add(X_60211, Value(((w_60215 * 1.5) * num(m3_60210)))), Value((y_60213 + (40.0 * num(m3_60210))))}; invoke(t135523, NM(138), SITE(90896), t135524, uint32_t(2)); }); });
(void)({ const Value t135525 = c2_60207; ({ const Value t135526[] = {Value((num(X_60211) - ((w_60215 * 1.5) * num(m3_60210)))), Value((y_60213 + (40.0 * num(m3_60210))))}; invoke(t135525, NM(138), SITE(90897), t135526, uint32_t(2)); }); });
(void)({ const Value t135527 = c2_60207; invoke(t135527, NM(137), SITE(90898), nullptr, uint32_t(0)); });
(void)({ const Value t135533 = ({ const Value t135528 = T4_60206; ({ const Value t135529[] = {({ const Value t135530 = K_60204; ({ const Value t135531[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t135532[] = {K_60204}; call(G.green_1866, undefined, t135532, uint32_t(1)); }))))}; invoke(t135530, NM(189), SITE(90899), t135531, uint32_t(3)); }); })}; invoke(t135528, NM(197), SITE(90900), t135529, uint32_t(1)); }); }); set(c2_60207, NM(49), t135533, SITE(90901)); t135533; });
(void)({ const Value t135534 = c2_60207; invoke(t135534, NM(134), SITE(90902), nullptr, uint32_t(0)); });
(void)({ const Value t135535 = c2_60207; invoke(t135535, NM(54), SITE(90903), nullptr, uint32_t(0)); });
(void)({ const Value t135536 = c2_60207; invoke(t135536, NM(254), SITE(90904), nullptr, uint32_t(0)); });
{ double q2_60225 = 0.0;
for (; (q2_60225 < 5.0); (q2_60225 = (q2_60225 + 1.0))) {
{
(void)({ const Value t135538 = c2_60207; invoke(t135538, NM(132), SITE(90905), nullptr, uint32_t(0)); });
double b_60226 = (0.16 + (q2_60225 * 0.2));
{ double e_60227 = 0.0;
for (; (e_60227 <= n3_60218); (e_60227 = (e_60227 + 1.0))) {
{
double a2_60228 = (((e_60227 / n3_60218) * 2.0) - 1.0);
(void)({ const Value t135540 = c2_60207; const Value t135541 = element(t135540, (truthy(e_60227) ? TX(87) : TX(88))); ({ const Value t135542[] = {add(X_60211, Value((((a2_60228 * w_60215) * 1.3) * num(m3_60210)))), Value((y_60213 - (({ double t135545 = (f9712(a2_60228, h4_60214, i_60205) * b_60226); (t135545 + (2.0 * num(({ const Value t135543[] = {({ Value t135544 = get(i_60205, NM(72), SITE(90906)); add(t135544, Value(q2_60225)); }), Value(9.0), Value((a2_60228 * 8.0))}; call(G.noise_30, undefined, t135543, uint32_t(3)); })))); }) * num(m3_60210))))}; call(t135541, t135540, t135542, uint32_t(2)); }); });
}
} }
(void)({ const Value t135547 = ({ const Value t135546[] = {G.BLACK8_1826, Value(0.16)}; call(css11_60209, undefined, t135546, uint32_t(2)); }); set(c2_60207, NM(131), t135547, SITE(90907)); t135547; });
(void)({ const double t135548 = (((truthy(double(i32(q2_60225) & i32(1.0))) ? 3.0 : 7.0) * num(m3_60210)) + 0.5); set(c2_60207, NM(135), Value(t135548), SITE(90908)); t135548; });
(void)({ const Value t135549 = c2_60207; invoke(t135549, NM(136), SITE(90909), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135550 = c2_60207; invoke(t135550, NM(61), SITE(90910), nullptr, uint32_t(0)); });
(void)({ const Value t135551 = c2_60207; invoke(t135551, NM(132), SITE(90911), nullptr, uint32_t(0)); });
{ double e_60229 = 0.0;
for (; (e_60229 <= 26.0); (e_60229 = (e_60229 + 1.0))) {
{
double a2_60230 = (((e_60229 / 26.0) * 2.0) - 1.0);
(void)({ const Value t135553 = c2_60207; ({ const Value t135554[] = {add(X_60211, Value((((a2_60230 * w_60215) * 1.5) * num(m3_60210)))), Value((y_60213 - (((18.0 + (9.0 * num(({ const Value t135555[] = {get(i_60205, NM(72), SITE(90912)), Value(e_60229)}; call(G.hash_29, undefined, t135555, uint32_t(2)); })))) * (1.0 - (a2_60230 * a2_60230))) * num(m3_60210))))}; invoke(t135553, NM(138), SITE(90913), t135554, uint32_t(2)); }); });
}
} }
(void)({ const Value t135556 = c2_60207; ({ const Value t135557[] = {add(X_60211, Value(((w_60215 * 3.4) * num(m3_60210)))), Value((y_60213 + (40.0 * num(m3_60210))))}; invoke(t135556, NM(138), SITE(90914), t135557, uint32_t(2)); }); });
(void)({ const Value t135558 = c2_60207; ({ const Value t135559[] = {add(X_60211, Value(((w_60215 * 5.0) * num(m3_60210)))), Value((y_60213 + (90.0 * num(m3_60210))))}; invoke(t135558, NM(138), SITE(90915), t135559, uint32_t(2)); }); });
(void)({ const Value t135560 = c2_60207; ({ const Value t135561[] = {Value((num(X_60211) - ((w_60215 * 5.0) * num(m3_60210)))), Value((y_60213 + (90.0 * num(m3_60210))))}; invoke(t135560, NM(138), SITE(90916), t135561, uint32_t(2)); }); });
(void)({ const Value t135562 = c2_60207; ({ const Value t135563[] = {Value((num(X_60211) - ((w_60215 * 3.4) * num(m3_60210)))), Value((y_60213 + (40.0 * num(m3_60210))))}; invoke(t135562, NM(138), SITE(90917), t135563, uint32_t(2)); }); });
(void)({ const Value t135564 = c2_60207; invoke(t135564, NM(137), SITE(90918), nullptr, uint32_t(0)); });
(void)({ const Value t135570 = ({ const Value t135565 = T4_60206; ({ const Value t135566[] = {({ const Value t135567 = K_60204; ({ const Value t135568[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(92.0), Value(118.0), Value(66.0)}), Value((0.15 + (0.85 * num(({ const Value t135569[] = {K_60204}; call(G.green_1866, undefined, t135569, uint32_t(1)); })))))}; invoke(t135567, NM(189), SITE(90919), t135568, uint32_t(3)); }); })}; invoke(t135565, NM(197), SITE(90920), t135566, uint32_t(1)); }); }); set(c2_60207, NM(49), t135570, SITE(90921)); t135570; });
(void)({ const Value t135571 = c2_60207; invoke(t135571, NM(134), SITE(90922), nullptr, uint32_t(0)); });
double H5_60219 = f9712(0.0, h4_60214, i_60205); Value white2_60220 = ({ const Value t135572[] = {({ const Value t135573 = K_60204; ({ const Value t135574[] = {({ const Value t135575 = K_60204; ({ const Value t135576[] = {get(L2_60208, NM(238), SITE(90923)), get(L2_60208, NM(62), SITE(90924)), Value(0.4)}; invoke(t135575, NM(189), SITE(90925), t135576, uint32_t(3)); }); }), G.WHITE10_1824, Value((0.06 + (0.81 * num(get(L2_60208, NM(223), SITE(90926))))))}; invoke(t135573, NM(189), SITE(90927), t135574, uint32_t(3)); }); }), Value(0.92)}; call(css11_60209, undefined, t135572, uint32_t(2)); }); double W6_60221 = Jmax(1.3, ((4.0 * num(m3_60210)) * full_60216));
(void)({ const Value t135577 = TX(70); set(c2_60207, NM(130), t135577, SITE(90928)); t135577; });
(void)({ const Value t135578 = white2_60220; set(c2_60207, NM(131), t135578, SITE(90929)); t135578; });
(void)({ const double t135579 = W6_60221; set(c2_60207, NM(135), Value(t135579), SITE(90930)); t135579; });
(void)({ const Value t135580 = c2_60207; invoke(t135580, NM(132), SITE(90931), nullptr, uint32_t(0)); });
(void)({ const Value t135581 = c2_60207; ({ const Value t135582[] = {X_60211, Value((y_60213 - (H5_60219 * num(m3_60210))))}; invoke(t135581, NM(139), SITE(90932), t135582, uint32_t(2)); }); });
(void)({ const Value t135583 = c2_60207; ({ const Value t135584[] = {add(X_60211, Value((0.8 * num(m3_60210)))), Value((y_60213 - (14.0 * num(m3_60210))))}; invoke(t135583, NM(138), SITE(90933), t135584, uint32_t(2)); }); });
(void)({ const Value t135585 = c2_60207; invoke(t135585, NM(136), SITE(90934), nullptr, uint32_t(0)); });
(void)({ const double t135586 = (W6_60221 * 0.45); set(c2_60207, NM(135), Value(t135586), SITE(90935)); t135586; });
(void)({ const Value t135590 = ({ const Value t135587[] = {({ const Value t135588 = K_60204; ({ const Value t135589[] = {get(L2_60208, NM(238), SITE(90936)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t135588, NM(189), SITE(90937), t135589, uint32_t(3)); }); }), Value(0.7)}; call(css11_60209, undefined, t135587, uint32_t(2)); }); set(c2_60207, NM(131), t135590, SITE(90938)); t135590; });
(void)({ const Value t135591 = c2_60207; ({ const Value t135592[] = {listed({Value(4.0), Value(6.0)})}; invoke(t135591, NM(1093), SITE(90939), t135592, uint32_t(1)); }); });
(void)({ const double t135593 = ((-num(get(K_60204, NM(94), SITE(90940)))) * 22.0); set(c2_60207, NM(2808), Value(t135593), SITE(90941)); t135593; });
(void)({ const Value t135594 = c2_60207; invoke(t135594, NM(132), SITE(90942), nullptr, uint32_t(0)); });
(void)({ const Value t135595 = c2_60207; ({ const Value t135596[] = {X_60211, Value((y_60213 - (H5_60219 * num(m3_60210))))}; invoke(t135595, NM(139), SITE(90943), t135596, uint32_t(2)); }); });
(void)({ const Value t135597 = c2_60207; ({ const Value t135598[] = {add(X_60211, Value((0.8 * num(m3_60210)))), Value((y_60213 - (14.0 * num(m3_60210))))}; invoke(t135597, NM(138), SITE(90944), t135598, uint32_t(2)); }); });
(void)({ const Value t135599 = c2_60207; invoke(t135599, NM(136), SITE(90945), nullptr, uint32_t(0)); });
(void)({ const Value t135600 = c2_60207; ({ const Value t135601[] = {Value(array())}; invoke(t135600, NM(1093), SITE(90946), t135601, uint32_t(1)); }); });
(void)({ const Value t135602 = TX(647); set(c2_60207, NM(130), t135602, SITE(90947)); t135602; });
{ double e_60231 = 0.0;
for (; (e_60231 < 7.0); (e_60231 = (e_60231 + 1.0))) {
{
Value u_60232 = ({ Value t135604 = get(K_60204, NM(94), SITE(90948)); f45(t135604, 0.12, e_60231, Value(7.0), undefined); });
(void)({ const Value t135608 = ({ const Value t135605[] = {({ const Value t135606 = K_60204; ({ const Value t135607[] = {get(L2_60208, NM(238), SITE(90949)), G.WHITE10_1824, Value((0.06 + (0.54 * num(get(L2_60208, NM(223), SITE(90950))))))}; invoke(t135606, NM(189), SITE(90951), t135607, uint32_t(3)); }); }), Value(((0.22 * full_60216) * (1.0 - num(u_60232))))}; call(css11_60209, undefined, t135605, uint32_t(2)); }); set(c2_60207, NM(49), t135608, SITE(90952)); t135608; });
(void)({ const Value t135609 = c2_60207; invoke(t135609, NM(132), SITE(90953), nullptr, uint32_t(0)); });
(void)({ const Value t135610 = c2_60207; ({ const Value t135611[] = {add(X_60211, Value((((e_60231 - 3.0) * 4.0) * num(m3_60210)))), Value((y_60213 - ((12.0 + (num(u_60232) * 24.0)) * num(m3_60210)))), Value(((5.0 + (8.0 * num(u_60232))) * num(m3_60210))), Value(0.0), Value(G.TAU34_1823)}; invoke(t135610, NM(146), SITE(90954), t135611, uint32_t(5)); }); });
(void)({ const Value t135612 = c2_60207; invoke(t135612, NM(134), SITE(90955), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 66923
Value w9809(const Call& c) { (void)c;   const Value P14_60614 = c.fn->held_()[0]; const Value K_60616 = c.fn->held_()[1]; const Value S37_60613 = c.fn->held_()[2]; const Value mat5_60615 = c.fn->held_()[3];   
(void)({ const Value t136745 = P14_60614; ({ const Value t136746[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t136747 = K_60616; ({ const Value t136748[] = {({ const Value t136749 = K_60616; ({ const Value t136750[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t136751 = (num(get(K_60616, NM(94), SITE(91654))) * 5.0); add(Value(t136751), get(S37_60613, NM(78), SITE(91655))); }))))))}; invoke(t136749, NM(189), SITE(91656), t136750, uint32_t(3)); }); }), Value(0.9)}; invoke(t136747, NM(188), SITE(91657), t136748, uint32_t(2)); }); }), Value(false)}; invoke(t136745, NM(204), SITE(91658), t136746, uint32_t(6)); }); });
{ double e_60617 = 0.0;
for (; (e_60617 < 6.0); (e_60617 = (e_60617 + 1.0))) {
(void)({ const Value t136753 = P14_60614; ({ const Value t136754[] = {listed({listed({Value(((-0.75) + (e_60617 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_60617 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_60617 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_60617 * 0.26))), Value(0.84)})}), ({ const Value t136755[] = {(truthy(double(i32(num(get(S37_60613, NM(78), SITE(91659)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_60615, undefined, t136755, uint32_t(1)); }), get(S37_60613, NM(349), SITE(91660))}; invoke(t136753, NM(203), SITE(91661), t136754, uint32_t(3)); }); });
} }
return undefined;
}
// lantern 69466
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value K_61950 = c[0]; Value q2_61951 = c[1]; Value T4_61952 = c[2]; 
Value P14_61953 = ({ const Value t140421[] = {K_61950, get(T4_61952, NM(0), SITE(94026)), get(T4_61952, NM(33), SITE(94027)), get(T4_61952, NM(191), SITE(94028)), get(T4_61952, NM(196), SITE(94029))}; call(G.pen4_1916, undefined, t140421, uint32_t(5)); }); Value l_61954 = Value(array()); double k_61955 = double(i32((num(({ const Value t140422 = T4_61952; ({ const Value t140423[] = {Value(1.0)}; invoke(t140422, NM(97), SITE(94030), t140423, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_61956 = 0.0;
for (; (e_61956 <= 12.0); (e_61956 = (e_61956 + 1.0))) {
(void)({ const Value t140425 = l_61954; ({ const Value t140426[] = {listed({Value(((-5.0) + ((e_61956 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_61956 / 12.0) * M_PI)))))})}; invoke(t140425, NM(5), SITE(94031), t140426, uint32_t(1)); }); });
} }
(void)({ const Value t140427 = P14_61953; ({ const Value t140428[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_61954}), get(T4_61952, NM(196), SITE(94032)), Value(0.9)}; invoke(t140427, NM(205), SITE(94033), t140428, uint32_t(3)); }); });
{ double e_61957 = 1.0;
for (; (e_61957 < 12.0); (e_61957 = (e_61957 + 1.0))) {
{
const Value t140430 = listOf(element(l_61954, e_61957)); Value a2_61958 = element(t140430, 0.0); Value b_61959 = element(t140430, 1.0); Value q22_61960 = ({ Value t140432 = G.NEON3_1911; element(t140432, ({ Value t140431 = G.COLS3_1912; element(t140431, Jmod((e_61957 + k_61955), 7.0)); })); }); double y_61961 = ({ double t140434 = (num(b_61959) - 0.38); (t140434 + (0.02 * std::sin(({ double t140433 = (num(get(K_61950, NM(94), SITE(94034))) * 2.0); (t140433 + e_61957); })))); });
(void)({ const Value t140435[] = {K_61950, ({ const Value t140436 = P14_61953; ({ const Value t140437[] = {a2_61958}; invoke(t140436, NM(76), SITE(94035), t140437, uint32_t(1)); }); }), ({ const Value t140438 = P14_61953; ({ const Value t140439[] = {Value(y_61961)}; invoke(t140438, NM(198), SITE(94036), t140439, uint32_t(1)); }); }), Value((1.1 * num(get(T4_61952, NM(191), SITE(94037))))), q22_61960, Value((0.4 * num(get(get(K_61950, NM(190), SITE(94038)), NM(179), SITE(94039)))))}; call(G.glow2_1917, undefined, t140435, uint32_t(6)); });
(void)({ const Value t140440 = get(K_61950, NM(99), SITE(94040)); invoke(t140440, NM(132), SITE(94041), nullptr, uint32_t(0)); });
(void)({ const Value t140441 = get(K_61950, NM(99), SITE(94042)); ({ const Value t140442[] = {({ const Value t140443 = P14_61953; ({ const Value t140444[] = {a2_61958}; invoke(t140443, NM(76), SITE(94043), t140444, uint32_t(1)); }); }), ({ const Value t140445 = P14_61953; ({ const Value t140446[] = {Value(y_61961)}; invoke(t140445, NM(198), SITE(94044), t140446, uint32_t(1)); }); }), Value((0.24 * num(get(T4_61952, NM(191), SITE(94045))))), Value((0.3 * num(get(T4_61952, NM(191), SITE(94046))))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t140441, NM(133), SITE(94047), t140442, uint32_t(7)); }); });
(void)({ Value t140456 = get(K_61950, NM(99), SITE(94055)); ({ const Value t140455 = ({ const Value t140447 = K_61950; ({ const Value t140448[] = {({ const Value t140449 = K_61950; ({ const Value t140450[] = {({ const Value t140451 = get(K_61950, NM(190), SITE(94048)); ({ const Value t140452[] = {q22_61960}; invoke(t140451, NM(229), SITE(94049), t140452, uint32_t(1)); }); }), ({ const Value t140453 = K_61950; ({ const Value t140454[] = {q22_61960, G.WHITE12_1906, Value(0.2)}; invoke(t140453, NM(189), SITE(94050), t140454, uint32_t(3)); }); }), get(get(K_61950, NM(190), SITE(94051)), NM(179), SITE(94052))}; invoke(t140449, NM(189), SITE(94053), t140450, uint32_t(3)); }); }), Value(0.95)}; invoke(t140447, NM(188), SITE(94054), t140448, uint32_t(2)); }); }); set(t140456, NM(49), t140455, SITE(94056)); t140455; }); });
(void)({ const Value t140457 = get(K_61950, NM(99), SITE(94057)); invoke(t140457, NM(134), SITE(94058), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// beachhuts 72129
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K_63082 = c[0]; Value i_63083 = c[1]; Value T4_63084 = c[2]; 
double n3_63085 = 9.0; Value P14_63086 = ({ const Value t143561[] = {K_63082, get(T4_63084, NM(76), SITE(95887)), add(get(T4_63084, NM(33), SITE(95888)), Value(1.0)), get(T4_63084, NM(191), SITE(95889)), get(T4_63084, NM(195), SITE(95890))}; call(G.pen4_1916, undefined, t143561, uint32_t(5)); }); Value col_63087 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t143562 = 0.9; set(get(K_63082, NM(99), SITE(95891)), NM(135), Value(t143562), SITE(95892)); t143562; });
{ double e_63088 = 0.0;
for (; (e_63088 < n3_63085); (e_63088 = (e_63088 + 1.0))) {
{
double a2_63089 = ((e_63088 - (n3_63085 / 2.0)) * 3.5); Value q2_63090 = ({ const Value t143564 = T4_63084; ({ const Value t143565[] = {element(col_63087, Jmod(num(({ double t143566 = (e_63088 * 5.0); add(Value(t143566), get(i_63083, NM(72), SITE(95893))); })), 6.0))}; invoke(t143564, NM(197), SITE(95894), t143565, uint32_t(1)); }); });
(void)({ const Value t143567 = P14_63086; ({ const Value t143568[] = {listed({listed({listed({Value((a2_63089 + 0.2)), Value(0.0)}), listed({Value((a2_63089 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_63089 + 2.2)), Value(0.0)}), listed({Value((a2_63089 + 2.2)), Value(0.7)})})}), ({ const Value t143569 = T4_63084; ({ const Value t143570[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t143569, NM(197), SITE(95895), t143570, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_63084, NM(191), SITE(95896))))))}; invoke(t143567, NM(205), SITE(95897), t143568, uint32_t(3)); }); });
(void)({ const Value t143571 = P14_63086; ({ const Value t143572[] = {Value(a2_63089), Value(0.6), Value(2.4), Value(2.0), q2_63090}; invoke(t143571, NM(204), SITE(95898), t143572, uint32_t(5)); }); });
(void)({ const Value t143573 = P14_63086; ({ const Value t143574[] = {listed({listed({Value((a2_63089 - 0.2)), Value(2.5)}), listed({Value((a2_63089 + 1.2)), Value(3.6)}), listed({Value((a2_63089 + 2.6)), Value(2.5)})}), q2_63090}; invoke(t143573, NM(203), SITE(95899), t143574, uint32_t(2)); }); });
(void)({ const Value t143575 = P14_63086; ({ const Value t143576[] = {Value((a2_63089 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t143577 = T4_63084; ({ const Value t143578[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t143577, NM(197), SITE(95900), t143578, uint32_t(1)); }); })}; invoke(t143575, NM(204), SITE(95901), t143576, uint32_t(5)); }); });
(void)({ const Value t143579 = P14_63086; ({ const Value t143580[] = {listed({listed({listed({Value((a2_63089 + 0.7)), Value(0.6)}), listed({Value((a2_63089 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_63089 + 1.7)), Value(0.6)}), listed({Value((a2_63089 + 1.4)), Value(0.0)})})}), ({ const Value t143581 = T4_63084; ({ const Value t143582[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t143581, NM(197), SITE(95902), t143582, uint32_t(1)); }); }), Value(1.0)}; invoke(t143579, NM(205), SITE(95903), t143580, uint32_t(3)); }); });
}
} }
return undefined;
}
// ropebridge 72268
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63177 = c[0]; Value i_63178 = c[1]; Value T4_63179 = c[2]; 
Value P14_63180 = ({ const Value t143859[] = {K_63177, T4_63179, ({ const Value t143860[] = {T4_63179}; call(G.flip_2027, undefined, t143860, uint32_t(1)); })}; call(G.P02_2024, undefined, t143859, uint32_t(3)); }); Value st4_63181 = ({ const Value t143861 = T4_63179; ({ const Value t143862[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t143861, NM(197), SITE(96062), t143862, uint32_t(1)); }); });
(void)({ const Value t143863 = P14_63180; ({ const Value t143864[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_63181}; invoke(t143863, NM(204), SITE(96063), t143864, uint32_t(5)); }); });
{ double e_63182 = (-4.0);
for (; (e_63182 < 5.0); (e_63182 = (e_63182 + 1.0))) {
(void)({ const Value t143866 = P14_63180; ({ const Value t143867[] = {Value(((e_63182 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_63181}; invoke(t143866, NM(204), SITE(96064), t143867, uint32_t(5)); }); });
} }
(void)({ const Value t143868 = P14_63180; ({ const Value t143869[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_63181}; invoke(t143868, NM(203), SITE(96065), t143869, uint32_t(2)); }); });
(void)({ const Value t143870 = P14_63180; ({ const Value t143871[] = {({ const Value t143874 = ({ const Value t143872 = global(NM(126), SITE(96066)); ({ const Value t143873[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10169, "", 2, {}, 2))}; invoke(t143872, NM(127), SITE(96067), t143873, uint32_t(2)); }); }); ({ const Value t143875[] = {({ const Value t143876 = global(NM(126), SITE(96068)); ({ const Value t143877[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10170, "", 2, {}, 2))}; invoke(t143876, NM(127), SITE(96069), t143877, uint32_t(2)); }); })}; invoke(t143874, NM(360), SITE(96070), t143875, uint32_t(1)); }); }), ({ const Value t143878 = T4_63179; ({ const Value t143879[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t143878, NM(197), SITE(96071), t143879, uint32_t(1)); }); }), Value(1.0)}; invoke(t143870, NM(205), SITE(96072), t143871, uint32_t(3)); }); });
if (less(get(get(K_63177, NM(190), SITE(96073)), NM(179), SITE(96074)), Value(0.01), 1)) {
(void)({ const Value t143880[] = {K_63177, P14_63180, ({ Arr* t143881 = array(2); t143881->push(listed({Value(0.0), Value(46.0)})); spread(t143881, ({ const Value t143882 = global(NM(126), SITE(96075)); ({ const Value t143883[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10171, "", 2, {}, 2))}; invoke(t143882, NM(127), SITE(96076), t143883, uint32_t(2)); }); })); Value{t143881}; }), G.WARM13_2020, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143880, uint32_t(6)); });
}
return undefined;
}
// function 72491
Value w10192(const Call& c) { (void)c;     Value __63361 = c[0]; Value e_63362 = c[1]; 
return listed({Value(((-20.5) + (num(e_63362) * 6.6))), Value(2.2)});
}
// function 75680
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_64295 = c[0]; Value n3_64296 = c[1]; Value z_64297 = c[2]; Value l_64298 = restArgs(c, 3); 
(void)({ const Value t146692 = G.more4_2014; ({ Arr* t146693 = array(4); t146693->push(K_64295); t146693->push(n3_64296); t146693->push(z_64297); spread(t146693, l_64298); const Value t146693r = invoke(t146692, NM(454), SITE(97674), t146693->a, uint32_t(t146693->n)); keep(t146693); t146693r; }); });
if ((equal(get(({ Value t146694 = get(K_64295, NM(344), SITE(97675)); element(t146694, get(K_64295, NM(345), SITE(97676))); }), NM(351), SITE(97677)), TX(1838)) || equal(get(({ Value t146695 = get(K_64295, NM(344), SITE(97678)); element(t146695, get(K_64295, NM(347), SITE(97679))); }), NM(351), SITE(97680)), TX(1838)))) {
(void)({ const Value t146696[] = {K_64295, z_64297}; call(G.back_2104, undefined, t146696, uint32_t(2)); });
}
return undefined;
}
// season2 78132
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value K_65643 = c[0]; 
Value d_65644 = ({ const Value t150684[] = {K_65643}; call(G.doyOf2_2220, undefined, t150684, uint32_t(1)); });
return Value(({ double t150687 = (1.0 - num(({ const Value t150685[] = {d_65644, Value(95.0), Value(112.0)}; call(G.ease_28, undefined, t150685, uint32_t(3)); }))); Jmax(t150687, num(({ const Value t150686[] = {d_65644, Value(285.0), Value(300.0)}; call(G.ease_28, undefined, t150686, uint32_t(3)); }))); }));
}
// function 79740
Value w10755(const Call& c) { (void)c;     Value __66476 = c[0]; Value e_66477 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_66477) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_66477) * 8.0)))})});
}
// function 79821
Value w10770(const Call& c) { (void)c;     Value x_66547 = c[0]; 
return f10768(listed({listed({x_66547, Value(0.4)}), listed({x_66547, Value(13.0)})}));
}
// city 80341
Value w10817(const Call& c) { Globals& G = *now_; (void)c;     Value X_66866 = c[0]; Value z_66867 = c[1]; Value base9_66868 = c[2]; Value k_66869 = c[3]; Value sd_66870 = c[4]; 
Value shore5_66871 = add(({ const Value t154381[] = {sd_66870, X_66866}; call(G.SHORE_1921, undefined, t154381, uint32_t(2)); }), Value(10.0)); Value n3_66872 = ({ const Value t154382[] = {sd_66870, k_66869, Value((num(X_66866) / 60.0))}; call(G.noise_30, undefined, t154382, uint32_t(3)); });
if (less(z_66867, shore5_66871, 0)) {
return ({ Value t154387 = ({ const Value t154383[] = {Value((num(base9_66868) - 0.06)), ({ const Value t154384[] = {Value(Jmax(2.0, (num(base9_66868) - 2.6))), Value(0.9), ({ const Value t154385[] = {z_66867, Value(80.0), shore5_66871}; call(G.ease_28, undefined, t154385, uint32_t(3)); })}; call(G.mix_26, undefined, t154384, uint32_t(3)); }), ({ const Value t154386[] = {z_66867, Value(66.0), Value(76.0)}; call(G.ease_28, undefined, t154386, uint32_t(3)); })}; call(G.mix_26, undefined, t154383, uint32_t(3)); }); add(t154387, Value((less(z_66867, Value(76.0), 1) ? (0.2 * num(n3_66872)) : 0.0))); });
}
return Value((-8.0));
}
// function 80498
Value w10839(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66932 = c.fn->held_()[0]; const Value sd_66933 = c.fn->held_()[1];  Value b_66935 = c[0]; Value X02_66936 = c[1]; 
if (truthy(({ const Value t154507 = ({ const Value t154505 = ({ const Value t154503 = ({ const Value t154501[] = {K_66932, add(X02_66936, Value(72.0))}; call(G.isCity_2276, undefined, t154501, uint32_t(2)); }); !truthy(t154503) ? t154503 : ({ const Value t154502[] = {K_66932, add(X02_66936, Value(72.0)), Value(150.0)}; call(G.inTown_2275, undefined, t154502, uint32_t(3)); }); }); !truthy(t154505) ? t154505 : Value(equal(({ const Value t154504[] = {sd_66933, b_66935}; call(G.kindOf3_2274, undefined, t154504, uint32_t(2)); }), TX(7615))); }); !truthy(t154507) ? t154507 : ({ const Value t154506[] = {K_66932, add(X02_66936, Value(72.0)), Value(40.0)}; call(G.free_2278, undefined, t154506, uint32_t(3)); }); }))) {
(void)f2841(K_66932, b_66935);
}
return undefined;
}
// species 81406
Value w10905(const Call& c) { (void)c;     Value r_67073 = c[0]; 
return (less(r_67073, Value(0.4), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : (less(r_67073, Value(0.64), 0) ? listed({TX(7640), Value(8.0), Value(15.0)}) : (less(r_67073, Value(0.84), 0) ? listed({TX(7638), Value(3.0), Value(5.0)}) : listed({TX(7636), Value(1.0), Value(2.0)}))));
}
// glass 81854
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67173 = c[0]; const Value t154877 = c[1]; needObject(t154877); Value put5_67174 = get(t154877, NM(421), SITE(102508)); Value r_67175 = get(t154877, NM(97), SITE(102509)); Value name_67176 = get(t154877, NM(18), SITE(102510)); Value fuel2_67177 = get(t154877, NM(414), SITE(102511)); Value seed2_67178 = get(t154877, NM(72), SITE(102512)); 
double R3_67179 = ({ Value t154881 = ({ const Value t154878[] = {Value((((num(get(c2_67173, NM(190), SITE(102513))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp_25, undefined, t154878, uint32_t(3)); }); (num(t154881) * num(({ const Value t154879[] = {Value(0.7), Value(1.0), ({ const Value t154880[] = {seed2_67178, Value(7010.0), get(c2_67173, NM(1), SITE(102514))}; call(G.hash_29, undefined, t154880, uint32_t(3)); })}; call(G.mix_26, undefined, t154879, uint32_t(3)); }))); }); double zc_67180 = (0.3 * R3_67179); double half5_67181 = std::sqrt(((R3_67179 * R3_67179) - Jpow((zc_67180 - 31.0), 2.0))); double cx_67182 = (num(get(c2_67173, NM(190), SITE(102515))) / 2.0);
(void)({ const Value t154882[] = {TX(97), Value(((cx_67182 - half5_67181) + 98.0)), made(SHAPE(1687), {TX(26), Value((num(add(add(get(c2_67173, NM(324), SITE(102516)), Value(cx_67182)), Value(half5_67181))) - 98.0)), Value(true)})}; call(put5_67174, undefined, t154882, uint32_t(3)); });
Value d_67183 = ({ const Value t154883[] = {TX(152), Value((cx_67182 - half5_67181)), made(SHAPE(1688), {Value((2.0 * half5_67181)), add(add(get(c2_67173, NM(324), SITE(102517)), Value(cx_67182)), Value(half5_67181)), add(get(c2_67173, NM(324), SITE(102518)), Value(cx_67182)), Value(zc_67180), Value(R3_67179), Value((0.36 * R3_67179)), Value(half5_67181), call(name_67176, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t154884[] = {seed2_67178, Value(7003.0), get(c2_67173, NM(1), SITE(102519))}; call(G.hash_29, undefined, t154884, uint32_t(3)); })))))})}; call(put5_67174, undefined, t154883, uint32_t(3)); });
(void)({ Value t154888 = ({ const Value t154885 = get(c2_67173, NM(413), SITE(102521)); ({ const Value t154886[] = {Value(function(w10939, "", 1, {}, 2))}; invoke(t154885, NM(326), SITE(102522), t154886, uint32_t(1)); }); }); ({ const Value t154887 = get(d_67183, NM(18), SITE(102520)); set(t154888, NM(18), t154887, SITE(102523)); t154887; }); });
(void)({ const Value t154889 = d_67183; set(c2_67173, NM(813), t154889, SITE(102524)); t154889; });
(void)({ const Value t154890 = f2849(d_67183, TX(1394)); set(d_67183, NM(2829), t154890, SITE(102525)); t154890; });
for (Walk t154891(listed({listed({Value(0.0), Value(((cx_67182 - half5_67181) - 1250.0))}), listed({Value(1.0), Value(((cx_67182 + half5_67181) + 1250.0))})})); t154891.next();) { const Value t154892 = listOf(t154891.now()); Value i_67185 = element(t154892, 0.0); Value x_67186 = element(t154892, 1.0);
if ((less(x_67186, Value(120.0), 1) && less(x_67186, Value((num(get(c2_67173, NM(190), SITE(102526))) - 60.0)), 0))) {
{
Value what_67187 = (truthy(i_67185) ? ({ Value t154894 = listed({TX(7688), TX(7689), TX(6757)}); element(t154894, double(i32((num(({ const Value t154893[] = {seed2_67178, Value(7015.0), get(c2_67173, NM(1), SITE(102527))}; call(G.hash_29, undefined, t154893, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(7690));
(void)({ const Value t154895[] = {TX(159), x_67186, made(SHAPE(44), {what_67187, Value((truthy(i_67185) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t154896[] = {seed2_67178, Value(7014.0), get(c2_67173, NM(1), SITE(102528))}; call(G.hash_29, undefined, t154896, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t154897[] = {seed2_67178, add(Value(7016.0), i_67185), get(c2_67173, NM(1), SITE(102529))}; call(G.hash_29, undefined, t154897, uint32_t(3)); }))))), TX(26)})}; call(put5_67174, undefined, t154895, uint32_t(3)); });
}
}
}
(void)({ const Value t154898[] = {Value((cx_67182 + ({ double t154900 = ((less(call(r_67175, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_67181); (t154900 * num(({ const Value t154899[] = {Value(0.34), Value(0.55), call(r_67175, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t154899, uint32_t(3)); }))); }))), TX(1394)}; call(fuel2_67177, undefined, t154898, uint32_t(2)); });
return d_67183;
}
// soundAt 81895
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value w_67212 = c[0]; Value s2_67213 = c[1]; 
Value r_67214 = ({ const Value t154943[] = {w_67212, s2_67213}; call(G.roofOver_2342, undefined, t154943, uint32_t(2)); });
return (!truthy(r_67214) ? TX(26) : (truthy(({ const Value t154949[] = {w_67212, s2_67213}; call(G.lockAt_2322, undefined, t154949, uint32_t(2)); })) ? TX(636) : (equal(r_67214, TX(1394)) ? TX(1394) : ({ const Value t154948 = ({ Value t154945; t154945 = ({ const Value t154947 = ({ const Value t154946[] = {w_67212, s2_67213}; call(G.hallAt_2341, undefined, t154946, uint32_t(2)); }); if (t154947.none()) goto L154944; get(t154947, NM(9), SITE(102568)); }); L154944: t154945; }); truthy(t154948) ? t154948 : TX(636); }))));
}
// bikes 82977
Value w11081(const Call& c) { (void)c;     Value E2_67905 = c[0]; 
{ double k_67906 = 0.0;
for (; (k_67906 < 6.0); (k_67906 = (k_67906 + 1.0))) {
{
if (less(({ const Value t156410 = E2_67905; ({ const Value t156411[] = {Value((5.0 + k_67906))}; invoke(t156410, NM(97), SITE(103287), t156411, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_67907 = ((-2.4) + (k_67906 * 0.9)); Value q2_67908 = ({ const Value t156412 = E2_67905; ({ const Value t156413[] = {({ Value t156415 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t156415, double(i32(num(({ double t156414 = k_67906; add(Value(t156414), get(E2_67905, NM(78), SITE(103288))); }))) & i32(3.0))); })}; invoke(t156412, NM(199), SITE(103289), t156413, uint32_t(1)); }); }); Value P14_67909 = get(E2_67905, NM(601), SITE(103290));
for (Walk t156416(listed({Value((-0.34)), Value(0.34)})); t156416.next();) { Value e_67910 = t156416.now();
(void)({ const Value t156417 = P14_67909; ({ const Value t156418[] = {add(Value(x_67907), e_67910), Value(0.33), Value(0.32), null, Value(true)}; invoke(t156417, NM(207), SITE(103291), t156418, uint32_t(5)); }); });
}
(void)({ const Value t156419 = P14_67909; ({ const Value t156420[] = {listed({listed({listed({Value((x_67907 - 0.34)), Value(0.33)}), listed({Value((x_67907 - 0.12)), Value(0.8)}), listed({Value((x_67907 + 0.24)), Value(0.82)}), listed({Value(x_67907), Value(0.33)}), listed({Value((x_67907 - 0.12)), Value(0.8)})}), listed({listed({Value((x_67907 + 0.34)), Value(0.33)}), listed({Value((x_67907 + 0.22)), Value(0.98)}), listed({Value((x_67907 + 0.36)), Value(1.0)})})}), q2_67908, Value(Jmax(1.0, (0.05 * num(get(E2_67905, NM(191), SITE(103292))))))}; invoke(t156419, NM(205), SITE(103293), t156420, uint32_t(3)); }); });
}
} }
return undefined;
}
// PLANTER 83710
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68083 = c[0]; Value w_68084 = c[1]; Value h4_68085 = c[2]; Value sd_68086 = c[3]; 
(void)({ const Value t156749 = B8_68083; ({ const Value t156750[] = {Value(((-num(w_68084)) / 2.0)), Value(0.0), w_68084, Value(0.5), element(G.STONE3_2364, 2.0)}; invoke(t156749, NM(204), SITE(103539), t156750, uint32_t(5)); }); });
(void)({ const Value t156751 = B8_68083; ({ const Value t156752[] = {Value(((-num(w_68084)) / 2.0)), Value(0.5), w_68084, h4_68085, sd_68086, Value(1.1)}; invoke(t156751, NM(25), SITE(103540), t156752, uint32_t(6)); }); });
Value c2_68087 = get(B8_68083, NM(99), SITE(103541));
(void)({ const Value t156753 = c2_68087; invoke(t156753, NM(132), SITE(103542), nullptr, uint32_t(0)); });
{ double i_68088 = 0.0;
for (; ({ double t156755 = i_68088; (t156755 < (num(w_68084) * 4.0)); }); (i_68088 = (i_68088 + 1.0))) {
{
double x_68089 = ({ double t156757 = ((-num(w_68084)) / 2.0); (t156757 + (num(w_68084) * num(({ const Value t156756[] = {sd_68086, Value(i_68088)}; call(G.hash_29, undefined, t156756, uint32_t(2)); })))); }); double y_68090 = (0.6 + (num(h4_68085) * num(({ const Value t156758[] = {sd_68086, Value(i_68088), Value(2.0)}; call(G.hash_29, undefined, t156758, uint32_t(3)); }))));
(void)({ const Value t156759 = c2_68087; ({ const Value t156760[] = {Value((x_68089 + 0.09)), Value(y_68090)}; invoke(t156759, NM(139), SITE(103543), t156760, uint32_t(2)); }); });
(void)({ const Value t156761 = c2_68087; ({ const Value t156762[] = {Value(x_68089), Value(y_68090), Value(0.09), Value(0.0), Value(G.TAU44_2410)}; invoke(t156761, NM(146), SITE(103544), t156762, uint32_t(5)); }); });
}
} }
(void)({ const Value t156766 = ({ const Value t156763 = B8_68083; ({ const Value t156764[] = {({ Value t156765 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t156765, double(i32(num(sd_68086)) & i32(3.0))); })}; invoke(t156763, NM(524), SITE(103545), t156764, uint32_t(1)); }); }); set(c2_68087, NM(49), t156766, SITE(103546)); t156766; });
(void)({ const Value t156767 = c2_68087; invoke(t156767, NM(134), SITE(103547), nullptr, uint32_t(0)); });
return undefined;
}
// space 84959
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value y_68187 = c[0]; 
return ({ const Value t156939[] = {G.LOW7_2462, G.TOP3_2461, ({ const Value t156940[] = {y_68187, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t156940, uint32_t(3)); })}; call(G.mixc_1313, undefined, t156939, uint32_t(3)); });
}
// printer 86195
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K_68450 = c[0]; Value i_68451 = c[1]; Value T4_68452 = c[2]; 
Value P14_68453 = ({ const Value t157515[] = {K_68450, i_68451, T4_68452}; call(G.begin2_2574, undefined, t157515, uint32_t(3)); }); Value mat5_68454 = ({ const Value t157516[] = {K_68450, T4_68452}; call(G.matOf_2591, undefined, t157516, uint32_t(2)); }); const Value t157517 = K_68450; needObject(t157517); Value c2_68455 = get(t157517, NM(99), SITE(103976)); Value time_68456 = get(t157517, NM(94), SITE(103977)); Value L2_68457 = get(t157517, NM(190), SITE(103978)); Value wall4_68458 = ({ const Value t157518[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_68454, undefined, t157518, uint32_t(1)); }); double C3_68459 = 420.0; double u_68460 = (Jmod(num(add(time_68456, Value(Jmod(num(get(i_68451, NM(72), SITE(103979))), C3_68459)))), C3_68459) / C3_68459); double h4_68461 = (Jmin(1.0, (u_68460 * 1.15)) * 6.4);
for (Walk t157519(listed({Value((-34.0)), Value((-18.0))})); t157519.next();) { Value x_68469 = t157519.now();
{
(void)f11245(x_68469, 7.0, 9.0, c2_68455, P14_68453, wall4_68458, mat5_68454);
(void)({ const Value t157520 = P14_68453; ({ const Value t157521[] = {listed({listed({Value((num(x_68469) - 1.3)), Value(0.0)}), listed({Value((num(x_68469) - 1.3)), Value(2.4), x_68469, Value(2.5)}), listed({add(x_68469, Value(1.3)), Value(2.4), add(x_68469, Value(1.3)), Value(0.0)})}), ({ const Value t157522 = K_68450; ({ const Value t157523[] = {({ const Value t157524 = K_68450; ({ const Value t157525[] = {({ const Value t157526 = mat5_68454; ({ const Value t157527[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t157526, NM(1593), SITE(103980), t157527, uint32_t(1)); }); }), G.WARM17_2357, Value((0.8 * num(get(L2_68457, NM(179), SITE(103981)))))}; invoke(t157524, NM(189), SITE(103982), t157525, uint32_t(3)); }); })}; invoke(t157522, NM(188), SITE(103983), t157523, uint32_t(1)); }); })}; invoke(t157520, NM(456), SITE(103984), t157521, uint32_t(2)); }); });
if (less(get(L2_68457, NM(179), SITE(103985)), Value(0.02), 1)) {
(void)({ const Value t157528[] = {K_68450, ({ const Value t157529 = P14_68453; ({ const Value t157530[] = {x_68469}; invoke(t157529, NM(76), SITE(103986), t157530, uint32_t(1)); }); }), ({ const Value t157531 = P14_68453; ({ const Value t157532[] = {Value(1.4)}; invoke(t157531, NM(198), SITE(103987), t157532, uint32_t(1)); }); }), Value((5.0 * num(get(P14_68453, NM(191), SITE(103988))))), G.WARM17_2357, Value((0.5 * num(get(L2_68457, NM(179), SITE(103989)))))}; call(G.glow2_1917, undefined, t157528, uint32_t(6)); });
}
}
}
(void)f11245(Value(6.0), 8.0, h4_68461, c2_68455, P14_68453, wall4_68458, mat5_68454);
double X_68463 = (6.0 + ((7.0 * std::sin((num(time_68456) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_68461 / 7.6), 2.0))))));
(void)({ const Value t157533 = P14_68453; ({ const Value t157534[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t157535[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_68454, undefined, t157535, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_68453, NM(191), SITE(103990))))))}; invoke(t157533, NM(205), SITE(103991), t157534, uint32_t(3)); }); });
(void)({ const Value t157536 = P14_68453; ({ const Value t157537[] = {({ const Value t157538 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t157539[] = {Value(function(w11247, "", 1, {}, 2))}; invoke(t157538, NM(41), SITE(103992), t157539, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t157536, NM(205), SITE(103993), t157537, uint32_t(3)); }); });
(void)({ const Value t157540 = P14_68453; ({ const Value t157541[] = {Value((X_68463 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t157542[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_68454, undefined, t157542, uint32_t(1)); })}; invoke(t157540, NM(204), SITE(103994), t157541, uint32_t(5)); }); });
(void)({ const Value t157543 = P14_68453; ({ const Value t157544[] = {listed({listed({listed({Value(X_68463), Value(9.4)}), listed({Value(X_68463), Value((h4_68461 + 0.3))})})}), ({ const Value t157545[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68454, undefined, t157545, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_68453, NM(191), SITE(103995))))))}; invoke(t157543, NM(205), SITE(103996), t157544, uint32_t(3)); }); });
(void)({ const Value t157548 = ({ const Value t157546 = K_68450; ({ const Value t157547[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t157546, NM(188), SITE(103997), t157547, uint32_t(1)); }); }); set(c2_68455, NM(49), t157548, SITE(103998)); t157548; });
(void)({ const Value t157549 = c2_68455; ({ const Value t157550[] = {Value((num(({ const Value t157551 = P14_68453; ({ const Value t157552[] = {Value(X_68463)}; invoke(t157551, NM(76), SITE(103999), t157552, uint32_t(1)); }); })) - 1.4)), ({ const Value t157553 = P14_68453; ({ const Value t157554[] = {Value((h4_68461 + 0.3))}; invoke(t157553, NM(198), SITE(104000), t157554, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t157549, NM(235), SITE(104001), t157550, uint32_t(4)); }); });
(void)({ const Value t157555[] = {K_68450, ({ const Value t157556 = P14_68453; ({ const Value t157557[] = {Value(X_68463)}; invoke(t157556, NM(76), SITE(104002), t157557, uint32_t(1)); }); }), ({ const Value t157558 = P14_68453; ({ const Value t157559[] = {Value(h4_68461)}; invoke(t157558, NM(198), SITE(104003), t157559, uint32_t(1)); }); }), Value((2.2 * num(get(P14_68453, NM(191), SITE(104004))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_1917, undefined, t157555, uint32_t(6)); });
(void)({ const Value t157560 = P14_68453; ({ const Value t157561[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t157562[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_68454, undefined, t157562, uint32_t(1)); })}; invoke(t157560, NM(456), SITE(104005), t157561, uint32_t(2)); }); });
(void)({ const Value t157563[] = {K_68450, P14_68453, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2592, undefined, t157563, uint32_t(6)); });
(void)({ const Value t157564[] = {K_68450, add(get(i_68451, NM(81), SITE(104006)), Value(21.0)), Value((num(get(i_68451, NM(74), SITE(104007))) - 3.0)), made(SHAPE(1730), {Value((-1.0)), TX(608), element(G.HUE_2583, 2.0)})}; call(G.standing_2520, undefined, t157564, uint32_t(4)); });
return undefined;
}
// r 87447
Value w11323(const Call& c) { (void)c;   const Value r_68924 = c.fn->held_()[0];  Value n3_68926 = c[0]; 
return ({ const Value t158949[] = {add(n3_68926, Value(9.0))}; call(r_68924, undefined, t158949, uint32_t(1)); });
}
// function 88632
Value w11453(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69662 = c.fn->held_()[0];  Value i_69663 = c[0]; 
return ({ const Value t160540[] = {add(s2_69662, i_69663), Value(((((num(i_69663) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t160541[] = {s2_69662, i_69663}; call(G.hash_29, undefined, t160541, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_1930, undefined, t160540, uint32_t(7)); });
}
// mod2 89158
Value w11479(const Call& c) { (void)c;     Value a2_69802 = c[0]; Value n3_69803 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_69802), num(n3_69803))), n3_69803)), num(n3_69803)));
}
// villa 89903
Value w11522(const Call& c) { Globals& G = *now_; (void)c;     Value l_70007 = restArgs(c, 0); 
return ({ Arr* t161065 = array(3); t161065->push(TX(6492)); t161065->push(G.villa__5780); spread(t161065, l_70007); const Value t161065r = call(G.whole_2697, undefined, t161065->a, uint32_t(t161065->n)); keep(t161065); t161065r; });
}
// lantern 90409
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_70042 = c[0]; Value P14_70043 = c[1]; Value x_70044 = c[2]; Value t161110 = c[3]; if (t161110.undef()) t161110 = Value(1.9); Value h4_70045 = t161110; Value t161111 = c[4]; if (t161111.undef()) t161111 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_70046 = t161111; 
Value f3_70047 = ({ const Value t161113 = ({ const Value t161112[] = {K_70042}; call(G.near6_1913, undefined, t161112, uint32_t(1)); }); ({ const Value t161114[] = {q2_70046}; call(t161113, undefined, t161114, uint32_t(1)); }); }); double k_70048 = (num(h4_70045) / 1.9); Value n3_70049 = ({ const Value t161115[] = {K_70042}; call(G.eve3_2639, undefined, t161115, uint32_t(1)); });
(void)({ const Value t161116 = P14_70043; ({ const Value t161117[] = {Value((num(x_70044) - (0.34 * k_70048))), Value(0.0), Value((0.68 * k_70048)), Value((0.2 * k_70048)), f3_70047}; invoke(t161116, NM(204), SITE(105967), t161117, uint32_t(5)); }); });
(void)({ const Value t161118 = P14_70043; ({ const Value t161119[] = {Value((num(x_70044) - (0.11 * k_70048))), Value((0.2 * k_70048)), Value((0.22 * k_70048)), Value((0.8 * k_70048)), f3_70047}; invoke(t161118, NM(204), SITE(105968), t161119, uint32_t(5)); }); });
(void)({ const Value t161120 = P14_70043; ({ const Value t161121[] = {Value((num(x_70044) - (0.28 * k_70048))), Value((1.0 * k_70048)), Value((0.56 * k_70048)), Value((0.14 * k_70048)), f3_70047}; invoke(t161120, NM(204), SITE(105969), t161121, uint32_t(5)); }); });
(void)({ const Value t161122 = P14_70043; ({ const Value t161123[] = {Value((num(x_70044) - (0.2 * k_70048))), Value((1.14 * k_70048)), Value((0.4 * k_70048)), Value((0.34 * k_70048)), ({ const Value t161124 = K_70042; ({ const Value t161125[] = {({ const Value t161126 = K_70042; ({ const Value t161127[] = {({ const Value t161128 = get(K_70042, NM(190), SITE(105970)); ({ const Value t161129[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t161128, NM(229), SITE(105971), t161129, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_70049}; invoke(t161126, NM(189), SITE(105972), t161127, uint32_t(3)); }); })}; invoke(t161124, NM(188), SITE(105973), t161125, uint32_t(1)); }); })}; invoke(t161122, NM(204), SITE(105974), t161123, uint32_t(5)); }); });
(void)({ const Value t161130 = P14_70043; ({ const Value t161131[] = {listed({listed({Value((num(x_70044) - (0.46 * k_70048))), Value((1.5 * k_70048))}), listed({Value((num(x_70044) - (0.34 * k_70048))), Value((1.5 * k_70048))}), listed({Value((num(x_70044) - (0.08 * k_70048))), Value((1.74 * k_70048))}), listed({x_70044, Value((1.94 * k_70048))}), listed({add(x_70044, Value((0.08 * k_70048))), Value((1.74 * k_70048))}), listed({add(x_70044, Value((0.34 * k_70048))), Value((1.5 * k_70048))}), listed({add(x_70044, Value((0.46 * k_70048))), Value((1.5 * k_70048))}), listed({add(x_70044, Value((0.42 * k_70048))), Value((1.44 * k_70048))}), listed({Value((num(x_70044) - (0.42 * k_70048))), Value((1.44 * k_70048))})}), f3_70047}; invoke(t161130, NM(203), SITE(105975), t161131, uint32_t(2)); }); });
if (less(n3_70049, Value(0.04), 1)) {
(void)({ const Value t161132[] = {K_70042, ({ const Value t161133 = P14_70043; ({ const Value t161134[] = {x_70044}; invoke(t161133, NM(76), SITE(105976), t161134, uint32_t(1)); }); }), ({ const Value t161135 = P14_70043; ({ const Value t161136[] = {Value((1.3 * k_70048))}; invoke(t161135, NM(198), SITE(105977), t161136, uint32_t(1)); }); }), Value((1.6 * num(get(P14_70043, NM(191), SITE(105978))))), G.WARM21_2620, Value((0.4 * num(n3_70049)))}; call(G.glow2_1917, undefined, t161132, uint32_t(6)); });
}
return undefined;
}
// bamboogrove 91755
Value w11588(const Call& c) { Globals& G = *now_; (void)c;     Value K_70481 = c[0]; Value i_70482 = c[1]; Value T4_70483 = c[2]; 
Value P14_70484 = ({ const Value t162212[] = {K_70481, T4_70483}; call(G.at6_2743, undefined, t162212, uint32_t(2)); }); Value f3_70485 = ({ const Value t162213[] = {K_70481}; call(G.near6_1913, undefined, t162213, uint32_t(1)); }); Value s2_70486 = get(i_70482, NM(72), SITE(106529)); Value dim6_70487 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_70489 = 0.0;
for (; (e_70489 <= 28.0); (e_70489 = (e_70489 + 1.0))) {
{
double u_70490 = (((e_70489 / 28.0) * 2.0) - 1.0);
(void)({ const Value t162215 = dim6_70487; ({ const Value t162216[] = {listed({Value(((u_70490 * 21.4) + ((std::fabs(u_70490) > 0.9) ? (0.5 * num(({ const Value t162217[] = {s2_70486, Value(3.0), Value(e_70489)}; call(G.noise_30, undefined, t162217, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_70490), 7.0))) + (1.1 * num(({ const Value t162218[] = {s2_70486, Value(5.0), Value((e_70489 * 0.8))}; call(G.noise_30, undefined, t162218, uint32_t(3)); })))))})}; invoke(t162215, NM(5), SITE(106530), t162216, uint32_t(1)); }); });
}
} }
(void)({ const Value t162219 = dim6_70487; ({ const Value t162220[] = {listed({Value(21.6), Value(0.0)})}; invoke(t162219, NM(5), SITE(106531), t162220, uint32_t(1)); }); });
(void)({ const Value t162221 = P14_70484; ({ const Value t162222[] = {dim6_70487, ({ const Value t162223 = K_70481; ({ const Value t162224[] = {({ const Value t162225 = K_70481; ({ const Value t162226[] = {({ const Value t162227 = get(K_70481, NM(190), SITE(106532)); ({ const Value t162228[] = {listed({Value(70.0), Value(96.0), Value(50.0)})}; invoke(t162227, NM(229), SITE(106533), t162228, uint32_t(1)); }); }), G.BLACK19_2622, Value(0.3)}; invoke(t162225, NM(189), SITE(106534), t162226, uint32_t(3)); }); })}; invoke(t162223, NM(188), SITE(106535), t162224, uint32_t(1)); }); }), Value(false)}; invoke(t162221, NM(203), SITE(106536), t162222, uint32_t(3)); }); });
{ double q2_70491 = 0.0;
for (; (q2_70491 < 3.0); (q2_70491 = (q2_70491 + 1.0))) {
{
Value l_70492 = Value(array()); Value n3_70493 = ({ Value t162230 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t162230, q2_70491); });
{ double e_70494 = 0.0;
for (; less(Value(e_70494), n3_70493, 0); (e_70494 = (e_70494 + 1.0))) {
{
double x_70495 = ((-21.0) + ((42.0 * ({ double t162233 = e_70494; (t162233 + (0.8 * num(({ const Value t162232[] = {s2_70486, Value(e_70494), Value(q2_70491)}; call(G.hash_29, undefined, t162232, uint32_t(3)); })))); })) / num(n3_70493))); double sw_70496 = ({ double t162238 = (({ double t162236 = (0.5 + (0.5 * q2_70491)); (t162236 * std::sin(({ double t162235 = ({ double t162234 = (num(get(K_70481, NM(94), SITE(106537))) * 0.5); (t162234 + (e_70494 * 0.7)); }); (t162235 + q2_70491); }))); }) * 0.22); (t162238 * (1.0 + (num(({ const Value t162237 = get(get(K_70481, NM(91), SITE(106538)), NM(237), SITE(106539)); truthy(t162237) ? t162237 : Value(0.0); })) * 0.1))); }); double h4_70497 = (15.0 + (4.0 * num(({ const Value t162239[] = {s2_70486, Value(e_70494), Value((q2_70491 + 5.0))}; call(G.hash_29, undefined, t162239, uint32_t(3)); }))));
(void)({ const Value t162240 = l_70492; ({ const Value t162241[] = {listed({listed({Value(x_70495), Value(0.0)}), listed({Value((x_70495 + (sw_70496 * 0.3))), Value((h4_70497 * 0.5))}), listed({Value(((x_70495 + sw_70496) + (0.6 * (num(({ const Value t162242[] = {s2_70486, Value(e_70494), Value(9.0)}; call(G.hash_29, undefined, t162242, uint32_t(3)); })) - 0.5)))), Value(h4_70497)})})}; invoke(t162240, NM(5), SITE(106540), t162241, uint32_t(1)); }); });
}
} }
(void)({ const Value t162243 = P14_70484; ({ const Value t162244[] = {l_70492, ({ const Value t162245 = K_70481; ({ const Value t162246[] = {({ const Value t162247 = K_70481; ({ const Value t162248[] = {({ const Value t162249 = get(K_70481, NM(190), SITE(106541)); ({ const Value t162250[] = {({ Value t162251 = listed({listed({Value(92.0), Value(116.0), Value(62.0)}), listed({Value(122.0), Value(146.0), Value(76.0)}), listed({Value(150.0), Value(172.0), Value(92.0)})}); element(t162251, q2_70491); })}; invoke(t162249, NM(229), SITE(106542), t162250, uint32_t(1)); }); }), get(get(K_70481, NM(190), SITE(106543)), NM(62), SITE(106544)), Value(0.14)}; invoke(t162247, NM(189), SITE(106545), t162248, uint32_t(3)); }); })}; invoke(t162245, NM(188), SITE(106546), t162246, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t162252 = (0.09 + (0.045 * q2_70491)); (t162252 * num(get(P14_70484, NM(191), SITE(106547)))); })))}; invoke(t162243, NM(205), SITE(106548), t162244, uint32_t(3)); }); });
}
} }
{ double e_70498 = 0.0;
for (; (e_70498 < 18.0); (e_70498 = (e_70498 + 1.0))) {
(void)({ const Value t162254 = P14_70484; ({ const Value t162255[] = {({ const Value t162256[] = {add(s2_70486, Value(e_70498)), Value(((-21.0) + ((42.0 * (e_70498 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t162257[] = {s2_70486, Value(e_70498), Value(3.0)}; call(G.hash_29, undefined, t162257, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_1930, undefined, t162256, uint32_t(7)); }), ({ const Value t162258[] = {({ Value t162259 = listed({listed({Value(104.0), Value(132.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(70.0)}), listed({Value(92.0), Value(120.0), Value(58.0)})}); element(t162259, Jmod(e_70498, 3.0)); })}; call(f3_70485, undefined, t162258, uint32_t(1)); }), Value(false)}; invoke(t162254, NM(203), SITE(106549), t162255, uint32_t(3)); }); });
} }
(void)({ const Value t162260 = P14_70484; ({ const Value t162261[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t162262[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_70485, undefined, t162262, uint32_t(1)); }), Value(false)}; invoke(t162260, NM(203), SITE(106550), t162261, uint32_t(3)); }); });
Value fe_70488 = Value(array());
{ double e_70499 = 0.0;
for (; (e_70499 < 42.0); (e_70499 = (e_70499 + 1.0))) {
if ((std::fabs(((-21.0) + e_70499)) > 3.0)) {
(void)({ const Value t162264 = fe_70488; ({ const Value t162265[] = {listed({listed({Value(((-21.0) + e_70499)), Value(0.0)}), listed({Value(((-20.8) + e_70499)), Value(1.5)})})}; invoke(t162264, NM(5), SITE(106551), t162265, uint32_t(1)); }); });
}
} }
(void)({ const Value t162266 = P14_70484; ({ const Value t162267[] = {fe_70488, ({ const Value t162268[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_70485, undefined, t162268, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_70484, NM(191), SITE(106552))))))}; invoke(t162266, NM(205), SITE(106553), t162267, uint32_t(3)); }); });
(void)({ const Value t162269 = P14_70484; ({ const Value t162270[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t162271[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_70485, undefined, t162271, uint32_t(1)); }), Value(1.2)}; invoke(t162269, NM(205), SITE(106554), t162270, uint32_t(3)); }); });
if (less(get(get(K_70481, NM(190), SITE(106555)), NM(223), SITE(106556)), Value(0.3), 1)) {
{
(void)({ const Value t162272[] = {K_70481, get(i_70482, NM(81), SITE(106557)), get(i_70482, NM(74), SITE(106558)), Value(1.0), s2_70486, Value(1.0)}; call(G.crowd_2745, undefined, t162272, uint32_t(6)); });
(void)({ const Value t162273[] = {K_70481, get(i_70482, NM(81), SITE(106559)), Value((num(get(i_70482, NM(74), SITE(106560))) - 0.8)), s2_70486, Value(40.0), Value(0.9), Value(object())}; call(G.goes_2747, undefined, t162273, uint32_t(7)); });
}
}
return undefined;
}
// fishharbour 91914
Value w11600(const Call& c) { Globals& G = *now_; (void)c;     Value K_70595 = c[0]; Value i_70596 = c[1]; Value T4_70597 = c[2]; 
Value y02_70598 = ({ const Value t162585 = K_70595; ({ const Value t162586[] = {Value(0.0), get(i_70596, NM(74), SITE(106718))}; invoke(t162585, NM(261), SITE(106719), t162586, uint32_t(2)); }); }); Value P14_70599 = ({ const Value t162587[] = {K_70595, get(T4_70597, NM(76), SITE(106720)), y02_70598, get(T4_70597, NM(191), SITE(106721)), get(T4_70597, NM(195), SITE(106722))}; call(G.pen5_2630, undefined, t162587, uint32_t(5)); }); Value f3_70600 = ({ const Value t162588[] = {K_70595}; call(G.near6_1913, undefined, t162588, uint32_t(1)); }); Value s2_70601 = get(i_70596, NM(72), SITE(106723));
(void)({ const Value t162589 = P14_70599; ({ const Value t162590[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t162591[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_70600, undefined, t162591, uint32_t(1)); })}; invoke(t162589, NM(204), SITE(106724), t162590, uint32_t(5)); }); });
{ double e_70602 = 0.0;
for (; (e_70602 < 24.0); (e_70602 = (e_70602 + 1.0))) {
(void)({ const Value t162593[] = {P14_70599, Value((((-60.0) + (e_70602 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_70602) & i32(1.0))))), ({ const Value t162594[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_70600, undefined, t162594, uint32_t(1)); })}; call(G.tetra_2764, undefined, t162593, uint32_t(4)); });
} }
(void)({ const Value t162595 = P14_70599; ({ const Value t162596[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t162597[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_70600, undefined, t162597, uint32_t(1)); })}; invoke(t162595, NM(204), SITE(106725), t162596, uint32_t(5)); }); });
(void)({ const Value t162598 = P14_70599; ({ const Value t162599[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t162600 = K_70595; ({ const Value t162601[] = {({ const Value t162602 = K_70595; ({ const Value t162603[] = {({ const Value t162604 = get(K_70595, NM(190), SITE(106726)); ({ const Value t162605[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t162604, NM(229), SITE(106727), t162605, uint32_t(1)); }); }), G.RED12_2623, Value(({ Value t162607 = ({ const Value t162606[] = {K_70595}; call(G.eve3_2639, undefined, t162606, uint32_t(1)); }); (num(t162607) * ((std::sin((num(get(K_70595, NM(94), SITE(106728))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t162602, NM(189), SITE(106729), t162603, uint32_t(3)); }); })}; invoke(t162600, NM(188), SITE(106730), t162601, uint32_t(1)); }); })}; invoke(t162598, NM(207), SITE(106731), t162599, uint32_t(4)); }); });
if ((less(({ const Value t162608[] = {K_70595}; call(G.eve3_2639, undefined, t162608, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_70595, NM(94), SITE(106732))) * 1.4)) > 0.2))) {
(void)({ const Value t162609[] = {K_70595, ({ const Value t162610 = P14_70599; ({ const Value t162611[] = {Value(49.0)}; invoke(t162610, NM(76), SITE(106733), t162611, uint32_t(1)); }); }), ({ const Value t162612 = P14_70599; ({ const Value t162613[] = {Value(8.6)}; invoke(t162612, NM(198), SITE(106734), t162613, uint32_t(1)); }); }), Value((8.0 * num(get(P14_70599, NM(191), SITE(106735))))), G.RED12_2623, Value(0.5)}; call(G.glow2_1917, undefined, t162609, uint32_t(6)); });
}
{ double e_70603 = 0.0;
for (; (e_70603 < 6.0); (e_70603 = (e_70603 + 1.0))) {
{
double z_70604 = ({ double t162615 = (num(get(i_70596, NM(74), SITE(106736))) - 7.0); (t162615 - (2.0 * double(i32(e_70603) & i32(1.0)))); }); double m3_70605 = ({ Value t162616 = get(K_70595, NM(154), SITE(106737)); (num(t162616) / num(add(Value(z_70604), get(K_70595, NM(249), SITE(106738))))); }); Value Q_70606 = ({ const Value t162617[] = {K_70595, ({ const Value t162618 = K_70595; ({ const Value t162619[] = {Value(({ double t162623 = ({ double t162620 = (num(get(i_70596, NM(81), SITE(106739))) - 36.0); (t162620 + (e_70603 * 13.0)); }); (t162623 + (3.0 * num(({ const Value t162621 = T4_70597; ({ const Value t162622[] = {Value(e_70603)}; invoke(t162621, NM(97), SITE(106740), t162622, uint32_t(1)); }); })))); })), Value(z_70604)}; invoke(t162618, NM(260), SITE(106741), t162619, uint32_t(2)); }); }), Value(({ Value t162627 = ({ const Value t162624 = K_70595; ({ const Value t162625[] = {Value(0.0), Value(z_70604)}; invoke(t162624, NM(261), SITE(106742), t162625, uint32_t(2)); }); }); (num(t162627) - ((0.1 * std::sin(({ double t162626 = (num(get(K_70595, NM(94), SITE(106743))) * 0.8); (t162626 + e_70603); }))) * m3_70605)); })), Value(m3_70605), get(T4_70597, NM(195), SITE(106744)), Value((truthy(double(i32(e_70603) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2630, undefined, t162617, uint32_t(6)); });
(void)({ const Value t162628[] = {K_70595, Q_70606, add(Value(e_70603), s2_70601), f3_70600}; call(G.boat3_2763, undefined, t162628, uint32_t(4)); });
}
} }
(void)({ const Value t162629 = P14_70599; ({ const Value t162630[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t162631[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_70600, undefined, t162631, uint32_t(1)); }), Value(1.8)}; invoke(t162629, NM(205), SITE(106745), t162630, uint32_t(3)); }); });
return undefined;
}
// garden 92039
Value w11610(const Call& c) { Globals& G = *now_; (void)c;     Value K_70680 = c[0]; Value i_70681 = c[1]; Value T4_70682 = c[2]; 
Value P14_70683 = ({ const Value t162888[] = {K_70680, T4_70682}; call(G.at6_2743, undefined, t162888, uint32_t(2)); }); Value f3_70684 = ({ const Value t162889[] = {K_70680}; call(G.near6_1913, undefined, t162889, uint32_t(1)); }); Value s2_70685 = get(i_70681, NM(72), SITE(106886));
(void)({ const Value t162890 = P14_70683; ({ const Value t162891[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t162892 = K_70680; ({ const Value t162893[] = {({ const Value t162894 = K_70680; ({ const Value t162895[] = {get(get(K_70680, NM(190), SITE(106887)), NM(238), SITE(106888)), ({ const Value t162896 = get(K_70680, NM(190), SITE(106889)); ({ const Value t162897[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t162896, NM(229), SITE(106890), t162897, uint32_t(1)); }); }), Value(0.45)}; invoke(t162894, NM(189), SITE(106891), t162895, uint32_t(3)); }); })}; invoke(t162892, NM(188), SITE(106892), t162893, uint32_t(1)); }); }), Value(false)}; invoke(t162890, NM(203), SITE(106893), t162891, uint32_t(3)); }); });
(void)({ const Value t162898 = P14_70683; ({ const Value t162899[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t162900 = K_70680; ({ const Value t162901[] = {({ const Value t162902 = K_70680; ({ const Value t162903[] = {get(get(K_70680, NM(190), SITE(106894)), NM(238), SITE(106895)), G.WHITE23_2619, Value(0.4)}; invoke(t162902, NM(189), SITE(106896), t162903, uint32_t(3)); }); }), Value(0.6)}; invoke(t162900, NM(188), SITE(106897), t162901, uint32_t(2)); }); }), Value(1.0)}; invoke(t162898, NM(205), SITE(106898), t162899, uint32_t(3)); }); });
(void)({ const Value t162904[] = {K_70680, P14_70683, listed({listed({Value((-17.0)), Value(7.0), TX(2111)}), listed({Value(15.0), Value(8.0), TX(2150)}), listed({Value((-11.0)), Value(5.0), TX(2150)}), listed({Value(19.0), Value(6.0), TX(2111)})}), s2_70685}; call(G.trees_2748, undefined, t162904, uint32_t(4)); });
(void)({ const Value t162905 = P14_70683; ({ const Value t162906[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t162907[] = {G.VERM_2624}; call(f3_70684, undefined, t162907, uint32_t(1)); })}; invoke(t162905, NM(456), SITE(106899), t162906, uint32_t(2)); }); });
(void)({ const Value t162908 = P14_70683; ({ const Value t162909[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t162910[] = {G.VERM_2624}; call(f3_70684, undefined, t162910, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_70683, NM(191), SITE(106900))))))}; invoke(t162908, NM(205), SITE(106901), t162909, uint32_t(3)); }); });
(void)({ const Value t162911[] = {K_70680, P14_70683, Value(9.6), Value(2.0)}; call(G.lantern_2737, undefined, t162911, uint32_t(4)); });
for (Walk t162912(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t162912.next();) { const Value t162913 = listOf(t162912.now()); Value a2_70686 = element(t162913, 0.0); Value r_70687 = element(t162913, 1.0);
(void)({ const Value t162914 = P14_70683; ({ const Value t162915[] = {({ const Value t162916[] = {add(s2_70685, a2_70686), a2_70686, Value(0.2), Value((num(r_70687) * 1.3)), r_70687, Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t162916, uint32_t(7)); }), ({ const Value t162917[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_70684, undefined, t162917, uint32_t(1)); })}; invoke(t162914, NM(203), SITE(106902), t162915, uint32_t(2)); }); });
}
{ double e_70688 = 0.0;
for (; (e_70688 < 7.0); (e_70688 = (e_70688 + 1.0))) {
(void)({ const Value t162919 = P14_70683; ({ const Value t162920[] = {({ const Value t162921[] = {add(s2_70685, Value((e_70688 * 5.0))), Value(((-18.0) + (e_70688 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_1930, undefined, t162921, uint32_t(7)); }), ({ const Value t162922[] = {(less(({ const Value t162923 = G.WHEN_2632; ({ const Value t162924[] = {Value((num(({ const Value t162925[] = {K_70680}; call(G.dayOf2_2627, undefined, t162925, uint32_t(1)); })) - 30.0))}; invoke(t162923, NM(2847), SITE(106903), t162924, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_70684, undefined, t162922, uint32_t(1)); }), Value(false)}; invoke(t162919, NM(203), SITE(106904), t162920, uint32_t(3)); }); });
} }
{ double e_70689 = 0.0;
for (; (e_70689 < 4.0); (e_70689 = (e_70689 + 1.0))) {
{
double u_70690 = ({ double t162927 = (num(get(K_70680, NM(94), SITE(106905))) * 0.18); (t162927 + (e_70689 * 1.7)); });
(void)({ const Value t162928 = P14_70683; ({ const Value t162929[] = {({ const Value t162930[] = {Value(e_70689), Value((((-7.0) + (14.0 * num(({ const Value t162931 = T4_70682; ({ const Value t162932[] = {Value(e_70689)}; invoke(t162931, NM(97), SITE(106906), t162932, uint32_t(1)); }); })))) + (2.4 * std::sin(u_70690)))), Value(((-0.5) + (0.2 * std::cos((u_70690 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_1930, undefined, t162930, uint32_t(7)); }), ({ const Value t162933[] = {({ Value t162934 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t162934, Jmod(e_70689, 3.0)); })}; call(f3_70684, undefined, t162933, uint32_t(1)); }), Value(false)}; invoke(t162928, NM(203), SITE(106907), t162929, uint32_t(3)); }); });
}
} }
(void)({ const Value t162935 = K_70680; ({ const Value t162936[] = {Value(({ double t162937 = (num(get(i_70681, NM(81), SITE(106908))) - 1.0); (t162937 + (2.0 * std::sin((num(get(K_70680, NM(94), SITE(106909))) * 0.1)))); })), Value((num(get(i_70681, NM(74), SITE(106910))) - 0.1)), ({ Obj* t162938 = object(3); copyInto(t162938, ({ const Value t162939 = K_70680; ({ const Value t162940[] = {s2_70685}; invoke(t162939, NM(323), SITE(106911), t162940, uint32_t(1)); }); })); t162938->put(NM(102), TX(7848)); t162938->put(NM(103), TX(7848)); Value{t162938}; })}; invoke(t162935, NM(96), SITE(106912), t162936, uint32_t(3)); }); });
return undefined;
}
// passhouse 92220
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value K_70819 = c[0]; Value i_70820 = c[1]; Value T4_70821 = c[2]; 
Value P14_70822 = ({ const Value t163302[] = {K_70819, T4_70821}; call(G.at6_2743, undefined, t163302, uint32_t(2)); }); Value f3_70823 = ({ const Value t163303[] = {K_70819}; call(G.near6_1913, undefined, t163303, uint32_t(1)); }); Value s2_70824 = get(i_70820, NM(72), SITE(107094));
(void)({ const Value t163304 = P14_70822; ({ const Value t163305[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t163306[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_70823, undefined, t163306, uint32_t(1)); })}; invoke(t163304, NM(204), SITE(107095), t163305, uint32_t(5)); }); });
(void)({ const Value t163307[] = {K_70819, P14_70822, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t163308[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70823, undefined, t163308, uint32_t(1)); }), s2_70824}; call(G.lattice2_2736, undefined, t163307, uint32_t(8)); });
(void)({ const Value t163309 = P14_70822; ({ const Value t163310[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t163311 = K_70819; ({ const Value t163312[] = {({ const Value t163313 = K_70819; ({ const Value t163314[] = {({ const Value t163315 = get(K_70819, NM(190), SITE(107096)); ({ const Value t163316[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t163315, NM(229), SITE(107097), t163316, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t163317[] = {K_70819}; call(G.eve3_2639, undefined, t163317, uint32_t(1)); }))))}; invoke(t163313, NM(189), SITE(107098), t163314, uint32_t(3)); }); })}; invoke(t163311, NM(188), SITE(107099), t163312, uint32_t(1)); }); })}; invoke(t163309, NM(204), SITE(107100), t163310, uint32_t(5)); }); });
(void)({ const Value t163318[] = {K_70819, P14_70822, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2134)}; call(G.noren_2653, undefined, t163318, uint32_t(8)); });
(void)({ const Value t163319 = P14_70822; ({ const Value t163320[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t163321 = K_70819; ({ const Value t163322[] = {({ const Value t163323 = K_70819; ({ const Value t163324[] = {({ const Value t163325 = get(K_70819, NM(190), SITE(107101)); ({ const Value t163326[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t163325, NM(229), SITE(107102), t163326, uint32_t(1)); }); }), G.WARM21_2620, Value((0.3 + (0.5 * num(({ const Value t163327[] = {K_70819}; call(G.eve3_2639, undefined, t163327, uint32_t(1)); })))))}; invoke(t163323, NM(189), SITE(107103), t163324, uint32_t(3)); }); })}; invoke(t163321, NM(188), SITE(107104), t163322, uint32_t(1)); }); })}; invoke(t163319, NM(204), SITE(107105), t163320, uint32_t(5)); }); });
(void)({ const Value t163328[] = {K_70819, P14_70822, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t163329[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_70823, undefined, t163329, uint32_t(1)); }), made(SHAPE(1761), {Value(1.3), Value(1.0)})}; call(G.roof2_2648, undefined, t163328, uint32_t(8)); });
(void)({ const Value t163330[] = {K_70819, P14_70822, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(7855), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(510), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t163330, uint32_t(9)); });
(void)f3298(K_70819, P14_70822, Value(9.6), s2_70824, MISSING);
(void)f3298(K_70819, P14_70822, Value(10.8), add(s2_70824, Value(1.0)), MISSING);
{ double e_70825 = 0.0;
for (; (e_70825 < 3.0); (e_70825 = (e_70825 + 1.0))) {
(void)({ double t163334 = ((-10.6) - (e_70825 * 1.3)); Value t163335 = ({ Value t163332 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t163332, e_70825); }); f3435(K_70819, P14_70822, t163334, 2.9, t163335, ({ Value t163333 = listed({TX(7856), TX(7857), TX(7858)}); element(t163333, e_70825); }), undefined); });
} }
(void)({ const Value t163336 = P14_70822; ({ const Value t163337[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t163338[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_70823, undefined, t163338, uint32_t(1)); })}; invoke(t163336, NM(204), SITE(107106), t163337, uint32_t(5)); }); });
(void)({ const Value t163339[] = {K_70819, P14_70822, TX(7859), Value(14.45), Value(2.4), Value(0.6), ({ const Value t163340[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_70823, undefined, t163340, uint32_t(1)); })}; call(G.down2_2638, undefined, t163339, uint32_t(7)); });
if ((less(({ const Value t163341[] = {K_70819}; call(G.hourOf_2628, undefined, t163341, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t163342[] = {K_70819}; call(G.hourOf_2628, undefined, t163342, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t163343[] = {K_70819, add(get(i_70820, NM(81), SITE(107107)), Value(5.0)), Value((num(get(i_70820, NM(74), SITE(107108))) - 0.7)), Value(3.0), s2_70824, Value(9.0), made(SHAPE(1165), {TX(847), TX(909)})}; call(G.crowd_2745, undefined, t163343, uint32_t(7)); });
}
{ double e_70826 = 0.0;
for (; (e_70826 < 3.0); (e_70826 = (e_70826 + 1.0))) {
if (less(({ const Value t163345 = T4_70821; ({ const Value t163346[] = {Value(e_70826)}; invoke(t163345, NM(97), SITE(107109), t163346, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t163347[] = {K_70819, Value(({ double t163348 = (num(get(i_70820, NM(81), SITE(107110))) - 12.0); (t163348 - (e_70826 * 5.4)); })), Value((num(get(i_70820, NM(74), SITE(107111))) - 2.0)), ({ Value t163349 = listed({TX(2109), TX(2112), TX(2110)}); element(t163349, e_70826); }), Value(1.0), add(s2_70824, Value(e_70826))}; call(G.park3_2746, undefined, t163347, uint32_t(6)); });
}
} }
(void)({ const Value t163350[] = {K_70819, P14_70822, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_70824}; call(G.steam_2688, undefined, t163350, uint32_t(8)); });
return undefined;
}
// granny 92734
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K_71113 = c[0]; Value q2_71114 = c[1]; Value T4_71115 = c[2]; 
(void)({ const Value t164029[] = {K_71113, get(q2_71114, NM(81), SITE(107483)), get(q2_71114, NM(74), SITE(107484)), get(q2_71114, NM(78), SITE(107485)), Value(30.0), Value(0.5), Value(object()), Value(function(w11684, "", 3, {K_71113, q2_71114, T4_71115}, 2))}; call(G.goes_2747, undefined, t164029, uint32_t(8)); });
return undefined;
}
// couple 93238
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K_71482 = c[0]; Value q2_71483 = c[1]; Value T4_71484 = c[2]; 
Value P14_71485 = ({ const Value t165212[] = {K_71482, T4_71484}; call(G.at7_2782, undefined, t165212, uint32_t(2)); });
(void)({ const Value t165213 = P14_71485; ({ const Value t165214[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t165216 = ({ const Value t165215[] = {K_71482}; call(G.near6_1913, undefined, t165215, uint32_t(1)); }); ({ const Value t165217[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t165216, undefined, t165217, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_71485, NM(191), SITE(108201))))))}; invoke(t165213, NM(205), SITE(108202), t165214, uint32_t(3)); }); });
(void)({ const Value t165218 = K_71482; ({ const Value t165219[] = {Value((num(get(q2_71483, NM(81), SITE(108203))) - 0.3)), get(q2_71483, NM(74), SITE(108204)), ({ Obj* t165220 = object(3); copyInto(t165220, ({ const Value t165221 = K_71482; ({ const Value t165222[] = {get(q2_71483, NM(78), SITE(108205))}; invoke(t165221, NM(323), SITE(108206), t165222, uint32_t(1)); }); })); t165220->put(NM(84), TX(847)); t165220->put(NM(85), Value(1.0)); Value{t165220}; })}; invoke(t165218, NM(96), SITE(108207), t165219, uint32_t(3)); }); });
(void)({ const Value t165223 = K_71482; ({ const Value t165224[] = {add(get(q2_71483, NM(81), SITE(108208)), Value(0.35)), get(q2_71483, NM(74), SITE(108209)), ({ Obj* t165225 = object(3); copyInto(t165225, ({ const Value t165226 = K_71482; ({ const Value t165227[] = {add(get(q2_71483, NM(78), SITE(108210)), Value(47.0))}; invoke(t165226, NM(323), SITE(108211), t165227, uint32_t(1)); }); })); t165225->put(NM(84), TX(847)); t165225->put(NM(85), Value((-1.0))); Value{t165225}; })}; invoke(t165223, NM(96), SITE(108212), t165224, uint32_t(3)); }); });
return undefined;
}
// grow 94739
Value w11851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_72000 = c[0]; 
while (less(get(self, NM(86), SITE(108753)), n3_72000, 2)) {
{
if (({ Value t166319 = get(self, NM(86), SITE(108754)); less(t166319, lengthOf(get(self, NM(76), SITE(108755)), SITE(108756)), 3); })) {
for (Walk t166320(listed({TX(6226), TX(3407), TX(6199), TX(7954)})); t166320.next();) { Value k2_72009 = t166320.now();
{
Value b_72010 = ({ const Value t166321[] = {(({ Value t166324 = ({ Value t166323 = lengthOf(get(self, NM(76), SITE(108759)), SITE(108760)); add(t166323, Value((G.BLOCK2_2860 * 4.0))); }); less(t166324, lengthOf(element(self, k2_72009), SITE(108761)), 1); }) ? ({ Value t166322 = lengthOf(element(self, k2_72009), SITE(108757)); add(t166322, Value((G.BLOCK2_2860 * 4.0))); }) : lengthOf(element(self, k2_72009), SITE(108758)))}; construct(global(NM(397), SITE(108762)), t166321, uint32_t(1)); });
(void)({ const Value t166325 = b_72010; ({ const Value t166326[] = {element(self, k2_72009)}; invoke(t166325, NM(150), SITE(108763), t166326, uint32_t(1)); }); });
(void)({ const Value t166327 = b_72010; put(self, k2_72009, t166327); t166327; });
}
}
}
Value i_72001 = get(self, NM(86), SITE(108764)); Value s2_72002 = ({ Value t166328 = get(self, NM(324), SITE(108765)); add(t166328, Value((num(i_72001) * G.STEP9_2859))); }); Value a0_72003 = ({ Value t166329 = get(self, NM(1353), SITE(108766)); element(t166329, (num(i_72001) - 1.0)); }); Value want_72004 = ({ const Value t166330 = self; ({ const Value t166331[] = {s2_72002}; invoke(t166330, NM(2872), SITE(108767), t166331, uint32_t(1)); }); }); Value was_72005 = ({ const Value t166332 = self; ({ const Value t166333[] = {Value((num(s2_72002) - G.STEP9_2859))}; invoke(t166332, NM(2872), SITE(108768), t166333, uint32_t(1)); }); }); Value k_72006 = ({ const Value t166334[] = {({ double t166337 = ({ double t166335 = (num(want_72004) - num(was_72005)); (t166335 / G.STEP9_2859); }); add(Value(t166337), ({ const Value t166336[] = {Value(((num(want_72004) - num(a0_72003)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t166336, uint32_t(3)); })); }), Value((-G.BEND2_2861)), Value(G.BEND2_2861)}; call(G.clamp_25, undefined, t166334, uint32_t(3)); }); Value k1_72007 = ({ Value t166341 = ({ Value t166338 = get(self, NM(956), SITE(108769)); element(t166338, (num(i_72001) - 1.0)); }); add(t166341, ({ const Value t166339[] = {Value((num(k_72006) - num(({ Value t166340 = get(self, NM(956), SITE(108770)); element(t166340, (num(i_72001) - 1.0)); })))), Value(((-0.000022) * G.STEP9_2859)), Value((0.000022 * G.STEP9_2859))}; call(G.clamp_25, undefined, t166339, uint32_t(3)); })); }); Value a2_72008 = add(a0_72003, Value((num(k1_72007) * G.STEP9_2859)));
(void)({ const Value t166342 = k1_72007; put(get(self, NM(956), SITE(108771)), i_72001, t166342); t166342; });
(void)({ const Value t166343 = a2_72008; put(get(self, NM(1353), SITE(108772)), i_72001, t166343); t166343; });
(void)({ Value t166348 = get(self, NM(76), SITE(108774)); ({ const Value t166347 = ({ Value t166346 = ({ Value t166344 = get(self, NM(76), SITE(108773)); element(t166344, (num(i_72001) - 1.0)); }); add(t166346, Value(({ double t166345 = std::sin((num(add(a2_72008, a0_72003)) / 2.0)); (t166345 * G.STEP9_2859); }))); }); put(t166348, i_72001, t166347); t166347; }); });
(void)({ Value t166353 = get(self, NM(585), SITE(108776)); ({ const double t166352 = ({ Value t166351 = ({ Value t166349 = get(self, NM(585), SITE(108775)); element(t166349, (num(i_72001) - 1.0)); }); (num(t166351) - ({ double t166350 = std::cos((num(add(a2_72008, a0_72003)) / 2.0)); (t166350 * G.STEP9_2859); })); }); put(t166353, i_72001, Value(t166352)); t166352; }); });
({ const Value t166354 = self; const Value t166356 = get(t166354, NM(86), SITE(108777)); const double t166357 = (num(t166356) + 1.0); set(t166354, NM(86), Value(t166357), SITE(108778)); t166357; });
}
}
return undefined;
}
// again 95164
Value w11884(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_72095 = c.fn->held_()[0]; const Value t_72100 = c.fn->held_()[1]; const Value out7_72091 = c.fn->held_()[2];  Value time_72157 = c[0]; 
(void)({ const Value t166636[] = {time_72157}; call(go4_72095, undefined, t166636, uint32_t(1)); });
(void)({ const Value t166637 = get(self, NM(278), SITE(109020)); ({ const Value t166638[] = {t_72100, get(out7_72091, NM(1461), SITE(109021))}; invoke(t166637, NM(134), SITE(109022), t166638, uint32_t(2)); }); });
return undefined;
}
// mix33 95715
Value w11934(const Call& c) { (void)c;     Value a2_72394 = c[0]; Value b_72395 = c[1]; Value t_72396 = c[2]; 
return ({ const Value t167052 = a2_72394; ({ const Value t167053[] = {Value(function(w11935, "", 2, {b_72395, t_72396}, 2))}; invoke(t167052, NM(41), SITE(109341), t167053, uint32_t(1)); }); });
}
// constructor 95720
Value w11936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_72399 = c[0]; 
(void)({ const Value t167056 = ({ const Value t167055[] = {Value(9000.0)}; construct(Heap2_72399, t167055, uint32_t(1)); }); set(self, NM(190), t167056, SITE(109342)); t167056; });
return self;
}
// own5 96268
Value w11969(const Call& c) { (void)c;     Value l_72626 = restArgs(c, 0); 
return ({ const Value t167297 = l_72626; ({ const Value t167298[] = {Value(function(w11970, "", 1, {}, 2))}; invoke(t167297, NM(41), SITE(109510), t167298, uint32_t(1)); }); });
}
// dir 96514
Value w12008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72819 = c[0]; Value s2_72820 = c[1]; 
double k_72821 = Jround((num(s2_72820) / 10.0));
if (!equal(get(self, NM(2897), SITE(109780)), Value(k_72821))) {
{
(void)({ const double t167673 = k_72821; set(self, NM(2897), Value(t167673), SITE(109781)); t167673; });
Value a2_72822 = get(({ const Value t167674 = get(sc_72819, NM(93), SITE(109782)); ({ const Value t167675[] = {Value((k_72821 * 10.0)), Value(object())}; invoke(t167674, NM(6), SITE(109783), t167675, uint32_t(2)); }); }), NM(100), SITE(109784));
(void)({ const Value t167676 = listed({Value(std::cos(num(a2_72822))), Value(std::sin(num(a2_72822)))}); set(self, NM(2557), t167676, SITE(109785)); t167676; });
}
}
return get(self, NM(2557), SITE(109786));
}
// narrow 96606
Value w12023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72866 = c[0]; 
if (truthy(({ const Value t167763 = ({ const Value t167762[] = {get(self, NM(32), SITE(109859)), Value((num(s2_72866) - 2.0)), add(s2_72866, Value(2.0))}; call(G.locksNear_2323, undefined, t167762, uint32_t(3)); }); ({ const Value t167764[] = {Value(function(w12024, "", 1, {s2_72866}, 2))}; invoke(t167763, NM(8), SITE(109860), t167764, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_72867 = get(({ const Value t167765 = get(self, NM(32), SITE(109861)); ({ const Value t167766[] = {s2_72866}; invoke(t167765, NM(64), SITE(109862), t167766, uint32_t(1)); }); }), NM(1108), SITE(109863));
return ({ const bool t167773 = (((!!truthy(t_72867) && less(s2_72866, get(t_72867, NM(81), SITE(109864)), 1)) && less(s2_72866, get(t_72867, NM(82), SITE(109865)), 0)) && !truthy(({ const Value t167767 = get(t_72867, NM(1348), SITE(109866)); ({ const Value t167768[] = {Value(function(w12025, "", 1, {s2_72866}, 2))}; invoke(t167767, NM(8), SITE(109867), t167768, uint32_t(1)); }); }))); t167773 ? Value(t167773) : ({ const Value t167771 = ({ const Value t167769 = get(self, NM(32), SITE(109868)); ({ const Value t167770[] = {Value((num(s2_72866) - 1.0)), add(s2_72866, Value(1.0)), TX(42)}; invoke(t167769, NM(83), SITE(109869), t167770, uint32_t(3)); }); }); ({ const Value t167772[] = {Value(function(w12026, "", 1, {s2_72866}, 2))}; invoke(t167771, NM(8), SITE(109870), t167772, uint32_t(1)); }); }); });
}
// function 97160
Value w12179(const Call& c) { (void)c;   const Value h4_73632 = c.fn->held_()[0];  Value s2_73647 = c[0]; 
return Value((less(s2_73647, add(get(h4_73632, NM(100), SITE(110511)), Value(18.0)), 1) && less(s2_73647, Value((num(get(h4_73632, NM(169), SITE(110512))) - 18.0)), 0)));
}
// function 97428
Value w12245(const Call& c) { (void)c;     Value d_73924 = c[0]; 
return get(d_73924, NM(204), SITE(110882));
}
// board 98885
Value w12333(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_5883;
}
// U2 100444
Value f12465(Value q2_74872, Value h4_74859) { 
return listed({element(q2_74872, 0.0), add(element(q2_74872, 1.0), h4_74859), element(q2_74872, 2.0)});
}
// size2 100800
double f12528(Value q2_75253, Value f3_75242) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_75253) * num(f3_75242))));
}
// function 101579
Value w12617(const Call& c) { (void)c;     Value p2_75825 = c[0]; Value q3_75826 = c[1]; 
return Value(({ Value t173231 = get(p2_75825, NM(86), SITE(114561)); (num(t173231) - num(get(q3_75826, NM(86), SITE(114562)))); }));
}
// wipe2 102850
Value w12688(const Call& c) { (void)c;     Value P14_76103 = c[0]; Value y_76104 = c[1]; Value l_76105 = c[2]; Value t173655 = c[3]; if (t173655.undef()) t173655 = Value(true); Value two6_76106 = t173655; 
(void)({ const Value t173656 = P14_76103; ({ const Value t173657[] = {glue({TX(2295), Value(((-num(l_76105)) * 0.1)), TX(25), y_76104, TX(2296), Value(((-num(l_76105)) * 0.96)), TX(25), add(y_76104, Value(4.0))}), Value(1.0), TX(1408), Value(0.9)}; invoke(t173656, NM(156), SITE(114752), t173657, uint32_t(4)); }); });
if (truthy(two6_76106)) {
(void)({ const Value t173658 = P14_76103; ({ const Value t173659[] = {glue({TX(2295), Value((num(l_76105) * 0.9)), TX(25), y_76104, TX(2296), Value((num(l_76105) * 0.12)), TX(25), add(y_76104, Value(4.4))}), Value(1.0), TX(1408), Value(0.9)}; invoke(t173658, NM(156), SITE(114753), t173659, uint32_t(4)); }); });
}
return undefined;
}
// nose 103776
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76263 = c[0]; 
Value roof4_76264 = ({ const Value t174445[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174445, uint32_t(7)); });
(void)({ const Value t174446 = P14_76263; ({ const Value t174447[] = {roof4_76264, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t174446, NM(192), SITE(114980), t174447, uint32_t(4)); }); });
(void)({ const Value t174448[] = {P14_76263, ({ const Value t174449[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t174449, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one5_3205, undefined, t174448, uint32_t(5)); });
Value c2_76265 = ({ const Value t174450[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3161, undefined, t174450, uint32_t(8)); });
(void)({ const Value t174451 = P14_76263; ({ const Value t174452[] = {TX(8092), Value(1.4), TX(1408), Value(0.35)}; invoke(t174451, NM(1709), SITE(114981), t174452, uint32_t(4)); }); });
(void)({ const Value t174453 = P14_76263; ({ const Value t174454[] = {c2_76265, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.3), G.SH_3170, Value(0.0)})})}; invoke(t174453, NM(192), SITE(114982), t174454, uint32_t(4)); }); });
(void)({ Value t174455 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4056(P14_76263, t174455, TX(35), made(SHAPE(1865), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t174456 = P14_76263; ({ const Value t174457[] = {({ const Value t174458[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174458, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174456, NM(192), SITE(114983), t174457, uint32_t(4)); }); });
(void)({ const Value t174459[] = {P14_76263, TX(8093), TX(8094)}; call(G.line5_3185, undefined, t174459, uint32_t(3)); });
(void)({ const Value t174460[] = {P14_76263, Value(90.0)}; call(G.vanface_3215, undefined, t174460, uint32_t(2)); });
(void)({ const Value t174461[] = {P14_76263, ({ const Value t174462[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174462, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3187, undefined, t174461, uint32_t(4)); });
(void)({ const Value t174463[] = {P14_76263, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2336), Value(0.7), Value(1.2)}; call(G.slats_3186, undefined, t174463, uint32_t(9)); });
(void)({ const Value t174464[] = {P14_76263, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5903, undefined, t174464, uint32_t(7)); });
(void)({ const Value t174465[] = {P14_76263, Value(56.0), TX(1685)}; call(G.plate3_5904, undefined, t174465, uint32_t(3)); });
return undefined;
}
// nose 104059
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76315 = c[0]; 
(void)({ const Value t174824 = P14_76315; ({ const Value t174825[] = {({ const Value t174826[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3162, undefined, t174826, uint32_t(5)); }), TX(1408), Value(0.06)}; invoke(t174824, NM(154), SITE(115083), t174825, uint32_t(3)); }); });
(void)({ const Value t174827[] = {P14_76315, ({ const Value t174828[] = {G.BOXC_3219}; call(G.shell2_3167, undefined, t174828, uint32_t(1)); }), Value(function(w12770, "", 0, {P14_76315}, 2))}; call(G.inside7_3169, undefined, t174827, uint32_t(3)); });
Value c2_76316 = ({ const Value t174829[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3161, undefined, t174829, uint32_t(10)); });
(void)({ const Value t174830 = P14_76315; ({ const Value t174831[] = {c2_76316}; invoke(t174830, NM(154), SITE(115084), t174831, uint32_t(1)); }); });
(void)({ const Value t174832 = P14_76315; ({ const Value t174833[] = {c2_76316, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3170, Value(0.55)}), listed({Value(0.3), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t174832, NM(192), SITE(115085), t174833, uint32_t(4)); }); });
(void)({ const Value t174834 = P14_76315; ({ const Value t174835[] = {c2_76316, Value(0.6), TX(2299), Value(0.6)}; invoke(t174834, NM(156), SITE(115086), t174835, uint32_t(4)); }); });
(void)({ const Value t174836[] = {P14_76315, ({ const Value t174837[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3162, undefined, t174837, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one5_3205, undefined, t174836, uint32_t(5)); });
(void)({ Value t174838 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4056(P14_76315, t174838, TX(35), made(SHAPE(1865), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174839 = P14_76315; ({ const Value t174840[] = {({ const Value t174841[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_3164, undefined, t174841, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174839, NM(192), SITE(115087), t174840, uint32_t(4)); }); });
(void)({ const Value t174842 = P14_76315; ({ const Value t174843[] = {({ const Value t174844[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_3164, undefined, t174844, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t174842, NM(156), SITE(115088), t174843, uint32_t(4)); }); });
Value d_76317 = ({ const Value t174845[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t174845, uint32_t(5)); });
(void)({ const Value t174846[] = {P14_76315, d_76317, Value(98.0), Value(124.0)}; call(G.hole2_3187, undefined, t174846, uint32_t(4)); });
(void)({ const Value t174847[] = {P14_76315, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2318), Value(0.8), Value(1.8)}; call(G.slats_3186, undefined, t174847, uint32_t(9)); });
(void)({ Value t174849 = ({ const Value t174848[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3162, undefined, t174848, uint32_t(5)); }); f4036(P14_76315, t174849, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174850 = P14_76315; ({ const Value t174851[] = {TX(1711), ({ const Value t174852[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3162, undefined, t174852, uint32_t(5)); })}; invoke(t174850, NM(217), SITE(115089), t174851, uint32_t(2)); }); });
(void)({ const Value t174853[] = {P14_76315, Value(66.0), Value(92.0), TX(2304), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_5903, undefined, t174853, uint32_t(7)); });
(void)({ const Value t174854 = P14_76315; ({ const Value t174855[] = {TX(8112), Value(3.6), TX(2304), Value(1.0)}; invoke(t174854, NM(156), SITE(115090), t174855, uint32_t(4)); }); });
for (Walk t174856(listed({Value(24.0)})); t174856.next();) { Value x_76318 = t174856.now();
(void)({ const Value t174857 = P14_76315; ({ const Value t174858[] = {glue({TX(2295), x_76318, TX(8113), x_76318, TX(8114)}), Value(2.4), TX(2304), Value(1.0)}; invoke(t174857, NM(1709), SITE(115091), t174858, uint32_t(4)); }); });
}
(void)({ const Value t174859[] = {P14_76315, Value(78.0), TX(1685)}; call(G.plate3_5904, undefined, t174859, uint32_t(3)); });
(void)({ const Value t174860 = P14_76315; ({ const Value t174861[] = {({ const Value t174862[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t174862, uint32_t(5)); }), TX(1591), Value(0.7)}; invoke(t174860, NM(169), SITE(115092), t174861, uint32_t(3)); }); });
return undefined;
}
// function 104782
Value w12832(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76427 = c.fn->held_()[0];   
(void)({ const Value t175701 = P14_76427; ({ const Value t175702[] = {({ const Value t175703[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3162, undefined, t175703, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1408), Value(0.65)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t175701, NM(192), SITE(115323), t175702, uint32_t(4)); }); });
return undefined;
}
// nose 107135
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76874 = c[0]; 
(void)({ Value t178271 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4056(P14_76874, t178271, TX(35), made(SHAPE(1886), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t178272 = P14_76874; ({ const Value t178273[] = {({ const Value t178274[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3161, undefined, t178274, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t178272, NM(1710), SITE(116153), t178273, uint32_t(4)); }); });
(void)({ const Value t178275[] = {P14_76874, TX(166), ({ const Value t178276[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3161, undefined, t178276, uint32_t(4)); })}; call(G.strip2_3279, undefined, t178275, uint32_t(3)); });
(void)({ const Value t178277[] = {P14_76874, TX(1711), ({ const Value t178278[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3162, undefined, t178278, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178277, uint32_t(3)); });
(void)({ const Value t178279 = P14_76874; ({ const Value t178280[] = {({ const Value t178281[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t178281, uint32_t(5)); }), TX(2349)}; invoke(t178279, NM(154), SITE(116154), t178280, uint32_t(2)); }); });
return undefined;
}
// face 107362
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76926 = c[0]; 
(void)f4089(P14_76926);
(void)({ const Value t178486 = P14_76926; ({ const Value t178487[] = {({ const Value t178488[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3162, undefined, t178488, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178486, NM(154), SITE(116218), t178487, uint32_t(3)); }); });
return undefined;
}
// back 107642
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76975 = c[0]; 
Value d_76976 = ({ const Value t178780[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3162, undefined, t178780, uint32_t(5)); });
(void)({ const Value t178781 = P14_76975; ({ const Value t178782[] = {d_76976, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t178781, NM(154), SITE(116298), t178782, uint32_t(2)); }); });
(void)({ const Value t178783 = P14_76975; ({ const Value t178784[] = {d_76976, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178783, NM(192), SITE(116299), t178784, uint32_t(4)); }); });
{ double x_76977 = 12.0;
for (; (x_76977 < 120.0); (void)(x_76977 = (x_76977 + 18.0))) {
(void)({ const Value t178786 = P14_76975; ({ const Value t178787[] = {glue({TX(2295), Value(x_76977), TX(8345), Value(x_76977), TX(8346)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t178786, NM(1709), SITE(116300), t178787, uint32_t(4)); }); });
} }
for (Walk t178788(listed({Value(186.0), Value(250.0)})); t178788.next();) { Value y_76978 = t178788.now();
(void)({ const Value t178789 = P14_76975; ({ const Value t178790[] = {({ const Value t178791[] = {Value((-120.0)), y_76978, Value(120.0), add(y_76978, Value(9.0))}; call(G.bx_3162, undefined, t178791, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t178789, NM(154), SITE(116301), t178790, uint32_t(2)); }); });
}
(void)({ const Value t178792 = P14_76975; ({ const Value t178793[] = {d_76976, Value(0.9), TX(1408), Value(0.8)}; invoke(t178792, NM(156), SITE(116302), t178793, uint32_t(4)); }); });
(void)({ const Value t178794 = P14_76975; ({ const Value t178795[] = {({ const Value t178796[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3162, undefined, t178796, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178794, NM(154), SITE(116303), t178795, uint32_t(2)); }); });
(void)({ const Value t178797 = P14_76975; ({ const Value t178798[] = {({ const Value t178799[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3163, undefined, t178799, uint32_t(4)); }), TX(2318)}; invoke(t178797, NM(154), SITE(116304), t178798, uint32_t(2)); }); });
(void)({ const Value t178800 = P14_76975; ({ const Value t178801[] = {({ const Value t178802[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3162, undefined, t178802, uint32_t(4)); }), TX(1408)}; invoke(t178800, NM(154), SITE(116305), t178801, uint32_t(2)); }); });
(void)({ const Value t178803[] = {P14_76975, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3284, undefined, t178803, uint32_t(5)); });
(void)({ const Value t178804[] = {P14_76975, Value(120.0), Value(92.0)}; call(G.moontail_3282, undefined, t178804, uint32_t(3)); });
return undefined;
}
// function 107757
Value w13062(const Call& c) { (void)c;     Value v_77001 = c[0]; 
return Value((std::fabs(num(get(v_77001, NM(0), SITE(116331)))) > 0.01));
}
// pane7 113946
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78563 = c[0]; Value frame5_78564 = c[1]; Value glass3_78565 = c[2]; Value y02_78566 = c[3]; Value y12_78567 = c[4]; Value seats2_78568 = c[5]; 
(void)({ const Value t190918 = P14_78563; ({ const Value t190919[] = {frame5_78564, TX(1408)}; invoke(t190918, NM(154), SITE(120575), t190919, uint32_t(2)); }); });
(void)({ const Value t190920 = P14_78563; ({ const Value t190921[] = {glass3_78565, y02_78566, y12_78567, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t190920, NM(192), SITE(120576), t190921, uint32_t(4)); }); });
for (Walk t190922(({ const Value t190924 = seats2_78568; truthy(t190924) ? t190924 : Value(array()); })); t190922.next();) { const Value t190923 = listOf(t190922.now()); Value x_78569 = element(t190923, 0.0); Value y_78570 = element(t190923, 1.0); Value w_78571 = element(t190923, 2.0); Value h4_78572 = element(t190923, 3.0);
(void)({ const Value t190925 = P14_78563; ({ const Value t190926[] = {({ const Value t190927[] = {x_78569, y_78570, w_78571, h4_78572, Value(3.0)}; call(G.rr_3402, undefined, t190927, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t190925, NM(169), SITE(120577), t190926, uint32_t(3)); }); });
}
return undefined;
}
// rear 117365
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79475 = c[0]; 
(void)({ const Value t196823 = P14_79475; ({ const Value t196824[] = {({ const Value t196825[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t196825, uint32_t(4)); }), TX(1408)}; invoke(t196823, NM(154), SITE(122866), t196824, uint32_t(2)); }); });
(void)({ const Value t196826 = P14_79475; ({ const Value t196827[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t196826, NM(513), SITE(122867), t196827, uint32_t(3)); }); });
(void)({ const Value t196828[] = {P14_79475, ({ const Value t196829[] = {G.E45r_3454}; call(G.half2_3316, undefined, t196829, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3323, undefined, t196828, uint32_t(6)); });
Value T4_79476 = ({ const Value t196830[] = {TX(11890)}; call(G.half2_3316, undefined, t196830, uint32_t(1)); });
(void)({ const Value t196831 = P14_79475; ({ const Value t196832[] = {T4_79476, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t196831, NM(154), SITE(122868), t196832, uint32_t(2)); }); });
(void)({ const Value t196833 = P14_79475; ({ const Value t196834[] = {T4_79476, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t196833, NM(192), SITE(122869), t196834, uint32_t(4)); }); });
(void)({ const Value t196835 = P14_79475; ({ const Value t196836[] = {({ const Value t196837[] = {TX(11891)}; call(G.shut_3318, undefined, t196837, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196835, NM(1710), SITE(122870), t196836, uint32_t(4)); }); });
(void)({ const Value t196838 = P14_79475; ({ const Value t196839[] = {({ const Value t196840[] = {TX(11892)}; call(G.shut_3318, undefined, t196840, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t196838, NM(1710), SITE(122871), t196839, uint32_t(4)); }); });
(void)({ const Value t196841 = P14_79475; ({ const Value t196842[] = {({ const Value t196843[] = {TX(11893)}; call(G.run4_3319, undefined, t196843, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t196841, NM(1709), SITE(122872), t196842, uint32_t(4)); }); });
(void)({ const Value t196844 = P14_79475; ({ const Value t196845[] = {({ const Value t196846[] = {TX(11894)}; call(G.half2_3316, undefined, t196846, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t196844, NM(154), SITE(122873), t196845, uint32_t(2)); }); });
(void)({ const Value t196847 = P14_79475; ({ const Value t196848[] = {({ const Value t196849[] = {TX(11895)}; call(G.half2_3316, undefined, t196849, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t196847, NM(192), SITE(122874), t196848, uint32_t(4)); }); });
(void)({ const Value t196850 = P14_79475; ({ const Value t196851[] = {({ const Value t196852[] = {TX(11896)}; call(G.shut_3318, undefined, t196852, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t196850, NM(169), SITE(122875), t196851, uint32_t(3)); }); });
(void)({ const Value t196853 = P14_79475; ({ const Value t196854[] = {({ const Value t196855[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box5_3321, undefined, t196855, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t196853, NM(154), SITE(122876), t196854, uint32_t(3)); }); });
Value l_79477 = ({ const Value t196856[] = {TX(11897)}; call(G.half2_3316, undefined, t196856, uint32_t(1)); });
(void)({ const Value t196857 = P14_79475; ({ const Value t196858[] = {l_79477, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t196857, NM(192), SITE(122877), t196858, uint32_t(4)); }); });
(void)({ const Value t196859 = P14_79475; ({ const Value t196860[] = {({ const Value t196861[] = {TX(11898)}; call(G.run4_3319, undefined, t196861, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t196859, NM(156), SITE(122878), t196860, uint32_t(4)); }); });
(void)({ const Value t196862 = P14_79475; ({ const Value t196863[] = {({ const Value t196864[] = {TX(11899)}; call(G.shut_3318, undefined, t196864, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t196862, NM(169), SITE(122879), t196863, uint32_t(2)); }); });
for (Walk t196865(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t196865.next();) { Value y_79482 = t196865.now();
(void)({ const Value t196866 = P14_79475; ({ const Value t196867[] = {glue({TX(11900), y_79482, TX(11901)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t196866, NM(1709), SITE(122880), t196867, uint32_t(4)); }); });
}
Value lip_79478 = ({ const Value t196868[] = {TX(11902)}; call(G.half2_3316, undefined, t196868, uint32_t(1)); });
(void)({ const Value t196869 = P14_79475; ({ const Value t196870[] = {lip_79478}; invoke(t196869, NM(154), SITE(122881), t196870, uint32_t(1)); }); });
(void)({ const Value t196871 = P14_79475; ({ const Value t196872[] = {lip_79478, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t196871, NM(192), SITE(122882), t196872, uint32_t(4)); }); });
(void)({ const Value t196873 = P14_79475; ({ const Value t196874[] = {({ const Value t196875[] = {TX(11903)}; call(G.arch_3317, undefined, t196875, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t196873, NM(156), SITE(122883), t196874, uint32_t(4)); }); });
(void)({ const Value t196876 = P14_79475; ({ const Value t196877[] = {({ const Value t196878[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box5_3321, undefined, t196878, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t196876, NM(169), SITE(122884), t196877, uint32_t(3)); }); });
(void)({ const Value t196879 = P14_79475; ({ const Value t196880[] = {TX(1405), ({ const Value t196881[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box5_3321, undefined, t196881, uint32_t(5)); }), TX(8035)}; invoke(t196879, NM(217), SITE(122885), t196880, uint32_t(3)); }); });
Value h4_79479 = ({ const Value t196882[] = {TX(11904)}; call(G.half2_3316, undefined, t196882, uint32_t(1)); });
(void)({ const Value t196883 = P14_79475; ({ const Value t196884[] = {h4_79479, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1339), Value(0.14)}), listed({Value(0.5), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t196883, NM(192), SITE(122886), t196884, uint32_t(4)); }); });
(void)({ const Value t196885 = P14_79475; ({ const Value t196886[] = {({ const Value t196887[] = {TX(11905)}; call(G.arch_3317, undefined, t196887, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t196885, NM(156), SITE(122887), t196886, uint32_t(4)); }); });
for (Walk t196888(listed({listed({Value(55.6), Value(71.6), TX(23)}), listed({Value(40.0), Value(72.6), TX(1711)})})); t196888.next();) { const Value t196889 = listOf(t196888.now()); Value x_79483 = element(t196889, 0.0); Value y_79484 = element(t196889, 1.0); Value k_79485 = element(t196889, 2.0);
{
(void)({ const Value t196890 = P14_79475; ({ const Value t196891[] = {({ const Value t196892[] = {x_79483, y_79484, Value(6.4)}; call(G.ov2_3320, undefined, t196892, uint32_t(3)); }), TX(1408), Value(0.9)}; invoke(t196890, NM(169), SITE(122888), t196891, uint32_t(3)); }); });
(void)({ const Value t196893 = P14_79475; ({ const Value t196894[] = {TX(142), ({ const Value t196895[] = {x_79483, y_79484, Value(5.9)}; call(G.ov2_3320, undefined, t196895, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t196893, NM(217), SITE(122889), t196894, uint32_t(3)); }); });
if (equal(k_79485, TX(23))) {
(void)({ const Value t196896 = P14_79475; ({ const Value t196897[] = {TX(4499), ({ const Value t196898[] = {x_79483, y_79484, Value(4.4)}; call(G.ov2_3320, undefined, t196898, uint32_t(3)); }), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t196896, NM(217), SITE(122890), t196897, uint32_t(3)); }); });
} else {
(void)({ const Value t196899 = P14_79475; ({ const Value t196900[] = {TX(1711), ({ const Value t196901[] = {x_79483, y_79484, Value(3.4)}; call(G.ov2_3320, undefined, t196901, uint32_t(3)); }), listed({Value(176.0), Value(52.0), Value(44.0)})}; invoke(t196899, NM(217), SITE(122891), t196900, uint32_t(3)); }); });
}
(void)({ const Value t196902 = P14_79475; ({ const Value t196903[] = {({ const Value t196904[] = {x_79483, y_79484, Value(4.2)}; call(G.ov2_3320, undefined, t196904, uint32_t(3)); }), Value(0.45), listed({Value(70.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t196902, NM(1709), SITE(122892), t196903, uint32_t(4)); }); });
(void)({ const Value t196905 = P14_79475; ({ const Value t196906[] = {({ const Value t196907[] = {x_79483, y_79484, Value(5.9)}; call(G.ov2_3320, undefined, t196907, uint32_t(3)); }), Value((num(y_79484) - 6.0)), add(y_79484, Value(6.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.55), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t196905, NM(1710), SITE(122893), t196906, uint32_t(4)); }); });
(void)({ const Value t196908 = P14_79475; ({ const Value t196909[] = {({ const Value t196910[] = {x_79483, y_79484, Value(6.2)}; call(G.ov2_3320, undefined, t196910, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.45)}; invoke(t196908, NM(1709), SITE(122894), t196909, uint32_t(4)); }); });
}
}
(void)({ const Value t196911 = P14_79475; ({ const Value t196912[] = {({ const Value t196913[] = {TX(11906)}; call(G.run4_3319, undefined, t196913, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t196911, NM(156), SITE(122895), t196912, uint32_t(4)); }); });
(void)({ const Value t196914 = P14_79475; ({ const Value t196915[] = {({ const Value t196916[] = {TX(11907)}; call(G.run4_3319, undefined, t196916, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t196914, NM(156), SITE(122896), t196915, uint32_t(4)); }); });
Value M6_79480 = ({ const Value t196917[] = {TX(11908)}; call(G.half2_3316, undefined, t196917, uint32_t(1)); });
(void)({ const Value t196918 = P14_79475; ({ const Value t196919[] = {M6_79480, TX(1408)}; invoke(t196918, NM(154), SITE(122897), t196919, uint32_t(2)); }); });
(void)({ const Value t196920 = P14_79475; ({ const Value t196921[] = {M6_79480, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t196920, NM(192), SITE(122898), t196921, uint32_t(4)); }); });
(void)({ const Value t196922 = P14_79475; ({ const Value t196923[] = {({ const Value t196924[] = {TX(11909)}; call(G.arch_3317, undefined, t196924, uint32_t(1)); }), Value(0.8), TX(1339), Value(0.3)}; invoke(t196922, NM(156), SITE(122899), t196923, uint32_t(4)); }); });
(void)({ const Value t196925 = P14_79475; ({ const Value t196926[] = {({ const Value t196927[] = {TX(11910)}; call(G.arch_3317, undefined, t196927, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.9)}; invoke(t196925, NM(156), SITE(122900), t196926, uint32_t(4)); }); });
{ double y_79486 = 31.0;
for (; (y_79486 < 53.0); (void)(y_79486 = (y_79486 + 1.7))) {
{
double w_79487 = ((y_79486 < 42.0) ? (60.0 - ((y_79486 - 31.0) * 0.42)) : (55.0 - ((y_79486 - 42.0) * 2.1)));
if ((w_79487 > 27.0)) {
(void)({ const Value t196929 = P14_79475; ({ const Value t196930[] = {glue({TX(11911), Value(y_79486), TX(8438), Value(Jround(w_79487))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t196929, NM(1709), SITE(122901), t196930, uint32_t(4)); }); });
}
}
} }
{ double x_79488 = 29.0;
for (; (x_79488 < 58.0); (void)(x_79488 = (x_79488 + 2.2))) {
(void)({ const Value t196932 = P14_79475; ({ const Value t196933[] = {glue({TX(2295), Value(x_79488), TX(11912), Value(Jround(((x_79488 < 44.0) ? 51.0 : (50.0 - ((x_79488 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t196932, NM(1709), SITE(122902), t196933, uint32_t(4)); }); });
} }
(void)({ const Value t196934 = P14_79475; ({ const Value t196935[] = {TX(11913), ({ const Value t196936[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box5_3321, undefined, t196936, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t196934, NM(217), SITE(122903), t196935, uint32_t(3)); }); });
(void)({ const Value t196937 = P14_79475; ({ const Value t196938[] = {TX(11913), ({ const Value t196939[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box5_3321, undefined, t196939, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t196937, NM(217), SITE(122904), t196938, uint32_t(3)); }); });
(void)({ const Value t196940 = P14_79475; ({ const Value t196941[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t196940, NM(542), SITE(122905), t196941, uint32_t(4)); }); });
Value D9_79481 = ({ const Value t196942[] = {TX(11914)}; call(G.half2_3316, undefined, t196942, uint32_t(1)); });
(void)({ const Value t196943 = P14_79475; ({ const Value t196944[] = {D9_79481, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t196943, NM(192), SITE(122906), t196944, uint32_t(4)); }); });
(void)({ const Value t196945 = P14_79475; ({ const Value t196946[] = {({ const Value t196947[] = {TX(11914)}; call(G.half2_3316, undefined, t196947, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t196945, NM(156), SITE(122907), t196946, uint32_t(4)); }); });
for (Walk t196948(listed({Value(18.0), Value(32.0), Value(46.0)})); t196948.next();) { Value x_79489 = t196948.now();
(void)({ const Value t196949 = P14_79475; ({ const Value t196950[] = {glue({TX(2295), x_79489, TX(11915), Value((num(x_79489) - 0.6)), TX(25), Value((less(x_79489, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t196949, NM(1709), SITE(122908), t196950, uint32_t(4)); }); });
}
(void)({ const Value t196951 = P14_79475; ({ const Value t196952[] = {({ const Value t196953[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box5_3321, undefined, t196953, uint32_t(5)); }), TX(1408)}; invoke(t196951, NM(154), SITE(122909), t196952, uint32_t(2)); }); });
(void)({ const Value t196954 = P14_79475; ({ const Value t196955[] = {Value((-4.1)), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t196954, NM(709), SITE(122910), t196955, uint32_t(5)); }); });
(void)({ const Value t196956 = P14_79475; ({ const Value t196957[] = {Value(4.1), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t196956, NM(709), SITE(122911), t196957, uint32_t(5)); }); });
(void)({ const Value t196958 = P14_79475; ({ const Value t196959[] = {({ const Value t196960[] = {TX(11916)}; call(G.half2_3316, undefined, t196960, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t196958, NM(154), SITE(122912), t196959, uint32_t(3)); }); });
(void)({ const Value t196961 = P14_79475; ({ const Value t196962[] = {({ const Value t196963[] = {TX(11917)}; call(G.run4_3319, undefined, t196963, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t196961, NM(1709), SITE(122913), t196962, uint32_t(4)); }); });
return undefined;
}
// front 117956
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79575 = c[0]; 
(void)({ const Value t198051 = P14_79575; ({ const Value t198052[] = {({ const Value t198053[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box5_3321, undefined, t198053, uint32_t(4)); }), TX(1408)}; invoke(t198051, NM(154), SITE(123284), t198052, uint32_t(2)); }); });
(void)({ const Value t198054 = P14_79575; ({ const Value t198055[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t198054, NM(513), SITE(123285), t198055, uint32_t(3)); }); });
(void)({ const Value t198056[] = {P14_79575, ({ const Value t198057[] = {G.E48f_3463}; call(G.half2_3316, undefined, t198057, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3323, undefined, t198056, uint32_t(6)); });
(void)({ const Value t198058[] = {P14_79575, ({ const Value t198059[] = {TX(12134)}; call(G.half2_3316, undefined, t198059, uint32_t(1)); }), ({ const Value t198060[] = {TX(12135)}; call(G.half2_3316, undefined, t198060, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3325, undefined, t198058, uint32_t(5)); });
(void)({ const Value t198061 = P14_79575; ({ const Value t198062[] = {({ const Value t198063[] = {TX(12136)}; call(G.shut_3318, undefined, t198063, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t198061, NM(169), SITE(123286), t198062, uint32_t(3)); }); });
(void)({ const Value t198064 = P14_79575; ({ const Value t198065[] = {({ const Value t198066[] = {TX(12137)}; call(G.shut_3318, undefined, t198066, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t198064, NM(169), SITE(123287), t198065, uint32_t(3)); }); });
(void)({ const Value t198067 = P14_79575; ({ const Value t198068[] = {({ const Value t198069[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box5_3321, undefined, t198069, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t198067, NM(154), SITE(123288), t198068, uint32_t(3)); }); });
(void)({ const Value t198070 = P14_79575; ({ const Value t198071[] = {({ const Value t198072[] = {TX(12138)}; call(G.run4_3319, undefined, t198072, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t198070, NM(156), SITE(123289), t198071, uint32_t(4)); }); });
(void)({ const Value t198073 = P14_79575; ({ const Value t198074[] = {({ const Value t198075[] = {TX(12139)}; call(G.run4_3319, undefined, t198075, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t198073, NM(156), SITE(123290), t198074, uint32_t(4)); }); });
(void)({ const Value t198076 = P14_79575; ({ const Value t198077[] = {({ const Value t198078[] = {TX(12140)}; call(G.half2_3316, undefined, t198078, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.3), TX(1339), Value(0.42)}), listed({Value(0.62), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t198076, NM(192), SITE(123291), t198077, uint32_t(4)); }); });
(void)({ const Value t198079 = P14_79575; ({ const Value t198080[] = {({ const Value t198081[] = {TX(12141)}; call(G.shut_3318, undefined, t198081, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198079, NM(1710), SITE(123292), t198080, uint32_t(4)); }); });
(void)({ const Value t198082 = P14_79575; ({ const Value t198083[] = {({ const Value t198084[] = {TX(12142)}; call(G.run4_3319, undefined, t198084, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t198082, NM(1709), SITE(123293), t198083, uint32_t(4)); }); });
(void)({ const Value t198085 = P14_79575; ({ const Value t198086[] = {({ const Value t198087[] = {TX(12143)}; call(G.arch_3317, undefined, t198087, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198085, NM(156), SITE(123294), t198086, uint32_t(4)); }); });
(void)({ const Value t198088 = P14_79575; ({ const Value t198089[] = {({ const Value t198090[] = {TX(12144)}; call(G.arch_3317, undefined, t198090, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.4)}; invoke(t198088, NM(156), SITE(123295), t198089, uint32_t(4)); }); });
if (truthy(({ const Value t198091[] = {P14_79575}; call(G.LIT4_3331, undefined, t198091, uint32_t(1)); }))) {
{
(void)({ const Value t198092 = P14_79575; ({ const Value t198093[] = {({ const Value t198094[] = {TX(12145)}; call(G.shut_3318, undefined, t198094, uint32_t(1)); }), TX(1408)}; invoke(t198092, NM(169), SITE(123296), t198093, uint32_t(2)); }); });
(void)({ const Value t198095 = P14_79575; ({ const Value t198096[] = {({ const Value t198097[] = {TX(12146)}; call(G.shut_3318, undefined, t198097, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t198095, NM(1710), SITE(123297), t198096, uint32_t(4)); }); });
(void)({ const Value t198098 = P14_79575; ({ const Value t198099[] = {TX(166), ({ const Value t198100[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box5_3321, undefined, t198100, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t198098, NM(217), SITE(123298), t198099, uint32_t(3)); }); });
(void)({ const Value t198101 = P14_79575; ({ const Value t198102[] = {({ const Value t198103[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box5_3321, undefined, t198103, uint32_t(5)); }), Value(0.9), TX(2318), Value(0.9)}; invoke(t198101, NM(1709), SITE(123299), t198102, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t198104 = P14_79575; ({ const Value t198105[] = {({ const Value t198106[] = {TX(12147)}; call(G.run4_3319, undefined, t198106, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t198104, NM(1709), SITE(123300), t198105, uint32_t(4)); }); });
(void)({ Value t198108; t198108 = ({ const Value t198109 = get(get(P14_79575, NM(80), SITE(123301)), NM(451), SITE(123302)); if (t198109.none()) goto L198107; ({ const Value t198110[] = {made(SHAPE(1863), {TX(166), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t198109, NM(5), SITE(123303), t198110, uint32_t(1)); }); }); L198107: t198108; });
}
}
(void)({ const Value t198111 = P14_79575; ({ const Value t198112[] = {({ const Value t198113[] = {TX(12148)}; call(G.half2_3316, undefined, t198113, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1400), Value(0.18)}), listed({Value(0.6), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t198111, NM(192), SITE(123304), t198112, uint32_t(4)); }); });
(void)({ const Value t198114 = P14_79575; ({ const Value t198115[] = {({ const Value t198116[] = {TX(12149)}; call(G.arch_3317, undefined, t198116, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t198114, NM(156), SITE(123305), t198115, uint32_t(4)); }); });
(void)({ const Value t198117 = P14_79575; ({ const Value t198118[] = {({ const Value t198119[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3320, undefined, t198119, uint32_t(4)); }), TX(1408)}; invoke(t198117, NM(169), SITE(123306), t198118, uint32_t(2)); }); });
(void)({ const Value t198120 = P14_79575; ({ const Value t198121[] = {({ const Value t198122[] = {TX(12150)}; call(G.half2_3316, undefined, t198122, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198120, NM(192), SITE(123307), t198121, uint32_t(4)); }); });
Value u_79576 = ({ const Value t198123[] = {TX(12151)}; call(G.shut_3318, undefined, t198123, uint32_t(1)); });
(void)({ const Value t198124 = P14_79575; ({ const Value t198125[] = {u_79576, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t198124, NM(169), SITE(123308), t198125, uint32_t(2)); }); });
(void)({ const Value t198126 = P14_79575; ({ const Value t198127[] = {TX(8011), ({ const Value t198128[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box5_3321, undefined, t198128, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t198126, NM(217), SITE(123309), t198127, uint32_t(3)); }); });
(void)({ const Value t198129 = P14_79575; ({ const Value t198130[] = {TX(1711), ({ const Value t198131[] = {TX(12152)}; call(G.shut_3318, undefined, t198131, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t198129, NM(217), SITE(123310), t198130, uint32_t(3)); }); });
{ double x_79579 = 34.0;
for (; (x_79579 < 65.0); (void)(x_79579 = (x_79579 + 2.2))) {
(void)({ const Value t198133 = P14_79575; ({ const Value t198134[] = {glue({TX(2295), Value(x_79579), TX(12153)}), Value(0.2), TX(1408), Value(0.4)}; invoke(t198133, NM(1709), SITE(123311), t198134, uint32_t(4)); }); });
} }
Value f3_79577 = ({ const Value t198135[] = {TX(12154)}; call(G.shut_3318, undefined, t198135, uint32_t(1)); });
(void)({ const Value t198136 = P14_79575; ({ const Value t198137[] = {f3_79577, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198136, NM(169), SITE(123312), t198137, uint32_t(2)); }); });
(void)({ const Value t198138 = P14_79575; ({ const Value t198139[] = {({ const Value t198140[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box5_3321, undefined, t198140, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t198138, NM(169), SITE(123313), t198139, uint32_t(2)); }); });
(void)({ const Value t198141 = P14_79575; ({ const Value t198142[] = {({ const Value t198143[] = {TX(12155)}; call(G.shut_3318, undefined, t198143, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t198141, NM(169), SITE(123314), t198142, uint32_t(2)); }); });
{ double x_79580 = 50.0;
for (; (x_79580 < 64.0); (void)(x_79580 = (x_79580 + 2.0))) {
(void)({ const Value t198145 = P14_79575; ({ const Value t198146[] = {glue({TX(2295), Value(x_79580), TX(12156)}), Value(0.2), TX(2318), Value(0.8)}; invoke(t198145, NM(1709), SITE(123315), t198146, uint32_t(4)); }); });
} }
(void)({ const Value t198147 = P14_79575; ({ const Value t198148[] = {f3_79577, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t198147, NM(1710), SITE(123316), t198148, uint32_t(4)); }); });
(void)({ const Value t198149 = P14_79575; ({ const Value t198150[] = {({ const Value t198151[] = {TX(12157)}; call(G.half2_3316, undefined, t198151, uint32_t(1)); }), TX(1408)}; invoke(t198149, NM(154), SITE(123317), t198150, uint32_t(2)); }); });
for (Walk t198152(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t198152.next();) { const Value t198153 = listOf(t198152.now()); Value a2_79581 = element(t198153, 0.0); Value b_79582 = element(t198153, 1.0);
{
(void)({ const Value t198154 = P14_79575; ({ const Value t198155[] = {({ const Value t198156[] = {glue({TX(8626), a2_79581, TX(12158), a2_79581, TX(12159), add(a2_79581, Value(0.8)), TX(12160), Value((num(b_79582) - 0.6)), TX(12161), b_79582, TX(8627), b_79582, TX(1380)})}; call(G.half2_3316, undefined, t198156, uint32_t(1)); }), TX(1408)}; invoke(t198154, NM(154), SITE(123318), t198155, uint32_t(2)); }); });
for (Walk t198157(listed({Value(10.0), Value(30.0)})); t198157.next();) { Value x_79583 = t198157.now();
(void)({ const Value t198158 = P14_79575; ({ const Value t198159[] = {({ const Value t198160[] = {x_79583, a2_79581, Value(1.4), Value((num(b_79582) - num(a2_79581)))}; call(G.box5_3321, undefined, t198160, uint32_t(4)); }), TX(1400)}; invoke(t198158, NM(169), SITE(123319), t198159, uint32_t(2)); }); });
}
}
}
(void)({ const Value t198161 = P14_79575; ({ const Value t198162[] = {({ const Value t198163[] = {TX(12162)}; call(G.half2_3316, undefined, t198163, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t198161, NM(192), SITE(123320), t198162, uint32_t(4)); }); });
(void)({ const Value t198164 = P14_79575; ({ const Value t198165[] = {({ const Value t198166[] = {TX(12163)}; call(G.half2_3316, undefined, t198166, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t198164, NM(154), SITE(123321), t198165, uint32_t(3)); }); });
(void)({ const Value t198167 = P14_79575; ({ const Value t198168[] = {({ const Value t198169[] = {TX(12164)}; call(G.half2_3316, undefined, t198169, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t198167, NM(154), SITE(123322), t198168, uint32_t(3)); }); });
for (Walk t198170(listed({Value(10.0), Value(30.0)})); t198170.next();) { Value x_79584 = t198170.now();
for (Walk t198171(listed({Value(17.4), Value(23.4)})); t198171.next();) { Value y_79585 = t198171.now();
(void)({ const Value t198172 = P14_79575; ({ const Value t198173[] = {({ const Value t198174[] = {x_79584, y_79585, Value(1.5), Value(4.6)}; call(G.box5_3321, undefined, t198174, uint32_t(4)); }), TX(1400)}; invoke(t198172, NM(169), SITE(123323), t198173, uint32_t(2)); }); });
}
}
Value lip_79578 = ({ const Value t198175[] = {TX(12165)}; call(G.half2_3316, undefined, t198175, uint32_t(1)); });
(void)({ const Value t198176 = P14_79575; ({ const Value t198177[] = {lip_79578, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t198176, NM(154), SITE(123324), t198177, uint32_t(2)); }); });
(void)({ const Value t198178 = P14_79575; ({ const Value t198179[] = {lip_79578, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t198178, NM(192), SITE(123325), t198179, uint32_t(4)); }); });
(void)({ const Value t198180 = P14_79575; ({ const Value t198181[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t198180, NM(542), SITE(123326), t198181, uint32_t(4)); }); });
(void)({ const Value t198182 = P14_79575; ({ const Value t198183[] = {({ const Value t198184[] = {TX(12166)}; call(G.run4_3319, undefined, t198184, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198182, NM(1709), SITE(123327), t198183, uint32_t(4)); }); });
return undefined;
}
// bonnet 118982
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79828 = c[0]; 
Value N8_79829 = ({ const Value t200040[] = {TX(12506)}; call(G.shut_3318, undefined, t200040, uint32_t(1)); });
(void)({ const Value t200041 = P14_79828; ({ const Value t200042[] = {N8_79829, TX(1430)}; invoke(t200041, NM(154), SITE(123969), t200042, uint32_t(2)); }); });
(void)({ const Value t200043 = P14_79828; ({ const Value t200044[] = {N8_79829, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t200043, NM(192), SITE(123970), t200044, uint32_t(4)); }); });
(void)({ const Value t200045 = P14_79828; ({ const Value t200046[] = {({ const Value t200047[] = {TX(12507)}; call(G.run4_3319, undefined, t200047, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t200045, NM(156), SITE(123971), t200046, uint32_t(4)); }); });
for (Walk t200048(listed({Value((-92.0)), Value(32.0)})); t200048.next();) { Value x_79830 = t200048.now();
{
(void)({ const Value t200049 = P14_79828; ({ const Value t200050[] = {({ const Value t200051[] = {glue({Value((num(x_79830) - 14.0)), TX(8799), Value((num(x_79830) - 8.0)), TX(12508), x_79830, TX(12509), add(x_79830, Value(8.0)), TX(12510), add(x_79830, Value(12.0)), TX(12511)})}; call(G.shut_3318, undefined, t200051, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200049, NM(192), SITE(123972), t200050, uint32_t(4)); }); });
{ double i_79831 = 0.0;
for (; (i_79831 < 4.0); (i_79831 = (i_79831 + 1.0))) {
(void)({ const Value t200053 = P14_79828; ({ const Value t200054[] = {glue({TX(2295), Value((num(x_79830) - 7.0)), TX(25), Value(((-15.2) - (i_79831 * 1.1))), TX(2296), add(x_79830, Value(7.0)), TX(25), Value(((-15.4) - (i_79831 * 1.1)))}), Value(0.4), TX(1408), Value(0.55)}; invoke(t200053, NM(156), SITE(123973), t200054, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t200055 = P14_79828; ({ const Value t200056[] = {TX(12512), Value(1.1), TX(1408), Value(1.0)}; invoke(t200055, NM(156), SITE(123974), t200056, uint32_t(4)); }); });
(void)({ const Value t200057 = P14_79828; ({ const Value t200058[] = {TX(12513), Value(0.3), TX(2318), Value(0.5)}; invoke(t200057, NM(156), SITE(123975), t200058, uint32_t(4)); }); });
return undefined;
}
// draw 119768
Value w13592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80300 = c[0]; Value L2_80301 = c[1]; Value X_80302 = c[2]; 
const Value t201508 = listOf(({ const Value t201507[] = {P14_80300, L2_80301, X_80302, made(SHAPE(1897), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201507, uint32_t(4)); })); Value x_80303 = element(t201508, 0.0); Value y_80304 = element(t201508, 1.0);
(void)({ const Value t201509[] = {P14_80300, ({ const Value t201510[] = {Value((num(x_80303) * 0.7)), Value(0.0), Value((num(x_80303) * 0.48)), Value((num(y_80304) - 4.0)), Value(3.0)}; call(G.between4_3493, undefined, t201510, uint32_t(5)); }), Value(0.0), y_80304, Value(0.07)}; call(G.raise_3486, undefined, t201509, uint32_t(5)); });
(void)({ const Value t201511[] = {P14_80300, ({ const Value t201512[] = {Value((num(x_80303) * 0.7)), Value(0.0), Value((num(x_80303) * 0.48)), Value((num(y_80304) - 4.0)), Value(3.0)}; call(G.two5_3491, undefined, t201512, uint32_t(5)); }), Value(0.28)}; call(G.fold_3485, undefined, t201511, uint32_t(3)); });
return undefined;
}
// function 119846
Value w13595(const Call& c) { (void)c;   const Value s2_80312 = c.fn->held_()[0];  Value i_80313 = c[0]; 
return ({ const Value t201523[] = {({ const Value t201524 = s2_80312; ({ const Value t201525[] = {i_80313, add(i_80313, Value(2.0))}; invoke(t201524, NM(187), SITE(124304), t201525, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(124303)), undefined, t201523, uint32_t(2)); });
}
// mesh 119898
Value w13602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_80324 = c[0]; Value data_80325 = c[1]; 
Value m3_80326 = made(SHAPE(479), {(G.ids_3502 = Value((num(G.ids_3502) + 1.0)))});
(void)({ const Value t201553 = self; ({ const Value t201554[] = {TX(1388), get(m3_80326, NM(1), SITE(124337)), kind3_80324, ((instanceOf(data_80325, global(NM(485), SITE(124339))) || ({ Value t201556 = get(data_80325, NM(2894), SITE(124340)); !equal(t201556, get(get(data_80325, NM(1626), SITE(124341)), NM(2894), SITE(124342))); })) ? ({ const Value t201555 = data_80325; invoke(t201555, NM(187), SITE(124338), nullptr, uint32_t(0)); }) : data_80325)}; invoke(t201553, NM(935), SITE(124343), t201554, uint32_t(4)); }); });
return m3_80326;
}
// hear 120108
Value w13626(const Call& c) { (void)c;     Value k_80405 = c[0]; Value n3_80406 = c[1]; Value q2_80407 = c[2]; Value up6_80408 = c[3]; 
Box* on13_80409 = box(Value(false));
(void)({ const Value t201798 = Value(function(w13627, "", 1, {n3_80406, Value(reinterpret_cast<uint64_t>(on13_80409), 0), up6_80408, q2_80407}, 2)); set(k_80405, NM(3013), t201798, SITE(124652)); t201798; });
return undefined;
}
// warm11 120120
Value w13628(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3507) && !equal(Value(kindOf(globalOr(NM(3012)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2288)))), TX(24)))) {
(void)(G.spare2_3507 = call(G.born_3506, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t201804 = G.spare2_3507; !truthy(t201804) ? t201804 : Value(!truthy(G.spare22_3508)); }))) {
(void)(G.spare22_3508 = call(G.born_3506, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t201803) { (void)t201803; 
(void)(G.spare22_3508 = null);
} }
return undefined;
}
// spot 122097
Value w13811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81502 = c[0]; Value r_81503 = c[1]; Value c2_81504 = c[2]; Value a2_81505 = c[3]; Value flat9_81506 = c[4]; 
Value l_81507 = get(self, NM(3069), SITE(127096)); Value i_81508 = get(self, NM(3071), SITE(127097));
if ((({ Value t204613 = add(i_81508, Value(54.0)); less(t204613, lengthOf(l_81507, SITE(127098)), 1); }) || less(a2_81505, Value(0.01), 0))) {
return undefined;
}
Value e_81509 = get(self, NM(772), SITE(127099)); double x_81510 = ({ Value t204614 = element(p_81502, 0.0); (num(t204614) - num(element(e_81509, 0.0))); }); double y_81511 = ({ Value t204615 = element(p_81502, 1.0); (num(t204615) - num(element(e_81509, 1.0))); }); double z_81512 = ({ Value t204616 = element(p_81502, 2.0); (num(t204616) - num(element(e_81509, 2.0))); });
if ((({ double t204617 = (x_81510 * num(element(get(self, NM(2226), SITE(127100)), 0.0))); (t204617 + (z_81512 * num(element(get(self, NM(2226), SITE(127101)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_81513 = (truthy(flat9_81506) ? listed({r_81503, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1438), SITE(127102)), 0.0)) * num(r_81503))), Value(0.0), Value((num(element(get(self, NM(1438), SITE(127103)), 2.0)) * num(r_81503)))})); Value Y_81514 = (truthy(flat9_81506) ? listed({Value(0.0), Value((num(element(flat9_81506, 1.0)) * num(r_81503))), r_81503}) : listed({Value(0.0), r_81503, Value(0.0)}));
if (truthy(flat9_81506)) {
(void)({ const double t204618 = (num(element(flat9_81506, 0.0)) * num(r_81503)); put(X_81513, Value(1.0), Value(t204618)); t204618; });
}
Value j_81515 = i_81508;
for (Walk t204619(G.CORN2_3599); t204619.next();) { const Value t204620 = listOf(t204619.now()); Value u_81516 = element(t204620, 0.0); Value v_81517 = element(t204620, 1.0);
{
(void)({ double t204624 = ({ const double t204622 = num(j_81515); j_81515 = Value((t204622 + 1.0)); t204622; }); ({ const double t204623 = ({ double t204621 = (x_81510 + (num(element(X_81513, 0.0)) * num(u_81516))); (t204621 + (num(element(Y_81514, 0.0)) * num(v_81517))); }); put(l_81507, Value(t204624), Value(t204623)); t204623; }); });
(void)({ double t204628 = ({ const double t204626 = num(j_81515); j_81515 = Value((t204626 + 1.0)); t204626; }); ({ const double t204627 = ({ double t204625 = (y_81511 + (num(element(X_81513, 1.0)) * num(u_81516))); (t204625 + (num(element(Y_81514, 1.0)) * num(v_81517))); }); put(l_81507, Value(t204628), Value(t204627)); t204627; }); });
(void)({ double t204632 = ({ const double t204630 = num(j_81515); j_81515 = Value((t204630 + 1.0)); t204630; }); ({ const double t204631 = ({ double t204629 = (z_81512 + (num(element(X_81513, 2.0)) * num(u_81516))); (t204629 + (num(element(Y_81514, 2.0)) * num(v_81517))); }); put(l_81507, Value(t204632), Value(t204631)); t204631; }); });
(void)({ const Value t204634 = u_81516; put(l_81507, Value(({ const double t204633 = num(j_81515); j_81515 = Value((t204633 + 1.0)); t204633; })), t204634); t204634; });
(void)({ const Value t204636 = v_81517; put(l_81507, Value(({ const double t204635 = num(j_81515); j_81515 = Value((t204635 + 1.0)); t204635; })), t204636); t204636; });
(void)({ double t204639 = ({ const double t204637 = num(j_81515); j_81515 = Value((t204637 + 1.0)); t204637; }); ({ const Value t204638 = element(c2_81504, 0.0); put(l_81507, Value(t204639), t204638); t204638; }); });
(void)({ double t204642 = ({ const double t204640 = num(j_81515); j_81515 = Value((t204640 + 1.0)); t204640; }); ({ const Value t204641 = element(c2_81504, 1.0); put(l_81507, Value(t204642), t204641); t204641; }); });
(void)({ double t204645 = ({ const double t204643 = num(j_81515); j_81515 = Value((t204643 + 1.0)); t204643; }); ({ const Value t204644 = element(c2_81504, 2.0); put(l_81507, Value(t204645), t204644); t204644; }); });
(void)({ const Value t204647 = a2_81505; put(l_81507, Value(({ const double t204646 = num(j_81515); j_81515 = Value((t204646 + 1.0)); t204646; })), t204647); t204647; });
}
}
(void)({ const Value t204648 = j_81515; set(self, NM(3071), t204648, SITE(127104)); t204648; });
return undefined;
}
// function 122517
Value w13849(const Call& c) { Globals& G = *now_; (void)c;   const Value i_81726 = c.fn->held_()[0];  Value v_81727 = c[0]; Value k_81728 = c[1]; 
return ({ const Value t205510[] = {Value((num(v_81727) / Jmax(0.04, num(element(get(i_81726, NM(180), SITE(127905)), k_81728))))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205510, uint32_t(3)); });
}
// function 123302
Value w13932(const Call& c) { (void)c;     Value c2_82153 = c[0]; 
return Value(!truthy(get(c2_82153, NM(513), SITE(128660))));
}
// lit5 123805
Value w13981(const Call& c) { (void)c;     Value t_82488 = c[0]; 
return Value((({ Value t207129 = get(t_82488, NM(1366), SITE(129441)); equal(t207129, ({ 0.0; undefined; })); }) || less(get(t_82488, NM(1366), SITE(129442)), Value(0.0), 1)));
}
// high 123870
Value w13998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82551 = c[0]; Value o_82552 = c[1]; 
Value y_82553 = ({ const Value t207234 = (equal(Value(kindOf(t_82551)), TX(86)) ? ({ const Value t207233[] = {t_82551}; call(G.list2_3645, undefined, t207233, uint32_t(1)); }) : t_82551); ({ const Value t207235[] = {Value(function(w13999, "", 1, {o_82552, self}, 2))}; invoke(t207234, NM(41), SITE(129487), t207235, uint32_t(1)); }); });
return listed({({ const Value t207236 = global(NM(39), SITE(129488)); ({ Arr* t207237 = array(1); spread(t207237, y_82553); const Value t207237r = invoke(t207236, NM(251), SITE(129489), t207237->a, uint32_t(t207237->n)); keep(t207237); t207237r; }); }), ({ const Value t207238 = global(NM(39), SITE(129490)); ({ Arr* t207239 = array(1); spread(t207239, y_82553); const Value t207239r = invoke(t207238, NM(252), SITE(129491), t207239->a, uint32_t(t207239->n)); keep(t207239); t207239r; }); })});
}
// round 123901
Value w14005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82588 = c[0]; Value h4_82589 = c[1]; Value r_82590 = c[2]; Value t207289 = c[3]; if (t207289.undef()) t207289 = Value(1.0); Value k_82591 = t207289; 
Value q2_82592 = Value(array());
{ double i_82593 = 0.0;
for (; (i_82593 < 10.0); (i_82593 = (i_82593 + 1.0))) {
(void)({ const Value t207291 = q2_82592; ({ const Value t207292[] = {listed({add(b_82588, Value((num(r_82590) * std::cos(((i_82593 * M_PI) / 5.0))))), add(h4_82589, Value(({ double t207293 = (num(r_82590) * num(k_82591)); (t207293 * std::sin(((i_82593 * M_PI) / 5.0))); })))})}; invoke(t207291, NM(5), SITE(129513), t207292, uint32_t(1)); }); });
} }
return q2_82592;
}
// function 123913
Value w14009(const Call& c) { (void)c;   const Value uf_82606 = c.fn->held_()[0];  const Value t207316 = listOf(c[0]); Value u_82614 = element(t207316, 0.0); 
return Value(less(u_82614, uf_82606, 1));
}
// function 123940
Value w14016(const Call& c) { (void)c;   const Value w_82632 = c.fn->held_()[0];  const Value t207383 = listOf(c[0]); Value u_82639 = element(t207383, 0.0); Value v_82640 = element(t207383, 1.0); Value c2_82641 = element(t207383, 2.0); 
return listed({add(u_82639, Value((num(w_82632) * 0.85))), Value((num(v_82640) - 0.3)), c2_82641});
}
// function 123983
Value w14032(const Call& c) { (void)c;   const Value w_82704 = c.fn->held_()[0]; const Value k2_82715 = c.fn->held_()[1]; const Value h4_82705 = c.fn->held_()[2]; const Value q2_82698 = c.fn->held_()[3]; const Value u_82702 = c.fn->held_()[4]; const Value dx_82716 = c.fn->held_()[5]; const Value v_82703 = c.fn->held_()[6]; const Value dy_82717 = c.fn->held_()[7];  const Value t207548 = listOf(c[0]); Value x_82719 = element(t207548, 0.0); Value y_82720 = element(t207548, 1.0); Value c3_82721 = element(t207548, 2.0); 
double X_82722 = (((num(x_82719) * num(w_82704)) / 2.0) * num(k2_82715)); double Y_82723 = (((num(y_82720) * num(h4_82705)) / 2.0) * num(k2_82715)); Value a2_82724 = ({ const Value t207549 = get(q2_82698, NM(335), SITE(129672)); truthy(t207549) ? t207549 : Value(0.0); });
return listed({Value((num(add(add(u_82702, dx_82716), Value((X_82722 * std::cos(num(a2_82724)))))) - (Y_82723 * std::sin(num(a2_82724))))), add(add(add(v_82703, dy_82717), Value((X_82722 * std::sin(num(a2_82724))))), Value((Y_82723 * std::cos(num(a2_82724))))), c3_82721});
}
// function 124300
Value w14053(const Call& c) { (void)c;     const Value t207920 = listOf(c[0]); Value a2_82791 = element(t207920, 0.0); Value b_82792 = element(t207920, 1.0); 
return listed({add(Value(33.4), a2_82791), add(Value((-13.6)), b_82792)});
}
// door 124315
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82793 = c[0]; 
Value I2_82794 = TX(12803);
(void)({ const Value t207921 = D9_82793; ({ const Value t207922[] = {I2_82794, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t207921, NM(154), SITE(129847), t207922, uint32_t(2)); }); });
(void)({ const Value t207923 = D9_82793; ({ const Value t207924[] = {I2_82794, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207923, NM(192), SITE(129848), t207924, uint32_t(2)); }); });
(void)({ const Value t207925 = D9_82793; ({ const Value t207926[] = {I2_82794, Value(0.4), TX(1408), Value(0.8)}; invoke(t207925, NM(306), SITE(129849), t207926, uint32_t(4)); }); });
(void)({ const Value t207927 = D9_82793; ({ const Value t207928[] = {({ const Value t207929 = D9_82793; ({ const Value t207930[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207929, NM(204), SITE(129850), t207930, uint32_t(5)); }); }), TX(1408)}; invoke(t207927, NM(154), SITE(129851), t207928, uint32_t(2)); }); });
(void)({ const Value t207931 = D9_82793; ({ const Value t207932[] = {({ const Value t207933 = D9_82793; ({ const Value t207934[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207933, NM(204), SITE(129852), t207934, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t207931, NM(306), SITE(129853), t207932, uint32_t(4)); }); });
(void)({ const Value t207935 = D9_82793; ({ const Value t207936[] = {({ const Value t207937 = D9_82793; ({ const Value t207938[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t207937, NM(204), SITE(129854), t207938, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t207935, NM(154), SITE(129855), t207936, uint32_t(4)); }); });
(void)({ const Value t207939 = D9_82793; ({ const Value t207940[] = {TX(12804), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t207939, NM(154), SITE(129856), t207940, uint32_t(4)); }); });
(void)({ const Value t207941 = D9_82793; ({ const Value t207942[] = {TX(12805), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t207941, NM(156), SITE(129857), t207942, uint32_t(5)); }); });
for (Walk t207943(listed({Value(14.0), Value(18.0), Value(22.0)})); t207943.next();) { Value b_82795 = t207943.now();
(void)({ const Value t207944 = D9_82793; ({ const Value t207945[] = {({ const Value t207946 = D9_82793; ({ const Value t207947[] = {b_82795, Value(17.3), add(b_82795, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t207946, NM(204), SITE(129858), t207947, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t207944, NM(154), SITE(129859), t207945, uint32_t(4)); }); });
}
(void)({ const Value t207948 = D9_82793; ({ const Value t207949[] = {TX(12806), Value(0.45), TX(1408), Value(0.7)}; invoke(t207948, NM(156), SITE(129860), t207949, uint32_t(4)); }); });
(void)({ const Value t207950[] = {D9_82793, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_3653, undefined, t207950, uint32_t(4)); });
return undefined;
}
// after 124701
Value w14075(const Call& c) { (void)c;     Value D9_82851 = c[0]; Value P14_82852 = c[1]; Value far6_82853 = c[2]; 
if (truthy(get(D9_82851, NM(240), SITE(130065)))) {
return undefined;
}
double m3_82854 = (truthy(far6_82853) ? 28.0 : 0.0); Value F6_82855 = ({ const Value t208386 = D9_82851; ({ const Value t208387[] = {({ const Value t208388 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t208389[] = {Value(function(w14076, "", 1, {Value(m3_82854)}, 2))}; invoke(t208388, NM(41), SITE(130066), t208389, uint32_t(1)); }); })}; invoke(t208386, NM(571), SITE(130067), t208387, uint32_t(1)); }); });
(void)({ const Value t208390 = P14_82852; ({ const Value t208391[] = {F6_82855, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208390, NM(154), SITE(130068), t208391, uint32_t(2)); }); });
(void)({ const Value t208392 = P14_82852; ({ const Value t208393[] = {F6_82855, Value((num(get(D9_82851, NM(81), SITE(130069))) * (42.0 + m3_82854))), Value((num(get(D9_82851, NM(81), SITE(130070))) * (62.0 + m3_82854))), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t208392, NM(1708), SITE(130071), t208393, uint32_t(4)); }); });
(void)({ const Value t208394 = P14_82852; ({ const Value t208395[] = {({ const Value t208396 = D9_82851; ({ const Value t208397[] = {listed({listed({Value((50.0 + m3_82854)), Value(46.0)}), listed({Value((45.0 + m3_82854)), Value(24.0)}), listed({Value((42.0 + m3_82854)), Value(6.0)}), listed({Value((42.0 + m3_82854)), Value((-8.0))}), listed({Value((46.0 + m3_82854)), Value((-16.0))})}), Value(false)}; invoke(t208396, NM(571), SITE(130072), t208397, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t208394, NM(156), SITE(130073), t208395, uint32_t(4)); }); });
for (Walk t208398(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t208398.next();) { const Value t208399 = listOf(t208398.now()); Value x_82860 = element(t208399, 0.0); Value y_82861 = element(t208399, 1.0);
(void)({ const Value t208400 = P14_82852; ({ const Value t208401[] = {({ const Value t208402 = D9_82851; ({ const Value t208403[] = {({ const Value t208406 = ({ const Value t208404 = D9_82851; ({ const Value t208405[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t208404, NM(40), SITE(130074), t208405, uint32_t(3)); }); }); ({ const Value t208407[] = {Value(function(w14077, "", 1, {x_82860, Value(m3_82854), y_82861}, 2))}; invoke(t208406, NM(41), SITE(130075), t208407, uint32_t(1)); }); })}; invoke(t208402, NM(571), SITE(130076), t208403, uint32_t(1)); }); }), TX(2336)}; invoke(t208400, NM(154), SITE(130077), t208401, uint32_t(2)); }); });
}
if (truthy(far6_82853)) {
return undefined;
}

(void)f14078(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_82852, D9_82851);
(void)f14078(listed({({ const Value t208408 = D9_82851; ({ const Value t208409[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t208408, NM(6), SITE(130078), t208409, uint32_t(3)); }); }), ({ const Value t208410 = D9_82851; ({ const Value t208411[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t208410, NM(6), SITE(130079), t208411, uint32_t(3)); }); })}), 3.4, P14_82852, D9_82851);
(void)f14078(listed({({ const Value t208412 = D9_82851; ({ const Value t208413[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t208412, NM(6), SITE(130080), t208413, uint32_t(3)); }); }), ({ const Value t208414 = D9_82851; ({ const Value t208415[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t208414, NM(6), SITE(130081), t208415, uint32_t(3)); }); })}), 3.2, P14_82852, D9_82851);
return undefined;
}
// P29 126188
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value d_83254 = c[0]; 
Value q2_83255 = ({ const Value t209913 = G.paths_3712; ({ const Value t209914[] = {d_83254}; invoke(t209913, NM(147), SITE(131036), t209914, uint32_t(1)); }); });
if (!truthy(q2_83255)) {
(void)({ const Value t209915 = G.paths_3712; ({ const Value t209916[] = {d_83254, (q2_83255 = ({ const Value t209917[] = {d_83254}; construct(global(NM(342), SITE(131037)), t209917, uint32_t(1)); }))}; invoke(t209915, NM(150), SITE(131038), t209916, uint32_t(2)); }); });
}
return q2_83255;
}
// function 126921
Value w14343(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83577 = c.fn->held_()[0]; const Value f3_83578 = c.fn->held_()[1]; const Value d_83579 = c.fn->held_()[2]; const Value w_83580 = c.fn->held_()[3];  Value p2_83592 = c[0]; 
return ({ const Value t210839[] = {p2_83592, s2_83577, f3_83578, d_83579, w_83580}; call(G.head4_3765, undefined, t210839, uint32_t(5)); });
}
// SOFT5 127443
Value w14412(const Call& c) { (void)c;     Value v_83779 = c[0]; 
return Value((less(v_83779, Value(0.35), 0) ? ((num(v_83779) / 0.35) * 0.9) : (less(v_83779, Value(0.9), 0) ? (0.9 + (((num(v_83779) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_83779)) * 10.0))));
}
// function 127470
Value w14417(const Call& c) { (void)c;     Value q2_83790 = c[0]; 
return Value(({ Value t211319 = get(q2_83790, NM(1143), SITE(131854)); less(t211319, get(q2_83790, NM(839), SITE(131855)), 0); }));
}
// clamp18 127566
Value w14420(const Call& c) { (void)c;     Value x_83872 = c[0]; Value t211419 = c[1]; if (t211419.undef()) t211419 = Value(0.0); Value a2_83873 = t211419; Value t211420 = c[2]; if (t211420.undef()) t211420 = Value(1.0); Value b_83874 = t211420; 
return (less(x_83872, a2_83873, 0) ? a2_83873 : (less(x_83872, b_83874, 1) ? b_83874 : x_83872));
}
// truck 130013
Value w14590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84864 = c[0]; Value v_84865 = c[1]; 
Value r_84866 = get(self, NM(1961), SITE(134497));
if (!truthy(r_84866)) {
return undefined;
}
Value k_84867 = get(v_84865, NM(107), SITE(134498)); Value y_84868 = get(v_84865, NM(33), SITE(134499)); Value X_84869 = ({ const Value t214572 = v_84865; ({ const Value t214573[] = {get(r_84866, NM(0), SITE(134500))}; invoke(t214572, NM(76), SITE(134501), t214573, uint32_t(1)); }); });
if ((less(X_84869, Value((-20.0)), 0) || ({ double t214574 = (num(X_84869) - (7.0 * num(k_84867))); less(Value(t214574), get(v_84865, NM(32), SITE(134502)), 1); }))) {
return undefined;
}

Value Tn_84872 = ({ const Value t214575 = get(self, NM(248), SITE(134503)); truthy(t214575) ? t214575 : Value(function(w14593, "", 1, {}, 2)); });
(void)({ const Value t214577 = ({ const Value t214576 = get(self, NM(3241), SITE(134504)); truthy(t214576) ? t214576 : G.EDGE2_3854; }); set(x_84864, NM(131), t214577, SITE(134505)); t214577; });
(void)({ const Value t214579 = ({ const Value t214578[] = {TX(13277)}; call(Tn_84872, undefined, t214578, uint32_t(1)); }); set(x_84864, NM(49), t214579, SITE(134506)); t214579; });
(void)({ const double t214580 = 1.2; set(x_84864, NM(135), Value(t214580), SITE(134507)); t214580; });
(void)({ const Value t214581 = x_84864; invoke(t214581, NM(132), SITE(134508), nullptr, uint32_t(0)); });
{ double i_84877 = 0.0;
for (; ({ double t214583 = i_84877; less(Value(t214583), lengthOf(G.TRUCK_3885, SITE(134509)), 0); }); (void)(i_84877 = (i_84877 + 2.0))) {
(void)({ const Value t214584 = x_84864; ({ const Value t214585[] = {Value(f14591(({ Value t214586 = G.TRUCK_3885; element(t214586, i_84877); }), X_84869, k_84867)), Value(f14592(({ Value t214587 = G.TRUCK_3885; element(t214587, (i_84877 + 1.0)); }), y_84868, k_84867))}; invoke(t214584, NM(138), SITE(134510), t214585, uint32_t(2)); }); });
} }
(void)({ const Value t214588 = x_84864; invoke(t214588, NM(137), SITE(134511), nullptr, uint32_t(0)); });
(void)({ const Value t214589 = x_84864; invoke(t214589, NM(134), SITE(134512), nullptr, uint32_t(0)); });
(void)({ const Value t214590 = x_84864; invoke(t214590, NM(136), SITE(134513), nullptr, uint32_t(0)); });
(void)({ const Value t214591 = x_84864; invoke(t214591, NM(132), SITE(134514), nullptr, uint32_t(0)); });
(void)({ const Value t214592 = x_84864; ({ const Value t214593[] = {Value(f14591(Value(3.75), X_84869, k_84867)), Value(f14592(Value(2.1), y_84868, k_84867))}; invoke(t214592, NM(139), SITE(134515), t214593, uint32_t(2)); }); });
(void)({ const Value t214594 = x_84864; ({ const Value t214595[] = {Value(f14591(Value(4.6), X_84869, k_84867)), Value(f14592(Value(2.1), y_84868, k_84867))}; invoke(t214594, NM(138), SITE(134516), t214595, uint32_t(2)); }); });
(void)({ const Value t214596 = x_84864; ({ const Value t214597[] = {Value(f14591(Value(5.02), X_84869, k_84867)), Value(f14592(Value(1.45), y_84868, k_84867))}; invoke(t214596, NM(138), SITE(134517), t214597, uint32_t(2)); }); });
(void)({ const Value t214598 = x_84864; ({ const Value t214599[] = {Value(f14591(Value(3.75), X_84869, k_84867)), Value(f14592(Value(1.45), y_84868, k_84867))}; invoke(t214598, NM(138), SITE(134518), t214599, uint32_t(2)); }); });
(void)({ const Value t214600 = x_84864; invoke(t214600, NM(137), SITE(134519), nullptr, uint32_t(0)); });
(void)({ const Value t214602 = ({ const Value t214601[] = {TX(13278)}; call(Tn_84872, undefined, t214601, uint32_t(1)); }); set(x_84864, NM(49), t214602, SITE(134520)); t214602; });
(void)({ const Value t214603 = x_84864; invoke(t214603, NM(134), SITE(134521), nullptr, uint32_t(0)); });
(void)({ const Value t214604 = x_84864; invoke(t214604, NM(136), SITE(134522), nullptr, uint32_t(0)); });
(void)({ const Value t214606 = ({ const Value t214605[] = {TX(13279)}; call(Tn_84872, undefined, t214605, uint32_t(1)); }); set(x_84864, NM(131), t214606, SITE(134523)); t214606; });
(void)({ const double t214607 = 1.6; set(x_84864, NM(135), Value(t214607), SITE(134524)); t214607; });
(void)({ const Value t214608 = x_84864; invoke(t214608, NM(132), SITE(134525), nullptr, uint32_t(0)); });
(void)({ const Value t214609 = x_84864; ({ const Value t214610[] = {Value(f14591(Value(2.3), X_84869, k_84867)), Value(f14592(Value(1.0), y_84868, k_84867))}; invoke(t214609, NM(139), SITE(134526), t214610, uint32_t(2)); }); });
(void)({ const Value t214611 = x_84864; ({ const Value t214612[] = {Value(f14591(Value(0.15), X_84869, k_84867)), Value(f14592(Value(2.1), y_84868, k_84867))}; invoke(t214611, NM(138), SITE(134527), t214612, uint32_t(2)); }); });
(void)({ const Value t214613 = x_84864; ({ const Value t214614[] = {Value(f14591(Value(1.2), X_84869, k_84867)), Value(f14592(Value(1.0), y_84868, k_84867))}; invoke(t214613, NM(138), SITE(134528), t214614, uint32_t(2)); }); });
(void)({ const Value t214615 = x_84864; ({ const Value t214616[] = {Value(f14591(Value(0.15), X_84869, k_84867)), Value(f14592(Value(2.1), y_84868, k_84867))}; invoke(t214615, NM(139), SITE(134529), t214616, uint32_t(2)); }); });
(void)({ const Value t214617 = x_84864; ({ const Value t214618[] = {Value(f14591(({ const Value t214619[] = {Value(0.15), Value((-0.5)), get(r_84866, NM(3240), SITE(134530))}; call(G.mix13_3817, undefined, t214619, uint32_t(3)); }), X_84869, k_84867)), Value(f14592(({ const Value t214620[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_84866, NM(603), SITE(134531)))))), get(r_84866, NM(3240), SITE(134532))}; call(G.mix13_3817, undefined, t214620, uint32_t(3)); }), y_84868, k_84867))}; invoke(t214617, NM(138), SITE(134533), t214618, uint32_t(2)); }); });
(void)({ const Value t214621 = x_84864; invoke(t214621, NM(136), SITE(134534), nullptr, uint32_t(0)); });
for (Walk t214622(listed({Value(1.25), Value(5.1)})); t214622.next();) { Value q2_84878 = t214622.now();
{
double a2_84879 = f14591(q2_84878, X_84869, k_84867); double b_84880 = f14592(Value(0.42), y_84868, k_84867); double R3_84881 = (0.42 * num(k_84867));
(void)({ const double t214623 = 1.1; set(x_84864, NM(135), Value(t214623), SITE(134535)); t214623; });
(void)({ const Value t214625 = ({ const Value t214624 = get(self, NM(3241), SITE(134536)); truthy(t214624) ? t214624 : G.EDGE2_3854; }); set(x_84864, NM(131), t214625, SITE(134537)); t214625; });
for (Walk t214626(listed({listed({Value(1.0), TX(220)}), listed({Value(0.6), TX(2520)}), listed({Value(0.46), TX(13280)}), listed({Value(0.2), TX(13095)})})); t214626.next();) { const Value t214627 = listOf(t214626.now()); Value m3_84882 = element(t214627, 0.0); Value c2_84883 = element(t214627, 1.0);
{
(void)({ const Value t214629 = ({ const Value t214628[] = {c2_84883}; call(Tn_84872, undefined, t214628, uint32_t(1)); }); set(x_84864, NM(49), t214629, SITE(134538)); t214629; });
(void)({ const Value t214630 = x_84864; invoke(t214630, NM(132), SITE(134539), nullptr, uint32_t(0)); });
(void)({ const Value t214631 = x_84864; ({ const Value t214632[] = {Value(a2_84879), Value(b_84880), Value((R3_84881 * num(m3_84882))), Value(0.0), Value(G.TAU60_3810)}; invoke(t214631, NM(146), SITE(134540), t214632, uint32_t(5)); }); });
(void)({ const Value t214633 = x_84864; invoke(t214633, NM(134), SITE(134541), nullptr, uint32_t(0)); });
if (less(m3_84882, Value(0.5), 1)) {
(void)({ const Value t214634 = x_84864; invoke(t214634, NM(136), SITE(134542), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t214636 = ({ const Value t214635[] = {TX(220)}; call(Tn_84872, undefined, t214635, uint32_t(1)); }); set(x_84864, NM(49), t214636, SITE(134543)); t214636; });
{ double n3_84884 = 0.0;
for (; (n3_84884 < 6.0); (n3_84884 = (n3_84884 + 1.0))) {
{
Value u_84885 = ({ Value t214639 = get(r_84866, NM(32), SITE(134544)); add(t214639, Value((({ double t214638 = n3_84884; (t214638 * G.TAU60_3810); }) / 6.0))); });
(void)({ const Value t214640 = x_84864; invoke(t214640, NM(132), SITE(134545), nullptr, uint32_t(0)); });
(void)({ const Value t214641 = x_84864; ({ const Value t214642[] = {Value((a2_84879 + ((std::cos(num(u_84885)) * R3_84881) * 0.36))), Value((b_84880 + ((std::sin(num(u_84885)) * R3_84881) * 0.36))), Value((R3_84881 * 0.075)), Value(0.0), Value(G.TAU60_3810)}; invoke(t214641, NM(146), SITE(134546), t214642, uint32_t(5)); }); });
(void)({ const Value t214643 = x_84864; invoke(t214643, NM(134), SITE(134547), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_84873 = std::sin((num(get(self, NM(94), SITE(134548))) * 9.0));
(void)({ const Value t214644 = ((s2_84873 > 0.0) ? get(G.C_113, NM(58), SITE(134549)) : TX(13281)); set(x_84864, NM(49), t214644, SITE(134550)); t214644; });
(void)({ const Value t214645 = x_84864; ({ const Value t214646[] = {Value(f14591(Value(4.2), X_84869, k_84867)), Value(f14592(Value(2.38), y_84868, k_84867)), Value((0.3 * num(k_84867))), Value((0.12 * num(k_84867)))}; invoke(t214645, NM(235), SITE(134551), t214646, uint32_t(4)); }); });
if ((s2_84873 > 0.4)) {
{
(void)({ const Value t214647 = get(G.C_113, NM(58), SITE(134552)); set(x_84864, NM(131), t214647, SITE(134553)); t214647; });
(void)({ const double t214648 = 0.5; set(x_84864, NM(151), Value(t214648), SITE(134554)); t214648; });
(void)({ const double t214649 = 1.0; set(x_84864, NM(135), Value(t214649), SITE(134555)); t214649; });
(void)({ const Value t214650 = x_84864; invoke(t214650, NM(132), SITE(134556), nullptr, uint32_t(0)); });
{ double d_84886 = (-1.0);
for (; (d_84886 < 2.0); (void)(d_84886 = (d_84886 + 2.0))) {
{
(void)({ const Value t214652 = x_84864; ({ const Value t214653[] = {Value(({ double t214654 = f14591(Value(4.05), X_84869, k_84867); (t214654 + ((d_84886 * 0.4) * num(k_84867))); })), Value(f14592(Value(2.45), y_84868, k_84867))}; invoke(t214652, NM(139), SITE(134557), t214653, uint32_t(2)); }); });
(void)({ const Value t214655 = x_84864; ({ const Value t214656[] = {Value(({ double t214657 = f14591(Value(4.05), X_84869, k_84867); (t214657 + ((d_84886 * 0.8) * num(k_84867))); })), Value(f14592(Value(2.6), y_84868, k_84867))}; invoke(t214655, NM(138), SITE(134558), t214656, uint32_t(2)); }); });
}
} }
(void)({ const Value t214658 = x_84864; invoke(t214658, NM(136), SITE(134559), nullptr, uint32_t(0)); });
(void)({ const double t214659 = 1.0; set(x_84864, NM(151), Value(t214659), SITE(134560)); t214659; });
}
}
return undefined;
}
// rider 130765
Value w14642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85389 = c[0]; Value q2_85390 = c[1]; Value lit6_85391 = c[2]; 
Value a2_85392 = ({ Value t215828; t215828 = ({ const Value t215829 = get(self, NM(484), SITE(135577)); if (t215829.none()) goto L215827; get(t215829, NM(1621), SITE(135578)); }); L215827: t215828; });
if (((!truthy(a2_85392) || !equal(get(get(self, NM(99), SITE(135579)), NM(9), SITE(135580)), TX(1209))) || !truthy(get(get(self, NM(484), SITE(135581)), NM(2003), SITE(135582))))) {
return undefined;
}
double m3_85393 = 88.0; double W6_85394 = 192.0; double H5_85395 = 224.0; Value h4_85396 = get(({ const Value t215830 = get(A3_85389, NM(1405), SITE(135583)); ({ const Value t215831[] = {({ Value t215832 = get(q2_85390, NM(6), SITE(135584)); add(t215832, get(a2_85392, NM(0), SITE(135585))); }), Value(object())}; invoke(t215830, NM(6), SITE(135586), t215831, uint32_t(2)); }); }), NM(100), SITE(135587)); double turn4_85397 = ({ Value t215833 = add(Value(((-M_PI) / 2.0)), h4_85396); (num(t215833) - num(get(A3_85389, NM(819), SITE(135588)))); });
(void)({ const Value t215834 = self; ({ const Value t215835[] = {A3_85389, TX(653), Value(W6_85394), Value(H5_85395), Value(m3_85393), Value(function(w14643, "", 1, {a2_85392, Value(turn4_85397), Value(W6_85394), Value(H5_85395), Value(m3_85393)}, 2)), ({ const Value t215836 = self; ({ const Value t215837[] = {A3_85389, q2_85390, Value(({ Value t215839 = get(a2_85392, NM(0), SITE(135589)); Jmin(num(t215839), num(({ const Value t215838 = self; invoke(t215838, NM(912), SITE(135590), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(571), SITE(135591)), NM(77), SITE(135592))) * 0.5)), Value(((-10.0) / m3_85393))}; invoke(t215836, NM(6), SITE(135593), t215837, uint32_t(5)); }); }), ({ const Value t215840 = lit6_85391; ({ const Value t215841[] = {Value(function(w14644, "", 1, {}, 2))}; invoke(t215840, NM(41), SITE(135594), t215841, uint32_t(1)); }); })}; invoke(t215834, NM(1653), SITE(135595), t215835, uint32_t(8)); }); });
return undefined;
}
// X 131293
double f14694(Value m3_85612, double eye3_85594, double k_85593) { 
return ((num(m3_85612) - eye3_85594) * k_85593);
}
Value w14694(const Call& c) { (void)c; const double eye3_85594 = num(c.fn->held_()[0]); const double k_85593 = num(c.fn->held_()[1]); return Value(f14694(c[0], eye3_85594, k_85593)); }
// function 132964
Value w14878(const Call& c) { (void)c;   const Value v3_86144 = c.fn->held_()[0];  Value o_86145 = c[0]; 
return Value(equal(element(o_86145, 0.0), v3_86144));
}
// function 133374
Value w14981(const Call& c) { (void)c;     Value e_86342 = c[0]; 
return Value((({ Value t219619 = ({ const Value t219615 = e_86342; ({ const Value t219616[] = {TX(1904), TX(13515), TX(97)}; invoke(t219615, NM(6), SITE(139214), t219616, uint32_t(3)); }); }); (num(t219619) * num(({ const Value t219617 = e_86342; ({ const Value t219618[] = {Value((-1.0)), Value(4.0)}; invoke(t219617, NM(350), SITE(139215), t219618, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133414
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value e_86379 = c[0]; 
return Value((({ Value t219841 = ({ Value t219838 = ({ const Value t219835 = e_86379; ({ const Value t219836[] = {TX(7391)}; invoke(t219835, NM(6), SITE(139321), t219836, uint32_t(1)); }); }); add(t219838, Value((0.5 * num(({ const Value t219837[] = {e_86379, TX(1842), TX(7443)}; call(G.at9_3983, undefined, t219837, uint32_t(3)); }))))); }); (num(t219841) * num(({ const Value t219839 = e_86379; ({ const Value t219840[] = {Value((-4.0)), Value(1.0)}; invoke(t219839, NM(350), SITE(139322), t219840, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133425
Value w15029(const Call& c) { (void)c;     Value e_86390 = c[0]; 
return Value(({ double t219902 = ({ Value t219900 = ({ const Value t219897 = e_86390; ({ const Value t219898[] = {TX(7391), TX(168), TX(13183), TX(97)}; invoke(t219897, NM(6), SITE(139350), t219898, uint32_t(4)); }); }); (num(t219900) * (truthy(({ const Value t219899 = get(e_86390, NM(1290), SITE(139351)); truthy(t219899) ? t219899 : Value(less(get(e_86390, NM(69), SITE(139352)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t219902 * num(({ Value t219901 = get(e_86390, NM(292), SITE(139353)); add(t219901, Value((0.7 * num(get(e_86390, NM(3417), SITE(139354)))))); }))); }));
}
// function 133438
Value w15040(const Call& c) { (void)c;     Value e_86401 = c[0]; 
return Value((({ double t219990 = ({ Value t219987 = ({ const Value t219983 = e_86401; ({ const Value t219984[] = {TX(13183)}; invoke(t219983, NM(6), SITE(139394), t219984, uint32_t(1)); }); }); (num(t219987) * num(({ const Value t219985 = e_86401; ({ const Value t219986[] = {Value((-3.0)), Value(2.0)}; invoke(t219985, NM(350), SITE(139395), t219986, uint32_t(2)); }); }))); }); (t219990 * num(({ const Value t219988 = e_86401; ({ const Value t219989[] = {Value(52.0), Value(196.0)}; invoke(t219988, NM(368), SITE(139396), t219989, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133736
Value w15278(const Call& c) { (void)c;     Value e_86647 = c[0]; 
return Value(({ double t221550 = ({ Value t221547 = ({ Value t221545 = ({ Value t221544 = get(e_86647, NM(292), SITE(140178)); add(t221544, get(e_86647, NM(3417), SITE(140179))); }); add(t221545, Value((0.2 * num(get(e_86647, NM(223), SITE(140180)))))); }); (num(t221547) * (truthy(({ const Value t221546 = get(e_86647, NM(1290), SITE(140181)); truthy(t221546) ? t221546 : Value(less(get(e_86647, NM(69), SITE(140182)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t221550 * num(({ const Value t221548 = e_86647; ({ const Value t221549[] = {TX(13183), TX(44), TX(168)}; invoke(t221548, NM(6), SITE(140183), t221549, uint32_t(3)); }); }))); }));
}
// function 134332
Value w15362(const Call& c) { Globals& G = *now_; (void)c;   const Value e_86928 = c.fn->held_()[0];  const Value t222739 = listOf(c[0]); Value k_86948 = element(t222739, 0.0); Value L2_86949 = element(t222739, 1.0); Value f3_86950 = element(t222739, 2.0); 
return listed({k_86948, L2_86949, Value(({ Value t222746 = ({ const Value t222740[] = {({ const Value t222741[] = {e_86928}; call(f3_86950, undefined, t222741, uint32_t(1)); })}; call(G.lim4_4002, undefined, t222740, uint32_t(1)); }); (num(t222746) * (equal(k_86948, TX(798)) ? 1.0 : ({ double t222745 = ({ double t222744 = (1.0 - num(({ const Value t222742[] = {Value((num(get(e_86928, NM(237), SITE(141266))) / 14.0))}; call(G.lim4_4002, undefined, t222742, uint32_t(1)); }))); (t222744 * ((((less(get(e_86928, NM(69), SITE(141268)), Value(0.1), 1) && !equal(k_86948, TX(13593))) && !equal(k_86948, TX(13594))) && !equal(k_86948, TX(13595))) ? (1.0 - (0.85 * num(({ const Value t222743[] = {Value((num(get(e_86928, NM(69), SITE(141267))) * 2.0))}; call(G.lim4_4002, undefined, t222743, uint32_t(1)); })))) : 1.0)); }); (t222745 * (1.0 - num(get(e_86928, NM(816), SITE(141269))))); }))); }))});
}
// box10 136307
Value f15600(Value a2_87858, Value b_87859, Value c2_87860, Value d_87861, Value f3_87862, Value s3_87863, Value lw_87864, Value r_87865, Value x_87836) { Globals& G = *now_; if (missing(s3_87863)) s3_87863 = G.INK8_4055; if (missing(lw_87864)) lw_87864 = Value(1.0); if (missing(r_87865)) r_87865 = Value(1.5); 
(void)({ const Value t225902 = x_87836; invoke(t225902, NM(132), SITE(144222), nullptr, uint32_t(0)); });
if (truthy(get(x_87836, NM(1468), SITE(144223)))) { (void)({ const Value t225903 = x_87836; ({ const Value t225904[] = {a2_87858, b_87859, c2_87860, d_87861, r_87865}; invoke(t225903, NM(1468), SITE(144224), t225904, uint32_t(5)); }); });
 } else { (void)({ const Value t225905 = x_87836; ({ const Value t225906[] = {a2_87858, b_87859, c2_87860, d_87861}; invoke(t225905, NM(227), SITE(144225), t225906, uint32_t(4)); }); });
 }
if (truthy(f3_87862)) {
{
(void)({ const Value t225907 = f3_87862; set(x_87836, NM(49), t225907, SITE(144226)); t225907; });
(void)({ const Value t225908 = x_87836; invoke(t225908, NM(134), SITE(144227), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_87863)) {
{
(void)({ const Value t225909 = s3_87863; set(x_87836, NM(131), t225909, SITE(144228)); t225909; });
(void)({ const Value t225910 = lw_87864; set(x_87836, NM(135), t225910, SITE(144229)); t225910; });
(void)({ const Value t225911 = x_87836; invoke(t225911, NM(136), SITE(144230), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w15600(const Call& c) { (void)c; const Value x_87836 = c.fn->held_()[0]; return Value(f15600(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_87836)); }
// R3 136488
double f15603(Box* s2_87853) { 
return (num((s2_87853->v = Value(Jmod((num(s2_87853->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// dry 137197
Value w15646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88207 = get(self, NM(91), SITE(144962));
return ({ const Value t226796 = ({ const Value t226795 = get(self, NM(1167), SITE(144963)); truthy(t226795) ? t226795 : Value(!truthy(h4_88207)); }); truthy(t226796) ? t226796 : Value(!((((((less(get(h4_88207, NM(69), SITE(144964)), Value(0.02), 1) || less(get(h4_88207, NM(463), SITE(144965)), Value(0.05), 1)) || less(get(h4_88207, NM(2700), SITE(144966)), Value(0.02), 1)) || less(get(h4_88207, NM(2680), SITE(144967)), Value(0.02), 1)) || less(get(h4_88207, NM(1260), SITE(144968)), Value(0.02), 1)) || less(get(h4_88207, NM(1187), SITE(144969)), Value(0.1), 1)) || less(get(h4_88207, NM(237), SITE(144970)), Value((-4.0)), 0))); });
}
// goTo 137933
Value w15705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88586 = c[0]; 
Value g_88587 = ({ Value t227758; t227758 = ({ const Value t227760 = ({ Value t227759 = G.GO3_4100; element(t227759, get(get(self, NM(150), SITE(145892)), NM(62), SITE(145893))); }); if (t227760.none()) goto L227757; ({ const Value t227761[] = {Value(function(w15706, "", 1, {type_88586}, 2))}; invoke(t227760, NM(326), SITE(145894), t227761, uint32_t(1)); }); }); L227757: t227758; });
if (!truthy(g_88587)) {
return Value(false);
}
if (!truthy(get(self, NM(90), SITE(145895)))) {
(void)({ const Value t227762 = self; invoke(t227762, NM(425), SITE(145896), nullptr, uint32_t(0)); });
}
Value w_88588 = get(self, NM(90), SITE(145897)); Value s0_88589 = ({ const Value t227763 = w_88588; ({ const Value t227764[] = {type_88586, add(({ Value t227765 = get(self, NM(1680), SITE(145898)); add(t227765, element(g_88587, 2.0)); }), Value(6000.0))}; invoke(t227763, NM(375), SITE(145899), t227764, uint32_t(2)); }); });
if (looseEqual(s0_88589, null)) {
return Value(false);
}
double p_88590 = (num(s0_88589) - num(element(g_88587, 2.0)));
{ double q2_88592 = p_88590;
for (; ({ double t227767 = q2_88592; (t227767 > (p_88590 - 3000.0)); }); (void)(q2_88592 = (q2_88592 - 100.0))) {
if (((std::fabs(num(get(({ const Value t227768 = w_88588; ({ const Value t227769[] = {Value(q2_88592), Value(12.0)}; invoke(t227768, NM(6), SITE(145900), t227769, uint32_t(2)); }); }), NM(364), SITE(145901)))) < 0.035) && !truthy(({ const Value t227772 = ({ const Value t227770 = w_88588; ({ const Value t227771[] = {Value((q2_88592 - 200.0)), Value((q2_88592 + 300.0))}; invoke(t227770, NM(83), SITE(145902), t227771, uint32_t(2)); }); }); ({ const Value t227773[] = {Value(function(w15707, "", 1, {}, 2))}; invoke(t227772, NM(8), SITE(145903), t227773, uint32_t(1)); }); })))) {
{
(void)(p_88590 = q2_88592);
break;
}
}
} }
(void)({ const double t227774 = Jmax(1200.0, p_88590); set(self, NM(1680), Value(t227774), SITE(145904)); t227774; });
(void)({ const Value t227775 = self; ({ const Value t227776[] = {Value(true)}; invoke(t227775, NM(54), SITE(145905), t227776, uint32_t(1)); }); });
(void)({ const Value t227777 = null; set(self, NM(90), t227777, SITE(145906)); t227777; });
return element(g_88587, 1.0);
}
// three 138096
Value w15720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(150), SITE(146154)), NM(2235), SITE(146155))) && !truthy(get(self, NM(3278), SITE(146156)))));
}
// function 138766
Value w15801(const Call& c) { (void)c;     const Value t228945 = listOf(c[0]); Value a2_88915 = element(t228945, 0.0); Value b_88916 = element(t228945, 1.0); 
return glue({TX(13793), a2_88915, TX(13794), b_88916, TX(13795)});
}
// function 140085
Value w15904(const Call& c) { (void)c;     Value x_89180 = c[0]; 
return element(x_89180, 1.0);
}
// function 140259
Value w15948(const Call& c) { (void)c;     Value x_89270 = c[0]; Value y_89271 = c[1]; 
return Value((num(y_89271) - num(x_89270)));
}
// function 140701
Value w16023(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89374 = c.fn->held_()[0];  Value c3_89376 = c[0]; 
return ({ const Value t230037 = ({ const Value t230036[] = {s2_89374, c3_89376}; call(G.fit_4299, undefined, t230036, uint32_t(2)); }); !truthy(t230037) ? t230037 : Value((f4395(c3_89376) > 1200.0)); });
}
// ok 140719
Value w16072(const Call& c) { (void)c;      
return Value(true);
}
// function 140884
Value w16095(const Call& c) { (void)c;   const Value id_89444 = c.fn->held_()[0];  Value x_89452 = c[0]; 
return Value(({ Value t230218 = get(x_89452, NM(1), SITE(148395)); equal(t230218, Value(num(id_89444))); }));
}
// function 142721
Value w16271(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89877 = c.fn->held_()[0]; const Value c2_89880 = c.fn->held_()[1];  Value x_89900 = c[0]; 
return ({ const Value t231939[] = {s2_89877, c2_89880, x_89900}; call(G.spell2_4273, undefined, t231939, uint32_t(3)); });
}
// function 142733
Value w16290(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89930 = c[0]; 
return ({ const Value t232044[] = {c3_89930}; call(G.winterCar_4347, undefined, t232044, uint32_t(1)); });
}
// function 142758
Value w16311(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89932 = c.fn->held_()[0]; const Value c2_89935 = c.fn->held_()[1]; const Value off3_89965 = c.fn->held_()[2];  Value h4_89969 = c[0]; 
Value have2_89970 = ({ const Value t232325 = ({ const Value t232324 = get(s2_89932, NM(3600), SITE(150303)); truthy(t232324) ? t232324 : Value(array()); }); ({ const Value t232326[] = {get(h4_89969, NM(86), SITE(150304))}; invoke(t232325, NM(241), SITE(150305), t232326, uint32_t(1)); }); });
return ({ const Value t232327[] = {get(h4_89969, NM(18), SITE(150306)), listed({TX(302), get(c2_89935, NM(1), SITE(150307)), get(h4_89969, NM(86), SITE(150308))}), made(SHAPE(2298), {get(h4_89969, NM(86), SITE(150309)), (truthy(have2_89970) ? Value(0.0) : get(h4_89969, NM(452), SITE(150310))), ({ const Value t232329 = glue({({ const Value t232328 = get(h4_89969, NM(451), SITE(150311)); truthy(t232328) ? t232328 : TX(26); }), (truthy(have2_89970) ? TX(14429) : TX(26))}); invoke(t232329, NM(1025), SITE(150312), nullptr, uint32_t(0)); }), off3_89965})}; call(G.ch_4359, undefined, t232327, uint32_t(3)); });
}
// plan 143149
Value w16423(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6049;
}
// sheet9 143890
Value f16488(Value a2_90353, Value b_90354, Value c2_90355, Value d_90356, Value main_90357, Value u_90358, Value paper2_90345, Value p_90351) { 
if (!truthy(paper2_90345)) {
{
(void)({ const Value t233487 = p_90351; ({ const Value t233488[] = {a2_90353, b_90354, Value((num(c2_90355) - num(a2_90353))), Value((num(d_90356) - num(b_90354))), TX(14609), Value(0.0)}; invoke(t233487, NM(97), SITE(151710), t233488, uint32_t(6)); }); });
{ Value y_90359 = add(b_90354, Value(0.09));
for (; less(y_90359, d_90356, 0); (void)(y_90359 = add(y_90359, Value(0.13)))) {
(void)({ const Value t233490 = p_90351; ({ const Value t233491[] = {listed({listed({a2_90353, y_90359}), listed({c2_90355, add(y_90359, Value(0.015))})}), TX(14613), Value(0.006)}; invoke(t233490, NM(156), SITE(151711), t233491, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t233492 = p_90351; ({ const Value t233493[] = {a2_90353, b_90354, Value((num(c2_90355) - num(a2_90353))), Value((num(d_90356) - num(b_90354))), (truthy(double(i32(num(u_90358)) & i32(1.0))) ? TX(14614) : TX(14608)), Value(0.0)}; invoke(t233492, NM(97), SITE(151712), t233493, uint32_t(6)); }); });
{ double y_90360 = (num(d_90356) - 0.05);
for (; less(Value(y_90360), b_90354, 1); (void)(y_90360 = (y_90360 - 0.034))) {
{ Value q2_90361 = add(a2_90353, Value(0.03));
for (; less(q2_90361, c2_90355, 0); (void)(q2_90361 = add(q2_90361, Value(0.15)))) {
if ((((!truthy(main_90357) || ({ double t233496 = y_90360; (t233496 < (num(element(main_90357, 1.0)) - 0.02)); })) || ({ double t233497 = y_90360; less(Value(t233497), add(element(main_90357, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t233498 = add(q2_90361, Value(0.06)); (num(t233498) - num(element(main_90357, 0.0))); })) > 0.36))) {
(void)({ const Value t233499 = p_90351; ({ const Value t233500[] = {listed({listed({q2_90361, Value(y_90360)}), listed({add(q2_90361, Value(0.12)), Value(y_90360)})}), TX(14615), Value(0.009)}; invoke(t233499, NM(156), SITE(151713), t233500, uint32_t(3)); }); });
}
} }
} }
{ Value q2_90362 = add(a2_90353, Value(0.5));
for (; less(q2_90362, c2_90355, 0); (void)(q2_90362 = add(q2_90362, Value(0.5)))) {
(void)({ const Value t233502 = p_90351; ({ const Value t233503[] = {listed({listed({q2_90362, b_90354}), listed({add(q2_90362, Value(0.02)), d_90356})}), TX(14616), Value(0.008)}; invoke(t233502, NM(156), SITE(151714), t233503, uint32_t(3)); }); });
} }
if (truthy(main_90357)) {
{
(void)({ const Value t233504 = p_90351; ({ const Value t233505[] = {Value((num(element(main_90357, 0.0)) - 0.34)), Value((num(element(main_90357, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(14608), Value(0.0)}; invoke(t233504, NM(97), SITE(151715), t233505, uint32_t(6)); }); });
(void)({ const Value t233506 = p_90351; ({ const Value t233507[] = {TX(14617), element(main_90357, 0.0), add(element(main_90357, 1.0), Value(0.092)), Value(0.086), TX(13127)}; invoke(t233506, NM(93), SITE(151716), t233507, uint32_t(5)); }); });
(void)({ const Value t233508 = p_90351; ({ const Value t233509[] = {TX(14618), element(main_90357, 0.0), add(element(main_90357, 1.0), Value(0.012)), Value(0.086), TX(13127)}; invoke(t233508, NM(93), SITE(151717), t233509, uint32_t(5)); }); });
}
}
return undefined;
}
// HIGH 144360
Value w16555(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4448);
}
// function 145142
Value w16646(const Call& c) { (void)c;     Value c2_90729 = c[0]; 
return ({ const Value t234392 = get(get(c2_90729, NM(601), SITE(152360)), NM(218), SITE(152361)); ({ const Value t234393[] = {Value(function(w16647, "", 2, {c2_90729}, 2))}; invoke(t234392, NM(12), SITE(152362), t234393, uint32_t(1)); }); });
}
// at 145557
Value w16740(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90971 = c.fn->held_()[0]; const Value t0_90972 = c.fn->held_()[1];  Value t_90973 = c[0]; 
return made(SHAPE(2356), {({ const Value t235009 = w_90971; ({ const Value t235010[] = {t_90973}; invoke(t235009, NM(6), SITE(152844), t235010, uint32_t(1)); }); }), made(SHAPE(2357), {TX(3663), ({ const Value t235011[] = {t_90973, add(t0_90972, Value(0.6)), add(t0_90972, Value(5.0))}; call(G.on4_4446, undefined, t235011, uint32_t(3)); })})});
}
// things 145620
Value w16789(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_4526;
}
// S18 146142
Value w16831(const Call& c) { Globals& G = *now_; (void)c;     Value t_91093 = c[0]; Value a2_91094 = c[1]; Value b_91095 = c[2]; 
return ({ const Value t235286[] = {Value(({ double t235287 = (num(t_91093) - num(a2_91094)); (t235287 / (num(b_91095) - num(a2_91094))); }))}; call(G.ease16_4531, undefined, t235286, uint32_t(1)); });
}
// function 146742
Value w16879(const Call& c) { (void)c;     Value c2_91217 = c[0]; 
return ({ const Value t235721 = c2_91217; ({ const Value t235722[] = {TX(3498), Value(function(w16880, "", 1, {c2_91217}, 2))}; invoke(t235721, NM(2073), SITE(153353), t235722, uint32_t(2)); }); });
}
// at 146952
Value w16919(const Call& c) { (void)c;   const Value a2_91305 = c.fn->held_()[0];  Value t_91307 = c[0]; 
Value q2_91308 = ({ const Value t235948 = a2_91305; ({ const Value t235949[] = {t_91307}; invoke(t235948, NM(6), SITE(153580), t235949, uint32_t(1)); }); });
return ({ Obj* t235950 = object(2); copyInto(t235950, q2_91308); t235950->put(NM(508), ({ Arr* t235951 = array(1); spread(t235951, ({ const Value t235952 = get(q2_91308, NM(508), SITE(153581)); truthy(t235952) ? t235952 : Value(array()); })); Value{t235951}; })); Value{t235950}; });
}
// function 147091
Value w16958(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91413 = c.fn->held_()[0];  Value c2_91415 = c[0]; 
return (truthy(get(get(c2_91415, NM(601), SITE(153811)), NM(892), SITE(153812))) ? ({ const Value t236302 = get(G.STORIES2_4574, NM(3598), SITE(153810)); const Value t236303 = element(t236302, Value(1.0)); ({ const Value t236304[] = {c2_91415}; call(t236303, t236302, t236304, uint32_t(1)); }); }) : ({ const Value t236305[] = {c2_91415}; call(f3_91413, undefined, t236305, uint32_t(1)); }));
}
// function 147101
Value w16967(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147247
Value w16984(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_91454 = c.fn->held_()[0]; const double L2_91453 = num(c.fn->held_()[1]); const Value R3_91451 = c.fn->held_()[2]; const bool truck3_91456 = truthy(c.fn->held_()[3]); const Value day17_91455 = c.fn->held_()[4]; const Value shop2_91444 = c.fn->held_()[5];  Value p2_91459 = c[0]; 
double W6_91460 = (num(E2_91454) - L2_91453);
{ double a2_91461 = 0.0; double n3_91462 = 0.0;
for (; (a2_91461 < W6_91460); (n3_91462 = (n3_91462 + 1.0))) {
{
double b_91463 = (0.15 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_91456 && (a2_91461 > 0.3)) && (a2_91461 < 1.95))) {
(void)({ const Value t236399 = p2_91459; ({ const Value t236400[] = {Value(a2_91461), Value(0.0), Value(Jmin((b_91463 - 0.008), (W6_91460 - a2_91461))), Value(2.72), glue({TX(2251), Value(double(i32((62.0 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((34.0 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236399, NM(97), SITE(153865), t236400, uint32_t(6)); }); });
} else {
if ((a2_91461 < 1.95)) {
(void)({ const Value t236401 = p2_91459; ({ const Value t236402[] = {Value(a2_91461), Value(2.32), Value(Jmin(b_91463, (1.95 - a2_91461))), Value(0.4), TX(13058), Value(0.0)}; invoke(t236401, NM(97), SITE(153866), t236402, uint32_t(6)); }); });
}
}
{ double e_91464 = 0.0;
for (; (e_91464 < 3.0); (e_91464 = (e_91464 + 1.0))) {
if (!((truck3_91456 && (a2_91461 > 0.3)) && (a2_91461 < 1.95))) {
(void)({ const Value t236404 = p2_91459; ({ const Value t236405[] = {listed({listed({Value(({ double t236406 = a2_91461; (t236406 + (b_91463 * num(call(R3_91451, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t236407 = a2_91461; (t236407 + (b_91463 * num(call(R3_91451, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(14949), Value(0.006)}; invoke(t236404, NM(156), SITE(153867), t236405, uint32_t(3)); }); });
}
} }
(void)(a2_91461 = (a2_91461 + b_91463));
}
} }
for (Walk t236408(listed({Value(0.55), Value(1.95)})); t236408.next();) { Value y_91465 = t236408.now();
(void)({ const Value t236409 = p2_91459; ({ const Value t236410[] = {Value((truck3_91456 ? 1.95 : 0.0)), y_91465, Value((truck3_91456 ? (W6_91460 - 1.95) : W6_91460)), Value(0.07), TX(14950), Value(0.0)}; invoke(t236409, NM(97), SITE(153868), t236410, uint32_t(6)); }); });
}
(void)({ const Value t236411 = p2_91459; ({ const Value t236412[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W6_91460 + 0.35)), Value(2.6)}), listed({Value((W6_91460 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(14951), Value(0.0)}; invoke(t236411, NM(571), SITE(153869), t236412, uint32_t(3)); }); });
{ double a2_91466 = (-0.3);
for (; (a2_91466 < (W6_91460 + 0.3)); (void)(a2_91466 = (a2_91466 + 0.09))) {
(void)({ const Value t236414 = p2_91459; ({ const Value t236415[] = {listed({listed({Value(a2_91466), Value(2.6)}), listed({({ const Value t236416[] = {Value(a2_91466), Value((W6_91460 / 2.0)), Value(0.06)}; call(G.mix25_4577, undefined, t236416, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_91466, 0.18) < 0.09) ? TX(14952) : TX(3479)), Value(0.02)}; invoke(t236414, NM(156), SITE(153870), t236415, uint32_t(3)); }); });
} }
(void)({ const Value t236417 = p2_91459; ({ const Value t236418[] = {Value((-0.35)), Value(2.55), Value((W6_91460 + 0.7)), Value(0.1), TX(13058)}; invoke(t236417, NM(97), SITE(153871), t236418, uint32_t(5)); }); });
(void)({ const Value t236419 = p2_91459; ({ const Value t236420[] = {Value(0.0), Value(3.5), Value(W6_91460), Value(3.0), TX(14942), Value(0.0)}; invoke(t236419, NM(97), SITE(153872), t236420, uint32_t(6)); }); });
if (truck3_91456) {
{
(void)({ const Value t236421 = p2_91459; ({ const Value t236422[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(13058)}; invoke(t236421, NM(97), SITE(153873), t236422, uint32_t(5)); }); });
(void)({ const Value t236423 = p2_91459; ({ const Value t236424[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(13058)}; invoke(t236423, NM(97), SITE(153874), t236424, uint32_t(5)); }); });
(void)({ const Value t236425 = p2_91459; ({ const Value t236426[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_91455, Value(0.5), 1) ? TX(14953) : TX(14954)), Value(0.0)}; invoke(t236425, NM(97), SITE(153875), t236426, uint32_t(6)); }); });
{ double n3_91467 = 0.0;
for (; (n3_91467 < 40.0); (n3_91467 = (n3_91467 + 1.0))) {
{
double a2_91468 = (0.3 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t236428 = p2_91459; ({ const Value t236429[] = {listed({listed({Value(a2_91468), Value(0.4)}), listed({Value((a2_91468 + (0.05 * (num(call(R3_91451, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_91455, Value(0.5), 1) ? TX(14955) : TX(14956)), Value(0.012)}; invoke(t236428, NM(156), SITE(153876), t236429, uint32_t(3)); }); });
}
} }
(void)({ const Value t236430 = p2_91459; ({ const Value t236431[] = {Value(1.2), Value(0.5), Value(function(w16985, "", 1, {day17_91455}, 2))}; invoke(t236430, NM(404), SITE(153877), t236431, uint32_t(3)); }); });
for (Walk t236432(listed({Value(0.62), Value(1.5)})); t236432.next();) { Value y_91470 = t236432.now();
for (Walk t236433(listed({Value(0.24)})); t236433.next();) { Value a2_91471 = t236433.now();
(void)({ const Value t236434 = p2_91459; ({ const Value t236435[] = {Value((num(a2_91471) - 0.02)), y_91470, Value(0.05), Value(0.12), TX(2396), Value(0.0)}; invoke(t236434, NM(97), SITE(153878), t236435, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t236436 = p2_91459; ({ const Value t236437[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3698), G.INK14_4581, Value(0.02)}; invoke(t236436, NM(97), SITE(153879), t236437, uint32_t(7)); }); });
{ double a2_91472 = 0.24;
for (; (a2_91472 < 1.7); (void)(a2_91472 = (a2_91472 + 0.24))) {
(void)({ const Value t236439 = p2_91459; ({ const Value t236440[] = {Value(a2_91472), Value(0.02), Value(0.22), Value(2.16), glue({TX(2251), Value(double(i32((78.0 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (num(call(R3_91451, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236439, NM(97), SITE(153880), t236440, uint32_t(6)); }); });
} }
(void)({ const Value t236441 = p2_91459; ({ const Value t236442[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3532), Value(0.1)}; invoke(t236441, NM(156), SITE(153881), t236442, uint32_t(3)); }); });
for (Walk t236443(listed({Value(0.35), Value(1.85)})); t236443.next();) { Value y_91473 = t236443.now();
(void)({ const Value t236444 = p2_91459; ({ const Value t236445[] = {Value(0.24), y_91473, Value(1.46), Value(0.1), TX(3532), Value(0.0)}; invoke(t236444, NM(97), SITE(153882), t236445, uint32_t(6)); }); });
}
(void)({ const Value t236446 = p2_91459; ({ const Value t236447[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(2396)}; invoke(t236446, NM(97), SITE(153883), t236447, uint32_t(5)); }); });
}
}
(void)({ const Value t236448 = p2_91459; ({ const Value t236449[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(13059)}; invoke(t236448, NM(97), SITE(153884), t236449, uint32_t(5)); }); });
{ Box* n3_91474 = box(Value(0.0));
for (bool t236450 = false;; t236450 = true) { if (t236450) { n3_91474 = box(n3_91474->v); (n3_91474->v = Value((num(n3_91474->v) + 1.0)));
 } if (!less(n3_91474->v, Value(7.0), 0)) break;
(void)({ const Value t236451 = p2_91459; ({ const Value t236452[] = {Value((2.36 + (num(n3_91474->v) * 0.235))), Value(1.66), Value(function(w16986, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91474), 0)}, 2))}; invoke(t236451, NM(404), SITE(153885), t236452, uint32_t(3)); }); });
} }
{ Box* n3_91476 = box(Value(0.0));
for (bool t236453 = false;; t236453 = true) { if (t236453) { n3_91476 = box(n3_91476->v); (n3_91476->v = Value((num(n3_91476->v) + 1.0)));
 } if (!less(n3_91476->v, Value(5.0), 0)) break;
(void)({ const Value t236454 = p2_91459; ({ const Value t236455[] = {Value((2.34 + (num(n3_91476->v) * 0.24))), Value(1.28), Value(function(w16987, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91476), 0)}, 2))}; invoke(t236454, NM(404), SITE(153886), t236455, uint32_t(3)); }); });
} }
(void)({ const Value t236456 = p2_91459; ({ const Value t236457[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(13059)}; invoke(t236456, NM(97), SITE(153887), t236457, uint32_t(5)); }); });
if ((({ Value t236458 = get(p2_91459, NM(107), SITE(153888)); (num(t236458) * num(get(G.Pen4_3714, NM(74), SITE(153889)))); }) > 90.0)) {
(void)({ const Value t236459 = p2_91459; ({ const Value t236460[] = {TX(14957), Value(2.95), Value(1.19), Value(0.05), TX(4075)}; invoke(t236459, NM(93), SITE(153890), t236460, uint32_t(5)); }); });
}
(void)({ const Value t236461 = p2_91459; ({ const Value t236462[] = {Value(4.35), Value(2.08), Value(function(w16988, "", 1, {shop2_91444, Value(truck3_91456)}, 2))}; invoke(t236461, NM(404), SITE(153891), t236462, uint32_t(3)); }); });
(void)({ const Value t236463 = p2_91459; ({ const Value t236464[] = {Value(4.2), Value(0.3), Value(function(w16989, "", 1, {}, 2))}; invoke(t236463, NM(404), SITE(153892), t236464, uint32_t(3)); }); });
return undefined;
}
// function 147297
Value w16988(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_91444 = c.fn->held_()[0]; const bool truck3_91456 = truthy(c.fn->held_()[1]);  Value p3_91478 = c[0]; 
(void)({ const Value t236489 = p3_91478; ({ const Value t236490[] = {Value(0.0), Value(0.06), Value(0.012), TX(2467)}; invoke(t236489, NM(80), SITE(153904), t236490, uint32_t(4)); }); });
Value D9_91479 = get(get(shop2_91444, NM(524), SITE(153905)), NM(1818), SITE(153906));
if (truck3_91456) {
{
(void)({ const Value t236491 = p3_91478; ({ const Value t236492[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3535), G.INK14_4581, Value(0.01)}; invoke(t236491, NM(97), SITE(153907), t236492, uint32_t(7)); }); });
(void)({ const Value t236493 = p3_91478; ({ const Value t236494[] = {TX(14966), Value(0.0), Value((-0.07)), Value(0.045), TX(14967)}; invoke(t236493, NM(93), SITE(153908), t236494, uint32_t(5)); }); });
}
} else {
if (equal(D9_91479, TX(4095))) {
{
(void)({ const Value t236495 = p3_91478; ({ const Value t236496[] = {TX(14968), TX(14969), G.INK14_4581, Value(0.008)}; invoke(t236495, NM(755), SITE(153909), t236496, uint32_t(4)); }); });
(void)({ const Value t236497 = p3_91478; ({ const Value t236498[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(2494), G.INK14_4581, Value(0.02)}; invoke(t236497, NM(97), SITE(153910), t236498, uint32_t(7)); }); });
(void)({ const Value t236499 = p3_91478; ({ const Value t236500[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(2494), G.INK14_4581, Value(0.02)}; invoke(t236499, NM(97), SITE(153911), t236500, uint32_t(7)); }); });
}
} else {
if (equal(D9_91479, TX(4109))) {
{
(void)({ const Value t236501 = p3_91478; ({ const Value t236502[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(2431), Value(0.014)}; invoke(t236501, NM(156), SITE(153912), t236502, uint32_t(3)); }); });
(void)({ const Value t236503 = p3_91478; ({ const Value t236504[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(14970), G.INK14_4581, Value(0.012)}; invoke(t236503, NM(97), SITE(153913), t236504, uint32_t(7)); }); });
(void)({ const Value t236505 = p3_91478; ({ const Value t236506[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(2504), G.INK14_4581, Value(0.004)}; invoke(t236505, NM(97), SITE(153914), t236506, uint32_t(7)); }); });
(void)({ const Value t236507 = p3_91478; ({ const Value t236508[] = {TX(14971), Value(0.0), Value((-0.238)), Value(0.045), TX(2480)}; invoke(t236507, NM(93), SITE(153915), t236508, uint32_t(5)); }); });
}
} else {
(void)({ const Value t236509[] = {p3_91478}; call(G.shadesOn_4589, undefined, t236509, uint32_t(1)); });
}
}
}
return undefined;
}
// function 147530
Value w17026(const Call& c) { (void)c;     Value p3_91590 = c[0]; 
(void)({ const Value t236822 = p3_91590; ({ const Value t236823[] = {TX(15021), TX(3953)}; invoke(t236822, NM(755), SITE(154120), t236823, uint32_t(2)); }); });
(void)({ const Value t236824 = p3_91590; ({ const Value t236825[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(15022), Value(0.0)}; invoke(t236824, NM(586), SITE(154121), t236825, uint32_t(6)); }); });
(void)({ const Value t236826 = p3_91590; ({ const Value t236827[] = {TX(15023), TX(3953)}; invoke(t236826, NM(755), SITE(154122), t236827, uint32_t(2)); }); });
(void)({ const Value t236828 = p3_91590; ({ const Value t236829[] = {Value(0.5), Value(0.53), Value(0.012), TX(2480), Value(0.0)}; invoke(t236828, NM(80), SITE(154123), t236829, uint32_t(5)); }); });
return undefined;
}
// baked 147946
Value w17093(const Call& c) { (void)c;     Value p_91767 = c[0]; Value x_91768 = c[1]; Value y_91769 = c[2]; Value t_91770 = c[3]; 
return ({ const Value t237207 = p_91767; ({ const Value t237208[] = {x_91768, y_91769, Value(function(w17094, "", 1, {t_91770}, 2))}; invoke(t237207, NM(404), SITE(154323), t237208, uint32_t(3)); }); });
}
// half4 148809
Value w17118(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91862 = c[0]; 
return ((!equal(get(a2_91862, NM(1), SITE(154425)), TX(2565)) || less(get(a2_91862, NM(11), SITE(154426)), Value(12.0), 0)) ? a2_91862 : ({ Obj* t237322 = object(9); copyInto(t237322, a2_91862); t237322->put(NM(11), Value(({ Value t237323 = get(a2_91862, NM(11), SITE(154412)); (num(t237323) - G.HALF7_4655); }))); t237322->put(NM(1657), ({ const Value t237324 = get(a2_91862, NM(1657), SITE(154413)); ({ const Value t237325[] = {Value(function(w17119, "", 1, {}, 2))}; invoke(t237324, NM(41), SITE(154414), t237325, uint32_t(1)); }); })); t237322->put(NM(900), ({ const Value t237326 = get(a2_91862, NM(900), SITE(154415)); ({ const Value t237327[] = {Value(function(w17120, "", 1, {}, 2))}; invoke(t237326, NM(41), SITE(154416), t237327, uint32_t(1)); }); })); t237322->put(NM(2051), ({ const Value t237330 = ({ const Value t237328 = get(a2_91862, NM(2051), SITE(154417)); ({ const Value t237329[] = {Value(function(w17121, "", 1, {}, 2))}; invoke(t237328, NM(4), SITE(154418), t237329, uint32_t(1)); }); }); ({ const Value t237331[] = {Value(function(w17122, "", 1, {}, 2))}; invoke(t237330, NM(41), SITE(154419), t237331, uint32_t(1)); }); })); t237322->put(NM(288), Value(function(w17123, "view", 1, {a2_91862}, 2))); t237322->put(NM(205), ({ const Value t237332 = get(a2_91862, NM(205), SITE(154420)); ({ const Value t237333[] = {Value(function(w17124, "", 1, {}, 2))}; invoke(t237332, NM(41), SITE(154421), t237333, uint32_t(1)); }); })); t237322->put(NM(2049), ({ const Value t237336 = ({ const Value t237334 = get(a2_91862, NM(2049), SITE(154422)); ({ const Value t237335[] = {Value(function(w17125, "", 1, {}, 2))}; invoke(t237334, NM(4), SITE(154423), t237335, uint32_t(1)); }); }); ({ const Value t237337[] = {Value(function(w17126, "", 1, {}, 2))}; invoke(t237336, NM(41), SITE(154424), t237337, uint32_t(1)); }); })); t237322->put(NM(6), Value(function(w17127, "at", 1, {a2_91862}, 2))); Value{t237322}; }));
}
// function 148809
Value w17125(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91870 = c[0]; 
return Value(({ Value t237343 = ({ const Value t237342 = element(q2_91870, 4.0); !t237342.none() ? t237342 : element(q2_91870, 0.0); }); less(t237343, Value((G.HALF7_4655 + 0.2)), 1); }));
}
// at 149393
Value w17218(const Call& c) { (void)c;   const Value h4_92110 = c.fn->held_()[0]; const Value k_92109 = c.fn->held_()[1];  Value t_92113 = c[0]; 
return made(SHAPE(2354), {({ const Value t237914 = h4_92110; ({ const Value t237915[] = {t_92113}; invoke(t237914, NM(6), SITE(154877), t237915, uint32_t(1)); }); }), listed({({ const Value t237916 = k_92109; ({ const Value t237917[] = {t_92113}; invoke(t237916, NM(6), SITE(154878), t237917, uint32_t(1)); }); })})});
}
// play 150074
Value w17330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92392 = c[0]; Value t238683 = c[1]; if (t238683.undef()) t238683 = Value(0.0); Value dB_92393 = t238683; Value t238684 = c[2]; if (t238684.undef()) t238684 = Value(0.5); Value at11_92394 = t238684; Value t238685 = c[3]; if (t238685.undef()) t238685 = Value(function(w17331, "due2", 0, {}, 2)); Value due2_92395 = t238685; Value t238686 = c[4]; if (t238686.undef()) t238686 = null; Value end_92396 = t238686; Value t238687 = c[5]; if (t238687.undef()) t238687 = Value(object()); Value o_92397 = t238687; 
Value c2_92398 = get(self, NM(3377), SITE(155533));
if ((!truthy(c2_92398) || !truthy(get(self, NM(590), SITE(155534))))) {
return null;
}
Value mine4_92399 = ({ const Value t238688[] = {({ const Value t238689 = get(self, NM(3703), SITE(155535)); truthy(t238689) ? t238689 : Value(object()); }), k_92392}; call(G.takes_4703, undefined, t238688, uint32_t(2)); }); Value all6_92400 = ({ const Value t238692 = (truthy(lengthOf(mine4_92399, SITE(155538))) ? mine4_92399 : ({ const Value t238690[] = {({ const Value t238691 = get(get(self, NM(92), SITE(155536)), NM(3329), SITE(155537)); truthy(t238691) ? t238691 : Value(object()); }), k_92392}; call(G.takes_4703, undefined, t238690, uint32_t(2)); })); ({ const Value t238693[] = {Value(function(w17332, "", 1, {self}, 2))}; invoke(t238692, NM(4), SITE(155539), t238693, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_92400, SITE(155540)))) {
return null;
}
Value n3_92401 = element(all6_92400, double(i32(({ Value t238695 = ({ const Value t238694 = self; invoke(t238694, NM(1274), SITE(155541), nullptr, uint32_t(0)); }); (num(t238695) * num(lengthOf(all6_92400, SITE(155542)))); })) | i32(0.0)));
if ((less(lengthOf(all6_92400, SITE(155543)), Value(1.0), 1) && ({ Value t238696 = n3_92401; equal(t238696, element(get(self, NM(1276), SITE(155544)), k_92392)); }))) {
(void)(n3_92401 = element(all6_92400, ({ Value t238699 = add(({ const Value t238697 = all6_92400; ({ const Value t238698[] = {n3_92401}; invoke(t238697, NM(328), SITE(155545), t238698, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t238699), num(lengthOf(all6_92400, SITE(155546)))); })));
}
(void)({ Value t238701 = get(self, NM(1276), SITE(155547)); ({ const Value t238700 = n3_92401; put(t238701, k_92392, t238700); t238700; }); });
Value q2_92402 = ({ const Value t238702 = self; ({ const Value t238703[] = {n3_92401}; invoke(t238702, NM(3707), SITE(155548), t238703, uint32_t(1)); }); }); Value v_92403 = made(SHAPE(2418), {k_92392, n3_92401, q2_92402, due2_92395, end_92396, o_92397, ({ const Value t238704[] = {add(Value(({ Value t238706 = ({ const Value t238705 = element(G.LEVEL8_4698, k_92392); !t238705.none() ? t238705 : Value((-34.0)); }); (num(t238706) - num(get(q2_92402, NM(156), SITE(155549)))); })), dB_92393)}; call(G.db4_4693, undefined, t238704, uint32_t(1)); }), ({ const Value t238707[] = {Value(((num(at11_92394) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_4694, undefined, t238707, uint32_t(3)); }), ({ const Value t238708 = element(G.SOFT6_4702, k_92392); truthy(t238708) ? t238708 : Value(0.03); })});
(void)({ const Value t238709 = self; ({ const Value t238710[] = {c2_92398, v_92403}; invoke(t238709, NM(1193), SITE(155550), t238710, uint32_t(2)); }); });
(void)({ const Value t238711 = get(self, NM(1323), SITE(155551)); ({ const Value t238712[] = {v_92403}; invoke(t238711, NM(432), SITE(155552), t238712, uint32_t(1)); }); });
return v_92403;
}
// function 150517
Value w17389(const Call& c) { (void)c;   const double m3_92538 = num(c.fn->held_()[0]);  Value q2_92543 = c[0]; 
return Value(less(element(q2_92543, 2.0), Value(m3_92538), 0));
}
// function 150590
Value w17402(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_92586 = c[0]; 
return ({ const Value t239603 = ({ Value t239601; t239601 = ({ const Value t239602 = element(get(self, NM(1288), SITE(156500)), id_92586); if (t239602.none()) goto L239600; get(t239602, NM(86), SITE(156501)); }); L239600: t239601; }); truthy(t239603) ? t239603 : Value(0.0); });
}
// function 150889
Value w17453(const Call& c) { (void)c;     Value f3_92777 = c[0]; 
return Value(equal(get(f3_92777, NM(154), SITE(157026)), TX(2981)));
}
// sold 151359
Value w17548(const Call& c) { (void)c;     Value d_92994 = c[0]; 
return made(SHAPE(2375), {(equal(get(d_92994, NM(877), SITE(157520)), TX(4292)) ? TX(15209) : TX(15210)), listed({made(SHAPE(2453), {TX(2058), TX(3799), get(d_92994, NM(78), SITE(157521)), get(d_92994, NM(990), SITE(157522)), get(d_92994, NM(1789), SITE(157523)), get(d_92994, NM(1311), SITE(157524)), Value(14.5), Value(0.0), Value(function(w17549, "play", 1, {d_92994}, 2))})})});
}
// show 151608
Value w17580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_93074 = c[0]; Value t240820 = c[1]; if (t240820.undef()) t240820 = Value(object()); Value o_93075 = t240820; 
(void)({ const Value t240821 = global(NM(2), SITE(157608)); ({ const Value t240822[] = {self, made(SHAPE(2458), {q2_93074, get(q2_93074, NM(392), SITE(157609)), q2_93074, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t240821, NM(400), SITE(157610), t240822, uint32_t(2)); }); });
(void)({ const Value t240823 = get(self, NM(898), SITE(157611)); ({ const Value t240824[] = {get(q2_93074, NM(78), SITE(157612)), ({ const Value t240825 = get(q2_93074, NM(990), SITE(157613)); truthy(t240825) ? t240825 : Value(0.0); }), get(q2_93074, NM(3180), SITE(157614))}; invoke(t240823, NM(150), SITE(157615), t240824, uint32_t(3)); }); });
(void)({ Value t240827 = get(self, NM(1546), SITE(157616)); ({ const Value t240826 = ({ 0.0; undefined; }); set(t240827, NM(78), t240826, SITE(157617)); t240826; }); });
(void)({ const Value t240828 = get(get(self, NM(898), SITE(157618)), NM(192), SITE(157619)); set(self, NM(398), t240828, SITE(157620)); t240828; });
(void)({ const double t240829 = 1.0; set(get(self, NM(1305), SITE(157621)), NM(74), Value(t240829), SITE(157622)); t240829; });
Value s2_93076 = ({ const Value t240831 = ({ const Value t240830 = get(q2_93074, NM(1311), SITE(157623)); truthy(t240830) ? t240830 : get(q2_93074, NM(1789), SITE(157624)); }); truthy(t240831) ? t240831 : Value(1.0); }); Value set7_93077 = ({ Value t240832 = G.SETS4_4622; element(t240832, get(q2_93074, NM(392), SITE(157625))); });
(void)({ const Value t240833 = (truthy(set7_93077) ? Value(object()) : f5252(get(q2_93074, NM(392), SITE(157626)), q2_93074)); set(self, NM(1033), t240833, SITE(157627)); t240833; });
(void)({ const Value t240835 = made(SHAPE(2459), {s2_93076, Value(array()), ({ Value t240834 = listed({TX(3063), TX(4144), TX(4139)}); element(t240834, Jmod(num(s2_93076), 3.0)); })}); set(self, NM(141), t240835, SITE(157628)); t240835; });
const Value t240836 = listOf(listed({get(self, NM(32), SITE(157629)), get(self, NM(155), SITE(157630))})); Value w_93078 = element(t240836, 0.0); Value h4_93079 = element(t240836, 1.0);
if (truthy(w_93078)) {
(void)({ const Value t240837 = self; ({ const Value t240838[] = {w_93078, h4_93079}; invoke(t240837, NM(3579), SITE(157631), t240838, uint32_t(2)); }); });
}
(void)({ const Value t240839 = o_93075; set(self, NM(3374), t240839, SITE(157632)); t240839; });
return self;
}
// open 151690
Value w17595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93106 = c[0]; Value done2_93107 = c[1]; 
Value F6_93108 = ({ Value t240961; t240961 = ({ const Value t240962 = G.FILMS4_4765; const Value t240963 = element(t240962, ({ Value t240965; t240965 = ({ const Value t240966 = f3_93106; if (t240966.none()) goto L240964; get(t240966, NM(1), SITE(157729)); }); L240964: t240965; })); if (t240963.none()) goto L240960; ({ const Value t240967[] = {get(f3_93106, NM(755), SITE(157730))}; call(t240963, t240962, t240967, uint32_t(1)); }); }); L240960: t240961; });
if ((!truthy(F6_93108) || !truthy(({ const Value t240972 = ({ Value t240969; t240969 = ({ const Value t240970 = get(self, NM(3285), SITE(157731)); const Value t240971 = get(t240970, NM(2229), SITE(157732)); if (t240971.none()) goto L240968; call(t240971, t240970, nullptr, uint32_t(0)); }); L240968: t240969; }); !t240972.none() ? t240972 : Value(2.0); })))) {
{
(void)({ Value t240974; t240974 = ({ const Value t240975 = done2_93107; if (t240975.none()) goto L240973; call(t240975, undefined, nullptr, uint32_t(0)); }); L240973: t240974; });
return Value(false);
}
}
(void)({ const Value t240976 = done2_93107; set(self, NM(1290), t240976, SITE(157733)); t240976; });
(void)({ Value t240978; t240978 = ({ const Value t240979 = get(self, NM(870), SITE(157734)); if (t240979.none()) goto L240977; invoke(t240979, NM(3705), SITE(157735), nullptr, uint32_t(0)); }); L240977: t240978; });
(void)({ const Value t240981 = ({ const Value t240980 = get(F6_93108, NM(3691), SITE(157736)); invoke(t240980, NM(187), SITE(157737), nullptr, uint32_t(0)); }); set(self, NM(3691), t240981, SITE(157738)); t240981; });
(void)({ const Value t240984 = ({ const Value t240982 = get(self, NM(3691), SITE(157739)); ({ const Value t240983[] = {Value(function(w17596, "", 1, {self}, 2))}; invoke(t240982, NM(41), SITE(157740), t240983, uint32_t(1)); }); }); set(self, NM(1336), t240984, SITE(157741)); t240984; });
(void)({ const double t240985 = (-1.0); set(self, NM(1854), Value(t240985), SITE(157742)); t240985; });
(void)({ const Value t240986 = f3_93106; set(self, NM(154), t240986, SITE(157743)); t240986; });
(void)({ const bool t240987 = true; set(self, NM(171), Value(t240987), SITE(157744)); t240987; });
(void)({ Value t240991 = ({ const Value t240988 = get(self, NM(204), SITE(157746)); ({ const Value t240989[] = {TX(12654)}; invoke(t240988, NM(2231), SITE(157747), t240989, uint32_t(1)); }); }); ({ const Value t240990 = get(F6_93108, NM(1829), SITE(157745)); set(t240991, NM(2172), t240990, SITE(157748)); t240990; }); });
(void)({ const Value t240992 = get(self, NM(204), SITE(157749)); ({ const Value t240993[] = {TX(4431), get(F6_93108, NM(1829), SITE(157750))}; invoke(t240992, NM(2216), SITE(157751), t240993, uint32_t(2)); }); });
(void)({ Value t240996 = get(self, NM(1956), SITE(157753)); ({ const Value t240995 = ({ const Value t240994 = get(F6_93108, NM(60), SITE(157752)); truthy(t240994) ? t240994 : TX(26); }); set(t240996, NM(2172), t240995, SITE(157754)); t240995; }); });
(void)({ const Value t240997 = get(get(self, NM(290), SITE(157755)), NM(43), SITE(157756)); ({ const Value t240998[] = {TX(4336)}; invoke(t240997, NM(432), SITE(157757), t240998, uint32_t(1)); }); });
(void)({ const Value t240999 = get(self, NM(290), SITE(157758)); ({ const Value t241000[] = {get(self, NM(204), SITE(157759))}; invoke(t240999, NM(2208), SITE(157760), t241000, uint32_t(1)); }); });
(void)({ const Value t241003 = ({ const Value t241001 = get(self, NM(204), SITE(157761)); ({ const Value t241002[] = {TX(13341)}; invoke(t241001, NM(2231), SITE(157762), t241002, uint32_t(1)); }); }); ({ const Value t241004[] = {made(SHAPE(2461), {Value(true)})}; invoke(t241003, NM(3175), SITE(157763), t241004, uint32_t(1)); }); });
(void)({ const Value t241005 = self; invoke(t241005, NM(469), SITE(157764), nullptr, uint32_t(0)); });
return Value(true);
}
// at11 154071
Value f17907(Value c2_94399, Value f3_94400, double g_94391, double w_94389, double h4_94390) { Globals& G = *now_; 
return ({ const Value t244416 = ({ const Value t244413[] = {({ const Value t244414 = c2_94399; ({ const Value t244415[] = {TX(304)}; invoke(t244414, NM(592), SITE(160254), t244415, uint32_t(1)); }); }), Value(g_94391)}; construct(G.Pen7_4880, t244413, uint32_t(2)); }); ({ const Value t244417[] = {Value((w_94389 / 2.0)), Value((h4_94390 - (G.DOWN3_4889 * g_94391))), f3_94400}; invoke(t244416, NM(6), SITE(160255), t244417, uint32_t(3)); }); });
}
// starter 154572
Value w17972(const Call& c) { (void)c;     Value q2_94758 = c[0]; 
return made(SHAPE(2491), {Value(10.5), Value(8.4), listed({TX(3064), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(610), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(610), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(610), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4091), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1203), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4310), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w17973, "back", 1, {}, 2)), Value(function(w17974, "live", 2, {}, 2))});
}
// function 154630
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94777 = c[0]; 
(void)({ const Value t245245 = p3_94777; ({ const Value t245246[] = {Value(0.0), Value(0.07), Value(0.065), TX(15212), G.INK21_4904}; invoke(t245245, NM(80), SITE(160662), t245246, uint32_t(5)); }); });
(void)({ const Value t245247 = p3_94777; ({ const Value t245248[] = {Value(0.0), Value(0.07), Value(0.05), TX(4110), Value(0.0)}; invoke(t245247, NM(80), SITE(160663), t245248, uint32_t(5)); }); });
(void)({ const Value t245249 = p3_94777; ({ const Value t245250[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(15754)}; invoke(t245249, NM(97), SITE(160664), t245250, uint32_t(5)); }); });
(void)({ const Value t245251 = p3_94777; ({ const Value t245252[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_4904, Value(0.008)}; invoke(t245251, NM(156), SITE(160665), t245252, uint32_t(3)); }); });
return undefined;
}
// him2 154782
Value f18012(bool back4_94841, Value p_94835, Value t_94836, double r_94840, double l_94839) { Globals& G = *now_; 
if (back4_94841) {
(void)({ const Value t245382 = p_94835; ({ const Value t245383[] = {Value(0.0), Value(0.12), Value(function(w18013, "", 1, {t_94836, Value(r_94840), Value(l_94839)}, 2))}; invoke(t245382, NM(404), SITE(160722), t245383, uint32_t(3)); }); });
} else {
(void)({ const Value t245384[] = {p_94835, t_94836, TX(4292), listed({listed({Value(0.0), Value(l_94839)}), listed({Value(2.6), Value(r_94840)}), listed({Value(2.7), Value(r_94840)})}), Value(object())}; call(G.walk3_4915, undefined, t245384, uint32_t(5)); });
}
return undefined;
}
// live 154960
Value w18038(const Call& c) { Globals& G = *now_; (void)c;     Value p_94917 = c[0]; Value t_94918 = c[1]; 
(void)({ const Value t245567[] = {p_94917, Value(1.9), TX(702), ({ Obj* t245568 = object(3); t245568->put(NM(93), t_94918); t245568->put(NM(85), Value(1.0)); copyInto(t245568, (less(t_94918, Value(1.8), 0) ? made(SHAPE(795), {made(SHAPE(1235), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t245569[] = {Value((num(t_94918) * 11.0))}; call(G.sin9_4909, undefined, t245569, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_94918, Value(5.4), 0) ? made(SHAPE(532), {TX(712)}) : made(SHAPE(795), {made(SHAPE(1235), {listed({Value(0.34), Value((0.02 + ({ double t245571 = (0.05 * Jmax(0.0, num(({ const Value t245570[] = {Value(((num(t_94918) - 5.4) * 6.0))}; call(G.sin9_4909, undefined, t245570, uint32_t(1)); })))); (t245571 * (less(t_94918, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t245568}; })}; call(G.man2_4914, undefined, t245567, uint32_t(4)); });
(void)({ const Value t245572[] = {p_94917, Value(5.0), Value(0.6)}; call(G.bar2_4931, undefined, t245572, uint32_t(3)); });
(void)({ const Value t245573[] = {p_94917, Value(2.55)}; call(G.till_4932, undefined, t245573, uint32_t(2)); });
(void)({ const Value t245574 = p_94917; ({ const Value t245575[] = {Value(4.1), Value(0.99), Value(function(w18039, "", 1, {}, 2))}; invoke(t245574, NM(404), SITE(160815), t245575, uint32_t(3)); }); });
return undefined;
}
// function 155140
Value w18068(const Call& c) { (void)c;     Value p2_94995 = c[0]; 
(void)({ const Value t245788 = p2_94995; ({ const Value t245789[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(741), {Value(1.0), Value(1.0)})}; invoke(t245788, NM(898), SITE(160888), t245789, uint32_t(5)); }); });
(void)({ const Value t245790 = p2_94995; ({ const Value t245791[] = {TX(15813), Value(0.0), Value(0.36), Value(0.1), TX(2407)}; invoke(t245790, NM(93), SITE(160889), t245791, uint32_t(5)); }); });
return undefined;
}
// photo 155494
Value w18130(const Call& c) { (void)c;     Value q2_95144 = c[0]; 
return made(SHAPE(2529), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(15884)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(15884)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(15884)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(15884)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(15884)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(15884)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(15884)})}), listed({listed({Value(1.1), TX(674), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(674), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4237), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4118), Value((-11.0)), Value(0.1)})}), Value(function(w18131, "back", 1, {}, 2)), Value(function(w18133, "live", 2, {}, 2))});
}
// function 155647
Value w18161(const Call& c) { (void)c;   const Value E2_95222 = c.fn->held_()[0]; const Value t_95224 = c.fn->held_()[1];  Value p2_95231 = c[0]; 
return ({ const Value t246504 = E2_95222; ({ const Value t246505[] = {p2_95231, t_95224}; invoke(t246504, NM(454), SITE(161238), t246505, uint32_t(2)); }); });
}
// box 156109
Value w18242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95372 = c[0]; Value t247188 = c[1]; if (t247188.undef()) t247188 = get(g_95372, NM(1843), SITE(161992)); Value rows2_95373 = t247188; 
if (equal(get(g_95372, NM(9), SITE(161993)), TX(2776))) {
return ({ const Value t247189 = self; ({ const Value t247190[] = {g_95372}; invoke(t247189, NM(3769), SITE(161994), t247190, uint32_t(1)); }); });
}
return glue({TX(15986), (truthy(get(g_95372, NM(1301), SITE(161995))) ? TX(15987) : TX(26)), TX(4410), (truthy(get(g_95372, NM(1829), SITE(161997))) ? glue({TX(15988), ({ const Value t247191[] = {get(g_95372, NM(1829), SITE(161996))}; call(G.h3_4949, undefined, t247191, uint32_t(1)); }), TX(15989)}) : TX(26)), (truthy(get(g_95372, NM(60), SITE(161999))) ? glue({TX(14573), ({ const Value t247192[] = {get(g_95372, NM(60), SITE(161998))}; call(G.h3_4949, undefined, t247192, uint32_t(1)); }), TX(4445)}) : TX(26)), ({ const Value t247195 = ({ const Value t247193 = rows2_95373; ({ const Value t247194[] = {Value(function(w18243, "", 1, {self}, 2))}; invoke(t247193, NM(41), SITE(162000), t247194, uint32_t(1)); }); }); ({ const Value t247196[] = {TX(26)}; invoke(t247195, NM(42), SITE(162001), t247196, uint32_t(1)); }); }), TX(4396)});
}
// function 156276
Value w18332(const Call& c) { (void)c;     Value g_95571 = c[0]; 
return get(g_95571, NM(1843), SITE(162630));
}
// function 157318
Value w18456(const Call& c) { (void)c;   Box* x02_95694 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_95695 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_95696 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95697 = c[0]; 
(void)(x02_95694->v = get(e_95697, NM(2393), SITE(163256)));
(void)(y02_95695->v = get(e_95697, NM(2217), SITE(163257)));
(void)(t0_95696->v = ({ const Value t248503 = global(NM(997), SITE(163258)); invoke(t248503, NM(907), SITE(163259), nullptr, uint32_t(0)); }));
return undefined;
}
// doing 157626
Value w18528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95786 = c[0]; 
return ({ const Value t248889 = ({ const Value t248887 = G.ACTIONS_4121; ({ const Value t248888[] = {Value(function(w18529, "", 1, {c2_95786}, 2))}; invoke(t248887, NM(4), SITE(163687), t248888, uint32_t(1)); }); }); ({ const Value t248890[] = {Value(function(w18530, "", 1, {}, 2))}; invoke(t248889, NM(41), SITE(163688), t248890, uint32_t(1)); }); });
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w24, "townfolk.js:24 function"},
{(const void*)f45, "flow.js:8 stream"},
{(const void*)f70, "shadows.js:44 carLies"},
{(const void*)w96, "germanykit.js:11 box"},
{(const void*)w112, "germanykit.js:29 lamp"},
{(const void*)f146, "waterface.js:36 path4"},
{(const void*)w185, "germanydom.js:26 function"},
{(const void*)w391, "road.js:211 lanesEach"},
{(const void*)w400, "road.js:248 fuelStop"},
{(const void*)f422, "roadcars.js:75 on13"},
{(const void*)f433, "roadcars.js:118 paintwork"},
{(const void*)f476, "figure.js:152 bone2"}, {(const void*)w476, "figure.js:152 bone2"},
{(const void*)w488, "figure.js:167 function"},
{(const void*)w522, "figure.js:195 rake"},
{(const void*)w533, "figure.js:196 cash"},
{(const void*)w572, "figure.js:200 pan"},
{(const void*)f675, "roadbeasts.js:47 leg3"},
{(const void*)w706, "stationroom.js:81 function"},
{(const void*)w711, "stationroom.js:83 function"},
{(const void*)w719, "stationroom.js:98 function"},
{(const void*)w779, "restplace.js:36 function"},
{(const void*)w785, "restplace.js:39 function"},
{(const void*)w850, "stationlocal.js:64 function"},
{(const void*)w904, "stationlocal.js:99 n"},
{(const void*)g968, "stationlocal.js:133 function"}, {(const void*)w968, "stationlocal.js:133 function"},
{(const void*)w1044, "stationwild.js:19 function"},
{(const void*)w1063, "stationwild.js:30 function"},
{(const void*)g1257, "stationmoonrest.js:18 function"}, {(const void*)w1257, "stationmoonrest.js:18 function"},
{(const void*)f1560, "carart.js:1338 pen7"},
{(const void*)w1645, "roadcut.js:44 function"},
{(const void*)f1969, "roadview.js:422 red"}, {(const void*)w1969, "roadview.js:422 red"},
{(const void*)f1991, "roadview.js:483 looks"}, {(const void*)w1991, "roadview.js:483 looks"},
{(const void*)f2203, "roadview.js:726 drawAhead"},
{(const void*)f2292, "nevadaview.js:139 googie"},
{(const void*)f2439, "nevadacity.js:160 g"},
{(const void*)f2504, "africaview.js:130 G14"},
{(const void*)w2516, "stalls.js:30 function"},
{(const void*)w2542, "africamarket.js:68 function"},
{(const void*)f2657, "asiaplaces.js:87 oldhouse"},
{(const void*)f2872, "moonplace.js:50 roofAt"},
{(const void*)f2886, "moontown.js:146 lanterns"},
{(const void*)w2936, "mooncity.js:95 function"},
{(const void*)f3035, "mooncity.js:192 G14"},
{(const void*)f3036, "mooncity.js:193 side7"},
{(const void*)f3044, "mooncity.js:199 P14"},
{(const void*)w3150, "moonlockview.js:121 function"},
{(const void*)w3378, "japantokyo.js:223 function"},
{(const void*)f3517, "gallery.js:15 F6"},
{(const void*)w3569, "form3.js:24 function"},
{(const void*)f3633, "form3.js:104 fan3"},
{(const void*)w3668, "form3.js:152 function"},
{(const void*)w3692, "form3.js:180 function"},
{(const void*)w3766, "meet.js:9 heading"},
{(const void*)f3776, "meet.js:15 arena"}, {(const void*)w3776, "meet.js:15 arena"},
{(const void*)w3805, "meet.js:80 function"},
{(const void*)w3909, "solid.js:46 function"},
{(const void*)w3974, "solid.js:82 function"},
{(const void*)w4041, "traffic.js:50 rear"},
{(const void*)w4108, "rows.js:11 function"},
{(const void*)f4128, "clocks.js:203 ringed"},
{(const void*)f4145, "fork.js:14 on13"},
{(const void*)f4149, "fork.js:24 soft9"},
{(const void*)w4197, "crash.js:141 bag"},
{(const void*)w4220, "garage.js:14 function"},
{(const void*)w4225, "rival.js:13 function"},
{(const void*)w4411, "career.js:270 function"},
{(const void*)f4550, "career.js:801 seasonEnd"},
{(const void*)f4569, "career.js:828 upgrade"},
{(const void*)w4586, "career.js:842 function"},
{(const void*)w4634, "shoprudy.js:25 function"},
{(const void*)f4636, "shoprudy.js:30 hang"},
{(const void*)w4689, "shopcar.js:54 function"},
{(const void*)w4707, "shopmarta.js:27 function"},
{(const void*)w4722, "shopunder.js:28 function"},
{(const void*)f4784, "shopollie.js:89 dim6"},
{(const void*)w5004, "shopshed.js:186 function"},
{(const void*)f5005, "shopshed.js:189 folds2"}, {(const void*)w5005, "shopshed.js:189 folds2"},
{(const void*)w5017, "shopshed.js:201 function"},
{(const void*)w5037, "shopshed.js:224 at"},
{(const void*)f5058, "shopshed.js:250 x"},
{(const void*)w5231, "shopacts.js:147 view"},
{(const void*)w5558, "motion.js:40 reset"},
{(const void*)w5572, "motion.js:102 whirlOf"},
{(const void*)w5584, "units.js:11 own"},
{(const void*)w5615, "draw.js:78 evened"},
{(const void*)w5666, "draw.js:173 function"},
{(const void*)w5778, "dials2.js:186 function"},
{(const void*)w5797, "dials2.js:235 max"},
{(const void*)w5847, "dials2.js:356 function"},
{(const void*)w5922, "dials.js:73 wood"},
{(const void*)w5943, "dials.js:111 volt"},
{(const void*)w5944, "dials.js:112 two"},
{(const void*)w6186, "form.js:39 quadraticCurveTo"},
{(const void*)w6253, "germanyview.js:62 blackfarm"},
{(const void*)w6310, "germanchurches.js:38 draw"},
{(const void*)w6525, "germanysights.js:88 tvskyline"},
{(const void*)w6656, "germanyregions.js:7 winter"},
{(const void*)w6664, "germanyregions.js:18 species"},
{(const void*)w6719, "germanylittles.js:76 snackstand"},
{(const void*)w6754, "europe.js:23 juniper"},
{(const void*)w6809, "roadcars.js:82 bikes"},
{(const void*)w6816, "roadcars.js:132 function"},
{(const void*)w6850, "roaddrivers.js:77 drive"},
{(const void*)f6872, "roadfast.js:49 put5"},
{(const void*)w7002, "roadhand.js:77 function"},
{(const void*)w7069, "figure.js:18 point"},
{(const void*)w7126, "figure.js:76 punch"},
{(const void*)w7187, "figure.js:139 joint"},
{(const void*)w7251, "roadside.js:28 constructor"},
{(const void*)w7309, "roadyard.js:66 function"},
{(const void*)w7394, "roadstop.js:128 beside4"},
{(const void*)w7430, "stationlocal.js:5 steps"},
{(const void*)g7531, "stationplays.js:94 function"}, {(const void*)w7531, "stationplays.js:94 function"},
{(const void*)g7560, "stationplays.js:108 function"}, {(const void*)w7560, "stationplays.js:108 function"},
{(const void*)w7591, "stationway.js:36 deep"},
{(const void*)w7639, "stationlife.js:101 function"},
{(const void*)f7644, "stationlife.js:105 z"},
{(const void*)w7691, "stationlife.js:157 function"},
{(const void*)w7719, "stationlife.js:187 function"},
{(const void*)w7788, "stationlife.js:255 parasol"},
{(const void*)w7956, "carart.js:1265 function"},
{(const void*)w8007, "roaddust.js:24 step"},
{(const void*)w8029, "roadage.js:53 function"},
{(const void*)w8083, "roadage.js:119 function"},
{(const void*)w8105, "roadage.js:154 gaps"},
{(const void*)w8128, "cloudpaint.js:11 function"},
{(const void*)w8136, "cloudpaint.js:63 skin"},
{(const void*)w8191, "clouds.js:50 bell2"},
{(const void*)w8236, "weather.js:86 eye"},
{(const void*)w8300, "wild.js:88 function"},
{(const void*)w8339, "wild.js:152 function"},
{(const void*)w8363, "weatherview.js:77 function"},
{(const void*)w8637, "alpsvillage.js:83 open2"},
{(const void*)w8696, "alpsregions.js:7 function"},
{(const void*)w8719, "alpslittles.js:7 stall2"},
{(const void*)w8807, "nevadaview.js:12 area"},
{(const void*)w8822, "nevadaview.js:30 saguaro"},
{(const void*)w8867, "nevadaview.js:200 ranch"},
{(const void*)w8906, "nevadaview.js:262 mustangs"},
{(const void*)w8908, "nevadaview.js:264 pronghorn"},
{(const void*)w8911, "nevadaview.js:266 function"},
{(const void*)w8914, "nevadaview.js:268 roadrunner"},
{(const void*)w8955, "nevadaview.js:340 function"},
{(const void*)w8978, "nevadaland.js:23 function"},
{(const void*)w8984, "nevadaland.js:27 aspen"},
{(const void*)w9170, "nevadasights.js:102 huntlodge"},
{(const void*)f9198, "nevadasights.js:133 wob"},
{(const void*)w9201, "nevadasights.js:135 function"},
{(const void*)w9245, "nevadalittles.js:20 board4"},
{(const void*)w9305, "nevadalittles.js:100 icecreamvan"},
{(const void*)w9372, "nevadalittles.js:176 beehives"},
{(const void*)w9422, "nevadacity.js:79 function"},
{(const void*)w9501, "africaplants.js:31 bare"},
{(const void*)w9531, "africahouses.js:10 floor5"},
{(const void*)w9632, "africalittles.js:84 barber"},
{(const void*)w9664, "africaview.js:23 kraal"},
{(const void*)w9711, "africaview.js:63 waterfall"},
{(const void*)w9809, "africamarket.js:30 function"},
{(const void*)w9998, "asiaview.js:367 lantern"},
{(const void*)w10157, "africaplaces.js:120 beachhuts"},
{(const void*)w10168, "africaplaces.js:134 ropebridge"},
{(const void*)w10192, "africaplaces.js:158 function"},
{(const void*)w10433, "asia.js:142 function"},
{(const void*)w10639, "floridaplaces.js:9 season2"},
{(const void*)w10755, "floridaplaces.js:231 function"},
{(const void*)w10770, "floridaplaces.js:240 function"},
{(const void*)w10817, "floridacity.js:5 city"},
{(const void*)w10839, "floridacity.js:43 function"},
{(const void*)w10905, "florida.js:108 species"},
{(const void*)w10938, "moonplace.js:16 glass"},
{(const void*)w10948, "moonplace.js:33 soundAt"},
{(const void*)w11081, "moontown.js:96 bikes"},
{(const void*)w11138, "mooncity.js:87 PLANTER"},
{(const void*)w11182, "moonsky.js:8 space"},
{(const void*)w11244, "moonsights.js:15 printer"},
{(const void*)w11323, "dreamview.js:103 r"},
{(const void*)w11453, "japankit.js:98 function"},
{(const void*)w11479, "japantokyo.js:7 mod2"},
{(const void*)w11522, "japantokyo.js:162 villa"},
{(const void*)w11529, "japantowns.js:8 lantern"},
{(const void*)w11588, "japanplaces.js:46 bamboogrove"},
{(const void*)w11600, "japanplaces.js:61 fishharbour"},
{(const void*)w11610, "japanplaces.js:72 garden"},
{(const void*)w11629, "japanplaces.js:87 passhouse"},
{(const void*)w11683, "japanlittles.js:62 granny"},
{(const void*)w11735, "japanlittles.js:113 couple"},
{(const void*)w11851, "track.js:9 grow"},
{(const void*)w11884, "stamps.js:32 again"},
{(const void*)w11934, "rails.js:51 mix33"},
{(const void*)w11936, "rails.js:55 constructor"},
{(const void*)w11969, "backs.js:4 own5"},
{(const void*)w12008, "close.js:40 dir"},
{(const void*)w12023, "moon.js:26 narrow"},
{(const void*)w12179, "moon.js:145 function"},
{(const void*)w12245, "moon.js:184 function"},
{(const void*)w12333, "meet.js:1 board"},
{(const void*)f12465, "scene.js:99 U2"},
{(const void*)f12528, "scene.js:172 size2"},
{(const void*)w12617, "sky.js:66 function"},
{(const void*)w12688, "traffic.js:41 wipe2"},
{(const void*)w12752, "traffic.js:192 nose"},
{(const void*)w12769, "traffic.js:232 nose"},
{(const void*)w12832, "traffic.js:316 function"},
{(const void*)w13000, "traffic.js:620 nose"},
{(const void*)w13018, "traffic.js:648 face"},
{(const void*)w13047, "traffic.js:673 back"},
{(const void*)w13062, "eight.js:13 function"},
{(const void*)w13327, "icons.js:11 pane7"},
{(const void*)w13456, "cars2.js:16 rear"},
{(const void*)w13479, "cars2.js:228 front"},
{(const void*)w13513, "groupc.js:118 bonnet"},
{(const void*)w13592, "hoods.js:102 draw"},
{(const void*)w13595, "ends.js:4 function"},
{(const void*)w13602, "maker.js:6 mesh"},
{(const void*)w13626, "mirror.js:5 hear"},
{(const void*)w13628, "mirror.js:7 warm11"},
{(const void*)w13811, "view.js:16 spot"},
{(const void*)w13849, "view.js:80 function"},
{(const void*)w13932, "clocks.js:210 function"},
{(const void*)w13981, "clocks.js:324 lit5"},
{(const void*)w13998, "room.js:27 high"},
{(const void*)w14005, "room.js:33 round"},
{(const void*)w14009, "room.js:36 function"},
{(const void*)w14016, "room.js:45 function"},
{(const void*)w14032, "room.js:60 function"},
{(const void*)w14053, "street.js:12 function"},
{(const void*)w14054, "street.js:18 door"},
{(const void*)w14075, "eight.js:74 after"},
{(const void*)w14258, "shopthings.js:16 P29"},
{(const void*)w14343, "shopthings.js:128 function"},
{(const void*)w14412, "heat.js:5 SOFT5"},
{(const void*)w14417, "heat.js:12 function"},
{(const void*)w14420, "scene.js:15 clamp18"},
{(const void*)w14590, "scene.js:631 truck"},
{(const void*)w14642, "crash.js:122 rider"},
{(const void*)f14694, "strip.js:41 X"}, {(const void*)w14694, "strip.js:41 X"},
{(const void*)w14878, "crowd.js:244 function"},
{(const void*)w14981, "surroundlife.js:71 function"},
{(const void*)w15018, "surroundlife.js:110 function"},
{(const void*)w15029, "surroundlife.js:121 function"},
{(const void*)w15040, "surroundlife.js:133 function"},
{(const void*)w15278, "surround.js:164 function"},
{(const void*)w15362, "surround.js:288 function"},
{(const void*)f15600, "stage.js:81 box10"}, {(const void*)w15600, "stage.js:81 box10"},
{(const void*)f15603, "stage.js:98 R3"},
{(const void*)w15646, "venue.js:23 dry"},
{(const void*)w15705, "tour.js:24 goTo"},
{(const void*)w15720, "tour.js:49 three"},
{(const void*)w15801, "hello.js:18 function"},
{(const void*)w15904, "career.js:179 function"},
{(const void*)w15948, "career.js:267 function"},
{(const void*)w16023, "career.js:451 function"},
{(const void*)w16072, "career.js:464 ok"},
{(const void*)w16095, "career.js:516 function"},
{(const void*)w16271, "career.js:910 function"},
{(const void*)w16290, "career.js:916 function"},
{(const void*)w16311, "career.js:927 function"},
{(const void*)w16423, "shoprudy.js:1 plan"},
{(const void*)f16488, "shopcar.js:28 sheet9"},
{(const void*)w16555, "shopollie.js:1 HIGH"},
{(const void*)w16646, "shopollie.js:103 function"},
{(const void*)w16740, "shopollie.js:188 at"},
{(const void*)w16789, "shopdrive.js:1 things"},
{(const void*)w16831, "shophome.js:5 S18"},
{(const void*)w16879, "shophome.js:88 function"},
{(const void*)w16919, "shophome.js:123 at"},
{(const void*)w16958, "shophome.js:144 function"},
{(const void*)w16967, "shophome.js:146 function"},
{(const void*)w16984, "shopshed.js:43 function"},
{(const void*)w16988, "shopshed.js:50 function"},
{(const void*)w17026, "shopshed.js:83 function"},
{(const void*)w17093, "shopshed.js:213 baked"},
{(const void*)w17118, "shopacts.js:169 half4"},
{(const void*)w17125, "shopacts.js:169 function"},
{(const void*)w17218, "shoplife.js:40 at"},
{(const void*)w17330, "shopsound.js:45 play"},
{(const void*)w17389, "shop.js:59 function"},
{(const void*)w17402, "shop.js:73 function"},
{(const void*)w17453, "shopview.js:13 function"},
{(const void*)w17548, "shopdeal.js:107 sold"},
{(const void*)w17580, "shopfilm.js:21 show"},
{(const void*)w17595, "shopfilm.js:40 open"},
{(const void*)f17907, "lastweek.js:51 at11"},
{(const void*)w17972, "weekcard.js:73 starter"},
{(const void*)w17981, "weekcard.js:81 function"},
{(const void*)f18012, "weekcard.js:104 him2"},
{(const void*)w18038, "weekcard.js:120 live"},
{(const void*)w18068, "weekcard.js:139 function"},
{(const void*)w18130, "weekcard.js:181 photo"},
{(const void*)w18161, "weekcard.js:207 function"},
{(const void*)w18242, "careerview.js:154 box"},
{(const void*)w18332, "careerview.js:243 function"},
{(const void*)w18456, "main.js:245 function"},
{(const void*)w18528, "main.js:319 doing"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
