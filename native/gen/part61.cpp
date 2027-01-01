#include "game.hpp"
// function 9153
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8657 = c.fn->held_()[0]; const Value y_8658 = c.fn->held_()[1];  Value l_8659 = c[0]; 
return ({ const Value t378[] = {l_8659, x_8657, y_8658}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// D11 19919
Value f210(Value q2_10130, double ca_10123, double sa_10124) { 
return listed({Value(({ double t2901 = (num(element(q2_10130, 0.0)) * ca_10123); (t2901 - (num(element(q2_10130, 1.0)) * sa_10124)); })), Value(({ double t2902 = (num(element(q2_10130, 0.0)) * sa_10124); (t2902 + (num(element(q2_10130, 1.0)) * ca_10123)); })), element(q2_10130, 2.0)});
}
// function 19938
Value w217(const Call& c) { (void)c;      
return TX(209);
}
// burn 31527
Value f364(Value x_11162, Value list5_11163, Value t_11164, bool all6_11165, Value lamps4_11166) { Globals& G = *now_; 
if (!(({ Value t5712 = get(t_11164, NM(449), SITE(3445)); equal(t5712, ({ 0.0; undefined; })); }) || less(get(t_11164, NM(449), SITE(3446)), Value(0.0), 1))) {
return undefined;
}
for (Walk t5713(list5_11163); t5713.next();) { const Value t5714 = listOf(t5713.now()); Value what_11167 = element(t5714, 0.0); Value X_11168 = element(t5714, 1.0); Value y_11169 = element(t5714, 2.0); Value w_11170 = element(t5714, 3.0); Value h4_11171 = element(t5714, 4.0); Value c2_11172 = element(t5714, 5.0);
{
if ((!all6_11165 && !truthy(({ const Value t5715 = G.BURNS_866; const Value t5716 = element(t5715, what_11167); ({ const Value t5717[] = {t_11164, lamps4_11166}; call(t5716, t5715, t5717, uint32_t(2)); }); })))) {
continue;
}
double Y_11173 = (-num(y_11169)); double r4_11174 = (Jmax(num(w_11170), num(h4_11171)) * 1.5); Value v_11175 = element(G.LIT3_864, c2_11172); Value g_11176 = ({ const Value t5718 = x_11162; ({ const Value t5719[] = {X_11168, Value(Y_11173), Value(0.0), X_11168, Value(Y_11173), Value(r4_11174)}; invoke(t5718, NM(44), SITE(3447), t5719, uint32_t(6)); }); });
(void)({ const Value t5720 = g_11176; ({ const Value t5721[] = {Value(0.0), glue({TX(218), v_11175, TX(467)})}; invoke(t5720, NM(45), SITE(3448), t5721, uint32_t(2)); }); });
(void)({ const Value t5722 = g_11176; ({ const Value t5723[] = {Value(0.45), glue({TX(218), v_11175, TX(468)})}; invoke(t5722, NM(45), SITE(3449), t5723, uint32_t(2)); }); });
(void)({ const Value t5724 = g_11176; ({ const Value t5725[] = {Value(1.0), glue({TX(218), v_11175, TX(469)})}; invoke(t5724, NM(45), SITE(3450), t5725, uint32_t(2)); }); });
(void)({ const Value t5726 = g_11176; set(x_11162, NM(27), t5726, SITE(3451)); t5726; });
(void)({ const Value t5727 = x_11162; ({ const Value t5728[] = {Value((num(X_11168) - r4_11174)), Value((Y_11173 - r4_11174)), Value((2.0 * r4_11174)), Value((2.0 * r4_11174))}; invoke(t5727, NM(46), SITE(3452), t5728, uint32_t(4)); }); });
(void)({ const Value t5729 = glue({TX(470), v_11175, TX(22)}); set(x_11162, NM(27), t5729, SITE(3453)); t5729; });
double e_11177 = (Jmin(num(w_11170), num(h4_11171)) * 0.22); double a2_11178 = ((num(X_11168) - (num(w_11170) / 2.0)) + 0.12); double b_11179 = ((Y_11173 - (num(h4_11171) / 2.0)) + 0.12); double W9_11180 = (num(w_11170) - 0.24); double H7_11181 = (num(h4_11171) - 0.24);
(void)({ const Value t5730 = x_11162; invoke(t5730, NM(119), SITE(3454), nullptr, uint32_t(0)); });
(void)({ const Value t5731 = x_11162; ({ const Value t5732[] = {Value((a2_11178 + e_11177)), Value(b_11179)}; invoke(t5731, NM(326), SITE(3455), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = x_11162; ({ const Value t5734[] = {Value(((a2_11178 + W9_11180) - e_11177)), Value(b_11179)}; invoke(t5733, NM(276), SITE(3456), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = x_11162; ({ const Value t5736[] = {Value((a2_11178 + W9_11180)), Value((b_11179 + e_11177))}; invoke(t5735, NM(276), SITE(3457), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = x_11162; ({ const Value t5738[] = {Value((a2_11178 + W9_11180)), Value(((b_11179 + H7_11181) - e_11177))}; invoke(t5737, NM(276), SITE(3458), t5738, uint32_t(2)); }); });
(void)({ const Value t5739 = x_11162; ({ const Value t5740[] = {Value(((a2_11178 + W9_11180) - e_11177)), Value((b_11179 + H7_11181))}; invoke(t5739, NM(276), SITE(3459), t5740, uint32_t(2)); }); });
(void)({ const Value t5741 = x_11162; ({ const Value t5742[] = {Value((a2_11178 + e_11177)), Value((b_11179 + H7_11181))}; invoke(t5741, NM(276), SITE(3460), t5742, uint32_t(2)); }); });
(void)({ const Value t5743 = x_11162; ({ const Value t5744[] = {Value(a2_11178), Value(((b_11179 + H7_11181) - e_11177))}; invoke(t5743, NM(276), SITE(3461), t5744, uint32_t(2)); }); });
(void)({ const Value t5745 = x_11162; ({ const Value t5746[] = {Value(a2_11178), Value((b_11179 + e_11177))}; invoke(t5745, NM(276), SITE(3462), t5746, uint32_t(2)); }); });
(void)({ const Value t5747 = x_11162; invoke(t5747, NM(277), SITE(3463), nullptr, uint32_t(0)); });
(void)({ const Value t5748 = x_11162; invoke(t5748, NM(204), SITE(3464), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = TX(471); set(x_11162, NM(27), t5749, SITE(3465)); t5749; });
(void)({ const Value t5750 = x_11162; ({ const Value t5751[] = {Value((num(X_11168) - (num(w_11170) * 0.22))), Value((Y_11173 - (num(h4_11171) * 0.24))), Value((num(w_11170) * 0.44)), Value((num(h4_11171) * 0.36))}; invoke(t5750, NM(46), SITE(3466), t5751, uint32_t(4)); }); });
}
}
return undefined;
}
// fillRect 39549
Value w472(const Call& c) { (void)c; Value self = c.self;  const Value own9_11744 = c.fn->held_()[0]; Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11740 = c.fn->held_()[2]; const Value Y_11741 = c.fn->held_()[3]; const Value out10_11743 = c.fn->held_()[4]; Box* n3_11749 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11852 = c[0]; Value y_11853 = c[1]; Value w_11854 = c[2]; Value h4_11855 = c[3]; 
(void)({ const Value t6695 = get(own9_11744, NM(46), SITE(4188)); ({ const Value t6696[] = {self, x_11852, y_11853, w_11854, h4_11855}; invoke(t6695, NM(516), SITE(4189), t6696, uint32_t(5)); }); });
(void)f458(listed({f453(self, x_11852, y_11853, M7_11745), f453(self, add(x_11852, w_11854), y_11853, M7_11745), ({ Value t6697 = add(x_11852, w_11854); f453(self, t6697, add(y_11853, h4_11855), M7_11745); }), f453(self, x_11852, add(y_11853, h4_11855), M7_11745)}), self, X_11740, Y_11741, out10_11743, n3_11749);
return undefined;
}
// function 39554
Value w473(const Call& c) { (void)c; Value self = c.self;  Box* cur_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11856 = c[0]; Value y_11857 = c[1]; Value r4_11858 = c[2]; Value s2_11859 = c[3]; Value t_11860 = c[4]; Value a2_11861 = c[5]; Value b_11862 = c[6]; Value q2_11863 = c[7]; 
double d_11864 = (num(b_11862) - num(a2_11861));
if (truthy(({ const Value t6698 = q2_11863; !truthy(t6698) ? t6698 : Value((d_11864 > 0.0)); }))) {
(void)(d_11864 = (d_11864 - (2.0 * M_PI)));
}
if ((!truthy(q2_11863) && (d_11864 < 0.0))) {
(void)(d_11864 = (d_11864 + (2.0 * M_PI)));
}
if ((std::fabs(d_11864) > (2.0 * M_PI))) {
(void)(d_11864 = (2.0 * M_PI));
}
double N8_11865 = Jmax(3.0, std::ceil((std::fabs(d_11864) / 0.5))); double ct_11866 = std::cos(num(t_11860)); double st6_11867 = std::sin(num(t_11860));
if (!truthy(cur_11747->v)) {
(void)({ const Value t6699 = subs_11746->v; ({ const Value t6700[] = {(cur_11747->v = Value(array()))}; invoke(t6699, NM(2), SITE(4190), t6700, uint32_t(1)); }); });
}
{ double i_11868 = 0.0;
for (; (i_11868 <= N8_11865); (i_11868 = (i_11868 + 1.0))) {
{
Value e_11869 = add(a2_11861, Value((({ double t6702 = d_11864; (t6702 * i_11868); }) / N8_11865))); double u_11870 = (num(r4_11858) * std::cos(num(e_11869))); double v_11871 = (num(s2_11859) * std::sin(num(e_11869)));
(void)({ double t6703 = (num(add(x_11856, Value((u_11870 * ct_11866)))) - (v_11871 * st6_11867)); f454(self, Value(t6703), add(add(y_11857, Value((u_11870 * st6_11867))), Value((v_11871 * ct_11866))), Value(1.0), cur_11747, subs_11746, M7_11745); });
}
} }
if ((less(r4_11858, Value(0.0), 1) && (std::fabs(d_11864) > 6.2))) {
(void)({ const double t6704 = 1.0; set(cur_11747->v, NM(349), Value(t6704), SITE(4191)); t6704; });
}
return undefined;
}
// function 46452
Value w637(const Call& c) { (void)c;   const Value w_13215 = c.fn->held_()[0];  const Value t9712 = listOf(c[0]); Value a2_13250 = element(t9712, 0.0); Value b_13251 = element(t9712, 1.0); 
return listed({Value((num(w_13215) - num(a2_13250))), b_13251});
}
// bend4 48765
Value f686(Value q2_13662, Value arcs_13531, Value want_13532) { Globals& G = *now_; 
double a2_13663 = (-1.0); Value b_13664 = lengthOf(arcs_13531, SITE(6491));
while ((({ Value t10502 = b_13664; (num(t10502) - a2_13663); }) > 1.0)) {
{
double h4_13671 = double(i32(num(({ double t10503 = a2_13663; add(Value(t10503), b_13664); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_13531, h4_13671), NM(7), SITE(6492)), q2_13662, 2)) {
(void)(a2_13663 = h4_13671);
} else {
(void)(b_13664 = Value(h4_13671));
}
}
}
if ((a2_13663 < 0.0)) {
return listed({Value(0.0), element(want_13532, 0.0)});
}
Value o_13665 = element(arcs_13531, a2_13663); double u_13666 = (num(q2_13662) - num(get(o_13665, NM(7), SITE(6493))));
if (less(Value(u_13666), get(o_13665, NM(85), SITE(6494)), 3)) {
return listed({Value(0.0), ({ Value t10507 = ({ Value t10504 = element(want_13532, 0.0); add(t10504, get(o_13665, NM(671), SITE(6495))); }); add(t10507, Value(({ Value t10506 = get(o_13665, NM(152), SITE(6496)); (num(t10506) * ({ Value t10505 = get(o_13665, NM(85), SITE(6497)); (num(t10505) - num(get(o_13665, NM(670), SITE(6498)))); })); }))); })});
}
double end2_13667 = (u_13666 - ({ Value t10508 = get(o_13665, NM(85), SITE(6499)); (num(t10508) - num(get(o_13665, NM(670), SITE(6500)))); })); double v_13668 = Jmin(u_13666, ({ Value t10509 = get(o_13665, NM(85), SITE(6501)); (num(t10509) - num(get(o_13665, NM(670), SITE(6502)))); })); double into2_13669 = (less(Value(v_13668), get(o_13665, NM(670), SITE(6506)), 0) ? ({ Value t10511 = get(o_13665, NM(670), SITE(6503)); (num(t10511) * num(({ const Value t10510[] = {Value((v_13668 / num(get(o_13665, NM(670), SITE(6504)))))}; call(G.area2_1464, undefined, t10510, uint32_t(1)); }))); }) : (v_13668 - (num(get(o_13665, NM(670), SITE(6505))) / 2.0))); double away3_13670 = ((end2_13667 > 0.0) ? (end2_13667 - ({ Value t10513 = get(o_13665, NM(670), SITE(6507)); (num(t10513) * num(({ const Value t10512[] = {Value((end2_13667 / num(get(o_13665, NM(670), SITE(6508)))))}; call(G.area2_1464, undefined, t10512, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t10516 = get(o_13665, NM(152), SITE(6509)); (num(t10516) * num((less(Value(u_13666), get(o_13665, NM(670), SITE(6512)), 0) ? ({ const Value t10514[] = {Value((u_13666 / num(get(o_13665, NM(670), SITE(6510)))))}; call(G.S2_266, undefined, t10514, uint32_t(1)); }) : Value(((end2_13667 > 0.0) ? (1.0 - num(({ const Value t10515[] = {Value((end2_13667 / num(get(o_13665, NM(670), SITE(6511)))))}; call(G.S2_266, undefined, t10515, uint32_t(1)); }))) : 1.0))))); })), ({ Value t10518 = ({ Value t10517 = element(want_13532, 0.0); add(t10517, get(o_13665, NM(671), SITE(6513))); }); add(t10518, Value((num(get(o_13665, NM(152), SITE(6514))) * (into2_13669 + away3_13670)))); })});
}
Value w686(const Call& c) { (void)c; const Value arcs_13531 = c.fn->held_()[0]; const Value want_13532 = c.fn->held_()[1]; return Value(f686(c[0], arcs_13531, want_13532)); }
// function 48593
Value w765(const Call& c) { (void)c;   Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13918 = c[0]; 
return f740(c2_13918, TX(622), REG_13433);
}
// headingAt 48613
double f781(Value c2_13946, Box* seed2_13430) { Globals& G = *now_; 
return ({ double t10860 = (270.0 * G.RAD4_1466); (t10860 + ({ double t10859 = ((num(({ const Value t10858[] = {seed2_13430->v, Value(41.0), get(c2_13946, NM(632), SITE(6779)), get(c2_13946, NM(495), SITE(6780))}; call(G.hash_268, undefined, t10858, uint32_t(4)); })) - 0.5) * 100.0); (t10859 * G.RAD4_1466); })); });
}
// find2 48991
Value f783(Value s2_13948, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; 
if (truthy(({ const Value t10862 = ({ const Value t10861 = here3_13470->v; !truthy(t10861) ? t10861 : Value(less(s2_13948, get(here3_13470->v, NM(486), SITE(6781)), 3)); }); !truthy(t10862) ? t10862 : Value(less(s2_13948, get(here3_13470->v, NM(101), SITE(6782)), 0)); }))) {
return here3_13470->v;
}
double j_13949 = std::floor((num(s2_13948) / G.J2_1470)); Value l_13950 = f746(Value(j_13949), journeys9_13440, JOURNEYS_13434, seed2_13430);
double i_13951 = (num(lengthOf(l_13950, SITE(6783))) - 1.0);
while (((i_13951 > 0.0) && less(get(element(l_13950, i_13951), NM(486), SITE(6784)), s2_13948, 1))) {
(i_13951 = (i_13951 - 1.0));
}
return (here3_13470->v = f782(f751(j_13949, i_13951, N8_13448), chapters_13442, build9_13466));
}
Value w783(const Call& c) { (void)c; Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f783(c[0], here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// drawVehicle 50107
Value f861(Value c2_14476, Value o_14477, Value X_14478, Value Y_14479, double m3_14480, Value H7_14481) { Globals& G = *now_; 
Value tone3_14482 = get(o_14477, NM(65), SITE(7422)); Value list5_14483 = ({ Value t11716 = get(o_14477, NM(152), SITE(7423)); Value t11717 = get(o_14477, NM(148), SITE(7424)); Value t11718 = get(o_14477, NM(103), SITE(7425)); f854(t11716, t11717, t11718, get(o_14477, NM(370), SITE(7426)), H7_14481); }); Value roll5_14484 = ({ const Value t11719 = get(o_14477, NM(374), SITE(7427)); truthy(t11719) ? t11719 : Value(0.0); }); bool big4_14485 = (m3_14480 > 7.0);
(void)({ const Value t11720 = c2_14476; invoke(t11720, NM(35), SITE(7428), nullptr, uint32_t(0)); });
(void)({ const Value t11722 = ({ const Value t11721 = TX(225); set(c2_14476, NM(325), t11721, SITE(7429)); t11721; }); set(c2_14476, NM(303), t11722, SITE(7430)); t11722; });
{ double n3_14486 = (num(lengthOf(list5_14483, SITE(7431))) - 1.0);
for (; (n3_14486 >= 0.0); (n3_14486 = (n3_14486 - 1.0))) {
{
if ((({ Value t11724 = get(o_14477, NM(382), SITE(7432)); !equal(t11724, ({ 0.0; undefined; })); }) && ({ Value t11725 = get(o_14477, NM(382), SITE(7433)); !equal(t11725, Value(n3_14486)); }))) {
continue;
}
const Value t11726 = element(list5_14483, n3_14486); needObject(t11726); Value q2_14487 = get(t11726, NM(806), SITE(7434)); Value x02_14488 = get(t11726, NM(477), SITE(7435)); Value h4_14489 = get(t11726, NM(140), SITE(7436)); Value a2_14490 = get(t11726, NM(60), SITE(7437)); double w_14491 = (num(({ const Value t11727 = get(o_14477, NM(4), SITE(7438)); truthy(t11727) ? t11727 : Value(1.1); })) / m3_14480); Value pin_14492 = (truthy(n3_14486) ? get(get(element(list5_14483, 0.0), NM(806), SITE(7439)), NM(418), SITE(7440)) : null);
(void)({ const Value t11728 = c2_14476; invoke(t11728, NM(35), SITE(7441), nullptr, uint32_t(0)); });
(void)({ const Value t11729 = c2_14476; ({ const Value t11730[] = {({ const Value t11731[] = {x02_14488}; call(X_14478, undefined, t11731, uint32_t(1)); }), ({ const Value t11732[] = {h4_14489}; call(Y_14479, undefined, t11732, uint32_t(1)); })}; invoke(t11729, NM(187), SITE(7442), t11730, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_14476; ({ const Value t11734[] = {Value((-num(a2_14490)))}; invoke(t11733, NM(279), SITE(7443), t11734, uint32_t(1)); }); });
(void)({ const Value t11735 = c2_14476; ({ const Value t11736[] = {Value((num(get(o_14477, NM(370), SITE(7444))) * m3_14480)), Value((-m3_14480))}; invoke(t11735, NM(188), SITE(7445), t11736, uint32_t(2)); }); });
(void)({ const Value t11737 = get(o_14477, NM(49), SITE(7446)); set(c2_14476, NM(289), t11737, SITE(7447)); t11737; });
(void)({ const double t11738 = w_14491; set(c2_14476, NM(290), Value(t11738), SITE(7448)); t11738; });
Value al_14493 = get(c2_14476, NM(30), SITE(7449));
Value night_2_14495 = ({ const Value t11739 = get(o_14477, NM(372), SITE(7450)); truthy(t11739) ? t11739 : Value(function(w863, "", 1, {}, 2)); }); Value low9_14496 = ({ const Value t11741 = get(o_14477, NM(191), SITE(7451)); truthy(t11741) ? t11741 : ({ const Value t11740[] = {TX(688)}; call(night_2_14495, undefined, t11740, uint32_t(1)); }); }); Value rub3_14497 = ({ const Value t11742[] = {TX(689)}; call(night_2_14495, undefined, t11742, uint32_t(1)); }); Value side8_14498 = ({ const Value t11743 = c2_14476; ({ const Value t11744[] = {Value(0.0), ({ const Value t11745 = get(q2_14487, NM(227), SITE(7452)); truthy(t11745) ? t11745 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t11743, NM(301), SITE(7453), t11744, uint32_t(4)); }); });
(void)({ const Value t11746 = side8_14498; ({ const Value t11747[] = {Value(0.0), get(o_14477, NM(49), SITE(7454))}; invoke(t11746, NM(45), SITE(7455), t11747, uint32_t(2)); }); });
(void)({ const Value t11748 = side8_14498; ({ const Value t11749[] = {Value(0.45), get(o_14477, NM(49), SITE(7456))}; invoke(t11748, NM(45), SITE(7457), t11749, uint32_t(2)); }); });
(void)({ const Value t11750 = side8_14498; ({ const Value t11751[] = {Value(0.85), low9_14496}; invoke(t11750, NM(45), SITE(7458), t11751, uint32_t(2)); }); });
(void)({ const Value t11752 = side8_14498; ({ const Value t11753[] = {Value(1.0), low9_14496}; invoke(t11752, NM(45), SITE(7459), t11753, uint32_t(2)); }); });
(void)({ pin_14492; undefined; });
(void)({ const Value t11754 = low9_14496; set(c2_14476, NM(289), t11754, SITE(7460)); t11754; });
(void)f862(get(q2_14487, NM(807), SITE(7461)), tone3_14482, 0.7, 0.7, c2_14476, al_14493, w_14491);
Value metal_14499 = ({ const Value t11755 = get(o_14477, NM(808), SITE(7462)); truthy(t11755) ? t11755 : get(o_14477, NM(49), SITE(7463)); });
if ((m3_14480 > 4.0)) {
{
(void)f841(c2_14476, q2_14487, night_2_14495, get(o_14477, NM(152), SITE(7464)));
(void)({ const Value t11756 = low9_14496; set(c2_14476, NM(289), t11756, SITE(7465)); t11756; });
}
}
if (truthy(get(q2_14487, NM(798), SITE(7466)))) {
{
for (Walk t11757(get(q2_14487, NM(798), SITE(7467))); t11757.next();) { const Value t11758 = listOf(t11757.now()); Value p_14507 = element(t11758, 0.0); Value col_14508 = element(t11758, 1.0); Value back6_14509 = element(t11758, 2.0);
if (truthy(back6_14509)) {
{
(void)({ const Value t11760 = ({ const Value t11759[] = {col_14508}; call(night_2_14495, undefined, t11759, uint32_t(1)); }); set(c2_14476, NM(27), t11760, SITE(7468)); t11760; });
(void)({ const Value t11761 = c2_14476; ({ const Value t11762[] = {p_14507}; invoke(t11761, NM(204), SITE(7469), t11762, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t11763(get(q2_14487, NM(4), SITE(7470))); t11763.next();) { const Value t11764 = listOf(t11763.now()); Value x_14510 = element(t11764, 0.0); Value r4_14511 = element(t11764, 1.0);
{
(void)f842(c2_14476, o_14477, q2_14487, x_14510, r4_14511, Value(m3_14480), Value(w_14491), night_2_14495, metal_14499, roll5_14484);
(void)({ const Value t11765 = rub3_14497; set(c2_14476, NM(289), t11765, SITE(7471)); t11765; });
(void)({ const double t11766 = (num(al_14493) * 0.7); set(c2_14476, NM(30), Value(t11766), SITE(7472)); t11766; });
(void)({ const double t11767 = (w_14491 * 0.7); set(c2_14476, NM(290), Value(t11767), SITE(7473)); t11767; });
if ((!truthy(get(q2_14487, NM(162), SITE(7474))) && big4_14485)) {
{
(void)({ const Value t11768 = c2_14476; invoke(t11768, NM(119), SITE(7475), nullptr, uint32_t(0)); });
(void)({ const Value t11769 = c2_14476; ({ const Value t11770[] = {x_14510, r4_14511, r4_14511, Value(0.0), Value(G.TAU14_1579)}; invoke(t11769, NM(275), SITE(7476), t11770, uint32_t(5)); }); });
(void)({ const Value t11771 = c2_14476; invoke(t11771, NM(291), SITE(7477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11772 = al_14493; set(c2_14476, NM(30), t11772, SITE(7478)); t11772; });
}
}
if (((m3_14480 > 5.0) && !truthy(n3_14486))) {
(void)f847(c2_14476, o_14477, q2_14487, night_2_14495, m3_14480);
}
if (truthy(({ const Value t11773 = get(q2_14487, NM(809), SITE(7479)); !truthy(t11773) ? t11773 : Value((m3_14480 > 4.0)); }))) {
(void)({ const Value t11774 = get(q2_14487, NM(809), SITE(7480)); ({ const Value t11775[] = {Value(function(w864, "", 2, {c2_14476, o_14477, Value(m3_14480), Value(w_14491), night_2_14495}, 2))}; invoke(t11774, NM(21), SITE(7481), t11775, uint32_t(1)); }); });
}
if (truthy(({ const Value t11778 = get(q2_14487, NM(268), SITE(7482)); truthy(t11778) ? t11778 : ({ const bool t11777 = !truthy(n3_14486); !t11777 ? Value(t11777) : ({ Value t11776 = G.POSTS_1578; element(t11776, get(o_14477, NM(152), SITE(7483))); }); }); }))) {
(void)({ Value t11781 = ({ const Value t11780 = get(q2_14487, NM(268), SITE(7484)); truthy(t11780) ? t11780 : ({ Value t11779 = G.POSTS_1578; element(t11779, get(o_14477, NM(152), SITE(7485))); }); }); f851(c2_14476, t11781, night_2_14495, get(o_14477, NM(204), SITE(7486)), Value(w_14491)); });
}
(void)({ const Value t11782 = side8_14498; set(c2_14476, NM(289), t11782, SITE(7487)); t11782; });
if (truthy(({ const Value t11783 = get(q2_14487, NM(284), SITE(7488)); !truthy(t11783) ? t11783 : get(o_14477, NM(483), SITE(7489)); }))) {
{
(void)({ Value t11784 = get(q2_14487, NM(284), SITE(7490)); f862(t11784, get(o_14477, NM(204), SITE(7491)), MISSING, MISSING, c2_14476, al_14493, w_14491); });
(void)f862(get(q2_14487, NM(340), SITE(7492)), null, 0.7, 0.5, c2_14476, al_14493, w_14491);
}
}
(void)({ Value t11786 = get(q2_14487, NM(129), SITE(7493)); f862(t11786, (truthy(n3_14486) ? ({ const Value t11785 = get(o_14477, NM(810), SITE(7494)); truthy(t11785) ? t11785 : get(o_14477, NM(204), SITE(7495)); }) : get(o_14477, NM(204), SITE(7496))), MISSING, MISSING, c2_14476, al_14493, w_14491); });
if (truthy(get(q2_14487, NM(798), SITE(7497)))) {
{
for (Walk t11787(get(q2_14487, NM(798), SITE(7498))); t11787.next();) { const Value t11788 = listOf(t11787.now()); Value p_14514 = element(t11788, 0.0); Value col_14515 = element(t11788, 1.0); Value back6_14516 = element(t11788, 2.0);
if (!truthy(back6_14516)) {
{
(void)({ const Value t11790 = ({ const Value t11789[] = {col_14515}; call(night_2_14495, undefined, t11789, uint32_t(1)); }); set(c2_14476, NM(27), t11790, SITE(7499)); t11790; });
(void)({ const Value t11791 = c2_14476; ({ const Value t11792[] = {p_14514}; invoke(t11791, NM(204), SITE(7500), t11792, uint32_t(1)); }); });
if ((m3_14480 > 6.0)) {
{
(void)({ const Value t11793 = low9_14496; set(c2_14476, NM(289), t11793, SITE(7501)); t11793; });
(void)({ const double t11794 = (num(al_14493) * 0.6); set(c2_14476, NM(30), Value(t11794), SITE(7502)); t11794; });
(void)({ const double t11795 = (w_14491 * 0.7); set(c2_14476, NM(290), Value(t11795), SITE(7503)); t11795; });
(void)({ const Value t11796 = c2_14476; ({ const Value t11797[] = {p_14514}; invoke(t11796, NM(291), SITE(7504), t11797, uint32_t(1)); }); });
(void)({ const Value t11798 = al_14493; set(c2_14476, NM(30), t11798, SITE(7505)); t11798; });
}
}
}
}
}
}
}
if (truthy(({ const Value t11800 = ({ const Value t11799 = get(o_14477, NM(602), SITE(7506)); !truthy(t11799) ? t11799 : get(q2_14487, NM(129), SITE(7507)); }); !truthy(t11800) ? t11800 : Value((m3_14480 > 4.0)); }))) {
{
Value T6_14517 = ({ const Value t11801 = get(q2_14487, NM(227), SITE(7508)); truthy(t11801) ? t11801 : Value(1.5); }); bool box11_14518 = less(T6_14517, Value(2.6), 1); Value g_14519 = ({ const Value t11802 = c2_14476; ({ const Value t11803[] = {Value(0.0), T6_14517, Value(0.0), Value(0.25)}; invoke(t11802, NM(301), SITE(7509), t11803, uint32_t(4)); }); });
for (Walk t11804((box11_14518 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t11804.next();) { const Value t11805 = listOf(t11804.now()); Value t_14520 = element(t11805, 0.0); Value a3_14521 = element(t11805, 1.0);
(void)({ const Value t11806 = g_14519; ({ const Value t11807[] = {t_14520, glue({TX(218), get(o_14477, NM(602), SITE(7510)), TX(1), a3_14521, TX(22)})}; invoke(t11806, NM(45), SITE(7511), t11807, uint32_t(2)); }); });
}
for (Walk t11808((box11_14518 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t11808.next();) { const Value t11809 = listOf(t11808.now()); Value t_14522 = element(t11809, 0.0); Value a3_14523 = element(t11809, 1.0);
(void)({ const Value t11810 = g_14519; ({ const Value t11811[] = {t_14522, glue({TX(363), a3_14523, TX(22)})}; invoke(t11810, NM(45), SITE(7512), t11811, uint32_t(2)); }); });
}
(void)({ const Value t11812 = g_14519; set(c2_14476, NM(27), t11812, SITE(7513)); t11812; });
(void)({ const Value t11813 = c2_14476; ({ const Value t11814[] = {get(q2_14487, NM(129), SITE(7514))}; invoke(t11813, NM(204), SITE(7515), t11814, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11816 = ({ const Value t11815 = get(o_14477, NM(811), SITE(7516)); !truthy(t11815) ? t11815 : get(q2_14487, NM(129), SITE(7517)); }); !truthy(t11816) ? t11816 : Value((m3_14480 > 4.0)); }))) {
for (Walk t11817((truthy(n3_14486) ? ({ const Value t11818 = get(o_14477, NM(812), SITE(7518)); truthy(t11818) ? t11818 : get(o_14477, NM(811), SITE(7519)); }) : get(o_14477, NM(811), SITE(7520)))); t11817.next();) { Value l_14524 = t11817.now();
(void)({ Value t11820 = get(q2_14487, NM(129), SITE(7521)); double t11821 = ({ Value t11819 = get(l_14524, NM(7), SITE(7522)); (num(t11819) * num((truthy(get(l_14524, NM(602), SITE(7524))) ? Value(1.0) : get(o_14477, NM(370), SITE(7523))))); }); Value t11822 = get(l_14524, NM(8), SITE(7525)); Value t11823 = get(l_14524, NM(186), SITE(7526)); f153(c2_14476, t11820, (w_14491 * 1.5), Value(t11821), t11822, t11823, (num(al_14493) * num(get(l_14524, NM(152), SITE(7527))))); });
}
}
(void)({ const Value t11824 = side8_14498; set(c2_14476, NM(289), t11824, SITE(7528)); t11824; });
if (truthy(({ const Value t11825 = get(o_14477, NM(811), SITE(7529)); !truthy(t11825) ? t11825 : Value((m3_14480 > 4.0)); }))) {
(void)f862(get(q2_14487, NM(129), SITE(7530)), null, 0.8, MISSING, c2_14476, al_14493, w_14491);
}
if (truthy(({ const Value t11826 = get(o_14477, NM(813), SITE(7531)); !truthy(t11826) ? t11826 : Value(!truthy(n3_14486)); }))) {
(void)f867(c2_14476, o_14477, q2_14487, al_14493, w_14491);
}
if (truthy(({ const Value t11827 = get(q2_14487, NM(814), SITE(7532)); !truthy(t11827) ? t11827 : Value(!truthy(get(q2_14487, NM(294), SITE(7533)))); }))) {
(void)f862(get(q2_14487, NM(814), SITE(7534)), tone3_14482, 0.8, MISSING, c2_14476, al_14493, w_14491);
}
if (truthy(get(q2_14487, NM(815), SITE(7535)))) {
{
(void)({ const Value t11828 = c2_14476; invoke(t11828, NM(35), SITE(7536), nullptr, uint32_t(0)); });
(void)({ const Value t11829 = c2_14476; ({ const Value t11830[] = {get(q2_14487, NM(129), SITE(7537))}; invoke(t11829, NM(121), SITE(7538), t11830, uint32_t(1)); }); });
(void)({ const Value t11832 = ({ const Value t11831 = get(o_14477, NM(810), SITE(7539)); truthy(t11831) ? t11831 : metal_14499; }); set(c2_14476, NM(27), t11832, SITE(7540)); t11832; });
(void)({ const double t11833 = (num(al_14493) * 0.8); set(c2_14476, NM(30), Value(t11833), SITE(7541)); t11833; });
(void)({ const Value t11834 = c2_14476; ({ const Value t11835[] = {get(q2_14487, NM(815), SITE(7542))}; invoke(t11834, NM(204), SITE(7543), t11835, uint32_t(1)); }); });
if (truthy(get(q2_14487, NM(816), SITE(7544)))) {
{
(void)({ const Value t11836 = metal_14499; set(c2_14476, NM(27), t11836, SITE(7545)); t11836; });
(void)({ const double t11837 = (num(al_14493) * 0.4); set(c2_14476, NM(30), Value(t11837), SITE(7546)); t11837; });
(void)({ const Value t11838 = c2_14476; ({ const Value t11839[] = {get(q2_14487, NM(816), SITE(7547))}; invoke(t11838, NM(204), SITE(7548), t11839, uint32_t(1)); }); });
}
}
(void)({ const Value t11840 = c2_14476; invoke(t11840, NM(40), SITE(7549), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14487, NM(417), SITE(7550)))) {
{
(void)({ const Value t11841 = c2_14476; invoke(t11841, NM(35), SITE(7551), nullptr, uint32_t(0)); });
if (truthy(get(q2_14487, NM(129), SITE(7552)))) {
(void)({ const Value t11842 = c2_14476; ({ const Value t11843[] = {get(q2_14487, NM(129), SITE(7553))}; invoke(t11842, NM(121), SITE(7554), t11843, uint32_t(1)); }); });
}
(void)({ const Value t11845 = ({ const Value t11844 = get(o_14477, NM(417), SITE(7555)); truthy(t11844) ? t11844 : metal_14499; }); set(c2_14476, NM(27), t11845, SITE(7556)); t11845; });
(void)({ const double t11846 = (num(al_14493) * (truthy(get(o_14477, NM(417), SITE(7557))) ? 1.0 : 0.35)); set(c2_14476, NM(30), Value(t11846), SITE(7558)); t11846; });
(void)({ const Value t11847 = c2_14476; ({ const Value t11848[] = {get(q2_14487, NM(417), SITE(7559))}; invoke(t11847, NM(204), SITE(7560), t11848, uint32_t(1)); }); });
(void)({ const Value t11849 = c2_14476; invoke(t11849, NM(40), SITE(7561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11854 = ({ const Value t11851 = get(q2_14487, NM(311), SITE(7562)); !truthy(t11851) ? t11851 : Value(!({ Value t11850 = get(o_14477, NM(152), SITE(7563)); isIn(t11850, G.RIDER_1570); })); }); !truthy(t11854) ? t11854 : Value(!truthy(({ const Value t11852 = G.FOLK_1601; ({ const Value t11853[] = {get(o_14477, NM(152), SITE(7564))}; invoke(t11852, NM(84), SITE(7565), t11853, uint32_t(1)); }); }))); }))) {
(void)({ Value t11856 = get(q2_14487, NM(311), SITE(7566)); f862(t11856, ({ const Value t11855 = get(o_14477, NM(810), SITE(7567)); truthy(t11855) ? t11855 : tone3_14482; }), 0.9, MISSING, c2_14476, al_14493, w_14491); });
}
if (truthy(({ const Value t11857 = get(q2_14487, NM(814), SITE(7568)); !truthy(t11857) ? t11857 : get(q2_14487, NM(294), SITE(7569)); }))) {
(void)f862(get(q2_14487, NM(814), SITE(7570)), tone3_14482, 0.6, MISSING, c2_14476, al_14493, w_14491);
}
if (truthy(({ const Value t11858 = get(q2_14487, NM(127), SITE(7571)); !truthy(t11858) ? t11858 : Value((m3_14480 > 4.0)); }))) {
{
Value S44_14525 = ({ const bool t11862 = (!truthy(n3_14486) && !truthy(({ const Value t11859[] = {get(o_14477, NM(152), SITE(7572))}; call(G.manned_1569, undefined, t11859, uint32_t(1)); }))); !t11862 ? Value(t11862) : ({ const Value t11860[] = {({ const Value t11861[] = {q2_14487, get(o_14477, NM(152), SITE(7573))}; call(G.nameOf_1599, undefined, t11861, uint32_t(2)); }), q2_14487}; call(G.closed_654, undefined, t11860, uint32_t(2)); }); }); Value T6_14526 = (truthy(S44_14525) ? Value(({ Value t11863 = get(q2_14487, NM(227), SITE(7574)); Jmin(num(t11863), (num(add((truthy(element(S44_14525, 7.0)) ? element(element(S44_14525, 7.0), 0.0) : element(S44_14525, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t11864 = get(q2_14487, NM(227), SITE(7575)); truthy(t11864) ? t11864 : Value(1.5); })); Value g_14527 = ({ const Value t11865 = c2_14476; ({ const Value t11866[] = {Value(0.0), T6_14526, Value(0.0), Value((truthy(S44_14525) ? (num(T6_14526) - 0.73) : (num(T6_14526) * 0.5)))}; invoke(t11865, NM(301), SITE(7576), t11866, uint32_t(4)); }); });
for (Walk t11867(G.PANE_711); t11867.next();) { const Value t11868 = listOf(t11867.now()); Value t_14528 = element(t11868, 0.0); Value h5_14529 = element(t11868, 1.0);
(void)({ const Value t11869 = g_14527; ({ const Value t11870[] = {t_14528, ({ const Value t11871[] = {h5_14529}; call(night_2_14495, undefined, t11871, uint32_t(1)); })}; invoke(t11869, NM(45), SITE(7577), t11870, uint32_t(2)); }); });
}
(void)({ const Value t11872 = g_14527; set(c2_14476, NM(27), t11872, SITE(7578)); t11872; });
(void)({ const Value t11873 = c2_14476; ({ const Value t11874[] = {get(q2_14487, NM(127), SITE(7579))}; invoke(t11873, NM(204), SITE(7580), t11874, uint32_t(1)); }); });
if (truthy(({ const Value t11876 = ({ const Value t11875 = S44_14525; !truthy(t11875) ? t11875 : Value((m3_14480 > 14.0)); }); !truthy(t11876) ? t11876 : Value(!truthy(get(o_14477, NM(172), SITE(7581)))); }))) {
(void)({ Value t11878 = get(q2_14487, NM(127), SITE(7582)); f220(c2_14476, t11878, ({ const Value t11877[] = {get(q2_14487, NM(817), SITE(7583)), S44_14525, Value(false)}; call(G.fromSide_666, undefined, t11877, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14480 > 8.0)) {
{
(void)f844(c2_14476, q2_14487, night_2_14495, o_14477);
if (!truthy(n3_14486)) {
(void)({ Value t11879 = get(o_14477, NM(152), SITE(7584)); Value t11880 = get(o_14477, NM(204), SITE(7585)); f845(c2_14476, t11879, night_2_14495, t11880, w_14491, equal(q2_14487, G.CAB_1583)); });
}
}
}
if ((!truthy(n3_14486) && ({ Value t11881 = get(o_14477, NM(152), SITE(7586)); isIn(t11881, G.RIDER_1570); }))) {
(void)f850(c2_14476, o_14477, night_2_14495, low9_14496, w_14491, m3_14480);
}
if (truthy(({ const Value t11882 = get(q2_14487, NM(117), SITE(7587)); !truthy(t11882) ? t11882 : Value((m3_14480 > 5.0)); }))) {
(void)f862(get(q2_14487, NM(117), SITE(7588)), null, 0.7, 0.5, c2_14476, al_14493, w_14491);
}
if (truthy(({ const Value t11887 = ({ const Value t11885 = ({ const bool t11883 = !truthy(n3_14486); !t11883 ? Value(t11883) : get(o_14477, NM(818), SITE(7589)); }); !truthy(t11885) ? t11885 : ({ const Value t11884 = get(q2_14487, NM(819), SITE(7590)); truthy(t11884) ? t11884 : get(q2_14487, NM(565), SITE(7591)); }); }); !truthy(t11887) ? t11887 : ({ Value t11886 = G.LOADS_1598; element(t11886, get(o_14477, NM(818), SITE(7592))); }); }))) {
{
(void)({ const Value t11888 = c2_14476; invoke(t11888, NM(119), SITE(7593), nullptr, uint32_t(0)); });
Value R6_14530 = ({ const Value t11889 = get(q2_14487, NM(819), SITE(7594)); truthy(t11889) ? t11889 : get(q2_14487, NM(565), SITE(7595)); }); Value solid3_14531 = ({ const Value t11890 = G.LOADS_1598; const Value t11891 = element(t11890, get(o_14477, NM(818), SITE(7596))); ({ const Value t11892[] = {c2_14476, element(R6_14530, 0.0), element(R6_14530, 1.0), ({ const Value t11893 = element(R6_14530, 2.0); !t11893.none() ? t11893 : get(q2_14487, NM(227), SITE(7597)); })}; call(t11891, t11890, t11892, uint32_t(4)); }); });
if (truthy(solid3_14531)) {
{
(void)({ const Value t11894 = (equal(get(o_14477, NM(818), SITE(7598)), TX(691)) ? TX(690) : tone3_14482); set(c2_14476, NM(27), t11894, SITE(7599)); t11894; });
(void)({ const Value t11895 = c2_14476; invoke(t11895, NM(204), SITE(7600), nullptr, uint32_t(0)); });
}
}
(void)({ const double t11896 = (w_14491 * 0.85); set(c2_14476, NM(290), Value(t11896), SITE(7601)); t11896; });
(void)({ const Value t11897 = get(o_14477, NM(49), SITE(7602)); set(c2_14476, NM(289), t11897, SITE(7603)); t11897; });
(void)({ const double t11898 = (num(al_14493) * 0.9); set(c2_14476, NM(30), Value(t11898), SITE(7604)); t11898; });
(void)({ const Value t11899 = c2_14476; invoke(t11899, NM(291), SITE(7605), nullptr, uint32_t(0)); });
(void)({ const Value t11900 = al_14493; set(c2_14476, NM(30), t11900, SITE(7606)); t11900; });
}
}
double px3_14500 = (1.0 / m3_14480);
if (truthy(({ const Value t11904 = ({ const Value t11903 = ({ const Value t11901 = get(o_14477, NM(563), SITE(7607)); !truthy(t11901) ? t11901 : Value((m3_14480 > 5.0)); }); !truthy(t11903) ? t11903 : Value((({ Value t11902 = get(q2_14487, NM(166), SITE(7608)); (num(t11902) - num(get(q2_14487, NM(158), SITE(7609)))); }) > 6.4)); }); !truthy(t11904) ? t11904 : Value(!truthy(get(q2_14487, NM(162), SITE(7610)))); }))) {
{ Value e_14537 = add(get(q2_14487, NM(158), SITE(7611)), Value(1.1)); double k_14538 = Jround(((({ Value t11906 = get(q2_14487, NM(166), SITE(7612)); (num(t11906) - num(get(q2_14487, NM(158), SITE(7613)))); }) - 2.2) / 2.9)); double j_14539 = 0.0;
for (; (j_14539 <= k_14538); (j_14539 = (j_14539 + 1.0))) {
(void)f865(add(e_14537, Value((({ double t11908 = j_14539; (t11908 * (({ Value t11907 = get(q2_14487, NM(166), SITE(7614)); (num(t11907) - num(get(q2_14487, NM(158), SITE(7615)))); }) - 2.2)); }) / k_14538))), Value(1.02), TX(692), 1.8, 1.4, c2_14476, px3_14500);
} }
}
if (truthy(({ const Value t11910 = get(q2_14487, NM(394), SITE(7616)); !truthy(t11910) ? t11910 : Value(({ double t11909 = n3_14486; (t11909 == (num(lengthOf(list5_14483, SITE(7617))) - 1.0)); })); }))) {
{
if (truthy(get(o_14477, NM(392), SITE(7618)))) {
(void)({ Value t11911 = element(get(q2_14487, NM(394), SITE(7619)), 0.0); f860(c2_14476, t11911, element(get(q2_14487, NM(394), SITE(7620)), 1.0), Jmax(0.3, (8.5 / m3_14480)), TX(693)); });
}
if (truthy(({ const Value t11915 = ({ const Value t11912 = get(o_14477, NM(392), SITE(7621)); truthy(t11912) ? t11912 : get(o_14477, NM(563), SITE(7622)); }); truthy(t11915) ? t11915 : Value(!truthy(({ const bool t11914 = (m3_14480 > 8.0); !t11914 ? Value(t11914) : ({ const Value t11913[] = {q2_14487}; call(G.glazed_1554, undefined, t11913, uint32_t(1)); }); }))); }))) {
(void)({ Value t11916 = add(element(get(q2_14487, NM(394), SITE(7623)), 0.0), Value(px3_14500)); Value t11917 = element(get(q2_14487, NM(394), SITE(7624)), 1.0); Value t11918 = (truthy(get(o_14477, NM(392), SITE(7626))) ? TX(349) : (truthy(get(o_14477, NM(563), SITE(7625))) ? TX(694) : TX(695))); double t11919 = (truthy(get(o_14477, NM(392), SITE(7627))) ? 2.8 : 2.0); f865(t11916, t11917, t11918, t11919, Jmax((truthy(get(o_14477, NM(392), SITE(7628))) ? 3.4 : 2.0), (0.16 * m3_14480)), c2_14476, px3_14500); });
}
if (truthy(get(o_14477, NM(820), SITE(7629)))) {
{
Value y_14540 = ({ Value t11922 = element(get(q2_14487, NM(394), SITE(7630)), 1.0); add(t11922, Value((truthy(({ const Value t11921 = get(q2_14487, NM(129), SITE(7631)); !truthy(t11921) ? t11921 : ({ const Value t11920[] = {q2_14487}; call(G.glazed_1554, undefined, t11920, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f860(c2_14476, element(get(q2_14487, NM(394), SITE(7632)), 0.0), y_14540, Jmax(0.22, (6.0 / m3_14480)), TX(696));
(void)f865(add(element(get(q2_14487, NM(394), SITE(7633)), 0.0), Value(px3_14500)), y_14540, TX(697), 3.0, 2.8, c2_14476, px3_14500);
}
}
if (truthy(get(o_14477, NM(136), SITE(7634)))) {
(void)({ Value t11923 = add(element(get(q2_14487, NM(394), SITE(7635)), 0.0), Value((px3_14500 * 0.6))); double t11924 = Jmax(0.45, (num(element(get(q2_14487, NM(394), SITE(7636)), 1.0)) - 0.28)); f865(t11923, Value(t11924), get(o_14477, NM(136), SITE(7637)), 1.6, 2.4, c2_14476, px3_14500); });
}
}
}
if (truthy(({ const bool t11925 = !truthy(n3_14486); !t11925 ? Value(t11925) : get(q2_14487, NM(133), SITE(7638)); }))) {
{
if (truthy(get(o_14477, NM(399), SITE(7639)))) {
(void)({ Value t11926 = element(get(q2_14487, NM(133), SITE(7640)), 0.0); f860(c2_14476, t11926, element(get(q2_14487, NM(133), SITE(7641)), 1.0), Jmax(0.55, (13.0 / m3_14480)), TX(698)); });
}
if (truthy(({ const Value t11927 = get(o_14477, NM(563), SITE(7642)); truthy(t11927) ? t11927 : get(o_14477, NM(399), SITE(7643)); }))) {
(void)({ Value t11928 = element(get(q2_14487, NM(133), SITE(7644)), 0.0); Value t11929 = element(get(q2_14487, NM(133), SITE(7645)), 1.0); Value t11930 = (truthy(get(o_14477, NM(399), SITE(7646))) ? TX(309) : TX(699)); double t11931 = (truthy(get(o_14477, NM(399), SITE(7647))) ? 4.0 : 2.6); f865(t11928, t11929, t11930, t11931, (truthy(get(o_14477, NM(399), SITE(7648))) ? 4.0 : 2.8), c2_14476, px3_14500); });
}
if (truthy(get(o_14477, NM(820), SITE(7649)))) {
{
(void)({ double t11932 = (num(element(get(q2_14487, NM(133), SITE(7650)), 0.0)) - 0.12); f860(c2_14476, Value(t11932), Value((num(element(get(q2_14487, NM(133), SITE(7651)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14480)), TX(696)); });
(void)({ double t11933 = (num(element(get(q2_14487, NM(133), SITE(7652)), 0.0)) - 0.12); f865(Value(t11933), Value((num(element(get(q2_14487, NM(133), SITE(7653)), 1.0)) - 0.14)), TX(697), 3.0, 2.8, c2_14476, px3_14500); });
}
}
if (truthy(get(q2_14487, NM(396), SITE(7654)))) {
(void)({ Value t11934 = element(get(q2_14487, NM(396), SITE(7655)), 0.0); Value t11935 = element(get(q2_14487, NM(396), SITE(7656)), 1.0); f865(t11934, t11935, ((Jmod((num(get(o_14477, NM(502), SITE(7657))) * 2.0), 1.0) < 0.4) ? TX(700) : TX(701)), 3.2, 2.6, c2_14476, px3_14500); });
}
}
}
(void)({ const Value t11936 = c2_14476; invoke(t11936, NM(40), SITE(7658), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t11937 = c2_14476; invoke(t11937, NM(40), SITE(7659), nullptr, uint32_t(0)); });
return undefined;
}
// sketch 55510
Value f902(Value c2_14836, Value name_14837, Value x_14838, Value y_14839, Value m3_14840, Value o_14841) { Globals& G = *now_; if (missing(o_14841)) o_14841 = Value(object()); 
Value q2_14842 = element(G.LIFE_1771, name_14837);
if (!truthy(q2_14842)) {
return undefined;
}
(void)({ const Value t12636 = c2_14836; invoke(t12636, NM(35), SITE(8208), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_14841, NM(375), SITE(8209)), null)) {
(void)({ const Value t12637 = c2_14836; const Value t12639 = get(t12637, NM(30), SITE(8210)); const double t12640 = (num(t12639) * num(get(o_14841, NM(375), SITE(8211)))); set(t12637, NM(30), Value(t12640), SITE(8212)); t12640; });
}
(void)({ const Value t12641 = c2_14836; ({ const Value t12642[] = {x_14838, y_14839}; invoke(t12641, NM(187), SITE(8213), t12642, uint32_t(2)); }); });
if (truthy(get(o_14841, NM(380), SITE(8214)))) {
(void)({ const Value t12643 = c2_14836; ({ const Value t12644[] = {Value((-num(get(o_14841, NM(380), SITE(8215)))))}; invoke(t12643, NM(279), SITE(8216), t12644, uint32_t(1)); }); });
}
(void)({ const Value t12645 = c2_14836; ({ const Value t12646[] = {Value((num(({ const Value t12647 = get(o_14841, NM(370), SITE(8217)); truthy(t12647) ? t12647 : Value(1.0); })) * num(m3_14840))), Value((-num(m3_14840)))}; invoke(t12645, NM(188), SITE(8218), t12646, uint32_t(2)); }); });
(void)({ const Value t12648 = TX(225); set(c2_14836, NM(303), t12648, SITE(8219)); t12648; });
(void)({ const Value t12649 = get(o_14841, NM(49), SITE(8220)); set(c2_14836, NM(289), t12649, SITE(8221)); t12649; });
(void)({ const Value t12650 = get(o_14841, NM(204), SITE(8222)); set(c2_14836, NM(27), t12650, SITE(8223)); t12650; });
double w_14843 = (num(({ const Value t12651 = get(o_14841, NM(4), SITE(8224)); truthy(t12651) ? t12651 : Value(1.1); })) / num(m3_14840));
(void)({ const double t12652 = w_14843; set(c2_14836, NM(290), Value(t12652), SITE(8225)); t12652; });
if (truthy(get(q2_14842, NM(129), SITE(8226)))) {
{
(void)({ const Value t12653 = c2_14836; ({ const Value t12654[] = {get(q2_14842, NM(129), SITE(8227))}; invoke(t12653, NM(204), SITE(8228), t12654, uint32_t(1)); }); });
(void)({ const Value t12655 = c2_14836; ({ const Value t12656[] = {get(q2_14842, NM(129), SITE(8229))}; invoke(t12655, NM(291), SITE(8230), t12656, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14842, NM(117), SITE(8231)))) {
{
(void)({ const Value t12657 = c2_14836; const Value t12659 = get(t12657, NM(30), SITE(8232)); const double t12660 = (num(t12659) * 0.85); set(t12657, NM(30), Value(t12660), SITE(8233)); t12660; });
(void)({ const double t12661 = (w_14843 * 0.75); set(c2_14836, NM(290), Value(t12661), SITE(8234)); t12661; });
(void)({ const Value t12662 = c2_14836; ({ const Value t12663[] = {get(q2_14842, NM(117), SITE(8235))}; invoke(t12662, NM(291), SITE(8236), t12663, uint32_t(1)); }); });
}
}
(void)({ const Value t12664 = c2_14836; invoke(t12664, NM(40), SITE(8237), nullptr, uint32_t(0)); });
return undefined;
}
Value w902(const Call& c) { (void)c;  return Value(f902(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 57310
Value w968(const Call& c) { (void)c;   const Value q2_15359 = c.fn->held_()[0]; const Value c2_15324 = c.fn->held_()[1]; const Value X_15357 = c.fn->held_()[2]; const double Y_15358 = num(c.fn->held_()[3]);  const Value t13876 = listOf(c[0]); Value a2_15360 = element(t13876, 0.0); Value b_15361 = element(t13876, 1.0); Value i_15362 = c[1]; 
Value n3_15363 = element(q2_15359, ({ Value t13877 = add(i_15362, Value(1.0)); Jmod(num(t13877), num(lengthOf(q2_15359, SITE(9087)))); }));
if (!truthy(i_15362)) {
(void)({ const Value t13878 = c2_15324; ({ const Value t13879[] = {add(X_15357, Value((num(add(a2_15360, element(n3_15363, 0.0))) / 2.0))), Value((Y_15358 + (num(add(b_15361, element(n3_15363, 1.0))) / 2.0)))}; invoke(t13878, NM(326), SITE(9088), t13879, uint32_t(2)); }); });
} else {
(void)({ const Value t13880 = c2_15324; ({ const Value t13881[] = {add(X_15357, a2_15360), add(Value(Y_15358), b_15361), add(X_15357, Value((num(add(a2_15360, element(n3_15363, 0.0))) / 2.0))), Value((Y_15358 + (num(add(b_15361, element(n3_15363, 1.0))) / 2.0)))}; invoke(t13880, NM(327), SITE(9089), t13881, uint32_t(4)); }); });
}
return undefined;
}
// pretzel 57365
Value w978(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15327 = c.fn->held_()[0]; const Value c2_15324 = c.fn->held_()[1]; const Value x_15335 = c.fn->held_()[2]; const Value y_15336 = c.fn->held_()[3];   
(void)({ const Value t13933 = ({ const Value t13932[] = {TX(811)}; call(tint4_15327, undefined, t13932, uint32_t(1)); }); set(c2_15324, NM(289), t13933, SITE(9100)); t13933; });
(void)({ const double t13934 = 0.035; set(c2_15324, NM(290), Value(t13934), SITE(9101)); t13934; });
(void)({ const Value t13935 = c2_15324; invoke(t13935, NM(119), SITE(9102), nullptr, uint32_t(0)); });
(void)({ const Value t13936 = c2_15324; ({ const Value t13937[] = {add(x_15335, Value(0.03)), add(y_15336, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1841)}; invoke(t13936, NM(275), SITE(9103), t13937, uint32_t(5)); }); });
(void)({ const Value t13938 = c2_15324; ({ const Value t13939[] = {Value((num(x_15335) - 0.02)), add(y_15336, Value(0.03))}; invoke(t13938, NM(326), SITE(9104), t13939, uint32_t(2)); }); });
(void)({ const Value t13940 = c2_15324; ({ const Value t13941[] = {add(x_15335, Value(0.08)), add(y_15336, Value(0.1))}; invoke(t13940, NM(276), SITE(9105), t13941, uint32_t(2)); }); });
(void)({ const Value t13942 = c2_15324; invoke(t13942, NM(291), SITE(9106), nullptr, uint32_t(0)); });
return undefined;
}
// spraygun 57590
Value w1038(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3]; const Value it_15337 = c.fn->held_()[4]; const Value line10_15328 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
(void)({ Value t14197 = listed({listed({Value((num(x_15335) - 0.02)), Value((num(y_15336) - 0.09))}), listed({add(x_15335, Value(0.015)), add(y_15336, Value(0.015))})}); f964(t14197, 0.034, ({ const Value t14196[] = {TX(854)}; call(tint4_15327, undefined, t14196, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ double t14199 = (num(x_15335) - 0.035); Value t14200 = add(y_15336, Value(0.005)); f963(Value(t14199), t14200, 0.125, 0.034, ({ const Value t14198[] = {TX(852)}; call(tint4_15327, undefined, t14198, uint32_t(1)); }), undefined, area6_15330); });
(void)({ Value t14202 = listed({listed({add(x_15335, Value(0.09)), add(y_15336, Value(0.022))}), listed({add(x_15335, Value(0.115)), add(y_15336, Value(0.022))})}); f964(t14202, 0.046, ({ const Value t14201[] = {TX(875)}; call(tint4_15327, undefined, t14201, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14204 = listed({listed({add(x_15335, Value(0.045)), add(y_15336, Value(0.035))}), listed({add(x_15335, Value(0.045)), add(y_15336, Value(0.06))})}); f964(t14204, 0.022, ({ const Value t14203[] = {TX(854)}; call(tint4_15327, undefined, t14203, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14205[] = {listed({listed({add(x_15335, Value(0.02)), add(y_15336, Value(0.058))}), listed({add(x_15335, Value(0.07)), add(y_15336, Value(0.058))}), listed({add(x_15335, Value(0.095)), add(y_15336, Value(0.1))}), listed({add(x_15335, Value(0.095)), add(y_15336, Value(0.17))}), listed({Value((num(x_15335) - 0.005)), add(y_15336, Value(0.17))}), listed({Value((num(x_15335) - 0.005)), add(y_15336, Value(0.1))})}), it_15337}; call(area6_15330, undefined, t14205, uint32_t(2)); });
(void)({ double t14207 = (num(x_15335) - 0.01); Value t14208 = add(y_15336, Value(0.165)); f963(Value(t14207), t14208, 0.11, 0.016, ({ const Value t14206[] = {TX(514)}; call(tint4_15327, undefined, t14206, uint32_t(1)); }), Value(false), area6_15330); });
return undefined;
}
// veil 59656
Value w1119(const Call& c) { (void)c;   const bool fine2_15968 = truthy(c.fn->held_()[0]); Box* c2_15955 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_15977 = c[0]; Value t16667 = c[1]; if (t16667.undef()) t16667 = Value(0.26); Value low9_15978 = t16667; Value t16668 = c[2]; if (t16668.undef()) t16668 = Value(0.0); Value hi_15979 = t16668; 
if (!fine2_15968) {
return undefined;
}
Value g_15980 = ({ const Value t16669 = c2_15955->v; ({ const Value t16670[] = {Value(0.0), top3_15977, Value(0.0), Value(0.0)}; invoke(t16669, NM(301), SITE(10593), t16670, uint32_t(4)); }); });
(void)({ const Value t16671 = g_15980; ({ const Value t16672[] = {Value(0.0), glue({TX(1018), hi_15979, TX(22)})}; invoke(t16671, NM(45), SITE(10594), t16672, uint32_t(2)); }); });
(void)({ const Value t16673 = g_15980; ({ const Value t16674[] = {Value(0.34), TX(953)}; invoke(t16673, NM(45), SITE(10595), t16674, uint32_t(2)); }); });
(void)({ const Value t16675 = g_15980; ({ const Value t16676[] = {Value(0.45), TX(917)}; invoke(t16675, NM(45), SITE(10596), t16676, uint32_t(2)); }); });
(void)({ const Value t16677 = g_15980; ({ const Value t16678[] = {Value(1.0), glue({TX(1019), low9_15978, TX(22)})}; invoke(t16677, NM(45), SITE(10597), t16678, uint32_t(2)); }); });
(void)({ const Value t16679 = g_15980; set(c2_15955->v, NM(27), t16679, SITE(10598)); t16679; });
(void)({ const Value t16680 = c2_15955->v; invoke(t16680, NM(204), SITE(10599), nullptr, uint32_t(0)); });
return undefined;
}
// show4 63321
Value f1278(double z_17116, double x02_17117, Value x12_17118, Value draw5_17119, Value box11_17105, Value out10_17106, Value c2_17097) { 
Value B14_17120 = ({ const Value t19675[] = {Value(z_17116)}; call(box11_17105, undefined, t19675, uint32_t(1)); });
if (truthy(({ const Value t19676 = B14_17120; ({ const Value t19677[] = {Value(x02_17117), x12_17118}; invoke(t19676, NM(1090), SITE(12536), t19677, uint32_t(2)); }); }))) {
(void)({ const Value t19678 = out10_17106; ({ const Value t19679[] = {listed({Value(z_17116), Value(function(w1279, "", 0, {c2_17097, draw5_17119, B14_17120}, 2))})}; invoke(t19678, NM(2), SITE(12537), t19679, uint32_t(1)); }); });
}
return undefined;
}
// function 63340
Value w1289(const Call& c) { (void)c;   const Value look7_17107 = c.fn->held_()[0]; const Value P15_17108 = c.fn->held_()[1]; const Value x_17137 = c.fn->held_()[2];  Value K3_17143 = c[0]; Value B14_17144 = c[1]; 
return (truthy(get(look7_17107, NM(1106), SITE(12555))) ? ({ const Value t19717 = look7_17107; ({ const Value t19718[] = {K3_17143, B14_17144, look7_17107, P15_17108, x_17137, Value(1.0)}; invoke(t19717, NM(1106), SITE(12554), t19718, uint32_t(6)); }); }) : f1316(B14_17144, look7_17107, P15_17108, x_17137, 1.0));
}
// function 63369
Value w1294(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17108 = c.fn->held_()[0];  Value B14_17158 = c[0]; 
(void)({ const Value t19764 = B14_17158; ({ const Value t19765[] = {Value((G.SCOPE_2111 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t19766[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_17108, undefined, t19766, uint32_t(1)); })}; invoke(t19764, NM(120), SITE(12574), t19765, uint32_t(5)); }); });
(void)({ const Value t19767 = B14_17158; ({ const Value t19768[] = {listed({listed({Value((G.SCOPE_2111 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_2111 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_2111 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_2111 + 0.3)), Value(1.12)})}), ({ const Value t19769[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_17108, undefined, t19769, uint32_t(1)); })}; invoke(t19767, NM(581), SITE(12575), t19768, uint32_t(2)); }); });
return undefined;
}
// tree 63410
Value f1305(Value K2_17191, Value B14_17192, Value name_17193, Value x_17194, Value h4_17195, Value n3_17196) { Globals& G = *now_; 
const Value t19822 = K2_17191; needObject(t19822); Value c2_17197 = get(t19822, NM(186), SITE(12606)); Value css12_17198 = get(t19822, NM(555), SITE(12607)); Value mixc18_17199 = get(t19822, NM(556), SITE(12608)); Value L5_17200 = get(t19822, NM(207), SITE(12609)); Value land2_17201 = get(t19822, NM(104), SITE(12610)); double T6_17202 = (num(h4_17195) * num(get(B14_17192, NM(302), SITE(12611)))); Value l_17203 = ({ const Value t19825 = ({ const bool t19824 = (T6_17202 > 40.0); !t19824 ? Value(t19824) : ({ Value t19823 = get(K2_17191, NM(580), SITE(12612)); element(t19823, add(name_17193, TX(536))); }); }); truthy(t19825) ? t19825 : element(get(K2_17191, NM(580), SITE(12613)), name_17193); }); Value g_17204 = element(l_17203, Jmod(num(n3_17196), num(lengthOf(l_17203, SITE(12614))))); Value X_17205 = ({ const Value t19826 = B14_17192; ({ const Value t19827[] = {x_17194}; invoke(t19826, NM(477), SITE(12615), t19827, uint32_t(1)); }); }); Value Y_17206 = ({ const Value t19828 = B14_17192; ({ const Value t19829[] = {Value(0.0), x_17194}; invoke(t19828, NM(560), SITE(12616), t19829, uint32_t(2)); }); }); Value gold2_17207 = ({ Value t19831; t19831 = ({ const Value t19832 = get(land2_17201, NM(1107), SITE(12617)); if (t19832.none()) goto L19830; element(t19832, name_17193); }); L19830: t19831; }); Value stem2_17210 = ({ const Value t19840 = ({ const Value t19839 = ({ Value t19834; t19834 = ({ const Value t19835 = get(get(get(K2_17191, NM(500), SITE(12618)), NM(104), SITE(12619)), NM(1108), SITE(12620)); if (t19835.none()) goto L19833; element(t19835, name_17193); }); L19833: t19834; }); truthy(t19839) ? t19839 : ({ Value t19837; t19837 = ({ const Value t19838 = get(get(get(K2_17191, NM(500), SITE(12621)), NM(104), SITE(12622)), NM(1109), SITE(12623)); if (t19838.none()) goto L19836; element(t19838, name_17193); }); L19836: t19837; }); }); truthy(t19840) ? t19840 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t19841 = gold2_17207; !truthy(t19841) ? t19841 : Value(less(get(K2_17191, NM(294), SITE(12624)), Value(0.5), 1)); }))) {
{
Value wood5_17221 = f1307(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17198, L5_17200, mixc18_17199); Value q2_17222 = ({ Value t19842 = get(get(K2_17191, NM(580), SITE(12625)), NM(294), SITE(12626)); element(t19842, Jmod(num(n3_17196), num(lengthOf(get(get(K2_17191, NM(580), SITE(12627)), NM(294), SITE(12628)), SITE(12629))))); });
for (Walk t19843(listed({Value(0.0), Value(1.0)})); t19843.next();) { Value pass2_17223 = t19843.now();
{
(void)({ const Value t19844 = c2_17197; invoke(t19844, NM(119), SITE(12630), nullptr, uint32_t(0)); });
for (Walk t19845(q2_17222); t19845.next();) { const Value t19846 = listOf(t19845.now()); Value a2_17224 = element(t19846, 0.0); Value b_17225 = element(t19846, 1.0); Value e_17226 = element(t19846, 2.0); Value f3_17227 = element(t19846, 3.0); Value deep4_17228 = element(t19846, 4.0);
{
if (!equal(Value((less(deep4_17228, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17223)) {
continue;
}
(void)({ const Value t19847 = c2_17197; ({ const Value t19848[] = {add(X_17205, Value((num(a2_17224) * T6_17202))), Value((num(Y_17206) - (num(b_17225) * T6_17202)))}; invoke(t19847, NM(326), SITE(12631), t19848, uint32_t(2)); }); });
(void)({ const Value t19849 = c2_17197; ({ const Value t19850[] = {add(X_17205, Value((num(e_17226) * T6_17202))), Value((num(Y_17206) - (num(f3_17227) * T6_17202)))}; invoke(t19849, NM(276), SITE(12632), t19850, uint32_t(2)); }); });
}
}
(void)({ const Value t19851 = TX(225); set(c2_17197, NM(325), t19851, SITE(12633)); t19851; });
(void)({ const Value t19852 = wood5_17221; set(c2_17197, NM(289), t19852, SITE(12634)); t19852; });
(void)({ const Value t19855 = (truthy(pass2_17223) ? ({ const Value t19853[] = {Value((T6_17202 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t19853, uint32_t(3)); }) : ({ const Value t19854[] = {Value((T6_17202 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t19854, uint32_t(3)); })); set(c2_17197, NM(290), t19855, SITE(12635)); t19855; });
(void)({ const Value t19856 = c2_17197; invoke(t19856, NM(291), SITE(12636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t19857 = c2_17197; invoke(t19857, NM(119), SITE(12637), nullptr, uint32_t(0)); });
(void)({ const Value t19858 = q2_17222; ({ const Value t19859[] = {Value(function(w1308, "", 2, {c2_17197, X_17205, Value(T6_17202), Y_17206}, 2))}; invoke(t19858, NM(21), SITE(12638), t19859, uint32_t(1)); }); });
(void)({ const Value t19861 = ({ const Value t19860[] = {Value((T6_17202 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t19860, uint32_t(3)); }); set(c2_17197, NM(290), t19861, SITE(12639)); t19861; });
(void)({ const Value t19862 = c2_17197; invoke(t19862, NM(291), SITE(12640), nullptr, uint32_t(0)); });
(void)({ const Value t19863 = TX(241); set(c2_17197, NM(325), t19863, SITE(12641)); t19863; });
return undefined;
}
}
Value leaf4_17211 = ({ const Value t19865 = ({ const Value t19864 = element(get(land2_17201, NM(1067), SITE(12642)), name_17193); truthy(t19864) ? t19864 : get(get(land2_17201, NM(1067), SITE(12643)), NM(15), SITE(12644)); }); truthy(t19865) ? t19865 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17207)) {
(void)(leaf4_17211 = ({ const Value t19866[] = {leaf4_17211, gold2_17207, Value((0.5 * num(get(K2_17191, NM(583), SITE(12645)))))}; call(mixc18_17199, undefined, t19866, uint32_t(3)); }));
}
Value paint4_17212 = f1306(({ const Value t19867 = K2_17191; ({ const Value t19868[] = {({ const Value t19869 = L5_17200; ({ const Value t19870[] = {leaf4_17211}; invoke(t19869, NM(193), SITE(12646), t19870, uint32_t(1)); }); }), Value(0.45)}; invoke(t19867, NM(584), SITE(12647), t19868, uint32_t(2)); }); }), mixc18_17199, L5_17200);
(void)f1309(listed({g_17204}), paint4_17212, MISSING, c2_17197, K2_17191, X_17205, Y_17206, T6_17202, css12_17198);
if (truthy(({ const bool t19871 = less(get(K2_17191, NM(613), SITE(12648)), Value(0.2), 1); !t19871 ? Value(t19871) : get(g_17204, NM(561), SITE(12649)); }))) {
(void)({ Value t19874 = get(g_17204, NM(561), SITE(12650)); Value t19875 = ({ const Value t19872[] = {get(L5_17200, NM(104), SITE(12651)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19873 = (0.2 + (0.16 * num(get(L5_17200, NM(606), SITE(12652))))); (t19873 + (0.64 * num(get(L5_17200, NM(576), SITE(12653))))); }))}; call(mixc18_17199, undefined, t19872, uint32_t(3)); }); f1309(t19874, t19875, (0.85 * num(get(K2_17191, NM(613), SITE(12654)))), c2_17197, K2_17191, X_17205, Y_17206, T6_17202, css12_17198); });
}
(void)({ Value t19882 = ({ const Value t19879 = get(g_17204, NM(53), SITE(12655)); truthy(t19879) ? t19879 : (truthy(get(g_17204, NM(52), SITE(12657))) ? listed({get(g_17204, NM(52), SITE(12656))}) : (less(({ const Value t19878[] = {g_17204}; call(G.low2_2120, undefined, t19878, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t19876[] = {g_17204}; call(G.low2_2120, undefined, t19876, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t19877[] = {g_17204}; call(G.low2_2120, undefined, t19877, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1309(t19882, f1306(({ const Value t19880 = L5_17200; ({ const Value t19881[] = {stem2_17210}; invoke(t19880, NM(193), SITE(12658), t19881, uint32_t(1)); }); }), mixc18_17199, L5_17200), MISSING, c2_17197, K2_17191, X_17205, Y_17206, T6_17202, css12_17198); });
(void)({ const Value t19883 = c2_17197; invoke(t19883, NM(119), SITE(12659), nullptr, uint32_t(0)); });
(void)({ const Value t19884 = K2_17191; ({ const Value t19885[] = {c2_17197, g_17204, X_17205, Y_17206, Value(T6_17202)}; invoke(t19884, NM(581), SITE(12660), t19885, uint32_t(5)); }); });
(void)({ const Value t19886 = get(K2_17191, NM(190), SITE(12661)); set(c2_17197, NM(289), t19886, SITE(12662)); t19886; });
(void)({ const double t19887 = 0.7; set(c2_17197, NM(290), Value(t19887), SITE(12663)); t19887; });
(void)({ const Value t19888 = c2_17197; invoke(t19888, NM(35), SITE(12664), nullptr, uint32_t(0)); });
(void)({ const Value t19889 = c2_17197; const Value t19891 = get(t19889, NM(30), SITE(12665)); const double t19892 = (num(t19891) * 0.35); set(t19889, NM(30), Value(t19892), SITE(12666)); t19892; });
(void)({ const Value t19893 = c2_17197; invoke(t19893, NM(291), SITE(12667), nullptr, uint32_t(0)); });
(void)({ const Value t19894 = c2_17197; invoke(t19894, NM(40), SITE(12668), nullptr, uint32_t(0)); });
Value w_17214 = ({ const Value t19895[] = {name_17193, g_17204}; call(G.workOf_284, undefined, t19895, uint32_t(2)); });
if (!truthy(w_17214)) {
return undefined;
}
double day17_17215 = (0.28 + (0.72 * num(get(L5_17200, NM(576), SITE(12669))))); Value sun_17216 = ({ const Value t19896[] = {Value((0.45 + (0.55 * ({ Value t19898 = get(L5_17200, NM(575), SITE(12670)); Jmax(num(t19898), ({ const double t19897 = (0.7 * num(get(L5_17200, NM(585), SITE(12671)))); truthy(t19897) ? t19897 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t19896, uint32_t(1)); }); Value BLACK23_17217 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17218 = ({ const Value t19899[] = {paint4_17212, ({ const Value t19900[] = {({ const Value t19901 = L5_17200; ({ const Value t19902[] = {leaf4_17211}; invoke(t19901, NM(66), SITE(12672), t19902, uint32_t(1)); }); }), get(L5_17200, NM(349), SITE(12673)), Value(0.22)}; call(mixc18_17199, undefined, t19900, uint32_t(3)); }), Value(0.62)}; call(mixc18_17199, undefined, t19899, uint32_t(3)); });
(void)f1309(get(w_17214, NM(68), SITE(12674)), paint4_17212, MISSING, c2_17197, K2_17191, X_17205, Y_17206, T6_17202, css12_17198);
(void)({ Value t19904 = get(w_17214, NM(65), SITE(12675)); f1309(t19904, ({ const Value t19903[] = {paint4_17212, BLACK23_17217, Value(0.36)}; call(mixc18_17199, undefined, t19903, uint32_t(3)); }), (0.6 * day17_17215), c2_17197, K2_17191, X_17205, Y_17206, T6_17202, css12_17198); });
(void)({ const Value t19905[] = {({ const Value t19906[] = {({ const Value t19907 = get(L5_17200, NM(271), SITE(12676)); truthy(t19907) ? t19907 : Value(0.0); })}; call(G.sunLean_1152, undefined, t19906, uint32_t(1)); }), Value(function(w1310, "", 2, {w_17214, light5_17218, Value(day17_17215), sun_17216, c2_17197, K2_17191, X_17205, Y_17206, Value(T6_17202), css12_17198}, 2))}; call(G.halves_1154, undefined, t19905, uint32_t(2)); });
(void)({ Value t19909 = get(w_17214, NM(69), SITE(12677)); f1309(t19909, ({ const Value t19908[] = {paint4_17212, BLACK23_17217, Value(0.72)}; call(mixc18_17199, undefined, t19908, uint32_t(3)); }), (0.6 * day17_17215), c2_17197, K2_17191, X_17205, Y_17206, T6_17202, css12_17198); });
return undefined;
}
// when 64193
Value w1389(const Call& c) { (void)c;     Value N8_17469 = c[0]; 
return Value(less(get(N8_17469, NM(578), SITE(13351)), Value(8.0), 1));
}
// function 64578
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17608 = c.fn->held_()[0]; const Value s2_17599 = c.fn->held_()[1]; const Value S44_17598 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21969 = c2_17608; ({ const Value t21970[] = {(less(s2_17599, Value(0.0), 1) ? add(element(get(S44_17598, NM(603), SITE(13946)), 1.0), Value(2.0)) : Value((num(element(get(S44_17598, NM(603), SITE(13947)), 0.0)) - 2.0))), get(c2_17608, NM(493), SITE(13948)), made(SHAPE(270), {Value((less(get(get(S44_17598, NM(219), SITE(13949)), NM(1153), SITE(13950)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t21969, NM(1127), SITE(13951), t21970, uint32_t(3)); }); })});
(void)({ const bool t21971 = true; set(c2_17608, NM(1135), Value(t21971), SITE(13952)); t21971; });
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65097
Value w1545(const Call& c) { (void)c;     Value q2_17787 = c[0]; 
return Value(({ const bool t23177 = true; set(q2_17787, NM(1135), Value(t23177), SITE(14717)); t23177; }));
}
// function 65609
static Sleeper g1604(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17927 = c[0]; 
Value a2_17928 = ({ const Value t24215 = S44_17927; ({ const Value t24216[] = {TX(1131), TX(13)}; invoke(t24215, NM(1129), SITE(15453), t24216, uint32_t(2)); }); }); Value b_17929 = ({ const Value t24217 = S44_17927; ({ const Value t24218[] = {TX(1131), TX(9)}; invoke(t24217, NM(1129), SITE(15454), t24218, uint32_t(2)); }); }); Value d_17930 = ({ const Value t24219 = S44_17927; ({ const Value t24220[] = {({ const Value t24221 = S44_17927; ({ const Value t24222[] = {TX(1587), TX(1410), TX(966)}; invoke(t24221, NM(1128), SITE(15455), t24222, uint32_t(3)); }); }), a2_17928}; invoke(t24219, NM(1130), SITE(15456), t24220, uint32_t(2)); }); }); Value e_17931 = ({ const Value t24223 = S44_17927; ({ const Value t24224[] = {({ const Value t24225[] = {S44_17927}; call(G.breed_2154, undefined, t24225, uint32_t(1)); }), b_17929}; invoke(t24223, NM(1130), SITE(15457), t24224, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24226 = S44_17927; ({ const Value t24227[] = {({ const Value t24228 = a2_17928; ({ const Value t24229[] = {Value((num(get(S44_17927, NM(7), SITE(15458))) - 1.8)), get(S44_17927, NM(493), SITE(15459))}; invoke(t24228, NM(1127), SITE(15460), t24229, uint32_t(2)); }); }), ({ const Value t24230 = b_17929; ({ const Value t24231[] = {add(get(S44_17927, NM(7), SITE(15461)), Value(1.8)), get(S44_17927, NM(493), SITE(15462))}; invoke(t24230, NM(1127), SITE(15463), t24231, uint32_t(2)); }); })}; invoke(t24226, NM(292), SITE(15464), t24227, uint32_t(2)); }); })});
(void)({ const bool t24233 = ({ const bool t24232 = true; set(e_17931, NM(1132), Value(t24232), SITE(15465)); t24232; }); set(d_17930, NM(1132), Value(t24233), SITE(15466)); t24233; });
(void)({ const Value t24234 = S44_17927; ({ const Value t24235[] = {TX(1598), Value((-10.0)), d_17930}; invoke(t24234, NM(1113), SITE(15467), t24235, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24236 = S44_17927; ({ const Value t24237[] = {Value(1.6)}; invoke(t24236, NM(1069), SITE(15468), t24237, uint32_t(1)); }); })});
(void)({ const Value t24238[] = {S44_17927, e_17931, Value((-10.0))}; call(G.bark_2155, undefined, t24238, uint32_t(3)); });
(void)({ const bool t24239 = false; set(d_17930, NM(1134), Value(t24239), SITE(15469)); t24239; });
(void)({ const bool t24240 = true; set(d_17930, NM(735), Value(t24240), SITE(15470)); t24240; });
(void)(co_await Each{({ const Value t24241 = d_17930; ({ const Value t24242[] = {Value((num(get(e_17931, NM(7), SITE(15471))) - 0.4)), Value((num(get(S44_17927, NM(493), SITE(15472))) - 0.1)), made(SHAPE(270), {Value(5.0)})}; invoke(t24241, NM(1127), SITE(15473), t24242, uint32_t(3)); }); })});
(void)({ const Value t24243 = S44_17927; ({ const Value t24244[] = {TX(1543), Value((-6.0)), d_17930}; invoke(t24243, NM(1113), SITE(15474), t24244, uint32_t(3)); }); });
Value f3_17932 = ({ const Value t24245 = S44_17927; ({ const Value t24246[] = {TX(1586), get(e_17931, NM(7), SITE(15475)), Value((num(get(S44_17927, NM(493), SITE(15476))) - 0.15))}; invoke(t24245, NM(411), SITE(15477), t24246, uint32_t(3)); }); }); Value x02_17933 = get(e_17931, NM(7), SITE(15478));
(void)({ const bool t24247 = false; set(e_17931, NM(1134), Value(t24247), SITE(15479)); t24247; });
(void)({ const bool t24248 = true; set(e_17931, NM(735), Value(t24248), SITE(15480)); t24248; });
(void)({ const Value t24249 = S44_17927; ({ const Value t24250[] = {({ const Value t24251 = a2_17928; ({ const Value t24252[] = {Value((num(x02_17933) - 1.0)), get(S44_17927, NM(493), SITE(15481)), made(SHAPE(281), {Value(true)})}; invoke(t24251, NM(1127), SITE(15482), t24252, uint32_t(3)); }); })}; invoke(t24249, NM(453), SITE(15483), t24250, uint32_t(1)); }); });
Value t_17934 = Value(0.0);
while (less(t_17934, Value(3.2), 0)) {
{
(void)(t_17934 = ({ Value t24253 = t_17934; add(t24253, (co_await Rest{undefined})); }));
(void)({ const double t24255 = ({ double t24254 = (num(x02_17933) - 0.25); (t24254 + (0.25 * std::sin((num(t_17934) * 13.0)))); }); set(d_17930, NM(7), Value(t24255), SITE(15484)); t24255; });
(void)({ const Value t24257 = ({ Value t24256 = add(x02_17933, Value(0.25)); add(t24256, Value((0.22 * std::sin(((num(t_17934) * 11.0) + 1.0))))); }); set(e_17931, NM(7), t24257, SITE(15485)); t24257; });
(void)({ const double t24258 = Jmax(0.0, (0.15 * std::sin((num(t_17934) * 19.0)))); set(d_17930, NM(145), Value(t24258), SITE(15486)); t24258; });
(void)({ const double t24259 = ((std::sin((num(t_17934) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_17930, NM(370), Value(t24259), SITE(15487)); t24259; });
(void)({ const double t24260 = (-num(get(d_17930, NM(370), SITE(15488)))); set(e_17931, NM(370), Value(t24260), SITE(15489)); t24260; });
if (less(t_17934, Value(1.0), 1)) {
{
(void)({ const Value t24262 = ({ const Value t24261 = TX(1383); set(b_17929, NM(361), t24261, SITE(15490)); t24261; }); set(a2_17928, NM(361), t24262, SITE(15491)); t24262; });
}
}
}
}
(void)({ const double t24263 = 0.0; set(d_17930, NM(145), Value(t24263), SITE(15492)); t24263; });
(void)({ const bool t24264 = true; set(f3_17932, NM(1135), Value(t24264), SITE(15493)); t24264; });
(void)({ const Value t24265 = S44_17927; ({ const Value t24266[] = {TX(1599), Value((-14.0)), e_17931}; invoke(t24265, NM(1113), SITE(15494), t24266, uint32_t(3)); }); });
(void)({ const Value t24267 = S44_17927; ({ const Value t24268[] = {({ const Value t24269 = d_17930; ({ const Value t24270[] = {Value((num(x02_17933) - 2.0)), Value((num(get(S44_17927, NM(493), SITE(15495))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t24269, NM(1127), SITE(15496), t24270, uint32_t(3)); }); })}; invoke(t24267, NM(453), SITE(15497), t24268, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24271 = e_17931; ({ const Value t24272[] = {add(x02_17933, Value(1.6)), Value((num(get(S44_17927, NM(493), SITE(15498))) - 0.1)), made(SHAPE(270), {Value(3.0)})}; invoke(t24271, NM(1127), SITE(15499), t24272, uint32_t(3)); }); })});
(void)({ const Value t24273 = S44_17927; ({ const Value t24274[] = {TX(1506), Value((-12.0)), b_17929}; invoke(t24273, NM(1113), SITE(15500), t24274, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24275 = S44_17927; ({ const Value t24276[] = {({ const Value t24277 = a2_17928; ({ const Value t24278[] = {TX(1383), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24277, NM(1131), SITE(15501), t24278, uint32_t(3)); }); }), ({ const Value t24279 = b_17929; ({ const Value t24280[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24279, NM(1131), SITE(15502), t24280, uint32_t(3)); }); })}; invoke(t24275, NM(292), SITE(15503), t24276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24281 = S44_17927; ({ const Value t24282[] = {({ const Value t24283 = a2_17928; ({ const Value t24284[] = {TX(1237), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24283, NM(1131), SITE(15504), t24284, uint32_t(3)); }); }), ({ const Value t24285 = b_17929; ({ const Value t24286[] = {TX(1379), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24285, NM(1131), SITE(15505), t24286, uint32_t(3)); }); })}; invoke(t24281, NM(292), SITE(15506), t24282, uint32_t(2)); }); })});
(void)({ const bool t24290 = ({ const bool t24289 = ({ const bool t24288 = ({ const bool t24287 = false; set(e_17931, NM(1132), Value(t24287), SITE(15507)); t24287; }); set(d_17930, NM(1132), Value(t24288), SITE(15508)); t24288; }); set(e_17931, NM(735), Value(t24289), SITE(15509)); t24289; }); set(d_17930, NM(735), Value(t24290), SITE(15510)); t24290; });
(void)({ const bool t24292 = ({ const bool t24291 = true; set(e_17931, NM(1134), Value(t24291), SITE(15511)); t24291; }); set(d_17930, NM(1134), Value(t24292), SITE(15512)); t24292; });
(void)(co_await Each{({ const Value t24293 = S44_17927; ({ const Value t24294[] = {({ const Value t24295 = a2_17928; ({ const Value t24296[] = {Value((-1.0)), made(SHAPE(270), {Value(1.8)})}; invoke(t24295, NM(143), SITE(15513), t24296, uint32_t(2)); }); }), ({ const Value t24297 = b_17929; ({ const Value t24298[] = {Value(1.0)}; invoke(t24297, NM(143), SITE(15514), t24298, uint32_t(1)); }); })}; invoke(t24293, NM(292), SITE(15515), t24294, uint32_t(2)); }); })});
co_return undefined;
}
Value w1604(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1604(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back6 66224
Value f1670(Value S44_18069) { 
return get(S44_18069, NM(158), SITE(16411));
}
Value w1670(const Call& c) { (void)c; const Value S44_18069 = c.fn->held_()[0]; return Value(f1670(S44_18069)); }
// function 66489
Value w1696(const Call& c) { (void)c;     Value a2_18153 = c[0]; Value i_18154 = c[1]; 
return Value(({ const double t25974 = (truthy(i_18154) ? (-1.0) : 1.0); set(a2_18153, NM(370), Value(t25974), SITE(16629)); t25974; }));
}
// function 67003
static Sleeper g1758(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18344 = c[0]; 
Value o_18345 = ({ const Value t27099 = S44_18344; ({ const Value t27100[] = {({ const Value t27101 = S44_18344; ({ const Value t27102[] = {TX(1165), TX(1119), TX(1168)}; invoke(t27101, NM(1128), SITE(17365), t27102, uint32_t(3)); }); }), TX(13)}; invoke(t27099, NM(1129), SITE(17366), t27100, uint32_t(2)); }); }); Value d_18346 = ({ const Value t27103 = S44_18344; ({ const Value t27104[] = {({ const Value t27105 = S44_18344; ({ const Value t27106[] = {TX(1410), TX(1587), TX(1719)}; invoke(t27105, NM(1128), SITE(17367), t27106, uint32_t(3)); }); }), o_18345, made(SHAPE(273), {Value(false)})}; invoke(t27103, NM(1130), SITE(17368), t27104, uint32_t(3)); }); }); Value b_18347 = ({ const Value t27107 = S44_18344; ({ const Value t27108[] = {TX(1400), Value(0.0), Value((num(get(S44_18344, NM(493), SITE(17369))) - 0.04)), made(SHAPE(279), {TX(1416)})}; invoke(t27107, NM(411), SITE(17370), t27108, uint32_t(4)); }); });
(void)({ const bool t27109 = true; set(b_18347, NM(1158), Value(t27109), SITE(17371)); t27109; });
(void)(co_await Each{({ const Value t27110 = o_18345; ({ const Value t27111[] = {Value((num(get(S44_18344, NM(7), SITE(17372))) - 3.0)), get(S44_18344, NM(493), SITE(17373)), G.slow2_2145}; invoke(t27110, NM(1127), SITE(17374), t27111, uint32_t(3)); }); })});
(void)({ const double t27112 = 1.0; set(o_18345, NM(370), Value(t27112), SITE(17375)); t27112; });
{ double i_18348 = 0.0;
for (; ({ double t27116 = i_18348; less(Value(t27116), ({ const Value t27114 = S44_18344; ({ const Value t27115[] = {Value(2.0), Value(3.0)}; invoke(t27114, NM(1128), SITE(17376), t27115, uint32_t(2)); }); }), 0); }); (i_18348 = (i_18348 + 1.0))) {
{
(void)({ const Value t27117 = add(get(o_18345, NM(7), SITE(17377)), Value(0.3)); set(b_18347, NM(7), t27117, SITE(17378)); t27117; });
(void)({ const double t27118 = 1.1; set(b_18347, NM(145), Value(t27118), SITE(17379)); t27118; });
(void)({ const bool t27119 = false; set(b_18347, NM(1158), Value(t27119), SITE(17380)); t27119; });
Value to2_18349 = ({ Value t27122 = get(S44_18344, NM(7), SITE(17381)); add(t27122, ({ const Value t27120 = S44_18344; ({ const Value t27121[] = {Value(1.6), Value(3.2)}; invoke(t27120, NM(126), SITE(17382), t27121, uint32_t(2)); }); })); }); Value high4_18350 = ({ const Value t27123 = S44_18344; ({ const Value t27124[] = {Value(1.6), Value(2.6)}; invoke(t27123, NM(126), SITE(17383), t27124, uint32_t(2)); }); });
(void)({ const bool t27125 = true; set(d_18346, NM(1132), Value(t27125), SITE(17384)); t27125; });
(void)(co_await Each{({ const Value t27126 = o_18345; ({ const Value t27127[] = {TX(1390), Value(0.5)}; invoke(t27126, NM(1131), SITE(17385), t27127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27128 = S44_18344; ({ const Value t27129[] = {({ const Value t27130[] = {S44_18344, b_18347, to2_18349, Value(0.0), high4_18350}; call(G.lob_7494, undefined, t27130, uint32_t(5)); }), ({ const Value t27131 = d_18346; ({ const Value t27132[] = {Value((num(to2_18349) - 1.0)), Value((num(get(S44_18344, NM(493), SITE(17386))) - 0.1)), made(SHAPE(270), {Value(Jmax(1.2, ({ double t27134 = (num(to2_18349) - num(get(d_18346, NM(7), SITE(17387)))); (t27134 / num(({ const Value t27133[] = {Value(1.1), Value(0.0), high4_18350}; call(G.flight_2148, undefined, t27133, uint32_t(3)); }))); })))})}; invoke(t27131, NM(1127), SITE(17388), t27132, uint32_t(3)); }); })}; invoke(t27128, NM(292), SITE(17389), t27129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27135 = d_18346; ({ const Value t27136[] = {Value((num(to2_18349) - 0.3)), Value((num(get(S44_18344, NM(493), SITE(17390))) - 0.1))}; invoke(t27135, NM(1127), SITE(17391), t27136, uint32_t(2)); }); })});
(void)({ const double t27137 = 0.9; set(d_18346, NM(990), Value(t27137), SITE(17392)); t27137; });
(void)(co_await Each{({ const Value t27138 = S44_18344; ({ const Value t27139[] = {Value(0.6)}; invoke(t27138, NM(1069), SITE(17393), t27139, uint32_t(1)); }); })});
(void)({ const double t27140 = 0.0; set(d_18346, NM(990), Value(t27140), SITE(17394)); t27140; });
(void)({ const bool t27141 = true; set(b_18347, NM(1158), Value(t27141), SITE(17395)); t27141; });
(void)(co_await Each{({ const Value t27142 = d_18346; ({ const Value t27143[] = {add(get(o_18345, NM(7), SITE(17396)), Value(0.7)), Value((num(get(S44_18344, NM(493), SITE(17397))) - 0.1)), made(SHAPE(270), {Value(2.4)})}; invoke(t27142, NM(1127), SITE(17398), t27143, uint32_t(3)); }); })});
(void)({ const double t27144 = (-1.0); set(d_18346, NM(370), Value(t27144), SITE(17399)); t27144; });
(void)(co_await Each{({ const Value t27145 = o_18345; ({ const Value t27146[] = {TX(1235), Value(1.6)}; invoke(t27145, NM(1131), SITE(17400), t27146, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27147 = true; set(b_18347, NM(1135), Value(t27147), SITE(17401)); t27147; });
(void)({ const bool t27148 = false; set(d_18346, NM(1132), Value(t27148), SITE(17402)); t27148; });
(void)(co_await Each{({ const Value t27149 = o_18345; ({ const Value t27150[] = {Value((-1.0)), G.slow2_2145}; invoke(t27149, NM(143), SITE(17403), t27150, uint32_t(2)); }); })});
co_return undefined;
}
Value w1758(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1758(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeIn 67408
static Sleeper g1800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18465 = c[0]; Value a2_18466 = c[1]; Value b_18467 = c[2]; 
(void)(co_await Each{({ const Value t27970 = a2_18466; ({ const Value t27971[] = {({ Value t27973 = get(b_18467, NM(7), SITE(17914)); add(t27973, Value((({ Value t27972 = get(b_18467, NM(7), SITE(17915)); less(t27972, get(a2_18466, NM(7), SITE(17916)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18465, NM(493), SITE(17917))}; invoke(t27970, NM(1127), SITE(17918), t27971, uint32_t(2)); }); })});
(void)({ const double t27975 = (({ Value t27974 = get(b_18467, NM(7), SITE(17919)); less(t27974, get(a2_18466, NM(7), SITE(17920)), 0); }) ? (-1.0) : 1.0); set(a2_18466, NM(370), Value(t27975), SITE(17921)); t27975; });
(void)({ const double t27976 = 1.0; set(a2_18466, NM(400), Value(t27976), SITE(17922)); t27976; });
(void)({ const Value t27977 = TX(1375); set(a2_18466, NM(361), t27977, SITE(17923)); t27977; });
(void)({ const Value t27978[] = {S44_18465, a2_18466, b_18467}; call(G.wheel2_2157, undefined, t27978, uint32_t(3)); });
if (equal(get(get(S44_18465, NM(1136), SITE(17924)), NM(83), SITE(17925)), TX(55))) {
(void)(co_await Each{({ const Value t27979 = a2_18466; ({ const Value t27980[] = {Value(0.0), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27979, NM(143), SITE(17926), t27980, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t27981 = a2_18466; ({ const Value t27982[] = {made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27981, NM(715), SITE(17927), t27982, uint32_t(1)); }); })});
}
(void)({ const bool t27983 = true; set(b_18467, NM(1135), Value(t27983), SITE(17928)); t27983; });
co_return undefined;
}
Value w1800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 67451
static Sleeper g1804(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18480 = c[0]; Value o_18481 = c[1]; Value p_18482 = c[2]; Value t28040 = c[3]; if (t28040.undef()) t28040 = ({ const Value t28041 = S44_18480; ({ const Value t28042[] = {Value(0.8)}; invoke(t28041, NM(124), SITE(17969), t28042, uint32_t(1)); }); }); Value polite_18483 = t28040; 
if (!truthy(polite_18483)) {
{
(void)(co_await Each{({ const Value t28043 = o_18481; ({ const Value t28044[] = {TX(499), Value(1.2), made(SHAPE(272), {Value((-num(get(o_18481, NM(370), SITE(17970)))))})}; invoke(t28043, NM(1131), SITE(17971), t28044, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28045 = o_18481; ({ const Value t28046[] = {Value(({ Value t28047 = get(p_18482, NM(7), SITE(17972)); (num(t28047) - (0.3 * num(get(o_18481, NM(370), SITE(17973))))); })), add(get(p_18482, NM(493), SITE(17974)), Value(0.05))}; invoke(t28045, NM(1127), SITE(17975), t28046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28048 = o_18481; ({ const Value t28049[] = {TX(1235), Value(1.8), made(SHAPE(359), {TX(780), TX(829)})}; invoke(t28048, NM(1131), SITE(17976), t28049, uint32_t(3)); }); })});
(void)({ const double t28050 = 0.0; set(p_18482, NM(1142), Value(t28050), SITE(17977)); t28050; });
(void)({ const double t28051 = 1.0; set(o_18481, NM(508), Value(t28051), SITE(17978)); t28051; });
(void)({ const Value t28052 = TX(829); set(o_18481, NM(509), t28052, SITE(17979)); t28052; });
co_return Value(true);
}
Value w1804(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1804(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 69359
bool f1908(Value px3_18875, Value pz_18876, double t_18877, Value near15_18852, Value a2_18838) { Globals& G = *now_; 
for (Walk t29800(near15_18852); t29800.next();) { Value n3_18878 = t29800.now();
{
if (truthy(element(n3_18878, 6.0))) {
{
double ex_18882 = ({ Value t29802 = ({ const Value t29801[] = {Value((num(px3_18875) - num(element(n3_18878, 0.0))))}; call(G.abs7_2170, undefined, t29801, uint32_t(1)); }); (num(t29802) - num(element(n3_18878, 2.0))); }); double ez_18883 = ({ Value t29804 = ({ const Value t29803[] = {Value((num(pz_18876) - num(element(n3_18878, 1.0))))}; call(G.abs7_2170, undefined, t29803, uint32_t(1)); }); (num(t29804) - num(element(n3_18878, 3.0))); });
if (((ex_18882 < 0.0) && (ez_18883 < 0.0))) {
{
if ((equal(element(n3_18878, 6.0), Value(2.0)) && ({ Value t29813 = ({ const Value t29805[] = {Value(ex_18882), Value(ez_18883)}; call(G.max8_2172, undefined, t29805, uint32_t(2)); }); less(t29813, Value((num(({ const Value t29806[] = {Value(({ Value t29809 = ({ const Value t29807[] = {Value(({ Value t29808 = get(a2_18838, NM(7), SITE(19159)); (num(t29808) - num(element(n3_18878, 0.0))); }))}; call(G.abs7_2170, undefined, t29807, uint32_t(1)); }); (num(t29809) - num(element(n3_18878, 2.0))); })), Value(({ Value t29812 = ({ const Value t29810[] = {Value(({ Value t29811 = get(a2_18838, NM(493), SITE(19160)); (num(t29811) - num(element(n3_18878, 1.0))); }))}; call(G.abs7_2170, undefined, t29810, uint32_t(1)); }); (num(t29812) - num(element(n3_18878, 3.0))); }))}; call(G.max8_2172, undefined, t29806, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_18879 = ({ Value t29816 = element(n3_18878, 0.0); add(t29816, Value((truthy(element(n3_18878, 5.0)) ? ({ Value t29815 = element(element(n3_18878, 5.0), 0.0); (num(t29815) * num(({ const Value t29814[] = {Value(t_18877), Value(0.8)}; call(G.min8_2171, undefined, t29814, uint32_t(2)); }))); }) : 0.0))); }); Value oz_18880 = ({ Value t29819 = element(n3_18878, 1.0); add(t29819, Value((truthy(element(n3_18878, 5.0)) ? ({ Value t29818 = element(element(n3_18878, 5.0), 1.0); (num(t29818) * num(({ const Value t29817[] = {Value(t_18877), Value(0.8)}; call(G.min8_2171, undefined, t29817, uint32_t(2)); }))); }) : 0.0))); }); Value q2_18881 = ({ const Value t29820[] = {px3_18875, pz_18876, null, ox_18879, oz_18880, element(n3_18878, 2.0), element(n3_18878, 3.0)}; call(G.deep_2183, undefined, t29820, uint32_t(7)); });
if ((less(q2_18881, Value(1.0), 0) && !(less(element(n3_18878, 4.0), Value(1.0), 0) && less(q2_18881, Value((num(element(n3_18878, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 71805
Value w1930(const Call& c) { (void)c;   const Value c2_18978 = c.fn->held_()[0]; const Value q2_18984 = c.fn->held_()[1]; const double turn8_19003 = num(c.fn->held_()[2]); const Value f3_19035 = c.fn->held_()[3];   
(void)({ const Value t30221 = c2_18978; ({ Arr* t30222 = array(1); spread(t30222, get(q2_18984, NM(124), SITE(19554))); const Value t30222r = invoke(t30221, NM(187), SITE(19555), t30222->a, uint32_t(t30222->n)); keep(t30222); t30222r; }); });
(void)({ const Value t30223 = c2_18978; ({ const Value t30224[] = {Value(turn8_19003)}; invoke(t30223, NM(279), SITE(19556), t30224, uint32_t(1)); }); });
(void)call(f3_19035, undefined, nullptr, uint32_t(0));
return undefined;
}
// h4 74463
Value f1991(Value q3_19967, Value H7_19868, Value r4_19929, double I2_19948) { Globals& G = *now_; 
return ({ const Value t32188[] = {get(H7_19868, NM(492), SITE(20789)), add(Value((3200.0 + (num(get(r4_19929, NM(1283), SITE(20790))) * 16.0))), q3_19967), Value(I2_19948)}; call(G.hash_268, undefined, t32188, uint32_t(3)); });
}
Value w1991(const Call& c) { (void)c; const Value H7_19868 = c.fn->held_()[0]; const Value r4_19929 = c.fn->held_()[1]; const double I2_19948 = num(c.fn->held_()[2]); return Value(f1991(c[0], H7_19868, r4_19929, I2_19948)); }
// function 75495
Value w2024(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20285 = c.fn->held_()[0]; const double day17_20288 = num(c.fn->held_()[1]);  Value l_20294 = c[0]; 
(void)({ const Value t32572 = G.SUNS_2370; ({ const Value t32573[] = {world_20285, made(SHAPE(398), {Value(day17_20288), l_20294})}; invoke(t32572, NM(76), SITE(21101), t32573, uint32_t(2)); }); });
return l_20294;
}
// lay5 79146
Value f2092(Value run10_20751, Value c2_20539) { 
if (less(lengthOf(run10_20751, SITE(21575)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33624 = run10_20751; ({ const Value t33625[] = {Value(function(w2093, "", 2, {c2_20539}, 2))}; invoke(t33624, NM(21), SITE(21576), t33625, uint32_t(1)); }); });
{ Value i_20756 = lengthOf(run10_20751, SITE(21577));
for (; truthy(({ const double t33627 = num(i_20756); i_20756 = Value((t33627 - 1.0)); t33627; })); ) {
(void)({ const Value t33628 = c2_20539; ({ const Value t33629[] = {element(element(run10_20751, i_20756), 0.0), ({ Value t33630 = element(element(run10_20751, i_20756), 1.0); add(t33630, Value((0.25 * num(element(element(run10_20751, i_20756), 2.0))))); })}; invoke(t33628, NM(276), SITE(21578), t33629, uint32_t(2)); }); });
} }
(void)({ const Value t33631 = c2_20539; invoke(t33631, NM(277), SITE(21579), nullptr, uint32_t(0)); });
return undefined;
}
// hi 83219
Value f2324(Value X_22821, double dx_22812, double i0_22809, double N8_22810, Box* Y_22187) { Globals& G = *now_; 
Value j_22822 = ({ const Value t38301[] = {Value(((num(X_22821) / dx_22812) - i0_22809)), Value(0.0), Value((N8_22810 - 1.0))}; call(G.clamp4_264, undefined, t38301, uint32_t(3)); });
return element(Y_22187->v, double(i32(num(j_22822)) | i32(0.0)));
}
// on14 84152
Value f2411(double X_23465, Value world_22021, bool pole3_23452, Value st6_22022) { 
Value q2_23466 = ({ const Value t39778 = world_22021; ({ const Value t39779[] = {Value(X_23465)}; invoke(t39778, NM(156), SITE(25271), t39779, uint32_t(1)); }); });
return ({ const Value t39783 = ({ const Value t39780 = q2_23466; !truthy(t39780) ? t39780 : Value(equal(get(q2_23466, NM(725), SITE(25272)), Value(pole3_23452))); }); !truthy(t39783) ? t39783 : Value(!truthy(get(({ const Value t39781 = world_22021; ({ const Value t39782[] = {Value(X_23465), get(st6_22022, NM(174), SITE(25273))}; invoke(t39781, NM(81), SITE(25274), t39782, uint32_t(2)); }); }), NM(720), SITE(25275)))); });
}
// function 84215
Value w2418(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23496 = c.fn->held_()[1]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22022 = c.fn->held_()[5]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_23517 = c[0]; 
return ({ const Value t40425[] = {({ const Value t40426[] = {({ Value t40429 = get(i_23496, NM(493), SITE(25651)); f2592(t40429, ({ const Value t40427 = L5_22077->v; ({ const Value t40428[] = {q2_23517}; invoke(t40427, NM(651), SITE(25652), t40428, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047); }), get(L5_22077->v, NM(104), SITE(25653)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(25654))))))}; call(G.mixc3_2555, undefined, t40426, uint32_t(3)); })}; call(G.css2_2554, undefined, t40425, uint32_t(1)); });
}
// dry6 81937
Value f2589(Value q2_24673, Value world_22021, Box* bare6_22068, Box* doy_22066, Box* here3_22047) { Globals& G = *now_; 
return (truthy(get(get(world_22021, NM(104), SITE(27222)), NM(1064), SITE(27223))) ? q2_24673 : ({ const Value t43100[] = {get(get(world_22021, NM(104), SITE(27219)), NM(80), SITE(27220)), ({ const Value t43101[] = {q2_24673, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22068->v) * 0.3))}; call(G.mixc3_2555, undefined, t43101, uint32_t(3)); }), doy_22066->v, get(here3_22047->v, NM(42), SITE(27221))}; call(G.straw2_1510, undefined, t43100, uint32_t(4)); }));
}
Value w2589(const Call& c) { (void)c; const Value world_22021 = c.fn->held_()[0]; Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2589(c[0], world_22021, bare6_22068, doy_22066, here3_22047)); }
// Yb 91832
double f2857(Value b_26240, Value y_26221, Value m3_26222) { 
return (num(y_26221) - (num(b_26240) * num(m3_26222)));
}
// ride4 96104
Value f2929(Value K2_26727, Value q2_26728, double dx_26729, Value d_26730, double v_26731, Value T6_26732, double e_26733) { if (missing(e_26733)) e_26733 = 0.0; 
Value X_26734 = add(get(q2_26728, NM(103), SITE(29665)), Value(dx_26729)); const Value t46955 = listOf(({ const Value t46953 = T6_26732; ({ const Value t46954[] = {X_26734}; invoke(t46953, NM(81), SITE(29666), t46954, uint32_t(1)); }); })); Value x_26735 = element(t46955, 0.0); Value y_26736 = element(t46955, 1.0); Value P15_26737 = ({ Value t46957 = ({ Obj* t46956 = object(3); copyInto(t46956, T6_26732); t46956->put(NM(7), x_26735); t46956->put(NM(8), y_26736); Value{t46956}; }); f477(K2_26727, t46957, made(SHAPE(272), {d_26730})); });
(void)({ const Value t46958 = K2_26727; ({ const Value t46959[] = {TX(2138), X_26734, get(q2_26728, NM(493), SITE(29667)), made(SHAPE(514), {d_26730, Value(((num(get(K2_26727, NM(502), SITE(29668))) * ((v_26731 > 3.0) ? 8.0 : 3.4)) + e_26733)), ({ Value t46960 = listed({TX(2139), TX(1433), TX(2140)}); element(t46960, Jmod(double(i32(num(add(get(q2_26728, NM(495), SITE(29669)), Value(e_26733)))) & i32(3.0)), 3.0)); }), TX(2141)})}; invoke(t46958, NM(1152), SITE(29670), t46959, uint32_t(4)); }); });
(void)({ const Value t46961 = P15_26737; ({ const Value t46962[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26732, NM(302), SITE(29671))))))}; invoke(t46961, NM(210), SITE(29672), t46962, uint32_t(3)); }); });
(void)({ const Value t46963 = P15_26737; ({ const Value t46964[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26733) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26732, NM(302), SITE(29673))))))}; invoke(t46963, NM(210), SITE(29674), t46964, uint32_t(3)); }); });
(void)({ const Value t46965 = P15_26737; ({ const Value t46966[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26733) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26732, NM(302), SITE(29675))))))}; invoke(t46965, NM(210), SITE(29676), t46966, uint32_t(3)); }); });
(void)({ const Value t46967 = P15_26737; ({ const Value t46968[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t46967, NM(349), SITE(29677), t46968, uint32_t(5)); }); });
(void)({ const Value t46969 = P15_26737; ({ const Value t46970[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26733) & i32(1.0)))}; invoke(t46969, NM(562), SITE(29678), t46970, uint32_t(2)); }); });
return undefined;
}
// function 96787
Value w2932(const Call& c) { (void)c;   const double a2_26740 = num(c.fn->held_()[0]); const double w_26741 = num(c.fn->held_()[1]); const double h4_26742 = num(c.fn->held_()[2]);  Value u_26759 = c[0]; 
return listed({Value((a2_26740 + (w_26741 * num(u_26759)))), Value(((h4_26742 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26759) * M_PI) * 3.0))))))});
}
// function 96811
Value w2937(const Call& c) { (void)c;     Value a2_26786 = c[0]; Value b_26787 = c[1]; 
return Value(({ Value t47181 = lengthOf(b_26787, SITE(29778)); (num(t47181) - num(lengthOf(a2_26786, SITE(29779)))); }));
}
// r4 96951
Value f2947(Value n3_26873, Value sd_26845, Value zr_26842, Box* g_26864) { Globals& G = *now_; 
return ({ const Value t47338[] = {sd_26845, ({ Value t47339 = add(Value(1920.0), n3_26873); add(t47339, Value(Jmod(num(zr_26842), 97.0))); }), g_26864->v}; call(G.hash_268, undefined, t47338, uint32_t(3)); });
}
Value w2947(const Call& c) { (void)c; const Value sd_26845 = c.fn->held_()[0]; const Value zr_26842 = c.fn->held_()[1]; Box* g_26864 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2947(c[0], sd_26845, zr_26842, g_26864)); }
// rail 96981
Value f2954(Value K2_26895) { Globals& G = *now_; 
double z_26896 = 98.0; double m3_26898 = ({ Value t47370 = get(K2_26895, NM(116), SITE(29933)); (num(t47370) / num(add(Value(z_26896), get(K2_26895, NM(587), SITE(29934))))); }); Value xl_26899 = ({ const Value t47371 = K2_26895; ({ const Value t47372[] = {get(K2_26895, NM(103), SITE(29935)), Value(z_26896)}; invoke(t47371, NM(592), SITE(29936), t47372, uint32_t(2)); }); }); double Xa_26900 = ({ Value t47373 = get(K2_26895, NM(103), SITE(29937)); (num(t47373) - (((num(xl_26899) - num(get(get(K2_26895, NM(476), SITE(29938)), NM(7), SITE(29939)))) + 20.0) / m3_26898)); }); Value Xb_26901 = ({ Value t47374 = get(K2_26895, NM(103), SITE(29940)); add(t47374, Value(((num(add(get(K2_26895, NM(595), SITE(29941)), Value(20.0))) - num(xl_26899)) / m3_26898))); });
Value t_26902 = ({ const Value t47375 = get(K2_26895, NM(450), SITE(29942)); ({ const Value t47376[] = {Value(function(w2956, "", 1, {Value(Xa_26900), Xb_26901}, 2))}; invoke(t47375, NM(208), SITE(29943), t47376, uint32_t(1)); }); });
if ((!truthy(t_26902) || !truthy(f2955((num(({ Value t47377 = get(t_26902, NM(103), SITE(29944)); add(t47377, get(t_26902, NM(101), SITE(29945))); })) / 2.0), K2_26895)))) {
return undefined;
}
double a2_26903 = Jmax(Xa_26900, num(add(get(t_26902, NM(103), SITE(29946)), Value(260.0)))); double b_26904 = Jmin(num(Xb_26901), (num(get(t_26902, NM(101), SITE(29947))) - 260.0));
if ((b_26904 <= a2_26903)) {
return undefined;
}
Value hid_26905 = Value(function(w2957, "hid", 1, {K2_26895}, 2)); Value P15_26907 = f477(K2_26895, made(SHAPE(88), {({ const Value t47378 = K2_26895; ({ const Value t47379[] = {get(K2_26895, NM(103), SITE(29948)), Value(z_26896)}; invoke(t47378, NM(592), SITE(29949), t47379, uint32_t(2)); }); }), ({ const Value t47380 = K2_26895; ({ const Value t47381[] = {({ const Value t47382 = get(K2_26895, NM(500), SITE(29950)); ({ const Value t47383[] = {get(K2_26895, NM(103), SITE(29951))}; invoke(t47382, NM(42), SITE(29952), t47383, uint32_t(1)); }); }), Value(z_26896)}; invoke(t47380, NM(593), SITE(29953), t47381, uint32_t(2)); }); }), Value(m3_26898), ({ const Value t47384[] = {K2_26895, Value(z_26896)}; call(G.near23_2756, undefined, t47384, uint32_t(2)); }), ({ const Value t47385 = K2_26895; ({ const Value t47386[] = {get(K2_26895, NM(49), SITE(29954)), Value(0.5)}; invoke(t47385, NM(555), SITE(29955), t47386, uint32_t(2)); }); }), Value(function(w2960, "r", 0, {}, 2))}), undefined); Value q2_26908 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_26905; undefined; });
double n3_26910 = std::ceil(((b_26904 - a2_26903) / 10.0)); Value l_26911 = ({ const Value t47387[] = {Value(n3_26910), Value(function(w2962, "", 1, {Value(a2_26903), Value(b_26904)}, 2))}; call(G.ring2_3029, undefined, t47387, uint32_t(2)); });
{ double X_26921 = (std::ceil((a2_26903 / 32.0)) * 32.0);
for (; (X_26921 < b_26904); (void)(X_26921 = (X_26921 + 32.0))) {
(void)({ const Value t47389 = P15_26907; ({ const Value t47390[] = {listed({listed({Value((({ double t47391 = X_26921; (t47391 - num(get(K2_26895, NM(103), SITE(29956)))); }) - 0.55)), Value((f2961(Value(X_26921), K2_26895) - 2.0))}), listed({Value((({ double t47392 = X_26921; (t47392 - num(get(K2_26895, NM(103), SITE(29957)))); }) - 0.55)), Value((({ double t47393 = f2961(Value(X_26921), K2_26895); (t47393 + f2959(Value(X_26921), K2_26895)); }) - 1.2))}), listed({Value((({ double t47394 = X_26921; (t47394 - num(get(K2_26895, NM(103), SITE(29958)))); }) + 0.55)), Value((({ double t47395 = f2961(Value(X_26921), K2_26895); (t47395 + f2959(Value(X_26921), K2_26895)); }) - 1.2))}), listed({Value((({ double t47396 = X_26921; (t47396 - num(get(K2_26895, NM(103), SITE(29959)))); }) + 0.55)), Value((f2961(Value(X_26921), K2_26895) - 2.0))})}), q2_26908}; invoke(t47389, NM(562), SITE(29960), t47390, uint32_t(2)); }); });
} }
(void)({ const Value t47397 = P15_26907; ({ const Value t47398[] = {({ Arr* t47399 = array(2); spread(t47399, ({ const Value t47400 = l_26911; ({ const Value t47401[] = {Value(function(w2963, "", 1, {K2_26895}, 2))}; invoke(t47400, NM(16), SITE(29961), t47401, uint32_t(1)); }); })); spread(t47399, ({ const Value t47404 = ({ const Value t47403 = ({ const Value t47402 = l_26911; invoke(t47402, NM(74), SITE(29962), nullptr, uint32_t(0)); }); invoke(t47403, NM(59), SITE(29963), nullptr, uint32_t(0)); }); ({ const Value t47405[] = {Value(function(w2964, "", 1, {K2_26895}, 2))}; invoke(t47404, NM(16), SITE(29964), t47405, uint32_t(1)); }); })); Value{t47399}; }), q2_26908}; invoke(t47397, NM(562), SITE(29965), t47398, uint32_t(2)); }); });
for (Walk t47406(listed({listed({add(get(t_26902, NM(103), SITE(29966)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_26902, NM(101), SITE(29967))) - 260.0)), Value((-1.0))})})); t47406.next();) { const Value t47407 = listOf(t47406.now()); Value X_26924 = element(t47407, 0.0); Value d_26925 = element(t47407, 1.0);
if ((less(X_26924, Value((Xa_26900 - 30.0)), 1) && less(X_26924, add(Xb_26901, Value(30.0)), 0))) {
{
double x_26926 = ({ double t47408 = (num(X_26924) - num(get(K2_26895, NM(103), SITE(29968)))); (t47408 + (less(d_26925, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_26927 = f2961(X_26924, K2_26895);
(void)({ const Value t47409 = P15_26907; ({ const Value t47410[] = {Value(x_26926), Value((y_26927 - 2.0)), Value(18.0), Value((f2959(X_26924, K2_26895) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t47409, NM(476), SITE(29969), t47410, uint32_t(5)); }); });
(void)({ const Value t47411 = P15_26907; ({ const Value t47412[] = {Value((x_26926 - 1.0)), Value(((y_26927 + f2959(X_26924, K2_26895)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t47411, NM(476), SITE(29970), t47412, uint32_t(5)); }); });
(void)({ const Value t47413 = P15_26907; ({ const Value t47414[] = {listed({listed({listed({Value((x_26926 + 1.0)), Value(((y_26927 + f2959(X_26924, K2_26895)) - 1.6))}), listed({Value((x_26926 + 1.0)), Value(((y_26927 + f2959(X_26924, K2_26895)) + 2.8))})}), listed({listed({Value((x_26926 + 17.0)), Value(((y_26927 + f2959(X_26924, K2_26895)) - 1.6))}), listed({Value((x_26926 + 17.0)), Value(((y_26927 + f2959(X_26924, K2_26895)) + 2.8))})})}), get(P15_26907, NM(190), SITE(29971)), Value(1.2)}; invoke(t47413, NM(210), SITE(29972), t47414, uint32_t(3)); }); });
(void)({ const Value t47415 = P15_26907; ({ const Value t47416[] = {Value((x_26926 + 1.4)), Value((y_26927 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(518), {Value(0.8)})}; invoke(t47415, NM(569), SITE(29973), t47416, uint32_t(10)); }); });
}
}
}
double c2_26912 = (num(({ Value t47417 = get(t_26902, NM(103), SITE(29974)); add(t47417, get(t_26902, NM(101), SITE(29975))); })) / 2.0); double way4_26913 = (({ Value t47418 = get(t_26902, NM(101), SITE(29976)); (num(t47418) - num(get(t_26902, NM(103), SITE(29977)))); }) + 500.0);
for (Walk t47419(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t47419.next();) { const Value t47420 = listOf(t47419.now()); Value dir_26928 = element(t47420, 0.0); Value ph_26929 = element(t47420, 1.0);
{
Value X_26930 = add(Value(c2_26912), ({ const Value t47421[] = {K2_26895, Value(way4_26913), Value(14.0), ph_26929, dir_26928}; call(G.run3_1163, undefined, t47421, uint32_t(5)); }));
if (((less(X_26930, Value((a2_26903 - 30.0)), 0) || less(X_26930, Value((b_26904 + 30.0)), 1)) || ({ double t47423 = std::fabs((num(X_26930) - c2_26912)); (t47423 > ((({ Value t47422 = get(t_26902, NM(101), SITE(29978)); (num(t47422) - num(get(t_26902, NM(103), SITE(29979)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_26931 = 0.0;
for (; (e_26931 < 4.0); (e_26931 = (e_26931 + 1.0))) {
{
double x_26932 = ({ double t47425 = (num(X_26930) - num(get(K2_26895, NM(103), SITE(29980)))); (t47425 + ((e_26931 - 1.5) * 9.6)); }); double y_26933 = (({ double t47426 = f2961(X_26930, K2_26895); (t47426 + f2959(X_26930, K2_26895)); }) - 0.9); double w_26934 = 9.2;
(void)({ const Value t47427 = P15_26907; ({ const Value t47428[] = {listed({listed({Value((x_26932 - (w_26934 / 2.0))), Value(y_26933)}), listed({Value(((x_26932 - (w_26934 / 2.0)) - ((less(dir_26928, Value(0.0), 0) && !truthy(e_26931)) ? 1.6 : 0.0))), Value((y_26933 + 1.6))}), listed({Value((x_26932 - (w_26934 / 2.0))), Value((y_26933 + 3.7))}), listed({Value((x_26932 + (w_26934 / 2.0))), Value((y_26933 + 3.7))}), listed({Value(((x_26932 + (w_26934 / 2.0)) + ((less(dir_26928, Value(0.0), 1) && (e_26931 == 3.0)) ? 1.6 : 0.0))), Value((y_26933 + 1.6))}), listed({Value((x_26932 + (w_26934 / 2.0))), Value(y_26933)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t47427, NM(562), SITE(29981), t47428, uint32_t(2)); }); });
(void)({ const Value t47429 = P15_26907; ({ const Value t47430[] = {Value(((x_26932 - (w_26934 / 2.0)) + 0.5)), Value((y_26933 + 1.7)), Value((w_26934 - 1.0)), Value(1.3), ({ const Value t47431 = K2_26895; ({ const Value t47432[] = {({ const Value t47433 = K2_26895; ({ const Value t47434[] = {({ const Value t47435 = get(K2_26895, NM(207), SITE(29982)); ({ const Value t47436[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t47435, NM(193), SITE(29983), t47436, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t47437 = get(K2_26895, NM(207), SITE(29984)); ({ const Value t47438[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t47437, NM(220), SITE(29985), t47438, uint32_t(4)); }); }))))}; invoke(t47433, NM(556), SITE(29986), t47434, uint32_t(3)); }); })}; invoke(t47431, NM(555), SITE(29987), t47432, uint32_t(1)); }); }), Value(false)}; invoke(t47429, NM(476), SITE(29988), t47430, uint32_t(6)); }); });
(void)({ const Value t47439 = P15_26907; ({ const Value t47440[] = {Value((x_26932 - (w_26934 / 2.0))), Value((y_26933 + 0.7)), Value(w_26934), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t47439, NM(476), SITE(29989), t47440, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// part3 99518
Value f3023(double a2_27351, double b_27352, Value N8_27297, Value T_2_27335) { Globals& G = *now_; 
return (((b_27352 < 0.0) || less(Value(b_27352), N8_27297, 3)) ? Value(0.0) : ({ const Value t48457[] = {Value(({ double t48460 = (num(f3021(a2_27351, T_2_27335)) - 0.84); (t48460 / ({ const double t48459 = ({ Value t48458 = f3021(a2_27351, T_2_27335); (num(t48458) - num(f3021(b_27352, T_2_27335))); }); truthy(t48459) ? t48459 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48457, uint32_t(1)); }));
}
// basket2 99940
Value f3047(Value S44_27562, double x_27563, double y_27564, double w_27565, double h4_27566, Value col_27567) { Globals& G = *now_; if (missing(col_27567)) col_27567 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48781 = S44_27562; needObject(t48781); Value P15_27568 = get(t48781, NM(876), SITE(30798)); Value mat5_27569 = get(t48781, NM(559), SITE(30799));
(void)({ const Value t48782 = P15_27568; ({ const Value t48783[] = {listed({listed({Value((x_27563 - (w_27565 * 0.38))), Value(y_27564)}), listed({Value((x_27563 - (w_27565 / 2.0))), Value((y_27564 + h4_27566))}), listed({Value((x_27563 + (w_27565 / 2.0))), Value((y_27564 + h4_27566))}), listed({Value((x_27563 + (w_27565 * 0.38))), Value(y_27564)})}), ({ const Value t48784[] = {col_27567}; call(mat5_27569, undefined, t48784, uint32_t(1)); })}; invoke(t48782, NM(562), SITE(30800), t48783, uint32_t(2)); }); });
if (truthy(get(S44_27562, NM(34), SITE(30801)))) {
(void)({ const Value t48785 = P15_27568; ({ const Value t48786[] = {listed({listed({listed({Value((x_27563 - (w_27565 * 0.45))), Value((y_27564 + (h4_27566 * 0.5)))}), listed({Value((x_27563 + (w_27565 * 0.45))), Value((y_27564 + (h4_27566 * 0.5)))})})}), ({ const Value t48787[] = {S44_27562, Value(0.22)}; call(G.K__3144, undefined, t48787, uint32_t(2)); }), Value(0.7)}; invoke(t48785, NM(210), SITE(30802), t48786, uint32_t(3)); }); });
}
return undefined;
}
// at19 100944
Value f3079(double a2_27773, double v_27774, Value l1_27758, Value r12_27759, Value l2_27760, Value r22_27761, Value ya_27762, Value yb_27763, Value yc_27764, Value yd_27765) { Globals& G = *now_; 
return listed({({ const Value t49216[] = {({ const Value t49217[] = {l1_27758, r12_27759, Value(a2_27773)}; call(G.mix3_265, undefined, t49217, uint32_t(3)); }), ({ const Value t49218[] = {l2_27760, r22_27761, Value(a2_27773)}; call(G.mix3_265, undefined, t49218, uint32_t(3)); }), Value(v_27774)}; call(G.mix3_265, undefined, t49216, uint32_t(3)); }), ({ const Value t49219[] = {({ const Value t49220[] = {ya_27762, yb_27763, Value(a2_27773)}; call(G.mix3_265, undefined, t49220, uint32_t(3)); }), ({ const Value t49221[] = {yc_27764, yd_27765, Value(a2_27773)}; call(G.mix3_265, undefined, t49221, uint32_t(3)); }), Value(v_27774)}; call(G.mix3_265, undefined, t49219, uint32_t(3)); })});
}
// clayhouse 105503
Value f3248(Value K2_29316, Value P15_29317, Value r4_29318, Value mat5_29319, Value i_29320, Value W9_29321, Value X_29322) { Globals& G = *now_; 
if (less(({ const Value t52534[] = {Value(1.0)}; call(r4_29318, undefined, t52534, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t52539 = (less(({ const Value t52535[] = {Value(2.0)}; call(r4_29318, undefined, t52535, uint32_t(1)); }), Value(0.5), 0) ? TX(2228) : TX(2176)); Value t52540 = add(X_29322, Value(4.0)); double t52541 = (6.0 + (2.0 * num(({ const Value t52536[] = {Value(3.0)}; call(r4_29318, undefined, t52536, uint32_t(1)); })))); double t52542 = double(i32(num(i_29320)) & i32(15.0)); Value t52543 = ({ 0.0; undefined; }); f2980(K2_29316, t52539, t52540, Value(61.0), Value(t52541), Value(t52542), mat5_29319, t52543, ({ const Value t52537 = P15_29317; ({ const Value t52538[] = {Value(0.0)}; invoke(t52537, NM(560), SITE(32883), t52538, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29323 = (less(({ const Value t52546[] = {Value(4.0)}; call(r4_29318, undefined, t52546, uint32_t(1)); }), Value(0.6), 0) ? add(W9_29321, Value(0.03)) : Value(({ double t52545 = (num(W9_29321) - 0.6); (t52545 - (1.4 * num(({ const Value t52544[] = {Value(4.0)}; call(r4_29318, undefined, t52544, uint32_t(1)); })))); }))); Value h4_29324 = (truthy(({ const double t52550 = double(i32(num(i_29320)) & i32(1.0)); !truthy(t52550) ? Value(t52550) : Value(less(({ const Value t52549[] = {Value(5.0)}; call(r4_29318, undefined, t52549, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t52547[] = {Value(6.0)}; call(r4_29318, undefined, t52547, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t52548[] = {Value(6.0)}; call(r4_29318, undefined, t52548, uint32_t(1)); })))))); Value Q6_29325 = ({ Obj* t52551 = object(3); copyInto(t52551, P15_29317); t52551->put(NM(477), Value(function(w3249, "X", 1, {P15_29317, w_29323}, 2))); t52551->put(NM(560), get(P15_29317, NM(560), SITE(32884))); Value{t52551}; });
(void)({ Q6_29325; undefined; });
if (less(({ const Value t52552[] = {Value(7.0)}; call(r4_29318, undefined, t52552, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3055(K2_29316, P15_29317, Value(function(w3250, "", 1, {r4_29318}, 2)), mat5_29319, i_29320, w_29323, X_29322, TX(2229));
return undefined;
}
}
Value q2_29326 = ({ const Value t52553[] = {K2_29316, ({ const Value t52554 = P15_29317; ({ const Value t52555[] = {Value((num(w_29323) / 2.0))}; invoke(t52554, NM(477), SITE(32885), t52555, uint32_t(1)); }); }), ({ const Value t52556 = P15_29317; ({ const Value t52557[] = {Value(0.0)}; invoke(t52556, NM(560), SITE(32886), t52557, uint32_t(1)); }); }), get(P15_29317, NM(302), SITE(32887)), get(P15_29317, NM(190), SITE(32888))}; call(G.pen5_3174, undefined, t52553, uint32_t(5)); });
(void)({ Value t52560 = ({ Value t52559 = G.MUD_3307; element(t52559, double(i32((num(({ const Value t52558[] = {Value(20.0)}; call(r4_29318, undefined, t52558, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3227(K2_29316, q2_29326, mat5_29319, r4_29318, w_29323, h4_29324, t52560, less(get(P15_29317, NM(302), SITE(32889)), Value(3.0), 1)); });
if (less(h4_29324, Value(6.0), 1)) {
{
{ double e_29329 = 0.0;
for (; (e_29329 < 4.0); (e_29329 = (e_29329 + 1.0))) {
{
(void)({ const Value t52562 = q2_29326; ({ const Value t52563[] = {listed({listed({Value(({ double t52565 = (((-num(w_29323)) / 2.0) + 0.5); (t52565 + (({ double t52564 = e_29329; (t52564 * (num(w_29323) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t52567 = (((-num(w_29323)) / 2.0) + 0.6); (t52567 + (({ double t52566 = e_29329; (t52566 * (num(w_29323) - 1.4)); }) / 3.0)); })), add(h4_29324, Value(0.9))}), listed({Value(({ double t52569 = (((-num(w_29323)) / 2.0) + 0.9); (t52569 + (({ double t52568 = e_29329; (t52568 * (num(w_29323) - 1.4)); }) / 3.0)); })), add(h4_29324, Value(1.2))}), listed({Value(({ double t52571 = (((-num(w_29323)) / 2.0) + 1.0); (t52571 + (({ double t52570 = e_29329; (t52570 * (num(w_29323) - 1.4)); }) / 3.0)); })), add(h4_29324, Value(0.9))}), listed({Value(({ double t52573 = (((-num(w_29323)) / 2.0) + 1.1); (t52573 + (({ double t52572 = e_29329; (t52572 * (num(w_29323) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t52574[] = {({ const Value t52577 = ({ Value t52576 = G.MUD_3307; element(t52576, double(i32((num(({ const Value t52575[] = {Value(20.0)}; call(r4_29318, undefined, t52575, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t52578[] = {Value(function(w3251, "", 1, {}, 2))}; invoke(t52577, NM(16), SITE(32890), t52578, uint32_t(1)); }); })}; call(mat5_29319, undefined, t52574, uint32_t(1)); }), Value(less(get(P15_29317, NM(302), SITE(32891)), Value(3.0), 1))}; invoke(t52562, NM(562), SITE(32892), t52563, uint32_t(3)); }); });
{ double k_29331 = 0.0;
for (; (k_29331 < 2.0); (k_29331 = (k_29331 + 1.0))) {
(void)({ const Value t52580 = q2_29326; ({ const Value t52581[] = {listed({listed({listed({Value(({ double t52583 = (((-num(w_29323)) / 2.0) + 0.5); (t52583 + (({ double t52582 = e_29329; (t52582 * (num(w_29323) - 1.4)); }) / 3.0)); })), Value((num(h4_29324) * (0.5 + (0.3 * k_29331))))}), listed({Value(({ double t52585 = (((-num(w_29323)) / 2.0) + 1.5); (t52585 + (({ double t52584 = e_29329; (t52584 * (num(w_29323) - 1.4)); }) / 3.0)); })), Value((num(h4_29324) * (0.5 + (0.3 * k_29331))))})})}), ({ const Value t52586[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29319, undefined, t52586, uint32_t(1)); }), Value(1.3)}; invoke(t52580, NM(210), SITE(32893), t52581, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3248(const Call& c) { (void)c;  return Value(f3248(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// ground8 111872
Value f3334(double X_30143, Value PY_30135, Value K2_30117, Value z_30119) { 
return add(({ const Value t54177[] = {({ const Value t54178 = get(K2_30117, NM(104), SITE(33874)); ({ const Value t54179[] = {Value(X_30143), z_30119}; invoke(t54178, NM(81), SITE(33875), t54179, uint32_t(2)); }); }), z_30119}; call(PY_30135, undefined, t54177, uint32_t(2)); }), Value(1.0));
}
// bayblock 111914
Value f3337(Value K2_30173, Value P15_30174, Value r4_30175, Value mat5_30176, Value i_30177, Value W9_30178, Value X_30179) { Globals& G = *now_; 
const Value t54192 = K2_30173; needObject(t54192); Value L5_30180 = get(t54192, NM(207), SITE(33881)); Value walls2_30181 = ({ const Value t54196 = ({ const Value t54193[] = {get(K2_30173, NM(500), SITE(33882)), ({ const Value t54195 = ({ const Value t54194[] = {K2_30173, X_30179}; call(G.townAt_1136, undefined, t54194, uint32_t(2)); }); truthy(t54195) ? t54195 : made(SHAPE(538), {Value(0.0), Value(100000.0)}); }), W9_30178, Value(2.0), Value(5.0)}; call(G.once2_1135, undefined, t54193, uint32_t(5)); }); ({ const Value t54197[] = {i_30177}; invoke(t54196, NM(229), SITE(33883), t54197, uint32_t(1)); }); }); Value u_30182 = (less(walls2_30181, Value(0.0), 3) ? Value(0.8) : ({ const Value t54198[] = {Value(1.0)}; call(r4_30175, undefined, t54198, uint32_t(1)); })); double w_30183 = (num(W9_30178) - 2.6); bool big4_30184 = less(get(P15_30174, NM(302), SITE(33884)), Value(3.0), 1);
if (less(u_30182, Value(0.34), 0)) {
{
double fl_30189 = (15.0 + double(i32((num(({ const Value t54199[] = {Value(2.0)}; call(r4_30175, undefined, t54199, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30190 = 10.0; double h4_30191 = (fl_30189 * 3.2); Value wall6_30192 = ({ const Value t54200[] = {({ Value t54203 = G.PASTEL_3414; element(t54203, ({ Value t54202 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54202, double(i32((num(({ const Value t54201[] = {Value(3.0)}; call(r4_30175, undefined, t54201, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30176, undefined, t54200, uint32_t(1)); }); Value pale2_30193 = ({ const Value t54204[] = {G.CREAM5_3483}; call(mat5_30176, undefined, t54204, uint32_t(1)); }); double a2_30194 = 1.6; double ww_30195 = (w_30183 - 3.2); double n3_30196 = (3.0 + double(i32((num(({ const Value t54205[] = {Value(4.0)}; call(r4_30175, undefined, t54205, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3338(y02_30190, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30174, w_30183, mat5_30176, K2_30173, L5_30180, i_30177);
(void)({ const Value t54206 = P15_30174; ({ const Value t54207[] = {Value(a2_30194), Value(y02_30190), Value(ww_30195), Value(h4_30191), wall6_30192}; invoke(t54206, NM(476), SITE(33885), t54207, uint32_t(5)); }); });
(void)({ const Value t54208 = P15_30174; ({ const Value t54209[] = {listed({listed({Value((a2_30194 + (ww_30195 * 0.86))), Value(y02_30190)}), listed({Value((a2_30194 + (ww_30195 * 0.86))), Value((y02_30190 + h4_30191))}), listed({Value((a2_30194 + ww_30195)), Value((y02_30190 + h4_30191))}), listed({Value((a2_30194 + ww_30195)), Value(y02_30190)})}), ({ const Value t54210[] = {K2_30173, Value(0.1)}; call(G.dark3_3486, undefined, t54210, uint32_t(2)); }), Value(false)}; invoke(t54208, NM(562), SITE(33886), t54209, uint32_t(3)); }); });
(void)({ const Value t54211[] = {K2_30173, P15_30174, Value((a2_30194 + 0.5)), Value(y02_30190), Value((ww_30195 - 1.0)), Value(h4_30191), Value((n3_30196 * 2.0)), Value(fl_30189), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30177)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3493, undefined, t54211, uint32_t(12)); });
if ((big4_30184 || (h4_30191 > 0.0))) {
{
Value l_30197 = Value(array());
{ double e_30198 = 1.0;
for (; (e_30198 <= fl_30189); (e_30198 = (e_30198 + 1.0))) {
for (Walk t54213((less(({ const Value t54214[] = {Value(5.0)}; call(r4_30175, undefined, t54214, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54213.next();) { Value k_30199 = t54213.now();
{
double len3_30200 = (less(({ const Value t54215[] = {Value(5.0)}; call(r4_30175, undefined, t54215, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54216 = l_30197; ({ const Value t54217[] = {listed({listed({Value((a2_30194 + (ww_30195 * num(k_30199)))), Value(((y02_30190 + (e_30198 * 3.2)) - 2.9))}), listed({Value((a2_30194 + (ww_30195 * num(add(k_30199, Value(len3_30200)))))), Value(((y02_30190 + (e_30198 * 3.2)) - 2.9))})})}; invoke(t54216, NM(2), SITE(33887), t54217, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54218 = P15_30174; ({ const Value t54219[] = {l_30197, pale2_30193, Value(Jmax(1.1, (0.55 * num(get(P15_30174, NM(302), SITE(33888))))))}; invoke(t54218, NM(210), SITE(33889), t54219, uint32_t(3)); }); });
}
}
(void)({ const Value t54220 = P15_30174; ({ const Value t54221[] = {Value((a2_30194 - 0.4)), Value((y02_30190 + h4_30191)), Value((ww_30195 + 0.8)), Value(0.9), pale2_30193}; invoke(t54220, NM(476), SITE(33890), t54221, uint32_t(5)); }); });
if (less(({ const Value t54222[] = {Value(6.0)}; call(r4_30175, undefined, t54222, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54223 = P15_30174; ({ const Value t54224[] = {listed({listed({Value((a2_30194 + (ww_30195 * 0.3))), Value(((y02_30190 + h4_30191) + 0.9))}), listed({Value((a2_30194 + (ww_30195 * 0.3))), Value(((y02_30190 + h4_30191) + 6.0))}), listed({Value((a2_30194 + (ww_30195 * 0.62))), Value(((y02_30190 + h4_30191) + 8.0))}), listed({Value((a2_30194 + (ww_30195 * 0.7))), Value(((y02_30190 + h4_30191) + 0.9))})}), wall6_30192}; invoke(t54223, NM(562), SITE(33891), t54224, uint32_t(2)); }); });
} else {
(void)({ const Value t54225 = P15_30174; ({ const Value t54226[] = {listed({listed({Value(a2_30194), Value(((y02_30190 + h4_30191) + 0.9))}), listed({Value((a2_30194 + (ww_30195 * 0.5))), Value(((y02_30190 + h4_30191) + 8.0)), Value((a2_30194 + ww_30195)), Value(((y02_30190 + h4_30191) + 0.9))})}), pale2_30193}; invoke(t54225, NM(747), SITE(33892), t54226, uint32_t(2)); }); });
}
for (Walk t54227(listed({Value(0.12), Value(0.5), Value(0.88)})); t54227.next();) { Value e_30201 = t54227.now();
(void)({ Value t54234 = ({ const Value t54228[] = {K2_30173, ({ const Value t54229 = P15_30174; ({ const Value t54230[] = {Value(0.0)}; invoke(t54229, NM(477), SITE(33893), t54230, uint32_t(1)); }); }), ({ const Value t54231 = P15_30174; ({ const Value t54232[] = {Value(y02_30190)}; invoke(t54231, NM(560), SITE(33894), t54232, uint32_t(1)); }); }), get(P15_30174, NM(302), SITE(33895)), get(P15_30174, NM(190), SITE(33896))}; call(G.pen5_3174, undefined, t54228, uint32_t(5)); }); double t54235 = (w_30183 * num(e_30201)); double t54236 = double(i32(num(add(i_30177, Value((num(e_30201) * 9.0))))) | i32(0.0)); f3284(K2_30173, t54234, Value(t54235), Value(5.0), Value(t54236), ({ const Value t54233[] = {G.LEAF2_3480}; call(mat5_30176, undefined, t54233, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30182, Value(0.56), 0)) {
{
double h4_30202 = (62.0 + (34.0 * num(({ const Value t54237[] = {Value(2.0)}; call(r4_30175, undefined, t54237, uint32_t(1)); })))); Value col_30203 = ({ Value t54239 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54239, double(i32((num(({ const Value t54238[] = {Value(3.0)}; call(r4_30175, undefined, t54238, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30204 = ({ Value t54242 = G.NEON3_3169; element(t54242, ({ Value t54241 = listed({TX(2253), TX(2254), TX(2255), TX(2256)}); element(t54241, double(i32((num(({ const Value t54240[] = {Value(4.0)}; call(r4_30175, undefined, t54240, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30205 = less(({ const Value t54243[] = {Value(5.0)}; call(r4_30175, undefined, t54243, uint32_t(1)); }), Value(0.5), 0); double a2_30206 = 1.4; double b_30207 = (w_30183 - 1.4);
(void)({ const Value t54244 = P15_30174; ({ const Value t54245[] = {Value(0.0), Value(0.0), Value(w_30183), Value(6.0), ({ const Value t54246[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30176, undefined, t54246, uint32_t(1)); })}; invoke(t54244, NM(476), SITE(33897), t54245, uint32_t(5)); }); });
(void)({ const Value t54247 = P15_30174; ({ const Value t54248[] = {Value(1.0), Value(0.1), Value((w_30183 - 2.0)), Value(4.6), ({ const Value t54249[] = {K2_30173, Value(0.2)}; call(G.glass2_3492, undefined, t54249, uint32_t(2)); })}; invoke(t54247, NM(476), SITE(33898), t54248, uint32_t(5)); }); });
(void)({ double t54252 = ((num(i_30177) * 3.0) + 1.0); f615(K2_30173, P15_30174, Value(1.0), 0.1, (w_30183 - 2.0), 4.6, Value(t54252), ({ const Value t54250 = L5_30180; ({ const Value t54251[] = {Value(0.2), Value(0.7)}; invoke(t54250, NM(154), SITE(33899), t54251, uint32_t(2)); }); })); });
Value l_30208 = (form2_30205 ? listed({listed({Value(a2_30206), Value(6.0)}), listed({Value(a2_30206), Value(h4_30202)}), listed({Value(b_30207), Value((h4_30202 + 9.0))}), listed({Value(b_30207), Value(6.0)})}) : listed({listed({Value(a2_30206), Value(6.0)}), listed({Value((a2_30206 + 1.0)), Value((h4_30202 * 0.6))}), listed({Value((a2_30206 + 2.6)), Value(h4_30202)}), listed({Value((b_30207 - 2.6)), Value(h4_30202)}), listed({Value((b_30207 - 1.0)), Value((h4_30202 * 0.6))}), listed({Value(b_30207), Value(6.0)})}));
(void)({ const Value t54253 = P15_30174; ({ const Value t54254[] = {l_30208, ({ const Value t54255[] = {col_30203}; call(mat5_30176, undefined, t54255, uint32_t(1)); })}; invoke(t54253, NM(562), SITE(33900), t54254, uint32_t(2)); }); });
(void)({ const Value t54256[] = {K2_30173, P15_30174, Value((a2_30206 + 2.8)), Value(7.0), Value(((b_30207 - a2_30206) - 5.6)), Value((h4_30202 - 9.0)), Value(7.0), Value(double(i32((h4_30202 / 3.8)) | i32(0.0))), ({ const Value t54257 = K2_30173; ({ const Value t54258[] = {col_30203, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54257, NM(556), SITE(33901), t54258, uint32_t(3)); }); }), Value(double(i32(num(i_30177)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3493, undefined, t54256, uint32_t(12)); });
(void)({ const Value t54259 = P15_30174; ({ const Value t54260[] = {listed({listed({Value((b_30207 - (form2_30205 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30207 - (form2_30205 ? 3.0 : 4.4))), Value((h4_30202 * 0.6))}), listed({Value((b_30207 - (form2_30205 ? 3.0 : 5.6))), Value((h4_30202 + (form2_30205 ? 7.4 : 0.0)))}), (form2_30205 ? listed({Value(b_30207), Value((h4_30202 + 9.0))}) : listed({Value((b_30207 - 2.6)), Value(h4_30202)})), (form2_30205 ? listed({Value(b_30207), Value((h4_30202 * 0.5))}) : listed({Value((b_30207 - 1.0)), Value((h4_30202 * 0.6))})), listed({Value(b_30207), Value(6.0)})}), ({ const Value t54261[] = {K2_30173, Value(0.14)}; call(G.dark3_3486, undefined, t54261, uint32_t(2)); }), Value(false)}; invoke(t54259, NM(562), SITE(33902), t54260, uint32_t(3)); }); });
(void)({ const Value t54262[] = {K2_30173, P15_30174, listed({(form2_30205 ? listed({listed({Value(a2_30206), Value((h4_30202 + 0.4))}), listed({Value(b_30207), Value((h4_30202 + 9.4))})}) : listed({listed({Value((a2_30206 + 2.6)), Value((h4_30202 + 0.4))}), listed({Value((b_30207 - 2.6)), Value((h4_30202 + 0.4))})})), listed({listed({Value(a2_30206), Value(6.2)}), (form2_30205 ? listed({Value(a2_30206), Value(h4_30202)}) : listed({Value((a2_30206 + 1.0)), Value((h4_30202 * 0.6))}))})}), q2_30204, Value(1.4), ({ const Value t54263 = L5_30180; ({ const Value t54264[] = {({ const Value t54265[] = {Value(6.0)}; call(r4_30175, undefined, t54265, uint32_t(1)); }), Value(0.7)}; invoke(t54263, NM(154), SITE(33903), t54264, uint32_t(2)); }); })}; call(G.tube6_3176, undefined, t54262, uint32_t(6)); });
}
} else {
if (less(u_30182, Value(0.72), 0)) {
{
double fl_30209 = (5.0 + double(i32((num(({ const Value t54266[] = {Value(2.0)}; call(r4_30175, undefined, t54266, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30210 = ({ const Value t54267[] = {({ Value t54269 = G.PASTEL_3414; element(t54269, double(i32((num(({ const Value t54268[] = {Value(3.0)}; call(r4_30175, undefined, t54268, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30176, undefined, t54267, uint32_t(1)); }); Value t2_30211 = ({ const Value t54270[] = {({ Value t54272 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54272, double(i32((num(({ const Value t54271[] = {Value(4.0)}; call(r4_30175, undefined, t54271, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30176, undefined, t54270, uint32_t(1)); }); double h4_30212 = (4.0 + (fl_30209 * 3.1));
(void)({ const Value t54273 = P15_30174; ({ const Value t54274[] = {Value(0.0), Value(0.0), Value(w_30183), Value(h4_30212), wall6_30210}; invoke(t54273, NM(476), SITE(33904), t54274, uint32_t(5)); }); });
(void)({ const Value t54275 = P15_30174; ({ const Value t54276[] = {Value((w_30183 * 0.08)), Value(0.0), Value((w_30183 * 0.84)), Value(3.3), ({ const Value t54277[] = {K2_30173, Value(0.25)}; call(G.glass2_3492, undefined, t54277, uint32_t(2)); })}; invoke(t54275, NM(476), SITE(33905), t54276, uint32_t(5)); }); });
(void)({ double t54280 = ((num(i_30177) * 3.0) + 2.0); f615(K2_30173, P15_30174, Value((w_30183 * 0.08)), 0.0, (w_30183 * 0.84), 3.3, Value(t54280), ({ const Value t54278 = L5_30180; ({ const Value t54279[] = {Value(0.25), Value(0.7)}; invoke(t54278, NM(154), SITE(33906), t54279, uint32_t(2)); }); })); });
{ double e_30213 = 0.0;
for (; (e_30213 < fl_30209); (e_30213 = (e_30213 + 1.0))) {
{
(void)({ const Value t54282 = P15_30174; ({ const Value t54283[] = {Value((w_30183 * 0.3)), Value((4.6 + (e_30213 * 3.1))), Value((w_30183 * 0.66)), Value(1.5), ({ const Value t54284[] = {K2_30173, ({ const Value t54285[] = {i_30177, Value(e_30213), Value(1.0)}; call(G.hash_268, undefined, t54285, uint32_t(3)); })}; call(G.pane7_3173, undefined, t54284, uint32_t(2)); })}; invoke(t54282, NM(476), SITE(33907), t54283, uint32_t(5)); }); });
(void)({ const Value t54286 = P15_30174; ({ const Value t54287[] = {Value((w_30183 * 0.3)), Value((6.2 + (e_30213 * 3.1))), Value((w_30183 * 0.68)), Value(0.3), ({ const Value t54288[] = {G.CREAM5_3483}; call(mat5_30176, undefined, t54288, uint32_t(1)); }), Value(false)}; invoke(t54286, NM(476), SITE(33908), t54287, uint32_t(6)); }); });
}
} }
(void)({ const Value t54289 = P15_30174; ({ const Value t54290[] = {Value((w_30183 * 0.08)), Value(3.6), Value((w_30183 * 0.16)), Value((h4_30212 - 0.8)), t2_30211}; invoke(t54289, NM(476), SITE(33909), t54290, uint32_t(5)); }); });
if (big4_30184) {
{ double e_30214 = 0.0;
for (; (e_30214 < (fl_30209 * 3.0)); (e_30214 = (e_30214 + 1.0))) {
(void)({ const Value t54292 = P15_30174; ({ const Value t54293[] = {Value(((w_30183 * 0.12) + (Jmod(e_30214, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30214 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54294[] = {G.CREAM5_3483}; call(mat5_30176, undefined, t54294, uint32_t(1)); }), Value(false)}; invoke(t54292, NM(476), SITE(33910), t54293, uint32_t(6)); }); });
} }
}
(void)({ const Value t54295 = P15_30174; ({ const Value t54296[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30183 * 0.2)), Value(4.5)}), listed({Value((w_30183 * 0.4)), Value(3.6)}), listed({Value((w_30183 * 0.6)), Value(4.5)}), listed({Value((w_30183 * 0.8)), Value(3.6)}), listed({Value((w_30183 + 0.4)), Value(4.3)})})}), ({ const Value t54297[] = {G.CREAM5_3483}; call(mat5_30176, undefined, t54297, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30174, NM(302), SITE(33911))))))}; invoke(t54295, NM(210), SITE(33912), t54296, uint32_t(3)); }); });
(void)({ const Value t54298[] = {K2_30173, P15_30174, ({ Value t54300 = listed({TX(2257), TX(2258), TX(2259), TX(2260)}); element(t54300, double(i32((num(({ const Value t54299[] = {Value(5.0)}; call(r4_30175, undefined, t54299, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30183 * 0.6)), Value((h4_30212 + 0.5)), Value(1.8), get(G.NEON3_3169, NM(1655), SITE(33913)), Value(1.0)}; call(G.neonText2_3177, undefined, t54298, uint32_t(8)); });
}
} else {
if (less(u_30182, Value(0.86), 0)) {
{
double h4_30215 = 17.0;
(void)f3338(h4_30215, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30174, w_30183, mat5_30176, K2_30173, L5_30180, i_30177);
double a2_30216 = 1.2; double b_30217 = (w_30183 - 2.4);
(void)({ const Value t54301 = P15_30174; ({ const Value t54302[] = {Value(a2_30216), Value(4.0), Value(b_30217), Value(12.0), ({ const Value t54303[] = {({ Value t54305 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54305, double(i32((num(({ const Value t54304[] = {Value(2.0)}; call(r4_30175, undefined, t54304, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30176, undefined, t54303, uint32_t(1)); })}; invoke(t54301, NM(476), SITE(33914), t54302, uint32_t(5)); }); });
if (less(walls2_30181, Value(0.0), 0)) {
{
Value q1_30218 = ({ const Value t54306[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30176, undefined, t54306, uint32_t(1)); }); Value q2_30219 = ({ const Value t54307[] = {({ Value t54309 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54309, double(i32((num(({ const Value t54308[] = {Value(4.0)}; call(r4_30175, undefined, t54308, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30176, undefined, t54307, uint32_t(1)); }); double o_30220 = Jmod((Jmod(num(i_30177), 4.0) + 4.0), 4.0);
if ((o_30220 == 0.0)) {
{ double e_30221 = 0.0;
for (; (e_30221 < 5.0); (e_30221 = (e_30221 + 1.0))) {
(void)({ const Value t54311 = P15_30174; ({ const Value t54312[] = {({ const Value t54313 = listed({listed({Value((a2_30216 + (b_30217 * (0.02 + (e_30221 * 0.19))))), Value(4.0)}), listed({Value((a2_30216 + (b_30217 * (0.1 + (e_30221 * 0.19))))), Value(4.0)}), listed({Value((a2_30216 + (b_30217 * (0.24 + (e_30221 * 0.19))))), Value(16.0)}), listed({Value((a2_30216 + (b_30217 * (0.16 + (e_30221 * 0.19))))), Value(16.0)})}); ({ const Value t54314[] = {Value(function(w3339, "", 1, {Value(a2_30216), Value(b_30217)}, 2))}; invoke(t54313, NM(16), SITE(33915), t54314, uint32_t(1)); }); }), (truthy(double(i32(e_30221) & i32(1.0))) ? q1_30218 : q2_30219), Value(false)}; invoke(t54311, NM(562), SITE(33916), t54312, uint32_t(3)); }); });
} }
} else {
if ((o_30220 == 1.0)) {
{ double e_30224 = 0.0;
for (; (e_30224 < 12.0); (e_30224 = (e_30224 + 1.0))) {
(void)({ const Value t54316 = P15_30174; ({ const Value t54317[] = {Value((a2_30216 + (b_30217 * (0.1 + (0.16 * Jmod(e_30224, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30224 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54318 = e_30224; (t54318 + double(i32((e_30224 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30218 : q2_30219), Value(false)}; invoke(t54316, NM(349), SITE(33917), t54317, uint32_t(5)); }); });
} }
} else {
if ((o_30220 == 2.0)) {
{ Box* v_30225 = box(Value(0.0));
for (bool t54319 = false;; t54319 = true) { if (t54319) { v_30225 = box(v_30225->v); (v_30225->v = Value((num(v_30225->v) + 1.0)));
 } if (!less(v_30225->v, Value(3.0), 0)) break;
(void)({ const Value t54320 = P15_30174; ({ const Value t54321[] = {listed({({ const Value t54322 = global(NM(122), SITE(33918)); ({ const Value t54323[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3340, "", 2, {Value(a2_30216), Value(b_30217), Value(reinterpret_cast<uint64_t>(v_30225), 0)}, 2))}; invoke(t54322, NM(123), SITE(33919), t54323, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30225->v)) & i32(1.0))) ? q1_30218 : q2_30219), Value(Jmax(1.6, (0.9 * num(get(P15_30174, NM(302), SITE(33920))))))}; invoke(t54320, NM(210), SITE(33921), t54321, uint32_t(3)); }); });
} }
} else {
{ double e_30228 = 0.0;
for (; (e_30228 < 7.0); (e_30228 = (e_30228 + 1.0))) {
(void)({ const Value t54325 = P15_30174; ({ const Value t54326[] = {listed({listed({Value((a2_30216 + ((b_30217 * e_30228) / 7.0))), Value(4.0)}), listed({Value((a2_30216 + ((b_30217 * (e_30228 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54327[] = {Value((30.0 + e_30228))}; call(r4_30175, undefined, t54327, uint32_t(1)); })))))}), listed({Value((a2_30216 + ((b_30217 * (e_30228 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30228) & i32(1.0))) ? q1_30218 : q2_30219), Value(false)}; invoke(t54325, NM(562), SITE(33922), t54326, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30181)) {
{
(void)({ const Value t54328 = P15_30174; ({ const Value t54329[] = {Value((a2_30216 + (b_30217 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54330[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30176, undefined, t54330, uint32_t(1)); }), Value(false)}; invoke(t54328, NM(349), SITE(33923), t54329, uint32_t(5)); }); });
{ double e_30229 = 0.0;
for (; (e_30229 < 5.0); (e_30229 = (e_30229 + 1.0))) {
(void)({ const Value t54332 = P15_30174; ({ const Value t54333[] = {listed({listed({Value((a2_30216 + (b_30217 * (0.06 + (0.17 * e_30229))))), Value(4.2)}), listed({Value((a2_30216 + (b_30217 * (0.1 + (0.17 * e_30229))))), Value((7.0 + (Jmod(e_30229, 2.0) * 2.0))), Value((a2_30216 + (b_30217 * (0.2 + (0.17 * e_30229))))), Value(4.2)})}), ({ const Value t54334[] = {({ Value t54335 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54335, double(i32(e_30229) & i32(1.0))); })}; call(mat5_30176, undefined, t54334, uint32_t(1)); }), Value(false)}; invoke(t54332, NM(747), SITE(33924), t54333, uint32_t(3)); }); });
} }
(void)f3284(K2_30173, P15_30174, Value((a2_30216 + 3.6)), Value(9.4), i_30177, ({ const Value t54336[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30176, undefined, t54336, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54337 = P15_30174; ({ const Value t54338[] = {listed({listed({Value((a2_30216 + 2.0)), Value(6.0)}), listed({Value((a2_30216 + 5.0)), Value(14.0), Value((a2_30216 + 9.0)), Value(10.0)}), listed({Value((a2_30216 + 13.0)), Value(6.0), Value((a2_30216 + 16.0)), Value(13.0)}), listed({Value((a2_30216 + 12.0)), Value(8.0), Value((a2_30216 + 9.0)), Value(8.0)}), listed({Value((a2_30216 + 5.0)), Value(9.0), Value((a2_30216 + 2.0)), Value(6.0)})}), ({ const Value t54339[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30176, undefined, t54339, uint32_t(1)); }), Value(false)}; invoke(t54337, NM(747), SITE(33925), t54338, uint32_t(3)); }); });
(void)({ const Value t54340 = P15_30174; ({ const Value t54341[] = {Value((a2_30216 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54342[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30176, undefined, t54342, uint32_t(1)); }), Value(false)}; invoke(t54340, NM(349), SITE(33926), t54341, uint32_t(5)); }); });
(void)({ const Value t54343 = P15_30174; ({ const Value t54344[] = {listed({listed({Value((a2_30216 + 16.8)), Value(13.4)}), listed({Value((a2_30216 + 18.6)), Value(12.6)}), listed({Value((a2_30216 + 16.9)), Value(12.2)})}), ({ const Value t54345[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30176, undefined, t54345, uint32_t(1)); }), Value(false)}; invoke(t54343, NM(562), SITE(33927), t54344, uint32_t(3)); }); });
(void)({ const Value t54346 = P15_30174; ({ const Value t54347[] = {listed({listed({listed({Value((a2_30216 + 8.0)), Value(7.8)}), listed({Value((a2_30216 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30216 + 9.6)), Value(7.8)}), listed({Value((a2_30216 + 9.6)), Value(4.2)})})}), ({ const Value t54348[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30176, undefined, t54348, uint32_t(1)); }), Value(2.0)}; invoke(t54346, NM(210), SITE(33928), t54347, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54349(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54349.next();) { const Value t54350 = listOf(t54349.now()); Value e_30230 = element(t54350, 0.0); Value k_30231 = element(t54350, 1.0);
(void)({ double t54353 = (9.0 + (3.0 * num(({ const Value t54351[] = {add(Value(20.0), k_30231)}; call(r4_30175, undefined, t54351, uint32_t(1)); })))); Value t54354 = add(Value((num(i_30177) * 3.0)), k_30231); Value t54355 = ({ const Value t54352[] = {G.LEAF2_3480}; call(mat5_30176, undefined, t54352, uint32_t(1)); }); f3284(K2_30173, P15_30174, e_30230, Value(t54353), t54354, t54355, (equal(k_30231, Value(1.0)) ? TX(2240) : TX(2239))); });
}
for (Walk t54356(listed({Value(4.0), Value(12.6)})); t54356.next();) { Value a2_30232 = t54356.now();
{
Value q2_30233 = ({ const Value t54358 = ({ Value t54357 = G.SHADE_3417; element(t54357, double(i32(Jmod(double(i32(num(add(Value((num(i_30177) * 5.0)), a2_30232))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54358) ? t54358 : element(G.SHADE_3417, 0.0); });
(void)({ const Value t54359 = P15_30174; ({ const Value t54360[] = {a2_30232, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54361[] = {q2_30233}; call(mat5_30176, undefined, t54361, uint32_t(1)); })}; invoke(t54359, NM(476), SITE(33929), t54360, uint32_t(5)); }); });
(void)({ const Value t54362 = P15_30174; ({ const Value t54363[] = {add(a2_30232, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54364 = K2_30173; ({ const Value t54365[] = {({ const Value t54366 = K2_30173; ({ const Value t54367[] = {({ const Value t54368 = L5_30180; ({ const Value t54369[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54368, NM(193), SITE(33930), t54369, uint32_t(1)); }); }), G.WARM19_3477, Value((0.8 * num(get(L5_30180, NM(65), SITE(33931)))))}; invoke(t54366, NM(556), SITE(33932), t54367, uint32_t(3)); }); })}; invoke(t54364, NM(555), SITE(33933), t54365, uint32_t(1)); }); })}; invoke(t54362, NM(476), SITE(33934), t54363, uint32_t(5)); }); });
(void)({ const Value t54370 = P15_30174; ({ const Value t54371[] = {listed({listed({add(a2_30232, Value(0.8)), Value(2.4)}), listed({add(a2_30232, Value(0.5)), Value(3.0)}), listed({add(a2_30232, Value(4.6)), Value(3.0)}), listed({add(a2_30232, Value(4.4)), Value(2.4)})}), ({ const Value t54372[] = {G.CREAM5_3483}; call(mat5_30176, undefined, t54372, uint32_t(1)); })}; invoke(t54370, NM(562), SITE(33935), t54371, uint32_t(2)); }); });
for (Walk t54373(listed({Value(1.2), Value(4.8)})); t54373.next();) { Value x_30234 = t54373.now();
(void)({ const Value t54374 = P15_30174; ({ const Value t54375[] = {add(a2_30232, x_30234), Value(0.45), Value(0.45), ({ const Value t54376[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30176, undefined, t54376, uint32_t(1)); })}; invoke(t54374, NM(349), SITE(33936), t54375, uint32_t(4)); }); });
}
(void)({ const Value t54377 = P15_30174; ({ const Value t54378[] = {({ Value t54379 = listed({TX(2261), TX(2262), TX(2263), TX(2264)}); element(t54379, double(i32(double(i32(num(add(i_30177, a2_30232))) | i32(0.0))) & i32(3.0))); }), add(a2_30232, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54380[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30176, undefined, t54380, uint32_t(1)); })}; invoke(t54377, NM(39), SITE(33937), t54378, uint32_t(5)); }); });
if (less(get(get(K2_30173, NM(268), SITE(33938)), NM(174), SITE(33939)), Value(9.0), 1)) {
(void)({ const Value t54381[] = {K2_30173, add(add(X_30179, a2_30232), Value(2.6)), Value(double(i32(num(add(i_30177, a2_30232))) | i32(0.0))), made(SHAPE(272), {Value(1.0)})}; call(G.person2_3517, undefined, t54381, uint32_t(4)); });
}
}
}
(void)({ const Value t54382[] = {K2_30173, P15_30174, ({ const Value t54383 = global(NM(122), SITE(33940)); ({ const Value t54384[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3341, "", 2, {}, 2))}; invoke(t54383, NM(123), SITE(33941), t54384, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(1.0)}; call(G.lampRow_3234, undefined, t54382, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30182, Value(0.86), 0) && less(({ const Value t54385[] = {Value(9.0)}; call(r4_30175, undefined, t54385, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54388 = (8.0 + (3.0 * num(({ const Value t54386[] = {Value(10.0)}; call(r4_30175, undefined, t54386, uint32_t(1)); })))); double t54389 = ((num(i_30177) * 5.0) + 1.0); f3284(K2_30173, P15_30174, Value((w_30183 + 1.2)), Value(t54388), Value(t54389), ({ const Value t54387[] = {G.LEAF2_3480}; call(mat5_30176, undefined, t54387, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
Value w3337(const Call& c) { (void)c;  return Value(f3337(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 116641
Value w3406(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30743 = c.fn->held_()[0]; const Value w_30746 = c.fn->held_()[1]; const Value h4_30747 = c.fn->held_()[2]; const Value sd_30748 = c.fn->held_()[3];  Value B14_30749 = c[0]; 
return ({ const Value t55742 = G.S17_3665; const Value t55743 = element(t55742, k_30743); ({ const Value t55744[] = {B14_30749, w_30746, h4_30747, sd_30748}; call(t55743, t55742, t55744, uint32_t(4)); }); });
}
// cave 118053
Value f3557(Value K2_31721, Value t_31722) { Globals& G = *now_; 
const Value t58166 = K2_31721; needObject(t58166); Value c2_31723 = get(t58166, NM(186), SITE(36212)); Value PX_31724 = get(t58166, NM(592), SITE(36213)); Value PY_31725 = get(t58166, NM(593), SITE(36214)); Value world_31726 = get(t58166, NM(500), SITE(36215)); Value box11_31727 = get(t58166, NM(476), SITE(36216)); Value right2_31728 = get(t58166, NM(595), SITE(36217)); Value bot_31729 = get(t58166, NM(591), SITE(36218)); Value X0_31730 = get(t58166, NM(498), SITE(36219)); Value X1_31731 = get(t58166, NM(499), SITE(36220)); double TZ2_31732 = 29.0;
(void)f3563(K2_31721, t_31722);
for (Walk t58167(get(t_31722, NM(102), SITE(36221))); t58167.next();) { Value h4_31733 = t58167.now();
{
if ((({ Value t58168 = get(h4_31733, NM(129), SITE(36222)); less(t58168, Value((num(X0_31730) - 40.0)), 0); }) || ({ Value t58169 = get(h4_31733, NM(60), SITE(36223)); less(t58169, add(X1_31731, Value(40.0)), 1); }))) {
{
if (((({ Value t58170 = get(h4_31733, NM(60), SITE(36224)); (num(t58170) - num(get(K2_31721, NM(103), SITE(36225)))); }) > 0.0) && (({ Value t58171 = get(h4_31733, NM(60), SITE(36226)); (num(t58171) - num(get(K2_31721, NM(103), SITE(36227)))); }) < 900.0))) {
(void)(void)(({ const Value t58172[] = {world_31726, h4_31733}; call(G.hallPlace_3688, undefined, t58172, uint32_t(2)); })), f3562();
}
continue;
}
}
Value Q6_31734 = ({ const Value t58173[] = {world_31726, h4_31733}; call(G.hallPlace_3688, undefined, t58173, uint32_t(2)); });
Value l_31736 = Value(array());
(void)f3559(get(h4_31733, NM(60), SITE(36228)), 1.0, 0.0, l_31736, h4_31733, world_31726);
Value n3_31738 = lengthOf(l_31736, SITE(36229));
(void)f3559(get(h4_31733, NM(129), SITE(36230)), (-1.0), 1.0, l_31736, h4_31733, world_31726);
Value p_31739 = ({ const Value t58180 = ({ Arr* t58174 = array(2); spread(t58174, ({ const Value t58175 = l_31736; ({ const Value t58176[] = {Value(0.0), n3_31738}; invoke(t58175, NM(74), SITE(36231), t58176, uint32_t(2)); }); })); spread(t58174, ({ const Value t58179 = ({ const Value t58177 = l_31736; ({ const Value t58178[] = {n3_31738}; invoke(t58177, NM(74), SITE(36232), t58178, uint32_t(1)); }); }); invoke(t58179, NM(59), SITE(36233), nullptr, uint32_t(0)); })); Value{t58174}; }); ({ const Value t58181[] = {Value(function(w3560, "", 1, {PX_31724, Value(TZ2_31732), PY_31725}, 2))}; invoke(t58180, NM(16), SITE(36234), t58181, uint32_t(1)); }); });
(void)({ const Value t58182 = c2_31723; invoke(t58182, NM(35), SITE(36235), nullptr, uint32_t(0)); });
(void)({ const Value t58183 = c2_31723; invoke(t58183, NM(119), SITE(36236), nullptr, uint32_t(0)); });
(void)({ const Value t58184 = p_31739; ({ const Value t58185[] = {Value(function(w3561, "", 2, {c2_31723}, 2))}; invoke(t58184, NM(21), SITE(36237), t58185, uint32_t(1)); }); });
(void)({ const Value t58186 = c2_31723; invoke(t58186, NM(277), SITE(36238), nullptr, uint32_t(0)); });
(void)({ const Value t58187 = c2_31723; invoke(t58187, NM(121), SITE(36239), nullptr, uint32_t(0)); });
(void)f3523(K2_31721, Q6_31734);
(void)({ const Value t58188 = c2_31723; invoke(t58188, NM(40), SITE(36240), nullptr, uint32_t(0)); });
for (Walk t58189(listed({listed({Value(1.0), n3_31738}), listed({n3_31738, Value((num(lengthOf(p_31739, SITE(36241))) - 1.0))})})); t58189.next();) { const Value t58190 = listOf(t58189.now()); Value a2_31750 = element(t58190, 0.0); Value b_31751 = element(t58190, 1.0);
{
(void)({ const Value t58191 = c2_31723; invoke(t58191, NM(119), SITE(36242), nullptr, uint32_t(0)); });
{ Value i_31752 = a2_31750;
for (; less(i_31752, b_31751, 0); (i_31752 = Value((num(i_31752) + 1.0)))) {
(void)({ const Value t58193 = c2_31723; ({ const Value t58194[] = {element(element(p_31739, i_31752), 0.0), element(element(p_31739, i_31752), 1.0)}; invoke(t58193, NM(276), SITE(36243), t58194, uint32_t(2)); }); });
} }
(void)({ const Value t58201 = ({ const Value t58195 = K2_31721; ({ const Value t58196[] = {({ const Value t58197 = K2_31721; ({ const Value t58198[] = {({ const Value t58199 = get(K2_31721, NM(207), SITE(36244)); ({ const Value t58200[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t58199, NM(193), SITE(36245), t58200, uint32_t(1)); }); }), get(get(K2_31721, NM(207), SITE(36246)), NM(104), SITE(36247)), Value(0.1)}; invoke(t58197, NM(556), SITE(36248), t58198, uint32_t(3)); }); }), Value(0.9)}; invoke(t58195, NM(555), SITE(36249), t58196, uint32_t(2)); }); }); set(c2_31723, NM(289), t58201, SITE(36250)); t58201; });
(void)({ const double t58202 = 2.4; set(c2_31723, NM(290), Value(t58202), SITE(36251)); t58202; });
(void)({ const Value t58203 = c2_31723; invoke(t58203, NM(291), SITE(36252), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31727; undefined; });
(void)({ right2_31728; undefined; });
(void)({ bot_31729; undefined; });
return undefined;
}
Value w3557(const Call& c) { (void)c;  return Value(f3557(c[0], c[1])); }
// function 119351
Value w3653(const Call& c) { (void)c;   const Value K2_32457 = c.fn->held_()[0]; const Value q2_32461 = c.fn->held_()[1]; const Value S44_32462 = c.fn->held_()[2]; Box* k_32463 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3663(K2_32457, q2_32461, S44_32462, num(k_32463->v));
}
// function 123044
Value w3821(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33745 = c.fn->held_()[0]; const double w_33746 = num(c.fn->held_()[1]); const Value s2_33748 = c.fn->held_()[2];  Value K3_33766 = c[0]; Value P16_33767 = c[1]; 
return ({ const Value t62576[] = {K3_33766, P16_33767, add(a2_33745, Value((w_33746 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t62577[] = {listed({TX(2426), TX(2404), TX(2427)}), ({ const Value t62578[] = {s2_33748, Value(9.0)}; call(G.hash_268, undefined, t62578, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62577, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3917, undefined, t62576, uint32_t(10)); });
}
// function 123195
Value w3837(const Call& c) { (void)c;   const Value a2_33862 = c.fn->held_()[0]; const Value w_33863 = c.fn->held_()[1]; const double n3_33875 = num(c.fn->held_()[2]); const double g_33872 = num(c.fn->held_()[3]); const double top3_33873 = num(c.fn->held_()[4]);  Value __33884 = c[0]; Value k_33885 = c[1]; 
return listed({listed({({ Value t62803 = add(a2_33862, Value(0.1)); add(t62803, Value(((num(k_33885) * (num(w_33863) - 0.2)) / n3_33875))); }), Value(g_33872)}), listed({({ Value t62804 = add(a2_33862, Value(0.1)); add(t62804, Value(((num(k_33885) * (num(w_33863) - 0.2)) / n3_33875))); }), Value(top3_33873)})});
}
// function 123771
Value w3903(const Call& c) { (void)c;   const Value PX_34302 = c.fn->held_()[0]; const Value K2_34298 = c.fn->held_()[1];  const Value t63924 = listOf(c[0]); Value X_34312 = element(t63924, 0.0); 
Value x_34313 = ({ const Value t63925[] = {X_34312, Value(40.0)}; call(PX_34302, undefined, t63925, uint32_t(2)); });
return Value((less(x_34313, Value((num(get(get(K2_34298, NM(476), SITE(39536)), NM(7), SITE(39537))) - 60.0)), 1) && less(x_34313, add(get(K2_34298, NM(595), SITE(39538)), Value(60.0)), 0)));
}
// behindTown 124084
Value f3934(Value K2_34497) { Globals& G = *now_; 
if (truthy(({ const Value t64366[] = {K2_34497, listed({TX(2476)})}; call(G.looksAt_4010, undefined, t64366, uint32_t(2)); }))) {
(void)({ double t64367 = G.FZ_3957; Value t64368 = listed({TX(2476)}); f3787(K2_34497, t64367, 13.0, t64368, Value(function(w3935, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64369[] = {K2_34497, listed({TX(1780)})}; call(G.looksAt_4010, undefined, t64369, uint32_t(2)); }))) {
(void)({ double t64370 = G.FZ_3957; Value t64371 = listed({TX(1780)}); f3787(K2_34497, t64370, 9.4, t64371, Value(function(w3936, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64372[] = {K2_34497, listed({TX(602)})}; call(G.looksAt_4010, undefined, t64372, uint32_t(2)); }))) {
(void)({ double t64373 = G.FZ_3957; Value t64374 = listed({TX(602)}); f3787(K2_34497, t64373, 15.0, t64374, Value(function(w3938, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// ledwall 124783
Value f3978(Value K2_34929, Value i_34930, Value T6_34931) { Globals& G = *now_; 
Value P15_34932 = ({ const Value t65775[] = {K2_34929, T6_34931}; call(G.at10_4012, undefined, t65775, uint32_t(2)); }); Value f3_34933 = ({ const Value t65776[] = {K2_34929}; call(G.near6_3171, undefined, t65776, uint32_t(1)); }); Value s2_34934 = get(i_34930, NM(492), SITE(40393));
(void)({ const Value t65777 = P15_34932; ({ const Value t65778[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65779[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_34933, undefined, t65779, uint32_t(1)); })}; invoke(t65777, NM(476), SITE(40394), t65778, uint32_t(5)); }); });
(void)({ const Value t65780[] = {K2_34929, P15_34932, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_34934, made(SHAPE(615), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3911, undefined, t65780, uint32_t(10)); });
(void)({ const Value t65781[] = {K2_34929, P15_34932, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_34934}; call(G.face4_4021, undefined, t65781, uint32_t(8)); });
(void)({ const Value t65782[] = {K2_34929, P15_34932, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65783[] = {get(G.WORD_3901, NM(1762), SITE(40395)), ({ const Value t65784 = T6_34931; ({ const Value t65785[] = {Value(1.0)}; invoke(t65784, NM(61), SITE(40396), t65785, uint32_t(1)); }); })}; call(G.pickOf3_3959, undefined, t65783, uint32_t(2)); }), ({ Value t65787 = G.BAND_3891; element(t65787, ({ const Value t65786[] = {s2_34934, Value(8.0)}; call(G.mod2_3958, undefined, t65786, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3910, undefined, t65782, uint32_t(9)); });
return undefined;
}
Value w3978(const Call& c) { (void)c;  return Value(f3978(c[0], c[1], c[2])); }
// pier 129402
Value f4081(Value sc_35764, Value L5_35765, Value F6_35766, Value R6_35767, Value b_35768, Value s2_35769, double deep4_35770, Value out10_35771) { Globals& G = *now_; 
Value p_35772 = ({ const Value t67253[] = {s2_35769}; call(F6_35766, undefined, t67253, uint32_t(1)); }); double bed3_35773 = num(({ const Value t67254 = global(NM(14), SITE(41217)); ({ Arr* t67255 = array(1); spread(t67255, ({ const Value t67256 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67257[] = {Value(function(w4082, "", 1, {p_35772, sc_35764, s2_35769}, 2))}; invoke(t67256, NM(16), SITE(41218), t67257, uint32_t(1)); }); })); const Value t67255r = invoke(t67254, NM(134), SITE(41219), t67255->a, uint32_t(t67255->n)); keep(t67255); t67255r; }); })); Value sea_35774 = (truthy(get(b_35768, NM(137), SITE(41221))) ? Value(0.0) : ({ const Value t67258 = sc_35764; ({ const Value t67259[] = {s2_35769, Value(40.0), Value(bed3_35773)}; invoke(t67258, NM(1592), SITE(41220), t67259, uint32_t(3)); }); })); double low9_35775 = (equal(sea_35774, null) ? bed3_35773 : Jmax(bed3_35773, num(sea_35774))); Value H7_35776 = get(p_35772, NM(542), SITE(41222)); double l_35777 = ((-num(get(p_35772, NM(1784), SITE(41223)))) + 0.9); double r4_35778 = (num(get(p_35772, NM(1788), SITE(41224))) - 0.9); double W9_35779 = (r4_35778 - l_35777); double tall2_35780 = ((num(H7_35776) - low9_35775) - deep4_35770); bool wide4_35781 = (W9_35779 > 12.0); double one11_35782 = (wide4_35781 ? 1.5 : (W9_35779 * 0.62)); Value X_35783 = (wide4_35781 ? ({ Arr* t67260 = array(3); t67260->push(Value((l_35777 + 1.6))); spread(t67260, ((W9_35779 > 20.0) ? listed({Value(((l_35777 + r4_35778) / 2.0))}) : Value(array()))); t67260->push(Value((r4_35778 - 1.6))); Value{t67260}; }) : listed({Value(((l_35777 + r4_35778) / 2.0))})); Value T6_35784 = ({ const Value t67261[] = {Value((tall2_35780 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67261, uint32_t(3)); }); double grow3_35785 = (1.0 + (num(({ const Value t67262[] = {Value((tall2_35780 / 90.0))}; call(G.clamp4_264, undefined, t67262, uint32_t(1)); })) * 0.5));

double foot8_35788 = ((low9_35775 - num(H7_35776)) - 3.0);
for (Walk t67263(X_35783); t67263.next();) { Value x_35815 = t67263.now();
(void)({ double t67264 = (num(x_35815) - (one11_35782 / 2.0)); Value t67265 = add(x_35815, Value((one11_35782 / 2.0))); f4084(t67264, t67265, foot8_35788, ((-deep4_35770) - (wide4_35781 ? 1.1 : 0.9)), T6_35784, G.CONCRETE2_4180, grow3_35785, F6_35766, s2_35769, R6_35767, H7_35776, out10_35771, L5_35765); });
}
(void)({ Value t67266 = add(T6_35784, Value(0.4)); f4084((l_35777 + (wide4_35781 ? 0.2 : (W9_35779 * 0.06))), Value((r4_35778 - (wide4_35781 ? 0.2 : (W9_35779 * 0.06)))), ((-deep4_35770) - (wide4_35781 ? 1.1 : 0.9)), (-deep4_35770), t67266, G.CONCRETE2_4180, MISSING, F6_35766, s2_35769, R6_35767, H7_35776, out10_35771, L5_35765); });
if (!equal(sea_35774, null)) {
for (Walk t67267(X_35783); t67267.next();) { Value x_35816 = t67267.now();
{
double y_35817 = (low9_35775 - num(H7_35776));
(void)({ double t67268 = ((num(x_35816) - (one11_35782 / 2.0)) - 0.8); Value t67269 = add(add(x_35816, Value((one11_35782 / 2.0))), Value(0.8)); Value t67270 = add(T6_35784, Value(1.8)); f4084(t67268, t67269, (y_35817 - 1.0), (y_35817 + 0.7), t67270, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35766, s2_35769, R6_35767, H7_35776, out10_35771, L5_35765); });
}
}
}
return undefined;
}
// W9 129479
Value f4098(double e_35886, Value X_35857, Value z_35856) { 
return listed({Value((Jmod(num(X_35857), 4000.0) + e_35886)), z_35856});
}
// wide4 129675
Value f4114(Value A3_36050, Value N8_35962) { 
return ({ const Value t67826 = A3_36050; ({ const Value t67827[] = {Value(function(w4115, "", 2, {A3_36050, N8_35962}, 2))}; invoke(t67826, NM(16), SITE(41631), t67827, uint32_t(1)); }); });
}
// function 129805
Value w4152(const Call& c) { (void)c;   const Value l_36110 = c.fn->held_()[0]; Box* I2_36148 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36172 = c[0]; Value i_36173 = c[1]; 
double v_36174 = 1.0;
for (Walk t68041(listed({element(l_36110, double(i32(num(add(i_36173, Value(1.0)))) & i32(3.0))), element(l_36110, double(i32(num(add(i_36173, Value(3.0)))) & i32(3.0)))})); t68041.next();) { Value g_36175 = t68041.now();
if (({ bool t68044 = ({ Value t68042 = get(get(g_36175, NM(1195), SITE(41881)), NM(116), SITE(41882)); equal(t68042, I2_36148->v); }); !(t68044 == ({ Value t68043 = get(get(e_36172, NM(1195), SITE(41883)), NM(116), SITE(41884)); equal(t68043, I2_36148->v); })); })) {
(void)(v_36174 = ({ double t68046 = v_36174; Jmin(t68046, num(f4122(e_36172, g_36175, (std::fabs(({ Value t68045 = get(g_36175, NM(103), SITE(41885)); (num(t68045) - num(get(e_36172, NM(103), SITE(41886)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68047 = get(get(e_36172, NM(1195), SITE(41887)), NM(116), SITE(41888)); equal(t68047, I2_36148->v); }) ? (0.5 - (0.5 * v_36174)) : (0.5 + (0.5 * v_36174))));
}
// function 129819
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36183 = c[0]; 
return ({ const Value t68060[] = {sc_36108, get(e_36183, NM(1195), SITE(41909))}; call(G.A__4208, undefined, t68060, uint32_t(2)); });
}
// lit8 132016
Value f4389(Value c2_37950, Value tint4_37913) { 
return listed({Value(({ Value t71280 = element(c2_37950, 0.0); (num(t71280) * num(element(tint4_37913, 0.0))); })), Value(({ Value t71281 = element(c2_37950, 1.0); (num(t71281) * num(element(tint4_37913, 1.0))); })), Value(({ Value t71282 = element(c2_37950, 2.0); (num(t71282) * num(element(tint4_37913, 2.0))); }))});
}
// function 134610
Value w4465(const Call& c) { (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value R6_38460 = c.fn->held_()[1]; const Value out10_38458 = c.fn->held_()[2];  Value i_38556 = c[0]; Value X_38557 = c[1]; Value h4_38558 = c[2]; 
double l_38559 = (13.0 + (17.0 * num(({ const Value t71856[] = {Value(0.0)}; call(h4_38558, undefined, t71856, uint32_t(1)); })))); Value a3_38560 = add(X_38557, Value((20.0 * num(({ const Value t71857[] = {Value(1.0)}; call(h4_38558, undefined, t71857, uint32_t(1)); }))))); Value v_38561 = ({ Value t71858 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71858, Jmod((Jmod(num(i_38556), 5.0) + 5.0), 5.0)); });
if (!equal(i_38556, Value(0.0))) {
(void)f4461(a3_38560, l_38559, L5_38459, (num(R6_38460) - num(L5_38459)), v_38561, h4_38558, 0.55, out10_38458);
}
return undefined;
}
// spread3 137956
Value f4703(Value free4_40056, Value T6_40057) { 
{ bool go4_40093 = true;
for (; go4_40093; ) {
{
(void)(go4_40093 = false);
for (Walk t74479(free4_40056); t74479.next();) { Value p_40094 = t74479.now();
if (truthy(({ const bool t74484 = !truthy(get(p_40094, NM(1328), SITE(46123))); !t74484 ? Value(t74484) : ({ const Value t74482 = ({ const Value t74480 = T6_40057; ({ const Value t74481[] = {p_40094}; invoke(t74480, NM(75), SITE(46124), t74481, uint32_t(1)); }); }); ({ const Value t74483[] = {Value(function(w4704, "", 1, {p_40094}, 2))}; invoke(t74482, NM(73), SITE(46125), t74483, uint32_t(1)); }); }); }))) {
(void)({ const bool t74485 = (go4_40093 = true); set(p_40094, NM(1328), Value(t74485), SITE(46126)); t74485; });
}
}
}
} }
return undefined;
}
// sheet 138388
Value w4758(const Call& c) { (void)c;   const Value at19_40434 = c.fn->held_()[0]; const Value f3_40431 = c.fn->held_()[1]; const Value lots_40436 = c.fn->held_()[2]; const Value out10_40425 = c.fn->held_()[3]; const Value off3_40427 = c.fn->held_()[4]; const Value cols3_40432 = c.fn->held_()[5]; const Value sc_40423 = c.fn->held_()[6]; const Value mid6_40426 = c.fn->held_()[7]; const double sg_40428 = num(c.fn->held_()[8]); const Value walk6_40430 = c.fn->held_()[9];  Value x_40467 = c[0]; Value b_40468 = c[1]; Value low9_40469 = c[2]; 
Value q2_40470 = f4753(x_40467, b_40468, off3_40427, cols3_40432, sc_40423, mid6_40426, sg_40428, out10_40425);
Value y_40471 = Value(0.0);
if (truthy(low9_40469)) {
(void)(y_40471 = f4754(x_40467, b_40468, walk6_40430, sc_40423, off3_40427, mid6_40426, sg_40428, cols3_40432, out10_40425));
} else {
{
Value s2_40472 = null;
for (Walk t74954(get(f3_40431, NM(117), SITE(46517))); t74954.next();) { Value e_40473 = t74954.now();
if (((less(x_40467, Value((num(get(e_40473, NM(321), SITE(46518))) - 1.0)), 1) && less(x_40467, add(get(e_40473, NM(322), SITE(46519)), Value(1.0)), 0)) && !truthy(({ const Value t74956 = s2_40472; !truthy(t74956) ? t74956 : Value(({ Value t74955 = get(s2_40472, NM(369), SITE(46520)); less(t74955, get(e_40473, NM(369), SITE(46521)), 1); })); })))) {
(void)(s2_40472 = e_40473);
}
}
(void)(y_40471 = ({ const Value t74963 = ({ const Value t74962 = s2_40472; !truthy(t74962) ? t74962 : ({ Value t74958; t74958 = ({ const Value t74961 = ({ const Value t74959 = lots_40436; ({ const Value t74960[] = {get(s2_40472, NM(1310), SITE(46522))}; invoke(t74959, NM(75), SITE(46523), t74960, uint32_t(1)); }); }); if (t74961.none()) goto L74957; element(t74961, 3.0); }); L74957: t74958; }); }); truthy(t74963) ? t74963 : f4754(x_40467, b_40468, walk6_40430, sc_40423, off3_40427, mid6_40426, sg_40428, cols3_40432, out10_40425); }));
}
}
return listed({element(q2_40470, 0.0), Value(({ Value t74964 = y_40471; (num(t74964) - num(get(out10_40425, NM(8), SITE(46524)))); })), element(q2_40470, 1.0)});
}
// function 139247
Value w4808(const Call& c) { (void)c;   const Value c2_40772 = c.fn->held_()[0]; const Value V5_40773 = c.fn->held_()[1]; const Value q2_40786 = c.fn->held_()[2];  Value v_40803 = c[0]; Value i_40804 = c[1]; 
return ({ const Value t75675 = c2_40772; const Value t75676 = element(t75675, (truthy(i_40804) ? TX(257) : TX(258))); ({ const Value t75677[] = {({ Value t75678 = element(v_40803, 0.0); f4807(t75678, element(v_40803, 2.0), V5_40773, q2_40786); }), Value(({ Value t75679 = element(v_40803, 1.0); f4806(t75679, element(v_40803, 2.0), V5_40773); }))}; call(t75676, t75675, t75677, uint32_t(2)); }); });
}
// frame5 140160
Value f4909(Value X_41447, Value q2_41448, Value L5_41374, Value sc_41373, Value cache2_41380, Value out10_41375) { Globals& G = *now_; 
for (Walk t76984(listed({get(q2_41448, NM(207), SITE(47851)), get(q2_41448, NM(329), SITE(47852))})); t76984.next();) { Value o_41451 = t76984.now();
{
double y_41452 = f4906(X_41447, o_41451, sc_41373, cache2_41380, out10_41375);
(void)({ double t76985 = (num(X_41447) - 0.16); Value t76986 = add(X_41447, Value(0.16)); double t76987 = (num(o_41451) - 0.16); Value t76988 = add(o_41451, Value(0.16)); double t76989 = G.TOP8_4639; Value t76990 = G.STEEL9_4631; f4904(t76985, t76986, t76987, t76988, y_41452, t76989, t76990, get(q2_41448, NM(58), SITE(47853)), L5_41374, out10_41375, cache2_41380, sc_41373); });
if ((y_41452 > (-1.0))) {
(void)({ double t76991 = (num(X_41447) - 0.7); Value t76992 = add(X_41447, Value(0.7)); double t76993 = (num(o_41451) - 0.42); Value t76994 = add(o_41451, Value(0.42)); Value t76995 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4904(t76991, t76992, t76993, t76994, y_41452, 0.32, t76995, get(q2_41448, NM(58), SITE(47854)), L5_41374, out10_41375, cache2_41380, sc_41373); });
}
}
}
for (Walk t76996(listed({Value(G.LOW10_4638), Value((G.TOP8_4639 - 0.12))})); t76996.next();) { Value y_41453 = t76996.now();
(void)({ double t76997 = (num(X_41447) - 0.17); double t76998 = (num(X_41447) - 0.17); Value t76999 = get(q2_41448, NM(207), SITE(47855)); Value t77000 = get(q2_41448, NM(329), SITE(47856)); Value t77001 = add(y_41453, Value(0.12)); f4902(Value(t76997), Value(t76998), t76999, t77000, y_41453, t77001, f4900(G.STEEL9_4631, 0.9), MISSING, L5_41374, out10_41375, cache2_41380, sc_41373); });
}
(void)({ double t77002 = (num(X_41447) - 0.17); Value t77003 = add(X_41447, Value(0.17)); Value t77004 = get(q2_41448, NM(207), SITE(47857)); Value t77005 = get(q2_41448, NM(329), SITE(47858)); double t77006 = G.LOW10_4638; f4903(Value(t77002), t77003, t77004, t77005, t77006, f4900(G.STEEL9_4631, 0.5), MISSING, L5_41374, out10_41375, cache2_41380, sc_41373); });
double n3_41449 = Jround((({ Value t77007 = get(q2_41448, NM(329), SITE(47859)); (num(t77007) - num(get(q2_41448, NM(207), SITE(47860)))); }) / 1.1)); double d_41450 = (({ Value t77008 = get(q2_41448, NM(329), SITE(47861)); (num(t77008) - num(get(q2_41448, NM(207), SITE(47862)))); }) / n3_41449);
{ double i_41454 = 0.0;
for (; (i_41454 < n3_41449); (i_41454 = (i_41454 + 1.0))) {
{
Value o0_41455 = ({ Value t77010 = get(q2_41448, NM(207), SITE(47863)); add(t77010, Value((i_41454 * d_41450))); }); Value o1_41456 = add(o0_41455, Value(d_41450)); const Value t77011 = listOf((truthy(double(i32(i_41454) & i32(1.0))) ? listed({Value((G.TOP8_4639 - 0.12)), Value((G.LOW10_4638 + 0.12))}) : listed({Value((G.LOW10_4638 + 0.12)), Value((G.TOP8_4639 - 0.12))}))); Value y02_41457 = element(t77011, 0.0); Value y12_41458 = element(t77011, 1.0);
(void)({ const Value t77012 = L5_41374; ({ const Value t77013[] = {({ double t77014 = (num(X_41447) - 0.16); f4899(Value(t77014), o0_41455, Value((num(y02_41457) - 0.04)), out10_41375, cache2_41380, sc_41373); }), ({ double t77015 = (num(X_41447) - 0.16); f4899(Value(t77015), o1_41456, Value((num(y12_41458) - 0.04)), out10_41375, cache2_41380, sc_41373); }), ({ double t77016 = (num(X_41447) - 0.16); f4899(Value(t77016), o1_41456, add(y12_41458, Value(0.04)), out10_41375, cache2_41380, sc_41373); }), ({ double t77017 = (num(X_41447) - 0.16); f4899(Value(t77017), o0_41455, add(y02_41457, Value(0.04)), out10_41375, cache2_41380, sc_41373); }), f4900(G.STEEL9_4631, 0.8), Value(3.0)}; invoke(t77012, NM(1749), SITE(47864), t77013, uint32_t(6)); }); });
}
} }
return undefined;
}
// X 140293
double f4919(Value v_41558, double x02_41549, double u_41550) { 
return (x02_41549 + ((num(v_41558) * u_41550) * 0.52));
}
// up6 140337
Value f4928(Value p_41583, double h4_41584) { 
return listed({element(p_41583, 0.0), add(element(p_41583, 1.0), Value(h4_41584)), element(p_41583, 2.0)});
}
// s2 140373
Value f4931(double k_41624, double y_41625, Value e_41618, Value dx_41620, double r4_41622, Value dz_41621) { 
return listed({({ Value t77156 = element(e_41618, 0.0); add(t77156, Value(((num(dx_41620) * k_41624) * r4_41622))); }), add(element(e_41618, 1.0), Value(y_41625)), ({ Value t77157 = element(e_41618, 2.0); add(t77157, Value(((num(dz_41621) * k_41624) * r4_41622))); })});
}
// seg2 140413
Value f4937(Value a2_41665, Value b_41666, Value col_41667, Value x_41668, Value y02_41669, double z0_41670, Value y12_41671, double z1_41672, Value L5_41638, Value at19_41639) { 
Value oa_41673 = ({ const Value t77249[] = {a2_41665}; call(x_41668, undefined, t77249, uint32_t(1)); }); Value ob_41674 = ({ const Value t77250[] = {b_41666}; call(x_41668, undefined, t77250, uint32_t(1)); });
(void)({ const Value t77251 = L5_41638; ({ const Value t77252[] = {({ const Value t77253[] = {a2_41665, add(oa_41673, Value(z0_41670)), add(get(a2_41665, NM(542), SITE(48038)), y02_41669)}; call(at19_41639, undefined, t77253, uint32_t(3)); }), ({ const Value t77254[] = {b_41666, add(ob_41674, Value(z0_41670)), add(get(b_41666, NM(542), SITE(48039)), y02_41669)}; call(at19_41639, undefined, t77254, uint32_t(3)); }), ({ const Value t77255[] = {b_41666, add(ob_41674, Value(z1_41672)), add(get(b_41666, NM(542), SITE(48040)), y12_41671)}; call(at19_41639, undefined, t77255, uint32_t(3)); }), ({ const Value t77256[] = {a2_41665, add(oa_41673, Value(z1_41672)), add(get(a2_41665, NM(542), SITE(48041)), y12_41671)}; call(at19_41639, undefined, t77256, uint32_t(3)); }), col_41667, Value(3.0)}; invoke(t77251, NM(1749), SITE(48042), t77252, uint32_t(6)); }); });
return undefined;
}
// function 144126
Value w5075(const Call& c) { (void)c;     Value p_42435 = c[0]; 
return ({ const Value t78184 = ({ const Value t78182 = p_42435; ({ const Value t78183[] = {Value(function(w5076, "", 1, {}, 2))}; invoke(t78182, NM(16), SITE(48589), t78183, uint32_t(1)); }); }); ({ const Value t78185[] = {TX(1)}; invoke(t78184, NM(17), SITE(48590), t78185, uint32_t(1)); }); });
}
// function 144502
Value w5135(const Call& c) { (void)c;   const double kS_42458 = num(c.fn->held_()[0]); const double S44_42450 = num(c.fn->held_()[1]); const double sideY_42459 = num(c.fn->held_()[2]); const double TT_42452 = num(c.fn->held_()[3]);  Value p_42824 = c[0]; 
return ({ Value t79442 = element(p_42824, 2.0); f5106(t79442, element(p_42824, 1.0), kS_42458, S44_42450, sideY_42459, TT_42452); });
}
// function 144959
Value w5244(const Call& c) { (void)c;   const Value g_43433 = c.fn->held_()[0];  Value v_43438 = c[0]; Value i_43439 = c[1]; 
return Value((num(v_43438) - (num(element(g_43433, i_43439)) * 0.6)));
}
// function 146188
Value w5296(const Call& c) { Globals& G = *now_; (void)c;   const double X_43661 = num(c.fn->held_()[0]);  Value q2_43667 = c[0]; 
return Value(({ double t80102 = std::fabs((num(get(q2_43667, NM(103), SITE(49641))) - X_43661)); (t80102 < (G.APART_1042 + 8.0)); }));
}
// verdict 158073
Value f5447(Value won_44946, Value why_44947, Value margin_44948, Value who3_44949) { Globals& G = *now_; 
Value s2_44950 = ({ const Value t82716 = margin_44948; ({ const Value t82717[] = {Value(3.0)}; invoke(t82716, NM(437), SITE(51486), t82717, uint32_t(1)); }); });
if (equal(why_44947, Value(G.LINE3_5294))) {
return listed({(equal(won_44946, Value(0.0)) ? glue({TX(2879), s2_44950, TX(2837)}) : glue({who3_44949, TX(2880), s2_44950, TX(2837)})), TX(2)});
}
if (equal(why_44947, Value(G.RED20_5295))) {
return (equal(won_44946, Value(0.0)) ? listed({TX(2881), glue({TX(2882), who3_44949, TX(2883)})}) : listed({TX(2884), glue({who3_44949, TX(2885)})}));
}
if (equal(why_44947, Value(G.BOTHRED_5296))) {
return listed({(equal(won_44946, Value(0.0)) ? TX(2881) : glue({who3_44949, TX(2886)})), TX(2887)});
}
if (equal(why_44947, Value(G.BROKE_5297))) {
return (equal(won_44946, Value(0.0)) ? listed({TX(2881), glue({who3_44949, TX(2888)})}) : (equal(won_44946, Value(1.0)) ? listed({glue({who3_44949, TX(2886)}), TX(2889)}) : listed({TX(2890), TX(2)})));
}
return listed({TX(2891), TX(2)});
}
// function 161758
Value w5458(const Call& c) { (void)c;   const double far8_44973 = num(c.fn->held_()[0]); const Value near15_44992 = c.fn->held_()[1];  Value k_44997 = c[0]; 
return Value((!truthy(far8_44973) || !truthy(({ const Value t82786 = near15_44992; ({ const Value t82787[] = {k_44997}; invoke(t82786, NM(443), SITE(51531), t82787, uint32_t(1)); }); }))));
}
// function 164626
Value w5481(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45118 = c.fn->held_()[0];  Value k_45125 = c[0]; 
return ({ const Value t83053[] = {L5_45118, k_45125}; call(G.of3_5447, undefined, t83053, uint32_t(2)); });
}
// turned2 168070
double f5522(Value beta_45356, Value gamma_45357, Value angle_45358) { Globals& G = *now_; 
double b_45359 = (num(beta_45356) * G.RAD11_5556); double g_45360 = (num(gamma_45357) * G.RAD11_5556); double x_45361 = (std::cos(b_45359) * std::sin(g_45360)); double y_45362 = (-std::sin(b_45359)); double a2_45363 = (num(angle_45358) * G.RAD11_5556);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45361 * std::cos(a2_45363)) - (y_45362 * std::sin(a2_45363)))))) / G.RAD11_5556);
}
// on14 170636
Value f5547(Value f3_45575, Box* canHave2_45500, Value place9_45565) { 
return ({ const Value t83815 = ({ const Value t83814[] = {place9_45565}; call(canHave2_45500->v, undefined, t83814, uint32_t(1)); }); ({ const Value t83816[] = {f3_45575}; invoke(t83815, NM(443), SITE(52499), t83816, uint32_t(1)); }); });
}
// function 170977
Value w5569(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45638 = c[0]; 
return get(element(G.KITS_130, k2_45638), NM(91), SITE(52719));
}
// function 170992
Value w5573(const Call& c) { (void)c;     Value f3_45654 = c[0]; 
return get(f3_45654, NM(743), SITE(52775));
}
// cheese2 172093
Value f5670(Value s2_45931, Value x_45932, Value D11_45878) { 
Value r4_45933 = get(get(x_45932, NM(116), SITE(53452)), NM(90), SITE(53453));
(void)({ const double t84772 = 0.0; set(get(x_45932, NM(116), SITE(53454)), NM(2210), Value(t84772), SITE(53455)); t84772; });
if (equal(r4_45933, ({ 0.0; undefined; }))) {
(void)({ const Value t84773 = D11_45878; ({ const Value t84774[] = {s2_45931, TX(3252)}; invoke(t84773, NM(742), SITE(53456), t84774, uint32_t(2)); }); });
} else {
if (less(r4_45933, Value(0.0), 1)) {
{
(void)({ const Value t84775 = D11_45878; ({ const Value t84776[] = {s2_45931, TX(3253), TX(3254)}; invoke(t84775, NM(1143), SITE(53457), t84776, uint32_t(3)); }); });
(void)({ const Value t84777 = D11_45878; ({ const Value t84778[] = {s2_45931, TX(3255), TX(3061)}; invoke(t84777, NM(742), SITE(53458), t84778, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t84779 = D11_45878; ({ const Value t84780[] = {s2_45931, Value((-18.0)), TX(3050)}; invoke(t84779, NM(1075), SITE(53459), t84780, uint32_t(3)); }); });
(void)({ const Value t84781 = D11_45878; ({ const Value t84782[] = {s2_45931, TX(3256), TX(3030)}; invoke(t84781, NM(742), SITE(53460), t84782, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 172686
Value w5761(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46238 = c.fn->held_()[0]; Box* n3_46235 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46233 = c.fn->held_()[2]; const Value l_46234 = c.fn->held_()[3]; const Value s2_46232 = c.fn->held_()[4];  Value __46239 = c[0]; Value k_46240 = c[1]; 
Value w_46241 = get(element(G.CLASSES_5754, c2_46238), NM(425), SITE(54187)); double m3_46242 = ({ const double t85499 = num(n3_46235->v); n3_46235->v = Value((t85499 + 1.0)); t85499; });
return made(SHAPE(912), {glue({element(f3_46233, Jmod(m3_46242, 30.0)), TX(67), element(l_46234, Jmod((m3_46242 + (11.0 * std::floor((m3_46242 / 30.0)))), 30.0))}), ({ Value t85500 = element(G.LOCALCARS_5776, c2_46238); element(t85500, Jmod(num(k_46240), num(lengthOf(element(G.LOCALCARS_5776, c2_46238), SITE(54188))))); }), ({ const Value t85501[] = {Value(({ Value t85503 = get(w_46241, NM(1591), SITE(54189)); (num(t85503) * num(({ const Value t85502[] = {s2_46232, Value(0.6), Value(1.5)}; call(G.between5_5713, undefined, t85502, uint32_t(3)); }))); }))}; call(G.r3_5705, undefined, t85501, uint32_t(1)); }), ({ const Value t85504[] = {Value(({ Value t85506 = get(w_46241, NM(2286), SITE(54190)); (num(t85506) * num(({ const Value t85505[] = {s2_46232, Value(0.8), Value(1.3)}; call(G.between5_5713, undefined, t85505, uint32_t(3)); }))); }))}; call(G.r3_5705, undefined, t85504, uint32_t(1)); }), ({ const Value t85507[] = {Value(({ Value t85509 = get(w_46241, NM(540), SITE(54191)); (num(t85509) * num(({ const Value t85508[] = {s2_46232, Value(0.75), Value(1.4)}; call(G.between5_5713, undefined, t85508, uint32_t(3)); }))); }))}; call(G.r3_5705, undefined, t85507, uint32_t(1)); }), ({ const Value t85510[] = {({ const Value t85511[] = {s2_46232, Value(0.99), Value(1.04)}; call(G.between5_5713, undefined, t85511, uint32_t(3)); })}; call(G.r3_5705, undefined, t85510, uint32_t(1)); }), Value(0.01)});
}
// function 173198
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46436 = c.fn->held_()[0]; const Value i_46437 = c.fn->held_()[1];  Value m3_46445 = c[0]; Value x_46446 = c[1]; 
return add(m3_46445, Value((truthy(({ const bool t86219 = less(get(({ Value t86217 = G.FAULTS_5740; element(t86217, get(x_46446, NM(116), SITE(54764))); }), NM(781), SITE(54765)), Value(0.05), 1); !t86219 ? Value(t86219) : ({ const Value t86218[] = {s2_46436, Value(0.6)}; call(G.hit_5714, undefined, t86218, uint32_t(2)); }); })) ? (({ Value t86216 = get(({ Value t86211 = G.FAULTS_5740; element(t86211, get(x_46446, NM(116), SITE(54760))); }), NM(781), SITE(54761)); (num(t86216) * num(({ const Value t86215 = ({ Value t86214 = ({ const Value t86212[] = {i_46437}; call(G.baseOf2_5791, undefined, t86212, uint32_t(1)); }); element(t86214, get(({ Value t86213 = G.FAULTS_5740; element(t86213, get(x_46446, NM(116), SITE(54762))); }), NM(1945), SITE(54763))); }); truthy(t86215) ? t86215 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// offer 173290
Value f5833(Value s2_46485, Value id_46486, Value car3_46487) { Globals& G = *now_; 
Value r4_46488 = element(G.RIVALS_5771, id_46486); Value m3_46489 = element(get(s2_46485, NM(2166), SITE(54894)), id_46486); double theirs2_46490 = ({ Value t86360 = element(get(({ Value t86359 = G.T5_5723; element(t86359, get(r4_46488, NM(495), SITE(54895))); }), NM(2021), SITE(54896)), 0.0); (num(t86360) * num(get(r4_46488, NM(442), SITE(54897)))); }); Value thinks_46491 = ({ const Value t86364 = ({ const Value t86361[] = {s2_46485, get(car3_46487, NM(495), SITE(54898)), Value(0.0)}; call(G.shownPace_5881, undefined, t86361, uint32_t(3)); }); !t86364.none() ? t86364 : Value(({ double t86363 = f5768(car3_46487, Value(0.0), undefined); (t86363 * num(({ const Value t86362[] = {s2_46485, Value(0.975), Value(1.03)}; call(G.between5_5713, undefined, t86362, uint32_t(3)); }))); })); }); Value start3_46492 = ({ const Value t86365[] = {({ const Value t86366[] = {Value(({ double t86370 = ({ double t86368 = (num(thinks_46491) - theirs2_46490); (t86368 - num(({ const Value t86367[] = {id_46486, m3_46489, s2_46485}; call(G.edgeOf4_5773, undefined, t86367, uint32_t(3)); }))); }); (t86370 + (0.05 * num(({ const Value t86369[] = {s2_46485}; call(G.bell4_5711, undefined, t86369, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp40_5703, undefined, t86366, uint32_t(3)); })}; call(G.r2_5704, undefined, t86365, uint32_t(1)); }); Value says_46493 = ({ const Value t86371[] = {({ double t86372 = (theirs2_46490 - num(get(r4_46488, NM(540), SITE(54899)))); add(Value(t86372), get(r4_46488, NM(2321), SITE(54900))); })}; call(G.r2_5704, undefined, t86371, uint32_t(1)); });
double stake2_46494 = Jmax(50.0, num(({ const Value t86373[] = {Value(({ Value t86377 = get(m3_46489, NM(2233), SITE(54901)); Jmin(num(t86377), ({ double t86376 = ({ Value t86375 = ({ const Value t86374[] = {s2_46485, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5712, undefined, t86374, uint32_t(2)); }); (num(t86375) * (1.0 + (num(get(s2_46485, NM(91), SITE(54902))) / 60.0))); }); (t86376 * (less(get(m3_46489, NM(2282), SITE(54903)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5708, undefined, t86373, uint32_t(1)); }))); Value pink_46495 = ({ const Value t86385 = ({ const Value t86381 = ({ const bool t86380 = (((less(get(m3_46489, NM(2282), SITE(54904)), Value(4.0), 3) && less(get(m3_46489, NM(4), SITE(54905)), Value(2.0), 3)) && less(get(m3_46489, NM(117), SITE(54906)), Value(2.0), 3)) && !truthy(({ Value t86378 = get(s2_46485, NM(2143), SITE(54907)); element(t86378, add(TX(2255), get(s2_46485, NM(678), SITE(54908)))); }))); !t86380 ? Value(t86380) : ({ Value t86379 = G.CARS6_5718; element(t86379, get(r4_46488, NM(495), SITE(54909))); }); }); !truthy(t86381) ? t86381 : Value(!truthy(get(car3_46487, NM(2322), SITE(54910)))); }); !truthy(t86385) ? t86385 : Value(({ double t86384 = std::fabs(({ double t86383 = f5767(car3_46487); (t86383 - num(get(({ Value t86382 = G.CARS6_5718; element(t86382, get(r4_46488, NM(495), SITE(54911))); }), NM(2247), SITE(54912)))); })); (t86384 < (0.35 * f5767(car3_46487))); })); });
return made(SHAPE(935), {id_46486, get(car3_46487, NM(80), SITE(54913)), Value(stake2_46494), Value((Jround((num(start3_46492) * 20.0)) / 20.0)), says_46493, Value(0.0), pink_46495, Value(0.0), ({ const Value t86386[] = {Value((0.1 * num(({ const Value t86387[] = {s2_46485}; call(G.bell4_5711, undefined, t86387, uint32_t(1)); }))))}; call(G.r3_5705, undefined, t86386, uint32_t(1)); })});
}
// function 173296
Value w5836(const Call& c) { (void)c;     Value x_46501 = c[0]; Value y_46502 = c[1]; 
return Value(({ double t86408 = f5768(x_46501, undefined, undefined); (t86408 - f5768(y_46502, undefined, undefined)); }));
}
// function 174559
Value w5879(const Call& c) { Globals& G = *now_; (void)c;     Value x_46664 = c[0]; Value k_46665 = c[1]; Value l2_46666 = c[2]; 
return Value((!truthy(({ const Value t87038[] = {get(x_46664, NM(495), SITE(55524))}; call(G.noRoof_5925, undefined, t87038, uint32_t(1)); })) && equal(({ const Value t87039 = l2_46666; ({ const Value t87040[] = {x_46664}; invoke(t87039, NM(229), SITE(55525), t87040, uint32_t(1)); }); }), k_46665)));
}
// function 174576
Value w5884(const Call& c) { (void)c;   const Value q2_46646 = c.fn->held_()[0];  Value g_46674 = c[0]; 
return Value(!equal(g_46674, get(q2_46646, NM(127), SITE(55534))));
}
// function 175090
Value w5921(const Call& c) { (void)c;     Value x_46854 = c[0]; 
return get(x_46854, NM(2090), SITE(56563));
}
// function 176659
Value w6077(const Call& c) { (void)c;     Value p3_47334 = c[0]; 
(void)({ const Value t89372 = p3_47334; ({ const Value t89373[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4194)}; invoke(t89372, NM(124), SITE(57651), t89373, uint32_t(2)); }); });
(void)({ const Value t89374 = p3_47334; ({ const Value t89375[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1900), Value(0.01)}; invoke(t89374, NM(275), SITE(57652), t89375, uint32_t(7)); }); });
return undefined;
}
// inG 178729
bool f6231(Value a2_47938, Value y_47939, double E2_47935, double W9_47911) { 
return (less(y_47939, Value(E2_47935), 0) || less(y_47939, Value(((E2_47935 + (((W9_47911 / 2.0) - std::fabs((num(a2_47938) - (W9_47911 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 180916
Value w6406(const Call& c) { (void)c;   const double j_48428 = num(c.fn->held_()[0]);  Value p2_48432 = c[0]; 
{ double n3_48433 = 0.0;
for (; (n3_48433 < 3.0); (n3_48433 = (n3_48433 + 1.0))) {
(void)({ const Value t92329 = p2_48432; ({ const Value t92330[] = {Value(0.0), Value(((0.1 + (n3_48433 * 0.08)) + j_48428)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4711), Value((0.3 - (n3_48433 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92329, NM(275), SITE(59292), t92330, uint32_t(7)); }); });
} }
return undefined;
}
// x 181045
Value f6453(Value t_48585, double hit3_48579) { Globals& G = *now_; 
return (less(t_48585, Value(hit3_48579), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48585) / hit3_48579)), 1.35)) + 0.5)) : ({ const Value t92537[] = {Value(0.5), Value(0.0), ({ const Value t92538[] = {t_48585, Value(hit3_48579), Value((hit3_48579 + 0.35))}; call(G.S37_6193, undefined, t92538, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92537, uint32_t(3)); }));
}
// function 181158
Value w6497(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48699 = c[0]; 
return ({ const Value t92739[] = {p2_48699, Value(0.28)}; call(G.cheese_6198, undefined, t92739, uint32_t(2)); });
}
// function 181231
Value w6515(const Call& c) { (void)c;   const Value d1_48748 = c.fn->held_()[0]; const Value d0_48747 = c.fn->held_()[1];  Value q2_48753 = c[0]; 
return Value(({ Value t92918 = get(q2_48753, NM(80), SITE(59707)); equal(t92918, ({ Value t92915; t92915 = ({ const Value t92917 = ({ const Value t92916 = d1_48748; truthy(t92916) ? t92916 : d0_48747; }); if (t92917.none()) goto L92914; get(t92917, NM(80), SITE(59708)); }); L92914: t92915; })); }));
}
// view 181311
Value w6523(const Call& c) { Globals& G = *now_; (void)c;   const double A3_48793 = num(c.fn->held_()[0]); const Value px3_48799 = c.fn->held_()[1]; const Value G22_48791 = c.fn->held_()[2]; const double D11_48796 = num(c.fn->held_()[3]); const Value drip2_48800 = c.fn->held_()[4]; const double dy_48801 = num(c.fn->held_()[5]);  Value t_48802 = c[0]; 
return (less(t_48802, Value(A3_48793), 0) ? listed({Value((num(px3_48799) - 0.62)), Value(Jmin(1.15, (num(get(G22_48791, NM(227), SITE(59764))) * 0.8))), Value(1.7)}) : (less(t_48802, Value(D11_48796), 0) ? listed({get(G22_48791, NM(186), SITE(59765)), Value(1.15), ({ const Value t92949[] = {G22_48791}; call(G.close2_6240, undefined, t92949, uint32_t(1)); })}) : listed({add(drip2_48800, Value(0.35)), Value((dy_48801 + (truthy(get(G22_48791, NM(461), SITE(59766))) ? 0.3 : 0.05))), Value((truthy(get(G22_48791, NM(461), SITE(59767))) ? 1.75 : 2.1))})));
}
// function 181583
Value w6578(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49028 = c.fn->held_()[0];  Value p3_49038 = c[0]; 
return ({ const Value t93404[] = {p3_49038, made(SHAPE(1129), {Value(less(t_49028, Value(2.3), 1)), Value((num(t_49028) * 5.0))})}; call(G.turbo_2428, undefined, t93404, uint32_t(2)); });
}
// pipe4 181657
Value f6597(Value c2_49111) { Globals& G = *now_; 
const Value t93512 = c2_49111; needObject(t93512); Value G22_49112 = get(t93512, NM(703), SITE(60062)); bool lift6_49113 = equal(get(c2_49111, NM(425), SITE(60063)), TX(3160)); double up6_49114 = (lift6_49113 ? 1.55 : 0.0); double F6_49115 = (lift6_49113 ? 0.0 : (-G.DEEP5_5999)); double X_49116 = (lift6_49113 ? (({ Value t93513 = get(get(G22_49112, NM(158), SITE(60064)), NM(7), SITE(60065)); (num(t93513) - num(get(get(G22_49112, NM(158), SITE(60066)), NM(61), SITE(60067)))); }) - 0.02) : (num(get(G22_49112, NM(186), SITE(60068))) - 1.25)); double y02_49117 = (num(add(Value(up6_49114), get(G22_49112, NM(796), SITE(60069)))) - 0.08); double mx_49118 = (X_49116 + 0.75); Value HITS_49119 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1003), {TX(4240), listed({Value((X_49116 + 0.3)), Value((lift6_49113 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49111, NM(425), SITE(60070)), TX(4240)})}), ({ Arr* t93514 = array(3); spread(t93514, ({ const Value t93515[] = {HITS_49119, TX(4245)}; call(G.cue_6033, undefined, t93515, uint32_t(2)); })); t93514->push(listed({Value(1.28), TX(4246)})); spread(t93514, ({ const Value t93516[] = {({ const Value t93517[] = {Value(2.82), Value(4.6)}; call(G.backs2_6029, undefined, t93517, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93516, uint32_t(2)); })); Value{t93514}; }), Value(function(w6598, "at", 1, {c2_49111, Value(mx_49118), Value(F6_49115), Value(y02_49117), Value(X_49116), HITS_49119, Value(up6_49114), Value(lift6_49113)}, 0))});
}
Value w6597(const Call& c) { (void)c;  return Value(f6597(c[0])); }
// function 184424
Value w6710(const Call& c) { (void)c;      
return Value(0.3);
}
// function 184794
Value w6754(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49760 = c.fn->held_()[0]; const Value s2_49761 = c.fn->held_()[1]; const Value n3_49762 = c.fn->held_()[2]; const Value show4_49763 = c.fn->held_()[3];   
return ({ Value t94661 = G.coatOf2_5797; Value t94662 = G.CLASSES_5754; f6748(a2_49760, s2_49761, n3_49762, t94661, t94662, show4_49763, G.homeOf_6154); });
}
// function 184794
Value w6755(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49760 = c.fn->held_()[0]; const Value s2_49761 = c.fn->held_()[1]; const Value n3_49762 = c.fn->held_()[2];   
return f6698(a2_49760, s2_49761, n3_49762, G.coatOf2_5797);
}
// function 196061
Value w6868(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t96211 = get(G.body2_6735, NM(18), SITE(62416)); ({ const Value t96212[] = {TX(3231)}; invoke(t96211, NM(2582), SITE(62417), t96212, uint32_t(1)); }); });
}
// under 31
Value w6941(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// need3 826
Value f7040(Value W9_50703) { 
return ({ const Value t98485 = W9_50703; ({ const Value t98486[] = {Value(function(w7041, "", 2, {}, 2)), Value((-9.0))}; invoke(t98485, NM(132), SITE(64844), t98486, uint32_t(2)); }); });
}
// function 832
Value w7043(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50688 = c.fn->held_()[0]; Box* X_50701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50692 = c.fn->held_()[2]; const Value fz_50699 = c.fn->held_()[3]; const Value grey2_50700 = c.fn->held_()[4]; const Value W9_50703 = c.fn->held_()[5]; const double gap3_50705 = num(c.fn->held_()[6]);  Value q2_50716 = c[0]; Value i_50717 = c[1]; 
(void)({ const Value t98487[] = {x_50688, ({ const Value t98488 = get(q2_50716, NM(664), SITE(64845)); truthy(t98488) ? t98488 : q2_50716; }), X_50701->v, y_50692, fz_50699, grey2_50700}; call(G.figure_105, undefined, t98487, uint32_t(6)); });
(void)(X_50701->v = ({ Value t98489 = X_50701->v; add(t98489, add(element(W9_50703, i_50717), Value(gap3_50705))); }));
return undefined;
}
// roundel 860
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value x_50736 = c[0]; Value X_50737 = c[1]; Value y_50738 = c[2]; Value r4_50739 = c[3]; Value v_50740 = c[4]; Value us_50741 = c[5]; Value over25_50742 = c[6]; 
Value s2_50743 = Value(toStr(v_50740)); Value b_50744 = get(x_50736, NM(25), SITE(64871)); Value c2_50745 = (truthy(over25_50742) ? G.OVER_104 : TX(5446));
if (truthy(us_50741)) {
{
double w_50746 = (num(r4_50739) * 0.92);
(void)({ const Value t98535 = TX(5447); set(x_50736, NM(27), t98535, SITE(64872)); t98535; });
(void)({ const Value t98536 = x_50736; invoke(t98536, NM(119), SITE(64873), nullptr, uint32_t(0)); });
(void)({ const Value t98537 = x_50736; ({ const Value t98538[] = {Value((num(X_50737) - w_50746)), Value((num(y_50738) - num(r4_50739)))}; invoke(t98537, NM(326), SITE(64874), t98538, uint32_t(2)); }); });
(void)({ const Value t98539 = x_50736; ({ const Value t98540[] = {add(X_50737, Value(w_50746)), Value((num(y_50738) - num(r4_50739)))}; invoke(t98539, NM(276), SITE(64875), t98540, uint32_t(2)); }); });
(void)({ const Value t98541 = x_50736; ({ const Value t98542[] = {add(X_50737, Value(w_50746)), add(y_50738, r4_50739)}; invoke(t98541, NM(276), SITE(64876), t98542, uint32_t(2)); }); });
(void)({ const Value t98543 = x_50736; ({ const Value t98544[] = {Value((num(X_50737) - w_50746)), add(y_50738, r4_50739)}; invoke(t98543, NM(276), SITE(64877), t98544, uint32_t(2)); }); });
(void)({ const Value t98545 = x_50736; invoke(t98545, NM(277), SITE(64878), nullptr, uint32_t(0)); });
(void)({ const Value t98546 = x_50736; invoke(t98546, NM(204), SITE(64879), nullptr, uint32_t(0)); });
(void)({ const double t98547 = 0.0; set(x_50736, NM(25), Value(t98547), SITE(64880)); t98547; });
(void)({ const Value t98548 = TX(5446); set(x_50736, NM(289), t98548, SITE(64881)); t98548; });
(void)({ const double t98549 = 1.2; set(x_50736, NM(290), Value(t98549), SITE(64882)); t98549; });
(void)({ const Value t98550 = x_50736; ({ const Value t98551[] = {Value(((num(X_50737) - (num(r4_50739) * 0.92)) + 1.8)), Value(((num(y_50738) - num(r4_50739)) + 1.8)), Value(((num(r4_50739) * 1.84) - 3.6)), Value(((num(r4_50739) * 2.0) - 3.6))}; invoke(t98550, NM(637), SITE(64883), t98551, uint32_t(4)); }); });
(void)({ const Value t98553 = ({ const Value t98552[] = {Value((num(r4_50739) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t98552, uint32_t(2)); }); set(x_50736, NM(26), t98553, SITE(64884)); t98553; });
(void)({ const Value t98554 = TX(11); set(x_50736, NM(31), t98554, SITE(64885)); t98554; });
(void)({ const Value t98555 = TX(5446); set(x_50736, NM(27), t98555, SITE(64886)); t98555; });
(void)({ const Value t98556 = x_50736; ({ const Value t98557[] = {TX(2040), X_50737, Value((num(y_50738) - (num(r4_50739) * 0.3)))}; invoke(t98556, NM(33), SITE(64887), t98557, uint32_t(3)); }); });
(void)({ const Value t98558 = TX(13); set(x_50736, NM(31), t98558, SITE(64888)); t98558; });
(void)({ Value t98560 = add(y_50738, Value((num(r4_50739) * 0.72))); f4(x_50736, s2_50743, X_50737, t98560, ({ const Value t98559[] = {Value((num(r4_50739) * (less(lengthOf(s2_50743, SITE(64889)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t98559, uint32_t(2)); }), c2_50745, TX(11)); });
}
} else {
{
(void)({ const Value t98561 = TX(5448); set(x_50736, NM(27), t98561, SITE(64890)); t98561; });
(void)({ const Value t98562 = x_50736; invoke(t98562, NM(119), SITE(64891), nullptr, uint32_t(0)); });
(void)({ const Value t98563 = x_50736; ({ const Value t98564[] = {X_50737, y_50738, r4_50739, Value(0.0), Value(G.TAU_33)}; invoke(t98563, NM(275), SITE(64892), t98564, uint32_t(5)); }); });
(void)({ const Value t98565 = x_50736; invoke(t98565, NM(204), SITE(64893), nullptr, uint32_t(0)); });
(void)({ const double t98566 = 0.0; set(x_50736, NM(25), Value(t98566), SITE(64894)); t98566; });
(void)({ const Value t98567 = TX(5447); set(x_50736, NM(27), t98567, SITE(64895)); t98567; });
(void)({ const Value t98568 = x_50736; invoke(t98568, NM(119), SITE(64896), nullptr, uint32_t(0)); });
(void)({ const Value t98569 = x_50736; ({ const Value t98570[] = {X_50737, y_50738, Value((num(r4_50739) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t98569, NM(275), SITE(64897), t98570, uint32_t(5)); }); });
(void)({ const Value t98571 = x_50736; invoke(t98571, NM(204), SITE(64898), nullptr, uint32_t(0)); });
double z_50747 = (num(r4_50739) * (less(lengthOf(s2_50743, SITE(64899)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98573 = add(y_50738, Value((z_50747 * 0.36))); f4(x_50736, s2_50743, X_50737, t98573, ({ const Value t98572[] = {Value(z_50747), Value(700.0)}; call(G.F_31, undefined, t98572, uint32_t(2)); }), c2_50745, TX(11)); });
}
}
(void)({ const Value t98574 = b_50744; set(x_50736, NM(25), t98574, SITE(64900)); t98574; });
return undefined;
}
// function 1068
Value w7088(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50855 = c.fn->held_()[0]; const double cw_50881 = num(c.fn->held_()[1]); const Value grey2_50839 = c.fn->held_()[2]; const Value Q6_50843 = c.fn->held_()[3];  const Value t98899 = listOf(c[0]); Value k_50893 = element(t98899, 0.0); Value X_50894 = element(t98899, 1.0); Value Y_50895 = element(t98899, 2.0); 
return ({ const Value t98900 = G.HUD_71; ({ const Value t98901[] = {x_50855, listed({f7078(k_50893, Q6_50843)}), X_50894, Value((num(add(X_50894, Value(cw_50881))) - 4.0)), Y_50895, made(SHAPE(1267), {Value(18.0), grey2_50839})}; invoke(t98900, NM(1494), SITE(65249), t98901, uint32_t(6)); }); });
}
// max 2345
Value w7217(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3111
Value w7281(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51207 = c.fn->held_()[0]; const Value oilT2_51203 = c.fn->held_()[1]; const Value oilP2_51202 = c.fn->held_()[2]; const Value water5_51204 = c.fn->held_()[3]; const Value fuel2_51205 = c.fn->held_()[4]; const Value clk2_51199 = c.fn->held_()[5]; const Value clamp64_51201 = c.fn->held_()[6]; const Value SANS3_51213 = c.fn->held_()[7]; const Value SOFT11_51217 = c.fn->held_()[8]; const Value TOP17_51221 = c.fn->held_()[9]; const Value bodyOf3_51211 = c.fn->held_()[10]; const Value U2_51210 = c.fn->held_()[11];  Value p_52158 = c[0]; Value S44_52159 = c[1]; Value D11_52160 = c[2]; Value v_52161 = c[3]; 
Value t_52162 = get(v_52161, NM(174), SITE(67200)); Value N8_52163 = TX(6027); Value hub2_52164 = TX(676);
(void)({ const Value t101938 = listed({({ const Value t101933[] = {t_52162}; call(volt2_51207, undefined, t101933, uint32_t(1)); }), ({ const Value t101934[] = {t_52162}; call(oilT2_51203, undefined, t101934, uint32_t(1)); }), ({ const Value t101935[] = {t_52162}; call(oilP2_51202, undefined, t101935, uint32_t(1)); }), ({ const Value t101936[] = {t_52162}; call(water5_51204, undefined, t101936, uint32_t(1)); }), ({ const Value t101937[] = {t_52162, D11_52160}; call(fuel2_51205, undefined, t101937, uint32_t(2)); })}); ({ const Value t101939[] = {Value(function(w7282, "", 2, {p_52158, clk2_51199, clamp64_51201, N8_52163, hub2_52164, self}, 2))}; invoke(t101938, NM(21), SITE(67201), t101939, uint32_t(1)); }); });
(void)({ const Value t101945 = listed({listed({TX(5833), ({ const Value t101940 = get(v_52161, NM(220), SITE(67202)); !truthy(t101940) ? t101940 : Value(!truthy(get(t_52162, NM(2532), SITE(67203)))); })}), listed({TX(5833), ({ const Value t101943 = ({ const Value t101941 = get(v_52161, NM(220), SITE(67204)); !truthy(t101941) ? t101941 : get(t_52162, NM(2532), SITE(67205)); }); !truthy(t101943) ? t101943 : Value(less(({ const Value t101942 = get(t_52162, NM(2695), SITE(67206)); truthy(t101942) ? t101942 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101944 = get(v_52161, NM(220), SITE(67207)); !truthy(t101944) ? t101944 : Value(!!truthy(get(t_52162, NM(2696), SITE(67208)))); })}), listed({TX(5833), Value(!!truthy(get(t_52162, NM(1512), SITE(67209))))})}); ({ const Value t101946[] = {Value(function(w7283, "", 2, {p_52158}, 2))}; invoke(t101945, NM(21), SITE(67210), t101946, uint32_t(1)); }); });
(void)f7148(p_52158, get(v_52161, NM(1110), SITE(67211)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t101947 = p_52158; ({ const Value t101948[] = {get(v_52161, NM(38), SITE(67212)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t101949 = v_52161; ({ const Value t101950[] = {TX(6020), TX(5958)}; invoke(t101949, NM(190), SITE(67213), t101950, uint32_t(2)); }); }), ({ Obj* t101951 = object(2); copyInto(t101951, SANS3_51213); t101951->put(NM(1960), Value(14.0)); Value{t101951}; })}; invoke(t101947, NM(2732), SITE(67214), t101948, uint32_t(6)); }); });
for (Walk t101952(listed({listed({Value((-57.0)), ({ const Value t101954[] = {Value(((-125.0) + (250.0 * num(f7153(v_52161, f7149(D11_52160, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t101954, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t101955 = p_52158; ({ const Value t101956[] = {S44_52159, get(v_52161, NM(0), SITE(67215))}; invoke(t101955, NM(1502), SITE(67216), t101956, uint32_t(2)); }); })})})); t101952.next();) { const Value t101953 = listOf(t101952.now()); Value X_52174 = element(t101953, 0.0); Value w_52175 = element(t101953, 1.0);
{
(void)({ const Value t101957 = p_52158; ({ const Value t101958[] = {X_52174, Value(14.0), w_52175, TX(5566), Value(48.0), Value(3.0), N8_52163, Value(0.0)}; invoke(t101957, NM(1512), SITE(67217), t101958, uint32_t(8)); }); });
(void)({ const Value t101959 = p_52158; ({ const Value t101960[] = {X_52174, Value(14.0), Value(9.4), hub2_52164}; invoke(t101959, NM(349), SITE(67218), t101960, uint32_t(4)); }); });
(void)({ const Value t101961 = p_52158; ({ const Value t101962[] = {X_52174, Value(14.0), Value(9.4), Value(0.9), TX(6018)}; invoke(t101961, NM(48), SITE(67219), t101962, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3182
Value w7288(const Call& c) { (void)c; Value self = c.self;  const Value clamp64_51201 = c.fn->held_()[0]; const Value volt2_51207 = c.fn->held_()[1]; const Value fuel2_51205 = c.fn->held_()[2]; const Value water5_51204 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value SANS3_51213 = c.fn->held_()[5]; const Value U2_51210 = c.fn->held_()[6];  Value p_52211 = c[0]; Value S44_52212 = c[1]; Value D11_52213 = c[2]; Value v_52214 = c[3]; 
Value t_52215 = get(v_52214, NM(174), SITE(67252)); Value N8_52216 = TX(6038); Value H7_52217 = TX(834);
(void)({ const Value t102050 = listed({({ const Value t102041[] = {Value((num(({ const Value t102042 = get(t_52215, NM(2054), SITE(67253)); truthy(t102042) ? t102042 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp64_51201, undefined, t102041, uint32_t(3)); }), ({ const Value t102043[] = {t_52215}; call(volt2_51207, undefined, t102043, uint32_t(1)); }), ({ const Value t102044[] = {t_52215, D11_52213}; call(fuel2_51205, undefined, t102044, uint32_t(2)); }), ({ const Value t102045[] = {t_52215}; call(water5_51204, undefined, t102045, uint32_t(1)); }), ({ const Value t102046[] = {Value((num(({ const Value t102047 = get(t_52215, NM(2695), SITE(67254)); truthy(t102047) ? t102047 : Value(0.0); })) / 8.0))}; call(clamp64_51201, undefined, t102046, uint32_t(1)); }), ({ const Value t102048[] = {Value(((num(({ const Value t102049 = get(t_52215, NM(2533), SITE(67255)); !t102049.none() ? t102049 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp64_51201, undefined, t102048, uint32_t(1)); })}); ({ const Value t102051[] = {Value(function(w7289, "", 2, {p_52211, clk2_51199, clamp64_51201, N8_52216, H7_52217, self}, 2))}; invoke(t102050, NM(21), SITE(67256), t102051, uint32_t(1)); }); });
(void)({ const Value t102052 = p_52211; ({ const Value t102053[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102052, NM(154), SITE(67257), t102053, uint32_t(8)); }); });
(void)({ const Value t102054 = p_52211; ({ const Value t102055[] = {get(v_52214, NM(1110), SITE(67258)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t102056 = v_52214; ({ const Value t102057[] = {TX(6040), TX(6041)}; invoke(t102056, NM(190), SITE(67259), t102057, uint32_t(2)); }); }), ({ Obj* t102058 = object(2); copyInto(t102058, SANS3_51213); t102058->put(NM(1960), Value(24.0)); Value{t102058}; })}; invoke(t102054, NM(2732), SITE(67260), t102055, uint32_t(6)); }); });
(void)({ const Value t102059 = p_52211; ({ const Value t102060[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102059, NM(154), SITE(67261), t102060, uint32_t(8)); }); });
(void)({ const Value t102061 = p_52211; ({ const Value t102062[] = {get(v_52214, NM(38), SITE(67262)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t102063 = v_52214; ({ const Value t102064[] = {TX(6040), TX(6041)}; invoke(t102063, NM(190), SITE(67263), t102064, uint32_t(2)); }); }), ({ Obj* t102065 = object(2); copyInto(t102065, SANS3_51213); t102065->put(NM(1960), Value(12.0)); Value{t102065}; })}; invoke(t102061, NM(2732), SITE(67264), t102062, uint32_t(6)); }); });
for (Walk t102066(listed({listed({Value((-74.0)), ({ const Value t102068[] = {Value(((-90.0) + (270.0 * num(f7153(v_52214, Value(240.0), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102068, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102069 = p_52211; ({ const Value t102070[] = {S44_52212, get(v_52214, NM(0), SITE(67265))}; invoke(t102069, NM(1502), SITE(67266), t102070, uint32_t(2)); }); })})})); t102066.next();) { const Value t102067 = listOf(t102066.now()); Value X_52223 = element(t102067, 0.0); Value w_52224 = element(t102067, 1.0);
{
(void)({ const Value t102071 = p_52211; ({ const Value t102072[] = {X_52223, Value(8.0), w_52224, TX(5566), Value(44.0), Value(3.0), N8_52216, Value(9.0)}; invoke(t102071, NM(1512), SITE(67267), t102072, uint32_t(8)); }); });
(void)({ const Value t102073 = p_52211; ({ const Value t102074[] = {X_52223, Value(8.0), Value(6.4), H7_52217}; invoke(t102073, NM(349), SITE(67268), t102074, uint32_t(4)); }); });
(void)({ const Value t102075 = p_52211; ({ const Value t102076[] = {X_52223, Value(8.0), Value(6.4), Value(0.7), TX(6042)}; invoke(t102075, NM(48), SITE(67269), t102076, uint32_t(5)); }); });
}
}
return undefined;
}
// line 4946
Value w7418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_53034 = c[0]; Value w_53035 = c[1]; Value q2_53036 = restArgs(c, 2); 
if (truthy(({ const bool t103687 = equal(Value(kindOf(c2_53034)), TX(523)); !t103687 ? Value(t103687) : ({ const Value t103686 = get(self, NM(36), SITE(68291)); truthy(t103686) ? t103686 : Value(less(get(({ const Value t103685[] = {c2_53034}; call(G.hue_149, undefined, t103685, uint32_t(1)); }), NM(117), SITE(68292)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t103688 = array(3); t103688->push(({ const Value t103689 = self; ({ const Value t103690[] = {c2_53034}; invoke(t103689, NM(186), SITE(68293), t103690, uint32_t(1)); }); })); t103688->push(w_53035); spread(t103688, q2_53036); const Value t103688r = call(superGet(HOMECLASS, NM(49), false, self), self, t103688->a, uint32_t(t103688->n)); keep(t103688); t103688r; });
}
return undefined;
}
// band 5631
Value w7482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53327 = c[0]; Value f0_53328 = c[1]; Value f1_53329 = c[2]; Value c2_53330 = c[3]; 
Value x_53331 = get(p_53327, NM(7), SITE(68962));
if (less(f1_53329, f0_53328, 2)) {
return undefined;
}
(void)({ const Value t104751 = x_53331; invoke(t104751, NM(119), SITE(68963), nullptr, uint32_t(0)); });
double n3_53332 = Jmax(2.0, std::ceil(((num(f1_53329) - num(f0_53328)) * 34.0)));
{ double i_53333 = 0.0;
for (; (i_53333 <= n3_53332); (i_53333 = (i_53333 + 1.0))) {
{
Value f3_53334 = ({ const Value t104753[] = {f0_53328, f1_53329, Value((i_53333 / n3_53332))}; call(G.mix_138, undefined, t104753, uint32_t(3)); });
(void)({ const Value t104754 = x_53331; ({ const Value t104755[] = {({ const Value t104756 = self; ({ const Value t104757[] = {f3_53334}; invoke(t104756, NM(477), SITE(68964), t104757, uint32_t(1)); }); }), ({ const Value t104758 = self; ({ const Value t104759[] = {f3_53334}; invoke(t104758, NM(13), SITE(68965), t104759, uint32_t(1)); }); })}; invoke(t104754, NM(276), SITE(68966), t104755, uint32_t(2)); }); });
}
} }
{ double i_53335 = n3_53332;
for (; (i_53335 >= 0.0); (i_53335 = (i_53335 - 1.0))) {
{
Value f3_53336 = ({ const Value t104761[] = {f0_53328, f1_53329, Value((i_53335 / n3_53332))}; call(G.mix_138, undefined, t104761, uint32_t(3)); });
(void)({ const Value t104762 = x_53331; ({ const Value t104763[] = {Value((num(({ const Value t104764 = self; ({ const Value t104765[] = {f3_53336}; invoke(t104764, NM(477), SITE(68967), t104765, uint32_t(1)); }); })) - 3.0)), ({ Value t104769 = add(({ const Value t104766 = self; ({ const Value t104767[] = {f3_53336}; invoke(t104766, NM(13), SITE(68968), t104767, uint32_t(1)); }); }), Value(11.0)); add(t104769, Value((9.0 * num(({ const Value t104768[] = {Value((num(f3_53336) * 3.0))}; call(G.clamp2_136, undefined, t104768, uint32_t(1)); }))))); })}; invoke(t104762, NM(276), SITE(68969), t104763, uint32_t(2)); }); });
}
} }
(void)({ const Value t104770 = x_53331; invoke(t104770, NM(277), SITE(68970), nullptr, uint32_t(0)); });
(void)({ const Value t104771 = c2_53330; set(x_53331, NM(27), t104771, SITE(68971)); t104771; });
(void)({ const Value t104772 = x_53331; invoke(t104772, NM(204), SITE(68972), nullptr, uint32_t(0)); });
return undefined;
}
// live 6291
Value w7539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53640 = c[0]; Value S44_53641 = c[1]; Value D11_53642 = c[2]; Value v_53643 = c[3]; 
Value t_53644 = get(v_53643, NM(174), SITE(69572)); Value q2_53645 = Value(function(w7540, "q2", 2, {p_53640, self}, 2));
(void)({ const Value t105698[] = {Value(0.0), ({ const Value t105699[] = {t_53644}; call(G.oilP_154, undefined, t105699, uint32_t(1)); })}; call(q2_53645, undefined, t105698, uint32_t(2)); });
(void)({ const Value t105700[] = {Value(1.0), ({ const Value t105701[] = {t_53644}; call(G.water_156, undefined, t105701, uint32_t(1)); })}; call(q2_53645, undefined, t105700, uint32_t(2)); });
(void)({ const Value t105702[] = {Value(5.0), ({ const Value t105703[] = {t_53644, D11_53642}; call(G.fuel_157, undefined, t105703, uint32_t(2)); })}; call(q2_53645, undefined, t105702, uint32_t(2)); });
if (truthy(get(v_53643, NM(220), SITE(69573)))) {
(void)({ const Value t105704 = p_53640; ({ const Value t105705[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53644, NM(2532), SITE(69574))) ? TX(6544) : TX(6537))}; invoke(t105704, NM(349), SITE(69575), t105705, uint32_t(4)); }); });
}
(void)({ const Value t105706 = p_53640; ({ const Value t105707[] = {get(v_53643, NM(38), SITE(69576)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t105708 = v_53643; ({ const Value t105709[] = {TX(6535), TX(5634)}; invoke(t105708, NM(190), SITE(69577), t105709, uint32_t(2)); }); }), ({ Obj* t105710 = object(2); copyInto(t105710, G.SANS_166); t105710->put(NM(1960), Value(28.0)); Value{t105710}; })}; invoke(t105706, NM(2732), SITE(69578), t105707, uint32_t(6)); }); });
(void)({ const Value t105711 = p_53640; ({ const Value t105712[] = {get(v_53643, NM(1110), SITE(69579)), Value(102.0), Value(40.0), Value(22.0), TX(6535), ({ Obj* t105713 = object(2); copyInto(t105713, G.SANS_166); t105713->put(NM(1960), Value(54.0)); Value{t105713}; })}; invoke(t105711, NM(2732), SITE(69580), t105712, uint32_t(6)); }); });
(void)({ const Value t105714 = p_53640; ({ const Value t105715[] = {get(v_53643, NM(2740), SITE(69581)), Value(102.0), Value(61.0), Value(8.6), TX(6538), made(SHAPE(1299), {Value(44.0)})}; invoke(t105714, NM(39), SITE(69582), t105715, uint32_t(6)); }); });
(void)({ const Value t105716 = p_53640; ({ const Value t105717[] = {Value((-62.0)), Value(4.0), ({ const Value t105718 = p_53640; ({ const Value t105719[] = {S44_53641, get(v_53643, NM(0), SITE(69583))}; invoke(t105718, NM(1502), SITE(69584), t105719, uint32_t(2)); }); }), TX(5537), Value(67.0), Value(6.0), TX(5984), Value(13.0)}; invoke(t105716, NM(1512), SITE(69585), t105717, uint32_t(8)); }); });
(void)({ const Value t105720 = p_53640; ({ const Value t105721[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6545)}; invoke(t105720, NM(349), SITE(69586), t105721, uint32_t(4)); }); });
(void)({ const Value t105722 = p_53640; ({ const Value t105723[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6540)}; invoke(t105722, NM(48), SITE(69587), t105723, uint32_t(5)); }); });
return undefined;
}
// pos 6428
Value w7552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53692 = c[0]; Value r4_53693 = c[1]; 
Value f3_53694 = ({ const Value t105913[] = {Value((num(r4_53693) / num(get(S44_53692, NM(130), SITE(69701)))))}; call(G.clamp2_136, undefined, t105913, uint32_t(1)); });
return listed({({ const Value t105914 = self; ({ const Value t105915[] = {f3_53694}; invoke(t105914, NM(477), SITE(69702), t105915, uint32_t(1)); }); }), Value((num(({ const Value t105916 = self; ({ const Value t105917[] = {f3_53694}; invoke(t105916, NM(790), SITE(69703), t105917, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 6742
Value w7596(const Call& c) { (void)c;   const Value p_53849 = c.fn->held_()[0]; const Value f3_53853 = c.fn->held_()[1];  Value i_53856 = c[0]; Value q2_53857 = c[1]; 
return ({ const Value t106371 = p_53849; ({ const Value t106372[] = {Value((78.0 + (num(i_53856) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_53857, f3_53853, 0) ? TX(6652) : TX(6646))}; invoke(t106371, NM(120), SITE(70015), t106372, uint32_t(5)); }); });
}
// a2 7627
Value f7691(double f3_54357) { Globals& G = *now_; 
return ({ const Value t107540[] = {({ const Value t107541[] = {Value((-140.0)), Value(140.0), ({ const Value t107542[] = {Value(f3_54357)}; call(G.clamp3_188, undefined, t107542, uint32_t(1)); })}; call(G.mix2_189, undefined, t107541, uint32_t(3)); })}; call(G.rad_190, undefined, t107540, uint32_t(1)); });
}
// on 7728
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value p_54390 = c[0]; Value v_54391 = c[1]; Value t_54392 = c[2]; Value c2_54393 = c[3]; Value D11_54394 = c[4]; 
Value I2_54395 = TX(6740); Value G22_54396 = TX(6741);
(void)({ const Value t107600 = p_54390; ({ const Value t107601[] = {get(v_54391, NM(1110), SITE(71224)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54395, G22_54396, made(SHAPE(1386), {Value(3.0), Value(0.06)})}; invoke(t107600, NM(2739), SITE(71225), t107601, uint32_t(7)); }); });
(void)({ const Value t107602 = p_54390; ({ const Value t107603[] = {get(G.U_21, NM(126), SITE(71226)), Value(6.6), Value(2.1), Value(1.1), I2_54395}; invoke(t107602, NM(2777), SITE(71227), t107603, uint32_t(5)); }); });
(void)({ const Value t107604 = D11_54394; ({ const Value t107605[] = {p_54390, TX(6742), Value((-4.0)), Value(4.6), Value(1.9), I2_54395}; invoke(t107604, NM(233), SITE(71228), t107605, uint32_t(6)); }); });
(void)({ const Value t107606 = D11_54394; ({ const Value t107607[] = {p_54390, TX(5441), Value(4.8), Value(4.6), Value(1.5), I2_54395}; invoke(t107606, NM(233), SITE(71229), t107607, uint32_t(6)); }); });
return undefined;
}
// function 8006
Value w7718(const Call& c) { (void)c;     Value c2_54476 = c[0]; 
return Value(!truthy(get(c2_54476, NM(150), SITE(71359))));
}
// function 8276
Value w7766(const Call& c) { (void)c;   const Value l_54646 = c.fn->held_()[0]; Box* n3_54647 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54646, ({ const double t108189 = num(n3_54647->v); n3_54647->v = Value((t108189 + 1.0)); t108189; }));
}
// both 9855
Value w7910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55260 = c[0]; Value k_55261 = c[1]; Value w_55262 = c[2]; Value at19_55263 = c[3]; Value len3_55264 = c[4]; Value dt_55265 = c[5]; 
double need3_55266 = ((equal(gap3_55260, null) || !truthy(get(self, NM(220), SITE(73146)))) ? 1.0 : (less(gap3_55260, Value(0.0), 1) ? ({ double t109782 = ((num(w_55262) * (1.0 - num(at19_55263))) - 14.0); (t109782 / Jmax(1.0, (num(gap3_55260) * num(k_55261)))); }) : ({ double t109783 = ((num(w_55262) * num(at19_55263)) - 14.0); (t109783 / Jmax(1.0, ((num(len3_55264) - num(gap3_55260)) * num(k_55261)))); }))); Value R6_55267 = ({ const Value t109785 = self; Value t109784 = get(t109785, NM(329), SITE(73147)); if (!truthy(t109784)) { t109784 = made(SHAPE(1411), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t109785, NM(329), t109784, SITE(73148)); } t109784; });
if ((need3_55266 < 0.5)) {
(void)({ const bool t109786 = false; set(R6_55267, NM(1567), Value(t109786), SITE(73149)); t109786; });
} else {
if ((need3_55266 > 0.66)) {
(void)({ const bool t109787 = true; set(R6_55267, NM(1567), Value(t109787), SITE(73150)); t109787; });
}
}
double goal_55268 = (((need3_55266 >= 1.0) || !truthy(get(R6_55267, NM(1567), SITE(73151)))) ? 1.0 : Jmax(0.62, need3_55266));
if (((less(Value(goal_55268), get(R6_55267, NM(428), SITE(73152)), 0) || less(Value(goal_55268), add(get(R6_55267, NM(428), SITE(73153)), Value(0.1)), 1)) || ((goal_55268 == 1.0) && ((need3_55266 > 1.12) || !truthy(get(R6_55267, NM(1567), SITE(73154))))))) {
(void)({ const double t109788 = goal_55268; set(R6_55267, NM(428), Value(t109788), SITE(73155)); t109788; });
}
Value to2_55269 = get(R6_55267, NM(428), SITE(73156));
if (!truthy(get(self, NM(220), SITE(73157)))) {
{
(void)({ const double t109789 = 1.0; set(get(self, NM(329), SITE(73158)), NM(7), Value(t109789), SITE(73159)); t109789; });
(void)({ const double t109790 = 0.0; set(get(self, NM(329), SITE(73160)), NM(296), Value(t109790), SITE(73161)); t109790; });
}
} else {
(void)({ const Value t109791[] = {get(self, NM(329), SITE(73162)), to2_55269, Value(1.8), ({ const Value t109792[] = {dt_55265, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109792, uint32_t(3)); })}; call(G.spring_334, undefined, t109791, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73163)), NM(7), SITE(73164));
}
// fields 9995
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55380 = c[0]; 
Value q2_55381 = ({ const Value t109963[] = {Value(std::fabs(num(get(K2_55380, NM(296), SITE(73316))))), Value(9.0), Value(40.0)}; call(G.ease_267, undefined, t109963, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73317))) || less(q2_55381, Value(0.02), 0))) {
return undefined;
}
const Value t109964 = K2_55380; needObject(t109964); Value c2_55382 = get(t109964, NM(186), SITE(73318)); Value f3_55383 = get(t109964, NM(116), SITE(73319)); Value dz_55384 = get(t109964, NM(587), SITE(73320)); Value PX_55385 = get(t109964, NM(592), SITE(73321)); Value PY_55386 = get(t109964, NM(593), SITE(73322)); Value world_55387 = get(t109964, NM(500), SITE(73323)); Value s2_55388 = get(t109964, NM(103), SITE(73324)); Value L5_55389 = get(t109964, NM(207), SITE(73325)); Value css12_55390 = get(t109964, NM(555), SITE(73326)); Value mixc18_55391 = get(t109964, NM(556), SITE(73327)); Value right2_55392 = get(t109964, NM(595), SITE(73328)); Value box11_55393 = get(t109964, NM(476), SITE(73329)); Value here3_55394 = get(t109964, NM(501), SITE(73330)); Value R6_55395 = ({ Value t109965 = get(K2_55380, NM(646), SITE(73331)); element(t109965, get(here3_55394, NM(650), SITE(73332))); });
if (truthy(({ const Value t109967 = get(R6_55395, NM(487), SITE(73333)); truthy(t109967) ? t109967 : ({ const Value t109966 = get(K2_55380, NM(1592), SITE(73334)); !truthy(t109966) ? t109966 : Value(less(get(L5_55389, NM(576), SITE(73335)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_55396 = ({ const Value t109968 = K2_55380; ({ const Value t109969[] = {({ const Value t109970 = L5_55389; ({ const Value t109971[] = {({ const Value t109972 = K2_55380; ({ const Value t109973[] = {({ const Value t109976 = ({ const Value t109974 = K2_55380; ({ const Value t109975[] = {get(R6_55395, NM(1529), SITE(73336))}; invoke(t109974, NM(219), SITE(73337), t109975, uint32_t(1)); }); }); truthy(t109976) ? t109976 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t109972, NM(628), SITE(73338), t109973, uint32_t(1)); }); })}; invoke(t109970, NM(193), SITE(73339), t109971, uint32_t(1)); }); })}; invoke(t109968, NM(584), SITE(73340), t109969, uint32_t(1)); }); }); double sm_55397 = (std::fabs(num(get(K2_55380, NM(296), SITE(73341)))) * 0.034); Value z0_55398 = add(get(K2_55380, NM(1593), SITE(73342)), Value(2.2)); Value cx_55399 = ({ const Value t109977[] = {s2_55388, Value(1000000000.0)}; call(PX_55385, undefined, t109977, uint32_t(2)); });
for (Walk t109978(listed({Value(0.0), Value(1.0)})); t109978.next();) { Value two11_55400 = t109978.now();
{
(void)({ const Value t109979 = c2_55382; invoke(t109979, NM(119), SITE(73343), nullptr, uint32_t(0)); });
{ Value e_55401 = two11_55400;
for (; less(e_55401, Value(8.0), 0); (void)(e_55401 = add(e_55401, Value(2.0)))) {
{
Value z_55402 = ({ Value t109982 = add(z0_55398, Value((num(e_55401) * 1.9))); add(t109982, Value((({ Value t109981 = e_55401; (num(t109981) * num(e_55401)); }) * 0.12))); }); double gap3_55403 = (5.3 + (num(e_55401) * 0.9)); double k_55404 = (num(add(z_55402, dz_55384)) / num(f3_55383)); double a2_55405 = (num(s2_55388) - ((num(cx_55399) - num(get(box11_55393, NM(7), SITE(73344)))) * k_55404)); Value b_55406 = add(s2_55388, Value(((num(right2_55392) - num(cx_55399)) * k_55404)));
{ double i_55407 = (std::floor(((a2_55405 - sm_55397) / gap3_55403)) - 1.0);
for (; ({ double t109984 = (i_55407 * gap3_55403); less(Value(t109984), add(b_55406, Value(sm_55397)), 0); }); (i_55407 = (i_55407 + 1.0))) {
{
Value r4_55408 = ({ const Value t109985[] = {get(world_55387, NM(492), SITE(73345)), add(Value(1580.0), e_55401), Value(i_55407)}; call(G.hash_268, undefined, t109985, uint32_t(3)); });
if (less(r4_55408, Value(0.66), 1)) {
continue;
}
double X_55409 = (({ double t109986 = i_55407; (t109986 + (num(r4_55408) / 0.66)); }) * gap3_55403); double l_55410 = (0.3 + (sm_55397 * (0.5 + (0.8 * num(({ const Value t109987[] = {get(world_55387, NM(492), SITE(73346)), add(Value(1590.0), e_55401), Value(i_55407)}; call(G.hash_268, undefined, t109987, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_55407, 5.0)) && !truthy(({ const Value t109988 = self; ({ const Value t109989[] = {K2_55380, Value(X_55409)}; invoke(t109988, NM(137), SITE(73347), t109989, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t109990 = c2_55382; ({ const Value t109991[] = {({ const Value t109992[] = {Value((X_55409 - l_55410)), z_55402}; call(PX_55385, undefined, t109992, uint32_t(2)); }), ({ const Value t109993[] = {({ const Value t109994 = world_55387; ({ const Value t109995[] = {Value((X_55409 - l_55410))}; invoke(t109994, NM(42), SITE(73348), t109995, uint32_t(1)); }); }), z_55402}; call(PY_55386, undefined, t109993, uint32_t(2)); })}; invoke(t109990, NM(326), SITE(73349), t109991, uint32_t(2)); }); });
(void)({ const Value t109996 = c2_55382; ({ const Value t109997[] = {({ const Value t109998[] = {Value((X_55409 + l_55410)), z_55402}; call(PX_55385, undefined, t109998, uint32_t(2)); }), ({ const Value t109999[] = {({ const Value t110000 = world_55387; ({ const Value t110001[] = {Value((X_55409 + l_55410))}; invoke(t110000, NM(42), SITE(73350), t110001, uint32_t(1)); }); }), z_55402}; call(PY_55386, undefined, t109999, uint32_t(2)); })}; invoke(t109996, NM(276), SITE(73351), t109997, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110006 = ({ const Value t110002[] = {(truthy(two11_55400) ? ({ const Value t110003[] = {leaf4_55396, G.WHITE_319, Value((0.16 * num(get(L5_55389, NM(576), SITE(73352)))))}; call(mixc18_55391, undefined, t110003, uint32_t(3)); }) : ({ const Value t110004[] = {leaf4_55396, G.BLACK_318, Value(0.45)}; call(mixc18_55391, undefined, t110004, uint32_t(3)); })), Value(({ double t110005 = ((truthy(two11_55400) ? 0.34 : 0.5) * num(q2_55381)); (t110005 * (0.35 + (0.65 * num(get(L5_55389, NM(576), SITE(73353)))))); }))}; call(css12_55390, undefined, t110002, uint32_t(2)); }); set(c2_55382, NM(289), t110006, SITE(73354)); t110006; });
(void)({ const double t110007 = 1.2; set(c2_55382, NM(290), Value(t110007), SITE(73355)); t110007; });
(void)({ const Value t110008 = c2_55382; invoke(t110008, NM(291), SITE(73356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11128
Value w8042(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56028 = c.fn->held_()[0];  Value s2_56035 = c[0]; 
(void)({ const Value t111015[] = {K2_56028, listed({Value(90.0), Value(100.0), Value((num(s2_56035) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56035) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111015, uint32_t(5)); });
(void)({ const Value t111016[] = {K2_56028, listed({Value((-40.0)), Value(44.0), Value((num(s2_56035) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56035) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111016, uint32_t(5)); });
(void)({ const Value t111017[] = {K2_56028, listed({Value((-143.0)), Value(96.0), Value((num(s2_56035) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56035) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111017, uint32_t(5)); });
(void)({ const Value t111018[] = {K2_56028, listed({Value((-143.0)), Value(112.0), Value((num(s2_56035) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56035) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111018, uint32_t(5)); });
return undefined;
}
// rear 11164
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56038 = c[0]; 
Value g_56039 = ({ const Value t111022[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111022, uint32_t(4)); });
(void)({ const Value t111023 = P15_56038; ({ const Value t111024[] = {g_56039, G.GREEN__427}; invoke(t111023, NM(116), SITE(73899), t111024, uint32_t(2)); }); });
(void)({ const Value t111025[] = {P15_56038, g_56039, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t111025, uint32_t(4)); });
(void)({ const Value t111026 = P15_56038; ({ const Value t111027[] = {({ const Value t111028[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111028, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t111026, NM(116), SITE(73900), t111027, uint32_t(3)); }); });
{ double y_56041 = 43.0;
for (; (y_56041 < 74.0); (void)(y_56041 = (y_56041 + 5.0))) {
(void)({ const Value t111030 = P15_56038; ({ const Value t111031[] = {glue({TX(6924), Value(y_56041), TX(6925), Value(y_56041)}), Value(1.6), TX(129), Value(0.9)}; invoke(t111030, NM(117), SITE(73901), t111031, uint32_t(4)); }); });
} }
(void)({ const Value t111032 = P15_56038; ({ const Value t111033[] = {({ const Value t111034[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111034, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t111032, NM(117), SITE(73902), t111033, uint32_t(4)); }); });
(void)({ const Value t111035 = P15_56038; ({ const Value t111036[] = {({ const Value t111037[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111037, uint32_t(4)); }), TX(119)}; invoke(t111035, NM(116), SITE(73903), t111036, uint32_t(2)); }); });
(void)({ const Value t111038[] = {P15_56038, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t111038, uint32_t(5)); });
(void)({ const Value t111039 = P15_56038; ({ const Value t111040[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t111039, NM(136), SITE(73904), t111040, uint32_t(4)); }); });
(void)({ const Value t111041 = P15_56038; ({ const Value t111042[] = {({ const Value t111043[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111043, uint32_t(4)); }), G.YELLOW__428}; invoke(t111041, NM(116), SITE(73905), t111042, uint32_t(2)); }); });
(void)({ const Value t111044 = P15_56038; ({ const Value t111045[] = {({ const Value t111046[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111046, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111044, NM(127), SITE(73906), t111045, uint32_t(4)); }); });
Value w_56040 = ({ const Value t111047[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t111047, uint32_t(4)); });
(void)({ const Value t111048 = P15_56038; ({ const Value t111049[] = {w_56040, TX(70)}; invoke(t111048, NM(116), SITE(73907), t111049, uint32_t(2)); }); });
(void)({ const Value t111050 = P15_56038; ({ const Value t111051[] = {w_56040, Value(2.0), TX(119), Value(1.0)}; invoke(t111050, NM(117), SITE(73908), t111051, uint32_t(4)); }); });
(void)({ const Value t111052 = P15_56038; ({ const Value t111053[] = {TX(6926), Value(0.9), TX(70), Value(0.5)}; invoke(t111052, NM(117), SITE(73909), t111053, uint32_t(4)); }); });
return undefined;
}
// back 11948
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56260 = c[0]; 
(void)({ const Value t111743[] = {P15_56260, TX(6953)}; call(G.line_468, undefined, t111743, uint32_t(2)); });
(void)({ const Value t111744 = P15_56260; ({ const Value t111745[] = {({ const Value t111746[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111746, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t111744, NM(117), SITE(74108), t111745, uint32_t(4)); }); });
(void)({ const Value t111747 = P15_56260; ({ const Value t111748[] = {({ const Value t111749[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111749, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111747, NM(116), SITE(74109), t111748, uint32_t(3)); }); });
(void)({ const Value t111750[] = {P15_56260, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7230, undefined, t111750, uint32_t(5)); });
(void)({ const Value t111751 = P15_56260; ({ const Value t111752[] = {TX(287), ({ const Value t111753[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111753, uint32_t(5)); })}; invoke(t111751, NM(133), SITE(74110), t111752, uint32_t(2)); }); });
(void)({ const Value t111754 = P15_56260; ({ const Value t111755[] = {({ const Value t111756[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111756, uint32_t(5)); }), TX(6947)}; invoke(t111754, NM(129), SITE(74111), t111755, uint32_t(2)); }); });
return undefined;
}
// TR 13514
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value t113483 = c[0]; if (t113483.undef()) t113483 = Value(127.5); Value x_56524 = t113483; Value t113484 = c[1]; if (t113484.undef()) t113484 = Value(400.0); Value h4_56525 = t113484; Value t113485 = c[2]; if (t113485.undef()) t113485 = Value(118.0); Value y_56526 = t113485; Value t113486 = c[3]; if (t113486.undef()) t113486 = Value(3.0); Value r4_56527 = t113486; 
return ({ const Value t113487[] = {listed({Value((num(x_56524) - 2.0)), y_56526}), listed({x_56524, add(y_56526, Value(2.0)), Value(2.0)}), listed({x_56524, Value((num(h4_56525) - 2.0)), r4_56527}), listed({Value((num(x_56524) - 4.0)), h4_56525, r4_56527}), listed({Value(0.0), h4_56525})}; call(G.sec_448, undefined, t113487, uint32_t(5)); });
}
// back 15334
Value w8366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56891 = c[0]; 
(void)({ const Value t115506 = P15_56891; ({ const Value t115507[] = {({ const Value t115508[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115508, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t115506, NM(116), SITE(75308), t115507, uint32_t(2)); }); });
(void)({ const Value t115509 = P15_56891; ({ const Value t115510[] = {({ const Value t115511[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115511, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115509, NM(127), SITE(75309), t115510, uint32_t(4)); }); });
(void)({ const Value t115512 = P15_56891; ({ const Value t115513[] = {({ const Value t115514[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_445, undefined, t115514, uint32_t(4)); }), TX(128)}; invoke(t115512, NM(116), SITE(75310), t115513, uint32_t(2)); }); });
(void)({ const Value t115515 = P15_56891; ({ const Value t115516[] = {({ const Value t115517[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_445, undefined, t115517, uint32_t(5)); }), TX(116)}; invoke(t115515, NM(129), SITE(75311), t115516, uint32_t(2)); }); });
(void)({ const Value t115518 = P15_56891; ({ const Value t115519[] = {({ const Value t115520[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_445, undefined, t115520, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115518, NM(129), SITE(75312), t115519, uint32_t(3)); }); });
(void)({ const Value t115521[] = {P15_56891, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(7207), Value(true), Value(1.8), TX(116)}; call(G.lam_7230, undefined, t115521, uint32_t(6)); });
Value st6_56892 = ({ const Value t115522[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115522, uint32_t(5)); });
(void)({ const Value t115523 = P15_56891; ({ const Value t115524[] = {st6_56892, TX(152)}; invoke(t115523, NM(116), SITE(75313), t115524, uint32_t(2)); }); });
(void)({ const Value t115525 = P15_56891; ({ const Value t115526[] = {st6_56892, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115525, NM(127), SITE(75314), t115526, uint32_t(4)); }); });
{ double x_56893 = 6.0;
for (; (x_56893 < 50.0); (void)(x_56893 = (x_56893 + 8.0))) {
(void)({ const Value t115528 = P15_56891; ({ const Value t115529[] = {glue({TX(89), Value(x_56893), TX(7208), Value(x_56893), TX(7209)}), Value(0.8), TX(70), Value(0.5)}; invoke(t115528, NM(128), SITE(75315), t115529, uint32_t(4)); }); });
} }
(void)({ const Value t115530 = P15_56891; ({ const Value t115531[] = {TX(7210), Value(2.6), TX(152), Value(1.0)}; invoke(t115530, NM(128), SITE(75316), t115531, uint32_t(4)); }); });
(void)({ const Value t115532 = P15_56891; ({ const Value t115533[] = {({ const Value t115534[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_445, undefined, t115534, uint32_t(5)); }), TX(152)}; invoke(t115532, NM(116), SITE(75317), t115533, uint32_t(2)); }); });
(void)({ const Value t115535 = P15_56891; ({ const Value t115536[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t115535, NM(136), SITE(75318), t115536, uint32_t(4)); }); });
(void)({ const Value t115537 = P15_56891; ({ const Value t115538[] = {TX(7211), Value(2.6), TX(116), Value(1.0)}; invoke(t115537, NM(128), SITE(75319), t115538, uint32_t(4)); }); });
(void)({ const Value t115539 = P15_56891; ({ const Value t115540[] = {TX(7212), Value(0.7), TX(70), Value(0.5)}; invoke(t115539, NM(128), SITE(75320), t115540, uint32_t(4)); }); });
(void)({ const Value t115541[] = {P15_56891, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe_460, undefined, t115541, uint32_t(4)); });
return undefined;
}
// lid 15749
Value w8400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56975 = c[0]; 
(void)({ const Value t115916 = P15_56975; ({ const Value t115917[] = {({ const Value t115918[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t115918, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115916, NM(116), SITE(75437), t115917, uint32_t(3)); }); });
return undefined;
}
// rear 16797
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57186 = c[0]; 
Value B14_57187 = ({ const Value t117564[] = {G.S3_586, TX(7522)}; call(G.hull_578, undefined, t117564, uint32_t(2)); });
(void)({ const Value t117565 = P15_57186; ({ const Value t117566[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t117565, NM(150), SITE(75978), t117566, uint32_t(3)); }); });
(void)({ const Value t117567 = P15_57186; ({ const Value t117568[] = {({ const Value t117569[] = {TX(7523)}; call(G.m_577, undefined, t117569, uint32_t(1)); }), TX(70)}; invoke(t117567, NM(116), SITE(75979), t117568, uint32_t(2)); }); });
(void)({ const Value t117570 = P15_57186; ({ const Value t117571[] = {B14_57187}; invoke(t117570, NM(116), SITE(75980), t117571, uint32_t(1)); }); });
(void)({ const Value t117572[] = {P15_57186, B14_57187, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t117572, uint32_t(6)); });
(void)({ const Value t117573[] = {P15_57186, B14_57187, Value(100.0), Value(117.0), TX(113), Value(0.12)}; call(G.band2_582, undefined, t117573, uint32_t(6)); });
(void)({ const Value t117574 = P15_57186; ({ const Value t117575[] = {({ const Value t117576[] = {TX(7524)}; call(G.s_576, undefined, t117576, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.32)})})}; invoke(t117574, NM(135), SITE(75981), t117575, uint32_t(4)); }); });
Value K2_57188 = ({ const Value t117577[] = {TX(7525)}; call(G.m_577, undefined, t117577, uint32_t(1)); });
(void)({ const Value t117578 = P15_57186; ({ const Value t117579[] = {K2_57188, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t117578, NM(116), SITE(75982), t117579, uint32_t(2)); }); });
(void)({ const Value t117580 = P15_57186; ({ const Value t117581[] = {K2_57188, Value(89.0), Value(109.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.35)})})}; invoke(t117580, NM(127), SITE(75983), t117581, uint32_t(4)); }); });
(void)({ const Value t117582 = P15_57186; ({ const Value t117583[] = {K2_57188, Value(0.4), TX(123), Value(0.8)}; invoke(t117582, NM(117), SITE(75984), t117583, uint32_t(4)); }); });
{ double i_57194 = 0.0;
for (; (i_57194 < 5.0); (i_57194 = (i_57194 + 1.0))) {
{
double y_57195 = (91.8 + (i_57194 * 2.9)); double a2_57196 = (34.4 - (i_57194 * 1.5)); Value L6_57197 = ({ const Value t117585[] = {glue({Value(a2_57196), TX(1), Value((y_57195 + 1.6)), TX(7305), Value(({ double t117586 = (45.6 + (i_57194 * 0.2)); (t117586 - ((i_57194 > 3.0) ? 1.6 : 0.0)); })), TX(1), Value(y_57195), TX(7305), Value(({ double t117587 = (45.8 + (i_57194 * 0.2)); (t117587 - ((i_57194 > 3.0) ? 2.6 : 0.0)); })), TX(1), Value((y_57195 + 1.2)), TX(7305), Value((a2_57196 - 0.6)), TX(1), Value((y_57195 + 3.0)), TX(7306)})}; call(G.s_576, undefined, t117585, uint32_t(1)); });
(void)({ const Value t117588 = P15_57186; ({ const Value t117589[] = {L6_57197, TX(70)}; invoke(t117588, NM(129), SITE(75985), t117589, uint32_t(2)); }); });
(void)({ const Value t117590 = P15_57186; ({ const Value t117591[] = {glue({TX(89), Value(a2_57196), TX(1), Value((y_57195 + 1.5)), TX(69), Value(({ double t117592 = (45.4 + (i_57194 * 0.2)); (t117592 - ((i_57194 > 3.0) ? 1.8 : 0.0)); })), TX(1), Value((y_57195 - 0.1))}), Value(0.35), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.7)}; invoke(t117590, NM(128), SITE(75986), t117591, uint32_t(4)); }); });
}
} }
Value A3_57189 = ({ const Value t117593[] = {TX(7526)}; call(G.m_577, undefined, t117593, uint32_t(1)); });
(void)({ const Value t117594 = P15_57186; ({ const Value t117595[] = {A3_57189, listed({Value(14.0), Value(16.0), Value(18.0)})}; invoke(t117594, NM(116), SITE(75987), t117595, uint32_t(2)); }); });
(void)({ const Value t117596 = P15_57186; ({ const Value t117597[] = {A3_57189, Value(91.0), Value(108.0), listed({listed({Value(0.0), listed({Value(30.0), Value(36.0), Value(40.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(66.0), Value(78.0), Value(86.0)}), Value(0.8)})})}; invoke(t117596, NM(127), SITE(75988), t117597, uint32_t(4)); }); });
(void)({ const Value t117598 = P15_57186; ({ const Value t117599[] = {({ const Value t117600[] = {TX(7527)}; call(G.m_577, undefined, t117600, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117598, NM(116), SITE(75989), t117599, uint32_t(2)); }); });
{ double x_57198 = (-20.0);
for (; (x_57198 < 21.0); (void)(x_57198 = (x_57198 + 3.2))) {
(void)({ const Value t117602 = P15_57186; ({ const Value t117603[] = {glue({TX(89), Value(x_57198), TX(7528), Value((x_57198 * 0.94)), TX(7529)}), Value(0.35), TX(70), Value(0.6)}; invoke(t117602, NM(117), SITE(75990), t117603, uint32_t(4)); }); });
} }
(void)({ const Value t117604 = P15_57186; ({ const Value t117605[] = {({ const Value t117606[] = {TX(7530)}; call(G.m_577, undefined, t117606, uint32_t(1)); }), listed({Value(98.0), Value(103.0), Value(107.0)})}; invoke(t117604, NM(116), SITE(75991), t117605, uint32_t(2)); }); });
(void)({ const Value t117607 = P15_57186; ({ const Value t117608[] = {({ const Value t117609[] = {TX(7530)}; call(G.m_577, undefined, t117609, uint32_t(1)); }), Value(97.6), Value(101.8), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t117607, NM(127), SITE(75992), t117608, uint32_t(4)); }); });
(void)({ const Value t117610 = P15_57186; ({ const Value t117611[] = {TX(7531), Value(0.4), TX(70), Value(0.7)}; invoke(t117610, NM(128), SITE(75993), t117611, uint32_t(4)); }); });
(void)({ const Value t117612 = P15_57186; ({ const Value t117613[] = {TX(7532), Value(1.1), listed({Value(38.0), Value(42.0), Value(45.0)}), Value(1.0)}; invoke(t117612, NM(128), SITE(75994), t117613, uint32_t(4)); }); });
(void)({ const Value t117614 = P15_57186; ({ const Value t117615[] = {({ const Value t117616[] = {TX(7533)}; call(G.m_577, undefined, t117616, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t117614, NM(116), SITE(75995), t117615, uint32_t(2)); }); });
(void)({ const Value t117617 = P15_57186; ({ const Value t117618[] = {A3_57189, Value(0.5), TX(70), Value(0.9)}; invoke(t117617, NM(117), SITE(75996), t117618, uint32_t(4)); }); });
(void)({ const Value t117619 = P15_57186; ({ const Value t117620[] = {({ const Value t117621[] = {TX(7534)}; call(G.s_576, undefined, t117621, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117619, NM(135), SITE(75997), t117620, uint32_t(4)); }); });
Value L5_57190 = ({ const Value t117622[] = {TX(7535)}; call(G.m_577, undefined, t117622, uint32_t(1)); });
(void)({ const Value t117623 = P15_57186; ({ const Value t117624[] = {L5_57190}; invoke(t117623, NM(116), SITE(75998), t117624, uint32_t(1)); }); });
(void)({ const Value t117625 = P15_57186; ({ const Value t117626[] = {L5_57190, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117625, NM(127), SITE(75999), t117626, uint32_t(4)); }); });
(void)({ const Value t117627 = P15_57186; ({ const Value t117628[] = {TX(7536), Value(0.5), TX(123), Value(0.85)}; invoke(t117627, NM(128), SITE(76000), t117628, uint32_t(4)); }); });
(void)({ const Value t117629 = P15_57186; ({ const Value t117630[] = {({ const Value t117631[] = {TX(7537)}; call(G.s_576, undefined, t117631, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117629, NM(117), SITE(76001), t117630, uint32_t(4)); }); });
(void)({ const Value t117632 = P15_57186; ({ const Value t117633[] = {({ const Value t117634[] = {TX(7538)}; call(G.m_577, undefined, t117634, uint32_t(1)); }), TX(70)}; invoke(t117632, NM(116), SITE(76002), t117633, uint32_t(2)); }); });
(void)({ const Value t117635 = P15_57186; ({ const Value t117636[] = {TX(287), ({ const Value t117637[] = {TX(7539)}; call(G.m_577, undefined, t117637, uint32_t(1)); }), listed({Value(168.0), Value(26.0), Value(28.0)})}; invoke(t117635, NM(133), SITE(76003), t117636, uint32_t(3)); }); });
Value G22_57191 = ({ const Value t117638[] = {TX(7540)}; call(G.m_577, undefined, t117638, uint32_t(1)); });
(void)({ const Value t117639 = P15_57186; ({ const Value t117640[] = {G22_57191, TX(70)}; invoke(t117639, NM(116), SITE(76004), t117640, uint32_t(2)); }); });
(void)({ const Value t117641 = P15_57186; ({ const Value t117642[] = {G22_57191, Value(0.4), TX(123), Value(0.8)}; invoke(t117641, NM(117), SITE(76005), t117642, uint32_t(4)); }); });
{ double r4_57199 = 0.0;
for (; (r4_57199 < 4.0); (r4_57199 = (r4_57199 + 1.0))) {
{ double q2_57200 = 0.0;
for (; (q2_57200 < 18.0); (q2_57200 = (q2_57200 + 1.0))) {
{
double x_57201 = (q2_57200 * 4.4); double y_57202 = ({ double t117645 = (68.4 + (r4_57199 * 2.7)); (t117645 + (truthy(double(i32(q2_57200) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_57202 < (70.8 - (Jmax(0.0, (x_57201 - 40.0)) * 0.27))) || (x_57201 > (74.5 - (Jmax(0.0, (y_57202 - 70.0)) * 1.1)))) || (y_57202 > (77.4 - (Jmax(0.0, (x_57201 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t117646 = P15_57186; const Value t117647 = element(t117646, (truthy(x_57201) ? TX(7381) : TX(2562))); ({ const Value t117648[] = {glue({TX(89), Value((x_57201 - 1.6)), TX(1), Value((y_57202 + 1.35)), TX(69), Value((x_57201 + 1.6)), TX(1), Value((y_57202 + 1.35)), TX(69), Value((x_57201 + 2.8)), TX(1), Value(y_57202), TX(69), Value((x_57201 + 1.6)), TX(1), Value((y_57202 - 1.35)), TX(69), Value((x_57201 - 1.6)), TX(1), Value((y_57202 - 1.35)), TX(69), Value((x_57201 - 2.8)), TX(1), Value(y_57202), TX(91)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t117647, t117646, t117648, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117649 = P15_57186; ({ const Value t117650[] = {({ const Value t117651[] = {TX(7541)}; call(G.s_576, undefined, t117651, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117649, NM(128), SITE(76006), t117650, uint32_t(4)); }); });
(void)({ const Value t117652 = P15_57186; ({ const Value t117653[] = {({ const Value t117654[] = {TX(7542)}; call(G.s_576, undefined, t117654, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t117652, NM(129), SITE(76007), t117653, uint32_t(2)); }); });
(void)({ const Value t117655 = P15_57186; ({ const Value t117656[] = {({ const Value t117657[] = {TX(7542)}; call(G.s_576, undefined, t117657, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t117655, NM(135), SITE(76008), t117656, uint32_t(4)); }); });
(void)({ const Value t117658 = P15_57186; ({ const Value t117659[] = {TX(144), ({ const Value t117660[] = {TX(7543)}; call(G.s_576, undefined, t117660, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t117658, NM(133), SITE(76009), t117659, uint32_t(3)); }); });
(void)({ const Value t117661 = P15_57186; ({ const Value t117662[] = {TX(143), ({ const Value t117663[] = {TX(7544)}; call(G.s_576, undefined, t117663, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t117661, NM(133), SITE(76010), t117662, uint32_t(3)); }); });
(void)({ const Value t117664 = P15_57186; ({ const Value t117665[] = {TX(60), ({ const Value t117666[] = {TX(7545)}; call(G.s_576, undefined, t117666, uint32_t(1)); }), listed({Value(206.0), Value(32.0), Value(34.0)})}; invoke(t117664, NM(133), SITE(76011), t117665, uint32_t(3)); }); });
(void)({ const Value t117667 = P15_57186; ({ const Value t117668[] = {({ const Value t117669[] = {TX(7545)}; call(G.s_576, undefined, t117669, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(6947), Value(0.35)}), listed({Value(0.5), TX(6947), Value(0.0)})})}; invoke(t117667, NM(135), SITE(76012), t117668, uint32_t(4)); }); });
(void)({ const Value t117670 = P15_57186; ({ const Value t117671[] = {({ const Value t117672[] = {TX(7546)}; call(G.s_576, undefined, t117672, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t117670, NM(135), SITE(76013), t117671, uint32_t(4)); }); });
(void)({ const Value t117673 = P15_57186; ({ const Value t117674[] = {({ const Value t117675[] = {TX(7547)}; call(G.s_576, undefined, t117675, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t117673, NM(135), SITE(76014), t117674, uint32_t(4)); }); });
(void)({ const Value t117676[] = {P15_57186, B14_57187, Value(55.0), Value(68.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t117676, uint32_t(6)); });
(void)({ const Value t117677 = P15_57186; ({ const Value t117678[] = {({ const Value t117679[] = {TX(7548)}; call(G.s_576, undefined, t117679, uint32_t(1)); }), Value(0.4), TX(113), Value(0.55)}; invoke(t117677, NM(117), SITE(76015), t117678, uint32_t(4)); }); });
(void)({ const Value t117680 = P15_57186; ({ const Value t117681[] = {({ const Value t117682[] = {TX(7549)}; call(G.s_576, undefined, t117682, uint32_t(1)); }), TX(6947)}; invoke(t117680, NM(129), SITE(76016), t117681, uint32_t(2)); }); });
(void)({ const Value t117683 = P15_57186; ({ const Value t117684[] = {({ const Value t117685[] = {TX(7549)}; call(G.s_576, undefined, t117685, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117683, NM(128), SITE(76017), t117684, uint32_t(4)); }); });
Value D11_57192 = ({ const Value t117686[] = {TX(7550)}; call(G.m_577, undefined, t117686, uint32_t(1)); });
(void)({ const Value t117687 = P15_57186; ({ const Value t117688[] = {D11_57192, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t117687, NM(116), SITE(76018), t117688, uint32_t(2)); }); });
(void)({ const Value t117689 = P15_57186; ({ const Value t117690[] = {D11_57192, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t117689, NM(127), SITE(76019), t117690, uint32_t(4)); }); });
(void)({ const Value t117691 = P15_57186; ({ const Value t117692[] = {({ const Value t117693[] = {TX(7551)}; call(G.s_576, undefined, t117693, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117691, NM(117), SITE(76020), t117692, uint32_t(4)); }); });
(void)({ const Value t117694 = P15_57186; ({ const Value t117695[] = {({ const Value t117696[] = {TX(7552)}; call(G.s_576, undefined, t117696, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117694, NM(128), SITE(76021), t117695, uint32_t(4)); }); });
(void)({ const Value t117697 = P15_57186; ({ const Value t117698[] = {({ const Value t117699[] = {TX(7553)}; call(G.m_577, undefined, t117699, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t117697, NM(116), SITE(76022), t117698, uint32_t(2)); }); });
(void)({ const Value t117700 = P15_57186; ({ const Value t117701[] = {({ const Value t117702[] = {TX(7554)}; call(G.m_577, undefined, t117702, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t117700, NM(127), SITE(76023), t117701, uint32_t(4)); }); });
(void)({ const Value t117703 = P15_57186; ({ const Value t117704[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t117703, NM(136), SITE(76024), t117704, uint32_t(4)); }); });
(void)({ const Value t117705 = P15_57186; ({ const Value t117706[] = {({ const Value t117707[] = {TX(7555)}; call(G.s_576, undefined, t117707, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t117705, NM(129), SITE(76025), t117706, uint32_t(2)); }); });
(void)({ const Value t117708 = P15_57186; ({ const Value t117709[] = {({ const Value t117710[] = {TX(7555)}; call(G.s_576, undefined, t117710, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t117708, NM(135), SITE(76026), t117709, uint32_t(4)); }); });
(void)({ const Value t117711 = P15_57186; ({ const Value t117712[] = {({ const Value t117713[] = {TX(7556)}; call(G.s_576, undefined, t117713, uint32_t(1)); }), TX(70)}; invoke(t117711, NM(129), SITE(76027), t117712, uint32_t(2)); }); });
(void)({ const Value t117714 = P15_57186; ({ const Value t117715[] = {({ const Value t117716[] = {TX(7557)}; call(G.s_576, undefined, t117716, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117714, NM(128), SITE(76028), t117715, uint32_t(4)); }); });
(void)({ const Value t117717 = P15_57186; ({ const Value t117718[] = {Value(74.4), Value(36.0), Value(4.9), Value(4.9)}; invoke(t117717, NM(153), SITE(76029), t117718, uint32_t(4)); }); });
(void)({ const Value t117719 = P15_57186; ({ const Value t117720[] = {Value(62.6), Value(36.8), Value(5.4), Value(5.4)}; invoke(t117719, NM(153), SITE(76030), t117720, uint32_t(4)); }); });
(void)({ const Value t117721 = P15_57186; ({ const Value t117722[] = {({ const Value t117723[] = {Value(74.4), Value(36.0), Value(4.5), Value(4.5)}; call(G.ring_579, undefined, t117723, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117721, NM(128), SITE(76031), t117722, uint32_t(4)); }); });
(void)({ const Value t117724 = P15_57186; ({ const Value t117725[] = {({ const Value t117726[] = {Value(62.6), Value(36.8), Value(5.0), Value(5.0)}; call(G.ring_579, undefined, t117726, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117724, NM(128), SITE(76032), t117725, uint32_t(4)); }); });
Value U2_57193 = ({ const Value t117727[] = {TX(7558)}; call(G.m_577, undefined, t117727, uint32_t(1)); });
(void)({ const Value t117728 = P15_57186; ({ const Value t117729[] = {U2_57193, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t117728, NM(116), SITE(76033), t117729, uint32_t(2)); }); });
(void)({ const Value t117730 = P15_57186; ({ const Value t117731[] = {U2_57193, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t117730, NM(127), SITE(76034), t117731, uint32_t(4)); }); });
for (Walk t117732(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t117732.next();) { const Value t117733 = listOf(t117732.now()); Value x_57203 = element(t117733, 0.0); Value y_57204 = element(t117733, 1.0);
{
(void)({ const Value t117734 = P15_57186; ({ const Value t117735[] = {glue({TX(89), x_57203, TX(1), y_57204, TX(7559)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t117734, NM(128), SITE(76035), t117735, uint32_t(4)); }); });
(void)({ const Value t117736 = P15_57186; ({ const Value t117737[] = {glue({TX(89), add(x_57203, Value(0.8)), TX(1), y_57204, TX(7559)}), Value(0.5), TX(70), Value(0.9)}; invoke(t117736, NM(128), SITE(76036), t117737, uint32_t(4)); }); });
(void)({ const Value t117738 = P15_57186; ({ const Value t117739[] = {glue({TX(89), Value((num(x_57203) - 0.7)), TX(1), y_57204, TX(7559)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117738, NM(128), SITE(76037), t117739, uint32_t(4)); }); });
}
}
for (Walk t117740(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t117740.next();) { const Value t117741 = listOf(t117740.now()); Value x_57205 = element(t117741, 0.0); Value y_57206 = element(t117741, 1.0);
(void)({ const Value t117742 = P15_57186; ({ const Value t117743[] = {({ const Value t117744[] = {x_57205, y_57206, Value(0.9)}; call(G.ring_579, undefined, t117744, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t117742, NM(128), SITE(76038), t117743, uint32_t(4)); }); });
}
return undefined;
}
// run 19342
Value w8539(const Call& c) { (void)c;     Value P15_57671 = c[0]; 
return Value(function(w8540, "", 1, {P15_57671}, 2));
}
// HALF2 19769
Value w8566(const Call& c) { (void)c;     Value q2_57771 = c[0]; 
return ((equal(get(q2_57771, NM(267), SITE(77279)), TX(203)) && !truthy(get(q2_57771, NM(272), SITE(77280)))) ? ({ const Value t121141 = get(q2_57771, NM(268), SITE(77273)); ({ const Value t121142[] = {Value(0.0), Value(4.0)}; invoke(t121141, NM(74), SITE(77274), t121142, uint32_t(2)); }); }) : (truthy(({ const Value t121145 = get(q2_57771, NM(270), SITE(77277)); !truthy(t121145) ? t121145 : Value(equal(get(q2_57771, NM(267), SITE(77278)), TX(202))); })) ? ({ const Value t121143 = get(q2_57771, NM(268), SITE(77275)); ({ const Value t121144[] = {Value(0.0), Value(3.0)}; invoke(t121143, NM(74), SITE(77276), t121144, uint32_t(2)); }); }) : null));
}
// function 23968
Value w8648(const Call& c) { (void)c;     const Value t121654 = listOf(c[0]); Value x_58017 = element(t121654, 0.0); Value y_58018 = element(t121654, 1.0); 
return made(SHAPE(33), {Value((num(x_58017) / 100.0)), Value((num(y_58018) / 100.0))});
}
// function 24022
Value w8669(const Call& c) { (void)c;     Value a2_58058 = c[0]; Value b2_58059 = c[1]; 
return add(a2_58058, element(b2_58059, 1.0));
}
// function 24028
Value w8672(const Call& c) { (void)c;     Value t_58062 = c[0]; 
return ({ const Value t121782[] = {element(({ const Value t121783 = t_58062; ({ const Value t121784[] = {TX(1)}; invoke(t121783, NM(20), SITE(77666), t121784, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(77665)), undefined, t121782, uint32_t(1)); });
}
// LIT2 25492
Value w8719(const Call& c) { (void)c;     Value P15_58231 = c[0]; 
return Value((equal(get(get(P15_58231, NM(171), SITE(77746)), NM(66), SITE(77747)), TX(8183)) || less(({ Value t122049; t122049 = ({ const Value t122050 = get(get(P15_58231, NM(171), SITE(77748)), NM(66), SITE(77749)); if (t122050.none()) goto L122048; get(t122050, NM(433), SITE(77750)); }); L122048: t122049; }), Value(0.25), 1)));
}
// draw 27285
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58548 = c[0]; 
for (Walk t125719(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t125719.next();) { const Value t125720 = listOf(t125719.now()); Value x_58549 = element(t125720, 0.0); Value y_58550 = element(t125720, 1.0);
(void)({ const Value t125721 = P15_58548; ({ const Value t125722[] = {({ const Value t125723[] = {glue({x_58549, TX(1), y_58550, TX(8869)})}; call(G.run2_740, undefined, t125723, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t125721, NM(128), SITE(78972), t125722, uint32_t(4)); }); });
}
(void)({ const Value t125724[] = {P15_58548, ({ const Value t125725[] = {TX(8870)}; call(G.run2_740, undefined, t125725, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t125724, uint32_t(4)); });
(void)({ const Value t125726 = P15_58548; ({ const Value t125727[] = {TX(8871), Value(2.0), TX(70), Value(0.8)}; invoke(t125726, NM(117), SITE(78973), t125727, uint32_t(4)); }); });
(void)({ const Value t125728 = P15_58548; ({ const Value t125729[] = {TX(8871), Value(1.5), TX(128), Value(1.0)}; invoke(t125728, NM(117), SITE(78974), t125729, uint32_t(4)); }); });
(void)({ const Value t125730[] = {P15_58548, ({ const Value t125731[] = {TX(8872)}; call(G.run2_740, undefined, t125731, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t125730, uint32_t(5)); });
(void)({ const Value t125732 = P15_58548; ({ const Value t125733[] = {({ const Value t125734[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t125734, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125732, NM(129), SITE(78975), t125733, uint32_t(2)); }); });
(void)({ const Value t125735 = P15_58548; ({ const Value t125736[] = {({ const Value t125737[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t125737, uint32_t(3)); }), TX(59)}; invoke(t125735, NM(129), SITE(78976), t125736, uint32_t(2)); }); });
(void)({ const Value t125738[] = {P15_58548, TX(8873), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125738, uint32_t(5)); });
{ double x_58551 = 41.0;
for (; (x_58551 < 57.0); (void)(x_58551 = (x_58551 + 2.0))) {
(void)({ const Value t125740 = P15_58548; ({ const Value t125741[] = {glue({TX(89), Value(x_58551), TX(1), ({ const Value t125742[] = {Value((6.2 - ((x_58551 - 39.0) * 0.21)))}; call(G.R_733, undefined, t125742, uint32_t(1)); }), TX(8874)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t125740, NM(128), SITE(78977), t125741, uint32_t(4)); }); });
} }
return undefined;
}
// corner 27355
Value w8792(const Call& c) { (void)c;     Value t_58563 = c[0]; 
return (truthy(({ const Value t125827 = t_58563; ({ const Value t125828[] = {TX(253)}; invoke(t125827, NM(202), SITE(79010), t125828, uint32_t(1)); }); })) ? t_58563 : add(t_58563, TX(253)));
}
// chain 27464
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58647 = c[0]; Value x_58648 = c[1]; Value y02_58649 = c[2]; Value y12_58650 = c[3]; 
{ Value y_58651 = y02_58649;
for (; less(y_58651, y12_58650, 0); (void)(y_58651 = add(y_58651, Value(1.7)))) {
(void)({ const Value t126003 = P15_58647; ({ const Value t126004[] = {glue({TX(89), Value((num(x_58648) - 1.0)), TX(1), ({ const Value t126005[] = {y_58651}; call(G.R2_778, undefined, t126005, uint32_t(1)); }), TX(7341), add(x_58648, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t126003, NM(117), SITE(79097), t126004, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 28139
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58732 = c[0]; 
Value s2_58733 = ({ const Value t126411[] = {TX(8968)}; call(G.half_737, undefined, t126411, uint32_t(1)); });
(void)({ const Value t126412 = P15_58732; ({ const Value t126413[] = {s2_58733, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126412, NM(116), SITE(79239), t126413, uint32_t(3)); }); });
(void)({ const Value t126414 = P15_58732; ({ const Value t126415[] = {({ const Value t126416[] = {TX(8969)}; call(G.arch_738, undefined, t126416, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126414, NM(117), SITE(79240), t126415, uint32_t(4)); }); });
(void)({ const Value t126417 = P15_58732; ({ const Value t126418[] = {({ const Value t126419[] = {TX(8970)}; call(G.run2_740, undefined, t126419, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126417, NM(117), SITE(79241), t126418, uint32_t(4)); }); });
(void)({ const Value t126420 = P15_58732; ({ const Value t126421[] = {({ const Value t126422[] = {TX(8971)}; call(G.run2_740, undefined, t126422, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126420, NM(117), SITE(79242), t126421, uint32_t(4)); }); });
return undefined;
}
// bonnet 28580
Value w8861(const Call& c) { (void)c;     Value P15_58889 = c[0]; 
(void)({ const Value t127103 = P15_58889; ({ const Value t127104[] = {TX(9094), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127103, NM(127), SITE(79508), t127104, uint32_t(4)); }); });
(void)({ const Value t127105 = P15_58889; ({ const Value t127106[] = {TX(9095), Value(0.4), TX(123), Value(0.6)}; invoke(t127105, NM(117), SITE(79509), t127106, uint32_t(4)); }); });
Value S44_58890 = TX(9096);
(void)({ const Value t127107 = P15_58889; ({ const Value t127108[] = {S44_58890}; invoke(t127107, NM(116), SITE(79510), t127108, uint32_t(1)); }); });
(void)({ const Value t127109 = P15_58889; ({ const Value t127110[] = {S44_58890, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127109, NM(127), SITE(79511), t127110, uint32_t(4)); }); });
(void)({ const Value t127111 = P15_58889; ({ const Value t127112[] = {S44_58890, Value(0.4), TX(123), Value(0.6)}; invoke(t127111, NM(117), SITE(79512), t127112, uint32_t(4)); }); });
return undefined;
}
// bonnet 28895
Value w8871(const Call& c) { (void)c;     Value P15_58948 = c[0]; 
(void)({ const Value t127613 = P15_58948; ({ const Value t127614[] = {TX(9220), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127613, NM(127), SITE(79715), t127614, uint32_t(4)); }); });
(void)({ const Value t127615 = P15_58948; ({ const Value t127616[] = {TX(9221), Value(0.4), TX(123), Value(0.6)}; invoke(t127615, NM(117), SITE(79716), t127616, uint32_t(4)); }); });
(void)({ const Value t127617 = P15_58948; ({ const Value t127618[] = {TX(9222), Value(0.4), TX(123), Value(0.35)}; invoke(t127617, NM(117), SITE(79717), t127618, uint32_t(4)); }); });
return undefined;
}
// dash 30424
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59347 = c[0]; 
(void)({ const Value t130299[] = {P15_59347, TX(9755), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130299, uint32_t(6)); });
(void)({ const Value t130300 = P15_59347; ({ const Value t130301[] = {TX(9756), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130300, NM(127), SITE(80765), t130301, uint32_t(4)); }); });
(void)({ const Value t130302 = P15_59347; ({ const Value t130303[] = {({ const Value t130304[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130304, uint32_t(5)); }), TX(70)}; invoke(t130302, NM(116), SITE(80766), t130303, uint32_t(2)); }); });
{ double i_59349 = 0.0;
for (; (i_59349 < 11.0); (i_59349 = (i_59349 + 1.0))) {
for (Walk t130306(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130306.next();) { Value y_59350 = t130306.now();
(void)({ const Value t130307 = P15_59347; ({ const Value t130308[] = {({ const Value t130309[] = {Value((39.8 + (i_59349 * 1.36))), y_59350, Value(0.34)}; call(G.el_838, undefined, t130309, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130307, NM(116), SITE(80767), t130308, uint32_t(2)); }); });
}
} }
Value b_59348 = TX(9757);
(void)({ const Value t130310 = P15_59347; ({ const Value t130311[] = {b_59348, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130310, NM(116), SITE(80768), t130311, uint32_t(2)); }); });
(void)({ const Value t130312 = P15_59347; ({ const Value t130313[] = {b_59348, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130312, NM(127), SITE(80769), t130313, uint32_t(4)); }); });
(void)({ const Value t130314 = P15_59347; ({ const Value t130315[] = {b_59348, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130314, NM(117), SITE(80770), t130315, uint32_t(4)); }); });
for (Walk t130316(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130316.next();) { Value x_59351 = t130316.now();
{
(void)({ const Value t130317 = P15_59347; ({ const Value t130318[] = {({ const Value t130319[] = {x_59351, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130319, uint32_t(3)); }), TX(70)}; invoke(t130317, NM(116), SITE(80771), t130318, uint32_t(2)); }); });
(void)({ const Value t130320 = P15_59347; ({ const Value t130321[] = {({ const Value t130322[] = {x_59351, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130322, uint32_t(3)); }), TX(116)}; invoke(t130320, NM(116), SITE(80772), t130321, uint32_t(2)); }); });
}
}
(void)({ const Value t130323 = P15_59347; ({ const Value t130324[] = {({ const Value t130325[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130325, uint32_t(3)); }), TX(128)}; invoke(t130323, NM(116), SITE(80773), t130324, uint32_t(2)); }); });
(void)({ const Value t130326 = P15_59347; ({ const Value t130327[] = {({ const Value t130328[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130328, uint32_t(3)); }), TX(70)}; invoke(t130326, NM(116), SITE(80774), t130327, uint32_t(2)); }); });
(void)({ const Value t130329 = P15_59347; ({ const Value t130330[] = {TX(9758), Value(0.5), TX(70), Value(0.8)}; invoke(t130329, NM(117), SITE(80775), t130330, uint32_t(4)); }); });
(void)({ const Value t130331[] = {P15_59347, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130331, uint32_t(5)); });
return undefined;
}
// box11 30581
Value f8956(double x02_59385, double x12_59386, double y02_59387, double y12_59388, Value P15_59380) { Globals& G = *now_; 
return ({ const Value t130605 = P15_59380; ({ const Value t130606[] = {({ const Value t130607[] = {Value(x02_59385), Value(y02_59387), Value((x12_59386 - x02_59385)), Value((y12_59388 - y02_59387)), Value(0.6)}; call(G.rr_837, undefined, t130607, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130605, NM(117), SITE(80879), t130606, uint32_t(4)); }); });
}
// rear 33889
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60231 = c[0]; 
(void)({ const Value t136353 = P15_60231; ({ const Value t136354[] = {({ const Value t136355[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136355, uint32_t(4)); }), TX(70)}; invoke(t136353, NM(116), SITE(83076), t136354, uint32_t(2)); }); });
(void)({ const Value t136356 = P15_60231; ({ const Value t136357[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136356, NM(150), SITE(83077), t136357, uint32_t(3)); }); });
(void)({ const Value t136358[] = {P15_60231, ({ const Value t136359[] = {G.E51r_904}; call(G.half_737, undefined, t136359, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136358, uint32_t(6)); });
Value T6_60232 = ({ const Value t136360[] = {TX(10946)}; call(G.half_737, undefined, t136360, uint32_t(1)); });
(void)({ const Value t136361 = P15_60231; ({ const Value t136362[] = {T6_60232, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136361, NM(116), SITE(83078), t136362, uint32_t(2)); }); });
(void)({ const Value t136363 = P15_60231; ({ const Value t136364[] = {T6_60232, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136363, NM(127), SITE(83079), t136364, uint32_t(4)); }); });
(void)({ const Value t136365 = P15_60231; ({ const Value t136366[] = {({ const Value t136367[] = {TX(10947)}; call(G.half_737, undefined, t136367, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136365, NM(116), SITE(83080), t136366, uint32_t(3)); }); });
(void)({ const Value t136368 = P15_60231; ({ const Value t136369[] = {T6_60232, Value(0.7), TX(70), Value(0.75)}; invoke(t136368, NM(117), SITE(83081), t136369, uint32_t(4)); }); });
for (Walk t136370(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136370.next();) { const Value t136371 = listOf(t136370.now()); Value y_60234 = element(t136371, 0.0); Value a2_60235 = element(t136371, 1.0); Value b_60236 = element(t136371, 2.0);
{
Value d_60237 = ({ const Value t136372[] = {glue({b_60236, TX(1), Value((num(y_60234) - 1.1)), TX(7305), a2_60235, TX(1), Value((num(y_60234) - 1.1)), TX(7305), Value((num(a2_60235) - 1.4)), TX(1), add(y_60234, Value(1.0)), TX(7305), b_60236, TX(1), add(y_60234, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136372, uint32_t(1)); });
(void)({ const Value t136373 = P15_60231; ({ const Value t136374[] = {d_60237, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136373, NM(129), SITE(83082), t136374, uint32_t(2)); }); });
(void)({ const Value t136375 = P15_60231; ({ const Value t136376[] = {d_60237, Value(0.3), TX(92), Value(0.4)}; invoke(t136375, NM(128), SITE(83083), t136376, uint32_t(4)); }); });
}
}
(void)({ const Value t136377 = P15_60231; ({ const Value t136378[] = {({ const Value t136379[] = {TX(10948)}; call(G.half_737, undefined, t136379, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136377, NM(127), SITE(83084), t136378, uint32_t(4)); }); });
for (Walk t136380(listed({Value(85.2), Value(86.1)})); t136380.next();) { Value y_60238 = t136380.now();
(void)({ const Value t136381 = P15_60231; ({ const Value t136382[] = {glue({TX(10866), y_60238, TX(10949)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136381, NM(128), SITE(83085), t136382, uint32_t(4)); }); });
}
Value M7_60233 = ({ const Value t136383[] = {TX(10950)}; call(G.half_737, undefined, t136383, uint32_t(1)); });
(void)({ const Value t136384 = P15_60231; ({ const Value t136385[] = {M7_60233, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136384, NM(116), SITE(83086), t136385, uint32_t(2)); }); });
(void)({ const Value t136386 = P15_60231; ({ const Value t136387[] = {({ const Value t136388[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136388, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136386, NM(116), SITE(83087), t136387, uint32_t(3)); }); });
(void)({ const Value t136389 = P15_60231; ({ const Value t136390[] = {({ const Value t136391[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136391, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136389, NM(116), SITE(83088), t136390, uint32_t(3)); }); });
(void)({ const Value t136392 = P15_60231; ({ const Value t136393[] = {({ const Value t136394[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136394, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136392, NM(116), SITE(83089), t136393, uint32_t(3)); }); });
{ double y_60239 = 54.0; double q2_60240 = 0.0;
for (; (y_60239 < 78.0); (void)(y_60239 = (y_60239 + 1.5)), (q2_60240 = (q2_60240 + 1.0))) {
{ double x_60241 = (1.0 + (Jmod(q2_60240, 2.0) * 1.1));
for (; (x_60241 < 86.0); (void)(x_60241 = (x_60241 + 2.2))) {
(void)({ const Value t136397 = P15_60231; ({ const Value t136398[] = {({ const Value t136399[] = {Value(x_60241), Value(y_60239), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136399, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136397, NM(129), SITE(83090), t136398, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136400 = P15_60231; ({ const Value t136401[] = {M7_60233, Value(0.7), TX(123), Value(0.8)}; invoke(t136400, NM(117), SITE(83091), t136401, uint32_t(4)); }); });
for (Walk t136402(listed({Value(58.8), Value(77.2)})); t136402.next();) { Value x_60242 = t136402.now();
{
(void)({ const Value t136403 = P15_60231; ({ const Value t136404[] = {({ const Value t136405[] = {x_60242, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136405, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136403, NM(129), SITE(83092), t136404, uint32_t(2)); }); });
(void)({ const Value t136406 = P15_60231; ({ const Value t136407[] = {({ const Value t136408[] = {x_60242, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136408, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136406, NM(128), SITE(83093), t136407, uint32_t(4)); }); });
}
}
(void)({ const Value t136409 = P15_60231; ({ const Value t136410[] = {TX(143), ({ const Value t136411[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136411, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136409, NM(133), SITE(83094), t136410, uint32_t(3)); }); });
(void)({ const Value t136412 = P15_60231; ({ const Value t136413[] = {({ const Value t136414[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136414, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136412, NM(128), SITE(83095), t136413, uint32_t(4)); }); });
(void)({ const Value t136415 = P15_60231; ({ const Value t136416[] = {TX(144), ({ const Value t136417[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136417, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136415, NM(133), SITE(83096), t136416, uint32_t(3)); }); });
(void)({ const Value t136418 = P15_60231; ({ const Value t136419[] = {TX(60), ({ const Value t136420[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136420, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136418, NM(133), SITE(83097), t136419, uint32_t(3)); }); });
(void)({ const Value t136421 = P15_60231; ({ const Value t136422[] = {({ const Value t136423[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136423, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136421, NM(128), SITE(83098), t136422, uint32_t(4)); }); });
(void)({ const Value t136424 = P15_60231; ({ const Value t136425[] = {({ const Value t136426[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136426, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136424, NM(129), SITE(83099), t136425, uint32_t(3)); }); });
for (Walk t136427(listed({Value(58.8), Value(77.2)})); t136427.next();) { Value x_60243 = t136427.now();
(void)({ const Value t136428 = P15_60231; ({ const Value t136429[] = {({ const Value t136430[] = {x_60243, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136430, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136428, NM(135), SITE(83100), t136429, uint32_t(4)); }); });
}
(void)({ const Value t136431 = P15_60231; ({ const Value t136432[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136431, NM(136), SITE(83101), t136432, uint32_t(4)); }); });
(void)({ const Value t136433 = P15_60231; ({ const Value t136434[] = {({ const Value t136435[] = {TX(10951)}; call(G.half_737, undefined, t136435, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136433, NM(127), SITE(83102), t136434, uint32_t(4)); }); });
(void)({ const Value t136436 = P15_60231; ({ const Value t136437[] = {({ const Value t136438[] = {TX(10952)}; call(G.half_737, undefined, t136438, uint32_t(1)); }), TX(70)}; invoke(t136436, NM(116), SITE(83103), t136437, uint32_t(2)); }); });
(void)({ const Value t136439 = P15_60231; ({ const Value t136440[] = {({ const Value t136441[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136441, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136439, NM(129), SITE(83104), t136440, uint32_t(3)); }); });
(void)({ const Value t136442 = P15_60231; ({ const Value t136443[] = {({ const Value t136444[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136444, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136442, NM(129), SITE(83105), t136443, uint32_t(2)); }); });
(void)({ const Value t136445 = P15_60231; ({ const Value t136446[] = {({ const Value t136447[] = {TX(10953)}; call(G.half_737, undefined, t136447, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136445, NM(127), SITE(83106), t136446, uint32_t(4)); }); });
(void)({ const Value t136448 = P15_60231; ({ const Value t136449[] = {({ const Value t136450[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136450, uint32_t(5)); }), TX(70)}; invoke(t136448, NM(129), SITE(83107), t136449, uint32_t(2)); }); });
(void)({ const Value t136451 = P15_60231; ({ const Value t136452[] = {({ const Value t136453[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136453, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136451, NM(129), SITE(83108), t136452, uint32_t(2)); }); });
(void)({ const Value t136454 = P15_60231; ({ const Value t136455[] = {({ const Value t136456[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136456, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136454, NM(135), SITE(83109), t136455, uint32_t(4)); }); });
(void)({ const Value t136457 = P15_60231; ({ const Value t136458[] = {({ const Value t136459[] = {TX(10954)}; call(G.half_737, undefined, t136459, uint32_t(1)); }), TX(70)}; invoke(t136457, NM(116), SITE(83110), t136458, uint32_t(2)); }); });
(void)({ const Value t136460 = P15_60231; ({ const Value t136461[] = {({ const Value t136462[] = {TX(10955)}; call(G.shut_739, undefined, t136462, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t136460, NM(135), SITE(83111), t136461, uint32_t(4)); }); });
(void)({ const Value t136463 = P15_60231; ({ const Value t136464[] = {({ const Value t136465[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136465, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136463, NM(116), SITE(83112), t136464, uint32_t(2)); }); });
(void)({ const Value t136466 = P15_60231; ({ const Value t136467[] = {({ const Value t136468[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136468, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136466, NM(117), SITE(83113), t136467, uint32_t(4)); }); });
(void)({ const Value t136469 = P15_60231; ({ const Value t136470[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136469, NM(153), SITE(83114), t136470, uint32_t(4)); }); });
(void)({ const Value t136471 = P15_60231; ({ const Value t136472[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136471, NM(153), SITE(83115), t136472, uint32_t(5)); }); });
return undefined;
}
// rear 34265
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60323 = c[0]; 
(void)({ const Value t137110 = P15_60323; ({ const Value t137111[] = {({ const Value t137112[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137112, uint32_t(4)); }), TX(70)}; invoke(t137110, NM(116), SITE(83326), t137111, uint32_t(2)); }); });
(void)({ const Value t137113 = P15_60323; ({ const Value t137114[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t137113, NM(150), SITE(83327), t137114, uint32_t(3)); }); });
(void)({ const Value t137115[] = {P15_60323, ({ const Value t137116[] = {G.E54r_900}; call(G.half_737, undefined, t137116, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint_744, undefined, t137115, uint32_t(6)); });
Value T6_60324 = ({ const Value t137117[] = {TX(11060)}; call(G.half_737, undefined, t137117, uint32_t(1)); });
(void)({ const Value t137118 = P15_60323; ({ const Value t137119[] = {T6_60324, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137118, NM(116), SITE(83328), t137119, uint32_t(2)); }); });
(void)({ const Value t137120 = P15_60323; ({ const Value t137121[] = {T6_60324, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t137120, NM(127), SITE(83329), t137121, uint32_t(4)); }); });
(void)({ const Value t137122[] = {P15_60323, ({ const Value t137123[] = {TX(11061)}; call(G.half_737, undefined, t137123, uint32_t(1)); }), ({ const Value t137124[] = {TX(11062)}; call(G.half_737, undefined, t137124, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane2_746, undefined, t137122, uint32_t(5)); });
for (Walk t137125(listed({Value(96.0), Value(101.0), Value(106.0)})); t137125.next();) { Value y_60328 = t137125.now();
(void)({ const Value t137126 = P15_60323; ({ const Value t137127[] = {({ const Value t137128[] = {glue({TX(8485), add(y_60328, Value(0.3)), TX(67), Value((66.0 - ((num(y_60328) - 80.0) * 0.74))), TX(1), y_60328})}; call(G.arch_738, undefined, t137128, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t137126, NM(117), SITE(83330), t137127, uint32_t(4)); }); });
}
Value H7_60325 = ({ const Value t137129[] = {TX(11063)}; call(G.half_737, undefined, t137129, uint32_t(1)); });
(void)({ const Value t137130 = P15_60323; ({ const Value t137131[] = {H7_60325, TX(1971)}; invoke(t137130, NM(116), SITE(83331), t137131, uint32_t(2)); }); });
(void)({ const Value t137132 = P15_60323; ({ const Value t137133[] = {({ const Value t137134[] = {TX(11064)}; call(G.half_737, undefined, t137134, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(120), Value(0.9)})})}; invoke(t137132, NM(127), SITE(83332), t137133, uint32_t(4)); }); });
(void)({ const Value t137135 = P15_60323; ({ const Value t137136[] = {H7_60325, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137135, NM(127), SITE(83333), t137136, uint32_t(4)); }); });
Value W9_60326 = ({ const Value t137137[] = {TX(11065)}; call(G.half_737, undefined, t137137, uint32_t(1)); });
(void)({ const Value t137138 = P15_60323; ({ const Value t137139[] = {W9_60326}; invoke(t137138, NM(116), SITE(83334), t137139, uint32_t(1)); }); });
(void)({ const Value t137140 = P15_60323; ({ const Value t137141[] = {W9_60326, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(1.0)})})}; invoke(t137140, NM(127), SITE(83335), t137141, uint32_t(4)); }); });
(void)({ const Value t137142 = P15_60323; ({ const Value t137143[] = {({ const Value t137144[] = {TX(11066)}; call(G.half_737, undefined, t137144, uint32_t(1)); }), Value(0.5), TX(70), Value(0.85)}; invoke(t137142, NM(117), SITE(83336), t137143, uint32_t(4)); }); });
(void)({ const Value t137145 = P15_60323; ({ const Value t137146[] = {({ const Value t137147[] = {TX(11067)}; call(G.arch_738, undefined, t137147, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137145, NM(117), SITE(83337), t137146, uint32_t(4)); }); });
Value B14_60327 = ({ const Value t137148[] = {TX(11068)}; call(G.half_737, undefined, t137148, uint32_t(1)); });
(void)({ const Value t137149 = P15_60323; ({ const Value t137150[] = {B14_60327, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t137149, NM(116), SITE(83338), t137150, uint32_t(2)); }); });
(void)({ const Value t137151 = P15_60323; ({ const Value t137152[] = {TX(279), ({ const Value t137153[] = {TX(11069)}; call(G.shut_739, undefined, t137153, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t137151, NM(133), SITE(83339), t137152, uint32_t(3)); }); });
(void)({ const Value t137154 = P15_60323; ({ const Value t137155[] = {TX(279), ({ const Value t137156[] = {TX(11070)}; call(G.shut_739, undefined, t137156, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t137154, NM(133), SITE(83340), t137155, uint32_t(3)); }); });
(void)({ const Value t137157 = P15_60323; ({ const Value t137158[] = {TX(60), ({ const Value t137159[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137159, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t137157, NM(133), SITE(83341), t137158, uint32_t(3)); }); });
(void)({ const Value t137160 = P15_60323; ({ const Value t137161[] = {TX(143), ({ const Value t137162[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137162, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t137160, NM(133), SITE(83342), t137161, uint32_t(3)); }); });
(void)({ const Value t137163 = P15_60323; ({ const Value t137164[] = {TX(144), ({ const Value t137165[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137165, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t137163, NM(133), SITE(83343), t137164, uint32_t(3)); }); });
(void)({ const Value t137166 = P15_60323; ({ const Value t137167[] = {({ const Value t137168[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137168, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t137166, NM(116), SITE(83344), t137167, uint32_t(2)); }); });
(void)({ const Value t137169 = P15_60323; ({ const Value t137170[] = {({ const Value t137171[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137171, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137169, NM(117), SITE(83345), t137170, uint32_t(4)); }); });
for (Walk t137172(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t137172.next();) { Value x_60329 = t137172.now();
(void)({ const Value t137173 = P15_60323; ({ const Value t137174[] = {glue({TX(89), x_60329, TX(11071)}), Value(0.6), TX(70), Value(0.85)}; invoke(t137173, NM(128), SITE(83346), t137174, uint32_t(4)); }); });
}
for (Walk t137175(listed({Value(71.0), Value(73.8), Value(76.6)})); t137175.next();) { Value y_60330 = t137175.now();
(void)({ const Value t137176 = P15_60323; ({ const Value t137177[] = {glue({TX(11072), y_60330, TX(10949)}), Value(0.22), TX(70), Value(0.45)}; invoke(t137176, NM(128), SITE(83347), t137177, uint32_t(4)); }); });
}
(void)({ const Value t137178 = P15_60323; ({ const Value t137179[] = {B14_60327, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(0.62), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137178, NM(127), SITE(83348), t137179, uint32_t(4)); }); });
(void)({ const Value t137180 = P15_60323; ({ const Value t137181[] = {({ const Value t137182[] = {TX(11073)}; call(G.half_737, undefined, t137182, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137180, NM(117), SITE(83349), t137181, uint32_t(4)); }); });
(void)({ const Value t137183 = P15_60323; ({ const Value t137184[] = {({ const Value t137185[] = {TX(11074)}; call(G.half_737, undefined, t137185, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137183, NM(127), SITE(83350), t137184, uint32_t(4)); }); });
(void)({ const Value t137186 = P15_60323; ({ const Value t137187[] = {({ const Value t137188[] = {TX(11075)}; call(G.arch_738, undefined, t137188, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137186, NM(117), SITE(83351), t137187, uint32_t(4)); }); });
(void)({ const Value t137189 = P15_60323; ({ const Value t137190[] = {({ const Value t137191[] = {TX(11076)}; call(G.half_737, undefined, t137191, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137189, NM(127), SITE(83352), t137190, uint32_t(4)); }); });
(void)({ const Value t137192 = P15_60323; ({ const Value t137193[] = {({ const Value t137194[] = {TX(11077)}; call(G.half_737, undefined, t137194, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t137192, NM(127), SITE(83353), t137193, uint32_t(4)); }); });
(void)({ const Value t137195 = P15_60323; ({ const Value t137196[] = {({ const Value t137197[] = {TX(11078)}; call(G.half_737, undefined, t137197, uint32_t(1)); }), TX(70)}; invoke(t137195, NM(116), SITE(83354), t137196, uint32_t(2)); }); });
(void)({ const Value t137198 = P15_60323; ({ const Value t137199[] = {({ const Value t137200[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box4_742, undefined, t137200, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t137198, NM(127), SITE(83355), t137199, uint32_t(4)); }); });
(void)({ const Value t137201 = P15_60323; ({ const Value t137202[] = {({ const Value t137203[] = {TX(11079)}; call(G.arch_738, undefined, t137203, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137201, NM(117), SITE(83356), t137202, uint32_t(4)); }); });
(void)({ const Value t137204 = P15_60323; ({ const Value t137205[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t137204, NM(153), SITE(83357), t137205, uint32_t(4)); }); });
(void)({ const Value t137206 = P15_60323; ({ const Value t137207[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t137206, NM(136), SITE(83358), t137207, uint32_t(4)); }); });
(void)({ const Value t137208 = P15_60323; ({ const Value t137209[] = {({ const Value t137210[] = {TX(11080)}; call(G.run2_740, undefined, t137210, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137208, NM(128), SITE(83359), t137209, uint32_t(4)); }); });
return undefined;
}
// front 34307
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60331 = c[0]; 
(void)({ const Value t137211 = P15_60331; ({ const Value t137212[] = {({ const Value t137213[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137213, uint32_t(4)); }), TX(70)}; invoke(t137211, NM(116), SITE(83360), t137212, uint32_t(2)); }); });
(void)({ const Value t137214 = P15_60331; ({ const Value t137215[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137214, NM(150), SITE(83361), t137215, uint32_t(3)); }); });
(void)({ const Value t137216[] = {P15_60331, ({ const Value t137217[] = {G.E54f_901}; call(G.half_737, undefined, t137217, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137216, uint32_t(6)); });
Value T6_60332 = ({ const Value t137218[] = {TX(11081)}; call(G.half_737, undefined, t137218, uint32_t(1)); });
(void)({ const Value t137219 = P15_60331; ({ const Value t137220[] = {T6_60332, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137219, NM(116), SITE(83362), t137220, uint32_t(2)); }); });
(void)({ const Value t137221 = P15_60331; ({ const Value t137222[] = {T6_60332, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137221, NM(127), SITE(83363), t137222, uint32_t(4)); }); });
(void)({ const Value t137223[] = {P15_60331, ({ const Value t137224[] = {TX(11082)}; call(G.half_737, undefined, t137224, uint32_t(1)); }), ({ const Value t137225[] = {TX(11083)}; call(G.half_737, undefined, t137225, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137223, uint32_t(5)); });
(void)({ const Value t137226 = P15_60331; ({ const Value t137227[] = {({ const Value t137228[] = {TX(11084)}; call(G.run2_740, undefined, t137228, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137226, NM(117), SITE(83364), t137227, uint32_t(4)); }); });
(void)({ const Value t137229 = P15_60331; ({ const Value t137230[] = {({ const Value t137231[] = {TX(11085)}; call(G.run2_740, undefined, t137231, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137229, NM(117), SITE(83365), t137230, uint32_t(4)); }); });
(void)({ const Value t137232 = P15_60331; ({ const Value t137233[] = {({ const Value t137234[] = {TX(11086)}; call(G.half_737, undefined, t137234, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137232, NM(127), SITE(83366), t137233, uint32_t(4)); }); });
(void)({ const Value t137235 = P15_60331; ({ const Value t137236[] = {({ const Value t137237[] = {TX(11087)}; call(G.shut_739, undefined, t137237, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137235, NM(135), SITE(83367), t137236, uint32_t(4)); }); });
(void)({ const Value t137238 = P15_60331; ({ const Value t137239[] = {({ const Value t137240[] = {TX(11088)}; call(G.arch_738, undefined, t137240, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137238, NM(117), SITE(83368), t137239, uint32_t(4)); }); });
(void)({ const Value t137241 = P15_60331; ({ const Value t137242[] = {({ const Value t137243[] = {TX(11089)}; call(G.run2_740, undefined, t137243, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137241, NM(128), SITE(83369), t137242, uint32_t(4)); }); });
Value lid6_60333 = ({ const Value t137244[] = {TX(11090)}; call(G.shut_739, undefined, t137244, uint32_t(1)); });
if (truthy(({ const Value t137245[] = {P15_60331}; call(G.LIT2_752, undefined, t137245, uint32_t(1)); }))) {
{
(void)({ const Value t137246 = P15_60331; ({ const Value t137247[] = {({ const Value t137248[] = {TX(11091)}; call(G.shut_739, undefined, t137248, uint32_t(1)); }), TX(70)}; invoke(t137246, NM(129), SITE(83370), t137247, uint32_t(2)); }); });
(void)({ const Value t137249 = P15_60331; ({ const Value t137250[] = {({ const Value t137251[] = {TX(11092)}; call(G.shut_739, undefined, t137251, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137249, NM(135), SITE(83371), t137250, uint32_t(4)); }); });
for (Walk t137252(listed({Value(49.6), Value(63.0)})); t137252.next();) { Value x_60336 = t137252.now();
{
(void)({ const Value t137253 = P15_60331; ({ const Value t137254[] = {({ const Value t137255[] = {x_60336, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137255, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137253, NM(129), SITE(83372), t137254, uint32_t(2)); }); });
(void)({ const Value t137256 = P15_60331; ({ const Value t137257[] = {TX(117), ({ const Value t137258[] = {x_60336, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137258, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137256, NM(133), SITE(83373), t137257, uint32_t(3)); }); });
}
}
(void)({ const Value t137259 = P15_60331; ({ const Value t137260[] = {({ const Value t137261[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137261, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137259, NM(128), SITE(83374), t137260, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137262 = P15_60331; ({ const Value t137263[] = {lid6_60333, Value(0.45), TX(123), Value(0.8)}; invoke(t137262, NM(128), SITE(83375), t137263, uint32_t(4)); }); });
(void)({ const Value t137264 = P15_60331; ({ const Value t137265[] = {lid6_60333, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137264, NM(135), SITE(83376), t137265, uint32_t(4)); }); });
(void)({ Value t137267; t137267 = ({ const Value t137268 = get(get(P15_60331, NM(171), SITE(83377)), NM(742), SITE(83378)); if (t137268.none()) goto L137266; ({ const Value t137269[] = {made(SHAPE(1461), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137268, NM(2), SITE(83379), t137269, uint32_t(1)); }); }); L137266: t137267; });
}
}
(void)({ const Value t137270 = P15_60331; ({ const Value t137271[] = {({ const Value t137272[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137272, uint32_t(4)); }), TX(70)}; invoke(t137270, NM(129), SITE(83380), t137271, uint32_t(2)); }); });
Value L5_60334 = ({ const Value t137273[] = {TX(11093)}; call(G.shut_739, undefined, t137273, uint32_t(1)); });
(void)({ const Value t137274 = P15_60331; ({ const Value t137275[] = {L5_60334, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137274, NM(129), SITE(83381), t137275, uint32_t(2)); }); });
(void)({ const Value t137276 = P15_60331; ({ const Value t137277[] = {TX(7020), ({ const Value t137278[] = {TX(11094)}; call(G.shut_739, undefined, t137278, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137276, NM(133), SITE(83382), t137277, uint32_t(3)); }); });
(void)({ const Value t137279 = P15_60331; ({ const Value t137280[] = {TX(143), ({ const Value t137281[] = {TX(11095)}; call(G.shut_739, undefined, t137281, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137279, NM(133), SITE(83383), t137280, uint32_t(3)); }); });
{ double x_60337 = 45.0;
for (; (x_60337 < 74.0); (void)(x_60337 = (x_60337 + 3.0))) {
(void)({ const Value t137283 = P15_60331; ({ const Value t137284[] = {glue({TX(89), Value(x_60337), TX(11096)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137283, NM(128), SITE(83384), t137284, uint32_t(4)); }); });
} }
(void)({ const Value t137285 = P15_60331; ({ const Value t137286[] = {L5_60334, Value(0.4), TX(123), Value(0.85)}; invoke(t137285, NM(128), SITE(83385), t137286, uint32_t(4)); }); });
(void)({ const Value t137287 = P15_60331; ({ const Value t137288[] = {({ const Value t137289[] = {TX(11097)}; call(G.half_737, undefined, t137289, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137287, NM(127), SITE(83386), t137288, uint32_t(4)); }); });
(void)({ const Value t137290 = P15_60331; ({ const Value t137291[] = {({ const Value t137292[] = {TX(11098)}; call(G.arch_738, undefined, t137292, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137290, NM(117), SITE(83387), t137291, uint32_t(4)); }); });
(void)({ const Value t137293 = P15_60331; ({ const Value t137294[] = {({ const Value t137295[] = {TX(11099)}; call(G.half_737, undefined, t137295, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137293, NM(127), SITE(83388), t137294, uint32_t(4)); }); });
(void)({ const Value t137296 = P15_60331; ({ const Value t137297[] = {({ const Value t137298[] = {TX(11100)}; call(G.half_737, undefined, t137298, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137296, NM(116), SITE(83389), t137297, uint32_t(2)); }); });
for (Walk t137299(listed({Value(26.6), Value(31.0)})); t137299.next();) { Value y_60338 = t137299.now();
(void)({ const Value t137300 = P15_60331; ({ const Value t137301[] = {glue({TX(9702), y_60338, TX(11101)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137300, NM(117), SITE(83390), t137301, uint32_t(4)); }); });
}
(void)({ const Value t137302 = P15_60331; ({ const Value t137303[] = {({ const Value t137304[] = {TX(11100)}; call(G.half_737, undefined, t137304, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137302, NM(117), SITE(83391), t137303, uint32_t(4)); }); });
(void)({ const Value t137305 = P15_60331; ({ const Value t137306[] = {({ const Value t137307[] = {TX(11102)}; call(G.shut_739, undefined, t137307, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137305, NM(129), SITE(83392), t137306, uint32_t(2)); }); });
(void)({ const Value t137308 = P15_60331; ({ const Value t137309[] = {({ const Value t137310[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137310, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137308, NM(129), SITE(83393), t137309, uint32_t(2)); }); });
{ double x_60339 = 46.0;
for (; (x_60339 < 58.0); (void)(x_60339 = (x_60339 + 2.6))) {
(void)({ const Value t137312 = P15_60331; ({ const Value t137313[] = {glue({TX(89), Value(x_60339), TX(11103)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137312, NM(128), SITE(83394), t137313, uint32_t(4)); }); });
} }
(void)({ const Value t137314 = P15_60331; ({ const Value t137315[] = {({ const Value t137316[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137316, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137314, NM(128), SITE(83395), t137315, uint32_t(4)); }); });
Value lip_60335 = ({ const Value t137317[] = {TX(11104)}; call(G.half_737, undefined, t137317, uint32_t(1)); });
(void)({ const Value t137318 = P15_60331; ({ const Value t137319[] = {lip_60335, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137318, NM(116), SITE(83396), t137319, uint32_t(2)); }); });
(void)({ const Value t137320 = P15_60331; ({ const Value t137321[] = {lip_60335, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137320, NM(127), SITE(83397), t137321, uint32_t(4)); }); });
(void)({ const Value t137322 = P15_60331; ({ const Value t137323[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137322, NM(136), SITE(83398), t137323, uint32_t(4)); }); });
(void)({ const Value t137324 = P15_60331; ({ const Value t137325[] = {({ const Value t137326[] = {TX(11105)}; call(G.run2_740, undefined, t137326, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137324, NM(128), SITE(83399), t137325, uint32_t(4)); }); });
return undefined;
}
// screws 34427
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60355 = c[0]; Value l_60356 = c[1]; Value t137443 = c[2]; if (t137443.undef()) t137443 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60357 = t137443; 
for (Walk t137444(l_60356); t137444.next();) { const Value t137445 = listOf(t137444.now()); Value x_60358 = element(t137445, 0.0); Value y_60359 = element(t137445, 1.0);
(void)({ const Value t137446 = P15_60355; ({ const Value t137447[] = {({ const Value t137448[] = {x_60358, y_60359, Value(0.45)}; call(G.ov4_741, undefined, t137448, uint32_t(3)); }), c2_60357}; invoke(t137446, NM(116), SITE(83439), t137447, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 34764
Value w9113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60455 = c[0]; 
Value N8_60456 = ({ const Value t138043[] = {TX(11244)}; call(G.shut_739, undefined, t138043, uint32_t(1)); });
(void)({ const Value t138044 = P15_60455; ({ const Value t138045[] = {N8_60456, TX(120)}; invoke(t138044, NM(116), SITE(83672), t138045, uint32_t(2)); }); });
(void)({ const Value t138046 = P15_60455; ({ const Value t138047[] = {N8_60456, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138046, NM(127), SITE(83673), t138047, uint32_t(4)); }); });
(void)({ const Value t138048 = P15_60455; ({ const Value t138049[] = {({ const Value t138050[] = {TX(11245)}; call(G.run2_740, undefined, t138050, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138048, NM(117), SITE(83674), t138049, uint32_t(4)); }); });
for (Walk t138051(listed({Value((-92.0)), Value(32.0)})); t138051.next();) { Value x_60457 = t138051.now();
{
(void)({ const Value t138052 = P15_60455; ({ const Value t138053[] = {({ const Value t138054[] = {glue({Value((num(x_60457) - 14.0)), TX(7701), Value((num(x_60457) - 8.0)), TX(11246), x_60457, TX(11247), add(x_60457, Value(8.0)), TX(11248), add(x_60457, Value(12.0)), TX(11249)})}; call(G.shut_739, undefined, t138054, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138052, NM(127), SITE(83675), t138053, uint32_t(4)); }); });
{ double i_60458 = 0.0;
for (; (i_60458 < 4.0); (i_60458 = (i_60458 + 1.0))) {
(void)({ const Value t138056 = P15_60455; ({ const Value t138057[] = {glue({TX(89), Value((num(x_60457) - 7.0)), TX(1), Value(((-15.2) - (i_60458 * 1.1))), TX(69), add(x_60457, Value(7.0)), TX(1), Value(((-15.4) - (i_60458 * 1.1)))}), Value(0.4), TX(70), Value(0.55)}; invoke(t138056, NM(117), SITE(83676), t138057, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// bonnet 34987
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60511 = c[0]; 
for (Walk t138429(listed({Value(1.0), Value((-1.0))})); t138429.next();) { Value s2_60513 = t138429.now();
{
(void)({ const Value t138430[] = {P15_60511, Value((num(s2_60513) * 14.0)), Value((-15.0)), Value((num(s2_60513) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138430, uint32_t(6)); });
(void)({ const Value t138431[] = {P15_60511, Value((num(s2_60513) * 15.0)), Value((-21.0)), Value((num(s2_60513) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138431, uint32_t(6)); });
Value T6_60514 = ({ const Value t138432[] = {glue({Value((num(s2_60513) * 33.0)), TX(11305), Value((num(s2_60513) * 33.0)), TX(11306), Value((num(s2_60513) * 34.4)), TX(8771), Value((num(s2_60513) * 47.0)), TX(8771), Value((num(s2_60513) * 48.4)), TX(11306), Value((num(s2_60513) * 48.4)), TX(11307)})}; call(G.shut_739, undefined, t138432, uint32_t(1)); });
(void)({ const Value t138433 = P15_60511; ({ const Value t138434[] = {T6_60514, TX(154)}; invoke(t138433, NM(116), SITE(83810), t138434, uint32_t(2)); }); });
(void)({ const Value t138435 = P15_60511; ({ const Value t138436[] = {T6_60514, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138435, NM(127), SITE(83811), t138436, uint32_t(4)); }); });
{ double y_60515 = (-42.0);
for (; (y_60515 < (-7.0)); (void)(y_60515 = (y_60515 + 2.6))) {
for (Walk t138438(listed({Value(35.4), Value(40.4)})); t138438.next();) { Value x_60516 = t138438.now();
(void)({ const Value t138439 = P15_60511; ({ const Value t138440[] = {glue({TX(89), Value((num(s2_60513) * num(x_60516))), TX(1), Value(y_60515), TX(2725), Value((num(s2_60513) * 2.5)), TX(11308), Value((num(s2_60513) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138439, NM(117), SITE(83812), t138440, uint32_t(4)); }); });
}
} }
}
}
Value N8_60512 = ({ const Value t138441[] = {TX(11309)}; call(G.half_737, undefined, t138441, uint32_t(1)); });
(void)({ const Value t138442 = P15_60511; ({ const Value t138443[] = {N8_60512, TX(120)}; invoke(t138442, NM(116), SITE(83813), t138443, uint32_t(2)); }); });
(void)({ const Value t138444 = P15_60511; ({ const Value t138445[] = {N8_60512, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138444, NM(127), SITE(83814), t138445, uint32_t(4)); }); });
(void)({ const Value t138446 = P15_60511; ({ const Value t138447[] = {N8_60512, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138446, NM(131), SITE(83815), t138447, uint32_t(4)); }); });
(void)({ const Value t138448 = P15_60511; ({ const Value t138449[] = {({ const Value t138450[] = {TX(11310)}; call(G.half_737, undefined, t138450, uint32_t(1)); }), ({ const Value t138451[] = {P15_60511}; call(G.T44_916, undefined, t138451, uint32_t(1)); })}; invoke(t138448, NM(116), SITE(83816), t138449, uint32_t(2)); }); });
(void)({ const Value t138452 = P15_60511; ({ const Value t138453[] = {({ const Value t138454[] = {TX(11310)}; call(G.half_737, undefined, t138454, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138452, NM(127), SITE(83817), t138453, uint32_t(4)); }); });
(void)({ const Value t138455 = P15_60511; ({ const Value t138456[] = {({ const Value t138457[] = {TX(11311)}; call(G.shut_739, undefined, t138457, uint32_t(1)); }), TX(70)}; invoke(t138455, NM(116), SITE(83818), t138456, uint32_t(2)); }); });
(void)({ const Value t138458 = P15_60511; ({ const Value t138459[] = {({ const Value t138460[] = {TX(11312)}; call(G.run2_740, undefined, t138460, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138458, NM(117), SITE(83819), t138459, uint32_t(4)); }); });
return undefined;
}
// round 35702
Value w9227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61083 = c[0]; Value h4_61084 = c[1]; Value r4_61085 = c[2]; Value t139682 = c[3]; if (t139682.undef()) t139682 = Value(1.0); Value k_61086 = t139682; 
Value q2_61087 = Value(array());
{ double i_61088 = 0.0;
for (; (i_61088 < 10.0); (i_61088 = (i_61088 + 1.0))) {
(void)({ const Value t139684 = q2_61087; ({ const Value t139685[] = {listed({add(b_61083, Value((num(r4_61085) * std::cos(((i_61088 * M_PI) / 5.0))))), add(h4_61084, Value(({ double t139686 = (num(r4_61085) * num(k_61086)); (t139686 * std::sin(((i_61088 * M_PI) / 5.0))); })))})}; invoke(t139684, NM(2), SITE(84092), t139685, uint32_t(1)); }); });
} }
return q2_61087;
}
// make3 38970
Value w9515(const Call& c) { Globals& G = *now_; (void)c;     Value r4_62198 = c[0]; Value g_62199 = c[1]; Value b_62200 = c[2]; Value n3_62201 = c[3]; 
Value cv_62202 = ({ const Value t142905 = global(NM(5), SITE(85969)); ({ const Value t142906[] = {TX(19)}; invoke(t142905, NM(41), SITE(85970), t142906, uint32_t(1)); }); });
(void)({ const double t142908 = ({ const double t142907 = G.S10_1108; set(cv_62202, NM(42), Value(t142907), SITE(85971)); t142907; }); set(cv_62202, NM(29), Value(t142908), SITE(85972)); t142908; });
Value c2_62203 = ({ const Value t142909 = cv_62202; ({ const Value t142910[] = {TX(20)}; invoke(t142909, NM(43), SITE(85973), t142910, uint32_t(1)); }); });
if (!truthy(({ Value t142912; t142912 = ({ const Value t142913 = c2_62203; if (t142913.none()) goto L142911; get(t142913, NM(44), SITE(85974)); }); L142911: t142912; }))) {
return null;
}
double turn8_62204 = (num(n3_62201) * 2.1); double q2_62205 = (1.0 + (0.12 * (num(n3_62201) - 1.0)));
for (Walk t142914(({ const Value t142917 = G.LOBES_1109; invoke(t142917, NM(71), SITE(85975), nullptr, uint32_t(0)); })); t142914.next();) { const Value t142915 = listOf(t142914.now()); Value i_62206 = element(t142915, 0.0); const Value t142916 = listOf(element(t142915, 1.0)); Value x_62207 = element(t142916, 0.0); Value y_62208 = element(t142916, 1.0); Value w_62209 = element(t142916, 2.0);
{
double X_62210 = ({ double t142920 = (G.S10_1108 / 2.0); (t142920 + ((({ double t142919 = ({ double t142918 = (num(x_62207) * std::cos(turn8_62204)); (t142918 - (num(y_62208) * std::sin(turn8_62204))); }); (t142919 * G.S10_1108); }) / 2.0) * q2_62205)); }); double Y_62211 = ({ double t142923 = (G.S10_1108 / 2.0); (t142923 + (({ double t142922 = ({ double t142921 = (num(x_62207) * std::sin(turn8_62204)); (t142921 + (num(y_62208) * std::cos(turn8_62204))); }); (t142922 * G.S10_1108); }) / 2.0)); }); double R6_62212 = ({ double t142925 = ((num(w_62209) * G.S10_1108) / 2.0); (t142925 * (1.0 + (0.1 * (Jmod(({ double t142924 = (num(i_62206) * 7.0); (t142924 + (num(n3_62201) * 3.0)); }), 3.0) - 1.0)))); }); Value t_62213 = ({ const Value t142926 = c2_62203; ({ const Value t142927[] = {Value(X_62210), Value(Y_62211), Value(0.0), Value(X_62210), Value(Y_62211), Value(R6_62212)}; invoke(t142926, NM(44), SITE(85976), t142927, uint32_t(6)); }); });
(void)({ const Value t142928 = t_62213; ({ const Value t142929[] = {Value(0.0), glue({TX(218), r4_62198, TX(1), g_62199, TX(1), b_62200, TX(11600)})}; invoke(t142928, NM(45), SITE(85977), t142929, uint32_t(2)); }); });
(void)({ const Value t142930 = t_62213; ({ const Value t142931[] = {Value(0.55), glue({TX(218), r4_62198, TX(1), g_62199, TX(1), b_62200, TX(219)})}; invoke(t142930, NM(45), SITE(85978), t142931, uint32_t(2)); }); });
(void)({ const Value t142932 = t_62213; ({ const Value t142933[] = {Value(1.0), glue({TX(218), r4_62198, TX(1), g_62199, TX(1), b_62200, TX(469)})}; invoke(t142932, NM(45), SITE(85979), t142933, uint32_t(2)); }); });
(void)({ const Value t142934 = t_62213; set(c2_62203, NM(27), t142934, SITE(85980)); t142934; });
(void)({ const Value t142935 = c2_62203; ({ const Value t142936[] = {Value(0.0), Value(0.0), Value(G.S10_1108), Value(G.S10_1108)}; invoke(t142935, NM(46), SITE(85981), t142936, uint32_t(4)); }); });
}
}
return cv_62202;
}
// function 39186
Value w9525(const Call& c) { (void)c;   const Value n3_62267 = c.fn->held_()[0];  Value _2_62268 = c[0]; Value j_62269 = c[1]; 
return Value((less(n3_62267, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_62269, Value(0.5)))) / num(n3_62267)) - 1.0))) / (M_PI / 2.0))));
}
// schnucken 41048
Value w9629(const Call& c) { (void)c;     Value K2_62848 = c[0]; Value q2_62849 = c[1]; Value T6_62850 = c[2]; 
(void)({ const Value t144268 = K2_62848; ({ const Value t144269[] = {q2_62849, TX(1685), made(SHAPE(1522), {Value((11.0 + double(i32((num(({ const Value t144270 = T6_62850; ({ const Value t144271[] = {Value(2.0)}; invoke(t144270, NM(61), SITE(86959), t144271, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11603), TX(11604)}), listed({TX(11605), TX(11606)}), listed({TX(11607), TX(11604)})})})}; invoke(t144268, NM(1570), SITE(86960), t144269, uint32_t(3)); }); });
if (less(get(get(K2_62848, NM(207), SITE(86961)), NM(630), SITE(86962)), Value((-3.0)), 1)) {
{
Value X_62851 = ({ Value t144274 = add(get(T6_62850, NM(477), SITE(86963)), Value(21.0)); add(t144274, Value((4.0 * num(({ const Value t144272 = T6_62850; ({ const Value t144273[] = {Value(3.0)}; invoke(t144272, NM(61), SITE(86964), t144273, uint32_t(1)); }); }))))); });
(void)({ const Value t144275 = K2_62848; ({ const Value t144276[] = {X_62851, get(T6_62850, NM(493), SITE(86965)), made(SHAPE(1523), {TX(11608), TX(11609), TX(1190), TX(374), Value(2.0), TX(11610), TX(1389), TX(500), Value((-1.0))})}; invoke(t144275, NM(505), SITE(86966), t144276, uint32_t(3)); }); });
(void)({ const Value t144277 = K2_62848; ({ const Value t144278[] = {TX(966), Value(({ double t144280 = (num(X_62851) - 3.0); (t144280 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t144279 = (num(get(K2_62848, NM(502), SITE(86967))) * 0.07); add(Value(t144279), get(q2_62849, NM(495), SITE(86968))); }))))))); })), get(T6_62850, NM(493), SITE(86969)), made(SHAPE(1524), {TX(11611), Value((num(get(K2_62848, NM(502), SITE(86970))) * 3.0))})}; invoke(t144277, NM(1152), SITE(86971), t144278, uint32_t(4)); }); });
}
}
return undefined;
}
// function 41482
Value w9674(const Call& c) { (void)c;   const double k_63077 = num(c.fn->held_()[0]);  Value e_63083 = c[0]; 
return Value((num(e_63083) * Jmin(1.1, (0.3 + (0.72 * k_63077)))));
}
// q2 41640
Value f9686(Value R6_63135) { 
return get(R6_63135, NM(2915), SITE(87378));
}
Value w9686(const Call& c) { (void)c;  return Value(f9686(c[0])); }
// shop 42470
Value w9806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63673 = c[0]; Value i_63674 = c[1]; Value B14_63675 = c[2]; Value T6_63676 = c[3]; 
Value P15_63677 = get(T6_63676, NM(876), SITE(88310)); const Value t146474 = K2_63673; needObject(t146474); Value L5_63678 = get(t146474, NM(207), SITE(88311)); Value north_63680 = ({ const Value t146475 = G.NORTH2_1336; ({ const Value t146476[] = {get(i_63674, NM(650), SITE(88312))}; invoke(t146475, NM(84), SITE(88313), t146476, uint32_t(1)); }); }); Value foot8_63681 = ({ const Value t146477[] = {(truthy(north_63680) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63677, undefined, t146477, uint32_t(1)); }); Value wall6_63682 = ({ const Value t146478[] = {(truthy(north_63680) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63677, undefined, t146478, uint32_t(1)); }); Value tile2_63683 = ({ const Value t146479[] = {(truthy(north_63680) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63677, undefined, t146479, uint32_t(1)); }); Value dark5_63684 = ({ const Value t146480[] = {(truthy(north_63680) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63677, undefined, t146480, uint32_t(1)); });
(void)({ const Value t146481 = B14_63675; ({ const Value t146482[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63682}; invoke(t146481, NM(120), SITE(88314), t146482, uint32_t(5)); }); });
(void)({ const Value t146483 = B14_63675; ({ const Value t146484[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63681, Value(false)}; invoke(t146483, NM(120), SITE(88315), t146484, uint32_t(6)); }); });
for (Walk t146485(listed({Value((-9.0)), Value(13.1)})); t146485.next();) { Value x_63686 = t146485.now();
(void)({ const Value t146486 = B14_63675; ({ const Value t146487[] = {x_63686, Value(0.0), Value(0.9), Value(4.1), foot8_63681, Value(false)}; invoke(t146486, NM(120), SITE(88316), t146487, uint32_t(6)); }); });
}
{ double e_63687 = 0.0;
for (; (e_63687 < 18.0); (e_63687 = (e_63687 + 1.0))) {
(void)({ const Value t146489 = B14_63675; ({ const Value t146490[] = {Value(({ double t146491 = ((-8.7) + (e_63687 * 1.28)); (t146491 + (0.3 * Jmod(e_63687, 3.0))); })), Value((truthy(double(i32(e_63687) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63687, 4.0)))), Value(0.28), ({ const Value t146492[] = {(truthy(north_63680) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63687, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63677, undefined, t146492, uint32_t(1)); }), Value(false)}; invoke(t146489, NM(120), SITE(88317), t146490, uint32_t(6)); }); });
} }
if (less(get(B14_63675, NM(302), SITE(88318)), Value(6.0), 1)) {
(void)({ const Value t146493 = B14_63675; ({ const Value t146494[] = {({ Arr* t146495 = array(3); t146495->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146495, ({ const Value t146496 = global(NM(122), SITE(88319)); ({ const Value t146497[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9808, "", 2, {}, 2))}; invoke(t146496, NM(123), SITE(88320), t146497, uint32_t(2)); }); })); spread(t146495, ({ const Value t146498 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146499[] = {Value(function(w9809, "", 1, {}, 2))}; invoke(t146498, NM(206), SITE(88321), t146499, uint32_t(1)); }); })); Value{t146495}; }), Value(0.6), Value(0.55)}; invoke(t146493, NM(210), SITE(88322), t146494, uint32_t(3)); }); });
}
(void)({ const Value t146500 = B14_63675; ({ const Value t146501[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63683}; invoke(t146500, NM(581), SITE(88323), t146501, uint32_t(2)); }); });
if (less(get(B14_63675, NM(302), SITE(88324)), Value(6.0), 1)) {
(void)({ const Value t146502 = B14_63675; ({ const Value t146503[] = {({ const Value t146504 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146505[] = {Value(function(w9811, "", 1, {}, 2))}; invoke(t146504, NM(16), SITE(88325), t146505, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146502, NM(210), SITE(88326), t146503, uint32_t(3)); }); });
}
(void)({ const Value t146506 = B14_63675; ({ const Value t146507[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146508[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63677, undefined, t146508, uint32_t(1)); })}; invoke(t146506, NM(120), SITE(88327), t146507, uint32_t(5)); }); });
(void)({ const Value t146509 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146510[] = {Value(function(w9812, "", 2, {B14_63675, dark5_63684, wall6_63682, K2_63673, P15_63677, L5_63678}, 2))}; invoke(t146509, NM(21), SITE(88328), t146510, uint32_t(1)); }); });
(void)({ const Value t146511 = T6_63676; ({ const Value t146512[] = {B14_63675}; invoke(t146511, NM(673), SITE(88329), t146512, uint32_t(1)); }); });
if (truthy(north_63680)) {
{
(void)({ const Value t146513 = B14_63675; ({ const Value t146514[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63684}; invoke(t146513, NM(120), SITE(88330), t146514, uint32_t(5)); }); });
(void)({ const Value t146515 = B14_63675; ({ const Value t146516[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146517[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63677, undefined, t146517, uint32_t(1)); })}; invoke(t146515, NM(120), SITE(88331), t146516, uint32_t(5)); }); });
}
}
(void)({ const Value t146518[] = {K2_63673, B14_63675, T6_63676, TX(550), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1329, undefined, t146518, uint32_t(8)); });
return undefined;
}
// redtrain 43026
Value w9853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63903 = c[0]; Value i_63904 = c[1]; Value T6_63905 = c[2]; 
const Value t147049 = K2_63903; needObject(t147049); Value c2_63906 = get(t147049, NM(186), SITE(88696)); Value css12_63907 = get(t147049, NM(555), SITE(88697)); Value L5_63908 = get(t147049, NM(207), SITE(88698)); const Value t147050 = T6_63905; needObject(t147050); Value m3_63909 = get(t147050, NM(302), SITE(88699)); Value r4_63910 = get(t147050, NM(61), SITE(88700)); Value z_63911 = get(i_63904, NM(493), SITE(88701)); const Value t147051 = f422(i_63904, get(K2_63903, NM(502), SITE(88702))); needObject(t147051); Value X0_63912 = get(t147051, NM(7), SITE(88703)); Value dir_63913 = get(t147051, NM(370), SITE(88704)); Value n3_63914 = get(t147051, NM(126), SITE(88705)); double va_63915 = (num(get(i_63904, NM(103), SITE(88706))) - 75.0); Value vb_63916 = add(get(i_63904, NM(103), SITE(88707)), Value(75.0)); Value deck4_63917 = add(({ const Value t147052 = get(K2_63903, NM(104), SITE(88708)); ({ const Value t147053[] = {get(i_63904, NM(103), SITE(88709)), z_63911}; invoke(t147052, NM(81), SITE(88710), t147053, uint32_t(2)); }); }), Value(13.0));
for (Walk t147054(listed({Value((-1.0)), Value(1.0)})); t147054.next();) { Value d_63925 = t147054.now();
{
Value A3_63926 = ({ Value t147055 = get(i_63904, NM(103), SITE(88711)); add(t147055, Value((num(d_63925) * 74.0))); });
if ((({ double t147057 = ({ Value t147056 = element(f9855(A3_63926, Value(0.0), K2_63903, z_63911), 0.0); Jmax(num(t147056), num(element(f9855(add(A3_63926, Value((num(d_63925) * 152.0))), Value(0.0), K2_63903, z_63911), 0.0))); }); less(Value(t147057), get(get(K2_63903, NM(476), SITE(88712)), NM(7), SITE(88713)), 0); }) || ({ double t147059 = ({ Value t147058 = element(f9855(A3_63926, Value(0.0), K2_63903, z_63911), 0.0); Jmin(num(t147058), num(element(f9855(add(A3_63926, Value((num(d_63925) * 152.0))), Value(0.0), K2_63903, z_63911), 0.0))); }); less(Value(t147059), get(K2_63903, NM(595), SITE(88714)), 1); }))) {
continue;
}
(void)({ const Value t147060 = c2_63906; invoke(t147060, NM(119), SITE(88715), nullptr, uint32_t(0)); });
{ double e_63927 = 0.0;
for (; (e_63927 <= 12.0); (e_63927 = (e_63927 + 1.0))) {
(void)({ const Value t147062 = c2_63906; ({ Arr* t147063 = array(1); spread(t147063, ({ Value t147064 = add(A3_63926, Value(((num(d_63925) * e_63927) * 12.7))); f9855(t147064, f9854(add(A3_63926, Value(((num(d_63925) * e_63927) * 12.7))), i_63904, K2_63903, z_63911, deck4_63917), K2_63903, z_63911); })); const Value t147063r = invoke(t147062, NM(276), SITE(88716), t147063->a, uint32_t(t147063->n)); keep(t147063); t147063r; }); });
} }
{ double e_63928 = 12.0;
for (; (e_63928 >= 0.0); (e_63928 = (e_63928 - 1.0))) {
(void)({ const Value t147066 = c2_63906; ({ Arr* t147067 = array(1); spread(t147067, ({ Value t147070 = add(A3_63926, Value(((num(d_63925) * e_63928) * 12.7))); f9855(t147070, Value((num(({ const Value t147068 = get(K2_63903, NM(104), SITE(88717)); ({ const Value t147069[] = {add(A3_63926, Value(((num(d_63925) * e_63928) * 12.7))), z_63911}; invoke(t147068, NM(81), SITE(88718), t147069, uint32_t(2)); }); })) - 1.5)), K2_63903, z_63911); })); const Value t147067r = invoke(t147066, NM(276), SITE(88719), t147067->a, uint32_t(t147067->n)); keep(t147067); t147067r; }); });
} }
(void)({ const Value t147071 = c2_63906; invoke(t147071, NM(277), SITE(88720), nullptr, uint32_t(0)); });
(void)({ const Value t147072 = get(T6_63905, NM(1405), SITE(88721)); set(c2_63906, NM(27), t147072, SITE(88722)); t147072; });
(void)({ const Value t147073 = c2_63906; invoke(t147073, NM(204), SITE(88723), nullptr, uint32_t(0)); });
}
}
if ((({ Value t147074 = element(f9855(vb_63916, Value(0.0), K2_63903, z_63911), 0.0); less(t147074, Value((num(get(get(K2_63903, NM(476), SITE(88724)), NM(7), SITE(88725))) - 20.0)), 1); }) && ({ Value t147075 = element(f9855(Value(va_63915), Value(0.0), K2_63903, z_63911), 0.0); less(t147075, add(get(K2_63903, NM(595), SITE(88726)), Value(20.0)), 0); }))) {
{
(void)({ const Value t147076 = c2_63906; invoke(t147076, NM(119), SITE(88727), nullptr, uint32_t(0)); });
(void)({ const Value t147077 = c2_63906; ({ Arr* t147078 = array(1); spread(t147078, f9855(Value(va_63915), deck4_63917, K2_63903, z_63911)); const Value t147078r = invoke(t147077, NM(326), SITE(88728), t147078->a, uint32_t(t147078->n)); keep(t147078); t147078r; }); });
(void)({ const Value t147079 = c2_63906; ({ Arr* t147080 = array(1); spread(t147080, f9855(vb_63916, deck4_63917, K2_63903, z_63911)); const Value t147080r = invoke(t147079, NM(276), SITE(88729), t147080->a, uint32_t(t147080->n)); keep(t147080); t147080r; }); });
(void)({ const Value t147081 = c2_63906; ({ Arr* t147082 = array(1); spread(t147082, f9855(vb_63916, Value((num(deck4_63917) - 1.4)), K2_63903, z_63911)); const Value t147082r = invoke(t147081, NM(276), SITE(88730), t147082->a, uint32_t(t147082->n)); keep(t147082); t147082r; }); });
{ double e_63929 = 6.0;
for (; (e_63929 >= 0.0); (e_63929 = (e_63929 - 1.0))) {
{
double a2_63930 = (va_63915 + (((e_63929 + 0.5) * 150.0) / 7.0));
(void)({ const Value t147084 = c2_63906; ({ Arr* t147085 = array(1); spread(t147085, f9855(Value((a2_63930 + 8.6)), Value((num(deck4_63917) - 8.0)), K2_63903, z_63911)); const Value t147085r = invoke(t147084, NM(276), SITE(88731), t147085->a, uint32_t(t147085->n)); keep(t147085); t147085r; }); });
(void)({ const Value t147086 = c2_63906; ({ Arr* t147087 = array(1); spread(t147087, f9855(Value((a2_63930 + 8.6)), Value(f9856((a2_63930 + 8.6), K2_63903, z_63911)), K2_63903, z_63911)); const Value t147087r = invoke(t147086, NM(276), SITE(88732), t147087->a, uint32_t(t147087->n)); keep(t147087); t147087r; }); });
(void)({ const Value t147088 = c2_63906; ({ Arr* t147089 = array(1); spread(t147089, f9855(Value((a2_63930 + 8.6)), Value((num(deck4_63917) - 8.0)), K2_63903, z_63911)); const Value t147089r = invoke(t147088, NM(276), SITE(88733), t147089->a, uint32_t(t147089->n)); keep(t147089); t147089r; }); });
const Value t147090 = listOf(f9855(Value(a2_63930), Value((num(deck4_63917) - 8.0)), K2_63903, z_63911)); Value x12_63932 = element(t147090, 0.0); Value y12_63933 = element(t147090, 1.0);
(void)({ const Value t147091 = c2_63906; ({ const Value t147092[] = {x12_63932, y12_63933, Value((8.6 * num(m3_63909))), Value(0.0), Value(M_PI), Value(true)}; invoke(t147091, NM(275), SITE(88734), t147092, uint32_t(6)); }); });
(void)({ const Value t147093 = c2_63906; ({ Arr* t147094 = array(1); spread(t147094, f9855(Value((a2_63930 - 8.6)), Value(f9856((a2_63930 - 8.6), K2_63903, z_63911)), K2_63903, z_63911)); const Value t147094r = invoke(t147093, NM(276), SITE(88735), t147094->a, uint32_t(t147094->n)); keep(t147094); t147094r; }); });
(void)({ const Value t147095 = c2_63906; ({ Arr* t147096 = array(1); spread(t147096, f9855(Value((a2_63930 - 10.7)), Value(f9856((a2_63930 - 10.0), K2_63903, z_63911)), K2_63903, z_63911)); const Value t147096r = invoke(t147095, NM(276), SITE(88736), t147096->a, uint32_t(t147096->n)); keep(t147096); t147096r; }); });
if (truthy(e_63929)) {
(void)({ const Value t147097 = c2_63906; ({ Arr* t147098 = array(1); spread(t147098, f9855(Value((a2_63930 - 12.8)), Value(f9856((a2_63930 - 12.0), K2_63903, z_63911)), K2_63903, z_63911)); const Value t147098r = invoke(t147097, NM(276), SITE(88737), t147098->a, uint32_t(t147098->n)); keep(t147098); t147098r; }); });
}
}
} }
(void)({ const Value t147099 = c2_63906; ({ Arr* t147100 = array(1); spread(t147100, f9855(Value(va_63915), Value((num(deck4_63917) - 1.4)), K2_63903, z_63911)); const Value t147100r = invoke(t147099, NM(276), SITE(88738), t147100->a, uint32_t(t147100->n)); keep(t147100); t147100r; }); });
(void)({ const Value t147101 = c2_63906; invoke(t147101, NM(277), SITE(88739), nullptr, uint32_t(0)); });
(void)({ const Value t147104 = ({ const Value t147102 = T6_63905; ({ const Value t147103[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t147102, NM(559), SITE(88740), t147103, uint32_t(1)); }); }); set(c2_63906, NM(27), t147104, SITE(88741)); t147104; });
(void)({ const Value t147105 = c2_63906; invoke(t147105, NM(204), SITE(88742), nullptr, uint32_t(0)); });
(void)({ const Value t147106 = get(T6_63905, NM(49), SITE(88743)); set(c2_63906, NM(289), t147106, SITE(88744)); t147106; });
(void)({ const double t147107 = 0.7; set(c2_63906, NM(290), Value(t147107), SITE(88745)); t147107; });
(void)({ const Value t147108 = c2_63906; invoke(t147108, NM(291), SITE(88746), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147109 = c2_63906; invoke(t147109, NM(119), SITE(88747), nullptr, uint32_t(0)); });
bool up6_63920 = true;
{ double X_63935 = ({ double t147112 = (num(get(i_63904, NM(103), SITE(88748))) - 900.0); Jmax(t147112, ({ Value t147111 = get(K2_63903, NM(498), SITE(88749)); (num(t147111) - ((900.0 * num(z_63911)) / 420.0)); })); });
for (; ({ double t147113 = X_63935; less(Value(t147113), add(get(i_63904, NM(103), SITE(88750)), Value(900.0)), 0); }); (void)(X_63935 = (X_63935 + 30.0))) {
{
const Value t147115 = listOf(({ double t147114 = X_63935; f9855(Value(t147114), f9854(Value(X_63935), i_63904, K2_63903, z_63911, deck4_63917), K2_63903, z_63911); })); Value x_63936 = element(t147115, 0.0); Value y_63937 = element(t147115, 1.0);
if ((less(x_63936, Value((num(get(get(K2_63903, NM(476), SITE(88751)), NM(7), SITE(88752))) - 40.0)), 0) || less(x_63936, add(get(K2_63903, NM(595), SITE(88753)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t147116 = get(K2_63903, NM(104), SITE(88754)); ({ const Value t147117[] = {Value(X_63935), z_63911}; invoke(t147116, NM(599), SITE(88755), t147117, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t147118 = X_63935; (t147118 - num(get(i_63904, NM(103), SITE(88756)))); })) > 90.0))) {
{
(void)(up6_63920 = true);
continue;
}
}
(void)({ const Value t147119 = c2_63906; const Value t147120 = element(t147119, (up6_63920 ? TX(258) : TX(257))); ({ const Value t147121[] = {x_63936, y_63937}; call(t147120, t147119, t147121, uint32_t(2)); }); });
(void)(up6_63920 = false);
}
} }
(void)({ const Value t147125 = ({ const Value t147122[] = {({ const Value t147123 = K2_63903; ({ const Value t147124[] = {get(get(K2_63903, NM(207), SITE(88757)), NM(49), SITE(88758)), get(L5_63908, NM(579), SITE(88759)), get(T6_63905, NM(641), SITE(88760))}; invoke(t147123, NM(556), SITE(88761), t147124, uint32_t(3)); }); }), Value(0.5)}; call(css12_63907, undefined, t147122, uint32_t(2)); }); set(c2_63906, NM(289), t147125, SITE(88762)); t147125; });
(void)({ const double t147126 = 0.8; set(c2_63906, NM(290), Value(t147126), SITE(88763)); t147126; });
(void)({ const Value t147127 = c2_63906; invoke(t147127, NM(291), SITE(88764), nullptr, uint32_t(0)); });
{ double j_63938 = 0.0;
for (; less(Value(j_63938), n3_63914, 0); (j_63938 = (j_63938 + 1.0))) {
{
double wx_63939 = (num(X0_63912) - ((num(dir_63913) * j_63938) * 17.4)); Value a2_63940 = f9855(Value((wx_63939 - 8.3)), f9854(Value((wx_63939 - 8.3)), i_63904, K2_63903, z_63911, deck4_63917), K2_63903, z_63911); Value b_63941 = f9855(Value((wx_63939 + 8.3)), f9854(Value((wx_63939 + 8.3)), i_63904, K2_63903, z_63911, deck4_63917), K2_63903, z_63911); double q2_63942 = (1.0 - num(({ const Value t147129[] = {Value(std::fabs((wx_63939 - num(get(i_63904, NM(103), SITE(88765)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t147129, uint32_t(3)); })));
if ((((q2_63942 <= 0.0) || ({ double t147131 = ({ Value t147130 = element(a2_63940, 0.0); Jmax(num(t147130), num(element(b_63941, 0.0))); }); less(Value(t147131), get(get(K2_63903, NM(476), SITE(88766)), NM(7), SITE(88767)), 0); })) || ({ double t147133 = ({ Value t147132 = element(a2_63940, 0.0); Jmin(num(t147132), num(element(b_63941, 0.0))); }); less(Value(t147133), get(K2_63903, NM(595), SITE(88768)), 1); }))) {
continue;
}
(void)({ const Value t147134 = c2_63906; invoke(t147134, NM(35), SITE(88769), nullptr, uint32_t(0)); });
(void)({ const Value t147135 = c2_63906; const Value t147137 = get(t147135, NM(30), SITE(88770)); const double t147138 = (num(t147137) * q2_63942); set(t147135, NM(30), Value(t147138), SITE(88771)); t147138; });
(void)({ const Value t147139 = c2_63906; ({ const Value t147140[] = {Value((num(({ Value t147141 = element(a2_63940, 0.0); add(t147141, element(b_63941, 0.0)); })) / 2.0)), Value((num(({ Value t147142 = element(a2_63940, 1.0); add(t147142, element(b_63941, 1.0)); })) / 2.0))}; invoke(t147139, NM(187), SITE(88772), t147140, uint32_t(2)); }); });
(void)({ const Value t147143 = c2_63906; ({ const Value t147144[] = {Value(({ double t147147 = ({ Value t147145 = element(b_63941, 1.0); (num(t147145) - num(element(a2_63940, 1.0))); }); std::atan2(t147147, ({ Value t147146 = element(b_63941, 0.0); (num(t147146) - num(element(a2_63940, 0.0))); })); }))}; invoke(t147143, NM(279), SITE(88773), t147144, uint32_t(1)); }); });
double W9_63943 = (16.6 * num(m3_63909)); double h4_63944 = (3.5 * num(m3_63909));
(void)({ const Value t147150 = ({ const Value t147148 = T6_63905; ({ const Value t147149[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t147148, NM(559), SITE(88774), t147149, uint32_t(1)); }); }); set(c2_63906, NM(27), t147150, SITE(88775)); t147150; });
(void)({ const Value t147151 = get(T6_63905, NM(49), SITE(88776)); set(c2_63906, NM(289), t147151, SITE(88777)); t147151; });
(void)({ const double t147152 = 0.7; set(c2_63906, NM(290), Value(t147152), SITE(88778)); t147152; });
(void)({ const Value t147153 = c2_63906; invoke(t147153, NM(119), SITE(88779), nullptr, uint32_t(0)); });
(void)({ const Value t147154 = c2_63906; ({ const Value t147155[] = {Value(((-W9_63943) / 2.0)), Value(((-h4_63944) - (0.4 * num(m3_63909)))), Value(W9_63943), Value(h4_63944)}; invoke(t147154, NM(120), SITE(88780), t147155, uint32_t(4)); }); });
(void)({ const Value t147156 = c2_63906; invoke(t147156, NM(204), SITE(88781), nullptr, uint32_t(0)); });
(void)({ const Value t147157 = c2_63906; invoke(t147157, NM(291), SITE(88782), nullptr, uint32_t(0)); });
(void)({ const Value t147162 = ({ const Value t147158[] = {({ const Value t147159[] = {K2_63903, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t147160 = L5_63908; ({ const Value t147161[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t147160, NM(220), SITE(88783), t147161, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147159, uint32_t(3)); })}; call(css12_63907, undefined, t147158, uint32_t(1)); }); set(c2_63906, NM(27), t147162, SITE(88784)); t147162; });
double g_63945 = Jmax(3.0, double(i32((W9_63943 / 3.2)) | i32(0.0)));
{ double e_63946 = 0.0;
for (; (e_63946 < Jmin(g_63945, 7.0)); (e_63946 = (e_63946 + 1.0))) {
(void)({ const Value t147164 = c2_63906; ({ const Value t147165[] = {Value((((-W9_63943) * 0.44) + (((e_63946 * W9_63943) * 0.88) / Jmin(g_63945, 7.0)))), Value(((-h4_63944) * 0.86)), Value((((W9_63943 * 0.88) / Jmin(g_63945, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_63944 * 0.36)))}; invoke(t147164, NM(46), SITE(88785), t147165, uint32_t(4)); }); });
} }
if (!truthy(j_63938)) {
{
(void)({ const Value t147167 = ({ const Value t147166[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_63908, NM(65), SITE(88786))))))}; call(css12_63907, undefined, t147166, uint32_t(2)); }); set(c2_63906, NM(27), t147167, SITE(88787)); t147167; });
(void)({ const Value t147168 = c2_63906; ({ const Value t147169[] = {Value((((num(dir_63913) * W9_63943) / 2.0) - 1.0)), Value(((-h4_63944) * 0.4)), Value(2.0), Value(1.6)}; invoke(t147168, NM(46), SITE(88788), t147169, uint32_t(4)); }); });
}
}
(void)({ const Value t147170 = c2_63906; invoke(t147170, NM(40), SITE(88789), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ruin 45593
Value w10012(const Call& c) { (void)c;     Value K2_65167 = c[0]; Value i_65168 = c[1]; Value T6_65169 = c[2]; 
double g_65170 = (num(({ const Value t150966 = K2_65167; ({ const Value t150967[] = {Value(0.5), get(T6_65169, NM(302), SITE(91349))}; invoke(t150966, NM(34), SITE(91350), t150967, uint32_t(2)); }); })) * 1.2); Value P15_65171 = f477(K2_65167, T6_65169, made(SHAPE(1565), {Value(g_65170), Value((less(({ const Value t150968 = T6_65169; ({ const Value t150969[] = {Value(1.0)}; invoke(t150968, NM(61), SITE(91351), t150969, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65172 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t150970 = P15_65171; ({ const Value t150971[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_65169, NM(1405), SITE(91352))}; invoke(t150970, NM(562), SITE(91353), t150971, uint32_t(2)); }); });
(void)({ const Value t150972 = P15_65171; ({ const Value t150973[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_65172}; invoke(t150972, NM(562), SITE(91354), t150973, uint32_t(2)); }); });
(void)({ const Value t150974 = P15_65171; ({ const Value t150975[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_65172}; invoke(t150974, NM(562), SITE(91355), t150975, uint32_t(2)); }); });
(void)({ const Value t150976 = P15_65171; ({ const Value t150977[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_65172}; invoke(t150976, NM(562), SITE(91356), t150977, uint32_t(2)); }); });
(void)({ const Value t150978 = P15_65171; ({ const Value t150979[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1569), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t150978, NM(569), SITE(91357), t150979, uint32_t(10)); }); });
(void)({ const Value t150980 = P15_65171; ({ const Value t150981[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1569), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t150980, NM(569), SITE(91358), t150981, uint32_t(10)); }); });
(void)({ const Value t150982 = P15_65171; ({ const Value t150983[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1569), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t150982, NM(569), SITE(91359), t150983, uint32_t(10)); }); });
(void)({ const Value t150984 = P15_65171; ({ const Value t150985[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t150984, NM(215), SITE(91360), t150985, uint32_t(2)); }); });
(void)({ const Value t150986 = P15_65171; ({ const Value t150987[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t150986, NM(574), SITE(91361), t150987, uint32_t(5)); }); });
(void)({ const Value t150988 = P15_65171; ({ const Value t150989[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t150988, NM(574), SITE(91362), t150989, uint32_t(5)); }); });
(void)({ const Value t150990 = P15_65171; ({ const Value t150991[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_65171, NM(190), SITE(91363)), Value(0.8)}; invoke(t150990, NM(210), SITE(91364), t150991, uint32_t(3)); }); });
double t_65173 = (num(get(K2_65167, NM(502), SITE(91365))) * 3.0);
(void)({ const Value t150992 = P15_65171; ({ const Value t150993[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_65173))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_65173))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t150992, NM(562), SITE(91366), t150993, uint32_t(2)); }); });
(void)({ const Value t150994 = P15_65171; ({ const Value t150995[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t150994, NM(567), SITE(91367), t150995, uint32_t(3)); }); });
return undefined;
}
// lookOf2 46406
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value w_65704 = c[0]; Value X_65705 = c[1]; Value i_65706 = c[2]; 
Value c2_65707 = ({ const Value t152291 = w_65704; ({ const Value t152292[] = {X_65705}; invoke(t152291, NM(480), SITE(92137), t152292, uint32_t(1)); }); }); Value own9_65708 = ({ Value t152293 = G.LOOK2_1407; element(t152293, get(c2_65707, NM(199), SITE(92138))); });
if (truthy(own9_65708)) {
return own9_65708;
}
Value q2_65709 = get(({ const Value t152297 = ({ const Value t152294 = w_65704; ({ const Value t152295[] = {(less(X_65705, Value((num(({ Value t152296 = get(c2_65707, NM(486), SITE(92141)); add(t152296, get(c2_65707, NM(101), SITE(92142))); })) / 2.0)), 0) ? Value((num(get(c2_65707, NM(486), SITE(92139))) - 1.0)) : add(get(c2_65707, NM(101), SITE(92140)), Value(1.0)))}; invoke(t152294, NM(480), SITE(92143), t152295, uint32_t(1)); }); }); truthy(t152297) ? t152297 : Value(object()); }), NM(199), SITE(92144));
return (less(({ const Value t152299[] = {get(w_65704, NM(492), SITE(92145)), Value(1730.0), i_65706}; call(G.hash_268, undefined, t152299, uint32_t(3)); }), Value(0.3), 0) ? TX(614) : ({ const Value t152298 = element(G.LOOK2_1407, q2_65709); truthy(t152298) ? t152298 : TX(614); }));
}
// chemistAt 46626
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value world_65740 = c[0]; Value t_65741 = c[1]; 
if (({ Value t152331 = get(t_65741, NM(2927), SITE(92166)); equal(t152331, ({ 0.0; undefined; })); })) {
{
double G22_65742 = 60.0; double mid6_65743 = Jround(((num(({ Value t152332 = get(t_65741, NM(103), SITE(92167)); add(t152332, get(t_65741, NM(101), SITE(92168))); })) / 2.0) / G22_65742));
(void)({ const Value t152339 = (!truthy(({ const Value t152338[] = {world_65740, get(t_65741, NM(103), SITE(92171))}; call(G.firstOld_1423, undefined, t152338, uint32_t(2)); })) ? null : ({ const Value t152337 = ({ const Value t152335 = ({ const Value t152333 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t152334[] = {Value(function(w10105, "", 1, {Value(mid6_65743)}, 2))}; invoke(t152333, NM(16), SITE(92169), t152334, uint32_t(1)); }); }); ({ const Value t152336[] = {Value(function(w10106, "", 1, {world_65740, Value(G22_65742)}, 2))}; invoke(t152335, NM(208), SITE(92170), t152336, uint32_t(1)); }); }); !t152337.none() ? t152337 : null; })); set(t_65741, NM(2927), t152339, SITE(92172)); t152339; });
}
}
return get(t_65741, NM(2927), SITE(92173));
}
// tuk 49989
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66609 = c[0]; 
return listed({({ Value t154284 = G.CARS_1592; element(t154284, add(TX(175), (equal(r4_66609, TX(178)) ? TX(2) : r4_66609))); })});
}
// run 51481
Value w10408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66932 = c[0]; Value s2_66933 = c[1]; Value v_66934 = c[2]; 
Value T6_66935 = get(self, NM(790), SITE(94179)); Value c2_66936 = get(self, NM(2971), SITE(94180));
(void)({ const Value t155157 = c2_66936; const Value t155159 = get(t155157, NM(174), SITE(94181)); const Value t155160 = add(t155159, dt_66932); set(t155157, NM(174), t155160, SITE(94182)); t155160; });
(void)({ const Value t155163 = ({ const Value t155161 = get(c2_66936, NM(117), SITE(94183)); ({ const Value t155162[] = {Value(function(w10409, "", 1, {T6_66935}, 2))}; invoke(t155161, NM(70), SITE(94184), t155162, uint32_t(1)); }); }); set(c2_66936, NM(117), t155163, SITE(94185)); t155163; });
Value cops_66937 = ({ const Value t155164 = get(c2_66936, NM(117), SITE(94186)); ({ const Value t155165[] = {Value(function(w10410, "", 1, {}, 2))}; invoke(t155164, NM(70), SITE(94187), t155165, uint32_t(1)); }); }); Value last4_66938 = ({ Value t155166 = get(c2_66936, NM(117), SITE(94188)); element(t155166, (num(lengthOf(get(c2_66936, NM(117), SITE(94189)), SITE(94190))) - 1.0)); });
if (!truthy(lengthOf(cops_66937, SITE(94191)))) {
{
(void)({ const Value t155167 = null; set(self, NM(2971), t155167, SITE(94192)); t155167; });
return undefined;
}
}
for (Walk t155168(get(T6_66935, NM(117), SITE(94193))); t155168.next();) { Value o_66942 = t155168.now();
if (((({ Value t155169 = get(o_66942, NM(370), SITE(94194)); equal(t155169, get(c2_66936, NM(370), SITE(94195))); }) && !truthy(get(o_66942, NM(845), SITE(94196)))) && !truthy(get(o_66942, NM(780), SITE(94197))))) {
for (Walk t155170(get(c2_66936, NM(117), SITE(94198))); t155170.next();) { Value q2_66943 = t155170.now();
{
double x_66944 = ({ double t155172 = ({ Value t155171 = get(o_66942, NM(103), SITE(94199)); (num(t155171) - num(get(q2_66943, NM(103), SITE(94200)))); }); (t155172 * num(get(c2_66936, NM(370), SITE(94201)))); });
if (((x_66944 > (-14.0)) && (x_66944 < (num(get(q2_66943, NM(296), SITE(94202))) * 5.5)))) {
{
(void)({ const double t155174 = Jmax(num(({ const Value t155173 = get(o_66942, NM(2958), SITE(94203)); truthy(t155173) ? t155173 : Value(0.0); })), 0.8); set(o_66942, NM(2958), Value(t155174), SITE(94204)); t155174; });
break;
}
}
}
}
}
}

if (less(get(c2_66936, NM(370), SITE(94205)), Value(0.0), 0)) {
(void)f10411(get(c2_66936, NM(789), SITE(94206)), c2_66936);
}
if (less(get(c2_66936, NM(370), SITE(94207)), Value(0.0), 1)) {
{
Value tail4_66950 = ({ const Value t155175 = cops_66937; ({ const Value t155176[] = {Value(function(w10412, "", 1, {s2_66933}, 2))}; invoke(t155175, NM(208), SITE(94208), t155176, uint32_t(1)); }); });
(void)({ const Value t155177 = (truthy(tail4_66950) ? add(get(c2_66936, NM(1499), SITE(94209)), dt_66932) : Value(0.0)); set(c2_66936, NM(1499), t155177, SITE(94210)); t155177; });
if ((!truthy(get(c2_66936, NM(442), SITE(94211))) && (({ Value t155178 = add(v_66934, Value(7.0)); less(t155178, get(c2_66936, NM(13), SITE(94212)), 1); }) || ({ Value t155180 = get(c2_66936, NM(1499), SITE(94213)); less(t155180, Value((truthy(({ const Value t155179 = tail4_66950; !truthy(t155179) ? t155179 : Value(((num(get(tail4_66950, NM(296), SITE(94214))) - num(v_66934)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t155181 = true; set(c2_66936, NM(442), Value(t155181), SITE(94215)); t155181; });
}
if (truthy(get(c2_66936, NM(442), SITE(94216)))) {
for (Walk t155182(get(c2_66936, NM(117), SITE(94217))); t155182.next();) { Value o_66952 = t155182.now();
{
if (({ Value t155184 = get(o_66952, NM(103), SITE(94218)); less(t155184, Value(({ double t155183 = (num(s2_66933) - 9.0); (t155183 - (Jpow(Jmax(0.0, (num(get(o_66952, NM(296), SITE(94219))) - num(v_66934))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t155185 = 1.0; set(o_66952, NM(1135), Value(t155185), SITE(94220)); t155185; });
} else {
if (({ Value t155186 = get(o_66952, NM(103), SITE(94221)); less(t155186, Value((num(s2_66933) - 5.0)), 1); })) {
(void)({ const double t155187 = 0.0; set(o_66952, NM(1135), Value(t155187), SITE(94222)); t155187; });
}
}
}
}
}
if (!truthy(get(c2_66936, NM(442), SITE(94223)))) {
{
Value V5_66953 = ({ const Value t155188[] = {Value(({ Value t155189 = get(c2_66936, NM(789), SITE(94224)); Jmax(num(t155189), num(add(v_66934, Value(13.0)))); })), Value(25.0), get(c2_66936, NM(13), SITE(94225))}; call(G.clamp4_264, undefined, t155188, uint32_t(3)); });
for (Walk t155190(get(c2_66936, NM(117), SITE(94226))); t155190.next();) { Value o_66954 = t155190.now();
if ((({ Value t155191 = get(o_66954, NM(103), SITE(94227)); less(t155191, add(s2_66933, Value(60.0)), 0); }) && !truthy(get(o_66954, NM(822), SITE(94228))))) {
(void)({ const Value t155193 = ({ const Value t155192 = V5_66953; set(o_66954, NM(440), t155192, SITE(94229)); t155192; }); set(o_66954, NM(735), t155193, SITE(94230)); t155193; });
}
}
(void)f10411(V5_66953, c2_66936);
}
}
if (truthy(({ const Value t155195 = get(c2_66936, NM(442), SITE(94231)); !truthy(t155195) ? t155195 : Value(({ Value t155194 = get(last4_66938, NM(103), SITE(94232)); less(t155194, Value((num(s2_66933) - 420.0)), 0); })); }))) {
{
for (Walk t155196(get(c2_66936, NM(117), SITE(94233))); t155196.next();) { Value o_66955 = t155196.now();
if (truthy(get(o_66955, NM(1135), SITE(94234)))) {
(void)({ const double t155197 = 0.0; set(o_66955, NM(57), Value(t155197), SITE(94235)); t155197; });
}
}
}
}
if (truthy(({ const Value t155203 = ({ const Value t155198 = get(c2_66936, NM(117), SITE(94236)); ({ const Value t155199[] = {Value(function(w10413, "", 1, {s2_66933}, 2))}; invoke(t155198, NM(597), SITE(94237), t155199, uint32_t(1)); }); }); truthy(t155203) ? t155203 : ({ const bool t155202 = less(get(c2_66936, NM(174), SITE(94238)), Value(240.0), 1); !t155202 ? Value(t155202) : ({ const Value t155200 = get(c2_66936, NM(117), SITE(94239)); ({ const Value t155201[] = {Value(function(w10414, "", 1, {s2_66933}, 2))}; invoke(t155200, NM(597), SITE(94240), t155201, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t155205 = ({ const Value t155204 = self; invoke(t155204, NM(1383), SITE(94241), nullptr, uint32_t(0)); }); less(t155205, get(get(get(T6_66935, NM(790), SITE(94242)), NM(2971), SITE(94243)), NM(101), SITE(94244)), 0); })) {
(void)({ const Value t155206 = self; ({ const Value t155207[] = {s2_66933, v_66934, c2_66936}; invoke(t155206, NM(142), SITE(94245), t155207, uint32_t(3)); }); });
}
for (Walk t155208(get(c2_66936, NM(117), SITE(94246))); t155208.next();) { Value o_66958 = t155208.now();
{
Value i_66959 = ({ const Value t155209 = get(T6_66935, NM(117), SITE(94247)); ({ const Value t155210[] = {o_66958}; invoke(t155209, NM(229), SITE(94248), t155210, uint32_t(1)); }); });
if ((less(i_66959, Value(0.0), 3) && ({ Value t155211 = get(o_66958, NM(103), SITE(94249)); less(t155211, add(s2_66933, Value(200.0)), 1); }))) {
(void)({ const Value t155212 = get(T6_66935, NM(117), SITE(94250)); ({ const Value t155213[] = {i_66959, Value(1.0)}; invoke(t155212, NM(526), SITE(94251), t155213, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155214 = null; set(self, NM(2971), t155214, SITE(94252)); t155214; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t155215 = get(c2_66936, NM(117), SITE(94253)); ({ const Value t155216[] = {Value(function(w10415, "", 1, {s2_66933}, 2))}; invoke(t155215, NM(597), SITE(94254), t155216, uint32_t(1)); }); }))) {
{
for (Walk t155217(get(c2_66936, NM(117), SITE(94255))); t155217.next();) { Value o_66961 = t155217.now();
{
Value i_66962 = ({ const Value t155218 = get(T6_66935, NM(117), SITE(94256)); ({ const Value t155219[] = {o_66961}; invoke(t155218, NM(229), SITE(94257), t155219, uint32_t(1)); }); });
if (less(i_66962, Value(0.0), 3)) {
(void)({ const Value t155220 = get(T6_66935, NM(117), SITE(94258)); ({ const Value t155221[] = {i_66962, Value(1.0)}; invoke(t155220, NM(526), SITE(94259), t155221, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155222 = null; set(self, NM(2971), t155222, SITE(94260)); t155222; });
}
}
}
return undefined;
}
// constructor 52053
Value w10471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67241 = c[0]; 
(void)({ const Value t155962 = T6_67241; set(self, NM(790), t155962, SITE(95070)); t155962; });
(void)({ const Value t155963 = Value(array()); set(self, NM(117), t155963, SITE(95071)); t155963; });
(void)({ const Value t155964 = listed({Value(0.0), Value(0.0)}); set(self, NM(3003), t155964, SITE(95072)); t155964; });
(void)({ const double t155965 = 0.0; set(self, NM(158), Value(t155965), SITE(95073)); t155965; });
return self;
}
// function 52645
Value w10528(const Call& c) { (void)c;   const Value e_67564 = c.fn->held_()[0];  Value x_67574 = c[0]; 
return Value(!equal(x_67574, e_67564));
}
// takes 54441
Value w10668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68376 = c[0]; Value D11_68377 = c[1]; Value up6_68378 = c[2]; Value u0_68379 = c[3]; 
double acc_68380 = (less(get(o_68376, NM(85), SITE(98399)), Value(6.0), 1) ? 0.8 : 1.6); double w_68381 = Jmax(0.0, Jmin(num(up6_68378), num(u0_68379))); double t_68382 = ((num(up6_68378) - w_68381) / acc_68380); double x_68383 = ((num(add(up6_68378, Value(w_68381))) / 2.0) * t_68382); double T6_68384 = (less(Value(x_68383), D11_68377, 1) ? ((std::sqrt(((w_68381 * w_68381) + ((2.0 * acc_68380) * num(D11_68377)))) - w_68381) / acc_68380) : (t_68382 + ((num(D11_68377) - x_68383) / num(up6_68378))));
return listed({Value(T6_68384), Value((truthy(({ const Value t159220[] = {o_68376}; call(G.slimmer_1759, undefined, t159220, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t159218[] = {made(SHAPE(1664), {get(o_68376, NM(85), SITE(98400)), ({ Value t159219 = get(o_68376, NM(296), SITE(98401)); add(t159219, Value((num(up6_68378) * 0.6))); })})}; call(G.slide_1707, undefined, t159218, uint32_t(1)); }))))))))});
}
// function 54532
Value w10680(const Call& c) { (void)c;   Box* x_68432 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_68430 = c.fn->held_()[1];  Value q2_68437 = c[0]; 
return Value(((({ Value t159329 = get(q2_68437, NM(3078), SITE(98521)); equal(t159329, x_68432->v); }) && !equal(q2_68437, o_68430)) && ({ Value t159330 = get(q2_68437, NM(103), SITE(98522)); less(t159330, get(o_68430, NM(103), SITE(98523)), 1); })));
}
// peak 55552
Value w10723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68814 = c[0]; 
Value p_68815 = ({ const Value t160821 = get(self, NM(2692), SITE(100502)); ({ const Value t160822[] = {i_68814}; invoke(t160821, NM(75), SITE(100503), t160822, uint32_t(1)); }); });
if (!truthy(p_68815)) {
{
if (less(get(get(self, NM(2692), SITE(100504)), NM(111), SITE(100505)), Value(80.0), 1)) {
(void)({ const Value t160823 = get(self, NM(2692), SITE(100506)); invoke(t160823, NM(530), SITE(100507), nullptr, uint32_t(0)); });
}
(void)({ const Value t160824 = get(self, NM(2692), SITE(100508)); ({ const Value t160825[] = {i_68814, (p_68815 = ({ Value t160826 = get(self, NM(1723), SITE(100509)); Value t160827 = get(self, NM(126), SITE(100510)); Value t160828 = get(self, NM(329), SITE(100511)); f903(t160826, t160827, i_68814, t160828, get(self, NM(557), SITE(100512))); }))}; invoke(t160824, NM(76), SITE(100513), t160825, uint32_t(2)); }); });
}
}
return p_68815;
}
// function 56150
Value w10778(const Call& c) { (void)c;   const Value o_68989 = c.fn->held_()[0]; const Value u_68996 = c.fn->held_()[1];   
return add(add(o_68989, u_68996), Value(0.2));
}
// ease3 56537
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value x_69432 = c[0]; Value a2_69433 = c[1]; Value b_69434 = c[2]; 
Value u_69435 = ({ const Value t161951[] = {Value(({ double t161952 = (num(x_69432) - num(a2_69433)); (t161952 / (num(b_69434) - num(a2_69433))); }))}; call(G.lim_1850, undefined, t161951, uint32_t(1)); });
return Value(({ double t161953 = (num(u_69435) * num(u_69435)); (t161953 * (3.0 - (2.0 * num(u_69435)))); }));
}
// hold 56686
Value w10929(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// scratch 56729
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value t_69566 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t162176[] = {Value((num(t_69566) * 13.0))}; call(G.sin3_1842, undefined, t162176, uint32_t(1)); })))))}), G.E_1856, Value(0.12), Value(0.02)});
}
// P6 59581
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69741 = c[0]; 
return (G.DOM4_1923 ? ({ const Value t162454[] = {s2_69741}; construct(global(NM(274), SITE(101132)), t162454, uint32_t(1)); }) : s2_69741);
}
// function 60891
Value w11068(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_69952 = c.fn->held_()[0]; const Value n3_69951 = c.fn->held_()[1]; const double m3_69953 = num(c.fn->held_()[2]);  Value __69960 = c[0]; Value i_69961 = c[1]; 
return ({ const Value t162843 = self; ({ const Value t162844[] = {Value(f11067(i_69961, n3_69951, m3_69953)), side8_69952}; invoke(t162843, NM(2526), SITE(101380), t162844, uint32_t(2)); }); });
}
// function 61415
Value w11154(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70254 = c.fn->held_()[0];  Value a2_70257 = c[0]; 
return Value(((((((!truthy(get(a2_70257, NM(1135), SITE(101867))) && !truthy(get(a2_70257, NM(1158), SITE(101868)))) && !truthy(get(a2_70257, NM(1143), SITE(101869)))) && less(({ const Value t163498[] = {Value((num(get(a2_70257, NM(7), SITE(101870))) - num(D11_70254)))}; call(G.abs6_2049, undefined, t163498, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70257, NM(493), SITE(101871)), Value(23.5), 1)) && less(get(a2_70257, NM(493), SITE(101872)), Value(26.3), 0)) && (({ Value t163499 = get(a2_70257, NM(496), SITE(101873)); !equal(t163499, ({ 0.0; undefined; })); }) || (less(get(a2_70257, NM(493), SITE(101874)), Value(24.6), 1) && less(get(a2_70257, NM(493), SITE(101875)), Value(25.5), 0)))));
}
// inside13 61528
Value f11169(Value S44_70294, Value k_70297) { 
return lengthOf(({ const Value t163699 = get(S44_70294, NM(117), SITE(102064)); ({ const Value t163700[] = {Value(function(w11170, "", 1, {k_70297}, 2))}; invoke(t163699, NM(70), SITE(102065), t163700, uint32_t(1)); }); }), SITE(102066));
}
// laneZ 62437
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value d_70613 = c[0]; Value off3_70614 = c[1]; 
return Value((30.0 - num(({ const Value t164724[] = {d_70613, off3_70614}; call(G.lat_2008, undefined, t164724, uint32_t(2)); }))));
}
// reach4 63401
Value w11297(const Call& c) { Globals& G = *now_; (void)c;     Value S44_70914 = c[0]; Value name_70915 = c[1]; 
Value w_70916 = ({ const Value t165789 = G.WIDE4_2121; ({ const Value t165790[] = {element(S44_70914, name_70915)}; invoke(t165789, NM(75), SITE(103596), t165790, uint32_t(1)); }); });
if (({ Value t165791 = w_70916; equal(t165791, ({ 0.0; undefined; })); })) {
{
(void)(w_70916 = Value(0.6));
for (Walk t165792(listed({element(S44_70914, name_70915), element(S44_70914, add(name_70915, TX(536)))})); t165792.next();) { Value l_70917 = t165792.now();
for (Walk t165793(({ const Value t165794 = l_70917; truthy(t165794) ? t165794 : Value(array()); })); t165793.next();) { Value g_70918 = t165793.now();
for (Walk t165795((truthy(get(g_70918, NM(51), SITE(103598))) ? get(g_70918, NM(51), SITE(103597)) : listed({g_70918}))); t165795.next();) { Value q2_70919 = t165795.now();
for (Walk t165796(q2_70919); t165796.next();) { Value p_70920 = t165796.now();
(void)(w_70916 = Value(({ Value t165797 = w_70916; double t165798 = (std::fabs(num(element(p_70920, 0.0))) + 0.02); Jmax(Jmax(num(t165797), t165798), (less(lengthOf(p_70920, SITE(103599)), Value(2.0), 1) ? (std::fabs(num(element(p_70920, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t165799 = G.WIDE4_2121; ({ const Value t165800[] = {element(S44_70914, name_70915), w_70916}; invoke(t165799, NM(76), SITE(103600), t165800, uint32_t(2)); }); });
}
}
return w_70916;
}
// group3 64949
Value w11336(const Call& c) { (void)c;     Value S44_71044 = c[0]; Value who3_71045 = c[1]; Value n3_71046 = c[2]; Value t166393 = c[3]; if (t166393.undef()) t166393 = TX(13); Value from4_71047 = t166393; Value t166394 = c[4]; if (t166394.undef()) t166394 = Value(0.9); Value gap3_71048 = t166394; 
return ({ const Value t166395 = global(NM(122), SITE(104031)); ({ const Value t166396[] = {made(SHAPE(6), {n3_71046}), Value(function(w11337, "", 2, {S44_71044, who3_71045, from4_71047, gap3_71048}, 2))}; invoke(t166395, NM(123), SITE(104032), t166396, uint32_t(2)); }); });
}
// function 68665
Value w11449(const Call& c) { (void)c;     Value a2_71364 = c[0]; 
return Value(({ const double t168512 = 1.0; set(a2_71364, NM(370), Value(t168512), SITE(105542)); t168512; }));
}
// loop 69924
Value w11528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71616 = c[0]; Value a2_71617 = c[1]; Value t169362 = c[2]; if (t169362.undef()) t169362 = Value((-16.0)); Value dB_71618 = t169362; 
Value q2_71619 = made(SHAPE(1789), {k_71616, dB_71618, a2_71617, self});
(void)({ const Value t169363 = get(get(self, NM(1083), SITE(106241)), NM(3143), SITE(106242)); ({ const Value t169364[] = {q2_71619}; invoke(t169363, NM(307), SITE(106243), t169364, uint32_t(1)); }); });
return Value(function(w11529, "", 0, {q2_71619, self}, 2));
}
// start 70195
Value w11562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R6_71731 = get(self, NM(1383), SITE(106708));
(void)({ const Value t169808 = self; Value t169807 = get(t169808, NM(113), SITE(106709)); if (!truthy(t169807)) { t169807 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R6_71731, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R6_71731, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R6_71731, undefined, nullptr, uint32_t(0))))))}); set(t169808, NM(113), t169807, SITE(106710)); } t169807; });
(void)({ const double t169809 = (5.0 + (12.0 * num(call(R6_71731, undefined, nullptr, uint32_t(0))))); set(self, NM(359), Value(t169809), SITE(106711)); t169809; });
(void)({ const Value t169810 = null; set(self, NM(2282), t169810, SITE(106712)); t169810; });
Value P15_71732 = get(self, NM(1136), SITE(106713));
(void)({ const Value t169813 = (equal(get(P15_71732, NM(83), SITE(106715)), TX(55)) ? ({ const Value t169811 = G.TABLES_2104; ({ const Value t169812[] = {Value(function(w11563, "", 1, {}, 2))}; invoke(t169811, NM(16), SITE(106714), t169812, uint32_t(1)); }); }) : Value(array())); set(self, NM(1663), t169813, SITE(106716)); t169813; });
if (truthy(get(P15_71732, NM(673), SITE(106717)))) {
{
(void)({ const Value t169816 = ({ const Value t169814[] = {self, get(P15_71732, NM(673), SITE(106718)), ({ const Value t169815 = get(P15_71732, NM(492), SITE(106719)); truthy(t169815) ? t169815 : Value(1.0); })}; construct(G.Room_2058, t169814, uint32_t(3)); }); set(self, NM(673), t169816, SITE(106720)); t169816; });
Value S44_71735 = ({ const Value t169818 = ({ const Value t169817[] = {self, made(SHAPE(1799), {TX(1589), Value((-1.0)), Value(true)}), made(SHAPE(287), {get(P15_71732, NM(1073), SITE(106721)), Value(24.0)})}; construct(G.Scene_2204, t169817, uint32_t(3)); }); set(self, NM(3148), t169818, SITE(106722)); t169818; });
(void)({ const Value t169819 = S44_71735; ({ const Value t169820[] = {({ const Value t169821 = get(self, NM(673), SITE(106723)); ({ const Value t169822[] = {S44_71735}; invoke(t169821, NM(1285), SITE(106724), t169822, uint32_t(1)); }); })}; invoke(t169819, NM(453), SITE(106725), t169820, uint32_t(1)); }); });
}
}
Value E2_71733 = get(self, NM(746), SITE(106726));
if (({ Value t169823 = call(R6_71731, undefined, nullptr, uint32_t(0)); less(t169823, Value((0.5 + (0.45 * num(E2_71733)))), 0); })) {
(void)({ const Value t169824 = self; invoke(t169824, NM(1291), SITE(106727), nullptr, uint32_t(0)); });
}
if (({ Value t169825 = call(R6_71731, undefined, nullptr, uint32_t(0)); less(t169825, Value(((0.4 * num(E2_71733)) - 0.1)), 0); })) {
(void)({ const Value t169826 = self; invoke(t169826, NM(1291), SITE(106728), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 70450
Value w11618(const Call& c) { (void)c;   const Value P15_71932 = c.fn->held_()[0]; const Value a2_71931 = c.fn->held_()[1];  Value K2_71933 = c[0]; 
Value X_71934 = ({ Value t170299 = get(P15_71932, NM(103), SITE(107157)); add(t170299, get(a2_71931, NM(7), SITE(107158))); }); double m3_71935 = ({ Value t170301 = get(K2_71933, NM(116), SITE(107159)); (num(t170301) / num(({ Value t170300 = get(a2_71931, NM(493), SITE(107160)); add(t170300, get(K2_71933, NM(587), SITE(107161))); }))); });
return listed({get(a2_71931, NM(493), SITE(107162)), Value(function(w11619, "", 0, {K2_71933, a2_71931, X_71934, Value(m3_71935)}, 2))});
}
// alone 70456
Value w11620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71936 = c[0]; Value a2_71937 = c[1]; 
Value P15_71938 = get(self, NM(1136), SITE(107170));
if (!truthy(P15_71938)) {
return undefined;
}
(void)({ Value t170324 = ({ Obj* t170311 = object(2); copyInto(t170311, K2_71936); t170311->put(NM(1083), self); Value{t170311}; }); Value t170325 = ({ const Value t170312 = K2_71936; ({ const Value t170313[] = {({ Value t170314 = get(P15_71938, NM(103), SITE(107171)); add(t170314, get(a2_71937, NM(7), SITE(107172))); }), get(a2_71937, NM(493), SITE(107173))}; invoke(t170312, NM(592), SITE(107174), t170313, uint32_t(2)); }); }); Value t170326 = ({ const Value t170315 = K2_71936; ({ const Value t170316[] = {({ Value t170321 = ({ const Value t170317 = get(K2_71936, NM(500), SITE(107175)); ({ const Value t170318[] = {({ Value t170319 = get(P15_71938, NM(103), SITE(107176)); add(t170319, get(a2_71937, NM(7), SITE(107177))); })}; invoke(t170317, NM(42), SITE(107178), t170318, uint32_t(1)); }); }); add(t170321, ({ const Value t170320 = get(a2_71937, NM(145), SITE(107179)); truthy(t170320) ? t170320 : Value(0.0); })); }), get(a2_71937, NM(493), SITE(107180))}; invoke(t170315, NM(593), SITE(107181), t170316, uint32_t(2)); }); }); f1916(t170324, a2_71937, t170325, t170326, ({ Value t170323 = get(K2_71936, NM(116), SITE(107182)); (num(t170323) / num(({ Value t170322 = get(a2_71937, NM(493), SITE(107183)); add(t170322, get(K2_71936, NM(587), SITE(107184))); }))); })); });
return undefined;
}
// flag 70966
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72498 = c[0]; Value a2_72499 = c[1]; Value x_72500 = c[2]; Value y_72501 = c[3]; Value m3_72502 = c[4]; Value t_72503 = c[5]; 
Value P15_72504 = ({ const Value t171131[] = {K2_72498, a2_72499, x_72500, y_72501, m3_72502}; call(G.pen2_2212, undefined, t171131, uint32_t(5)); });
(void)({ const Value t171132 = P15_72504; ({ const Value t171133[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t171134[] = {TX(2160)}; call(t_72503, undefined, t171134, uint32_t(1)); })}; invoke(t171132, NM(49), SITE(107615), t171133, uint32_t(2)); }); });
(void)({ const Value t171135 = P15_72504; ({ const Value t171136[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_72498, NM(502), SITE(107616))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_72498, NM(502), SITE(107617))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t171137[] = {({ const Value t171138 = get(a2_72499, NM(512), SITE(107618)); truthy(t171138) ? t171138 : TX(1284); })}; call(t_72503, undefined, t171137, uint32_t(1)); }), Value(false)}; invoke(t171135, NM(581), SITE(107619), t171136, uint32_t(3)); }); });
return undefined;
}
// creeper 72586
Value w11795(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2420;
}
// pan 72609
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2462;
}
// blank 74794
Value w11950(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1848), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2336)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// name 74985
Value w11972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73768 = get(self, NM(1286), SITE(109535)); Value n3_73769 = get(self, NM(219), SITE(109536)); Value names6_73770 = made(SHAPE(1851), {TX(12031), TX(12051), TX(12052), TX(12043)});
if (truthy(({ const Value t173939 = ({ const Value t173938 = o_73768; !truthy(t173938) ? t173938 : Value(less(get(o_73768, NM(489), SITE(109537)), Value(0.05), 1)); }); !truthy(t173939) ? t173939 : Value(((equal(n3_73769, TX(12042)) || equal(n3_73769, TX(12041))) || equal(n3_73769, TX(12043)))); }))) {
return (less(get(o_73768, NM(1102), SITE(109538)), Value(0.5), 1) ? (equal(n3_73769, TX(12043)) ? TX(12053) : TX(12048)) : n3_73769);
}
return ({ const Value t173940 = element(names6_73770, n3_73769); truthy(t173940) ? t173940 : n3_73769; });
}
// swarm 76469
Value w12086(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_74378 = num(c.fn->held_()[0]); const Value css12_74354 = c.fn->held_()[1]; const Value mixc18_74355 = c.fn->held_()[2]; const Value L5_74356 = c.fn->held_()[3]; const Value air_74370 = c.fn->held_()[4]; const Value c2_74353 = c.fn->held_()[5]; const Value time_74358 = c.fn->held_()[6]; const Value q2_74352 = c.fn->held_()[7]; const double slim4_74367 = num(c.fn->held_()[8]); const double m3_74361 = num(c.fn->held_()[9]); const Value K2_74351 = c.fn->held_()[10]; const Value z_74360 = c.fn->held_()[11]; const Value G22_74362 = c.fn->held_()[12];  Value front7_74392 = c[0]; 
if ((dusty2_74378 < 0.05)) {
return undefined;
}
double n3_74393 = Jround(((34.0 * num(get(get(self, NM(296), SITE(111410)), NM(802), SITE(111411)))) + 8.0));
(void)({ const Value t176242 = ({ const Value t176240[] = {({ const Value t176241[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_74356, NM(579), SITE(111412)), Value((num(air_74370) * 0.6))}; call(mixc18_74355, undefined, t176241, uint32_t(3)); }), Value((0.95 * dusty2_74378))}; call(css12_74354, undefined, t176240, uint32_t(2)); }); set(c2_74353, NM(27), t176242, SITE(111413)); t176242; });
(void)({ const Value t176243 = c2_74353; invoke(t176243, NM(119), SITE(111414), nullptr, uint32_t(0)); });
{ double i_74394 = 0.0;
for (; (i_74394 < n3_74393); (i_74394 = (i_74394 + 1.0))) {
{
double w_74395 = (1.9 / (1.0 + (0.5 * num(({ const Value t176245[] = {Value(i_74394), Value(81.0)}; call(G.hash_268, undefined, t176245, uint32_t(2)); }))))); double a2_74396 = ({ double t176248 = (num(time_74358) * w_74395); (t176248 + ({ Value t176247 = ({ const Value t176246[] = {Value(i_74394), Value(82.0)}; call(G.hash_268, undefined, t176246, uint32_t(2)); }); (num(t176247) * G.TAU27_2380); })); }); bool F6_74397 = (std::sin(a2_74396) > 0.0);
if (!equal(Value(F6_74397), front7_74392)) {
continue;
}
double h4_74398 = ({ double t176251 = (150.0 * Jpow(num(({ const Value t176249[] = {Value(i_74394), Value(83.0)}; call(G.hash_268, undefined, t176249, uint32_t(2)); })), 1.7)); (t176251 + (12.0 * std::sin(({ double t176250 = (num(time_74358) * 0.8); (t176250 + i_74394); })))); }); double R6_74399 = (((({ Value t176253 = get(q2_74352, NM(61), SITE(111415)); (num(t176253) * (1.2 + (1.5 * num(({ const Value t176252[] = {Value(i_74394), Value(84.0)}; call(G.hash_268, undefined, t176252, uint32_t(2)); }))))); }) + (0.16 * h4_74398)) * slim4_74367) + 6.0); Value x_74400 = add(f12080(Value(h4_74398), K2_74351, q2_74352, time_74358, z_74360), Value(((std::cos(a2_74396) * R6_74399) * m3_74361))); double y_74401 = (num(f12081(Value(h4_74398), K2_74351, G22_74362, z_74360)) - (((std::sin(a2_74396) * R6_74399) * 0.16) * m3_74361)); double s2_74402 = Jmax(0.7, ({ double t176255 = ((1.2 + (3.0 * num(({ const Value t176254[] = {Value(i_74394), Value(85.0)}; call(G.hash_268, undefined, t176254, uint32_t(2)); })))) * m3_74361); (t176255 * (less(get(q2_74352, NM(493), SITE(111416)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_74403 = ({ double t176256 = (num(time_74358) * 5.0); (t176256 + i_74394); });
(void)({ const Value t176257 = c2_74353; ({ const Value t176258[] = {add(x_74400, Value((std::cos(b_74403) * s2_74402))), Value((y_74401 + (std::sin(b_74403) * s2_74402)))}; invoke(t176257, NM(326), SITE(111417), t176258, uint32_t(2)); }); });
(void)({ const Value t176259 = c2_74353; ({ const Value t176260[] = {Value((num(x_74400) - ((std::sin(b_74403) * s2_74402) * 0.4))), Value((y_74401 + ((std::cos(b_74403) * s2_74402) * 0.4)))}; invoke(t176259, NM(276), SITE(111418), t176260, uint32_t(2)); }); });
(void)({ const Value t176261 = c2_74353; ({ const Value t176262[] = {Value((num(x_74400) - (std::cos(b_74403) * s2_74402))), Value((y_74401 - (std::sin(b_74403) * s2_74402)))}; invoke(t176261, NM(276), SITE(111419), t176262, uint32_t(2)); }); });
(void)({ const Value t176263 = c2_74353; invoke(t176263, NM(277), SITE(111420), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176264 = c2_74353; invoke(t176264, NM(204), SITE(111421), nullptr, uint32_t(0)); });
if (truthy(({ const Value t176265 = front7_74392; !truthy(t176265) ? t176265 : Value(less(get(q2_74352, NM(493), SITE(111422)), Value(460.0), 0)); }))) {
{
Value a2_74404 = ({ double t176266 = (num(time_74358) * 0.9); add(Value(t176266), get(q2_74352, NM(492), SITE(111423))); }); double F6_74405 = std::sin(num(a2_74404));
if ((F6_74405 > 0.0)) {
{
double h4_74406 = (34.0 + (18.0 * std::sin((num(time_74358) * 0.5)))); Value x_74407 = ({ Value t176267 = f12080(Value(h4_74406), K2_74351, q2_74352, time_74358, z_74360); add(t176267, Value(((std::cos(num(a2_74404)) * ((num(get(q2_74352, NM(61), SITE(111424))) * 1.8) + 8.0)) * m3_74361))); }); double k_74408 = Jmax(3.4, (m3_74361 * 1.7));
(void)({ const Value t176268 = c2_74353; invoke(t176268, NM(35), SITE(111425), nullptr, uint32_t(0)); });
(void)({ const Value t176269 = c2_74353; ({ const Value t176270[] = {x_74407, Value((num(f12081(Value(h4_74406), K2_74351, G22_74362, z_74360)) - ((F6_74405 * 5.0) * m3_74361)))}; invoke(t176269, NM(187), SITE(111426), t176270, uint32_t(2)); }); });
(void)({ const Value t176271 = c2_74353; ({ const Value t176272[] = {Value((0.4 * std::sin(num(time_74358))))}; invoke(t176271, NM(279), SITE(111427), t176272, uint32_t(1)); }); });
Value col_74409 = ({ const Value t176273[] = {({ const Value t176274[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_74356, NM(579), SITE(111428)), Value((num(air_74370) * 0.5))}; call(mixc18_74355, undefined, t176274, uint32_t(3)); })}; call(css12_74354, undefined, t176273, uint32_t(1)); });
(void)({ const Value t176275 = K2_74351; ({ const Value t176276[] = {c2_74353, TX(906), Value(0.0), Value(k_74408), Value(k_74408), made(SHAPE(1864), {Value(((std::cos(num(a2_74404)) > 0.0) ? (-1.0) : 1.0)), time_74358, col_74409, col_74409, ({ const Value t176277[] = {({ const Value t176278[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_74356, NM(579), SITE(111429)), Value((num(air_74370) * 0.5))}; call(mixc18_74355, undefined, t176278, uint32_t(3)); })}; call(css12_74354, undefined, t176277, uint32_t(1)); }), ({ const Value t176279[] = {({ const Value t176280[] = {get(L5_74356, NM(49), SITE(111430)), get(L5_74356, NM(579), SITE(111431)), air_74370}; call(mixc18_74355, undefined, t176280, uint32_t(3)); }), Value(0.5)}; call(css12_74354, undefined, t176279, uint32_t(2)); }), time_74358, Value(0.5)})}; invoke(t176275, NM(1605), SITE(111432), t176276, uint32_t(6)); }); });
(void)({ const Value t176281 = c2_74353; invoke(t176281, NM(40), SITE(111433), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// piece 79661
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76280 = c[0]; Value R6_76281 = c[1]; Value a2_76282 = c[2]; Value b_76283 = c[3]; Value o0_76284 = c[4]; Value o1_76285 = c[5]; 
const Value t179944 = K2_76280; needObject(t179944); Value c2_76286 = get(t179944, NM(186), SITE(114083)); Value PX_76287 = get(t179944, NM(592), SITE(114084)); Value PY_76288 = get(t179944, NM(593), SITE(114085)); Value world_76289 = get(t179944, NM(500), SITE(114086)); Value XS_76290 = ({ const Value t179945 = K2_76280; ({ const Value t179946[] = {a2_76282, b_76283, get(R6_76281, NM(1414), SITE(114087))}; invoke(t179945, NM(642), SITE(114088), t179946, uint32_t(3)); }); }); double n3_76291 = (num(lengthOf(XS_76290, SITE(114089))) - 1.0);
{ double k_76292 = 0.0;
for (; (k_76292 <= n3_76291); (k_76292 = (k_76292 + 1.0))) {
{
Value X_76293 = element(XS_76290, k_76292); Value z_76294 = ({ double t179949 = G.OURS_289; add(Value(t179949), ({ const Value t179948[] = {X_76293}; call(o0_76284, undefined, t179948, uint32_t(1)); })); });
(void)({ const Value t179950 = c2_76286; const Value t179951 = element(t179950, (truthy(k_76292) ? TX(257) : TX(258))); ({ const Value t179952[] = {({ const Value t179953[] = {X_76293, z_76294}; call(PX_76287, undefined, t179953, uint32_t(2)); }), ({ const Value t179954[] = {({ const Value t179955 = world_76289; ({ const Value t179956[] = {X_76293}; invoke(t179955, NM(42), SITE(114090), t179956, uint32_t(1)); }); }), z_76294}; call(PY_76288, undefined, t179954, uint32_t(2)); })}; call(t179951, t179950, t179952, uint32_t(2)); }); });
}
} }
{ double k_76295 = n3_76291;
for (; (k_76295 >= 0.0); (k_76295 = (k_76295 - 1.0))) {
{
Value X_76296 = element(XS_76290, k_76295); Value z_76297 = ({ double t179959 = G.OURS_289; add(Value(t179959), ({ const Value t179958[] = {X_76296}; call(o1_76285, undefined, t179958, uint32_t(1)); })); });
(void)({ const Value t179960 = c2_76286; ({ const Value t179961[] = {({ const Value t179962[] = {X_76296, z_76297}; call(PX_76287, undefined, t179962, uint32_t(2)); }), ({ const Value t179963[] = {({ const Value t179964 = world_76289; ({ const Value t179965[] = {X_76296}; invoke(t179964, NM(42), SITE(114091), t179965, uint32_t(1)); }); }), z_76297}; call(PY_76288, undefined, t179963, uint32_t(2)); })}; invoke(t179960, NM(276), SITE(114092), t179961, uint32_t(2)); }); });
}
} }
(void)({ const Value t179966 = c2_76286; invoke(t179966, NM(277), SITE(114093), nullptr, uint32_t(0)); });
return undefined;
}
// gorge 81260
Value w12448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76518 = c[0]; Value X_76519 = c[1]; Value z_76520 = c[2]; Value side8_76521 = c[3]; 
double id_76522 = double(i32(num(get(b_76518, NM(103), SITE(114367)))) | i32(0.0)); double half6_76523 = ({ double t180440 = (num(get(b_76518, NM(85), SITE(114368))) / 2.0); (t180440 + ((num(z_76520) - 60.0) * 0.06)); });
if (({ double t180442 = std::fabs((num(X_76519) - (num(({ Value t180441 = get(b_76518, NM(103), SITE(114369)); add(t180441, get(b_76518, NM(101), SITE(114370))); })) / 2.0))); (t180442 > (((half6_76523 * 2.3) + (0.5 * num(z_76520))) + 70.0)); })) {
return Value(0.0);
}
double sg_76524 = (less(side8_76521, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76525 = (less(side8_76521, Value(0.0), 1) ? Value((num(z_76520) - 13.0)) : z_76520);
Value T6_76526 = ({ const Value t180444 = self; Value t180443 = get(t180444, NM(3250), SITE(114371)); if (!truthy(t180443)) { t180443 = construct(global(NM(679), SITE(114373)), nullptr, uint32_t(0)); set(t180444, NM(3250), t180443, SITE(114372)); } t180443; }); Value t_76527 = ({ const Value t180445 = T6_76526; ({ const Value t180446[] = {Value(({ double t180447 = ((id_76522 * 2.0) + (less(side8_76521, Value(0.0), 1) ? 1.0 : 0.0)); (t180447 + (truthy(side8_76521) ? 0.0 : 0.5)); }))}; invoke(t180445, NM(75), SITE(114374), t180446, uint32_t(1)); }); });
if (!truthy(t_76527)) {
{
if (less(get(T6_76526, NM(111), SITE(114375)), Value(40.0), 1)) {
(void)({ const Value t180448 = T6_76526; invoke(t180448, NM(530), SITE(114376), nullptr, uint32_t(0)); });
}
(void)({ const Value t180449 = T6_76526; ({ const Value t180450[] = {Value(({ double t180451 = ((id_76522 * 2.0) + (less(side8_76521, Value(0.0), 1) ? 1.0 : 0.0)); (t180451 + (truthy(side8_76521) ? 0.0 : 0.5)); })), (t_76527 = Value(array()))}; invoke(t180449, NM(76), SITE(114377), t180450, uint32_t(2)); }); });
}
}
Value u_76528 = (less(z_76520, Value(400.0), 0) ? z_76520 : Value((400.0 + ((num(z_76520) - 400.0) / 6.0)))); double i_76529 = std::floor(num(u_76528)); Value g0_76530 = ({ const Value t180453 = t_76527; const Value t180454 = Value(i_76529); Value t180452 = element(t180453, t180454); if (!truthy(t180452)) { t180452 = ({ const Value t180455 = self; ({ const Value t180456[] = {b_76518, Value(((i_76529 < 400.0) ? i_76529 : (400.0 + ((i_76529 - 400.0) * 6.0)))), side8_76521}; invoke(t180455, NM(3251), SITE(114378), t180456, uint32_t(3)); }); }); put(t180453, t180454, t180452); } t180452; }); Value g1_76531 = ({ const Value t180458 = t_76527; const Value t180459 = Value((i_76529 + 1.0)); Value t180457 = element(t180458, t180459); if (!truthy(t180457)) { t180457 = ({ const Value t180460 = self; ({ const Value t180461[] = {b_76518, Value((((i_76529 + 1.0) < 400.0) ? (i_76529 + 1.0) : (400.0 + ((i_76529 - 399.0) * 6.0)))), side8_76521}; invoke(t180460, NM(3251), SITE(114379), t180461, uint32_t(3)); }); }); put(t180458, t180459, t180457); } t180457; }); double w_76532 = (num(u_76528) - i_76529); double dx_76533 = ({ double t180464 = (num(X_76519) - (num(({ Value t180462 = get(b_76518, NM(103), SITE(114380)); add(t180462, get(b_76518, NM(101), SITE(114381))); })) / 2.0)); (t180464 - num(({ const Value t180463[] = {element(g0_76530, 0.0), element(g1_76531, 0.0), Value(w_76532)}; call(G.mix3_265, undefined, t180463, uint32_t(3)); }))); }); double e_76534 = ((dx_76533 < 0.0) ? 1.0 : 4.0);
Value wide4_76535 = ({ const Value t180465[] = {element(g0_76530, e_76534), element(g1_76531, e_76534), Value(w_76532)}; call(G.mix3_265, undefined, t180465, uint32_t(3)); }); Value floor9_76536 = ({ const Value t180466[] = {element(g0_76530, (e_76534 + 1.0)), element(g1_76531, (e_76534 + 1.0)), Value(w_76532)}; call(G.mix3_265, undefined, t180466, uint32_t(3)); }); Value pow_76537 = ({ const Value t180467[] = {element(g0_76530, (e_76534 + 2.0)), element(g1_76531, (e_76534 + 2.0)), Value(w_76532)}; call(G.mix3_265, undefined, t180467, uint32_t(3)); }); double n3_76538 = ((1730.0 + ((dx_76533 < 0.0) ? 0.0 : 10.0)) + sg_76524); double lz_76539 = std::log(Jmax(20.0, num(zz_76525))); Value near15_76540 = ({ const Value t180468[] = {zz_76525, Value(32.0), Value(52.0)}; call(G.ease_267, undefined, t180468, uint32_t(3)); }); double t__76541 = (1.0 - ((std::fabs(dx_76533) + ({ Value t180473 = ({ const Value t180469[] = {zz_76525, Value(35.0), Value(42.0)}; call(G.ease_267, undefined, t180469, uint32_t(3)); }); (num(t180473) * ({ double t180472 = (2.8 * num(({ const Value t180470[] = {Value(id_76522), Value((n3_76538 + 18.0)), Value((num(zz_76525) / 13.0))}; call(G.noise_269, undefined, t180470, uint32_t(3)); }))); (t180472 + (1.7 * num(({ const Value t180471[] = {Value(id_76522), Value((n3_76538 + 19.0)), Value((num(zz_76525) / 5.5))}; call(G.noise_269, undefined, t180471, uint32_t(3)); })))); })); })) / num(wide4_76535))); double lip_76542 = ((less(get(b_76518, NM(718), SITE(114383)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(114384)), NM(104), SITE(114385)), NM(80), SITE(114386)), TX(48))) ? 0.0 : ({ double t180479 = ({ double t180478 = ({ Value t180476 = ({ const Value t180474[] = {zz_76525, Value(37.0), Value(43.0)}; call(G.ease_267, undefined, t180474, uint32_t(3)); }); (num(t180476) * (1.0 - num(({ const Value t180475[] = {zz_76525, Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t180475, uint32_t(3)); })))); }); (t180478 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t180477[] = {Value(id_76522), Value((n3_76538 + 20.0)), Value((num(zz_76525) / 10.0))}; call(G.noise_269, undefined, t180477, uint32_t(3)); })))))); }); (t180479 / num(get(b_76518, NM(718), SITE(114382)))); }));
if ((t__76541 <= 0.0)) {
{
double q2_76558 = (1.0 + ((t__76541 * num(wide4_76535)) / 15.0));
return Value(((q2_76558 > 0.0) ? ((lip_76542 * q2_76558) * q2_76558) : 0.0));
}
}
double arm3_76543 = ({ double t180485 = (Jhypot(num(({ const Value t180480[] = {Value(id_76522), Value((n3_76538 + 2.0)), Value(({ double t180483 = ((lz_76539 * 2.9) + (1.5 * num(({ const Value t180481[] = {Value(id_76522), Value((n3_76538 + 11.0)), Value((lz_76539 * 1.35))}; call(G.noise_269, undefined, t180481, uint32_t(3)); })))); (t180483 + (0.22 * num(({ const Value t180482[] = {Value(id_76522), Value((n3_76538 + 3.0)), Value((num(X_76519) / 26.0))}; call(G.noise_269, undefined, t180482, uint32_t(3)); })))); }))}; call(G.noise_269, undefined, t180480, uint32_t(3)); })), 0.16) - 0.16); (t180485 - (0.3 * (1.0 - num(({ const Value t180484[] = {Value(t__76541), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t180484, uint32_t(3)); }))))); }); double r4_76544 = (arm3_76543 / (0.21 + (0.12 * t__76541))); double g_76545 = ({ double t180488 = (std::exp(((-r4_76544) * r4_76544)) * num(near15_76540)); (t180488 * (0.12 + (0.95 * num(({ const Value t180486[] = {({ const Value t180487[] = {Value(id_76522), Value((n3_76538 + 9.0)), Value((lz_76539 * 2.3))}; call(G.noise_269, undefined, t180487, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_267, undefined, t180486, uint32_t(3)); }))))); }); Value v_76546 = ({ const Value t180489[] = {Value(({ double t180490 = (t__76541 + (((((0.42 * g_76545) - (0.06 * num(near15_76540))) * t__76541) * (1.0 - t__76541)) * 2.0)); (t180490 / (1.0 - num(floor9_76536))); }))}; call(G.clamp4_264, undefined, t180489, uint32_t(1)); });
bool dry6_76547 = equal(get(get(get(self, NM(4), SITE(114387)), NM(104), SITE(114388)), NM(80), SITE(114389)), TX(48));
if (((dry6_76547 && less(get(b_76518, NM(718), SITE(114390)), Value(5.0), 1)) && less(near15_76540, Value(0.99), 1))) {
{
double y2_76559 = Jmax(0.0, ({ double t180492 = ((((t__76541 * num(wide4_76535)) * 0.9) + (7.0 * g_76545)) - 1.5); (t180492 + (1.2 * num(({ const Value t180491[] = {Value(id_76522), Value((n3_76538 + 6.0)), Value((num(X_76519) / 14.0)), Value((num(z_76520) / 17.0))}; call(G.noise2_270, undefined, t180491, uint32_t(4)); })))); })); Value D11_76560 = get(b_76518, NM(718), SITE(114391)); double k2_76561 = (0.66 + (0.06 * num(({ const Value t180493[] = {Value(id_76522), Value((n3_76538 + 14.0)), Value((lz_76539 * 5.0))}; call(G.noise_269, undefined, t180493, uint32_t(3)); }))));
double cut3_76562 = ({ double t180500 = ({ double t180495 = (0.46 * num(D11_76560)); Jmin(t180495, (3.0 + (1.6 * num(({ const Value t180494[] = {Value(id_76522), Value((n3_76538 + 20.0)), Value((lz_76539 * 7.0))}; call(G.noise_269, undefined, t180494, uint32_t(3)); }))))); }); (t180500 * num(({ const Value t180496[] = {({ Value t180499 = ({ const Value t180497[] = {Value(id_76522), Value((n3_76538 + 21.0)), Value((lz_76539 * 4.3))}; call(G.noise_269, undefined, t180497, uint32_t(3)); }); add(t180499, Value((0.35 * num(({ const Value t180498[] = {Value(id_76522), Value((n3_76538 + 22.0)), Value((lz_76539 * 15.0))}; call(G.noise_269, undefined, t180498, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_267, undefined, t180496, uint32_t(3)); }))); });
double h5_76563 = ((cut3_76562 * num(({ const Value t180501[] = {Value(y2_76559), Value(0.0), Value(1.3)}; call(G.ease_267, undefined, t180501, uint32_t(3)); }))) + (Jmax(0.0, (y2_76559 - 1.0)) * k2_76561));
if (less(D11_76560, Value(34.0), 1)) {
{
double A3_76565 = (num(D11_76560) * (0.45 + (0.06 * num(({ const Value t180502[] = {Value(id_76522), Value((n3_76538 + 16.0)), Value((lz_76539 * 2.0))}; call(G.noise_269, undefined, t180502, uint32_t(3)); }))))); double bench2_76566 = (9.0 + (5.0 * num(({ const Value t180503[] = {Value(id_76522), Value((n3_76538 + 17.0)), Value((lz_76539 * 4.0))}; call(G.noise_269, undefined, t180503, uint32_t(3)); }))));
if ((h5_76563 > A3_76565)) {
(void)(h5_76563 = ((A3_76565 + (Jmax(0.0, ((y2_76559 - (A3_76565 / k2_76561)) - bench2_76566)) * k2_76561)) + (0.06 * Jmin(bench2_76566, (y2_76559 - (A3_76565 / k2_76561))))));
}
}
}
(void)({ const double t180504 = 0.0; set(self, NM(3252), Value(t180504), SITE(114392)); t180504; });
double q2_76564 = (h5_76563 / num(D11_76560));
return Value(((q2_76564 < 0.86) ? q2_76564 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_76564 - 0.86)) / 0.14)))))));
}
}
double edge7_76548 = (({ double t180505 = (num(v_76546) * num(v_76546)); (t180505 / num(add(v_76546, Value(0.15)))); }) * 1.15);
Value f3_76549 = Value((1.0 - Jpow((1.0 - edge7_76548), num(pow_76537))));
if (less(get(b_76518, NM(718), SITE(114393)), Value((dry6_76547 ? 9.0 : 18.0)), 1)) {
{
double H7_76567 = (dry6_76547 ? 11.0 : 19.0); double T03_76568 = ((dx_76533 < 0.0) ? 7.0 : 14.0); Value s2_76570 = ({ double t180508 = (({ Value t180506 = f3_76549; (num(t180506) * num(get(b_76518, NM(718), SITE(114394)))); }) / H7_76567); add(Value(t180508), ({ const Value t180507[] = {element(g0_76530, T03_76568), element(g1_76531, T03_76568), Value(w_76532)}; call(G.mix3_265, undefined, t180507, uint32_t(3)); })); }); double i2_76571 = std::floor(num(s2_76570)); double u2_76572 = (num(s2_76570) - i2_76571); double k2_76573 = ({ double t180512 = (num(near15_76540) * num((dry6_76547 ? Value((1.0 - num(({ const Value t180509[] = {zz_76525, Value(120.0), Value(210.0)}; call(G.ease_267, undefined, t180509, uint32_t(3)); })))) : ({ const Value t180510[] = {get(b_76518, NM(718), SITE(114395)), Value(18.0), Value(40.0)}; call(G.ease_267, undefined, t180510, uint32_t(3)); })))); (t180512 * (1.0 - num(({ const Value t180511[] = {f3_76549, Value(0.8), Value(0.95)}; call(G.ease_267, undefined, t180511, uint32_t(3)); })))); });
if ((k2_76573 > 0.0)) {
(void)(f3_76549 = ({ Value t180521 = f3_76549; add(t180521, Value(({ double t180520 = (({ double t180519 = (k2_76573 * num(({ const Value t180513[] = {({ const Value t180514[] = {element(g0_76530, f12449(i2_76571, T03_76568)), element(g1_76531, f12449(i2_76571, T03_76568)), Value(w_76532)}; call(G.mix3_265, undefined, t180514, uint32_t(3)); }), ({ const Value t180515[] = {element(g0_76530, f12449((i2_76571 + 1.0), T03_76568)), element(g1_76531, f12449((i2_76571 + 1.0), T03_76568)), Value(w_76532)}; call(G.mix3_265, undefined, t180515, uint32_t(3)); }), ({ const Value t180516[] = {Value(u2_76572), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t180516, uint32_t(3)); })}; call(G.mix3_265, undefined, t180513, uint32_t(3)); }))); (t180519 * (num((dry6_76547 ? ({ const Value t180517[] = {Value(u2_76572), Value(0.32), Value(0.68)}; call(G.ease_267, undefined, t180517, uint32_t(3)); }) : ({ const Value t180518[] = {Value(u2_76572), Value(0.13), Value(0.87)}; call(G.ease_267, undefined, t180518, uint32_t(3)); }))) - u2_76572)); }) * H7_76567); (t180520 / num(get(b_76518, NM(718), SITE(114396)))); }))); }));
}
}
}
double mid6_76550 = ({ double t180522 = (4.0 * num(f3_76549)); (t180522 * (1.0 - num(f3_76549))); });
(void)(f3_76549 = ({ const Value t180523[] = {Value(({ double t180535 = ({ Value t180531 = ({ Value t180527 = f3_76549; add(t180527, Value((mid6_76550 * ({ double t180526 = (0.1 * num(({ const Value t180524[] = {Value(id_76522), Value((n3_76538 + 6.0)), Value((dx_76533 / 12.0)), Value((num(z_76520) / 34.0))}; call(G.noise2_270, undefined, t180524, uint32_t(4)); }))); (t180526 + (0.05 * num(({ const Value t180525[] = {Value(id_76522), Value((n3_76538 + 7.0)), Value((dx_76533 / 9.0)), Value((num(z_76520) / 27.0))}; call(G.noise2_270, undefined, t180525, uint32_t(4)); })))); })))); }); (num(t180531) - ({ double t180530 = ((0.16 * g_76545) * num(({ const Value t180528[] = {v_76546, Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t180528, uint32_t(3)); }))); (t180530 * (1.0 - num(({ const Value t180529[] = {v_76546, Value(0.82), Value(1.0)}; call(G.ease_267, undefined, t180529, uint32_t(3)); })))); })); }); (t180535 - ({ double t180534 = (0.025 * num(add(Value(1.0), ({ const Value t180532[] = {Value(id_76522), Value((n3_76538 + 8.0)), Value((num(X_76519) / 17.0)), Value((num(z_76520) / 23.0))}; call(G.noise2_270, undefined, t180532, uint32_t(4)); })))); (t180534 * num(({ const Value t180533[] = {v_76546, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t180533, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t180523, uint32_t(1)); }));
(void)({ const double t180536 = 0.0; set(self, NM(3252), Value(t180536), SITE(114397)); t180536; });
if (truthy(({ const Value t180538 = ({ const bool t180537 = less(get(b_76518, NM(718), SITE(114398)), Value(18.0), 0); t180537 ? Value(t180537) : get(b_76518, NM(137), SITE(114399)); }); truthy(t180538) ? t180538 : Value(less(near15_76540, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_76549), lip_76542));
}
double some2_76551 = (num(({ const Value t180539[] = {add(({ Value t180542 = ({ const Value t180540[] = {Value(id_76522), Value((n3_76538 + 13.0)), Value(((lz_76539 * 3.1) + 5.0))}; call(G.noise_269, undefined, t180540, uint32_t(3)); }); add(t180542, Value((0.5 * num(({ const Value t180541[] = {Value(id_76522), Value((n3_76538 + 14.0)), Value((lz_76539 * 8.7))}; call(G.noise_269, undefined, t180541, uint32_t(3)); }))))); }), Value((0.8 * (g_76545 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t180539, uint32_t(3)); })) * num(near15_76540)); double out10_76552 = Jmin(14.0, Jmax(0.0, ((num(floor9_76536) * num(wide4_76535)) - 9.0))); Value y_76553 = ({ Value t180547 = ({ double t180545 = ({ double t180543 = (num(wide4_76535) * (1.0 - num(floor9_76536))); (t180543 - (t__76541 * num(wide4_76535))); }); add(Value(t180545), ({ const Value t180544[] = {Value((-26.0)), Value(out10_76552), Value(some2_76551)}; call(G.mix3_265, undefined, t180544, uint32_t(3)); })); }); add(t180547, Value((1.6 * num(({ const Value t180546[] = {Value(id_76522), Value((n3_76538 + 15.0)), Value((num(X_76519) / 9.0)), Value((num(z_76520) / 11.0))}; call(G.noise2_270, undefined, t180546, uint32_t(4)); }))))); });
if (less(y_76553, Value(0.0), 2)) {
return Value(Jmax(num(f3_76549), lip_76542));
}
double h4_76554 = ({ double t180548 = (0.62 * num(y_76553)); (t180548 + ((0.0022 * num(y_76553)) * num(y_76553))); }); double hw_76555 = ({ double t180549 = (1.0 - num(f3_76549)); (t180549 * num(get(b_76518, NM(718), SITE(114400)))); });
if (((h4_76554 <= (hw_76555 - 1.5)) || (h4_76554 > ((0.55 * num(get(b_76518, NM(718), SITE(114401)))) + 6.0)))) {
return Value(Jmax(num(f3_76549), lip_76542));
}
Value k_76556 = ({ const Value t180550[] = {Value((h4_76554 - hw_76555)), Value((-1.5)), Value(2.5)}; call(G.ease_267, undefined, t180550, uint32_t(3)); }); double top3_76557 = (1.0 - num(({ const Value t180551[] = {Value(h4_76554), Value((0.4 * num(get(b_76518, NM(718), SITE(114402))))), Value((0.55 * num(get(b_76518, NM(718), SITE(114403)))))}; call(G.ease_267, undefined, t180551, uint32_t(3)); })));
(void)({ const double t180556 = ({ double t180555 = ({ double t180553 = (num(k_76556) * top3_76557); (t180553 * num(({ const Value t180552[] = {y_76553, Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t180552, uint32_t(3)); }))); }); (t180555 * (1.0 - num(({ const Value t180554[] = {zz_76525, Value(170.0), Value(260.0)}; call(G.ease_267, undefined, t180554, uint32_t(3)); })))); }); set(self, NM(3252), Value(t180556), SITE(114404)); t180556; });
return ((h4_76554 > hw_76555) ? Value((1.0 - ({ Value t180558 = ({ const Value t180557[] = {Value(hw_76555), Value(h4_76554), Value(top3_76557)}; call(G.mix3_265, undefined, t180557, uint32_t(3)); }); (num(t180558) / num(get(b_76518, NM(718), SITE(114405)))); }))) : f3_76549);
}
// at 81549
Value w12474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76750 = c[0]; Value z_76751 = c[1]; 
if (({ Value t180948 = get(self, NM(702), SITE(114695)); !equal(t180948, ({ 0.0; undefined; })); })) {
return get(self, NM(702), SITE(114696));
}
double n3_76752 = 0.0;
while ((({ double t180949 = n3_76752; (t180949 < (num(lengthOf(G.Z3_2624, SITE(114697))) - 1.0)); }) && less(({ Value t180950 = G.Z3_2624; element(t180950, (n3_76752 + 1.0)); }), z_76751, 3))) {
(n3_76752 = (n3_76752 + 1.0));
}
double u_76753 = (({ double t180956 = (n3_76752 + 1.0); less(Value(t180956), lengthOf(G.Z3_2624, SITE(114698)), 0); }) ? ({ double t180955 = (num(z_76751) - num(({ Value t180951 = G.Z3_2624; element(t180951, n3_76752); }))); (t180955 / ({ Value t180954 = ({ Value t180952 = G.Z3_2624; element(t180952, (n3_76752 + 1.0)); }); (num(t180954) - num(({ Value t180953 = G.Z3_2624; element(t180953, n3_76752); }))); })); }) : 0.0); Value a2_76754 = element(({ const Value t180957 = self; ({ const Value t180958[] = {X_76750, ({ Value t180959 = G.Z3_2624; element(t180959, n3_76752); }), Value((700.0 + n3_76752))}; invoke(t180957, NM(42), SITE(114699), t180958, uint32_t(3)); }); }), 0.0);
return ((u_76753 > 0.01) ? ({ const Value t180960[] = {a2_76754, element(({ const Value t180961 = self; ({ const Value t180962[] = {X_76750, ({ Value t180963 = G.Z3_2624; element(t180963, (n3_76752 + 1.0)); }), Value((701.0 + n3_76752))}; invoke(t180961, NM(42), SITE(114700), t180962, uint32_t(3)); }); }), 0.0), Value(u_76753)}; call(G.mix3_265, undefined, t180960, uint32_t(3)); }) : a2_76754);
}
// bell3 86857
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77092 = c[0]; Value a2_77093 = c[1]; Value b_77094 = c[2]; Value h4_77095 = c[3]; Value w_77096 = c[4]; Value s2_77097 = c[5]; Value t181541 = c[6]; if (t181541.undef()) t181541 = Value(0.0); Value kind3_77098 = t181541; Value t181542 = c[7]; if (t181542.undef()) t181542 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_77099 = t181542; 
(void)({ const Value t181543 = P15_77092; ({ const Value t181544[] = {a2_77093, b_77094, w_77096, h4_77095, q2_77099}; invoke(t181543, NM(476), SITE(115010), t181544, uint32_t(5)); }); });
(void)({ const Value t181545 = P15_77092; ({ const Value t181546[] = {listed({listed({listed({a2_77093, add(b_77094, Value((num(h4_77095) * 0.4)))}), listed({add(a2_77093, w_77096), add(b_77094, Value((num(h4_77095) * 0.4)))})}), listed({listed({a2_77093, add(b_77094, Value((num(h4_77095) * 0.7)))}), listed({add(a2_77093, w_77096), add(b_77094, Value((num(h4_77095) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t181545, NM(210), SITE(115011), t181546, uint32_t(3)); }); });
(void)({ const Value t181547 = P15_77092; ({ const Value t181548[] = {add(a2_77093, Value((num(w_77096) * 0.28))), add(b_77094, Value((num(h4_77095) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77096) * 0.44)), Value((num(h4_77095) * 0.13)), s2_77097, made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t181547, NM(569), SITE(115012), t181548, uint32_t(10)); }); });
(void)({ const Value t181549 = P15_77092; ({ const Value t181550[] = {add(a2_77093, Value((num(w_77096) * 0.36))), add(b_77094, Value((num(h4_77095) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77096) * 0.28)), Value((num(h4_77095) * 0.09)), add(s2_77097, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.0)})}; invoke(t181549, NM(569), SITE(115013), t181550, uint32_t(10)); }); });
if (equal(kind3_77098, Value(0.0))) {
(void)({ const Value t181551 = P15_77092; ({ const Value t181552[] = {listed({listed({Value((num(a2_77093) - 0.5)), add(b_77094, h4_77095)}), listed({add(a2_77093, Value((num(w_77096) / 2.0))), ({ Value t181553 = add(b_77094, h4_77095); add(t181553, Value((num(w_77096) * 0.55))); })}), listed({add(add(a2_77093, w_77096), Value(0.5)), add(b_77094, h4_77095)})}), ({ const Value t181554 = P15_77092; ({ const Value t181555[] = {G.TERRA_2695}; invoke(t181554, NM(565), SITE(115014), t181555, uint32_t(1)); }); })}; invoke(t181551, NM(562), SITE(115015), t181552, uint32_t(2)); }); });
} else {
if (equal(kind3_77098, Value(1.0))) {
{
(void)({ const Value t181556 = P15_77092; ({ const Value t181557[] = {add(a2_77093, Value((num(w_77096) * 0.12))), add(b_77094, h4_77095), Value((num(w_77096) * 0.76)), Value((num(w_77096) * 0.5)), q2_77099}; invoke(t181556, NM(476), SITE(115016), t181557, uint32_t(5)); }); });
(void)({ const Value t181558 = P15_77092; ({ const Value t181559[] = {listed({listed({a2_77093, ({ Value t181560 = add(b_77094, h4_77095); add(t181560, Value((num(w_77096) * 0.5))); })}), listed({add(a2_77093, Value((num(w_77096) * 0.1))), ({ Value t181561 = add(b_77094, h4_77095); add(t181561, Value((num(w_77096) * 0.95))); })}), listed({add(a2_77093, Value((num(w_77096) / 2.0))), ({ Value t181562 = add(b_77094, h4_77095); add(t181562, Value((num(w_77096) * 1.3))); })}), listed({add(a2_77093, Value((num(w_77096) * 0.9))), ({ Value t181563 = add(b_77094, h4_77095); add(t181563, Value((num(w_77096) * 0.95))); })}), listed({add(a2_77093, w_77096), ({ Value t181564 = add(b_77094, h4_77095); add(t181564, Value((num(w_77096) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t181558, NM(562), SITE(115017), t181559, uint32_t(2)); }); });
}
} else {
(void)({ const Value t181565 = P15_77092; ({ const Value t181566[] = {listed({listed({Value((num(a2_77093) - 0.3)), add(b_77094, h4_77095)}), listed({add(a2_77093, Value((num(w_77096) / 2.0))), ({ Value t181567 = add(b_77094, h4_77095); add(t181567, Value((num(h4_77095) * 0.55))); })}), listed({add(add(a2_77093, w_77096), Value(0.3)), add(b_77094, h4_77095)})}), ({ const Value t181568 = P15_77092; ({ const Value t181569[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t181568, NM(565), SITE(115018), t181569, uint32_t(1)); }); })}; invoke(t181565, NM(562), SITE(115019), t181566, uint32_t(2)); }); });
}
}
return undefined;
}
// shape6 87644
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value X_77588 = c[0]; Value z_77589 = c[1]; Value base11_77590 = c[2]; Value k_77591 = c[3]; Value sd_77592 = c[4]; 
Value n3_77593 = ({ const Value t183010[] = {sd_77592, add(Value(1460.0), k_77591), Value((num(X_77588) / ((num(z_77589) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t183010, uint32_t(3)); }); Value g_77594 = ({ const Value t183011[] = {sd_77592, add(Value(1461.0), k_77591), Value((num(X_77588) / ((num(z_77589) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t183011, uint32_t(3)); }); double off3_77595 = Jmax(0.0, (num(z_77589) - 62.0)); double a2_77596 = ((0.185 * Jmin(off3_77595, 170.0)) + ((1.4 * num(n3_77593)) * Jmin(1.0, (off3_77595 / 60.0)))); double b_77597 = ({ double t183013 = ({ double t183012 = Jmax(0.0, (num(z_77589) - 250.0)); (t183012 * (0.15 + (0.09 * num(n3_77593)))); }); (t183013 + ((0.02 * Jmin(num(z_77589), 900.0)) * num(g_77594))); });
return (less(z_77589, Value(62.0), 0) ? base11_77590 : ({ Value t183014 = add(base11_77590, Value(a2_77596)); add(t183014, Value(Jmin(b_77597, (90.0 + (40.0 * num(n3_77593)))))); }));
}
// function 88644
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value e_78091 = c[0]; 
return ({ const Value t184071 = ({ const Value t184070[] = {e_78091}; call(G.day2_2774, undefined, t184070, uint32_t(1)); }); !truthy(t184071) ? t184071 : Value(less(get(get(e_78091, NM(501), SITE(116582)), NM(42), SITE(116583)), Value(1700.0), 1)); });
}
// wands 89781
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78656 = c[0]; 
Value m3_78657 = Value(array());
{ double i_78658 = 0.0;
for (; (i_78658 < 7.0); (i_78658 = (i_78658 + 1.0))) {
{
double a2_78659 = ({ double t185207 = ((-1.0) + ((2.0 * i_78658) / 6.0)); (t185207 + (0.2 * (num(({ const Value t185206[] = {s2_78656, Value(i_78658)}; call(G.hash_268, undefined, t185206, uint32_t(2)); })) - 0.5))); }); double L5_78660 = (0.7 + (0.28 * num(({ const Value t185208[] = {s2_78656, Value(i_78658), Value(2.0)}; call(G.hash_268, undefined, t185208, uint32_t(3)); })))); double X_78661 = (std::sin(a2_78659) * L5_78660); double Y_78662 = (std::cos(a2_78659) * L5_78660);
(void)({ const Value t185209 = m3_78657; ({ const Value t185210[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_78661 - 0.012)), Value(Y_78662)}), listed({Value((X_78661 + 0.012)), Value(Y_78662)}), listed({Value(0.03), Value(0.0)})})}; invoke(t185209, NM(2), SITE(117243), t185210, uint32_t(1)); }); });
for (Walk t185211(listed({Value(0.64), Value(0.93)})); t185211.next();) { Value u_78663 = t185211.now();
{
Value q2_78664 = ({ const Value t185212[] = {s2_78656, Value(i_78658), Value((num(u_78663) * 50.0))}; call(G.hash_268, undefined, t185212, uint32_t(3)); }); double x_78665 = ({ double t185213 = (X_78661 * num(u_78663)); (t185213 + (0.07 * (num(q2_78664) - 0.5))); }); double y_78666 = (Y_78662 * num(u_78663)); double w_78667 = (0.085 + (0.04 * num(q2_78664)));
(void)({ const Value t185214 = m3_78657; ({ const Value t185215[] = {listed({listed({Value((x_78665 - w_78667)), Value((y_78666 - (w_78667 * 0.2)))}), listed({Value((x_78665 - (w_78667 * 0.1))), Value((y_78666 + (w_78667 * 0.75)))}), listed({Value((x_78665 + w_78667)), Value((y_78666 + (w_78667 * 0.25)))}), listed({Value((x_78665 + (w_78667 * 0.2))), Value((y_78666 - (w_78667 * 0.6)))})})}; invoke(t185214, NM(2), SITE(117244), t185215, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t185216 = global(NM(50), SITE(117245)); ({ const Value t185217[] = {({ const Value t185218[] = {m3_78657}; call(G.many_2831, undefined, t185218, uint32_t(1)); }), made(SHAPE(1773), {Value(true)})}; invoke(t185216, NM(55), SITE(117246), t185217, uint32_t(2)); }); });
}
// pinyon 89827
Value w12856(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185283[] = {Value(6.0), G.pinyon_2846}; call(G.set4_2830, undefined, t185283, uint32_t(2)); });
}
// function 91123
Value w12958(const Call& c) { (void)c;     const Value t187402 = listOf(c[0]); Value a2_79341 = element(t187402, 0.0); Value b_79342 = element(t187402, 1.0); 
return listed({add(a2_79341, Value((num(b_79342) * 0.2))), b_79342});
}
// snowy5 92324
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value e_79740 = c[0]; 
return ({ const bool t188101 = less(get(e_79740, NM(613), SITE(119034)), Value(0.4), 1); !t188101 ? Value(t188101) : ({ const Value t188100[] = {e_79740}; call(G.day4_2936, undefined, t188100, uint32_t(1)); }); });
}
// rooted 93397
Value w13113(const Call& c) { (void)c;     Value K2_79902 = c[0]; Value i_79903 = c[1]; Value draw5_79904 = c[2]; 
const Value t188294 = K2_79902; needObject(t188294); Value c2_79905 = get(t188294, NM(186), SITE(119136)); double z_79906 = Jmax(53.0, (num(get(i_79903, NM(493), SITE(119137))) - 3.0));
(void)({ const Value t188295 = c2_79905; invoke(t188295, NM(35), SITE(119138), nullptr, uint32_t(0)); });
(void)({ const Value t188296 = c2_79905; invoke(t188296, NM(119), SITE(119139), nullptr, uint32_t(0)); });
(void)({ const Value t188297 = c2_79905; ({ const Value t188298[] = {Value((num(get(get(K2_79902, NM(476), SITE(119140)), NM(7), SITE(119141))) - 60.0)), Value((num(get(get(K2_79902, NM(476), SITE(119142)), NM(8), SITE(119143))) - 10.0))}; invoke(t188297, NM(326), SITE(119144), t188298, uint32_t(2)); }); });
{ double x_79907 = (num(get(get(K2_79902, NM(476), SITE(119145)), NM(7), SITE(119146))) - 60.0);
for (; ({ double t188300 = x_79907; less(Value(t188300), add(get(K2_79902, NM(595), SITE(119147)), Value(60.0)), 2); }); (void)(x_79907 = (x_79907 + 12.0))) {
{
Value X_79908 = ({ Value t188306 = get(K2_79902, NM(103), SITE(119148)); add(t188306, Value(({ double t188305 = ({ double t188303 = x_79907; (t188303 - num(({ const Value t188301 = K2_79902; ({ const Value t188302[] = {get(K2_79902, NM(103), SITE(119149)), Value(z_79906)}; invoke(t188301, NM(592), SITE(119150), t188302, uint32_t(2)); }); }))); }); (t188305 / ({ Value t188304 = get(K2_79902, NM(116), SITE(119151)); (num(t188304) / num(add(Value(z_79906), get(K2_79902, NM(587), SITE(119152))))); })); }))); });
(void)({ const Value t188307 = c2_79905; ({ const Value t188308[] = {Value(x_79907), add(({ const Value t188309 = K2_79902; ({ const Value t188310[] = {({ const Value t188311 = get(K2_79902, NM(104), SITE(119153)); ({ const Value t188312[] = {X_79908, Value(z_79906)}; invoke(t188311, NM(81), SITE(119154), t188312, uint32_t(2)); }); }), Value(z_79906)}; invoke(t188309, NM(593), SITE(119155), t188310, uint32_t(2)); }); }), Value(1.0))}; invoke(t188307, NM(276), SITE(119156), t188308, uint32_t(2)); }); });
}
} }
(void)({ const Value t188313 = c2_79905; ({ const Value t188314[] = {add(get(K2_79902, NM(595), SITE(119157)), Value(60.0)), Value((num(get(get(K2_79902, NM(476), SITE(119158)), NM(8), SITE(119159))) - 10.0))}; invoke(t188313, NM(276), SITE(119160), t188314, uint32_t(2)); }); });
(void)({ const Value t188315 = c2_79905; invoke(t188315, NM(277), SITE(119161), nullptr, uint32_t(0)); });
(void)({ const Value t188316 = c2_79905; invoke(t188316, NM(121), SITE(119162), nullptr, uint32_t(0)); });
(void)call(draw5_79904, undefined, nullptr, uint32_t(0));
(void)({ const Value t188317 = c2_79905; invoke(t188317, NM(40), SITE(119163), nullptr, uint32_t(0)); });
return undefined;
}
// castlepark 93888
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80258 = c[0]; Value i_80259 = c[1]; Value T6_80260 = c[2]; 
Value P15_80261 = ({ const Value t189216[] = {K2_80258, T6_80260}; call(G.kit3_2978, undefined, t189216, uint32_t(2)); }); Value W9_80262 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t189217 = P15_80261; ({ const Value t189218[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80262}; invoke(t189217, NM(476), SITE(119658), t189218, uint32_t(5)); }); });
(void)({ const Value t189219 = P15_80261; ({ const Value t189220[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80259, NM(492), SITE(119659))}; invoke(t189219, NM(569), SITE(119660), t189220, uint32_t(9)); }); });
for (Walk t189221(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t189221.next();) { const Value t189222 = listOf(t189221.now()); Value a2_80267 = element(t189222, 0.0); Value w_80268 = element(t189222, 1.0); Value h4_80269 = element(t189222, 2.0); Value q2_80270 = element(t189222, 3.0);
{
(void)({ const Value t189223 = P15_80261; ({ const Value t189224[] = {a2_80267, Value((-20.0)), w_80268, add(h4_80269, Value(20.0)), W9_80262}; invoke(t189223, NM(476), SITE(119661), t189224, uint32_t(5)); }); });
(void)({ const Value t189225 = P15_80261; ({ const Value t189226[] = {add(a2_80267, Value((num(w_80268) * 0.66))), Value(0.0), Value((num(w_80268) * 0.34)), h4_80269, Value(0.14)}; invoke(t189225, NM(566), SITE(119662), t189226, uint32_t(5)); }); });
(void)({ const Value t189227 = P15_80261; ({ const Value t189228[] = {add(a2_80267, Value((num(w_80268) * 0.3))), Value((num(h4_80269) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80268) * 0.4)), Value(4.0), add(get(i_80259, NM(492), SITE(119663)), a2_80267), made(SHAPE(513), {Value(1.0)})}; invoke(t189227, NM(569), SITE(119664), t189228, uint32_t(10)); }); });
(void)({ const Value t189229 = P15_80261; ({ const Value t189230[] = {Value((num(a2_80267) - 0.7)), Value((num(h4_80269) - 1.4)), add(w_80268, Value(1.4)), Value(1.6), W9_80262}; invoke(t189229, NM(476), SITE(119665), t189230, uint32_t(5)); }); });
(void)({ const Value t189231 = P15_80261; ({ const Value t189232[] = {listed({listed({Value((num(a2_80267) - 1.0)), h4_80269}), listed({add(a2_80267, Value((num(w_80268) / 2.0))), add(h4_80269, Value(17.0))}), listed({add(add(a2_80267, w_80268), Value(1.0)), h4_80269})}), q2_80270}; invoke(t189231, NM(562), SITE(119666), t189232, uint32_t(2)); }); });
(void)({ const Value t189233 = P15_80261; ({ const Value t189234[] = {listed({listed({a2_80267, Value(0.0)}), listed({a2_80267, h4_80269}), listed({add(a2_80267, w_80268), h4_80269}), listed({add(a2_80267, w_80268), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t189233, NM(567), SITE(119667), t189234, uint32_t(3)); }); });
}
}
Value l_80264 = Value(array()); Value s2_80265 = Value(array());
{ double a2_80272 = (-64.0);
for (; (a2_80272 <= 64.0); (void)(a2_80272 = (a2_80272 + 2.0))) {
(void)({ const Value t189236 = l_80264; ({ const Value t189237[] = {listed({Value(a2_80272), Value(f13167(a2_80272))})}; invoke(t189236, NM(2), SITE(119668), t189237, uint32_t(1)); }); });
} }
{ double a2_80273 = (-64.0);
for (; (a2_80273 <= 64.0); (void)(a2_80273 = (a2_80273 + 6.0))) {
(void)({ const Value t189239 = s2_80265; ({ const Value t189240[] = {listed({listed({Value(a2_80273), Value((-10.0))}), listed({Value(a2_80273), Value(f13167(a2_80273))})})}; invoke(t189239, NM(2), SITE(119669), t189240, uint32_t(1)); }); });
} }
(void)({ const Value t189241 = P15_80261; ({ const Value t189242[] = {s2_80265, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t189241, NM(210), SITE(119670), t189242, uint32_t(3)); }); });
(void)({ const Value t189243 = P15_80261; ({ const Value t189244[] = {listed({l_80264}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80261, NM(302), SITE(119671))))))}; invoke(t189243, NM(210), SITE(119672), t189244, uint32_t(3)); }); });
Value X_80266 = ({ const Value t189245[] = {K2_80258, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1163, undefined, t189245, uint32_t(5)); });
{ double e_80274 = 0.0;
for (; (e_80274 < 5.0); (e_80274 = (e_80274 + 1.0))) {
{
double a2_80275 = (num(X_80266) - (e_80274 * 2.6));
if ((std::fabs(a2_80275) < 63.0)) {
(void)({ const Value t189247 = P15_80261; ({ const Value t189248[] = {Value(a2_80275), Value((f13167(a2_80275) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t189247, NM(476), SITE(119673), t189248, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 94660
Value w13234(const Call& c) { (void)c;   const Value K2_80693 = c.fn->held_()[0]; const Value i_80694 = c.fn->held_()[1];  Value X_80701 = c[0]; 
return ({ const Value t190552 = get(K2_80693, NM(104), SITE(120461)); ({ const Value t190553[] = {X_80701, Value((num(get(i_80694, NM(493), SITE(120462))) - 1.0))}; invoke(t190552, NM(81), SITE(120463), t190553, uint32_t(2)); }); });
}
// campfire 95105
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81019 = c[0]; Value q2_81020 = c[1]; Value T6_81021 = c[2]; 
Value P15_81022 = f477(K2_81019, T6_81021, undefined); double n3_81023 = (3.0 + double(i32((num(({ const Value t191342 = T6_81021; ({ const Value t191343[] = {Value(1.0)}; invoke(t191342, NM(61), SITE(121013), t191343, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_81024 = 0.0;
for (; (e_81024 < 7.0); (e_81024 = (e_81024 + 1.0))) {
(void)({ const Value t191345 = P15_81022; ({ const Value t191346[] = {Value(((-0.75) + (e_81024 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t191345, NM(349), SITE(121014), t191346, uint32_t(5)); }); });
} }
(void)({ const Value t191347[] = {K2_81019, P15_81022, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3016, undefined, t191347, uint32_t(5)); });
{ double e_81025 = 0.0;
for (; (e_81025 < n3_81023); (e_81025 = (e_81025 + 1.0))) {
{
Value d_81026 = ({ Value t191349 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t191349, e_81025); });
(void)({ const Value t191350[] = {K2_81019, q2_81020, d_81026, made(SHAPE(1947), {TX(1320), Value((less(d_81026, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_81025) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81025)}; call(G.one7_3004, undefined, t191350, uint32_t(5)); });
}
} }
(void)({ const Value t191351[] = {P15_81022, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t191352 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t191352, Jmod(std::fabs(num(get(q2_81020, NM(495), SITE(121015)))), 3.0)); })}; call(G.tent_3013, undefined, t191351, uint32_t(5)); });
if (less(({ const Value t191353 = T6_81021; ({ const Value t191354[] = {Value(5.0)}; invoke(t191353, NM(61), SITE(121016), t191354, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t191355[] = {K2_81019, q2_81020, Value(9.0), TX(1735), Value(5.4), ({ Value t191356 = G.PAINT2_3008; element(t191356, Jmod(std::fabs(num(get(q2_81020, NM(495), SITE(121017)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191355, uint32_t(7)); });
}
return undefined;
}
// digteam 95862
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81475 = c[0]; Value q2_81476 = c[1]; Value T6_81477 = c[2]; 
Value P15_81478 = f477(K2_81475, T6_81477, undefined);
(void)({ const Value t192444 = P15_81478; ({ const Value t192445[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t192444, NM(562), SITE(121673), t192445, uint32_t(2)); }); });
(void)({ const Value t192446 = P15_81478; ({ const Value t192447[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81477, NM(302), SITE(121674))))))}; invoke(t192446, NM(210), SITE(121675), t192447, uint32_t(3)); }); });
(void)({ const Value t192448 = P15_81478; ({ const Value t192449[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t192448, NM(564), SITE(121676), t192449, uint32_t(5)); }); });
(void)({ const Value t192450[] = {P15_81478, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3011, undefined, t192450, uint32_t(5)); });
(void)({ const Value t192451[] = {K2_81475, q2_81476, Value((-2.4)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t192451, uint32_t(4)); });
(void)({ const Value t192452[] = {K2_81475, q2_81476, Value(2.8), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t192452, uint32_t(5)); });
(void)({ const Value t192453[] = {K2_81475, q2_81476, Value(5.4), made(SHAPE(276), {Value((-1.0)), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t192453, uint32_t(5)); });
return undefined;
}
// canalpalace 96408
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81833 = c[0]; Value i_81834 = c[1]; Value T6_81835 = c[2]; 
Value P15_81836 = ({ const Value t193374[] = {K2_81833, T6_81835}; call(G.kit4_3020, undefined, t193374, uint32_t(2)); }); Value d_81837 = get(get(K2_81833, NM(207), SITE(122250)), NM(65), SITE(122251)); Value W9_81838 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_81839 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t193375 = P15_81836; ({ const Value t193376[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t193375, NM(476), SITE(122252), t193376, uint32_t(5)); }); });
(void)({ const Value t193377 = P15_81836; ({ const Value t193378[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_81834, NM(492), SITE(122253))}; invoke(t193377, NM(569), SITE(122254), t193378, uint32_t(9)); }); });
(void)({ const Value t193379 = P15_81836; ({ const Value t193380[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t193379, NM(476), SITE(122255), t193380, uint32_t(5)); }); });
(void)({ const Value t193381[] = {K2_81833, P15_81836, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3025, undefined, t193381, uint32_t(5)); });
(void)({ const Value t193382 = P15_81836; ({ const Value t193383[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_81839}; invoke(t193382, NM(476), SITE(122256), t193383, uint32_t(5)); }); });
(void)({ const Value t193384 = P15_81836; ({ const Value t193385[] = {({ const Value t193386 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t193387[] = {Value(function(w13437, "", 1, {}, 2))}; invoke(t193386, NM(16), SITE(122257), t193387, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t193384, NM(210), SITE(122258), t193385, uint32_t(3)); }); });
(void)({ const Value t193388 = P15_81836; ({ const Value t193389[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_81838}; invoke(t193388, NM(476), SITE(122259), t193389, uint32_t(5)); }); });
{ double e_81844 = 0.0;
for (; (e_81844 < 4.0); (e_81844 = (e_81844 + 1.0))) {
(void)({ const Value t193391 = P15_81836; ({ const Value t193392[] = {listed({listed({Value((37.0 + (e_81844 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_81844 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_81844 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_81844 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_81844 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t193391, NM(562), SITE(122260), t193392, uint32_t(3)); }); });
} }
(void)({ const Value t193393 = P15_81836; ({ const Value t193394[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_81838}; invoke(t193393, NM(476), SITE(122261), t193394, uint32_t(5)); }); });
(void)({ const Value t193395 = P15_81836; ({ const Value t193396[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t193397 = P15_81836; ({ const Value t193398[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t193397, NM(565), SITE(122262), t193398, uint32_t(1)); }); })}; invoke(t193395, NM(562), SITE(122263), t193396, uint32_t(2)); }); });
(void)({ const Value t193399[] = {K2_81833, P15_81836, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193399, uint32_t(5)); });
(void)({ const Value t193400 = P15_81836; ({ const Value t193401[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_81838}; invoke(t193400, NM(476), SITE(122264), t193401, uint32_t(5)); }); });
(void)({ const Value t193402 = P15_81836; ({ const Value t193403[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t193402, NM(476), SITE(122265), t193403, uint32_t(5)); }); });
{ double e_81845 = 0.0;
for (; (e_81845 < 13.0); (e_81845 = (e_81845 + 1.0))) {
{
double a2_81846 = ((-32.6) + (e_81845 * 4.7));
(void)({ const Value t193405 = P15_81836; ({ const Value t193406[] = {listed({listed({Value(a2_81846), Value(1.0)}), listed({Value(a2_81846), Value(5.4)}), listed({Value((a2_81846 + 1.7)), Value(7.6)}), listed({Value((a2_81846 + 3.4)), Value(5.4)}), listed({Value((a2_81846 + 3.4)), Value(1.0)})}), ({ const Value t193407 = K2_81833; ({ const Value t193408[] = {({ const Value t193409 = K2_81833; ({ const Value t193410[] = {({ const Value t193411 = get(K2_81833, NM(207), SITE(122266)); ({ const Value t193412[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t193411, NM(193), SITE(122267), t193412, uint32_t(1)); }); }), G.WARM4_1157, Value((0.74 * num(({ const Value t193413 = get(K2_81833, NM(207), SITE(122268)); ({ const Value t193414[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193413, NM(220), SITE(122269), t193414, uint32_t(4)); }); }))))}; invoke(t193409, NM(556), SITE(122270), t193410, uint32_t(3)); }); })}; invoke(t193407, NM(555), SITE(122271), t193408, uint32_t(1)); }); }), Value(false)}; invoke(t193405, NM(562), SITE(122272), t193406, uint32_t(3)); }); });
if (truthy(Jmod(e_81845, 2.0))) {
(void)({ const Value t193415 = P15_81836; ({ const Value t193416[] = {listed({listed({Value((a2_81846 + 0.4)), Value(11.0)}), listed({Value((a2_81846 + 0.4)), Value(14.4)}), listed({Value((a2_81846 + 1.7)), Value(16.4)}), listed({Value((a2_81846 + 3.0)), Value(14.4)}), listed({Value((a2_81846 + 3.0)), Value(11.0)})}), ({ const Value t193417 = K2_81833; ({ const Value t193418[] = {({ const Value t193419 = K2_81833; ({ const Value t193420[] = {({ const Value t193421 = get(K2_81833, NM(207), SITE(122273)); ({ const Value t193422[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t193421, NM(193), SITE(122274), t193422, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t193423 = get(K2_81833, NM(207), SITE(122275)); ({ const Value t193424[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193423, NM(220), SITE(122276), t193424, uint32_t(4)); }); }))))}; invoke(t193419, NM(556), SITE(122277), t193420, uint32_t(3)); }); })}; invoke(t193417, NM(555), SITE(122278), t193418, uint32_t(1)); }); })}; invoke(t193415, NM(562), SITE(122279), t193416, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t193425 = P15_81836; ({ const Value t193426[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t193425, NM(210), SITE(122280), t193426, uint32_t(3)); }); });
{ double e_81847 = 0.0;
for (; (e_81847 < 21.0); (e_81847 = (e_81847 + 1.0))) {
(void)({ const Value t193428 = P15_81836; ({ const Value t193429[] = {listed({listed({Value(((-34.0) + (e_81847 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_81847 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_81847 * 3.0))), Value(19.0)})}), W9_81838, Value(false)}; invoke(t193428, NM(562), SITE(122281), t193429, uint32_t(3)); }); });
} }
(void)({ const Value t193430[] = {K2_81833, P15_81836, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3025, undefined, t193430, uint32_t(5)); });
(void)({ const Value t193431[] = {K2_81833, P15_81836, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3030, undefined, t193431, uint32_t(5)); });
(void)({ const Value t193432 = P15_81836; ({ const Value t193433[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_81838}; invoke(t193432, NM(562), SITE(122282), t193433, uint32_t(2)); }); });
(void)({ const Value t193434 = P15_81836; ({ const Value t193435[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_81838}; invoke(t193434, NM(476), SITE(122283), t193435, uint32_t(5)); }); });
{ double e_81848 = 0.0;
for (; (e_81848 < 3.0); (e_81848 = (e_81848 + 1.0))) {
(void)({ const Value t193437 = P15_81836; ({ const Value t193438[] = {listed({listed({Value((8.8 + (e_81848 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_81848 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_81848 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_81848 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_81848 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t193437, NM(562), SITE(122284), t193438, uint32_t(3)); }); });
} }
(void)({ const Value t193439 = P15_81836; ({ const Value t193440[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t193441 = P15_81836; ({ const Value t193442[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t193441, NM(565), SITE(122285), t193442, uint32_t(1)); }); })}; invoke(t193439, NM(562), SITE(122286), t193440, uint32_t(2)); }); });
{ double e_81849 = 0.0;
for (; (e_81849 < 8.0); (e_81849 = (e_81849 + 1.0))) {
(void)({ const Value t193444 = P15_81836; ({ const Value t193445[] = {listed({listed({listed({Value(((-46.0) + (e_81849 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_81849 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_81849) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t193444, NM(210), SITE(122287), t193445, uint32_t(3)); }); });
} }
Value g_81840 = ({ const Value t193446[] = {K2_81833, Value(30.0), Value(0.8), Value((num(({ const Value t193447 = T6_81835; ({ const Value t193448[] = {Value(4.0)}; invoke(t193447, NM(61), SITE(122288), t193448, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193446, uint32_t(4)); }); double x_81841 = ((-8.0) + (num(get(g_81840, NM(7), SITE(122289))) * 0.8)); Value s2_81842 = ({ const Value t193449 = get(g_81840, NM(370), SITE(122290)); truthy(t193449) ? t193449 : Value(1.0); });
(void)({ const Value t193450 = P15_81836; ({ const Value t193451[] = {listed({listed({Value((x_81841 - (5.6 * num(s2_81842)))), Value(2.0)}), listed({Value((x_81841 - (5.0 * num(s2_81842)))), Value(0.9)}), listed({Value((x_81841 + (4.6 * num(s2_81842)))), Value(0.9)}), listed({Value((x_81841 + (5.8 * num(s2_81842)))), Value(2.6)}), listed({Value((x_81841 + (5.2 * num(s2_81842)))), Value(1.5)}), listed({Value((x_81841 - (4.6 * num(s2_81842)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t193450, NM(562), SITE(122291), t193451, uint32_t(2)); }); });
if (truthy(({ const bool t193453 = less(get(P15_81836, NM(302), SITE(122292)), Value(1.6), 1); !t193453 ? Value(t193453) : ({ const Value t193452[] = {K2_81833}; call(G.day8_3021, undefined, t193452, uint32_t(1)); }); }))) {
{
(void)({ const Value t193454 = K2_81833; ({ const Value t193455[] = {({ Value t193457 = get(i_81834, NM(103), SITE(122293)); add(t193457, Value(({ double t193456 = (x_81841 - (4.2 * num(s2_81842))); (t193456 * num(get(P15_81836, NM(370), SITE(122294)))); }))); }), Value((num(get(i_81834, NM(493), SITE(122295))) - 1.0)), made(SHAPE(1973), {s2_81842, TX(12919), TX(12974), Value(2.0), TX(11780)})}; invoke(t193454, NM(505), SITE(122296), t193455, uint32_t(3)); }); });
}
}
(void)({ const Value t193458[] = {K2_81833, i_81834, Value((num(get(i_81834, NM(493), SITE(122297))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-28.0)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(272), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1579), {Value(1.0), TX(1413)})})})}; call(G.people4_3023, undefined, t193458, uint32_t(4)); });
for (Walk t193459(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t193459.next();) { Value a2_81850 = t193459.now();
(void)({ const Value t193460[] = {P15_81836, a2_81850, Value(0.0), Value(11.0), Value(double(i32(num(a2_81850)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193460, uint32_t(5)); });
}
return undefined;
}
// function 97654
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82395 = c[0]; 
return ({ const Value t194428[] = {s2_82395, made(SHAPE(2014), {Value(0.3), Value(0.44)})}; call(G.round9_3062, undefined, t194428, uint32_t(2)); });
}
// sackOf 97962
Value w13575(const Call& c) { (void)c;     Value P15_82506 = c[0]; Value col_82507 = c[1]; Value up6_82508 = c[2]; 
return ({ const Value t194608 = P15_82506; ({ const Value t194609[] = {listed({listed({Value((-0.3)), up6_82508}), listed({Value((-0.34)), add(up6_82508, Value(0.16))}), listed({Value((-0.24)), add(up6_82508, Value(0.3))}), listed({Value(0.24), add(up6_82508, Value(0.3))}), listed({Value(0.34), add(up6_82508, Value(0.16))}), listed({Value(0.3), up6_82508})}), col_82507}; invoke(t194608, NM(562), SITE(122860), t194609, uint32_t(2)); }); });
}
// function 98501
Value w13672(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82967 = c.fn->held_()[0]; const Value q2_82968 = c.fn->held_()[1]; const Value T6_82969 = c.fn->held_()[2];   
{ double j_82974 = 0.0;
for (; (j_82974 < 2.0); (j_82974 = (j_82974 + 1.0))) {
(void)({ const Value t195815 = K2_82967; ({ const Value t195816[] = {Value(({ double t195817 = (num(get(q2_82968, NM(103), SITE(123611))) - 1.5); (t195817 + (j_82974 * 3.0)); })), get(q2_82968, NM(493), SITE(123612)), ({ Obj* t195818 = object(3); copyInto(t195818, ({ const Value t195819 = K2_82967; ({ const Value t195820[] = {({ Value t195821 = get(q2_82968, NM(495), SITE(123613)); add(t195821, Value(j_82974)); })}; invoke(t195819, NM(631), SITE(123614), t195820, uint32_t(1)); }); })); t195818->put(NM(361), TX(1320)); t195818->put(NM(370), Value((truthy(j_82974) ? (-1.0) : 1.0))); Value{t195818}; })}; invoke(t195815, NM(505), SITE(123615), t195816, uint32_t(3)); }); });
} }
(void)({ const Value t195822[] = {K2_82967, q2_82968, made(SHAPE(2043), {({ Value t195825 = listed({TX(139), TX(186), TX(1735)}); element(t195825, double(i32((num(({ const Value t195823 = T6_82969; ({ const Value t195824[] = {Value(3.0)}; invoke(t195823, NM(61), SITE(123616), t195824, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_82968, NM(103), SITE(123617)), Value(6.0)), Value(4.8), TX(13071)})}; call(G.van_3111, undefined, t195822, uint32_t(3)); });
return undefined;
}
// church 98895
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83217 = c[0]; Value i_83218 = c[1]; Value T6_83219 = c[2]; 
if (!truthy(({ const Value t196551[] = {K2_83217, i_83218, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t196551, uint32_t(4)); }))) {
return undefined;
}
Value w_83220 = ({ const Value t196552 = T6_83219; ({ const Value t196553[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t196552, NM(559), SITE(124125), t196553, uint32_t(1)); }); }); Value roof6_83221 = ({ const Value t196554 = T6_83219; ({ const Value t196555[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t196554, NM(559), SITE(124126), t196555, uint32_t(1)); }); }); Value P15_83222 = ({ const Value t196556[] = {K2_83217, i_83218, T6_83219}; call(G.at9_3117, undefined, t196556, uint32_t(3)); }); Value lit8_83223 = ({ const Value t196557[] = {K2_83217, get(i_83218, NM(492), SITE(124127))}; call(G.inside6_3116, undefined, t196557, uint32_t(2)); });
(void)({ const Value t196558 = P15_83222; ({ const Value t196559[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83220}; invoke(t196558, NM(476), SITE(124128), t196559, uint32_t(5)); }); });
(void)({ const Value t196560 = P15_83222; ({ const Value t196561[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83221}; invoke(t196560, NM(562), SITE(124129), t196561, uint32_t(2)); }); });
for (Walk t196562(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t196562.next();) { Value x_83224 = t196562.now();
(void)({ const Value t196563 = P15_83222; ({ const Value t196564[] = {listed({listed({x_83224, Value(1.3)}), listed({x_83224, Value(3.0)}), listed({add(x_83224, Value(0.5)), Value(3.7)}), listed({add(x_83224, Value(1.0)), Value(3.0)}), listed({add(x_83224, Value(1.0)), Value(1.3)})}), ({ const Value t196565 = T6_83219; ({ const Value t196566[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t196565, NM(559), SITE(124130), t196566, uint32_t(1)); }); })}; invoke(t196563, NM(562), SITE(124131), t196564, uint32_t(2)); }); });
if (less(lit8_83223, Value(0.02), 1)) { (void)({ const Value t196567 = P15_83222; ({ const Value t196568[] = {listed({listed({x_83224, Value(1.3)}), listed({x_83224, Value(3.0)}), listed({add(x_83224, Value(0.5)), Value(3.7)}), listed({add(x_83224, Value(1.0)), Value(3.0)}), listed({add(x_83224, Value(1.0)), Value(1.3)})}), ({ const Value t196569 = K2_83217; ({ const Value t196570[] = {G.WARM13_3086, Value((0.8 * num(lit8_83223)))}; invoke(t196569, NM(555), SITE(124132), t196570, uint32_t(2)); }); }), Value(false)}; invoke(t196567, NM(562), SITE(124133), t196568, uint32_t(3)); }); });
 }
}
(void)({ const Value t196571 = P15_83222; ({ const Value t196572[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83220}; invoke(t196571, NM(476), SITE(124134), t196572, uint32_t(5)); }); });
(void)({ const Value t196573 = P15_83222; ({ const Value t196574[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83221}; invoke(t196573, NM(562), SITE(124135), t196574, uint32_t(2)); }); });
(void)({ const Value t196575 = P15_83222; ({ const Value t196576[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83219, NM(49), SITE(124136)), Value(1.0)}; invoke(t196575, NM(210), SITE(124137), t196576, uint32_t(3)); }); });
(void)({ const Value t196577 = P15_83222; ({ const Value t196578[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t196579 = T6_83219; ({ const Value t196580[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t196579, NM(559), SITE(124138), t196580, uint32_t(1)); }); })}; invoke(t196577, NM(476), SITE(124139), t196578, uint32_t(5)); }); });
(void)({ const Value t196581 = P15_83222; ({ const Value t196582[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t196583 = T6_83219; ({ const Value t196584[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t196583, NM(559), SITE(124140), t196584, uint32_t(1)); }); })}; invoke(t196581, NM(562), SITE(124141), t196582, uint32_t(2)); }); });
(void)({ double t196585 = (num(get(i_83218, NM(103), SITE(124142))) - 12.0); Value t196586 = add(get(i_83218, NM(493), SITE(124143)), Value(2.0)); Value t196587 = get(i_83218, NM(492), SITE(124144)); f2980(K2_83217, TX(13083), Value(t196585), t196586, Value(14.0), t196587, get(T6_83219, NM(559), SITE(124145)), undefined, undefined); });
(void)({ const Value t196588[] = {K2_83217, ({ const Value t196589[] = {K2_83217, get(i_83218, NM(492), SITE(124146)), Value(0.8)}; call(G.day10_3080, undefined, t196589, uint32_t(3)); }), Value(function(w13721, "", 0, {K2_83217, i_83218}, 2))}; call(G.show_3082, undefined, t196588, uint32_t(3)); });
return undefined;
}
// up6 99838
Value f13782(Value X_83610, Value z_83611, Value go4_83612, Value c2_83600, Value K2_83594, Value i_83595) { 
(void)({ const Value t197841 = c2_83600; invoke(t197841, NM(35), SITE(125005), nullptr, uint32_t(0)); });
(void)({ const Value t197842 = c2_83600; ({ const Value t197843[] = {Value(0.0), Value(f13781(X_83610, z_83611, K2_83594, i_83595))}; invoke(t197842, NM(187), SITE(125006), t197843, uint32_t(2)); }); });
(void)call(go4_83612, undefined, nullptr, uint32_t(0));
(void)({ const Value t197844 = c2_83600; invoke(t197844, NM(40), SITE(125007), nullptr, uint32_t(0)); });
return undefined;
}
// function 99999
Value w13804(const Call& c) { (void)c;   const Value S44_83665 = c.fn->held_()[0]; const Value x_83666 = c.fn->held_()[1]; const Value e_83667 = c.fn->held_()[2];   
const Value t197942 = S44_83665; needObject(t197942); Value K2_83668 = get(t197942, NM(1195), SITE(125059)); Value r4_83669 = get(t197942, NM(61), SITE(125060));
if (less(({ const Value t197943[] = {Value(70.0)}; call(r4_83669, undefined, t197943, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t197946 = add(get(S44_83665, NM(477), SITE(125061)), x_83666); Value t197947 = add(get(S44_83665, NM(493), SITE(125062)), Value(0.4)); Value t197948 = add(get(S44_83665, NM(495), SITE(125063)), e_83667); f2984(K2_83668, t197946, t197947, t197948, made(SHAPE(56), {(less(({ const Value t197944[] = {Value(71.0)}; call(r4_83669, undefined, t197944, uint32_t(1)); }), Value(0.3), 0) ? TX(1076) : TX(500)), Value((less(({ const Value t197945[] = {Value(72.0)}; call(r4_83669, undefined, t197945, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t197949 = S44_83665; ({ const Value t197950[] = {x_83666, made(SHAPE(2066), {Value((-0.4)), Value((less(({ const Value t197951[] = {Value(72.0)}; call(r4_83669, undefined, t197951, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t197952[] = {Value(71.0)}; call(r4_83669, undefined, t197952, uint32_t(1)); }), Value(0.4), 0) ? TX(1076) : TX(500))}), e_83667}; invoke(t197949, NM(505), SITE(125064), t197950, uint32_t(3)); }); });
}
return undefined;
}
// shrinerock 102150
Value w14000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84699 = c[0]; Value i_84700 = c[1]; Value T6_84701 = c[2]; 
Value P15_84702 = ({ const Value t200599[] = {K2_84699, get(T6_84701, NM(477), SITE(126598)), add(get(T6_84701, NM(8), SITE(126599)), Value(2.0)), get(T6_84701, NM(302), SITE(126600)), get(T6_84701, NM(49), SITE(126601))}; call(G.pen5_3174, undefined, t200599, uint32_t(5)); }); const Value t200600 = T6_84701; needObject(t200600); Value r4_84703 = get(t200600, NM(61), SITE(126602)); const Value t200601 = K2_84699; needObject(t200601); Value c2_84704 = get(t200601, NM(186), SITE(126603));
(void)({ const double t200602 = 0.9; set(c2_84704, NM(290), Value(t200602), SITE(126604)); t200602; });
(void)({ const Value t200603 = P15_84702; ({ const Value t200604[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t200605 = T6_84701; ({ const Value t200606[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t200605, NM(559), SITE(126605), t200606, uint32_t(1)); }); })}; invoke(t200603, NM(562), SITE(126606), t200604, uint32_t(2)); }); });
(void)({ const Value t200607 = P15_84702; ({ const Value t200608[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t200609 = K2_84699; ({ const Value t200610[] = {G.BLACK12_3166, Value(0.3)}; invoke(t200609, NM(555), SITE(126607), t200610, uint32_t(2)); }); }), Value(0.9)}; invoke(t200607, NM(210), SITE(126608), t200608, uint32_t(3)); }); });
Value Q6_84705 = ({ const Value t200611[] = {K2_84699, ({ const Value t200612 = P15_84702; ({ const Value t200613[] = {Value((-1.0))}; invoke(t200612, NM(477), SITE(126609), t200613, uint32_t(1)); }); }), ({ const Value t200614 = P15_84702; ({ const Value t200615[] = {Value(5.2)}; invoke(t200614, NM(560), SITE(126610), t200615, uint32_t(1)); }); }), get(T6_84701, NM(302), SITE(126611)), get(T6_84701, NM(49), SITE(126612))}; call(G.pen5_3174, undefined, t200611, uint32_t(5)); });
(void)({ const Value t200616 = Q6_84705; ({ const Value t200617[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t200618 = T6_84701; ({ const Value t200619[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t200618, NM(559), SITE(126613), t200619, uint32_t(1)); }); })}; invoke(t200616, NM(476), SITE(126614), t200617, uint32_t(5)); }); });
(void)({ const Value t200620 = Q6_84705; ({ const Value t200621[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t200622[] = {K2_84699, Value(0.05), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200622, uint32_t(3)); })}; invoke(t200620, NM(476), SITE(126615), t200621, uint32_t(5)); }); });
(void)({ const Value t200623 = Q6_84705; ({ const Value t200624[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t200625 = T6_84701; ({ const Value t200626[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t200625, NM(559), SITE(126616), t200626, uint32_t(1)); }); })}; invoke(t200623, NM(747), SITE(126617), t200624, uint32_t(2)); }); });
(void)({ const Value t200627[] = {K2_84699, Q6_84705, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_3169, NM(24), SITE(126618)), Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t200627, uint32_t(6)); });
(void)({ const Value t200628 = Q6_84705; ({ const Value t200629[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T6_84701, NM(49), SITE(126619)), Value(0.8)}; invoke(t200628, NM(210), SITE(126620), t200629, uint32_t(3)); }); });
for (Walk t200630(listed({Value((-2.9)), Value(2.9)})); t200630.next();) { Value d_84706 = t200630.now();
(void)({ const Value t200631 = Q6_84705; ({ const Value t200632[] = {d_84706, Value(1.6), Value(0.24), ({ const Value t200633 = T6_84701; ({ const Value t200634[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t200633, NM(559), SITE(126621), t200634, uint32_t(1)); }); })}; invoke(t200631, NM(349), SITE(126622), t200632, uint32_t(4)); }); });
}
{ double e_84707 = 0.0;
for (; (e_84707 < 4.0); (e_84707 = (e_84707 + 1.0))) {
{
Value u_84708 = ({ Value t200636 = get(K2_84699, NM(502), SITE(126623)); f417(t200636, 0.16, e_84707, Value(4.0), undefined); });
(void)({ Value t200645 = ({ const Value t200637 = Q6_84705; ({ const Value t200638[] = {Value((0.6 + (std::sin(({ double t200639 = (num(u_84708) * 7.0); (t200639 + e_84707); })) * 0.4)))}; invoke(t200637, NM(477), SITE(126624), t200638, uint32_t(1)); }); }); Value t200646 = ({ const Value t200640 = Q6_84705; ({ const Value t200641[] = {Value((0.8 + (num(u_84708) * 5.0)))}; invoke(t200640, NM(560), SITE(126625), t200641, uint32_t(1)); }); }); double t200647 = ({ double t200642 = (0.12 + (num(u_84708) * 0.6)); (t200642 * num(get(T6_84701, NM(302), SITE(126626)))); }); Value t200648 = ({ const Value t200643 = K2_84699; ({ const Value t200644[] = {get(get(K2_84699, NM(207), SITE(126627)), NM(579), SITE(126628)), G.WHITE14_3164, Value(0.3)}; invoke(t200643, NM(556), SITE(126629), t200644, uint32_t(3)); }); }); double t200649 = (0.38 * (1.0 - num(u_84708))); f425(c2_84704, t200645, t200646, t200647, t200648, Value(t200649), Value(e_84707)); });
}
} }
(void)({ const Value t200650 = P15_84702; ({ const Value t200651[] = {({ const Value t200652[] = {get(i_84700, NM(492), SITE(126630)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t200652, uint32_t(7)); }), ({ const Value t200653 = T6_84701; ({ const Value t200654[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t200653, NM(559), SITE(126631), t200654, uint32_t(1)); }); })}; invoke(t200650, NM(562), SITE(126632), t200651, uint32_t(2)); }); });
(void)({ const Value t200655 = P15_84702; ({ const Value t200656[] = {({ const Value t200657[] = {add(get(i_84700, NM(492), SITE(126633)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t200657, uint32_t(7)); }), ({ const Value t200658 = T6_84701; ({ const Value t200659[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t200658, NM(559), SITE(126634), t200659, uint32_t(1)); }); })}; invoke(t200655, NM(562), SITE(126635), t200656, uint32_t(2)); }); });
(void)({ r4_84703; undefined; });
return undefined;
}
// function 102259
Value w14007(const Call& c) { (void)c;   const double a2_84769 = num(c.fn->held_()[0]); const double w_84772 = num(c.fn->held_()[1]); const double h4_84771 = num(c.fn->held_()[2]); const Value n3_84778 = c.fn->held_()[3];  Value __84779 = c[0]; Value e_84780 = c[1]; 
return listed({listed({Value((a2_84769 + (w_84772 * 0.08))), Value(((h4_84771 * num(add(e_84780, Value(1.0)))) / num(n3_84778)))}), listed({Value((a2_84769 + (w_84772 * 0.92))), Value(((h4_84771 * num(add(e_84780, Value(1.0)))) / num(n3_84778)))})});
}
// function 102351
Value w14016(const Call& c) { (void)c;   const Value h4_84847 = c.fn->held_()[0];  Value e_84850 = c[0]; 
return ({ const Value t201091[] = {({ const Value t201092 = h4_84847; ({ const Value t201093[] = {e_84850, add(e_84850, Value(2.0))}; invoke(t201092, NM(74), SITE(126902), t201093, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(126901)), undefined, t201091, uint32_t(2)); });
}
// stall 102365
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84858 = c[0]; Value q2_84859 = c[1]; Value T6_84860 = c[2]; 
const Value t201100 = T6_84860; needObject(t201100); Value r4_84861 = get(t201100, NM(61), SITE(126908)); Value m3_84862 = get(t201100, NM(302), SITE(126909)); Value P15_84863 = ({ const Value t201101[] = {K2_84858, get(T6_84860, NM(7), SITE(126910)), get(T6_84860, NM(8), SITE(126911)), m3_84862, get(T6_84860, NM(190), SITE(126912))}; call(G.pen5_3174, undefined, t201101, uint32_t(5)); }); Value f3_84864 = get(T6_84860, NM(204), SITE(126913)); const Value t201102 = K2_84858; needObject(t201102); Value L5_84865 = get(t201102, NM(207), SITE(126914)); Value blue2_84866 = (less(({ const Value t201103[] = {Value(1.0)}; call(r4_84861, undefined, t201103, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201104 = T6_84860; ({ const Value t201105[] = {get(T6_84860, NM(7), SITE(126915)), get(T6_84860, NM(8), SITE(126916)), Value(2.0)}; invoke(t201104, NM(239), SITE(126917), t201105, uint32_t(3)); }); });
(void)({ const double t201106 = 0.9; set(get(K2_84858, NM(186), SITE(126918)), NM(290), Value(t201106), SITE(126919)); t201106; });
(void)({ const Value t201107 = P15_84863; ({ const Value t201108[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201109[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_84864, undefined, t201109, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_84862))))}; invoke(t201107, NM(210), SITE(126920), t201108, uint32_t(3)); }); });
(void)({ const Value t201110[] = {K2_84858, P15_84863, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201111[] = {blue2_84866}; call(f3_84864, undefined, t201111, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t201110, uint32_t(6)); });
(void)({ const Value t201112 = K2_84858; ({ const Value t201113[] = {add(get(q2_84859, NM(103), SITE(126921)), Value(0.4)), add(get(q2_84859, NM(493), SITE(126922)), Value(0.4)), ({ Obj* t201114 = object(3); copyInto(t201114, ({ const Value t201115 = K2_84858; ({ const Value t201116[] = {get(q2_84859, NM(495), SITE(126923))}; invoke(t201115, NM(631), SITE(126924), t201116, uint32_t(1)); }); })); t201114->put(NM(361), TX(500)); t201114->put(NM(370), Value((-1.0))); Value{t201114}; })}; invoke(t201112, NM(505), SITE(126925), t201113, uint32_t(3)); }); });
if (equal(({ const Value t201117[] = {get(K2_84858, NM(500), SITE(126926)), get(q2_84859, NM(103), SITE(126927))}; call(G.peopleAt_991, undefined, t201117, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t201118[] = {K2_84858, ({ const Value t201119 = K2_84858; ({ const Value t201120[] = {add(get(q2_84859, NM(103), SITE(126928)), Value(0.4)), add(get(q2_84859, NM(493), SITE(126929)), Value(0.4))}; invoke(t201119, NM(592), SITE(126930), t201120, uint32_t(2)); }); }), get(T6_84860, NM(8), SITE(126931)), m3_84862, Value(1.74), Value(0.27)}; call(G.cone4_3223, undefined, t201118, uint32_t(6)); });
}
(void)({ const Value t201121 = P15_84863; ({ const Value t201122[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201123[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_84864, undefined, t201123, uint32_t(1)); })}; invoke(t201121, NM(476), SITE(126932), t201122, uint32_t(5)); }); });
{ double j_84867 = 0.0;
for (; (j_84867 < 4.0); (j_84867 = (j_84867 + 1.0))) {
for (Walk t201125(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201125.next();) { const Value t201126 = listOf(t201125.now()); Value a2_84868 = element(t201126, 0.0); Value b_84869 = element(t201126, 1.0);
(void)({ const Value t201127 = P15_84863; ({ const Value t201128[] = {add(Value(((-1.55) + (j_84867 * 0.8))), a2_84868), add(Value(0.84), b_84869), Value(0.1), ({ const Value t201129[] = {({ Value t201131 = G.FRUIT3_3236; element(t201131, Jmod(num(({ double t201130 = j_84867; add(Value(t201130), get(q2_84859, NM(495), SITE(126933))); })), 5.0)); })}; call(f3_84864, undefined, t201129, uint32_t(1)); }), Value(less(m3_84862, Value(14.0), 1))}; invoke(t201127, NM(349), SITE(126934), t201128, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201132[] = {Value(2.0)}; call(r4_84861, undefined, t201132, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84870 = 0.0;
for (; (e_84870 < 5.0); (e_84870 = (e_84870 + 1.0))) {
(void)({ const Value t201134 = P15_84863; ({ const Value t201135[] = {Value(((-2.7) + (e_84870 * 0.2))), Value((0.16 + (double(i32(e_84870) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201136[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_84864, undefined, t201136, uint32_t(1)); }), Value(less(m3_84862, Value(14.0), 1))}; invoke(t201134, NM(349), SITE(126935), t201135, uint32_t(5)); }); });
} }
}
if (less(get(L5_84865, NM(65), SITE(126936)), Value(0.01), 1)) {
(void)({ const Value t201137[] = {K2_84858, P15_84863, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3165, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t201137, uint32_t(6)); });
}
if (less(({ const Value t201138[] = {Value(3.0)}; call(r4_84861, undefined, t201138, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201139[] = {K2_84858, add(get(q2_84859, NM(103), SITE(126937)), Value(3.6)), get(q2_84859, NM(493), SITE(126938)), get(q2_84859, NM(495), SITE(126939))}; call(G.scoot_3241, undefined, t201139, uint32_t(4)); });
}
return undefined;
}
// shade 103167
Value w14070(const Call& c) { (void)c;      
return undefined;
}
// scooterpark 104883
Value w14177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86132 = c[0]; Value q2_86133 = c[1]; Value T6_86134 = c[2]; 
{ Box* j_86136 = box(Value(1.0));
for (bool t204803 = false;; t204803 = true) { if (t204803) { j_86136 = box(j_86136->v); (j_86136->v = Value((num(j_86136->v) - 1.0)));
 } if (!less(j_86136->v, Value(0.0), 3)) break;
{
const Value t204806 = listOf(({ const Value t204804[] = {K2_86132, get(q2_86133, NM(103), SITE(129288)), ({ Value t204805 = get(q2_86133, NM(493), SITE(129289)); add(t204805, Value((num(j_86136->v) * 1.9))); })}; call(G.foot4_3225, undefined, t204804, uint32_t(3)); })); Value x02_86137 = element(t204806, 0.0); Value y02_86138 = element(t204806, 1.0); Value m0_86139 = element(t204806, 2.0);
(void)({ const Value t204807[] = {K2_86132, glue({TX(12373), Value(Jround(num(get(q2_86133, NM(103), SITE(129290))))), TX(115), j_86136->v}), x02_86137, y02_86138, m0_86139, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14178, "", 1, {T6_86134, Value(reinterpret_cast<uint64_t>(j_86136), 0), q2_86133}, 2)), Value(function(w14179, "", 0, {}, 2))}; call(G.kept8_2610, undefined, t204807, uint32_t(8)); });
}
} }
(void)({ const Value t204808 = K2_86132; ({ const Value t204809[] = {Value((num(get(q2_86133, NM(103), SITE(129291))) - 6.8)), get(q2_86133, NM(493), SITE(129292)), ({ Obj* t204810 = object(5); copyInto(t204810, ({ const Value t204811 = K2_86132; ({ const Value t204812[] = {get(q2_86133, NM(495), SITE(129293))}; invoke(t204811, NM(631), SITE(129294), t204812, uint32_t(1)); }); })); t204810->put(NM(460), TX(1666)); t204810->put(NM(370), Value(1.0)); t204810->put(NM(297), Value(1.0)); t204810->put(NM(469), TX(13186)); Value{t204810}; })}; invoke(t204808, NM(505), SITE(129295), t204809, uint32_t(3)); }); });
Value P15_86135 = ({ const Value t204813[] = {K2_86132, Value(({ Value t204814 = get(T6_86134, NM(7), SITE(129296)); (num(t204814) - (7.6 * num(get(T6_86134, NM(302), SITE(129297))))); })), get(T6_86134, NM(8), SITE(129298)), get(T6_86134, NM(302), SITE(129299)), get(T6_86134, NM(190), SITE(129300))}; call(G.pen5_3174, undefined, t204813, uint32_t(5)); });
(void)({ const Value t204815 = P15_86135; ({ const Value t204816[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86134, NM(190), SITE(129301)), Value(1.2)}; invoke(t204815, NM(210), SITE(129302), t204816, uint32_t(3)); }); });
(void)({ const Value t204817 = P15_86135; ({ const Value t204818[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t204819 = T6_86134; ({ const Value t204820[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t204819, NM(204), SITE(129303), t204820, uint32_t(1)); }); })}; invoke(t204817, NM(562), SITE(129304), t204818, uint32_t(2)); }); });
return undefined;
}
// beachhuts 105570
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86367 = c[0]; Value i_86368 = c[1]; Value T6_86369 = c[2]; 
double n3_86370 = 9.0; Value P15_86371 = ({ const Value t205277[] = {K2_86367, get(T6_86369, NM(477), SITE(129547)), add(get(T6_86369, NM(8), SITE(129548)), Value(1.0)), get(T6_86369, NM(302), SITE(129549)), get(T6_86369, NM(49), SITE(129550))}; call(G.pen5_3174, undefined, t205277, uint32_t(5)); }); Value col_86372 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t205278 = 0.9; set(get(K2_86367, NM(186), SITE(129551)), NM(290), Value(t205278), SITE(129552)); t205278; });
{ double e_86373 = 0.0;
for (; (e_86373 < n3_86370); (e_86373 = (e_86373 + 1.0))) {
{
double a2_86374 = ((e_86373 - (n3_86370 / 2.0)) * 3.5); Value q2_86375 = ({ const Value t205280 = T6_86369; ({ const Value t205281[] = {element(col_86372, Jmod(num(({ double t205282 = (e_86373 * 5.0); add(Value(t205282), get(i_86368, NM(492), SITE(129553))); })), 6.0))}; invoke(t205280, NM(559), SITE(129554), t205281, uint32_t(1)); }); });
(void)({ const Value t205283 = P15_86371; ({ const Value t205284[] = {listed({listed({listed({Value((a2_86374 + 0.2)), Value(0.0)}), listed({Value((a2_86374 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_86374 + 2.2)), Value(0.0)}), listed({Value((a2_86374 + 2.2)), Value(0.7)})})}), ({ const Value t205285 = T6_86369; ({ const Value t205286[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t205285, NM(559), SITE(129555), t205286, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T6_86369, NM(302), SITE(129556))))))}; invoke(t205283, NM(210), SITE(129557), t205284, uint32_t(3)); }); });
(void)({ const Value t205287 = P15_86371; ({ const Value t205288[] = {Value(a2_86374), Value(0.6), Value(2.4), Value(2.0), q2_86375}; invoke(t205287, NM(476), SITE(129558), t205288, uint32_t(5)); }); });
(void)({ const Value t205289 = P15_86371; ({ const Value t205290[] = {listed({listed({Value((a2_86374 - 0.2)), Value(2.5)}), listed({Value((a2_86374 + 1.2)), Value(3.6)}), listed({Value((a2_86374 + 2.6)), Value(2.5)})}), q2_86375}; invoke(t205289, NM(562), SITE(129559), t205290, uint32_t(2)); }); });
(void)({ const Value t205291 = P15_86371; ({ const Value t205292[] = {Value((a2_86374 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t205293 = T6_86369; ({ const Value t205294[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t205293, NM(559), SITE(129560), t205294, uint32_t(1)); }); })}; invoke(t205291, NM(476), SITE(129561), t205292, uint32_t(5)); }); });
(void)({ const Value t205295 = P15_86371; ({ const Value t205296[] = {listed({listed({listed({Value((a2_86374 + 0.7)), Value(0.6)}), listed({Value((a2_86374 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_86374 + 1.7)), Value(0.6)}), listed({Value((a2_86374 + 1.4)), Value(0.0)})})}), ({ const Value t205297 = T6_86369; ({ const Value t205298[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t205297, NM(559), SITE(129562), t205298, uint32_t(1)); }); }), Value(1.0)}; invoke(t205295, NM(210), SITE(129563), t205296, uint32_t(3)); }); });
}
} }
return undefined;
}
// surfers 105650
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86421 = c[0]; Value i_86422 = c[1]; Value T6_86423 = c[2]; 
Value m3_86424 = get(T6_86423, NM(302), SITE(129650)); Value y_86425 = ({ const Value t205443 = K2_86421; ({ const Value t205444[] = {Value(0.0), get(i_86422, NM(493), SITE(129651))}; invoke(t205443, NM(593), SITE(129652), t205444, uint32_t(2)); }); });
{ double j_86426 = 0.0;
for (; (j_86426 < 5.0); (j_86426 = (j_86426 + 1.0))) {
{
double u_86427 = Jmod(({ double t205446 = (num(get(K2_86421, NM(502), SITE(129653))) / 14.0); (t205446 + (j_86426 * 0.31)); }), 1.0); bool ride6_86428 = ((j_86426 < 2.0) && (u_86427 < 0.5)); Value X_86429 = ({ Value t205448 = ({ Value t205447 = get(i_86422, NM(103), SITE(129654)); add(t205447, Value(((j_86426 - 2.0) * 16.0))); }); add(t205448, Value((ride6_86428 ? ((((u_86427 * 2.0) - 0.5) * 34.0) * (truthy(j_86426) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86430 = ({ const Value t205449[] = {K2_86421, ({ const Value t205450 = K2_86421; ({ const Value t205451[] = {X_86429, get(i_86422, NM(493), SITE(129655))}; invoke(t205450, NM(592), SITE(129656), t205451, uint32_t(2)); }); }), add(y_86425, Value((ride6_86428 ? 0.0 : (0.6 * std::sin(num(({ Value t205452 = get(K2_86421, NM(502), SITE(129657)); add(t205452, Value(j_86426)); }))))))), m3_86424, get(T6_86423, NM(49), SITE(129658)), Value((truthy(j_86426) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205449, uint32_t(6)); }); Value a2_86431 = get(get(K2_86421, NM(186), SITE(129659)), NM(30), SITE(129660));
if (ride6_86428) {
(void)({ Value t205457 = get(K2_86421, NM(186), SITE(129661)); ({ const double t205456 = ({ double t205455 = (num(a2_86431) * num(({ const Value t205453[] = {Value(u_86427), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t205453, uint32_t(3)); }))); (t205455 * num(({ const Value t205454[] = {Value(u_86427), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t205454, uint32_t(3)); }))); }); set(t205457, NM(30), Value(t205456), SITE(129662)); t205456; }); });
}
(void)({ const Value t205458 = P15_86430; ({ const Value t205459[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t205460 = T6_86423; ({ const Value t205461[] = {({ Value t205462 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t205462, Jmod(j_86426, 3.0)); })}; invoke(t205460, NM(559), SITE(129663), t205461, uint32_t(1)); }); })}; invoke(t205458, NM(747), SITE(129664), t205459, uint32_t(2)); }); });
Value q2_86432 = ({ const Value t205463 = T6_86423; ({ const Value t205464[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t205463, NM(559), SITE(129665), t205464, uint32_t(1)); }); });
if (ride6_86428) {
{
(void)({ const Value t205465 = P15_86430; ({ const Value t205466[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86432, Value(Jmax(1.2, (0.2 * num(m3_86424))))}; invoke(t205465, NM(210), SITE(129666), t205466, uint32_t(3)); }); });
(void)({ const Value t205467 = P15_86430; ({ const Value t205468[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t205469 = T6_86423; ({ const Value t205470[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205469, NM(559), SITE(129667), t205470, uint32_t(1)); }); }), Value(false)}; invoke(t205467, NM(349), SITE(129668), t205468, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t205471 = P15_86430; ({ const Value t205472[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86432, Value(Jmax(1.4, (0.3 * num(m3_86424))))}; invoke(t205471, NM(210), SITE(129669), t205472, uint32_t(3)); }); });
(void)({ const Value t205473 = P15_86430; ({ const Value t205474[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t205475 = T6_86423; ({ const Value t205476[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205475, NM(559), SITE(129670), t205476, uint32_t(1)); }); }), Value(false)}; invoke(t205473, NM(349), SITE(129671), t205474, uint32_t(5)); }); });
}
}
(void)({ const Value t205477 = a2_86431; set(get(K2_86421, NM(186), SITE(129672)), NM(30), t205477, SITE(129673)); t205477; });
}
} }
return undefined;
}
// helmets 107970
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87293 = c[0]; 
const Value t207826 = S44_87293; needObject(t207826); Value P15_87294 = get(t207826, NM(876), SITE(131040)); Value mat5_87295 = get(t207826, NM(559), SITE(131041));
(void)({ const Value t207827 = P15_87294; ({ const Value t207828[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t207829[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87295, undefined, t207829, uint32_t(1)); }), get(S44_87293, NM(407), SITE(131042))}; invoke(t207827, NM(210), SITE(131043), t207828, uint32_t(3)); }); });
{ double k_87296 = 0.0;
for (; (k_87296 < 3.0); (k_87296 = (k_87296 + 1.0))) {
(void)({ const Value t207831 = P15_87294; ({ const Value t207832[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87296 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87296 * 0.6)))})})}), ({ const Value t207833[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87295, undefined, t207833, uint32_t(1)); }), get(S44_87293, NM(407), SITE(131044))}; invoke(t207831, NM(210), SITE(131045), t207832, uint32_t(3)); }); });
} }
(void)({ const Value t207834 = S44_87293; ({ const Value t207835[] = {Value(function(w14408, "", 0, {S44_87293, P15_87294, mat5_87295}, 2))}; invoke(t207834, NM(233), SITE(131046), t207835, uint32_t(1)); }); });
(void)({ const Value t207836[] = {S44_87293, Value(2.5)}; call(G.seller2_3358, undefined, t207836, uint32_t(2)); });
(void)({ const Value t207837[] = {S44_87293, listed({Value(0.4)})}; call(G.buyers2_3359, undefined, t207837, uint32_t(2)); });
if (less(({ const Value t207838 = S44_87293; ({ const Value t207839[] = {Value(3.0)}; invoke(t207838, NM(61), SITE(131047), t207839, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207840[] = {S44_87293, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7674, undefined, t207840, uint32_t(5)); });
}
return undefined;
}
// function 109191
Value w14513(const Call& c) { (void)c;   const Value z_87625 = c.fn->held_()[0]; const Value K2_87623 = c.fn->held_()[1];  Value X_87631 = c[0]; 
return (less(z_87625, Value(52.0), 0) ? ({ const Value t208504 = get(K2_87623, NM(500), SITE(131428)); ({ const Value t208505[] = {X_87631}; invoke(t208504, NM(42), SITE(131429), t208505, uint32_t(1)); }); }) : ({ const Value t208506 = get(K2_87623, NM(104), SITE(131430)); ({ const Value t208507[] = {X_87631, z_87625}; invoke(t208506, NM(81), SITE(131431), t208507, uint32_t(2)); }); }));
}
// coco 109329
Value w14528(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208671[] = {Value(8.0), ({ const Value t208672[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t208672, uint32_t(1)); })}; call(G.set7_3181, undefined, t208671, uint32_t(2)); });
}
// rail_ 110386
double f14605(double x_88263) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_88263 + 62.0) * 0.115))))) * (1.0 - ((x_88263 + 62.0) / 150.0))));
}
// flats 110892
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88622 = c[0]; Value q2_88623 = c[1]; Value T6_88624 = c[2]; 
Value z_88625 = get(q2_88623, NM(493), SITE(133195)); double m3_88626 = ({ Value t211478 = get(K2_88622, NM(116), SITE(133196)); (num(t211478) / num(add(z_88625, get(K2_88622, NM(587), SITE(133197))))); }); Value P15_88627 = ({ const Value t211479[] = {K2_88622, ({ const Value t211480 = K2_88622; ({ const Value t211481[] = {({ Value t211482 = get(q2_88623, NM(103), SITE(133198)); add(t211482, Value((3.0 * std::sin((num(get(K2_88622, NM(502), SITE(133199))) * 0.04))))); }), z_88625}; invoke(t211480, NM(592), SITE(133200), t211481, uint32_t(2)); }); }), ({ const Value t211483 = K2_88622; ({ const Value t211484[] = {Value(0.0), z_88625}; invoke(t211483, NM(593), SITE(133201), t211484, uint32_t(2)); }); }), Value(m3_88626), get(T6_88624, NM(190), SITE(133202))}; call(G.pen5_3174, undefined, t211479, uint32_t(5)); }); Value f3_88628 = get(T6_88624, NM(204), SITE(133203));
(void)({ const Value t211485[] = {K2_88622, P15_88627, Value(0.0), Value(5.6), ({ const Value t211486[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_88628, undefined, t211486, uint32_t(1)); }), made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t211485, uint32_t(6)); });
(void)({ const Value t211487 = P15_88627; ({ const Value t211488[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_88624, NM(190), SITE(133204)), Value(1.0)}; invoke(t211487, NM(210), SITE(133205), t211488, uint32_t(3)); }); });

(void)f14651((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_88627, f3_88628, m3_88626);
(void)f14651(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_88627, f3_88628, m3_88626);
(void)({ const Value t211489 = P15_88627; ({ const Value t211490[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t211491 = K2_88622; ({ const Value t211492[] = {get(K2_88622, NM(49), SITE(133206)), Value(0.7)}; invoke(t211491, NM(555), SITE(133207), t211492, uint32_t(2)); }); }), Value(0.8)}; invoke(t211489, NM(210), SITE(133208), t211490, uint32_t(3)); }); });
return undefined;
}
// function 112397
Value w14751(const Call& c) { (void)c;     Value __89214 = c[0]; Value e_89215 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89215) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89215) * 1.46))), Value(5.7)})});
}
// dunewalk 112612
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89341 = c[0]; Value i_89342 = c[1]; Value T6_89343 = c[2]; 
Value P15_89344 = ({ const Value t213533[] = {K2_89341, T6_89343}; call(G.P04_3484, undefined, t213533, uint32_t(2)); }); const Value t213534 = T6_89343; needObject(t213534); Value mat5_89345 = get(t213534, NM(559), SITE(134414)); Value r4_89346 = get(t213534, NM(61), SITE(134415)); Value w_89347 = ({ const Value t213535[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89345, undefined, t213535, uint32_t(1)); }); Value w2_89348 = ({ const Value t213536[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89345, undefined, t213536, uint32_t(1)); });
(void)({ const Value t213537 = P15_89344; ({ const Value t213538[] = {({ const Value t213539[] = {P15_89344, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3524, undefined, t213539, uint32_t(6)); }), w2_89348, Value(Jmax(1.3, (0.2 * num(get(P15_89344, NM(302), SITE(134416))))))}; invoke(t213537, NM(210), SITE(134417), t213538, uint32_t(3)); }); });
(void)({ const Value t213540 = P15_89344; ({ const Value t213541[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89347}; invoke(t213540, NM(476), SITE(134418), t213541, uint32_t(5)); }); });
(void)({ const Value t213542 = P15_89344; ({ const Value t213543[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89347, Value(1.2)}; invoke(t213542, NM(210), SITE(134419), t213543, uint32_t(3)); }); });
(void)({ const Value t213544 = P15_89344; ({ const Value t213545[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89347, Value(1.3)}; invoke(t213544, NM(210), SITE(134420), t213545, uint32_t(3)); }); });
(void)({ const Value t213546 = P15_89344; ({ const Value t213547[] = {({ const Value t213548 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t213549[] = {Value(function(w14769, "", 1, {}, 2))}; invoke(t213548, NM(16), SITE(134421), t213549, uint32_t(1)); }); }), w_89347, Value(Jmax(1.5, (0.26 * num(get(P15_89344, NM(302), SITE(134422))))))}; invoke(t213546, NM(210), SITE(134423), t213547, uint32_t(3)); }); });
(void)({ const Value t213550 = P15_89344; ({ const Value t213551[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t213552[] = {({ Value t213553 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t213553, Jmod(num(get(i_89342, NM(492), SITE(134424))), 3.0)); })}; call(mat5_89345, undefined, t213552, uint32_t(1)); })}; invoke(t213550, NM(562), SITE(134425), t213551, uint32_t(2)); }); });
(void)({ const Value t213554 = P15_89344; ({ const Value t213555[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89348}; invoke(t213554, NM(476), SITE(134426), t213555, uint32_t(5)); }); });
if (truthy(({ const Value t213556[] = {K2_89341}; call(G.day13_3489, undefined, t213556, uint32_t(1)); }))) {
{

(void)({ const Value t213557[] = {K2_89341, P15_89344, Value((-2.8)), Value(2.2), f14770(({ Value t213558 = G.SHADE_3417; element(t213558, Jmod(num(get(i_89342, NM(492), SITE(134427))), 6.0)); }), mat5_89345), f14770(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89345)}; call(G.body_3494, undefined, t213557, uint32_t(6)); });
(void)({ const Value t213559[] = {K2_89341, P15_89344, Value((-1.6)), Value(2.2), f14770(({ Value t213560 = G.SHADE_3417; element(t213560, Jmod(num(add(get(i_89342, NM(492), SITE(134428)), Value(2.0))), 6.0)); }), mat5_89345), f14770(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89345)}; call(G.body_3494, undefined, t213559, uint32_t(6)); });
const Value t213564 = listOf(({ const Value t213561[] = {({ Value t213563 = get(K2_89341, NM(502), SITE(134429)); add(t213563, Value((num(({ const Value t213562[] = {Value(1.0)}; call(r4_89346, undefined, t213562, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3453, undefined, t213561, uint32_t(3)); })); Value a2_89351 = element(t213564, 0.0);
(void)({ const Value t213565 = P15_89344; ({ const Value t213566[] = {Value((num(a2_89351) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14770(({ Value t213567 = G.SHADE_3417; element(t213567, Jmod(num(add(get(i_89342, NM(492), SITE(134430)), Value(3.0))), 6.0)); }), mat5_89345), Value(false)}; invoke(t213565, NM(476), SITE(134431), t213566, uint32_t(6)); }); });
(void)({ const Value t213568 = P15_89344; ({ const Value t213569[] = {a2_89351, Value(3.4), Value(0.15), f14770(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89345), Value(false)}; invoke(t213568, NM(349), SITE(134432), t213569, uint32_t(5)); }); });
(void)({ const Value t213570 = P15_89344; ({ const Value t213571[] = {listed({listed({listed({Value((num(a2_89351) - 0.08)), Value(1.75)}), listed({a2_89351, Value(2.35)})}), listed({listed({add(a2_89351, Value(0.12)), Value(1.75)}), listed({a2_89351, Value(2.35)})})}), f14770(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89345), Value(1.6)}; invoke(t213570, NM(210), SITE(134433), t213571, uint32_t(3)); }); });
(void)({ const Value t213572 = P15_89344; ({ const Value t213573[] = {listed({listed({Value((num(a2_89351) - 0.9)), Value(2.7)}), listed({a2_89351, Value(3.0), add(a2_89351, Value(1.2)), Value(2.8)}), listed({a2_89351, Value(2.56), Value((num(a2_89351) - 0.9)), Value(2.7)})}), f14770(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89345)}; invoke(t213572, NM(747), SITE(134434), t213573, uint32_t(2)); }); });
}
}
(void)({ const Value t213574 = P15_89344; ({ const Value t213575[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t213576[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89345, undefined, t213576, uint32_t(1)); })}; invoke(t213574, NM(476), SITE(134435), t213575, uint32_t(5)); }); });
(void)({ const Value t213577 = P15_89344; ({ const Value t213578[] = {TX(13465), Value(10.25), Value(3.3), Value(0.3), ({ const Value t213579 = K2_89341; ({ const Value t213580[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213579, NM(555), SITE(134436), t213580, uint32_t(2)); }); })}; invoke(t213577, NM(39), SITE(134437), t213578, uint32_t(5)); }); });
(void)({ const Value t213581 = P15_89344; ({ const Value t213582[] = {TX(13339), Value(10.25), Value(2.86), Value(0.3), ({ const Value t213583 = K2_89341; ({ const Value t213584[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213583, NM(555), SITE(134438), t213584, uint32_t(2)); }); })}; invoke(t213581, NM(39), SITE(134439), t213582, uint32_t(5)); }); });
return undefined;
}
// function 112910
Value w14802(const Call& c) { (void)c;   const double x02_89553 = num(c.fn->held_()[0]);  Value __89575 = c[0]; Value e_89576 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89553 / 45.0))), e_89576)) * 45.0));
}
// morningriders 113598
Value w14871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90066 = c[0]; Value q2_90067 = c[1]; Value T6_90068 = c[2]; 
double dir_90069 = (less(({ const Value t215881 = T6_90068; ({ const Value t215882[] = {Value(1.0)}; invoke(t215881, NM(61), SITE(135675), t215882, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90070 = (2.0 + double(i32((num(({ const Value t215883 = T6_90068; ({ const Value t215884[] = {Value(2.0)}; invoke(t215883, NM(61), SITE(135676), t215884, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t215886 = listOf(({ const Value t215885[] = {K2_90066, T6_90068, Value(2.6), Value(36.0)}; call(G.pace3_3527, undefined, t215885, uint32_t(4)); })); Value u_90071 = element(t215886, 0.0); Value a2_90072 = element(t215886, 1.0);
(void)({ const Value t215887[] = {K2_90066, a2_90072, Value(function(w14872, "", 0, {Value(n3_90070), K2_90066, q2_90067, Value(dir_90069), u_90071, T6_90068}, 2))}; call(G.faded2_3528, undefined, t215887, uint32_t(3)); });
return undefined;
}
// function 114427
Value w14948(const Call& c) { (void)c;     Value e_90325 = c[0]; 
return Value(less(get(get(e_90325, NM(501), SITE(135998)), NM(489), SITE(135999)), Value(0.3), 0));
}
// species 114463
Value w14949(const Call& c) { (void)c;     Value r4_90326 = c[0]; 
return (less(r4_90326, Value(0.5), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90326, Value(0.8), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(10.0)})));
}
// rest 115030
Value w14989(const Call& c) { (void)c;     Value q2_90405 = c[0]; Value i_90406 = c[1]; 
if (!truthy(get(q2_90405, NM(271), SITE(136087)))) {
return Value(1.0);
}
Value u_90407 = (less(get(q2_90405, NM(271), SITE(136089)), Value(0.0), 1) ? i_90406 : Value(((num(get(q2_90405, NM(1711), SITE(136088))) - 1.0) - num(i_90406))));
return ({ const Value t216517 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90407); !t216517.none() ? t216517 : Value(1.0); });
}
// function 115908
Value w15087(const Call& c) { (void)c;     Value p_90887 = c[0]; 
return element(p_90887, 1.0);
}
// campus 115999
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90943 = c[0]; Value w_90944 = c[1]; Value h4_90945 = c[2]; Value sd_90946 = c[3]; Value n3_90947 = c[4]; 
double H7_90949 = Jmin(num(h4_90945), 12.5); Value brick2_90950 = ({ Value t217478 = (truthy(double(i32(num(n3_90947)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t217478, (less(f15094(1.0, sd_90946), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_90951 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_90952 = Jmod((Jmod(num(n3_90947), 7.0) + 7.0), 7.0); Value what_90953 = element(({ Value t217479 = G.FACULTY_3659; element(t217479, Jmod((Jmod(std::floor((num(n3_90947) / 7.0)), 3.0) + 3.0), 3.0)); }), t_90952);
(void)({ const Value t217480 = B14_90943; ({ const Value t217481[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_90949), brick2_90950}; invoke(t217480, NM(476), SITE(136596), t217481, uint32_t(5)); }); });
(void)({ const Value t217482 = B14_90943; ({ const Value t217483[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_90951}; invoke(t217482, NM(476), SITE(136597), t217483, uint32_t(5)); }); });
(void)({ const Value t217484 = B14_90943; ({ const Value t217485[] = {Value((-7.2)), Value((H7_90949 - 0.5)), Value(14.4), Value(0.5), stone3_90951}; invoke(t217484, NM(476), SITE(136598), t217485, uint32_t(5)); }); });
double f3_90954 = Jmax(1.0, Jround(((H7_90949 - 1.4) / 4.4))); double hh_90955 = ((H7_90949 - 1.6) / f3_90954);
{ double i_90957 = 0.0;
for (; (i_90957 < f3_90954); (i_90957 = (i_90957 + 1.0))) {
{ double e_90958 = 0.0;
for (; (e_90958 < 5.0); (e_90958 = (e_90958 + 1.0))) {
{
if (((e_90958 == 2.0) && !truthy(i_90957))) {
continue;
}
double X_90959 = ((-6.4) + (e_90958 * 2.85)); double Y_90960 = (1.3 + (i_90957 * hh_90955));
(void)({ const Value t217488 = B14_90943; ({ const Value t217489[] = {Value((X_90959 - 0.12)), Value((Y_90960 - 0.12)), Value(1.64), Value(((hh_90955 * 0.74) + 0.24)), stone3_90951, Value(0.2)}; invoke(t217488, NM(476), SITE(136599), t217489, uint32_t(6)); }); });
(void)({ const Value t217490 = B14_90943; ({ const Value t217491[] = {Value(X_90959), Value(Y_90960), Value(1.4), Value((hh_90955 * 0.74)), ({ const Value t217492 = B14_90943; ({ const Value t217493[] = {(truthy(Jmod(e_90958, 3.0)) ? G.WARM21_3624 : G.COOL2_3625), Value(0.95), Value(0.34)}; invoke(t217492, NM(220), SITE(136600), t217493, uint32_t(3)); }); }), Value(0.5)}; invoke(t217490, NM(476), SITE(136601), t217491, uint32_t(6)); }); });
(void)({ const Value t217494 = B14_90943; ({ const Value t217495[] = {listed({listed({Value((X_90959 + 0.7)), Value(Y_90960)}), listed({Value((X_90959 + 0.7)), Value((Y_90960 + (hh_90955 * 0.74)))})}), stone3_90951, Value(0.07)}; invoke(t217494, NM(49), SITE(136602), t217495, uint32_t(3)); }); });
(void)({ const Value t217496 = B14_90943; ({ const Value t217497[] = {listed({listed({Value(X_90959), Value((Y_90960 + (hh_90955 * 0.4)))}), listed({Value((X_90959 + 1.4)), Value((Y_90960 + (hh_90955 * 0.4)))})}), stone3_90951, Value(0.06)}; invoke(t217496, NM(49), SITE(136603), t217497, uint32_t(3)); }); });
if ((!truthy(t_90952) && !truthy(i_90957))) {
{ double k_90961 = 0.0;
for (; (k_90961 < 4.0); (k_90961 = (k_90961 + 1.0))) {
(void)({ const Value t217499 = B14_90943; ({ const Value t217500[] = {Value(((X_90959 + 0.08) + (k_90961 * 0.32))), Value((Y_90960 + 0.1)), Value(0.26), Value((hh_90955 * 0.28)), ({ const Value t217501[] = {B14_90943, ({ Value t217503 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t217503, double(i32(({ double t217502 = k_90961; (t217502 + e_90958); })) & i32(3.0))); })}; call(G.dim3_3650, undefined, t217501, uint32_t(2)); }), Value(0.0)}; invoke(t217499, NM(476), SITE(136604), t217500, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t217504 = B14_90943; ({ const Value t217505[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_90951, Value(0.5)}; invoke(t217504, NM(562), SITE(136605), t217505, uint32_t(3)); }); });
(void)({ const Value t217506 = B14_90943; ({ const Value t217507[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_90951}; invoke(t217506, NM(476), SITE(136606), t217507, uint32_t(5)); }); });
for (Walk t217508(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t217508.next();) { Value x_90962 = t217508.now();
(void)({ const Value t217509 = B14_90943; ({ const Value t217510[] = {x_90962, Value(0.3), Value(0.24), Value(3.0), stone3_90951, Value(0.3)}; invoke(t217509, NM(476), SITE(136607), t217510, uint32_t(6)); }); });
}
(void)({ const Value t217511 = B14_90943; ({ const Value t217512[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t217511, NM(476), SITE(136608), t217512, uint32_t(6)); }); });
(void)({ const Value t217513 = B14_90943; ({ const Value t217514[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_90951}; invoke(t217513, NM(476), SITE(136609), t217514, uint32_t(5)); }); });
(void)({ const Value t217515 = B14_90943; ({ const Value t217516[] = {what_90953, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_90943, NM(126), SITE(136610))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t217515, NM(39), SITE(136611), t217516, uint32_t(5)); }); });
if (less(f15094(3.0, sd_90946), Value(0.5), 0)) {
{ double y_90963 = 0.0;
for (; (y_90963 < (H7_90949 * 0.8)); (void)(y_90963 = (y_90963 + 0.62))) {
(void)({ const Value t217518 = B14_90943; ({ const Value t217519[] = {Value((-7.1)), Value(y_90963), Value((1.1 + ({ double t217521 = (1.5 * num(({ const Value t217520[] = {sd_90946, Value(77.0), Value(double(i32((y_90963 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t217520, uint32_t(3)); }))); (t217521 * (1.0 - (y_90963 / H7_90949))); }))), Value(0.8), add(sd_90946, Value((y_90963 > 3.0))), Value(1.6)}; invoke(t217518, NM(97), SITE(136612), t217519, uint32_t(6)); }); });
} }
}
if ((t_90952 == 4.0)) {
{
(void)({ const Value t217522 = B14_90943; ({ const Value t217523[] = {Value((-2.6)), Value(H7_90949), Value(5.2), Value(0.8), stone3_90951}; invoke(t217522, NM(476), SITE(136613), t217523, uint32_t(5)); }); });
(void)({ const Value t217524 = B14_90943; ({ const Value t217525[] = {listed({listed({Value((-2.6)), Value((H7_90949 + 0.8))}), listed({Value((-2.6)), Value((H7_90949 + 3.6)), Value(0.0), Value((H7_90949 + 3.6))}), listed({Value(2.6), Value((H7_90949 + 3.6)), Value(2.6), Value((H7_90949 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t217524, NM(562), SITE(136614), t217525, uint32_t(2)); }); });
(void)({ const Value t217526 = B14_90943; ({ const Value t217527[] = {listed({listed({Value(0.3), Value((H7_90949 + 0.8))}), listed({Value(0.4), Value((H7_90949 + 3.1))}), listed({Value(1.1), Value((H7_90949 + 2.8))}), listed({Value(1.1), Value((H7_90949 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t217526, NM(562), SITE(136615), t217527, uint32_t(3)); }); });
(void)({ const Value t217528 = B14_90943; ({ const Value t217529[] = {listed({listed({Value(0.7), Value((H7_90949 + 1.4))}), listed({Value(1.9), Value((H7_90949 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t217528, NM(49), SITE(136616), t217529, uint32_t(3)); }); });
}
} else {
if ((t_90952 == 6.0)) {
{
(void)({ const Value t217530 = B14_90943; ({ const Value t217531[] = {listed({listed({Value((-4.0)), Value(H7_90949)}), listed({Value((-4.0)), Value((H7_90949 + 1.6))}), listed({Value(0.0), Value((H7_90949 + 2.8))}), listed({Value(4.0), Value((H7_90949 + 1.6))}), listed({Value(4.0), Value(H7_90949)})}), ({ const Value t217532 = B14_90943; ({ const Value t217533[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t217532, NM(220), SITE(136617), t217533, uint32_t(3)); }); }), Value(0.6)}; invoke(t217530, NM(562), SITE(136618), t217531, uint32_t(3)); }); });
(void)({ const Value t217534 = B14_90943; ({ const Value t217535[] = {Value((-3.6)), Value(H7_90949), Value(7.2), Value(1.4), sd_90946, Value(1.2)}; invoke(t217534, NM(97), SITE(136619), t217535, uint32_t(6)); }); });
}
} else {
(void)({ const Value t217536 = B14_90943; ({ const Value t217537[] = {Value((-7.0)), Value(H7_90949), Value(14.0), Value(0.9), sd_90946, Value(0.7)}; invoke(t217536, NM(97), SITE(136620), t217537, uint32_t(6)); }); });
}
}
return undefined;
}
// juggler 116449
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91191 = c[0]; 
if (less(get(E2_91191, NM(1132), SITE(136955)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218154 = E2_91191; ({ const Value t218155[] = {Value(1.0), Value(0.0), made(SHAPE(2159), {TX(1572), Value(1.0), Value(2.0), TX(13605), TX(13606), Value(0.0)})}; invoke(t218154, NM(425), SITE(136956), t218155, uint32_t(3)); }); });
{ double k_91192 = 0.0;
for (; (k_91192 < 7.0); (k_91192 = (k_91192 + 1.0))) {
{
Value b_91193 = ({ const Value t218157[] = {({ Value t218158 = get(E2_91191, NM(174), SITE(136957)); add(t218158, Value((k_91192 * 0.52))); }), Value(3.64)}; call(G.flight2_3666, undefined, t218157, uint32_t(2)); });
(void)({ const Value t218159[] = {E2_91191, Value(({ double t218161 = (truthy(double(i32(num(get(b_91193, NM(126), SITE(136958)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218161 * num(({ const Value t218160[] = {Value((-0.35)), Value(0.35), get(b_91193, NM(125), SITE(136959))}; call(G.mix3_265, undefined, t218160, uint32_t(3)); }))); })), add(Value(1.1), get(b_91193, NM(140), SITE(136960))), ({ Value t218162 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218162, Jmod(k_91192, 3.0)); }), Value(0.07)}; call(G.ball3_3669, undefined, t218159, uint32_t(5)); });
}
} }
for (Walk t218163(({ const Value t218165 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218165, NM(71), SITE(136961), nullptr, uint32_t(0)); })); t218163.next();) { const Value t218164 = listOf(t218163.now()); Value i_91194 = element(t218164, 0.0); Value x_91195 = element(t218164, 1.0);
(void)({ const Value t218166[] = {E2_91191, add(Value(2.0), i_91194), x_91195, made(SHAPE(56), {element(listed({TX(1236), TX(1428), TX(499)}), i_91194), Value((less(x_91195, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3670, undefined, t218166, uint32_t(4)); });
}
return undefined;
}
// function 117055
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value k_91344 = c[0]; 
return element(G.BEASTS_1948, k_91344);
}
// cablelayer 119892
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91869 = c[0]; Value q2_91870 = c[1]; Value T6_91871 = c[2]; 
Value P15_91872 = ({ const Value t219726[] = {K2_91869, T6_91871}; call(G.small8_3839, undefined, t219726, uint32_t(2)); }); Value f3_91873 = get(T6_91871, NM(204), SITE(137937));
(void)({ const Value t219727 = T6_91871; ({ const Value t219728[] = {get(T6_91871, NM(7), SITE(137938)), get(T6_91871, NM(8), SITE(137939)), Value(2.0)}; invoke(t219727, NM(239), SITE(137940), t219728, uint32_t(3)); }); });
(void)({ const Value t219729 = P15_91872; ({ const Value t219730[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t219729, NM(210), SITE(137941), t219730, uint32_t(3)); }); });
(void)({ const Value t219731 = P15_91872; ({ const Value t219732[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t219733[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_91873, undefined, t219733, uint32_t(1)); }), Value(true)}; invoke(t219731, NM(349), SITE(137942), t219732, uint32_t(5)); }); });
(void)({ const Value t219734 = P15_91872; ({ const Value t219735[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t219736[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_91873, undefined, t219736, uint32_t(1)); }), Value(true)}; invoke(t219734, NM(349), SITE(137943), t219735, uint32_t(5)); }); });
(void)({ const Value t219737 = P15_91872; ({ const Value t219738[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t219737, NM(210), SITE(137944), t219738, uint32_t(3)); }); });
(void)({ const Value t219739[] = {K2_91869, Value(({ double t219741 = (num(get(q2_91870, NM(103), SITE(137945))) - 3.4); (t219741 - (0.8 * std::sin(num(({ double t219740 = (num(get(K2_91869, NM(502), SITE(137946))) * 0.2); add(Value(t219740), get(q2_91870, NM(495), SITE(137947))); }))))); })), get(q2_91870, NM(493), SITE(137948)), made(SHAPE(2183), {Value((-1.0)), TX(1076), ({ Value t219742 = G.HUE2_3847; element(t219742, double(i32(num(get(q2_91870, NM(495), SITE(137949)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219739, uint32_t(4)); });
(void)({ const Value t219743[] = {K2_91869, add(get(q2_91870, NM(103), SITE(137950)), Value(2.2)), get(q2_91870, NM(493), SITE(137951)), made(SHAPE(2184), {Value((-1.0)), element(G.HUE2_3847, 2.0)})}; call(G.who_3848, undefined, t219743, uint32_t(4)); });
return undefined;
}
// function 120163
Value w15345(const Call& c) { (void)c;     Value v_92001 = c[0]; 
return Value((num(v_92001) * 0.86));
}
// fadeAt 122633
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value u_93088 = c[0]; Value a2_93089 = c[1]; Value b_93090 = c[2]; Value r4_93091 = c[3]; 
return Value(({ Value t222556 = ({ const Value t222554[] = {Value(((num(u_93088) - num(a2_93089)) / num(r4_93091)))}; call(G.clamp4_264, undefined, t222554, uint32_t(1)); }); (num(t222556) * num(({ const Value t222555[] = {Value(((num(b_93090) - num(u_93088)) / num(r4_93091)))}; call(G.clamp4_264, undefined, t222555, uint32_t(1)); }))); }));
}
// function 122659
Value w15555(const Call& c) { (void)c;   const Value f3_93109 = c.fn->held_()[0]; const Value a2_93112 = c.fn->held_()[1]; const Value w_93113 = c.fn->held_()[2]; const Value s2_93114 = c.fn->held_()[3]; const Value X_93115 = c.fn->held_()[4]; const Value o_93116 = c.fn->held_()[5];  Value K3_93117 = c[0]; Value P16_93118 = c[1]; 
(void)({ const double t222569 = 0.8; set(get(K3_93117, NM(186), SITE(139476)), NM(290), Value(t222569), SITE(139477)); t222569; });
(void)({ Arr* t222570 = array(7); t222570->push(K3_93117); t222570->push(P16_93118); t222570->push(a2_93112); t222570->push(w_93113); t222570->push(s2_93114); t222570->push(X_93115); spread(t222570, o_93116); const Value t222570r = call(f3_93109, undefined, t222570->a, uint32_t(t222570->n)); keep(t222570); t222570r; });
return undefined;
}
// function 123344
Value w15589(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93277 = c.fn->held_()[0]; const Value P15_93278 = c.fn->held_()[1]; const Value G22_93281 = c.fn->held_()[2]; const double n3_93284 = num(c.fn->held_()[3]); const Value X_93282 = c.fn->held_()[4];   
return ({ const Value t222788[] = {K2_93277, P15_93278, Value(0.0), Value((num(G22_93281) * 0.5)), Value(n3_93284), X_93282}; call(G.townhouse2_3989, undefined, t222788, uint32_t(6)); });
}
// suburb 123346
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93285 = c[0]; Value P15_93286 = c[1]; Value r4_93287 = c[2]; Value i_93288 = c[3]; Value G22_93289 = c[4]; Value X_93290 = c[5]; 
Value u_93291 = ({ const Value t222790[] = {Value(1.0)}; call(r4_93287, undefined, t222790, uint32_t(1)); }); double n3_93292 = ((std::fabs(num(i_93288)) * 4.0) + 7.0);
if (less(u_93291, Value(0.14), 0)) {
(void)({ const Value t222791[] = {K2_93285, P15_93286, Value(0.5), Value((num(G22_93289) - 2.0)), Value(n3_93292), X_93290, Value((3.0 + double(i32((num(({ const Value t222792[] = {Value(2.0)}; call(r4_93287, undefined, t222792, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222791, uint32_t(7)); });
} else {
if (less(u_93291, Value(0.24), 0)) {
{
(void)f3863(K2_93285, P15_93286, 0.4, (num(G22_93289) - 0.8), n3_93292, X_93290);
}
} else {
if (less(u_93291, Value(0.3), 0)) {
{
(void)({ const Value t222793[] = {K2_93285, P15_93286, Value(0.0), Value((num(G22_93289) * 0.6)), Value(n3_93292), X_93290}; call(G.oldshop_3985, undefined, t222793, uint32_t(6)); });
(void)f3825(K2_93285, P15_93286, Value((num(G22_93289) * 0.68)), Value(n3_93292), MISSING);
}
} else {
{
(void)({ const Value t222794[] = {K2_93285, P15_93286, Value(0.4), Value((num(G22_93289) - 0.8)), Value(n3_93292), X_93290}; call(G.villa_3990, undefined, t222794, uint32_t(6)); });
}
}
}
}
return undefined;
}
// jizo 126146
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94345 = c[0]; Value q2_94346 = c[1]; Value T6_94347 = c[2]; 
Value P15_94348 = ({ const Value t225548[] = {K2_94345, T6_94347}; call(G.at11_4051, undefined, t225548, uint32_t(2)); }); Value f3_94349 = ({ const Value t225549[] = {K2_94345}; call(G.near6_3171, undefined, t225549, uint32_t(1)); }); double n3_94350 = (1.0 + double(i32((num(({ const Value t225550 = T6_94347; ({ const Value t225551[] = {Value(1.0)}; invoke(t225550, NM(61), SITE(140996), t225551, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_94351 = ({ const Value t225552[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_94349, undefined, t225552, uint32_t(1)); });
(void)({ const Value t225553 = T6_94347; ({ const Value t225554[] = {get(T6_94347, NM(7), SITE(140997)), get(T6_94347, NM(8), SITE(140998)), Value((n3_94350 * 0.4))}; invoke(t225553, NM(239), SITE(140999), t225554, uint32_t(3)); }); });
{ double e_94352 = 0.0;
for (; (e_94352 < n3_94350); (e_94352 = (e_94352 + 1.0))) {
{
double a2_94353 = ((e_94352 - ((n3_94350 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t225556 = P15_94348; ({ const Value t225557[] = {Value((a2_94353 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_94351}; invoke(t225556, NM(476), SITE(141000), t225557, uint32_t(5)); }); });
(void)({ const Value t225558 = P15_94348; ({ const Value t225559[] = {listed({listed({Value((a2_94353 - 0.2)), Value(0.2)}), listed({Value((a2_94353 - 0.26)), Value(0.5), Value((a2_94353 - 0.15)), Value(0.72)}), listed({Value((a2_94353 + 0.15)), Value(0.72)}), listed({Value((a2_94353 + 0.26)), Value(0.5), Value((a2_94353 + 0.2)), Value(0.2)})}), st6_94351}; invoke(t225558, NM(747), SITE(141001), t225559, uint32_t(2)); }); });
(void)({ const Value t225560 = P15_94348; ({ const Value t225561[] = {Value(a2_94353), Value(0.86), Value(0.15), st6_94351}; invoke(t225560, NM(349), SITE(141002), t225561, uint32_t(4)); }); });
if (less(get(P15_94348, NM(302), SITE(141003)), Value(14.0), 1)) {
(void)({ const Value t225562 = P15_94348; ({ const Value t225563[] = {listed({listed({listed({Value((a2_94353 - 0.09)), Value(0.87)}), listed({Value((a2_94353 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_94353 + 0.03)), Value(0.855)}), listed({Value((a2_94353 + 0.09)), Value(0.87)})})}), ({ const Value t225564[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_94349, undefined, t225564, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_94348, NM(302), SITE(141004))))))}; invoke(t225562, NM(210), SITE(141005), t225563, uint32_t(3)); }); });
}
(void)({ const Value t225565 = P15_94348; ({ const Value t225566[] = {listed({listed({Value((a2_94353 - 0.17)), Value(0.72)}), listed({Value((a2_94353 - 0.15)), Value(0.44)}), listed({Value((a2_94353 + 0.15)), Value(0.44)}), listed({Value((a2_94353 + 0.17)), Value(0.72)})}), ({ const Value t225567[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_94349, undefined, t225567, uint32_t(1)); }), Value(false)}; invoke(t225565, NM(562), SITE(141006), t225566, uint32_t(3)); }); });
if (less(({ const Value t225568[] = {get(q2_94346, NM(495), SITE(141007)), Value(e_94352)}; call(G.hash_268, undefined, t225568, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t225569 = P15_94348; ({ const Value t225570[] = {listed({listed({Value((a2_94353 - 0.16)), Value(0.9)}), listed({Value((a2_94353 - 0.13)), Value(1.1), Value(a2_94353), Value(1.08)}), listed({Value((a2_94353 + 0.13)), Value(1.1), Value((a2_94353 + 0.16)), Value(0.9)})}), ({ const Value t225571[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_94349, undefined, t225571, uint32_t(1)); }), null}; invoke(t225569, NM(747), SITE(141008), t225570, uint32_t(3)); }); });
}
}
} }
{
double v_94354 = ((n3_94350 * 0.36) + 0.34);
(void)({ const Value t225572 = P15_94348; ({ const Value t225573[] = {listed({listed({listed({Value(v_94354), Value(0.16)}), listed({Value((v_94354 - 0.05)), Value(0.32)})}), listed({listed({Value(v_94354), Value(0.16)}), listed({Value((v_94354 + 0.07)), Value(0.36)})})}), ({ const Value t225574[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_94349, undefined, t225574, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_94348, NM(302), SITE(141009))))))}; invoke(t225572, NM(210), SITE(141010), t225573, uint32_t(3)); }); });
(void)({ const Value t225575 = P15_94348; ({ const Value t225576[] = {listed({listed({Value((v_94354 - 0.06)), Value(0.0)}), listed({Value((v_94354 - 0.05)), Value(0.18)}), listed({Value((v_94354 + 0.05)), Value(0.18)}), listed({Value((v_94354 + 0.06)), Value(0.0)})}), ({ const Value t225577[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_94349, undefined, t225577, uint32_t(1)); })}; invoke(t225575, NM(562), SITE(141011), t225576, uint32_t(2)); }); });
(void)({ const Value t225578 = P15_94348; ({ const Value t225579[] = {Value((v_94354 - 0.05)), Value(0.34), Value(0.06), ({ const Value t225580[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_94349, undefined, t225580, uint32_t(1)); }), Value(false)}; invoke(t225578, NM(349), SITE(141012), t225579, uint32_t(5)); }); });
(void)({ const Value t225581 = P15_94348; ({ const Value t225582[] = {Value((v_94354 + 0.07)), Value(0.38), Value(0.055), ({ const Value t225583[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_94349, undefined, t225583, uint32_t(1)); }), Value(false)}; invoke(t225581, NM(349), SITE(141013), t225582, uint32_t(5)); }); });
}
if (less(({ const Value t225584 = T6_94347; ({ const Value t225585[] = {Value(2.0)}; invoke(t225584, NM(61), SITE(141014), t225585, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t225586 = P15_94348; ({ const Value t225587[] = {listed({listed({listed({Value((((-n3_94350) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_94350) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_94350 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_94350 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t225588[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94349, undefined, t225588, uint32_t(1)); }), Value(1.6)}; invoke(t225586, NM(210), SITE(141015), t225587, uint32_t(3)); }); });
(void)({ const Value t225589 = P15_94348; ({ const Value t225590[] = {listed({listed({Value((((-n3_94350) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_94350 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t225591[] = {element(G.TILE5_4000, 1.0)}; call(f3_94349, undefined, t225591, uint32_t(1)); })}; invoke(t225589, NM(562), SITE(141016), t225590, uint32_t(2)); }); });
}
}
return undefined;
}
// granny 126250
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94421 = c[0]; Value q2_94422 = c[1]; Value T6_94423 = c[2]; 
(void)({ const Value t225789[] = {K2_94421, get(q2_94422, NM(103), SITE(141136)), get(q2_94422, NM(493), SITE(141137)), get(q2_94422, NM(495), SITE(141138)), Value(30.0), Value(0.5), Value(object()), Value(function(w15762, "", 3, {K2_94421, q2_94422, T6_94423}, 2))}; call(G.goes_4016, undefined, t225789, uint32_t(8)); });
return undefined;
}
// walkers 126474
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94587 = c[0]; Value q2_94588 = c[1]; Value T6_94589 = c[2]; 
double n3_94590 = (2.0 + double(i32((num(({ const Value t226300 = T6_94589; ({ const Value t226301[] = {Value(3.0)}; invoke(t226300, NM(61), SITE(141436), t226301, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94591 = 0.0;
for (; (j_94591 < n3_94590); (j_94591 = (j_94591 + 1.0))) {
{
double s2_94592 = ({ double t226303 = (num(get(q2_94588, NM(495), SITE(141437))) * 5.0); (t226303 + j_94591); }); double dir_94593 = (less(({ const Value t226304[] = {Value(s2_94592), Value(1.0)}; call(G.hash_268, undefined, t226304, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226308 = listOf(({ const Value t226305[] = {get(K2_94587, NM(502), SITE(141438)), Value((0.95 + (0.35 * num(({ const Value t226306[] = {Value(s2_94592), Value(2.0)}; call(G.hash_268, undefined, t226306, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t226307[] = {Value(s2_94592), Value(3.0)}; call(G.hash_268, undefined, t226307, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3955, undefined, t226305, uint32_t(5)); })); Value u_94594 = element(t226308, 0.0); Value a2_94595 = element(t226308, 1.0); Value g_94596 = get(get(K2_94587, NM(186), SITE(141439)), NM(30), SITE(141440));
if (less(a2_94595, Value(0.02), 0)) {
continue;
}
(void)({ Value t226310 = get(K2_94587, NM(186), SITE(141441)); ({ const double t226309 = (num(g_94596) * num(a2_94595)); set(t226310, NM(30), Value(t226309), SITE(141442)); t226309; }); });
(void)({ const Value t226311 = K2_94587; ({ const Value t226312[] = {({ Value t226313 = get(q2_94588, NM(103), SITE(141443)); add(t226313, Value((dir_94593 * num(u_94594)))); }), Value((num(({ Value t226315 = get(q2_94588, NM(493), SITE(141444)); add(t226315, Value((0.5 * num(({ const Value t226314[] = {Value(s2_94592), Value(4.0)}; call(G.hash_268, undefined, t226314, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t226316 = object(4); copyInto(t226316, ({ const Value t226317 = K2_94587; ({ const Value t226318[] = {Value(s2_94592)}; invoke(t226317, NM(631), SITE(141445), t226318, uint32_t(1)); }); })); t226316->put(NM(370), Value(dir_94593)); t226316->put(NM(496), ({ const Value t226319[] = {u_94594}; call(G.step3_4056, undefined, t226319, uint32_t(1)); })); t226316->put(NM(84), element(listed({({ 0.0; undefined; }), TX(511), ({ 0.0; undefined; }), TX(1074)}), double(i32(s2_94592) & i32(3.0)))); Value{t226316}; })}; invoke(t226311, NM(505), SITE(141446), t226312, uint32_t(3)); }); });
(void)({ const Value t226320 = g_94596; set(get(K2_94587, NM(186), SITE(141447)), NM(30), t226320, SITE(141448)); t226320; });
}
} }
return undefined;
}
// vendrow 126497
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94610 = c[0]; Value q2_94611 = c[1]; Value T6_94612 = c[2]; 
Value P15_94613 = ({ const Value t226357[] = {K2_94610, T6_94612}; call(G.at11_4051, undefined, t226357, uint32_t(2)); }); double n3_94614 = (3.0 + double(i32((num(({ const Value t226358 = T6_94612; ({ const Value t226359[] = {Value(1.0)}; invoke(t226358, NM(61), SITE(141471), t226359, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226360 = T6_94612; ({ const Value t226361[] = {get(T6_94612, NM(7), SITE(141472)), get(T6_94612, NM(8), SITE(141473)), Value((n3_94614 * 0.55))}; invoke(t226360, NM(239), SITE(141474), t226361, uint32_t(3)); }); });
{ double e_94615 = 0.0;
for (; (e_94615 < n3_94614); (e_94615 = (e_94615 + 1.0))) {
(void)({ double t226364 = ((e_94615 - (n3_94614 / 2.0)) * 1.08); f3825(K2_94610, P15_94613, Value(t226364), ({ Value t226363 = get(q2_94611, NM(495), SITE(141475)); add(t226363, Value((e_94615 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t226365 = T6_94612; ({ const Value t226366[] = {Value(2.0)}; invoke(t226365, NM(61), SITE(141476), t226366, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t226367 = K2_94610; ({ const Value t226368[] = {get(q2_94611, NM(103), SITE(141477)), Value((num(get(q2_94611, NM(493), SITE(141478))) - 0.3)), ({ Obj* t226369 = object(3); copyInto(t226369, ({ const Value t226370 = K2_94610; ({ const Value t226371[] = {get(q2_94611, NM(495), SITE(141479))}; invoke(t226370, NM(631), SITE(141480), t226371, uint32_t(1)); }); })); t226369->put(NM(361), TX(530)); t226369->put(NM(370), Value(1.0)); Value{t226369}; })}; invoke(t226367, NM(505), SITE(141481), t226368, uint32_t(3)); }); });
}
return undefined;
}
// atanh 128576
Value w15965(const Call& c) { (void)c;     Value x_95517 = c[0]; 
return Value((0.5 * std::log(({ Value t228559 = add(Value(1.0), x_95517); (num(t228559) / (1.0 - num(x_95517))); }))));
}
// A_ 129691
Value w16050(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95845 = c[0]; Value K2_95846 = c[1]; 
return ({ const Value t229079 = K2_95846; Value t229078 = get(t229079, NM(1502), SITE(143192)); if (t229078.none()) { t229078 = ({ const Value t229080 = sc_95845; ({ const Value t229081[] = {({ const Value t229082[] = {(less(get(K2_95846, NM(1405), SITE(143197)), Value(0.01), 1) ? ({ const Value t229083[] = {get(K2_95846, NM(186), SITE(143194)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_95846, NM(1405), SITE(143195))}; call(G.mixc7_4190, undefined, t229083, uint32_t(3)); }) : get(K2_95846, NM(186), SITE(143196))), get(K2_95846, NM(259), SITE(143198))}; call(G.dim5_4191, undefined, t229082, uint32_t(2)); })}; invoke(t229080, NM(584), SITE(143199), t229081, uint32_t(1)); }); }); set(t229079, NM(1502), t229078, SITE(143193)); } t229078; });
}
// function 130182
Value w16067(const Call& c) { (void)c;   const Value side8_95895 = c.fn->held_()[0]; const Value X_95893 = c.fn->held_()[1]; const Value D11_95894 = c.fn->held_()[2];  Value q2_95896 = c[0]; 
return Value((((equal(element(q2_95896, 2.0), side8_95895) && (std::fabs((num(X_95893) - num(element(q2_95896, 0.0)))) < 6.0)) && less(D11_95894, add(element(q2_95896, 1.0), Value(7.0)), 0)) && (less(D11_95894, Value((num(element(q2_95896, 1.0)) - 7.0)), 1) || less(element(q2_95896, 1.0), Value(30.0), 0))));
}
// g2 130879
Value f16111(Value s3_96225, double e_96226, Value S44_96193, Value a2_96190, Value m3_96192, Value u_96220) { Globals& G = *now_; 
Value p_96227 = ({ const Value t229620 = S44_96193; ({ const Value t229621[] = {s3_96225}; invoke(t229620, NM(450), SITE(143472), t229621, uint32_t(1)); }); }); Value q2_96228 = ({ const Value t229622 = S44_96193; ({ const Value t229623[] = {s3_96225}; invoke(t229622, NM(57), SITE(143473), t229623, uint32_t(1)); }); });
return ({ const Value t229624[] = {add(m3_96192, s3_96225), add(({ const Value t229625[] = {p_96227, q2_96228, u_96220}; call(G.mix3_265, undefined, t229625, uint32_t(3)); }), Value(e_96226)), Value((num(({ const Value t229626[] = {({ const Value t229627 = S44_96193; ({ const Value t229628[] = {s3_96225, p_96227}; invoke(t229627, NM(140), SITE(143474), t229628, uint32_t(2)); }); }), ({ const Value t229629 = S44_96193; ({ const Value t229630[] = {s3_96225, q2_96228}; invoke(t229629, NM(140), SITE(143475), t229630, uint32_t(2)); }); }), u_96220}; call(G.mix3_265, undefined, t229626, uint32_t(3)); })) - 0.16))}; call(a2_96190, undefined, t229624, uint32_t(3)); });
}
// function 132633
Value w16214(const Call& c) { (void)c;     Value q2_96804 = c[0]; 
return listed({element(q2_96804, 0.0), ({ const Value t230368 = ({ const Value t230366 = ({ const Value t230364 = q2_96804; ({ const Value t230365[] = {Value(2.0)}; invoke(t230364, NM(74), SITE(143927), t230365, uint32_t(1)); }); }); ({ const Value t230367[] = {TX(67)}; invoke(t230366, NM(20), SITE(143928), t230367, uint32_t(1)); }); }); ({ const Value t230369[] = {Value(function(w16215, "", 1, {}, 2))}; invoke(t230368, NM(16), SITE(143929), t230369, uint32_t(1)); }); })});
}
// seat 132967
Value w16263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97104 = c[0]; Value d_97105 = c[1]; Value c2_97106 = c[2]; Value t230885 = c[3]; if (t230885.undef()) t230885 = Value(1.0); Value full_97107 = t230885; 
(void)({ const Value t230886 = self; ({ const Value t230887[] = {X_97104, d_97105}; invoke(t230886, NM(81), SITE(144211), t230887, uint32_t(2)); }); });
for (Walk t230888(listed({Value((-0.2)), Value(0.2)})); t230888.next();) { Value q2_97108 = t230888.now();
{
(void)({ const Value t230889 = self; ({ const Value t230890[] = {add(X_97104, q2_97108), d_97105, Value(0.0), Value(0.42), Value(0.045), ({ const Value t230891[] = {c2_97106, Value(0.8)}; call(G.dim10_4378, undefined, t230891, uint32_t(2)); })}; invoke(t230889, NM(725), SITE(144212), t230890, uint32_t(6)); }); });
(void)({ const Value t230892 = self; ({ const Value t230893[] = {add(X_97104, q2_97108), add(d_97105, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t230894[] = {c2_97106, Value(0.7)}; call(G.dim10_4378, undefined, t230894, uint32_t(2)); })}; invoke(t230892, NM(725), SITE(144213), t230893, uint32_t(6)); }); });
}
}
(void)({ const Value t230895 = self; ({ const Value t230896[] = {Value((num(X_97104) - 0.24)), add(X_97104, Value(0.24)), Value((num(d_97105) - 0.02)), add(d_97105, Value(0.42)), Value(0.42), Value(0.42), c2_97106}; invoke(t230895, NM(700), SITE(144214), t230896, uint32_t(7)); }); });
(void)({ const Value t230897 = self; ({ const Value t230898[] = {Value((num(X_97104) - 0.24)), add(X_97104, Value(0.24)), Value(0.46), Value(0.86), add(d_97105, Value(0.42)), ({ const Value t230899[] = {c2_97106, Value(0.92)}; call(G.dim10_4378, undefined, t230899, uint32_t(2)); })}; invoke(t230897, NM(621), SITE(144215), t230898, uint32_t(6)); }); });
if (truthy(full_97107)) {
(void)({ const Value t230900 = self; ({ const Value t230901[] = {X_97104, add(d_97105, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t230900, NM(1778), SITE(144216), t230901, uint32_t(4)); }); });
}
return undefined;
}
// q2 133315
Value f16290(double t_97356, Value X_97346, double lean6_97349, Value h4_97348) { 
return add(X_97346, Value(((((lean6_97349 * num(h4_97348)) * 0.3) * t_97356) * t_97356)));
}
// runs3 133348
Value w16293(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97383 = c[0]; 
return ({ const Value t231492 = G.RUN4_4388; const Value t231493 = s2_97383; Value t231491 = element(t231492, t231493); if (!truthy(t231491)) { t231491 = ({ const Value t231494 = Value(function(w16294, "", 0, {s2_97383}, 2)); call(t231494, undefined, nullptr, uint32_t(0)); }); put(t231492, t231493, t231491); } t231491; });
}
// curb 133556
Value w16328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97574 = c[0]; Value a2_97575 = c[1]; Value b_97576 = c[2]; 
(void)({ const Value t231806 = K2_97574; ({ const Value t231807[] = {a2_97575, b_97576, Value(0.0), Value(0.14), Value(0.1), ({ const Value t231808[] = {get(G.C2_4379, NM(3395), SITE(144582)), Value(0.8)}; call(G.dim10_4378, undefined, t231808, uint32_t(2)); })}; invoke(t231806, NM(621), SITE(144583), t231807, uint32_t(6)); }); });
(void)({ const Value t231809 = K2_97574; ({ const Value t231810[] = {a2_97575, b_97576, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4379, NM(3395), SITE(144584))}; invoke(t231809, NM(700), SITE(144585), t231810, uint32_t(7)); }); });
return undefined;
}
// function 134134
Value w16366(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97732 = c.fn->held_()[0];  Value a2_97794 = c[0]; 
(void)({ const Value t232824 = K2_97732; ({ const Value t232825[] = {add(a2_97794, Value(4.0)), Value(3.8), ({ const Value t232826 = K2_97732; ({ const Value t232827[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t232826, NM(1128), SITE(145106), t232827, uint32_t(1)); }); })}; invoke(t232824, NM(2940), SITE(145107), t232825, uint32_t(3)); }); });
(void)({ const Value t232828 = K2_97732; ({ const Value t232829[] = {Value((num(a2_97794) - 0.1)), add(a2_97794, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_4379, NM(53), SITE(145108))}; invoke(t232828, NM(476), SITE(145109), t232829, uint32_t(7)); }); });
(void)({ const Value t232830 = K2_97732; ({ const Value t232831[] = {listed({add(a2_97794, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t232830, NM(1555), SITE(145110), t232831, uint32_t(3)); }); });
{ double i_97795 = 0.0;
for (; (i_97795 < 5.0); (i_97795 = (i_97795 + 1.0))) {
(void)({ const Value t232833 = K2_97732; ({ const Value t232834[] = {({ Value t232835 = add(a2_97794, Value(0.3)); add(t232835, Value((i_97795 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t232833, NM(1778), SITE(145111), t232834, uint32_t(4)); }); });
} }
(void)({ const Value t232836 = K2_97732; ({ const Value t232837[] = {add(a2_97794, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t232836, NM(1778), SITE(145112), t232837, uint32_t(4)); }); });
return undefined;
}
// siteOf 134796
Value w16383(const Call& c) { Globals& G = *now_; (void)c;     Value w_97897 = c[0]; 
return (truthy(({ Value t233130; t233130 = ({ const Value t233132 = ({ const Value t233131 = w_97897; if (t233131.none()) goto L233129; get(t233131, NM(1902), SITE(145286)); }); if (t233132.none()) goto L233129; get(t233132, NM(717), SITE(145287)); }); L233129: t233130; })) ? get(w_97897, NM(1902), SITE(145281)) : ({ const Value t233128 = ({ const Value t233127 = ({ Value t233121 = G.SITES_4393; element(t233121, ({ Value t233119; t233119 = ({ const Value t233120 = w_97897; if (t233120.none()) goto L233118; get(t233120, NM(1902), SITE(145282)); }); L233118: t233119; })); }); truthy(t233127) ? t233127 : ({ Value t233126 = G.SITES_4393; element(t233126, ({ Value t233125 = G.LANDS3_4394; element(t233125, ({ Value t233123; t233123 = get(({ const Value t233124 = w_97897; if (t233124.none()) goto L233122; get(t233124, NM(104), SITE(145283)); }), NM(80), SITE(145284)); L233122: t233123; })); })); }); }); truthy(t233128) ? t233128 : get(G.SITES_4393, NM(715), SITE(145285)); }));
}
// list 134996
Value w16390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97916 = c[0]; Value K2_97917 = c[1]; Value st6_97918 = c[2]; Value s2_97919 = c[3]; 
Value out10_97920 = Value(array()); const Value t233178 = A3_97916; needObject(t233178); Value T6_97921 = get(t233178, NM(1556), SITE(145311)); Value w_97922 = get(t233178, NM(4), SITE(145312)); Value l_97923 = Value(array());
for (Walk t233179(({ const Value t233180 = get(get(A3_97916, NM(173), SITE(145313)), NM(450), SITE(145314)); invoke(t233180, NM(1411), SITE(145315), nullptr, uint32_t(0)); })); t233179.next();) { Value q2_97924 = t233179.now();
for (Walk t233181(get(q2_97924, NM(663), SITE(145316))); t233181.next();) { Value i_97925 = t233181.now();
if (truthy(({ const Value t233189 = ({ const Value t233187 = ({ const Value t233185 = ({ Value t233183; t233183 = ({ const Value t233184 = i_97925; if (t233184.none()) goto L233182; get(t233184, NM(1015), SITE(145317)); }); L233182: t233183; }); !truthy(t233185) ? t233185 : Value(!truthy(get(get(i_97925, NM(1015), SITE(145318)), NM(763), SITE(145319)))); }); !truthy(t233187) ? t233187 : Value(({ Value t233186 = get(i_97925, NM(477), SITE(145320)); less(t233186, Value((num(s2_97919) - 100.0)), 1); })); }); !truthy(t233189) ? t233189 : Value(({ Value t233188 = get(i_97925, NM(477), SITE(145321)); less(t233188, add(s2_97919, Value(G.FAR8_4419)), 0); })); }))) {
(void)({ const Value t233190 = l_97923; ({ const Value t233191[] = {i_97925}; invoke(t233190, NM(2), SITE(145322), t233191, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233192 = l_97923; ({ const Value t233193[] = {Value(function(w16391, "", 2, {s2_97919}, 2))}; invoke(t233192, NM(78), SITE(145323), t233193, uint32_t(1)); }); });
for (Walk t233194(l_97923); t233194.next();) { const Value t233195 = t233194.now(); needObject(t233195); Value X_97928 = get(t233195, NM(477), SITE(145324)); Value v_97929 = get(t233195, NM(1015), SITE(145325));
{
if (({ Value t233196 = lengthOf(out10_97920, SITE(145326)); less(t233196, Value(G.MOST12_4420), 1); })) {
break;
}
Value q2_97930 = made(SHAPE(2272), {get(v_97929, NM(103), SITE(145327)), get(v_97929, NM(493), SITE(145328)), get(v_97929, NM(495), SITE(145329)), get(v_97929, NM(91), SITE(145330)), get(v_97929, NM(1500), SITE(145331)), Value(function(w16392, "r", 1, {w_97922, v_97929}, 2))}); double turn8_97931 = (truthy(({ const bool t233197 = less(get(v_97929, NM(271), SITE(145332)), Value(0.0), 0); t233197 ? Value(t233197) : get(v_97929, NM(1500), SITE(145333)); })) ? 1.0 : (-1.0));
double n3_97932 = 0.0;
for (Walk t233198(({ const Value t233200 = K2_97917; ({ const Value t233201[] = {q2_97930}; invoke(t233200, NM(1597), SITE(145334), t233201, uint32_t(1)); }); })); t233198.next();) { const Value t233199 = listOf(t233198.now()); Value kind3_97934 = element(t233199, 0.0); Value x_97935 = element(t233199, 1.0); Value z_97936 = element(t233199, 2.0); Value o_97937 = element(t233199, 3.0); Value a2_97938 = element(t233199, 4.0);
{
if (equal(kind3_97934, TX(2052))) {
continue;
}
Value id_97939 = glue({TX(5130), get(v_97929, NM(495), SITE(145335)), TX(254), Value(double(i32(num(get(v_97929, NM(103), SITE(145336)))) | i32(0.0))), TX(254), get(v_97929, NM(271), SITE(145337)), TX(254), Value(({ const double t233202 = n3_97932; n3_97932 = (t233202 + 1.0); t233202; }))}); double d_97940 = ((num(x_97935) - num(get(v_97929, NM(103), SITE(145338)))) * turn8_97931); Value X1_97941 = add(X_97928, Value(d_97940));
if (((less(a2_97938, Value(0.35), 0) || less(X1_97941, Value((num(s2_97919) - 4.0)), 0)) || less(X1_97941, add(s2_97919, Value(G.FAR8_4419)), 1))) {
continue;
}
double across4_97942 = (less(get(v_97929, NM(271), SITE(145341)), Value(0.0), 0) ? (num(get(v_97929, NM(493), SITE(145339))) - num(z_97936)) : (num(z_97936) - num(get(v_97929, NM(493), SITE(145340))))); double foot8_97943 = f4518(v_97929, d_97940, across4_97942);
Value B14_97944 = ({ const bool t233207 = !equal(kind3_97934, TX(2020)); !t233207 ? Value(t233207) : ({ const Value t233206 = ({ Value t233204; t233204 = ({ const Value t233205 = get(get(w_97922, NM(104), SITE(145342)), NM(1219), SITE(145343)); if (t233205.none()) goto L233203; element(t233205, kind3_97934); }); L233203: t233204; }); truthy(t233206) ? t233206 : element(G.BEASTS_1948, kind3_97934); }); }); Value k_97945 = ({ const Value t233208 = get(o_97937, NM(152), SITE(145344)); truthy(t233208) ? t233208 : Value(1.0); }); double up6_97946 = (truthy(B14_97944) ? ((({ Value t233210 = ({ const Value t233209 = get(B14_97944, NM(226), SITE(145345)); truthy(t233209) ? t233209 : Value(0.0); }); Jmax(num(t233210), (num(get(B14_97944, NM(227), SITE(145346))) * 1.35)); }) * num(k_97945)) + 0.3) : (2.55 * num(k_97945))); double wide4_97947 = (truthy(B14_97944) ? ((({ Value t233212 = ({ const Value t233211 = get(B14_97944, NM(62), SITE(145347)); truthy(t233211) ? t233211 : Value(0.0); }); Jmax(Jmax(num(t233212), num(get(B14_97944, NM(227), SITE(145348)))), 0.5); }) * 2.4) * num(k_97945)) : (equal(get(o_97937, NM(84), SITE(145349)), TX(512)) ? 3.0 : 2.3)); Value p_97948 = ({ const Value t233213 = T6_97921; ({ const Value t233214[] = {X1_97941, Value(object())}; invoke(t233213, NM(81), SITE(145350), t233214, uint32_t(2)); }); });
(void)({ const Value t233215 = out10_97920; ({ const Value t233216[] = {made(SHAPE(2273), {id_97939, X1_97941, ({ const Value t233217[] = {({ Obj* t233218 = object(2); copyInto(t233218, p_97948); copyInto(t233218, ({ const Value t233219 = T6_97921; ({ const Value t233220[] = {X1_97941, Value(object())}; invoke(t233219, NM(1188), SITE(145351), t233220, uint32_t(2)); }); })); Value{t233218}; }), add(get(v_97929, NM(677), SITE(145352)), Value(across4_97942))}; call(G.bow2_4151, undefined, t233217, uint32_t(2)); }), Value(foot8_97943), get(K2_97917, NM(103), SITE(145353)), get(v_97929, NM(493), SITE(145354)), Value(wide4_97947), Value(up6_97946), Value(0.25), Value(true), ({ const Value t233221[] = {kind3_97934, k_97945}; call(G.fullAt_1959, undefined, t233221, uint32_t(2)); }), Value(function(w16393, "paint", 0, {K2_97917, B14_97944, kind3_97934, v_97929, o_97937}, 2))})}; invoke(t233215, NM(2), SITE(145355), t233216, uint32_t(1)); }); });
}
}
}
}
return out10_97920;
}
// toFro2 135029
Value w16394(const Call& c) { (void)c;     Value X_97949 = c[0]; 
double m3_97950 = Jmod((Jmod(num(X_97949), 8000.0) + 8000.0), 8000.0);
return Value(((m3_97950 > 4000.0) ? (8000.0 - m3_97950) : m3_97950));
}
// grey 135104
Value w16398(const Call& c) { (void)c;     Value sc_97957 = c[0]; Value k_97958 = c[1]; Value lies3_97959 = c[2]; 
return ({ const Value t233232 = sc_97957; ({ const Value t233233[] = {listed({Value((206.0 * num(k_97958))), Value((194.0 * num(k_97958))), Value((168.0 * num(k_97958)))}), lies3_97959}; invoke(t233232, NM(584), SITE(145370), t233233, uint32_t(2)); }); });
}
// function 135405
Value w16410(const Call& c) { (void)c;     Value l_98003 = c[0]; 
return ({ const Value t233272 = ({ const Value t233270 = l_98003; ({ const Value t233271[] = {TX(2)}; invoke(t233270, NM(20), SITE(145386), t233271, uint32_t(1)); }); }); ({ const Value t233273[] = {Value(function(w16411, "", 1, {}, 2))}; invoke(t233272, NM(16), SITE(145387), t233273, uint32_t(1)); }); });
}
// flower 135622
Value w16430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98053 = c[0]; 
return ({ const Value t233382 = self; ({ const Value t233383[] = {TX(11599), pick7_98053, Value(function(w16431, "", 2, {}, 2)), Value(1.4)}; invoke(t233382, NM(1726), SITE(145469), t233383, uint32_t(4)); }); });
}
// function 135738
Value w16446(const Call& c) { (void)c;   const Value s2_98136 = c.fn->held_()[0];  Value i_98137 = c[0]; 
return Value((less(s2_98136, Value((num(get(i_98137, NM(103), SITE(145682))) - 6.0)), 1) && less(s2_98136, add(get(i_98137, NM(101), SITE(145683)), Value(6.0)), 0)));
}
// at19 135745
Value f16450(Value d_98168, double f3_98169, Value bay4_98160, Value cut3_98159, Value side8_98142, Value sc_98117, Value s2_98144, Value out10_98118, Box* p_98158) { Globals& G = *now_; 
if ((less(bay4_98160, Value(0.0), 1) && less(d_98168, add(bay4_98160, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98159, null) && less(d_98168, Value(0.9), 1)) && less(d_98168, add(({ const Value t233714[] = {cut3_98159}; call(G.wing3_4343, undefined, t233714, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98142, Value(0.0), 0) && less(d_98168, Value(1.4), 1)) && less(d_98168, Value(4.5), 0)) && less(({ const Value t233715 = sc_98117; ({ const Value t233716[] = {s2_98144}; invoke(t233715, NM(621), SITE(145693), t233716, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t233717 = p_98158->v; if (!truthy(t233717)) { t233717 = ({ const Value t233718 = sc_98117; ({ const Value t233719[] = {s2_98144, out10_98118}; invoke(t233718, NM(178), SITE(145694), t233719, uint32_t(2)); }); }); p_98158->v = t233717; } t233717; });
if ((less(side8_98142, Value(0.0), 1) && less(get(p_98158->v, NM(1785), SITE(145695)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98170 = add(s2_98144, Value(f3_98169)); Value h4_98171 = f16448(p_98158->v, side8_98142, d_98168, sc_98117);
if ((less(side8_98142, Value(0.0), 0) && !equal(({ const Value t233720 = sc_98117; ({ const Value t233721[] = {X_98170, add(add(Value(30.0), get(p_98158->v, NM(1784), SITE(145696))), d_98168), h4_98171}; invoke(t233720, NM(1592), SITE(145697), t233721, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98172 = ({ const Value t233722[] = {p_98158->v, Value((num(side8_98142) * num(add((less(side8_98142, Value(0.0), 0) ? get(p_98158->v, NM(1784), SITE(145698)) : get(p_98158->v, NM(1785), SITE(145699))), d_98168))))}; call(G.lay3_4147, undefined, t233722, uint32_t(2)); });
return listed({({ Value t233724 = ({ Value t233723 = get(p_98158->v, NM(7), SITE(145700)); add(t233723, element(o_98172, 0.0)); }); add(t233724, Value((num(get(p_98158->v, NM(126), SITE(145701))) * f3_98169))); }), Value(((num(h4_98171) - num(get(out10_98118, NM(8), SITE(145702)))) - 0.03)), Value(({ Value t233726 = ({ Value t233725 = get(p_98158->v, NM(493), SITE(145703)); add(t233725, element(o_98172, 1.0)); }); (num(t233726) - (num(get(p_98158->v, NM(186), SITE(145704))) * f3_98169)); })), d_98168});
}
// height 136489
Value w16606(const Call& c) { (void)c;   const Value g_99023 = c.fn->held_()[0];   
return g_99023;
}
// function 136525
Value w16621(const Call& c) { (void)c;   const Value o_99082 = c.fn->held_()[0]; const double e_99086 = num(c.fn->held_()[1]);  Value f3_99093 = c[0]; 
return Value((num(({ const Value t235025[] = {f3_99093}; call(o_99082, undefined, t235025, uint32_t(1)); })) - e_99086));
}
// function 136583
Value w16653(const Call& c) { (void)c;   const Value o_99193 = c.fn->held_()[0];  Value f3_99195 = c[0]; 
return Value((num(({ const Value t235122[] = {f3_99195}; call(o_99193, undefined, t235122, uint32_t(1)); })) - 0.8));
}
// rnd2 138785
Value w16820(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4562 = ({ double t236139 = G.seed_4562; double(i32(t236139) ^ i32(double(int32_t(u32(G.seed_4562) << (u32(13.0) & 31))))); }));
(void)(G.seed_4562 = ({ double t236140 = G.seed_4562; double(i32(t236140) ^ i32(double(u32(G.seed_4562) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4562 = ({ double t236141 = G.seed_4562; double(i32(t236141) ^ i32(double(int32_t(u32(G.seed_4562) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4562) >> (u32(0.0) & 31)) / 4294967296.0));
}
// cuts 140405
Value w16865(const Call& c) { (void)c;     Value sc_100068 = c[0]; Value out10_100069 = c[1]; Value a2_100070 = c[2]; Value b_100071 = c[3]; 
Value l_100072 = listed({a2_100070});
{ double X_100073 = ((std::floor(((num(a2_100070) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t236732 = X_100073; (t236732 < (num(b_100071) - 0.01)); }); (void)(X_100073 = (X_100073 + 10.0))) {
(void)({ const Value t236733 = l_100072; ({ const Value t236734[] = {Value(X_100073)}; invoke(t236733, NM(2), SITE(147837), t236734, uint32_t(1)); }); });
} }
(void)({ const Value t236735 = l_100072; ({ const Value t236736[] = {b_100071}; invoke(t236735, NM(2), SITE(147838), t236736, uint32_t(1)); }); });
return ({ const Value t236737 = l_100072; ({ const Value t236738[] = {Value(function(w16866, "", 1, {sc_100068, out10_100069}, 2))}; invoke(t236737, NM(16), SITE(147839), t236738, uint32_t(1)); }); });
}
// pt 141708
Value f17023(Value A3_100907, Value B14_100908, double f3_100909) { 
return ({ const Value t238638 = get(A3_100907, NM(124), SITE(149444)); ({ const Value t238639[] = {Value(function(w17024, "", 2, {B14_100908, Value(f3_100909)}, 2))}; invoke(t238638, NM(16), SITE(149445), t238639, uint32_t(1)); }); });
}
// function 142240
Value w17136(const Call& c) { (void)c;   const Value X_101408 = c.fn->held_()[0]; const Value side8_101395 = c.fn->held_()[1]; const Value z_101398 = c.fn->held_()[2];  Value q3_101434 = c[0]; 
return Value(((((std::fabs((num(X_101408) - num(get(q3_101434, NM(103), SITE(150217))))) < 24.0) && less(side8_101395, Value(0.0), 1)) && less(z_101398, Value(110.0), 0)) && equal(get(q3_101434, NM(83), SITE(150218)), TX(54))));
}
// lat2 142977
Value f17226(Value e_102136, Value i_102123, Value off3_102130) { 
return (less(get(i_102123, NM(271), SITE(151817)), Value(0.0), 0) ? Value(((-num(get(e_102136, NM(1784), SITE(151815)))) - num(off3_102130))) : add(get(e_102136, NM(1785), SITE(151816)), off3_102130));
}
// function 147784
Value w17595(const Call& c) { (void)c;     Value q2_103948 = c[0]; 
return Value((equal(get(q2_103948, NM(83), SITE(155928)), TX(54)) || equal(get(q2_103948, NM(83), SITE(155929)), TX(55))));
}
// draw 148058
Value w17628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104186 = c[0]; 
Value g_104187 = get(gl_104186, NM(127), SITE(156322));
if (!truthy(get(self, NM(126), SITE(156323)))) {
return undefined;
}
(void)({ const Value t246030 = g_104187; ({ const Value t246031[] = {Value(false)}; invoke(t246030, NM(1827), SITE(156324), t246031, uint32_t(1)); }); });
(void)({ const Value t246032 = gl_104186; ({ const Value t246033[] = {TX(2575)}; invoke(t246032, NM(839), SITE(156325), t246033, uint32_t(1)); }); });
(void)({ const Value t246034 = g_104187; ({ const Value t246035[] = {element(get(get(get(get(gl_104186, NM(124), SITE(156326)), NM(211), SITE(156327)), NM(125), SITE(156328)), NM(81), SITE(156329)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t246034, NM(1828), SITE(156330), t246035, uint32_t(4)); }); });
(void)({ const Value t246036 = gl_104186; ({ const Value t246037[] = {TX(2576), Value(1.0)}; invoke(t246036, NM(76), SITE(156331), t246037, uint32_t(2)); }); });
(void)({ const Value t246038 = gl_104186; ({ const Value t246039[] = {TX(2575), get(self, NM(60), SITE(156332)), get(self, NM(126), SITE(156333))}; invoke(t246038, NM(1015), SITE(156334), t246039, uint32_t(3)); }); });
(void)({ const Value t246040 = gl_104186; ({ const Value t246041[] = {TX(2576), Value(0.0)}; invoke(t246040, NM(76), SITE(156335), t246041, uint32_t(2)); }); });
(void)({ const Value t246042 = g_104187; ({ const Value t246043[] = {Value(true)}; invoke(t246042, NM(1827), SITE(156336), t246043, uint32_t(1)); }); });
return undefined;
}
// canAhead 148584
Value w17656(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4950, null)) {
{
(void)({ const Value t246308 = G.GL2_4845; invoke(t246308, NM(766), SITE(156525), nullptr, uint32_t(0)); });
(void)(G.can4_4950 = Value(!!truthy(get(G.GL2_4845, NM(814), SITE(156526)))));
}
}
return G.can4_4950;
}
// stamp 148622
Value w17660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104307 = c[0]; 
(void)({ const Value t246371 = ({ const Value t246370[] = {get(self, NM(4), SITE(156590))}; call(G.heavenOf_2335, undefined, t246370, uint32_t(1)); }); ({ const Value t246372[] = {K2_104307}; invoke(t246371, NM(1285), SITE(156591), t246372, uint32_t(1)); }); });
return K2_104307;
}
// function 149124
Value w17718(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104453 = c.fn->held_()[0]; const Value g_104454 = c.fn->held_()[1]; const Value s2_104452 = c.fn->held_()[2]; const Value me_104466 = c.fn->held_()[3]; const bool hood_104461 = truthy(c.fn->held_()[4]); Box* hd_104463 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104460 = truthy(c.fn->held_()[6]); const Value off3_104473 = c.fn->held_()[7]; const Value f3_104481 = c.fn->held_()[8]; const Value h4_104451 = c.fn->held_()[9];   
return ({ const Value t247499 = self; ({ const Value t247500[] = {gl_104453, g_104454, s2_104452, me_104466, ({ const bool t247501 = hood_104461; !t247501 ? Value(t247501) : hd_104463->v; }), Value(cock_104460), off3_104473, Value((num(f3_104481) / num(h4_104451)))}; invoke(t247499, NM(1055), SITE(157604), t247500, uint32_t(8)); }); });
}
// gusts 149252
Value w17730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104652 = c[0]; Value e_104653 = c[1]; 
Value W9_104654 = (truthy(({ const Value t247668 = get(get(self, NM(4), SITE(157755)), NM(756), SITE(157756)); !truthy(t247668) ? t247668 : ({ Value t247666; t247666 = ({ const Value t247667 = get(get(self, NM(4), SITE(157757)), NM(693), SITE(157758)); if (t247667.none()) goto L247665; get(t247667, NM(1286), SITE(157759)); }); L247665: t247666; }); })) ? get(get(self, NM(4), SITE(157753)), NM(693), SITE(157754)) : null);
if (truthy(({ const bool t247669 = !truthy(W9_104654); t247669 ? Value(t247669) : get(self, NM(606), SITE(157760)); }))) {
return G.STILL_4955;
}
double c2_104655 = (-std::cos(num(get(W9_104654, NM(123), SITE(157761))))); double r4_104656 = (-std::sin(num(get(W9_104654, NM(123), SITE(157762))))); double x_104657 = ({ double t247670 = (c2_104655 * std::sin(num(get(me_104652, NM(60), SITE(157763))))); (t247670 + (r4_104656 * std::cos(num(get(me_104652, NM(60), SITE(157764)))))); }); double z_104658 = ({ double t247671 = ((-c2_104655) * std::cos(num(get(me_104652, NM(60), SITE(157765))))); (t247671 + (r4_104656 * std::sin(num(get(me_104652, NM(60), SITE(157766)))))); }); double d_104659 = ({ double t247674 = (({ Value t247672 = element(e_104653, 0.0); (num(t247672) - num(get(me_104652, NM(7), SITE(157767)))); }) * x_104657); (t247674 + (({ Value t247673 = element(e_104653, 2.0); (num(t247673) - num(get(me_104652, NM(493), SITE(157768)))); }) * z_104658)); }); Value k_104660 = ({ const Value t247675 = G.GUSTS_2350; ({ const Value t247676[] = {Value(function(w17731, "", 1, {W9_104654}, 2))}; invoke(t247675, NM(16), SITE(157769), t247676, uint32_t(1)); }); });
return made(SHAPE(2429), {listed({Value(x_104657), Value(z_104658), get(W9_104654, NM(1386), SITE(157770)), get(W9_104654, NM(1919), SITE(157771))}), listed({Value(({ Value t247677 = element(get(W9_104654, NM(96), SITE(157772)), 0.0); (num(t247677) - (d_104659 * num(element(k_104660, 0.0)))); })), Value(({ Value t247678 = element(get(W9_104654, NM(96), SITE(157773)), 1.0); (num(t247678) - (d_104659 * num(element(k_104660, 1.0)))); })), element(get(W9_104654, NM(1535), SITE(157774)), 0.0), element(get(W9_104654, NM(1535), SITE(157775)), 1.0)}), listed({element(k_104660, 0.0), element(k_104660, 1.0), Value(std::cos(num(get(me_104652, NM(60), SITE(157776))))), Value(std::sin(num(get(me_104652, NM(60), SITE(157777)))))})});
}
// function 149314
Value w17737(const Call& c) { (void)c;   const Value l_104721 = c.fn->held_()[0]; const Value S44_104723 = c.fn->held_()[1]; const Value T6_104706 = c.fn->held_()[2]; const Value q2_104716 = c.fn->held_()[3];   
double d_104726 = Jmax(0.0, Jmin(100.0, ({ double t247879 = ({ Value t247877 = element(get(l_104721, NM(1817), SITE(157992)), 0.0); (num(t247877) * std::sin(num(get(S44_104723, NM(60), SITE(157993))))); }); (t247879 - ({ Value t247878 = element(get(l_104721, NM(1817), SITE(157994)), 2.0); (num(t247878) * std::cos(num(get(S44_104723, NM(60), SITE(157995))))); })); }))); Value e_104727 = ({ const Value t247880 = T6_104706; ({ const Value t247881[] = {add(get(q2_104716, NM(103), SITE(157996)), Value(d_104726)), Value(object())}; invoke(t247880, NM(81), SITE(157997), t247881, uint32_t(2)); }); }); double n3_104728 = (({ Value t247886 = get(({ const Value t247882 = T6_104706; ({ const Value t247883[] = {add(add(get(q2_104716, NM(103), SITE(157998)), Value(d_104726)), Value(6.0)), Value(object())}; invoke(t247882, NM(81), SITE(157999), t247883, uint32_t(2)); }); }), NM(8), SITE(158000)); (num(t247886) - num(get(({ const Value t247884 = T6_104706; ({ const Value t247885[] = {Value((num(add(get(q2_104716, NM(103), SITE(158001)), Value(d_104726))) - 6.0)), Value(object())}; invoke(t247884, NM(81), SITE(158002), t247885, uint32_t(2)); }); }), NM(8), SITE(158003)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_104727, NM(60), SITE(158004)))) * n3_104728)), Value(((-std::cos(num(get(e_104727, NM(60), SITE(158005))))) * n3_104728))});
}
// upright3 149702
Value w17774(const Call& c) { (void)c;     Value box11_105058 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t248510 = get(box11_105058, NM(140), SITE(158464)); less(t248510, get(box11_105058, NM(4), SITE(158465)), 1); }) : ({ Value t248511 = global(NM(10), SITE(158466)); less(t248511, global(NM(9), SITE(158467)), 1); })));
}
// function 150073
Value w17816(const Call& c) { (void)c;   const Value cx_105245 = c.fn->held_()[0]; const Value D11_105212 = c.fn->held_()[1]; Box* q2_105209 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105246 = num(c.fn->held_()[3]);  const Value t249151 = listOf(c[0]); Value X_105267 = element(t249151, 0.0); Value Y_105268 = element(t249151, 1.0); Value R7_105269 = element(t249151, 2.0); 
return listed({add(cx_105245, Value(({ double t249152 = (num(X_105267) - num(get(D11_105212, NM(7), SITE(159160)))); (t249152 * num(get(q2_105209->v, NM(152), SITE(159161)))); }))), Value((cy_105246 - ({ double t249153 = (num(Y_105268) - num(get(D11_105212, NM(8), SITE(159162)))); (t249153 * num(get(q2_105209->v, NM(152), SITE(159163)))); }))), Value((num(R7_105269) * num(get(q2_105209->v, NM(152), SITE(159164)))))});
}
// fold 153138
Value w18020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106585 = c[0]; Value ox_106586 = c[1]; Value y_106587 = c[2]; Value k_106588 = c[3]; Value c2_106589 = c[4]; Value o_106590 = c[5]; 
Value g_106591 = get(self, NM(3448), SITE(162014)); Value f3_106592 = get(c2_106589, NM(116), SITE(162015)); Value s2_106593 = get(c2_106589, NM(492), SITE(162016)); bool bus_106594 = equal(get(self, NM(83), SITE(162017)), TX(769)); double split4_106595 = (bus_106594 ? 0.01 : ((num(get(g_106591, NM(3452), SITE(162018))) * 2.0) + 0.03)); Value H7_106596 = add(get(g_106591, NM(227), SITE(162019)), Value(1.2)); double wA_106597 = (({ Value t252750 = get(g_106591, NM(149), SITE(162020)); (num(t252750) - num(get(g_106591, NM(3452), SITE(162021)))); }) - 0.05); double wB_106598 = ({ Value t252752 = get(g_106591, NM(166), SITE(162022)); Jmin(num(t252752), num(add(({ Value t252751 = get(g_106591, NM(149), SITE(162023)); add(t252751, get(g_106591, NM(3452), SITE(162024))); }), Value(0.05)))); }); double cowl_106599 = (bus_106594 ? (num(get(g_106591, NM(166), SITE(162025))) - 0.75) : Jmax((wA_106597 - 0.4), ({ double t252753 = (num(get(g_106591, NM(166), SITE(162026))) - 1.9); (t252753 - (num(f3_106592) * 0.3)); }))); Value sev_106600 = ({ const Value t252754[] = {Value((num(f3_106592) / 0.8))}; call(G.clamp19_5013, undefined, t252754, uint32_t(1)); }); double room9_106601 = (num(get(g_106591, NM(166), SITE(162027))) - cowl_106599);
(void)({ const Value t252755 = x_106585; invoke(t252755, NM(35), SITE(162028), nullptr, uint32_t(0)); });
(void)({ const Value t252756 = x_106585; invoke(t252756, NM(119), SITE(162029), nullptr, uint32_t(0)); });
(void)({ const Value t252757 = x_106585; ({ const Value t252758[] = {add(ox_106586, Value(((num(get(g_106591, NM(394), SITE(162030))) - 1.0) * num(k_106588)))), Value((num(y_106587) - (num(H7_106596) * num(k_106588)))), Value(((((cowl_106599 - num(get(g_106591, NM(394), SITE(162031)))) + 1.0) * num(k_106588)) + 0.6)), Value(((num(H7_106596) * num(k_106588)) + 6.0))}; invoke(t252757, NM(120), SITE(162032), t252758, uint32_t(4)); }); });
(void)({ const Value t252759 = x_106585; invoke(t252759, NM(121), SITE(162033), nullptr, uint32_t(0)); });
(void)f301(x_106585, get(self, NM(495), SITE(162034)), ox_106586, y_106587, k_106588, o_106590);
(void)({ const Value t252760 = x_106585; invoke(t252760, NM(40), SITE(162035), nullptr, uint32_t(0)); });
double W9_106602 = (room9_106601 / 4.0); double sum5_106603 = (4.0 + (0.35 * num(({ Value t252763 = ({ Value t252762 = ({ Value t252761 = element(s2_106593, 0.0); add(t252761, element(s2_106593, 1.0)); }); add(t252762, element(s2_106593, 2.0)); }); add(t252763, element(s2_106593, 3.0)); })))); double rise_106604 = (bus_106594 ? 0.3 : 1.0);
double a2_106605 = cowl_106599; double h0_106606 = 0.0;
{ double i_106612 = 0.0;
for (; (i_106612 < 4.0); (i_106612 = (i_106612 + 1.0))) {
{
double h1_106613 = ((((i_106612 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_106593, 4.0))))) : ((i_106612 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_106593, 5.0))))) : ((i_106612 == 2.0) ? 0.1 : (-0.12)))) * num(sev_106600)) * rise_106604); double b2_106614 = ((i_106612 == 3.0) ? (num(get(g_106591, NM(166), SITE(162036))) - num(f3_106592)) : ({ double t252765 = a2_106605; (t252765 + Jmax((0.08 * W9_106602), (W9_106602 - ((num(f3_106592) * (1.0 + (0.35 * num(element(s2_106593, i_106612))))) / sum5_106603)))); }));
(void)({ const Value t252766 = self; ({ const Value t252767[] = {x_106585, ox_106586, y_106587, k_106588, o_106590, Value((cowl_106599 + (i_106612 * W9_106602))), Value((cowl_106599 + ((i_106612 + 1.0) * W9_106602))), Value(a2_106605), Value(Jmax((a2_106605 + 0.02), b2_106614)), Value(split4_106595), H7_106596, Value(h0_106606), Value(h1_106613)}; invoke(t252766, NM(3514), SITE(162037), t252767, uint32_t(13)); }); });
(void)(a2_106605 = Jmax((a2_106605 + 0.02), b2_106614));
(void)(h0_106606 = h1_106613);
}
} }
if (bus_106594) {
return undefined;
}
double over25_106607 = Jmax(0.0, (num(get(g_106591, NM(166), SITE(162038))) - wB_106598)); double t1_106608 = Jmin(num(f3_106592), (over25_106607 * 0.72)); double t2_106609 = (num(f3_106592) - t1_106608); double A3_106610 = Jmax((cowl_106599 + 0.02), (wA_106597 - t2_106609)); double B14_106611 = (A3_106610 + ((wB_106598 - wA_106597) * 0.97));
(void)({ const Value t252768 = self; ({ const Value t252769[] = {x_106585, ox_106586, y_106587, k_106588, o_106590, Value(cowl_106599), Value(wA_106597), Value(cowl_106599), Value(A3_106610), Value(0.0), Value(split4_106595), Value(0.0), Value((0.02 * num(sev_106600)))}; invoke(t252768, NM(3514), SITE(162039), t252769, uint32_t(13)); }); });
(void)({ const Value t252770 = self; ({ const Value t252771[] = {x_106585, ox_106586, y_106587, k_106588, o_106590, Value(wB_106598), get(g_106591, NM(166), SITE(162040)), Value(B14_106611), Value(Jmax((B14_106611 + 0.03), (num(get(g_106591, NM(166), SITE(162041))) - num(f3_106592)))), Value(0.0), Value(split4_106595), Value(0.0), Value(((-0.05) * num(sev_106600)))}; invoke(t252770, NM(3514), SITE(162042), t252771, uint32_t(13)); }); });
(void)({ const Value t252772 = self; ({ const Value t252773[] = {x_106585, ox_106586, y_106587, k_106588, o_106590, Value(wA_106597), Value(wB_106598), Value(A3_106610), Value(B14_106611), Value(0.0), Value(split4_106595), Value(0.0), Value(0.0)}; invoke(t252772, NM(3514), SITE(162043), t252773, uint32_t(13)); }); });
return undefined;
}
// start 153854
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106927 = c[0]; 
Value C7_106928 = get(self, NM(186), SITE(162905)); Value L5_106929 = ({ const Value t253748 = ({ const Value t253747 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(self, NM(767), t253747, SITE(162906)); t253747; }); set(self, NM(484), t253748, SITE(162907)); t253748; });
(void)({ const Value t253749 = self; invoke(t253749, NM(530), SITE(162908), nullptr, uint32_t(0)); });
(void)({ const Value t253751 = ({ const Value t253750 = L5_106929; set(self, NM(767), t253750, SITE(162909)); t253750; }); set(self, NM(484), t253751, SITE(162910)); t253751; });
(void)({ const Value t253752 = global(NM(50), SITE(162911)); ({ const Value t253753[] = {L5_106929, made(SHAPE(2477), {made(SHAPE(2478), {get(C7_106928, NM(140), SITE(162912)), Value(({ Value t253754 = get(C7_106928, NM(149), SITE(162913)); (num(t253754) - num(get(C7_106928, NM(148), SITE(162914)))); })), Value(0.0), get(C7_106928, NM(61), SITE(162915)), Value(({ double t253755 = (num(get(C7_106928, NM(85), SITE(162916))) / 2.0); (t253755 - num(get(C7_106928, NM(148), SITE(162917)))); })), Value(({ double t253756 = ((-num(get(C7_106928, NM(85), SITE(162918)))) / 2.0); (t253756 - num(get(C7_106928, NM(148), SITE(162919)))); }))}), get(C7_106928, NM(83), SITE(162920)), Value((num(get(C7_106928, NM(85), SITE(162921))) / 2.0)), Value((-0.4))})}; invoke(t253752, NM(55), SITE(162922), t253753, uint32_t(2)); }); });
(void)({ const Value t253757 = get(q2_106927, NM(83), SITE(162923)); set(self, NM(83), t253757, SITE(162924)); t253757; });
(void)({ const double t253758 = 0.0; set(self, NM(174), Value(t253758), SITE(162925)); t253758; });
(void)({ const Value t253760 = ({ Obj* t253759 = object(4); t253759->put(NM(12), Value(1000000000.0)); t253759->put(NM(595), Value(1000000000.0)); t253759->put(NM(682), Value(1000000000.0)); copyInto(t253759, q2_106927); Value{t253759}; }); set(self, NM(806), t253760, SITE(162926)); t253760; });
Value n3_106930 = ({ const Value t253761 = get(q2_106927, NM(492), SITE(162927)); !t253761.none() ? t253761 : Value(1.0); });
(void)({ const Value t253764 = ({ const Value t253762 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t253763[] = {Value(function(w18071, "", 1, {n3_106930}, 2))}; invoke(t253762, NM(16), SITE(162928), t253763, uint32_t(1)); }); }); set(self, NM(492), t253764, SITE(162929)); t253764; });
if ((std::fabs(num(element(get(self, NM(492), SITE(162930)), 0.0))) < 0.25)) {
(void)({ Value t253766 = get(self, NM(492), SITE(162932)); ({ const double t253765 = (less(element(get(self, NM(492), SITE(162931)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t253766, Value(0.0), Value(t253765)); t253765; }); });
}
double v_106931 = (num(get(q2_106927, NM(1991), SITE(162933))) / 3.6);
(void)({ const Value t253768 = ({ const Value t253767[] = {Value((num(get(q2_106927, NM(1991), SITE(162934))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_5086, undefined, t253767, uint32_t(3)); }); set(self, NM(203), t253768, SITE(162935)); t253768; });
(void)({ const Value t253769 = made(SHAPE(2479), {Value(0.0), Value(0.0), Value(0.0), Value(v_106931), Value(0.0), Value(0.0), Value((equal(get(q2_106927, NM(83), SITE(162936)), TX(14075)) ? 0.55 : 0.0)), Value((equal(get(q2_106927, NM(83), SITE(162937)), TX(14075)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(302), t253769, SITE(162938)); t253769; });
Value m3_106932 = get(self, NM(302), SITE(162939)); double way4_106933 = (less(element(get(self, NM(492), SITE(162940)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_106927, NM(83), SITE(162941)), TX(2787))) {
{
(void)({ const Value t253771 = ({ const Value t253770[] = {get(q2_106927, NM(1991), SITE(162942)), get(C7_106928, NM(83), SITE(162943))}; call(G.blow_4577, undefined, t253770, uint32_t(2)); }); set(self, NM(196), t253771, SITE(162944)); t253771; });
}
}
if (equal(get(q2_106927, NM(83), SITE(162945)), TX(5323))) {
{
(void)({ const double t253773 = (way4_106933 * num(({ const Value t253772[] = {Value((1.1 + (v_106931 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_5086, undefined, t253772, uint32_t(3)); }))); set(m3_106932, NM(4), Value(t253773), SITE(162946)); t253773; });
(void)({ const double t253774 = ((way4_106933 * v_106931) * 0.05); set(m3_106932, NM(3814), Value(t253774), SITE(162947)); t253774; });
}
}
if (equal(get(q2_106927, NM(83), SITE(162948)), TX(1531))) {
{
double s2_106935 = (({ Value t253775 = get(q2_106927, NM(12), SITE(162949)); less(t253775, get(q2_106927, NM(595), SITE(162950)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t253776 = (s2_106935 * 0.1); set(m3_106932, NM(60), Value(t253776), SITE(162951)); t253776; });
(void)({ const double t253777 = ((s2_106935 * v_106931) * 0.1); set(m3_106932, NM(3814), Value(t253777), SITE(162952)); t253777; });
}
}
if (equal(get(q2_106927, NM(83), SITE(162953)), TX(1563))) {
{ double i_106936 = 0.0;
for (; (i_106936 < 16.0); (i_106936 = (i_106936 + 1.0))) {
(void)({ const Value t253779 = L5_106929; ({ const Value t253780[] = {Value(3.0), ({ Value t253782 = get(C7_106928, NM(2134), SITE(162954)); add(t253782, Value(((num(({ const Value t253781[] = {Value(i_106936)}; call(G.rand_5092, undefined, t253781, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_106928, NM(140), SITE(162955))) * 0.5)), Value(((v_106931 + (num(({ const Value t253783[] = {Value((i_106936 + 50.0))}; call(G.rand_5092, undefined, t253783, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t253784[] = {Value((i_106936 + 90.0))}; call(G.rand_5092, undefined, t253784, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t253785[] = {Value((i_106936 + 20.0))}; call(G.rand_5092, undefined, t253785, uint32_t(1)); })), Value(1.2)}; invoke(t253779, NM(1018), SITE(162956), t253780, uint32_t(7)); }); });
} }
}
if (equal(get(q2_106927, NM(83), SITE(162957)), TX(1563))) {
{
(void)({ const Value t253786 = L5_106929; ({ const Value t253787[] = {get(G.BIT_4571, NM(945), SITE(162958)), get(C7_106928, NM(2134), SITE(162959)), Value(0.4), Value((v_106931 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t253786, NM(3449), SITE(162960), t253787, uint32_t(7)); }); });
{ double i_106937 = 0.0;
for (; (i_106937 < 6.0); (i_106937 = (i_106937 + 1.0))) {
(void)({ const Value t253789 = L5_106929; ({ const Value t253790[] = {get(G.BIT_4571, NM(3450), SITE(162961)), get(C7_106928, NM(2134), SITE(162962)), Value(0.4), Value((v_106931 * (0.6 + (0.4 * num(({ const Value t253791[] = {Value(i_106937)}; call(G.rand_5092, undefined, t253791, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t253792[] = {Value((i_106937 + 9.0))}; call(G.rand_5092, undefined, t253792, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t253789, NM(3449), SITE(162963), t253790, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_106927, NM(83), SITE(162964)), TX(11934))) {
{ double i_106938 = 0.0;
for (; (i_106938 < 9.0); (i_106938 = (i_106938 + 1.0))) {
(void)({ const Value t253794 = L5_106929; ({ const Value t253795[] = {get(G.BIT_4571, NM(1266), SITE(162965)), get(C7_106928, NM(148), SITE(162966)), Value(0.3), Value((v_106931 * (0.4 + (0.5 * num(({ const Value t253796[] = {Value(i_106938)}; call(G.rand_5092, undefined, t253796, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t253797[] = {Value((i_106938 + 5.0))}; call(G.rand_5092, undefined, t253797, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t253798[] = {Value((i_106938 + 7.0))}; call(G.rand_5092, undefined, t253798, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t253794, NM(3449), SITE(162967), t253795, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 153863
Value w18071(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_106930 = c.fn->held_()[0];  Value i_106934 = c[0]; 
return Value(((num(({ const Value t253799[] = {add(Value((num(n3_106930) * 7.0)), i_106934)}; call(G.rand_5092, undefined, t253799, uint32_t(1)); })) * 2.0) - 1.0));
}
// X 154607
double f18126(double v_107393, Value box11_107386, Value m3_107389, Value k_107388) { 
return ({ double t254771 = (num(get(box11_107386, NM(4), SITE(163834))) / 2.0); (t254771 + ((v_107393 - num(m3_107389)) * num(k_107388))); });
}
// chip2 155781
Value w18245(const Call& c) { (void)c;     Value p_107911 = c[0]; 
return glue({TX(14137), (truthy(get(p_107911, NM(13), SITE(165697))) ? glue({TX(14138), get(p_107911, NM(13), SITE(165694)), TX(14139), get(p_107911, NM(186), SITE(165695)), TX(14140)}) : get(p_107911, NM(186), SITE(165696))), TX(14141)});
}
// friend 156322
Value w18311(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t257203 = ({ const Value t257202 = G.N7_5172; !truthy(t257202) ? t257202 : get(G.N7_5172, NM(220), SITE(166326)); }); !truthy(t257203) ? t257203 : Value(equal(get(G.N7_5172, NM(1136), SITE(166327)), Value(5.0))); })) ? G.N7_5172 : null);
}
// num5 156629
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108141 = c[0]; Value i_108142 = c[1]; Value lo_108143 = c[2]; Value hi_108144 = c[3]; Value t257278 = c[4]; if (t257278.undef()) t257278 = Value(1.0); Value k_108145 = t257278; 
return ({ const Value t257279[] = {Value((num(({ const Value t257280 = element(a2_108141, i_108142); truthy(t257280) ? t257280 : Value(0.0); })) / num(k_108145))), lo_108143, hi_108144}; call(G.clamp4_264, undefined, t257279, uint32_t(3)); });
}
// watch 156823
Value w18346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108212 = c[0]; Value c2_108213 = c[1]; 
bool busy3_108214 = (!truthy(get(get(self, NM(153), SITE(166634)), NM(1571), SITE(166635))) && less(get(get(self, NM(153), SITE(166636)), NM(2335), SITE(166637)), Value(1000.0), 0));
Value go4_108215 = ((!equal(get(self, NM(3895), SITE(166639)), null) && less(c2_108213, get(self, NM(3895), SITE(166640)), 1)) ? get(self, NM(3895), SITE(166638)) : null);
for (Walk t257556(({ const Value t257557 = get(H7_108212, NM(200), SITE(166641)); invoke(t257557, NM(74), SITE(166642), nullptr, uint32_t(0)); })); t257556.next();) { Value b_108216 = t257556.now();
{
double at19_108217 = ({ Value t257559 = get(b_108216, NM(3908), SITE(166643)); Value t257560 = get(self, NM(3056), SITE(166644)); Jmax(Jmax(num(t257559), num(t257560)), num(({ const Value t257558 = go4_108215; !t257558.none() ? t257558 : Value(0.0); }))); });
if ((({ double t257561 = (num(c2_108213) - at19_108217); (t257561 > ((equal(go4_108215, null) || busy3_108214) ? G.LOADS2_5213 : G.GONE3_5204)); }) && !truthy(({ const bool t257562 = !equal(get(b_108216, NM(502), SITE(166645)), null); t257562 ? Value(t257562) : get(b_108216, NM(143), SITE(166646)); })))) {
return ({ const Value t257563 = self; ({ const Value t257564[] = {TX(3305)}; invoke(t257563, NM(660), SITE(166647), t257564, uint32_t(1)); }); });
}
}
}
return undefined;
}
// reach 157690
Value w18410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108587 = c[0]; Value l_108588 = c[1]; Value y_108589 = c[2]; Value x_108590 = c[3]; Value t0_108591 = c[4]; Value d0_108592 = c[5]; Value u_108593 = c[6]; Value T6_108594 = c[7]; Value N8_108595 = c[8]; Value deeper_108596 = c[9]; 
Value tb_108597 = Value(1000000000.0); Value slow5_108598 = Value(0.0); Value free4_108599 = add(d0_108592, Value((num(u_108593) * (num(T6_108594) - num(t0_108591)))));
{ double i_108601 = 0.0;
for (; ({ double t258612 = i_108601; less(Value(t258612), get(H7_108587, NM(126), SITE(167636)), 0); }); (i_108601 = (i_108601 + 1.0))) {
{
Value b_108602 = ({ Value t258613 = get(H7_108587, NM(292), SITE(167637)); element(t258613, i_108601); });
if (equal(b_108602, self)) {
continue;
}
double ds_108603 = ({ Value t258614 = get(b_108602, NM(103), SITE(167638)); (num(t258614) - num(get(self, NM(103), SITE(167639)))); }); double L5_108604 = ((num(({ Value t258615 = get(b_108602, NM(85), SITE(167640)); add(t258615, get(self, NM(85), SITE(167641))); })) / 2.0) + 1.0);
if (((ds_108603 > 700.0) || (ds_108603 < (-40.0)))) {
continue;
}
Value by3_108605 = (truthy(({ const Value t258618 = get(b_108602, NM(3909), SITE(167645)); !truthy(t258618) ? t258618 : Value(!truthy(({ const Value t258617 = get(b_108602, NM(1062), SITE(167646)); truthy(t258617) ? t258617 : get(b_108602, NM(1606), SITE(167647)); }))); })) ? get(b_108602, NM(792), SITE(167642)) : ({ const Value t258616 = get(b_108602, NM(428), SITE(167643)); !t258616.none() ? t258616 : get(b_108602, NM(8), SITE(167644)); }));
if (({ double t258620 = std::fabs((num(by3_108605) - num(y_108589))); (t258620 > ((num(({ Value t258619 = get(b_108602, NM(4), SITE(167648)); add(t258619, get(self, NM(4), SITE(167649))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108606 = ({ const Value t258621[] = {b_108602, u_108593}; call(G.paceOf_5271, undefined, t258621, uint32_t(2)); }); double g_108607 = (((ds_108603 - L5_108604) + (num(w_108606) * num(t0_108591))) - num(d0_108592));
if (((g_108607 < (((-2.0) * L5_108604) + 2.0)) || (((g_108607 < 0.0) && !truthy(t0_108591)) && (ds_108603 < (L5_108604 * 0.5))))) {
continue;
}
if (less(w_108606, u_108593, 3)) {
{
if ((!truthy(get(b_108602, NM(3909), SITE(167650))) || (g_108607 > 0.0))) {
continue;
}
}
}
Value tc_108608 = add(t0_108591, Value((Jmax(0.0, g_108607) / Jmax(0.1, (num(u_108593) - num(w_108606))))));
if (less(tc_108608, tb_108597, 0)) {
{
(void)(tb_108597 = tc_108608);
(void)(slow5_108598 = w_108606);
}
}
}
} }
if (equal(deeper_108596, Value(2.0))) {
(void)({ const Value t258622 = tb_108597; set(self, NM(1142), t258622, SITE(167651)); t258622; });
}
if (less(tb_108597, T6_108594, 3)) {
return free4_108599;
}
if (((equal(deeper_108596, Value(2.0)) && equal(l_108588, get(self, NM(776), SITE(167652)))) && ({ Value t258623 = tb_108597; less(t258623, Value(G.SOON4_5275), 0); }))) {
(void)(deeper_108596 = Value(0.0));
}
Value best2_108600 = ({ Value t258625 = add(d0_108592, Value((num(u_108593) * (num(tb_108597) - num(t0_108591))))); add(t258625, Value(({ Value t258624 = slow5_108598; (num(t258624) * (num(T6_108594) - num(tb_108597))); }))); });
if (less(deeper_108596, Value(0.0), 1)) {
{ double m3_108609 = Jmax(0.0, (num(l_108588) - 1.0));
for (; ({ double t258628 = m3_108609; (t258628 <= ({ double t258627 = (num(N8_108595) - 1.0); Jmin(t258627, num(add(l_108588, Value(1.0)))); })); }); (m3_108609 = (m3_108609 + 1.0))) {
{
if (equal(Value(m3_108609), l_108588)) {
continue;
}
double t_108610 = Jmax(num(t0_108591), (num(tb_108597) - 1.3)); Value d_108611 = add(d0_108592, Value((num(u_108593) * (t_108610 - num(t0_108591))))); Value ym_108612 = ({ const Value t258629 = get(self, NM(1556), SITE(167653)); ({ const Value t258630[] = {Value(m3_108609), add(x_108590, d_108611)}; invoke(t258629, NM(8), SITE(167654), t258630, uint32_t(2)); }); });
if (!truthy(({ const Value t258631 = self; ({ const Value t258632[] = {H7_108587, ym_108612, Value(t_108610), d_108611, u_108593}; invoke(t258631, NM(359), SITE(167655), t258632, uint32_t(5)); }); }))) {
continue;
}
double q2_108613 = (num(({ const Value t258633 = self; ({ const Value t258634[] = {H7_108587, Value(m3_108609), ym_108612, x_108590, Value(t_108610), d_108611, u_108593, T6_108594, N8_108595, Value((num(deeper_108596) - 1.0))}; invoke(t258633, NM(214), SITE(167656), t258634, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_108613), best2_108600, 1)) {
(void)(best2_108600 = Value(q2_108613));
}
}
} }
}
return best2_108600;
}
// function 159524
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value e_109259 = c[0]; 
return Value((({ double t261209 = ({ Value t261206 = ({ const Value t261204[] = {e_109259, TX(14438), TX(14435)}; call(G.at16_5324, undefined, t261204, uint32_t(3)); }); (num(t261206) * num(({ Value t261205 = get(e_109259, NM(426), SITE(170257)); add(t261205, get(e_109259, NM(607), SITE(170258))); }))); }); (t261209 * num(({ const Value t261207 = e_109259; ({ const Value t261208[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t261207, NM(678), SITE(170259), t261208, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159579
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value e_109310 = c[0]; 
return Value(({ Value t261592 = ({ const Value t261589[] = {e_109310, TX(14451), TX(2100)}; call(G.at16_5324, undefined, t261589, uint32_t(3)); }); (num(t261592) * ({ double t261591 = ({ double t261590 = (num(get(e_109310, NM(4061), SITE(170440))) * 1.5); (t261590 + (num(get(e_109310, NM(426), SITE(170441))) * 1.2)); }); (t261591 + (0.12 * num(get(e_109310, NM(576), SITE(170442))))); })); }));
}
// function 159597
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value e_109327 = c[0]; 
return Value((({ double t261692 = ({ Value t261689 = ({ const Value t261686[] = {e_109327, TX(14455), TX(14453), TX(622), TX(14456)}; call(G.at16_5324, undefined, t261686, uint32_t(5)); }); (num(t261689) * num(({ Value t261688 = ({ Value t261687 = get(e_109327, NM(607), SITE(170490)); add(t261687, Value((0.7 * num(get(e_109327, NM(426), SITE(170491)))))); }); add(t261688, Value((truthy(get(e_109327, NM(1441), SITE(170493))) ? (0.4 * num(get(e_109327, NM(576), SITE(170492)))) : 0.0))); }))); }); (t261692 * num(({ const Value t261690 = e_109327; ({ const Value t261691[] = {Value(95.0), Value(300.0)}; invoke(t261690, NM(678), SITE(170494), t261691, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159681
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value e_109405 = c[0]; 
return Value(({ double t262300 = ({ double t262297 = ({ Value t262295 = ({ Value t262294 = ({ const Value t262291[] = {e_109405, TX(546), TX(11735), TX(601)}; call(G.at16_5324, undefined, t262291, uint32_t(4)); }); add(t262294, ({ const Value t262292 = e_109405; ({ const Value t262293[] = {TX(11616), Value(3000.0)}; invoke(t262292, NM(2416), SITE(170758), t262293, uint32_t(2)); }); })); }); (num(t262295) * (equal(get(e_109405, NM(2121), SITE(170759)), Value(6.0)) ? 1.0 : 0.0)); }); (t262297 * num(({ const Value t262296[] = {e_109405, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5325, undefined, t262296, uint32_t(4)); }))); }); (t262300 * (1.0 - num(({ const Value t262298 = e_109405; ({ const Value t262299[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t262298, NM(678), SITE(170760), t262299, uint32_t(3)); }); })))); }));
}
// function 159710
Value w18799(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109436 = c.fn->held_()[0]; const Value b_109437 = c.fn->held_()[1];  Value e_109438 = c[0]; 
return ({ const Value t262447[] = {e_109438, a2_109436, b_109437, Value(0.3)}; call(G.hours_5325, undefined, t262447, uint32_t(4)); });
}
// function 159797
Value w18826(const Call& c) { (void)c;     Value e_109470 = c[0]; 
return Value((({ double t262496 = ({ double t262495 = ({ Value t262492 = ({ const Value t262488 = e_109470; ({ const Value t262489[] = {TX(265), TX(600), TX(14438)}; invoke(t262488, NM(81), SITE(170856), t262489, uint32_t(3)); }); }); (num(t262492) * num(({ const Value t262490 = e_109470; ({ const Value t262491[] = {Value((-5.0)), Value(1.0)}; invoke(t262490, NM(651), SITE(170857), t262491, uint32_t(2)); }); }))); }); (t262495 * num(({ const Value t262493 = e_109470; ({ const Value t262494[] = {Value(50.0), Value(200.0)}; invoke(t262493, NM(678), SITE(170858), t262494, uint32_t(2)); }); }))); }); (t262496 * double(less(get(e_109470, NM(140), SITE(170859)), Value(2200.0), 0))); }) * 1.5));
}
// function 159871
Value w18897(const Call& c) { (void)c;     Value e_109541 = c[0]; 
return Value((({ Value t263007 = ({ const Value t263003 = e_109541; ({ const Value t263004[] = {TX(628), TX(179), TX(13078)}; invoke(t263003, NM(81), SITE(171129), t263004, uint32_t(3)); }); }); (num(t263007) * num(({ const Value t263005 = e_109541; ({ const Value t263006[] = {Value((-1.0)), Value(4.0)}; invoke(t263005, NM(651), SITE(171130), t263006, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160155
Value w18995(const Call& c) { (void)c;     Value r4_109700 = c[0]; 
return get(element(get(r4_109700, NM(789), SITE(171781)), 7.0), NM(2133), SITE(171782));
}
// warm 160662
Value w19059(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_109951 = c[0]; 
return ({ const Value t264778 = self; ({ const Value t264779[] = {L5_109951}; invoke(t264778, NM(766), SITE(172620), t264779, uint32_t(1)); }); });
}
// function 160915
Value w19085(const Call& c) { (void)c;     Value p_110071 = c[0]; 
return Value((!equal(get(p_110071, NM(2328), SITE(173052)), TX(650)) || equal(get(p_110071, NM(152), SITE(173053)), TX(14534))));
}
// F6 161879
Value f19186(Value type_110486, Value f3_110487, double q2_110488, double dB_110489, Value c2_110476) { if (missing(q2_110488)) q2_110488 = 0.7; if (missing(dB_110489)) dB_110489 = 0.0; 
Value b_110490 = ({ const Value t266678 = c2_110476; invoke(t266678, NM(4042), SITE(174441), nullptr, uint32_t(0)); });
(void)({ const Value t266679 = type_110486; set(b_110490, NM(199), t266679, SITE(174442)); t266679; });
(void)({ const Value t266680 = f3_110487; set(get(b_110490, NM(4043), SITE(174443)), NM(114), t266680, SITE(174444)); t266680; });
(void)({ const double t266681 = q2_110488; set(get(b_110490, NM(1253), SITE(174445)), NM(114), Value(t266681), SITE(174446)); t266681; });
(void)({ const double t266682 = dB_110489; set(get(b_110490, NM(870), SITE(174447)), NM(114), Value(t266682), SITE(174448)); t266682; });
return b_110490;
}
// function 162227
Value w19260(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_110692 = c.fn->held_()[0];  Value q2_110704 = c[0]; 
return lengthOf(({ const Value t267321 = self; ({ const Value t267322[] = {q2_110704, fig_110692}; invoke(t267321, NM(474), SITE(174921), t267322, uint32_t(2)); }); }), SITE(174922));
}
// function 162253
Value w19271(const Call& c) { (void)c;     Value a2_110727 = c[0]; Value c2_110728 = c[1]; 
return add(a2_110727, get(c2_110728, NM(85), SITE(174969)));
}
// drums 163065
Value w19352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111089 = c[0]; 
const Value t268442 = get(self, NM(296), SITE(175876)); needObject(t268442); Value k_111090 = get(t268442, NM(152), SITE(175877)); Value X_111091 = get(t268442, NM(477), SITE(175878)); Value g_111092 = get(get(self, NM(296), SITE(175879)), NM(8), SITE(175880)); double R6_111093 = (G.DRUM_5401 * num(k_111090)); Value blur3_111094 = ({ const Value t268443[] = {Value(((num(({ const Value t268444 = get(self, NM(1110), SITE(175881)); truthy(t268444) ? t268444 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp26_5399, undefined, t268443, uint32_t(1)); }); double a0_111095 = ({ double t268446 = (-num(({ const Value t268445 = get(self, NM(474), SITE(175882)); truthy(t268445) ? t268445 : Value(0.0); }))); (t268446 / G.DRUM_5401); });
for (Walk t268447(get(self, NM(1177), SITE(175883))); t268447.next();) { Value a2_111096 = t268447.now();
{
Value c2_111097 = ({ const Value t268448[] = {get(a2_111096, NM(7), SITE(175884))}; call(X_111091, undefined, t268448, uint32_t(1)); }); Value y_111098 = add(add(g_111092, Value(R6_111093)), Value(0.6));
(void)({ const Value t268449 = x_111089; invoke(t268449, NM(35), SITE(175885), nullptr, uint32_t(0)); });
(void)({ const Value t268450 = x_111089; invoke(t268450, NM(119), SITE(175886), nullptr, uint32_t(0)); });
(void)({ const Value t268451 = x_111089; ({ const Value t268452[] = {c2_111097, y_111098, Value(R6_111093), Value(0.0), Value(G.TAU66_5400)}; invoke(t268451, NM(275), SITE(175887), t268452, uint32_t(5)); }); });
Value G22_111099 = ({ const Value t268453 = x_111089; ({ const Value t268454[] = {Value((num(c2_111097) - R6_111093)), Value((num(y_111098) - R6_111093)), add(c2_111097, Value(R6_111093)), add(y_111098, Value(R6_111093))}; invoke(t268453, NM(301), SITE(175888), t268454, uint32_t(4)); }); });
(void)({ const Value t268455 = G22_111099; ({ const Value t268456[] = {Value(0.0), TX(12156)}; invoke(t268455, NM(45), SITE(175889), t268456, uint32_t(2)); }); });
(void)({ const Value t268457 = G22_111099; ({ const Value t268458[] = {Value(0.5), TX(4320)}; invoke(t268457, NM(45), SITE(175890), t268458, uint32_t(2)); }); });
(void)({ const Value t268459 = G22_111099; ({ const Value t268460[] = {Value(1.0), TX(4199)}; invoke(t268459, NM(45), SITE(175891), t268460, uint32_t(2)); }); });
(void)({ const Value t268461 = G22_111099; set(x_111089, NM(27), t268461, SITE(175892)); t268461; });
(void)({ const Value t268462 = x_111089; invoke(t268462, NM(204), SITE(175893), nullptr, uint32_t(0)); });
(void)({ const Value t268463 = G.INK8_5402; set(x_111089, NM(289), t268463, SITE(175894)); t268463; });
(void)({ const double t268464 = 1.0; set(x_111089, NM(290), Value(t268464), SITE(175895)); t268464; });
(void)({ const Value t268465 = x_111089; invoke(t268465, NM(291), SITE(175896), nullptr, uint32_t(0)); });
(void)({ const Value t268466 = x_111089; invoke(t268466, NM(119), SITE(175897), nullptr, uint32_t(0)); });
(void)({ const Value t268467 = x_111089; ({ const Value t268468[] = {c2_111097, y_111098, Value((R6_111093 * 0.86)), Value(0.0), Value(G.TAU66_5400)}; invoke(t268467, NM(275), SITE(175898), t268468, uint32_t(5)); }); });
(void)({ const Value t268469 = TX(23); set(x_111089, NM(27), t268469, SITE(175899)); t268469; });
(void)({ const Value t268470 = x_111089; invoke(t268470, NM(204), SITE(175900), nullptr, uint32_t(0)); });
(void)({ const Value t268471 = glue({TX(14591), Value((0.75 * (1.0 - num(blur3_111094)))), TX(22)}); set(x_111089, NM(27), t268471, SITE(175901)); t268471; });
{ double n3_111100 = 0.0;
for (; (n3_111100 < 5.0); (n3_111100 = (n3_111100 + 1.0))) {
{
double u_111101 = (a0_111095 + (({ double t268473 = n3_111100; (t268473 * G.TAU66_5400); }) / 5.0));
(void)({ const Value t268474 = x_111089; invoke(t268474, NM(119), SITE(175902), nullptr, uint32_t(0)); });
(void)({ const Value t268475 = x_111089; ({ const Value t268476[] = {c2_111097, y_111098, Value((R6_111093 * 0.84)), Value(u_111101), Value((u_111101 + 0.42))}; invoke(t268475, NM(275), SITE(175903), t268476, uint32_t(5)); }); });
(void)({ const Value t268477 = x_111089; ({ const Value t268478[] = {c2_111097, y_111098, Value((R6_111093 * 0.5)), Value((u_111101 + 0.36)), Value((u_111101 + 0.06)), Value(true)}; invoke(t268477, NM(275), SITE(175904), t268478, uint32_t(6)); }); });
(void)({ const Value t268479 = x_111089; invoke(t268479, NM(277), SITE(175905), nullptr, uint32_t(0)); });
(void)({ const Value t268480 = x_111089; invoke(t268480, NM(204), SITE(175906), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111094)) {
{
(void)({ const Value t268481 = x_111089; invoke(t268481, NM(119), SITE(175907), nullptr, uint32_t(0)); });
(void)({ const Value t268482 = x_111089; ({ const Value t268483[] = {c2_111097, y_111098, Value((R6_111093 * 0.84)), Value(0.0), Value(G.TAU66_5400)}; invoke(t268482, NM(275), SITE(175908), t268483, uint32_t(5)); }); });
(void)({ const Value t268484 = glue({TX(14591), Value((0.3 * num(blur3_111094))), TX(22)}); set(x_111089, NM(27), t268484, SITE(175909)); t268484; });
(void)({ const Value t268485 = x_111089; invoke(t268485, NM(204), SITE(175910), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268486 = glue({TX(14592), Value((1.0 - (0.8 * num(blur3_111094)))), TX(22)}); set(x_111089, NM(289), t268486, SITE(175911)); t268486; });
(void)({ const double t268487 = Jmax(1.4, (0.035 * num(k_111090))); set(x_111089, NM(290), Value(t268487), SITE(175912)); t268487; });
(void)({ const Value t268488 = x_111089; invoke(t268488, NM(119), SITE(175913), nullptr, uint32_t(0)); });
(void)({ const Value t268489 = x_111089; ({ const Value t268490[] = {c2_111097, y_111098, Value((R6_111093 * 0.93)), Value((a0_111095 - 0.13)), Value((a0_111095 + 0.13))}; invoke(t268489, NM(275), SITE(175914), t268490, uint32_t(5)); }); });
(void)({ const Value t268491 = x_111089; invoke(t268491, NM(291), SITE(175915), nullptr, uint32_t(0)); });
(void)({ const Value t268492 = x_111089; invoke(t268492, NM(119), SITE(175916), nullptr, uint32_t(0)); });
(void)({ const Value t268493 = x_111089; ({ const Value t268494[] = {c2_111097, y_111098, Value((R6_111093 * 0.5)), Value(0.0), Value(G.TAU66_5400)}; invoke(t268493, NM(275), SITE(175917), t268494, uint32_t(5)); }); });
(void)({ const Value t268495 = TX(2783); set(x_111089, NM(27), t268495, SITE(175918)); t268495; });
(void)({ const Value t268496 = x_111089; invoke(t268496, NM(204), SITE(175919), nullptr, uint32_t(0)); });
if (less(get(self, NM(524), SITE(175920)), Value(0.04), 1)) {
{
(void)({ const Value t268497 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(524), SITE(175921)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(524), SITE(175922)))))) | i32(0.0))), TX(14593), Value((0.85 * num(get(self, NM(524), SITE(175923))))), TX(22)}); set(x_111089, NM(27), t268497, SITE(175924)); t268497; });
(void)({ const Value t268498 = x_111089; invoke(t268498, NM(119), SITE(175925), nullptr, uint32_t(0)); });
(void)({ const Value t268499 = x_111089; ({ const Value t268500[] = {c2_111097, y_111098, Value((R6_111093 * 0.46)), Value(0.0), Value(G.TAU66_5400)}; invoke(t268499, NM(275), SITE(175926), t268500, uint32_t(5)); }); });
(void)({ const Value t268501 = x_111089; invoke(t268501, NM(204), SITE(175927), nullptr, uint32_t(0)); });
}
}
{ double n3_111102 = 0.0;
for (; (n3_111102 < 8.0); (n3_111102 = (n3_111102 + 1.0))) {
{
double u_111103 = (({ double t268503 = n3_111102; (t268503 * G.TAU66_5400); }) / 8.0);
(void)({ const Value t268504 = TX(14594); set(x_111089, NM(27), t268504, SITE(175928)); t268504; });
(void)({ const Value t268505 = x_111089; invoke(t268505, NM(119), SITE(175929), nullptr, uint32_t(0)); });
(void)({ const Value t268506 = x_111089; ({ const Value t268507[] = {add(c2_111097, Value(((std::cos(u_111103) * R6_111093) * 0.34))), add(y_111098, Value(((std::sin(u_111103) * R6_111093) * 0.34))), Value((R6_111093 * 0.09)), Value(0.0), Value(G.TAU66_5400)}; invoke(t268506, NM(275), SITE(175930), t268507, uint32_t(5)); }); });
(void)({ const Value t268508 = x_111089; invoke(t268508, NM(204), SITE(175931), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t268509 = x_111089; invoke(t268509, NM(119), SITE(175932), nullptr, uint32_t(0)); });
(void)({ const Value t268510 = x_111089; ({ const Value t268511[] = {c2_111097, y_111098, Value((R6_111093 * 0.13)), Value(0.0), Value(G.TAU66_5400)}; invoke(t268510, NM(275), SITE(175933), t268511, uint32_t(5)); }); });
(void)({ const Value t268512 = TX(2781); set(x_111089, NM(27), t268512, SITE(175934)); t268512; });
(void)({ const Value t268513 = x_111089; invoke(t268513, NM(204), SITE(175935), nullptr, uint32_t(0)); });
(void)({ const Value t268514 = G.INK8_5402; set(x_111089, NM(289), t268514, SITE(175936)); t268514; });
(void)({ const double t268515 = 0.8; set(x_111089, NM(290), Value(t268515), SITE(175937)); t268515; });
(void)({ const Value t268516 = x_111089; invoke(t268516, NM(291), SITE(175938), nullptr, uint32_t(0)); });
(void)({ const Value t268517 = x_111089; invoke(t268517, NM(40), SITE(175939), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// id 163666
Value w19383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269273 = ({ const Value t269272 = get(self, NM(4166), SITE(176564)); truthy(t269272) ? t269272 : ({ Value t269271 = G.LANDS3_4394; element(t269271, ({ const Value t269270 = get(get(self, NM(3843), SITE(176565)), NM(80), SITE(176566)); !t269270.none() ? t269270 : ({ Value t269267; t269267 = ({ const Value t269269 = ({ const Value t269268 = get(get(self, NM(3843), SITE(176567)), NM(500), SITE(176568)); if (t269268.none()) goto L269266; get(t269268, NM(104), SITE(176569)); }); if (t269269.none()) goto L269266; get(t269269, NM(80), SITE(176570)); }); L269266: t269267; }); })); }); }); truthy(t269273) ? t269273 : TX(3335); });
}
// turn6 164528
Value w19510(const Call& c) { Globals& G = *now_; (void)c;     Value x_111973 = c[0]; Value X_111974 = c[1]; Value y_111975 = c[2]; Value s2_111976 = c[3]; Value side8_111977 = c[4]; Value deg_111978 = c[5]; Value c2_111979 = c[6]; 
double a2_111980 = ((num(deg_111978) * M_PI) / 180.0); double r4_111981 = (num(s2_111976) * 0.34); Value P15_111982 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_111976) * 0.3))})});
{ double i_112002 = 1.0;
for (; (i_112002 <= 8.0); (i_112002 = (i_112002 + 1.0))) {
{
double q2_112003 = ((a2_111980 * i_112002) / 8.0);
(void)({ const Value t270638 = P15_111982; ({ const Value t270639[] = {listed({Value((r4_111981 * (1.0 - std::cos(q2_112003)))), Value(((num(s2_111976) * 0.3) + (r4_111981 * std::sin(q2_112003))))})}; invoke(t270638, NM(2), SITE(177713), t270639, uint32_t(1)); }); });
}
} }
const Value t270640 = listOf(element(P15_111982, 9.0)); Value px3_111983 = element(t270640, 0.0); Value py2_111984 = element(t270640, 1.0); double dx_111985 = std::sin(a2_111980); double dy_111986 = std::cos(a2_111980); Value ex_111987 = add(px3_111983, Value(((dx_111985 * num(s2_111976)) * 0.12))); Value ey_111988 = add(py2_111984, Value(((dy_111986 * num(s2_111976)) * 0.12))); Value hx7_111989 = add(ex_111987, Value(((dx_111985 * num(s2_111976)) * 0.32))); Value hy2_111990 = add(ey_111988, Value(((dy_111986 * num(s2_111976)) * 0.32))); double W9_111991 = (num(s2_111976) * 0.24); Value H7_111992 = listed({listed({hx7_111989, hy2_111990}), listed({Value((num(ex_111987) - (dy_111986 * W9_111991))), add(ey_111988, Value((dx_111985 * W9_111991)))}), listed({add(ex_111987, Value((dy_111986 * W9_111991))), Value((num(ey_111988) - (dx_111985 * W9_111991)))})}); Value all6_111993 = ({ Arr* t270641 = array(2); spread(t270641, P15_111982); spread(t270641, H7_111992); Value{t270641}; }); double x02_111994 = num(({ const Value t270642 = global(NM(14), SITE(177714)); ({ Arr* t270643 = array(1); spread(t270643, ({ const Value t270644 = all6_111993; ({ const Value t270645[] = {Value(function(w19511, "", 1, {}, 2))}; invoke(t270644, NM(16), SITE(177715), t270645, uint32_t(1)); }); })); const Value t270643r = invoke(t270642, NM(134), SITE(177716), t270643->a, uint32_t(t270643->n)); keep(t270643); t270643r; }); })); double x12_111995 = num(({ const Value t270646 = global(NM(14), SITE(177717)); ({ Arr* t270647 = array(1); spread(t270647, ({ const Value t270648 = all6_111993; ({ const Value t270649[] = {Value(function(w19512, "", 1, {}, 2))}; invoke(t270648, NM(16), SITE(177718), t270649, uint32_t(1)); }); })); const Value t270647r = invoke(t270646, NM(130), SITE(177719), t270647->a, uint32_t(t270647->n)); keep(t270647); t270647r; }); })); double y02_111996 = num(({ const Value t270650 = global(NM(14), SITE(177720)); ({ Arr* t270651 = array(1); spread(t270651, ({ const Value t270652 = all6_111993; ({ const Value t270653[] = {Value(function(w19513, "", 1, {}, 2))}; invoke(t270652, NM(16), SITE(177721), t270653, uint32_t(1)); }); })); const Value t270651r = invoke(t270650, NM(134), SITE(177722), t270651->a, uint32_t(t270651->n)); keep(t270651); t270651r; }); })); double y12_111997 = num(({ const Value t270654 = global(NM(14), SITE(177723)); ({ Arr* t270655 = array(1); spread(t270655, ({ const Value t270656 = all6_111993; ({ const Value t270657[] = {Value(function(w19514, "", 1, {}, 2))}; invoke(t270656, NM(16), SITE(177724), t270657, uint32_t(1)); }); })); const Value t270655r = invoke(t270654, NM(130), SITE(177725), t270655->a, uint32_t(t270655->n)); keep(t270655); t270655r; }); })); double k_111998 = ((Jmin((1.0 / (y12_111997 - y02_111996)), (1.0 / (x12_111995 - x02_111994))) * num(s2_111976)) * 0.9); Value to2_111999 = Value(function(w19515, "to2", 1, {X_111974, s2_111976, side8_111977, Value(x02_111994), Value(x12_111995), Value(k_111998), y_111975, Value(y02_111996), Value(y12_111997)}, 2));
Value sh4_112000 = get(x_111973, NM(37), SITE(177726)); Value sb_112001 = get(x_111973, NM(25), SITE(177727));
(void)({ const Value t270658[] = {x_111973}; call(G.thin_5444, undefined, t270658, uint32_t(1)); });
(void)({ const Value t270660 = ({ const Value t270659 = c2_111979; set(x_111973, NM(27), t270659, SITE(177728)); t270659; }); set(x_111973, NM(289), t270660, SITE(177729)); t270660; });
(void)({ const double t270661 = ((num(s2_111976) * 0.15) * k_111998); set(x_111973, NM(290), Value(t270661), SITE(177730)); t270661; });
(void)({ const Value t270662 = TX(225); set(x_111973, NM(325), t270662, SITE(177731)); t270662; });
(void)({ const Value t270663 = TX(225); set(x_111973, NM(303), t270663, SITE(177732)); t270663; });
(void)({ const Value t270664 = x_111973; invoke(t270664, NM(119), SITE(177733), nullptr, uint32_t(0)); });
(void)({ const Value t270666 = ({ Arr* t270665 = array(2); spread(t270665, P15_111982); t270665->push(listed({ex_111987, ey_111988})); Value{t270665}; }); ({ const Value t270667[] = {Value(function(w19516, "", 2, {to2_111999, x_111973}, 2))}; invoke(t270666, NM(21), SITE(177734), t270667, uint32_t(1)); }); });
(void)({ const Value t270668 = x_111973; invoke(t270668, NM(291), SITE(177735), nullptr, uint32_t(0)); });
(void)({ const Value t270669 = x_111973; invoke(t270669, NM(119), SITE(177736), nullptr, uint32_t(0)); });
(void)({ const Value t270670 = H7_111992; ({ const Value t270671[] = {Value(function(w19517, "", 2, {to2_111999, x_111973}, 2))}; invoke(t270670, NM(21), SITE(177737), t270671, uint32_t(1)); }); });
(void)({ const Value t270672 = x_111973; invoke(t270672, NM(277), SITE(177738), nullptr, uint32_t(0)); });
(void)({ const Value t270673 = x_111973; invoke(t270673, NM(204), SITE(177739), nullptr, uint32_t(0)); });
(void)({ const Value t270674 = TX(241); set(x_111973, NM(325), t270674, SITE(177740)); t270674; });
(void)({ const Value t270675 = sh4_112000; set(x_111973, NM(37), t270675, SITE(177741)); t270675; });
(void)({ const Value t270676 = sb_112001; set(x_111973, NM(25), t270676, SITE(177742)); t270676; });
return undefined;
}
// function 164534
Value w19511(const Call& c) { (void)c;     Value q2_112004 = c[0]; 
return element(q2_112004, 0.0);
}
// clear 165267
Value w19568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271228 = ({ const bool t271227 = ({ const bool t271226 = ({ const bool t271225 = false; set(self, NM(1585), Value(t271225), SITE(178358)); t271225; }); set(self, NM(1567), Value(t271226), SITE(178359)); t271226; }); set(self, NM(1891), Value(t271227), SITE(178360)); t271227; }); set(self, NM(220), Value(t271228), SITE(178361)); t271228; });
(void)({ const double t271229 = 0.0; set(self, NM(129), Value(t271229), SITE(178362)); t271229; });
(void)({ const double t271230 = 0.0; set(self, NM(127), Value(t271230), SITE(178363)); t271230; });
(void)({ const Value t271231 = null; set(self, NM(1305), t271231, SITE(178364)); t271231; });
(void)({ const double t271232 = 0.0; set(self, NM(2664), Value(t271232), SITE(178365)); t271232; });
(void)({ const double t271233 = 0.05; set(self, NM(152), Value(t271233), SITE(178366)); t271233; });
(void)({ const double t271234 = 0.5; set(self, NM(2055), Value(t271234), SITE(178367)); t271234; });
(void)({ const double t271235 = 0.0; set(self, NM(1069), Value(t271235), SITE(178368)); t271235; });
(void)({ const double t271236 = 0.0; set(self, NM(174), Value(t271236), SITE(178369)); t271236; });
(void)({ const Value t271237 = null; set(self, NM(4179), t271237, SITE(178370)); t271237; });
(void)({ const bool t271239 = ({ const bool t271238 = false; set(self, NM(1952), Value(t271238), SITE(178371)); t271238; }); set(self, NM(1308), Value(t271239), SITE(178372)); t271239; });
(void)({ const double t271243 = ({ const double t271242 = ({ const double t271241 = ({ const double t271240 = 0.0; set(self, NM(989), Value(t271240), SITE(178373)); t271240; }); set(self, NM(882), Value(t271241), SITE(178374)); t271241; }); set(self, NM(2024), Value(t271242), SITE(178375)); t271242; }); set(self, NM(1761), Value(t271243), SITE(178376)); t271243; });
(void)({ const bool t271245 = ({ const bool t271244 = false; set(self, NM(1155), Value(t271244), SITE(178377)); t271244; }); set(self, NM(3109), Value(t271245), SITE(178378)); t271245; });
(void)({ const Value t271246 = null; set(self, NM(407), t271246, SITE(178379)); t271246; });
return undefined;
}
// rand2 165636
Value w19589(const Call& c) { (void)c;     Value n3_112344 = c[0]; 
double s2_112345 = (std::sin(((num(n3_112344) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112345 - std::floor(s2_112345)));
}
// hard 167324
Value w19733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t274207 = get(({ const Value t274206 = get(self, NM(3849), SITE(181449)); invoke(t274206, NM(4190), SITE(181450), nullptr, uint32_t(0)); }), NM(702), SITE(181451)); !t274207.none() ? t274207 : Value(0.0); }), Value(2.0), 1));
}
// reset 168088
Value w19817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275558 = null; set(self, NM(58), t275558, SITE(183088)); t275558; });
(void)({ const double t275559 = 0.0; set(self, NM(143), Value(t275559), SITE(183089)); t275559; });
(void)({ const double t275560 = 0.0; set(self, NM(296), Value(t275560), SITE(183090)); t275560; });
(void)({ const double t275561 = 0.0; set(self, NM(174), Value(t275561), SITE(183091)); t275561; });
(void)({ const Value t275562 = null; set(self, NM(2640), t275562, SITE(183092)); t275562; });
return undefined;
}
// constructor 168396
Value w19841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113533 = c[0]; Value o_113534 = c[1]; 
Box* loop2_113541 = box();
(void)({ const Value t275848 = el2_113533; set(self, NM(605), t275848, SITE(183315)); t275848; });
(void)({ const Value t275849 = o_113534; set(self, NM(171), t275849, SITE(183316)); t275849; });
(void)({ const double t275850 = 0.0; set(self, NM(174), Value(t275850), SITE(183317)); t275850; });
(void)({ const double t275852 = ({ const double t275851 = 0.0; set(self, NM(81), Value(t275851), SITE(183318)); t275851; }); set(self, NM(2125), Value(t275852), SITE(183319)); t275852; });
(void)({ const double t275854 = ({ const double t275853 = 1.0; set(self, NM(7), Value(t275853), SITE(183320)); t275853; }); set(self, NM(776), Value(t275854), SITE(183321)); t275854; });
(void)({ const double t275855 = 0.0; set(self, NM(2863), Value(t275855), SITE(183322)); t275855; });
(void)({ const double t275856 = 0.0; set(self, NM(474), Value(t275856), SITE(183323)); t275856; });
(void)({ const Value t275857 = TX(767); set(self, NM(1221), t275857, SITE(183324)); t275857; });
(void)({ const Value t275858 = Value(object()); set(self, NM(446), t275858, SITE(183325)); t275858; });
(void)({ const Value t275859 = Value(object()); set(self, NM(4255), t275859, SITE(183326)); t275859; });
(void)({ const Value t275860 = Value(array()); set(self, NM(3378), t275860, SITE(183327)); t275860; });
(void)({ const Value t275861 = construct(G.Beat_250, nullptr, uint32_t(0)); set(self, NM(1039), t275861, SITE(183328)); t275861; });
(void)({ const double t275862 = (-99.0); set(self, NM(1303), Value(t275862), SITE(183329)); t275862; });
(void)({ const double t275863 = 0.0; set(self, NM(152), Value(t275863), SITE(183330)); t275863; });
(void)({ const double t275864 = 0.0; set(self, NM(1989), Value(t275864), SITE(183331)); t275864; });
(void)({ const double t275865 = 0.0; set(self, NM(2778), Value(t275865), SITE(183332)); t275865; });
(void)({ const double t275866 = 0.0; set(self, NM(2770), Value(t275866), SITE(183333)); t275866; });
(void)({ const Value t275867 = null; set(self, NM(4256), t275867, SITE(183334)); t275867; });
Value last4_113535 = (truthy(get(o_113534, NM(1390), SITE(183336))) ? glue({TX(14786)}) : glue({TX(14787), (truthy(get(o_113534, NM(1756), SITE(183335))) ? TX(3148) : TX(14788)), TX(5149)}));
(void)({ const Value t275893 = glue({TX(14789), get(G.SAY6_5577, NM(233), SITE(183337)), TX(14790), ({ const Value t275868[] = {Value((-1.0))}; call(G.arrow_5580, undefined, t275868, uint32_t(1)); }), TX(14791), ({ const Value t275869[] = {Value(1.0)}; call(G.arrow_5580, undefined, t275869, uint32_t(1)); }), TX(14792), ({ const Value t275872 = ({ const Value t275870 = G.LANDS7_5572; ({ const Value t275871[] = {Value(function(w19842, "", 1, {o_113534}, 2))}; invoke(t275870, NM(16), SITE(183338), t275871, uint32_t(1)); }); }); ({ const Value t275873[] = {TX(2)}; invoke(t275872, NM(17), SITE(183339), t275873, uint32_t(1)); }); }), TX(14793), ({ const Value t275876 = ({ const Value t275874 = G.VIEWS2_5574; ({ const Value t275875[] = {Value(function(w19843, "", 1, {}, 2))}; invoke(t275874, NM(16), SITE(183340), t275875, uint32_t(1)); }); }); ({ const Value t275877[] = {TX(2)}; invoke(t275876, NM(17), SITE(183341), t275877, uint32_t(1)); }); }), TX(14794), ({ const Value t275880 = ({ const Value t275878 = G.DO2_5575; ({ const Value t275879[] = {Value(function(w19844, "", 1, {}, 2))}; invoke(t275878, NM(16), SITE(183342), t275879, uint32_t(1)); }); }); ({ const Value t275881[] = {TX(2)}; invoke(t275880, NM(17), SITE(183343), t275881, uint32_t(1)); }); }), TX(14795), (truthy(get(o_113534, NM(1390), SITE(183344))) ? TX(14796) : TX(14797)), TX(14798), ({ const Value t275884 = ({ const Value t275882 = G.REAL_5576; ({ const Value t275883[] = {Value(function(w19845, "", 2, {o_113534}, 2))}; invoke(t275882, NM(16), SITE(183345), t275883, uint32_t(1)); }); }); ({ const Value t275885[] = {TX(2)}; invoke(t275884, NM(17), SITE(183346), t275885, uint32_t(1)); }); }), TX(14799), ({ const Value t275886 = get(o_113534, NM(1961), SITE(183347)); truthy(t275886) ? t275886 : TX(2); }), TX(14800), last4_113535, (truthy(get(o_113534, NM(1390), SITE(183348))) ? TX(14801) : TX(2)), TX(14802), ({ const Value t275891 = ({ const Value t275889 = ({ const Value t275887 = G.LANDS7_5572; ({ const Value t275888[] = {Value(0.0), Value(G.PAGES_5570)}; invoke(t275887, NM(74), SITE(183349), t275888, uint32_t(2)); }); }); ({ const Value t275890[] = {Value(function(w19846, "", 0, {}, 2))}; invoke(t275889, NM(16), SITE(183350), t275890, uint32_t(1)); }); }); ({ const Value t275892[] = {TX(2)}; invoke(t275891, NM(17), SITE(183351), t275892, uint32_t(1)); }); }), TX(14803)}); set(el2_113533, NM(108), t275893, SITE(183352)); t275893; });

(void)({ const Value t275897 = ({ Arr* t275894 = array(1); spread(t275894, ({ const Value t275895 = el2_113533; ({ const Value t275896[] = {TX(14804)}; invoke(t275895, NM(2579), SITE(183353), t275896, uint32_t(1)); }); })); Value{t275894}; }); set(self, NM(4257), t275897, SITE(183354)); t275897; });
(void)({ const Value t275901 = ({ Arr* t275898 = array(1); spread(t275898, ({ const Value t275899 = el2_113533; ({ const Value t275900[] = {TX(14805)}; invoke(t275899, NM(2579), SITE(183355), t275900, uint32_t(1)); }); })); Value{t275898}; }); set(self, NM(1041), t275901, SITE(183356)); t275901; });
(void)({ const Value t275902 = f19847(TX(14806), el2_113533); set(self, NM(186), t275902, SITE(183357)); t275902; });
(void)({ const Value t275905 = ({ const Value t275903 = get(self, NM(186), SITE(183358)); ({ const Value t275904[] = {TX(20), made(SHAPE(2767), {Value(true)})}; invoke(t275903, NM(43), SITE(183359), t275904, uint32_t(2)); }); }); set(self, NM(1393), t275905, SITE(183360)); t275905; });
(void)({ const Value t275906 = f19847(TX(14807), el2_113533); set(self, NM(1173), t275906, SITE(183361)); t275906; });
(void)({ const bool t275907 = false; set(el2_113533, NM(1158), Value(t275907), SITE(183362)); t275907; });
(void)({ Value t275909 = f19847(TX(14808), el2_113533); ({ const Value t275908 = Value(function(w19848, "", 0, {self}, 2)); set(t275909, NM(3866), t275908, SITE(183363)); t275908; }); });
(void)({ Value t275911 = f19847(TX(14809), el2_113533); ({ const Value t275910 = Value(function(w19849, "", 0, {self}, 2)); set(t275911, NM(3866), t275910, SITE(183364)); t275910; }); });
(void)({ Value t275913 = f19847(TX(14810), el2_113533); ({ const Value t275912 = Value(function(w19850, "", 0, {self}, 2)); set(t275913, NM(3866), t275912, SITE(183365)); t275912; }); });
for (Walk t275914(({ const Value t275915 = el2_113533; ({ const Value t275916[] = {TX(14811)}; invoke(t275915, NM(2579), SITE(183366), t275916, uint32_t(1)); }); })); t275914.next();) { Value b_113552 = t275914.now();
(void)({ const Value t275917 = Value(function(w19851, "", 0, {b_113552, self}, 2)); set(b_113552, NM(3866), t275917, SITE(183367)); t275917; });
}
for (Walk t275918(({ const Value t275919 = el2_113533; ({ const Value t275920[] = {TX(14812)}; invoke(t275919, NM(2579), SITE(183368), t275920, uint32_t(1)); }); })); t275918.next();) { Value b_113553 = t275918.now();
(void)({ const Value t275921 = Value(function(w19852, "", 0, {b_113553, self}, 2)); set(b_113553, NM(3866), t275921, SITE(183369)); t275921; });
}
Box* f3_113537 = box(null);
Value down5_113538 = Value(function(w19853, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_113537), 0), self}, 2)); Value move3_113539 = Value(function(w19854, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_113537), 0), el2_113533, self}, 2));
Value up6_113540 = Value(function(w19855, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_113537), 0), self}, 2));
(void)({ const Value t275922 = listed({listed({TX(5108), down5_113538}), listed({TX(5109), move3_113539}), listed({TX(5110), up6_113540}), listed({TX(5111), up6_113540})}); set(self, NM(1208), t275922, SITE(183370)); t275922; });
for (Walk t275923(get(self, NM(1208), SITE(183371))); t275923.next();) { const Value t275924 = listOf(t275923.now()); Value k_113566 = element(t275924, 0.0); Value g_113567 = element(t275924, 1.0);
(void)({ const Value t275925 = el2_113533; ({ const Value t275926[] = {k_113566, g_113567}; invoke(t275925, NM(2561), SITE(183372), t275926, uint32_t(2)); }); });
}
(void)({ const Value t275927 = Value(function(w19857, "", 1, {self}, 2)); set(self, NM(1150), t275927, SITE(183373)); t275927; });
(void)({ const Value t275928 = el2_113533; ({ const Value t275929[] = {TX(4713), get(self, NM(1150), SITE(183374)), Value(true)}; invoke(t275928, NM(2561), SITE(183375), t275929, uint32_t(3)); }); });
for (Walk t275930(({ Arr* t275931 = array(4); t275931->push(TX(2743)); spread(t275931, G.LANDS7_5572); spread(t275931, ({ const Value t275932 = G.VIEWS2_5574; ({ const Value t275933[] = {Value(function(w19858, "", 1, {}, 2))}; invoke(t275932, NM(16), SITE(183376), t275933, uint32_t(1)); }); })); spread(t275931, ({ const Value t275934 = G.DO2_5575; ({ const Value t275935[] = {Value(function(w19859, "", 1, {}, 2))}; invoke(t275934, NM(16), SITE(183377), t275935, uint32_t(1)); }); })); Value{t275931}; })); t275930.next();) { Value n3_113571 = t275930.now();
(void)({ const Value t275936 = self; ({ const Value t275937[] = {n3_113571}; invoke(t275936, NM(1321), SITE(183378), t275937, uint32_t(1)); }); });
}
(void)({ const Value t275938 = self; invoke(t275938, NM(986), SITE(183379), nullptr, uint32_t(0)); });
loop2_113541->v = Value(function(w19860, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_113541), 0), self}, 2));
(void)({ const Value t275939[] = {loop2_113541->v}; call(global(NM(2636), SITE(183380)), undefined, t275939, uint32_t(1)); });
return self;
}
// function 170112
Value w19995(const Call& c) { (void)c;     Value p2_114170 = c[0]; 
return get(p2_114170, NM(495), SITE(185303));
}
// function 170482
Value w20018(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_114296 = c.fn->held_()[0]; const bool over25_114298 = truthy(c.fn->held_()[1]); Box* final_114299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_114295 = c.fn->held_()[3];  Value b_114302 = c[0]; 
bool run9_114303 = (equal(get(b_114302, NM(502), SITE(185919)), null) && !truthy(get(b_114302, NM(143), SITE(185920)))); double x_114304 = ({ Value t278397 = get(b_114302, NM(103), SITE(185921)); (num(t278397) - num(get(X_114296, NM(486), SITE(185922)))); });
if ((run9_114303 && !over25_114298)) {
(void)(final_114299->v = Value(false));
}
Value time_114305 = (truthy(get(b_114302, NM(143), SITE(185927))) ? null : (run9_114303 ? ({ Value t278401 = ({ const Value t278398 = self; ({ const Value t278399[] = {Value(x_114304)}; invoke(t278398, NM(4300), SITE(185923), t278399, uint32_t(1)); }); }); add(t278401, Value((truthy(({ const Value t278400 = get(b_114302, NM(1062), SITE(185924)); !truthy(t278400) ? t278400 : get(W9_114295, NM(2253), SITE(185925)); })) ? G.PENALTY_5639 : 0.0))); }) : get(b_114302, NM(502), SITE(185926))));
return made(SHAPE(2794), {Value(0.0), get(b_114302, NM(91), SITE(185928)), get(b_114302, NM(1137), SITE(185929)), get(b_114302, NM(1062), SITE(185930)), time_114305, Value(0.0), Value(Jround(num(({ const Value t278402 = get(b_114302, NM(13), SITE(185931)); truthy(t278402) ? t278402 : Value(0.0); })))), Value(Jround(num(get(b_114302, NM(2033), SITE(185932))))), get(b_114302, NM(143), SITE(185933)), (truthy(({ const Value t278404 = get(b_114302, NM(1062), SITE(185935)); !truthy(t278404) ? t278404 : get(W9_114295, NM(2253), SITE(185936)); })) ? Value(G.PENALTY_5639) : ({ const Value t278403 = get(b_114302, NM(2073), SITE(185934)); truthy(t278403) ? t278403 : Value(0.0); })), Value(run9_114303), Value(x_114304), get(b_114302, NM(1283), SITE(185937)), Value(!!truthy(get(b_114302, NM(12), SITE(185938))))});
}
// lines 171869
Value w20272(const Call& c) { (void)c;      
return listed({listed({TX(3160), TX(15856), TX(14958)}), listed({TX(2), TX(15857), TX(15858)}), listed({TX(3160), TX(15859), TX(14958)}), listed({TX(248), TX(15860)}), listed({TX(3051), TX(15861), TX(15160)}), listed({TX(3160), TX(15862), TX(14958)}), listed({TX(2), TX(15863)}), listed({TX(3051), TX(15864), TX(15865)}), listed({TX(3160), TX(15866), TX(14958)})});
}
// function 171962
Value w20307(const Call& c) { Globals& G = *now_; (void)c;     Value x_114587 = c[0]; 
return ({ const Value t278620 = ({ const Value t278618[] = {x_114587}; call(G.told2_5664, undefined, t278618, uint32_t(1)); }); truthy(t278620) ? t278620 : ({ const Value t278619[] = {x_114587}; call(G.open8_5678, undefined, t278619, uint32_t(1)); }); });
}
// shuffle 172464
Value w20343(const Call& c) { (void)c;     Value s2_114635 = c[0]; Value a2_114636 = c[1]; 
Value o_114637 = ({ Arr* t278663 = array(1); spread(t278663, a2_114636); Value{t278663}; });
{ double i_114638 = (num(lengthOf(o_114637, SITE(186375))) - 1.0);
for (; (i_114638 > 0.0); (i_114638 = (i_114638 - 1.0))) {
{
double j_114639 = std::floor(({ double t278665 = f5751(s2_114635); (t278665 * (i_114638 + 1.0)); }));
(void)({ const Value t278666 = listed({element(o_114637, j_114639), element(o_114637, i_114638)}); const Value t278667 = listOf(t278666); ({ const Value t278668 = element(t278667, 0.0); put(o_114637, Value(i_114638), t278668); t278668; }); ({ const Value t278669 = element(t278667, 1.0); put(o_114637, Value(j_114639), t278669); t278669; }); t278666; });
}
} }
return o_114637;
}
// added 172716
Value w20378(const Call& c) { (void)c;     Value l_114706 = c[0]; 
return ({ const Value t278774 = ({ const Value t278769 = global(NM(50), SITE(186430)); ({ const Value t278770[] = {({ const Value t278772 = ({ const Value t278771 = l_114706; truthy(t278771) ? t278771 : Value(array()); }); ({ const Value t278773[] = {Value(function(w20379, "", 2, {}, 2)), Value(object())}; invoke(t278772, NM(132), SITE(186431), t278773, uint32_t(2)); }); })}; invoke(t278769, NM(71), SITE(186432), t278770, uint32_t(1)); }); }); ({ const Value t278775[] = {Value(function(w20380, "", 1, {}, 2))}; invoke(t278774, NM(70), SITE(186433), t278775, uint32_t(1)); }); });
}
// function 173218
Value w20488(const Call& c) { (void)c;     Value q2_114904 = c[0]; 
return Value(equal(get(q2_114904, NM(152), SITE(186694)), TX(766)));
}
// look 173725
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115099 = c[0]; Value id_115100 = c[1]; 
(void)({ const Value t279676[] = {s2_115099}; call(G.free2_5895, undefined, t279676, uint32_t(1)); });
Value c2_115101 = ({ const Value t279677[] = {s2_115099, id_115100}; call(G.own8_5822, undefined, t279677, uint32_t(2)); });
(void)({ const Value t279678[] = {({ const Value t279682 = ({ const Value t279679 = c2_115101; !truthy(t279679) ? t279679 : Value(!truthy(get(c2_115101, NM(2133), SITE(187109)))); }); !truthy(t279682) ? t279682 : Value(({ Value t279681 = get(c2_115101, NM(143), SITE(187110)); less(t279681, ({ const Value t279680[] = {s2_115099}; call(G.stamp2_5821, undefined, t279680, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5894, undefined, t279678, uint32_t(2)); });
if (truthy(get(c2_115101, NM(2146), SITE(187111)))) {
{
(void)({ const Value t279683 = G.W8_5973; ({ const Value t279684[] = {s2_115099, c2_115101, TX(3178)}; invoke(t279683, NM(2124), SITE(187112), t279684, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279685[] = {s2_115099}; call(G.evening_5896, undefined, t279685, uint32_t(1)); });
(void)({ const Value t279686[] = {c2_115101, Value(0.05)}; call(G.learn_5840, undefined, t279686, uint32_t(2)); });
double n3_115102 = 0.0;
for (Walk t279687(get(c2_115101, NM(2132), SITE(187113))); t279687.next();) { Value x_115103 = t279687.now();
{
if (truthy(({ const bool t279689 = !truthy(get(x_115103, NM(2116), SITE(187114))); !t279689 ? Value(t279689) : ({ const Value t279688[] = {c2_115101, x_115103}; call(G.plain11_5849, undefined, t279688, uint32_t(2)); }); }))) {
{
(void)({ const bool t279690 = true; set(x_115103, NM(2116), Value(t279690), SITE(187115)); t279690; });
(n3_115102 = (n3_115102 + 1.0));
}
}
if (truthy(({ const Value t279691 = get(x_115103, NM(2116), SITE(187116)); !truthy(t279691) ? t279691 : Value(!truthy(get(x_115103, NM(817), SITE(187117)))); }))) {
{
(void)({ const Value t279695 = ({ const Value t279692[] = {({ Value t279694 = add(({ const Value t279693 = get(x_115103, NM(126), SITE(187118)); truthy(t279693) ? t279693 : Value(0.0); }), Value(0.1)); add(t279694, Value(((0.5 * num(get(c2_115101, NM(2186), SITE(187119)))) / 100.0))); })}; call(G.r2_5704, undefined, t279692, uint32_t(1)); }); set(x_115103, NM(126), t279695, SITE(187120)); t279695; });
if ((less(get(c2_115101, NM(2186), SITE(187121)), Value(70.0), 3) || less(get(x_115103, NM(126), SITE(187122)), Value(1.0), 3))) {
{
(void)({ const bool t279696 = true; set(x_115103, NM(817), Value(t279696), SITE(187123)); t279696; });
(n3_115102 = (n3_115102 + 1.0));
}
}
}
}
}
}
(void)({ const Value t279698 = ({ const Value t279697[] = {s2_115099}; call(G.stamp2_5821, undefined, t279697, uint32_t(1)); }); set(c2_115101, NM(2141), t279698, SITE(187124)); t279698; });
if (truthy(n3_115102)) {
(void)({ const Value t279699[] = {s2_115099, glue({TX(16058), ({ const Value t279700[] = {get(c2_115101, NM(495), SITE(187125))}; call(G.the_5728, undefined, t279700, uint32_t(1)); }), TX(3038), ({ const Value t279707 = ({ const Value t279705 = ({ const Value t279703 = ({ const Value t279701 = get(c2_115101, NM(2132), SITE(187126)); ({ const Value t279702[] = {Value(function(w20629, "", 1, {}, 2))}; invoke(t279701, NM(70), SITE(187127), t279702, uint32_t(1)); }); }); ({ const Value t279704[] = {Value(function(w20630, "", 1, {s2_115099, c2_115101}, 2))}; invoke(t279703, NM(16), SITE(187128), t279704, uint32_t(1)); }); }); ({ const Value t279706[] = {Value((-2.0))}; invoke(t279705, NM(74), SITE(187129), t279706, uint32_t(1)); }); }); ({ const Value t279708[] = {TX(67)}; invoke(t279707, NM(17), SITE(187130), t279708, uint32_t(1)); }); })})}; call(G.note_5784, undefined, t279699, uint32_t(2)); });
}
return undefined;
}
// function 175642
Value w20874(const Call& c) { Globals& G = *now_; (void)c;     Value x_115653 = c[0]; Value y_115654 = c[1]; 
return Value(({ Value t281920 = ({ const Value t281918[] = {get(y_115654, NM(806), SITE(189158))}; call(G.RANK_5953, undefined, t281918, uint32_t(1)); }); (num(t281920) - num(({ const Value t281919[] = {get(x_115653, NM(806), SITE(189159))}; call(G.RANK_5953, undefined, t281919, uint32_t(1)); }))); }));
}
// function 175671
Value w20890(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115681 = c.fn->held_()[0];  Value x_115690 = c[0]; 
return made(SHAPE(2893), {TX(2743), get(get(x_115690, NM(1137), SITE(189309)), NM(495), SITE(189310)), ({ const Value t282056[] = {get(x_115690, NM(1137), SITE(189311))}; call(G.coatOf2_5797, undefined, t282056, uint32_t(1)); }), ({ const Value t282057[] = {get(get(x_115690, NM(1137), SITE(189312)), NM(495), SITE(189313))}; call(G.carName_5724, undefined, t282057, uint32_t(1)); }), glue({({ const Value t282058[] = {get(x_115690, NM(774), SITE(189314))}; call(G.money_5707, undefined, t282058, uint32_t(1)); }), TX(2834), get(({ Value t282059 = G.CARS6_5718; element(t282059, get(get(x_115690, NM(1137), SITE(189315)), NM(495), SITE(189316))); }), NM(678), SITE(189317)), TX(3038), (({ Value t282060 = get(x_115690, NM(774), SITE(189319)); less(t282060, get(s2_115681, NM(2106), SITE(189320)), 1); }) ? TX(16610) : get(x_115690, NM(123), SITE(189318)))}), listed({({ const Value t282061[] = {({ const Value t282062[] = {get(get(x_115690, NM(1137), SITE(189321)), NM(495), SITE(189322))}; call(G.carName_5724, undefined, t282062, uint32_t(1)); }), listed({TX(3945), get(x_115690, NM(80), SITE(189323))})}; call(G.go_5965, undefined, t282061, uint32_t(2)); })})});
}
// function 175684
Value w20903(const Call& c) { Globals& G = *now_; (void)c;     Value v_115710 = c[0]; 
return ({ const Value t282134[] = {v_115710, Value(3.0)}; call(G.sec5_5709, undefined, t282134, uint32_t(2)); });
}
// race 175777
Value w20946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115777 = c[0]; const Value t282265 = c[1]; needObject(t282265); Value began_115778 = get(t282265, NM(3056), SITE(189527)); Value done2_115779 = get(t282265, NM(1072), SITE(189528)); Value home2_115780 = get(t282265, NM(715), SITE(189529)); 
const Value t282266 = get(self, NM(3849), SITE(189530)); needObject(t282266); Value S44_115781 = get(t282266, NM(846), SITE(189531)); Value applyCar2_115782 = get(t282266, NM(3947), SITE(189532)); Value go4_115783 = get(t282266, NM(1127), SITE(189533)); Value l_115784 = ({ const Value t282268 = ({ Value t282267 = G.LEVELS3_4795; element(t282267, get(run9_115777, NM(702), SITE(189534))); }); truthy(t282268) ? t282268 : element(G.LEVELS3_4795, 1.0); });
(void)({ const Value t282269 = self; ({ const Value t282270[] = {made(SHAPE(2905), {run9_115777, get(run9_115777, NM(1137), SITE(189535)), began_115778, done2_115779, home2_115780})}; invoke(t282269, NM(137), SITE(189536), t282270, uint32_t(1)); }); });
(void)({ const Value t282271 = get(run9_115777, NM(1450), SITE(189537)); set(S44_115781, NM(1450), t282271, SITE(189538)); t282271; });
(void)({ const Value t282272 = get(run9_115777, NM(702), SITE(189539)); set(S44_115781, NM(702), t282272, SITE(189540)); t282272; });
(void)({ const double t282273 = double(equal(get(run9_115777, NM(574), SITE(189541)), TX(3654))); set(S44_115781, NM(1894), Value(t282273), SITE(189542)); t282273; });
(void)({ const Value t282279 = ({ Obj* t282274 = object(7); copyInto(t282274, get(l_115784, NM(76), SITE(189543))); t282274->put(NM(476), get(get(S44_115781, NM(2537), SITE(189544)), NM(476), SITE(189545))); t282274->put(NM(63), get(get(S44_115781, NM(2537), SITE(189546)), NM(63), SITE(189547))); t282274->put(NM(189), get(get(S44_115781, NM(2537), SITE(189548)), NM(189), SITE(189549))); copyInto(t282274, ({ const Value t282275 = global(NM(50), SITE(189550)); ({ const Value t282276[] = {({ const Value t282277 = G.TASTE_4794; ({ const Value t282278[] = {Value(function(w20947, "", 1, {S44_115781}, 2))}; invoke(t282277, NM(16), SITE(189551), t282278, uint32_t(1)); }); })}; invoke(t282275, NM(1380), SITE(189552), t282276, uint32_t(1)); }); })); t282274->put(NM(2538), Value(2.0)); t282274->put(NM(2346), Value(1.0)); Value{t282274}; }); set(S44_115781, NM(2537), t282279, SITE(189553)); t282279; });
(void)({ const Value t282280 = self; ({ const Value t282281[] = {run9_115777}; invoke(t282280, NM(1136), SITE(189554), t282281, uint32_t(1)); }); });
(void)({ Value t282287 = get(S44_115781, NM(680), SITE(189558)); ({ const double t282286 = (truthy(get(run9_115777, NM(177), SITE(189557))) ? 62.0 : Jmax(40.0, ({ double t282285 = G.ROOM14_5982; (t282285 + ({ double t282284 = ({ Value t282283 = ({ const Value t282282 = get(self, NM(2529), SITE(189555)); truthy(t282282) ? t282282 : Value(80.0); }); (num(t282283) - G.ROOM14_5982); }); (t282284 * std::exp(((-num(get(run9_115777, NM(2357), SITE(189556)))) / 15.0))); })); }))); set(t282287, NM(2529), Value(t282286), SITE(189559)); t282286; }); });
(void)({ const Value t282288 = TX(52); set(S44_115781, NM(1221), t282288, SITE(189560)); t282288; });
(void)({ const Value t282289[] = {TX(52)}; call(go4_115783, undefined, t282289, uint32_t(1)); });
(void)call(applyCar2_115782, undefined, nullptr, uint32_t(0));
(void)({ const bool t282290 = true; set(get(S44_115781, NM(680), SITE(189561)), NM(220), Value(t282290), SITE(189562)); t282290; });
(void)({ const Value t282291 = get(self, NM(3849), SITE(189563)); ({ const Value t282292[] = {get(run9_115777, NM(516), SITE(189564)), get(S44_115781, NM(495), SITE(189565)), ({ Value t282294; t282294 = ({ const Value t282295 = get(run9_115777, NM(2196), SITE(189566)); if (t282295.none()) goto L282293; get(t282295, NM(495), SITE(189567)); }); L282293: t282294; })}; invoke(t282291, NM(2343), SITE(189568), t282292, uint32_t(3)); }); });
return undefined;
}
// function 176684
Value w21024(const Call& c) { (void)c;     Value c2_115976 = c[0]; 
return ({ const Value t282903 = c2_115976; ({ const Value t282904[] = {TX(4095), Value(function(w21025, "", 1, {c2_115976}, 2))}; invoke(t282903, NM(2432), SITE(190377), t282904, uint32_t(2)); }); });
}
// function 178070
Value w21220(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116439 = c.fn->held_()[0]; const Value G22_116438 = c.fn->held_()[1];  Value p2_116447 = c[0]; 
(void)({ const Value t284114 = p2_116447; ({ const Value t284115[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t284114, NM(239), SITE(191376), t284115, uint32_t(3)); }); });
(void)({ const Value t284116[] = {p2_116447, add(up6_116439, get(G22_116438, NM(796), SITE(191377)))}; call(G.stand2_2418, undefined, t284116, uint32_t(2)); });
return undefined;
}
// function 178161
Value w21233(const Call& c) { (void)c;   const Value o_116482 = c.fn->held_()[0]; const double a2_116483 = num(c.fn->held_()[1]);  Value p_116484 = c[0]; 
return ({ const Value t284204 = p_116484; ({ const Value t284205[] = {Value(0.0), Value(0.0), Value(function(w21234, "", 1, {o_116482}, 2)), Value(a2_116483)}; invoke(t284204, NM(664), SITE(191456), t284205, uint32_t(4)); }); });
}
// function 178545
Value w21318(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116701 = c[0]; 
const Value t284706 = c2_116701; needObject(t284706); Value P15_116702 = get(t284706, NM(876), SITE(191856)); double a2_116703 = (num(get(P15_116702, NM(186), SITE(191857))) - 0.9); Value k_116704 = ({ const Value t284707[] = {TX(1399), Value((num(get(P15_116702, NM(12), SITE(191858))) - 0.5))}; construct(G.Way2_6034, t284707, uint32_t(2)); }); Value h4_116705 = ({ const Value t284708[] = {TX(3159), get(P15_116702, NM(715), SITE(191859))}; construct(G.Way2_6034, t284708, uint32_t(2)); });
(void)({ const Value t284711 = ({ const Value t284709 = k_116704; ({ const Value t284710[] = {add(get(P15_116702, NM(715), SITE(191860)), Value(0.85)), Value(1.2)}; invoke(t284709, NM(1127), SITE(191861), t284710, uint32_t(2)); }); }); ({ const Value t284712[] = {Value((-1.0))}; invoke(t284711, NM(169), SITE(191862), t284712, uint32_t(1)); }); });
Value t0_116706 = get(k_116704, NM(174), SITE(191863));
(void)({ const Value t284721 = ({ const Value t284719 = ({ const Value t284717 = ({ const Value t284715 = ({ const Value t284713 = k_116704; ({ const Value t284714[] = {TX(497), Value(2.2)}; invoke(t284713, NM(1131), SITE(191864), t284714, uint32_t(2)); }); }); ({ const Value t284716[] = {TX(499), Value(7.4)}; invoke(t284715, NM(1131), SITE(191865), t284716, uint32_t(2)); }); }); ({ const Value t284718[] = {TX(1382), Value(1.6)}; invoke(t284717, NM(1131), SITE(191866), t284718, uint32_t(2)); }); }); ({ const Value t284720[] = {Value((num(get(P15_116702, NM(12), SITE(191867))) - 0.5)), Value(1.5)}; invoke(t284719, NM(1127), SITE(191868), t284720, uint32_t(2)); }); }); ({ const Value t284722[] = {Value(1.0)}; invoke(t284721, NM(101), SITE(191869), t284722, uint32_t(1)); }); });
(void)({ const Value t284735 = ({ const Value t284733 = ({ const Value t284731 = ({ const Value t284729 = ({ const Value t284727 = ({ const Value t284725 = ({ const Value t284723 = h4_116705; ({ const Value t284724[] = {t0_116706}; invoke(t284723, NM(1142), SITE(191870), t284724, uint32_t(1)); }); }); ({ const Value t284726[] = {Value(1.0)}; invoke(t284725, NM(169), SITE(191871), t284726, uint32_t(1)); }); }); ({ const Value t284728[] = {TX(1396), Value(2.4)}; invoke(t284727, NM(1131), SITE(191872), t284728, uint32_t(2)); }); }); ({ const Value t284730[] = {TX(1121), Value(6.0), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284729, NM(1131), SITE(191873), t284730, uint32_t(3)); }); }); ({ const Value t284732[] = {TX(1261), Value(1.6)}; invoke(t284731, NM(1131), SITE(191874), t284732, uint32_t(2)); }); }); ({ const Value t284734[] = {TX(1209), Value(1.6)}; invoke(t284733, NM(1131), SITE(191875), t284734, uint32_t(2)); }); }); invoke(t284735, NM(101), SITE(191876), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t284736[] = {k_116704, h4_116705}; call(G.longest_6035, undefined, t284736, uint32_t(2)); }), listed({listed({add(t0_116706, Value(0.2)), TX(1399), TX(16943)}), listed({add(t0_116706, Value(2.6)), TX(3159), TX(16944)}), listed({add(t0_116706, Value(8.4)), TX(3159), TX(16945)})}), Value(array()), Value(function(w21319, "at", 1, {h4_116705, k_116704}, 2))});
}
// HALF 178596
Value w21338(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_6152);
}
// still 178615
Value w21357(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8347;
}
// function 179119
Value w21411(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116828 = c[0]; 
const Value t285051 = c2_116828; needObject(t285051); Value x_116829 = get(t285051, NM(7), SITE(192169)); Value V5_116830 = get(t285051, NM(789), SITE(192170)); Value s2_116831 = get(t285051, NM(103), SITE(192171)); Value t_116832 = get(t285051, NM(174), SITE(192172)); const Value t285052 = V5_116830; needObject(t285052); Value w_116833 = get(t285052, NM(4), SITE(192173)); Value y_116834 = get(t285052, NM(8), SITE(192174));
if (equal(get(s2_116831, NM(754), SITE(192175)), Value(1.0))) {
{
(void)({ const Value t285053 = TX(16979); set(x_116829, NM(289), t285053, SITE(192176)); t285053; });
(void)({ const double t285054 = 1.0; set(x_116829, NM(290), Value(t285054), SITE(192177)); t285054; });
(void)({ const Value t285055 = x_116829; invoke(t285055, NM(119), SITE(192178), nullptr, uint32_t(0)); });
{ double n3_116836 = 0.0;
for (; (n3_116836 < 60.0); (n3_116836 = (n3_116836 + 1.0))) {
{
double a2_116837 = ({ double t285057 = ((Jmod((n3_116836 * 61.0), 100.0) / 100.0) * num(w_116833)); (t285057 + (Jmod(n3_116836, 7.0) * 3.0)); }); double b_116838 = Jmod(({ double t285059 = ((Jmod((n3_116836 * 37.0), 100.0) / 100.0) * num(y_116834)); (t285059 + ({ double t285058 = (num(t_116832) * 6.0); (t285058 * num(get(V5_116830, NM(152), SITE(192179)))); })); }), num(y_116834));
(void)({ const Value t285060 = x_116829; ({ const Value t285061[] = {Value(a2_116837), Value(b_116838)}; invoke(t285060, NM(326), SITE(192180), t285061, uint32_t(2)); }); });
(void)({ const Value t285062 = x_116829; ({ const Value t285063[] = {Value((a2_116837 - 2.0)), Value((b_116838 + (0.16 * num(get(V5_116830, NM(152), SITE(192181))))))}; invoke(t285062, NM(276), SITE(192182), t285063, uint32_t(2)); }); });
}
} }
(void)({ const Value t285064 = x_116829; invoke(t285064, NM(291), SITE(192183), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_116831, NM(754), SITE(192184)), Value(2.0))) {
{
(void)({ const Value t285065 = TX(4086); set(x_116829, NM(27), t285065, SITE(192185)); t285065; });
{ double n3_116839 = 0.0;
for (; (n3_116839 < 50.0); (n3_116839 = (n3_116839 + 1.0))) {
{
double a2_116840 = Jmod(num(add(Value(({ double t285068 = ((Jmod((n3_116839 * 61.0), 100.0) / 100.0) * num(w_116833)); (t285068 + (9.0 * std::sin(({ double t285067 = (num(t_116832) * 0.8); (t285067 + n3_116839); })))); })), w_116833)), num(w_116833)); double b_116841 = Jmod(({ double t285071 = ((Jmod((n3_116839 * 37.0), 100.0) / 100.0) * num(y_116834)); (t285071 + ({ double t285070 = ({ double t285069 = (num(t_116832) * 0.7); (t285069 * num(get(V5_116830, NM(152), SITE(192186)))); }); (t285070 * (1.0 + (Jmod(n3_116839, 3.0) * 0.25))); })); }), num(y_116834));
(void)({ const Value t285072 = x_116829; ({ const Value t285073[] = {Value(a2_116840), Value(b_116841), Value(2.0), Value(2.0)}; invoke(t285072, NM(46), SITE(192187), t285073, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_116831, NM(754), SITE(192188)), Value(3.0))) {
{
(void)({ const Value t285074 = TX(16980); set(x_116829, NM(27), t285074, SITE(192189)); t285074; });
(void)({ const Value t285075 = x_116829; ({ const Value t285076[] = {Value(0.0), Value(0.0), w_116833, get(V5_116830, NM(140), SITE(192190))}; invoke(t285075, NM(46), SITE(192191), t285076, uint32_t(4)); }); });
}
}
Value d_116835 = ({ const Value t285077[] = {({ const Value t285078 = get(s2_116831, NM(488), SITE(192192)); !t285078.none() ? t285078 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t285077, uint32_t(1)); });
if (less(d_116835, Value(0.5), 0)) {
{
(void)({ const Value t285080 = glue({TX(16981), Value(({ double t285079 = (equal(get(get(c2_116828, NM(876), SITE(192193)), NM(1136), SITE(192194)), TX(3637)) ? 0.06 : 0.34); (t285079 * (1.0 - (num(d_116835) * 2.0))); })), TX(22)}); set(x_116829, NM(27), t285080, SITE(192195)); t285080; });
(void)({ const Value t285081 = x_116829; ({ const Value t285082[] = {Value(0.0), Value(0.0), w_116833, y_116834}; invoke(t285081, NM(46), SITE(192196), t285082, uint32_t(4)); }); });
}
}
return undefined;
}
// door3 179981
Value w21505(const Call& c) { (void)c;     Value P15_117060 = c[0]; 
return Value((num(get(P15_117060, NM(12), SITE(192666))) - 0.5));
}
// function 180061
Value w21529(const Call& c) { (void)c;     Value p2_117126 = c[0]; 
(void)({ const Value t285960 = p2_117126; ({ const Value t285961[] = {({ const Value t285962 = global(NM(122), SITE(192804)); ({ const Value t285963[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21530, "", 2, {}, 2))}; invoke(t285962, NM(123), SITE(192805), t285963, uint32_t(2)); }); }), TX(1864)}; invoke(t285960, NM(124), SITE(192806), t285961, uint32_t(2)); }); });
(void)({ const Value t285964 = p2_117126; ({ const Value t285965[] = {Value(0.0), Value(0.0), Value(0.011), TX(652), Value(0.0)}; invoke(t285964, NM(171), SITE(192807), t285965, uint32_t(5)); }); });
return undefined;
}
// function 180314
Value w21573(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117195 = c.fn->held_()[0]; const bool truck3_117207 = truthy(c.fn->held_()[1]);  Value p3_117229 = c[0]; 
(void)({ const Value t286288 = p3_117229; ({ const Value t286289[] = {Value(0.0), Value(0.06), Value(0.012), TX(1900)}; invoke(t286288, NM(171), SITE(192988), t286289, uint32_t(4)); }); });
Value D11_117230 = get(get(shop2_117195, NM(806), SITE(192989)), NM(2146), SITE(192990));
if (truck3_117207) {
{
(void)({ const Value t286290 = p3_117229; ({ const Value t286291[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4132), G.INK14_6192, Value(0.01)}; invoke(t286290, NM(61), SITE(192991), t286291, uint32_t(7)); }); });
(void)({ const Value t286292 = p3_117229; ({ const Value t286293[] = {TX(17133), Value(0.0), Value((-0.07)), Value(0.045), TX(17134)}; invoke(t286292, NM(174), SITE(192992), t286293, uint32_t(5)); }); });
}
} else {
if (equal(D11_117230, TX(2747))) {
{
(void)({ const Value t286294 = p3_117229; ({ const Value t286295[] = {TX(17135), TX(17136), G.INK14_6192, Value(0.008)}; invoke(t286294, NM(550), SITE(192993), t286295, uint32_t(4)); }); });
(void)({ const Value t286296 = p3_117229; ({ const Value t286297[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6192, Value(0.02)}; invoke(t286296, NM(61), SITE(192994), t286297, uint32_t(7)); }); });
(void)({ const Value t286298 = p3_117229; ({ const Value t286299[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6192, Value(0.02)}; invoke(t286298, NM(61), SITE(192995), t286299, uint32_t(7)); }); });
}
} else {
if (equal(D11_117230, TX(4699))) {
{
(void)({ const Value t286300 = p3_117229; ({ const Value t286301[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1864), Value(0.014)}; invoke(t286300, NM(117), SITE(192996), t286301, uint32_t(3)); }); });
(void)({ const Value t286302 = p3_117229; ({ const Value t286303[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17137), G.INK14_6192, Value(0.012)}; invoke(t286302, NM(61), SITE(192997), t286303, uint32_t(7)); }); });
(void)({ const Value t286304 = p3_117229; ({ const Value t286305[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1937), G.INK14_6192, Value(0.004)}; invoke(t286304, NM(61), SITE(192998), t286305, uint32_t(7)); }); });
(void)({ const Value t286306 = p3_117229; ({ const Value t286307[] = {TX(17138), Value(0.0), Value((-0.238)), Value(0.045), TX(1913)}; invoke(t286306, NM(174), SITE(192999), t286307, uint32_t(5)); }); });
}
} else {
(void)({ const Value t286308[] = {p3_117229}; call(G.shadesOn_6200, undefined, t286308, uint32_t(1)); });
}
}
}
return undefined;
}
// function 180839
Value w21668(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_117483 = c.fn->held_()[0];  Value p2_117484 = c[0]; 
(void)({ const Value t286926 = p2_117484; ({ const Value t286927[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17214), G.INK14_6192, Value(0.12)}; invoke(t286926, NM(61), SITE(193373), t286927, uint32_t(7)); }); });
(void)({ const Value t286928 = p2_117484; ({ const Value t286929[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17215), Value(0.0), Value(0.06)}; invoke(t286928, NM(61), SITE(193374), t286929, uint32_t(7)); }); });
{ double a2_117485 = (-0.24);
for (; (a2_117485 < 0.3); (void)(a2_117485 = (a2_117485 + 0.12))) {
{
(void)({ const Value t286931 = p2_117484; ({ const Value t286932[] = {listed({listed({Value(a2_117485), Value((-0.25))}), listed({Value(a2_117485), Value(0.29)})}), TX(17216), Value(0.016)}; invoke(t286931, NM(117), SITE(193375), t286932, uint32_t(3)); }); });
(void)({ const Value t286933 = p2_117484; ({ const Value t286934[] = {listed({listed({Value((-0.29)), Value(a2_117485)}), listed({Value(0.29), Value(a2_117485)})}), TX(17217), Value(0.009)}; invoke(t286933, NM(117), SITE(193376), t286934, uint32_t(3)); }); });
}
} }
(void)({ const Value t286935 = p2_117484; ({ const Value t286936[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(652), G.INK14_6192, Value(0.03)}; invoke(t286935, NM(61), SITE(193377), t286936, uint32_t(7)); }); });
(void)({ const Value t286937 = p2_117484; ({ const Value t286938[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4748), G.INK14_6192, Value(0.01)}; invoke(t286937, NM(61), SITE(193378), t286938, uint32_t(7)); }); });
if (truthy(bottle2_117483)) {
(void)({ const Value t286939 = p2_117484; ({ const Value t286940[] = {Value((-0.02)), Value(0.02), Value(function(w21669, "", 1, {}, 2)), Value(0.4)}; invoke(t286939, NM(664), SITE(193379), t286940, uint32_t(4)); }); });
} else {
(void)({ const Value t286941 = p2_117484; ({ const Value t286942[] = {Value(0.02), Value(0.02), Value(function(w21670, "", 1, {}, 2)), Value(0.5)}; invoke(t286941, NM(664), SITE(193380), t286942, uint32_t(4)); }); });
}
return undefined;
}
// on10 182140
Value w21723(const Call& c) { (void)c;     Value t_117642 = c[0]; Value a2_117643 = c[1]; Value b_117644 = c[2]; 
return Value((less(t_117642, a2_117643, 3) && less(t_117642, b_117644, 0)));
}
// function 182485
Value w21822(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117923 = c[0]; 
Value w_117924 = ({ const Value t287863[] = {TX(3160), get(get(c2_117923, NM(876), SITE(194084)), NM(715), SITE(194085))}; construct(G.Way2_6034, t287863, uint32_t(2)); });
(void)({ const Value t287870 = ({ const Value t287868 = ({ const Value t287866 = ({ const Value t287864 = w_117924; ({ const Value t287865[] = {Value((-1.0))}; invoke(t287864, NM(169), SITE(194086), t287865, uint32_t(1)); }); }); ({ const Value t287867[] = {TX(1183), Value(5.4), made(SHAPE(181), {TX(498)})}; invoke(t287866, NM(1131), SITE(194087), t287867, uint32_t(3)); }); }); ({ const Value t287869[] = {TX(1376), Value(2.0), made(SHAPE(184), {TX(4620), TX(877)})}; invoke(t287868, NM(1131), SITE(194088), t287869, uint32_t(3)); }); }); invoke(t287870, NM(101), SITE(194089), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117924, NM(174), SITE(194090)), listed({listed({Value(1.4), TX(3160), TX(17270)})}), Value(array()), Value(function(w21823, "at", 1, {w_117924}, 2))});
}
// function 182702
Value w21871(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118002 = c.fn->held_()[0];  Value k_118005 = c[0]; 
return ({ const Value t288064 = ({ const Value t288062 = self; ({ const Value t288063[] = {k_118005}; invoke(t288062, NM(84), SITE(194262), t288063, uint32_t(1)); }); }); !truthy(t288064) ? t288064 : Value(!equal(k_118005, element(get(self, NM(1286), SITE(194263)), id_118002))); });
}
// function 183355
Value w21941(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_118227 = c[0]; 
return Value(({ Value t288866 = element(l_118227, 1.0); !equal(t288866, ({ const Value t288865[] = {get(self, NM(673), SITE(195035))}; call(G.HOST_6324, undefined, t288865, uint32_t(1)); })); }));
}
// function 184301
Value w22125(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118741 = c[0]; 
return ({ const Value t290478 = p3_118741; ({ const Value t290479[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6349, G.INK15_6336, Value(0.005)}; invoke(t290478, NM(61), SITE(196611), t290479, uint32_t(7)); }); });
}
// st4 185528
Value w22295(const Call& c) { Globals& G = *now_; (void)c;     Value t_119354 = c[0]; Value a2_119355 = c[1]; Value b_119356 = c[2]; 
return ({ const Value t292022[] = {Value(({ double t292023 = (num(t_119354) - num(a2_119355)); (t292023 / (num(b_119356) - num(a2_119355))); }))}; call(G.ease28_6448, undefined, t292022, uint32_t(1)); });
}
// function 185589
Value w22304(const Call& c) { (void)c;     Value u_119380 = c[0]; 
return listed({Value(({ double t292055 = ((-0.046) + (num(u_119380) * 0.078)); (t292055 + (0.007 * std::sin((num(u_119380) * 31.0)))); })), Value(({ double t292058 = (0.0025 + ({ double t292057 = ({ double t292056 = (0.011 * (1.0 - (0.55 * num(u_119380)))); (t292056 + (less(u_119380, Value(0.16), 0) ? 0.008 : 0.0)); }); (t292057 * std::sin(((num(u_119380) * 31.0) + 1.2))); })); (t292058 + (0.004 * std::sin((num(u_119380) * 9.0)))); }))});
}
// wob 186179
Value f22355(double v_119650, Value V5_119620, Value r4_119645, Box* j_119643, double s2_119623) { 
return ({ Value t292975 = ({ Value t292971 = get(V5_119620, NM(7), SITE(198515)); add(t292971, Value(({ Value t292970 = ({ const Value t292969[] = {Value(1.0)}; call(r4_119645, undefined, t292969, uint32_t(1)); }); (num(t292970) * num(get(V5_119620, NM(4), SITE(198516)))); }))); }); add(t292975, Value((({ double t292974 = (2.6 * std::sin(({ double t292972 = ((v_119650 * num(get(V5_119620, NM(140), SITE(198517)))) * 0.021); (t292972 + (num(j_119643->v) * 2.0)); }))); (t292974 + (1.1 * std::sin(num(({ double t292973 = ((v_119650 * num(get(V5_119620, NM(140), SITE(198518)))) * 0.057); add(Value(t292973), j_119643->v); }))))); }) * s2_119623))); });
}
// function 186507
Value w22422(const Call& c) { (void)c;   const Value keep4_119914 = c.fn->held_()[0];  Value q2_119920 = c[0]; 
return Value(!truthy(({ const Value t293481 = keep4_119914; ({ const Value t293482[] = {q2_119920}; invoke(t293481, NM(84), SITE(198818), t293482, uint32_t(1)); }); })));
}
// draw 186836
Value w22457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(199129)))) {
(void)({ const Value t293845 = self; invoke(t293845, NM(4435), SITE(199130), nullptr, uint32_t(0)); });
}
const Value t293846 = self; needObject(t293846); Value x_120024 = get(t293846, NM(7), SITE(199131)); Value k_120025 = get(t293846, NM(152), SITE(199132)); Value P15_120026 = get(t293846, NM(876), SITE(199133)); Value t_120027 = get(t293846, NM(174), SITE(199134)); Value p_120028 = ({ const Value t293847[] = {x_120024, k_120025}; construct(G.Pen6_6469, t293847, uint32_t(2)); });
(void)({ const bool t293848 = true; set(p_120028, NM(285), Value(t293848), SITE(199135)); t293848; });
(void)({ const Value t293849 = x_120024; ({ const Value t293850[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t293849, NM(118), SITE(199136), t293850, uint32_t(6)); }); });
(void)({ const Value t293851 = TX(524); set(x_120024, NM(517), t293851, SITE(199137)); t293851; });
(void)({ const Value t293852 = x_120024; ({ const Value t293853[] = {get(self, NM(481), SITE(199138)), Value(0.0), Value(0.0)}; invoke(t293852, NM(47), SITE(199139), t293853, uint32_t(3)); }); });
(void)({ const Value t293854 = p_120028; ({ const Value t293855[] = {Value(0.0), get(self, NM(368), SITE(199140)), Value(function(w22458, "", 1, {P15_120026, t_120027, self}, 2))}; invoke(t293854, NM(81), SITE(199141), t293855, uint32_t(3)); }); });
(void)({ const Value t293856 = TX(2067); set(x_120024, NM(517), t293856, SITE(199142)); t293856; });
(void)({ const Value t293857 = x_120024; ({ const Value t293858[] = {get(self, NM(189), SITE(199143)), Value(0.0), Value(0.0)}; invoke(t293857, NM(47), SITE(199144), t293858, uint32_t(3)); }); });
(void)({ const Value t293859 = TX(524); set(x_120024, NM(517), t293859, SITE(199145)); t293859; });
return undefined;
}
// function 187053
Value w22488(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120126 = c.fn->held_()[0]; const double f3_120130 = num(c.fn->held_()[1]); const double g_120131 = num(c.fn->held_()[2]); const Value y02_120127 = c.fn->held_()[3]; const Value w_120128 = c.fn->held_()[4]; const Value h4_120129 = c.fn->held_()[5];  Value p2_120133 = c[0]; 
(void)({ const Value t294137 = p2_120133; ({ const Value t294138[] = {Value((((num(a2_120126) - f3_120130) - g_120131) + 0.006)), Value((((num(y02_120127) - f3_120130) - g_120131) - 0.008)), add(w_120128, Value((2.0 * (f3_120130 + g_120131)))), add(h4_120129, Value((2.0 * (f3_120130 + g_120131)))), TX(17795), Value(0.0)}; invoke(t294137, NM(61), SITE(199347), t294138, uint32_t(6)); }); });
(void)({ const Value t294139 = p2_120133; ({ const Value t294140[] = {Value(((num(a2_120126) - f3_120130) - g_120131)), Value((num(y02_120127) - f3_120130)), add(w_120128, Value((2.0 * (f3_120130 + g_120131)))), add(add(h4_120129, Value((2.0 * f3_120130))), Value(g_120131)), TX(17614), G.INK20_6496, Value(0.0), Value(0.002)}; invoke(t294139, NM(61), SITE(199348), t294140, uint32_t(8)); }); });
(void)({ const Value t294141 = p2_120133; ({ const Value t294142[] = {Value((num(a2_120126) - g_120131)), Value((num(y02_120127) - g_120131)), add(w_120128, Value((2.0 * g_120131))), add(h4_120129, Value((2.0 * g_120131))), TX(17615), G.INK20_6496, Value(0.0), Value(0.002)}; invoke(t294141, NM(61), SITE(199349), t294142, uint32_t(8)); }); });
(void)({ const Value t294143 = p2_120133; ({ const Value t294144[] = {Value((num(a2_120126) - g_120131)), add(add(y02_120127, h4_120129), Value((g_120131 * 0.6))), add(w_120128, Value((2.0 * g_120131))), Value((g_120131 * 0.4)), TX(17618), Value(0.0)}; invoke(t294143, NM(61), SITE(199350), t294144, uint32_t(6)); }); });
(void)({ const Value t294145 = p2_120133; ({ const Value t294146[] = {add(add(a2_120126, w_120128), Value((g_120131 * 0.25))), add(y02_120127, Value((num(h4_120129) * 0.46))), Value((g_120131 * 0.5)), Value(0.03), TX(17553), G.INK20_6496, Value(0.0), Value(0.0014)}; invoke(t294145, NM(61), SITE(199351), t294146, uint32_t(8)); }); });
(void)({ const Value t294147 = p2_120133; ({ const Value t294148[] = {add(add(a2_120126, w_120128), Value((g_120131 * 0.3))), Value((num(add(y02_120127, Value((num(h4_120129) * 0.46)))) - 0.045)), Value((g_120131 * 0.36)), Value(0.055), TX(432), G.INK20_6496, Value(0.003), Value(0.0014)}; invoke(t294147, NM(61), SITE(199352), t294148, uint32_t(8)); }); });
(void)({ const Value t294149 = p2_120133; ({ const Value t294150[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17758), Value(0.0)}; invoke(t294149, NM(61), SITE(199353), t294150, uint32_t(6)); }); });
(void)({ const Value t294151 = self; ({ const Value t294152[] = {p2_120133}; invoke(t294151, NM(1867), SITE(199354), t294152, uint32_t(1)); }); });
(void)({ const Value t294153 = self; ({ const Value t294154[] = {p2_120133}; invoke(t294153, NM(4436), SITE(199355), t294154, uint32_t(1)); }); });
(void)({ const Value t294155 = p2_120133; ({ const Value t294156[] = {element(G.NAIL_6505, 0.0), element(G.NAIL_6505, 1.0), Value(0.005), TX(12099), G.INK20_6496, Value(0.0014)}; invoke(t294155, NM(171), SITE(199356), t294156, uint32_t(6)); }); });
(void)({ const Value t294157 = p2_120133; ({ const Value t294158[] = {Value((((num(a2_120126) - f3_120130) - g_120131) - 0.012)), Value((((num(y02_120127) - f3_120130) - g_120131) - 0.006)), add(add(w_120128, Value((2.0 * (f3_120130 + g_120131)))), Value(0.024)), Value(0.02), TX(17617), G.INK20_6496, Value(0.002), Value(0.0018)}; invoke(t294157, NM(61), SITE(199357), t294158, uint32_t(8)); }); });
(void)({ const Value t294159 = p2_120133; ({ const Value t294160[] = {Value(0.66), Value(0.0), Value(function(w22489, "", 1, {}, 2))}; invoke(t294159, NM(664), SITE(199358), t294160, uint32_t(3)); }); });
return undefined;
}
// live 187805
Value w22592(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120587 = c.fn->held_()[0];  Value p_120595 = c[0]; Value t_120596 = c[1]; 
(void)({ const Value t295216 = p_120595; ({ const Value t295217[] = {Value(0.5), Value(0.02), Value(function(w22593, "", 1, {q2_120587}, 2))}; invoke(t295216, NM(664), SITE(199863), t295217, uint32_t(3)); }); });
(void)({ const Value t295218[] = {p_120595, Value(2.55), TX(3160), made(SHAPE(3090), {t_120596, (less(t_120596, Value(3.4), 0) ? TX(1076) : TX(497)), Value((less(t_120596, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6528, undefined, t295218, uint32_t(4)); });
(void)({ const Value t295219[] = {p_120595, Value(3.75), TX(3154), made(SHAPE(3091), {add(t_120596, Value(1.0)), Value((-1.0)), TX(499)})}; call(G.man2_6528, undefined, t295219, uint32_t(4)); });
return undefined;
}
// function 188134
Value w22649(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120736 = c.fn->held_()[0];  Value p3_120743 = c[0]; 
return ({ const Value t295581[] = {p3_120743, made(SHAPE(3104), {t_120736, TX(1320), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2455, undefined, t295581, uint32_t(2)); });
}
// live 188221
Value w22661(const Call& c) { Globals& G = *now_; (void)c;     Value p_120781 = c[0]; Value t_120782 = c[1]; 
(void)({ const Value t295685 = p_120781; ({ const Value t295686[] = {Value(0.55), Value(0.02), Value(function(w22662, "", 1, {}, 2))}; invoke(t295685, NM(664), SITE(200059), t295686, uint32_t(3)); }); });
Value u_120783 = ({ const Value t295687[] = {t_120782, Value(3.9), Value(4.9)}; call(G.st5_6475, undefined, t295687, uint32_t(3)); }); double x_120784 = 3.35;
(void)({ const Value t295688 = p_120781; ({ const Value t295689[] = {Value(x_120784), Value(0.02), Value(function(w22663, "", 1, {u_120783}, 2))}; invoke(t295688, NM(664), SITE(200060), t295689, uint32_t(3)); }); });
(void)({ const Value t295690[] = {p_120781, t_120782, TX(17973), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_120782, Value(1.5), 0) ? made(SHAPE(1579), {Value((-1.0)), TX(1396)}) : made(SHAPE(3106), {Value((-1.0)), made(SHAPE(1708), {listed({({ const Value t295691[] = {Value(0.3), Value(0.2), u_120783}; call(G.mix37_6520, undefined, t295691, uint32_t(3)); }), ({ Value t295693 = ({ const Value t295692[] = {Value((-0.5)), Value((-0.56)), u_120783}; call(G.mix37_6520, undefined, t295692, uint32_t(3)); }); add(t295693, Value((less(t_120782, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t295694[] = {Value(0.3), Value((-0.02)), u_120783}; call(G.mix37_6520, undefined, t295694, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6529, undefined, t295690, uint32_t(5)); });
return undefined;
}
// tint 188389
Value w22693(const Call& c) { (void)c;     Value c2_120858 = c[0]; 
return c2_120858;
}
// doomshed 188484
Value w22709(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120895 = c[0]; 
bool T6_120896 = equal(get(q2_120895, NM(2146), SITE(200187)), TX(766)); const Value t296083 = listOf(({ const Value t296082 = ({ Value t296081 = made(SHAPE(3113), {listed({G.star_7566, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7568, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t296081, get(q2_120895, NM(2146), SITE(200188))); }); truthy(t296082) ? t296082 : listed({G.v10_8351, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_120897 = element(t296083, 0.0); Value y02_120898 = element(t296083, 1.0); Value big4_120899 = element(t296083, 2.0); Value bw_120900 = element(t296083, 3.0); Value bh_120901 = element(t296083, 4.0); double foot8_120902 = (equal(get(q2_120895, NM(2146), SITE(200189)), TX(2747)) ? 0.02 : 0.13);
return made(SHAPE(3114), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_120896 ? listed({listed({Value(0.6), TX(12012), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4709), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4709), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(923), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-5.0)), Value(0.6)})})), Value(function(w22710, "back", 3, {Value(T6_120896)}, 2)), Value(function(w22711, "live", 2, {q2_120895, Value(T6_120896), y02_120898, draw5_120897, big4_120899, Value(foot8_120902), bw_120900, bh_120901}, 2)), Value(function(w22717, "over", 1, {}, 2))});
}
// live 189264
Value w22808(const Call& c) { (void)c;   const Value wet7_121260 = c.fn->held_()[0];  Value p_121264 = c[0]; Value t_121265 = c[1]; Value q2_121266 = c[2]; 
if (truthy(wet7_121260)) {
(void)({ const Value t296875 = p_121264; ({ const Value t296876[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w22809, "", 1, {t_121265}, 2))}; invoke(t296875, NM(121), SITE(200618), t296876, uint32_t(5)); }); });
}
(void)({ const Value t296877 = q2_121266; ({ const Value t296878[] = {p_121264, t_121265, TX(3051), Value(1.3), made(SHAPE(635), {TX(499)})}; invoke(t296877, NM(2190), SITE(200619), t296878, uint32_t(5)); }); });
(void)({ const Value t296879 = q2_121266; ({ const Value t296880[] = {p_121264, t_121265, TX(3160), Value(2.35), made(SHAPE(1926), {TX(1376), TX(1139)})}; invoke(t296879, NM(2190), SITE(200620), t296880, uint32_t(5)); }); });
(void)({ const Value t296881 = q2_121266; ({ const Value t296882[] = {p_121264, t_121265, TX(3495), Value(3.2), made(SHAPE(635), {(equal(get(q2_121266, NM(1128), SITE(200622)), TX(3555)) ? TX(1564) : (equal(get(q2_121266, NM(1128), SITE(200621)), TX(3058)) ? TX(1237) : TX(1396)))})}; invoke(t296881, NM(2190), SITE(200623), t296882, uint32_t(5)); }); });
(void)({ const Value t296883 = q2_121266; ({ const Value t296884[] = {p_121264, t_121265, TX(15210), Value(3.5), made(SHAPE(1579), {Value((-1.0)), TX(1209)})}; invoke(t296883, NM(2190), SITE(200624), t296884, uint32_t(5)); }); });
(void)({ const Value t296885 = q2_121266; ({ const Value t296886[] = {p_121264, t_121265, TX(3159), Value(4.55), ((equal(get(q2_121266, NM(1128), SITE(200625)), TX(52)) || equal(get(q2_121266, NM(1128), SITE(200626)), TX(13598))) ? made(SHAPE(1579), {Value((-1.0)), TX(499)}) : made(SHAPE(1912), {Value((-1.0)), TX(1121), TX(1074)}))}; invoke(t296885, NM(2190), SITE(200627), t296886, uint32_t(5)); }); });
(void)({ const Value t296887 = q2_121266; ({ const Value t296888[] = {p_121264, t_121265, TX(3247), Value(3.1), made(SHAPE(635), {TX(499)})}; invoke(t296887, NM(2190), SITE(200628), t296888, uint32_t(5)); }); });
if (truthy(({ const Value t296889 = q2_121266; ({ const Value t296890[] = {TX(18169), TX(13892)}; invoke(t296889, NM(4443), SITE(200629), t296890, uint32_t(2)); }); }))) {
{
(void)({ const Value t296891 = p_121264; ({ const Value t296892[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17859)}; invoke(t296891, NM(61), SITE(200630), t296892, uint32_t(5)); }); });
for (Walk t296893(listed({Value(4.03), Value(4.15), Value(4.27)})); t296893.next();) { Value x_121268 = t296893.now();
(void)({ const Value t296894 = p_121264; ({ const Value t296895[] = {listed({listed({x_121268, Value(2.02)}), listed({x_121268, Value(1.97)}), listed({add(x_121268, Value(0.02)), Value(1.95)})}), TX(1840), Value(0.014)}; invoke(t296894, NM(117), SITE(200631), t296895, uint32_t(3)); }); });
}
}
}
(void)({ const Value t296896 = q2_121266; ({ const Value t296897[] = {p_121264, t_121265, TX(14952), Value(5.3), made(SHAPE(1579), {Value((-1.0)), ({ const Value t296899 = ({ Value t296898 = made(SHAPE(3123), {TX(1261), TX(1442), TX(1237), TX(1179)}); element(t296898, get(q2_121266, NM(1128), SITE(200632))); }); truthy(t296899) ? t296899 : TX(1396); })})}; invoke(t296896, NM(2190), SITE(200633), t296897, uint32_t(5)); }); });
return undefined;
}
// over 189846
Value w22910(const Call& c) { (void)c;     Value p_121503 = c[0]; 
(void)({ const Value t297691 = p_121503; ({ const Value t297692[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t297691, NM(524), SITE(200995), t297692, uint32_t(5)); }); });
(void)({ const Value t297693 = p_121503; ({ const Value t297694[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t297693, NM(524), SITE(200996), t297694, uint32_t(5)); }); });
return undefined;
}
// village 189894
Value w22920(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18322), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18323), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18324), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w22921, "back", 3, {}, 2)), Value(function(w22922, "live", 3, {}, 2))});
}
// back 189973
Value w22934(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121554 = c.fn->held_()[0];  Value p_121555 = c[0]; Value w_121556 = c[1]; Value h4_121557 = c[2]; 
(void)({ const Value t297849[] = {p_121555, w_121556, h4_121557, ({ Obj* t297850 = object(3); copyInto(t297850, G.NIGHTFIELD_6615); t297850->put(NM(2514), Value(0.9)); t297850->put(NM(2515), Value(0.26)); Value{t297850}; })}; call(G.strip3_6610, undefined, t297849, uint32_t(4)); });
(void)({ const Value t297851[] = {p_121555, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1193), {Value(!truthy(({ Value t297853; t297853 = ({ const Value t297855 = ({ const Value t297854 = get(q2_121554, NM(267), SITE(201058)); if (t297854.none()) goto L297852; get(t297854, NM(116), SITE(201059)); }); if (t297855.none()) goto L297852; get(t297855, NM(100), SITE(201060)); }); L297852: t297853; })))})}; call(G.rail2_6586, undefined, t297851, uint32_t(5)); });
(void)({ const Value t297856[] = {p_121555, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6588, undefined, t297856, uint32_t(4)); });
for (Walk t297857(listed({Value(3.0), Value(3.22)})); t297857.next();) { Value a2_121558 = t297857.now();
(void)({ const Value t297858[] = {p_121555, a2_121558, Value(0.0), Value(0.0)}; call(G.hole4_6596, undefined, t297858, uint32_t(4)); });
}
return undefined;
}
// over 189989
Value w22936(const Call& c) { (void)c;     Value p_121563 = c[0]; Value t_121564 = c[1]; Value q3_121565 = c[2]; 
if (truthy(({ const Value t297879 = ({ const Value t297873 = q3_121565; ({ const Value t297874[] = {TX(15687), TX(3238)}; invoke(t297873, NM(4443), SITE(201066), t297874, uint32_t(2)); }); }); !truthy(t297879) ? t297879 : Value(equal(({ Value t297876; t297876 = ({ const Value t297878 = ({ const Value t297877 = get(q3_121565, NM(267), SITE(201067)); if (t297877.none()) goto L297875; get(t297877, NM(116), SITE(201068)); }); if (t297878.none()) goto L297875; get(t297878, NM(142), SITE(201069)); }); L297875: t297876; }), TX(3238))); }))) {
{
(void)({ const Value t297880 = p_121563; ({ const Value t297881[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t297880, NM(524), SITE(201070), t297881, uint32_t(6)); }); });
(void)({ const Value t297882 = p_121563; ({ const Value t297883[] = {Value(6.95), Value(0.8), Value(0.07), TX(17664), Value(0.0)}; invoke(t297882, NM(171), SITE(201071), t297883, uint32_t(5)); }); });
}
}
(void)({ const Value t297884 = p_121563; ({ const Value t297885[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t297884, NM(524), SITE(201072), t297885, uint32_t(5)); }); });
return undefined;
}
// function 190415
Value w23005(const Call& c) { (void)c;     Value p2_121771 = c[0]; 
(void)({ const Value t298405 = p2_121771; ({ const Value t298406[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t298405, NM(1137), SITE(201319), t298406, uint32_t(5)); }); });
(void)({ const Value t298407 = p2_121771; ({ const Value t298408[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t298407, NM(524), SITE(201320), t298408, uint32_t(5)); }); });
return undefined;
}
// function 190553
Value w23033(const Call& c) { Globals& G = *now_; (void)c;     Value p_121861 = c[0]; Value w_121862 = c[1]; Value h4_121863 = c[2]; Value q3_121864 = c[3]; 
(void)({ const Value t298653[] = {p_121861, Value((-0.1)), add(w_121862, Value(0.2)), add(h4_121863, Value(0.2)), TX(18476), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6540, undefined, t298653, uint32_t(8)); });
if (equal(get(q3_121864, NM(1128), SITE(201428)), TX(14830))) {
{
(void)({ const Value t298654 = p_121861; ({ const Value t298655[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_121863) * 0.24))}), listed({Value(1.12), Value((num(h4_121863) * 0.4))}), listed({Value(1.3), Value((num(h4_121863) * 0.62))}), listed({Value(1.46), Value((num(h4_121863) * 0.66))}), listed({Value(2.0), Value((num(h4_121863) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t298656 = p_121861; ({ const Value t298657[] = {Value(1.0), Value((num(h4_121863) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18477)}), listed({Value(1.0), TX(18478)})}; invoke(t298656, NM(127), SITE(201429), t298657, uint32_t(6)); }); }), G.INK22_6573, Value(0.012)}; invoke(t298654, NM(124), SITE(201430), t298655, uint32_t(4)); }); });
for (Walk t298658(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t298658.next();) { const Value t298659 = listOf(t298658.now()); Value x_121865 = element(t298659, 0.0); Value y_121866 = element(t298659, 1.0); Value u_121867 = element(t298659, 2.0); Value v_121868 = element(t298659, 3.0);
{
(void)({ const Value t298660 = p_121861; ({ const Value t298661[] = {listed({listed({x_121865, Value((num(h4_121863) * num(y_121866)))}), listed({add(x_121865, Value(0.035)), Value((num(h4_121863) * num(y_121866)))}), listed({add(u_121867, Value(0.1)), Value((num(h4_121863) * num(v_121868)))}), listed({u_121867, Value((num(h4_121863) * num(v_121868)))})}), TX(18479), Value(0.0)}; invoke(t298660, NM(124), SITE(201431), t298661, uint32_t(3)); }); });
(void)({ const Value t298662 = p_121861; ({ const Value t298663[] = {listed({x_121865, Value((num(h4_121863) * num(y_121866))), u_121867, Value((num(h4_121863) * num(v_121868)))}), TX(18480), Value(0.006)}; invoke(t298662, NM(117), SITE(201432), t298663, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t298664 = p_121861; ({ const Value t298665[] = {listed({listed({Value(1.08), Value((num(h4_121863) * 0.1))}), listed({Value(2.0), Value((num(h4_121863) * 0.1))}), listed({Value(2.0), Value((num(h4_121863) * 0.62))}), listed({Value(1.3), Value((num(h4_121863) * 0.62))})}), ({ const Value t298666 = p_121861; ({ const Value t298667[] = {Value(1.0), Value(0.0), Value(2.0), h4_121863, listed({Value(0.0), TX(18481)}), listed({Value(1.0), TX(18471)})}; invoke(t298666, NM(127), SITE(201433), t298667, uint32_t(6)); }); }), G.INK22_6573, Value(0.008)}; invoke(t298664, NM(124), SITE(201434), t298665, uint32_t(4)); }); });
(void)({ const Value t298668 = p_121861; ({ const Value t298669[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_121863) * 0.2)), TX(18466), G.INK22_6573, Value(0.02)}; invoke(t298668, NM(61), SITE(201435), t298669, uint32_t(7)); }); });
(void)({ const Value t298670 = p_121861; ({ const Value t298671[] = {TX(18174), Value(1.58), Value((num(h4_121863) * 0.3)), Value(0.17), TX(18482), TX(11), Value(500.0)}; invoke(t298670, NM(174), SITE(201436), t298671, uint32_t(7)); }); });
}
}
return undefined;
}
// live 190830
Value w23096(const Call& c) { Globals& G = *now_; (void)c;     Value p_122058 = c[0]; Value t_122059 = c[1]; Value q3_122060 = c[2]; 
double y_122061 = (num(get(q3_122060, NM(542), SITE(201649))) / 2.0); double d_122062 = (0.003 * num(({ const Value t299115[] = {Value((num(t_122059) * 1.4))}; call(G.sin12_6576, undefined, t299115, uint32_t(1)); })));
(void)f6775(p_122058, TX(4984), Value(0.16), Value((y_122061 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6626, NM(2219), SITE(201650)));
{ Box* i_122063 = box(Value(3.0));
for (bool t299116 = false;; t299116 = true) { if (t299116) { i_122063 = box(i_122063->v); (i_122063->v = Value((num(i_122063->v) - 1.0)));
 } if (!less(i_122063->v, Value(0.0), 3)) break;
(void)({ const Value t299117 = p_122058; ({ const Value t299118[] = {Value((0.4 - (num(i_122063->v) * 0.008))), Value((((y_122061 + 0.01) + (num(i_122063->v) * 0.02)) + d_122062)), Value(function(w23097, "", 1, {Value(reinterpret_cast<uint64_t>(i_122063), 0)}, 2)), Value((0.05 - (num(i_122063->v) * 0.035)))}; invoke(t299117, NM(664), SITE(201651), t299118, uint32_t(4)); }); });
} }
(void)f6775(p_122058, TX(5016), Value(0.66), Value(((y_122061 - 0.06) + d_122062)), Value(0.1), 1.0, ({ Obj* t299119 = object(2); copyInto(t299119, get(G.CUFF_6626, NM(2219), SITE(201652))); t299119->put(NM(370), Value((-1.0))); Value{t299119}; }));
return undefined;
}
// function 191008
Value w23131(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122169 = c.fn->held_()[0];  Value p2_122170 = c[0]; 
if (less(u_122169, Value(1.0), 0)) {
(void)({ const Value t299391 = p2_122170; ({ const Value t299392[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18590), G.INK22_6573, Value(0.004), Value(0.002)}; invoke(t299391, NM(61), SITE(201768), t299392, uint32_t(8)); }); });
}
return undefined;
}
// done 192776
Value w23446(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123053 = c.fn->held_()[0]; const Value extra2_123057 = c.fn->held_()[1];  Value r4_123060 = c[0]; 
Value was_123061 = get(self, NM(103), SITE(203785));
(void)({ const Value t301955 = ({ const Value t301953[] = {get(self, NM(103), SITE(203786)), TX(4763), get(c2_123053, NM(695), SITE(203787)), ({ Obj* t301954 = object(2); copyInto(t301954, r4_123060); copyInto(t301954, extra2_123057); Value{t301954}; })}; call(G.act2_8273, undefined, t301953, uint32_t(4)); }); set(self, NM(103), t301955, SITE(203788)); t301955; });
(void)({ const Value t301956 = self; ({ const Value t301957[] = {was_123061}; invoke(t301956, NM(2343), SITE(203789), t301957, uint32_t(1)); }); });
(void)({ const Value t301958 = self; ({ const Value t301959[] = {TX(4763), was_123061, get(self, NM(103), SITE(203790))}; invoke(t301958, NM(446), SITE(203791), t301959, uint32_t(3)); }); });
(void)({ const Value t301960 = self; invoke(t301960, NM(35), SITE(203792), nullptr, uint32_t(0)); });
return undefined;
}
// shelf 192920
Value w23479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123130 = c[0]; Value moves_123131 = c[1]; Value to2_123132 = c[2]; 
Value s2_123133 = get(self, NM(103), SITE(204174)); Value car3_123134 = ({ const Value t302257 = ({ const Value t302255 = get(s2_123133, NM(1508), SITE(204175)); ({ const Value t302256[] = {Value(function(w23480, "", 1, {}, 2))}; invoke(t302255, NM(208), SITE(204176), t302256, uint32_t(1)); }); }); truthy(t302257) ? t302257 : element(get(s2_123133, NM(1508), SITE(204177)), 0.0); }); Value l_123135 = ({ const Value t302263 = ({ const Value t302258 = global(NM(50), SITE(204178)); ({ const Value t302259[] = {({ const Value t302261 = ({ const Value t302260 = moves_123131; truthy(t302260) ? t302260 : Value(array()); }); ({ const Value t302262[] = {Value(function(w23481, "", 2, {}, 2)), Value(object())}; invoke(t302261, NM(132), SITE(204179), t302262, uint32_t(2)); }); })}; invoke(t302258, NM(71), SITE(204180), t302259, uint32_t(1)); }); }); ({ const Value t302264[] = {Value(function(w23482, "", 1, {}, 2))}; invoke(t302263, NM(70), SITE(204181), t302264, uint32_t(1)); }); }); Value b_123136 = get(get(self, NM(1898), SITE(204182)), NM(476), SITE(204183));
if (truthy(to2_123132)) {
(void)({ Value t302268 = get(b_123136, NM(105), SITE(204186)); ({ const Value t302267 = ({ const Value t302265 = global(NM(2604), SITE(204184)); ({ const Value t302266[] = {to2_123132}; invoke(t302265, NM(2605), SITE(204185), t302266, uint32_t(1)); }); }); set(t302268, NM(1127), t302267, SITE(204187)); t302267; }); });
} else {
(void)eraseName(get(b_123136, NM(105), SITE(204188)), NM(1127));
}
(void)({ const Value t302269 = b_123136; ({ const Value t302270[] = {TX(17595), (truthy(to2_123132) ? TX(14143) : TX(17792))}; invoke(t302269, NM(106), SITE(204189), t302270, uint32_t(2)); }); });
(void)({ const Value t302271 = get(self, NM(1898), SITE(204190)); ({ const Value t302272[] = {made(SHAPE(3257), {key7_123130, get(s2_123133, NM(2106), SITE(204191)), Value(({ Value t302275 = get(s2_123133, NM(2106), SITE(204192)); (num(t302275) - num(({ const Value t302273 = l_123135; ({ const Value t302274[] = {Value(function(w23483, "", 2, {}, 2)), Value(0.0)}; invoke(t302273, NM(132), SITE(204193), t302274, uint32_t(2)); }); }))); })), l_123135, ({ const Value t302279 = ({ Value t302277; t302277 = ({ const Value t302278 = get(s2_123133, NM(2175), SITE(204194)); if (t302278.none()) goto L302276; get(t302278, NM(12), SITE(204195)); }); L302276: t302277; }); truthy(t302279) ? t302279 : Value(0.0); }), ({ const Value t302281 = car3_123134; !truthy(t302281) ? t302281 : made(SHAPE(1199), {get(car3_123134, NM(495), SITE(204196)), ({ const Value t302280[] = {car3_123134}; call(G.coatOf2_5797, undefined, t302280, uint32_t(1)); })}); }), Value(function(w23484, "words", 1, {}, 2)), G.__2_6721})}; invoke(t302271, NM(716), SITE(204197), t302272, uint32_t(1)); }); });
return TX(18927);
}
// here 193131
Value w23589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123371 = c[0]; 
Value who3_123372 = ({ const Value t302999 = ({ Value t302998 = made(SHAPE(1187), {TX(3154)}); element(t302998, get(get(self, NM(636), SITE(204919)), NM(673), SITE(204920))); }); truthy(t302999) ? t302999 : get(get(self, NM(636), SITE(204921)), NM(673), SITE(204922)); }); Value heard_123373 = ({ const Value t303000 = get(v_123371, NM(2171), SITE(204923)); ({ const Value t303001[] = {Value(function(w23590, "", 1, {}, 2))}; invoke(t303000, NM(208), SITE(204924), t303001, uint32_t(1)); }); }); Value l_123375 = Value(array());
if (!truthy(heard_123373)) {
return TX(2);
}
for (Walk t303002(get(v_123371, NM(2171), SITE(204925))); t303002.next();) { Value g_123386 = t303002.now();
for (Walk t303003(get(g_123386, NM(2168), SITE(204926))); t303003.next();) { Value c2_123387 = t303003.now();
if (truthy(({ const Value t303004 = get(c2_123387, NM(1131), SITE(204927)); !truthy(t303004) ? t303004 : Value(equal(f23591(get(c2_123387, NM(1131), SITE(204928))), who3_123372)); }))) {
{
Value k_123388 = element(get(c2_123387, NM(1131), SITE(204929)), 0.0);
(void)({ const Value t303005 = l_123375; ({ const Value t303006[] = {({ Obj* t303007 = object(3); copyInto(t303007, c2_123387); t303007->put(NM(742), (!equal(k_123388, TX(1076)) ? get(c2_123387, NM(742), SITE(204930)) : (equal(who3_123372, TX(3154)) ? ({ const Value t303008 = get(c2_123387, NM(742), SITE(204931)); ({ const Value t303009[] = {regex(TX(19118), ""), TX(2)}; invoke(t303008, NM(1654), SITE(204932), t303009, uint32_t(2)); }); }) : (truthy(({ const Value t303010 = regex(TX(19120), ""); ({ const Value t303011[] = {get(c2_123387, NM(742), SITE(204933))}; invoke(t303010, NM(72), SITE(204934), t303011, uint32_t(1)); }); })) ? TX(19119) : TX(2))))); t303007->put(NM(2169), (equal(k_123388, TX(1076)) ? get(g_123386, NM(107), SITE(204935)) : (equal(k_123388, TX(4837)) ? glue({element(({ const Value t303012 = get(c2_123387, NM(2169), SITE(204936)); ({ const Value t303013[] = {TX(1)}; invoke(t303012, NM(20), SITE(204937), t303013, uint32_t(1)); }); }), 0.0), TX(19121)}) : (equal(k_123388, TX(4836)) ? element(({ const Value t303014 = get(c2_123387, NM(2169), SITE(204938)); ({ const Value t303015[] = {TX(3850)}; invoke(t303014, NM(20), SITE(204939), t303015, uint32_t(1)); }); }), 0.0) : (equal(k_123388, TX(3139)) ? glue({TX(19122), element(({ const Value t303016 = get(g_123386, NM(39), SITE(204940)); ({ const Value t303017[] = {TX(2883)}; invoke(t303016, NM(20), SITE(204941), t303017, uint32_t(1)); }); }), 0.0)}) : get(c2_123387, NM(2169), SITE(204942))))))); Value{t303007}; })}; invoke(t303005, NM(2), SITE(204943), t303006, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t303020 = ({ const Value t303018 = get(heard_123373, NM(2168), SITE(204944)); ({ const Value t303019[] = {Value(function(w23592, "", 1, {who3_123372}, 2))}; invoke(t303018, NM(70), SITE(204945), t303019, uint32_t(1)); }); }); set(heard_123373, NM(2168), t303020, SITE(204946)); t303020; });
if (equal(who3_123372, TX(3154))) {
(void)({ const Value t303023 = ({ const Value t303021 = get(v_123371, NM(2171), SITE(204947)); ({ const Value t303022[] = {Value(function(w23593, "", 1, {}, 2))}; invoke(t303021, NM(70), SITE(204948), t303022, uint32_t(1)); }); }); set(v_123371, NM(2171), t303023, SITE(204949)); t303023; });
}
(void)({ const Value t303024 = l_123375; ({ const Value t303025[] = {Value(function(w23594, "", 2, {}, 2))}; invoke(t303024, NM(78), SITE(204950), t303025, uint32_t(1)); }); });
Value name_123376 = ({ Value t303027; t303027 = element(({ const Value t303029 = ({ const Value t303028 = element(G.HANDS_5752, who3_123372); if (t303028.none()) goto L303026; get(t303028, NM(91), SITE(204951)); }); ({ const Value t303030[] = {TX(67)}; invoke(t303029, NM(20), SITE(204952), t303030, uint32_t(1)); }); }), 0.0); L303026: t303027; }); Value head6_123377 = (equal(who3_123372, TX(3154)) ? TX(19123) : glue({TX(19124), name_123376, TX(19125)})); Value text2_123378 = get(heard_123373, NM(39), SITE(204953)); Value risk_123379 = ({ Arr* t303031 = array(1); spread(t303031, ({ const Value t303032[] = {({ const Value t303035 = ({ const Value t303033 = l_123375; ({ const Value t303034[] = {Value(function(w23595, "", 1, {}, 2))}; invoke(t303033, NM(70), SITE(204954), t303034, uint32_t(1)); }); }); ({ const Value t303036[] = {Value(function(w23596, "", 1, {}, 2))}; invoke(t303035, NM(16), SITE(204955), t303036, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204956)), t303032, uint32_t(1)); })); Value{t303031}; }); Value once3_123380 = (!equal(who3_123372, TX(3154)) ? get(element(G.HANDS_5752, who3_123372), NM(49), SITE(204957)) : (equal(lengthOf(risk_123379, SITE(204958)), Value(1.0)) ? element(risk_123379, 0.0) : TX(2))); Value mine7_123381 = (truthy(({ const bool t303040 = equal(who3_123372, TX(3154)); !t303040 ? Value(t303040) : once3_123380; })) ? glue({TX(19126), ({ const Value t303037 = element(once3_123380, 0.0); invoke(t303037, NM(2193), SITE(204959), nullptr, uint32_t(0)); }), ({ const Value t303038 = once3_123380; ({ const Value t303039[] = {Value(1.0)}; invoke(t303038, NM(74), SITE(204960), t303039, uint32_t(1)); }); })}) : once3_123380);
if (truthy(({ const bool t303041 = equal(who3_123372, TX(3154)); !t303041 ? Value(t303041) : once3_123380; }))) {
{
for (Walk t303042(l_123375); t303042.next();) { Value c2_123395 = t303042.now();
if (equal(get(c2_123395, NM(742), SITE(204961)), once3_123380)) {
(void)({ const Value t303043 = TX(2); set(c2_123395, NM(742), t303043, SITE(204962)); t303043; });
}
}
}
}
Value first4_123382 = ({ const Value t303044 = l_123375; ({ const Value t303045[] = {Value(0.0), Value(5.0)}; invoke(t303044, NM(74), SITE(204963), t303045, uint32_t(2)); }); }); Value more8_123383 = ({ const Value t303046 = l_123375; ({ const Value t303047[] = {Value(5.0)}; invoke(t303046, NM(74), SITE(204964), t303047, uint32_t(1)); }); });
(void)({ const Value t303048 = TX(2); set(heard_123373, NM(39), t303048, SITE(204965)); t303048; });
(void)({ const Value t303049 = TX(19127); set(heard_123373, NM(107), t303049, SITE(204966)); t303049; });
return glue({TX(19128), ({ const Value t303050[] = {head6_123377}; call(G.h3_6720, undefined, t303050, uint32_t(1)); }), TX(18964), ({ const Value t303051[] = {text2_123378}; call(G.h3_6720, undefined, t303051, uint32_t(1)); }), TX(2803), (truthy(({ const Value t303053 = lengthOf(l_123375, SITE(204967)); !truthy(t303053) ? t303053 : mine7_123381; })) ? glue({TX(2861), ({ const Value t303052[] = {mine7_123381}; call(G.h3_6720, undefined, t303052, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t303055 = lengthOf(l_123375, SITE(204968)); truthy(t303055) ? t303055 : Value(equal(who3_123372, TX(3154))); })) ? TX(2) : glue({TX(19129), ({ const Value t303054[] = {name_123376}; call(G.h3_6720, undefined, t303054, uint32_t(1)); }), TX(19130)})), ({ const Value t303058 = ({ const Value t303056 = first4_123382; ({ const Value t303057[] = {Value(function(w23597, "", 1, {self}, 2))}; invoke(t303056, NM(16), SITE(204969), t303057, uint32_t(1)); }); }); ({ const Value t303059[] = {TX(2)}; invoke(t303058, NM(17), SITE(204970), t303059, uint32_t(1)); }); }), (truthy(lengthOf(more8_123383, SITE(204973))) ? ({ const Value t303060 = self; ({ const Value t303061[] = {glue({TX(19131), who3_123372}), TX(19132), Value(toStr(lengthOf(more8_123383, SITE(204971)))), TX(2), Value(function(w23598, "", 0, {more8_123383, self}, 2)), Value(true)}; invoke(t303060, NM(4474), SITE(204972), t303061, uint32_t(6)); }); }) : TX(2)), TX(2848)});
}
// curveOf 193398
Value w23642(const Call& c) { Globals& G = *now_; (void)c;     Value i_123476 = c[0]; 
Value t_123477 = ({ const Value t303384[] = {i_123476}; call(G.tuneOf_6769, undefined, t303384, uint32_t(1)); }); Value k_123478 = glue({get(t_123477, NM(2054), SITE(205278)), TX(254), get(t_123477, NM(2006), SITE(205279))});
Value s2_123479 = ({ const Value t303385 = G.store4_5144; ({ const Value t303386[] = {add(TX(14145), i_123476), null}; invoke(t303385, NM(75), SITE(205280), t303386, uint32_t(2)); }); });
return (truthy(({ const Value t303387 = s2_123479; !truthy(t303387) ? t303387 : Value(equal(get(s2_123479, NM(221), SITE(205282)), k_123478)); })) ? get(s2_123479, NM(2050), SITE(205281)) : null);
}
// foot7 194368
Value w23721(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t304071 = G.S43_6761; ({ const double t304070 = ({ double t304067 = G.byUp_6850; double t304068 = G.byDown_6851; Value t304069 = G.byPad_6852; Jmax(Jmax(Jmax(t304067, t304068), num(t304069)), G.byKey2_6853); }); set(t304071, NM(2137), Value(t304070), SITE(205946)); t304070; }); });
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
return undefined;
}
// nightOf 194539
Value w23747(const Call& c) { Globals& G = *now_; (void)c;     Value i_123616 = c[0]; 
Value q2_123617 = ({ Value t304163; t304163 = ({ const Value t304164 = G.panels_6888; if (t304164.none()) goto L304162; element(t304164, i_123616); }); L304162: t304163; }); Value c2_123618 = ({ const Value t304170 = ({ Value t304166; t304166 = ({ const Value t304168 = ({ const Value t304167 = q2_123617; if (t304167.none()) goto L304165; get(t304167, NM(100), SITE(206039)); }); ({ const Value t304169[] = {Value(function(w23748, "", 1, {}, 2))}; invoke(t304168, NM(208), SITE(206040), t304169, uint32_t(1)); }); }); L304165: t304166; }); truthy(t304170) ? t304170 : q2_123617; });
return made(SHAPE(3278), {({ const Value t304178 = (({ Value t304177 = ({ Value t304175; t304175 = ({ const Value t304176 = c2_123618; if (t304176.none()) goto L304174; get(t304176, NM(126), SITE(206043)); }); L304174: t304175; }); equal(t304177, ({ 0.0; undefined; })); }) ? ({ Value t304172; t304172 = ({ const Value t304173 = q2_123617; if (t304173.none()) goto L304171; get(t304173, NM(126), SITE(206041)); }); L304171: t304172; }) : get(c2_123618, NM(126), SITE(206042))); truthy(t304178) ? t304178 : null; }), ({ const Value t304188 = ({ const Value t304187 = ({ Value t304180; t304180 = ({ const Value t304182 = ({ const Value t304181 = c2_123618; if (t304181.none()) goto L304179; get(t304181, NM(2781), SITE(206044)); }); if (t304182.none()) goto L304179; element(t304182, 0.0); }); L304179: t304180; }); truthy(t304187) ? t304187 : ({ Value t304184; t304184 = ({ const Value t304186 = ({ const Value t304185 = q2_123617; if (t304185.none()) goto L304183; get(t304185, NM(2781), SITE(206045)); }); if (t304186.none()) goto L304183; element(t304186, 0.0); }); L304183: t304184; }); }); truthy(t304188) ? t304188 : null; })});
}
// burnable 194702
Value w23772(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6761, NM(1221), SITE(206197)), TX(52)) && equal(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6919, undefined, nullptr, uint32_t(0)))));
}
// noBack 194741
Value w23782(const Call& c) { Globals& G = *now_; (void)c;     Value t_123649 = c[0]; 
return Value(((((!!truthy(get(G.S43_6761, NM(1904), SITE(206218))) && equal(get(G.S43_6761, NM(1221), SITE(206219)), TX(52))) && equal(get(t_123649, NM(38), SITE(206220)), Value(0.0))) && !truthy(G.back5_6923)) && !truthy(({ const bool t304373 = equal(get(t_123649, NM(1912), SITE(206221)), Value(0.0)); !t304373 ? Value(t304373) : get(({ const Value t304372[] = {get(t_123649, NM(2622), SITE(206222))}; call(G.beams2_4548, undefined, t304372, uint32_t(1)); }), NM(159), SITE(206223)); }))));
}
// half5 195231
Value w23853(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_7000, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(206558))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(206559))) - 86.0))));
}
// function 195323
Value w23912(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_123819 = c.fn->held_()[0]; const Value m3_123818 = c.fn->held_()[1];  const Value t305014 = listOf(c[0]); Value g_123821 = element(t305014, 0.0); Value ks_123822 = element(t305014, 1.0); 
Value q2_123823 = ({ const Value t305019 = ({ const Value t305017 = ({ const Value t305015 = ks_123822; ({ const Value t305016[] = {Value(function(w23913, "", 1, {}, 2))}; invoke(t305015, NM(70), SITE(206800), t305016, uint32_t(1)); }); }); ({ const Value t305018[] = {Value(function(w23914, "", 1, {fr_123819, m3_123818}, 2))}; invoke(t305017, NM(16), SITE(206801), t305018, uint32_t(1)); }); }); ({ const Value t305020[] = {TX(2)}; invoke(t305019, NM(17), SITE(206802), t305020, uint32_t(1)); }); });
return ({ const Value t305021[] = {(equal(g_123821, TX(19419)) ? TX(2831) : g_123821), q2_123823}; call(G.group7_7010, undefined, t305021, uint32_t(2)); });
}
// function 195356
Value w23930(const Call& c) { Globals& G = *now_; (void)c;     Value k_123849 = c[0]; 
return ({ const Value t305157[] = {add(TX(19539), k_123849), (equal(k_123849, TX(1564)) ? TX(19540) : TX(19541)), listed({listed({Value(0.0), TX(19303)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19304)})}), Value((truthy(({ const Value t305158[] = {k_123849}; call(G.lively_327, undefined, t305158, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_123849, TX(1564)) ? TX(19542) : TX(19543))}; call(G.ask_7007, undefined, t305157, uint32_t(5)); });
}
// function 195848
Value w24022(const Call& c) { (void)c;   const Value v_123949 = c.fn->held_()[0];  Value x_123968 = c[0]; 
return Value(!equal(x_123968, v_123949));
}
// function 195858
Value w24023(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7061 = Value(0.0));
if (truthy(({ const Value t305891 = G.sheet9_6985; !truthy(t305891) ? t305891 : Value(!equal(G.sheet9_6985, TX(3248))); }))) {
(void)f6858(G.sheet9_6985, Value(true));
}
return undefined;
}
// function 195887
Value w24027(const Call& c) { Globals& G = *now_; (void)c;     Value e_123973 = c[0]; 
if (equal(get(get(e_123973, NM(3868), SITE(207527)), NM(80), SITE(207528)), TX(19730))) {
{
(void)({ const Value t305903 = G.drivers_5146; ({ const Value t305904[] = {get(get(e_123973, NM(3868), SITE(207529)), NM(114), SITE(207530))}; invoke(t305903, NM(3958), SITE(207531), t305904, uint32_t(1)); }); });
(void)f6861();
(void)f6858(G.sheet9_6985, Value(true));
}
}
return undefined;
}
// put7 196573
Value f24140(Value ch2_124090, Value low9_124085) { 
return (truthy(low9_124085) ? ({ const Value t306353 = ch2_124090; invoke(t306353, NM(2193), SITE(207939), nullptr, uint32_t(0)); }) : ch2_124090);
}
// across3 196613
Value w24160(const Call& c) { Globals& G = *now_; (void)c;     Value d_124116 = c[0]; 
return ({ const Value t306466 = ({ const Value t306460 = G.tour_7079; ({ const Value t306461[] = {TX(1396), d_124116}; invoke(t306460, NM(761), SITE(207991), t306461, uint32_t(2)); }); }); truthy(t306466) ? t306466 : ({ const Value t306465 = ({ const bool t306462 = equal(get(G.S43_6761, NM(603), SITE(207992)), TX(3062)); !t306462 ? Value(t306462) : call(G.still12_7145, undefined, nullptr, uint32_t(0)); }); !truthy(t306465) ? t306465 : Value(({ ({ const Value t306463 = G.tour_7079; ({ const Value t306464[] = {d_124116}; invoke(t306463, NM(2613), SITE(207993), t306464, uint32_t(1)); }); }); (true); })); }); });
}
// function 196649
Value w24173(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6964, undefined, nullptr, uint32_t(0));
}
// function 196668
Value w24192(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306502 = G.host4_6742; ({ const Value t306503[] = {TX(3365)}; invoke(t306502, NM(2528), SITE(208020), t306503, uint32_t(1)); }); });
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w19, "leafwork.js:28 function"},
{(const void*)f210, "bones.js:86 D11"},
{(const void*)w217, "bones.js:90 function"},
{(const void*)f364, "tells.js:9 burn"},
{(const void*)w472, "mould.js:41 fillRect"},
{(const void*)w473, "mould.js:43 function"},
{(const void*)w637, "germanyland.js:119 function"},
{(const void*)f686, "road.js:115 bend4"}, {(const void*)w686, "road.js:115 bend4"},
{(const void*)w765, "road.js:43 function"},
{(const void*)f781, "road.js:53 headingAt"},
{(const void*)f783, "road.js:175 find2"}, {(const void*)w783, "road.js:175 find2"},
{(const void*)f861, "roadcars.js:93 drawVehicle"},
{(const void*)f902, "roadlife.js:24 sketch"}, {(const void*)w902, "roadlife.js:24 sketch"},
{(const void*)w968, "figure.js:204 function"},
{(const void*)w978, "figure.js:207 pretzel"},
{(const void*)w1038, "figure.js:214 spraygun"},
{(const void*)w1119, "wildkin.js:20 veil"},
{(const void*)f1278, "restplace.js:39 show4"},
{(const void*)w1289, "restplace.js:43 function"},
{(const void*)w1294, "restplace.js:47 function"},
{(const void*)f1305, "restplace.js:63 tree"},
{(const void*)w1389, "stationlocal.js:90 when"},
{(const void*)g1460, "stationlocal.js:128 function"}, {(const void*)w1460, "stationlocal.js:128 function"},
{(const void*)w1545, "stationwild.js:19 function"},
{(const void*)g1604, "stationwild.js:48 function"}, {(const void*)w1604, "stationwild.js:48 function"},
{(const void*)f1670, "stationrest.js:14 back6"}, {(const void*)w1670, "stationrest.js:14 back6"},
{(const void*)w1696, "stationrest.js:54 function"},
{(const void*)g1758, "stationmoonrest.js:17 function"}, {(const void*)w1758, "stationmoonrest.js:17 function"},
{(const void*)g1800, "stationplays.js:22 takeIn"}, {(const void*)w1800, "stationplays.js:22 takeIn"},
{(const void*)g1804, "stationplays.js:26 pickup"}, {(const void*)w1804, "stationplays.js:26 pickup"},
{(const void*)f1908, "stationway.js:56 clear2"},
{(const void*)w1930, "africabeasts.js:95 function"},
{(const void*)f1991, "clouds.js:237 h4"}, {(const void*)w1991, "clouds.js:237 h4"},
{(const void*)w2024, "weather.js:263 function"},
{(const void*)f2092, "roadcut.js:48 lay5"},
{(const void*)f2324, "roadview.js:422 hi"},
{(const void*)f2411, "roadview.js:579 on14"},
{(const void*)w2418, "roadview.js:589 function"},
{(const void*)f2589, "roadview.js:206 dry6"}, {(const void*)w2589, "roadview.js:206 dry6"},
{(const void*)f2857, "nevadaland.js:89 Yb"},
{(const void*)f2929, "nevadalittles.js:192 ride4"},
{(const void*)w2932, "nevadacity.js:127 function"},
{(const void*)w2937, "nevadacity.js:132 function"},
{(const void*)f2947, "nevadacity.js:154 r4"}, {(const void*)w2947, "nevadacity.js:154 r4"},
{(const void*)f2954, "nevadacity.js:159 rail"},
{(const void*)f3023, "africaview.js:126 part3"},
{(const void*)f3047, "stalls.js:41 basket2"},
{(const void*)f3079, "asiaview.js:103 at19"},
{(const void*)f3248, "africaplaces.js:112 clayhouse"}, {(const void*)w3248, "africaplaces.js:112 clayhouse"},
{(const void*)f3334, "floridaplaces.js:79 ground8"},
{(const void*)f3337, "floridaplaces.js:91 bayblock"}, {(const void*)w3337, "floridaplaces.js:91 bayblock"},
{(const void*)w3406, "moontown.js:143 function"},
{(const void*)f3557, "mooncity.js:191 cave"}, {(const void*)w3557, "mooncity.js:191 cave"},
{(const void*)w3653, "moonlockview.js:89 function"},
{(const void*)w3821, "japantokyo.js:97 function"},
{(const void*)w3837, "japantokyo.js:135 function"},
{(const void*)w3903, "japantokyo.js:226 function"},
{(const void*)f3934, "japantowns.js:38 behindTown"},
{(const void*)f3978, "japansights.js:89 ledwall"}, {(const void*)w3978, "japansights.js:89 ledwall"},
{(const void*)f4081, "bridges.js:29 pier"},
{(const void*)f4098, "bridges.js:49 W9"},
{(const void*)f4114, "earth.js:47 wide4"},
{(const void*)w4152, "earth.js:82 function"},
{(const void*)w4159, "earth.js:85 function"},
{(const void*)f4389, "borewall.js:7 lit8"},
{(const void*)w4465, "sites.js:319 function"},
{(const void*)f4703, "form3.js:179 spread3"},
{(const void*)w4758, "houses.js:43 sheet"},
{(const void*)w4808, "storypeople.js:37 function"},
{(const void*)f4909, "gate.js:31 frame5"},
{(const void*)f4919, "lines.js:7 X"},
{(const void*)f4928, "lines.js:17 up6"},
{(const void*)f4931, "lines.js:26 s2"},
{(const void*)f4937, "tokyo.js:16 seg2"},
{(const void*)w5075, "solid.js:24 function"},
{(const void*)w5135, "solid.js:73 function"},
{(const void*)w5244, "solid.js:151 function"},
{(const void*)w5296, "moonview.js:39 function"},
{(const void*)f5447, "evening.js:10 verdict"},
{(const void*)w5458, "radio.js:24 function"},
{(const void*)w5481, "board.js:57 function"},
{(const void*)f5522, "tilt.js:5 turned2"},
{(const void*)f5547, "builder.js:30 on14"},
{(const void*)w5569, "builder.js:105 function"},
{(const void*)w5573, "builder.js:111 function"},
{(const void*)f5670, "story.js:562 cheese2"},
{(const void*)w5761, "career.js:181 function"},
{(const void*)w5814, "career.js:399 function"},
{(const void*)f5833, "career.js:435 offer"},
{(const void*)w5836, "career.js:441 function"},
{(const void*)w5879, "career.js:722 function"},
{(const void*)w5884, "career.js:724 function"},
{(const void*)w5921, "career.js:843 function"},
{(const void*)w6077, "shoprudy.js:53 function"},
{(const void*)f6231, "shopdrive.js:36 inG"},
{(const void*)w6406, "shopshed.js:193 function"},
{(const void*)f6453, "shopshed.js:250 x"},
{(const void*)w6497, "shopshed.js:280 function"},
{(const void*)w6515, "shopshed.js:301 function"},
{(const void*)w6523, "shoppaint.js:31 view"},
{(const void*)w6578, "shopacts.js:56 function"},
{(const void*)f6597, "shopacts.js:87 pipe4"}, {(const void*)w6597, "shopacts.js:87 pipe4"},
{(const void*)w6710, "shopbig.js:12 function"},
{(const void*)w6754, "shopfilm.js:51 function"},
{(const void*)w6755, "shopfilm.js:51 function"},
{(const void*)w6868, "main.js:544 function"},
{(const void*)w6941, "clocks.js:1 under"},
{(const void*)f7040, "draw.js:220 need3"},
{(const void*)w7043, "draw.js:221 function"},
{(const void*)w7049, "draw.js:230 roundel"},
{(const void*)w7088, "draw.js:277 function"},
{(const void*)w7217, "dials2.js:175 max"},
{(const void*)w7281, "dials2.js:339 live"},
{(const void*)w7288, "dials2.js:353 live"},
{(const void*)w7418, "dials.js:139 line"},
{(const void*)w7482, "dials.js:277 band"},
{(const void*)w7539, "dials.js:390 live"},
{(const void*)w7552, "dials.js:407 pos"},
{(const void*)w7596, "dials.js:446 function"},
{(const void*)f7691, "clocks.js:64 a2"},
{(const void*)w7698, "clocks.js:99 on"},
{(const void*)w7718, "clocks.js:213 function"},
{(const void*)w7766, "clocks.js:275 function"},
{(const void*)w7910, "motion.js:73 both"},
{(const void*)w7923, "motion.js:107 fields"},
{(const void*)w8042, "threewheel.js:36 function"},
{(const void*)w8045, "threewheel.js:44 rear"},
{(const void*)w8120, "traffic.js:130 back"},
{(const void*)w8235, "traffic.js:344 TR"},
{(const void*)w8366, "traffic.js:577 back"},
{(const void*)w8400, "traffic.js:634 lid"},
{(const void*)w8475, "eight.js:224 rear"},
{(const void*)w8539, "bodylight.js:6 run"},
{(const void*)w8566, "bones.js:36 HALF2"},
{(const void*)w8648, "carart.js:1473 function"},
{(const void*)w8669, "carart.js:1495 function"},
{(const void*)w8672, "carart.js:1497 function"},
{(const void*)w8719, "young.js:29 LIT2"},
{(const void*)w8784, "young.js:650 draw"},
{(const void*)w8792, "bikes.js:11 corner"},
{(const void*)w8806, "bikes.js:35 chain"},
{(const void*)w8833, "bikes.js:552 bonnet"},
{(const void*)w8861, "street.js:145 bonnet"},
{(const void*)w8871, "street.js:246 bonnet"},
{(const void*)w8948, "icons.js:298 dash"},
{(const void*)f8956, "icons.js:364 box11"},
{(const void*)w9079, "cars2.js:270 rear"},
{(const void*)w9089, "cars2.js:395 rear"},
{(const void*)w9090, "cars2.js:410 front"},
{(const void*)w9095, "groupc.js:3 screws"},
{(const void*)w9113, "groupc.js:117 bonnet"},
{(const void*)w9118, "groupc.js:185 bonnet"},
{(const void*)w9227, "room.js:33 round"},
{(const void*)w9515, "puff.js:3 make3"},
{(const void*)w9525, "shadows.js:10 function"},
{(const void*)w9629, "germanyview.js:126 schnucken"},
{(const void*)w9674, "germanydom.js:20 function"},
{(const void*)f9686, "germanydom.js:44 q2"}, {(const void*)w9686, "germanydom.js:44 q2"},
{(const void*)w9806, "germanystation.js:70 shop"},
{(const void*)w9853, "alpsview.js:50 redtrain"},
{(const void*)w10012, "germanysights.js:128 ruin"},
{(const void*)w10095, "germanyland.js:102 lookOf2"},
{(const void*)w10104, "germanyland.js:145 chemistAt"},
{(const void*)w10323, "roadcars.js:68 tuk"},
{(const void*)w10408, "roadfast.js:54 run"},
{(const void*)w10471, "roadknown.js:6 constructor"},
{(const void*)w10528, "roadroom.js:68 function"},
{(const void*)w10668, "traffic.js:66 takes"},
{(const void*)w10680, "traffic.js:94 function"},
{(const void*)w10723, "massif.js:10 peak"},
{(const void*)w10778, "roadage.js:81 function"},
{(const void*)w10857, "figure.js:5 ease3"},
{(const void*)w10929, "figure.js:81 hold"},
{(const void*)w10960, "figure.js:112 scratch"},
{(const void*)w11013, "wildkin.js:6 P6"},
{(const void*)w11068, "roadside.js:51 function"},
{(const void*)w11154, "stationroom.js:24 function"},
{(const void*)f11169, "stationroom.js:47 inside13"},
{(const void*)w11222, "roadstop.js:11 laneZ"},
{(const void*)w11297, "restplace.js:62 reach4"},
{(const void*)w11336, "stationwild.js:5 group3"},
{(const void*)w11449, "stationplays.js:127 function"},
{(const void*)w11528, "stationlife.js:110 loop"},
{(const void*)w11562, "stationlife.js:159 start"},
{(const void*)w11618, "stationlife.js:220 function"},
{(const void*)w11620, "stationlife.js:222 alone"},
{(const void*)w11702, "stationlife.js:267 flag"},
{(const void*)w11795, "shopthings.js:1 creeper"},
{(const void*)w11818, "shopthings.js:1 pan"},
{(const void*)w11950, "weather.js:54 blank"},
{(const void*)w11972, "weather.js:105 name"},
{(const void*)w12086, "wild.js:149 swarm"},
{(const void*)w12388, "roadpaint.js:13 piece"},
{(const void*)w12448, "roadview.js:46 gorge"},
{(const void*)w12474, "roadview.js:125 at"},
{(const void*)w12532, "alpssights.js:22 bell3"},
{(const void*)w12595, "alpsvillage.js:9 shape6"},
{(const void*)w12716, "alpsregions.js:41 function"},
{(const void*)w12842, "nevadaview.js:41 wands"},
{(const void*)w12856, "nevadaview.js:46 pinyon"},
{(const void*)w12958, "nevadaview.js:301 function"},
{(const void*)w13057, "nevadaregions.js:6 snowy5"},
{(const void*)w13113, "nevadasights.js:12 rooted"},
{(const void*)w13166, "nevadasights.js:68 castlepark"},
{(const void*)w13234, "nevadasights.js:146 function"},
{(const void*)w13292, "nevadalittles.js:51 campfire"},
{(const void*)w13377, "nevadalittles.js:154 digteam"},
{(const void*)w13436, "nevadacity.js:56 canalpalace"},
{(const void*)w13533, "africaplants.js:35 function"},
{(const void*)w13575, "africalittles.js:18 sackOf"},
{(const void*)w13672, "africalittles.js:98 function"},
{(const void*)w13720, "africaview.js:48 church"},
{(const void*)f13782, "stalls.js:17 up6"},
{(const void*)w13804, "africamarket.js:5 function"},
{(const void*)w14000, "asiaview.js:324 shrinerock"},
{(const void*)w14007, "asiaview.js:331 function"},
{(const void*)w14016, "asiaview.js:343 function"},
{(const void*)w14019, "asiaview.js:347 stall"},
{(const void*)w14070, "asiaview.js:462 shade"},
{(const void*)w14177, "asiaplaces.js:243 scooterpark"},
{(const void*)w14218, "africaplaces.js:124 beachhuts"},
{(const void*)w14223, "africaplaces.js:132 surfers"},
{(const void*)w14407, "asiabazaar.js:28 helmets"},
{(const void*)w14513, "floridaview.js:13 function"},
{(const void*)w14528, "floridaview.js:30 coco"},
{(const void*)f14605, "floridaview.js:203 rail_"},
{(const void*)w14650, "floridaview.js:256 flats"},
{(const void*)w14751, "floridaplaces.js:161 function"},
{(const void*)w14768, "floridaplaces.js:181 dunewalk"},
{(const void*)w14802, "floridaplaces.js:209 function"},
{(const void*)w14871, "floridaplaces.js:284 morningriders"},
{(const void*)w14948, "florida.js:65 function"},
{(const void*)w14949, "florida.js:67 species"},
{(const void*)w14989, "moonlock.js:23 rest"},
{(const void*)w15087, "moontown.js:16 function"},
{(const void*)w15093, "moontown.js:36 campus"},
{(const void*)w15152, "moontown.js:102 juggler"},
{(const void*)w15200, "mooncity.js:65 function"},
{(const void*)w15327, "moonsights.js:52 cablelayer"},
{(const void*)w15345, "moonstation.js:52 function"},
{(const void*)w15547, "japankit.js:187 fadeAt"},
{(const void*)w15555, "japantokyo.js:18 function"},
{(const void*)w15589, "japantokyo.js:156 function"},
{(const void*)w15591, "japantokyo.js:157 suburb"},
{(const void*)w15749, "japanlittles.js:52 jizo"},
{(const void*)w15761, "japanlittles.js:62 granny"},
{(const void*)w15782, "japanlittles.js:83 walkers"},
{(const void*)w15784, "japanlittles.js:85 vendrow"},
{(const void*)w15965, "track.js:72 atanh"},
{(const void*)w16050, "earth.js:50 A_"},
{(const void*)w16067, "gorge.js:63 function"},
{(const void*)f16111, "roofs.js:67 g2"},
{(const void*)w16214, "sites.js:15 function"},
{(const void*)w16263, "sites.js:74 seat"},
{(const void*)f16290, "sites.js:116 q2"},
{(const void*)w16293, "sites.js:122 runs3"},
{(const void*)w16328, "sites.js:153 curb"},
{(const void*)w16366, "sites.js:232 function"},
{(const void*)w16383, "sites.js:357 siteOf"},
{(const void*)w16390, "alive.js:10 list"},
{(const void*)w16394, "canyon.js:9 toFro2"},
{(const void*)w16398, "canyon.js:33 grey"},
{(const void*)w16410, "stop.js:58 function"},
{(const void*)w16430, "close.js:16 flower"},
{(const void*)w16446, "close.js:23 function"},
{(const void*)f16450, "close.js:27 at19"},
{(const void*)w16606, "moon.js:150 height"},
{(const void*)w16621, "moon.js:155 function"},
{(const void*)w16653, "moon.js:161 function"},
{(const void*)w16820, "loose.js:5 rnd2"},
{(const void*)w16865, "tokyo.js:12 cuts"},
{(const void*)f17023, "scene.js:207 pt"},
{(const void*)w17136, "scene.js:307 function"},
{(const void*)f17226, "scene.js:448 lat2"},
{(const void*)w17595, "others.js:47 function"},
{(const void*)w17628, "fall.js:40 draw"},
{(const void*)w17656, "view.js:5 canAhead"},
{(const void*)w17660, "view.js:9 stamp"},
{(const void*)w17718, "view.js:87 function"},
{(const void*)w17730, "view.js:107 gusts"},
{(const void*)w17737, "view.js:120 function"},
{(const void*)w17774, "cab.js:9 upright3"},
{(const void*)w17816, "cab.js:77 function"},
{(const void*)w18020, "scene.js:576 fold"},
{(const void*)w18070, "crash.js:32 start"},
{(const void*)w18071, "crash.js:33 function"},
{(const void*)f18126, "ride.js:47 X"},
{(const void*)w18245, "garage.js:16 chip2"},
{(const void*)w18311, "together.js:6 friend"},
{(const void*)w18328, "link.js:12 num5"},
{(const void*)w18346, "link.js:56 watch"},
{(const void*)w18410, "rivals.js:130 reach"},
{(const void*)w18623, "surroundlife.js:31 function"},
{(const void*)w18674, "surroundlife.js:85 function"},
{(const void*)w18691, "surroundlife.js:102 function"},
{(const void*)w18769, "surroundlife.js:185 function"},
{(const void*)w18799, "surroundlife.js:206 function"},
{(const void*)w18826, "surround.js:35 function"},
{(const void*)w18897, "surround.js:108 function"},
{(const void*)w18995, "surround.js:218 function"},
{(const void*)w19059, "station.js:37 warm"},
{(const void*)w19085, "station.js:99 function"},
{(const void*)f19186, "radio.js:53 F6"},
{(const void*)w19260, "announcer.js:94 function"},
{(const void*)w19271, "announcer.js:103 function"},
{(const void*)w19352, "stage.js:126 drums"},
{(const void*)w19383, "venue.js:34 id"},
{(const void*)w19510, "board.js:38 turn6"},
{(const void*)w19511, "board.js:39 function"},
{(const void*)w19568, "roadaid.js:11 clear"},
{(const void*)w19589, "plume.js:6 rand2"},
{(const void*)w19733, "tour.js:157 hard"},
{(const void*)w19817, "tilt.js:11 reset"},
{(const void*)w19841, "hello.js:21 constructor"},
{(const void*)w19995, "heat.js:39 function"},
{(const void*)w20018, "heat.js:97 function"},
{(const void*)w20272, "story.js:436 lines"},
{(const void*)w20307, "story.js:509 function"},
{(const void*)w20343, "career.js:22 shuffle"},
{(const void*)w20378, "career.js:191 added"},
{(const void*)w20488, "career.js:410 function"},
{(const void*)w20628, "career.js:571 look"},
{(const void*)w20874, "career.js:1037 function"},
{(const void*)w20890, "career.js:1051 function"},
{(const void*)w20903, "career.js:1055 function"},
{(const void*)w20946, "careerrun.js:25 race"},
{(const void*)w21024, "shoprudy.js:62 function"},
{(const void*)w21220, "shopollie.js:85 function"},
{(const void*)w21233, "shopollie.js:103 function"},
{(const void*)w21318, "shopollie.js:185 function"},
{(const void*)w21338, "shophome.js:1 HALF"},
{(const void*)w21357, "shophome.js:1 still"},
{(const void*)w21411, "shopdrive.js:68 function"},
{(const void*)w21505, "shophome.js:128 door3"},
{(const void*)w21529, "shophome.js:136 function"},
{(const void*)w21573, "shopshed.js:50 function"},
{(const void*)w21668, "shopshed.js:177 function"},
{(const void*)w21723, "shoplife.js:4 on10"},
{(const void*)w21822, "shoplife.js:47 function"},
{(const void*)w21871, "shopvoice.js:53 function"},
{(const void*)w21941, "shop.js:30 function"},
{(const void*)w22125, "shopdeal.js:83 function"},
{(const void*)w22295, "firstevening.js:7 st4"},
{(const void*)w22304, "firstevening.js:29 function"},
{(const void*)f22355, "firstevening.js:140 wob"},
{(const void*)w22422, "tin.js:16 function"},
{(const void*)w22457, "tin.js:90 draw"},
{(const void*)w22488, "lastweek.js:30 function"},
{(const void*)w22592, "weekcard.js:102 live"},
{(const void*)w22649, "weekcard.js:138 function"},
{(const void*)w22661, "weekcard.js:147 live"},
{(const void*)w22693, "weekcard.js:170 tint"},
{(const void*)w22709, "weekcard.js:180 doomshed"},
{(const void*)w22808, "storyart.js:63 live"},
{(const void*)w22910, "storyart.js:122 over"},
{(const void*)w22920, "storyart.js:128 village"},
{(const void*)w22934, "storyart.js:133 back"},
{(const void*)w22936, "storyart.js:134 over"},
{(const void*)w23005, "storyart.js:176 function"},
{(const void*)w23033, "storyart.js:189 function"},
{(const void*)w23096, "storyart.js:209 live"},
{(const void*)w23131, "storyart.js:220 function"},
{(const void*)w23446, "careerview.js:123 done"},
{(const void*)w23479, "careerview.js:156 shelf"},
{(const void*)w23589, "careerview.js:267 here"},
{(const void*)w23642, "main.js:45 curveOf"},
{(const void*)w23721, "main.js:265 foot7"},
{(const void*)w23747, "main.js:282 nightOf"},
{(const void*)w23772, "main.js:302 burnable"},
{(const void*)w23782, "main.js:305 noBack"},
{(const void*)w23853, "main.js:383 half5"},
{(const void*)w23912, "main.js:426 function"},
{(const void*)w23930, "main.js:434 function"},
{(const void*)w24022, "main.js:515 function"},
{(const void*)w24023, "main.js:516 function"},
{(const void*)w24027, "main.js:520 function"},
{(const void*)f24140, "main.js:624 put7"},
{(const void*)w24160, "main.js:634 across3"},
{(const void*)w24173, "main.js:638 function"},
{(const void*)w24192, "main.js:638 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
