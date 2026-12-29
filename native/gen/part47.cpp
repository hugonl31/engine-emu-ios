#include "game.hpp"
// keep4 8118
Value f81(Value cx_7009, Value cy_7010, Value l_7011, Box* y02_6994, Value leafy_6990) { 
return ({ const Value t813 = l_7011; ({ const Value t814[] = {Value(function(w82, "", 1, {cx_7009, cy_7010, Value(reinterpret_cast<uint64_t>(y02_6994), 0), leafy_6990}, 2))}; invoke(t813, NM(41), SITE(604), t814, uint32_t(1)); }); });
}
// art 8311
Value f92(Value K_7171, Value T4_7172, Value o_7173) { Globals& G = *now_; if (missing(o_7173)) o_7173 = Value(object()); 
Box* ox_7191 = box();
Box* P14_7192 = box();
const Value t902 = K_7171; needObject(t902); Value c2_7174 = get(t902, NM(110), SITE(635)); Value css11_7175 = get(t902, NM(198), SITE(636)); Value mixc14_7176 = get(t902, NM(199), SITE(637)); Value L2_7177 = get(t902, NM(154), SITE(638)); bool small9_7178 = !!truthy(get(T4_7172, NM(6), SITE(639))); double m3_7179 = ({ Value t904 = get(T4_7172, NM(200), SITE(640)); (num(t904) * num(({ const Value t903 = get(o_7173, NM(201), SITE(641)); truthy(t903) ? t903 : Value(1.0); }))); }); Value dir_7180 = ({ const Value t905 = get(o_7173, NM(96), SITE(642)); truthy(t905) ? t905 : Value(1.0); }); Value x_7181 = ({ Value t907 = (small9_7178 ? get(T4_7172, NM(0), SITE(643)) : get(T4_7172, NM(90), SITE(644))); add(t907, Value(((num(({ const Value t906 = get(o_7173, NM(202), SITE(645)); truthy(t906) ? t906 : Value(0.0); })) * m3_7179) * num(dir_7180)))); }); double y_7182 = ({ Value t909 = get(T4_7172, NM(33), SITE(646)); (num(t909) - (num(({ const Value t908 = get(o_7173, NM(203), SITE(647)); truthy(t908) ? t908 : Value(0.0); })) * m3_7179)); }); Value ink_7183 = ({ const Value t910 = get(T4_7172, NM(204), SITE(648)); truthy(t910) ? t910 : get(T4_7172, NM(205), SITE(649)); }); Value mat5_7184 = (small9_7178 ? get(T4_7172, NM(143), SITE(650)) : get(T4_7172, NM(206), SITE(651))); Value X_7185 = Value(function(w93, "X", 1, {x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180}, 2)); Value Y_7186 = Value(function(w94, "Y", 1, {Value(y_7182), Value(m3_7179)}, 2)); double w0_7187 = ((m3_7179 > 2.5) ? 1.0 : 0.7); bool edge5_7188 = (m3_7179 > 0.5); Value snow2_7189 = ({ const Value t911[] = {K_7171}; call(G.snowOn_280, undefined, t911, uint32_t(1)); }); Value col_7190 = Value(function(w95, "col", 1, {mat5_7184}, 2));
ox_7191->v = Value(0.0);
P14_7192->v = made(SHAPE(17), {Value(m3_7179), X_7185, Y_7186, dir_7180, col_7190, Value(function(w96, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7191), 0)}, 0)), ({ const Value t912[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7184, undefined, t912, uint32_t(1)); }), snow2_7189, get(T4_7172, NM(108), SITE(652)), c2_7174, Value(function(w97, "path", 1, {c2_7174, X_7185, Y_7186, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180, Value(y_7182)}, 0)), Value(function(w98, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), col_7190, c2_7174, Value(edge5_7188), ink_7183, Value(w0_7187), mat5_7184}, 0)), Value(function(w99, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7192), 0)}, 0)), Value(function(w100, "lines", 1, {ink_7183, Value(w0_7187), c2_7174, X_7185, Y_7186, col_7190, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180, Value(y_7182), mat5_7184}, 0)), Value(function(w101, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), Value(m3_7179)}, 0)), Value(function(w102, "disc", 4, {c2_7174, X_7185, Y_7186, Value(m3_7179), col_7190, Value(edge5_7188), ink_7183, Value(w0_7187), x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182), mat5_7184}, 0)), Value(function(w103, "oval", 5, {c2_7174, X_7185, Y_7186, Value(m3_7179), col_7190, Value(edge5_7188), ink_7183, Value(w0_7187), x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182), mat5_7184}, 0)), Value(function(w104, "roof", 1, {snow2_7189, mat5_7184}, 2)), Value(function(w105, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), css11_7175, L2_7177, c2_7174}, 0)), Value(function(w106, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7192), 0)}, 0)), Value(function(w107, "flood", 1, {L2_7177, Value(reinterpret_cast<uint64_t>(P14_7192), 0), c2_7174, Y_7186, css11_7175, Value(y_7182), Value(m3_7179)}, 0)), Value(function(w108, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), Value(m3_7179)}, 0)), Value(function(w109, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7192), 0)}, 0)), Value(function(w110, "panes", 8, {Value(m3_7179), X_7185, dir_7180, Y_7186, c2_7174, css11_7175, mixc14_7176, L2_7177, col_7190, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(y_7182), mat5_7184}, 0)), Value(function(w111, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), Value(m3_7179), css11_7175, L2_7177, c2_7174}, 0)), Value(function(w113, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7192), 0)}, 0)), Value(function(w115, "lamp", 2, {L2_7177, css11_7175, c2_7174, X_7185, Y_7186, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180, Value(y_7182)}, 0)), Value(function(w116, "lamps", 2, {L2_7177, X_7185, Y_7186, c2_7174, css11_7175, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180, Value(y_7182)}, 0)), Value(function(w118, "shine", 3, {L2_7177, c2_7174, X_7185, Y_7186, Value(m3_7179), css11_7175, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182)}, 0)), Value(function(w119, "smoke", 5, {K_7171, mixc14_7176, L2_7177, c2_7174, X_7185, Value(m3_7179), Y_7186, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182)}, 0)), Value(function(w120, "tree", 3, {Value(m3_7179), K_7171, c2_7174, X_7185, Y_7186, mat5_7184, col_7190, mixc14_7176, ink_7183, L2_7177, css11_7175, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182)}, 0)), Value(function(w122, "text", 4, {Value(m3_7179), c2_7174, K_7171, css11_7175, mixc14_7176, L2_7177, X_7185, Y_7186, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182)}, 0))});
return P14_7192->v;
}
Value w92(const Call& c) { (void)c;  return Value(f92(c[0], c[1], c[2])); }
// hold 9349
Value f145(Value K_7632, Value H6_7633, Value far6_7634, Value y02_7635, double keep4_7636, Value own8_7637, Value id_7638) { Globals& G = *now_; 
if ((keep4_7636 <= 0.04)) {
return undefined;
}
const Value t1728 = K_7632; needObject(t1728); Value c2_7639 = get(t1728, NM(110), SITE(1169)); Value css11_7640 = get(t1728, NM(198), SITE(1170)); Value mixc14_7641 = get(t1728, NM(199), SITE(1171)); Value L2_7642 = get(t1728, NM(154), SITE(1172)); Value PY_7643 = get(t1728, NM(269), SITE(1173)); Value box10_7644 = get(t1728, NM(212), SITE(1174)); Value right_7645 = get(t1728, NM(272), SITE(1175)); Value f3_7646 = get(t1728, NM(166), SITE(1176)); Value dz_7647 = get(t1728, NM(257), SITE(1177)); Value time_7648 = get(t1728, NM(105), SITE(1178)); Value land_7649 = get(t1728, NM(63), SITE(1179)); Value rough_7650 = ({ const Value t1729[] = {K_7632}; call(G.roughOf_336, undefined, t1729, uint32_t(1)); });
for (Walk t1730(get(land_7649, NM(303), SITE(1180))); t1730.next();) { Value R3_7651 = t1730.now();
{
if (((!truthy(R3_7651) || ({ Value t1731 = get(R3_7651, NM(88), SITE(1181)); less(t1731, Value((num(far6_7634) * 1.02)), 2); })) || less(get(R3_7651, NM(88), SITE(1182)), Value(16000.0), 1))) {
continue;
}
double base9_7652 = (2.0 * num(({ const Value t1732[] = {H6_7633, get(R3_7651, NM(88), SITE(1183))}; call(PY_7643, undefined, t1732, uint32_t(2)); }))); double grow3_7653 = (1.0 + (0.5 * num(rough_7650))); double shake_7654 = (num(rough_7650) * 1.6);
(void)({ const Value t1733 = c2_7639; invoke(t1733, NM(141), SITE(1184), nullptr, uint32_t(0)); });
(void)({ const Value t1734 = c2_7639; ({ const Value t1735[] = {Value((num(get(box10_7644, NM(0), SITE(1185))) - 4.0)), Value((num(y02_7635) - 2.0))}; invoke(t1734, NM(148), SITE(1186), t1735, uint32_t(2)); }); });
{ double i_7655 = 0.0;
for (; ({ double t1737 = i_7655; less(Value(t1737), get(R3_7651, NM(155), SITE(1187)), 0); }); (i_7655 = (i_7655 + 1.0))) {
{
Value x_7656 = ({ Value t1739 = get(R3_7651, NM(304), SITE(1188)); add(t1739, Value(({ double t1738 = i_7655; (t1738 * num(get(R3_7651, NM(305), SITE(1189)))); }))); }); double y_7657 = ({ double t1742 = (base9_7652 - num(({ Value t1740 = get(R3_7651, NM(207), SITE(1190)); element(t1740, i_7655); }))); (t1742 + (truthy(get(R3_7651, NM(229), SITE(1193))) ? ({ double t1741 = (num(get(R3_7651, NM(229), SITE(1191))) * num(f3_7646)); (t1741 / num(add(get(R3_7651, NM(88), SITE(1192)), dz_7647))); }) : 0.0)); });
(void)({ const Value t1743 = c2_7639; ({ const Value t1744[] = {x_7656, Value(({ double t1749 = (num(y02_7635) - 2.0); Jmax(t1749, num(({ Value t1748 = add(y02_7635, Value(((y_7657 - num(y02_7635)) * grow3_7653))); add(t1748, Value((truthy(shake_7654) ? (shake_7654 * num(({ const Value t1745[] = {id_7638, Value(3111.0), Value(({ double t1747 = (num(({ Value t1746 = get(R3_7651, NM(306), SITE(1194)); add(t1746, Value(i_7655)); })) * 1.7); (t1747 + (num(time_7648) * 0.8)); }))}; call(G.noise_30, undefined, t1745, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t1743, NM(147), SITE(1195), t1744, uint32_t(2)); }); });
}
} }
(void)({ const Value t1750 = c2_7639; ({ const Value t1751[] = {add(right_7645, Value(4.0)), Value((num(y02_7635) - 2.0))}; invoke(t1750, NM(147), SITE(1196), t1751, uint32_t(2)); }); });
(void)({ const Value t1752 = c2_7639; invoke(t1752, NM(146), SITE(1197), nullptr, uint32_t(0)); });
(void)({ const Value t1756 = ({ const Value t1753[] = {({ const Value t1754[] = {get(R3_7651, NM(156), SITE(1198)), ({ const Value t1755[] = {get(L2_7642, NM(63), SITE(1199)), own8_7637, get(L2_7642, NM(231), SITE(1200))}; call(mixc14_7641, undefined, t1755, uint32_t(3)); }), Value(0.3)}; call(mixc14_7641, undefined, t1754, uint32_t(3)); }), Value(keep4_7636)}; call(css11_7640, undefined, t1753, uint32_t(2)); }); set(c2_7639, NM(49), t1756, SITE(1201)); t1756; });
(void)({ const Value t1757 = c2_7639; invoke(t1757, NM(143), SITE(1202), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has8 10013
bool f169(double i_7886, Value N8_7872, Value land_7878, Value i0_7871, Value dx_7874, Value world_7879) { 
return ((less(Value(i_7886), N8_7872, 0) && less(({ const Value t2229 = land_7878; ({ const Value t2230[] = {Value((num(add(i0_7871, Value(i_7886))) * num(dx_7874)))}; invoke(t2229, NM(17), SITE(1497), t2230, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2231 = world_7879; ({ const Value t2232[] = {Value((num(add(i0_7871, Value(i_7886))) * num(dx_7874))), Value(function(w170, "", 1, {}, 2))}; invoke(t2231, NM(274), SITE(1498), t2232, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 10503
Value w185(const Call& c) { (void)c;   const double mid6_7988 = num(c.fn->held_()[0]); const double o_7989 = num(c.fn->held_()[1]); const double b_7990 = num(c.fn->held_()[2]);  Value d_8003 = c[0]; 
return listed({Value((mid6_7988 + ((num(d_8003) * o_7989) * 0.56))), Value(b_7990), Value((o_7989 * 0.13)), Value(15.0)});
}
// function 17110
Value w285(const Call& c) { (void)c;   const double a2_8897 = num(c.fn->held_()[0]); const Value b_8898 = c.fn->held_()[1];  Value t_8899 = c[0]; 
return Value((less(Value(a2_8897), element(t_8899, 1.0), 0) && less(b_8898, element(t_8899, 0.0), 1)));
}
// function 17123
Value w289(const Call& c) { (void)c;   const Value high4_8757 = c.fn->held_()[0]; const Value a2_8913 = c.fn->held_()[1]; const Value humps_8755 = c.fn->held_()[2]; const double m3_8746 = num(c.fn->held_()[3]); const Value X_8744 = c.fn->held_()[4]; const Value E2_8752 = c.fn->held_()[5]; const Value H6_8750 = c.fn->held_()[6]; const Value G15_8751 = c.fn->held_()[7];  Value u_8915 = c[0]; 
return Value(std::fabs(num(element(f281(add(a2_8913, u_8915), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 1.0))));
}
// function 17269
Value w318(const Call& c) { (void)c;   const Value L2_8730 = c.fn->held_()[0];  Value x2_8999 = c[0]; 
return Value(less(x2_8999, L2_8730, 0));
}
// gongs 23151
Value w594(const Call& c) { (void)c;   const Value tint4_10197 = c.fn->held_()[0]; const Value disc_10201 = c.fn->held_()[1]; const Value line8_10198 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4]; const Value area5_10200 = c.fn->held_()[5];   
(void)({ Value t7667 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f516(t7667, 0.03, ({ const Value t7666[] = {TX(413)}; call(tint4_10197, undefined, t7666, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7669 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f516(t7669, 0.03, ({ const Value t7668[] = {TX(413)}; call(tint4_10197, undefined, t7668, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)f515(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t7670[] = {TX(414)}; call(tint4_10197, undefined, t7670, uint32_t(1)); }), undefined, area5_10200);
{ double i_10256 = 0.0;
for (; (i_10256 < 4.0); (i_10256 = (i_10256 + 1.0))) {
(void)({ const Value t7672[] = {Value((0.2 + (i_10256 * 0.15))), Value(0.6), Value(0.065), ({ const Value t7673[] = {TX(415)}; call(tint4_10197, undefined, t7673, uint32_t(1)); })}; call(disc_10201, undefined, t7672, uint32_t(4)); });
} }
return undefined;
}
// box 23160
Value w598(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4];   
return ({ Value t7683 = add(element(S37_10202, 0.0), Value(0.12)); double t7684 = (num(y_10206) - 0.06); f515(t7683, Value(t7684), 0.42, 0.34, ({ const Value t7681[] = {({ const Value t7682 = get(o_10203, NM(131), SITE(5055)); truthy(t7682) ? t7682 : TX(417); })}; call(tint4_10197, undefined, t7681, uint32_t(1)); }), undefined, area5_10200); });
}
// function 27115
Value w732(const Call& c) { (void)c;     Value v_11432 = c[0]; 
return Value((num(v_11432) * 0.86));
}
// function 29626
Value w1021(const Call& c) { (void)c;     Value a2_12392 = c[0]; 
return get(a2_12392, NM(908), SITE(9972));
}
// function 29901
Value w1062(const Call& c) { (void)c;     Value a2_12486 = c[0]; 
return ({ const Value t16211 = a2_12486; ({ const Value t16212[] = {TX(780), Value(1.8), made(SHAPE(177), {Value(1.0)})}; invoke(t16211, NM(902), SITE(10358), t16212, uint32_t(3)); }); });
}
// function 29950
Value w1073(const Call& c) { (void)c;     Value b_12503 = c[0]; 
return ({ const Value t16338 = b_12503; ({ const Value t16339[] = {Value(1.0)}; invoke(t16338, NM(904), SITE(10436), t16339, uint32_t(1)); }); });
}
// function 30253
Value w1102(const Call& c) { (void)c;   const Value S37_12583 = c.fn->held_()[0];  Value r_12588 = c[0]; Value i_12589 = c[1]; 
return ({ const Value t17018 = r_12588; ({ const Value t17019[] = {Value(({ double t17020 = (num(get(S37_12583, NM(0), SITE(10922))) - 0.3); (t17020 - (num(i_12589) * 0.5)); })), Value((num(get(S37_12583, NM(88), SITE(10923))) - 0.06)), made(SHAPE(175), {Value(1.0)})}; invoke(t17018, NM(898), SITE(10924), t17019, uint32_t(3)); }); });
}
// function 30265
Value w1105(const Call& c) { (void)c;     Value r_12592 = c[0]; 
return Value(({ const double t17034 = 0.0; set(r_12592, NM(738), Value(t17034), SITE(10932)); t17034; }));
}
// function 30851
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12717 = c[0]; 
Value b_12718 = ({ const Value t18221 = S37_12717; ({ const Value t18222[] = {TX(920), add(get(S37_12717, NM(0), SITE(11772)), Value(0.8)), get(S37_12717, NM(88), SITE(11773))}; invoke(t18221, NM(907), SITE(11774), t18222, uint32_t(3)); }); }); Value k_12719 = ({ const Value t18223 = S37_12717; ({ const Value t18224[] = {TX(1144), null, made(SHAPE(236), {Value((num(element(get(S37_12717, NM(296), SITE(11775)), 0.0)) - 2.0)), Value((num(get(S37_12717, NM(88), SITE(11776))) - 0.05)), Value(2.0)})}; invoke(t18223, NM(901), SITE(11777), t18224, uint32_t(3)); }); }); Value l_12720 = ({ const Value t18225[] = {S37_12717, TX(674), Value(2.0), TX(32)}; call(G.group2_971, undefined, t18225, uint32_t(4)); });
(void)({ const Value t18226 = S37_12717; ({ const Value t18227[] = {({ const Value t18228 = S37_12717; ({ Arr* t18229 = array(1); spread(t18229, ({ const Value t18230 = l_12720; ({ const Value t18231[] = {Value(function(w1166, "", 2, {S37_12717}, 2))}; invoke(t18230, NM(41), SITE(11778), t18231, uint32_t(1)); }); })); const Value t18229r = invoke(t18228, NM(240), SITE(11779), t18229->a, uint32_t(t18229->n)); keep(t18229); t18229r; }); })}; invoke(t18226, NM(291), SITE(11780), t18227, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18232 = k_12719; ({ const Value t18233[] = {Value((num(get(S37_12717, NM(0), SITE(11781))) - 0.5)), get(S37_12717, NM(88), SITE(11782)), made(SHAPE(175), {Value(1.2)})}; invoke(t18232, NM(898), SITE(11783), t18233, uint32_t(3)); }); })});
(void)({ const Value t18234 = S37_12717; ({ const Value t18235[] = {TX(976), Value((-10.0)), element(l_12720, 0.0)}; invoke(t18234, NM(882), SITE(11784), t18235, uint32_t(3)); }); });
(void)({ const Value t18236 = S37_12717; ({ const Value t18237[] = {({ const Value t18238 = element(l_12720, 0.0); ({ const Value t18239[] = {TX(610), Value(8.0), made(SHAPE(204), {TX(49), Value((-1.0))})}; invoke(t18238, NM(902), SITE(11785), t18239, uint32_t(3)); }); })}; invoke(t18236, NM(291), SITE(11786), t18237, uint32_t(1)); }); });
(void)({ const Value t18240 = S37_12717; ({ const Value t18241[] = {({ const Value t18242 = element(l_12720, 1.0); ({ const Value t18243[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18242, NM(904), SITE(11787), t18243, uint32_t(2)); }); })}; invoke(t18240, NM(291), SITE(11788), t18241, uint32_t(1)); }); });
(void)({ const Value t18244 = S37_12717; ({ const Value t18245[] = {TX(1135), Value((-8.0)), k_12719}; invoke(t18244, NM(882), SITE(11789), t18245, uint32_t(3)); }); });
(void)({ const Value t18246 = S37_12717; ({ const Value t18247[] = {TX(957), Value((-10.0)), b_12718, Value(0.6)}; invoke(t18246, NM(882), SITE(11790), t18247, uint32_t(4)); }); });
(void)({ const double t18248 = 1.0; set(b_12718, NM(925), Value(t18248), SITE(11791)); t18248; });
(void)({ const double t18249 = 1.0; set(k_12719, NM(738), Value(t18249), SITE(11792)); t18249; });
(void)(co_await Each{({ const Value t18250 = S37_12717; ({ const Value t18251[] = {({ const Value t18252 = S37_12717; ({ const Value t18253[] = {Value(9.0), Value(15.0)}; invoke(t18252, NM(97), SITE(11793), t18253, uint32_t(2)); }); })}; invoke(t18250, NM(835), SITE(11794), t18251, uint32_t(1)); }); })});
(void)({ const double t18254 = 0.0; set(k_12719, NM(738), Value(t18254), SITE(11795)); t18254; });
(void)(co_await Each{({ const Value t18255 = S37_12717; ({ const Value t18256[] = {Value(function(w1167, "", 0, {S37_12717}, 2)), Value(5.0)}; invoke(t18255, NM(915), SITE(11796), t18256, uint32_t(2)); }); })});
(void)({ const Value t18257 = S37_12717; ({ const Value t18258[] = {TX(1135), Value((-8.0)), k_12719}; invoke(t18257, NM(882), SITE(11797), t18258, uint32_t(3)); }); });
(void)({ const Value t18259 = S37_12717; ({ const Value t18260[] = {({ const Value t18261 = element(l_12720, 0.0); ({ const Value t18262[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18261, NM(904), SITE(11798), t18262, uint32_t(2)); }); })}; invoke(t18259, NM(291), SITE(11799), t18260, uint32_t(1)); }); });
(void)({ const double t18263 = (-1.0); set(k_12719, NM(96), Value(t18263), SITE(11800)); t18263; });
(void)(co_await Each{({ const Value t18264 = k_12719; ({ const Value t18265[] = {Value((num(element(get(S37_12717, NM(296), SITE(11801)), 0.0)) - 3.0)), get(S37_12717, NM(88), SITE(11802)), made(SHAPE(175), {Value(3.0)})}; invoke(t18264, NM(898), SITE(11803), t18265, uint32_t(3)); }); })});
(void)({ const bool t18266 = true; set(k_12719, NM(908), Value(t18266), SITE(11804)); t18266; });
Value m3_12721 = ({ const Value t18267 = S37_12717; ({ const Value t18268[] = {TX(897), TX(32)}; invoke(t18267, NM(900), SITE(11805), t18268, uint32_t(2)); }); });
(void)({ const Value t18269 = TX(616); set(m3_12721, NM(10), t18269, SITE(11806)); t18269; });
(void)(co_await Each{({ const Value t18270 = m3_12721; ({ const Value t18271[] = {add(get(S37_12717, NM(0), SITE(11807)), Value(1.5)), get(S37_12717, NM(88), SITE(11808))}; invoke(t18270, NM(898), SITE(11809), t18271, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18272 = m3_12721; ({ const Value t18273[] = {TX(916), Value(2.0)}; invoke(t18272, NM(902), SITE(11810), t18273, uint32_t(2)); }); })});
(void)({ const double t18274 = 0.0; set(b_12718, NM(925), Value(t18274), SITE(11811)); t18274; });
(void)(co_await Each{({ const Value t18275 = m3_12721; ({ const Value t18276[] = {TX(617), Value(5.0)}; invoke(t18275, NM(902), SITE(11812), t18276, uint32_t(2)); }); })});
(void)({ const bool t18277 = true; set(b_12718, NM(908), Value(t18277), SITE(11813)); t18277; });
(void)(co_await Each{({ const Value t18278 = m3_12721; ({ const Value t18279[] = {Value(1.0)}; invoke(t18278, NM(904), SITE(11814), t18279, uint32_t(1)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30853
Value w1166(const Call& c) { (void)c;   const Value S37_12717 = c.fn->held_()[0];  Value a2_12722 = c[0]; Value i_12723 = c[1]; 
return ({ const Value t18280 = a2_12722; ({ const Value t18281[] = {({ Value t18282 = add(get(S37_12717, NM(0), SITE(11815)), Value(3.4)); add(t18282, Value((num(i_12723) * 0.8))); }), get(S37_12717, NM(88), SITE(11816))}; invoke(t18280, NM(898), SITE(11817), t18281, uint32_t(2)); }); });
}
// function 31194
Value w1204(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12809 = c.fn->held_()[0]; const Value k_12812 = c.fn->held_()[1]; const Value T4_12811 = c.fn->held_()[2];  Value i_12814 = c[0]; 
return ({ const Value t18835 = S37_12809; ({ const Value t18836[] = {k_12812, null, made(SHAPE(179), {({ Value t18837 = add(get(T4_12811, NM(0), SITE(12165)), Value(2.4)); add(t18837, Value((num(i_12814) * 0.5))); }), Value(({ double t18838 = (G.TZ_943 - 0.5); (t18838 + (num(i_12814) * 0.12)); })), Value((equal(k_12812, TX(987)) ? 0.8 : 0.85))})}; invoke(t18835, NM(901), SITE(12166), t18836, uint32_t(3)); }); });
}
// function 37303
Value w1479(const Call& c) { (void)c;     Value p_13866 = c[0]; 
return element(p_13866, 0.0);
}
// function 41487
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_14463 = c.fn->held_()[0]; const Value r12_14460 = c.fn->held_()[1]; const Value p_14450 = c.fn->held_()[2]; const Value q2_14451 = c.fn->held_()[3]; const Value r0_14459 = c.fn->held_()[4];  Value A3_14498 = c[0]; Value i_14499 = c[1]; 
Value B12_14500 = element(L2_14463, ({ Value t24923 = add(i_14499, Value(1.0)); Jmod(num(t24923), num(lengthOf(L2_14463, SITE(16362)))); }));
const Value t24924 = listOf(f1539(A3_14498, 1.0, r0_14459, r12_14460)); Value a0_14501 = element(t24924, 0.0); Value a1_14502 = element(t24924, 1.0); const Value t24925 = listOf(f1539(B12_14500, (-1.0), r0_14459, r12_14460)); Value b0_14503 = element(t24925, 0.0); Value b1_14504 = element(t24925, 1.0); Value am_14505 = f1540(A3_14498, 1.0); Value bm_14506 = f1540(B12_14500, (-1.0));
if (truthy(({ const Value t24926 = am_14505; !truthy(t24926) ? t24926 : bm_14506; }))) {
{
double t2_14523 = ({ Value t24927 = am_14505; f1541(t24927, a1_14502, bm_14506, b1_14504); });
if (((t2_14523 > 0.0) && (t2_14523 < 0.95))) {
{
(void)(a0_14501 = am_14505);
(void)(b0_14503 = bm_14506);
(void)(am_14505 = (bm_14506 = null));
}
}
}
}
Value ea_14507 = ({ const Value t24928 = am_14505; truthy(t24928) ? t24928 : a1_14502; }); Value eb_14508 = ({ const Value t24929 = bm_14506; truthy(t24929) ? t24929 : b1_14504; }); double ux_14509 = ({ Value t24930 = element(ea_14507, 0.0); (num(t24930) - num(element(a0_14501, 0.0))); }); double uy_14510 = ({ Value t24931 = element(ea_14507, 1.0); (num(t24931) - num(element(a0_14501, 1.0))); }); double t_14511 = ({ Value t24932 = a0_14501; f1541(t24932, ea_14507, b0_14503, eb_14508); }); bool one7_14512 = ((t_14511 > 0.0) && (t_14511 < 0.95));
if (one7_14512) {
(void)(a0_14501 = (b0_14503 = listed({add(element(a0_14501, 0.0), Value((ux_14509 * t_14511))), add(element(a0_14501, 1.0), Value((uy_14510 * t_14511)))})));
}
double w_14513 = ({ double t24935 = ({ Value t24933 = element(b1_14504, 0.0); (num(t24933) - num(element(a1_14502, 0.0))); }); Jhypot(t24935, ({ Value t24934 = element(b1_14504, 1.0); (num(t24934) - num(element(a1_14502, 1.0))); })); }); double c2_14514 = Jmin(0.09, (w_14513 * 0.22));
Value p0_14516 = ({ Value t24937 = a0_14501; f1543(t24937, ({ const Value t24936 = am_14505; truthy(t24936) ? t24936 : a1_14502; }), c2_14514); }); Value p1_14517 = f1543(a1_14502, ({ const Value t24938 = am_14505; truthy(t24938) ? t24938 : a0_14501; }), c2_14514); Value p2_14518 = f1543(b1_14504, ({ const Value t24939 = bm_14506; truthy(t24939) ? t24939 : b0_14503; }), c2_14514); Value p3_14519 = ({ Value t24941 = b0_14503; f1543(t24941, ({ const Value t24940 = bm_14506; truthy(t24940) ? t24940 : b1_14504; }), c2_14514); }); double g0_14520 = ({ double t24943 = ({ Value t24942 = element(a1_14502, 1.0); std::atan2(num(t24942), num(element(a1_14502, 0.0))); }); (t24943 + (c2_14514 / num(r12_14460))); }); double g1_14521 = ({ double t24945 = ({ Value t24944 = element(b1_14504, 1.0); std::atan2(num(t24944), num(element(b1_14504, 0.0))); }); (t24945 - (c2_14514 / num(r12_14460))); });
(void)({ const Value t24946 = p_14450; ({ Arr* t24947 = array(1); spread(t24947, p0_14516); const Value t24947r = invoke(t24946, NM(148), SITE(16363), t24947->a, uint32_t(t24947->n)); keep(t24947); t24947r; }); });
if (truthy(am_14505)) {
{
(void)({ const Value t24948 = p_14450; ({ Arr* t24949 = array(1); spread(t24949, ({ Value t24950 = am_14505; f1543(t24950, a0_14501, (c2_14514 * 0.5)); })); const Value t24949r = invoke(t24948, NM(147), SITE(16364), t24949->a, uint32_t(t24949->n)); keep(t24949); t24949r; }); });
(void)({ const Value t24951 = p_14450; ({ Arr* t24952 = array(2); spread(t24952, am_14505); spread(t24952, f1543(am_14505, a1_14502, (c2_14514 * 0.5))); const Value t24952r = invoke(t24951, NM(329), SITE(16365), t24952->a, uint32_t(t24952->n)); keep(t24952); t24952r; }); });
}
}
(void)({ const Value t24953 = p_14450; ({ Arr* t24954 = array(1); spread(t24954, p1_14517); const Value t24954r = invoke(t24953, NM(147), SITE(16366), t24954->a, uint32_t(t24954->n)); keep(t24954); t24954r; }); });
(void)({ const Value t24955 = p_14450; ({ Arr* t24956 = array(3); spread(t24956, a1_14502); t24956->push(Value((num(r12_14460) * std::cos(g0_14520)))); t24956->push(Value((num(r12_14460) * std::sin(g0_14520)))); const Value t24956r = invoke(t24955, NM(329), SITE(16367), t24956->a, uint32_t(t24956->n)); keep(t24956); t24956r; }); });
double d_14522 = (g1_14521 - g0_14520);
while ((d_14522 < 0.0)) {
(void)(d_14522 = ({ double t24957 = d_14522; (t24957 + G.TAU21_1139); }));
}
if ((d_14522 < 2.0)) {
(void)({ const Value t24958 = p_14450; ({ const Value t24959[] = {Value(0.0), Value(0.0), r12_14460, Value(g0_14520), Value((g0_14520 + d_14522))}; invoke(t24958, NM(158), SITE(16368), t24959, uint32_t(5)); }); });
}
(void)({ const Value t24960 = p_14450; ({ Arr* t24961 = array(2); spread(t24961, b1_14504); spread(t24961, p2_14518); const Value t24961r = invoke(t24960, NM(329), SITE(16369), t24961->a, uint32_t(t24961->n)); keep(t24961); t24961r; }); });
if (truthy(bm_14506)) {
{
(void)({ const Value t24962 = p_14450; ({ Arr* t24963 = array(1); spread(t24963, f1543(bm_14506, b1_14504, (c2_14514 * 0.5))); const Value t24963r = invoke(t24962, NM(147), SITE(16370), t24963->a, uint32_t(t24963->n)); keep(t24963); t24963r; }); });
(void)({ const Value t24964 = p_14450; ({ Arr* t24965 = array(2); spread(t24965, bm_14506); spread(t24965, ({ Value t24966 = bm_14506; f1543(t24966, b0_14503, (c2_14514 * 0.5)); })); const Value t24965r = invoke(t24964, NM(329), SITE(16371), t24965->a, uint32_t(t24965->n)); keep(t24965); t24965r; }); });
}
}
(void)({ const Value t24967 = p_14450; ({ Arr* t24968 = array(1); spread(t24968, p3_14519); const Value t24968r = invoke(t24967, NM(147), SITE(16372), t24968->a, uint32_t(t24968->n)); keep(t24968); t24968r; }); });
if (one7_14512) {
(void)({ const Value t24969 = p_14450; ({ Arr* t24970 = array(2); spread(t24970, a0_14501); spread(t24970, p0_14516); const Value t24970r = invoke(t24969, NM(329), SITE(16373), t24970->a, uint32_t(t24970->n)); keep(t24970); t24970r; }); });
} else {
{
Value k_14529 = ({ Value t24971 = b0_14503; f1543(t24971, a0_14501, c2_14514); }); Value h4_14530 = ({ Value t24972 = a0_14501; f1543(t24972, b0_14503, c2_14514); });
(void)({ const Value t24973 = p_14450; ({ Arr* t24974 = array(2); spread(t24974, b0_14503); spread(t24974, k_14529); const Value t24974r = invoke(t24973, NM(329), SITE(16374), t24974->a, uint32_t(t24974->n)); keep(t24974); t24974r; }); });
(void)({ const Value t24975 = p_14450; ({ Arr* t24976 = array(1); spread(t24976, h4_14530); const Value t24976r = invoke(t24975, NM(147), SITE(16375), t24976->a, uint32_t(t24976->n)); keep(t24976); t24976r; }); });
(void)({ const Value t24977 = p_14450; ({ Arr* t24978 = array(2); spread(t24978, a0_14501); spread(t24978, p0_14516); const Value t24978r = invoke(t24977, NM(329), SITE(16376), t24978->a, uint32_t(t24978->n)); keep(t24978); t24978r; }); });
}
}
(void)({ const Value t24979 = p_14450; invoke(t24979, NM(146), SITE(16377), nullptr, uint32_t(0)); });
if ((less(lengthOf(L2_14463, SITE(16378)), Value(14.0), 2) || (Jmod(num(i_14499), 2.0) == 0.0))) {
{
(void)({ const Value t24980 = q2_14451; ({ Arr* t24981 = array(1); spread(t24981, f1538(A3_14498, Value(0.15), Value(0.0))); const Value t24981r = invoke(t24980, NM(148), SITE(16379), t24981->a, uint32_t(t24981->n)); keep(t24981); t24981r; }); });
(void)({ const Value t24982 = q2_14451; ({ Arr* t24983 = array(1); spread(t24983, f1538(A3_14498, Value(0.95), get(A3_14498, NM(620), SITE(16380)))); const Value t24983r = invoke(t24982, NM(147), SITE(16381), t24983->a, uint32_t(t24983->n)); keep(t24983); t24983r; }); });
}
}
return undefined;
}
// wash4 41996
Value f1600(Value q2_14844, double al_14845, Value ctx_14749, Value topL_14780, Value footL_14781, Value P14_14766, Value o_14754, Value rgb8_14787, Value lum2_14770, Value base9_14777) { if (missing(al_14845)) al_14845 = 1.0; 
Value g_14846 = ({ const Value t25715 = ctx_14749; ({ const Value t25716[] = {Value(0.0), topL_14780, Value(0.0), footL_14781}; invoke(t25715, NM(233), SITE(16929), t25716, uint32_t(4)); }); }); double z_14847 = (truthy(get(P14_14766, NM(1088), SITE(16930))) ? 0.55 : 1.0);
for (Walk t25717(({ Arr* t25719 = array(8); spread(t25719, (truthy(get(o_14754, NM(1015), SITE(16931))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t25719->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t25719->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t25719->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t25719->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t25719->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t25719->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t25719->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t25719}; })); t25717.next();) { const Value t25718 = listOf(t25717.now()); Value t_14848 = element(t25718, 0.0); Value w_14849 = element(t25718, 1.0); Value v_14850 = element(t25718, 2.0);
(void)({ const Value t25720 = g_14846; ({ const Value t25721[] = {t_14848, (truthy(w_14849) ? glue({TX(75), rgb8_14787, TX(25), Value(({ double t25722 = (num(v_14850) * z_14847); (t25722 * (less(lum2_14770, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(76)}) : glue({TX(245), v_14850, TX(76)}))}; invoke(t25720, NM(234), SITE(16932), t25721, uint32_t(2)); }); });
}
(void)({ const double t25723 = (num(base9_14777) * al_14845); set(ctx_14749, NM(163), Value(t25723), SITE(16933)); t25723; });
(void)({ const Value t25724 = g_14846; set(ctx_14749, NM(49), t25724, SITE(16934)); t25724; });
(void)({ const Value t25725 = ctx_14749; ({ const Value t25726[] = {q2_14844}; invoke(t25725, NM(143), SITE(16935), t25726, uint32_t(1)); }); });
return undefined;
}
// lay2 42003
Value f1601(Value m3_14851, double f3_14852, Value ctx_14749, Value base9_14777, Value o_14754, Value P14_14766, Value sun_14771, Value lum2_14770) { Globals& G = *now_; 
(void)({ const Value t25727 = ctx_14749; invoke(t25727, NM(54), SITE(16936), nullptr, uint32_t(0)); });
(void)({ const Value t25728 = TX(1481); set(ctx_14749, NM(1089), t25728, SITE(16937)); t25728; });
(void)({ const Value t25729 = ctx_14749; ({ const Value t25730[] = {Value(1.0), Value((-1.0))}; invoke(t25729, NM(137), SITE(16938), t25730, uint32_t(2)); }); });
(void)({ const double t25731 = (num(base9_14777) * f3_14852); set(ctx_14749, NM(163), Value(t25731), SITE(16939)); t25731; });
(void)({ const Value t25732 = ctx_14749; ({ const Value t25733[] = {(truthy(({ const Value t25736 = get(o_14754, NM(1015), SITE(16943)); !truthy(t25736) ? t25736 : Value(!truthy(get(P14_14766, NM(1088), SITE(16944)))); })) ? ({ const Value t25734[] = {get(m3_14851, NM(289), SITE(16940)), ({ const Value t25735[] = {get(P14_14766, NM(110), SITE(16941)), TX(1482), Value(0.86)}; call(G.mix4_1170, undefined, t25735, uint32_t(3)); })}; call(G.tinted_1156, undefined, t25734, uint32_t(2)); }) : get(m3_14851, NM(289), SITE(16942))), get(m3_14851, NM(0), SITE(16945)), Value((-num(get(m3_14851, NM(33), SITE(16946))))), get(m3_14851, NM(30), SITE(16947)), get(m3_14851, NM(167), SITE(16948))}; invoke(t25732, NM(164), SITE(16949), t25733, uint32_t(5)); }); });
(void)({ const double t25740 = ({ double t25739 = ({ double t25738 = (num(base9_14777) * f3_14852); (t25738 * Jmin(1.0, (num(({ const Value t25737[] = {sun_14771}; call(G.lumOf_1178, undefined, t25737, uint32_t(1)); })) * 1.05))); }); (t25739 * (truthy(get(P14_14766, NM(1088), SITE(16950))) ? 0.45 : 1.0)); }); set(ctx_14749, NM(163), Value(t25740), SITE(16951)); t25740; });
(void)({ const Value t25741 = ctx_14749; ({ const Value t25742[] = {(truthy(({ const Value t25747 = ({ const Value t25746 = ({ const Value t25745 = get(o_14754, NM(1015), SITE(16955)); !truthy(t25745) ? t25745 : Value(less(lum2_14770, Value(0.06), 3)); }); !truthy(t25746) ? t25746 : Value(less(lum2_14770, Value(0.8), 0)); }); !truthy(t25747) ? t25747 : Value(!truthy(get(P14_14766, NM(1022), SITE(16956)))); })) ? ({ const Value t25743[] = {get(m3_14851, NM(241), SITE(16952)), ({ const Value t25744[] = {get(P14_14766, NM(110), SITE(16953))}; call(G.vivid_1176, undefined, t25744, uint32_t(1)); })}; call(G.tinted_1156, undefined, t25743, uint32_t(2)); }) : get(m3_14851, NM(241), SITE(16954))), get(m3_14851, NM(0), SITE(16957)), Value((-num(get(m3_14851, NM(33), SITE(16958))))), get(m3_14851, NM(30), SITE(16959)), get(m3_14851, NM(167), SITE(16960))}; invoke(t25741, NM(164), SITE(16961), t25742, uint32_t(5)); }); });
if (truthy(get(m3_14851, NM(1007), SITE(16962)))) {
(void)({ const Value t25748 = ctx_14749; ({ const Value t25749[] = {get(m3_14851, NM(1007), SITE(16963)), get(m3_14851, NM(0), SITE(16964)), Value((-num(get(m3_14851, NM(33), SITE(16965))))), get(m3_14851, NM(30), SITE(16966)), get(m3_14851, NM(167), SITE(16967))}; invoke(t25748, NM(164), SITE(16968), t25749, uint32_t(5)); }); });
}
(void)({ const Value t25750 = ctx_14749; invoke(t25750, NM(61), SITE(16969), nullptr, uint32_t(0)); });
return undefined;
}
// function 49433
Value w1760(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const Value m3_16302 = c.fn->held_()[1]; const Value lit6_16429 = c.fn->held_()[2]; const Value dip2_16314 = c.fn->held_()[3]; const Value c2_16291 = c.fn->held_()[4]; const Value PX_16295 = c.fn->held_()[5]; const Value z_16301 = c.fn->held_()[6]; const Value PY_16296 = c.fn->held_()[7]; const Value world_16297 = c.fn->held_()[8];  Value X_16430 = c[0]; Value t_16431 = c[1]; Value i_16432 = c[2]; 
Value u_16433 = ({ const Value t29416[] = {sd_16312, Value(1022.0), i_16432}; call(G.hash_29, undefined, t29416, uint32_t(3)); }); Value g_16434 = ({ const Value t29417[] = {sd_16312, Value(1023.0), i_16432}; call(G.hash_29, undefined, t29417, uint32_t(3)); }); double l_16435 = (0.7 + (1.9 * num(g_16434))); const Value t29418 = listOf(f1758(X_16430, Value((num(t_16431) * (0.25 + (0.65 * num(u_16433))))), PX_16295, z_16301, m3_16302, PY_16296, world_16297)); Value x_16436 = element(t29418, 0.0); Value y_16437 = element(t29418, 1.0); double wd_16438 = ({ double t29419 = ((0.05 + (0.16 * num(u_16433))) * num(m3_16302)); (t29419 * (truthy(lit6_16429) ? (-0.8) : 1.0)); }); double lean5_16439 = ((({ double t29420 = (-num(dip2_16314)); (t29420 + ((num(g_16434) - 0.5) * 0.35)); }) * l_16435) * num(m3_16302));
(void)({ const Value t29421 = c2_16291; ({ const Value t29422[] = {x_16436, y_16437}; invoke(t29421, NM(148), SITE(19064), t29422, uint32_t(2)); }); });
(void)({ const Value t29423 = c2_16291; ({ const Value t29424[] = {add(add(x_16436, Value(wd_16438)), Value((lean5_16439 * 0.4))), add(y_16437, Value(((l_16435 * 0.42) * num(m3_16302))))}; invoke(t29423, NM(147), SITE(19065), t29424, uint32_t(2)); }); });
(void)({ const Value t29425 = c2_16291; ({ const Value t29426[] = {add(x_16436, Value(lean5_16439)), add(y_16437, Value((l_16435 * num(m3_16302))))}; invoke(t29425, NM(147), SITE(19066), t29426, uint32_t(2)); }); });
(void)({ const Value t29427 = c2_16291; ({ const Value t29428[] = {add(x_16436, Value((lean5_16439 * 0.4))), add(y_16437, Value(((l_16435 * 0.45) * num(m3_16302))))}; invoke(t29427, NM(147), SITE(19067), t29428, uint32_t(2)); }); });
(void)({ const Value t29429 = c2_16291; invoke(t29429, NM(146), SITE(19068), nullptr, uint32_t(0)); });
return undefined;
}
// g 50036
double f1814(Value X_16845, Value t_16811) { 
return f1813(X_16845, 7.0, t_16811);
}
Value w1814(const Call& c) { (void)c; const Value t_16811 = c.fn->held_()[0]; return Value(f1814(c[0], t_16811)); }
// function 50197
Value w1853(const Call& c) { (void)c;     Value q2_17014 = c[0]; 
return Value(less(get(q2_17014, NM(485), SITE(19659)), Value(0.02), 1));
}
// function 50823
Value w1902(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_17266 = c.fn->held_()[0]; const Value own__17264 = c.fn->held_()[1]; const Value sun9_17228 = c.fn->held_()[2]; const Value sun2_17227 = c.fn->held_()[3]; const Value L2_17236 = c.fn->held_()[4]; const Value az_17204 = c.fn->held_()[5]; const Value angle_17198 = c.fn->held_()[6]; const Value el2_17200 = c.fn->held_()[7]; const double fog_17216 = num(c.fn->held_()[8]); const Value deck4_17238 = c.fn->held_()[9]; const Value rain2_17206 = c.fn->held_()[10]; const double low9_17217 = num(c.fn->held_()[11]); const double cw_17269 = num(c.fn->held_()[12]); const Value mood_17245 = c.fn->held_()[13]; const Value half5_17201 = c.fn->held_()[14]; const double D9_17197 = num(c.fn->held_()[15]);  Value x_17430 = c[0]; Value ve_17431 = c[1]; Value lay2_17432 = c[2]; 
(void)f1888(x_17430, one7_17266, 0.0, own__17264, az_17204, angle_17198, D9_17197);
Value s2_17433 = f1889(0.0, ({ const Value t31072[] = {ve_17431, Value(0.5), Value(45.0)}; call(G.clamp_25, undefined, t31072, uint32_t(3)); }), one7_17266); Value src_17434 = (truthy(lay2_17432) ? sun9_17228 : sun2_17227); Value F6_17435 = element(get(L2_17236, NM(1187), SITE(19980)), lay2_17432);
double da_17436 = ({ double t31074 = std::fabs((num(az_17204) - num(({ const Value t31073[] = {x_17430}; call(angle_17198, undefined, t31073, uint32_t(1)); })))); Jmod(t31074, G.TAU30_1469); });
if ((da_17436 > M_PI)) {
(void)(da_17436 = ({ double t31075 = G.TAU30_1469; (t31075 - da_17436); }));
}
double c2_17437 = (0.5 + (0.5 * std::cos(da_17436))); double k_17438 = (num(F6_17435) * (0.24 + ((0.76 * c2_17437) * c2_17437))); Value day_2_17439 = ({ const Value t31076[] = {el2_17200, Value(1.0), Value(12.0)}; call(G.ease_28, undefined, t31076, uint32_t(3)); }); Value a1_17440 = ({ const Value t31077[] = {element(src_17434, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp_25, undefined, t31077, uint32_t(3)); }); Value b1_17441 = ({ const Value t31078[] = {element(src_17434, 2.0), Value(0.0), Value(0.11)}; call(G.clamp_25, undefined, t31078, uint32_t(3)); }); double fl_17442 = (1.0 - fog_17216);
double dusk4_17443 = (1.0 - num(day_2_17439)); Value under10_17444 = listed({Value(({ Value t31083 = ({ Value t31082 = element(s2_17433, 0.0); add(t31082, Value(((({ double t31081 = ({ double t31079 = (0.045 * num(day_2_17439)); (t31079 * (1.0 - (0.9 * num(deck4_17238)))); }); (t31081 - (((0.055 * dusk4_17443) * (1.0 - k_17438)) * num(({ const Value t31080[] = {el2_17200, Value((-7.0)), Value((-2.0))}; call(G.ease_28, undefined, t31080, uint32_t(3)); })))); }) + (0.075 * k_17438)) * fl_17442))); }); (num(t31083) - (0.05 * num(rain2_17206))); })), ({ const Value t31084[] = {Value((num(element(s2_17433, 1.0)) * 0.5)), Value((num(a1_17440) * 0.6)), Value(((0.72 * k_17438) * fl_17442))}; call(G.mix_26, undefined, t31084, uint32_t(3)); }), ({ const Value t31085[] = {Value(((num(element(s2_17433, 2.0)) * 0.5) - 0.004)), Value((num(b1_17441) * 0.56)), Value(((0.7 * k_17438) * fl_17442))}; call(G.mix_26, undefined, t31085, uint32_t(3)); })}); Value rim4_17445 = listed({({ Value t31088 = element(s2_17433, 0.0); add(t31088, Value((({ double t31087 = (({ double t31086 = (0.115 * num(day_2_17439)); (t31086 * (1.0 - (0.55 * num(deck4_17238)))); }) + (0.135 * k_17438)); (t31087 + (0.02 * num(get(L2_17236, NM(299), SITE(19981))))); }) * fl_17442))); }), ({ const Value t31089[] = {Value((num(element(s2_17433, 1.0)) * 0.4)), Value((num(a1_17440) * 0.7)), Value((((0.82 * k_17438) * fl_17442) + (((0.25 * num(day_2_17439)) * low9_17217) * fl_17442)))}; call(G.mix_26, undefined, t31089, uint32_t(3)); }), ({ const Value t31090[] = {Value((num(element(s2_17433, 2.0)) * 0.35)), Value((num(b1_17441) * 0.76)), Value((((0.82 * k_17438) * fl_17442) + (((0.25 * num(day_2_17439)) * low9_17217) * fl_17442)))}; call(G.mix_26, undefined, t31090, uint32_t(3)); })});
if ((cw_17269 < 0.01)) {
return listed({({ Arr* t31091 = array(1); spread(t31091, under10_17444); const Value t31091r = call(G.rgb2_1479, undefined, t31091->a, uint32_t(t31091->n)); keep(t31091); t31091r; }), ({ Arr* t31092 = array(1); spread(t31092, rim4_17445); const Value t31092r = call(G.rgb2_1479, undefined, t31092->a, uint32_t(t31092->n)); keep(t31092); t31092r; })});
}
double hu_17446 = (({ Value t31097 = ({ Value t31095 = ({ const Value t31093[] = {Value(4.0), Value((truthy(lay2_17432) ? 54.0 : 62.0)), ({ const Value t31094[] = {el2_17200, Value((truthy(lay2_17432) ? (-5.0) : (-3.0))), Value((truthy(lay2_17432) ? 3.0 : 4.0))}; call(G.ease_28, undefined, t31094, uint32_t(3)); })}; call(G.mix_26, undefined, t31093, uint32_t(3)); }); add(t31095, Value((8.0 * num(mood_17245)))); }); (num(t31097) - (12.0 * num(({ const Value t31096[] = {Value((-num(half5_17201))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t31096, uint32_t(3)); })))); }) * D9_17197); double C4_17447 = ((0.05 + (0.088 * k_17438)) * (truthy(lay2_17432) ? 0.82 : 1.0)); double g_17448 = (cw_17269 * num(({ const Value t31098[] = {Value(k_17438), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t31098, uint32_t(3)); }))); double l0_17449 = ((Jmax(num(element(s2_17433, 0.0)), 0.3) - 0.13) + (0.05 * k_17438)); Value l1_17450 = ({ const Value t31099[] = {element(s2_17433, 0.0), Value(Jmin(0.82, ({ Value t31101 = add(element(s2_17433, 0.0), Value(0.2)); Jmax(num(t31101), (0.6 + (0.1 * num(({ const Value t31100[] = {el2_17200, Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t31100, uint32_t(3)); }))))); }))), Value(k_17438)}; call(G.mix_26, undefined, t31099, uint32_t(3)); });
return listed({({ const Value t31102[] = {({ const Value t31103[] = {element(under10_17444, 0.0), Value(l0_17449), Value(g_17448)}; call(G.mix_26, undefined, t31103, uint32_t(3)); }), ({ const Value t31104[] = {element(under10_17444, 1.0), Value(((num(element(s2_17433, 1.0)) * 0.5) + 0.012)), Value(g_17448)}; call(G.mix_26, undefined, t31104, uint32_t(3)); }), ({ const Value t31105[] = {element(under10_17444, 2.0), Value(((num(element(s2_17433, 2.0)) * 0.35) - 0.022)), Value(g_17448)}; call(G.mix_26, undefined, t31105, uint32_t(3)); })}; call(G.rgb2_1479, undefined, t31102, uint32_t(3)); }), ({ const Value t31106[] = {({ const Value t31107[] = {element(rim4_17445, 0.0), l1_17450, Value(g_17448)}; call(G.mix_26, undefined, t31107, uint32_t(3)); }), ({ const Value t31108[] = {element(rim4_17445, 1.0), Value((C4_17447 * std::cos(hu_17446))), Value(g_17448)}; call(G.mix_26, undefined, t31108, uint32_t(3)); }), ({ const Value t31109[] = {element(rim4_17445, 2.0), Value((C4_17447 * std::sin(hu_17446))), Value(g_17448)}; call(G.mix_26, undefined, t31109, uint32_t(3)); })}; call(G.rgb2_1479, undefined, t31106, uint32_t(3)); })});
}
// sunLines 51167
Value f1911(Value K_17570) { Globals& G = *now_; 
double d_17571 = ({ Value t31273 = get(get(get(K_17570, NM(295), SITE(20083)), NM(230), SITE(20084)), NM(301), SITE(20085)); (num(t31273) - num(get(K_17570, NM(296), SITE(20086)))); });
(void)(d_17571 = ({ double t31276 = d_17571; (t31276 - ({ double t31275 = G.TAU31_1527; (t31275 * Jround(({ double t31274 = d_17571; (t31274 / G.TAU31_1527); }))); })); }));
Value el2_17572 = get(get(get(K_17570, NM(295), SITE(20087)), NM(230), SITE(20088)), NM(298), SITE(20089)); double co_17573 = std::cos(d_17571); double near13_17574 = (Jsign(({ const double t31277 = co_17573; truthy(t31277) ? t31277 : 1.0; })) * Jmax(0.04, std::fabs(co_17573)));
return made(SHAPE(338), {({ Value t31281 = ({ Value t31279 = get(get(K_17570, NM(212), SITE(20090)), NM(0), SITE(20091)); add(t31279, Value((({ Value t31278 = get(K_17570, NM(272), SITE(20092)); (num(t31278) - num(get(get(K_17570, NM(212), SITE(20093)), NM(0), SITE(20094)))); }) / 2.0))); }); add(t31281, Value((({ Value t31280 = get(K_17570, NM(166), SITE(20095)); (num(t31280) * std::sin(d_17571)); }) / near13_17574))); }), Value(({ Value t31284 = get(K_17570, NM(587), SITE(20096)); (num(t31284) - (({ Value t31283 = get(K_17570, NM(166), SITE(20097)); (num(t31283) * std::tan(num(({ const Value t31282[] = {el2_17572, Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t31282, uint32_t(3)); })))); }) / near13_17574)); })), Value((near13_17574 * std::cos(num(el2_17572)))), el2_17572});
}
// dim10 53068
Value f1973(Value o_18386, Box* tone3_17811, Value z_18357, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
return ({ const Value t33826[] = {({ const Value t33827[] = {f2174(z_18357, ({ const Value t33828 = L2_17771->v; ({ const Value t33829[] = {o_18386}; invoke(t33828, NM(237), SITE(21792), t33829, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(21793)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(21794)))))))}; call(G.mixc_1468, undefined, t33827, uint32_t(3)); })}; call(G.css_1467, undefined, t33826, uint32_t(1)); });
}
// tone 54295
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18992 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19003 = c[0]; 
return ({ const Value t35723[] = {({ const Value t35724[] = {f2174(z_18992, ({ const Value t35725 = L2_17771->v; ({ const Value t35726[] = {v2_19003}; invoke(t35725, NM(237), SITE(22920), t35726, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22921)), Value((0.35 * num(get(L2_17771->v, NM(189), SITE(22922)))))}; call(G.mixc_1468, undefined, t35724, uint32_t(3)); })}; call(G.css_1467, undefined, t35723, uint32_t(1)); });
}
// rail2 54764
Value f2085(Value a2_19206, Value b_19207, Value z__19208, Value up__19209, Value alpha_19210, Value tip2_19211, Box* X02_17846, Box* X12_17847, Box* f3_17735, Box* dz_17727, Box* c2_17714, Box* along3_17920, Box* PX_17750, Box* PY_17751, Value world_17716, Box* L2_17771, Box* pale2_17806, Box* smear_17812, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
(void)(a2_19206 = Value(Jmax(num(a2_19206), num(X02_17846->v))));
(void)(b_19207 = Value(Jmin(num(b_19207), num(X12_17847->v))));
if (({ Value t36211 = b_19207; less(t36211, a2_19206, 2); })) {
return undefined;
}
Value zf_19212 = (equal(Value(kindOf(z__19208)), TX(98)) ? z__19208 : Value(function(w2086, "", 0, {z__19208}, 2))); Value z_19213 = ({ const Value t36212[] = {Value((num(({ Value t36213 = a2_19206; add(t36213, b_19207); })) / 2.0))}; call(zf_19212, undefined, t36212, uint32_t(1)); }); Value up6_19214 = up__19209; double m3_19216 = (num(f3_17735->v) / num(add(z_19213, dz_17727->v)));
(void)({ const Value t36214 = c2_17714->v; invoke(t36214, NM(141), SITE(23187), nullptr, uint32_t(0)); });
Value XS_19217 = ({ Value t36215 = a2_19206; f2055(t36215, b_19207, Value(3.0)); }); double n3_19218 = (num(lengthOf(XS_19217, SITE(23188))) - 1.0);
{ double i_19222 = 0.0;
for (; (i_19222 <= n3_19218); (i_19222 = (i_19222 + 1.0))) {
{
Value X_19223 = element(XS_19217, i_19222);
(void)({ const Value t36217 = c2_17714->v; const Value t36218 = element(t36217, (truthy(i_19222) ? TX(89) : TX(90))); ({ const Value t36219[] = {f2154(X_19223, ({ const Value t36220[] = {X_19223}; call(zf_19212, undefined, t36220, uint32_t(1)); }), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ double t36225 = (num(({ Value t36223 = ({ const Value t36221 = world_17716; ({ const Value t36222[] = {X_19223}; invoke(t36221, NM(344), SITE(23189), t36222, uint32_t(1)); }); }); add(t36223, Value(f2087(X_19223, up__19209, tip2_19211))); })) - 0.16); f2155(Value(t36225), ({ const Value t36224[] = {X_19223}; call(zf_19212, undefined, t36224, uint32_t(1)); }), yh_17747, H0_17744, f3_17735, dz_17727); }))}; call(t36218, t36217, t36219, uint32_t(2)); }); });
}
} }
Value steel_19219 = ({ const Value t36226[] = {({ const Value t36227 = L2_17771->v; ({ const Value t36228[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36227, NM(237), SITE(23190), t36228, uint32_t(1)); }); }), pale2_17806->v, Value(0.3)}; call(G.mixc_1468, undefined, t36226, uint32_t(3)); });
(void)({ Value t36232 = c2_17714->v; ({ const Value t36231 = ({ const Value t36229[] = {({ const Value t36230[] = {steel_19219, G.BLACK7_1546, Value(0.22)}; call(G.mixc_1468, undefined, t36230, uint32_t(3)); }), alpha_19210}; call(G.css_1467, undefined, t36229, uint32_t(2)); }); set(t36232, NM(140), t36231, SITE(23191)); t36231; }); });
(void)({ const double t36233 = Jmax(1.2, (0.31 * m3_19216)); set(c2_17714->v, NM(144), Value(t36233), SITE(23192)); t36233; });
(void)({ const Value t36234 = c2_17714->v; invoke(t36234, NM(145), SITE(23193), nullptr, uint32_t(0)); });
if ((m3_19216 > 5.0)) {
{
(void)({ Value t36237 = c2_17714->v; ({ const Value t36236 = ({ const Value t36235[] = {steel_19219, alpha_19210}; call(G.css_1467, undefined, t36235, uint32_t(2)); }); set(t36237, NM(140), t36236, SITE(23194)); t36236; }); });
(void)({ const Value t36238 = c2_17714->v; invoke(t36238, NM(54), SITE(23195), nullptr, uint32_t(0)); });
for (Walk t36239(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36239.next();) { const Value t36240 = listOf(t36239.now()); Value e_19224 = element(t36240, 0.0); Value w2_19225 = element(t36240, 1.0);
{
(void)({ const Value t36241 = c2_17714->v; ({ const Value t36242[] = {Value(0.0), Value((num(e_19224) * m3_19216))}; invoke(t36241, NM(165), SITE(23196), t36242, uint32_t(2)); }); });
(void)({ Value t36244 = c2_17714->v; ({ const double t36243 = (num(w2_19225) * m3_19216); set(t36244, NM(144), Value(t36243), SITE(23197)); t36243; }); });
(void)({ const Value t36245 = c2_17714->v; invoke(t36245, NM(145), SITE(23198), nullptr, uint32_t(0)); });
(void)({ const Value t36246 = c2_17714->v; ({ const Value t36247[] = {Value(0.0), Value(((-num(e_19224)) * m3_19216))}; invoke(t36246, NM(165), SITE(23199), t36247, uint32_t(2)); }); });
}
}
(void)({ const Value t36248 = c2_17714->v; invoke(t36248, NM(61), SITE(23200), nullptr, uint32_t(0)); });
}
}
double fade2_19220 = (1.0 - num(({ const Value t36249[] = {Value((num(smear_17812->v) / 2.2))}; call(G.clamp_25, undefined, t36249, uint32_t(1)); })));
if ((fade2_19220 > 0.03)) {
{
(void)({ const Value t36250 = c2_17714->v; invoke(t36250, NM(141), SITE(23201), nullptr, uint32_t(0)); });
{ double X_19226 = (std::ceil((num(a2_19206) / 4.0)) * 4.0);
for (; ({ double t36252 = X_19226; less(Value(t36252), b_19207, 0); }); (void)(X_19226 = (X_19226 + 4.0))) {
{
Value H6_19227 = ({ const Value t36253 = world_17716; ({ const Value t36254[] = {Value(X_19226)}; invoke(t36253, NM(344), SITE(23202), t36254, uint32_t(1)); }); }); Value x_19228 = ({ double t36256 = X_19226; f2154(Value(t36256), ({ const Value t36255[] = {Value(X_19226)}; call(zf_19212, undefined, t36255, uint32_t(1)); }), carX_17745, s2_17737, f3_17735, dz_17727); });
(void)({ const Value t36257 = c2_17714->v; ({ const Value t36258[] = {x_19228, Value(f2155(H6_19227, ({ const Value t36259[] = {Value(X_19226)}; call(zf_19212, undefined, t36259, uint32_t(1)); }), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36257, NM(148), SITE(23203), t36258, uint32_t(2)); }); });
(void)({ const Value t36260 = c2_17714->v; ({ const Value t36261[] = {x_19228, Value(({ Value t36263 = add(H6_19227, Value(Jmax(0.0, f2087(Value(X_19226), up__19209, tip2_19211)))); f2155(t36263, ({ const Value t36262[] = {Value(X_19226)}; call(zf_19212, undefined, t36262, uint32_t(1)); }), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t36260, NM(147), SITE(23204), t36261, uint32_t(2)); }); });
}
} }
(void)({ Value t36269 = c2_17714->v; ({ const Value t36268 = ({ const Value t36264[] = {({ const Value t36265[] = {({ const Value t36266 = L2_17771->v; ({ const Value t36267[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36266, NM(237), SITE(23205), t36267, uint32_t(1)); }); }), pale2_17806->v, Value(0.25)}; call(G.mixc_1468, undefined, t36265, uint32_t(3)); }), Value((num(alpha_19210) * fade2_19220))}; call(G.css_1467, undefined, t36264, uint32_t(2)); }); set(t36269, NM(140), t36268, SITE(23206)); t36268; }); });
(void)({ const double t36270 = Jmax(0.8, (0.1 * m3_19216)); set(c2_17714->v, NM(144), Value(t36270), SITE(23207)); t36270; });
(void)({ const Value t36271 = c2_17714->v; invoke(t36271, NM(145), SITE(23208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2085(const Call& c) { (void)c; Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17716 = c.fn->held_()[8]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2085(c[0], c[1], c[2], c[3], c[4], c[5], X02_17846, X12_17847, f3_17735, dz_17727, c2_17714, along3_17920, PX_17750, PY_17751, world_17716, L2_17771, pale2_17806, smear_17812, carX_17745, s2_17737, yh_17747, H0_17744)); }
// veh_ 55263
Value f2124(Value o_19477, Value z_19478, Value H6_19479, Value beam2_19480, Box* f3_17735, Box* dz_17727, Value world_17716, Box* tone3_17811, Box* L2_17771, Box* airy2_17809, Box* pale2_17806, Box* time_17729, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* mo_17721, Box* need3_17779, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* facing_17758, Box* sunX_17756, Box* w_17719, Box* near13_17854, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; if (missing(beam2_19480)) beam2_19480 = Value(less(f2165(o_19477, L2_17771, world_17716, need3_17779), Value(0.5), 1)); 
double m3_19481 = (num(f3_17735->v) / num(add(z_19478, dz_17727->v))); double kin4_19482 = (less(z_19478, Value(52.0), 1) ? 0.0 : f1919(world_17716, get(o_19477, NM(64), SITE(23678)))); Value own__19484 = f2125(get(o_19477, NM(237), SITE(23679)), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742); Value ink_19486 = ({ const Value t37027[] = {f2126(({ const Value t37028[] = {own__19484, f2125(TX(1547), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.edgeOf_1593, undefined, t37028, uint32_t(2)); }), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.95)}; call(G.css_1467, undefined, t37027, uint32_t(2)); }); Value metal_19487 = ({ const Value t37029[] = {f2126(({ const Value t37030[] = {f2125(TX(1541), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742), G.WHITE8_1543, Value((0.22 * num(get(L2_17771->v, NM(231), SITE(23680)))))}; call(G.mixc_1468, undefined, t37030, uint32_t(3)); }), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.9)}; call(G.css_1467, undefined, t37029, uint32_t(2)); }); Value foot7_19488 = ({ const Value t37031[] = {f2126(({ const Value t37032[] = {own__19484, G.BLACK7_1546, Value(0.72)}; call(G.mixc_1468, undefined, t37032, uint32_t(3)); }), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.95)}; call(G.css_1467, undefined, t37031, uint32_t(2)); }); Value pen7_19489 = ({ const Value t37033[] = {f2126(({ const Value t37034[] = {({ const Value t37035[] = {pale2_17806->v, G.WHITE8_1543, Value(0.3)}; call(G.mixc_1468, undefined, t37035, uint32_t(3)); }), get(L2_17771->v, NM(63), SITE(23681)), Value((0.5 * num(get(L2_17771->v, NM(189), SITE(23682)))))}; call(G.mixc_1468, undefined, t37034, uint32_t(3)); }), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.95)}; call(G.css_1467, undefined, t37033, uint32_t(2)); }); Value body3_19490 = ({ const Value t37036[] = {own__19484}; call(G.css_1467, undefined, t37036, uint32_t(1)); }); bool on13_19491 = less(get(o_19477, NM(515), SITE(23683)), Value(0.3), 1); Value wink_19492 = ({ const Value t37039 = get(o_19477, NM(546), SITE(23684)); truthy(t37039) ? t37039 : ({ const Value t37038 = get(o_19477, NM(359), SITE(23685)); !truthy(t37038) ? t37038 : Value((Jmod(num(add(time_17729->v, Value((num(({ const Value t37037 = get(o_19477, NM(1), SITE(23686)); truthy(t37037) ? t37037 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_19493 = ({ const Value t37040 = get(o_19477, NM(548), SITE(23687)); !truthy(t37040) ? t37040 : Value((Jmod((num(time_17729->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_19477, NM(1377), SITE(23688)))) {
{
Value q2_19502 = ({ Value t37041 = G.ART_1167; element(t37041, get(o_19477, NM(117), SITE(23689))); }); Value x_19503 = f2154(get(o_19477, NM(64), SITE(23690)), z_19478, carX_17745, s2_17737, f3_17735, dz_17727); double y_19504 = f2155(({ const Value t37042[] = {get(o_19477, NM(64), SITE(23691))}; call(H6_19479, undefined, t37042, uint32_t(1)); }), z_19478, yh_17747, H0_17744, f3_17735, dz_17727); double g_19505 = (({ Value t37045 = ({ const Value t37043[] = {add(get(o_19477, NM(64), SITE(23692)), Value(1.0))}; call(H6_19479, undefined, t37043, uint32_t(1)); }); (num(t37045) - num(({ const Value t37044[] = {Value((num(get(o_19477, NM(64), SITE(23693))) - 1.0))}; call(H6_19479, undefined, t37044, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37046 = c2_17714->v; invoke(t37046, NM(54), SITE(23694), nullptr, uint32_t(0)); });
(void)({ const Value t37047 = c2_17714->v; ({ const Value t37048[] = {x_19503, Value(y_19504)}; invoke(t37047, NM(165), SITE(23695), t37048, uint32_t(2)); }); });
(void)({ const Value t37049 = c2_17714->v; ({ const Value t37050[] = {Value((-std::atan(g_19505)))}; invoke(t37049, NM(531), SITE(23696), t37050, uint32_t(1)); }); });
double sh3_19506 = ((({ double t37052 = (-num(get(o_19477, NM(96), SITE(23697)))); (t37052 * num(({ Value t37051 = get(q2_19502, NM(512), SITE(23698)); add(t37051, get(q2_19502, NM(514), SITE(23699))); }))); }) / 2.0) * m3_19481);
(void)({ Value t37056 = c2_17714->v; Value t37057 = get(o_19477, NM(117), SITE(23700)); f1737(t37056, t37057, Value(sh3_19506), Value(0.0), Value(m3_19481), made(SHAPE(396), {get(o_19477, NM(96), SITE(23701)), ({ Value t37054; t37054 = ({ const Value t37055 = get(o_19477, NM(1002), SITE(23702)); if (t37055.none()) goto L37053; get(t37055, NM(110), SITE(23703)); }); L37053: t37054; })})); });
(void)({ Value t37067 = c2_17714->v; Value t37068 = get(o_19477, NM(117), SITE(23704)); f1587(t37067, t37068, Value(sh3_19506), Value(0.0), Value(m3_19481), made(SHAPE(397), {get(o_19477, NM(96), SITE(23705)), f2121(get(o_19477, NM(64), SITE(23706)), x_19503, undefined, world_17716, L2_17771, facing_17758, sunX_17756, w_17719, near13_17854), pen7_19489, ({ const Value t37059 = o_19477; Value t37058 = get(t37059, NM(1002), SITE(23707)); if (!truthy(t37058)) { t37058 = ({ const Value t37060[] = {get(o_19477, NM(117), SITE(23709)), ({ const Value t37061 = get(o_19477, NM(1), SITE(23710)); truthy(t37061) ? t37061 : Value(0.0); })}; call(G.other_1128, undefined, t37060, uint32_t(2)); }); set(t37059, NM(1002), t37058, SITE(23708)); } t37058; }), Value(function(w2129, "tone", 1, {Value(kin4_19482), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_19478, Value(reinterpret_cast<uint64_t>(L2_17771), 0), o_19477, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)), Value(({ Value t37063 = get(o_19477, NM(521), SITE(23711)); (num(t37063) / num(({ const Value t37062 = get(element(get(q2_19502, NM(557), SITE(23712)), 0.0), NM(108), SITE(23713)); truthy(t37062) ? t37062 : Value(0.33); }))); })), (truthy(mo_17721->v) ? ({ const Value t37064 = mo_17721->v; ({ const Value t37065[] = {get(o_19477, NM(150), SITE(23714)), get(element(get(q2_19502, NM(557), SITE(23715)), 0.0), NM(108), SITE(23716))}; invoke(t37064, NM(1437), SITE(23717), t37065, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37066 = beam2_19480; truthy(t37066) ? t37066 : flash4_19493; }), Value(on13_19491), Value(true), Value(1.0)})); });
if (truthy(wink_19492)) {
for (Walk t37069(listed({get(q2_19502, NM(512), SITE(23718)), get(q2_19502, NM(514), SITE(23719))})); t37069.next();) { Value e_19508 = t37069.now();
{
double X_19509 = ({ double t37070 = (sh3_19506 + ((num(get(o_19477, NM(96), SITE(23720))) * num(e_19508)) * m3_19481)); (t37070 - (num((less(e_19508, Value(0.0), 1) ? get(o_19477, NM(96), SITE(23721)) : Value((-num(get(o_19477, NM(96), SITE(23722))))))) * 2.0)); });
(void)f441(c2_17714->v, Value(X_19509), Value(((-0.68) * m3_19481)), Jmax((0.22 * m3_19481), 6.0), TX(256));
(void)({ const Value t37071 = TX(257); set(c2_17714->v, NM(49), t37071, SITE(23723)); t37071; });
(void)({ const Value t37072 = c2_17714->v; ({ const Value t37073[] = {Value((X_19509 - 1.5)), Value((((-0.68) * m3_19481) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37072, NM(243), SITE(23724), t37073, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_19493)) {
{
(void)({ Value t37076 = c2_17714->v; f441(t37076, Value(({ double t37075 = (sh3_19506 + (({ Value t37074 = get(o_19477, NM(96), SITE(23725)); (num(t37074) * num(get(q2_19502, NM(512), SITE(23726)))); }) * m3_19481)); (t37075 - num(get(o_19477, NM(96), SITE(23727)))); })), Value(((-0.7) * m3_19481)), Jmax((0.55 * m3_19481), 13.0), TX(258)); });
(void)({ const Value t37077 = TX(259); set(c2_17714->v, NM(49), t37077, SITE(23728)); t37077; });
(void)({ const Value t37078 = c2_17714->v; ({ const Value t37079[] = {Value(({ double t37081 = ((sh3_19506 + (({ Value t37080 = get(o_19477, NM(96), SITE(23729)); (num(t37080) * num(get(q2_19502, NM(512), SITE(23730)))); }) * m3_19481)) - 2.0); (t37081 - num(get(o_19477, NM(96), SITE(23731)))); })), Value(((-0.72) * m3_19481)), Value(4.0), Value(4.0)}; invoke(t37078, NM(243), SITE(23732), t37079, uint32_t(4)); }); });
}
}
(void)({ const Value t37082 = c2_17714->v; invoke(t37082, NM(61), SITE(23733), nullptr, uint32_t(0)); });
(void)f2127(q2_19502, c2_17714, o_19477, PX_17750, z_19478, PY_17751, H6_19479, m3_19481, L2_17771, time_17729, ink_19486, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, kin4_19482, tone3_17811, ground4_17804, airy2_17809, st4_17717, here3_17742);
return undefined;
}
}
Value T__19495 = (less(z_19478, Value(52.0), 1) ? null : ({ Value t37083 = get(o_19477, NM(64), SITE(23734)); f2121(t37083, f2154(get(o_19477, NM(64), SITE(23735)), z_19478, carX_17745, s2_17737, f3_17735, dz_17727), undefined, world_17716, L2_17771, facing_17758, sunX_17756, w_17719, near13_17854); }));
(void)({ Value t37099 = c2_17714->v; Value t37100 = ({ Obj* t37084 = object(20); copyInto(t37084, o_19477); t37084->put(NM(295), ({ const Value t37087 = ({ const Value t37085 = f2126(f2125(TX(1833), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742); ({ const Value t37086[] = {Value(function(w2131, "", 1, {}, 2))}; invoke(t37085, NM(41), SITE(23736), t37086, uint32_t(1)); }); }); ({ const Value t37088[] = {TX(25)}; invoke(t37087, NM(42), SITE(23737), t37088, uint32_t(1)); }); })); t37084->put(NM(536), f2130(own__19484, T__19495, L2_17771, z_19478, airy2_17809, st4_17717, here3_17742, kin4_19482, tone3_17811, o_19477, ground4_17804)); t37084->put(NM(537), (truthy(get(o_19477, NM(914), SITE(23739))) ? f2130(f2125(get(o_19477, NM(914), SITE(23738)), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742), T__19495, L2_17771, z_19478, airy2_17809, st4_17717, here3_17742, kin4_19482, tone3_17811, o_19477, ground4_17804) : null)); t37084->put(NM(300), get(L2_17771->v, NM(189), SITE(23740))); t37084->put(NM(256), Value(function(w2132, "tone", 1, {Value(kin4_19482), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_19478, Value(reinterpret_cast<uint64_t>(L2_17771), 0), o_19477, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2))); t37084->put(NM(204), ink_19486); t37084->put(NM(533), metal_19487); t37084->put(NM(173), foot7_19488); t37084->put(NM(143), body3_19490); t37084->put(NM(535), ({ const Value t37089[] = {f2125(({ const Value t37090 = get(o_19477, NM(914), SITE(23741)); truthy(t37090) ? t37090 : get(o_19477, NM(237), SITE(23742)); }), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t37089, uint32_t(1)); })); t37084->put(NM(189), ({ const Value t37091[] = {({ const Value t37092[] = {({ const Value t37093 = L2_17771->v; ({ const Value t37094[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37093, NM(237), SITE(23743), t37094, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.3)}; call(G.mixc_1468, undefined, t37092, uint32_t(3)); })}; call(G.css_1467, undefined, t37091, uint32_t(1)); })); t37084->put(NM(236), ({ const Value t37095[] = {({ const Value t37096[] = {G.BLACK7_1546, get(L2_17771->v, NM(246), SITE(23744)), Value(({ double t37098 = (0.12 + (0.1 * num(get(L2_17771->v, NM(231), SITE(23745))))); (t37098 + (truthy(({ const Value t37097 = beam2_19480; !truthy(t37097) ? t37097 : Value(equal(get(o_19477, NM(117), SITE(23746)), TX(1834))); })) ? 0.3 : 0.0)); }))}; call(G.mixc_1468, undefined, t37096, uint32_t(3)); })}; call(G.css_1467, undefined, t37095, uint32_t(1)); })); t37084->put(NM(30), Value((less(z_19478, Value(52.0), 1) ? 0.8 : 1.1))); t37084->put(NM(214), beam2_19480); t37084->put(NM(515), Value(on13_19491)); t37084->put(NM(548), flash4_19493); t37084->put(NM(546), wink_19492); t37084->put(NM(510), Value((std::fabs(num(get(o_19477, NM(150), SITE(23747)))) * 0.03))); t37084->put(NM(105), time_17729->v); Value{t37084}; }); Value t37101 = Value(function(w2133, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), z_19478, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)); f442(t37099, t37100, t37101, Value(function(w2134, "", 1, {Value(reinterpret_cast<uint64_t>(PY_17751), 0), z_19478, Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)), m3_19481, H6_19479); });
(void)f2127(null, c2_17714, o_19477, PX_17750, z_19478, PY_17751, H6_19479, m3_19481, L2_17771, time_17729, ink_19486, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, kin4_19482, tone3_17811, ground4_17804, airy2_17809, st4_17717, here3_17742);
(void)({ Value t37103; t37103 = ({ const Value t37104 = get(world_17716, NM(63), SITE(23748)); const Value t37105 = get(t37104, NM(1425), SITE(23749)); if (t37105.none()) goto L37102; ({ const Value t37106[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), o_19477, z_19478, H6_19479}; call(t37105, t37104, t37106, uint32_t(4)); }); }); L37102: t37103; });
return undefined;
}
// self2 55350
Value f2137(Box* lamps3_17784, Box* highK_17782, Box* here3_17742, Box* own8_17722, Box* len_17733, Box* PX_17750, Box* zMe_17952, Value world_17716, Box* PY_17751, Box* lampK_17781, Box* thick_17788, Box* glare_17786, Box* L2_17771, Box* me_17953, Box* c2_17714, Box* myX_17965, Box* carY_17964, Box* vel_17723, Box* stopK_17783, Box* WX_17772, Box* bored_17739, Value st4_17717, Box* T4_17950, Box* v_17724, Box* pitch_17966, Box* mine5_17969, Box* out8_17951, Box* time_17729, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* bore_17778, Box* SOFT7_17774, Box* onGround_17777, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* land_17732, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* eye3_17743) { Globals& G = *now_; 
if (truthy(lamps3_17784->v)) {
{
double reach6_19539 = ({ Value t37170 = ({ const Value t37169[] = {Value(75.0), Value(120.0), highK_17782->v}; call(G.mix_26, undefined, t37169, uint32_t(3)); }); Jmin(num(t37170), (14.0 + (0.9 * num(get(here3_17742->v, NM(169), SITE(23782)))))); }); Value X_19540 = add(own8_17722->v, Value((num(len_17733->v) * 0.46))); Value fx2_19541 = f2154(X_19540, zMe_17952->v, carX_17745, s2_17737, f3_17735, dz_17727); Value X3_19542 = add(X_19540, Value(20.0)); Value H02_19543 = ({ const Value t37171 = world_17716; ({ const Value t37172[] = {X_19540}; invoke(t37171, NM(344), SITE(23783), t37172, uint32_t(1)); }); });
double air__19545 = ({ double t37182 = ({ double t37175 = ({ double t37173 = (Jmax(num(lampK_17781->v), num(highK_17782->v)) * (1.0 + (0.6 * num(highK_17782->v)))); (t37173 * (0.03 + (0.42 * num(thick_17788->v)))); }); (t37175 * num(({ const Value t37174[] = {Value(0.3), Value(1.0), glare_17786->v}; call(G.mix_26, undefined, t37174, uint32_t(3)); }))); }); (t37182 * (truthy(({ const Value t37181 = get(L2_17771->v, NM(1332), SITE(23784)); !truthy(t37181) ? t37181 : Value(!truthy(({ Value t37177; t37177 = ({ const Value t37178 = get(world_17716, NM(63), SITE(23785)); const Value t37179 = get(t37178, NM(865), SITE(23786)); if (t37179.none()) goto L37176; ({ const Value t37180[] = {world_17716, X_19540}; call(t37179, t37178, t37180, uint32_t(2)); }); }); L37176: t37177; }))); })) ? 0.0 : 1.0)); }); double hi_19546 = ((num(({ const Value t37183[] = {Value(1.7), Value(3.6), highK_17782->v}; call(G.mix_26, undefined, t37183, uint32_t(3)); })) * reach6_19539) / 75.0); double y02_19547 = f2155(add(H02_19543, Value(0.66)), zMe_17952->v, yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ double t37184 = (reach6_19539 * num(me_17953->v)); double t37185 = (hi_19546 * num(me_17953->v)); f2136(fx2_19541, y02_19547, Value(1.0), t37184, t37185, (f2138(num(zMe_17952->v), PY_17751, world_17716, X3_19542, H02_19543, PX_17750, X_19540, yh_17747, H0_17744, f3_17735, dz_17727, carX_17745, s2_17737) - std::atan(((hi_19546 - 0.9) / (reach6_19539 / 2.0)))), (air__19545 * 1.5), undefined, c2_17714); });
}
}

(void)f2115(myX_17965->v, num(carY_17964->v), (num(len_17733->v) * num(me_17953->v)), zMe_17952->v, undefined, f3_17735, dz_17727, world_17716, L2_17771, bore_17778, SOFT7_17774, onGround_17777, s2_17737, carX_17745, PX_17750, PY_17751, c2_17714, yh_17747, H0_17744);
(void)({ Value t37187; t37187 = ({ const Value t37188 = get(world_17716, NM(63), SITE(23787)); const Value t37189 = get(t37188, NM(1436), SITE(23788)); if (t37189.none()) goto L37186; ({ const Value t37190[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(400), {own8_17722->v, vel_17723->v, Value(1.0), len_17733->v, Value(true)}), myX_17965->v, carY_17964->v, me_17953->v, zMe_17952->v}; call(t37189, t37188, t37190, uint32_t(6)); }); }); L37186: t37187; });
if (truthy(lamps3_17784->v)) {
(void)({ Value t37191 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t37192 = add(myX_17965->v, Value(((num(len_17733->v) * 0.47) * num(me_17953->v)))); double t37193 = (num(carY_17964->v) - (0.66 * num(me_17953->v))); double t37194 = (4.0 * num(me_17953->v)); Value t37195 = G.LAMP2_1545; f1913(t37191, t37192, t37193, t37194, t37195, ((0.7 * Jmax(num(lampK_17781->v), num(highK_17782->v))) * (0.2 + (0.8 * num(glare_17786->v))))); });
}
if (less(stopK_17783->v, Value(0.01), 1)) {
(void)({ Value t37196 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); double t37197 = (num(myX_17965->v) - ((num(len_17733->v) * 0.485) * num(me_17953->v))); f1916(t37196, t37197, num(carY_17964->v), num(me_17953->v), stopK_17783->v, get(here3_17742->v, NM(468), SITE(23789))); });
}
if (truthy(({ const Value t37198 = WX_17772->v; !truthy(t37198) ? t37198 : Value(((truthy(bored_17739->v) ? f1919(world_17716, own8_17722->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37199 = WX_17772->v; ({ const Value t37200[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), myX_17965->v, carY_17964->v, me_17953->v, len_17733->v}; invoke(t37199, NM(1439), SITE(23790), t37200, uint32_t(5)); }); });
}
if (truthy(get(st4_17717, NM(910), SITE(23791)))) {
{
(void)({ const Value t37201 = c2_17714->v; invoke(t37201, NM(54), SITE(23792), nullptr, uint32_t(0)); });
(void)f2119(Value(1.0), Value((num(get(T4_17950->v, NM(1440), SITE(23793))) * 3.7)), v_17724->v, myX_17965->v, num(carY_17964->v), undefined, c2_17714, eye3_17743);
(void)({ const Value t37202[] = {Value(function(w2140, "", 0, {st4_17717, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(myX_17965), 0), Value(reinterpret_cast<uint64_t>(carY_17964), 0), Value(reinterpret_cast<uint64_t>(me_17953), 0), Value(reinterpret_cast<uint64_t>(pitch_17966), 0), Value(reinterpret_cast<uint64_t>(mine5_17969), 0)}, 2))}; call(G.plain_321, undefined, t37202, uint32_t(1)); });
(void)({ const Value t37203 = c2_17714->v; invoke(t37203, NM(61), SITE(23794), nullptr, uint32_t(0)); });
}
}
if (less(highK_17782->v, Value(0.01), 1)) {
(void)({ Value t37204 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t37205 = add(myX_17965->v, Value(((num(len_17733->v) * 0.475) * num(me_17953->v)))); f1915(t37204, t37205, (num(carY_17964->v) - (0.66 * num(me_17953->v))), num(me_17953->v), highK_17782->v); });
}
if (truthy(({ const Value t37209 = ({ const bool t37208 = !equal(get(st4_17717, NM(1378), SITE(23795)), Value(false)); !t37208 ? Value(t37208) : ({ const Value t37207 = ({ const Value t37206 = get(st4_17717, NM(814), SITE(23796)); truthy(t37206) ? t37206 : Value(((!truthy(get(st4_17717, NM(833), SITE(23797))) && less(out8_17951->v, Value((-0.6)), 0)) && less(v_17724->v, Value(8.0), 0))); }); truthy(t37207) ? t37207 : Value(((std::fabs((num(get(T4_17950->v, NM(1441), SITE(23798))) - num(out8_17951->v))) > 0.12) && less(v_17724->v, Value(1.0), 1))); }); }); !truthy(t37209) ? t37209 : Value((Jmod(num(time_17729->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37210 = c2_17714->v; invoke(t37210, NM(54), SITE(23799), nullptr, uint32_t(0)); });
(void)({ const Value t37211 = c2_17714->v; ({ const Value t37212[] = {myX_17965->v, carY_17964->v}; invoke(t37211, NM(165), SITE(23800), t37212, uint32_t(2)); }); });
(void)({ const Value t37213 = c2_17714->v; ({ const Value t37214[] = {Value((-num(pitch_17966->v)))}; invoke(t37213, NM(531), SITE(23801), t37214, uint32_t(1)); }); });
(void)({ Value t37217 = c2_17714->v; ({ const Value t37216 = ({ const Value t37215[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css_1467, undefined, t37215, uint32_t(1)); }); set(t37217, NM(49), t37216, SITE(23802)); t37216; }); });
(void)({ const Value t37218 = c2_17714->v; ({ const Value t37219[] = {Value((((-num(len_17733->v)) * 0.485) * num(me_17953->v))), Value(((-0.72) * num(me_17953->v))), Value(2.2), Value(2.0)}; invoke(t37218, NM(243), SITE(23803), t37219, uint32_t(4)); }); });
(void)({ const Value t37220 = c2_17714->v; ({ const Value t37221[] = {Value(((num(len_17733->v) * 0.47) * num(me_17953->v))), Value(((-0.66) * num(me_17953->v))), Value(2.2), Value(2.0)}; invoke(t37220, NM(243), SITE(23804), t37221, uint32_t(4)); }); });
(void)({ const Value t37222 = c2_17714->v; invoke(t37222, NM(61), SITE(23805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2137(const Call& c) { (void)c; Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_17782 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_17952 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17716 = c.fn->held_()[7]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_17953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_17965 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_17964 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_17783 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_17739 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17717 = c.fn->held_()[21]; Box* T4_17950 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_17966 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_17969 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out8_17951 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore_17778 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_17715 = c.fn->held_()[44]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2137(lamps3_17784, highK_17782, here3_17742, own8_17722, len_17733, PX_17750, zMe_17952, world_17716, PY_17751, lampK_17781, thick_17788, glare_17786, L2_17771, me_17953, c2_17714, myX_17965, carY_17964, vel_17723, stopK_17783, WX_17772, bored_17739, st4_17717, T4_17950, v_17724, pitch_17966, mine5_17969, out8_17951, time_17729, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, bore_17778, SOFT7_17774, onGround_17777, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818, eye3_17743)); }
// function 51986
Value w2186(const Call& c) { (void)c;     Value l_19806 = c[0]; 
return ({ const Value t37777 = ({ const Value t37775 = ({ const Value t37774 = l_19806; invoke(t37774, NM(1037), SITE(24099), nullptr, uint32_t(0)); }); ({ const Value t37776[] = {TX(1387)}; invoke(t37775, NM(45), SITE(24100), t37776, uint32_t(1)); }); }); invoke(t37777, NM(188), SITE(24101), nullptr, uint32_t(0)); });
}
// function 58728
Value w2318(const Call& c) { (void)c;   const Value front6_20501 = c.fn->held_()[0]; const Value t_20505 = c.fn->held_()[1];   
return listed({front6_20501, t_20505});
}
// function 59307
Value w2360(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0];  Value p_20797 = c[0]; Value i_20798 = c[1]; 
return ({ const Value t39497 = c2_20772; const Value t39498 = element(t39497, (truthy(i_20798) ? TX(89) : TX(90))); ({ const Value t39499[] = {element(p_20797, 0.0), element(p_20797, 1.0)}; call(t39498, t39497, t39499, uint32_t(2)); }); });
}
// groves 60809
Value f2395(Value K_21112, Value n3_21113, Value z_21114, Value i0_21115, Value N8_21116, Value x02_21117, Value dx_21118, Value SP_21119, Value Y_21120) { Globals& G = *now_; 
const Value t40132 = K_21112; needObject(t40132); Value c2_21121 = get(t40132, NM(110), SITE(25698)); Value css11_21122 = get(t40132, NM(198), SITE(25699)); Value L2_21123 = get(t40132, NM(154), SITE(25700)); Value sd_21124 = get(get(K_21112, NM(101), SITE(25701)), NM(86), SITE(25702)); double m3_21125 = ({ Value t40133 = get(K_21112, NM(166), SITE(25703)); (num(t40133) / num(add(z_21114, get(K_21112, NM(257), SITE(25704))))); }); Value on13_21126 = ({ const Value t40134[] = {K_21112, TX(498)}; call(G.share_1794, undefined, t40134, uint32_t(2)); }); double doy_21127 = Jmod(num(({ Value t40135 = get(get(K_21112, NM(101), SITE(25705)), NM(327), SITE(25706)); add(t40135, Value((num(get(get(K_21112, NM(103), SITE(25707)), NM(104), SITE(25708))) / 24.0))); })), 365.0); Value d_21128 = Value(array());
{ double i_21130 = 0.0;
for (; less(Value(i_21130), N8_21116, 0); (i_21130 = (i_21130 + 1.0))) {
{
double X_21131 = (num(add(i0_21115, Value(i_21130))) * num(dx_21118));
(void)({ const Value t40137 = d_21128; ({ const Value t40138[] = {Value(((less(({ const Value t40142[] = {Value(X_21131)}; call(on13_21126, undefined, t40142, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t40143[] = {K_21112, TX(1887)}; call(G.has4_1793, undefined, t40143, uint32_t(2)); }))) ? (num(({ Value t40141 = ({ const Value t40139[] = {sd_21124, add(Value(1810.0), n3_21113), Value((X_21131 / (num(z_21114) * 0.3)))}; call(G.noise_30, undefined, t40139, uint32_t(3)); }); add(t40141, Value((0.5 * num(({ const Value t40140[] = {sd_21124, add(Value(1815.0), n3_21113), Value((X_21131 / (num(z_21114) * 0.08)))}; call(G.noise_30, undefined, t40140, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t40137, NM(5), SITE(25709), t40138, uint32_t(1)); }); });
}
} }
Value q2_21129 = get(f2378(G.leaf2_1805, Value(doy_21127)), NM(1499), SITE(25710));
(void)({ const Value t40144 = c2_21121; invoke(t40144, NM(141), SITE(25711), nullptr, uint32_t(0)); });
(void)({ const Value t40145[] = {N8_21116, Value(function(w2396, "", 1, {d_21128}, 2)), Value(function(w2397, "", 2, {c2_21121, x02_21117, SP_21119, Y_21120, d_21128, sd_21124, i0_21115, Value(m3_21125), z_21114}, 2))}; call(G.runs_1810, undefined, t40145, uint32_t(3)); });
(void)({ const Value t40153 = ({ const Value t40146[] = {({ const Value t40147 = K_21112; ({ const Value t40148[] = {z_21114, ({ const Value t40149 = K_21112; ({ const Value t40150[] = {({ const Value t40151 = L2_21123; ({ const Value t40152[] = {q2_21129}; invoke(t40151, NM(237), SITE(25712), t40152, uint32_t(1)); }); }), Value(0.5)}; invoke(t40149, NM(253), SITE(25713), t40150, uint32_t(2)); }); })}; invoke(t40147, NM(256), SITE(25714), t40148, uint32_t(2)); }); }), Value(0.9)}; call(css11_21122, undefined, t40146, uint32_t(2)); }); set(c2_21121, NM(49), t40153, SITE(25715)); t40153; });
(void)({ const Value t40154 = c2_21121; invoke(t40154, NM(143), SITE(25716), nullptr, uint32_t(0)); });
return undefined;
}
// function 65773
Value w2484(const Call& c) { (void)c;   const double h4_21688 = num(c.fn->held_()[0]); const Value C4_21686 = c.fn->held_()[1];  Value K3_21694 = c[0]; Value P15_21695 = c[1]; 
return f2487(K3_21694, P15_21695, 13.0, h4_21688, C4_21686);
}
// function 65921
Value w2496(const Call& c) { Globals& G = *now_; (void)c;   const Value r_21771 = c.fn->held_()[0]; const double H6_21775 = num(c.fn->held_()[1]); const double W8_21773 = num(c.fn->held_()[2]); const Value L2_21752 = c.fn->held_()[3]; Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_21759 = num(c.fn->held_()[5]); const Value sd_21751 = c.fn->held_()[6]; const Value zr_21748 = c.fn->held_()[7];  Value K2_21783 = c[0]; Value P14_21784 = c[1]; 
Value q2_21785 = ({ Value t41651 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t41651, double(i32((num(f2493(Value(5.0), sd_21751, zr_21748, g_21770)) * 5.0)) | i32(0.0))); }); double k_21786 = double(i32((num(f2493(Value(4.0), sd_21751, zr_21748, g_21770)) * 5.0)) | i32(0.0));
(void)({ const Value t41652 = P14_21784; ({ const Value t41653[] = {((k_21786 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_21775 * 0.9))}), listed({Value((W8_21773 * 0.3)), Value(H6_21775)}), listed({Value((W8_21773 * 0.7)), Value(H6_21775)}), listed({Value(W8_21773), Value((H6_21775 * 0.9))}), listed({Value(W8_21773), Value((-9.0))})}) : ((k_21786 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_21775 * 0.7))}), listed({Value((W8_21773 * 0.4)), Value((H6_21775 * 0.7))}), listed({Value((W8_21773 * 0.4)), Value(H6_21775)}), listed({Value((W8_21773 * 0.8)), Value(H6_21775)}), listed({Value((W8_21773 * 0.8)), Value((H6_21775 * 0.82))}), listed({Value(W8_21773), Value((H6_21775 * 0.82))}), listed({Value(W8_21773), Value((-9.0))})}) : ((k_21786 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_21775 * 0.8))}), listed({Value((W8_21773 * 0.5)), Value(H6_21775)}), listed({Value(W8_21773), Value((H6_21775 * 0.86))}), listed({Value(W8_21773), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_21775)}), listed({Value(W8_21773), Value(H6_21775)}), listed({Value(W8_21773), Value((-9.0))})})))), q2_21785}; invoke(t41652, NM(211), SITE(26612), t41653, uint32_t(2)); }); });
if (less(get(L2_21752, NM(189), SITE(26613)), Value(0.02), 0)) {
return undefined;
}
Value l_21787 = get(get(K2_21783, NM(154), SITE(26614)), NM(189), SITE(26615));
if (less(f2493(Value(6.0), sd_21751, zr_21748, g_21770), Value(0.5), 0)) {
(void)f2497(K2_21783, P14_21784, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_21775, W8_21773);
} else {
(void)({ const Value t41654[] = {K2_21783, P14_21784, Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(g_21770), 0), Value(H6_21775), Value(W8_21773)}, 2))}; call(G.alive_1521, undefined, t41654, uint32_t(3)); });
}
{ double e_21794 = 0.0;
for (; (e_21794 < 7.0); (e_21794 = (e_21794 + 1.0))) {
(void)({ const Value t41656 = P14_21784; ({ const Value t41657[] = {Value((W8_21773 * (0.1 + (0.8 * num(({ const Value t41658[] = {g_21770->v, Value(e_21794), Value(1.0)}; call(G.hash_29, undefined, t41658, uint32_t(3)); })))))), Value(((H6_21775 * 0.72) * num(({ const Value t41659[] = {g_21770->v, Value(e_21794), Value(2.0)}; call(G.hash_29, undefined, t41659, uint32_t(3)); })))), ({ const Value t41660[] = {Value(((2.4 * m3_21759) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp_25, undefined, t41660, uint32_t(3)); }), G.WARM3_275, Value(0.75), ({ const Value t41661[] = {g_21770->v, Value(e_21794), Value(3.0)}; call(G.hash_29, undefined, t41661, uint32_t(3)); })}; invoke(t41656, NM(225), SITE(26616), t41657, uint32_t(6)); }); });
} }
(void)({ const Value t41662[] = {K2_21783, P14_21784, Value(function(w2499, "", 2, {Value(H6_21775), Value(W8_21773), Value(reinterpret_cast<uint64_t>(g_21770), 0), l_21787}, 2))}; call(G.alive_1521, undefined, t41662, uint32_t(3)); });
(void)({ const Value t41663 = P14_21784; ({ const Value t41664[] = {Value((W8_21773 / 2.0)), Value(H6_21775), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t41663, NM(225), SITE(26617), t41664, uint32_t(5)); }); });
return undefined;
}
// function 71728
Value w2686(const Call& c) { (void)c;     Value e_23213 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_23213) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_23213) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_23213) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_23213) / 6.0) * M_PI)))))})});
}
// function 71764
Value w2687(const Call& c) { (void)c;     Value e_23224 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_23224) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_23224) * 0.2))), Value(1.24)})});
}
// vinerows 73953
Value f2759(Value K_23907, Value z_23908, Value i0_23909, Value N8_23910, Value x02_23911, Value dx_23912, Value SP_23913, Value Y_23914) { Globals& G = *now_; 
const Value t46110 = K_23907; needObject(t46110); Value c2_23915 = get(t46110, NM(110), SITE(29274)); Value css11_23916 = get(t46110, NM(198), SITE(29275)); Value mixc14_23917 = get(t46110, NM(199), SITE(29276)); Value L2_23918 = get(t46110, NM(154), SITE(29277)); Value tone3_23919 = get(t46110, NM(256), SITE(29278)); Value world_23920 = get(t46110, NM(101), SITE(29279)); Value PX_23921 = get(t46110, NM(268), SITE(29280)); Value sd_23922 = get(world_23920, NM(86), SITE(29281)); Value D9_23923 = element(made(SHAPE(444), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_23908); double doy_23924 = Jmod(num(({ Value t46111 = get(world_23920, NM(327), SITE(29282)); add(t46111, Value((num(get(get(K_23907, NM(103), SITE(29283)), NM(104), SITE(29284))) / 24.0))); })), 365.0); double gold_23925 = ({ Value t46114 = ({ const Value t46112[] = {Value(doy_23924), Value(95.0), Value(125.0)}; call(G.ease_28, undefined, t46112, uint32_t(3)); }); (num(t46114) * (1.0 - num(({ const Value t46113[] = {Value(doy_23924), Value(150.0), Value(175.0)}; call(G.ease_28, undefined, t46113, uint32_t(3)); })))); }); double bare__23926 = ({ Value t46117 = ({ const Value t46115[] = {Value(doy_23924), Value(150.0), Value(180.0)}; call(G.ease_28, undefined, t46115, uint32_t(3)); }); (num(t46117) * (1.0 - num(({ const Value t46116[] = {Value(doy_23924), Value(240.0), Value(270.0)}; call(G.ease_28, undefined, t46116, uint32_t(3)); })))); }); Value leaf4_23927 = ({ const Value t46118[] = {({ const Value t46119[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_23925)}; call(mixc14_23917, undefined, t46119, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__23926)}; call(mixc14_23917, undefined, t46118, uint32_t(3)); }); double field4_23928 = 170.0;
if (!truthy(D9_23923)) {
return undefined;
}
{ double j_23929 = (std::floor(((num(i0_23909) * num(dx_23912)) / field4_23928)) - 1.0);
for (; ({ double t46121 = j_23929; (t46121 <= std::ceil(((num(add(i0_23909, N8_23910)) * num(dx_23912)) / field4_23928))); }); (j_23929 = (j_23929 + 1.0))) {
{
if (less(({ const Value t46122[] = {sd_23922, add(Value(2530.0), z_23908), Value(j_23929)}; call(G.hash_29, undefined, t46122, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_23930 = ((j_23929 * field4_23928) + 8.0); double X12_23931 = ((X02_23930 + field4_23928) - 20.0); double G15_23932 = (less(z_23908, Value(200.0), 1) ? 5.4 : (less(z_23908, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t46123 = world_23920; ({ const Value t46124[] = {Value(((X02_23930 + X12_23931) / 2.0)), Value(function(w2760, "", 1, {}, 2))}; invoke(t46123, NM(274), SITE(29285), t46124, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_23933 = ((num(({ const Value t46125[] = {sd_23922, Value(2531.0), Value(j_23929)}; call(G.hash_29, undefined, t46125, uint32_t(3)); })) - 0.5) * 1.1); Value rows3_23934 = Value(array());
{ double X_23940 = X02_23930;
for (; (X_23940 < X12_23931); (void)(X_23940 = (X_23940 + G15_23932))) {
{
if (!truthy(({ const Value t46127 = K_23907; ({ const Value t46128[] = {Value(X_23940), Value(24.0)}; invoke(t46127, NM(277), SITE(29286), t46128, uint32_t(2)); }); }))) {
continue;
}
double u_23941 = ((X_23940 / num(dx_23912)) - num(i0_23909));
if (((u_23941 < 0.0) || (u_23941 > (num(N8_23910) - 2.0)))) {
continue;
}
Value y_23942 = ({ const Value t46129[] = {element(Y_23914, double(i32(u_23941) | i32(0.0))), element(Y_23914, (double(i32(u_23941) | i32(0.0)) + 1.0)), Value(Jmod(u_23941, 1.0))}; call(G.mix_26, undefined, t46129, uint32_t(3)); }); Value x_23943 = ({ const Value t46130[] = {Value(X_23940), z_23908}; call(PX_23921, undefined, t46130, uint32_t(2)); }); double Xb_23944 = ({ double t46131 = X_23940; (t46131 + ((lean5_23933 * num(D9_23923)) * 1.0)); }); Value zb_23945 = add(z_23908, D9_23923); Value yb_23946 = ({ const Value t46132 = K_23907; ({ const Value t46133[] = {({ const Value t46134 = get(K_23907, NM(63), SITE(29287)); ({ const Value t46135[] = {Value(Xb_23944), zb_23945}; invoke(t46134, NM(6), SITE(29288), t46135, uint32_t(2)); }); }), zb_23945}; invoke(t46132, NM(269), SITE(29289), t46133, uint32_t(2)); }); }); Value xb_23947 = ({ const Value t46136[] = {Value(Xb_23944), zb_23945}; call(PX_23921, undefined, t46136, uint32_t(2)); });
(void)({ const Value t46137 = rows3_23934; ({ const Value t46138[] = {listed({x_23943, y_23942, xb_23947, Value(Jmin(num(yb_23946), (num(y_23942) - 1.0)))})}; invoke(t46137, NM(5), SITE(29290), t46138, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows3_23934, SITE(29291)))) {
continue;
}
double m3_23935 = ({ Value t46139 = get(K_23907, NM(166), SITE(29292)); (num(t46139) / num(add(z_23908, get(K_23907, NM(257), SITE(29293))))); }); double w_23936 = Jmax(1.0, (0.95 * m3_23935)); double w2_23937 = Jmax(0.5, (0.5 * m3_23935));
if ((bare__23926 > 0.02)) {
(void)({ double t46143 = ({ double t46141 = (m3_23935 * num(add(z_23908, get(K_23907, NM(257), SITE(29294))))); (t46141 / num(({ Value t46140 = add(z_23908, D9_23923); add(t46140, get(K_23907, NM(257), SITE(29295))); }))); }); f2762(c2_23915, rows3_23934, m3_23935, t46143, ({ const Value t46142[] = {f2761(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc14_23917, tone3_23919, z_23908, L2_23918), Value((0.9 * bare__23926))}; call(css11_23916, undefined, t46142, uint32_t(2)); })); });
}
if ((bare__23926 > 0.98)) {
continue;
}
(void)({ const Value t46144 = c2_23915; invoke(t46144, NM(141), SITE(29296), nullptr, uint32_t(0)); });
for (Walk t46145(rows3_23934); t46145.next();) { const Value t46146 = listOf(t46145.now()); Value x_23949 = element(t46146, 0.0); Value y_23950 = element(t46146, 1.0); Value xb_23951 = element(t46146, 2.0); Value yb_23952 = element(t46146, 3.0);
{
double h4_23953 = (1.35 * m3_23935);
(void)({ const Value t46147 = c2_23915; ({ const Value t46148[] = {Value((num(x_23949) - (w_23936 / 2.0))), y_23950}; invoke(t46147, NM(148), SITE(29297), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = c2_23915; ({ const Value t46150[] = {Value((num(x_23949) - (w_23936 / 2.0))), Value((num(y_23950) - (h4_23953 * 0.8)))}; invoke(t46149, NM(147), SITE(29298), t46150, uint32_t(2)); }); });
(void)({ const Value t46151 = c2_23915; ({ const Value t46152[] = {Value((num(xb_23951) - (w2_23937 / 2.0))), Value((num(yb_23952) - (h4_23953 * 0.5)))}; invoke(t46151, NM(147), SITE(29299), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_23915; ({ const Value t46154[] = {add(xb_23951, Value((w2_23937 / 2.0))), Value((num(yb_23952) - (h4_23953 * 0.5)))}; invoke(t46153, NM(147), SITE(29300), t46154, uint32_t(2)); }); });
(void)({ const Value t46155 = c2_23915; ({ const Value t46156[] = {add(x_23949, Value((w_23936 / 2.0))), Value((num(y_23950) - h4_23953))}; invoke(t46155, NM(147), SITE(29301), t46156, uint32_t(2)); }); });
(void)({ const Value t46157 = c2_23915; ({ const Value t46158[] = {add(x_23949, Value((w_23936 / 2.0))), y_23950}; invoke(t46157, NM(147), SITE(29302), t46158, uint32_t(2)); }); });
(void)({ const Value t46159 = c2_23915; invoke(t46159, NM(146), SITE(29303), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46167 = ({ const Value t46160[] = {({ const Value t46161[] = {({ const Value t46162[] = {z_23908, ({ const Value t46163 = L2_23918; ({ const Value t46164[] = {leaf4_23927}; invoke(t46163, NM(237), SITE(29304), t46164, uint32_t(1)); }); })}; call(tone3_23919, undefined, t46162, uint32_t(2)); }), get(L2_23918, NM(63), SITE(29305)), Value(({ double t46166 = (0.1 + (0.34 * (1.0 - num(get(L2_23918, NM(231), SITE(29306)))))); (t46166 + (0.1 * num(({ const Value t46165[] = {sd_23922, Value(2532.0), Value(j_23929)}; call(G.hash_29, undefined, t46165, uint32_t(3)); })))); }))}; call(mixc14_23917, undefined, t46161, uint32_t(3)); }), Value((0.92 * (1.0 - bare__23926)))}; call(css11_23916, undefined, t46160, uint32_t(2)); }); set(c2_23915, NM(49), t46167, SITE(29307)); t46167; });
(void)({ const Value t46168 = c2_23915; invoke(t46168, NM(143), SITE(29308), nullptr, uint32_t(0)); });
if (less(z_23908, Value(100.0), 0)) {
{
(void)({ const Value t46170 = ({ const Value t46169[] = {get(K_23907, NM(204), SITE(29309)), Value((0.16 * (1.0 - bare__23926)))}; call(css11_23916, undefined, t46169, uint32_t(2)); }); set(c2_23915, NM(140), t46170, SITE(29310)); t46170; });
(void)({ const double t46171 = 0.6; set(c2_23915, NM(144), Value(t46171), SITE(29311)); t46171; });
(void)({ const Value t46172 = c2_23915; invoke(t46172, NM(145), SITE(29312), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 78269
Value w2814(const Call& c) { (void)c;   const Value c2_24410 = c.fn->held_()[0]; const Value PX_24414 = c.fn->held_()[1]; const double z1_24422 = num(c.fn->held_()[2]); const Value PY_24415 = c.fn->held_()[3]; const Value K_24409 = c.fn->held_()[4]; const Value world_24416 = c.fn->held_()[5];  Value X_24436 = c[0]; Value i_24437 = c[1]; 
return ({ const Value t47247 = c2_24410; const Value t47248 = element(t47247, (truthy(i_24437) ? TX(89) : TX(90))); ({ const Value t47249[] = {({ const Value t47250[] = {X_24436, Value(z1_24422)}; call(PX_24414, undefined, t47250, uint32_t(2)); }), ({ const Value t47251[] = {f2811(X_24436, K_24409, world_24416), Value(z1_24422)}; call(PY_24415, undefined, t47251, uint32_t(2)); })}; call(t47248, t47247, t47249, uint32_t(2)); }); });
}
// r 78308
Value f2816(double e_24478, Value world_24464, Value n3_24451, Box* i_24471) { Globals& G = *now_; 
return ({ const Value t47316[] = {get(world_24464, NM(86), SITE(29940)), Value(((1700.0 + e_24478) + (num(n3_24451) * 11.0))), i_24471->v}; call(G.hash_29, undefined, t47316, uint32_t(3)); });
}
// function 79298
Value w2825(const Call& c) { (void)c;   const Value c2_24612 = c.fn->held_()[0]; const Value P14_24604 = c.fn->held_()[1]; const Value a2_24605 = c.fn->held_()[2]; const Value h4_24606 = c.fn->held_()[3];  const Value t47534 = listOf(c[0]); Value x_24617 = element(t47534, 0.0); Value y_24618 = element(t47534, 1.0); Value i_24619 = c[1]; 
return ({ const Value t47535 = c2_24612; const Value t47536 = element(t47535, (truthy(i_24619) ? TX(89) : TX(90))); ({ const Value t47537[] = {({ const Value t47538 = P14_24604; ({ const Value t47539[] = {add(a2_24605, Value((num(x_24617) * num(h4_24606))))}; invoke(t47538, NM(90), SITE(30090), t47539, uint32_t(1)); }); }), ({ const Value t47540 = P14_24604; ({ const Value t47541[] = {Value((num(y_24618) * num(h4_24606)))}; invoke(t47540, NM(207), SITE(30091), t47541, uint32_t(1)); }); })}; call(t47536, t47535, t47537, uint32_t(2)); }); });
}
// function 80516
Value w2865(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24892 = c.fn->held_()[0]; const Value PX_24896 = c.fn->held_()[1]; const double z1_24904 = num(c.fn->held_()[2]); const Value PY_24897 = c.fn->held_()[3]; const Value K_24891 = c.fn->held_()[4];  Value X_24915 = c[0]; Value i_24916 = c[1]; 
return ({ const Value t48165 = c2_24892; const Value t48166 = element(t48165, (truthy(i_24916) ? TX(89) : TX(90))); ({ const Value t48167[] = {({ const Value t48168[] = {X_24915, Value(z1_24904)}; call(PX_24896, undefined, t48168, uint32_t(2)); }), ({ const Value t48169[] = {({ const Value t48170[] = {K_24891, X_24915}; call(G.levOf_2408, undefined, t48170, uint32_t(2)); }), Value(z1_24904)}; call(PY_24897, undefined, t48169, uint32_t(2)); })}; call(t48166, t48165, t48167, uint32_t(2)); }); });
}
// visit3 83826
Value f2917(Value s2_25429, Value v_25430, Value len_25431, bool own8_25432, Value o_25433, Box* A3_25387, Value n3_25396, Value q2_25393, Value held6_25399, Value eager_25397, Value mine5_25398, Value under10_25401, Value asks_25400, Box* S37_25394) { Globals& G = *now_; 
double h4_25434 = (num(len_25431) / 2.0); double u2_25435 = std::fabs(num(v_25430)); Value far6_25436 = (own8_25432 ? ({ const Value t49687[] = {Value(u2_25435), Value(({ Value t49689 = get(A3_25387->v, NM(75), SITE(31267)); (num(t49689) * Jsign(num(({ const Value t49688 = v_25430; truthy(t49688) ? t49688 : Value(1.0); })))); }))}; call(G.reach3_2493, undefined, t49687, uint32_t(2)); }) : Value((((u2_25435 * 2.3) + ((u2_25435 * u2_25435) / 16.0)) + 17.0)));
{ double k_25437 = 0.0;
for (; less(Value(k_25437), n3_25396, 0); (k_25437 = (k_25437 + 1.0))) {
{
double d_25438 = (num(({ Value t49691 = get(q2_25393, NM(1564), SITE(31268)); element(t49691, k_25437); })) - num(s2_25429)); bool slow4_25439 = (u2_25435 < 0.7); Value dirs_25440 = (own8_25432 ? (slow4_25439 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_25430)))})) : listed({get(o_25433, NM(96), SITE(31269))}));
if ((std::fabs(d_25438) < (h4_25434 + ((own8_25432 || ((d_25438 * num(get(o_25433, NM(96), SITE(31270)))) < 0.0)) ? 1.6 : 0.3)))) {
{
(void)({ const double t49692 = 1.0; put(held6_25399, Value(k_25437), Value(t49692)); t49692; });
(void)({ const double t49693 = 0.0; put(eager_25397, Value(k_25437), Value(t49693)); t49693; });
if (own8_25432) {
(void)({ const double t49694 = 1.0; put(mine5_25398, Value(k_25437), Value(t49694)); t49694; });
} else {
(void)({ const Value t49695 = element(under10_25401, k_25437); ({ const Value t49696[] = {o_25433}; invoke(t49695, NM(437), SITE(31271), t49696, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t49697(dirs_25440); t49697.next();) { Value g_25442 = t49697.now();
{
double x_25443 = ((d_25438 * num(g_25442)) - h4_25434);
if (((x_25443 > 0.0) && less(Value(x_25443), (slow4_25439 ? Value((own8_25432 ? 9.0 : 22.0)) : far6_25436), 0))) {
{
double t_25444 = (own8_25432 ? (x_25443 / Jmax((u2_25435 + (Jmax(0.0, num(get(A3_25387->v, NM(75), SITE(31272)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_25435 * u2_25435) + (5.0 * x_25443))) - u2_25435) / 2.5));
if (own8_25432) {
{
(void)({ const double t49698 = 1.0; put(mine5_25398, Value(k_25437), Value(t49698)); t49698; });
(void)({ double t49700 = k_25437; ({ const double t49699 = Jmin(num(element(eager_25397, k_25437)), t_25444); put(eager_25397, Value(t49700), Value(t49699)); t49699; }); });
}
} else {
(void)({ const Value t49701 = asks_25400; ({ const Value t49702[] = {listed({Value(t_25444), Value(k_25437), o_25433})}; invoke(t49701, NM(5), SITE(31273), t49702, uint32_t(1)); }); });
}
}
}
}
}
double past_25441 = (std::fabs(d_25438) - h4_25434);
if (((own8_25432 && less(({ Value t49703 = get(S37_25394->v, NM(94), SITE(31274)); element(t49703, k_25437); }), Value(0.5), 1)) && ((past_25441 < 2.6) || ((u2_25435 < 2.0) && (past_25441 < 5.0))))) {
{
(void)({ const double t49704 = 1.0; put(mine5_25398, Value(k_25437), Value(t49704)); t49704; });
(void)({ double t49706 = k_25437; ({ const double t49705 = Jmin(num(element(eager_25397, k_25437)), 2.0); put(eager_25397, Value(t49706), Value(t49705)); t49705; }); });
}
}
}
} }
return undefined;
}
// downs 83913
Value f2923(Box* S37_25394) { 
return ({ const Value t49718 = get(S37_25394->v, NM(94), SITE(31289)); ({ const Value t49719[] = {Value(function(w2924, "", 3, {Value(reinterpret_cast<uint64_t>(S37_25394), 0)}, 2)), Value(0.0)}; invoke(t49718, NM(478), SITE(31290), t49719, uint32_t(2)); }); });
}
// pussy 85803
Value f2984(Value K_25931, Value x_25932, double y_25933, double m3_25934, Value id_25935) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_812, NM(1582), SITE(31912)))) {
(void)({ Value t50596 = get(K_25931, NM(110), SITE(31913)); f694(t50596, TX(900), x_25932, Value(y_25933), Value(m3_25934), made(SHAPE(468), {Value((truthy(Jmod(num(id_25935), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t50592 = K_25931; ({ const Value t50593[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t50592, NM(198), SITE(31914), t50593, uint32_t(2)); }); }), add(Value((num(get(K_25931, NM(105), SITE(31915))) * 2.0)), id_25935), get(K_25931, NM(105), SITE(31916)), ({ Value t50594 = listed({TX(2101), TX(2102), TX(1023), TX(2103)}); element(t50594, Jmod(num(id_25935), 4.0)); }), ({ Value t50595 = listed({TX(2104), TX(2105), TX(2106), TX(2107)}); element(t50595, Jmod(num(id_25935), 4.0)); })})); });
}
return undefined;
}
// function 86105
Value w3018(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const double S37_26012 = num(c.fn->held_()[2]); const Value st4_25998 = c.fn->held_()[3];   
return f2985(K_25996, Q_25997, 41.4, 1.3, 8.0, (0.55 * S37_26012), 3.0, st4_25998);
}
// drill 86262
Value f3051(Value K_26218, Value Q_26219, Value U2_26220, Value X_26221, Value i_26222) { Globals& G = *now_; 
if (truthy(get(K_26218, NM(1574), SITE(32299)))) {
return ({ const Value t51287[] = {K_26218, Q_26219, TX(2124), G.drill_5893, X_26221, Value(55.0), i_26222, Value(24.0), Value(9.0)}; call(G.still4_2609, undefined, t51287, uint32_t(9)); });
}
double z_26223 = 55.0; const Value t51289 = listOf(({ const Value t51288[] = {K_26218, Q_26219, U2_26220, X_26221, Value(z_26223)}; call(G.spot3_2610, undefined, t51288, uint32_t(5)); })); Value P14_26224 = element(t51289, 0.0); Value m3_26225 = element(t51289, 1.0); Value t_26226 = element(t51289, 2.0); const Value t51290 = K_26218; needObject(t51290); Value c2_26227 = get(t51290, NM(110), SITE(32300)); Value time_26228 = get(t51290, NM(105), SITE(32301));
(void)({ const Value t51291 = P14_26224; ({ const Value t51292[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t51293[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_26226, undefined, t51293, uint32_t(1)); })}; invoke(t51291, NM(461), SITE(32302), t51292, uint32_t(2)); }); });
(void)({ const Value t51294 = P14_26224; ({ const Value t51295[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t51294, NM(213), SITE(32303), t51295, uint32_t(1)); }); });
(void)({ const Value t51296 = P14_26224; ({ const Value t51297[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t51298[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_26226, undefined, t51298, uint32_t(1)); }), Value(true)}; invoke(t51296, NM(212), SITE(32304), t51297, uint32_t(6)); }); });
for (Walk t51299(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t51299.next();) { Value x_26232 = t51299.now();
(void)({ const Value t51300 = P14_26224; ({ const Value t51301[] = {x_26232, Value(0.42), Value(0.4), ({ const Value t51302[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_26226, undefined, t51302, uint32_t(1)); }), Value(true)}; invoke(t51300, NM(215), SITE(32305), t51301, uint32_t(5)); }); });
}
(void)({ const Value t51303 = P14_26224; ({ const Value t51304[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t51305[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26226, undefined, t51305, uint32_t(1)); }), Value(true)}; invoke(t51303, NM(212), SITE(32306), t51304, uint32_t(6)); }); });
(void)({ const Value t51306 = P14_26224; ({ const Value t51307[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t51308 = K_26218; ({ const Value t51309[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t51308, NM(198), SITE(32307), t51309, uint32_t(2)); }); }), Value(true)}; invoke(t51306, NM(212), SITE(32308), t51307, uint32_t(6)); }); });
(void)({ const Value t51310 = P14_26224; ({ const Value t51311[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t51312[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26226, undefined, t51312, uint32_t(1)); }), Value(true)}; invoke(t51310, NM(212), SITE(32309), t51311, uint32_t(6)); }); });
double u_26229 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_26228) * 0.5)), i_26222))))); double tip2_26230 = (1.7 + (0.5 * u_26229)); double y_26231 = 2.3;
(void)({ const Value t51313 = P14_26224; ({ const Value t51314[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_26231)})})}), ({ const Value t51315[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26226, undefined, t51315, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_26225))))}; invoke(t51313, NM(213), SITE(32310), t51314, uint32_t(3)); }); });
(void)({ const Value t51316 = P14_26224; ({ const Value t51317[] = {Value((-1.6)), Value((y_26231 - 0.16)), Value(1.9), Value(0.34), ({ const Value t51318[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_26226, undefined, t51318, uint32_t(1)); }), Value(true)}; invoke(t51316, NM(212), SITE(32311), t51317, uint32_t(6)); }); });
(void)({ const Value t51319 = P14_26224; ({ const Value t51320[] = {listed({listed({listed({Value(0.2), Value(y_26231)}), listed({Value(tip2_26230), Value(y_26231)})})}), ({ const Value t51321[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_26226, undefined, t51321, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_26225))))}; invoke(t51319, NM(213), SITE(32312), t51320, uint32_t(3)); }); });
(void)({ const double t51322 = 1.0; set(c2_26227, NM(144), Value(t51322), SITE(32313)); t51322; });
{ double e_26233 = 0.0;
for (; (e_26233 < 5.0); (e_26233 = (e_26233 + 1.0))) {
{
double a2_26234 = Jmod(({ double t51324 = (e_26233 / 5.0); (t51324 + (num(time_26228) * 2.0)); }), 1.0);
(void)({ const Value t51325 = P14_26224; ({ const Value t51326[] = {listed({listed({listed({Value((0.3 + (a2_26234 * (tip2_26230 - 0.3)))), Value((y_26231 - 0.1))}), listed({Value((0.4 + (a2_26234 * (tip2_26230 - 0.3)))), Value((y_26231 + 0.1))})})}), ({ const Value t51327[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_26226, undefined, t51327, uint32_t(1)); }), Value(1.0)}; invoke(t51325, NM(213), SITE(32314), t51326, uint32_t(3)); }); });
}
} }
(void)({ const Value t51328[] = {K_26218, P14_26224, Value((tip2_26230 + 0.3)), Value((y_26231 - 0.6)), Value(1.5), m3_26225, i_26222, Value(6.0)}; call(G.dusty_2611, undefined, t51328, uint32_t(8)); });
(void)f3050(K_26218, P14_26224, tip2_26230, y_26231, m3_26225, i_26222, 9.0);
(void)({ double t51332 = (num(X_26221) - 5.4); f2979(K_26218, Value(t51332), Value((z_26223 - 0.1)), ({ Obj* t51329 = object(4); copyInto(t51329, ({ const Value t51330 = get(G.LOOKS2_2607, NM(1598), SITE(32315)); ({ const Value t51331[] = {Value(((num(i_26222) * 13.0) + 5.0))}; invoke(t51330, NM(70), SITE(32316), t51331, uint32_t(1)); }); })); t51329->put(NM(95), TX(919)); t51329->put(NM(96), Value(1.0)); t51329->put(NM(1), Value(double(i32(num(i_26222)) & i32(31.0)))); Value{t51329}; }), MISSING); });
return undefined;
}
Value w3051(const Call& c) { (void)c;  return Value(f3051(c[0], c[1], c[2], c[3], c[4])); }
// cut3 86972
Value f3113(Value p_26710, Value q2_26711, double near13_26697) { 
if ((less(element(p_26710, 1.0), Value(near13_26697), 0) && less(element(q2_26711, 1.0), Value(near13_26697), 0))) {
return null;
}
if ((less(element(p_26710, 1.0), Value(near13_26697), 3) && less(element(q2_26711, 1.0), Value(near13_26697), 3))) {
return listed({p_26710, q2_26711});
}
double u_26712 = ({ double t52701 = (near13_26697 - num(element(p_26710, 1.0))); (t52701 / ({ Value t52700 = element(q2_26711, 1.0); (num(t52700) - num(element(p_26710, 1.0))); })); }); Value m3_26713 = ({ const Value t52702 = p_26710; ({ const Value t52703[] = {Value(function(w3114, "", 2, {q2_26711, Value(u_26712)}, 2))}; invoke(t52702, NM(41), SITE(33138), t52703, uint32_t(1)); }); });
return (less(element(p_26710, 1.0), Value(near13_26697), 0) ? listed({m3_26713, q2_26711}) : listed({p_26710, m3_26713}));
}
// function 87180
Value w3148(const Call& c) { Globals& G = *now_; (void)c;     Value x_26874 = c[0]; Value e_26875 = c[1]; 
return ({ const Value t52913[] = {Value(std::tan(({ Value t52915 = ({ const Value t52914[] = {e_26875, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t52914, uint32_t(3)); }); (num(t52915) * G.RAD8_2622); })))}; call(G.space_2626, undefined, t52913, uint32_t(1)); });
}
// function 87182
Value w3150(const Call& c) { Globals& G = *now_; (void)c;   const Value e_26877 = c.fn->held_()[0];   
return ({ const Value t52919[] = {Value(std::tan(({ Value t52921 = ({ const Value t52920[] = {e_26877, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t52920, uint32_t(3)); }); (num(t52921) * G.RAD8_2622); })))}; call(G.space_2626, undefined, t52919, uint32_t(1)); });
}
// path4 91067
Value f3297(Value c2_28039, Value l1_28069, Value r12_28070, Value l2_28071, Value r22_28072, Value ya_28073, Value yb_28074, Value yc_28075, Value yd_28076) { 
(void)({ const Value t55526 = c2_28039; invoke(t55526, NM(141), SITE(34917), nullptr, uint32_t(0)); });
(void)({ const Value t55527 = c2_28039; ({ Arr* t55528 = array(1); spread(t55528, f3296(0.0, 0.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)); const Value t55528r = invoke(t55527, NM(148), SITE(34918), t55528->a, uint32_t(t55528->n)); keep(t55528); t55528r; }); });
(void)({ const Value t55529 = c2_28039; ({ Arr* t55530 = array(1); spread(t55530, f3296(1.0, 0.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)); const Value t55530r = invoke(t55529, NM(147), SITE(34919), t55530->a, uint32_t(t55530->n)); keep(t55530); t55530r; }); });
(void)({ const Value t55531 = c2_28039; ({ Arr* t55532 = array(1); spread(t55532, f3296(1.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)); const Value t55532r = invoke(t55531, NM(147), SITE(34920), t55532->a, uint32_t(t55532->n)); keep(t55532); t55532r; }); });
(void)({ const Value t55533 = c2_28039; ({ Arr* t55534 = array(1); spread(t55534, f3296(0.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)); const Value t55534r = invoke(t55533, NM(147), SITE(34921), t55534->a, uint32_t(t55534->n)); keep(t55534); t55534r; }); });
(void)({ const Value t55535 = c2_28039; invoke(t55535, NM(146), SITE(34922), nullptr, uint32_t(0)); });
return undefined;
}
// baybridge 91674
Value f3346(Value K_28527, Value X_28528, double D9_28529) { Globals& G = *now_; if (missing(D9_28529)) D9_28529 = 960.0; 
const Value t56364 = K_28527; needObject(t56364); Value L2_28530 = get(t56364, NM(154), SITE(35473)); Value mixc14_28531 = get(t56364, NM(199), SITE(35474)); Value css11_28532 = get(t56364, NM(198), SITE(35475)); Value tone3_28533 = get(t56364, NM(256), SITE(35476)); double m3_28534 = ({ Value t56365 = get(K_28527, NM(166), SITE(35477)); (num(t56365) / num(add(Value(D9_28529), get(K_28527, NM(257), SITE(35478))))); }); Value x_28535 = ({ const Value t56366 = K_28527; ({ const Value t56367[] = {X_28528, Value(D9_28529)}; invoke(t56366, NM(268), SITE(35479), t56367, uint32_t(2)); }); }); double W8_28536 = 760.0;
if ((less(x_28535, Value((num(get(get(K_28527, NM(212), SITE(35480)), NM(0), SITE(35481))) - (W8_28536 * m3_28534))), 0) || less(x_28535, add(get(K_28527, NM(272), SITE(35482)), Value((W8_28536 * m3_28534))), 1))) {
return undefined;
}
Value n3_28537 = ({ const Value t56368[] = {K_28527}; call(G.eve3_2801, undefined, t56368, uint32_t(1)); }); double dim10_28538 = (0.3 * (1.0 - num(get(L2_28530, NM(231), SITE(35483))))); Value pale2_28539 = ({ const Value t56369[] = {({ const Value t56370[] = {({ const Value t56371[] = {({ const Value t56372[] = {Value(D9_28529), ({ const Value t56373 = L2_28530; ({ const Value t56374[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t56373, NM(237), SITE(35484), t56374, uint32_t(1)); }); })}; call(tone3_28533, undefined, t56372, uint32_t(2)); }), get(L2_28530, NM(63), SITE(35485)), Value(dim10_28538)}; call(mixc14_28531, undefined, t56371, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_28537)))}; call(mixc14_28531, undefined, t56370, uint32_t(3)); })}; call(css11_28532, undefined, t56369, uint32_t(1)); }); Value steel_28540 = ({ const Value t56375[] = {({ const Value t56376[] = {({ const Value t56377[] = {({ const Value t56378[] = {Value(D9_28529), ({ const Value t56379 = L2_28530; ({ const Value t56380[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t56379, NM(237), SITE(35486), t56380, uint32_t(1)); }); })}; call(tone3_28533, undefined, t56378, uint32_t(2)); }), get(L2_28530, NM(63), SITE(35487)), Value(dim10_28538)}; call(mixc14_28531, undefined, t56377, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_28537)))}; call(mixc14_28531, undefined, t56376, uint32_t(3)); })}; call(css11_28532, undefined, t56375, uint32_t(1)); }); Value P14_28541 = ({ const Value t56381[] = {K_28527, x_28535, ({ const Value t56382 = K_28527; ({ const Value t56383[] = {Value(0.0), Value(D9_28529)}; invoke(t56382, NM(269), SITE(35488), t56383, uint32_t(2)); }); }), Value(m3_28534), TX(1433)}; call(G.pen6_2792, undefined, t56381, uint32_t(5)); }); double T4_28542 = 285.0; Value cab3_28543 = Value(array()); Value han_28544 = Value(array()); Value beads_28545 = Value(array());
{ double a2_28550 = (-399.0);
for (; (a2_28550 <= 399.0); (void)(a2_28550 = (a2_28550 + 14.25))) {
{
(void)({ const Value t56385 = cab3_28543; ({ const Value t56386[] = {listed({Value(a2_28550), f3347(a2_28550, T4_28542)})}; invoke(t56385, NM(5), SITE(35489), t56386, uint32_t(1)); }); });
if ((std::fabs(a2_28550) < 392.0)) {
{
(void)({ const Value t56387 = han_28544; ({ const Value t56388[] = {listed({listed({Value(a2_28550), f3347(a2_28550, T4_28542)}), listed({Value(a2_28550), Value(55.0)})})}; invoke(t56387, NM(5), SITE(35490), t56388, uint32_t(1)); }); });
(void)({ const Value t56389 = beads_28545; ({ const Value t56390[] = {listed({Value(a2_28550), f3347(a2_28550, T4_28542)})}; invoke(t56389, NM(5), SITE(35491), t56390, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t56391 = P14_28541; ({ const Value t56392[] = {listed({listed({Value((-W8_28536)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_28536), Value(4.0)}), listed({Value(W8_28536), Value(0.0)}), listed({Value((W8_28536 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_28536) + 40.0)), Value(0.0)}), listed({Value((-W8_28536)), Value(0.0)})}), steel_28540, Value(false)}; invoke(t56391, NM(211), SITE(35492), t56392, uint32_t(3)); }); });
(void)({ const Value t56393 = P14_28541; ({ const Value t56394[] = {listed({listed({listed({Value((-W8_28536)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_28536), Value(8.0)})})}), pale2_28539, Value(Jmax(1.0, (3.0 * m3_28534)))}; invoke(t56393, NM(213), SITE(35493), t56394, uint32_t(3)); }); });
{ double a2_28551 = ((-W8_28536) + 90.0);
for (; (a2_28551 < W8_28536); (void)(a2_28551 = (a2_28551 + 60.0))) {
if ((std::fabs(a2_28551) > 405.0)) {
(void)({ const Value t56396 = P14_28541; ({ const Value t56397[] = {Value((a2_28551 - 3.0)), Value(0.0), Value(6.0), ({ const Value t56398[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_28551) - 399.0) / (W8_28536 - 399.0)))}; call(G.mix_26, undefined, t56398, uint32_t(3)); }), steel_28540, Value(false)}; invoke(t56396, NM(212), SITE(35494), t56397, uint32_t(6)); }); });
}
} }
Value tr_28547 = Value(array());
{ double a2_28552 = (-399.0);
for (; (a2_28552 < 399.0); (void)(a2_28552 = (a2_28552 + 14.25))) {
(void)({ const Value t56400 = tr_28547; ({ const Value t56401[] = {listed({listed({Value(a2_28552), Value(44.0)}), listed({Value((a2_28552 + 7.0)), Value(52.0)}), listed({Value((a2_28552 + 14.25)), Value(44.0)})})}; invoke(t56400, NM(5), SITE(35495), t56401, uint32_t(1)); }); });
} }
(void)({ const Value t56402 = P14_28541; ({ const Value t56403[] = {tr_28547, ({ const Value t56404[] = {({ const Value t56405[] = {get(L2_28530, NM(63), SITE(35496)), get(L2_28530, NM(246), SITE(35497)), Value(0.4)}; call(mixc14_28531, undefined, t56405, uint32_t(3)); }), Value(0.5)}; call(css11_28532, undefined, t56404, uint32_t(2)); }), Value(0.5)}; invoke(t56402, NM(213), SITE(35498), t56403, uint32_t(3)); }); });
(void)({ const Value t56406 = P14_28541; ({ const Value t56407[] = {han_28544, pale2_28539, Value(0.45)}; invoke(t56406, NM(213), SITE(35499), t56407, uint32_t(3)); }); });
(void)({ const Value t56408 = P14_28541; ({ const Value t56409[] = {listed({cab3_28543}), pale2_28539, Value(Jmax(1.0, (2.2 * m3_28534)))}; invoke(t56408, NM(213), SITE(35500), t56409, uint32_t(3)); }); });
for (Walk t56410(listed({Value((-1.0)), Value(1.0)})); t56410.next();) { Value d_28553 = t56410.now();
{
(void)({ const Value t56411 = P14_28541; ({ const Value t56412[] = {listed({listed({Value(((num(d_28553) * T4_28542) - 9.0)), Value(0.0)}), listed({Value(((num(d_28553) * T4_28542) - 5.0)), Value(126.0)}), listed({Value(((num(d_28553) * T4_28542) - 1.6)), Value(126.0)}), listed({Value(((num(d_28553) * T4_28542) - 3.6)), Value(0.0)})}), pale2_28539, Value(false)}; invoke(t56411, NM(211), SITE(35501), t56412, uint32_t(3)); }); });
(void)({ const Value t56413 = P14_28541; ({ const Value t56414[] = {listed({listed({Value(((num(d_28553) * T4_28542) + 9.0)), Value(0.0)}), listed({Value(((num(d_28553) * T4_28542) + 5.0)), Value(126.0)}), listed({Value(((num(d_28553) * T4_28542) + 1.6)), Value(126.0)}), listed({Value(((num(d_28553) * T4_28542) + 3.6)), Value(0.0)})}), pale2_28539, Value(false)}; invoke(t56413, NM(211), SITE(35502), t56414, uint32_t(3)); }); });
for (Walk t56415(listed({Value(62.0), Value(96.0), Value(118.0)})); t56415.next();) { Value h4_28554 = t56415.now();
(void)({ const Value t56416 = P14_28541; ({ const Value t56417[] = {Value(((num(d_28553) * T4_28542) - 6.0)), h4_28554, Value(12.0), Value(4.0), pale2_28539, Value(false)}; invoke(t56416, NM(212), SITE(35503), t56417, uint32_t(6)); }); });
}
(void)({ const Value t56418 = P14_28541; ({ const Value t56419[] = {Value(((num(d_28553) * T4_28542) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_28540, Value(false)}; invoke(t56418, NM(212), SITE(35504), t56419, uint32_t(6)); }); });
}
}
if (less(n3_28537, Value(0.03), 1)) {
{
Value d_28555 = ({ const Value t56420[] = {K_28527}; call(G.dayOf2_2789, undefined, t56420, uint32_t(1)); }); Value q2_28556 = ((less(d_28555, Value(80.0), 1) && less(d_28555, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_28557 = ({ Value t56422 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t56422, Jmod(std::floor((num(({ const Value t56421[] = {K_28527}; call(G.hourOf_2790, undefined, t56421, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t56423[] = {K_28527, P14_28541, ({ const Value t56424 = beads_28545; ({ const Value t56425[] = {Value(function(w3348, "", 2, {}, 2))}; invoke(t56424, NM(4), SITE(35505), t56425, uint32_t(1)); }); }), ((less(d_28555, Value(334.0), 1) || less(d_28555, Value(6.0), 0)) ? q22_28557 : q2_28556), n3_28537, Value(1.1)}; call(G.lampRow_2128, undefined, t56423, uint32_t(6)); });
const Value t56426 = K_28527; needObject(t56426); Value c2_28558 = get(t56426, NM(110), SITE(35506));
(void)({ const Value t56428 = ({ const Value t56427[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_28537)))}; call(css11_28532, undefined, t56427, uint32_t(2)); }); set(c2_28558, NM(49), t56428, SITE(35507)); t56428; });
{ double e_28561 = 0.0;
for (; (e_28561 < 26.0); (e_28561 = (e_28561 + 1.0))) {
{
double u_28562 = (Jmod((Jmod(({ double t56433 = ({ double t56431 = ({ Value t56430 = get(K_28527, NM(105), SITE(35508)); (num(t56430) * (truthy(double(i32(e_28561) & i32(1.0))) ? 17.0 : (-15.0))); }); (t56431 + (e_28561 * 61.0)); }); (t56433 + (9.0 * num(({ const Value t56432[] = {Value(4.0), Value(e_28561)}; call(G.hash_29, undefined, t56432, uint32_t(2)); })))); }), (2.0 * W8_28536)) + (2.0 * W8_28536)), (2.0 * W8_28536)) - W8_28536);
(void)({ const Value t56437 = ({ const Value t56434[] = {(truthy(double(i32(e_28561) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t56436 = (0.85 * num(n3_28537)); (t56436 * num(({ const Value t56435[] = {Value(((W8_28536 - std::fabs(u_28562)) / 80.0))}; call(G.clamp_25, undefined, t56435, uint32_t(1)); }))); }))}; call(css11_28532, undefined, t56434, uint32_t(2)); }); set(c2_28558, NM(49), t56437, SITE(35509)); t56437; });
(void)({ const Value t56438 = c2_28558; ({ const Value t56439[] = {({ const Value t56440 = P14_28541; ({ const Value t56441[] = {Value(u_28562)}; invoke(t56440, NM(90), SITE(35510), t56441, uint32_t(1)); }); }), Value((num(({ const Value t56442 = P14_28541; ({ const Value t56443[] = {({ const Value t56444[] = {Value(54.0), Value(10.0), ({ const Value t56445[] = {Value(std::fabs(u_28562)), Value(399.0), Value(W8_28536)}; call(G.ease_28, undefined, t56445, uint32_t(3)); })}; call(G.mix_26, undefined, t56444, uint32_t(3)); })}; invoke(t56442, NM(207), SITE(35511), t56443, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t56438, NM(243), SITE(35512), t56439, uint32_t(4)); }); });
}
} }
for (Walk t56446(listed({Value((-1.0)), Value(1.0)})); t56446.next();) { Value e_28563 = t56446.now();
{
(void)({ const Value t56447[] = {K_28527, ({ const Value t56448 = P14_28541; ({ const Value t56449[] = {Value((num(e_28563) * T4_28542))}; invoke(t56448, NM(90), SITE(35513), t56449, uint32_t(1)); }); }), ({ const Value t56450 = P14_28541; ({ const Value t56451[] = {Value(90.0)}; invoke(t56450, NM(207), SITE(35514), t56451, uint32_t(1)); }); }), Value((60.0 * m3_28534)), G.WHITE23_2781, Value((0.3 * num(n3_28537)))}; call(G.glow2_2079, undefined, t56447, uint32_t(6)); });
(void)({ const Value t56452[] = {K_28527, ({ const Value t56453 = P14_28541; ({ const Value t56454[] = {Value((num(e_28563) * T4_28542))}; invoke(t56453, NM(90), SITE(35515), t56454, uint32_t(1)); }); }), ({ const Value t56455 = K_28527; ({ const Value t56456[] = {Value(0.0), Value(D9_28529)}; invoke(t56455, NM(269), SITE(35516), t56456, uint32_t(2)); }); }), Value((12.0 * m3_28534)), Value(26.0), G.WHITE23_2781, Value((0.3 * num(n3_28537)))}; call(G.mirror6_2875, undefined, t56452, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 91773
Value w3356(const Call& c) { (void)c;     Value v_28604 = c[0]; 
return Value((num(v_28604) * 0.7));
}
// either3 92526
Value f3446(Value k_29179, Value A3_29176, Value B12_29177) { 
return ({ const Value t58078 = element(A3_29176, k_29179); truthy(t58078) ? t58078 : element(B12_29177, k_29179); });
}
// function 92801
Value w3469(const Call& c) { (void)c;   const Value G15_29330 = c.fn->held_()[0];  Value __29333 = c[0]; Value e_29334 = c[1]; 
return listed({listed({Value(((num(e_29334) * num(G15_29330)) / 8.0)), Value(0.0)}), listed({Value(((num(e_29334) * num(G15_29330)) / 8.0)), Value(1.2)})});
}
// f3 98496
Value f3650(double t2_30771, Value yy_30772, Value hh_30773, Value a2_30752, Value b_30753, Value side7_30738, Value out8_30628) { 
return ({ Value t61612 = f3647(a2_30752, Value(Jmin(num(yy_30772), num(hh_30773))), MISSING, side7_30738, out8_30628); f3648(t61612, f3647(b_30753, Value(Jmin(num(yy_30772), num(hh_30773))), MISSING, side7_30738, out8_30628), t2_30771); });
}
// function 98602
Value w3662(const Call& c) { (void)c;   const Value p_30861 = c.fn->held_()[0]; const Value sc_30853 = c.fn->held_()[1]; const Value s2_30858 = c.fn->held_()[2];  Value side7_30878 = c[0]; 
Value o_30879 = (less(side7_30878, Value(0.0), 0) ? get(p_30861, NM(1646), SITE(37987)) : get(p_30861, NM(1650), SITE(37988)));
return ({ const Value t61735 = sc_30853; ({ const Value t61736[] = {p_30861, side7_30878, o_30879, s2_30858}; invoke(t61735, NM(1147), SITE(37989), t61736, uint32_t(4)); }); });
}
// function 98648
Value w3673(const Call& c) { (void)c;     Value t_30946 = c[0]; 
return get(t_30946, NM(167), SITE(38063));
}
// mend 99883
Value f3720(Value w_31231, Value P14_31232, Value at14_31233, double S03_31234, Value S110_31235) { Globals& G = *now_; 
Value lies3_31236 = (truthy(get(w_31231, NM(71), SITE(38270))) ? ({ Value t62280 = ({ const Value t62277[] = {w_31231}; call(G.siteOf_3140, undefined, t62277, uint32_t(1)); }); Value t62281 = ({ const Value t62278[] = {Value((S03_31234 - num(get(get(w_31231, NM(71), SITE(38264)), NM(64), SITE(38265))))), Value((-62.0))}; call(G.max10_3143, undefined, t62278, uint32_t(2)); }); f3704(t62280, t62281, ({ const Value t62279[] = {Value((num(S110_31235) - num(get(get(w_31231, NM(71), SITE(38266)), NM(64), SITE(38267))))), get(get(w_31231, NM(71), SITE(38268)), NM(65), SITE(38269))}; call(G.min10_3142, undefined, t62279, uint32_t(2)); })); }) : null);
if (truthy(({ const Value t62283 = lies3_31236; !truthy(t62283) ? t62283 : Value(((!truthy(lengthOf(lies3_31236, SITE(38271))) || ({ double t62282 = (S03_31234 - num(get(get(w_31231, NM(71), SITE(38272)), NM(64), SITE(38273)))); less(Value(t62282), get(get(w_31231, NM(71), SITE(38274)), NM(65), SITE(38275)), 1); })) || ((num(S110_31235) - num(get(get(w_31231, NM(71), SITE(38276)), NM(64), SITE(38277)))) < (-62.0)))); }))) {
return null;
}
Value A3_31237 = (truthy(lies3_31236) ? made(SHAPE(579), {Value(function(w3721, "strips", 0, {}, 2)), Value(function(w3722, "marks", 0, {}, 2)), Value(function(w3723, "look", 0, {w_31231}, 2))}) : ({ const Value t62284[] = {w_31231}; call(G.ageOf_1206, undefined, t62284, uint32_t(1)); })); Value V3_31238 = Value(array()); double step4_31239 = ({ Value t62285 = get(element(P14_31232, 1.0), NM(64), SITE(38278)); (num(t62285) - num(get(element(P14_31232, 0.0), NM(64), SITE(38279)))); });







for (Walk t62286(({ const Value t62287 = A3_31237; ({ const Value t62288[] = {Value(S03_31234), S110_31235}; invoke(t62287, NM(1274), SITE(38280), t62288, uint32_t(2)); }); })); t62286.next();) { Value q2_31364 = t62286.now();
if (({ Value t62289 = get(q2_31364, NM(1275), SITE(38281)); !equal(t62289, ({ 0.0; undefined; })); })) {
{
{ Value s2_31365 = get(q2_31364, NM(75), SITE(38282));
for (; ({ Value t62291 = s2_31365; less(t62291, Value((num(get(q2_31364, NM(76), SITE(38283))) - 0.01)), 0); }); ) {
{
Value e_31366 = ({ const Value t62292[] = {get(q2_31364, NM(76), SITE(38284)), Value((num(add(({ const Value t62293[] = {Value(((num(s2_31365) / step4_31239) + 0.000001))}; call(G.floor7_3144, undefined, t62293, uint32_t(1)); }), Value(1.0))) * step4_31239))}; call(G.min10_3142, undefined, t62292, uint32_t(2)); }); Value c0_31368 = ({ Value t62294 = get(q2_31364, NM(166), SITE(38285)); f3726(t62294, f3742(s2_31365, q2_31364)); }); Value c1_31369 = ({ Value t62295 = get(q2_31364, NM(166), SITE(38286)); f3726(t62295, f3742(e_31366, q2_31364)); }); Value l0_31370 = ({ Value t62298 = s2_31365; f3724(t62298, ({ const Value t62296 = q2_31364; ({ const Value t62297[] = {s2_31365}; invoke(t62296, NM(1278), SITE(38287), t62297, uint32_t(1)); }); }), P14_31232, S03_31234, step4_31239, at14_31233); }); Value l1_31371 = ({ Value t62301 = s2_31365; f3724(t62301, ({ const Value t62299 = q2_31364; ({ const Value t62300[] = {s2_31365}; invoke(t62299, NM(1276), SITE(38288), t62300, uint32_t(1)); }); }), P14_31232, S03_31234, step4_31239, at14_31233); }); Value r0_31372 = f3724(e_31366, ({ const Value t62302 = q2_31364; ({ const Value t62303[] = {e_31366}; invoke(t62302, NM(1278), SITE(38289), t62303, uint32_t(1)); }); }), P14_31232, S03_31234, step4_31239, at14_31233); Value r12_31373 = f3724(e_31366, ({ const Value t62304 = q2_31364; ({ const Value t62305[] = {e_31366}; invoke(t62304, NM(1276), SITE(38290), t62305, uint32_t(1)); }); }), P14_31232, S03_31234, step4_31239, at14_31233);
(void)f3725(l1_31371, 0.0, 0.0, 0.0, c0_31368, V3_31238);
(void)f3725(l0_31370, 0.0, 0.0, 0.0, c0_31368, V3_31238);
(void)f3725(r0_31372, 0.0, 0.0, 0.0, c1_31369, V3_31238);
(void)f3725(l1_31371, 0.0, 0.0, 0.0, c0_31368, V3_31238);
(void)f3725(r0_31372, 0.0, 0.0, 0.0, c1_31369, V3_31238);
(void)f3725(r12_31373, 0.0, 0.0, 0.0, c1_31369, V3_31238);
(void)(s2_31365 = e_31366);
}
} }
}
} else {
if (truthy(get(q2_31364, NM(464), SITE(38291)))) {
{
Value l_31376 = listed({listed({get(q2_31364, NM(75), SITE(38292)), ({ const Value t62306 = q2_31364; ({ const Value t62307[] = {get(q2_31364, NM(75), SITE(38293))}; invoke(t62306, NM(1276), SITE(38294), t62307, uint32_t(1)); }); })})});
{ double s2_31377 = (num(({ const Value t62309[] = {Value(((num(get(q2_31364, NM(75), SITE(38295))) / step4_31239) + 0.01))}; call(G.ceil_3145, undefined, t62309, uint32_t(1)); })) * step4_31239);
for (; ({ double t62310 = s2_31377; less(Value(t62310), get(q2_31364, NM(76), SITE(38296)), 0); }); (void)(s2_31377 = (s2_31377 + step4_31239))) {
(void)({ const Value t62311 = l_31376; ({ const Value t62312[] = {listed({Value(s2_31377), ({ const Value t62313 = q2_31364; ({ const Value t62314[] = {Value(s2_31377)}; invoke(t62313, NM(1276), SITE(38297), t62314, uint32_t(1)); }); })})}; invoke(t62311, NM(5), SITE(38298), t62312, uint32_t(1)); }); });
} }
(void)({ const Value t62315 = l_31376; ({ const Value t62316[] = {listed({get(q2_31364, NM(76), SITE(38299)), ({ const Value t62317 = q2_31364; ({ const Value t62318[] = {get(q2_31364, NM(76), SITE(38300))}; invoke(t62317, NM(1276), SITE(38301), t62318, uint32_t(1)); }); })})}; invoke(t62315, NM(5), SITE(38302), t62316, uint32_t(1)); }); });
(void)f3738(l_31376, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_31239, S03_31234, S110_31235, V3_31238, P14_31232, at14_31233);
}
}
}
}
if (truthy(lies3_31236)) {
{

for (Walk t62319(lies3_31236); t62319.next();) { Value q2_31381 = t62319.now();
if (!truthy(get(q2_31381, NM(110), SITE(38303)))) {
if (truthy(get(q2_31381, NM(584), SITE(38304)))) { (void)({ Value t62320 = f3743(get(q2_31381, NM(584), SITE(38305)), w_31231); f3731(t62320, get(q2_31381, NM(166), SITE(38306)), w_31231, A3_31237, S03_31234, S110_31235, step4_31239, P14_31232, at14_31233, V3_31238); });
 } else { (void)({ Value t62321 = f3743(get(q2_31381, NM(168), SITE(38307)), w_31231); Value t62322 = get(q2_31381, NM(30), SITE(38308)); f3738(t62321, t62322, get(q2_31381, NM(166), SITE(38309)), undefined, step4_31239, S03_31234, S110_31235, V3_31238, P14_31232, at14_31233); });
 }
}
}
}
}
Value L2_31248 = Value(array());
{ Value j_31382 = ({ const Value t62324[] = {Value(((S03_31234 - 80.0) / G.CELL7_1181))}; call(G.floor7_3144, undefined, t62324, uint32_t(1)); });
for (; less(Value(({ Value t62325 = j_31382; (num(t62325) * G.CELL7_1181); })), S110_31235, 0); (j_31382 = Value((num(j_31382) + 1.0)))) {
for (Walk t62326(({ const Value t62327 = A3_31237; ({ const Value t62328[] = {j_31382}; invoke(t62327, NM(992), SITE(38310), t62328, uint32_t(1)); }); })); t62326.next();) { Value m3_31383 = t62326.now();
{
if ((less(get(m3_31383, NM(76), SITE(38311)), Value(S03_31234), 0) || less(get(m3_31383, NM(75), SITE(38312)), S110_31235, 1))) {
continue;
}
if (equal(get(m3_31383, NM(104), SITE(38313)), TX(501))) {
(void)({ const Value t62329 = L2_31248; ({ const Value t62330[] = {m3_31383}; invoke(t62329, NM(5), SITE(38314), t62330, uint32_t(1)); }); });
} else {
{
(void)({ Value t62331 = get(m3_31383, NM(584), SITE(38315)); f3731(t62331, get(m3_31383, NM(166), SITE(38316)), w_31231, A3_31237, S03_31234, S110_31235, step4_31239, P14_31232, at14_31233, V3_31238); });
if (truthy(({ const bool t62332 = less(get(m3_31383, NM(192), SITE(38317)), Value(0.5), 1); t62332 ? Value(t62332) : get(m3_31383, NM(133), SITE(38318)); }))) {
(void)({ const Value t62333 = L2_31248; ({ const Value t62334[] = {made(SHAPE(580), {get(m3_31383, NM(584), SITE(38319)), Value(0.05), ({ const Value t62335 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62336[] = {Value(function(w3745, "", 0, {m3_31383}, 2))}; invoke(t62335, NM(41), SITE(38320), t62336, uint32_t(1)); }); }), Value(1.0)})}; invoke(t62333, NM(5), SITE(38321), t62334, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t62337(L2_31248); t62337.next();) { Value m3_31384 = t62337.now();
(void)({ Value t62338 = get(m3_31384, NM(584), SITE(38322)); Value t62339 = get(m3_31384, NM(30), SITE(38323)); Value t62340 = get(m3_31384, NM(166), SITE(38324)); f3738(t62338, t62339, t62340, get(m3_31384, NM(362), SITE(38325)), step4_31239, S03_31234, S110_31235, V3_31238, P14_31232, at14_31233); });
}
return (truthy(lengthOf(V3_31238, SITE(38327))) ? ({ const Value t62341[] = {V3_31238}; construct(global(NM(490), SITE(38326)), t62341, uint32_t(1)); }) : null);
}
// function 101827
Value w3770(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31625 = c.fn->held_()[0]; const double mid6_31627 = num(c.fn->held_()[1]);  Value s2_31633 = c[0]; 
return ({ const bool t63151 = (((({ Value t63143 = get(q2_31625, NM(304), SITE(38880)); less(t63143, Value((num(get(s2_31633, NM(304), SITE(38881))) - 0.35)), 1); }) && ({ Value t63144 = get(q2_31625, NM(610), SITE(38882)); less(t63144, add(get(s2_31633, NM(610), SITE(38883)), Value(0.35)), 0); })) && ({ Value t63145 = get(q2_31625, NM(611), SITE(38884)); less(t63145, Value((num(get(s2_31633, NM(611), SITE(38885))) - 0.5)), 1); })) && ({ Value t63146 = get(q2_31625, NM(612), SITE(38886)); less(t63146, add(get(s2_31633, NM(612), SITE(38887)), Value(0.25)), 0); })); !t63151 ? Value(t63151) : ({ const Value t63147[] = {get(s2_31633, NM(584), SITE(38888)), ({ const Value t63148[] = {Value(mid6_31627), add(get(s2_31633, NM(304), SITE(38889)), Value(0.02)), Value((num(get(s2_31633, NM(610), SITE(38890))) - 0.02))}; call(G.clamp_25, undefined, t63148, uint32_t(3)); }), Value(({ double t63150 = (num(({ Value t63149 = get(q2_31625, NM(611), SITE(38891)); add(t63149, get(q2_31625, NM(612), SITE(38892))); })) / 2.0); Jmin(t63150, (num(get(s2_31633, NM(612), SITE(38893))) - 0.05)); }))}; call(G.inside8_3215, undefined, t63147, uint32_t(3)); }); });
}
// fan3 102328
Value f3834(Value l_31952, double k_31953, Value c2_31954, Value n3_31955, Value uv_31956, Value w_31957, Value V3_31757, Box* at14_31781) { Globals& G = *now_; 
{ double i_31958 = 1.0;
for (; ({ double t63843 = (i_31958 + 1.0); less(Value(t63843), lengthOf(l_31952, SITE(39552)), 0); }); (i_31958 = (i_31958 + 1.0))) {
for (Walk t63844(listed({element(l_31952, 0.0), element(l_31952, i_31958), element(l_31952, (i_31958 + 1.0))})); t63844.next();) { Value q2_31959 = t63844.now();
(void)({ const Value t63845 = V3_31757; ({ const Value t63846[] = {({ Arr* t63847 = array(1); spread(t63847, q2_31959); const Value t63847r = call(at14_31781->v, undefined, t63847->a, uint32_t(t63847->n)); keep(t63847); t63847r; }), (truthy(uv_31956) ? ({ Arr* t63848 = array(1); spread(t63848, q2_31959); const Value t63848r = call(uv_31956, undefined, t63848->a, uint32_t(t63848->n)); keep(t63848); t63848r; }) : G.NIL_3238), c2_31954, Value(k_31953), n3_31955, w_31957}; invoke(t63845, NM(427), SITE(39553), t63846, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 104118
Value w4038(const Call& c) { (void)c;   const Value near13_33163 = c.fn->held_()[0]; const Value hh_33162 = c.fn->held_()[1]; const double H6_33146 = num(c.fn->held_()[2]); const Value a0_33158 = c.fn->held_()[3]; const Value b0_33159 = c.fn->held_()[4];  Value p_33184 = c[0]; 
return Value((f4031(p_33184, hh_33162, H6_33146, a0_33158, b0_33159) - 0.3));
}
// px3 106381
double f4097(Value x_33532, double y_33533, Value high4_33502, Value S37_33501) { Globals& G = *now_; 
return (num(({ double t66271 = (num(({ const Value t66269[] = {Value(Jround(y_33533)), Value(0.0), Value((num(high4_33502) - 1.0))}; call(G.clamp_25, undefined, t66269, uint32_t(3)); })) * num(S37_33501)); add(Value(t66271), ({ const Value t66270[] = {Value(Jround(num(x_33532))), Value(0.0), Value((num(S37_33501) - 1.0))}; call(G.clamp_25, undefined, t66270, uint32_t(3)); })); })) * 4.0);
}
// function 106541
Value w4125(const Call& c) { (void)c;   const Value p_33709 = c.fn->held_()[0];  Value v_33716 = c[0]; Value e_33717 = c[1]; 
return Value((num(element(p_33709, e_33717)) - num(v_33716)));
}
// rl 107424
Value f4309(Value P14_34653, Value kind3_34654, Value x_34655, double y_34656, double r_34657, Value rim4_34658, Value col_34659) { Globals& G = *now_; if (missing(rim4_34658)) rim4_34658 = TX(1413); 
(void)({ const Value t67743 = P14_34653; ({ const Value t67744[] = {({ const Value t67745[] = {x_34655, Value(y_34656), Value((r_34657 + 1.4))}; call(G.ov_3414, undefined, t67745, uint32_t(3)); }), rim4_34658}; invoke(t67743, NM(76), SITE(41944), t67744, uint32_t(2)); }); });
(void)({ const Value t67746 = P14_34653; ({ const Value t67747[] = {({ const Value t67748[] = {x_34655, Value(y_34656), Value((r_34657 + 1.4))}; call(G.ov_3414, undefined, t67748, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t67746, NM(1753), SITE(41945), t67747, uint32_t(4)); }); });
Value e_34660 = ({ const Value t67749[] = {x_34655, Value(y_34656), Value(r_34657)}; call(G.ov_3414, undefined, t67749, uint32_t(3)); });
(void)({ const Value t67750 = P14_34653; ({ const Value t67751[] = {kind3_34654, e_34660, col_34659}; invoke(t67750, NM(225), SITE(41946), t67751, uint32_t(3)); }); });
if (truthy(({ const Value t67752[] = {P14_34653}; call(G.dim7_3422, undefined, t67752, uint32_t(1)); }))) {
(void)({ const Value t67753 = P14_34653; ({ const Value t67754[] = {e_34660, Value((y_34656 - r_34657)), Value((y_34656 + r_34657)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t67753, NM(1754), SITE(41947), t67754, uint32_t(4)); }); });
}
return undefined;
}
// run9 112354
Value f4369(double i_34947, Value side7_34948, Value shut3_34938, Value p_34937, Value n3_34939) { 
Value a2_34949 = f4367((i_34947 - 1.0), shut3_34938, p_34937, n3_34939); Value b_34950 = f4367(i_34947, shut3_34938, p_34937, n3_34939); Value c2_34951 = f4367((i_34947 + 1.0), shut3_34938, p_34937, n3_34939);
if (truthy(({ const Value t68836 = ({ const Value t68835 = get(b_34950, NM(1288), SITE(42419)); truthy(t68835) ? t68835 : Value(!truthy(a2_34949)); }); truthy(t68836) ? t68836 : Value(!truthy(c2_34951)); }))) {
return null;
}
double u_34952 = f4368(a2_34949, b_34950); double v_34953 = f4368(b_34950, c2_34951); double x_34954 = (({ Value t68837 = get(c2_34951, NM(0), SITE(42420)); (num(t68837) - num(get(a2_34949, NM(0), SITE(42421)))); }) / (u_34952 + v_34953)); double y_34955 = (({ Value t68838 = get(c2_34951, NM(33), SITE(42422)); (num(t68838) - num(get(a2_34949, NM(33), SITE(42423)))); }) / (u_34952 + v_34953));
return listed({Value(x_34954), Value(y_34955)});
}
// col 130765
Value f4424(Value c2_35248, double a2_35249, Value q2_35229) { if (missing(a2_35249)) a2_35249 = 1.0; 
return glue({TX(75), ({ const Value t69346 = ({ const Value t69344 = q2_35229; ({ const Value t69345[] = {c2_35248}; invoke(t69344, NM(256), SITE(42732), t69345, uint32_t(1)); }); }); ({ const Value t69347[] = {Value(function(w4425, "", 1, {}, 2))}; invoke(t69346, NM(41), SITE(42733), t69347, uint32_t(1)); }); }), TX(25), Value(a2_35249), TX(76)});
}
// on13 130765
Value f4428(Value r_35254, double deg_35255, Value B12_35230) { 
double a2_35256 = ((deg_35255 * M_PI) / 180.0);
return listed({({ Value t69351 = get(B12_35230, NM(108), SITE(42735)); add(t69351, Value((num(r_35254) * std::sin(a2_35256)))); }), ({ Value t69352 = get(B12_35230, NM(6), SITE(42736)); add(t69352, Value((num(r_35254) * std::cos(a2_35256)))); })});
}
// strip4 130769
Value f4429(Value r_35257, Value w_35258, double a0_35259, double a1_35260, Value fill_35261, double side7_35262, double inner2_35263, Value x_35227, Value P14_35235, Value B12_35230) { if (missing(side7_35262)) side7_35262 = 1.0; if (missing(inner2_35263)) inner2_35263 = 0.0; 
(void)({ const Value t69353 = x_35227; invoke(t69353, NM(141), SITE(42737), nullptr, uint32_t(0)); });
{ double a2_35264 = a0_35259;
for (; (a2_35264 <= (a1_35260 + 0.1)); (void)(a2_35264 = (a2_35264 + 4.0))) {
{
const Value t69355 = listOf(f4428(r_35257, a2_35264, B12_35230)); Value h4_35265 = element(t69355, 0.0); Value z_35266 = element(t69355, 1.0);
(void)({ const Value t69356 = x_35227; ({ Arr* t69357 = array(1); spread(t69357, ({ const Value t69358[] = {Value((side7_35262 * num(w_35258))), h4_35265, z_35266}; call(P14_35235, undefined, t69358, uint32_t(3)); })); const Value t69357r = invoke(t69356, NM(147), SITE(42738), t69357->a, uint32_t(t69357->n)); keep(t69357); t69357r; }); });
}
} }
{ double a2_35267 = a1_35260;
for (; (a2_35267 >= (a0_35259 - 0.1)); (void)(a2_35267 = (a2_35267 - 4.0))) {
{
const Value t69360 = listOf(f4428(r_35257, a2_35267, B12_35230)); Value h4_35268 = element(t69360, 0.0); Value z_35269 = element(t69360, 1.0);
(void)({ const Value t69361 = x_35227; ({ Arr* t69362 = array(1); spread(t69362, ({ const Value t69363[] = {Value(((side7_35262 * inner2_35263) - num((truthy(inner2_35263) ? Value(0.0) : w_35258)))), h4_35268, z_35269}; call(P14_35235, undefined, t69363, uint32_t(3)); })); const Value t69362r = invoke(t69361, NM(147), SITE(42739), t69362->a, uint32_t(t69362->n)); keep(t69362); t69362r; }); });
}
} }
(void)({ const Value t69364 = x_35227; invoke(t69364, NM(146), SITE(42740), nullptr, uint32_t(0)); });
(void)({ const Value t69365 = fill_35261; set(x_35227, NM(49), t69365, SITE(42741)); t69365; });
(void)({ const Value t69366 = x_35227; invoke(t69366, NM(143), SITE(42742), nullptr, uint32_t(0)); });
return undefined;
}
// function 134369
Value w4459(const Call& c) { (void)c;   const Value x_35547 = c.fn->held_()[0]; const Value o_35575 = c.fn->held_()[1]; const Value cx_35550 = c.fn->held_()[2]; const Value k_35549 = c.fn->held_()[3]; const Value cy_35551 = c.fn->held_()[4];  const Value t69942 = listOf(c[0]); Value a2_35579 = element(t69942, 0.0); Value b_35580 = element(t69942, 1.0); Value i_35581 = c[1]; 
return ({ const Value t69943 = x_35547; const Value t69944 = element(t69943, (truthy(i_35581) ? TX(89) : TX(90))); ({ Arr* t69945 = array(1); spread(t69945, ({ Value t69946 = add(a2_35579, o_35575); f4457(t69946, Value((num(b_35580) - num(o_35575))), cx_35550, k_35549, cy_35551); })); const Value t69945r = call(t69944, t69943, t69945->a, uint32_t(t69945->n)); keep(t69945); t69945r; }); });
}
// function 143750
Value w4554(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36099 = c.fn->held_()[0]; const Value s2_36098 = c.fn->held_()[1];  Value k2_36107 = c[0]; 
return Value(((({ Value t70868 = get(element(G.KITS_163, k2_36107), NM(32), SITE(43825)); equal(t70868, get(c2_36099, NM(92), SITE(43826))); }) && !truthy(element(f4580(s2_36098), k2_36107))) && f4581(s2_36098, k2_36107)));
}
// function 144240
Value w4678(const Call& c) { (void)c;     Value x_36467 = c[0]; Value y_36468 = c[1]; 
return Value(({ const double t71903 = ({ Value t71901 = get(y_36468, NM(1930), SITE(44766)); (num(t71901) - num(get(x_36467, NM(1930), SITE(44767)))); }); truthy(t71903) ? t71903 : ({ Value t71902 = get(y_36468, NM(1961), SITE(44768)); (num(t71902) - num(get(x_36467, NM(1961), SITE(44769)))); }); }));
}
// function 144245
Value w4680(const Call& c) { (void)c;   const Value got_36473 = c.fn->held_()[0];  Value id_36474 = c[0]; 
return Value(({ const double t71933 = 16.0; put(got_36473, id_36474, Value(t71933)); t71933; }));
}
// sponsorTick 144639
Value f4732(Value s2_36641, Value what_36642, Value d_36643) { Globals& G = *now_; if (missing(d_36643)) d_36643 = Value(object()); 
for (Walk t72511(({ Arr* t72512 = array(1); spread(t72512, get(s2_36641, NM(1854), SITE(45280))); Value{t72512}; })); t72511.next();) { Value p_36644 = t72511.now();
{
Value was_36645 = get(p_36644, NM(919), SITE(45281));
if (((equal(get(p_36644, NM(201), SITE(45282)), what_36642) && (!equal(get(p_36644, NM(201), SITE(45283)), TX(2962)) || ({ Value t72513 = get(d_36643, NM(889), SITE(45284)); equal(t72513, get(p_36644, NM(889), SITE(45285))); }))) && (!equal(get(p_36644, NM(201), SITE(45286)), TX(2963)) || (({ Value t72514 = get(d_36643, NM(92), SITE(45287)); equal(t72514, get(p_36644, NM(92), SITE(45288))); }) && ({ Value t72515 = get(d_36643, NM(1954), SITE(45289)); less(t72515, get(p_36644, NM(1954), SITE(45290)), 2); }))))) {
({ const Value t72516 = p_36644; const Value t72518 = get(t72516, NM(919), SITE(45291)); const double t72519 = (num(t72518) + 1.0); set(t72516, NM(919), Value(t72519), SITE(45292)); t72519; });
}
if ((equal(get(p_36644, NM(201), SITE(45293)), TX(2959)) && equal(what_36642, TX(2964)))) {
(void)({ const double t72520 = 0.0; set(p_36644, NM(919), Value(t72520), SITE(45294)); t72520; });
}
Value lost2_36646 = ({ const Value t72521 = get(p_36644, NM(1422), SITE(45295)); !truthy(t72521) ? t72521 : Value(equal(what_36642, TX(1794))); });
if ((({ Value t72522 = get(p_36644, NM(919), SITE(45296)); less(t72522, get(p_36644, NM(1354), SITE(45297)), 3); }) && less(was_36645, get(p_36644, NM(1354), SITE(45298)), 0))) {
{
(void)({ const Value t72523 = get(s2_36641, NM(1854), SITE(45299)); ({ const Value t72524[] = {({ const Value t72525 = get(s2_36641, NM(1854), SITE(45300)); ({ const Value t72526[] = {p_36644}; invoke(t72525, NM(334), SITE(45301), t72526, uint32_t(1)); }); }), Value(1.0)}; invoke(t72523, NM(292), SITE(45302), t72524, uint32_t(2)); }); });
(void)f4661(s2_36641, Value(({ Value t72527 = get(p_36644, NM(841), SITE(45303)); (num(t72527) - num(get(p_36644, NM(616), SITE(45304)))); })), TX(2965), Value(false));
(void)({ const Value t72528[] = {s2_36641, Value(1.5)}; call(G.known2_4404, undefined, t72528, uint32_t(2)); });
(void)({ const Value t72529[] = {s2_36641, ({ const Value t72530[] = {s2_36641, TX(2966), listed({glue({({ const Value t72531[] = {get(p_36644, NM(1484), SITE(45305))}; call(G.cap2_4397, undefined, t72531, uint32_t(1)); }), TX(2967), ({ const Value t72532[] = {Value(({ Value t72533 = get(p_36644, NM(841), SITE(45306)); (num(t72533) - num(get(p_36644, NM(616), SITE(45307)))); }))}; call(G.money_4333, undefined, t72532, uint32_t(1)); }), TX(2968)}), glue({TX(2969), get(p_36644, NM(1484), SITE(45308)), TX(2970), ({ const Value t72534[] = {Value(({ Value t72535 = get(p_36644, NM(841), SITE(45309)); (num(t72535) - num(get(p_36644, NM(616), SITE(45310)))); }))}; call(G.money_4333, undefined, t72534, uint32_t(1)); }), TX(2971)}), glue({({ const Value t72536[] = {get(p_36644, NM(1484), SITE(45311))}; call(G.cap2_4397, undefined, t72536, uint32_t(1)); }), TX(2972), ({ const Value t72537[] = {Value(({ Value t72538 = get(p_36644, NM(841), SITE(45312)); (num(t72538) - num(get(p_36644, NM(616), SITE(45313)))); }))}; call(G.money_4333, undefined, t72537, uint32_t(1)); }), TX(2645)})})}; call(G.say2_4342, undefined, t72530, uint32_t(3)); }), TX(2630)}; call(G.note_4400, undefined, t72529, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t72540 = lost2_36646; truthy(t72540) ? t72540 : Value((equal(what_36642, TX(2738)) && ({ Value t72539 = get(s2_36641, NM(1826), SITE(45314)); less(t72539, get(p_36644, NM(850), SITE(45315)), 1); }))); }))) {
{
(void)({ const Value t72541 = get(s2_36641, NM(1854), SITE(45316)); ({ const Value t72542[] = {({ const Value t72543 = get(s2_36641, NM(1854), SITE(45317)); ({ const Value t72544[] = {p_36644}; invoke(t72543, NM(334), SITE(45318), t72544, uint32_t(1)); }); }), Value(1.0)}; invoke(t72541, NM(292), SITE(45319), t72542, uint32_t(2)); }); });
(void)({ const Value t72545[] = {s2_36641, Value((-6.0))}; call(G.known2_4404, undefined, t72545, uint32_t(2)); });
(void)({ const Value t72547 = add(({ const Value t72546[] = {s2_36641}; call(G.stamp2_4429, undefined, t72546, uint32_t(1)); }), Value(6.0)); set(s2_36641, NM(1933), t72547, SITE(45320)); t72547; });
(void)({ Value t72549 = get(s2_36641, NM(1852), SITE(45321)); ({ const double t72548 = 1.0; put(t72549, add(TX(2627), get(p_36644, NM(1484), SITE(45322))), Value(t72548)); t72548; }); });
(void)({ const Value t72550[] = {s2_36641, ({ const Value t72551[] = {s2_36641, TX(2973), listed({glue({({ const Value t72552[] = {get(p_36644, NM(1484), SITE(45323))}; call(G.cap2_4397, undefined, t72552, uint32_t(1)); }), TX(2974)}), glue({TX(2975), get(p_36644, NM(1484), SITE(45324)), TX(2976)}), glue({({ const Value t72553[] = {get(p_36644, NM(1484), SITE(45325))}; call(G.cap2_4397, undefined, t72553, uint32_t(1)); }), TX(2977)})})}; call(G.say2_4342, undefined, t72551, uint32_t(3)); }), TX(2598)}; call(G.note_4400, undefined, t72550, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 145895
Value w4784(const Call& c) { Globals& G = *now_; (void)c;     Value m3_36826 = c[0]; Value x_36827 = c[1]; 
return Value((num(m3_36826) / ({ Value t73232 = ((equal(get(({ Value t73229 = G.FAULTS_4360; element(t73229, get(x_36827, NM(166), SITE(45980))); }), NM(1736), SITE(45981)), TX(2595)) || equal(get(({ Value t73230 = G.FAULTS_4360; element(t73230, get(x_36827, NM(166), SITE(45982))); }), NM(1736), SITE(45983)), TX(2596))) ? get(({ Value t73228 = G.FAULTS_4360; element(t73228, get(x_36827, NM(166), SITE(45978))); }), NM(460), SITE(45979)) : Value(1.0)); Jpow(num(t73232), (3.0 * num(({ const Value t73231 = get(x_36827, NM(201), SITE(45984)); !t73231.none() ? t73231 : Value(1.0); })))); })));
}
// rick 147429
Value f4895(Value p_37232, double g_37233, bool out8_37234, Value dim10_37235) { Globals& G = *now_; 
double k_37236 = 0.13; double x_37237 = ((out8_37234 ? 0.17 : 0.05) - (num(get(element(G.ART_1167, 22.0), NM(514), SITE(47499))) * k_37236)); double y_37238 = (g_37233 * 0.55); double tail3_37239 = (x_37237 + (num(get(element(G.ART_1167, 22.0), NM(514), SITE(47500))) * k_37236));
(void)({ const Value t74819 = p_37232; ({ const Value t74820[] = {Value(22.0), Value(x_37237), Value(y_37238), Value(k_37236), made(SHAPE(786), {Value(0.0), Value(1.0)})}; invoke(t74819, NM(910), SITE(47501), t74820, uint32_t(5)); }); });
if (!out8_37234) {
return undefined;
}
(void)({ const Value t74821 = p_37232; ({ const Value t74822[] = {listed({listed({Value((tail3_37239 - 0.002)), Value((y_37238 + 0.034))}), listed({Value((tail3_37239 + 0.012)), Value((y_37238 + 0.034))}), listed({Value((tail3_37239 + 0.01)), Value((y_37238 + 0.088))}), listed({Value((tail3_37239 + 0.002)), Value((y_37238 + 0.092))})}), TX(1516), Value(0.0)}; invoke(t74821, NM(584), SITE(47502), t74822, uint32_t(3)); }); });
(void)({ const Value t74823 = p_37232; ({ const Value t74824[] = {listed({listed({Value((tail3_37239 + 0.003)), Value((y_37238 + 0.092))}), listed({Value((tail3_37239 - 0.05)), Value((y_37238 + 0.112))})}), ({ const Value t74825[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim10_37235, undefined, t74825, uint32_t(1)); }), Value(0.008)}; invoke(t74823, NM(168), SITE(47503), t74824, uint32_t(3)); }); });
(void)({ const Value t74826 = p_37232; ({ const Value t74827[] = {listed({listed({Value((tail3_37239 + 0.012)), Value((y_37238 + 0.088))}), listed({Value((tail3_37239 - 0.03)), Value((y_37238 + 0.105))})}), TX(1531), Value(0.003)}; invoke(t74826, NM(168), SITE(47504), t74827, uint32_t(3)); }); });
(void)({ const Value t74828 = p_37232; ({ const Value t74829[] = {Value((tail3_37239 - 0.115)), Value((y_37238 - 0.004)), Value(0.085), Value(0.012), ({ const Value t74830[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim10_37235, undefined, t74830, uint32_t(1)); }), Value(0.0)}; invoke(t74828, NM(108), SITE(47505), t74829, uint32_t(6)); }); });
(void)({ const Value t74831 = p_37232; ({ const Value t74832[] = {Value((tail3_37239 - 0.073)), Value((y_37238 + 0.008)), Value(function(w4896, "", 1, {}, 2)), Value(0.0), Value(k_37236)}; invoke(t74831, NM(410), SITE(47506), t74832, uint32_t(5)); }); });
return undefined;
}
// plan3 147452
Value f4899(Value i_37255, Value wide4_37256, Value G15_37257) { Globals& G = *now_; if (missing(wide4_37256)) wide4_37256 = Value(0.0); 
Value A3_37258 = element(G.ART_1167, i_37255); double c2_37259 = (num(({ Value t74843 = get(A3_37258, NM(514), SITE(47518)); add(t74843, get(A3_37258, NM(512), SITE(47519))); })) / 2.0); double h4_37260 = Jmax(1.95, (num(lengthOf(A3_37258, SITE(47520))) / 2.0)); double l_37261 = ((c2_37259 - h4_37260) - 0.22); double r_37262 = ((c2_37259 + h4_37260) + 0.2); Value W8_37263 = Value(array());
(void)f4900(TX(1796), (l_37261 - 1.66), 0.0, TX(3523), undefined, W8_37263);
(void)f4900(TX(3524), (l_37261 - 1.42), 0.155, TX(1796), undefined, W8_37263);
(void)f4900(TX(3525), (l_37261 - 0.52), 0.88, TX(1796), undefined, W8_37263);
(void)f4900(TX(3526), (l_37261 - 1.6), 0.88, TX(1796), undefined, W8_37263);
(void)f4900(TX(3527), (l_37261 - 1.2), 0.88, TX(1796), undefined, W8_37263);
(void)f4900(TX(3528), (l_37261 - 0.98), 0.88, TX(1796), made(SHAPE(190), {listed({Value(0.36), Value(0.15)})}), W8_37263);
(void)f4900(TX(3529), (l_37261 - 1.62), 1.3, TX(1068), undefined, W8_37263);
(void)f4900(TX(3530), (c2_37259 - 2.2), 1.62, TX(1068), undefined, W8_37263);
(void)f4900(TX(3531), (c2_37259 - 0.68), 1.7, TX(1068), undefined, W8_37263);
(void)f4900(TX(1219), (c2_37259 - 0.08), 2.28, TX(1068), undefined, W8_37263);
(void)f4900(TX(3532), (c2_37259 - 0.02), 1.78, TX(1068), made(SHAPE(190), {listed({Value(0.62), Value(0.36)})}), W8_37263);
(void)f4900(TX(138), (c2_37259 + 0.92), 2.02, TX(1068), undefined, W8_37263);
(void)f4900(TX(3533), (c2_37259 + 0.96), 2.05, TX(138), made(SHAPE(190), {listed({Value(0.42), Value(0.27)})}), W8_37263);
(void)f4900(TX(3534), (c2_37259 + 1.44), 2.05, TX(138), made(SHAPE(190), {listed({Value(0.62), Value(0.2)})}), W8_37263);
(void)f4900(TX(3535), (c2_37259 + 1.12), 1.52, TX(1068), made(SHAPE(190), {listed({Value(0.38), Value(0.38)})}), W8_37263);
(void)f4900(TX(3536), (c2_37259 + 1.72), 1.52, TX(1068), made(SHAPE(190), {listed({Value(0.42), Value(0.3)})}), W8_37263);
(void)f4900(TX(799), r_37262, 0.0, TX(3523), undefined, W8_37263);
(void)f4900(TX(3537), (r_37262 - 0.01), 0.88, TX(799), undefined, W8_37263);
(void)f4900(TX(787), (r_37262 + 0.1), 2.2, TX(1068), undefined, W8_37263);
(void)f4900(TX(3538), (r_37262 + 0.78), 1.12, TX(1068), undefined, W8_37263);
(void)f4900(TX(3539), (r_37262 + 0.74), 1.0, TX(1068), made(SHAPE(190), {listed({Value(0.34), Value(0.03)})}), W8_37263);
(void)f4900(TX(3540), (r_37262 + 0.87), 1.03, TX(3539), made(SHAPE(190), {listed({Value(0.082), Value(0.095)})}), W8_37263);
(void)f4900(TX(3541), (r_37262 + 0.68), 0.0, TX(3523), undefined, W8_37263);
(void)f4900(TX(2135), (r_37262 + 1.5), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.65), Value(0.41)})}), W8_37263);
(void)f4900(TX(3542), (r_37262 + 1.55), 0.41, TX(2135), undefined, W8_37263);
(void)f4900(TX(3543), (r_37262 + 1.97), 0.41, TX(2135), made(SHAPE(794), {TX(684)}), W8_37263);
(void)f4900(TX(3544), (r_37262 + 1.44), 1.1, TX(1068), undefined, W8_37263);
if (less(wide4_37256, Value(0.7), 1)) {
{
(void)f4900(TX(3545), (l_37261 - 2.42), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.65), Value(1.03)})}), W8_37263);
(void)f4900(TX(3546), (l_37261 - 2.36), 1.55, TX(1068), made(SHAPE(190), {listed({Value(0.52), Value(0.72)})}), W8_37263);
}
}
if (less(wide4_37256, Value(1.6), 1)) {
(void)f4900(TX(3547), (r_37262 + 2.5), 0.0, TX(3523), undefined, W8_37263);
}
if (less(wide4_37256, Value(2.6), 1)) {
(void)f4900(TX(677), (r_37262 + 2.95), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.92), Value(2.05)})}), W8_37263);
}
return made(SHAPE(795), {W8_37263, ({ const Value t74844 = global(NM(2), SITE(47521)); ({ const Value t74845[] = {({ const Value t74846 = W8_37263; ({ const Value t74847[] = {Value(function(w4901, "", 1, {}, 2))}; invoke(t74846, NM(41), SITE(47522), t74847, uint32_t(1)); }); })}; invoke(t74844, NM(1065), SITE(47523), t74845, uint32_t(1)); }); }), Value(l_37261), Value(r_37262), Value(c2_37259), listed({Value(Jmin((c2_37259 - 1.65), (truthy(({ const Value t74851 = ({ Value t74849; t74849 = ({ const Value t74850 = G15_37257; if (t74850.none()) goto L74848; get(t74850, NM(2062), SITE(47525)); }); L74848: t74849; }); !truthy(t74851) ? t74851 : get(G15_37257, NM(910), SITE(47526)); })) ? (num(get(G15_37257, NM(1842), SITE(47524))) - 0.75) : 9000000000.0))), Value(Jmax((c2_37259 + 1.65), num((truthy(({ const Value t74855 = ({ Value t74853; t74853 = ({ const Value t74854 = G15_37257; if (t74854.none()) goto L74852; get(t74854, NM(2062), SITE(47528)); }); L74852: t74853; }); !truthy(t74855) ? t74855 : get(G15_37257, NM(910), SITE(47529)); })) ? add(get(G15_37257, NM(1842), SITE(47527)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_37259 - 1.35)), Value((c2_37259 + 1.15))}), Value((r_37262 + 0.4))});
}
Value w4899(const Call& c) { (void)c;  return Value(f4899(c[0], c[1], c[2])); }
// hang2 147562
Value f4907(Value id_37312, Value f3_37313, Value o_37314, Value p_37283, Value X_37278, Value B12_37282, Value k_37277, Value P14_37275) { if (missing(o_37314)) o_37314 = Value(object()); 
Value q2_37315 = f4906(id_37312, P14_37275);
if (truthy(q2_37315)) {
(void)({ const Value t74974 = p_37283; ({ const Value t74975[] = {({ const Value t74976[] = {get(q2_37315, NM(0), SITE(47598))}; call(X_37278, undefined, t74976, uint32_t(1)); }), Value((num(B12_37282) - (num(get(q2_37315, NM(33), SITE(47599))) * num(k_37277)))), f3_37313, o_37314}; invoke(t74974, NM(6), SITE(47600), t74975, uint32_t(4)); }); });
}
return undefined;
}
// lying3 148461
Value f4982(Value id_37539, Value c2_37540, Value ACTS2_37541) { 
const Value t75464 = c2_37540; needObject(t75464); Value G15_37542 = get(t75464, NM(404), SITE(47938));
if (truthy(get(G15_37542, NM(1114), SITE(47939)))) {
return null;
}
Value who4_37543 = get(c2_37540, NM(889), SITE(47940));
if ((equal(id_37539, TX(2571)) || equal(id_37539, TX(2572)))) {
return (equal(get(G15_37542, NM(9), SITE(47941)), TX(1275)) ? f4989(c2_37540, id_37539) : f4983(c2_37540, id_37539));
}
if (truthy(({ const bool t75465 = equal(id_37539, TX(3675)); !t75465 ? Value(t75465) : ACTS2_37541; }))) {
return f4995(c2_37540, ACTS2_37541);
}
if (equal(id_37539, TX(3676))) {
return f5001(c2_37540);
}
if (truthy(({ const Value t75468 = ({ const Value t75467 = ({ const bool t75466 = !equal(get(G15_37542, NM(9), SITE(47942)), TX(1275)); !t75466 ? Value(t75466) : get(G15_37542, NM(2062), SITE(47943)); }); !truthy(t75467) ? t75467 : Value((equal(id_37539, TX(1100)) || equal(id_37539, TX(2586)))); }); !truthy(t75468) ? t75468 : ACTS2_37541; }))) {
return f5008(c2_37540, id_37539, ACTS2_37541);
}
return null;
}
// function 148923
Value w5037(const Call& c) { (void)c;     Value p2_37746 = c[0]; 
(void)({ const Value t75875 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3748)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3585)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3749)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3750)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3751)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(3752)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(3753)})}); ({ const Value t75876[] = {Value(function(w5038, "", 2, {p2_37746}, 2))}; invoke(t75875, NM(12), SITE(48158), t75876, uint32_t(1)); }); });
return undefined;
}
// idle2 149354
Value f5067(Value t_37823, Value P14_37824, Value s2_37825) { 
Value l_37826 = listed({listed({TX(664), made(SHAPE(101), {TX(613), TX(3818)})}), listed({TX(915), made(SHAPE(98), {TX(683)})}), listed({TX(752)}), listed({TX(51), made(SHAPE(98), {TX(771)})}), listed({TX(50)}), listed({TX(1044)}), listed({TX(978)})}); double q2_37827 = (num(t_37823) / 7.4); double i_37828 = std::floor(q2_37827); const Value t76135 = listOf(element(l_37826, ({ Value t76134 = add(Value((i_37828 * 3.0)), ({ const Value t76133 = get(s2_37825, NM(97), SITE(48267)); truthy(t76133) ? t76133 : Value(0.0); })); Jmod(num(t76134), num(lengthOf(l_37826, SITE(48268)))); }))); Value pose3_37829 = element(t76135, 0.0); Value o_37830 = element(t76135, 1.0);
return ({ Obj* t76136 = object(6); t76136->put(NM(889), TX(2731)); t76136->put(NM(0), get(P14_37824, NM(426), SITE(48269))); t76136->put(NM(95), pose3_37829); t76136->put(NM(104), Value(((q2_37827 - i_37828) * 7.4))); t76136->put(NM(96), Value(1.0)); copyInto(t76136, o_37830); Value{t76136}; });
}
Value w5067(const Call& c) { (void)c;  return Value(f5067(c[0], c[1], c[2])); }
// function 150635
Value w5170(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38189 = c[0]; 
return ({ const Value t77305[] = {p2_38189, made(SHAPE(274), {Value((truthy(get(get(H6_38122, NM(57), SITE(48898)), NM(2117), SITE(48899))) ? 2.0 : (truthy(get(get(H6_38122, NM(57), SITE(48896)), NM(2122), SITE(48897))) ? 1.0 : 0.0)))})}; call(G.overall_4750, undefined, t77305, uint32_t(2)); });
}
// function 152366
Value w5404(const Call& c) { Globals& G = *now_; (void)c;     Value v_38888 = c[0]; 
return Value(double(i32(num(({ const Value t78788[] = {v_38888, Value(255.0), Value(0.55)}; call(G.mix26_4815, undefined, t78788, uint32_t(3)); }))) | i32(0.0)));
}
// function 153662
Value w5533(const Call& c) { (void)c;   Box* s2_39438 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_39438->v = Value(Jmod((num(s2_39438->v) * 16807.0), 2147483647.0)));
return Value((num(s2_39438->v) / 2147483647.0));
}
// function 108
Value w5755(const Call& c) { (void)c;      
return undefined;
}
// noise 422
Value w5801(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_40317 = c[0]; Value k_40318 = c[1]; Value x_40319 = c[2]; 
double i_40320 = std::floor(num(x_40319));
return Value(((num(({ const Value t82713[] = {({ const Value t82714[] = {seed2_40317, k_40318, Value(i_40320)}; call(G.hash_29, undefined, t82714, uint32_t(3)); }), ({ const Value t82715[] = {seed2_40317, k_40318, Value((i_40320 + 1.0))}; call(G.hash_29, undefined, t82715, uint32_t(3)); }), ({ const Value t82716[] = {Value((num(x_40319) - i_40320))}; call(G.S_27, undefined, t82716, uint32_t(1)); })}; call(G.mix_26, undefined, t82713, uint32_t(3)); })) * 2.0) - 1.0));
}
// base 463
Value w5805(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40338 = c[0]; 
return ({ double t82728 = ({ double t82727 = G.OURS_33; (t82727 + ({ double t82726 = G.LANE_32; (t82726 * num(get(q2_40338, NM(97), SITE(53388)))); })); }); add(Value(t82728), get(q2_40338, NM(1289), SITE(53389))); });
}
// lanesOf 468
Value w5810(const Call& c) { (void)c;     Value q2_40346 = c[0]; Value dir_40347 = c[1]; 
return Value(std::floor(num(add((less(dir_40347, Value(0.0), 1) ? get(q2_40346, NM(97), SITE(53395)) : get(q2_40346, NM(200), SITE(53396))), Value(0.02)))));
}
// taper 553
Value w5815(const Call& c) { Globals& G = *now_; (void)c;     Value a2_40363 = c[0]; Value b_40364 = c[1]; 
return Value(((({ Value t82778 = ({ const Value t82774 = G.WIDE_56; ({ const Value t82775[] = {a2_40363}; invoke(t82774, NM(10), SITE(53420), t82775, uint32_t(1)); }); }); !equal(t82778, ({ const Value t82776 = G.WIDE_56; ({ const Value t82777[] = {b_40364}; invoke(t82776, NM(10), SITE(53421), t82777, uint32_t(1)); }); })); }) || (equal(a2_40363, TX(4680)) || equal(b_40364, TX(4680)))) ? 130.0 : 75.0));
}
// constructor 1574
Value w5899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_40896 = c[0]; 
(void)({ const Value t84005 = ({ const Value t84004[] = {el2_40896}; construct(G.Surface_130, t84004, uint32_t(1)); }); set(self, NM(64), t84005, SITE(54523)); t84005; });
(void)({ const Value t84006 = Value(object()); set(self, NM(2442), t84006, SITE(54524)); t84006; });
(void)({ const Value t84007 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t84007, SITE(54525)); t84007; });
return self;
}
// back 2239
Value w5999(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_41258 = c.fn->held_()[0];  Value p_41385 = c[0]; Value S37_41386 = c[1]; 
(void)({ const Value t84957 = p_41385; ({ const Value t84958[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(4894), TX(4895), Value(1.3)}; invoke(t84957, NM(250), SITE(55277), t84958, uint32_t(5)); }); });
(void)({ const Value t84959 = p_41385; ({ const Value t84960[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(4896)}; invoke(t84959, NM(2476), SITE(55278), t84960, uint32_t(5)); }); });
(void)({ const Value t84961 = p_41385; ({ const Value t84962[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(4852)}; invoke(t84961, NM(215), SITE(55279), t84962, uint32_t(4)); }); });
(void)({ const Value t84963 = p_41385; ({ const Value t84964[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t84965 = p_41385; ({ const Value t84966[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t84965, NM(1028), SITE(55280), t84966, uint32_t(3)); }); })}; invoke(t84963, NM(313), SITE(55281), t84964, uint32_t(5)); }); });
(void)({ const Value t84967 = p_41385; ({ const Value t84968[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(4897), TX(4898)}; invoke(t84967, NM(661), SITE(55282), t84968, uint32_t(5)); }); });
(void)({ const Value t84969 = p_41385; ({ const Value t84970[] = {S37_41386, Value(88.0), made(SHAPE(1067), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(4899), TX(4899), TX(4900)}), TX(4901)})}; invoke(t84969, NM(2465), SITE(55283), t84970, uint32_t(3)); }); });
(void)({ const Value t84971 = p_41385; ({ const Value t84972[] = {S37_41386, Value(63.0), Value(14.5), TX(4899), made(SHAPE(1068), {ITAL_41258, TX(4831)})}; invoke(t84971, NM(2466), SITE(55284), t84972, uint32_t(5)); }); });
(void)({ const Value t84973 = p_41385; ({ const Value t84974[] = {add(TX(4902), get(S37_41386, NM(2467), SITE(55285))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(4903)}; invoke(t84973, NM(570), SITE(55286), t84974, uint32_t(5)); }); });
(void)({ const Value t84975 = p_41385; ({ const Value t84976[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(4904), TX(4905)}; invoke(t84975, NM(212), SITE(55287), t84976, uint32_t(7)); }); });
Value names6_41387 = listed({TX(4906), TX(4907), TX(4908), TX(4909), TX(4910)});
(void)({ const Value t84977 = get(self, NM(186), SITE(55288)); ({ const Value t84978[] = {Value(function(w6000, "", 2, {p_41385, names6_41387}, 2))}; invoke(t84977, NM(12), SITE(55289), t84978, uint32_t(1)); }); });
{ double i_41391 = 0.0;
for (; (i_41391 < 3.0); (i_41391 = (i_41391 + 1.0))) {
{
(void)({ const Value t84980 = p_41385; ({ const Value t84981[] = {Value((84.0 + (i_41391 * 17.0))), Value(84.0), Value(4.6), ({ const Value t84982 = p_41385; ({ const Value t84983[] = {Value((84.0 + (i_41391 * 17.0))), Value(84.0), Value(5.0)}; invoke(t84982, NM(1667), SITE(55290), t84983, uint32_t(3)); }); })}; invoke(t84980, NM(215), SITE(55291), t84981, uint32_t(4)); }); });
(void)({ const Value t84984 = p_41385; ({ const Value t84985[] = {TX(1526), Value(2.4), Value((84.0 + (i_41391 * 17.0))), Value(84.0), Value((84.0 + (i_41391 * 17.0))), Value(77.0)}; invoke(t84984, NM(204), SITE(55292), t84985, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3855
Value w6131(const Call& c) { (void)c;   const Value p_42313 = c.fn->held_()[0];  const Value t87415 = listOf(c[0]); Value c2_42324 = element(t87415, 0.0); Value on13_42325 = element(t87415, 1.0); Value i_42326 = c[1]; 
return ({ const Value t87416 = p_42313; ({ const Value t87417[] = {Value((-4.6)), Value((6.0 + (num(i_42326) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_42325) ? c2_42324 : TX(5366))}; invoke(t87416, NM(212), SITE(56686), t87417, uint32_t(6)); }); });
}
// function 5018
Value w6191(const Call& c) { (void)c;   const Value g_42741 = c.fn->held_()[0];  Value s2_42742 = c[0]; 
return ({ const Value t88156 = g_42741; ({ Arr* t88157 = array(1); spread(t88157, s2_42742); const Value t88157r = invoke(t88156, NM(234), SITE(57150), t88157->a, uint32_t(t88157->n)); keep(t88157); t88157r; }); });
}
// small 5198
Value w6208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42872 = c[0]; Value py2_42873 = c[1]; Value r_42874 = c[2]; Value a0_42875 = c[3]; Value a1_42876 = c[4]; Value t88409 = c[5]; if (t88409.undef()) t88409 = Value(object()); Value o_42877 = t88409; 
Value n3_42878 = ({ const Value t88410 = get(o_42877, NM(97), SITE(57324)); truthy(t88410) ? t88410 : Value(4.0); });
(void)({ const Value t88411 = self; ({ const Value t88412[] = {px3_42872, py2_42873, r_42874, ({ const Value t88413 = get(o_42877, NM(192), SITE(57325)); truthy(t88413) ? t88413 : TX(4819); })}; invoke(t88411, NM(215), SITE(57326), t88412, uint32_t(4)); }); });
(void)({ const Value t88414 = self; ({ Arr* t88415 = array(4); t88415->push(px3_42872); t88415->push(py2_42873); t88415->push(Value((num(r_42874) - num(({ const Value t88416 = get(o_42877, NM(2468), SITE(57327)); truthy(t88416) ? t88416 : Value(1.6); }))))); spread(t88415, ({ const Value t88417 = get(o_42877, NM(625), SITE(57328)); truthy(t88417) ? t88417 : listed({TX(4839), TX(4827)}); })); const Value t88415r = invoke(t88414, NM(661), SITE(57329), t88415->a, uint32_t(t88415->n)); keep(t88415); t88415r; }); });
{ double i_42879 = 0.0;
for (; less(Value(i_42879), n3_42878, 2); (i_42879 = (i_42879 + 1.0))) {
{
Value a2_42880 = ({ const Value t88419[] = {({ const Value t88420[] = {a0_42875, a1_42876, Value((i_42879 / num(n3_42878)))}; call(G.mix2_171, undefined, t88420, uint32_t(3)); })}; call(G.clk_170, undefined, t88419, uint32_t(1)); }); double c2_42881 = std::cos(num(a2_42880)); double s2_42882 = std::sin(num(a2_42880)); double R3_42883 = ({ double t88422 = (num(r_42874) - num(({ const Value t88421 = get(o_42877, NM(2468), SITE(57330)); truthy(t88421) ? t88421 : Value(1.6); }))); (t88422 - (num(r_42874) * 0.07)); });
(void)({ const Value t88423 = self; ({ const Value t88424[] = {(truthy(({ const Value t88428 = get(o_42877, NM(1256), SITE(57333)); !truthy(t88428) ? t88428 : Value(({ double t88427 = i_42879; (t88427 >= (num(n3_42878) - num(({ const Value t88426 = get(o_42877, NM(2486), SITE(57334)); !t88426.none() ? t88426 : Value(1.0); })))); })); })) ? get(o_42877, NM(1256), SITE(57331)) : ({ const Value t88425 = get(o_42877, NM(205), SITE(57332)); truthy(t88425) ? t88425 : TX(5437); })), Value((truthy(Jmod(i_42879, 2.0)) ? (num(r_42874) * 0.035) : (num(r_42874) * 0.06))), add(px3_42872, Value((c2_42881 * R3_42883))), add(py2_42873, Value((s2_42882 * R3_42883))), add(px3_42872, Value(((c2_42881 * R3_42883) * 0.8))), add(py2_42873, Value(((s2_42882 * R3_42883) * 0.8)))}; invoke(t88423, NM(204), SITE(57335), t88424, uint32_t(6)); }); });
}
} }
if (truthy(get(o_42877, NM(18), SITE(57336)))) {
(void)({ const Value t88429 = self; ({ const Value t88430[] = {get(o_42877, NM(18), SITE(57337)), px3_42872, add(py2_42873, Value((num(r_42874) * num(({ const Value t88431 = get(o_42877, NM(1034), SITE(57338)); truthy(t88431) ? t88431 : Value(0.52); }))))), ({ const Value t88432 = get(o_42877, NM(2469), SITE(57339)); truthy(t88432) ? t88432 : Value((num(r_42874) * 0.34)); }), ({ const Value t88434 = ({ const Value t88433 = get(o_42877, NM(1495), SITE(57340)); truthy(t88433) ? t88433 : get(o_42877, NM(205), SITE(57341)); }); truthy(t88434) ? t88434 : TX(4823); }), made(SHAPE(102), {Value(6.6)})}; invoke(t88429, NM(570), SITE(57342), t88430, uint32_t(6)); }); });
}
return undefined;
}
// water 5215
Value w6212(const Call& c) { (void)c;     Value t_42895 = c[0]; 
return Value(((num(({ const Value t88448 = get(t_42895, NM(2471), SITE(57349)); !t88448.none() ? t88448 : Value(20.0); })) - 20.0) / 110.0));
}
// major 6003
Value w6273(const Call& c) { (void)c;     Value r_43209 = c[0]; 
return Value((less(r_43209, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// D9 6335
Value f6296(double r_43358, Value c2_43359, Value e_43360, Value x_43354) { Globals& G = *now_; 
(void)({ const Value t90158 = x_43354; invoke(t90158, NM(141), SITE(58401), nullptr, uint32_t(0)); });
(void)({ const Value t90159 = x_43354; ({ const Value t90160[] = {Value(0.0), Value(22.0), Value(r_43358), Value((G.PI_167 * 1.02)), Value((G.PI_167 * 1.98))}; invoke(t90159, NM(158), SITE(58402), t90160, uint32_t(5)); }); });
(void)({ const Value t90161 = x_43354; ({ const Value t90162[] = {Value(r_43358), Value(74.0), Value((r_43358 - 20.0)), Value(74.0), Value(12.0)}; invoke(t90161, NM(2482), SITE(58403), t90162, uint32_t(5)); }); });
(void)({ const Value t90163 = x_43354; ({ const Value t90164[] = {Value(((-r_43358) + 20.0)), Value(74.0)}; invoke(t90163, NM(147), SITE(58404), t90164, uint32_t(2)); }); });
(void)({ const Value t90165 = x_43354; ({ const Value t90166[] = {Value((-r_43358)), Value(74.0), Value((-r_43358)), Value(30.0), Value(12.0)}; invoke(t90165, NM(2482), SITE(58405), t90166, uint32_t(5)); }); });
(void)({ const Value t90167 = x_43354; invoke(t90167, NM(146), SITE(58406), nullptr, uint32_t(0)); });
(void)({ const Value t90168 = c2_43359; set(x_43354, NM(49), t90168, SITE(58407)); t90168; });
(void)({ const Value t90169 = x_43354; invoke(t90169, NM(143), SITE(58408), nullptr, uint32_t(0)); });
if (truthy(e_43360)) {
{
(void)({ const Value t90170 = e_43360; set(x_43354, NM(140), t90170, SITE(58409)); t90170; });
(void)({ const double t90171 = 1.4; set(x_43354, NM(144), Value(t90171), SITE(58410)); t90171; });
(void)({ const Value t90172 = x_43354; invoke(t90172, NM(145), SITE(58411), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 6725
Value w6347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43548 = c[0]; Value S37_43549 = c[1]; Value D9_43550 = c[2]; Value v_43551 = c[3]; 
(void)({ const Value t90684[] = {Value(40.0), Value(function(w6348, "", 2, {v_43551, S37_43549, p_43548, self}, 2))}; call(G.rowOf_200, undefined, t90684, uint32_t(2)); });
if (truthy(get(v_43551, NM(81), SITE(58751)))) {
{
(void)({ const double t90685 = 0.12; set(get(p_43548, NM(0), SITE(58752)), NM(163), Value(t90685), SITE(58753)); t90685; });
(void)({ const Value t90686 = p_43548; ({ const Value t90687[] = {get(v_43551, NM(879), SITE(58754)), Value(1.5), Value(47.5), Value(44.0), TX(5879), Value(0.0), made(SHAPE(1137), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t90686, NM(2472), SITE(58755), t90687, uint32_t(7)); }); });
(void)({ const double t90688 = 1.0; set(get(p_43548, NM(0), SITE(58756)), NM(163), Value(t90688), SITE(58757)); t90688; });
}
}
(void)({ const Value t90689 = p_43548; ({ const Value t90690[] = {get(v_43551, NM(879), SITE(58758)), Value(0.0), Value(46.0), Value(42.0), TX(5883), TX(5884), made(SHAPE(1072), {Value(3.0), Value(94.0)})}; invoke(t90689, NM(2472), SITE(58759), t90690, uint32_t(7)); }); });
(void)({ const Value t90691 = p_43548; ({ const Value t90692[] = {get(v_43551, NM(2473), SITE(58760)), Value(72.0), Value(60.0), Value(9.6), TX(5880), made(SHAPE(1071), {Value(34.0)})}; invoke(t90691, NM(60), SITE(58761), t90692, uint32_t(6)); }); });
(void)({ const Value t90693 = p_43548; ({ const Value t90694[] = {get(v_43551, NM(57), SITE(58762)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t90695 = v_43551; ({ const Value t90696[] = {TX(5883), TX(5885)}; invoke(t90695, NM(205), SITE(58763), t90696, uint32_t(2)); }); }), TX(5884), made(SHAPE(1071), {Value(28.0)})}; invoke(t90693, NM(2472), SITE(58764), t90694, uint32_t(7)); }); });
return undefined;
}
// transform 8936
Value w6478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44112 = c[0]; Value b_44113 = c[1]; Value d_44114 = c[2]; Value e_44115 = c[3]; Value x_44116 = c[4]; Value y_44117 = c[5]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)(G.kx_297 = Value((num(G.kx_297) * Jhypot(num(a2_44112), num(b_44113)))));
(void)(G.ky_298 = Value((num(G.ky_298) * Jhypot(num(d_44114), num(e_44115)))));
(void)({ const Value t91933 = get(G.P_287, NM(1477), SITE(59742)); ({ const Value t91934[] = {self, a2_44112, b_44113, d_44114, e_44115, x_44116, y_44117}; invoke(t91933, NM(280), SITE(59743), t91934, uint32_t(7)); }); });
return undefined;
}
// sill 9109
Value w6487(const Call& c) { (void)c;     Value z_44138 = c[0]; Value edge5_44139 = c[1]; 
return Value((({ double t91969 = (3.75 * num(z_44138)); (t91969 / num(add(edge5_44139, Value(0.6)))); }) - 4.6));
}
// dykewalk 10131
Value w6568(const Call& c) { (void)c;     Value K_44652 = c[0]; Value q2_44653 = c[1]; Value T4_44654 = c[2]; 
if ((less(get(get(K_44652, NM(154), SITE(60666)), NM(328), SITE(60667)), Value((-4.0)), 1) && less(get(get(K_44652, NM(102), SITE(60668)), NM(83), SITE(60669)), Value(0.4), 0))) {
(void)({ const Value t93174 = K_44652; ({ const Value t93175[] = {q2_44653, Value(90.0), Value(1.3), ({ const Value t93176 = K_44652; ({ const Value t93177[] = {get(q2_44653, NM(92), SITE(60670))}; invoke(t93176, NM(330), SITE(60671), t93177, uint32_t(1)); }); }), (less(({ const Value t93178 = T4_44654; ({ const Value t93179[] = {Value(2.0)}; invoke(t93178, NM(108), SITE(60672), t93179, uint32_t(1)); }); }), Value(0.5), 0) ? TX(502) : null), (less(({ const Value t93182 = T4_44654; ({ const Value t93183[] = {Value(3.0)}; invoke(t93182, NM(108), SITE(60675), t93183, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t93180 = K_44652; ({ const Value t93181[] = {add(get(q2_44653, NM(92), SITE(60673)), Value(5.0))}; invoke(t93180, NM(330), SITE(60674), t93181, uint32_t(1)); }); }) : null)}; invoke(t93174, NM(1456), SITE(60676), t93175, uint32_t(6)); }); });
}
return undefined;
}
// function 10432
Value w6601(const Call& c) { (void)c;   const Value K_44805 = c.fn->held_()[0]; const Value mat5_44811 = c.fn->held_()[1]; const Value css11_44807 = c.fn->held_()[2]; const Value mixc14_44808 = c.fn->held_()[3]; const Value z_44806 = c.fn->held_()[4]; const Value L2_44809 = c.fn->held_()[5]; const double dark4_44810 = num(c.fn->held_()[6]);  Value q2_44814 = c[0]; 
return (less(get(K_44805, NM(307), SITE(60878)), Value(0.3), 1) ? f6600(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_44807, mixc14_44808, K_44805, z_44806, L2_44809, dark4_44810) : ({ const Value t93619[] = {({ const Value t93620[] = {({ const Value t93621 = K_44805; ({ const Value t93622[] = {z_44806, ({ const Value t93623 = L2_44809; ({ const Value t93624[] = {q2_44814}; invoke(t93623, NM(357), SITE(60875), t93624, uint32_t(1)); }); })}; invoke(t93621, NM(256), SITE(60876), t93622, uint32_t(2)); }); }), get(L2_44809, NM(63), SITE(60877)), Value(dark4_44810)}; call(mixc14_44808, undefined, t93620, uint32_t(3)); })}; call(css11_44807, undefined, t93619, uint32_t(1)); }));
}
// shape2 10436
Value w6603(const Call& c) { Globals& G = *now_; (void)c;     Value X_44817 = c[0]; Value z_44818 = c[1]; Value base9_44819 = c[2]; Value k_44820 = c[3]; Value sd_44821 = c[4]; Value w_44822 = c[5]; 
Value B12_44823 = ({ const Value t93626[] = {w_44822, X_44817}; call(G.far2_358, undefined, t93626, uint32_t(2)); }); Value q2_44824 = ({ const Value t93627[] = {sd_44821, add(Value(1440.0), k_44820), Value((num(X_44817) / ((num(z_44818) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t93627, uint32_t(3)); }); double up6_44825 = Jmax(0.0, ((num(base9_44819) - G.LEVEL_391) - 5.0));
if (less(z_44818, Value(62.0), 0)) {
return Value((num(base9_44819) - 0.5));
}
if (less(z_44818, Value(80.0), 0)) {
return Value((up6_44825 + ({ double t93628 = (G.LEVEL_391 + 1.4); Jmax(t93628, (Jmin(num(base9_44819), (G.LEVEL_391 + 5.0)) - 2.2)); })));
}
if (less(z_44818, B12_44823, 0)) {
return Value(((up6_44825 + G.LEVEL_391) - 4.0));
}
if (less(z_44818, Value(1000.0), 0)) {
return Value(({ double t93629 = ((up6_44825 + G.LEVEL_391) + 4.0); (t93629 + (0.4 * num(q2_44824))); }));
}
return Value(({ double t93633 = ({ double t93632 = ((up6_44825 + G.LEVEL_391) + 7.0); (t93632 + ({ double t93631 = (less(z_44818, Value(3000.0), 1) ? 34.0 : 7.0); (t93631 * num(add(Value(0.5), ({ const Value t93630[] = {sd_44821, add(Value(1441.0), k_44820), Value((num(X_44817) / ((num(z_44818) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t93630, uint32_t(3)); })))); })); }); (t93633 + (2.0 * num(q2_44824))); }));
}
// sun 11116
Value w6656(const Call& c) { (void)c;   const Value K_45156 = c.fn->held_()[0];  Value q2_45158 = c[0]; 
return ({ const Value t94528 = K_45156; ({ const Value t94529[] = {({ const Value t94530 = K_45156; ({ const Value t94531[] = {({ const Value t94532 = get(K_45156, NM(154), SITE(61465)); ({ const Value t94533[] = {q2_45158}; invoke(t94532, NM(357), SITE(61466), t94533, uint32_t(1)); }); }), get(get(K_45156, NM(154), SITE(61467)), NM(63), SITE(61468)), Value(0.14)}; invoke(t94530, NM(199), SITE(61469), t94531, uint32_t(3)); }); })}; invoke(t94528, NM(198), SITE(61470), t94529, uint32_t(1)); }); });
}
// hex 11117
Value w6657(const Call& c) { (void)c;     Value s2_45159 = c[0]; 
return ({ const Value t94534 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t94535[] = {Value(function(w6658, "", 1, {s2_45159}, 2))}; invoke(t94534, NM(41), SITE(61471), t94535, uint32_t(1)); }); });
}
// refuge 11427
Value w6673(const Call& c) { Globals& G = *now_; (void)c;     Value K_45241 = c[0]; Value i_45242 = c[1]; Value T4_45243 = c[2]; 
const Value t94677 = K_45241; needObject(t94677); Value c2_45244 = get(t94677, NM(110), SITE(61588)); const Value t94678 = T4_45243; needObject(t94678); Value m3_45245 = get(t94678, NM(200), SITE(61589)); Value X_45246 = get(t94678, NM(90), SITE(61590)); Value y_45247 = get(t94678, NM(33), SITE(61591)); Value mat5_45248 = get(t94678, NM(206), SITE(61592)); double w_45249 = 17.0;
(void)({ const Value t94679 = get(T4_45243, NM(204), SITE(61593)); set(c2_45244, NM(140), t94679, SITE(61594)); t94679; });
(void)({ const double t94680 = 0.8; set(c2_45244, NM(144), Value(t94680), SITE(61595)); t94680; });

(void)({ Value t94682 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_45249), Value(0.0)}), listed({Value((w_45249 + 4.0)), Value((-4.0))})}); f6674(t94682, ({ const Value t94681[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_45248, undefined, t94681, uint32_t(1)); }), c2_45244, X_45246, m3_45245, y_45247); });
(void)({ Value t94684 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_45249), Value(7.5)}), listed({Value(w_45249), Value(0.0)})}); f6674(t94684, ({ const Value t94683[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_45248, undefined, t94683, uint32_t(1)); }), c2_45244, X_45246, m3_45245, y_45247); });
(void)({ Value t94687 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_45249 - 2.0)), Value(11.5)}), listed({Value((w_45249 + 1.0)), Value(7.3)})}); f6674(t94687, (less(get(K_45241, NM(307), SITE(61596)), Value(0.3), 1) ? ({ const Value t94685[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_45248, undefined, t94685, uint32_t(1)); }) : ({ const Value t94686[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_45248, undefined, t94686, uint32_t(1)); })), c2_45244, X_45246, m3_45245, y_45247); });
{ double f3_45256 = 0.0;
for (; (f3_45256 < 2.0); (f3_45256 = (f3_45256 + 1.0))) {
{ double e_45257 = 0.0;
for (; (e_45257 < 6.0); (e_45257 = (e_45257 + 1.0))) {
{
(void)({ const Value t94701 = ({ const Value t94690 = K_45241; ({ const Value t94691[] = {({ const Value t94692[] = {K_45241, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t94693 = get(K_45241, NM(154), SITE(61597)); ({ const Value t94694[] = {({ const Value t94695 = T4_45243; ({ const Value t94696[] = {Value(4.0), Value(({ double t94697 = (e_45257 * 2.0); (t94697 + f3_45256); }))}; invoke(t94695, NM(108), SITE(61598), t94696, uint32_t(2)); }); }), ({ const Value t94698 = T4_45243; ({ const Value t94699[] = {Value(14.0), Value(({ double t94700 = (e_45257 * 2.0); (t94700 + f3_45256); }))}; invoke(t94698, NM(108), SITE(61599), t94699, uint32_t(2)); }); })}; invoke(t94693, NM(239), SITE(61600), t94694, uint32_t(2)); }); }))))}; call(G.lamp_429, undefined, t94692, uint32_t(3)); })}; invoke(t94690, NM(198), SITE(61601), t94691, uint32_t(1)); }); }); set(c2_45244, NM(49), t94701, SITE(61602)); t94701; });
(void)({ const Value t94702 = c2_45244; ({ const Value t94703[] = {add(X_45246, Value(((1.4 + (e_45257 * 2.7)) * num(m3_45245)))), Value((num(y_45247) - ((2.6 + (f3_45256 * 3.2)) * num(m3_45245)))), Value(Jmax(1.0, (1.1 * num(m3_45245)))), Value(Jmax(1.0, (1.3 * num(m3_45245))))}; invoke(t94702, NM(243), SITE(61603), t94703, uint32_t(4)); }); });
if (less(m3_45245, Value(1.0), 1)) {
{
(void)({ const Value t94705 = ({ const Value t94704[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_45248, undefined, t94704, uint32_t(1)); }); set(c2_45244, NM(49), t94705, SITE(61604)); t94705; });
(void)({ const Value t94706 = c2_45244; ({ const Value t94707[] = {add(X_45246, Value(((0.9 + (e_45257 * 2.7)) * num(m3_45245)))), Value((num(y_45247) - ((2.6 + (f3_45256 * 3.2)) * num(m3_45245)))), Value((0.45 * num(m3_45245))), Value((1.3 * num(m3_45245)))}; invoke(t94706, NM(243), SITE(61605), t94707, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t94709 = ({ const Value t94708[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_45248, undefined, t94708, uint32_t(1)); }); set(c2_45244, NM(49), t94709, SITE(61606)); t94709; });
if (less(m3_45245, Value(0.7), 1)) {
(void)({ const Value t94710 = c2_45244; ({ const Value t94711[] = {add(X_45246, Value((7.9 * num(m3_45245)))), Value((num(y_45247) - (2.3 * num(m3_45245)))), Value((1.3 * num(m3_45245))), Value((2.3 * num(m3_45245)))}; invoke(t94710, NM(243), SITE(61607), t94711, uint32_t(4)); }); });
}
(void)({ Value t94712 = add(X_45246, Value(((w_45249 + 2.5) * num(m3_45245)))); f196(K_45241, t94712, y_45247, Value(Jmax(num(m3_45245), 0.8)), 8.0, get(i_45242, NM(86), SITE(61608))); });
return undefined;
}
// dogsled 12465
Value w6745(const Call& c) { Globals& G = *now_; (void)c;     Value K_45758 = c[0]; Value q2_45759 = c[1]; Value T4_45760 = c[2]; 
Value a2_45761 = ({ const Value t96261[] = {K_45758, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t96262 = T4_45760; ({ const Value t96263[] = {Value(1.0)}; invoke(t96262, NM(108), SITE(62750), t96263, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96261, uint32_t(5)); }); const Value t96264 = K_45758; needObject(t96264); Value c2_45762 = get(t96264, NM(110), SITE(62751)); const Value t96265 = T4_45760; needObject(t96265); Value m3_45763 = get(t96265, NM(200), SITE(62752)); Value d_45764 = get(a2_45761, NM(96), SITE(62753));
{ double j_45767 = 0.0;
for (; (j_45767 < 6.0); (j_45767 = (j_45767 + 1.0))) {
(void)({ const Value t96267 = K_45758; ({ const Value t96268[] = {TX(502), ({ Value t96271 = ({ Value t96269 = get(q2_45759, NM(64), SITE(62754)); add(t96269, get(a2_45761, NM(0), SITE(62755))); }); add(t96271, Value((num(d_45764) * ({ double t96270 = (2.4 + (double(i32(j_45767) >> (u32(1.0) & 31)) * 1.5)); (t96270 + (double(i32(j_45767) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t96272 = get(q2_45759, NM(88), SITE(62756)); (num(t96272) - (double(i32(j_45767) & i32(1.0)) * 0.5)); })), made(SHAPE(393), {d_45764, Value(({ double t96273 = (num(get(a2_45761, NM(1180), SITE(62757))) * 4.0); (t96273 + j_45767); })), (truthy(double(i32(j_45767) & i32(1.0))) ? TX(6093) : TX(6094)), Value((num(get(K_45758, NM(105), SITE(62758))) * 6.0))})}; invoke(t96267, NM(926), SITE(62759), t96268, uint32_t(4)); }); });
} }
const Value t96277 = listOf(({ const Value t96274 = T4_45760; ({ const Value t96275[] = {({ Value t96276 = get(q2_45759, NM(64), SITE(62760)); add(t96276, get(a2_45761, NM(0), SITE(62761))); })}; invoke(t96274, NM(6), SITE(62762), t96275, uint32_t(1)); }); })); Value x_45765 = element(t96277, 0.0); Value y_45766 = element(t96277, 1.0);
(void)({ const Value t96280 = ({ const Value t96278 = T4_45760; ({ const Value t96279[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t96278, NM(143), SITE(62763), t96279, uint32_t(1)); }); }); set(c2_45762, NM(140), t96280, SITE(62764)); t96280; });
(void)({ const double t96281 = Jmax(1.2, (0.1 * num(m3_45763))); set(c2_45762, NM(144), Value(t96281), SITE(62765)); t96281; });
(void)({ const Value t96282 = c2_45762; invoke(t96282, NM(141), SITE(62766), nullptr, uint32_t(0)); });
(void)({ const Value t96283 = c2_45762; ({ const Value t96284[] = {Value((num(x_45765) - ((num(d_45764) * 1.4) * num(m3_45763)))), y_45766}; invoke(t96283, NM(148), SITE(62767), t96284, uint32_t(2)); }); });
(void)({ const Value t96285 = c2_45762; ({ const Value t96286[] = {add(x_45765, Value(((num(d_45764) * 1.0) * num(m3_45763)))), y_45766}; invoke(t96285, NM(147), SITE(62768), t96286, uint32_t(2)); }); });
(void)({ const Value t96287 = c2_45762; ({ const Value t96288[] = {add(x_45765, Value(((num(d_45764) * 1.5) * num(m3_45763)))), Value((num(y_45766) - (0.1 * num(m3_45763)))), add(x_45765, Value(((num(d_45764) * 1.3) * num(m3_45763)))), Value((num(y_45766) - (0.6 * num(m3_45763))))}; invoke(t96287, NM(329), SITE(62769), t96288, uint32_t(4)); }); });
(void)({ const Value t96289 = c2_45762; ({ const Value t96290[] = {Value((num(x_45765) - ((num(d_45764) * 1.0) * num(m3_45763)))), Value((num(y_45766) - (0.4 * num(m3_45763))))}; invoke(t96289, NM(147), SITE(62770), t96290, uint32_t(2)); }); });
(void)({ const Value t96291 = c2_45762; ({ const Value t96292[] = {Value((num(x_45765) - ((num(d_45764) * 1.0) * num(m3_45763)))), y_45766}; invoke(t96291, NM(148), SITE(62771), t96292, uint32_t(2)); }); });
(void)({ const Value t96293 = c2_45762; ({ const Value t96294[] = {Value((num(x_45765) - ((num(d_45764) * 1.2) * num(m3_45763)))), Value((num(y_45766) - (1.1 * num(m3_45763))))}; invoke(t96293, NM(147), SITE(62772), t96294, uint32_t(2)); }); });
(void)({ const Value t96295 = c2_45762; invoke(t96295, NM(145), SITE(62773), nullptr, uint32_t(0)); });
(void)({ const Value t96296 = K_45758; ({ const Value t96297[] = {Value(({ Value t96299 = ({ Value t96298 = get(q2_45759, NM(64), SITE(62774)); add(t96298, get(a2_45761, NM(0), SITE(62775))); }); (num(t96299) - (num(d_45764) * 1.4)); })), get(q2_45759, NM(88), SITE(62776)), ({ Obj* t96300 = object(4); copyInto(t96300, ({ const Value t96301 = K_45758; ({ const Value t96302[] = {get(q2_45759, NM(92), SITE(62777))}; invoke(t96301, NM(330), SITE(62778), t96302, uint32_t(1)); }); })); t96300->put(NM(96), d_45764); t96300->put(NM(125), Value(3.0)); t96300->put(NM(126), element(G.HATS_437, 0.0)); Value{t96300}; })}; invoke(t96296, NM(107), SITE(62779), t96297, uint32_t(3)); }); });
return undefined;
}
// function 13217
Value w6782(const Call& c) { (void)c;     const Value t97217 = listOf(c[0]); Value x_46058 = element(t97217, 0.0); Value y_46059 = element(t97217, 1.0); 
return listed({add(x_46058, Value(0.7)), Value((num(y_46059) - 2.2))});
}
// warm 15193
Value w6938(const Call& c) { (void)c;     Value e_47151 = c[0]; 
return Value(((less(get(e_47151, NM(307), SITE(65246)), Value(0.3), 0) && less(get(e_47151, NM(308), SITE(65247)), Value(84.0), 1)) && less(get(e_47151, NM(308), SITE(65248)), Value(304.0), 0)));
}
// wheelmonument 16210
Value w7012(const Call& c) { Globals& G = *now_; (void)c;     Value K_47520 = c[0]; Value q2_47521 = c[1]; Value T4_47522 = c[2]; 
Value P14_47523 = f92(K_47520, T4_47522, undefined); double R3_47524 = 4.6; Value q1_47525 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t101109 = T4_47522; ({ const Value t101110[] = {get(T4_47522, NM(0), SITE(65832)), get(T4_47522, NM(33), SITE(65833)), Value(4.0)}; invoke(t101109, NM(289), SITE(65834), t101110, uint32_t(3)); }); });
(void)({ const Value t101111 = P14_47523; ({ const Value t101112[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t101111, NM(212), SITE(65835), t101112, uint32_t(5)); }); });
(void)({ const Value t101113 = P14_47523; ({ const Value t101114[] = {Value(0.0), Value((R3_47524 + 0.7)), Value(R3_47524), null}; invoke(t101113, NM(215), SITE(65836), t101114, uint32_t(4)); }); });
(void)({ const Value t101115 = P14_47523; ({ const Value t101116[] = {Value(0.0), Value((R3_47524 + 0.7)), Value((R3_47524 * 0.86)), null}; invoke(t101115, NM(215), SITE(65837), t101116, uint32_t(4)); }); });
(void)({ const Value t101117 = P14_47523; ({ const Value t101118[] = {Value(0.0), Value((R3_47524 + 0.7)), Value(0.8), q1_47525}; invoke(t101117, NM(215), SITE(65838), t101118, uint32_t(4)); }); });
(void)({ const Value t101119 = P14_47523; ({ const Value t101120[] = {({ const Value t101121 = global(NM(136), SITE(65839)); ({ const Value t101122[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w7013, "", 2, {Value(R3_47524)}, 2))}; invoke(t101121, NM(80), SITE(65840), t101122, uint32_t(2)); }); }), q1_47525, Value(Jmax(1.4, (0.2 * num(get(T4_47522, NM(200), SITE(65841))))))}; invoke(t101119, NM(213), SITE(65842), t101120, uint32_t(3)); }); });
{ double e_47529 = 0.0;
for (; (e_47529 < 10.0); (e_47529 = (e_47529 + 1.0))) {
{
double u_47530 = ((({ double t101124 = e_47529; (t101124 * G.TAU6_273); }) / 10.0) + 0.3);
(void)({ const Value t101125 = P14_47523; ({ const Value t101126[] = {listed({listed({Value((std::cos(u_47530) * R3_47524)), Value(((R3_47524 + 0.7) + (std::sin(u_47530) * R3_47524)))}), listed({Value((std::cos(u_47530) * (R3_47524 + 1.1))), Value(((R3_47524 + 0.7) + (std::sin(u_47530) * (R3_47524 + 1.1))))}), listed({Value((std::cos((u_47530 + 0.22)) * (R3_47524 + 1.0))), Value(((R3_47524 + 0.7) + (std::sin((u_47530 + 0.22)) * (R3_47524 + 1.0))))}), listed({Value((std::cos((u_47530 + 0.24)) * R3_47524)), Value(((R3_47524 + 0.7) + (std::sin((u_47530 + 0.24)) * R3_47524)))})}), q1_47525}; invoke(t101125, NM(211), SITE(65843), t101126, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t101130 = ({ const Value t101127[] = {K_47520}; call(G.out_521, undefined, t101127, uint32_t(1)); }); !truthy(t101130) ? t101130 : Value(less(({ const Value t101128 = T4_47522; ({ const Value t101129[] = {Value(2.0)}; invoke(t101128, NM(108), SITE(65844), t101129, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t101131[] = {K_47520, q2_47521, Value(6.0), made(SHAPE(181), {Value((-1.0)), TX(614)})}; call(G.one2_523, undefined, t101131, uint32_t(4)); });
(void)({ const Value t101132 = K_47520; ({ const Value t101133[] = {Value((num(get(q2_47521, NM(64), SITE(65845))) - 2.4)), get(q2_47521, NM(88), SITE(65846)), ({ const Value t101134[] = {K_47520, add(get(q2_47521, NM(92), SITE(65847)), Value(2.0)), made(SHAPE(547), {TX(949)})}; call(G.kids_284, undefined, t101134, uint32_t(3)); })}; invoke(t101132, NM(107), SITE(65848), t101133, uint32_t(3)); }); });
}
}
return undefined;
}
// ahead 19578
Value w7195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48234 = c[0]; Value s2_48235 = c[1]; Value v_48236 = c[2]; Value st4_48237 = c[3]; Value open10_48238 = c[4]; Value time_48239 = c[5]; 
Value T4_48240 = get(self, NM(809), SITE(67464)); Value l_48241 = get(T4_48240, NM(168), SITE(67465));
Value hit2_48242 = null; double gap3_48243 = 0.0; double half5_48244 = 0.0;
for (Walk t102988(l_48241); t102988.next();) { Value o_48248 = t102988.now();
if ((((less(get(o_48248, NM(96), SITE(67466)), Value(0.0), 1) && !truthy(get(o_48248, NM(502), SITE(67467)))) && less(get(o_48248, NM(6), SITE(67468)), Value(0.7), 0)) && less(v_48236, add(get(o_48248, NM(150), SITE(67469)), Value(0.6)), 1))) {
{
double h4_48249 = (num(({ Value t102989 = get(o_48248, NM(11), SITE(67470)); add(t102989, get(T4_48240, NM(11), SITE(67471))); })) / 2.0); double g_48250 = ((num(get(o_48248, NM(64), SITE(67472))) - num(s2_48235)) - h4_48249);
if ((((g_48250 > ((-2.0) * h4_48249)) && (g_48250 < Jmax(16.0, ((num(v_48236) - num(get(o_48248, NM(150), SITE(67473)))) * 4.0)))) && (!truthy(hit2_48242) || (g_48250 < gap3_48243)))) {
{
(void)(hit2_48242 = o_48248);
(void)(gap3_48243 = g_48250);
(void)(half5_48244 = h4_48249);
}
}
}
}
}
if (truthy(get(self, NM(1127), SITE(67474)))) {
{
Value c2_48251 = get(self, NM(1127), SITE(67475)); Value o_48252 = get(c2_48251, NM(94), SITE(67476));
if (truthy(({ const bool t102996 = ((!truthy(({ const Value t102990 = l_48241; ({ const Value t102991[] = {o_48252}; invoke(t102990, NM(249), SITE(67477), t102991, uint32_t(1)); }); })) || ({ Value t102992 = get(o_48252, NM(64), SITE(67478)); less(t102992, Value((num(s2_48235) - 25.0)), 0); })) || less(time_48239, add(get(c2_48251, NM(1119), SITE(67479)), Value(3.0)), 1)); t102996 ? Value(t102996) : ({ const Value t102995 = get(c2_48251, NM(836), SITE(67480)); !truthy(t102995) ? t102995 : Value(!truthy(({ const Value t102993 = l_48241; ({ const Value t102994[] = {get(c2_48251, NM(836), SITE(67481))}; invoke(t102993, NM(249), SITE(67482), t102994, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t102997 = null; set(self, NM(1127), t102997, SITE(67483)); t102997; });
(void)({ const Value t102998 = ({ 0.0; undefined; }); set(o_48252, NM(2583), t102998, SITE(67484)); t102998; });
if (truthy(get(c2_48251, NM(2584), SITE(67485)))) {
(void)({ const double t102999 = 0.0; set(get(c2_48251, NM(2584), SITE(67486)), NM(2585), Value(t102999), SITE(67487)); t102999; });
}
}
} else {
{
double r_48253 = (num(get(c2_48251, NM(1119), SITE(67488))) - num(time_48239)); double d_48254 = ({ double t103001 = (num(get(o_48252, NM(64), SITE(67489))) - num(s2_48235)); (t103001 - (num(({ Value t103000 = get(o_48252, NM(11), SITE(67490)); add(t103000, get(T4_48240, NM(11), SITE(67491))); })) / 2.0)); });
if ((r_48253 > 0.8)) {
{
(void)({ const Value t103004 = ({ const Value t103002[] = {Value(((d_48254 / r_48253) - num(v_48236))), Value((num(get(c2_48251, NM(150), SITE(67492))) * 0.72)), Value(({ Value t103003 = get(c2_48251, NM(38), SITE(67493)); Jmin(num(t103003), (num(get(c2_48251, NM(150), SITE(67494))) * 1.25)); }))}; call(G.clamp_25, undefined, t103002, uint32_t(3)); }); set(o_48252, NM(2583), t103004, SITE(67495)); t103004; });
if (truthy(get(c2_48251, NM(2584), SITE(67496)))) {
(void)({ Value t103007 = get(c2_48251, NM(2584), SITE(67499)); ({ const Value t103006 = ({ Value t103005 = get(o_48252, NM(2583), SITE(67497)); add(t103005, get(c2_48251, NM(2586), SITE(67498))); }); set(t103007, NM(2583), t103006, SITE(67500)); t103006; }); });
}
}
}
}
}
if (truthy(get(self, NM(1127), SITE(67501)))) {
return undefined;
}
}
}
double rel_48245 = (truthy(hit2_48242) ? (num(v_48236) - num(get(hit2_48242, NM(150), SITE(67502)))) : 0.0); Value tail3_48246 = (truthy(hit2_48242) ? ({ const Value t103008 = self; ({ const Value t103009[] = {Value(gap3_48243), Value(half5_48244), Value(rel_48245)}; invoke(t103008, NM(514), SITE(67503), t103009, uint32_t(3)); }); }) : Value(0.0)); Value busy3_48247 = ({ const Value t103010 = hit2_48242; !truthy(t103010) ? t103010 : Value(((gap3_48243 < (rel_48245 * 3.6)) || less(get(T4_48240, NM(904), SITE(67504)), Value(0.1), 1))); });
if (truthy(busy3_48247)) {
{
Value due2_48255 = ({ const Value t103016 = ({ const Value t103015 = ({ const Value t103014 = ({ const Value t103013 = ({ const Value t103012 = ({ const Value t103011 = open10_48238; !truthy(t103011) ? t103011 : Value(less(get(self, NM(474), SITE(67505)), Value(0.0), 0)); }); !truthy(t103012) ? t103012 : Value(equal(get(T4_48240, NM(1441), SITE(67506)), Value(1.0))); }); !truthy(t103013) ? t103013 : Value(less(get(T4_48240, NM(904), SITE(67507)), Value(0.6), 0)); }); !truthy(t103014) ? t103014 : Value((rel_48245 > 2.5)); }); !truthy(t103015) ? t103015 : Value(less(tail3_48246, Value(9.0), 0)); }); !truthy(t103016) ? t103016 : Value(less(tail3_48246, Value(1.0), 1)); });
if (truthy(due2_48255)) {
{
Value p_48256 = ({ const Value t103017 = get(T4_48240, NM(1180), SITE(67508)); ({ const Value t103018[] = {add(s2_48235, Value(60.0))}; invoke(t103017, NM(6), SITE(67509), t103018, uint32_t(1)); }); }); bool three_48257 = less(({ const Value t103019 = self; invoke(t103019, NM(1250), SITE(67510), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t103020 = self; ({ const Value t103021[] = {s2_48235, v_48236, st4_48237, hit2_48242, tail3_48246, Value(three_48257)}; invoke(t103020, NM(1471), SITE(67511), t103021, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_48256; undefined; });
}
}
{ double i_48258 = (num(lengthOf(l_48241, SITE(67512))) - 1.0);
for (; (i_48258 >= 0.0); (i_48258 = (i_48258 - 1.0))) {
{
Value o_48259 = element(l_48241, i_48258); double d_48260 = (num(get(o_48259, NM(64), SITE(67513))) - num(s2_48235));
if ((((((less(get(o_48259, NM(96), SITE(67514)), Value(0.0), 0) && !truthy(get(o_48259, NM(502), SITE(67515)))) && !truthy(get(o_48259, NM(129), SITE(67516)))) && !truthy(get(o_48259, NM(552), SITE(67517)))) && (d_48260 > ({ double t103023 = G.FAR_651; (t103023 + (num(v_48236) * 0.3)); }))) && ({ double t103024 = (d_48260 / num(add(v_48236, get(o_48259, NM(150), SITE(67518))))); less(Value(t103024), add(tail3_48246, Value(1.6)), 0); }))) {
(void)({ const Value t103025 = l_48241; ({ const Value t103026[] = {Value(i_48258), Value(1.0)}; invoke(t103025, NM(292), SITE(67519), t103026, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t103032 = ({ const Value t103029 = ({ const Value t103028 = ({ const Value t103027 = open10_48238; !truthy(t103027) ? t103027 : Value(less(get(self, NM(1413), SITE(67520)), Value(0.0), 0)); }); !truthy(t103028) ? t103028 : Value(less(get(T4_48240, NM(904), SITE(67521)), Value(0.1), 0)); }); !truthy(t103029) ? t103029 : Value(less(get(T4_48240, NM(904), SITE(67522)), Value((-0.1)), 1)); }); !truthy(t103032) ? t103032 : Value(!truthy(({ const Value t103030 = l_48241; ({ const Value t103031[] = {Value(function(w7196, "", 1, {s2_48235, v_48236}, 2))}; invoke(t103030, NM(8), SITE(67523), t103031, uint32_t(1)); }); }))); }))) {
(void)({ const Value t103033 = self; ({ const Value t103034[] = {s2_48235, v_48236, st4_48237}; invoke(t103033, NM(2587), SITE(67524), t103034, uint32_t(3)); }); });
}
}
return undefined;
}
// function 19801
Value w7215(const Call& c) { (void)c;   const Value o_48361 = c.fn->held_()[0]; const Value v_48356 = c.fn->held_()[1];  Value q2_48366 = c[0]; 
return Value((((((!equal(q2_48366, o_48361) && less(get(q2_48366, NM(96), SITE(67806)), Value(0.0), 1)) && !truthy(get(q2_48366, NM(502), SITE(67807)))) && ({ Value t103295 = get(q2_48366, NM(150), SITE(67808)); less(t103295, Value((num(v_48356) - 2.5)), 0); })) && (std::fabs(({ Value t103296 = get(q2_48366, NM(64), SITE(67809)); (num(t103296) - num(get(o_48361, NM(64), SITE(67810)))); })) < 14.0)) && (std::fabs(({ Value t103297 = get(q2_48366, NM(6), SITE(67811)); (num(t103297) - num(get(o_48361, NM(6), SITE(67812)))); })) > 0.6)));
}
// drive 22285
Value w7394(const Call& c) { Globals& G = *now_; (void)c;     Value t_49399 = c[0]; 
return made(SHAPE(1289), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t106280[] = {Value((num(t_49399) * 5.0))}; call(G.sin2_708, undefined, t106280, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t106281[] = {Value((num(t_49399) * 0.8))}; call(G.sin2_708, undefined, t106281, uint32_t(1)); }))))});
}
// rake 22357
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value t_49449 = c[0]; 
return made(SHAPE(1293), {listed({Value((0.3 + (0.16 * num(({ const Value t106374[] = {Value((num(t_49449) * 2.0))}; call(G.sin2_708, undefined, t106374, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t106375[] = {Value((num(t_49449) * 2.0))}; call(G.sin2_708, undefined, t106375, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// gun 22414
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value t_49490 = c[0]; 
return made(SHAPE(1288), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t106444[] = {Value((num(t_49490) * 60.0))}; call(G.sin2_708, undefined, t106444, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t106445[] = {Value((num(t_49490) * 70.0))}; call(G.sin2_708, undefined, t106445, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// sunbathe 22433
Value w7487(const Call& c) { (void)c;     Value t_49505 = c[0]; 
return made(SHAPE(1319), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// sitAt 23390
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49576 = c[0]; 
return ({ const Value t106594 = q2_49576; Value t106593 = get(t106594, NM(6), SITE(71176)); if (t106593.none()) { t106593 = ({ Value t106603 = ({ const Value t106595[] = {Value(({ Value t106596 = element(get(q2_49576, NM(523), SITE(71178)), 1.0); (num(t106596) - num(element(get(q2_49576, NM(744), SITE(71179)), 1.0))); })), Value(({ Value t106597 = element(get(q2_49576, NM(744), SITE(71180)), 0.0); (num(t106597) - num(element(get(q2_49576, NM(523), SITE(71181)), 0.0))); }))}; call(G.atan2_734, undefined, t106595, uint32_t(2)); }); add(t106603, Value(std::asin(num(({ const Value t106598[] = {Value(({ double t106602 = (num(element(get(q2_49576, NM(744), SITE(71182)), 1.0)) - 0.17); (t106602 / num(({ const Value t106599[] = {Value(({ Value t106600 = element(get(q2_49576, NM(744), SITE(71183)), 0.0); (num(t106600) - num(element(get(q2_49576, NM(523), SITE(71184)), 0.0))); })), Value(({ Value t106601 = element(get(q2_49576, NM(523), SITE(71185)), 1.0); (num(t106601) - num(element(get(q2_49576, NM(744), SITE(71186)), 1.0))); }))}; call(G.hypot3_735, undefined, t106599, uint32_t(2)); }))); }))}; call(G.clamp_25, undefined, t106598, uint32_t(1)); }))))); }); set(t106594, NM(6), t106593, SITE(71177)); } t106593; });
}
// function 25558
Value w7525(const Call& c) { (void)c;     Value u_49707 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_49707)), 1.1)) + 0.009));
}
// r 26523
Value w7590(const Call& c) { Globals& G = *now_; (void)c;   const Value w_49954 = c.fn->held_()[0]; const double id_49972 = num(c.fn->held_()[1]);  Value n4_49975 = c[0]; 
return ({ const Value t107305[] = {get(w_49954, NM(86), SITE(71624)), add(Value(964.0), n4_49975), Value(id_49972)}; call(G.hash_29, undefined, t107305, uint32_t(3)); });
}
// bay 26539
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49984 = c[0]; Value side7_49985 = c[1]; 
for (Walk t107316(({ const Value t107317 = self; ({ const Value t107318[] = {s2_49984, add(s2_49984, Value(0.01)), side7_49985}; invoke(t107317, NM(1412), SITE(71629), t107318, uint32_t(3)); }); })); t107316.next();) { Value q2_49986 = t107316.now();
if (!truthy(get(q2_49986, NM(79), SITE(71630)))) {
return Value(({ Value t107324 = get(G.BAY_832, NM(271), SITE(71631)); (num(t107324) * ({ Value t107323 = ({ const Value t107319[] = {s2_49984, get(q2_49986, NM(75), SITE(71632)), ({ Value t107320 = get(q2_49986, NM(75), SITE(71633)); add(t107320, get(G.BAY_832, NM(311), SITE(71634))); })}; call(G.ease_28, undefined, t107319, uint32_t(3)); }); Jmin(num(t107323), (1.0 - num(({ const Value t107321[] = {s2_49984, Value(({ Value t107322 = get(q2_49986, NM(76), SITE(71635)); (num(t107322) - num(get(G.BAY_832, NM(311), SITE(71636)))); })), get(q2_49986, NM(76), SITE(71637))}; call(G.ease_28, undefined, t107321, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 26730
Value w7615(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q4_50062 = c[0]; 
return Value(!equal(q4_50062, get(self, NM(498), SITE(71768))));
}
// function 28450
Value w7745(const Call& c) { (void)c;   const Value S37_50500 = c.fn->held_()[0]; const Value s2_50502 = c.fn->held_()[1]; const Value scared_50508 = c.fn->held_()[2]; const Value v_50506 = c.fn->held_()[3];  Value c2_50517 = c[0]; Value i_50518 = c[1]; 
return ({ const Value t109170 = Value(function(w7746, "", 0, {S37_50500, i_50518, c2_50517, s2_50502, scared_50508, v_50506}, 0)); call(t109170, undefined, nullptr, uint32_t(0)); });
}
// function 28599
Value w7764(const Call& c) { (void)c;   const Value S37_50563 = c.fn->held_()[0]; const Value X_50568 = c.fn->held_()[1];  Value a2_50572 = c[0]; Value i_50573 = c[1]; 
return ({ const Value t109540 = a2_50572; ({ const Value t109541[] = {({ Value t109542 = get(S37_50563, NM(0), SITE(73541)); add(t109542, element(X_50568, i_50573)); }), ({ Value t109543 = get(S37_50563, NM(88), SITE(73542)); add(t109543, Value((less(i_50573, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t109540, NM(898), SITE(73543), t109541, uint32_t(2)); }); });
}
// function 32598
static Sleeper g7805(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50671 = c[0]; 
Value a2_50672 = ({ const Value t109889 = S37_50671; ({ const Value t109890[] = {TX(897), TX(677)}; invoke(t109889, NM(900), SITE(73796), t109890, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t109891 = a2_50672; ({ const Value t109892[] = {get(S37_50671, NM(0), SITE(73797)), get(S37_50671, NM(88), SITE(73798))}; invoke(t109891, NM(898), SITE(73799), t109892, uint32_t(2)); }); })});
Value b_50673 = ({ const Value t109893 = S37_50671; ({ const Value t109894[] = {TX(920), add(get(S37_50671, NM(0), SITE(73800)), Value(0.7)), Value((num(get(S37_50671, NM(88), SITE(73801))) - 0.05))}; invoke(t109893, NM(907), SITE(73802), t109894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t109895 = a2_50672; ({ const Value t109896[] = {TX(173), Value(3.0)}; invoke(t109895, NM(902), SITE(73803), t109896, uint32_t(2)); }); })});
(void)({ const double t109897 = 1.0; set(a2_50672, NM(127), Value(t109897), SITE(73804)); t109897; });
(void)({ const Value t109898 = TX(65); set(a2_50672, NM(128), t109898, SITE(73805)); t109898; });
(void)(co_await Each{({ const Value t109899 = a2_50672; ({ const Value t109900[] = {TX(50), Value(1.2)}; invoke(t109899, NM(902), SITE(73806), t109900, uint32_t(2)); }); })});
if (truthy(({ const Value t109901 = S37_50671; ({ const Value t109902[] = {Value(0.25)}; invoke(t109901, NM(584), SITE(73807), t109902, uint32_t(1)); }); }))) {
{
(void)({ const Value t109903 = S37_50671; ({ const Value t109904[] = {TX(957), Value((-14.0)), b_50673}; invoke(t109903, NM(882), SITE(73808), t109904, uint32_t(3)); }); });
(void)({ const double t109905 = 1.0; set(b_50673, NM(925), Value(t109905), SITE(73809)); t109905; });
(void)(co_await Each{({ const Value t109906 = a2_50672; ({ const Value t109907[] = {TX(916), Value(2.0)}; invoke(t109906, NM(902), SITE(73810), t109907, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109908 = a2_50672; ({ const Value t109909[] = {TX(778), Value(3.0)}; invoke(t109908, NM(902), SITE(73811), t109909, uint32_t(2)); }); })});
(void)({ const double t109910 = 0.0; set(b_50673, NM(925), Value(t109910), SITE(73812)); t109910; });
}
}
(void)(co_await Each{({ const Value t109911 = a2_50672; invoke(t109911, NM(904), SITE(73813), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7805(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7805(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 34325
static Sleeper g7908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_51001 = c[0]; 
const Value t111992 = self; needObject(t111992); Value S37_51002 = get(t111992, NM(575), SITE(75315)); Value D9_51003 = get(get(get(self, NM(852), SITE(75316)), NM(909), SITE(75317)), NM(839), SITE(75318)); Value X_51004 = add(D9_51003, Value(((Jmod(num(get(self, NM(1), SITE(75319))), 3.0) - 1.0) * 0.22))); Value step4_51005 = Value(function(w7909, "step4", 2, {}, 0)); Value R3_51006 = get(get(self, NM(852), SITE(75320)), NM(398), SITE(75321));
if (!truthy(into2_51001)) {
{
(void)({ const bool t111993 = false; set(self, NM(410), Value(t111993), SITE(75322)); t111993; });
(void)({ const double t111994 = 1.0; set(self, NM(957), Value(t111994), SITE(75323)); t111994; });
(void)({ const Value t111995 = X_51004; set(self, NM(0), t111995, SITE(75324)); t111995; });
(void)({ const double t111996 = 25.5; set(self, NM(88), Value(t111996), SITE(75325)); t111996; });
(void)({ const Value t111997 = self; invoke(t111997, NM(502), SITE(75326), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t111998 = S37_51002; ({ const Value t111999[] = {Value(2.6)}; invoke(t111998, NM(835), SITE(75327), t111999, uint32_t(1)); }); })});
}
}
(void)({ const double t112000 = 2.0; set(self, NM(957), Value(t112000), SITE(75328)); t112000; });
(void)(co_await Each{({ const Value t112001 = S37_51002; ({ const Value t112002[] = {Value(function(w7910, "", 0, {R3_51006}, 2)), Value(4.0)}; invoke(t112001, NM(915), SITE(75329), t112002, uint32_t(2)); }); })});
if (truthy(into2_51001)) {
{
(void)(co_await Each{({ const Value t112003[] = {self, Value(25.5)}; call(step4_51005, undefined, t112003, uint32_t(2)); })});
(void)({ const double t112004 = 1.0; set(self, NM(957), Value(t112004), SITE(75330)); t112004; });
(void)({ const Value t112005 = X_51004; set(self, NM(0), t112005, SITE(75331)); t112005; });
(void)({ const double t112006 = 1.0; set(self, NM(96), Value(t112006), SITE(75332)); t112006; });
(void)(co_await Each{({ const Value t112007 = S37_51002; ({ const Value t112008[] = {Value(function(w7911, "", 0, {R3_51006}, 2)), Value(6.0)}; invoke(t112007, NM(915), SITE(75333), t112008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112009 = S37_51002; ({ const Value t112010[] = {Value(2.6)}; invoke(t112009, NM(835), SITE(75334), t112010, uint32_t(1)); }); })});
(void)({ const bool t112011 = true; set(self, NM(410), Value(t112011), SITE(75335)); t112011; });
(void)({ const Value t112012 = D9_51003; set(self, NM(0), t112012, SITE(75336)); t112012; });
(void)({ const Value t112013 = get(G.IN_911, NM(336), SITE(75337)); set(self, NM(88), t112013, SITE(75338)); t112013; });
}
} else {
(void)(co_await Each{({ const Value t112014[] = {self, Value(24.35)}; call(step4_51005, undefined, t112014, uint32_t(2)); })});
}
(void)({ const double t112015 = 0.0; set(self, NM(957), Value(t112015), SITE(75339)); t112015; });
co_return undefined;
}
Value w7908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 34368
static Sleeper g7914(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_51012 = c[0]; Value t112039 = c[1]; if (t112039.undef()) t112039 = Value(2.0); Value secs_51013 = t112039; Value t112040 = c[2]; if (t112040.undef()) t112040 = Value(object()); Value o_51014 = t112040; 
if (truthy(({ const bool t112041 = !truthy(get(self, NM(410), SITE(75364))); !t112041 ? Value(t112041) : get(get(self, NM(852), SITE(75365)), NM(897), SITE(75366)); }))) {
{
if (truthy(({ const Value t112042 = G.NOAIR_1032; ({ const Value t112043[] = {pose3_51012}; invoke(t112042, NM(10), SITE(75367), t112043, uint32_t(1)); }); }))) {
{
(void)(pose3_51012 = TX(50));
(void)(o_51014 = ({ Obj* t112044 = object(2); copyInto(t112044, o_51014); t112044->put(NM(10), ({ 0.0; undefined; })); Value{t112044}; }));
}
} else {
(void)(pose3_51012 = ({ const Value t112046 = ({ Value t112045 = G.SIP_1033; element(t112045, pose3_51012); }); truthy(t112046) ? t112046 : pose3_51012; }));
}
}
}
const Value t112047 = o_51014; needObject(t112047); Value dir_51015 = get(t112047, NM(96), SITE(75368)); Value t112048 = get(t112047, NM(941), SITE(75369)); if (t112048.undef()) t112048 = Value(90.0); Value most_51016 = t112048; Value more7_51017 = restOf(t112047, {NM(96), NM(941)});
if ((equal(pose3_51012, TX(665)) && equal(get(o_51014, NM(10), SITE(75370)), TX(680)))) {
(void)({ const Value t112049 = get(self, NM(575), SITE(75371)); ({ const Value t112050[] = {TX(4161), Value((-30.0)), self, Value(0.8)}; invoke(t112049, NM(882), SITE(75372), t112050, uint32_t(4)); }); });
}
if (truthy(dir_51015)) {
(void)({ const Value t112051 = dir_51015; set(self, NM(96), t112051, SITE(75373)); t112051; });
}
if (({ Value t112052 = get(self, NM(95), SITE(75374)); !equal(t112052, pose3_51012); })) {
(void)({ const double t112053 = 0.0; set(self, NM(104), Value(t112053), SITE(75375)); t112053; });
}
(void)({ const Value t112054 = pose3_51012; set(self, NM(95), t112054, SITE(75376)); t112054; });
Value was_51018 = Value(object());
for (Keys t112055(more7_51017); t112055.next();) { Value k_51020 = t112055.now();
{
(void)({ const Value t112056 = element(self, k_51020); put(was_51018, k_51020, t112056); t112056; });
(void)({ const Value t112057 = element(more7_51017, k_51020); put(self, k_51020, t112057); t112057; });
}
}
Value t_51019 = Value(0.0);
while ((equal(Value(kindOf(secs_51013)), TX(98)) ? (!truthy(call(secs_51013, undefined, nullptr, uint32_t(0))) && less(t_51019, most_51016, 0)) : less(t_51019, secs_51013, 0))) {
(void)(t_51019 = ({ Value t112058 = t_51019; add(t112058, (co_await Rest{undefined})); }));
}
(void)({ const Value t112059 = global(NM(2), SITE(75377)); ({ const Value t112060[] = {self, was_51018}; invoke(t112059, NM(406), SITE(75378), t112060, uint32_t(2)); }); });
if (!truthy(get(o_51014, NM(894), SITE(75379)))) {
{
(void)({ const Value t112062 = ({ const Value t112061 = get(self, NM(438), SITE(75380)); truthy(t112061) ? t112061 : TX(51); }); set(self, NM(95), t112062, SITE(75381)); t112062; });
(void)({ const double t112063 = 0.0; set(self, NM(104), Value(t112063), SITE(75382)); t112063; });
}
}
co_return undefined;
}
Value w7914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 34522
Value w7925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75522)), NM(296), SITE(75523));
}
// snd 34719
Value w7962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51152 = c[0]; Value t112516 = c[1]; if (t112516.undef()) t112516 = Value((-14.0)); Value dB_51153 = t112516; Value t112517 = c[2]; if (t112517.undef()) t112517 = self; Value at14_51154 = t112517; Value t112518 = c[3]; if (t112518.undef()) t112518 = Value(0.0); Value wait_51155 = t112518; 
double dull_51156 = 0.0;
if (truthy(get(get(self, NM(852), SITE(75756)), NM(897), SITE(75757)))) {
{
(void)(dull_51156 = (truthy(({ const Value t112524 = ({ Value t112520; t112520 = ({ const Value t112521 = get(self, NM(869), SITE(75758)); if (t112521.none()) goto L112519; get(t112521, NM(74), SITE(75759)); }); L112519: t112520; }); !truthy(t112524) ? t112524 : ({ const Value t112522 = G.DULL_1034; ({ const Value t112523[] = {k_51152}; invoke(t112522, NM(10), SITE(75760), t112523, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_51156) && !truthy(({ const Value t112525 = G.RADIO_1035; ({ const Value t112526[] = {k_51152}; invoke(t112525, NM(10), SITE(75761), t112526, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_51153 = Value(({ Value t112527 = dB_51153; (num(t112527) - (truthy(dull_51156) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t112528 = get(get(self, NM(852), SITE(75762)), NM(904), SITE(75763)); ({ const Value t112529[] = {made(SHAPE(1371), {k_51152, dB_51153, ({ const Value t112533 = ({ Value t112531; t112531 = ({ const Value t112532 = at14_51154; if (t112532.none()) goto L112530; get(t112532, NM(0), SITE(75764)); }); L112530: t112531; }); !t112533.none() ? t112533 : get(self, NM(0), SITE(75765)); }), ({ const Value t112537 = ({ Value t112535; t112535 = ({ const Value t112536 = at14_51154; if (t112536.none()) goto L112534; get(t112536, NM(88), SITE(75766)); }); L112534: t112535; }); !t112537.none() ? t112537 : get(self, NM(88), SITE(75767)); }), wait_51155, Value(dull_51156)})}; invoke(t112528, NM(5), SITE(75768), t112529, uint32_t(1)); }); });
return undefined;
}
// home 34924
Value w7982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1696), SITE(76089)))) {
(void)({ const bool t112850 = true; set(get(self, NM(1696), SITE(76090)), NM(513), Value(t112850), SITE(76091)); t112850; });
}
return undefined;
}
// inside 35155
Value w8036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51404 = c[0]; Value z_51405 = c[1]; 
Value P14_51406 = get(get(self, NM(909), SITE(76507)), NM(64), SITE(76508));
return ({ const Value t113254 = ({ const Value t113252 = get(get(self, NM(1382), SITE(76509)), NM(168), SITE(76510)); ({ const Value t113253[] = {Value(function(w8037, "", 1, {x_51404, P14_51406, z_51405}, 2))}; invoke(t113252, NM(332), SITE(76511), t113253, uint32_t(1)); }); }); truthy(t113254) ? t113254 : null; });
}
// courier 35388
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value K_51564 = c[0]; Value a2_51565 = c[1]; Value x_51566 = c[2]; Value y_51567 = c[3]; Value m3_51568 = c[4]; Value t_51569 = c[5]; Value line8_51570 = c[6]; 
Value P14_51571 = ({ const Value t113585[] = {K_51564, a2_51565, x_51566, y_51567, m3_51568, line8_51570}; call(G.pen2_1045, undefined, t113585, uint32_t(6)); });
(void)({ const Value t113586 = P14_51571; ({ const Value t113587[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6312)}; invoke(t113586, NM(216), SITE(76737), t113587, uint32_t(5)); }); });
for (Walk t113588(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t113588.next();) { Value q2_51572 = t113588.now();
(void)({ const Value t113589[] = {P14_51571, t_51569, q2_51572, Value(0.12)}; call(G.wheel2_1046, undefined, t113589, uint32_t(4)); });
}
(void)({ const Value t113590 = P14_51571; ({ const Value t113591[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t113592[] = {({ const Value t113593 = get(a2_51565, NM(131), SITE(76738)); truthy(t113593) ? t113593 : TX(6313); })}; call(t_51569, undefined, t113592, uint32_t(1)); })}; invoke(t113590, NM(250), SITE(76739), t113591, uint32_t(2)); }); });
(void)({ const Value t113594 = P14_51571; ({ const Value t113595[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t113596[] = {TX(6314)}; call(t_51569, undefined, t113596, uint32_t(1)); })}; invoke(t113594, NM(250), SITE(76740), t113595, uint32_t(2)); }); });
(void)({ const Value t113597 = P14_51571; ({ const Value t113598[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t113599[] = {TX(6315)}; call(t_51569, undefined, t113599, uint32_t(1)); }), Value(0.05)}; invoke(t113597, NM(204), SITE(76741), t113598, uint32_t(3)); }); });
(void)({ const Value t113600 = P14_51571; ({ const Value t113601[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_51570, Value(0.014)}; invoke(t113600, NM(204), SITE(76742), t113601, uint32_t(3)); }); });
(void)({ const Value t113602 = P14_51571; ({ const Value t113603[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t113604[] = {TX(1037)}; call(t_51569, undefined, t113604, uint32_t(1)); })}; invoke(t113602, NM(250), SITE(76743), t113603, uint32_t(2)); }); });
(void)({ const Value t113605 = P14_51571; ({ const Value t113606[] = {Value(0.4), Value(0.36), Value(0.03), TX(6316), Value(false)}; invoke(t113605, NM(215), SITE(76744), t113606, uint32_t(5)); }); });
return undefined;
}
// dots 36203
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value x02_52164 = c[0]; Value x12_52165 = c[1]; Value y02_52166 = c[2]; Value y12_52167 = c[3]; Value g_52168 = c[4]; Value sd_52169 = c[5]; 
Value t_52170 = TX(26);
{ double j_52171 = 0.0; Value y_52172 = y02_52166;
for (; less(y_52172, y12_52167, 0); (void)(y_52172 = ({ Value t114855 = y_52172; add(t114855, Value((num(g_52168) * 0.8))); })), (j_52171 = (j_52171 + 1.0))) {
{ double i_52173 = 0.0; Value x_52174 = add(x02_52164, Value(((double(i32(j_52171) & i32(1.0)) * num(g_52168)) / 2.0)));
for (; less(x_52174, x12_52165, 0); (void)(x_52174 = add(x_52174, g_52168)), (i_52173 = (i_52173 + 1.0))) {
{
Value X_52175 = ({ Value t114860 = x_52174; add(t114860, Value(({ double t114859 = (num(g_52168) * 0.4); (t114859 * (num(({ const Value t114858[] = {sd_52169, Value(i_52173), Value(j_52171)}; call(G.hash_29, undefined, t114858, uint32_t(3)); })) - 0.5)); }))); }); Value Y_52176 = ({ Value t114863 = y_52172; add(t114863, Value(({ double t114862 = (num(g_52168) * 0.3); (t114862 * (num(({ const Value t114861[] = {sd_52169, Value(i_52173), Value(j_52171), Value(2.0)}; call(G.hash_29, undefined, t114861, uint32_t(4)); })) - 0.5)); }))); }); double r_52177 = (num(g_52168) * (0.2 + (0.1 * num(({ const Value t114864[] = {sd_52169, Value(i_52173), Value(j_52171), Value(3.0)}; call(G.hash_29, undefined, t114864, uint32_t(4)); })))));
(void)(t_52170 = ({ Value t114881 = t_52170; add(t114881, glue({TX(1625), ({ const Value t114865 = add(X_52175, Value(r_52177)); ({ const Value t114866[] = {Value(3.0)}; invoke(t114865, NM(157), SITE(77538), t114866, uint32_t(1)); }); }), TX(190), ({ const Value t114867 = Y_52176; ({ const Value t114868[] = {Value(3.0)}; invoke(t114867, NM(157), SITE(77539), t114868, uint32_t(1)); }); }), TX(1878), ({ const Value t114869 = X_52175; ({ const Value t114870[] = {Value(3.0)}; invoke(t114869, NM(157), SITE(77540), t114870, uint32_t(1)); }); }), TX(190), ({ const Value t114871 = add(Y_52176, Value((r_52177 * 0.8))); ({ const Value t114872[] = {Value(3.0)}; invoke(t114871, NM(157), SITE(77541), t114872, uint32_t(1)); }); }), TX(1878), ({ const Value t114873 = Value((num(X_52175) - r_52177)); ({ const Value t114874[] = {Value(3.0)}; invoke(t114873, NM(157), SITE(77542), t114874, uint32_t(1)); }); }), TX(190), ({ const Value t114875 = Y_52176; ({ const Value t114876[] = {Value(3.0)}; invoke(t114875, NM(157), SITE(77543), t114876, uint32_t(1)); }); }), TX(1878), ({ const Value t114877 = X_52175; ({ const Value t114878[] = {Value(3.0)}; invoke(t114877, NM(157), SITE(77544), t114878, uint32_t(1)); }); }), TX(190), ({ const Value t114879 = Value((num(Y_52176) - (r_52177 * 0.8))); ({ const Value t114880[] = {Value(3.0)}; invoke(t114879, NM(157), SITE(77545), t114880, uint32_t(1)); }); }), TX(3439)})); }));
}
} }
} }
return t_52170;
}
// function 37236
Value w8196(const Call& c) { (void)c;   const Value i_52348 = c.fn->held_()[0];  Value t_52349 = c[0]; 
Value m3_52350 = ({ const Value t115235 = t_52349; ({ const Value t115236[] = {regex(TX(6373), "")}; invoke(t115235, NM(1026), SITE(77927), t115236, uint32_t(1)); }); });
if (!truthy(m3_52350)) {
throw Thrown{({ const Value t115237[] = {add(add(add(TX(6374), i_52348), TX(2609)), t_52349)}; call(global(NM(1469), SITE(77928)), undefined, t115237, uint32_t(1)); })};
}
return listed({element(m3_52350, 2.0), made(SHAPE(1404), {(truthy(element(m3_52350, 1.0)) ? TX(196) : (equal(element(m3_52350, 3.0), TX(1379)) ? TX(6375) : (equal(element(m3_52350, 3.0), TX(511)) ? TX(6376) : TX(1431)))), Value(({ double t115238 = (truthy(element(m3_52350, 4.0)) ? num(element(m3_52350, 4.0)) : 1.0); (t115238 * (equal(element(m3_52350, 3.0), TX(1362)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_52350, 3.0), TX(1385)))})});
}
// f3 41906
Value f8289(Value c2_52742) { 
return (equal(element(c2_52742, 0.0), TX(1331)) ? ({ const Value t115966 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115967[] = {Value(function(w8290, "", 1, {c2_52742}, 2))}; invoke(t115966, NM(41), SITE(78302), t115967, uint32_t(1)); }); }) : ({ const Value t115972 = ({ const Value t115970 = ({ const Value t115968 = c2_52742; ({ const Value t115969[] = {regex(TX(6218), "g")}; invoke(t115968, NM(1026), SITE(78303), t115969, uint32_t(1)); }); }); ({ const Value t115971[] = {Value(0.0), Value(3.0)}; invoke(t115970, NM(197), SITE(78304), t115971, uint32_t(2)); }); }); ({ const Value t115973[] = {global(NM(1024), SITE(78305))}; invoke(t115972, NM(41), SITE(78306), t115973, uint32_t(1)); }); }));
}
// net 43210
Value w8308(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1419;
}
// plane 43214
Value w8312(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_5660;
}
// ridge 43215
Value w8313(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1417;
}
// read2 43825
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value T4_53263 = c[0]; Value x_53264 = c[1]; Value y_53265 = c[2]; 
(void)(x_53264 = Value((({ Value t116966 = x_53264; (num(t116966) * G.N2_1207); }) + 65536.0)));
(void)(y_53265 = Value((({ Value t116967 = y_53265; (num(t116967) * G.N2_1207); }) + 65536.0)));
double i_53266 = double(i32(num(x_53264)) | i32(0.0)); double j_53267 = double(i32(num(y_53265)) | i32(0.0)); double u_53268 = (num(x_53264) - i_53266); double v_53269 = (num(y_53265) - j_53267); double a2_53270 = double(i32(i_53266) & i32(G.NM2_1208)); double b_53271 = double(i32((i_53266 + 1.0)) & i32(G.NM2_1208)); double c2_53272 = ({ double t116968 = double(i32(j_53267) & i32(G.NM2_1208)); (t116968 * G.N2_1207); }); double d_53273 = ({ double t116969 = double(i32((j_53267 + 1.0)) & i32(G.NM2_1208)); (t116969 * G.N2_1207); }); Value p_53274 = element(T4_53263, (c2_53272 + a2_53270)); Value q2_53275 = element(T4_53263, (d_53273 + a2_53270));
Value l_53276 = add(p_53274, Value(((num(element(T4_53263, (c2_53272 + b_53271))) - num(p_53274)) * u_53268)));
return add(l_53276, Value(((num(add(q2_53275, Value(((num(element(T4_53263, (d_53273 + b_53271))) - num(q2_53275)) * u_53268)))) - num(l_53276)) * v_53269)));
}
// when 46134
Value w8605(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54190 = c[0]; 
return Value(({ Value t118991 = ({ const Value t118989[] = {get(q2_54190, NM(103), SITE(80053)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t118989, uint32_t(3)); }); (num(t118991) * num(({ const Value t118990[] = {get(q2_54190, NM(83), SITE(80054)), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t118990, uint32_t(3)); }))); }));
}
// beat 46889
Value w8672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_54484 = c[0]; Value t120132 = c[1]; if (t120132.undef()) t120132 = Value(0.0); Value id_54485 = t120132; 
Value r_54486 = get(here3_54484, NM(83), SITE(80933));
(void)({ const Value t120134 = self; Value t120133 = get(t120134, NM(1717), SITE(80934)); if (t120133.none()) { t120133 = Value(0.0); set(t120134, NM(1717), t120133, SITE(80935)); } t120133; });
return ({ double t120138 = ({ Value t120136 = get(self, NM(1717), SITE(80936)); (num(t120136) * (0.9 + (0.2 * num(({ const Value t120135[] = {id_54485, Value(72.0)}; call(G.hash_29, undefined, t120135, uint32_t(2)); }))))); }); add(Value(t120138), ({ const Value t120137[] = {id_54485, Value(73.0)}; call(G.hash_29, undefined, t120137, uint32_t(2)); })); });
}
// glass 47300
Value w8711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54744 = c[0]; 
Value key7_54745 = (truthy(get(o_54744, NM(1377), SITE(81428))) ? add(TX(1423), get(o_54744, NM(117), SITE(81425))) : ({ Value t120686 = get(o_54744, NM(117), SITE(81426)); add(t120686, ({ const Value t120685 = get(o_54744, NM(530), SITE(81427)); truthy(t120685) ? t120685 : TX(26); })); }));
Value g_54746 = ({ const Value t120687 = G.GLASS3_1324; ({ const Value t120688[] = {key7_54745}; invoke(t120687, NM(159), SITE(81429), t120688, uint32_t(1)); }); });
if (({ Value t120689 = g_54746; !equal(t120689, ({ 0.0; undefined; })); })) {
return g_54746;
}
(void)(g_54746 = null);
if (truthy(get(o_54744, NM(1377), SITE(81430)))) {
{
Value a2_54747 = ({ Value t120690 = G.ART_1167; element(t120690, get(o_54744, NM(117), SITE(81431))); });
if (truthy(a2_54747)) {
{
double mid6_54748 = (num(({ Value t120691 = get(a2_54747, NM(512), SITE(81432)); add(t120691, get(a2_54747, NM(514), SITE(81433))); })) / 2.0); Value P14_54749 = Value(array());
for (Walk t120692(({ const Value t120693 = Value(array()); ({ const Value t120694[] = {({ const Value t120695 = get(a2_54747, NM(236), SITE(81434)); truthy(t120695) ? t120695 : Value(array()); })}; invoke(t120693, NM(366), SITE(81435), t120694, uint32_t(1)); }); })); t120692.next();) { Value t_54750 = t120692.now();
(void)({ const Value t120696 = P14_54749; ({ const Value t120697[] = {({ const Value t120700 = ({ const Value t120698 = t_54750; ({ const Value t120699[] = {regex(TX(1388), "g")}; invoke(t120698, NM(1026), SITE(81436), t120699, uint32_t(1)); }); }); ({ const Value t120701[] = {Value(function(w8712, "", 1, {}, 2))}; invoke(t120700, NM(41), SITE(81437), t120701, uint32_t(1)); }); })}; invoke(t120696, NM(5), SITE(81438), t120697, uint32_t(1)); }); });
}
(void)(g_54746 = made(SHAPE(1471), {f1711(P14_54749, Value(mid6_54748)), listed({Value((num(get(get(a2_54747, NM(558), SITE(81439)), NM(0), SITE(81440))) - mid6_54748)), Value((num(get(get(a2_54747, NM(558), SITE(81441)), NM(33), SITE(81442))) - 0.12))}), listed({Value(((num(get(a2_54747, NM(512), SITE(81443))) - mid6_54748) - 0.12))})}));
}
}
}
} else {
{
Value q2_54753 = ({ Value t120702 = get(o_54744, NM(117), SITE(81444)); f433(t120702, get(o_54744, NM(530), SITE(81445))); }); Value F6_54754 = ({ Value t120704; t120704 = ({ const Value t120705 = q2_54753; if (t120705.none()) goto L120703; get(t120705, NM(336), SITE(81446)); }); L120703: t120704; }); Value last3_54755 = ({ Value t120707; t120707 = ({ Value t120709 = ({ const Value t120708 = q2_54753; if (t120708.none()) goto L120706; get(t120708, NM(511), SITE(81447)); }); element(t120709, (num(lengthOf(get(q2_54753, NM(511), SITE(81448)), SITE(81449))) - 1.0)); }); L120706: t120707; });
if (truthy(F6_54754)) {
{
Value P14_54756 = Value(array());
Value x_54757 = Value(0.0); Value y_54758 = Value(0.0);
for (Walk t120710(({ const Value t120713 = ({ const Value t120712 = get(F6_54754, NM(2523), SITE(81450)); truthy(t120712) ? t120712 : TX(26); }); ({ const Value t120714[] = {regex(TX(6232), "g")}; invoke(t120713, NM(2171), SITE(81451), t120714, uint32_t(1)); }); })); t120710.next();) { const Value t120711 = listOf(t120710.now()); Value k_54760 = element(t120711, 1.0); Value n3_54761 = element(t120711, 2.0);
{
Value v_54762 = ({ const Value t120718 = ({ const Value t120717 = ({ const Value t120715 = n3_54761; ({ const Value t120716[] = {regex(TX(6485), "g")}; invoke(t120715, NM(1026), SITE(81452), t120716, uint32_t(1)); }); }); truthy(t120717) ? t120717 : Value(array()); }); ({ const Value t120719[] = {global(NM(1024), SITE(81453))}; invoke(t120718, NM(41), SITE(81454), t120719, uint32_t(1)); }); });
if (equal(k_54760, TX(1625))) {
(void)({ const Value t120720 = P14_54756; ({ const Value t120721[] = {Value(array())}; invoke(t120720, NM(5), SITE(81455), t120721, uint32_t(1)); }); });
}
if (equal(k_54760, TX(1875))) {
(void)(x_54757 = element(v_54762, 0.0));
} else {
if (equal(k_54760, TX(1604))) {
(void)(y_54758 = element(v_54762, 0.0));
} else {
{
(void)(x_54757 = element(v_54762, (num(lengthOf(v_54762, SITE(81456))) - 2.0)));
(void)(y_54758 = element(v_54762, (num(lengthOf(v_54762, SITE(81457))) - 1.0)));
}
}
}
(void)({ Value t120723; t120723 = ({ const Value t120724 = element(P14_54756, (num(lengthOf(P14_54756, SITE(81458))) - 1.0)); if (t120724.none()) goto L120722; ({ const Value t120725[] = {listed({x_54757, y_54758})}; invoke(t120724, NM(5), SITE(81459), t120725, uint32_t(1)); }); }); L120722: t120723; });
}
}
Value off3_54759 = (!equal(last3_54755, F6_54754) ? element(get(F6_54754, NM(415), SITE(81460)), 0.0) : Value(0.0));
(void)(g_54746 = made(SHAPE(1471), {f1711(P14_54756, get(q2_54753, NM(528), SITE(81461))), ({ const Value t120727 = get(last3_54755, NM(514), SITE(81462)); !truthy(t120727) ? t120727 : listed({Value(({ Value t120726 = add(element(get(last3_54755, NM(514), SITE(81463)), 0.0), off3_54759); (num(t120726) - num(get(q2_54753, NM(528), SITE(81464)))); })), Value((num(element(get(last3_54755, NM(514), SITE(81465)), 1.0)) - 0.12))}); }), listed({Value((({ Value t120728 = get(F6_54754, NM(512), SITE(81466)); (num(t120728) - num(get(q2_54753, NM(528), SITE(81467)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t120729 = G.GLASS3_1324; ({ const Value t120730[] = {key7_54745, g_54746}; invoke(t120729, NM(162), SITE(81468), t120730, uint32_t(2)); }); });
return g_54746;
}
// p 48114
Value w8772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55543 = c[0]; Value f3_55544 = c[1]; Value t122042 = c[2]; if (t122042.undef()) t122042 = Value(1.0); Value s2_55545 = t122042; Value lw_55546 = c[3]; 
Value x_55547 = get(self, NM(0), SITE(82553));
(void)({ const Value t122043 = x_55547; invoke(t122043, NM(141), SITE(82554), nullptr, uint32_t(0)); });
(void)({ const Value t122044 = q2_55543; ({ const Value t122045[] = {Value(function(w8773, "", 2, {x_55547}, 2))}; invoke(t122044, NM(12), SITE(82555), t122045, uint32_t(1)); }); });
(void)({ const Value t122046 = x_55547; invoke(t122046, NM(146), SITE(82556), nullptr, uint32_t(0)); });
if (truthy(f3_55544)) {
{
(void)({ const Value t122047 = f3_55544; set(x_55547, NM(49), t122047, SITE(82557)); t122047; });
(void)({ const Value t122048 = x_55547; invoke(t122048, NM(143), SITE(82558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122049 = self; ({ const Value t122050[] = {s2_55545, lw_55546}; invoke(t122049, NM(205), SITE(82559), t122050, uint32_t(2)); }); });
return undefined;
}
// function 48266
Value w8792(const Call& c) { (void)c;   const Value s2_55645 = c.fn->held_()[0]; const Value R3_55646 = c.fn->held_()[1];  Value p2_55648 = c[0]; 
return ({ const Value t122214 = p2_55648; ({ const Value t122215[] = {({ const Value t122216 = get(s2_55645, NM(215), SITE(82674)); !t122216.none() ? t122216 : Value(1.0); }), Value(function(w8793, "", 0, {p2_55648, R3_55646, s2_55645}, 2))}; invoke(t122214, NM(964), SITE(82675), t122215, uint32_t(2)); }); });
}
// plate2 48698
Value w8832(const Call& c) { (void)c;     Value p_55786 = c[0]; Value lines3_55787 = c[1]; Value t122750 = c[2]; if (t122750.undef()) t122750 = Value(object()); Value s2_55788 = t122750; 
Value w_55789 = ({ const Value t122751 = get(s2_55788, NM(30), SITE(82952)); truthy(t122751) ? t122751 : Value(0.74); }); Value h4_55790 = ({ const Value t122752 = get(s2_55788, NM(167), SITE(82953)); truthy(t122752) ? t122752 : Value(0.3); });
(void)({ const Value t122753 = p_55786; ({ const Value t122754[] = {Value(0.0), Value(0.0), w_55789, h4_55790, ({ const Value t122755 = get(s2_55788, NM(110), SITE(82954)); truthy(t122755) ? t122755 : TX(6592); }), ({ const Value t122756 = get(s2_55788, NM(192), SITE(82955)); truthy(t122756) ? t122756 : TX(6593); }), Value(0.015), Value(0.014)}; invoke(t122753, NM(108), SITE(82956), t122754, uint32_t(8)); }); });
for (Walk t122757(listed({Value(0.03), Value((num(w_55789) - 0.03))})); t122757.next();) { Value a2_55791 = t122757.now();
(void)({ const Value t122758 = p_55786; ({ const Value t122759[] = {a2_55791, Value((num(h4_55790) - 0.03)), Value(0.009), TX(6594), Value(0.0)}; invoke(t122758, NM(94), SITE(82957), t122759, uint32_t(5)); }); });
}
(void)({ const Value t122760 = lines3_55787; ({ const Value t122761[] = {Value(function(w8833, "", 1, {p_55786, w_55789}, 2))}; invoke(t122760, NM(12), SITE(82958), t122761, uint32_t(1)); }); });
return undefined;
}
// function 48868
Value w8872(const Call& c) { (void)c;   const Value p_55884 = c.fn->held_()[0]; const Value r_55886 = c.fn->held_()[1];  const Value t123024 = listOf(c[0]); Value x_55887 = element(t123024, 0.0); Value y_55888 = element(t123024, 1.0); Value n3_55889 = c[1]; 
return ({ const Value t123025 = p_55884; ({ const Value t123026[] = {x_55887, y_55888, Value(function(w8873, "", 1, {n3_55889, r_55886}, 2))}; invoke(t123025, NM(410), SITE(83106), t123026, uint32_t(3)); }); });
}
// mixc_ 49881
Value w8948(const Call& c) { (void)c;     Value K_56215 = c[0]; Value q2_56216 = c[1]; Value t_56217 = c[2]; 
return ({ const Value t123663 = K_56215; ({ const Value t123664[] = {({ const Value t123665 = K_56215; ({ const Value t123666[] = {({ const Value t123667 = get(K_56215, NM(154), SITE(83563)); ({ const Value t123668[] = {q2_56216}; invoke(t123667, NM(237), SITE(83564), t123668, uint32_t(1)); }); }), Value(0.3)}; invoke(t123665, NM(253), SITE(83565), t123666, uint32_t(2)); }); }), get(get(K_56215, NM(154), SITE(83566)), NM(204), SITE(83567)), t_56217}; invoke(t123663, NM(199), SITE(83568), t123664, uint32_t(3)); }); });
}
// constructor 51036
Value w8997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t124004 = construct(global(NM(375), SITE(83694)), nullptr, uint32_t(0)); set(self, NM(200), t124004, SITE(83695)); t124004; });
(void)({ const Value t124005 = construct(global(NM(433), SITE(83696)), nullptr, uint32_t(0)); set(self, NM(1949), t124005, SITE(83697)); t124005; });
(void)({ const double t124006 = 0.0; set(self, NM(2778), Value(t124006), SITE(83698)); t124006; });
(void)({ const double t124007 = 0.0; set(self, NM(97), Value(t124007), SITE(83699)); t124007; });
(void)({ const Value t124008 = Value(array()); set(self, NM(2779), t124008, SITE(83700)); t124008; });
(void)({ const double t124009 = 0.0; set(self, NM(766), Value(t124009), SITE(83701)); t124009; });
(void)({ const double t124011 = ({ const double t124010 = 0.0; set(self, NM(303), Value(t124010), SITE(83702)); t124010; }); set(self, NM(20), Value(t124011), SITE(83703)); t124011; });
return self;
}
// constructor 51383
Value w9008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56455 = c[0]; 
(void)({ const Value t124146 = w_56455; set(self, NM(30), t124146, SITE(83833)); t124146; });
(void)({ const Value t124148 = ({ const Value t124147[] = {w_56455}; construct(G.Waters_330, t124147, uint32_t(1)); }); set(self, NM(309), t124148, SITE(83834)); t124148; });
(void)({ const Value t124149 = Value(array()); set(self, NM(303), t124149, SITE(83835)); t124149; });
(void)({ const Value t124150 = get(get(w_56455, NM(63), SITE(83836)), NM(371), SITE(83837)); set(self, NM(351), t124150, SITE(83838)); t124150; });
(void)({ const Value t124153 = ({ const Value t124151 = G.Z3_1537; ({ const Value t124152[] = {Value(function(w9009, "", 0, {}, 2))}; invoke(t124151, NM(41), SITE(83839), t124152, uint32_t(1)); }); }); set(self, NM(586), t124153, SITE(83840)); t124153; });
(void)({ const double t124154 = 0.0; set(self, NM(166), Value(t124154), SITE(83841)); t124154; });
return self;
}
// r 56179
Value w9092(const Call& c) { (void)c;   const Value T4_56992 = c.fn->held_()[0]; const Value e_56993 = c.fn->held_()[1];  Value n3_56995 = c[0]; 
return (equal(n3_56995, Value(3.0)) ? ({ Value t125274 = ({ const Value t125272 = T4_56992; ({ const Value t125273[] = {Value(3.0)}; invoke(t125272, NM(108), SITE(84496), t125273, uint32_t(1)); }); }); add(t125274, Value((num(e_56993) * 0.5))); }) : ({ const Value t125275 = T4_56992; ({ const Value t125276[] = {n3_56995}; invoke(t125275, NM(108), SITE(84497), t125276, uint32_t(1)); }); }));
}
// function 56869
Value w9152(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_57433 = c.fn->held_()[0];  Value K_57434 = c[0]; Value n3_57435 = c[1]; Value z_57436 = c[2]; Value i0_57437 = c[3]; Value N8_57438 = c[4]; Value x02_57439 = c[5]; Value dx_57440 = c[6]; Value SP_57441 = c[7]; Value Y_57442 = c[8]; 
(void)({ const Value t126517[] = {K_57434, n3_57435, z_57436, i0_57437, N8_57438, x02_57439, dx_57440, SP_57441, Y_57442}; call(first3_57433, undefined, t126517, uint32_t(9)); });
if (((!truthy(get(({ Value t126518 = get(K_57434, NM(351), SITE(85286)); element(t126518, get(K_57434, NM(352), SITE(85287))); }), NM(1488), SITE(85288))) && !truthy(get(({ Value t126519 = get(K_57434, NM(351), SITE(85289)); element(t126519, get(K_57434, NM(354), SITE(85290))); }), NM(1488), SITE(85291)))) || !truthy(element(G.rows_1631, z_57436)))) {
return undefined;
}
for (Walk t126520(element(G.rows_1631, z_57436)); t126520.next();) { Value zz_57443 = t126520.now();
(void)f126(K_57434, made(SHAPE(422), {zz_57443, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_57443, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_57443), Value(10.0), Value(true), Value(function(w9153, "has", 1, {}, 2)), Value(function(w9154, "draw", 3, {}, 2))}));
}
return undefined;
}
// rider3 56942
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value K_57508 = c[0]; Value x_57509 = c[1]; Value y_57510 = c[2]; Value h4_57511 = c[3]; Value lean5_57512 = c[4]; Value col_57513 = c[5]; Value board9_57514 = c[6]; 
const Value t126680 = K_57508; needObject(t126680); Value c2_57515 = get(t126680, NM(110), SITE(85383));
(void)({ const Value t126681 = c2_57515; invoke(t126681, NM(54), SITE(85384), nullptr, uint32_t(0)); });
(void)({ const Value t126682 = c2_57515; ({ const Value t126683[] = {x_57509, y_57510}; invoke(t126682, NM(165), SITE(85385), t126683, uint32_t(2)); }); });
(void)({ const Value t126684 = c2_57515; ({ const Value t126685[] = {Value((num(lean5_57512) * 0.34))}; invoke(t126684, NM(531), SITE(85386), t126685, uint32_t(1)); }); });
(void)({ const Value t126688 = ({ const Value t126686 = K_57508; ({ const Value t126687[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t126686, NM(198), SITE(85387), t126687, uint32_t(2)); }); }); set(c2_57515, NM(140), t126688, SITE(85388)); t126688; });
(void)({ const double t126689 = Jmax(0.8, (num(h4_57511) * 0.055)); set(c2_57515, NM(144), Value(t126689), SITE(85389)); t126689; });
(void)({ const Value t126690 = c2_57515; invoke(t126690, NM(141), SITE(85390), nullptr, uint32_t(0)); });
if (truthy(board9_57514)) {
{
(void)({ const Value t126691 = c2_57515; ({ const Value t126692[] = {Value(((-num(h4_57511)) * 0.42)), Value(0.0)}; invoke(t126691, NM(148), SITE(85391), t126692, uint32_t(2)); }); });
(void)({ const Value t126693 = c2_57515; ({ const Value t126694[] = {Value((num(h4_57511) * 0.42)), Value(0.0)}; invoke(t126693, NM(147), SITE(85392), t126694, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t126695 = c2_57515; ({ const Value t126696[] = {Value(((-num(h4_57511)) * 0.46)), Value(((-num(h4_57511)) * 0.02))}; invoke(t126695, NM(148), SITE(85393), t126696, uint32_t(2)); }); });
(void)({ const Value t126697 = c2_57515; ({ const Value t126698[] = {Value((num(h4_57511) * 0.5)), Value(((-num(h4_57511)) * 0.02))}; invoke(t126697, NM(147), SITE(85394), t126698, uint32_t(2)); }); });
(void)({ const Value t126699 = c2_57515; ({ const Value t126700[] = {Value(((-num(h4_57511)) * 0.34)), Value((num(h4_57511) * 0.05))}; invoke(t126699, NM(148), SITE(85395), t126700, uint32_t(2)); }); });
(void)({ const Value t126701 = c2_57515; ({ const Value t126702[] = {Value((num(h4_57511) * 0.56)), Value((num(h4_57511) * 0.05))}; invoke(t126701, NM(147), SITE(85396), t126702, uint32_t(2)); }); });
}
}
(void)({ const Value t126703 = c2_57515; invoke(t126703, NM(145), SITE(85397), nullptr, uint32_t(0)); });
(void)({ const Value t126708 = ({ const Value t126704 = K_57508; ({ const Value t126705[] = {({ const Value t126706 = get(K_57508, NM(154), SITE(85398)); ({ const Value t126707[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t126706, NM(237), SITE(85399), t126707, uint32_t(1)); }); })}; invoke(t126704, NM(198), SITE(85400), t126705, uint32_t(1)); }); }); set(c2_57515, NM(49), t126708, SITE(85401)); t126708; });
(void)({ const Value t126709 = c2_57515; ({ const Value t126710[] = {Value(((-num(h4_57511)) * 0.1)), Value(((-num(h4_57511)) * 0.45)), Value((num(h4_57511) * 0.2)), Value((num(h4_57511) * 0.45))}; invoke(t126709, NM(243), SITE(85402), t126710, uint32_t(4)); }); });
(void)({ const Value t126711 = col_57513; set(c2_57515, NM(49), t126711, SITE(85403)); t126711; });
(void)({ const Value t126712 = c2_57515; invoke(t126712, NM(141), SITE(85404), nullptr, uint32_t(0)); });
(void)({ const Value t126713 = c2_57515; ({ const Value t126714[] = {Value(0.0), Value(((-num(h4_57511)) * 0.6)), Value((num(h4_57511) * 0.15)), Value((num(h4_57511) * 0.23)), Value((num(lean5_57512) * 0.3)), Value(0.0), Value(G.TAU6_273)}; invoke(t126713, NM(142), SITE(85405), t126714, uint32_t(7)); }); });
(void)({ const Value t126715 = c2_57515; invoke(t126715, NM(143), SITE(85406), nullptr, uint32_t(0)); });
(void)({ const Value t126716 = c2_57515; invoke(t126716, NM(141), SITE(85407), nullptr, uint32_t(0)); });
(void)({ const Value t126717 = c2_57515; ({ const Value t126718[] = {Value(((num(h4_57511) * 0.03) * num(lean5_57512))), Value(((-num(h4_57511)) * 0.9)), Value((num(h4_57511) * 0.1)), Value(0.0), Value(G.TAU6_273)}; invoke(t126717, NM(158), SITE(85408), t126718, uint32_t(5)); }); });
(void)({ const Value t126724 = ({ const Value t126719 = K_57508; ({ const Value t126720[] = {({ const Value t126721 = get(K_57508, NM(154), SITE(85409)); ({ const Value t126722[] = {({ Value t126723 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t126723, double(i32(Jmod((num(h4_57511) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t126721, NM(237), SITE(85410), t126722, uint32_t(1)); }); })}; invoke(t126719, NM(198), SITE(85411), t126720, uint32_t(1)); }); }); set(c2_57515, NM(49), t126724, SITE(85412)); t126724; });
(void)({ const Value t126725 = c2_57515; invoke(t126725, NM(143), SITE(85413), nullptr, uint32_t(0)); });
(void)({ const Value t126726 = c2_57515; invoke(t126726, NM(61), SITE(85414), nullptr, uint32_t(0)); });
return undefined;
}
// dorfkirche 57172
Value w9185(const Call& c) { (void)c;     Value K_57597 = c[0]; Value i_57598 = c[1]; Value T4_57599 = c[2]; 
Value m3_57600 = get(T4_57599, NM(200), SITE(85588));
(void)({ double t127027 = ({ Value t127026 = get(T4_57599, NM(90), SITE(85589)); (num(t127026) - (9.0 * num(m3_57600))); }); Value t127028 = get(T4_57599, NM(33), SITE(85590)); f203(K_57597, Value(t127027), t127028, m3_57600, made(SHAPE(1193), {get(i_57598, NM(86), SITE(85591)), Value((Jmod(num(get(i_57598, NM(86), SITE(85592))), 3.0) > 0.0)), get(T4_57599, NM(206), SITE(85593)), get(T4_57599, NM(204), SITE(85594))})); });
return undefined;
}
// paloverde 58955
Value w9389(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128653[] = {Value(5.0), G.paloverde_1742}; call(G.set3_1735, undefined, t128653, uint32_t(2)); });
}
// solar 59614
Value w9417(const Call& c) { Globals& G = *now_; (void)c;     Value K_58632 = c[0]; Value i_58633 = c[1]; Value T4_58634 = c[2]; 
const Value t129226 = K_58632; needObject(t129226); Value c2_58635 = get(t129226, NM(110), SITE(86900)); Value css11_58636 = get(t129226, NM(198), SITE(86901)); Value L2_58637 = get(t129226, NM(154), SITE(86902)); Value sun_58638 = get(L2_58637, NM(230), SITE(86903));
(void)({ const double t129227 = 0.8; set(get(K_58632, NM(110), SITE(86904)), NM(144), Value(t129227), SITE(86905)); t129227; });
{ double j_58639 = 0.0;
for (; (j_58639 < 3.0); (j_58639 = (j_58639 + 1.0))) {
{
Value x_58640 = ({ const Value t129229 = K_58632; ({ const Value t129230[] = {({ Value t129234 = ({ Value t129231 = get(i_58633, NM(64), SITE(86906)); add(t129231, Value(((j_58639 - 1.0) * 900.0))); }); add(t129234, Value((200.0 * num(({ const Value t129232 = T4_58634; ({ const Value t129233[] = {Value(j_58639)}; invoke(t129232, NM(108), SITE(86907), t129233, uint32_t(1)); }); }))))); }), get(i_58633, NM(88), SITE(86908))}; invoke(t129229, NM(268), SITE(86909), t129230, uint32_t(2)); }); }); Value P14_58641 = ({ const Value t129235[] = {K_58632, x_58640, get(T4_58634, NM(33), SITE(86910)), Value((num(get(T4_58634, NM(200), SITE(86911))) * 1.5)), get(T4_58634, NM(204), SITE(86912))}; call(G.pen4_1730, undefined, t129235, uint32_t(5)); });
(void)({ const Value t129239 = ({ const Value t129236[] = {({ const Value t129237 = K_58632; ({ const Value t129238[] = {get(L2_58637, NM(246), SITE(86913)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L2_58637, NM(231), SITE(86914)))))}; invoke(t129237, NM(199), SITE(86915), t129238, uint32_t(3)); }); }), Value(0.7)}; call(css11_58636, undefined, t129236, uint32_t(2)); }); set(c2_58635, NM(49), t129239, SITE(86916)); t129239; });
{ double e_58642 = 0.0;
for (; (e_58642 < 26.0); (e_58642 = (e_58642 + 1.0))) {
{
double a2_58643 = ((e_58642 - 12.5) * 22.0);
(void)({ const Value t129241 = c2_58635; ({ const Value t129242[] = {({ const Value t129243 = P14_58641; ({ const Value t129244[] = {Value(a2_58643)}; invoke(t129243, NM(90), SITE(86917), t129244, uint32_t(1)); }); }), ({ const Value t129245 = P14_58641; ({ const Value t129246[] = {Value(((-1.0) - (6.0 * num(({ const Value t129247[] = {Value(e_58642), Value(3.0)}; call(G.hash_29, undefined, t129247, uint32_t(2)); })))))}; invoke(t129245, NM(207), SITE(86918), t129246, uint32_t(1)); }); }), Value((15.0 * num(get(P14_58641, NM(200), SITE(86919))))), Value(1.1)}; invoke(t129241, NM(243), SITE(86920), t129242, uint32_t(4)); }); });
}
} }
(void)({ const Value t129248 = P14_58641; ({ const Value t129249[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t129250 = T4_58634; ({ const Value t129251[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t129250, NM(206), SITE(86921), t129251, uint32_t(1)); }); })}; invoke(t129248, NM(211), SITE(86922), t129249, uint32_t(2)); }); });
(void)({ const Value t129252 = P14_58641; ({ const Value t129253[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_58638, Value(0.2), 1) ? ({ const Value t129254[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_58638))))}; call(css11_58636, undefined, t129254, uint32_t(2)); }) : ({ const Value t129255 = T4_58634; ({ const Value t129256[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t129255, NM(206), SITE(86923), t129256, uint32_t(1)); }); }))}; invoke(t129252, NM(212), SITE(86924), t129253, uint32_t(5)); }); });
if (less(sun_58638, Value(0.2), 1)) {
(void)({ const Value t129257[] = {K_58632, x_58640, ({ const Value t129258 = P14_58641; ({ const Value t129259[] = {Value(131.0)}; invoke(t129258, NM(207), SITE(86925), t129259, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_58638)))}; call(G.glow_1731, undefined, t129257, uint32_t(6)); });
}
(void)({ const Value t129260 = T4_58634; ({ const Value t129261[] = {Value(({ double t129264 = ((j_58639 - 1.0) * 900.0); (t129264 + (200.0 * num(({ const Value t129262 = T4_58634; ({ const Value t129263[] = {Value(j_58639)}; invoke(t129262, NM(108), SITE(86926), t129263, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t129260, NM(1079), SITE(86927), t129261, uint32_t(2)); }); });
}
} }
return undefined;
}
// shoetree 60217
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value K_59061 = c[0]; Value q2_59062 = c[1]; Value T4_59063 = c[2]; 
Value P14_59064 = ({ const Value t130690[] = {K_59061, q2_59062, T4_59063}; call(G.straight_1767, undefined, t130690, uint32_t(3)); }); const Value t130691 = K_59061; needObject(t130691); Value c2_59065 = get(t130691, NM(110), SITE(87903)); Value wood4_59066 = ({ const Value t130692 = T4_59063; ({ const Value t130693[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t130692, NM(143), SITE(87904), t130693, uint32_t(1)); }); });
(void)({ const Value t130694 = T4_59063; ({ const Value t130695[] = {get(T4_59063, NM(0), SITE(87905)), get(T4_59063, NM(33), SITE(87906)), Value(3.4)}; invoke(t130694, NM(289), SITE(87907), t130695, uint32_t(3)); }); });
Value B12_59067 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t130696 = TX(72); set(c2_59065, NM(139), t130696, SITE(87908)); t130696; });
(void)({ const Value t130697 = P14_59064; ({ const Value t130698[] = {listed({({ const Value t130699 = element(B12_59067, 0.0); ({ const Value t130700[] = {Value(0.0), Value(3.0)}; invoke(t130699, NM(197), SITE(87909), t130700, uint32_t(2)); }); })}), wood4_59066, Value(Jmax(3.0, (0.5 * num(get(T4_59063, NM(200), SITE(87910))))))}; invoke(t130697, NM(213), SITE(87911), t130698, uint32_t(3)); }); });
(void)({ const Value t130701 = P14_59064; ({ const Value t130702[] = {B12_59067, wood4_59066, Value(Jmax(1.5, (0.16 * num(get(T4_59063, NM(200), SITE(87912))))))}; invoke(t130701, NM(213), SITE(87913), t130702, uint32_t(3)); }); });
(void)({ const Value t130703 = TX(656); set(c2_59065, NM(139), t130703, SITE(87914)); t130703; });
{ double j_59068 = 0.0;
for (; (j_59068 < 34.0); (j_59068 = (j_59068 + 1.0))) {
{
Value b_59069 = element(B12_59067, Jmod(j_59068, 7.0)); double e_59070 = double(i32((1.0 + ({ Value t130707 = ({ const Value t130705 = T4_59063; ({ const Value t130706[] = {Value((10.0 + j_59068))}; invoke(t130705, NM(108), SITE(87915), t130706, uint32_t(1)); }); }); (num(t130707) * (num(lengthOf(b_59069, SITE(87916))) - 1.0)); }))) | i32(0.0)); Value u_59071 = ({ const Value t130708 = T4_59063; ({ const Value t130709[] = {Value((50.0 + j_59068))}; invoke(t130708, NM(108), SITE(87917), t130709, uint32_t(1)); }); }); Value a2_59072 = ({ const Value t130710[] = {element(element(b_59069, (e_59070 - 1.0)), 0.0), element(({ const Value t130711 = element(b_59069, e_59070); truthy(t130711) ? t130711 : element(b_59069, (e_59070 - 1.0)); }), 0.0), u_59071}; call(G.mix_26, undefined, t130710, uint32_t(3)); }); Value h4_59073 = ({ const Value t130712[] = {element(element(b_59069, (e_59070 - 1.0)), 1.0), element(({ const Value t130713 = element(b_59069, e_59070); truthy(t130713) ? t130713 : element(b_59069, (e_59070 - 1.0)); }), 1.0), u_59071}; call(G.mix_26, undefined, t130712, uint32_t(3)); }); double l_59074 = (0.25 + (0.5 * num(({ const Value t130714 = T4_59063; ({ const Value t130715[] = {Value((90.0 + j_59068))}; invoke(t130714, NM(108), SITE(87918), t130715, uint32_t(1)); }); }))));
if (less(h4_59073, Value(1.8), 0)) {
continue;
}
double sw_59075 = (0.06 * std::sin(({ double t130716 = (num(get(K_59061, NM(105), SITE(87919))) * 1.3); (t130716 + j_59068); })));
(void)({ const Value t130717 = P14_59064; ({ const Value t130718[] = {listed({listed({listed({a2_59072, h4_59073}), listed({add(a2_59072, Value(sw_59075)), Value((num(h4_59073) - l_59074))})})}), ({ const Value t130719 = K_59061; ({ const Value t130720[] = {G.BLACK8_1725, Value(0.4)}; invoke(t130719, NM(198), SITE(87920), t130720, uint32_t(2)); }); }), Value(0.6)}; invoke(t130717, NM(213), SITE(87921), t130718, uint32_t(3)); }); });
(void)({ const Value t130721 = P14_59064; ({ const Value t130722[] = {listed({listed({Value((num(add(a2_59072, Value(sw_59075))) - 0.07)), Value((num(h4_59073) - l_59074))}), listed({Value((num(add(a2_59072, Value(sw_59075))) - 0.07)), Value(((num(h4_59073) - l_59074) - 0.2))}), listed({add(add(a2_59072, Value(sw_59075)), Value(0.22)), Value(((num(h4_59073) - l_59074) - 0.2))}), listed({add(add(a2_59072, Value(sw_59075)), Value(0.2)), Value(((num(h4_59073) - l_59074) - 0.12))}), listed({add(add(a2_59072, Value(sw_59075)), Value(0.06)), Value((num(h4_59073) - l_59074))})}), ({ const Value t130723 = T4_59063; ({ const Value t130724[] = {({ Value t130727 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t130727, double(i32((num(({ const Value t130725 = T4_59063; ({ const Value t130726[] = {Value((130.0 + j_59068))}; invoke(t130725, NM(108), SITE(87922), t130726, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t130723, NM(143), SITE(87923), t130724, uint32_t(1)); }); }), Value(false)}; invoke(t130721, NM(211), SITE(87924), t130722, uint32_t(3)); }); });
}
} }
return undefined;
}
// share 60588
Value w9529(const Call& c) { (void)c;     Value K_59267 = c[0]; Value k_59268 = c[1]; 
return Value(function(w9530, "", 1, {K_59267, k_59268}, 2));
}
// function 60588
Value w9530(const Call& c) { (void)c;   const Value K_59267 = c.fn->held_()[0]; const Value k_59268 = c.fn->held_()[1];  Value X_59269 = c[0]; 
return ({ const Value t131087 = get(K_59267, NM(101), SITE(88118)); ({ const Value t131088[] = {X_59269, Value(function(w9531, "", 1, {k_59268}, 2))}; invoke(t131087, NM(274), SITE(88119), t131088, uint32_t(2)); }); });
}
// people3 62357
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value K_59607 = c[0]; Value i_59608 = c[1]; Value z_59609 = c[2]; Value l_59610 = c[3]; 
if (!truthy(({ const Value t131548[] = {K_59607}; call(G.day6_1880, undefined, t131548, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t131549 = l_59610; ({ const Value t131550[] = {Value(function(w9642, "", 2, {K_59607, i_59608, z_59609}, 2))}; invoke(t131549, NM(12), SITE(88383), t131550, uint32_t(1)); }); });
return undefined;
}
// rooted 62376
Value w9646(const Call& c) { (void)c;     Value K_59632 = c[0]; Value i_59633 = c[1]; Value draw4_59634 = c[2]; 
const Value t131594 = K_59632; needObject(t131594); Value c2_59635 = get(t131594, NM(110), SITE(88411)); double z_59636 = Jmax(53.0, (num(get(i_59633, NM(88), SITE(88412))) - 3.0));
(void)({ const Value t131595 = c2_59635; invoke(t131595, NM(54), SITE(88413), nullptr, uint32_t(0)); });
(void)({ const Value t131596 = c2_59635; invoke(t131596, NM(141), SITE(88414), nullptr, uint32_t(0)); });
(void)({ const Value t131597 = c2_59635; ({ const Value t131598[] = {Value((num(get(get(K_59632, NM(212), SITE(88415)), NM(0), SITE(88416))) - 60.0)), Value((num(get(get(K_59632, NM(212), SITE(88417)), NM(33), SITE(88418))) - 10.0))}; invoke(t131597, NM(148), SITE(88419), t131598, uint32_t(2)); }); });
{ double x_59637 = (num(get(get(K_59632, NM(212), SITE(88420)), NM(0), SITE(88421))) - 60.0);
for (; ({ double t131600 = x_59637; less(Value(t131600), add(get(K_59632, NM(272), SITE(88422)), Value(60.0)), 2); }); (void)(x_59637 = (x_59637 + 12.0))) {
{
Value X_59638 = ({ Value t131606 = get(K_59632, NM(64), SITE(88423)); add(t131606, Value(({ double t131605 = ({ double t131603 = x_59637; (t131603 - num(({ const Value t131601 = K_59632; ({ const Value t131602[] = {get(K_59632, NM(64), SITE(88424)), Value(z_59636)}; invoke(t131601, NM(268), SITE(88425), t131602, uint32_t(2)); }); }))); }); (t131605 / ({ Value t131604 = get(K_59632, NM(166), SITE(88426)); (num(t131604) / num(add(Value(z_59636), get(K_59632, NM(257), SITE(88427))))); })); }))); });
(void)({ const Value t131607 = c2_59635; ({ const Value t131608[] = {Value(x_59637), add(({ const Value t131609 = K_59632; ({ const Value t131610[] = {({ const Value t131611 = get(K_59632, NM(63), SITE(88428)); ({ const Value t131612[] = {X_59638, Value(z_59636)}; invoke(t131611, NM(6), SITE(88429), t131612, uint32_t(2)); }); }), Value(z_59636)}; invoke(t131609, NM(269), SITE(88430), t131610, uint32_t(2)); }); }), Value(1.0))}; invoke(t131607, NM(147), SITE(88431), t131608, uint32_t(2)); }); });
}
} }
(void)({ const Value t131613 = c2_59635; ({ const Value t131614[] = {add(get(K_59632, NM(272), SITE(88432)), Value(60.0)), Value((num(get(get(K_59632, NM(212), SITE(88433)), NM(33), SITE(88434))) - 10.0))}; invoke(t131613, NM(147), SITE(88435), t131614, uint32_t(2)); }); });
(void)({ const Value t131615 = c2_59635; invoke(t131615, NM(146), SITE(88436), nullptr, uint32_t(0)); });
(void)({ const Value t131616 = c2_59635; invoke(t131616, NM(262), SITE(88437), nullptr, uint32_t(0)); });
(void)call(draw4_59634, undefined, nullptr, uint32_t(0));
(void)({ const Value t131617 = c2_59635; invoke(t131617, NM(61), SITE(88438), nullptr, uint32_t(0)); });
return undefined;
}
// block2 62392
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value K_59639 = c[0]; Value P14_59640 = c[1]; Value a2_59641 = c[2]; Value b_59642 = c[3]; Value w_59643 = c[4]; Value h4_59644 = c[5]; Value s2_59645 = c[6]; Value t131618 = c[7]; if (t131618.undef()) t131618 = G.GRANITE2_1882; Value q2_59646 = t131618; 
double n3_59647 = 26.0; Value l_59648 = Value(array()); double sun_59649 = ({ Value t131620 = ({ const Value t131619[] = {K_59639}; call(G.sunSide_1756, undefined, t131619, uint32_t(1)); }); (num(t131620) * num(get(P14_59640, NM(96), SITE(88439)))); });
{ double e_59650 = 0.0;
for (; (e_59650 < n3_59647); (e_59650 = (e_59650 + 1.0))) {
{
double t_59651 = ({ double t131622 = (e_59650 / n3_59647); (t131622 * G.TAU6_273); }); double u_59652 = std::cos(t_59651); double v_59653 = std::sin(t_59651); double k_59654 = (({ double t131624 = ({ double t131623 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_59651)), s2_59645))))); (t131623 + (0.04 * std::sin(((3.0 * t_59651) + (num(s2_59645) * 1.7))))); }); (t131624 + (0.02 * std::sin(((5.0 * t_59651) + (num(s2_59645) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_59652), 1.35) + Jpow(std::fabs(v_59653), 1.35)), 0.01), 0.5));
(void)({ const Value t131625 = l_59648; ({ const Value t131626[] = {listed({add(a2_59641, Value((((u_59652 * num(w_59643)) / 2.0) * k_59654))), Value(({ Value t131628 = add(b_59642, Value((num(h4_59644) * 0.05))); Jmax(num(t131628), num(({ Value t131627 = add(b_59642, Value((num(h4_59644) / 2.0))); add(t131627, Value((((v_59653 * num(h4_59644)) / 2.0) * k_59654))); }))); }))})}; invoke(t131625, NM(5), SITE(88440), t131626, uint32_t(1)); }); });
}
} }
(void)({ const Value t131629 = P14_59640; ({ const Value t131630[] = {l_59648, ({ const Value t131631 = K_59639; ({ const Value t131632[] = {q2_59646, Value(0.25)}; invoke(t131631, NM(253), SITE(88441), t131632, uint32_t(2)); }); })}; invoke(t131629, NM(211), SITE(88442), t131630, uint32_t(2)); }); });
(void)({ const Value t131633[] = {K_59639, P14_59640, l_59648, listed({listed({Value((num(a2_59641) - ((sun_59649 * num(w_59643)) * 0.06))), add(b_59642, Value((num(h4_59644) * 1.04)))}), listed({Value((num(a2_59641) - ((sun_59649 * num(w_59643)) * 0.7))), add(b_59642, Value((num(h4_59644) * 1.04)))}), listed({Value((num(a2_59641) - ((sun_59649 * num(w_59643)) * 0.7))), b_59642}), listed({add(a2_59641, Value(((sun_59649 * num(w_59643)) * 0.3))), b_59642}), listed({Value((num(a2_59641) - ((sun_59649 * num(w_59643)) * 0.1))), add(b_59642, Value((num(h4_59644) * 0.3)))})}), Value(0.2)}; call(G.shade3_1892, undefined, t131633, uint32_t(5)); });
if (((num(get(P14_59640, NM(200), SITE(88443))) * num(w_59643)) > 26.0)) {
(void)({ const Value t131634 = P14_59640; ({ const Value t131635[] = {listed({listed({listed({add(a2_59641, Value((num(w_59643) * ((0.3 * num(({ const Value t131636[] = {s2_59645, Value(30.0)}; call(G.hash_29, undefined, t131636, uint32_t(2)); }))) - 0.2)))), add(b_59642, Value((num(h4_59644) * 0.95)))}), listed({add(a2_59641, Value((num(w_59643) * ((0.2 * num(({ const Value t131637[] = {s2_59645, Value(31.0)}; call(G.hash_29, undefined, t131637, uint32_t(2)); }))) - 0.1)))), add(b_59642, Value((num(h4_59644) * 0.55)))}), listed({add(a2_59641, Value((num(w_59643) * ((0.3 * num(({ const Value t131638[] = {s2_59645, Value(32.0)}; call(G.hash_29, undefined, t131638, uint32_t(2)); }))) - 0.1)))), add(b_59642, Value((num(h4_59644) * 0.2)))})})}), ({ const Value t131639 = K_59639; ({ const Value t131640[] = {get(get(K_59639, NM(154), SITE(88444)), NM(63), SITE(88445)), Value(0.4)}; invoke(t131639, NM(198), SITE(88446), t131640, uint32_t(2)); }); }), Value(0.8)}; invoke(t131634, NM(213), SITE(88447), t131635, uint32_t(3)); }); });
}
return undefined;
}
// flock 63901
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value K_60623 = c[0]; Value q2_60624 = c[1]; Value k_60625 = c[2]; Value n3_60626 = c[3]; Value wide4_60627 = c[4]; Value t134328 = c[5]; if (t134328.undef()) t134328 = Value(object()); Value o_60628 = t134328; 
{ Box* e_60629 = box(Value(0.0));
for (bool t134329 = false;; t134329 = true) { if (t134329) { e_60629 = box(e_60629->v); (e_60629->v = Value((num(e_60629->v) + 1.0)));
 } if (!less(e_60629->v, n3_60626, 0)) break;
{
double t_60631 = ({ double t134331 = ({ Value t134330 = get(K_60623, NM(105), SITE(90075)); (num(t134330) * (0.1 + (0.06 * num(f9803(1.0, q2_60624, e_60629))))); }); (t134331 + (num(f9803(2.0, q2_60624, e_60629)) * 9.0)); });
(void)({ const Value t134332 = K_60623; ({ const Value t134333[] = {(truthy(({ const Value t134334 = get(o_60628, NM(436), SITE(90077)); !truthy(t134334) ? t134334 : e_60629->v; })) ? get(o_60628, NM(436), SITE(90076)) : k_60625), ({ Value t134336 = get(q2_60624, NM(64), SITE(90078)); add(t134336, Value(((((num(({ Value t134335 = add(e_60629->v, Value(0.5)); add(t134335, Value((0.6 * (num(f9803(3.0, q2_60624, e_60629)) - 0.5)))); })) / num(n3_60626)) - 0.5) * 2.0) * num(wide4_60627)))); }), get(q2_60624, NM(88), SITE(90079)), made(SHAPE(1558), {Value((less(f9803(4.0, q2_60624, e_60629), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_60628, NM(502), SITE(90080))) ? Value(0.0) : ({ const Value t134337[] = {Value(std::sin(t_60631)), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t134337, uint32_t(3)); })), ({ double t134339 = ({ Value t134338 = get(K_60623, NM(105), SITE(90081)); (num(t134338) * num(add(Value(1.0), f9803(5.0, q2_60624, e_60629)))); }); add(Value(t134339), e_60629->v); }), ({ Value t134343 = ({ const Value t134340 = get(o_60628, NM(791), SITE(90082)); truthy(t134340) ? t134340 : listed({TX(371)}); }); element(t134343, double(i32(({ Value t134342 = f9803(6.0, q2_60624, e_60629); (num(t134342) * num(lengthOf(({ const Value t134341 = get(o_60628, NM(791), SITE(90083)); truthy(t134341) ? t134341 : listed({Value(1.0)}); }), SITE(90084)))); })) | i32(0.0))); }), get(o_60628, NM(734), SITE(90085)), Value(({ Value t134345 = ({ const Value t134344 = get(o_60628, NM(117), SITE(90086)); truthy(t134344) ? t134344 : Value(1.0); }); (num(t134345) * (0.88 + (0.2 * num(f9803(7.0, q2_60624, e_60629))))); })), TX(7308), get(o_60628, NM(819), SITE(90087))})}; invoke(t134332, NM(926), SITE(90088), t134333, uint32_t(4)); }); });
}
} }
return undefined;
}
// goldcar 64331
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K_60886 = c[0]; Value q2_60887 = c[1]; Value T4_60888 = c[2]; 
Value P14_60889 = f92(K_60886, T4_60888, made(SHAPE(177), {Value((less(({ const Value t134947 = T4_60888; ({ const Value t134948[] = {Value(1.0)}; invoke(t134947, NM(108), SITE(90487), t134948, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134949 = T4_60888; ({ const Value t134950[] = {get(T4_60888, NM(0), SITE(90488)), get(T4_60888, NM(33), SITE(90489)), Value(2.4)}; invoke(t134949, NM(289), SITE(90490), t134950, uint32_t(3)); }); });
(void)({ const Value t134951 = P14_60889; ({ const Value t134952[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t134951, NM(211), SITE(90491), t134952, uint32_t(2)); }); });
(void)({ const Value t134953 = P14_60889; ({ const Value t134954[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t134953, NM(211), SITE(90492), t134954, uint32_t(2)); }); });
for (Walk t134955(listed({Value((-1.4)), Value(1.4)})); t134955.next();) { Value a2_60890 = t134955.now();
(void)({ const Value t134956 = P14_60889; ({ const Value t134957[] = {a2_60890, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t134956, NM(215), SITE(90493), t134957, uint32_t(4)); }); });
}
{ double e_60891 = 0.0;
for (; (e_60891 < 5.0); (e_60891 = (e_60891 + 1.0))) {
(void)({ const Value t134959[] = {K_60886, q2_60887, Value(((e_60891 < 3.0) ? ((-4.4) + (e_60891 * 0.8)) : (1.2 + (e_60891 * 0.8)))), made(SHAPE(1581), {Value(((e_60891 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_60891) & i32(1.0))) ? TX(614) : ({ 0.0; undefined; })), ((e_60891 == 2.0) ? TX(49) : ({ 0.0; undefined; }))}), Value(e_60891)}; call(G.one4_1905, undefined, t134959, uint32_t(5)); });
} }
return undefined;
}
// planepole 64670
Value w9887(const Call& c) { (void)c;     Value K_61087 = c[0]; Value q2_61088 = c[1]; Value T4_61089 = c[2]; 
Value P14_61090 = f92(K_61087, T4_61089, made(SHAPE(177), {Value((less(({ const Value t135468 = T4_61089; ({ const Value t135469[] = {Value(1.0)}; invoke(t135468, NM(108), SITE(90786), t135469, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t135470 = P14_61090; ({ const Value t135471[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t135470, NM(212), SITE(90787), t135471, uint32_t(5)); }); });
(void)({ const Value t135472 = P14_61090; ({ const Value t135473[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t135472, NM(211), SITE(90788), t135473, uint32_t(2)); }); });

(void)({ const Value t135474 = P14_61090; ({ const Value t135475[] = {f9888(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t135474, NM(211), SITE(90789), t135475, uint32_t(2)); }); });
(void)({ const Value t135476 = P14_61090; ({ const Value t135477[] = {f9888(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t135476, NM(211), SITE(90790), t135477, uint32_t(2)); }); });
(void)({ const Value t135478 = P14_61090; ({ const Value t135479[] = {f9888(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t135478, NM(211), SITE(90791), t135479, uint32_t(3)); }); });
(void)({ const Value t135480 = P14_61090; ({ const Value t135481[] = {f9888(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t135480, NM(211), SITE(90792), t135481, uint32_t(3)); }); });
(void)({ const Value t135482 = P14_61090; ({ Arr* t135483 = array(4); spread(t135483, element(f9888(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t135483->push(Value(0.32)); t135483->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t135483->push(Value(false)); const Value t135483r = invoke(t135482, NM(215), SITE(90793), t135483->a, uint32_t(t135483->n)); keep(t135483); t135483r; }); });
return undefined;
}
// ditchkids 64933
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_61272 = c[0]; Value q2_61273 = c[1]; Value T4_61274 = c[2]; 
if (!truthy(({ const Value t135900[] = {K_61272}; call(G.out5_1902, undefined, t135900, uint32_t(1)); }))) {
return undefined;
}
Value P14_61275 = f92(K_61272, T4_61274, undefined);
(void)({ const Value t135901 = P14_61275; ({ const Value t135902[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t135903 = K_61272; ({ const Value t135904[] = {({ const Value t135905 = K_61272; ({ const Value t135906[] = {get(get(K_61272, NM(154), SITE(91045)), NM(246), SITE(91046)), get(get(K_61272, NM(154), SITE(91047)), NM(63), SITE(91048)), Value(0.4)}; invoke(t135905, NM(199), SITE(91049), t135906, uint32_t(3)); }); })}; invoke(t135903, NM(198), SITE(91050), t135904, uint32_t(1)); }); }), Value(false)}; invoke(t135901, NM(211), SITE(91051), t135902, uint32_t(3)); }); });
{ double e_61276 = 0.0;
for (; (e_61276 < 2.0); (e_61276 = (e_61276 + 1.0))) {
{
double a2_61277 = ({ double t135909 = ((-1.6) + (e_61276 * 2.6)); (t135909 + (0.5 * std::sin(({ double t135908 = (num(get(K_61272, NM(105), SITE(91052))) * 0.3); (t135908 + e_61276); })))); });
(void)({ const Value t135910 = P14_61275; ({ const Value t135911[] = {Value(a2_61277), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t135910, NM(216), SITE(91053), t135911, uint32_t(5)); }); });
(void)({ const Value t135912 = K_61272; ({ const Value t135913[] = {add(get(q2_61273, NM(64), SITE(91054)), Value(a2_61277)), get(q2_61273, NM(88), SITE(91055)), ({ const Value t135914[] = {K_61272, ({ Value t135915 = get(q2_61273, NM(92), SITE(91056)); add(t135915, Value(e_61276)); }), made(SHAPE(1227), {TX(856), Value((truthy(e_61276) ? (-1.0) : 1.0)), TX(7343)})}; call(G.kids_284, undefined, t135914, uint32_t(3)); })}; invoke(t135912, NM(107), SITE(91057), t135913, uint32_t(3)); }); });
}
} }
(void)({ const Value t135916 = K_61272; ({ const Value t135917[] = {add(get(q2_61273, NM(64), SITE(91058)), Value(4.6)), get(q2_61273, NM(88), SITE(91059)), ({ const Value t135918[] = {K_61272, add(get(q2_61273, NM(92), SITE(91060)), Value(4.0)), made(SHAPE(3), {TX(949), Value((-1.0))})}; call(G.kids_284, undefined, t135918, uint32_t(3)); })}; invoke(t135916, NM(107), SITE(91061), t135917, uint32_t(3)); }); });
return undefined;
}
// species 66052
Value w10007(const Call& c) { (void)c;     Value r_61827 = c[0]; 
return (less(r_61827, Value(0.8), 0) ? listed({TX(1811), Value(0.5), Value(1.3)}) : (less(r_61827, Value(0.94), 0) ? listed({TX(1792), Value(0.6), Value(1.6)}) : listed({TX(7236), Value(2.4), Value(5.0)})));
}
// function 66597
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62079 = c[0]; 
return ({ const Value t137687[] = {add(s2_62079, Value(20.0)), made(SHAPE(1615), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_1963, undefined, t137687, uint32_t(2)); });
}
// all2 66639
Value w10085(const Call& c) { (void)c;     Value P14_62113 = c[0]; 
return Value(less(get(P14_62113, NM(200), SITE(92069)), Value(4.2), 1));
}
// walkers 67108
Value w10152(const Call& c) { Globals& G = *now_; (void)c;     Value K_62402 = c[0]; Value q2_62403 = c[1]; Value T4_62404 = c[2]; 
Value n3_62405 = ({ const Value t138202[] = {T4_62404, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138202, uint32_t(4)); }); const Value t138204 = listOf(({ const Value t138203[] = {K_62402, q2_62403, T4_62404, Value(34.0), Value(1.2)}; call(G.walkOf_2006, undefined, t138203, uint32_t(5)); })); Value X_62406 = element(t138204, 0.0); Value dir_62407 = element(t138204, 1.0); Value walk4_62408 = element(t138204, 2.0);
{ double j_62409 = 0.0;
for (; less(Value(j_62409), n3_62405, 0); (j_62409 = (j_62409 + 1.0))) {
{
double x_62410 = (num(X_62406) - ((num(dir_62407) * j_62409) * 1.15)); Value i_62411 = ({ Value t138206 = get(q2_62403, NM(92), SITE(92342)); add(t138206, Value((j_62409 * 7.0))); }); Value z_62412 = ({ Value t138207 = get(q2_62403, NM(88), SITE(92343)); add(t138207, Value((0.3 * double(i32(j_62409) & i32(1.0))))); }); Value w_62413 = ({ const Value t138208 = T4_62404; ({ const Value t138209[] = {Value((10.0 + j_62409))}; invoke(t138208, NM(108), SITE(92344), t138209, uint32_t(1)); }); });
if (less(w_62413, Value(0.6), 0)) {
{
(void)f2530(K_62402, Value(x_62410), z_62412, i_62411, made(SHAPE(1162), {dir_62407, add(walk4_62408, Value(j_62409))}));
Value P14_62414 = ({ const Value t138210[] = {K_62402, Value(x_62410), z_62412, get(T4_62404, NM(205), SITE(92345)), dir_62407}; call(G.spot_1992, undefined, t138210, uint32_t(5)); }); Value k_62415 = ({ const Value t138211 = T4_62404; ({ const Value t138212[] = {Value((20.0 + j_62409))}; invoke(t138211, NM(108), SITE(92346), t138212, uint32_t(1)); }); });
if (less(k_62415, Value(0.3), 0)) {
(void)({ const Value t138213[] = {P14_62414, ({ const Value t138214 = T4_62404; ({ const Value t138215[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t138214, NM(143), SITE(92347), t138215, uint32_t(1)); }); }), Value(1.78), ({ const Value t138216 = T4_62404; ({ const Value t138217[] = {({ Value t138218 = G.FRUIT2_2010; element(t138218, Jmod(j_62409, 5.0)); })}; invoke(t138216, NM(143), SITE(92348), t138217, uint32_t(1)); }); })}; call(G.basin_2003, undefined, t138213, uint32_t(4)); });
} else {
if (less(k_62415, Value(0.55), 0)) {
(void)({ const Value t138219[] = {P14_62414, ({ const Value t138220 = T4_62404; ({ const Value t138221[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138220, NM(143), SITE(92349), t138221, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2004, undefined, t138219, uint32_t(3)); });
} else {
if (less(k_62415, Value(0.75), 0)) {
(void)({ const Value t138222[] = {P14_62414, ({ const Value t138223 = T4_62404; ({ const Value t138224[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t138223, NM(143), SITE(92350), t138224, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2005, undefined, t138222, uint32_t(3)); });
} else {
(void)({ const Value t138225 = P14_62414; ({ const Value t138226[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t138227 = T4_62404; ({ const Value t138228[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138227, NM(143), SITE(92351), t138228, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_62414, NM(200), SITE(92352))))))}; invoke(t138225, NM(213), SITE(92353), t138226, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t138229 = T4_62404; ({ const Value t138230[] = {Value((30.0 + j_62409))}; invoke(t138229, NM(108), SITE(92354), t138230, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t138231 = K_62402; ({ const Value t138232[] = {Value((x_62410 - (num(dir_62407) * 0.8))), z_62412, ({ Obj* t138233 = object(4); copyInto(t138233, ({ const Value t138234 = K_62402; ({ const Value t138235[] = {add(i_62411, Value(3.0))}; invoke(t138234, NM(330), SITE(92355), t138235, uint32_t(1)); }); })); t138233->put(NM(117), Value(0.6)); t138233->put(NM(96), dir_62407); t138233->put(NM(93), Value((num(walk4_62408) * 1.5))); Value{t138233}; })}; invoke(t138231, NM(107), SITE(92356), t138232, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t138236 = K_62402; ({ const Value t138237[] = {Value(x_62410), z_62412, ({ Obj* t138238 = object(6); copyInto(t138238, ({ const Value t138239 = K_62402; ({ const Value t138240[] = {i_62411}; invoke(t138239, NM(330), SITE(92357), t138240, uint32_t(1)); }); })); t138238->put(NM(96), dir_62407); t138238->put(NM(93), add(walk4_62408, Value(j_62409))); t138238->put(NM(125), Value((less(({ const Value t138241 = T4_62404; ({ const Value t138242[] = {Value((40.0 + j_62409))}; invoke(t138241, NM(108), SITE(92358), t138242, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t138238->put(NM(126), ({ const Value t138243[] = {K_62402, i_62411}; call(G.shirtOf_2002, undefined, t138243, uint32_t(2)); })); t138238->put(NM(10), (less(({ const Value t138244 = T4_62404; ({ const Value t138245[] = {Value((41.0 + j_62409))}; invoke(t138244, NM(108), SITE(92359), t138245, uint32_t(1)); }); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); Value{t138238}; })}; invoke(t138236, NM(107), SITE(92360), t138237, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 67269
Value w10174(const Call& c) { (void)c;   const Value K_62514 = c.fn->held_()[0]; const Value q2_62515 = c.fn->held_()[1];  Value X_62526 = c[0]; 
return ({ const Value t138653 = get(K_62514, NM(63), SITE(92612)); ({ const Value t138654[] = {X_62526, get(q2_62515, NM(88), SITE(92613))}; invoke(t138653, NM(6), SITE(92614), t138654, uint32_t(2)); }); });
}
// charcoal 67272
Value w10175(const Call& c) { Globals& G = *now_; (void)c;     Value K_62527 = c[0]; Value q2_62528 = c[1]; Value T4_62529 = c[2]; 
Value P14_62530 = ({ const Value t138655[] = {K_62527, q2_62528, T4_62529}; call(G.straight2_1998, undefined, t138655, uint32_t(3)); });
{ double e_62531 = 0.0;
for (; (e_62531 < 5.0); (e_62531 = (e_62531 + 1.0))) {
{
double a2_62532 = ((-1.8) + (e_62531 * 0.8)); double h4_62533 = (1.0 + (0.2 * num(({ const Value t138657 = T4_62529; ({ const Value t138658[] = {Value((e_62531 + 5.0))}; invoke(t138657, NM(108), SITE(92615), t138658, uint32_t(1)); }); }))));
(void)({ const Value t138659 = P14_62530; ({ const Value t138660[] = {listed({listed({Value((a2_62532 - 0.3)), Value(0.0)}), listed({Value((a2_62532 - 0.34)), Value((h4_62533 * 0.7))}), listed({Value((a2_62532 - 0.2)), Value(h4_62533)}), listed({Value((a2_62532 + 0.2)), Value(h4_62533)}), listed({Value((a2_62532 + 0.34)), Value((h4_62533 * 0.7))}), listed({Value((a2_62532 + 0.3)), Value(0.0)})}), ({ const Value t138661 = T4_62529; ({ const Value t138662[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t138661, NM(143), SITE(92616), t138662, uint32_t(1)); }); })}; invoke(t138659, NM(211), SITE(92617), t138660, uint32_t(2)); }); });
(void)({ const Value t138663 = P14_62530; ({ const Value t138664[] = {listed({listed({Value((a2_62532 - 0.2)), Value(h4_62533)}), listed({Value((a2_62532 - 0.1)), Value((h4_62533 + 0.2))}), listed({Value((a2_62532 + 0.12)), Value((h4_62533 + 0.2))}), listed({Value((a2_62532 + 0.2)), Value(h4_62533)})}), ({ const Value t138665 = T4_62529; ({ const Value t138666[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t138665, NM(143), SITE(92618), t138666, uint32_t(1)); }); })}; invoke(t138663, NM(211), SITE(92619), t138664, uint32_t(2)); }); });
}
} }
(void)({ const Value t138667[] = {K_62527, ({ const Value t138668[] = {K_62527, get(q2_62528, NM(92), SITE(92620)), Value((-1.3))}; call(G.day10_1981, undefined, t138668, uint32_t(3)); }), Value(function(w10176, "", 0, {K_62527, q2_62528}, 2))}; call(G.show_1983, undefined, t138667, uint32_t(3)); });
return undefined;
}
// oranges 69208
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63481 = c[0]; 
const Value t141607 = S37_63481; needObject(t141607); Value P14_63482 = get(t141607, NM(614), SITE(94558)); Value mat5_63483 = get(t141607, NM(206), SITE(94559));
(void)({ const Value t141608 = P14_63482; ({ const Value t141609[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t141610[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_63483, undefined, t141610, uint32_t(1)); })}; invoke(t141608, NM(212), SITE(94560), t141609, uint32_t(5)); }); });
for (Walk t141611(listed({Value((-1.1)), Value(0.9)})); t141611.next();) { Value a2_63484 = t141611.now();
{
(void)({ const Value t141612 = P14_63482; ({ const Value t141613[] = {a2_63484, Value(0.36), Value(0.36), get(S37_63481, NM(205), SITE(94561)), Value(false)}; invoke(t141612, NM(215), SITE(94562), t141613, uint32_t(5)); }); });
(void)({ const Value t141614 = P14_63482; ({ const Value t141615[] = {a2_63484, Value(0.36), Value(0.28), ({ const Value t141616[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_63483, undefined, t141616, uint32_t(1)); }), Value(false)}; invoke(t141614, NM(215), SITE(94563), t141615, uint32_t(5)); }); });
}
}
(void)({ const Value t141617 = P14_63482; ({ const Value t141618[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_63481, NM(596), SITE(94564)), get(S37_63481, NM(792), SITE(94565))}; invoke(t141617, NM(213), SITE(94566), t141618, uint32_t(3)); }); });
(void)({ const Value t141619 = S37_63481; ({ const Value t141620[] = {Value(function(w10376, "", 0, {S37_63481}, 2))}; invoke(t141619, NM(1015), SITE(94567), t141620, uint32_t(1)); }); });
(void)({ const Value t141621[] = {S37_63481, listed({Value((-0.6))})}; call(G.buyers_2056, undefined, t141621, uint32_t(2)); });
(void)({ const Value t141622[] = {S37_63481, Value(0.0), ({ const Value t141623 = S37_63481; ({ const Value t141624[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141623, NM(899), SITE(94568), t141624, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5763, undefined, t141622, uint32_t(4)); });
(void)({ const Value t141625 = S37_63481; ({ const Value t141626[] = {Value(0.0), Value(2.0)}; invoke(t141625, NM(1526), SITE(94569), t141626, uint32_t(2)); }); });
return undefined;
}
// add3 69728
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value name_63786 = c[0]; Value q2_63787 = c[1]; 
for (Walk t142253(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t142253.next();) { Value k_63788 = t142253.now();
if (equal(Value(kindOf(element(q2_63787, k_63788))), TX(88))) {
(void)({ const Value t142255 = ({ const Value t142254[] = {element(q2_63787, k_63788)}; call(G.P26_2071, undefined, t142254, uint32_t(1)); }); put(q2_63787, k_63788, t142255); t142255; });
}
}
(void)({ const Value t142257 = G.CARS_600; const Value t142258 = name_63786; Value t142256 = element(t142257, t142258); if (!truthy(t142256)) { t142256 = q2_63787; put(t142257, t142258, t142256); } t142256; });
return undefined;
}
// boat 70421
Value w10459(const Call& c) { (void)c;     Value K_63854 = c[0]; Value P14_63855 = c[1]; Value a2_63856 = c[2]; Value len_63857 = c[3]; Value q2_63858 = c[4]; Value t142394 = c[5]; if (t142394.undef()) t142394 = Value(object()); Value o_63859 = t142394; 
Value h4_63860 = ({ const Value t142395 = get(o_63859, NM(407), SITE(94993)); truthy(t142395) ? t142395 : Value(0.5); });
(void)({ const Value t142396 = P14_63855; ({ const Value t142397[] = {listed({listed({Value((num(a2_63856) - (num(len_63857) / 2.0))), Value((num(h4_63860) * 1.5))}), listed({Value((num(a2_63856) - (num(len_63857) * 0.38))), Value((-0.05)), a2_63856, Value((-0.1))}), listed({add(a2_63856, Value((num(len_63857) * 0.38))), Value((-0.05)), add(a2_63856, Value((num(len_63857) / 2.0))), Value((num(h4_63860) * 1.7))}), listed({add(a2_63856, Value((num(len_63857) * 0.36))), Value((num(h4_63860) * 0.75)), a2_63856, Value((num(h4_63860) * 0.7))}), listed({Value((num(a2_63856) - (num(len_63857) * 0.36))), Value((num(h4_63860) * 0.7)), Value((num(a2_63856) - (num(len_63857) / 2.0))), Value((num(h4_63860) * 1.5))})}), q2_63858}; invoke(t142396, NM(461), SITE(94994), t142397, uint32_t(2)); }); });
return undefined;
}
// buffalojam 71458
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value K_64628 = c[0]; Value q2_64629 = c[1]; Value T4_64630 = c[2]; 
double dir_64631 = (less(({ const Value t144788 = T4_64630; ({ const Value t144789[] = {Value(1.0)}; invoke(t144788, NM(108), SITE(96567), t144789, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64632 = (Jmod(({ double t144792 = (num(get(K_64628, NM(105), SITE(96568))) * 0.7); (t144792 + (num(({ const Value t144790 = T4_64630; ({ const Value t144791[] = {Value(2.0)}; invoke(t144790, NM(108), SITE(96569), t144791, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_64633 = 6.0;
for (; (j_64633 >= 0.0); (j_64633 = (j_64633 - 1.0))) {
(void)({ const Value t144794 = K_64628; ({ const Value t144795[] = {TX(1096), ({ Value t144799 = get(q2_64629, NM(64), SITE(96570)); add(t144799, Value((dir_64631 * ({ double t144798 = (u_64632 - (j_64633 * 2.7)); (t144798 + (0.5 * num(({ const Value t144796 = T4_64630; ({ const Value t144797[] = {Value((5.0 + j_64633))}; invoke(t144796, NM(108), SITE(96571), t144797, uint32_t(1)); }); })))); })))); }), Value(({ Value t144800 = get(q2_64629, NM(88), SITE(96572)); (num(t144800) - (0.5 * Jmod(j_64633, 2.0))); })), made(SHAPE(1685), {Value(dir_64631), Value(((u_64632 * 1.7) + (j_64633 * 1.3))), ((Jmod(j_64633, 4.0) == 3.0) ? TX(7589) : TX(7590)), Value(({ double t144801 = (num(get(K_64628, NM(105), SITE(96573))) * 1.5); (t144801 + j_64633); })), TX(7580)})}; invoke(t144794, NM(926), SITE(96574), t144795, uint32_t(4)); }); });
} }
(void)({ const Value t144802[] = {K_64628, add(get(q2_64629, NM(64), SITE(96575)), Value((dir_64631 * (u_64632 - 21.0)))), get(q2_64629, NM(88), SITE(96576)), get(q2_64629, NM(92), SITE(96577)), made(SHAPE(1686), {Value((num(get(K_64628, NM(105), SITE(96578))) * 3.0)), Value(dir_64631), Value(0.7), TX(924)})}; call(G.farmer_2121, undefined, t144802, uint32_t(5)); });
return undefined;
}
// teafactory 73060
Value w10620(const Call& c) { Globals& G = *now_; (void)c;     Value K_65221 = c[0]; Value i_65222 = c[1]; Value T4_65223 = c[2]; 
const Value t146490 = T4_65223; needObject(t146490); Value r_65224 = get(t146490, NM(108), SITE(97634)); Value P14_65225 = ({ const Value t146491[] = {K_65221, T4_65223}; call(G.P0_2148, undefined, t146491, uint32_t(2)); }); Value wall4_65226 = ({ const Value t146492 = T4_65223; ({ const Value t146493[] = {({ Value t146495 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t146495, double(i32((num(({ const Value t146494[] = {Value(1.0)}; call(r_65224, undefined, t146494, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t146492, NM(206), SITE(97635), t146493, uint32_t(1)); }); }); Value rim4_65227 = ({ const Value t146496 = T4_65223; ({ const Value t146497[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t146496, NM(206), SITE(97636), t146497, uint32_t(1)); }); }); const Value t146498 = K_65221; needObject(t146498); Value L2_65228 = get(t146498, NM(154), SITE(97637));
(void)({ const Value t146499 = P14_65225; ({ const Value t146500[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_65226}; invoke(t146499, NM(212), SITE(97638), t146500, uint32_t(5)); }); });
{ double y_65229 = 0.0;
for (; (y_65229 < 4.0); (y_65229 = (y_65229 + 1.0))) {
{
(void)({ const Value t146502 = P14_65225; ({ const Value t146503[] = {Value((-27.0)), Value(((3.2 * y_65229) + 3.1)), Value(54.0), Value(0.22), rim4_65227, Value(false)}; invoke(t146502, NM(212), SITE(97639), t146503, uint32_t(6)); }); });
{ double e_65230 = 0.0;
for (; (e_65230 < 17.0); (e_65230 = (e_65230 + 1.0))) {
(void)({ const Value t146505 = P14_65225; ({ const Value t146506[] = {Value(((-26.0) + (e_65230 * 3.1))), Value(((y_65229 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t146507[] = {K_65221, ({ const Value t146508[] = {get(i_65222, NM(86), SITE(97640)), Value(y_65229), Value(double(i32(e_65230) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t146508, uint32_t(3)); })}; call(G.pane3_2077, undefined, t146507, uint32_t(2)); }), Value(less(get(T4_65223, NM(200), SITE(97641)), Value(2.2), 1))}; invoke(t146505, NM(212), SITE(97642), t146506, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t146509 = P14_65225; ({ const Value t146510[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t146511 = T4_65223; ({ const Value t146512[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t146511, NM(206), SITE(97643), t146512, uint32_t(1)); }); })}; invoke(t146509, NM(211), SITE(97644), t146510, uint32_t(2)); }); });
(void)({ const Value t146513 = P14_65225; ({ const Value t146514[] = {({ const Value t146515 = global(NM(136), SITE(97645)); ({ const Value t146516[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w10621, "", 2, {}, 2))}; invoke(t146515, NM(80), SITE(97646), t146516, uint32_t(2)); }); }), ({ const Value t146517[] = {K_65221, Value(0.14)}; call(G.shade5_2149, undefined, t146517, uint32_t(2)); }), Value(0.7)}; invoke(t146513, NM(213), SITE(97647), t146514, uint32_t(3)); }); });
(void)({ const Value t146518 = P14_65225; ({ const Value t146519[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t146520 = T4_65223; ({ const Value t146521[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t146520, NM(206), SITE(97648), t146521, uint32_t(1)); }); })}; invoke(t146518, NM(212), SITE(97649), t146519, uint32_t(5)); }); });
(void)({ const Value t146522 = P14_65225; ({ const Value t146523[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t146524 = T4_65223; ({ const Value t146525[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t146524, NM(206), SITE(97650), t146525, uint32_t(1)); }); })}; invoke(t146522, NM(211), SITE(97651), t146523, uint32_t(2)); }); });
(void)({ const Value t146526 = P14_65225; ({ const Value t146527[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t146528 = T4_65223; ({ const Value t146529[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t146528, NM(206), SITE(97652), t146529, uint32_t(1)); }); })}; invoke(t146526, NM(212), SITE(97653), t146527, uint32_t(5)); }); });
{ double e_65233 = 0.0;
for (; (e_65233 < 5.0); (e_65233 = (e_65233 + 1.0))) {
{
Value u_65234 = ({ Value t146531 = get(K_65221, NM(105), SITE(97654)); f47(t146531, 0.08, e_65233, Value(5.0), undefined); });
(void)({ Value t146539 = get(K_65221, NM(110), SITE(97655)); Value t146540 = ({ const Value t146532 = P14_65225; ({ const Value t146533[] = {Value((31.6 + ((6.0 * num(u_65234)) * num(u_65234))))}; invoke(t146532, NM(90), SITE(97656), t146533, uint32_t(1)); }); }); Value t146541 = ({ const Value t146534 = P14_65225; ({ const Value t146535[] = {Value((14.6 + (8.0 * num(u_65234))))}; invoke(t146534, NM(207), SITE(97657), t146535, uint32_t(1)); }); }); double t146542 = ({ double t146536 = (0.6 + (2.2 * num(u_65234))); (t146536 * num(get(T4_65223, NM(200), SITE(97658)))); }); Value t146543 = ({ const Value t146537 = K_65221; ({ const Value t146538[] = {get(L2_65228, NM(246), SITE(97659)), G.WHITE13_2144, Value(0.3)}; invoke(t146537, NM(199), SITE(97660), t146538, uint32_t(3)); }); }); double t146544 = (0.36 * (1.0 - num(u_65234))); f55(t146539, t146540, t146541, t146542, t146543, Value(t146544), Value(e_65233)); });
}
} }
(void)({ const Value t146545 = P14_65225; ({ const Value t146546[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_65227}; invoke(t146545, NM(212), SITE(97661), t146546, uint32_t(5)); }); });
(void)({ const Value t146547 = P14_65225; ({ const Value t146548[] = {TX(7610), Value(0.0), Value(14.35), Value(1.4), ({ const Value t146549 = K_65221; ({ const Value t146550[] = {G.WHITE13_2144, Value(0.94)}; invoke(t146549, NM(198), SITE(97662), t146550, uint32_t(2)); }); })}; invoke(t146547, NM(60), SITE(97663), t146548, uint32_t(5)); }); });
(void)({ const Value t146551 = K_65221; ({ const Value t146552[] = {made(SHAPE(1678), {TX(1981), get(i_65222, NM(86), SITE(97664)), Value((num(get(i_65222, NM(64), SITE(97665))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(7571), TX(7573), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65222, NM(88), SITE(97666))) - 1.0)), Value(function(w10622, "", 1, {K_65221, i_65222}, 2))}; invoke(t146551, NM(1454), SITE(97667), t146552, uint32_t(3)); }); });
if (less(get(L2_65228, NM(189), SITE(97668)), Value(0.01), 1)) {
(void)({ const Value t146553[] = {K_65221, P14_65225, ({ const Value t146554 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t146555[] = {Value(function(w10623, "", 1, {}, 2))}; invoke(t146554, NM(41), SITE(97669), t146555, uint32_t(1)); }); }), G.WARM12_2145, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t146553, uint32_t(6)); });
}
return undefined;
}
// function 73068
Value w10621(const Call& c) { (void)c;     Value __65231 = c[0]; Value e_65232 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_65232) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_65232) * 4.05))), Value(16.4)})});
}
// coralruins 74796
Value w10756(const Call& c) { Globals& G = *now_; (void)c;     Value K_66259 = c[0]; Value i_66260 = c[1]; Value T4_66261 = c[2]; 
const Value t149462 = T4_66261; needObject(t149462); Value r_66262 = get(t149462, NM(108), SITE(99408)); Value P14_66263 = ({ const Value t149463[] = {K_66259, T4_66261, ({ const Value t149464[] = {T4_66261}; call(G.flip_2189, undefined, t149464, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t149463, uint32_t(4)); }); Value st4_66264 = ({ const Value t149465 = T4_66261; ({ const Value t149466[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t149465, NM(206), SITE(99409), t149466, uint32_t(1)); }); }); Value dk_66265 = ({ const Value t149467 = K_66259; ({ const Value t149468[] = {({ const Value t149469 = K_66259; ({ const Value t149470[] = {G.BLACK13_2183, get(get(K_66259, NM(154), SITE(99410)), NM(63), SITE(99411)), Value(0.5)}; invoke(t149469, NM(199), SITE(99412), t149470, uint32_t(3)); }); }), Value(0.8)}; invoke(t149467, NM(198), SITE(99413), t149468, uint32_t(2)); }); });
(void)({ const Value t149471 = P14_66263; ({ const Value t149472[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_66264}; invoke(t149471, NM(211), SITE(99414), t149472, uint32_t(2)); }); });
for (Walk t149473(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t149473.next();) { const Value t149474 = listOf(t149473.now()); Value a2_66266 = element(t149474, 0.0); Value w_66267 = element(t149474, 1.0); Value h4_66268 = element(t149474, 2.0);
(void)({ const Value t149475 = P14_66263; ({ const Value t149476[] = {listed({listed({Value((num(a2_66266) - num(w_66267))), Value(0.0)}), listed({Value((num(a2_66266) - num(w_66267))), Value((num(h4_66268) - num(w_66267)))}), listed({Value((num(a2_66266) - (num(w_66267) * 0.7))), Value((num(h4_66268) - (num(w_66267) * 0.3)))}), listed({a2_66266, h4_66268}), listed({add(a2_66266, Value((num(w_66267) * 0.7))), Value((num(h4_66268) - (num(w_66267) * 0.3)))}), listed({add(a2_66266, w_66267), Value((num(h4_66268) - num(w_66267)))}), listed({add(a2_66266, w_66267), Value(0.0)})}), dk_66265}; invoke(t149475, NM(211), SITE(99415), t149476, uint32_t(2)); }); });
}
(void)({ const Value t149477 = P14_66263; ({ const Value t149478[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_66264}; invoke(t149477, NM(212), SITE(99416), t149478, uint32_t(5)); }); });
{ double e_66269 = 0.0;
for (; (e_66269 < 3.0); (e_66269 = (e_66269 + 1.0))) {
(void)({ const Value t149480 = P14_66263; ({ const Value t149481[] = {Value(20.7), Value((5.0 + (e_66269 * 0.8))), Value(0.2), ({ const Value t149482 = T4_66261; ({ const Value t149483[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t149482, NM(206), SITE(99417), t149483, uint32_t(1)); }); })}; invoke(t149480, NM(215), SITE(99418), t149481, uint32_t(4)); }); });
} }
(void)({ const Value t149484 = P14_66263; ({ const Value t149485[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_66264}; invoke(t149484, NM(211), SITE(99419), t149485, uint32_t(2)); }); });
for (Walk t149486(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t149486.next();) { const Value t149487 = listOf(t149486.now()); Value a2_66270 = element(t149487, 0.0); Value b_66271 = element(t149487, 1.0); Value w_66272 = element(t149487, 2.0);
(void)({ const Value t149488 = P14_66263; ({ const Value t149489[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_66270, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_66270, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_66270, b_66271})})}), ({ const Value t149490 = T4_66261; ({ const Value t149491[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t149490, NM(206), SITE(99420), t149491, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_66272) * num(get(P14_66263, NM(200), SITE(99421))))))}; invoke(t149488, NM(213), SITE(99422), t149489, uint32_t(3)); }); });
}
(void)({ double t149495 = ({ Value t149492 = get(i_66260, NM(64), SITE(99423)); (num(t149492) - (num(get(P14_66263, NM(96), SITE(99424))) * 11.0)); }); Value t149496 = add(get(i_66260, NM(88), SITE(99425)), Value(0.4)); double t149497 = double(i32(num(get(i_66260, NM(86), SITE(99426)))) & i32(7.0)); Value t149498 = get(T4_66261, NM(206), SITE(99427)); Value t149499 = ({ 0.0; undefined; }); f2526(K_66259, TX(7506), Value(t149495), t149496, Value(12.0), Value(t149497), t149498, t149499, ({ const Value t149493 = P14_66263; ({ const Value t149494[] = {Value(3.4)}; invoke(t149493, NM(207), SITE(99428), t149494, uint32_t(1)); }); })); });
{ double e_66273 = 0.0;
for (; (e_66273 < 6.0); (e_66273 = (e_66273 + 1.0))) {
(void)({ const Value t149501 = P14_66263; ({ const Value t149502[] = {({ const Value t149503[] = {({ Value t149504 = get(i_66260, NM(86), SITE(99429)); add(t149504, Value(e_66273)); }), Value(((-18.0) + (e_66273 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2092, undefined, t149503, uint32_t(7)); }), ({ const Value t149505 = T4_66261; ({ const Value t149506[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t149505, NM(206), SITE(99430), t149506, uint32_t(1)); }); }), Value(false)}; invoke(t149501, NM(211), SITE(99431), t149502, uint32_t(3)); }); });
} }
(void)({ r_66262; undefined; });
return undefined;
}
// dunes 75246
Value w10817(const Call& c) { Globals& G = *now_; (void)c;     Value X_66615 = c[0]; Value z_66616 = c[1]; Value base9_66617 = c[2]; Value k_66618 = c[3]; Value sd_66619 = c[4]; 
if (less(z_66616, Value(60.0), 0)) {
return base9_66617;
}
Value n3_66620 = ({ const Value t150413[] = {sd_66619, k_66618, X_66615, z_66616}; call(G.roll2_2229, undefined, t150413, uint32_t(4)); }); double W8_66621 = 410.0; double u_66622 = (({ double t150418 = ({ double t150416 = ({ double t150414 = (num(z_66616) * 0.86); (t150414 + (num(X_66615) * 0.62)); }); (t150416 + (60.0 * num(({ const Value t150415[] = {sd_66619, Value(612.0), Value((num(X_66615) / 900.0))}; call(G.noise_30, undefined, t150415, uint32_t(3)); })))); }); (t150418 + (46.0 * num(({ const Value t150417[] = {sd_66619, Value(613.0), Value((num(z_66616) / 700.0))}; call(G.noise_30, undefined, t150417, uint32_t(3)); })))); }) / W8_66621); double a2_66623 = (1.0 - std::fabs((((u_66622 - std::floor(u_66622)) * 2.0) - 1.0))); double tall_66624 = (14.0 + (7.0 * num(({ const Value t150419[] = {sd_66619, Value(614.0), Value(((std::floor(u_66622) * 3.7) + (num(X_66615) / 5200.0)))}; call(G.noise_30, undefined, t150419, uint32_t(3)); })))); double far6_66625 = (less(z_66616, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t150424 = (num(add(base9_66617, Value(({ double t150423 = ({ double t150422 = ((tall_66624 * far6_66625) * num(({ const Value t150420[] = {z_66616, Value(60.0), Value(130.0)}; call(G.ease_28, undefined, t150420, uint32_t(3)); }))); (t150422 * num(({ const Value t150421[] = {Value(a2_66623), Value(0.16), Value(1.0)}; call(G.ease_28, undefined, t150421, uint32_t(3)); }))); }); (t150423 * (0.84 + (0.22 * num(n3_66620)))); })))) - 2.0); (t150424 + (less(z_66616, Value(9000.0), 1) ? (30.0 * num(n3_66620)) : 0.0)); }));
}
// back 76837
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_66877 = c[0]; Value z_66878 = c[1]; 
if (!equal(z_66878, Value(95.0))) {
return undefined;
}
(void)({ const Value t150954[] = {K_66877, Value(84.0), Value(6.4), Value(function(w10915, "", 3, {K_66877}, 2))}; call(G.each2_2265, undefined, t150954, uint32_t(4)); });
return undefined;
}
// function 76849
Value w10917(const Call& c) { (void)c;   const double w_66886 = num(c.fn->held_()[0]);  Value __66894 = c[0]; Value f3_66895 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_66895) * 3.1) + 9.3))}), listed({Value(w_66886), Value(((num(f3_66895) * 3.1) + 9.3))})});
}
// ground 77136
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value d_67090 = c[0]; 
return ({ const Value t151404[] = {d_67090}; call(G.rice_2085, undefined, t151404, uint32_t(1)); });
}
// capelight 78564
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value K_67379 = c[0]; Value i_67380 = c[1]; Value T4_67381 = c[2]; 
const Value t151964 = T4_67381; needObject(t151964); Value r_67382 = get(t151964, NM(108), SITE(100832)); Value P14_67383 = ({ const Value t151965[] = {K_67379, i_67380, T4_67381}; call(G.begin_2315, undefined, t151965, uint32_t(3)); }); const Value t151966 = K_67379; needObject(t151966); Value c2_67384 = get(t151966, NM(110), SITE(100833)); Value L2_67385 = get(t151966, NM(154), SITE(100834)); Value time_67386 = get(t151966, NM(105), SITE(100835)); Value mat5_67387 = ({ const Value t151967[] = {K_67379}; call(G.near6_2075, undefined, t151967, uint32_t(1)); }); double H6_67388 = 34.0; double red_67390 = double(i32(num(get(i_67380, NM(86), SITE(100836)))) & i32(1.0)); Value dark4_67391 = ({ const Value t151968[] = {(truthy(red_67390) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_67387, undefined, t151968, uint32_t(1)); }); Value l_67392 = Value(array());
(void)({ const Value t151969 = P14_67383; ({ const Value t151970[] = {listed({listed({Value((-num(f11043(0.0, H6_67388)))), Value(0.0)}), listed({Value((-num(f11043(H6_67388, H6_67388)))), Value(H6_67388)}), listed({f11043(H6_67388, H6_67388), Value(H6_67388)}), listed({f11043(0.0, H6_67388), Value(0.0)})}), ({ const Value t151971[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_67387, undefined, t151971, uint32_t(1)); })}; invoke(t151969, NM(211), SITE(100837), t151970, uint32_t(2)); }); });
{ double e_67394 = 0.0;
for (; (e_67394 < 5.0); (e_67394 = (e_67394 + 1.0))) {
{
double y_67395 = ((e_67394 * H6_67388) / 5.0); Value q2_67396 = Value(array());
{ double v_67397 = 0.0;
for (; (v_67397 <= 8.0); (v_67397 = (v_67397 + 1.0))) {
{
double u_67398 = (((v_67397 / 8.0) * 2.0) - 1.0); double y12_67399 = (y_67395 + ((((std::asin(u_67398) / M_PI) + 0.5) * H6_67388) / 5.0));
(void)({ const Value t151974 = q2_67396; ({ const Value t151975[] = {listed({Value((num(f11043(y12_67399, H6_67388)) * u_67398)), Value(y12_67399)})}; invoke(t151974, NM(5), SITE(100838), t151975, uint32_t(1)); }); });
}
} }
{ double v_67400 = 8.0;
for (; (v_67400 >= 0.0); (v_67400 = (v_67400 - 1.0))) {
{
double u_67401 = (((v_67400 / 8.0) * 2.0) - 1.0); double y12_67402 = Jmin(H6_67388, ((y_67395 + ((((std::asin(u_67401) / M_PI) + 0.5) * H6_67388) / 5.0)) + (H6_67388 / 10.0)));
(void)({ const Value t151977 = q2_67396; ({ const Value t151978[] = {listed({Value((num(f11043(y12_67402, H6_67388)) * u_67401)), Value(y12_67402)})}; invoke(t151977, NM(5), SITE(100839), t151978, uint32_t(1)); }); });
}
} }
(void)({ const Value t151979 = l_67392; ({ const Value t151980[] = {q2_67396}; invoke(t151979, NM(5), SITE(100840), t151980, uint32_t(1)); }); });
}
} }
for (Walk t151981(l_67392); t151981.next();) { Value q2_67403 = t151981.now();
(void)({ const Value t151982 = P14_67383; ({ const Value t151983[] = {q2_67403, dark4_67391, Value(false)}; invoke(t151982, NM(211), SITE(100841), t151983, uint32_t(3)); }); });
}
(void)({ const Value t151984 = P14_67383; ({ const Value t151985[] = {listed({listed({listed({Value((-num(f11043(0.0, H6_67388)))), Value(0.0)}), listed({Value((-num(f11043(H6_67388, H6_67388)))), Value(H6_67388)})}), listed({listed({f11043(0.0, H6_67388), Value(0.0)}), listed({f11043(H6_67388, H6_67388), Value(H6_67388)})})})}; invoke(t151984, NM(213), SITE(100842), t151985, uint32_t(1)); }); });
(void)({ const Value t151986 = P14_67383; ({ const Value t151987[] = {Value((-3.0)), Value(H6_67388), Value(6.0), Value(0.5), dark4_67391}; invoke(t151986, NM(212), SITE(100843), t151987, uint32_t(5)); }); });
(void)({ const Value t151988 = P14_67383; ({ const Value t151989[] = {({ Arr* t151990 = array(2); t151990->push(listed({listed({Value((-3.0)), Value((H6_67388 + 1.4))}), listed({Value(3.0), Value((H6_67388 + 1.4))})})); spread(t151990, ({ const Value t151991 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t151992[] = {Value(function(w11044, "", 1, {Value(H6_67388)}, 2))}; invoke(t151991, NM(41), SITE(100844), t151992, uint32_t(1)); }); })); Value{t151990}; })}; invoke(t151988, NM(213), SITE(100845), t151989, uint32_t(1)); }); });
(void)({ const Value t151993 = P14_67383; ({ const Value t151994[] = {Value((-1.5)), Value((H6_67388 + 0.5)), Value(3.0), Value(2.8), ({ const Value t151995 = K_67379; ({ const Value t151996[] = {({ const Value t151997 = K_67379; ({ const Value t151998[] = {({ const Value t151999 = L2_67385; ({ const Value t152000[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t151999, NM(237), SITE(100846), t152000, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L2_67385, NM(189), SITE(100847)))))}; invoke(t151997, NM(199), SITE(100848), t151998, uint32_t(3)); }); })}; invoke(t151995, NM(198), SITE(100849), t151996, uint32_t(1)); }); })}; invoke(t151993, NM(212), SITE(100850), t151994, uint32_t(5)); }); });
(void)({ const Value t152001 = P14_67383; ({ const Value t152002[] = {listed({listed({Value((-2.0)), Value((H6_67388 + 3.2))}), listed({Value(0.0), Value((H6_67388 + 5.2))}), listed({Value(2.0), Value((H6_67388 + 3.2))})}), dark4_67391}; invoke(t152001, NM(211), SITE(100851), t152002, uint32_t(2)); }); });
(void)({ const Value t152003 = P14_67383; ({ const Value t152004[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t152005[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_67387, undefined, t152005, uint32_t(1)); })}; invoke(t152003, NM(212), SITE(100852), t152004, uint32_t(5)); }); });
(void)({ const Value t152006 = P14_67383; ({ const Value t152007[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t152008[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_67387, undefined, t152008, uint32_t(1)); })}; invoke(t152006, NM(211), SITE(100853), t152007, uint32_t(2)); }); });
(void)({ const Value t152009 = P14_67383; ({ const Value t152010[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t152011[] = {K_67379, ({ const Value t152012[] = {Value(1.0)}; call(r_67382, undefined, t152012, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152011, uint32_t(2)); })}; invoke(t152009, NM(212), SITE(100854), t152010, uint32_t(5)); }); });
(void)({ const Value t152013 = P14_67383; ({ const Value t152014[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t152015[] = {K_67379, ({ const Value t152016[] = {Value(2.0)}; call(r_67382, undefined, t152016, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152015, uint32_t(2)); })}; invoke(t152013, NM(212), SITE(100855), t152014, uint32_t(5)); }); });
(void)({ const Value t152017 = P14_67383; ({ const Value t152018[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t152019[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_67387, undefined, t152019, uint32_t(1)); })}; invoke(t152017, NM(212), SITE(100856), t152018, uint32_t(5)); }); });
for (Walk t152020(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t152020.next();) { const Value t152021 = listOf(t152020.now()); Value x_67405 = element(t152021, 0.0); Value h4_67406 = element(t152021, 1.0);
(void)({ double t152023 = double(i32(num(add(get(i_67380, NM(86), SITE(100857)), x_67405))) | i32(0.0)); f2823(K_67379, P14_67383, x_67405, h4_67406, Value(t152023), ({ const Value t152022[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_67387, undefined, t152022, uint32_t(1)); }), undefined); });
}
if (less(get(L2_67385, NM(189), SITE(100858)), Value(0.05), 1)) {
{
Value t_67407 = ({ double t152024 = (num(time_67386) * 0.52); add(Value(t152024), get(i_67380, NM(86), SITE(100859))); }); Value a2_67408 = get(L2_67385, NM(189), SITE(100860));
for (Walk t152025(listed({Value(0.0), Value(M_PI)})); t152025.next();) { Value d_67409 = t152025.now();
{
double u_67410 = std::cos(num(add(t_67407, d_67409))); double v_67411 = std::sin(num(add(t_67407, d_67409))); Value x_67412 = ({ const Value t152026 = P14_67383; ({ const Value t152027[] = {Value(0.0)}; invoke(t152026, NM(90), SITE(100861), t152027, uint32_t(1)); }); }); Value y_67413 = ({ const Value t152028 = P14_67383; ({ const Value t152029[] = {Value((H6_67388 + 1.9))}; invoke(t152028, NM(207), SITE(100862), t152029, uint32_t(1)); }); }); double L22_67414 = (260.0 * std::fabs(u_67410));
if (((v_67411 < (-0.05)) && (std::fabs(u_67410) < 0.4))) {
continue;
}
Value g_67415 = ({ const Value t152030 = c2_67384; ({ const Value t152031[] = {x_67412, y_67413, add(x_67412, Value((Jsign(u_67410) * L22_67414))), y_67413}; invoke(t152030, NM(233), SITE(100863), t152031, uint32_t(4)); }); });
(void)({ const Value t152032 = g_67415; ({ const Value t152033[] = {Value(0.0), ({ const Value t152034 = K_67379; ({ const Value t152035[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_67408)))}; invoke(t152034, NM(198), SITE(100864), t152035, uint32_t(2)); }); })}; invoke(t152032, NM(234), SITE(100865), t152033, uint32_t(2)); }); });
(void)({ const Value t152036 = g_67415; ({ const Value t152037[] = {Value(1.0), ({ const Value t152038 = K_67379; ({ const Value t152039[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t152038, NM(198), SITE(100866), t152039, uint32_t(2)); }); })}; invoke(t152036, NM(234), SITE(100867), t152037, uint32_t(2)); }); });
(void)({ const Value t152040 = g_67415; set(c2_67384, NM(49), t152040, SITE(100868)); t152040; });
(void)({ const Value t152041 = c2_67384; invoke(t152041, NM(141), SITE(100869), nullptr, uint32_t(0)); });
(void)({ const Value t152042 = c2_67384; ({ const Value t152043[] = {x_67412, y_67413}; invoke(t152042, NM(148), SITE(100870), t152043, uint32_t(2)); }); });
(void)({ const Value t152044 = c2_67384; ({ const Value t152045[] = {add(x_67412, Value((Jsign(u_67410) * L22_67414))), Value(((num(y_67413) - 5.0) - (12.0 * std::fabs(u_67410))))}; invoke(t152044, NM(147), SITE(100871), t152045, uint32_t(2)); }); });
(void)({ const Value t152046 = c2_67384; ({ const Value t152047[] = {add(x_67412, Value((Jsign(u_67410) * L22_67414))), add(add(y_67413, Value(5.0)), Value((12.0 * std::fabs(u_67410))))}; invoke(t152046, NM(147), SITE(100872), t152047, uint32_t(2)); }); });
(void)({ const Value t152048 = c2_67384; invoke(t152048, NM(146), SITE(100873), nullptr, uint32_t(0)); });
(void)({ const Value t152049 = c2_67384; invoke(t152049, NM(143), SITE(100874), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152050[] = {K_67379, ({ const Value t152051 = P14_67383; ({ const Value t152052[] = {Value(0.0)}; invoke(t152051, NM(90), SITE(100875), t152052, uint32_t(1)); }); }), ({ const Value t152053 = P14_67383; ({ const Value t152054[] = {Value((H6_67388 + 1.9))}; invoke(t152053, NM(207), SITE(100876), t152054, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_67407))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_67407, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_67408)))}; call(G.glow2_2079, undefined, t152050, uint32_t(6)); });
}
}
return undefined;
}
// volley 79398
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value K_67950 = c[0]; Value q2_67951 = c[1]; Value T4_67952 = c[2]; 
Value P14_67953 = ({ const Value t153949[] = {K_67950, T4_67952}; call(G.small5_2316, undefined, t153949, uint32_t(2)); }); Value t_67954 = get(K_67950, NM(105), SITE(101992)); double u_67955 = Jmod((num(t_67954) * 0.55), 1.0); double side7_67956 = double(i32(std::floor((num(t_67954) * 0.55))) & i32(1.0)); Value x_67957 = ({ const Value t153950[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_67956) ? (1.0 - u_67955) : u_67955))}; call(G.mix_26, undefined, t153950, uint32_t(3)); }); double y_67958 = (2.0 + (((5.4 * u_67955) * (1.0 - u_67955)) * 1.6));
(void)({ const Value t153951 = P14_67953; ({ const Value t153952[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t153953 = T4_67952; ({ const Value t153954[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t153953, NM(143), SITE(101993), t153954, uint32_t(1)); }); }), Value(1.4)}; invoke(t153951, NM(213), SITE(101994), t153952, uint32_t(3)); }); });
(void)({ const Value t153955 = P14_67953; ({ const Value t153956[] = {({ Arr* t153957 = array(2); spread(t153957, ({ const Value t153958 = global(NM(136), SITE(101995)); ({ const Value t153959[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11108, "", 2, {}, 2))}; invoke(t153958, NM(80), SITE(101996), t153959, uint32_t(2)); }); })); spread(t153957, ({ const Value t153960 = global(NM(136), SITE(101997)); ({ const Value t153961[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11109, "", 2, {}, 2))}; invoke(t153960, NM(80), SITE(101998), t153961, uint32_t(2)); }); })); Value{t153957}; }), ({ const Value t153962 = T4_67952; ({ const Value t153963[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t153962, NM(143), SITE(101999), t153963, uint32_t(1)); }); }), Value(0.7)}; invoke(t153955, NM(213), SITE(102000), t153956, uint32_t(3)); }); });
(void)({ const Value t153964 = P14_67953; ({ const Value t153965[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t153966 = T4_67952; ({ const Value t153967[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t153966, NM(143), SITE(102001), t153967, uint32_t(1)); }); }), Value(1.6)}; invoke(t153964, NM(213), SITE(102002), t153965, uint32_t(3)); }); });
for (Walk t153968(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t153968.next();) { const Value t153969 = listOf(t153968.now()); Value a2_67963 = element(t153969, 0.0); Value d_67964 = element(t153969, 1.0);
{
bool hot3_67965 = (std::fabs((num(a2_67963) - num(x_67957))) < 1.6);
(void)({ const Value t153970[] = {K_67950, ({ Value t153971 = add(get(q2_67951, NM(64), SITE(102003)), a2_67963); add(t153971, Value((0.3 * std::sin(num(add(Value((num(t_67954) * 1.3)), a2_67963)))))); }), get(q2_67951, NM(88), SITE(102004)), Value(({ double t153972 = (double(i32((num(a2_67963) * 10.0)) | i32(0.0)) + 80.0); (t153972 + double(i32(num(get(q2_67951, NM(92), SITE(102005)))) & i32(7.0))); })), made(SHAPE(1716), {d_67964, TX(51), (hot3_67965 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_67955)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2322, undefined, t153970, uint32_t(5)); });
}
}
(void)({ const Value t153973 = P14_67953; ({ const Value t153974[] = {x_67957, Value(y_67958), Value(0.15), ({ const Value t153975 = T4_67952; ({ const Value t153976[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t153975, NM(143), SITE(102006), t153976, uint32_t(1)); }); })}; invoke(t153973, NM(215), SITE(102007), t153974, uint32_t(4)); }); });
return undefined;
}
// panthersign 79767
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value K_68266 = c[0]; Value q2_68267 = c[1]; Value T4_68268 = c[2]; 
Value P14_68269 = ({ const Value t154785[] = {K_68266, T4_68268}; call(G.small5_2316, undefined, t154785, uint32_t(2)); });
(void)({ const Value t154786 = P14_68269; ({ const Value t154787[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t154788 = T4_68268; ({ const Value t154789[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t154788, NM(143), SITE(102583), t154789, uint32_t(1)); }); }), Value(1.7)}; invoke(t154786, NM(213), SITE(102584), t154787, uint32_t(3)); }); });
(void)({ const Value t154790 = P14_68269; ({ const Value t154791[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t154792 = T4_68268; ({ const Value t154793[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t154792, NM(143), SITE(102585), t154793, uint32_t(1)); }); })}; invoke(t154790, NM(211), SITE(102586), t154791, uint32_t(2)); }); });
(void)({ const Value t154794 = P14_68269; ({ const Value t154795[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t154796 = K_68266; ({ const Value t154797[] = {G.BLACK14_2306, Value(0.9)}; invoke(t154796, NM(198), SITE(102587), t154797, uint32_t(2)); }); }), Value(false)}; invoke(t154794, NM(461), SITE(102588), t154795, uint32_t(3)); }); });
(void)({ const Value t154798 = P14_68269; ({ const Value t154799[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t154800 = T4_68268; ({ const Value t154801[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t154800, NM(143), SITE(102589), t154801, uint32_t(1)); }); })}; invoke(t154798, NM(212), SITE(102590), t154799, uint32_t(5)); }); });
(void)({ const Value t154802 = P14_68269; ({ const Value t154803[] = {TX(7833), Value(0.0), Value(1.14), Value(0.24), ({ const Value t154804 = K_68266; ({ const Value t154805[] = {G.BLACK14_2306}; invoke(t154804, NM(198), SITE(102591), t154805, uint32_t(1)); }); })}; invoke(t154802, NM(60), SITE(102592), t154803, uint32_t(5)); }); });
return undefined;
}
// cranes 79833
Value w11162(const Call& c) { (void)c;     Value K_68324 = c[0]; Value q2_68325 = c[1]; Value T4_68326 = c[2]; 
double n3_68327 = (2.0 + double(i32((num(({ const Value t154970 = T4_68326; ({ const Value t154971[] = {Value(1.0)}; invoke(t154970, NM(108), SITE(102700), t154971, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_68328 = 0.0;
for (; (j_68328 < n3_68327); (j_68328 = (j_68328 + 1.0))) {
(void)({ const Value t154973 = K_68324; ({ const Value t154974[] = {TX(7847), ({ Value t154977 = ({ Value t154975 = get(q2_68325, NM(64), SITE(102701)); add(t154975, Value((j_68328 * 1.7))); }); add(t154977, Value((0.4 * std::sin(({ double t154976 = (num(get(K_68324, NM(105), SITE(102702))) * 0.25); (t154976 + j_68328); }))))); }), ({ Value t154978 = get(q2_68325, NM(88), SITE(102703)); add(t154978, Value((0.6 * j_68328))); }), made(SHAPE(1529), {Value((less(({ const Value t154979 = T4_68326; ({ const Value t154980[] = {Value(2.0)}; invoke(t154979, NM(108), SITE(102704), t154980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7848)})}; invoke(t154973, NM(926), SITE(102705), t154974, uint32_t(4)); }); });
} }
if (less(({ const Value t154981 = T4_68326; ({ const Value t154982[] = {Value(5.0)}; invoke(t154981, NM(108), SITE(102706), t154982, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t154983 = K_68324; ({ const Value t154984[] = {TX(553), add(get(q2_68325, NM(64), SITE(102707)), Value(0.8)), Value((num(get(q2_68325, NM(88), SITE(102708))) - 0.3)), made(SHAPE(1724), {Value(1.0), TX(1157), Value(0.5)})}; invoke(t154983, NM(926), SITE(102709), t154984, uint32_t(4)); }); });
}
return undefined;
}
// function 80140
Value w11175(const Call& c) { (void)c;     const Value t155249 = listOf(c[0]); Value k_68412 = element(t155249, 0.0); Value g_68413 = element(t155249, 1.0); 
return listed({k_68412, Value(function(w11176, "", 0, {g_68413}, 2))});
}
// function 80989
Value w11220(const Call& c) { (void)c;     Value x_68632 = c[0]; 
return listed({x_68632, Value(3.0)});
}
// s2 81017
Value f11223(double x_68667, double y_68668, double lean5_68663) { 
return listed({Value((x_68667 + (y_68668 * lean5_68663))), Value(y_68668)});
}
// at14 81979
Value f11313(double a2_69337, double k_69338, double R3_69330, double H6_69331) { if (missing(k_69338)) k_69338 = 1.0; 
return listed({Value(((std::cos(a2_69337) * R3_69330) * k_69338)), Value((H6_69331 + ((std::sin(a2_69337) * R3_69330) * k_69338)))});
}
// function 83294
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value e_69872 = c[0]; 
return ({ const Value t159442 = ({ const Value t159441[] = {e_69872}; call(G.day15_2454, undefined, t159441, uint32_t(1)); }); !truthy(t159442) ? t159442 : Value(less(get(get(e_69872, NM(102), SITE(105189)), NM(84), SITE(105190)), Value(14.0), 1)); });
}
// function 84949
Value w11602(const Call& c) { (void)c;     Value p_70600 = c[0]; Value i_70601 = c[1]; 
return (equal(i_70601, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_70600);
}
// easel 84975
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70609 = c[0]; 
(void)({ const Value t160842 = B12_70609; ({ const Value t160843[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2559, Value(0.05)}; invoke(t160842, NM(204), SITE(105919), t160843, uint32_t(3)); }); });
(void)({ const Value t160844 = B12_70609; ({ const Value t160845[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2539, Value(0.4)}; invoke(t160844, NM(212), SITE(105920), t160845, uint32_t(6)); }); });
(void)({ const Value t160846 = B12_70609; ({ const Value t160847[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t160846, NM(212), SITE(105921), t160847, uint32_t(6)); }); });
(void)({ const Value t160848 = B12_70609; ({ const Value t160849[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t160848, NM(212), SITE(105922), t160849, uint32_t(6)); }); });
(void)({ const Value t160850 = B12_70609; ({ const Value t160851[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t160850, NM(215), SITE(105923), t160851, uint32_t(4)); }); });
return undefined;
}
// function 85346
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_70796 = c.fn->held_()[0]; const double k_70800 = num(c.fn->held_()[1]); const Value seed2_70797 = c.fn->held_()[2]; const double b_70799 = num(c.fn->held_()[3]);  Value e_70801 = c[0]; Value j_70802 = c[1]; 
return ({ const Value t161348 = ({ const Value t161344 = get(sq_70796, NM(419), SITE(106273)); ({ const Value t161345[] = {Value(function(w11652, "", 1, {e_70801}, 2))}; invoke(t161344, NM(8), SITE(106274), t161345, uint32_t(1)); }); }); !truthy(t161348) ? t161348 : Value((k_70800 == ({ double t161347 = ((num(j_70802) * 20.0) + 5.0); (t161347 + (2.0 * std::floor((5.0 * num(({ const Value t161346[] = {seed2_70797, add(Value(7460.0), j_70802), Value(b_70799)}; call(G.hash_29, undefined, t161346, uint32_t(3)); })))))); }))); });
}
// function 86686
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70971 = c[0]; Value w_70972 = c[1]; Value h4_70973 = c[2]; Value sd_70974 = c[3]; 
Value c2_70975 = get(B12_70971, NM(110), SITE(106471));
(void)({ const Value t161616 = c2_70975; invoke(t161616, NM(54), SITE(106472), nullptr, uint32_t(0)); });
(void)({ const Value t161617 = c2_70975; ({ const Value t161618[] = {Value(1.0), Value((-1.0))}; invoke(t161617, NM(137), SITE(106473), t161618, uint32_t(2)); }); });
(void)({ const Value t161619 = G.TOWER2_2536; ({ const Value t161620[] = {B12_70971, w_70972, h4_70973, sd_70974}; invoke(t161619, NM(1600), SITE(106474), t161620, uint32_t(4)); }); });
(void)({ const Value t161621 = c2_70975; invoke(t161621, NM(61), SITE(106475), nullptr, uint32_t(0)); });
return undefined;
}
// function 87125
Value w11730(const Call& c) { (void)c;      
return Value(0.0);
}
// ropeway 89825
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value K_71873 = c[0]; Value i_71874 = c[1]; Value T4_71875 = c[2]; 
Value P14_71876 = ({ const Value t164072[] = {K_71873, i_71874, T4_71875}; call(G.begin2_2736, undefined, t164072, uint32_t(3)); }); Value mat5_71877 = ({ const Value t164073[] = {K_71873, T4_71875}; call(G.matOf_2753, undefined, t164073, uint32_t(2)); }); bool red_71878 = false; Value A3_71879 = listed({Value((-88.0)), Value(22.0)}); Value B12_71880 = listed({Value(92.0), Value(50.0)});
for (Walk t164074(listed({A3_71879, B12_71880})); t164074.next();) { const Value t164075 = listOf(t164074.now()); Value x_71882 = element(t164075, 0.0); Value h4_71883 = element(t164075, 1.0);
{
(void)({ const Value t164076 = P14_71876; ({ const Value t164077[] = {f3262(P14_71876, x_71882, 4.0, 2.0, h4_71883, 6.0), null, Value(1.0)}; invoke(t164076, NM(213), SITE(107881), t164077, uint32_t(3)); }); });
(void)({ const Value t164078 = P14_71876; ({ const Value t164079[] = {Value((num(x_71882) - 5.0)), h4_71883, Value(10.0), Value(2.4), ({ const Value t164080[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_71877, undefined, t164080, uint32_t(1)); })}; invoke(t164078, NM(212), SITE(107882), t164079, uint32_t(5)); }); });
(void)({ const Value t164081[] = {K_71873, P14_71876, x_71882, add(h4_71883, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_71882}; call(G.blinker_2754, undefined, t164081, uint32_t(7)); });
}
}

(void)({ const Value t164082 = P14_71876; ({ const Value t164083[] = {listed({({ const Value t164084 = global(NM(136), SITE(107883)); ({ const Value t164085[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w11893, "", 2, {A3_71879, B12_71880}, 2))}; invoke(t164084, NM(80), SITE(107884), t164085, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_71879, 0.0), add(element(A3_71879, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_71880, 0.0), add(element(B12_71880, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t164082, NM(213), SITE(107885), t164083, uint32_t(3)); }); });
for (Walk t164086(listed({Value(0.0), Value(1.0)})); t164086.next();) { Value o_71887 = t164086.now();
{
const Value t164089 = listOf(({ const Value t164087[] = {({ Value t164088 = get(K_71873, NM(105), SITE(107886)); add(t164088, Value((num(o_71887) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2739, undefined, t164087, uint32_t(3)); })); Value d_71888 = element(t164089, 0.0); const Value t164090 = listOf(f11892(add(Value(0.5), (truthy(o_71887) ? Value((-num(d_71888))) : d_71888)), A3_71879, B12_71880)); Value x_71889 = element(t164090, 0.0); Value y_71890 = element(t164090, 1.0); Value c2_71891 = get(K_71873, NM(110), SITE(107887));
(void)({ const Value t164091 = P14_71876; ({ const Value t164092[] = {listed({listed({listed({x_71889, y_71890}), listed({x_71889, Value((num(y_71890) - 3.4))})})}), null, Value(1.0)}; invoke(t164091, NM(213), SITE(107888), t164092, uint32_t(3)); }); });
(void)({ const Value t164093 = P14_71876; ({ const Value t164094[] = {listed({listed({Value((num(x_71889) - 4.0)), Value((num(y_71890) - 8.0))}), listed({Value((num(x_71889) - 4.4)), Value((num(y_71890) - 4.6))}), listed({Value((num(x_71889) - 3.6)), Value((num(y_71890) - 3.4)), x_71889, Value((num(y_71890) - 3.4))}), listed({add(x_71889, Value(3.6)), Value((num(y_71890) - 3.4)), add(x_71889, Value(4.4)), Value((num(y_71890) - 4.6))}), listed({add(x_71889, Value(4.0)), Value((num(y_71890) - 8.0))})}), ({ const Value t164095[] = {(red_71878 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_71877, undefined, t164095, uint32_t(1)); })}; invoke(t164093, NM(461), SITE(107889), t164094, uint32_t(2)); }); });
(void)({ const Value t164097 = ({ const Value t164096[] = {K_71873, Value((0.3 + (0.2 * num(o_71887))))}; call(G.pane3_2077, undefined, t164096, uint32_t(2)); }); set(c2_71891, NM(49), t164097, SITE(107890)); t164097; });
(void)({ const Value t164098 = c2_71891; ({ const Value t164099[] = {({ const Value t164100 = P14_71876; ({ const Value t164101[] = {Value((num(x_71889) - 3.4))}; invoke(t164100, NM(90), SITE(107891), t164101, uint32_t(1)); }); }), ({ const Value t164102 = P14_71876; ({ const Value t164103[] = {Value((num(y_71890) - 4.4))}; invoke(t164102, NM(207), SITE(107892), t164103, uint32_t(1)); }); }), Value((6.8 * num(get(P14_71876, NM(200), SITE(107893))))), Value((1.9 * num(get(P14_71876, NM(200), SITE(107894)))))}; invoke(t164098, NM(243), SITE(107895), t164099, uint32_t(4)); }); });
}
}
return undefined;
}
// function 90473
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value o_72146 = c[0]; Value w_72147 = c[1]; Value s2_72148 = c[2]; 
for (Walk t164697(G.NONE_2779); t164697.next();) { Value k_72149 = t164697.now();
if (equal(Value(kindOf(element(o_72146, k_72149))), TX(1736))) {
(void)({ const double t164698 = 0.0; put(o_72146, k_72149, Value(t164698)); t164698; });
}
}
(void)({ const bool t164699 = false; set(o_72146, NM(209), Value(t164699), SITE(108259)); t164699; });
(void)({ const double t164700 = 4000000.0; set(o_72146, NM(169), Value(t164700), SITE(108260)); t164700; });
(void)({ const Value t164702 = ({ const Value t164701[] = {w_72147, s2_72148}; call(G.roofOver_2504, undefined, t164701, uint32_t(2)); }); set(o_72146, NM(217), t164702, SITE(108261)); t164702; });
(void)({ const bool t164703 = !!truthy(get(o_72146, NM(217), SITE(108262))); set(o_72146, NM(470), Value(t164703), SITE(108263)); t164703; });
return undefined;
}
// shine2 92461
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_72824 = c[0]; Value X_72825 = c[1]; Value q2_72826 = c[2]; Value k_72827 = c[3]; 
return ({ const Value t165775[] = {K_72824, null, Value(function(w12077, "", 1, {X_72825, q2_72826, k_72827}, 2))}; call(G.alive_1521, undefined, t165775, uint32_t(3)); });
}
// frogs 95026
Value w12246(const Call& c) { Globals& G = *now_; (void)c;     Value K_74018 = c[0]; Value q2_74019 = c[1]; Value T4_74020 = c[2]; 
const Value t169054 = K_74018; needObject(t169054); Value c2_74021 = get(t169054, NM(110), SITE(110458)); Value L2_74022 = get(t169054, NM(154), SITE(110459));
{ double e_74023 = 0.0;
for (; (e_74023 < 5.0); (e_74023 = (e_74023 + 1.0))) {
{
Value u_74024 = ({ Value t169056 = get(K_74018, NM(105), SITE(110460)); double t169057 = e_74023; f47(t169056, 0.35, t169057, Value(5.0), get(q2_74019, NM(92), SITE(110461))); }); Value m3_74025 = get(T4_74020, NM(200), SITE(110462)); const Value t169062 = listOf(({ const Value t169058 = T4_74020; ({ const Value t169059[] = {({ Value t169061 = get(q2_74019, NM(64), SITE(110463)); add(t169061, Value(((num(({ const Value t169060[] = {get(q2_74019, NM(92), SITE(110464)), Value(e_74023)}; call(G.hash_29, undefined, t169060, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t169058, NM(6), SITE(110465), t169059, uint32_t(1)); }); })); Value x_74026 = element(t169062, 0.0); Value y_74027 = element(t169062, 1.0);
(void)({ const Value t169067 = ({ const Value t169063 = K_74018; ({ const Value t169064[] = {({ const Value t169065 = K_74018; ({ const Value t169066[] = {get(L2_74022, NM(246), SITE(110466)), G.WHITE23_2781, Value(0.3)}; invoke(t169065, NM(199), SITE(110467), t169066, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_74024))))}; invoke(t169063, NM(198), SITE(110468), t169064, uint32_t(2)); }); }); set(c2_74021, NM(140), t169067, SITE(110469)); t169067; });
(void)({ const double t169068 = 0.8; set(c2_74021, NM(144), Value(t169068), SITE(110470)); t169068; });
(void)({ const Value t169069 = c2_74021; invoke(t169069, NM(141), SITE(110471), nullptr, uint32_t(0)); });
(void)({ const Value t169070 = c2_74021; ({ const Value t169071[] = {x_74026, y_74027, Value(((0.1 + (0.6 * num(u_74024))) * num(m3_74025))), Value(((0.02 + (0.09 * num(u_74024))) * num(m3_74025))), Value(0.0), Value(0.0), Value(G.TAU52_2780)}; invoke(t169070, NM(142), SITE(110472), t169071, uint32_t(7)); }); });
(void)({ const Value t169072 = c2_74021; invoke(t169072, NM(145), SITE(110473), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// bloom2 95729
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value K_74553 = c[0]; Value q2_74554 = c[1]; Value T4_74555 = c[2]; Value col_74556 = c[3]; Value a2_74557 = c[4]; Value h4_74558 = c[5]; 
Value P14_74559 = ({ const Value t170607[] = {K_74553, T4_74555}; call(G.at7_2945, undefined, t170607, uint32_t(2)); }); Value f3_74560 = ({ const Value t170608[] = {K_74553}; call(G.near6_2075, undefined, t170608, uint32_t(1)); }); double n3_74561 = 60.0; Value l_74562 = Value(array());
{ double e_74563 = 0.0;
for (; (e_74563 < n3_74561); (e_74563 = (e_74563 + 1.0))) {
{
double x_74564 = ((-10.0) + ((20.0 * num(({ double t170611 = e_74563; add(Value(t170611), ({ const Value t170610[] = {get(q2_74554, NM(92), SITE(111356)), Value(e_74563)}; call(G.hash_29, undefined, t170610, uint32_t(2)); })); }))) / n3_74561));
(void)({ const Value t170612 = l_74562; ({ const Value t170613[] = {listed({listed({Value(x_74564), Value(0.0)}), listed({Value((x_74564 + (0.05 * std::sin(({ double t170614 = (num(get(K_74553, NM(105), SITE(111357))) * 1.4); (t170614 + e_74563); }))))), Value((num(h4_74558) * (0.6 + (0.4 * num(({ const Value t170615[] = {get(q2_74554, NM(92), SITE(111358)), Value(e_74563), Value(2.0)}; call(G.hash_29, undefined, t170615, uint32_t(3)); }))))))})})}; invoke(t170612, NM(5), SITE(111359), t170613, uint32_t(1)); }); });
}
} }
(void)({ const Value t170616 = P14_74559; ({ const Value t170617[] = {l_74562, ({ const Value t170618[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_74560, undefined, t170618, uint32_t(1)); }), Value(1.0)}; invoke(t170616, NM(213), SITE(111360), t170617, uint32_t(3)); }); });
if (less(a2_74557, Value(0.05), 1)) {
{
const Value t170619 = K_74553; needObject(t170619); Value c2_74565 = get(t170619, NM(110), SITE(111361));
(void)({ const Value t170626 = ({ const Value t170620 = K_74553; ({ const Value t170621[] = {({ const Value t170622 = K_74553; ({ const Value t170623[] = {({ const Value t170624 = get(K_74553, NM(154), SITE(111362)); ({ const Value t170625[] = {col_74556}; invoke(t170624, NM(237), SITE(111363), t170625, uint32_t(1)); }); }), get(get(K_74553, NM(154), SITE(111364)), NM(63), SITE(111365)), Value(0.12)}; invoke(t170622, NM(199), SITE(111366), t170623, uint32_t(3)); }); }), a2_74557}; invoke(t170620, NM(198), SITE(111367), t170621, uint32_t(2)); }); }); set(c2_74565, NM(49), t170626, SITE(111368)); t170626; });
(void)({ const Value t170627 = c2_74565; invoke(t170627, NM(141), SITE(111369), nullptr, uint32_t(0)); });
for (Walk t170628(l_74562); t170628.next();) { const Value t170629 = listOf(t170628.now()); const Value t170630 = listOf(element(t170629, 1.0)); Value x_74566 = element(t170630, 0.0); Value y_74567 = element(t170630, 1.0);
{
double d_74568 = Jmax(0.8, (0.055 * num(get(P14_74559, NM(200), SITE(111370))))); Value v_74569 = ({ const Value t170631[] = {Value(double(i32((num(x_74566) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_2855, undefined, t170631, uint32_t(2)); });
{ double e_74570 = 0.0;
for (; (e_74570 < 4.0); (e_74570 = (e_74570 + 1.0))) {
{
Value X_74571 = ({ const Value t170633 = P14_74559; ({ const Value t170634[] = {add(x_74566, Value((0.1 * ((num(({ const Value t170635[] = {add(Value((e_74570 * 3.0)), v_74569), Value(5.0)}; call(G.mod2_2855, undefined, t170635, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t170633, NM(90), SITE(111371), t170634, uint32_t(1)); }); }); Value Y_74572 = ({ const Value t170636 = P14_74559; ({ const Value t170637[] = {Value((num(y_74567) - (e_74570 * 0.07)))}; invoke(t170636, NM(207), SITE(111372), t170637, uint32_t(1)); }); });
(void)({ const Value t170638 = c2_74565; ({ const Value t170639[] = {add(X_74571, Value(d_74568)), Y_74572}; invoke(t170638, NM(148), SITE(111373), t170639, uint32_t(2)); }); });
(void)({ const Value t170640 = c2_74565; ({ const Value t170641[] = {X_74571, Y_74572, Value(d_74568), Value(0.0), Value(7.0)}; invoke(t170640, NM(158), SITE(111374), t170641, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t170642 = c2_74565; invoke(t170642, NM(143), SITE(111375), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// alp 96208
Value w12377(const Call& c) { Globals& G = *now_; (void)c;     Value X_74769 = c[0]; Value z_74770 = c[1]; Value base9_74771 = c[2]; Value k_74772 = c[3]; Value sd_74773 = c[4]; 
Value n3_74774 = ({ const Value t170968[] = {sd_74773, k_74772, X_74769, Value(((num(z_74770) * 0.42) + 230.0)), Value(((num(z_74770) * 0.15) + 70.0)), Value(((num(z_74770) * 0.05) + 22.0))}; call(G.N34_2993, undefined, t170968, uint32_t(6)); }); double off3_74775 = Jmax(0.0, (num(z_74770) - 38.0)); Value open10_74776 = ({ const Value t170969[] = {z_74770, Value(function(w12378, "", 1, {sd_74773, X_74769}, 2))}; call(G.softly2_3008, undefined, t170969, uint32_t(2)); }); Value r_74777 = ({ const Value t170970[] = {sd_74773, add(k_74772, Value(100.0)), X_74769, Value(((num(z_74770) * 0.24) + 420.0))}; call(G.ribs2_2995, undefined, t170970, uint32_t(4)); });
if (less(z_74770, Value(60.0), 0)) {
return Value((num(base9_74771) - ((off3_74775 * 0.3) * num(open10_74776))));
}
Value hill2_74778 = add(base9_74771, Value(((Jmin(off3_74775, 1000.0) * 0.5) * ({ double t170971 = (0.45 + (0.8 * num(r_74777))); (t170971 + (0.3 * num(n3_74774))); })))); double out8_74779 = (less(z_74770, Value(1500.0), 0) ? (num(base9_74771) - (Jmin((off3_74775 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_74774))))) : ({ double t170974 = ({ double t170973 = ({ double t170972 = (num(base9_74771) - 260.0); (t170972 + (640.0 * num(r_74777))); }); (t170973 + (less(z_74770, Value(5000.0), 1) ? (260.0 * num(r_74777)) : 0.0)); }); (t170974 + (less(z_74770, Value(12000.0), 1) ? (500.0 * num(r_74777)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t170975[] = {hill2_74778, Value(out8_74779), open10_74776}; call(G.mix_26, undefined, t170975, uint32_t(3)); }))));
}
// function 97199
Value w12421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_74887 = c[0]; 
(void)({ const Value t171239 = ({ const Value t171238[] = {get(self, NM(30), SITE(111715))}; call(G.heavenOf_1281, undefined, t171238, uint32_t(1)); }); ({ const Value t171240[] = {K_74887}; invoke(t171239, NM(1169), SITE(111716), t171240, uint32_t(1)); }); });
return Value(1.0);
}
// styleOf 98390
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value w_75437 = c[0]; Value t_75438 = c[1]; 
Value id_75439 = get(get(w_75437, NM(63), SITE(112309)), NM(1), SITE(112310)); bool big3_75440 = less(get(({ const Value t172017 = w_75437; ({ const Value t172018[] = {get(t_75438, NM(64), SITE(112311))}; invoke(t172017, NM(98), SITE(112312), t172018, uint32_t(1)); }); }), NM(485), SITE(112313)), Value(0.5), 1);
return (equal(id_75439, TX(643)) ? get(G.BUILD_3099, NM(1292), SITE(112314)) : (equal(id_75439, TX(11)) ? get(G.BUILD_3099, NM(2921), SITE(112315)) : (equal(id_75439, TX(41)) ? get(G.BUILD_3099, NM(2642), SITE(112316)) : (equal(id_75439, TX(60)) ? get(G.BUILD_3099, NM(2922), SITE(112317)) : (big3_75440 ? get(G.BUILD_3099, NM(2922), SITE(112318)) : (equal(id_75439, TX(19)) ? (less(({ const Value t172019[] = {get(w_75437, NM(86), SITE(112321)), Value(1210.0), Value(double(i32(num(get(t_75438, NM(64), SITE(112322)))) | i32(0.0)))}; call(G.hash_29, undefined, t172019, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3099, NM(2825), SITE(112319)) : get(G.BUILD_3099, NM(2922), SITE(112320))) : (less(({ const Value t172020[] = {get(w_75437, NM(86), SITE(112325)), Value(1210.0), Value(double(i32(num(get(t_75438, NM(64), SITE(112326)))) | i32(0.0)))}; call(G.hash_29, undefined, t172020, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3099, NM(2511), SITE(112323)) : get(G.BUILD_3099, NM(2922), SITE(112324)))))))));
}
// function 100635
Value w12675(const Call& c) { (void)c;   const Value s2_76225 = c.fn->held_()[0];  Value q2_76229 = c[0]; 
return Value(((!truthy(get(q2_76229, NM(1315), SITE(113462))) && less(s2_76225, get(q2_76229, NM(64), SITE(113463)), 1)) && less(s2_76225, get(q2_76229, NM(65), SITE(113464)), 0)));
}
// function 100912
Value w12751(const Call& c) { (void)c;   const Value hits2_76594 = c.fn->held_()[0];  Value what_76595 = c[0]; Value e_76596 = c[1]; 
if ((!equal(what_76595, TX(2092)) && !equal(what_76595, TX(171)))) {
(void)({ const Value t174452 = hits2_76594; ({ const Value t174453[] = {listed({what_76595, e_76596})}; invoke(t174452, NM(5), SITE(113778), t174453, uint32_t(1)); }); });
}
return undefined;
}
// function 100939
Value w12763(const Call& c) { (void)c;   const Value r0_76618 = c.fn->held_()[0];  Value f3_76638 = c[0]; 
return add(f12753(f3_76638), Value(0.06));
}
// bridge 101284
Value w12868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77168 = c[0]; Value h4_77169 = c[1]; Value Q_77170 = c[2]; Value l_77171 = c[3]; const Value t175127 = c[4]; needObject(t175127); Value z_77172 = get(t175127, NM(88), SITE(114199)); Value a2_77173 = c[5]; Value b_77174 = c[6]; 
const Value t175128 = k_77168; needObject(t175128); Value L2_77175 = get(t175128, NM(154), SITE(114200)); Value F6_77176 = get(t175128, NM(255), SITE(114201)); Value pt_77177 = get(t175128, NM(2951), SITE(114202)); Value band5_77178 = get(t175128, NM(542), SITE(114203)); Value sc_77179 = get(t175128, NM(1127), SITE(114204)); Value fine_77180 = get(t175128, NM(811), SITE(114205)); double H6_77181 = 13.0; double S37_77182 = 150.0; Value o_77183 = Value(function(w12869, "o", 1, {Q_77170, z_77172, self}, 2)); Value st4_77184 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at14_77185 = Value(function(w12870, "at14", 3, {pt_77177}, 2)); Value m3_77186 = ({ const Value t175129 = l_77171; ({ const Value t175130[] = {Value(function(w12871, "", 1, {h4_77169}, 2))}; invoke(t175129, NM(4), SITE(114206), t175130, uint32_t(1)); }); });
if (less(lengthOf(m3_77186, SITE(114207)), Value(2.0), 0)) {
return undefined;
}
for (Walk t175131(listed({Value((-3.4)), Value(3.4)})); t175131.next();) { Value e_77192 = t175131.now();
(void)({ const Value t175132[] = {m3_77186, Value(function(w12872, "", 1, {o_77183, e_77192}, 2)), Value((H6_77181 - 2.0)), Value(function(w12873, "", 1, {o_77183, e_77192}, 2)), Value(H6_77181), st4_77184, get(self, NM(2959), SITE(114208))}; call(band5_77178, undefined, t175132, uint32_t(7)); });
}
(void)({ const Value t175133[] = {m3_77186, Value(function(w12874, "", 1, {o_77183}, 2)), Value((H6_77181 - 2.0)), Value(function(w12875, "", 1, {o_77183}, 2)), Value((H6_77181 - 2.0)), ({ const Value t175134[] = {st4_77184, Value(0.5)}; call(G.dim6_3191, undefined, t175134, uint32_t(2)); }), get(self, NM(2959), SITE(114209))}; call(band5_77178, undefined, t175133, uint32_t(7)); });
{ double s2_77197 = (std::ceil((num(a2_77173) / S37_77182)) * S37_77182);
for (; less(Value(s2_77197), b_77174, 0); (void)(s2_77197 = (s2_77197 + S37_77182))) {
if ((({ double t175136 = s2_77197; less(Value(t175136), add(get(h4_77169, NM(75), SITE(114210)), Value(20.0)), 1); }) && ({ double t175137 = s2_77197; (t175137 < (num(get(h4_77169, NM(76), SITE(114211))) - 20.0)); }))) {
{
Value p_77198 = ({ const Value t175138[] = {Value(s2_77197)}; call(F6_77176, undefined, t175138, uint32_t(1)); });
for (Walk t175139(listed({Value((-3.8)), Value(3.8)})); t175139.next();) { Value e_77199 = t175139.now();
(void)({ const Value t175140 = sc_77179; ({ const Value t175141[] = {L2_77175, p_77198, at14_77185, add(({ const Value t175142[] = {p_77198}; call(o_77183, undefined, t175142, uint32_t(1)); }), e_77199), Value(1.3), Value(48.6), Value(2.0), st4_77184, Value((-2.6)), get(self, NM(2959), SITE(114212))}; invoke(t175140, NM(861), SITE(114213), t175141, uint32_t(10)); }); });
}
(void)({ const Value t175143 = sc_77179; ({ const Value t175144[] = {L2_77175, p_77198, at14_77185, ({ const Value t175145[] = {p_77198}; call(o_77183, undefined, t175145, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_77184, Value(38.0), get(self, NM(2959), SITE(114214))}; invoke(t175143, NM(861), SITE(114215), t175144, uint32_t(10)); }); });
{ double e_77200 = 1.0;
for (; (e_77200 < 8.0); (e_77200 = (e_77200 + 1.0))) {
for (Walk t175147(listed({Value((-1.0)), Value(1.0)})); t175147.next();) { Value d_77201 = t175147.now();
for (Walk t175148(listed({Value((-3.6)), Value(3.6)})); t175148.next();) { Value x_77202 = t175148.now();
{
Value s1_77203 = ({ const Value t175149[] = {Value(({ double t175150 = s2_77197; (t175150 + (((num(d_77201) * e_77200) * S37_77182) * 0.062)); })), add(get(h4_77169, NM(75), SITE(114216)), Value(10.0)), Value((num(get(h4_77169, NM(76), SITE(114217))) - 10.0))}; call(G.clamp_25, undefined, t175149, uint32_t(3)); }); Value g_77204 = ({ const Value t175151[] = {s1_77203}; call(F6_77176, undefined, t175151, uint32_t(1)); }); double q2_77205 = (truthy(fine_77180) ? 0.09 : 0.2);
(void)({ const Value t175152 = L2_77175; ({ const Value t175153[] = {({ const Value t175154[] = {p_77198, add(({ const Value t175155[] = {p_77198}; call(o_77183, undefined, t175155, uint32_t(1)); }), x_77202), Value((45.0 - (e_77200 * 3.0)))}; call(pt_77177, undefined, t175154, uint32_t(3)); }), ({ const Value t175156[] = {g_77204, add(({ const Value t175157[] = {g_77204}; call(o_77183, undefined, t175157, uint32_t(1)); }), x_77202), Value(H6_77181)}; call(pt_77177, undefined, t175156, uint32_t(3)); }), ({ const Value t175158[] = {g_77204, add(({ const Value t175159[] = {g_77204}; call(o_77183, undefined, t175159, uint32_t(1)); }), x_77202), Value((H6_77181 + (q2_77205 * 2.4)))}; call(pt_77177, undefined, t175158, uint32_t(3)); }), ({ const Value t175160[] = {p_77198, add(({ const Value t175161[] = {p_77198}; call(o_77183, undefined, t175161, uint32_t(1)); }), x_77202), Value(((45.0 - (e_77200 * 3.0)) + (q2_77205 * 2.4)))}; call(pt_77177, undefined, t175160, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(2959), SITE(114218))}; invoke(t175152, NM(1605), SITE(114219), t175153, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_77180)) {
{
{ double s2_77206 = (std::ceil((num(a2_77173) / 18.0)) * 18.0);
for (; less(Value(s2_77206), b_77174, 0); (void)(s2_77206 = (s2_77206 + 18.0))) {
if ((({ double t175163 = s2_77206; less(Value(t175163), add(get(h4_77169, NM(75), SITE(114220)), Value(18.0)), 1); }) && ({ double t175164 = s2_77206; (t175164 < (num(get(h4_77169, NM(76), SITE(114221))) - 18.0)); }))) {
{
Value p_77207 = ({ const Value t175165[] = {Value(s2_77206)}; call(F6_77176, undefined, t175165, uint32_t(1)); });
(void)({ const Value t175166 = sc_77179; ({ const Value t175167[] = {L2_77175, p_77207, at14_77185, Value(({ Value t175169 = ({ const Value t175168[] = {p_77207}; call(o_77183, undefined, t175168, uint32_t(1)); }); (num(t175169) - (num(get(Q_77170, NM(91), SITE(114222))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM17_2519, Value((H6_77181 + 2.6)), Value(2.0)}; invoke(t175166, NM(861), SITE(114223), t175167, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// paint 101470
Value w12896(const Call& c) { Globals& G = *now_; (void)c;   Box* i_77290 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_77291 = c[0]; 
return ({ const Value t175387[] = {i_77290->v, B12_77291}; call(G.bystander_2676, undefined, t175387, uint32_t(2)); });
}
// clamp11 102924
Value w12992(const Call& c) { (void)c;     Value x_77677 = c[0]; Value t175959 = c[1]; if (t175959.undef()) t175959 = Value(0.0); Value a2_77678 = t175959; Value t175960 = c[2]; if (t175960.undef()) t175960 = Value(1.0); Value b_77679 = t175960; 
return (less(x_77677, a2_77678, 0) ? a2_77678 : (less(x_77677, b_77679, 1) ? b_77679 : x_77677));
}
// o 105075
Value w13212(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_78574 = c.fn->held_()[0]; const Value side7_78557 = c.fn->held_()[1];  Value p_78585 = c[0]; 
double u_78586 = 0.0;
for (Walk t177946(to_78574); t177946.next();) { Value i_78587 = t177946.now();
(void)(u_78586 = ({ double t177952 = u_78586; Jmax(t177952, (1.0 - num(({ const Value t177947[] = {Value((({ Value t177951 = get(p_78585, NM(64), SITE(116577)); less(t177951, get(i_78587, NM(64), SITE(116578)), 0); }) ? ({ Value t177948 = get(i_78587, NM(64), SITE(116571)); (num(t177948) - num(get(p_78585, NM(64), SITE(116572)))); }) : (({ Value t177950 = get(p_78585, NM(64), SITE(116575)); less(t177950, get(i_78587, NM(65), SITE(116576)), 1); }) ? ({ Value t177949 = get(p_78585, NM(64), SITE(116573)); (num(t177949) - num(get(i_78587, NM(65), SITE(116574)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t177947, uint32_t(3)); })))); }));
}
return Value((num(side7_78557) * num(({ Value t177959 = (less(side7_78557, Value(0.0), 0) ? get(p_78585, NM(1646), SITE(116579)) : get(p_78585, NM(1650), SITE(116580))); add(t177959, ({ const Value t177953[] = {({ const Value t177954[] = {({ const Value t177956 = p_78585; Value t177955 = get(t177956, NM(529), SITE(116581)); if (!truthy(t177955)) { t177955 = ({ const Value t177957 = get(self, NM(30), SITE(116583)); ({ const Value t177958[] = {get(p_78585, NM(64), SITE(116584))}; invoke(t177957, NM(98), SITE(116585), t177958, uint32_t(1)); }); }); set(t177956, NM(529), t177955, SITE(116582)); } t177955; }), side7_78557}; call(G.railOff_843, undefined, t177954, uint32_t(2)); }), Value(0.24), Value(u_78586)}; call(G.mix_26, undefined, t177953, uint32_t(3)); })); }))));
}
// up6 106156
double f13345(Value e_79511) { 
return ({ double t179883 = ({ Value t179882 = get(e_79511, NM(587), SITE(118730)); (num(t179882) - num(get(e_79511, NM(38), SITE(118731)))); }); (t179883 / num(get(e_79511, NM(3018), SITE(118732)))); });
}
// function 106253
Value w13364(const Call& c) { (void)c;     Value q2_79576 = c[0]; 
return Value(equal(element(q2_79576, 1.0), TX(1436)));
}
// function 106279
Value w13371(const Call& c) { (void)c;   const double W8_79599 = num(c.fn->held_()[0]); const double H6_79600 = num(c.fn->held_()[1]);  Value e2_79607 = c[0]; 
(void)({ const double t180069 = W8_79599; set(e2_79607, NM(51), Value(t180069), SITE(118842)); t180069; });
(void)({ const double t180070 = H6_79600; set(e2_79607, NM(344), Value(t180070), SITE(118843)); t180070; });
return ({ const Value t180071 = e2_79607; ({ const Value t180072[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t180071, NM(605), SITE(118844), t180072, uint32_t(2)); }); });
}
// function 107312
Value w13387(const Call& c) { (void)c;   const double g_79656 = num(c.fn->held_()[0]);  Value t_79657 = c[0]; 
return Value((num(t_79657) / g_79656));
}
// one5 108102
Value w13461(const Call& c) { (void)c;     Value P14_79881 = c[0]; Value d_79882 = c[1]; Value y02_79883 = c[2]; Value y12_79884 = c[3]; Value t180819 = c[4]; if (t180819.undef()) t180819 = Value(1.4); Value f3_79885 = t180819; 
return f4298(P14_79881, d_79882, y02_79883, y12_79884, f3_79885);
}
// lid 108706
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79996 = c[0]; 
(void)({ const Value t181532 = P14_79996; ({ const Value t181533[] = {({ const Value t181534[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3412, undefined, t181534, uint32_t(5)); }), TX(2479), Value(0.85)}; invoke(t181532, NM(166), SITE(119271), t181533, uint32_t(3)); }); });
return undefined;
}
// nose 110567
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80325 = c[0]; 
(void)({ const Value t183380 = P14_80325; ({ const Value t183381[] = {({ const Value t183382[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3413, undefined, t183382, uint32_t(4)); }), TX(1414), Value(0.3)}; invoke(t183380, NM(166), SITE(119808), t183381, uint32_t(3)); }); });
(void)f4346(P14_80325, made(SHAPE(1949), {Value(124.0), Value(42.0), Value(386.0), TX(32), TX(2479), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2448), listed({Value(42.0), Value(106.0), TX(2448)}), ({ const Value t183383[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3498, undefined, t183383, uint32_t(5)); }), Value(1.0)}));
for (Walk t183384(listed({Value(30.0), Value(60.0), Value(90.0)})); t183384.next();) { Value x_80326 = t183384.now();
(void)({ const Value t183385 = P14_80325; ({ const Value t183386[] = {({ const Value t183387[] = {Value((num(x_80326) - 5.0)), Value(374.0), add(x_80326, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3413, undefined, t183387, uint32_t(5)); }), TX(1416)}; invoke(t183385, NM(76), SITE(119809), t183386, uint32_t(2)); }); });
}
return undefined;
}
// back 110662
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80350 = c[0]; 
(void)({ const Value t183514[] = {P14_80350, TX(8513)}; call(G.line5_3436, undefined, t183514, uint32_t(2)); });
(void)({ const Value t183515 = P14_80350; ({ const Value t183516[] = {({ const Value t183517[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3415, undefined, t183517, uint32_t(5)); }), TX(1406), Value(0.75)}; invoke(t183515, NM(166), SITE(119849), t183516, uint32_t(3)); }); });
(void)({ const Value t183518[] = {P14_80350, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8326), Value(true), Value(2.4)}; call(G.lam_6156, undefined, t183518, uint32_t(5)); });
(void)({ const Value t183519 = P14_80350; ({ const Value t183520[] = {TX(1411), ({ const Value t183521[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3413, undefined, t183521, uint32_t(5)); })}; invoke(t183519, NM(225), SITE(119850), t183520, uint32_t(2)); }); });
(void)({ const Value t183522 = P14_80350; ({ const Value t183523[] = {({ const Value t183524[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3413, undefined, t183524, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t183522, NM(166), SITE(119851), t183523, uint32_t(3)); }); });
return undefined;
}
// leg 110996
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80402 = c[0]; Value h4_80403 = c[1]; Value k_80404 = c[2]; Value f3_80405 = c[3]; Value col_80406 = c[4]; Value t183903 = c[5]; if (t183903.undef()) t183903 = Value(15.0); Value w_80407 = t183903; Value t183904 = c[6]; if (t183904.undef()) t183904 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_80408 = t183904; 
(void)({ const Value t183905 = P14_80402; ({ const Value t183906[] = {glue({TX(1625), element(f3_80405, 0.0), TX(25), add(element(f3_80405, 1.0), Value(5.0)), TX(2426), element(k_80404, 0.0), TX(25), element(k_80404, 1.0)}), Value((num(w_80407) * 0.82)), col_80406, Value(1.0)}; invoke(t183905, NM(1753), SITE(119976), t183906, uint32_t(4)); }); });
(void)({ const Value t183907 = P14_80402; ({ const Value t183908[] = {glue({TX(1625), element(h4_80403, 0.0), TX(25), element(h4_80403, 1.0), TX(2426), element(k_80404, 0.0), TX(25), element(k_80404, 1.0)}), w_80407, col_80406, Value(1.0)}; invoke(t183907, NM(1753), SITE(119977), t183908, uint32_t(4)); }); });
(void)({ const Value t183909 = P14_80402; ({ const Value t183910[] = {glue({TX(1625), ({ Value t183911 = element(f3_80405, 0.0); add(t183911, Value((num(w_80407) * 0.2))); }), TX(25), add(element(f3_80405, 1.0), Value(6.0)), TX(2426), ({ Value t183912 = element(k_80404, 0.0); add(t183912, Value((num(w_80407) * 0.22))); }), TX(25), element(k_80404, 1.0), TX(2426), ({ Value t183913 = element(h4_80403, 0.0); add(t183913, Value((num(w_80407) * 0.2))); }), TX(25), add(element(h4_80403, 1.0), Value(2.0))}), Value((num(w_80407) * 0.3)), TX(1414), Value(0.22)}; invoke(t183909, NM(1753), SITE(119978), t183910, uint32_t(4)); }); });
(void)({ const Value t183914 = P14_80402; ({ const Value t183915[] = {({ const Value t183916[] = {Value((num(element(f3_80405, 0.0)) - 5.0)), Value((num(element(f3_80405, 1.0)) - 4.0)), add(element(f3_80405, 0.0), Value(6.0)), add(element(f3_80405, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3413, undefined, t183916, uint32_t(5)); }), shoe_80408}; invoke(t183914, NM(76), SITE(119979), t183915, uint32_t(2)); }); });
return undefined;
}
// first 111621
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80530 = c[0]; Value back4_80531 = c[1]; 
(void)({ const Value t184806 = P14_80530; ({ const Value t184807[] = {({ const Value t184808[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3413, undefined, t184808, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t184806, NM(166), SITE(120293), t184807, uint32_t(2)); }); });
for (Walk t184809(listed({Value(0.0)})); t184809.next();) { Value x_80533 = t184809.now();
(void)({ const Value t184810[] = {P14_80530, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3424, undefined, t184810, uint32_t(5)); });
}
if (!truthy(get(get(P14_80530, NM(94), SITE(120294)), NM(519), SITE(120295)))) {
{
if (truthy(back4_80531)) { (void)f4323(P14_80530, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t184811 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t184812 = ({ 0.0; undefined; }); f4323(P14_80530, Value(24.0), Value(144.0), 0.92, t184811, t184812, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_80532 = TX(8607);
(void)({ const Value t184813 = P14_80530; ({ const Value t184814[] = {d_80532, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t184813, NM(201), SITE(120296), t184814, uint32_t(4)); }); });
(void)({ const Value t184815 = P14_80530; ({ const Value t184816[] = {d_80532, Value(1.8), TX(2466), Value(0.9)}; invoke(t184815, NM(168), SITE(120297), t184816, uint32_t(4)); }); });
(void)({ const Value t184817 = P14_80530; ({ const Value t184818[] = {TX(8608), TX(1557), Value(0.3)}; invoke(t184817, NM(166), SITE(120298), t184818, uint32_t(3)); }); });
return undefined;
}
// back 111632
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80534 = c[0]; 
(void)({ const Value t184819 = P14_80534; ({ const Value t184820[] = {({ const Value t184821[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3413, undefined, t184821, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t184819, NM(166), SITE(120299), t184820, uint32_t(3)); }); });
(void)f4309(P14_80534, TX(23), Value(56.0), 76.0, 10.0, TX(2466), undefined);
(void)f4309(P14_80534, TX(1838), Value(56.0), 56.0, 4.6, TX(2434), undefined);
(void)({ const Value t184822 = P14_80534; ({ const Value t184823[] = {({ const Value t184824[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3415, undefined, t184824, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.7)}; invoke(t184822, NM(168), SITE(120300), t184823, uint32_t(4)); }); });
(void)({ const Value t184825[] = {P14_80534, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_3476, undefined, t184825, uint32_t(6)); });
(void)({ const Value t184826[] = {P14_80534, Value(29.0), Value(42.0), TX(2448), Value(73.0), Value(66.0)}; call(G.bump2_6159, undefined, t184826, uint32_t(6)); });
(void)({ const Value t184827 = P14_80534; ({ const Value t184828[] = {TX(1411), ({ const Value t184829[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3413, undefined, t184829, uint32_t(5)); })}; invoke(t184827, NM(225), SITE(120301), t184828, uint32_t(2)); }); });
return undefined;
}
// function 112348
Value w13784(const Call& c) { (void)c;     Value q2_80669 = c[0]; 
Value hard_80670 = ({ const Value t185525 = q2_80669; ({ const Value t185526[] = {TX(1386)}; invoke(t185525, NM(1040), SITE(120498), t185526, uint32_t(1)); }); }); const Value t185533 = listOf(({ const Value t185531 = ({ const Value t185529 = ({ const Value t185527 = q2_80669; ({ const Value t185528[] = {TX(1386), TX(26)}; invoke(t185527, NM(1515), SITE(120499), t185528, uint32_t(2)); }); }); ({ const Value t185530[] = {TX(25)}; invoke(t185529, NM(45), SITE(120500), t185530, uint32_t(1)); }); }); ({ const Value t185532[] = {global(NM(1024), SITE(120501))}; invoke(t185531, NM(41), SITE(120502), t185532, uint32_t(1)); }); })); Value x_80671 = element(t185533, 0.0); Value y_80672 = element(t185533, 1.0);
return made(SHAPE(1953), {x_80671, y_80672, hard_80670});
}
// front 117240
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81911 = c[0]; 
Value D9_81912 = ({ const Value t195317[] = {G.F10_3631}; call(G.sym_3618, undefined, t195317, uint32_t(1)); });
(void)({ const Value t195318 = P14_81911; ({ const Value t195319[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t195318, NM(518), SITE(123842), t195319, uint32_t(3)); }); });
(void)({ const Value t195320 = P14_81911; ({ const Value t195321[] = {TX(10517), TX(1406)}; invoke(t195320, NM(76), SITE(123843), t195321, uint32_t(2)); }); });
(void)({ const Value t195322 = P14_81911; ({ const Value t195323[] = {TX(10518), TX(1406)}; invoke(t195322, NM(166), SITE(123844), t195323, uint32_t(2)); }); });
(void)({ const Value t195324 = P14_81911; ({ const Value t195325[] = {D9_81912}; invoke(t195324, NM(166), SITE(123845), t195325, uint32_t(1)); }); });
(void)({ const Value t195326[] = {P14_81911, D9_81912, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3622, undefined, t195326, uint32_t(5)); });
(void)({ const Value t195327[] = {P14_81911, TX(10519), TX(10520), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t195327, uint32_t(6)); });
(void)({ const Value t195328 = P14_81911; ({ const Value t195329[] = {({ const Value t195330[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3621, undefined, t195330, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t195328, NM(166), SITE(123846), t195329, uint32_t(3)); }); });
(void)({ const Value t195331 = P14_81911; ({ const Value t195332[] = {TX(10521), Value(0.9), TX(1414), Value(1.0)}; invoke(t195331, NM(168), SITE(123847), t195332, uint32_t(4)); }); });
(void)({ const Value t195333 = P14_81911; ({ const Value t195334[] = {TX(10522), Value(0.9), TX(1414), Value(1.0)}; invoke(t195333, NM(168), SITE(123848), t195334, uint32_t(4)); }); });
Value N8_81913 = TX(10523);
(void)({ const Value t195335 = P14_81911; ({ const Value t195336[] = {N8_81913, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.35), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t195335, NM(201), SITE(123849), t195336, uint32_t(4)); }); });
(void)({ const Value t195337 = P14_81911; ({ const Value t195338[] = {TX(10524), Value(0.55), TX(2429), Value(0.8)}; invoke(t195337, NM(1753), SITE(123850), t195338, uint32_t(4)); }); });
(void)({ const Value t195339 = P14_81911; ({ const Value t195340[] = {TX(10525), Value(1.8), TX(1406), Value(0.3)}; invoke(t195339, NM(1753), SITE(123851), t195340, uint32_t(4)); }); });
Value S37_81914 = TX(10526);
(void)({ const Value t195341 = P14_81911; ({ const Value t195342[] = {S37_81914}; invoke(t195341, NM(166), SITE(123852), t195342, uint32_t(1)); }); });
(void)({ const Value t195343 = P14_81911; ({ const Value t195344[] = {S37_81914, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.6), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t195343, NM(201), SITE(123853), t195344, uint32_t(4)); }); });
(void)({ const Value t195345 = P14_81911; ({ const Value t195346[] = {TX(10527), TX(1414)}; invoke(t195345, NM(166), SITE(123854), t195346, uint32_t(2)); }); });
(void)({ const Value t195347 = P14_81911; ({ const Value t195348[] = {S37_81914, Value(0.45), TX(2429), Value(0.7)}; invoke(t195347, NM(168), SITE(123855), t195348, uint32_t(4)); }); });
Value G15_81915 = TX(10528);
(void)({ const Value t195349 = P14_81911; ({ const Value t195350[] = {TX(10529), TX(1406), Value(0.7)}; invoke(t195349, NM(166), SITE(123856), t195350, uint32_t(3)); }); });
(void)({ const Value t195351 = P14_81911; ({ const Value t195352[] = {G15_81915, TX(1414)}; invoke(t195351, NM(166), SITE(123857), t195352, uint32_t(2)); }); });
for (Walk t195353(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t195353.next();) { Value y_81919 = t195353.now();
(void)({ const Value t195354 = P14_81911; ({ const Value t195355[] = {glue({TX(10530), y_81919, TX(10531), add(y_81919, Value(0.6)), TX(10532), add(y_81919, Value(0.6)), TX(10533), y_81919}), Value(0.45), TX(2434), Value(1.0)}; invoke(t195354, NM(168), SITE(123858), t195355, uint32_t(4)); }); });
}
(void)({ const Value t195356 = P14_81911; ({ const Value t195357[] = {G15_81915, Value(0.6), TX(2429), Value(0.8)}; invoke(t195356, NM(168), SITE(123859), t195357, uint32_t(4)); }); });
Value L2_81916 = TX(10534);
(void)({ const Value t195358 = P14_81911; ({ const Value t195359[] = {L2_81916, TX(1414)}; invoke(t195358, NM(76), SITE(123860), t195359, uint32_t(2)); }); });
(void)({ const Value t195360 = P14_81911; ({ const Value t195361[] = {TX(10535), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t195360, NM(76), SITE(123861), t195361, uint32_t(2)); }); });
(void)({ const Value t195362 = P14_81911; ({ const Value t195363[] = {TX(1838), TX(10536), TX(1416)}; invoke(t195362, NM(225), SITE(123862), t195363, uint32_t(3)); }); });
(void)({ const Value t195364 = P14_81911; ({ const Value t195365[] = {TX(10537), TX(1416), Value(0.8)}; invoke(t195364, NM(76), SITE(123863), t195365, uint32_t(3)); }); });
(void)({ const Value t195366 = P14_81911; ({ const Value t195367[] = {({ const Value t195368[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3620, undefined, t195368, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t195366, NM(76), SITE(123864), t195367, uint32_t(2)); }); });
(void)({ const Value t195369 = P14_81911; ({ const Value t195370[] = {TX(8301), ({ const Value t195371[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3620, undefined, t195371, uint32_t(3)); })}; invoke(t195369, NM(225), SITE(123865), t195370, uint32_t(2)); }); });
(void)({ const Value t195372 = P14_81911; ({ const Value t195373[] = {({ const Value t195374[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3620, undefined, t195374, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t195372, NM(76), SITE(123866), t195373, uint32_t(2)); }); });
(void)({ const Value t195375 = P14_81911; ({ const Value t195376[] = {TX(173), ({ const Value t195377[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3620, undefined, t195377, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t195375, NM(225), SITE(123867), t195376, uint32_t(3)); }); });
(void)({ const Value t195378 = P14_81911; ({ const Value t195379[] = {({ const Value t195380[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3620, undefined, t195380, uint32_t(3)); }), TX(1557), Value(0.7)}; invoke(t195378, NM(76), SITE(123868), t195379, uint32_t(3)); }); });
(void)({ const Value t195381 = P14_81911; ({ const Value t195382[] = {({ const Value t195383[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3620, undefined, t195383, uint32_t(3)); }), TX(1578)}; invoke(t195381, NM(76), SITE(123869), t195382, uint32_t(2)); }); });
(void)({ const Value t195384 = P14_81911; ({ const Value t195385[] = {L2_81916, Value(0.5), TX(2429), Value(0.8)}; invoke(t195384, NM(1753), SITE(123870), t195385, uint32_t(4)); }); });
(void)({ const Value t195386 = P14_81911; ({ const Value t195387[] = {TX(10538), Value(0.9), TX(2429), Value(0.8)}; invoke(t195386, NM(168), SITE(123871), t195387, uint32_t(4)); }); });
Value M7_81917 = TX(10539);
(void)({ const Value t195388 = P14_81911; ({ const Value t195389[] = {M7_81917, TX(1414)}; invoke(t195388, NM(166), SITE(123872), t195389, uint32_t(2)); }); });
(void)({ const Value t195390[] = {P14_81911, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2434), Value(1.2)}; call(G.bars3_3627, undefined, t195390, uint32_t(7)); });
(void)({ const Value t195391 = P14_81911; ({ const Value t195392[] = {M7_81917, Value(0.5), TX(2429), Value(0.7)}; invoke(t195391, NM(168), SITE(123873), t195392, uint32_t(4)); }); });
(void)({ const Value t195393 = P14_81911; ({ const Value t195394[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t195393, NM(547), SITE(123874), t195394, uint32_t(4)); }); });
Value C4_81918 = TX(10540);
(void)({ const Value t195395 = P14_81911; ({ const Value t195396[] = {C4_81918, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t195395, NM(1754), SITE(123875), t195396, uint32_t(4)); }); });
(void)({ const Value t195397 = P14_81911; ({ const Value t195398[] = {C4_81918, Value(0.5), TX(2429), Value(0.75)}; invoke(t195397, NM(1753), SITE(123876), t195398, uint32_t(4)); }); });
(void)({ const Value t195399 = P14_81911; ({ const Value t195400[] = {TX(10541), Value(0.4), TX(2429), Value(0.6)}; invoke(t195399, NM(1753), SITE(123877), t195400, uint32_t(4)); }); });
(void)({ const Value t195401 = P14_81911; ({ const Value t195402[] = {TX(10542), Value(0.5), TX(2429), Value(0.7)}; invoke(t195401, NM(1753), SITE(123878), t195402, uint32_t(4)); }); });
(void)({ const Value t195403 = P14_81911; ({ const Value t195404[] = {TX(10543), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t195403, NM(1754), SITE(123879), t195404, uint32_t(4)); }); });
(void)({ const Value t195405 = P14_81911; ({ const Value t195406[] = {TX(10544), TX(1414)}; invoke(t195405, NM(76), SITE(123880), t195406, uint32_t(2)); }); });
(void)({ const Value t195407 = P14_81911; ({ const Value t195408[] = {TX(10545), Value(0.45), TX(2429), Value(0.55)}; invoke(t195407, NM(1753), SITE(123881), t195408, uint32_t(4)); }); });
(void)({ const Value t195409 = P14_81911; ({ const Value t195410[] = {TX(10546), TX(1414)}; invoke(t195409, NM(166), SITE(123882), t195410, uint32_t(2)); }); });
return undefined;
}
// bonnet 118417
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82160 = c[0]; 
Value T4_82161 = (truthy(get(get(P14_82160, NM(94), SITE(124658)), NM(1037), SITE(124659))) ? TX(2479) : TX(1436)); Value N8_82162 = TX(10988);
(void)({ const Value t197319 = P14_82160; ({ const Value t197320[] = {N8_82162}; invoke(t197319, NM(166), SITE(124660), t197320, uint32_t(1)); }); });
(void)({ const Value t197321 = P14_82160; ({ const Value t197322[] = {N8_82162, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.5), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t197321, NM(201), SITE(124661), t197322, uint32_t(4)); }); });
(void)({ const Value t197323 = P14_82160; ({ const Value t197324[] = {TX(10989), T4_82161}; invoke(t197323, NM(166), SITE(124662), t197324, uint32_t(2)); }); });
(void)({ const Value t197325 = P14_82160; ({ const Value t197326[] = {TX(10990), T4_82161}; invoke(t197325, NM(166), SITE(124663), t197326, uint32_t(2)); }); });
(void)({ const Value t197327 = P14_82160; ({ const Value t197328[] = {TX(10991), Value(0.4), TX(2429), Value(0.6)}; invoke(t197327, NM(168), SITE(124664), t197328, uint32_t(4)); }); });
for (Walk t197329(listed({Value(34.6), Value((-86.6))})); t197329.next();) { Value x_82163 = t197329.now();
{
(void)({ const Value t197330 = P14_82160; ({ const Value t197331[] = {glue({TX(1625), Value((num(x_82163) - 0.7)), TX(10992), add(x_82163, Value(0.7)), TX(10992), add(x_82163, Value(0.5)), TX(10993), Value((num(x_82163) - 0.5)), TX(10994)})}; invoke(t197330, NM(166), SITE(124665), t197331, uint32_t(1)); }); });
(void)({ const Value t197332 = P14_82160; ({ const Value t197333[] = {({ const Value t197334[] = {x_82163, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3621, undefined, t197334, uint32_t(5)); })}; invoke(t197332, NM(166), SITE(124666), t197333, uint32_t(1)); }); });
(void)({ const Value t197335 = P14_82160; ({ const Value t197336[] = {({ const Value t197337[] = {x_82163, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3621, undefined, t197337, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t197335, NM(166), SITE(124667), t197336, uint32_t(2)); }); });
(void)({ const Value t197338 = P14_82160; ({ const Value t197339[] = {({ const Value t197340[] = {x_82163, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3621, undefined, t197340, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t197338, NM(168), SITE(124668), t197339, uint32_t(4)); }); });
}
}
(void)({ const Value t197341 = P14_82160; ({ const Value t197342[] = {TX(10995), Value(0.9), TX(1414), Value(1.0)}; invoke(t197341, NM(168), SITE(124669), t197342, uint32_t(4)); }); });
return undefined;
}
// p 118596
Value f14065(Value q2_82302, Value t_82303, Value x_82293, Value y_82294) { 
return glue({({ const Value t197647 = add(x_82293, Value((std::cos(((num(t_82303) * M_PI) / 180.0)) * num(q2_82302)))); ({ const Value t197648[] = {Value(2.0)}; invoke(t197647, NM(157), SITE(124778), t197648, uint32_t(1)); }); }), TX(25), ({ const Value t197649 = add(y_82294, Value((std::sin(((num(t_82303) * M_PI) / 180.0)) * num(q2_82302)))); ({ const Value t197650[] = {Value(2.0)}; invoke(t197649, NM(157), SITE(124779), t197650, uint32_t(1)); }); })});
}
// rear 120532
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82746 = c[0]; 
Value D9_82747 = ({ const Value t200973[] = {G.B37_3683}; call(G.sym_3618, undefined, t200973, uint32_t(1)); });
(void)({ const Value t200974 = P14_82746; ({ const Value t200975[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t200974, NM(518), SITE(126066), t200975, uint32_t(3)); }); });
(void)({ const Value t200976[] = {P14_82746, Value(118.0), Value(14.0), Value(30.0)}; call(G.under5_3624, undefined, t200976, uint32_t(4)); });
Value X_82748 = TX(11680);
(void)({ const Value t200977 = P14_82746; ({ const Value t200978[] = {X_82748, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2448)})})}; invoke(t200977, NM(201), SITE(126067), t200978, uint32_t(4)); }); });
(void)({ const Value t200979 = P14_82746; ({ const Value t200980[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t200979, NM(720), SITE(126068), t200980, uint32_t(5)); }); });
(void)({ const Value t200981 = P14_82746; ({ const Value t200982[] = {D9_82747}; invoke(t200981, NM(166), SITE(126069), t200982, uint32_t(1)); }); });
(void)({ const Value t200983[] = {P14_82746, D9_82747, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3622, undefined, t200983, uint32_t(5)); });
(void)({ const Value t200984 = P14_82746; ({ const Value t200985[] = {TX(11681), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t200984, NM(76), SITE(126070), t200985, uint32_t(3)); }); });
Value V3_82749 = TX(11682);
(void)({ const Value t200986 = P14_82746; ({ const Value t200987[] = {V3_82749, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t200986, NM(76), SITE(126071), t200987, uint32_t(2)); }); });
for (Walk t200988(listed({Value(87.0), Value(89.6), Value(92.2)})); t200988.next();) { Value y_82755 = t200988.now();
(void)({ const Value t200989 = P14_82746; ({ const Value t200990[] = {glue({TX(11683), y_82755, TX(2426), Value((69.4 - ((num(y_82755) - 87.0) * 0.56))), TX(25), y_82755}), Value(0.5), TX(1414), Value(0.9)}; invoke(t200989, NM(1753), SITE(126072), t200990, uint32_t(4)); }); });
}
(void)({ const Value t200991 = P14_82746; ({ const Value t200992[] = {V3_82749, Value(0.35), TX(2429), Value(0.7)}; invoke(t200991, NM(1753), SITE(126073), t200992, uint32_t(4)); }); });
(void)({ const Value t200993 = P14_82746; ({ const Value t200994[] = {TX(11684), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1406), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t200993, NM(1754), SITE(126074), t200994, uint32_t(4)); }); });
(void)({ const Value t200995 = P14_82746; ({ const Value t200996[] = {TX(11685), Value(0.5), TX(2429), Value(0.8)}; invoke(t200995, NM(1753), SITE(126075), t200996, uint32_t(4)); }); });
(void)({ const Value t200997 = P14_82746; ({ const Value t200998[] = {TX(11686), Value(0.5), TX(2429), Value(0.7)}; invoke(t200997, NM(168), SITE(126076), t200998, uint32_t(4)); }); });
Value W8_82750 = TX(11687);
(void)({ const Value t200999[] = {P14_82746, W8_82750, TX(11688), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3625, undefined, t200999, uint32_t(6)); });
(void)({ const Value t201000 = P14_82746; ({ const Value t201001[] = {W8_82750, Value(0.5), TX(2434), Value(0.8)}; invoke(t201000, NM(168), SITE(126077), t201001, uint32_t(4)); }); });
{ double y_82756 = 103.0;
for (; (y_82756 < 124.0); (void)(y_82756 = (y_82756 + 3.0))) {
(void)({ const Value t201003 = P14_82746; ({ const Value t201004[] = {glue({TX(11689), Value(y_82756), TX(2444), Value((y_82756 + 1.4)), TX(11690), Value(y_82756)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t201003, NM(168), SITE(126078), t201004, uint32_t(4)); }); });
} }
Value L2_82751 = TX(11691);
(void)({ const Value t201005 = P14_82746; ({ const Value t201006[] = {L2_82751, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t201005, NM(201), SITE(126079), t201006, uint32_t(4)); }); });
(void)({ const Value t201007 = P14_82746; ({ const Value t201008[] = {TX(11692), Value(0.35), TX(1345), Value(0.7)}; invoke(t201007, NM(168), SITE(126080), t201008, uint32_t(4)); }); });
(void)({ const Value t201009 = P14_82746; ({ const Value t201010[] = {TX(11693), Value(0.55), TX(2429), Value(0.85)}; invoke(t201009, NM(168), SITE(126081), t201010, uint32_t(4)); }); });
(void)({ const Value t201011 = P14_82746; ({ const Value t201012[] = {({ const Value t201013[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3620, undefined, t201013, uint32_t(4)); }), TX(2466)}; invoke(t201011, NM(166), SITE(126082), t201012, uint32_t(2)); }); });
(void)({ const Value t201014 = P14_82746; ({ const Value t201015[] = {({ const Value t201016[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3620, undefined, t201016, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t201014, NM(166), SITE(126083), t201015, uint32_t(2)); }); });
(void)({ const Value t201017 = P14_82746; ({ const Value t201018[] = {({ const Value t201019[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3620, undefined, t201019, uint32_t(3)); }), TX(1414)}; invoke(t201017, NM(166), SITE(126084), t201018, uint32_t(2)); }); });
(void)({ const Value t201020 = P14_82746; ({ const Value t201021[] = {({ const Value t201022[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3620, undefined, t201022, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.8)}; invoke(t201020, NM(168), SITE(126085), t201021, uint32_t(4)); }); });
(void)({ const Value t201023 = P14_82746; ({ const Value t201024[] = {({ const Value t201025[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3621, undefined, t201025, uint32_t(5)); }), TX(2466), Value(0.9)}; invoke(t201023, NM(166), SITE(126086), t201024, uint32_t(3)); }); });
(void)({ const Value t201026 = P14_82746; ({ const Value t201027[] = {({ const Value t201028[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3621, undefined, t201028, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t201026, NM(166), SITE(126087), t201027, uint32_t(2)); }); });
(void)({ const Value t201029 = P14_82746; ({ const Value t201030[] = {TX(11694), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t201029, NM(201), SITE(126088), t201030, uint32_t(4)); }); });
Value R3_82752 = TX(11695);
(void)({ const Value t201031 = P14_82746; ({ const Value t201032[] = {R3_82752, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.7), TX(1406), Value(0.26)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t201031, NM(201), SITE(126089), t201032, uint32_t(4)); }); });
(void)({ const Value t201033 = P14_82746; ({ const Value t201034[] = {TX(11696), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t201033, NM(1754), SITE(126090), t201034, uint32_t(4)); }); });
(void)({ const Value t201035 = P14_82746; ({ const Value t201036[] = {R3_82752, Value(0.35), TX(2429), Value(0.5)}; invoke(t201035, NM(168), SITE(126091), t201036, uint32_t(4)); }); });
(void)({ const Value t201037 = P14_82746; ({ const Value t201038[] = {({ const Value t201039[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3621, undefined, t201039, uint32_t(5)); }), TX(1414)}; invoke(t201037, NM(166), SITE(126092), t201038, uint32_t(2)); }); });
Value T4_82753 = TX(11697);
(void)({ const Value t201040 = P14_82746; ({ const Value t201041[] = {T4_82753, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201040, NM(76), SITE(126093), t201041, uint32_t(2)); }); });
(void)({ const Value t201042 = P14_82746; ({ const Value t201043[] = {T4_82753, Value(0.4), TX(2429), Value(0.8)}; invoke(t201042, NM(1753), SITE(126094), t201043, uint32_t(4)); }); });
(void)({ const Value t201044 = P14_82746; ({ const Value t201045[] = {TX(23), TX(11698), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t201044, NM(225), SITE(126095), t201045, uint32_t(3)); }); });
(void)({ const Value t201046 = P14_82746; ({ const Value t201047[] = {TX(11699), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t201046, NM(76), SITE(126096), t201047, uint32_t(3)); }); });
for (Walk t201048(listed({Value(44.8), Value(57.6)})); t201048.next();) { Value x_82757 = t201048.now();
(void)({ const Value t201049 = P14_82746; ({ const Value t201050[] = {glue({TX(1625), x_82757, TX(11700), x_82757, TX(11701)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t201049, NM(1753), SITE(126097), t201050, uint32_t(4)); }); });
}
{ double y_82758 = 70.0;
for (; (y_82758 < 78.0); (void)(y_82758 = (y_82758 + 1.3))) {
(void)({ const Value t201052 = P14_82746; ({ const Value t201053[] = {glue({TX(11702), Value(y_82758), TX(2426), Value((70.0 - (Jmax(0.0, (y_82758 - 70.0)) * 0.95))), TX(25), Value(y_82758)}), Value(0.2), TX(1414), Value(0.35)}; invoke(t201052, NM(1753), SITE(126098), t201053, uint32_t(4)); }); });
} }
(void)({ const Value t201054 = P14_82746; ({ const Value t201055[] = {TX(1838), TX(11703), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t201054, NM(225), SITE(126099), t201055, uint32_t(3)); }); });
(void)({ const Value t201056 = P14_82746; ({ const Value t201057[] = {TX(2459), TX(11704), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t201056, NM(225), SITE(126100), t201057, uint32_t(3)); }); });
(void)({ const Value t201058 = P14_82746; ({ const Value t201059[] = {TX(11705), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1414), Value(0.24)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t201058, NM(1754), SITE(126101), t201059, uint32_t(4)); }); });
(void)({ const Value t201060 = P14_82746; ({ const Value t201061[] = {TX(11706), Value(0.7), TX(1414), Value(0.9)}; invoke(t201060, NM(1753), SITE(126102), t201061, uint32_t(4)); }); });
(void)({ const Value t201062 = P14_82746; ({ const Value t201063[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t201062, NM(547), SITE(126103), t201063, uint32_t(4)); }); });
(void)({ const Value t201064 = P14_82746; ({ const Value t201065[] = {TX(11707), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t201064, NM(201), SITE(126104), t201065, uint32_t(4)); }); });
Value U2_82754 = ({ const Value t201066[] = {TX(11708)}; call(G.sym_3618, undefined, t201066, uint32_t(1)); });
(void)({ const Value t201067 = P14_82746; ({ const Value t201068[] = {U2_82754, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201067, NM(166), SITE(126105), t201068, uint32_t(2)); }); });
(void)({ const Value t201069 = P14_82746; ({ const Value t201070[] = {U2_82754, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.3), TX(1414), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t201069, NM(201), SITE(126106), t201070, uint32_t(4)); }); });
(void)({ const Value t201071 = P14_82746; ({ const Value t201072[] = {TX(11709), Value(0.5), TX(1414), Value(0.9)}; invoke(t201071, NM(168), SITE(126107), t201072, uint32_t(4)); }); });
(void)({ const Value t201073 = P14_82746; ({ const Value t201074[] = {TX(11710), Value(0.4), TX(2466), Value(0.55)}; invoke(t201073, NM(168), SITE(126108), t201074, uint32_t(4)); }); });
(void)({ const Value t201075 = P14_82746; ({ const Value t201076[] = {TX(11711), Value(0.9), TX(1414), Value(0.95)}; invoke(t201075, NM(168), SITE(126109), t201076, uint32_t(4)); }); });
(void)({ const Value t201077 = P14_82746; ({ const Value t201078[] = {TX(11712), Value(0.4), TX(2448), Value(0.8)}; invoke(t201077, NM(168), SITE(126110), t201078, uint32_t(4)); }); });
(void)({ const Value t201079 = P14_82746; ({ const Value t201080[] = {TX(11713), TX(1414), Value(0.45)}; invoke(t201079, NM(76), SITE(126111), t201080, uint32_t(3)); }); });
(void)({ const Value t201081 = P14_82746; ({ const Value t201082[] = {TX(11714), Value(0.35), TX(2448), Value(0.55)}; invoke(t201081, NM(1753), SITE(126112), t201082, uint32_t(4)); }); });
(void)({ const Value t201083 = P14_82746; ({ const Value t201084[] = {U2_82754, Value(0.35), TX(2429), Value(0.8)}; invoke(t201083, NM(168), SITE(126113), t201084, uint32_t(4)); }); });
(void)({ const Value t201085 = P14_82746; ({ const Value t201086[] = {({ const Value t201087[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3621, undefined, t201087, uint32_t(5)); }), TX(1414)}; invoke(t201085, NM(76), SITE(126114), t201086, uint32_t(2)); }); });
return undefined;
}
// draw 124130
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83827 = c[0]; Value L2_83828 = c[1]; Value X_83829 = c[2]; 
const Value t207719 = listOf(({ const Value t207718[] = {P14_83827, L2_83828, X_83829, made(SHAPE(1962), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207718, uint32_t(4)); })); Value x_83830 = element(t207719, 0.0); Value y_83831 = element(t207719, 1.0);
(void)({ const Value t207720[] = {P14_83827, ({ const Value t207721[] = {Value((num(x_83830) * 0.92)), Value(0.0), Value((num(x_83830) * 0.52)), Value((num(y_83831) - 2.0)), Value(4.0)}; call(G.between4_3742, undefined, t207721, uint32_t(5)); }), Value(0.0), y_83831, Value(0.08)}; call(G.raise_3735, undefined, t207720, uint32_t(5)); });
(void)({ const Value t207722[] = {P14_83827, ({ const Value t207723[] = {Value((num(x_83830) * 0.92)), Value(0.0), Value((num(x_83830) * 0.52)), Value((num(y_83831) - 2.0)), Value(4.0)}; call(G.two5_3740, undefined, t207723, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3734, undefined, t207722, uint32_t(4)); });
(void)({ const Value t207724[] = {P14_83827, Value((num(x_83830) * 1.18)), Value((num(x_83830) * 1.3)), Value(0.0), add(L2_83828, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207724, uint32_t(8)); });
for (Walk t207725(listed({Value((-1.0)), Value(1.0)})); t207725.next();) { Value s2_83832 = t207725.now();
{
Value V3_83833 = glue({TX(1625), ({ const Value t207726[] = {Value(((num(s2_83832) * num(x_83830)) * 0.34))}; call(G.N5_3728, undefined, t207726, uint32_t(1)); }), TX(25), ({ const Value t207727[] = {Value((num(L2_83828) * 0.13))}; call(G.N5_3728, undefined, t207727, uint32_t(1)); }), TX(2426), ({ const Value t207728[] = {Value(((num(s2_83832) * num(x_83830)) * 0.74))}; call(G.N5_3728, undefined, t207728, uint32_t(1)); }), TX(25), ({ const Value t207729[] = {Value((num(L2_83828) * 0.08))}; call(G.N5_3728, undefined, t207729, uint32_t(1)); }), TX(2426), ({ const Value t207730[] = {Value(((num(s2_83832) * num(x_83830)) * 0.8))}; call(G.N5_3728, undefined, t207730, uint32_t(1)); }), TX(25), ({ const Value t207731[] = {Value((num(L2_83828) * 0.13))}; call(G.N5_3728, undefined, t207731, uint32_t(1)); }), TX(2426), ({ const Value t207732[] = {Value(((num(s2_83832) * num(x_83830)) * 0.46))}; call(G.N5_3728, undefined, t207732, uint32_t(1)); }), TX(25), ({ const Value t207733[] = {Value((num(L2_83828) * 0.2))}; call(G.N5_3728, undefined, t207733, uint32_t(1)); }), TX(2427)});
(void)({ const Value t207734 = P14_83827; ({ const Value t207735[] = {V3_83833, TX(1414), Value(0.94)}; invoke(t207734, NM(166), SITE(128395), t207735, uint32_t(3)); }); });
{ double i_83834 = 1.0;
for (; (i_83834 < 7.0); (i_83834 = (i_83834 + 1.0))) {
{
double u_83835 = (num(x_83830) * (0.38 + ((0.36 * i_83834) / 7.0)));
(void)({ const Value t207737 = P14_83827; ({ const Value t207738[] = {glue({TX(1625), ({ const Value t207739[] = {Value((num(s2_83832) * u_83835))}; call(G.N5_3728, undefined, t207739, uint32_t(1)); }), TX(25), ({ const Value t207740[] = {Value((num(L2_83828) * 0.12))}; call(G.N5_3728, undefined, t207740, uint32_t(1)); }), TX(2426), ({ const Value t207741[] = {Value((num(s2_83832) * u_83835))}; call(G.N5_3728, undefined, t207741, uint32_t(1)); }), TX(25), ({ const Value t207742[] = {Value((num(L2_83828) * 0.17))}; call(G.N5_3728, undefined, t207742, uint32_t(1)); })}), Value(0.4), TX(1557), Value(0.15)}; invoke(t207737, NM(168), SITE(128396), t207738, uint32_t(4)); }); });
}
} }
(void)({ const Value t207743 = P14_83827; ({ const Value t207744[] = {V3_83833, Value(0.6), TX(2429), Value(0.7)}; invoke(t207743, NM(168), SITE(128397), t207744, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 124148
Value f14297(Value d_83845, Value c2_83846, Value a2_83847, Value P14_83836) { 
return ({ const Value t207797 = P14_83836; ({ const Value t207798[] = {d_83845, c2_83846, a2_83847}; invoke(t207797, NM(76), SITE(128402), t207798, uint32_t(3)); }); });
}
// draw 124225
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83894 = c[0]; Value L2_83895 = c[1]; Value X_83896 = c[2]; 
Value q2_83897 = ({ const Value t207915[] = {Value((num(L2_83895) * 0.5))}; call(X_83896, undefined, t207915, uint32_t(1)); });
(void)({ const Value t207916 = P14_83894; ({ const Value t207917[] = {({ const Value t207918[] = {Value(((-num(q2_83897)) * 0.05)), Value((num(L2_83895) * 0.36)), Value((num(q2_83897) * 0.05)), Value((num(L2_83895) * 0.56)), Value(3.0)}; call(G.box8_3737, undefined, t207918, uint32_t(5)); }), Value((num(L2_83895) * 0.34)), Value((num(L2_83895) * 0.56)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t207916, NM(201), SITE(128421), t207917, uint32_t(4)); }); });
(void)({ const Value t207919 = P14_83894; ({ const Value t207920[] = {glue({TX(1625), ({ const Value t207921[] = {Value(((-num(q2_83897)) * 0.5))}; call(G.N5_3728, undefined, t207921, uint32_t(1)); }), TX(25), ({ const Value t207922[] = {Value((num(L2_83895) * 0.3))}; call(G.N5_3728, undefined, t207922, uint32_t(1)); }), TX(2426), ({ const Value t207923[] = {Value((num(q2_83897) * 0.5))}; call(G.N5_3728, undefined, t207923, uint32_t(1)); }), TX(25), ({ const Value t207924[] = {Value((num(L2_83895) * 0.3))}; call(G.N5_3728, undefined, t207924, uint32_t(1)); })}), Value(0.5), TX(1414), Value(0.5)}; invoke(t207919, NM(168), SITE(128422), t207920, uint32_t(4)); }); });
for (Walk t207925(listed({Value((-1.0)), Value(1.0)})); t207925.next();) { Value s2_83898 = t207925.now();
{
(void)({ const Value t207926 = P14_83894; ({ const Value t207927[] = {({ const Value t207928[] = {Value((less(s2_83898, Value(0.0), 1) ? (num(q2_83897) * 0.6) : ((-num(q2_83897)) * 0.98))), Value(0.0), Value((less(s2_83898, Value(0.0), 1) ? (num(q2_83897) * 0.98) : ((-num(q2_83897)) * 0.6))), Value((num(L2_83895) * 0.84)), Value(9.0)}; call(G.box8_3737, undefined, t207928, uint32_t(5)); }), Value(0.0), Value((num(L2_83895) * 0.84)), listed({listed({Value(0.0), TX(1557), Value(0.06)}), listed({Value(0.5), TX(1557), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.04)})})}; invoke(t207926, NM(201), SITE(128423), t207927, uint32_t(4)); }); });
{ double i_83899 = 0.0;
for (; (i_83899 < 6.0); (i_83899 = (i_83899 + 1.0))) {
(void)({ const Value t207930 = P14_83894; ({ const Value t207931[] = {glue({TX(1625), ({ const Value t207932[] = {Value(((num(s2_83898) * num(q2_83897)) * 0.66))}; call(G.N5_3728, undefined, t207932, uint32_t(1)); }), TX(25), ({ const Value t207933[] = {Value((num(L2_83895) * (0.1 + (i_83899 * 0.045))))}; call(G.N5_3728, undefined, t207933, uint32_t(1)); }), TX(2426), ({ const Value t207934[] = {Value(((num(s2_83898) * num(q2_83897)) * 0.93))}; call(G.N5_3728, undefined, t207934, uint32_t(1)); }), TX(25), ({ const Value t207935[] = {Value((num(L2_83895) * (0.095 + (i_83899 * 0.045))))}; call(G.N5_3728, undefined, t207935, uint32_t(1)); })}), Value(1.6), TX(1414), Value(0.6)}; invoke(t207930, NM(168), SITE(128424), t207931, uint32_t(4)); }); });
} }
(void)({ const Value t207936 = P14_83894; ({ const Value t207937[] = {glue({TX(1625), ({ const Value t207938[] = {Value(((num(s2_83898) * num(q2_83897)) * 0.56))}; call(G.N5_3728, undefined, t207938, uint32_t(1)); }), TX(25), ({ const Value t207939[] = {Value((num(L2_83895) * 0.06))}; call(G.N5_3728, undefined, t207939, uint32_t(1)); }), TX(8303), ({ const Value t207940[] = {Value(((num(s2_83898) * num(q2_83897)) * 0.52))}; call(G.N5_3728, undefined, t207940, uint32_t(1)); }), TX(25), ({ const Value t207941[] = {Value((num(L2_83895) * 0.5))}; call(G.N5_3728, undefined, t207941, uint32_t(1)); }), TX(190), ({ const Value t207942[] = {Value(((num(s2_83898) * num(q2_83897)) * 0.44))}; call(G.N5_3728, undefined, t207942, uint32_t(1)); }), TX(25), ({ const Value t207943[] = {Value((num(L2_83895) * 0.86))}; call(G.N5_3728, undefined, t207943, uint32_t(1)); })}), Value(3.4), TX(1414), Value(0.12)}; invoke(t207936, NM(168), SITE(128425), t207937, uint32_t(4)); }); });
}
}
return undefined;
}
// function 124481
Value w14358(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_84097 = c.fn->held_()[0]; const Value top2_84093 = c.fn->held_()[1]; const Value H6_84096 = c.fn->held_()[2];  Value z_84099 = c[0]; Value i_84100 = c[1]; 
return ({ const Value t208269[] = {element(W8_84097, i_84100), Value((num(({ const Value t208270[] = {z_84099}; call(top2_84093, undefined, t208270, uint32_t(1)); })) - 7.0)), ({ Value t208272 = ({ const Value t208271[] = {z_84099}; call(top2_84093, undefined, t208271, uint32_t(1)); }); add(t208272, element(H6_84096, i_84100)); }), z_84099, Value(0.32)}; call(G.rounded_3758, undefined, t208269, uint32_t(5)); });
}
// function 127088
Value w14608(const Call& c) { (void)c;   const Value s2_85471 = c.fn->held_()[0]; const Value back4_85483 = c.fn->held_()[1];  Value q2_85560 = c[0]; 
return ({ const Value t212283 = get(q2_85560, NM(871), SITE(132146)); !truthy(t212283) ? t212283 : Value(({ Value t212282 = add(get(q2_85560, NM(64), SITE(132147)), Value(200.0)); less(t212282, Value(((num(s2_85471) - num(back4_85483)) - 4.0)), 1); })); });
}
// function 127355
Value w14638(const Call& c) { (void)c;   const Value v_85644 = c.fn->held_()[0];  Value q2_85660 = c[0]; 
return ({ const Value t212532 = ({ const Value t212530 = ({ const Value t212528 = get(q2_85660, NM(94), SITE(132358)); !truthy(t212528) ? t212528 : Value(less(get(q2_85660, NM(766), SITE(132359)), Value(90.0), 0)); }); !truthy(t212530) ? t212530 : Value(less(({ const Value t212529 = get(get(q2_85660, NM(94), SITE(132360)), NM(96), SITE(132361)); !t212529.none() ? t212529 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t212532) ? t212532 : Value((std::fabs((num(({ const Value t212531 = get(get(q2_85660, NM(94), SITE(132362)), NM(150), SITE(132363)); truthy(t212531) ? t212531 : Value(0.0); })) - num(v_85644))) < (std::fabs(num(v_85644)) * 0.28))); });
}
// function 127476
Value w14646(const Call& c) { (void)c;   const Value po_85740 = c.fn->held_()[0];  const Value t212752 = listOf(c[0]); Value l_85748 = element(t212752, 1.0); Value i_85749 = c[1]; 
return ({ const Value t212753 = po_85740; ({ const Value t212754[] = {({ const Value t212755 = l_85748; ({ const Value t212756[] = {Value(0.0), Value(4.0)}; invoke(t212755, NM(197), SITE(132578), t212756, uint32_t(2)); }); }), Value((num(i_85749) * 4.0))}; invoke(t212753, NM(162), SITE(132579), t212754, uint32_t(2)); }); });
}
// icon 127681
Value w14683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_85908 = c[0]; Value x_85909 = c[1]; Value y_85910 = c[2]; Value h4_85911 = c[3]; Value c2_85912 = c[4]; 
if (((num(h4_85911) * num(get(self, NM(3175), SITE(132801)))) < 6.5)) {
return undefined;
}
(void)({ Value t213015 = get(self, NM(0), SITE(132804)); ({ const Value t213014 = ({ const Value t213013 = TX(72); set(get(self, NM(0), SITE(132802)), NM(138), t213013, SITE(132803)); t213013; }); set(t213015, NM(139), t213014, SITE(132805)); t213014; }); });
(void)({ const Value t213016 = c2_85912; set(get(self, NM(0), SITE(132806)), NM(140), t213016, SITE(132807)); t213016; });
(void)({ Value t213019 = get(self, NM(0), SITE(132809)); ({ const double t213018 = ({ double t213017 = (num(h4_85911) * 0.1); Jmax(t213017, (0.7 / num(get(self, NM(3175), SITE(132808))))); }); set(t213019, NM(144), Value(t213018), SITE(132810)); t213018; }); });
(void)({ const Value t213020 = G.icons_3887; const Value t213021 = element(t213020, k_85908); ({ const Value t213022[] = {self, x_85909, y_85910, h4_85911, c2_85912, Value(({ double t213023 = (num(h4_85911) * 0.1); Jmax(t213023, (0.7 / num(get(self, NM(3175), SITE(132811))))); }))}; call(t213021, t213020, t213022, uint32_t(6)); }); });
(void)({ const Value t213024 = TX(656); set(get(self, NM(0), SITE(132812)), NM(139), t213024, SITE(132813)); t213024; });
(void)({ const Value t213025 = TX(1332); set(get(self, NM(0), SITE(132814)), NM(138), t213025, SITE(132815)); t213025; });
return undefined;
}
// on 127781
Value w14694(const Call& c) { Globals& G = *now_; (void)c;     Value p_85958 = c[0]; Value v_85959 = c[1]; Value t_85960 = c[2]; 
Value f3_85961 = ({ const Value t213094[] = {Value(((({ Value t213095 = get(v_85959, NM(28), SITE(132875)); (num(t213095) / num(get(v_85959, NM(1943), SITE(132876)))); }) - 0.8) / 0.2))}; call(G.clamp13_3863, undefined, t213094, uint32_t(1)); }); Value I2_85962 = TX(5591);
{ double i_85963 = 0.0;
for (; (i_85963 < 10.0); (i_85963 = (i_85963 + 1.0))) {
{
bool on13_85964 = ({ double t213097 = (num(f3_85961) * 10.0); (t213097 > i_85963); }); Value c2_85965 = ((i_85963 < 4.0) ? TX(12954) : ((i_85963 < 8.0) ? TX(12955) : TX(12956)));
if (on13_85964) {
{
(void)({ const double t213098 = 0.25; set(get(p_85958, NM(0), SITE(132877)), NM(163), Value(t213098), SITE(132878)); t213098; });
(void)({ const Value t213099 = p_85958; ({ const Value t213100[] = {Value(((-5.4) + (i_85963 * 1.2))), Value((-5.0)), Value(0.8), c2_85965}; invoke(t213099, NM(215), SITE(132879), t213100, uint32_t(4)); }); });
(void)({ const double t213101 = 1.0; set(get(p_85958, NM(0), SITE(132880)), NM(163), Value(t213101), SITE(132881)); t213101; });
}
}
(void)({ const Value t213102 = p_85958; ({ const Value t213103[] = {Value(((-5.4) + (i_85963 * 1.2))), Value((-5.0)), Value(0.42), (on13_85964 ? c2_85965 : TX(204))}; invoke(t213102, NM(215), SITE(132882), t213103, uint32_t(4)); }); });
}
} }
(void)({ const Value t213104 = p_85958; ({ const Value t213105[] = {get(v_85959, NM(57), SITE(132883)), Value(0.0), Value(0.2), Value(4.6), I2_85962, made(SHAPE(1042), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t213104, NM(2415), SITE(132884), t213105, uint32_t(6)); }); });
(void)({ const Value t213106 = p_85958; ({ const Value t213107[] = {Value((Jround((num(get(v_85959, NM(28), SITE(132885))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_85962, G.TALL8_3874}; invoke(t213106, NM(2415), SITE(132886), t213107, uint32_t(6)); }); });
(void)({ const Value t213108 = p_85958; ({ const Value t213109[] = {get(v_85959, NM(879), SITE(132887)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_85962, G.TALL8_3874}; invoke(t213108, NM(2415), SITE(132888), t213109, uint32_t(6)); }); });
(void)({ const Value t213110 = p_85958; ({ const Value t213111[] = {Value(Jround(num(get(v_85959, NM(1450), SITE(132889))))), Value((-4.0)), Value(2.0), Value(1.1), I2_85962, G.TALL8_3874}; invoke(t213110, NM(2415), SITE(132890), t213111, uint32_t(6)); }); });
(void)({ const Value t213112 = p_85958; ({ const Value t213113[] = {Value(Jround(num(get(v_85959, NM(2212), SITE(132891))))), Value(4.0), Value(2.0), Value(1.1), I2_85962, G.TALL8_3874}; invoke(t213112, NM(2415), SITE(132892), t213113, uint32_t(6)); }); });
(void)({ const Value t213114[] = {p_85958, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t213115 = get(v_85959, NM(28), SITE(132893)); (num(t213115) / num(get(v_85959, NM(260), SITE(132894)))); })), I2_85962, TX(12957)}; call(G.bar_3886, undefined, t213114, uint32_t(8)); });
return undefined;
}
// function 128614
Value w14772(const Call& c) { (void)c;     Value t_86408 = c[0]; 
const Value t214098 = listOf(({ const Value t214096 = ({ const Value t214094 = ({ const Value t214092 = t_86408; ({ const Value t214093[] = {TX(1386), TX(26)}; invoke(t214092, NM(1515), SITE(133833), t214093, uint32_t(2)); }); }); ({ const Value t214095[] = {TX(25)}; invoke(t214094, NM(45), SITE(133834), t214095, uint32_t(1)); }); }); ({ const Value t214097[] = {global(NM(1024), SITE(133835))}; invoke(t214096, NM(41), SITE(133836), t214097, uint32_t(1)); }); })); Value x_86409 = element(t214098, 0.0); Value y_86410 = element(t214098, 1.0);
return listed({x_86409, y_86410, ({ const Value t214099 = t_86408; ({ const Value t214100[] = {TX(1386)}; invoke(t214099, NM(1040), SITE(133837), t214100, uint32_t(1)); }); })});
}
// sheet6 130330
Value w14907(const Call& c) { (void)c;      
return ({ const Value t216355 = global(NM(31), SITE(134948)); ({ const Value t216356[] = {TX(310)}; invoke(t216355, NM(604), SITE(134949), t216356, uint32_t(1)); }); });
}
// pickup 131395
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value o_87385 = c[0]; Value u_87386 = c[1]; Value d_87387 = c[2]; 
double s2_87388 = std::sin((num(({ const Value t217311[] = {Value((num(u_87386) / num(d_87387)))}; call(G.clamp18_3983, undefined, t217311, uint32_t(1)); })) * M_PI));
(void)({ const Value t217312[] = {o_87385, Value((G.STAND2_4002 - (0.36 * s2_87388))), Value((52.0 * s2_87388)), Value((20.0 * s2_87388)), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217312, uint32_t(6)); });
(void)({ const Value t217314 = ({ const Value t217313[] = {Value(0.05), Value(0.3), Value(s2_87388)}; call(G.mix13_3984, undefined, t217313, uint32_t(3)); }); put(o_87385, Value(9.0), t217314); t217314; });
(void)({ const Value t217316 = ({ const Value t217315[] = {Value(0.03), Value(0.36), Value(s2_87388)}; call(G.mix13_3984, undefined, t217315, uint32_t(3)); }); put(o_87385, Value(11.0), t217316); t217316; });
return undefined;
}
// fy 131660
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value y_87478 = c[0]; 
return Value(({ double t217605 = G.Fy_4030; (t217605 - (num(y_87478) * num(G.Fk_4031))); }));
}
// after 132335
Value w15079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_87683 = c[0]; Value t218257 = c[1]; if (t218257.undef()) t218257 = get(self, NM(919), SITE(136456)); Value t_87684 = t218257; Value t218258 = c[2]; if (t218258.undef()) t218258 = Value(false); Value hot3_87685 = t218258; 
Value g_87686 = get(self, NM(2975), SITE(136457)); Value c2_87687 = get(self, NM(2039), SITE(136458)); Value X_87688 = (truthy(c2_87687) ? Value(({ double t218261 = ({ Value t218260 = ({ Value t218259 = get(self, NM(512), SITE(136459)); add(t218259, get(c2_87687, NM(240), SITE(136460))); }); (num(t218260) - num(get(c2_87687, NM(513), SITE(136461)))); }); (t218261 - num(get(g_87686, NM(512), SITE(136462)))); })) : get(self, NM(304), SITE(136463))); double nose_87689 = ({ Value t218262 = add(X_87688, get(g_87686, NM(512), SITE(136464))); (num(t218262) - num((truthy(c2_87687) ? get(c2_87687, NM(1776), SITE(136465)) : Value(0.0)))); }); bool sober_87690 = less(get(self, NM(401), SITE(136466)), Value(2.0), 0); double home2_87691 = (num(add(X_87688, get(g_87686, NM(514), SITE(136467)))) - 60.0); Value eng_87692 = add(X_87688, get(get(self, NM(110), SITE(136468)), NM(1842), SITE(136469))); bool front6_87693 = (({ Value t218263 = get(get(self, NM(110), SITE(136470)), NM(1842), SITE(136471)); less(t218263, Value((num(get(self, NM(1099), SITE(136472))) * 0.45)), 1); }) && !equal(get(self, NM(9), SITE(136473)), TX(8280))); bool modern2_87694 = ({ Value t218264 = get(self, NM(374), SITE(136474)); less(t218264, Value(G.PHONE_3994), 3); }); Value off3_87695 = (truthy(get(self, NM(851), SITE(136477))) ? listed({({ const Value t218265[] = {({ const Value t218266 = get(self, NM(2974), SITE(136475)); !t218266.none() ? t218266 : Value((num(add(X_87688, get(g_87686, NM(514), SITE(136476)))) - 1.2)); })}; call(G.walk2_4036, undefined, t218265, uint32_t(1)); }), ({ const Value t218267[] = {TX(13292), Value(0.9)}; call(G.act_4040, undefined, t218267, uint32_t(2)); }), ({ const Value t218268[] = {TX(613)}; call(G.has5_4043, undefined, t218268, uint32_t(1)); }), ({ const Value t218269[] = {Value(20.0), Value(0.5)}; call(G.turn3_4039, undefined, t218269, uint32_t(2)); }), ({ const Value t218270[] = {TX(611), Value(10000.0)}; call(G.act_4040, undefined, t218270, uint32_t(2)); })}) : listed({({ const Value t218271[] = {Value(home2_87691)}; call(G.walk2_4036, undefined, t218271, uint32_t(1)); })})); bool plane2_87697 = equal(get(self, NM(9), SITE(136478)), TX(8280));
Value helm_87698 = listed({({ const Value t218272[] = {TX(13293), Value(1.3)}; call(G.act_4040, undefined, t218272, uint32_t(2)); }), ({ const Value t218273[] = {Value(function(w15081, "", 1, {}, 2))}; call(G.call2_4041, undefined, t218273, uint32_t(1)); })}); Value bye_87699 = listed({f15080(90.0), (less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t218274[] = {TX(13294), Value(2.2)}; call(G.act_4040, undefined, t218274, uint32_t(2)); }) : ({ const Value t218275[] = {TX(949), Value(2.4)}; call(G.act_4040, undefined, t218275, uint32_t(2)); })), f15080(180.0)}); Value kick_87701 = listed({({ const Value t218276[] = {Value(((num(X_87688) - num(get(g_87686, NM(108), SITE(136479)))) - 0.42))}; call(G.walk2_4036, undefined, t218276, uint32_t(1)); }), f15080(0.0)});
if (truthy(({ const Value t218279 = ({ const Value t218278 = ({ const bool t218277 = equal(get(self, NM(9), SITE(136480)), TX(1216)); !t218277 ? Value(t218277) : c2_87687; }); !truthy(t218278) ? t218278 : get(c2_87687, NM(1874), SITE(136481)); }); !truthy(t218279) ? t218279 : Value(!truthy(hot3_87685)); }))) {
{
Value head5_87705 = listed({({ const Value t218280[] = {add(X_87688, Value(1.1))}; call(G.walk2_4036, undefined, t218280, uint32_t(1)); })}); Value n3_87706 = (sober_87690 ? TX(171) : ({ const Value t218281 = self; ({ const Value t218282[] = {TX(933), listed({listed({Value(4.0), TX(171)}), listed({Value(2.0), TX(782)}), listed({Value(2.0), TX(13295)}), listed({Value(2.0), TX(2534)}), listed({Value(1.0), TX(898)}), listed({Value((modern2_87694 ? 1.5 : 0.0)), TX(49)})})}; invoke(t218281, NM(899), SITE(136482), t218282, uint32_t(2)); }); }));
return ({ const Value t218299 = element(made(SHAPE(2070), {({ Arr* t218283 = array(4); spread(t218283, head5_87705); t218283->push(({ const Value t218284[] = {TX(171), Value(2.0)}; call(G.act_4040, undefined, t218284, uint32_t(2)); })); t218283->push(({ const Value t218285[] = {TX(978), Value(1.6)}; call(G.act_4040, undefined, t218285, uint32_t(2)); })); spread(t218283, bye_87699); Value{t218283}; }), ({ Arr* t218286 = array(5); spread(t218286, head5_87705); t218286->push(({ const Value t218287[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218287, uint32_t(2)); })); t218286->push(f15080(90.0)); t218286->push(({ const Value t218288[] = {TX(782), Value(1.3)}; call(G.act_4040, undefined, t218288, uint32_t(2)); })); t218286->push(f15080(180.0)); Value{t218286}; }), ({ Arr* t218289 = array(4); spread(t218289, head5_87705); t218289->push(({ const Value t218290[] = {TX(1105), Value(1.8)}; call(G.act_4040, undefined, t218290, uint32_t(2)); })); t218289->push(({ const Value t218291[] = {TX(51), Value(0.5)}; call(G.act_4040, undefined, t218291, uint32_t(2)); })); spread(t218289, bye_87699); Value{t218289}; }), ({ Arr* t218292 = array(6); spread(t218292, head5_87705); spread(t218292, helm_87698); t218292->push(({ const Value t218293[] = {TX(51), Value(1.0)}; call(G.act_4040, undefined, t218293, uint32_t(2)); })); t218292->push(f15080(90.0)); t218292->push(({ const Value t218294[] = {TX(949), Value(2.0)}; call(G.act_4040, undefined, t218294, uint32_t(2)); })); t218292->push(f15080(180.0)); Value{t218292}; }), listed({f15080(90.0), ({ const Value t218295[] = {TX(13294), Value(1.8)}; call(G.act_4040, undefined, t218295, uint32_t(2)); }), ({ const Value t218296[] = {TX(898), Value(1.9)}; call(G.act_4040, undefined, t218296, uint32_t(2)); }), f15080(180.0)}), ({ Arr* t218297 = array(3); spread(t218297, head5_87705); t218297->push(({ const Value t218298[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218298, uint32_t(2)); })); spread(t218297, f15082(5.0)); Value{t218297}; })}), n3_87706); ({ const Value t218300[] = {off3_87695}; invoke(t218299, NM(366), SITE(136483), t218300, uint32_t(1)); }); });
}
}
if (truthy(hot3_87685)) {
{
Value n3_87707 = (sober_87690 ? TX(13296) : ({ const Value t218301 = self; ({ const Value t218302[] = {TX(4621), listed({listed({Value(3.0), TX(13296)}), listed({Value(2.0), TX(13297)}), listed({Value(2.0), TX(13298)}), listed({Value(1.0), TX(964)})})}; invoke(t218301, NM(899), SITE(136484), t218302, uint32_t(2)); }); }));
return ({ Arr* t218303 = array(5); t218303->push(({ const Value t218304[] = {Value((truthy(get(self, NM(851), SITE(136487))) ? (num(add(X_87688, get(g_87686, NM(514), SITE(136485)))) - 1.5) : ({ Value t218306 = add(X_87688, get(g_87686, NM(514), SITE(136486))); (num(t218306) - num(({ const Value t218305[] = {Value(5.5), Value(7.5)}; call(G.between3_3274, undefined, t218305, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4038, undefined, t218304, uint32_t(2)); })); t218303->push(({ const Value t218307[] = {Value(0.0), Value(0.5)}; call(G.turn3_4039, undefined, t218307, uint32_t(2)); })); spread(t218303, element(made(SHAPE(2071), {listed({({ const Value t218308[] = {TX(171), Value(3.0)}; call(G.act_4040, undefined, t218308, uint32_t(2)); }), ({ const Value t218309[] = {TX(978), Value(2.0)}; call(G.act_4040, undefined, t218309, uint32_t(2)); }), ({ const Value t218310[] = {TX(13299), Value(6.0)}; call(G.act_4040, undefined, t218310, uint32_t(2)); })}), listed({({ const Value t218311[] = {TX(13297), Value(4.0)}; call(G.act_4040, undefined, t218311, uint32_t(2)); }), ({ const Value t218312[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218312, uint32_t(2)); }), ({ const Value t218313[] = {TX(13299), Value(4.0)}; call(G.act_4040, undefined, t218313, uint32_t(2)); })}), listed({({ const Value t218314[] = {TX(13298), Value(3.4)}; call(G.act_4040, undefined, t218314, uint32_t(2)); }), ({ const Value t218315[] = {TX(171), Value(5.0)}; call(G.act_4040, undefined, t218315, uint32_t(2)); })}), listed({({ const Value t218316[] = {TX(171), Value(8.0)}; call(G.act_4040, undefined, t218316, uint32_t(2)); }), ({ const Value t218317[] = {TX(964), Value(2.4)}; call(G.act_4040, undefined, t218317, uint32_t(2)); }), ({ const Value t218318[] = {TX(51), Value(1.0)}; call(G.act_4040, undefined, t218318, uint32_t(2)); })})}), n3_87707)); spread(t218303, bye_87699); spread(t218303, off3_87695); Value{t218303}; });
}
}
if (truthy(c2_87687)) {
{
Value n3_87708 = (sober_87690 ? TX(13300) : ({ const Value t218319 = self; ({ const Value t218320[] = {add(TX(7970), get(c2_87687, NM(1874), SITE(136488))), (truthy(get(c2_87687, NM(1874), SITE(136491))) ? listed({listed({Value(4.0), TX(13300)}), listed({Value(2.0), TX(782)}), listed({Value(2.0), TX(1105)}), listed({Value(2.0), TX(755)}), listed({Value(2.0), TX(2534)}), listed({Value(1.0), TX(13295)}), listed({Value(1.4), TX(13297)}), listed({Value((modern2_87694 ? 2.0 : 0.0)), TX(49)}), listed({Value(0.6), TX(898)}), listed({Value(((less(get(c2_87687, NM(1288), SITE(136489)), Value(0.35), 1) && equal(get(self, NM(9), SITE(136490)), TX(2441))) ? 2.5 : 0.0)), TX(1395)})}) : listed({listed({Value(3.0), TX(13301)}), listed({Value(3.0), TX(13300)}), listed({Value(1.0), TX(13295)}), listed({Value(2.0), TX(782)}), listed({Value(1.0), TX(898)})}))}; invoke(t218319, NM(899), SITE(136492), t218320, uint32_t(2)); }); })); Value to_87709 = ({ const Value t218321[] = {Value((nose_87689 - (plane2_87697 ? 1.9 : 0.75)))}; call(G.walk2_4036, undefined, t218321, uint32_t(1)); });
return ({ const Value t218353 = element(made(SHAPE(2072), {({ Arr* t218322 = array(4); t218322->push(to_87709); t218322->push(({ const Value t218323[] = {TX(171), Value(2.0)}; call(G.act_4040, undefined, t218323, uint32_t(2)); })); t218322->push(({ const Value t218324[] = {TX(978), Value(1.8)}; call(G.act_4040, undefined, t218324, uint32_t(2)); })); spread(t218322, bye_87699); Value{t218322}; }), listed({to_87709, ({ const Value t218325[] = {TX(1105), Value(1.8)}; call(G.act_4040, undefined, t218325, uint32_t(2)); }), ({ const Value t218326[] = {TX(51), Value(0.4)}; call(G.act_4040, undefined, t218326, uint32_t(2)); }), f15080(90.0), ({ const Value t218327[] = {TX(806), Value(1.4)}; call(G.act_4040, undefined, t218327, uint32_t(2)); }), f15080(180.0)}), listed({to_87709, ({ const Value t218328[] = {TX(171), Value(1.5)}; call(G.act_4040, undefined, t218328, uint32_t(2)); }), f15080(90.0), ({ const Value t218329[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218329, uint32_t(2)); }), f15080(180.0)}), ({ Arr* t218330 = array(4); t218330->push(to_87709); t218330->push(({ const Value t218331[] = {TX(1105), Value(2.2)}; call(G.act_4040, undefined, t218331, uint32_t(2)); })); t218330->push(({ const Value t218332[] = {TX(13291), Value(2.0)}; call(G.act_4040, undefined, t218332, uint32_t(2)); })); spread(t218330, bye_87699); Value{t218330}; }), ({ Arr* t218333 = array(5); spread(t218333, kick_87701); t218333->push(({ const Value t218334[] = {TX(171), Value(1.2)}; call(G.act_4040, undefined, t218334, uint32_t(2)); })); t218333->push(({ const Value t218335[] = {TX(755), Value(1.05)}; call(G.act_4040, undefined, t218335, uint32_t(2)); })); t218333->push((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t218336[] = {TX(1282), Value(1.6)}; call(G.act_4040, undefined, t218336, uint32_t(2)); }) : ({ const Value t218337[] = {TX(13299), Value(1.6)}; call(G.act_4040, undefined, t218337, uint32_t(2)); }))); t218333->push(f15080(180.0)); Value{t218333}; }), ({ Arr* t218338 = array(6); t218338->push(to_87709); spread(t218338, helm_87698); t218338->push(({ const Value t218339[] = {TX(51), Value(1.4)}; call(G.act_4040, undefined, t218339, uint32_t(2)); })); t218338->push(f15080(90.0)); t218338->push(({ const Value t218340[] = {TX(949), Value(1.8)}; call(G.act_4040, undefined, t218340, uint32_t(2)); })); t218338->push(f15080(180.0)); Value{t218338}; }), ({ Arr* t218341 = array(4); t218341->push(to_87709); t218341->push(({ const Value t218342[] = {TX(13295), Value(2.4)}; call(G.act_4040, undefined, t218342, uint32_t(2)); })); t218341->push(({ const Value t218343[] = {TX(51), Value(0.4)}; call(G.act_4040, undefined, t218343, uint32_t(2)); })); spread(t218341, bye_87699); Value{t218341}; }), listed({to_87709, ({ const Value t218344[] = {TX(13297), Value(2.6)}; call(G.act_4040, undefined, t218344, uint32_t(2)); }), ({ const Value t218345[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218345, uint32_t(2)); }), f15080(180.0)}), ({ Arr* t218346 = array(5); t218346->push(to_87709); t218346->push(({ const Value t218347[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218347, uint32_t(2)); })); t218346->push(f15080(180.0)); t218346->push(({ const Value t218348[] = {Value((-1.6))}; call(G.stroll_4037, undefined, t218348, uint32_t(1)); })); spread(t218346, f15082(6.0)); Value{t218346}; }), listed({f15080(90.0), ({ const Value t218349[] = {TX(13294), Value(2.0)}; call(G.act_4040, undefined, t218349, uint32_t(2)); }), ({ const Value t218350[] = {TX(898), Value(2.0)}; call(G.act_4040, undefined, t218350, uint32_t(2)); }), f15080(180.0)}), listed({to_87709, ({ const Value t218351[] = {TX(171), Value(1.6)}; call(G.act_4040, undefined, t218351, uint32_t(2)); }), ({ const Value t218352[] = {Value(function(w15083, "", 1, {self}, 2))}; call(G.call2_4041, undefined, t218352, uint32_t(1)); })})}), n3_87708); ({ const Value t218354[] = {off3_87695}; invoke(t218353, NM(366), SITE(136493), t218354, uint32_t(1)); }); });
}
}
if (equal(why_87683, TX(13302))) {
{
Value n3_87711 = (sober_87690 ? TX(684) : ({ const Value t218355 = self; ({ const Value t218356[] = {TX(13302), listed({listed({Value(3.0), TX(684)}), listed({Value(2.0), TX(1101)}), listed({Value(2.0), TX(755)}), listed({Value((modern2_87694 ? 1.0 : 0.0)), TX(49)})})}; invoke(t218355, NM(899), SITE(136494), t218356, uint32_t(2)); }); })); Value take3_87712 = listed({({ const Value t218357[] = {Value((num(add(X_87688, get(g_87686, NM(514), SITE(136495)))) - 0.35))}; call(G.walk2_4036, undefined, t218357, uint32_t(1)); }), f15080(0.0), ({ const Value t218358[] = {TX(1274), Value(1.3)}; call(G.act_4040, undefined, t218358, uint32_t(2)); }), ({ const Value t218359[] = {TX(684)}; call(G.has5_4043, undefined, t218359, uint32_t(1)); })});
return ({ const Value t218372 = element(made(SHAPE(2073), {({ Arr* t218360 = array(2); spread(t218360, take3_87712); t218360->push(({ const Value t218361[] = {TX(51), Value(0.5)}; call(G.act_4040, undefined, t218361, uint32_t(2)); })); Value{t218360}; }), ({ Arr* t218362 = array(5); spread(t218362, take3_87712); t218362->push(({ const Value t218363[] = {TX(684), Value(1.8)}; call(G.act_4040, undefined, t218363, uint32_t(2)); })); t218362->push(f15080(90.0)); t218362->push(({ const Value t218364[] = {TX(782), Value(1.3)}; call(G.act_4040, undefined, t218364, uint32_t(2)); })); t218362->push(f15080(180.0)); Value{t218362}; }), ({ Arr* t218365 = array(4); spread(t218365, kick_87701); t218365->push(({ const Value t218366[] = {TX(755), Value(1.05)}; call(G.act_4040, undefined, t218366, uint32_t(2)); })); t218365->push(({ const Value t218367[] = {TX(978), Value(1.5)}; call(G.act_4040, undefined, t218367, uint32_t(2)); })); spread(t218365, take3_87712); Value{t218365}; }), ({ Arr* t218368 = array(4); spread(t218368, take3_87712); t218368->push(({ const Value t218369[] = {TX(49)}; call(G.has5_4043, undefined, t218369, uint32_t(1)); })); t218368->push(({ const Value t218370[] = {TX(49), Value(4.0)}; call(G.act_4040, undefined, t218370, uint32_t(2)); })); t218368->push(({ const Value t218371[] = {TX(684)}; call(G.has5_4043, undefined, t218371, uint32_t(1)); })); Value{t218368}; })}), n3_87711); ({ const Value t218373[] = {off3_87695}; invoke(t218372, NM(366), SITE(136496), t218373, uint32_t(1)); }); });
}
}
if (equal(why_87683, TX(1100))) {
{
bool lid6_87713 = (front6_87693 && (equal(get(self, NM(9), SITE(136497)), TX(2441)) || equal(get(self, NM(9), SITE(136498)), TX(1275)))); Value at14_87714 = ({ const Value t218374[] = {Value((front6_87693 ? (num(eng_87692) - 0.75) : (num(eng_87692) - 0.2)))}; call(G.walk2_4036, undefined, t218374, uint32_t(1)); }); Value open10_87715 = listed({at14_87714, f15080(0.0), ({ const Value t218375[] = {TX(1274), Value(0.9)}; call(G.act_4040, undefined, t218375, uint32_t(2)); }), ({ const Value t218376[] = {Value(function(w15084, "", 0, {Value(lid6_87713), self}, 2))}; call(G.call2_4041, undefined, t218376, uint32_t(1)); })}); Value n3_87716 = (sober_87690 ? TX(171) : ({ const Value t218377 = self; ({ const Value t218378[] = {TX(1100), listed({listed({Value(3.0), TX(171)}), listed({Value(2.0), TX(4621)}), listed({Value(2.0), TX(782)}), listed({Value(2.0), TX(13297)}), listed({Value(1.0), TX(13295)}), listed({Value(((lid6_87713 && less(get(self, NM(374), SITE(136499)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6376)}), listed({Value((modern2_87694 ? 1.5 : 0.0)), TX(49)})})}; invoke(t218377, NM(899), SITE(136500), t218378, uint32_t(2)); }); }));
return ({ const Value t218402 = element(made(SHAPE(2074), {({ Arr* t218379 = array(8); spread(t218379, open10_87715); t218379->push(({ const Value t218380[] = {TX(171), Value(1.6)}; call(G.act_4040, undefined, t218380, uint32_t(2)); })); t218379->push(({ const Value t218381[] = {Value(function(w15085, "", 0, {self}, 2))}; call(G.call2_4041, undefined, t218381, uint32_t(1)); })); t218379->push(({ const Value t218382[] = {TX(171), Value(0.25)}; call(G.act_4040, undefined, t218382, uint32_t(2)); })); t218379->push(({ const Value t218383[] = {Value(function(w15086, "", 0, {self}, 2))}; call(G.call2_4041, undefined, t218383, uint32_t(1)); })); t218379->push(({ const Value t218384[] = {TX(13297), Value(1.5)}; call(G.act_4040, undefined, t218384, uint32_t(2)); })); t218379->push(({ const Value t218385[] = {TX(1282), Value(1.3)}; call(G.act_4040, undefined, t218385, uint32_t(2)); })); spread(t218379, bye_87699); Value{t218379}; }), ({ Arr* t218386 = array(4); spread(t218386, open10_87715); t218386->push(({ const Value t218387[] = {TX(171), Value(2.2)}; call(G.act_4040, undefined, t218387, uint32_t(2)); })); t218386->push(({ const Value t218388[] = {TX(978), Value(1.8)}; call(G.act_4040, undefined, t218388, uint32_t(2)); })); spread(t218386, bye_87699); Value{t218386}; }), ({ Arr* t218389 = array(4); spread(t218389, open10_87715); t218389->push(({ const Value t218390[] = {TX(4621), Value(2.4)}; call(G.act_4040, undefined, t218390, uint32_t(2)); })); t218389->push(({ const Value t218391[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218391, uint32_t(2)); })); t218389->push(f15080(180.0)); Value{t218389}; }), ({ Arr* t218392 = array(5); spread(t218392, open10_87715); t218392->push(({ const Value t218393[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218393, uint32_t(2)); })); t218392->push(f15080(90.0)); t218392->push(({ const Value t218394[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218394, uint32_t(2)); })); t218392->push(f15080(180.0)); Value{t218392}; }), ({ Arr* t218395 = array(4); t218395->push(at14_87714); t218395->push(f15080(0.0)); t218395->push(({ const Value t218396[] = {TX(13297), Value(2.4)}; call(G.act_4040, undefined, t218396, uint32_t(2)); })); spread(t218395, bye_87699); Value{t218395}; }), listed({at14_87714, f15080(0.0), ({ const Value t218397[] = {TX(171), Value(1.5)}; call(G.act_4040, undefined, t218397, uint32_t(2)); }), ({ const Value t218398[] = {TX(13295), Value(2.4)}; call(G.act_4040, undefined, t218398, uint32_t(2)); }), f15080(180.0)}), ({ Arr* t218399 = array(5); spread(t218399, open10_87715); t218399->push(({ const Value t218400[] = {TX(4621), Value(1.4)}; call(G.act_4040, undefined, t218400, uint32_t(2)); })); t218399->push(f15080(180.0)); t218399->push(({ const Value t218401[] = {Value((-1.5))}; call(G.stroll_4037, undefined, t218401, uint32_t(1)); })); spread(t218399, f15082(6.0)); Value{t218399}; })}), n3_87716); ({ const Value t218403[] = {off3_87695}; invoke(t218402, NM(366), SITE(136501), t218403, uint32_t(1)); }); });
}
}
if (equal(why_87683, TX(242))) {
{
Value m3_87717 = ({ const Value t218404[] = {Value((num(add(X_87688, Value((num(get(self, NM(1099), SITE(136502))) * 0.45)))) - 0.4))}; call(G.walk2_4036, undefined, t218404, uint32_t(1)); }); Value n3_87718 = (sober_87690 ? TX(1105) : ({ const Value t218405 = self; ({ const Value t218406[] = {TX(242), listed({listed({Value((truthy(({ const Value t218407 = get(self, NM(212), SITE(136503)); !truthy(t218407) ? t218407 : Value(equal(get(get(self, NM(212), SITE(136504)), NM(1000), SITE(136505)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2544)}), listed({Value(3.0), TX(1105)}), listed({Value(2.0), TX(755)}), listed({Value(2.0), TX(782)}), listed({Value(1.0), TX(13299)})})}; invoke(t218405, NM(899), SITE(136506), t218406, uint32_t(2)); }); }));
return ({ const Value t218422 = element(made(SHAPE(2075), {listed({({ const Value t218408[] = {TX(171), Value(0.8)}; call(G.act_4040, undefined, t218408, uint32_t(2)); }), ({ const Value t218409[] = {Value(function(w15087, "", 1, {self}, 2))}; call(G.call2_4041, undefined, t218409, uint32_t(1)); })}), ({ Arr* t218410 = array(6); t218410->push(m3_87717); t218410->push(f15080(0.0)); t218410->push(({ const Value t218411[] = {TX(1105), Value(2.6)}; call(G.act_4040, undefined, t218411, uint32_t(2)); })); t218410->push(({ const Value t218412[] = {TX(51), Value(0.4)}; call(G.act_4040, undefined, t218412, uint32_t(2)); })); t218410->push(({ const Value t218413[] = {TX(978), Value(1.5)}; call(G.act_4040, undefined, t218413, uint32_t(2)); })); spread(t218410, bye_87699); Value{t218410}; }), ({ Arr* t218414 = array(4); spread(t218414, kick_87701); t218414->push(({ const Value t218415[] = {TX(755), Value(1.05)}; call(G.act_4040, undefined, t218415, uint32_t(2)); })); t218414->push(({ const Value t218416[] = {TX(1282), Value(1.3)}; call(G.act_4040, undefined, t218416, uint32_t(2)); })); t218414->push(f15080(180.0)); Value{t218414}; }), listed({m3_87717, f15080(0.0), ({ const Value t218417[] = {TX(1105), Value(1.6)}; call(G.act_4040, undefined, t218417, uint32_t(2)); }), f15080(90.0), ({ const Value t218418[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218418, uint32_t(2)); }), f15080(180.0)}), listed({({ const Value t218419[] = {Value((num(add(X_87688, get(g_87686, NM(514), SITE(136507)))) - 0.6))}; call(G.walk2_4036, undefined, t218419, uint32_t(1)); }), f15080(0.0), ({ const Value t218420[] = {TX(13299), Value(3.0)}; call(G.act_4040, undefined, t218420, uint32_t(2)); }), ({ const Value t218421[] = {TX(171), Value(1.5)}; call(G.act_4040, undefined, t218421, uint32_t(2)); }), f15080(180.0)})}), n3_87718); ({ const Value t218423[] = {off3_87695}; invoke(t218422, NM(366), SITE(136508), t218423, uint32_t(1)); }); });
}
}
if (equal(why_87683, TX(6276))) {
{
Value b_87720 = ({ const Value t218424 = get(self, NM(1974), SITE(136509)); !truthy(t218424) ? t218424 : get(get(self, NM(1974), SITE(136510)), NM(6), SITE(136511)); }); Value wx_87721 = listed({({ const Value t218425[] = {Value((num(add(X_87688, Value((truthy(b_87720) ? ({ Value t218426 = get(g_87686, NM(336), SITE(136512)); (num(t218426) - num(get(g_87686, NM(2979), SITE(136513)))); }) : ({ Value t218427 = get(g_87686, NM(530), SITE(136514)); (num(t218427) - num(get(g_87686, NM(108), SITE(136515)))); }))))) - 0.42))}; call(G.walk2_4036, undefined, t218425, uint32_t(1)); }), f15080(0.0)}); Value n3_87722 = (sober_87690 ? TX(171) : ({ const Value t218428 = self; ({ const Value t218429[] = {TX(6276), listed({listed({Value(3.0), TX(171)}), listed({Value(2.0), TX(755)}), listed({Value(2.0), TX(1105)}), listed({Value(1.0), TX(782)})})}; invoke(t218428, NM(899), SITE(136516), t218429, uint32_t(2)); }); }));
return ({ const Value t218443 = element(made(SHAPE(2076), {({ Arr* t218430 = array(4); spread(t218430, wx_87721); t218430->push(({ const Value t218431[] = {TX(171), Value(2.0)}; call(G.act_4040, undefined, t218431, uint32_t(2)); })); t218430->push(({ const Value t218432[] = {TX(978), Value(1.5)}; call(G.act_4040, undefined, t218432, uint32_t(2)); })); spread(t218430, bye_87699); Value{t218430}; }), ({ Arr* t218433 = array(4); spread(t218433, wx_87721); t218433->push(({ const Value t218434[] = {TX(755), Value(1.05)}; call(G.act_4040, undefined, t218434, uint32_t(2)); })); t218433->push(({ const Value t218435[] = {TX(171), Value(1.6)}; call(G.act_4040, undefined, t218435, uint32_t(2)); })); t218433->push(f15080(180.0)); Value{t218433}; }), ({ Arr* t218436 = array(4); spread(t218436, wx_87721); t218436->push(({ const Value t218437[] = {TX(1105), Value(2.4)}; call(G.act_4040, undefined, t218437, uint32_t(2)); })); t218436->push(({ const Value t218438[] = {TX(13291), Value(1.6)}; call(G.act_4040, undefined, t218438, uint32_t(2)); })); t218436->push(f15080(180.0)); Value{t218436}; }), ({ Arr* t218439 = array(6); spread(t218439, wx_87721); t218439->push(({ const Value t218440[] = {TX(171), Value(1.0)}; call(G.act_4040, undefined, t218440, uint32_t(2)); })); t218439->push(f15080(90.0)); t218439->push(({ const Value t218441[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218441, uint32_t(2)); })); t218439->push(({ const Value t218442[] = {TX(949), Value(1.6)}; call(G.act_4040, undefined, t218442, uint32_t(2)); })); t218439->push(f15080(180.0)); Value{t218439}; })}), n3_87722); ({ const Value t218444[] = {off3_87695}; invoke(t218443, NM(366), SITE(136517), t218444, uint32_t(1)); }); });
}
}
if (equal(why_87683, TX(4627))) {
return ({ Arr* t218445 = array(7); t218445->push(({ const Value t218446[] = {Value((num(get(self, NM(65), SITE(136518))) - 0.55))}; call(G.walk2_4036, undefined, t218446, uint32_t(1)); })); t218445->push(({ const Value t218447[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218447, uint32_t(2)); })); t218445->push(f15080(90.0)); t218445->push(({ const Value t218448[] = {TX(1424), Value(2.6)}; call(G.act_4040, undefined, t218448, uint32_t(2)); })); t218445->push(({ const Value t218449[] = {TX(949), Value(2.0)}; call(G.act_4040, undefined, t218449, uint32_t(2)); })); t218445->push(f15080(180.0)); spread(t218445, off3_87695); Value{t218445}; });
}
return ({ Arr* t218450 = array(2); spread(t218450, bye_87699); spread(t218450, off3_87695); Value{t218450}; });
}
// broken 132612
Value w15100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87825 = c[0]; Value dt_87826 = c[1]; Value v_87827 = c[2]; 
Value g_87828 = get(self, NM(2975), SITE(136963)); Value x_87829 = get(self, NM(304), SITE(136964)); Value e_87830 = add(x_87829, get(get(self, NM(110), SITE(136965)), NM(1842), SITE(136966))); Value c2_87831 = get(self, NM(2039), SITE(136967));
if (truthy(get(self, NM(1920), SITE(136968)))) {
{
Value b_87833 = get(self, NM(1920), SITE(136969));
(void)({ const Value t218951 = b_87833; const Value t218953 = get(t218951, NM(104), SITE(136970)); const Value t218954 = add(t218953, dt_87826); set(t218951, NM(104), t218954, SITE(136971)); t218954; });
double s3_87834 = std::exp(({ double t218955 = (-num(get(b_87833, NM(104), SITE(136972)))); (t218955 * (equal(get(b_87833, NM(1000), SITE(136973)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_87834 > 0.04)) {
{ Value n3_87835 = ({ const Value t218957 = self; ({ const Value t218958[] = {Value(0.0), Value(((equal(get(b_87833, NM(1000), SITE(136974)), Value(3.0)) ? 12.0 : 34.0) * s3_87834)), dt_87826}; invoke(t218957, NM(2632), SITE(136975), t218958, uint32_t(3)); }); });
for (; truthy(({ const double t218959 = num(n3_87835); n3_87835 = Value((t218959 - 1.0)); t218959; })); ) {
(void)({ const Value t218960 = self; ({ const Value t218961[] = {Value((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_87830, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t218963 = get(g_87828, NM(407), SITE(136976)); (num(t218963) * num(({ const Value t218962[] = {Value(0.3), Value(0.7)}; call(G.between3_3274, undefined, t218962, uint32_t(2)); }))); })), Value(({ double t218964 = (num(v_87827) * 0.8); (t218964 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t218965[] = {Value(0.6), Value(1.8)}; call(G.between3_3274, undefined, t218965, uint32_t(2)); }), ({ const Value t218966[] = {Value(1.2), Value(2.6)}; call(G.between3_3274, undefined, t218966, uint32_t(2)); }), Value((0.8 + (s3_87834 * 0.5)))}; invoke(t218960, NM(773), SITE(136977), t218961, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_87833, NM(1000), SITE(136978)), Value(1.0)) && less(v_87827, Value(2.0), 1)) && less(get(b_87833, NM(104), SITE(136979)), Value(0.15), 1)) && less(get(b_87833, NM(104), SITE(136980)), Value(2.6), 0)) && ({ Value t218967 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); less(t218967, Value(((16.0 * std::exp(((-num(get(b_87833, NM(104), SITE(136981)))) * 0.9))) * num(dt_87826))), 0); }))) {
(void)({ const Value t218968 = self; ({ const Value t218969[] = {get(G.BIT_3280, NM(2977), SITE(136982)), e_87830, Value(0.25), Value((num(v_87827) * num(({ const Value t218970[] = {Value(0.7), Value(1.0)}; call(G.between3_3274, undefined, t218970, uint32_t(2)); })))), ({ const Value t218971[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3274, undefined, t218971, uint32_t(2)); }), ({ const Value t218972[] = {Value(0.02), Value(0.05)}; call(G.between3_3274, undefined, t218972, uint32_t(2)); }), Value(0.03)}; invoke(t218968, NM(2976), SITE(136983), t218969, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2090), SITE(136984)), Value(0.0), 1) && less(v_87827, Value(0.5), 1))) {
{
(void)({ const Value t218975 = ({ const Value t218973 = self; ({ const Value t218974[] = {get(self, NM(3251), SITE(136985)), e_87830, Value((0.35 + (0.5 * num(get(self, NM(2090), SITE(136986)))))), Value(1.0)}; invoke(t218973, NM(734), SITE(136987), t218974, uint32_t(4)); }); }); set(self, NM(3251), t218975, SITE(136988)); t218975; });
(void)({ const double t218977 = Jmax(0.0, ({ Value t218976 = get(self, NM(2090), SITE(136989)); (num(t218976) - (num(dt_87826) * 0.12)); })); set(self, NM(2090), Value(t218977), SITE(136990)); t218977; });
if ((less(get(self, NM(2090), SITE(136991)), Value(0.3), 1) && ({ Value t218978 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); less(t218978, Value((num(dt_87826) * 20.0)), 0); }))) {
(void)({ const Value t218979 = self; ({ const Value t218980[] = {Value(3.0), Value((num(e_87830) - 0.5)), Value(0.1), Value((num(v_87827) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t218979, NM(773), SITE(136992), t218980, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(212), SITE(136993)))) {
{
Value b_87836 = get(self, NM(212), SITE(136994));
(void)({ const Value t218981 = b_87836; const Value t218983 = get(t218981, NM(104), SITE(136995)); const Value t218984 = add(t218983, dt_87826); set(t218981, NM(104), t218984, SITE(136996)); t218984; });
if ((((equal(get(b_87836, NM(1000), SITE(136997)), Value(2.0)) && !truthy(get(b_87836, NM(3263), SITE(136998)))) && less(get(b_87836, NM(104), SITE(136999)), Value(3.0), 0)) && less(v_87827, Value(1.5), 1))) {
{
double a2_87837 = (num(get(self, NM(105), SITE(137000))) * 26.0);
(void)({ const double t218985 = (0.06 + (0.1 * std::fabs(std::sin(a2_87837)))); set(b_87836, NM(33), Value(t218985), SITE(137001)); t218985; });
if ((std::sin(a2_87837) < 0.3)) {
{ Value n3_87838 = ({ const Value t218987 = self; ({ const Value t218988[] = {Value(1.0), Value(90.0), dt_87826}; invoke(t218987, NM(2632), SITE(137002), t218988, uint32_t(3)); }); });
for (; truthy(({ const double t218989 = num(n3_87838); n3_87838 = Value((t218989 - 1.0)); t218989; })); ) {
(void)({ const Value t218990 = self; ({ const Value t218991[] = {add(x_87829, Value((num(get(self, NM(1099), SITE(137003))) * 0.62))), Value(0.03), Value((num(v_87827) * num(({ const Value t218992[] = {Value(0.5), Value(0.9)}; call(G.between3_3274, undefined, t218992, uint32_t(2)); })))), ({ const Value t218993[] = {Value(0.5), Value(3.2)}; call(G.between3_3274, undefined, t218993, uint32_t(2)); }), ({ const Value t218994[] = {Value(0.2), Value(0.5)}; call(G.between3_3274, undefined, t218994, uint32_t(2)); })}; invoke(t218990, NM(2980), SITE(137004), t218991, uint32_t(5)); }); });
} }
}
(void)({ const Value t218997 = ({ const Value t218995 = self; ({ const Value t218996[] = {get(self, NM(1759), SITE(137005)), add(x_87829, Value((num(get(self, NM(1099), SITE(137006))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t218995, NM(734), SITE(137007), t218996, uint32_t(4)); }); }); set(self, NM(1759), t218997, SITE(137008)); t218997; });
}
} else {
(void)({ const double t218998 = 0.05; set(b_87836, NM(33), Value(t218998), SITE(137009)); t218998; });
}
}
}
if (less(get(self, NM(3238), SITE(137010)), Value(0.0), 1)) {
{
(void)({ const Value t218999 = self; const Value t219001 = get(t218999, NM(3238), SITE(137011)); const double t219002 = (num(t219001) - (num(dt_87826) * 0.5)); set(t218999, NM(3238), Value(t219002), SITE(137012)); t219002; });
{ Value n3_87839 = ({ const Value t219004 = self; ({ const Value t219005[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3238), SITE(137013)))))), dt_87826}; invoke(t219004, NM(2632), SITE(137014), t219005, uint32_t(3)); }); });
for (; truthy(({ const double t219006 = num(n3_87839); n3_87839 = Value((t219006 - 1.0)); t219006; })); ) {
(void)({ const Value t219007 = self; ({ const Value t219008[] = {Value((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t219010 = add(x_87829, Value(({ Value t219009 = get(self, NM(1099), SITE(137015)); (num(t219009) * (equal(get(self, NM(1997), SITE(137016)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t219010, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t219011 = (num(v_87827) * 0.7); (t219011 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t219012[] = {Value(0.1), Value(0.9)}; call(G.between3_3274, undefined, t219012, uint32_t(2)); }), ({ const Value t219013[] = {Value(1.2), Value(2.2)}; call(G.between3_3274, undefined, t219013, uint32_t(2)); }), Value(1.1)}; invoke(t219007, NM(773), SITE(137017), t219008, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(1974), SITE(137018)))) {
{
Value b_87840 = get(self, NM(1974), SITE(137019));
(void)({ const Value t219014 = b_87840; const Value t219016 = get(t219014, NM(104), SITE(137020)); const Value t219017 = add(t219016, dt_87826); set(t219014, NM(104), t219017, SITE(137021)); t219017; });
if ((less(v_87827, Value(1.5), 1) && !truthy(c2_87831))) {
{
Value wx_87841 = add(x_87829, (truthy(get(b_87840, NM(6), SITE(137024))) ? get(g_87828, NM(336), SITE(137022)) : get(g_87828, NM(530), SITE(137023))));
{ Value n3_87842 = ({ const Value t219019 = self; ({ const Value t219020[] = {Value(2.0), Value((num(({ const Value t219021[] = {Value((num(v_87827) / 25.0))}; call(G.clamp18_3983, undefined, t219021, uint32_t(1)); })) * 70.0)), dt_87826}; invoke(t219019, NM(2632), SITE(137025), t219020, uint32_t(3)); }); });
for (; truthy(({ const double t219022 = num(n3_87842); n3_87842 = Value((t219022 - 1.0)); t219022; })); ) {
(void)({ const Value t219023 = self; ({ const Value t219024[] = {Value((num(wx_87841) - 0.05)), Value(0.03), Value((num(v_87827) * num(({ const Value t219025[] = {Value(0.4), Value(0.85)}; call(G.between3_3274, undefined, t219025, uint32_t(2)); })))), ({ const Value t219026[] = {Value(0.4), Value(4.0)}; call(G.between3_3274, undefined, t219026, uint32_t(2)); }), ({ const Value t219027[] = {Value(0.2), Value(0.55)}; call(G.between3_3274, undefined, t219027, uint32_t(2)); })}; invoke(t219023, NM(2980), SITE(137026), t219024, uint32_t(5)); }); });
} }
if (({ Value t219029 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); less(t219029, Value(((num(dt_87826) * num(({ const Value t219028[] = {Value((num(v_87827) / 15.0))}; call(G.clamp18_3983, undefined, t219028, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t219030 = self; ({ const Value t219031[] = {get(G.BIT_3280, NM(1150), SITE(137027)), wx_87841, Value(0.3), Value((num(v_87827) * num(({ const Value t219032[] = {Value(0.4), Value(0.9)}; call(G.between3_3274, undefined, t219032, uint32_t(2)); })))), ({ const Value t219033[] = {Value(1.0), Value(4.0)}; call(G.between3_3274, undefined, t219033, uint32_t(2)); }), ({ const Value t219034[] = {Value(0.06), Value(0.26)}; call(G.between3_3274, undefined, t219034, uint32_t(2)); }), Value(0.045)}; invoke(t219030, NM(2976), SITE(137028), t219031, uint32_t(7)); }); });
}
{ Value n3_87843 = ({ const Value t219036 = self; ({ const Value t219037[] = {Value(3.0), Value(14.0), dt_87826}; invoke(t219036, NM(2632), SITE(137029), t219037, uint32_t(3)); }); });
for (; truthy(({ const double t219038 = num(n3_87843); n3_87843 = Value((t219038 - 1.0)); t219038; })); ) {
(void)({ const Value t219039 = self; ({ const Value t219040[] = {Value(0.0), wx_87841, Value(0.08), Value((num(v_87827) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t219039, NM(773), SITE(137030), t219040, uint32_t(7)); }); });
} }
(void)({ const Value t219043 = ({ const Value t219041 = self; ({ const Value t219042[] = {get(self, NM(3250), SITE(137031)), wx_87841, Value(0.7), Value(2.0)}; invoke(t219041, NM(734), SITE(137032), t219042, uint32_t(4)); }); }); set(self, NM(3250), t219043, SITE(137033)); t219043; });
}
}
}
}
if (less(get(self, NM(3236), SITE(137034)), Value(0.0), 3)) {
{
(void)({ const Value t219044 = self; const Value t219046 = get(t219044, NM(3236), SITE(137035)); const Value t219047 = add(t219046, dt_87826); set(t219044, NM(3236), t219047, SITE(137036)); t219047; });
double s3_87844 = std::exp(((-num(get(self, NM(3236), SITE(137037)))) * 0.3));
if (((s3_87844 > 0.08) && less(get(t_87825, NM(2211), SITE(137038)), Value(0.0), 1))) {
{ Value n3_87845 = ({ const Value t219049 = self; ({ const Value t219050[] = {Value(6.0), Value((42.0 * s3_87844)), dt_87826}; invoke(t219049, NM(2632), SITE(137039), t219050, uint32_t(3)); }); });
for (; truthy(({ const double t219051 = num(n3_87845); n3_87845 = Value((t219051 - 1.0)); t219051; })); ) {
(void)({ const Value t219052 = self; ({ const Value t219053[] = {Value(3.0), Value((1.6 + s3_87844)), Value(1.1), Value(1.3)}; invoke(t219052, NM(3260), SITE(137040), t219053, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_87825, NM(2471), SITE(137041)), Value(114.0), 1) && !truthy(({ const Value t219054 = G.AIR_90; ({ const Value t219055[] = {get(self, NM(92), SITE(137042))}; invoke(t219054, NM(10), SITE(137043), t219055, uint32_t(1)); }); }))) && !truthy(c2_87831))) {
{ Value n3_87846 = ({ const Value t219057 = self; ({ const Value t219058[] = {Value(6.0), Value((10.0 + ((num(get(t_87825, NM(2471), SITE(137044))) - 114.0) * 2.0))), dt_87826}; invoke(t219057, NM(2632), SITE(137045), t219058, uint32_t(3)); }); });
for (; truthy(({ const double t219059 = num(n3_87846); n3_87846 = Value((t219059 - 1.0)); t219059; })); ) {
(void)({ const Value t219060 = self; ({ const Value t219061[] = {Value(1.0), add(x_87829, (({ Value t219062 = get(get(self, NM(110), SITE(137049)), NM(1842), SITE(137050)); less(t219062, Value((num(get(self, NM(1099), SITE(137051))) * 0.45)), 1); }) ? Value((num(get(g_87828, NM(512), SITE(137046))) - 0.35)) : get(get(self, NM(110), SITE(137047)), NM(1842), SITE(137048)))), Value((num(get(g_87828, NM(407), SITE(137052))) * 0.55)), add(v_87827, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t219063[] = {Value(1.5), Value(3.0)}; call(G.between3_3274, undefined, t219063, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t219060, NM(773), SITE(137053), t219061, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(891), SITE(137054)), Value(0.0), 1)) {
{
(void)({ const Value t219064 = self; const Value t219066 = get(t219064, NM(891), SITE(137055)); const double t219067 = (num(t219066) - (num(dt_87826) * 0.3)); set(t219064, NM(891), Value(t219067), SITE(137056)); t219067; });
{ Value n3_87847 = ({ const Value t219069 = self; ({ const Value t219070[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(891), SITE(137057)))))), dt_87826}; invoke(t219069, NM(2632), SITE(137058), t219070, uint32_t(3)); }); });
for (; truthy(({ const double t219071 = num(n3_87847); n3_87847 = Value((t219071 - 1.0)); t219071; })); ) {
(void)({ const Value t219072 = self; ({ const Value t219073[] = {Value((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_87830, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_87828, NM(407), SITE(137059))) * 0.6)), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t219074[] = {Value(1.5), Value(3.0)}; call(G.between3_3274, undefined, t219074, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t219072, NM(773), SITE(137060), t219073, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3247), SITE(137061)))) {
(void)({ const Value t219076 = ({ const Value t219075 = get(t_87825, NM(1187), SITE(137062)); truthy(t219075) ? t219075 : Value(0.0); }); set(self, NM(1299), t219076, SITE(137063)); t219076; });
}
double s2_87832 = ({ const double t219080 = ({ Value t219079 = ({ const Value t219077 = get(t_87825, NM(1187), SITE(137064)); truthy(t219077) ? t219077 : Value(0.0); }); Jmin(num(t219079), ({ Value t219078 = get(self, NM(1299), SITE(137065)); (num(t219078) * (1.0 - num(get(self, NM(3247), SITE(137066))))); })); }); set(self, NM(1187), Value(t219080), SITE(137067)); t219080; });
if ((s2_87832 > 0.02)) {
{
{ Value n3_87848 = ({ const Value t219082 = self; ({ const Value t219083[] = {Value(7.0), Value((8.0 + (34.0 * s2_87832))), dt_87826}; invoke(t219082, NM(2632), SITE(137068), t219083, uint32_t(3)); }); });
for (; truthy(({ const double t219084 = num(n3_87848); n3_87848 = Value((t219084 - 1.0)); t219084; })); ) {
(void)({ const Value t219085 = self; ({ const Value t219086[] = {Value(2.0), add(e_87830, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_87832))))), Value((num(get(g_87828, NM(407), SITE(137069))) * (0.5 + (0.4 * s2_87832)))), Value(({ double t219087 = (num(v_87827) * 0.6); (t219087 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t219088[] = {Value(1.6), Value(3.2)}; call(G.between3_3274, undefined, t219088, uint32_t(2)); }), ({ const Value t219089[] = {Value(1.6), Value(3.0)}; call(G.between3_3274, undefined, t219089, uint32_t(2)); }), Value((0.7 + s2_87832))}; invoke(t219085, NM(773), SITE(137070), t219086, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(675), SITE(137071))) && less(v_87827, Value(0.5), 0)) && less(get(t_87825, NM(1717), SITE(137072)), Value(4.0), 3))) {
(void)({ const Value t219090 = self; ({ const Value t219091[] = {x_87829}; invoke(t219090, NM(3270), SITE(137073), t219091, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t219097 = ({ const bool t219092 = less(get(self, NM(3247), SITE(137074)), Value(0.9), 1); !t219092 ? Value(t219092) : get(self, NM(675), SITE(137075)); }); !truthy(t219097) ? t219097 : Value(less(({ const Value t219093 = self; const Value t219095 = get(t219093, NM(3246), SITE(137076)); const Value t219096 = add(t219095, dt_87826); set(t219093, NM(3246), t219096, SITE(137077)); t219096; }), Value(14.0), 0)); }))) {
{ Value n3_87849 = ({ const Value t219099 = self; ({ const Value t219100[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3246), SITE(137078)))) / 4.5)))), dt_87826}; invoke(t219099, NM(2632), SITE(137079), t219100, uint32_t(3)); }); });
for (; truthy(({ const double t219101 = num(n3_87849); n3_87849 = Value((t219101 - 1.0)); t219101; })); ) {
(void)({ const Value t219102 = self; ({ const Value t219103[] = {Value(1.0), add(e_87830, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_87828, NM(407), SITE(137080))) * 0.6)), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t219104[] = {Value(0.8), Value(1.6)}; call(G.between3_3274, undefined, t219104, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t219102, NM(773), SITE(137081), t219103, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// show3 135388
Value w15329(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_89233 = c.fn->held_()[0]; const Value at14_89232 = c.fn->held_()[1]; const Value beside4_89234 = c.fn->held_()[2];  Value d_89242 = c[0]; 
if (truthy(element(side7_89233, d_89242))) {
return undefined;
}
Value c2_89243 = ({ const Value t222927 = global(NM(31), SITE(140776)); ({ const Value t222928[] = {TX(310)}; invoke(t222927, NM(604), SITE(140777), t222928, uint32_t(1)); }); });
(void)({ Value t222930 = get(c2_89243, NM(46), SITE(140778)); ({ const Value t222929 = add(Value((num(d_89242) * 108.0)), TX(4454)); set(t222930, NM(37), t222929, SITE(140779)); t222929; }); });
(void)({ const Value t222931 = call(at14_89232, undefined, nullptr, uint32_t(0)); ({ const Value t222932[] = {c2_89243}; invoke(t222931, NM(2241), SITE(140780), t222932, uint32_t(1)); }); });
const Value t222933 = get(self, NM(3339), SITE(140781)); needObject(t222933); Value cars6_89244 = get(t222933, NM(1375), SITE(140782)); Value i_89245 = ({ const Value t222934[] = {d_89242}; call(beside4_89234, undefined, t222934, uint32_t(1)); });
(void)({ const Value t222935 = G.U_107; ({ const Value t222936[] = {null, element(cars6_89244, i_89245)}; invoke(t222935, NM(162), SITE(140783), t222936, uint32_t(2)); }); });
(void)({ const Value t222937 = self; ({ const Value t222938[] = {c2_89243, i_89245}; invoke(t222937, NM(91), SITE(140784), t222938, uint32_t(2)); }); });
(void)({ const Value t222939 = G.U_107; ({ const Value t222940[] = {null, element(cars6_89244, get(self, NM(92), SITE(140785)))}; invoke(t222939, NM(162), SITE(140786), t222940, uint32_t(2)); }); });
(void)({ const Value t222941 = c2_89243; put(side7_89233, d_89242, t222941); t222941; });
return undefined;
}
// open 135475
Value w15340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89263 = c[0]; 
(void)({ const Value t222984 = i_89263; set(self, NM(92), t222984, SITE(140821)); t222984; });
const Value t222985 = get(self, NM(3339), SITE(140822)); needObject(t222985); Value cars6_89264 = get(t222985, NM(1375), SITE(140823)); Value best2_89265 = get(t222985, NM(1943), SITE(140824));
Value by2_89266 = ({ const Value t222986 = get(get(self, NM(3339), SITE(140825)), NM(1497), SITE(140826)); ({ const Value t222987[] = {TX(13391), TX(2552)}; invoke(t222986, NM(159), SITE(140827), t222987, uint32_t(2)); }); });
(void)({ Value t223003 = get(self, NM(73), SITE(140834)); ({ const Value t223002 = ({ Value t223001 = glue({TX(13399), ({ const Value t222990 = ({ const Value t222988 = G.SORTS_4093; ({ const Value t222989[] = {Value(function(w15341, "", 1, {by2_89266}, 2))}; invoke(t222988, NM(41), SITE(140828), t222989, uint32_t(1)); }); }); ({ const Value t222991[] = {TX(26)}; invoke(t222990, NM(42), SITE(140829), t222991, uint32_t(1)); }); }), TX(4426)}); add(t223001, ({ const Value t222999 = ({ const Value t222997 = f4466(({ const Value t222996 = ({ Value t222993; t222993 = ({ const Value t222994 = get(self, NM(3339), SITE(140830)); const Value t222995 = get(t222994, NM(73), SITE(140831)); if (t222995.none()) goto L222992; call(t222995, t222994, nullptr, uint32_t(0)); }); L222992: t222993; }); truthy(t222996) ? t222996 : cars6_89264; }), by2_89266); ({ const Value t222998[] = {Value(function(w15342, "", 1, {best2_89265, i_89263, self}, 2))}; invoke(t222997, NM(41), SITE(140832), t222998, uint32_t(1)); }); }); ({ const Value t223000[] = {TX(26)}; invoke(t222999, NM(42), SITE(140833), t223000, uint32_t(1)); }); })); }); set(t223003, NM(2246), t223002, SITE(140835)); t223002; }); });
(void)({ const Value t223006 = ({ const Value t223004 = get(self, NM(73), SITE(140836)); ({ const Value t223005[] = {TX(13400)}; invoke(t223004, NM(2267), SITE(140837), t223005, uint32_t(1)); }); }); ({ const Value t223007[] = {Value(function(w15344, "", 1, {i_89263}, 2))}; invoke(t223006, NM(12), SITE(140838), t223007, uint32_t(1)); }); });
(void)({ const Value t223008 = G.U_107; ({ const Value t223009[] = {null, element(cars6_89264, i_89263)}; invoke(t223008, NM(162), SITE(140839), t223009, uint32_t(2)); }); });
(void)({ Value t223011; t223011 = ({ const Value t223014 = ({ const Value t223012 = get(self, NM(73), SITE(140840)); ({ const Value t223013[] = {TX(13401)}; invoke(t223012, NM(2264), SITE(140841), t223013, uint32_t(1)); }); }); if (t223014.none()) goto L223010; ({ const Value t223015[] = {made(SHAPE(2126), {TX(13402), TX(34)})}; invoke(t223014, NM(3367), SITE(140842), t223015, uint32_t(1)); }); }); L223010: t223011; });
Value c2_89267 = element(cars6_89264, i_89263); Value s2_89268 = get(c2_89267, NM(1150), SITE(140843)); Value t_89269 = ({ const Value t223018 = ({ const Value t223016 = get(self, NM(3339), SITE(140844)); ({ const Value t223017[] = {i_89263}; invoke(t223016, NM(3368), SITE(140845), t223017, uint32_t(1)); }); }); set(self, NM(104), t223018, SITE(140846)); t223018; }); Value b_89270 = ({ const Value t223019[] = {i_89263}; call(best2_89265, undefined, t223019, uint32_t(1)); }); bool na_89271 = equal(get(s2_89268, NM(1920), SITE(140847)), TX(2822));
Value open10_89272 = get(get(get(get(self, NM(3339), SITE(140848)), NM(3359), SITE(140849)), NM(2217), SITE(140850)), NM(2018), SITE(140851)); Value fuel2_89273 = get(get(get(get(self, NM(3339), SITE(140852)), NM(3359), SITE(140853)), NM(2217), SITE(140854)), NM(420), SITE(140855));
(void)({ Value t223084 = get(self, NM(212), SITE(140926)); ({ const Value t223083 = glue({TX(13403), ({ const Value t223022 = ({ const Value t223020 = element(G.PAINTS_1116, i_89263); ({ const Value t223021[] = {Value(function(w15346, "", 2, {i_89263}, 2))}; invoke(t223020, NM(41), SITE(140856), t223021, uint32_t(1)); }); }); ({ const Value t223023[] = {TX(26)}; invoke(t223022, NM(42), SITE(140857), t223023, uint32_t(1)); }); }), TX(13404), ({ const Value t223024[] = {get(({ const Value t223025[] = {i_89263}; call(G.worn_1126, undefined, t223025, uint32_t(1)); }), NM(97), SITE(140858))}; call(G.h_4114, undefined, t223024, uint32_t(1)); }), TX(13405), ({ const Value t223026[] = {({ const Value t223027[] = {c2_89267}; call(G.called_4113, undefined, t223027, uint32_t(1)); })}; call(G.h_4114, undefined, t223026, uint32_t(1)); }), TX(13406), ({ const Value t223028[] = {({ const Value t223029[] = {c2_89267}; call(G.called_4113, undefined, t223029, uint32_t(1)); })}; call(G.h_4114, undefined, t223028, uint32_t(1)); }), TX(13407), (truthy(({ const Value t223031[] = {i_89263}; call(G.own6_4112, undefined, t223031, uint32_t(1)); })) ? glue({TX(13408), ({ const Value t223030[] = {get(s2_89268, NM(18), SITE(140859))}; call(G.h_4114, undefined, t223030, uint32_t(1)); }), TX(13409)}) : TX(26)), ({ const Value t223032[] = {get(s2_89268, NM(2206), SITE(140860))}; call(G.h_4114, undefined, t223032, uint32_t(1)); }), TX(13410), ({ const Value t223033 = G.U_107; ({ const Value t223034[] = {TX(4384), get(c2_89267, NM(1779), SITE(140861))}; invoke(t223033, NM(64), SITE(140862), t223034, uint32_t(2)); }); }), TX(13411), ({ const Value t223035 = G.U_107; ({ const Value t223036[] = {TX(8260), get(s2_89268, NM(2417), SITE(140863))}; invoke(t223035, NM(64), SITE(140864), t223036, uint32_t(2)); }); }), TX(13412), get(({ Value t223037 = G.DIST2_110; element(t223037, get(get(get(self, NM(3339), SITE(140865)), NM(3359), SITE(140866)), NM(1320), SITE(140867))); }), NM(18), SITE(140868)), TX(4435), ({ const Value t223039 = get(({ Value t223038 = get(c2_89267, NM(1320), SITE(140869)); element(t223038, get(get(get(self, NM(3339), SITE(140870)), NM(3359), SITE(140871)), NM(1320), SITE(140872))); }), NM(1811), SITE(140873)); ({ const Value t223040[] = {Value(2.0)}; invoke(t223039, NM(157), SITE(140874), t223040, uint32_t(1)); }); }), TX(13413), (truthy(b_89270) ? add(({ const Value t223041 = get(b_89270, NM(1954), SITE(140875)); ({ const Value t223042[] = {Value(2.0)}; invoke(t223041, NM(157), SITE(140876), t223042, uint32_t(1)); }); }), TX(2662)) : TX(13414)), TX(13415), (truthy(open10_89272) ? TX(26) : glue({TX(13416)})), TX(13417), (na_89271 ? TX(26) : f15345(TX(4539), (equal(get(s2_89268, NM(1920), SITE(140877)), TX(2570)) ? TX(13418) : TX(13419)), 0.6, Value(1.8), 0.01, TX(13420), open10_89272)), TX(13421), f15345(TX(4263), TX(13422), 0.0, Value(0.8), 0.05, TX(13423), open10_89272), TX(13421), f15345(TX(13424), TX(13425), 0.9, Value(1.2), 0.01, TX(13426), open10_89272), TX(13421), (!truthy(fuel2_89273) ? TX(26) : ({ Value t223048 = get(({ const Value t223043[] = {s2_89268}; call(G.tankOf_112, undefined, t223043, uint32_t(1)); }), NM(260), SITE(140878)); f15345(TX(17), TX(13427), 0.1, t223048, 0.1, glue({(!equal(({ const Value t223046 = G.U_107; ({ const Value t223047[] = {TX(4724)}; invoke(t223046, NM(18), SITE(140880), t223047, uint32_t(1)); }); }), TX(1878)) ? glue({TX(13428), (equal(({ const Value t223044 = G.U_107; ({ const Value t223045[] = {TX(8260)}; invoke(t223044, NM(18), SITE(140879), t223045, uint32_t(1)); }); }), TX(8307)) ? TX(13429) : TX(13430))}) : TX(13431)), TX(13432)}), open10_89272); })), TX(13421), f15345(TX(2146), TX(13433), 0.1, Value(0.8), 0.01, TX(13434), open10_89272), TX(13421), (truthy(get(s2_89268, NM(907), SITE(140886))) ? TX(26) : glue({TX(13435), get(f4381(({ const Value t223049 = G.TYRES_4115; ({ const Value t223050[] = {Value(function(w15347, "", 2, {}, 2))}; invoke(t223049, NM(41), SITE(140881), t223050, uint32_t(1)); }); }), MISSING), NM(46), SITE(140882)), TX(4440), ({ const Value t223053 = ({ const Value t223051 = G.TYRES_4115; ({ const Value t223052[] = {Value(function(w15348, "", 2, {t_89269, open10_89272}, 2))}; invoke(t223051, NM(41), SITE(140883), t223052, uint32_t(1)); }); }); ({ const Value t223054[] = {TX(26)}; invoke(t223053, NM(42), SITE(140884), t223054, uint32_t(1)); }); }), TX(13436), element(({ Value t223056 = G.TYRES_4115; element(t223056, ({ const Value t223055 = get(t_89269, NM(727), SITE(140885)); truthy(t223055) ? t223055 : Value(0.0); })); }), 1.0), TX(13437), f15345(TX(4278), TX(13438), 0.7, Value(1.5), 0.05, TX(13439), open10_89272)})), TX(13440), (truthy(open10_89272) ? TX(13441) : TX(26)), TX(13442), f15345(TX(4279), TX(13443), 0.6, Value(1.8), 0.01, TX(13444), open10_89272), ({ const Value t223059 = ({ const Value t223057 = get(s2_89268, NM(1784), SITE(140887)); ({ const Value t223058[] = {Value(function(w15349, "", 2, {open10_89272}, 2))}; invoke(t223057, NM(41), SITE(140888), t223058, uint32_t(1)); }); }); ({ const Value t223060[] = {TX(26)}; invoke(t223059, NM(42), SITE(140889), t223060, uint32_t(1)); }); }), TX(13445), ({ const Value t223061 = G.U_107; ({ const Value t223062[] = {TX(8260), get(s2_89268, NM(2417), SITE(140890))}; invoke(t223061, NM(64), SITE(140891), t223062, uint32_t(2)); }); }), TX(13412), get(({ Value t223063 = G.DIST2_110; element(t223063, get(get(get(self, NM(3339), SITE(140892)), NM(3359), SITE(140893)), NM(1320), SITE(140894))); }), NM(18), SITE(140895)), TX(4435), ({ const Value t223065 = get(({ Value t223064 = get(c2_89267, NM(1320), SITE(140896)); element(t223064, get(get(get(self, NM(3339), SITE(140897)), NM(3359), SITE(140898)), NM(1320), SITE(140899))); }), NM(1811), SITE(140900)); ({ const Value t223066[] = {Value(3.0)}; invoke(t223065, NM(157), SITE(140901), t223066, uint32_t(1)); }); }), TX(13446), ({ const Value t223067 = G.U_107; ({ const Value t223068[] = {get(({ Value t223069 = get(c2_89267, NM(1320), SITE(140902)); element(t223069, get(get(get(self, NM(3339), SITE(140903)), NM(3359), SITE(140904)), NM(1320), SITE(140905))); }), NM(1907), SITE(140906))}; invoke(t223067, NM(150), SITE(140907), t223068, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(140908)), TX(13447), ({ const Value t223070 = get(self, NM(3339), SITE(140909)); invoke(t223070, NM(3369), SITE(140910), nullptr, uint32_t(0)); }), TX(4435), (truthy(b_89270) ? ({ Value t223076 = add(({ Value t223075 = add(({ const Value t223071 = get(b_89270, NM(1954), SITE(140911)); ({ const Value t223072[] = {Value(3.0)}; invoke(t223071, NM(157), SITE(140912), t223072, uint32_t(1)); }); }), TX(13446)); add(t223075, ({ const Value t223073 = G.U_107; ({ const Value t223074[] = {get(b_89270, NM(1907), SITE(140913))}; invoke(t223073, NM(150), SITE(140914), t223074, uint32_t(1)); }); })); }), TX(190)); add(t223076, get(G.U_107, NM(97), SITE(140915))); }) : TX(13414)), TX(13448), ({ const Value t223077 = G.U_107; ({ const Value t223078[] = {TX(2401), get(({ Value t223079 = get(c2_89267, NM(1320), SITE(140916)); element(t223079, get(get(get(self, NM(3339), SITE(140917)), NM(3359), SITE(140918)), NM(1320), SITE(140919))); }), NM(2236), SITE(140920))}; invoke(t223077, NM(64), SITE(140921), t223078, uint32_t(2)); }); }), TX(13449), (truthy(get(c2_89267, NM(2286), SITE(140925))) ? ({ Value t223082 = add(add(TX(13450), ({ const Value t223080 = G.U_107; ({ const Value t223081[] = {get(c2_89267, NM(2286), SITE(140922))}; invoke(t223080, NM(150), SITE(140923), t223081, uint32_t(1)); }); })), TX(190)); add(t223082, get(G.U_107, NM(97), SITE(140924))); }) : TX(196)), TX(13451)}); set(t223084, NM(2246), t223083, SITE(140927)); t223083; }); });
(void)({ const Value t223085 = self; invoke(t223085, NM(91), SITE(140928), nullptr, uint32_t(0)); });
{
Value t2_89295 = ({ const Value t223086 = get(self, NM(212), SITE(140929)); ({ const Value t223087[] = {TX(13394)}; invoke(t223086, NM(2264), SITE(140930), t223087, uint32_t(1)); }); });
Box* was_89296 = box(({ Value t223088 = add(get(t2_89295, NM(3328), SITE(140931)), TX(2419)); add(t223088, get(t2_89295, NM(3370), SITE(140932))); }));
(void)({ Value t223090; t223090 = ({ const Value t223091 = get(self, NM(783), SITE(140933)); if (t223091.none()) goto L223089; invoke(t223091, NM(3371), SITE(140934), nullptr, uint32_t(0)); }); L223089: t223090; });
(void)({ const Value t223093 = ({ const Value t223092[] = {Value(function(w15350, "", 0, {t2_89295, Value(reinterpret_cast<uint64_t>(was_89296), 0), self}, 2))}; construct(global(NM(2433), SITE(140935)), t223092, uint32_t(1)); }); set(self, NM(783), t223093, SITE(140936)); t223093; });
(void)({ const Value t223094 = get(self, NM(783), SITE(140937)); ({ const Value t223095[] = {t2_89295}; invoke(t223094, NM(2434), SITE(140938), t223095, uint32_t(1)); }); });
}
(void)({ const Value t223099 = ({ const Value t223096[] = {({ const Value t223097 = get(self, NM(212), SITE(140939)); ({ const Value t223098[] = {TX(13452)}; invoke(t223097, NM(2264), SITE(140940), t223098, uint32_t(1)); }); })}; construct(G.Curve_156, t223096, uint32_t(1)); }); set(self, NM(461), t223099, SITE(140941)); t223099; });
(void)({ const Value t223103 = ({ const Value t223100[] = {({ const Value t223101 = get(self, NM(212), SITE(140942)); ({ const Value t223102[] = {TX(13453)}; invoke(t223101, NM(2264), SITE(140943), t223102, uint32_t(1)); }); })}; construct(G.Gears_157, t223100, uint32_t(1)); }); set(self, NM(2201), t223103, SITE(140944)); t223103; });
(void)({ Value t223105 = get(get(self, NM(2201), SITE(140945)), NM(64), SITE(140946)); ({ const Value t223104 = Value(function(w15351, "", 0, {self}, 2)); set(t223105, NM(2432), t223104, SITE(140947)); t223104; }); });
(void)({ const Value t223108 = ({ const Value t223106 = get(self, NM(212), SITE(140948)); ({ const Value t223107[] = {TX(13454)}; invoke(t223106, NM(2267), SITE(140949), t223107, uint32_t(1)); }); }); ({ const Value t223109[] = {Value(function(w15352, "", 1, {t_89269, self}, 2))}; invoke(t223108, NM(12), SITE(140950), t223109, uint32_t(1)); }); });
(void)({ Value t223111 = get(self, NM(212), SITE(140951)); ({ const Value t223110 = Value(function(w15354, "", 1, {i_89263, t_89269, self}, 2)); set(t223111, NM(3355), t223110, SITE(140952)); t223110; }); });
(void)({ const Value t223112 = self; invoke(t223112, NM(3360), SITE(140953), nullptr, uint32_t(0)); });
(void)({ const Value t223113 = self; ({ const Value t223114[] = {i_89263, t_89269}; invoke(t223113, NM(1849), SITE(140954), t223114, uint32_t(2)); }); });
return undefined;
}
// verdict 136113
Value w15400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t223683 = c[0]; needObject(t223683); Value t223684 = get(t223683, NM(1958), SITE(141541)); if (t223684.undef()) t223684 = null; Value margin_89423 = t223684; Value t223685 = get(t223683, NM(2245), SITE(141542)); if (t223685.undef()) t223685 = Value(false); Value record_89424 = t223685; Value t223686 = get(t223683, NM(1943), SITE(141543)); if (t223686.undef()) t223686 = null; Value best2_89425 = t223686; Value t223687 = get(t223683, NM(1954), SITE(141544)); if (t223687.undef()) t223687 = get(get(self, NM(919), SITE(141545)), NM(1954), SITE(141546)); Value et_89426 = t223687; Value t223688 = get(t223683, NM(1715), SITE(141547)); if (t223688.undef()) t223688 = Value(false); Value foul_89427 = t223688; 
Value n3_89428 = get(self, NM(919), SITE(141548)); Value p_89429 = get(self, NM(3012), SITE(141549)); Value L2_89430 = get(self, NM(3402), SITE(141550)); Value W8_89431 = get(self, NM(1022), SITE(141551)); Value I2_89432 = get(self, NM(3386), SITE(141552));
if (truthy(get(n3_89428, NM(3418), SITE(141553)))) {
return undefined;
}
(void)({ const bool t223689 = true; set(n3_89428, NM(3418), Value(t223689), SITE(141554)); t223689; });
(void)({ const double t223690 = 0.0; set(p_89429, NM(1529), Value(t223690), SITE(141555)); t223690; });
(void)({ const double t223691 = 0.0; set(self, NM(3391), Value(t223691), SITE(141556)); t223691; });
if (truthy(foul_89427)) {
{
(void)({ const Value t223692 = self; ({ const Value t223693[] = {Value(0.5), Value(1.0), listed({TX(13525), TX(13526), TX(964)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t223692, NM(3404), SITE(141557), t223693, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t223694 = 0.0; set(p_89429, NM(3393), Value(t223694), SITE(141558)); t223694; });
(void)({ const double t223695 = 0.0; set(p_89429, NM(3395), Value(t223695), SITE(141559)); t223695; });
bool close3_89433 = (!looseEqual(margin_89423, null) && (std::fabs(num(margin_89423)) < 0.12)); bool won_89434 = (!looseEqual(margin_89423, null) && less(margin_89423, Value(0.0), 1));
if (!looseEqual(margin_89423, null)) {
(void)({ const Value t223696 = (won_89434 ? add(get(p_89429, NM(1938), SITE(141560)), Value(1.0)) : Value(0.0)); set(p_89429, NM(1938), t223696, SITE(141561)); t223696; });
}
Value big3_89435 = ({ const Value t223697[] = {Value(({ double t223702 = ({ double t223701 = ({ double t223698 = (((truthy(record_89424) ? 0.55 : 0.0) + (close3_89433 ? 0.4 : 0.0)) + (won_89434 ? 0.25 : 0.0)); (t223698 + (num(L2_89430) * 0.3)); }); (t223701 + (truthy(({ const Value t223700 = ({ const Value t223699 = best2_89425; !truthy(t223699) ? t223699 : et_89426; }); !truthy(t223700) ? t223700 : Value(less(et_89426, Value((num(best2_89425) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t223702 + (num(get(n3_89428, NM(1373), SITE(141562))) * 0.1)); }))}; call(G.lim2_4138, undefined, t223697, uint32_t(1)); });
if (truthy(get(n3_89428, NM(1187), SITE(141563)))) {
return undefined;
}
if (truthy(get(n3_89428, NM(933), SITE(141564)))) {
{
(void)({ const Value t223703 = self; ({ const Value t223704[] = {Value(0.6), Value(2.0), TX(964), made(SHAPE(2135), {Value(0.3), Value(1.5)})}; invoke(t223703, NM(3404), SITE(141565), t223704, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_89428, NM(1395), SITE(141566)))) {
{
bool kept15_89436 = false;
for (Walk t223705(({ Arr* t223706 = array(1); spread(t223706, get(self, NM(1341), SITE(141567))); Value{t223706}; })); t223705.next();) { Value v_89437 = t223705.now();
if (equal(get(v_89437, NM(1995), SITE(141568)), TX(781))) {
{
(void)({ const Value t223707 = self; ({ const Value t223708[] = {v_89437, Value((kept15_89436 ? 0.5 : 0.95))}; invoke(t223707, NM(893), SITE(141569), t223708, uint32_t(2)); }); });
(void)(kept15_89436 = true);
}
}
}
}
} else {
(void)({ const Value t223709 = self; ({ const Value t223710[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t223709, NM(2006), SITE(141570), t223710, uint32_t(3)); }); });
}
if (truthy(({ const Value t223711 = get(n3_89428, NM(1857), SITE(141571)); !truthy(t223711) ? t223711 : Value(!truthy(record_89424)); }))) {
{
(void)({ const Value t223712 = self; ({ const Value t223713[] = {Value(2.0), listed({TX(964), TX(781)}), made(SHAPE(2130), {Value(0.5)})}; invoke(t223712, NM(2613), SITE(141572), t223713, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_89435, Value(0.75), 1)) {
{
(void)({ const double t223714 = 1.0; set(self, NM(3390), Value(t223714), SITE(141573)); t223714; });
(void)({ const Value t223715 = self; ({ const Value t223716[] = {Value(2.0), TX(781), made(SHAPE(2136), {big3_89435, Value((truthy(get(n3_89428, NM(1395), SITE(141574))) ? 0.0 : 1.0))})}; invoke(t223715, NM(2613), SITE(141575), t223716, uint32_t(3)); }); });
(void)({ const Value t223717 = self; ({ const Value t223718[] = {Value(0.75), Value(2.0), listed({TX(781), TX(964)}), made(SHAPE(2135), {big3_89435, Value((1.6 + (num(({ const Value t223719 = self; invoke(t223719, NM(1250), SITE(141576), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t223717, NM(3404), SITE(141577), t223718, uint32_t(4)); }); });
(void)({ const Value t223720 = self; ({ const Value t223721[] = {Value(0.7), Value(2.0), TX(13532), made(SHAPE(2132), {Value((2.6 + (1.6 * num(({ const Value t223722 = self; invoke(t223722, NM(1250), SITE(141578), nullptr, uint32_t(0)); })))))})}; invoke(t223720, NM(3404), SITE(141579), t223721, uint32_t(4)); }); });
(void)({ const Value t223723 = self; ({ const Value t223724[] = {Value((truthy(({ const Value t223725 = record_89424; truthy(t223725) ? t223725 : Value(close3_89433); })) ? 0.9 : 0.3)), Value(2.0), TX(13522), made(SHAPE(2132), {Value((7.0 + (2.5 * num(({ const Value t223726 = self; invoke(t223726, NM(1250), SITE(141580), nullptr, uint32_t(0)); })))))})}; invoke(t223723, NM(3404), SITE(141581), t223724, uint32_t(4)); }); });
(void)({ const Value t223727 = self; ({ const Value t223728[] = {Value((0.3 + (num(W8_89431) * 0.6))), Value(2.0), listed({TX(309), TX(1210), TX(13520), TX(13533)}), made(SHAPE(2132), {add(Value(1.2), ({ const Value t223729 = self; invoke(t223729, NM(1250), SITE(141582), nullptr, uint32_t(0)); }))})}; invoke(t223727, NM(3404), SITE(141583), t223728, uint32_t(4)); }); });
if (truthy(record_89424)) {
{
(void)({ const Value t223730 = self; ({ const Value t223731[] = {Value((num(W8_89431) * 0.8)), Value(2.0), listed({TX(309), TX(13533), TX(1210)}), made(SHAPE(2132), {Value((3.6 + (num(({ const Value t223732 = self; invoke(t223732, NM(1250), SITE(141584), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t223730, NM(3404), SITE(141585), t223731, uint32_t(4)); }); });
if ((({ Value t223733 = get(self, NM(311), SITE(141586)); (num(t223733) - num(get(p_89429, NM(3396), SITE(141587)))); }) > 4.0)) {
{
(void)({ const Value t223734 = get(self, NM(311), SITE(141588)); set(p_89429, NM(3396), t223734, SITE(141589)); t223734; });
(void)({ const Value t223735 = self; ({ const Value t223736[] = {Value((num(W8_89431) * 0.5)), Value(2.0), TX(13531), made(SHAPE(2134), {Value(7.0), Value(0.7)})}; invoke(t223735, NM(3404), SITE(141590), t223736, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_89435, Value(0.35), 1)) {
{
(void)({ const double t223737 = Jmax(num(get(self, NM(3390), SITE(141591))), 0.75); set(self, NM(3390), Value(t223737), SITE(141592)); t223737; });
(void)({ const Value t223738 = self; ({ const Value t223739[] = {Value(2.0), ((close3_89433 && !won_89434) ? listed({TX(781), TX(13521)}) : listed({TX(781), TX(781), TX(964)})), made(SHAPE(2130), {big3_89435})}; invoke(t223738, NM(2613), SITE(141593), t223739, uint32_t(3)); }); });
(void)({ const Value t223740 = self; ({ const Value t223741[] = {Value(0.4), Value(2.0), TX(964), made(SHAPE(2135), {Value((num(big3_89435) * 0.8)), Value(2.4)})}; invoke(t223740, NM(3404), SITE(141594), t223741, uint32_t(4)); }); });
if ((won_89434 || looseEqual(margin_89423, null))) {
(void)({ const Value t223742 = self; ({ const Value t223743[] = {Value(0.2), Value(2.0), TX(13532), made(SHAPE(2132), {Value((2.6 + (1.6 * num(({ const Value t223744 = self; invoke(t223744, NM(1250), SITE(141595), nullptr, uint32_t(0)); })))))})}; invoke(t223742, NM(3404), SITE(141596), t223743, uint32_t(4)); }); });
} else {
(void)({ const Value t223745 = self; ({ const Value t223746[] = {Value((close3_89433 ? 0.4 : 0.15)), Value(2.0), TX(13529), made(SHAPE(2132), {Value((2.6 + (1.4 * num(({ const Value t223747 = self; invoke(t223747, NM(1250), SITE(141597), nullptr, uint32_t(0)); })))))})}; invoke(t223745, NM(3404), SITE(141598), t223746, uint32_t(4)); }); });
}
(void)({ const Value t223748 = self; ({ const Value t223749[] = {Value((num(W8_89431) * 0.4)), Value(2.0), listed({TX(1210), TX(13520), TX(309)}), made(SHAPE(2132), {Value((1.0 + (num(({ const Value t223750 = self; invoke(t223750, NM(1250), SITE(141599), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t223748, NM(3404), SITE(141600), t223749, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t223751 = get(self, NM(3407), SITE(141601)); !truthy(t223751) ? t223751 : Value(less(I2_89432, Value(0.2), 1)); }))) {
{
(void)({ const Value t223752 = self; ({ const Value t223753[] = {Value(2.0), listed({TX(721), TX(781), TX(964)}), made(SHAPE(2130), {Value(0.4)})}; invoke(t223752, NM(2613), SITE(141602), t223753, uint32_t(3)); }); });
(void)({ const Value t223754 = self; ({ const Value t223755[] = {Value(0.4), Value(2.0), TX(964), made(SHAPE(2135), {Value(0.2), Value(2.0)})}; invoke(t223754, NM(3404), SITE(141603), t223755, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_89423, null) && less(margin_89423, Value((-0.8)), 0))) {
{
(void)({ const Value t223756 = self; ({ const Value t223757[] = {Value(0.6), Value(1.0), listed({TX(964), TX(13526), TX(964)}), made(SHAPE(2130), {Value(0.15)})}; invoke(t223756, NM(3404), SITE(141604), t223757, uint32_t(4)); }); });
(void)({ const Value t223758 = self; ({ const Value t223759[] = {Value(0.12), Value(1.0), TX(13529), made(SHAPE(2132), {Value(1.2)})}; invoke(t223758, NM(3404), SITE(141605), t223759, uint32_t(4)); }); });
}
} else {
if (won_89434) {
(void)({ const Value t223760 = self; ({ const Value t223761[] = {Value(2.0), listed({TX(964), TX(964), TX(781)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t223760, NM(2613), SITE(141606), t223761, uint32_t(3)); }); });
} else {
(void)({ const Value t223762 = self; ({ const Value t223763[] = {Value(0.7), Value(1.0), listed({TX(964), TX(964), TX(781)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t223762, NM(3404), SITE(141607), t223763, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// start 136504
Value w15440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89570 = c[0]; 
if (((less(get(self, NM(3391), SITE(142139)), Value(0.5), 1) && !truthy(get(p_89570, NM(3405), SITE(142140)))) && less(get(p_89570, NM(3417), SITE(142141)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2035), SITE(142142)), Value(0.5), 1) && less(get(p_89570, NM(3417), SITE(142143)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t224349 = equal(get(p_89570, NM(3417), SITE(142144)), Value(0.0)); !t224349 ? Value(t224349) : lengthOf(get(self, NM(1341), SITE(142145)), SITE(142146)); }))) {
return undefined;
}
if (truthy(({ const Value t224356 = ({ const Value t224353 = ({ const Value t224350 = get(get(self, NM(919), SITE(142147)), NM(1187), SITE(142148)); !truthy(t224350) ? t224350 : Value(!truthy(get(get(self, NM(919), SITE(142149)), NM(1950), SITE(142150)))); }); !truthy(t224353) ? t224353 : Value(!truthy(({ const Value t224351 = G.SAD_4132; ({ const Value t224352[] = {get(get(p_89570, NM(110), SITE(142151)), NM(1995), SITE(142152))}; invoke(t224351, NM(10), SITE(142153), t224352, uint32_t(1)); }); }))); }); !truthy(t224356) ? t224356 : Value(!truthy(({ const Value t224354 = listed({TX(13521), TX(13523)}); ({ const Value t224355[] = {get(get(p_89570, NM(110), SITE(142154)), NM(1995), SITE(142155))}; invoke(t224354, NM(249), SITE(142156), t224355, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t224360 = ({ const Value t224357 = get(get(p_89570, NM(110), SITE(142157)), NM(889), SITE(142158)); !truthy(t224357) ? t224357 : Value(less(get(p_89570, NM(3417), SITE(142159)), Value(3.0), 0)); }); !truthy(t224360) ? t224360 : ({ const Value t224358 = self; ({ const Value t224359[] = {get(p_89570, NM(110), SITE(142160))}; invoke(t224358, NM(3431), SITE(142161), t224359, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t224364 = ({ const Value t224362 = ({ const Value t224361 = get(self, NM(3432), SITE(142162)); truthy(t224361) ? t224361 : Value(array()); }); ({ const Value t224363[] = {Value(function(w15441, "", 1, {self}, 2))}; invoke(t224362, NM(4), SITE(142163), t224363, uint32_t(1)); }); }); set(self, NM(3432), t224364, SITE(142164)); t224364; });
if ((less(get(p_89570, NM(3417), SITE(142165)), Value(2.0), 0) && ({ Value t224366 = lengthOf(get(self, NM(3432), SITE(142166)), SITE(142167)); less(t224366, ({ Value t224365 = listed({Value(9.0), Value(13.0)}); element(t224365, get(p_89570, NM(3417), SITE(142168))); }), 3); }))) {
return undefined;
}
Value many4_89571 = element(({ Value t224367 = G.KIND12_4130; element(t224367, get(get(p_89570, NM(110), SITE(142169)), NM(1995), SITE(142170))); }), 3.0); Value out8_89572 = Value(array()); bool shock_89573 = less(get(p_89570, NM(3417), SITE(142171)), Value(2.0), 1); Value young_89574 = Value(function(w15442, "young", 1, {Value(shock_89573), self}, 2)); Value same_89575 = ({ const Value t224370 = ({ const Value t224368 = get(self, NM(1341), SITE(142172)); ({ const Value t224369[] = {Value(function(w15443, "", 1, {many4_89571}, 2))}; invoke(t224368, NM(4), SITE(142173), t224369, uint32_t(1)); }); }); ({ const Value t224371[] = {Value(function(w15444, "", 2, {}, 2))}; invoke(t224370, NM(21), SITE(142174), t224371, uint32_t(1)); }); });
if (truthy(many4_89571)) {
for (Walk t224372(same_89575); t224372.next();) { Value v2_89582 = t224372.now();
{
if (({ Value t224377 = ({ const Value t224373 = G.SAD_4132; ({ const Value t224374[] = {get(v2_89582, NM(1995), SITE(142175))}; invoke(t224373, NM(10), SITE(142176), t224374, uint32_t(1)); }); }); !equal(t224377, ({ const Value t224375 = G.SAD_4132; ({ const Value t224376[] = {get(get(p_89570, NM(110), SITE(142177)), NM(1995), SITE(142178))}; invoke(t224375, NM(10), SITE(142179), t224376, uint32_t(1)); }); })); })) {
(void)({ const Value t224378 = out8_89572; ({ const Value t224379[] = {listed({v2_89582, Value(0.6)})}; invoke(t224378, NM(5), SITE(142180), t224379, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_89570, NM(2443), SITE(142181))) && ({ Value t224380 = get(v2_89582, NM(3417), SITE(142182)); less(t224380, get(p_89570, NM(3417), SITE(142183)), 0); }))) {
(void)({ const Value t224381 = out8_89572; ({ const Value t224382[] = {listed({v2_89582, Value((({ Value t224383 = get(v2_89582, NM(1995), SITE(142184)); equal(t224383, get(get(p_89570, NM(110), SITE(142185)), NM(1995), SITE(142186))); }) ? 0.95 : 0.7))})}; invoke(t224381, NM(5), SITE(142187), t224382, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t224385 = ({ Value t224384 = lengthOf(same_89575, SITE(142188)); (num(t224384) - num(lengthOf(out8_89572, SITE(142189)))); }); (t224385 >= (truthy(many4_89571) ? 3.0 : 2.0)); })) {
{
Value v2_89583 = ({ const Value t224386 = same_89575; ({ const Value t224387[] = {Value(function(w15445, "", 1, {out8_89572}, 2))}; invoke(t224386, NM(332), SITE(142190), t224387, uint32_t(1)); }); });
if (({ Value t224388 = get(v2_89583, NM(3417), SITE(142191)); less(t224388, get(p_89570, NM(3417), SITE(142192)), 1); })) {
return undefined;
}
(void)({ const Value t224389 = out8_89572; ({ const Value t224390[] = {listed({v2_89583, Value(0.5)})}; invoke(t224389, NM(5), SITE(142193), t224390, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t224391 = out8_89572; ({ const Value t224392[] = {Value(function(w15447, "", 1, {young_89574}, 2))}; invoke(t224391, NM(8), SITE(142194), t224392, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t224395 = get(p_89570, NM(2443), SITE(142195)); truthy(t224395) ? t224395 : Value(less(({ const Value t224394 = add(({ const Value t224393 = get(p_89570, NM(1624), SITE(142196)); truthy(t224393) ? t224393 : Value(0.0); }), Value(1.0)); set(p_89570, NM(1624), t224394, SITE(142197)); t224394; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t224396 = add(get(self, NM(104), SITE(142198)), Value(0.7)); set(p_89570, NM(6), t224396, SITE(142199)); t224396; });
(void)({ const Value t224397 = get(self, NM(424), SITE(142200)); ({ const Value t224398[] = {p_89570}; invoke(t224397, NM(5), SITE(142201), t224398, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t224399(out8_89572); t224399.next();) { const Value t224400 = listOf(t224399.now()); Value v2_89587 = element(t224400, 0.0); Value f3_89588 = element(t224400, 1.0);
(void)({ const Value t224401 = self; ({ const Value t224402[] = {v2_89587, f3_89588}; invoke(t224401, NM(893), SITE(142202), t224402, uint32_t(2)); }); });
}
Value v_89576 = made(SHAPE(2145), {get(get(p_89570, NM(110), SITE(142203)), NM(1), SITE(142204)), get(get(p_89570, NM(110), SITE(142205)), NM(1995), SITE(142206)), get(p_89570, NM(3417), SITE(142207)), many4_89571, get(self, NM(104), SITE(142208)), ({ Value t224405 = get(self, NM(104), SITE(142209)); add(t224405, Value(({ double t224404 = ({ Value t224403 = get(get(p_89570, NM(110), SITE(142210)), NM(11), SITE(142211)); (num(t224403) / num(get(p_89570, NM(1569), SITE(142212)))); }); Jmin(t224404, num(get(p_89570, NM(894), SITE(142213)))); }))); }), p_89570});
(void)({ const Value t224406 = get(self, NM(1341), SITE(142214)); ({ const Value t224407[] = {v_89576}; invoke(t224406, NM(5), SITE(142215), t224407, uint32_t(1)); }); });
(void)({ const Value t224408 = get(self, NM(3432), SITE(142216)); ({ const Value t224409[] = {get(self, NM(104), SITE(142217))}; invoke(t224408, NM(5), SITE(142218), t224409, uint32_t(1)); }); });
(void)({ Value t224411 = get(self, NM(3388), SITE(142220)); Value t224412 = get(v_89576, NM(1), SITE(142221)); ({ const Value t224410 = get(self, NM(104), SITE(142219)); put(t224411, t224412, t224410); t224410; }); });
if (truthy(get(get(p_89570, NM(110), SITE(142222)), NM(889), SITE(142223)))) {
{
(void)({ const Value t224413 = get(self, NM(3389), SITE(142224)); ({ const Value t224414[] = {get(self, NM(104), SITE(142225))}; invoke(t224413, NM(5), SITE(142226), t224414, uint32_t(1)); }); });
(void)({ Value t224416 = get(self, NM(1939), SITE(142228)); Value t224417 = get(get(p_89570, NM(110), SITE(142229)), NM(947), SITE(142230)); ({ const Value t224415 = get(self, NM(104), SITE(142227)); put(t224416, t224417, t224415); t224415; }); });
}
}
(void)({ Value t224419; t224419 = ({ const Value t224420 = self; const Value t224421 = get(t224420, NM(1839), SITE(142231)); if (t224421.none()) goto L224418; ({ const Value t224422[] = {made(SHAPE(2146), {get(self, NM(104), SITE(142232)), get(self, NM(311), SITE(142233)), get(v_89576, NM(1), SITE(142234)), get(v_89576, NM(1995), SITE(142235)), get(v_89576, NM(3417), SITE(142236)), get(get(p_89570, NM(110), SITE(142237)), NM(160), SITE(142238)), get(get(p_89570, NM(110), SITE(142239)), NM(1022), SITE(142240)), Value(({ Value t224423 = get(v_89576, NM(484), SITE(142241)); (num(t224423) - num(get(v_89576, NM(80), SITE(142242)))); })), get(p_89570, NM(883), SITE(142243)), get(self, NM(2396), SITE(142244)), get(self, NM(3391), SITE(142245)), get(self, NM(2035), SITE(142246)), get(p_89570, NM(2443), SITE(142247)), get(get(p_89570, NM(110), SITE(142248)), NM(889), SITE(142249)), get(get(p_89570, NM(110), SITE(142250)), NM(947), SITE(142251)), get(p_89570, NM(718), SITE(142252)), get(p_89570, NM(312), SITE(142253))})}; call(t224421, t224420, t224422, uint32_t(1)); }); }); L224418: t224419; });
(void)({ const Value t224424 = self; ({ const Value t224425[] = {v_89576}; invoke(t224424, NM(2017), SITE(142254), t224425, uint32_t(1)); }); });
return undefined;
}
// function 136928
Value w15549(const Call& c) { (void)c;     Value e_89782 = c[0]; 
return Value((({ Value t225395 = ({ const Value t225391 = e_89782; ({ const Value t225392[] = {TX(2031), TX(13564), TX(40)}; invoke(t225391, NM(6), SITE(142982), t225392, uint32_t(3)); }); }); (num(t225395) * num(({ const Value t225393 = e_89782; ({ const Value t225394[] = {Value((-1.0)), Value(4.0)}; invoke(t225393, NM(357), SITE(142983), t225394, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136948
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value e_89801 = c[0]; 
return Value((({ double t225512 = ({ Value t225509 = ({ const Value t225506[] = {e_89801, TX(13569), TX(13570)}; call(G.at11_4146, undefined, t225506, uint32_t(3)); }); (num(t225509) * num(({ const Value t225507 = e_89801; ({ const Value t225508[] = {Value((-1.0)), Value(4.0)}; invoke(t225507, NM(357), SITE(143036), t225508, uint32_t(2)); }); }))); }); (t225512 * num((equal(get(e_89801, NM(355), SITE(143038)), TX(13570)) ? Value(0.7) : ({ const Value t225510 = e_89801; ({ const Value t225511[] = {Value(270.0), Value(110.0)}; invoke(t225510, NM(374), SITE(143037), t225511, uint32_t(2)); }); })))); }) * 0.9));
}
// function 136974
Value w15592(const Call& c) { (void)c;     Value e_89825 = c[0]; 
return Value((({ Value t225654 = ({ const Value t225649 = e_89825; ({ const Value t225650[] = {TX(3111), TX(175), TX(40)}; invoke(t225649, NM(6), SITE(143107), t225650, uint32_t(3)); }); }); (num(t225654) * num(({ Value t225653 = ({ const Value t225651 = e_89825; ({ const Value t225652[] = {Value((-3.0)), Value(2.0)}; invoke(t225651, NM(357), SITE(143108), t225652, uint32_t(2)); }); }); add(t225653, Value((0.08 * num(get(e_89825, NM(300), SITE(143109)))))); }))); }) * 0.8));
}
// function 137096
Value w15699(const Call& c) { (void)c;     Value e_89935 = c[0]; 
return Value(1.0);
}
// function 137271
Value w15818(const Call& c) { (void)c;     Value e_90059 = c[0]; 
return Value((({ Value t227115 = ({ const Value t227111 = e_90059; ({ const Value t227112[] = {TX(192)}; invoke(t227111, NM(6), SITE(143838), t227112, uint32_t(1)); }); }); (num(t227115) * num(({ const Value t227113 = e_90059; ({ const Value t227114[] = {Value((-3.0)), Value(1.0)}; invoke(t227113, NM(357), SITE(143839), t227114, uint32_t(2)); }); }))); }) * 1.6));
}
// wave 137393
Value w15869(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_90120 = c.fn->held_()[0];  Value p_90136 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t227573[] = {({ const Value t227574[] = {Value(77.0), Value(3.0), Value((num(get(S37_90120, NM(104), SITE(144129))) / num(p_90136)))}; call(G.noise_30, undefined, t227574, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4166, undefined, t227573, uint32_t(3)); })))));
}
// drone 137818
Value w15925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_90358 = c[0]; Value k_90359 = c[1]; Value x_90360 = c[2]; Value z_90361 = c[3]; Value L2_90362 = c[4]; Value t228364 = c[5]; if (t228364.undef()) t228364 = Value(1.0); Value on13_90363 = t228364; Value t228365 = c[6]; if (t228365.undef()) t228365 = Value(object()); Value more7_90364 = t228365; 
Value T4_90365 = (equal(k_90359, TX(3526)) ? listed({TX(3526)}) : ({ const Value t228366 = self; ({ const Value t228367[] = {k_90359}; invoke(t228366, NM(3502), SITE(144881), t228367, uint32_t(1)); }); }));
if ((less(on13_90363, Value(0.02), 2) || !truthy(lengthOf(T4_90365, SITE(144882))))) {
return ({ ({ const Value t228368 = get(self, NM(3476), SITE(144883)); ({ const Value t228369[] = {id_90358}; invoke(t228368, NM(476), SITE(144884), t228369, uint32_t(1)); }); }); undefined; });
}
double spl_90366 = ({ Value t228374 = ({ const Value t228370 = get(more7_90364, NM(38), SITE(144885)); !t228370.none() ? t228370 : Value(99.0); }); Jmin(num(t228374), num(add(({ const Value t228371 = self; ({ const Value t228372[] = {L2_90362, x_90360, z_90361, ({ const Value t228373 = get(more7_90364, NM(167), SITE(144886)); truthy(t228373) ? t228373 : Value(6.0); })}; invoke(t228371, NM(3501), SITE(144887), t228372, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_90363))))))); });
if ((spl_90366 < 17.0)) {
return ({ ({ const Value t228375 = get(self, NM(3476), SITE(144888)); ({ const Value t228376[] = {id_90358}; invoke(t228375, NM(476), SITE(144889), t228376, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t228377 = get(self, NM(1106), SITE(144890)); ({ const Value t228378[] = {id_90358}; invoke(t228377, NM(437), SITE(144891), t228378, uint32_t(1)); }); });
Value d_90367 = ({ const Value t228379 = get(self, NM(3476), SITE(144892)); ({ const Value t228380[] = {id_90358}; invoke(t228379, NM(159), SITE(144893), t228380, uint32_t(1)); }); });
if (truthy(d_90367)) {
(void)({ const Value t228381 = global(NM(2), SITE(144894)); ({ const Value t228382[] = {d_90367, made(SHAPE(2171), {x_90360, z_90361, Value(spl_90366), ({ const Value t228383 = get(more7_90364, NM(2400), SITE(144895)); truthy(t228383) ? t228383 : Value(0.0); }), ({ const Value t228384 = get(more7_90364, NM(271), SITE(144896)); truthy(t228384) ? t228384 : Value(0.0); })})}; invoke(t228381, NM(406), SITE(144897), t228382, uint32_t(2)); }); });
} else {
(void)({ const Value t228385 = get(self, NM(3476), SITE(144898)); ({ const Value t228386[] = {id_90358, made(SHAPE(2172), {id_90358, element(T4_90365, ({ double t228389 = double(i32(({ Value t228388 = ({ const Value t228387[] = {Value(double(i32(Jround(num(x_90360))) & i32(65535.0))), Value(48.0)}; call(G.hash_29, undefined, t228387, uint32_t(2)); }); (num(t228388) * num(lengthOf(T4_90365, SITE(144899)))); })) | i32(0.0)); Jmod(t228389, num(lengthOf(T4_90365, SITE(144900)))); })), x_90360, z_90361, ({ const Value t228390 = get(more7_90364, NM(167), SITE(144901)); truthy(t228390) ? t228390 : Value(6.0); }), Value(spl_90366), ({ const Value t228391 = get(more7_90364, NM(2400), SITE(144902)); truthy(t228391) ? t228391 : Value(0.0); }), ({ const Value t228392 = get(more7_90364, NM(271), SITE(144903)); truthy(t228392) ? t228392 : Value(0.0); }), ({ const Value t228393 = get(more7_90364, NM(1569), SITE(144904)); truthy(t228393) ? t228393 : Value(1.0); }), ({ const Value t228394 = get(more7_90364, NM(256), SITE(144905)); truthy(t228394) ? t228394 : Value(0.0); })})}; invoke(t228385, NM(162), SITE(144906), t228386, uint32_t(2)); }); });
}
return undefined;
}
// fetch 138528
Value w16003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_90650 = c[0]; 
Value b_90651 = ({ const Value t229494 = get(self, NM(2778), SITE(145970)); ({ const Value t229495[] = {id_90650}; invoke(t229494, NM(159), SITE(145971), t229495, uint32_t(1)); }); });
if (truthy(b_90651)) {
{
(void)({ const Value t229496 = get(self, NM(2778), SITE(145972)); ({ const Value t229497[] = {id_90650}; invoke(t229496, NM(476), SITE(145973), t229497, uint32_t(1)); }); });
(void)({ const Value t229498 = get(self, NM(2778), SITE(145974)); ({ const Value t229499[] = {id_90650, b_90651}; invoke(t229498, NM(162), SITE(145975), t229499, uint32_t(2)); }); });
return b_90651;
}
}
(void)(b_90651 = ({ const Value t229506 = ({ const Value t229504 = ({ const Value t229502 = ({ const Value t229500[] = {({ const Value t229501[] = {glue({TX(13664), id_90650, TX(13542)}), TX(12880)}; construct(global(NM(3064), SITE(145977)), t229501, uint32_t(2)); })}; call(global(NM(1189), SITE(145976)), undefined, t229500, uint32_t(1)); }); ({ const Value t229503[] = {Value(function(w16004, "", 1, {}, 2))}; invoke(t229502, NM(1200), SITE(145978), t229503, uint32_t(1)); }); }); ({ const Value t229505[] = {Value(function(w16005, "", 0, {}, 2))}; invoke(t229504, NM(2346), SITE(145979), t229505, uint32_t(1)); }); }); ({ const Value t229507[] = {Value(function(w16006, "", 1, {id_90650, self}, 2))}; invoke(t229506, NM(1200), SITE(145980), t229507, uint32_t(1)); }); }));
(void)({ const Value t229508 = get(self, NM(2778), SITE(145981)); ({ const Value t229509[] = {id_90650, b_90651}; invoke(t229508, NM(162), SITE(145982), t229509, uint32_t(2)); }); });
if (less(get(get(self, NM(2778), SITE(145983)), NM(160), SITE(145984)), Value(90.0), 1)) {
(void)({ const Value t229510 = get(self, NM(2778), SITE(145985)); ({ const Value t229511[] = {get(({ const Value t229513 = ({ const Value t229512 = get(self, NM(2778), SITE(145986)); invoke(t229512, NM(421), SITE(145987), nullptr, uint32_t(0)); }); invoke(t229513, NM(474), SITE(145988), nullptr, uint32_t(0)); }), NM(475), SITE(145989))}; invoke(t229510, NM(476), SITE(145990), t229511, uint32_t(1)); }); });
}
return b_90651;
}
// function 138535
Value w16005(const Call& c) { (void)c;      
return null;
}
// function 141378
Value w16306(const Call& c) { (void)c;     Value p_92130 = c[0]; Value q2_92131 = c[1]; 
return Value(({ Value t233647 = get(p_92130, NM(64), SITE(149732)); (num(t233647) - num(get(q2_92131, NM(64), SITE(149733)))); }));
}
// function 141815
Value w16328(const Call& c) { (void)c;     Value n3_92271 = c[0]; 
return (equal(n3_92271, TX(13749)) ? TX(13748) : n3_92271);
}
// end 141981
Value w16345(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* at14_92304 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_92305 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_92308 = c[0]; 
if (truthy(({ const Value t234260 = at14_92304->v; !truthy(t234260) ? t234260 : Value(({ Value t234259 = get(e_92308, NM(2252), SITE(150374)); equal(t234259, get(at14_92304->v, NM(1), SITE(150375))); })); }))) {
{
if ((!truthy(get(at14_92304->v, NM(1685), SITE(150376))) && (({ Value t234262 = ({ const Value t234261 = global(NM(1009), SITE(150377)); invoke(t234261, NM(919), SITE(150378), nullptr, uint32_t(0)); }); (num(t234262) - num(get(at14_92304->v, NM(104), SITE(150379)))); }) < 300.0))) {
{
Value n3_92309 = ({ const Value t234263 = global(NM(1009), SITE(150380)); invoke(t234263, NM(919), SITE(150381), nullptr, uint32_t(0)); });
if (((num(n3_92309) - num(tap_92305->v)) < 350.0)) {
{
(void)({ const double t234264 = Jmod(num(add(get(self, NM(1078), SITE(150382)), Value(1.0))), 3.0); set(self, NM(1078), Value(t234264), SITE(150383)); t234264; });
(void)(tap_92305->v = Value(0.0));
}
} else {
(void)(tap_92305->v = n3_92309);
}
}
}
(void)(at14_92304->v = null);
}
}
return undefined;
}
// faultCost 143959
Value w16520(const Call& c) { Globals& G = *now_; (void)c;     Value x_92878 = c[0]; Value b_92879 = c[1]; 
return Value(({ double t236027 = ({ Value t236023 = get(({ Value t236020 = G.FAULTS_4360; element(t236020, get(x_92878, NM(166), SITE(152249))); }), NM(505), SITE(152250)); (num(t236023) * num(({ const Value t236022 = element(b_92879, get(({ Value t236021 = G.FAULTS_4360; element(t236021, get(x_92878, NM(166), SITE(152251))); }), NM(1736), SITE(152252))); truthy(t236022) ? t236022 : Value(0.0); }))); }); (t236027 * num((truthy(({ const Value t236025 = G.ONCE2_4363; ({ const Value t236026[] = {get(x_92878, NM(166), SITE(152253))}; invoke(t236025, NM(249), SITE(152254), t236026, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t236024[] = {x_92878}; call(G.grown_4362, undefined, t236024, uint32_t(1)); })))); }));
}
// note 144045
Value w16531(const Call& c) { (void)c;     Value s2_92893 = c[0]; Value text2_92894 = c[1]; Value t236053 = c[2]; if (t236053.undef()) t236053 = TX(26); Value tone3_92895 = t236053; 
(void)({ const Value t236054 = get(s2_92893, NM(1936), SITE(152276)); ({ const Value t236055[] = {made(SHAPE(2298), {get(s2_92893, NM(374), SITE(152277)), get(s2_92893, NM(1826), SITE(152278)), text2_92894, tone3_92895})}; invoke(t236054, NM(5), SITE(152279), t236055, uint32_t(1)); }); });
if (less(lengthOf(get(s2_92893, NM(1936), SITE(152280)), SITE(152281)), Value(900.0), 1)) {
(void)({ const Value t236056 = get(s2_92893, NM(1936), SITE(152282)); invoke(t236056, NM(208), SITE(152283), nullptr, uint32_t(0)); });
}
return undefined;
}
// shiftPay 144173
Value w16566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92969 = c[0]; 
return Value(({ double t236186 = G.SHIFT_4382; (t236186 + (5.0 * Jround((num(get(s2_92969, NM(18), SITE(152386))) * 0.3)))); }));
}
// function 144175
Value w16569(const Call& c) { (void)c;   const Value id_92972 = c.fn->held_()[0];  Value c2_92973 = c[0]; 
return Value(({ Value t236191 = get(c2_92973, NM(1), SITE(152391)); equal(t236191, Value(num(id_92972))); }));
}
// part 145126
Value w16757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93278 = c[0]; Value id_93279 = c[1]; Value k_93280 = c[2]; 
(void)({ const Value t237033[] = {s2_93278}; call(G.free2_4494, undefined, t237033, uint32_t(1)); });
(void)({ const Value t237034[] = {Value(!truthy(({ Value t237036; t237036 = ({ const Value t237038 = ({ const Value t237037[] = {s2_93278, id_93279}; call(G.own7_4430, undefined, t237037, uint32_t(2)); }); if (t237038.none()) goto L237035; get(t237038, NM(1855), SITE(153014)); }); L237035: t237036; }))), TX(14043)}; call(G.need2_4493, undefined, t237034, uint32_t(2)); });
Value c2_93281 = ({ const Value t237039[] = {s2_93278, id_93279}; call(G.own7_4430, undefined, t237039, uint32_t(2)); }); Value p_93282 = ({ const Value t237040 = element(G.PARTS2_4498, k_93280); ({ const Value t237041[] = {({ Value t237043; t237043 = ({ const Value t237044 = c2_93281; if (t237044.none()) goto L237042; get(t237044, NM(92), SITE(153015)); }); L237042: t237043; })}; invoke(t237040, NM(457), SITE(153016), t237041, uint32_t(1)); }); });
(void)({ const Value t237045[] = {({ const Value t237049 = ({ const Value t237046 = c2_93281; !truthy(t237046) ? t237046 : Value(!truthy(element(get(c2_93281, NM(511), SITE(153017)), k_93280))); }); !truthy(t237049) ? t237049 : ({ const Value t237047 = element(G.PARTS2_4498, k_93280); ({ const Value t237048[] = {get(c2_93281, NM(92), SITE(153018))}; invoke(t237047, NM(2598), SITE(153019), t237048, uint32_t(1)); }); }); }), TX(14029)}; call(G.need2_4493, undefined, t237045, uint32_t(2)); });
(void)({ const Value t237050[] = {s2_93278, p_93282}; call(G.cash_4496, undefined, t237050, uint32_t(2)); });
(void)f4660(s2_93278, Value((-num(p_93282))), TX(2767));
(void)({ const double t237051 = 1.0; put(get(c2_93281, NM(511), SITE(153020)), k_93280, Value(t237051)); t237051; });
if (equal(k_93280, TX(4263))) {
(void)({ const double t237052 = 5.0; set(c2_93281, NM(654), Value(t237052), SITE(153021)); t237052; });
}
return undefined;
}
// no 145494
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93377 = c[0]; Value k_93378 = c[1]; 
(void)({ const Value t237556[] = {s2_93377}; call(G.free2_4494, undefined, t237556, uint32_t(1)); });
Value g_93379 = ({ Value t237557 = get(s2_93377, NM(1861), SITE(153393)); element(t237557, num(k_93378)); });
(void)({ const Value t237558[] = {g_93379, TX(14132)}; call(G.need2_4493, undefined, t237558, uint32_t(2)); });
(void)({ const Value t237559 = get(s2_93377, NM(1861), SITE(153394)); ({ const Value t237560[] = {Value(num(k_93378)), Value(1.0)}; invoke(t237559, NM(292), SITE(153395), t237560, uint32_t(2)); }); });
if (less(get(({ Value t237561 = get(s2_93377, NM(1877), SITE(153396)); element(t237561, get(g_93379, NM(1718), SITE(153397))); }), NM(1944), SITE(153398)), Value(2.0), 1)) {
(void)({ const Value t237562 = ({ Value t237566 = get(s2_93377, NM(1877), SITE(153399)); element(t237566, get(g_93379, NM(1718), SITE(153400))); }); const Value t237564 = get(t237562, NM(1944), SITE(153401)); const Value t237565 = add(t237564, Value(1.0)); set(t237562, NM(1944), t237565, SITE(153402)); t237565; });
}
return undefined;
}
// function 146742
Value w16911(const Call& c) { (void)c;   const Value look7_93621 = c.fn->held_()[0];  const Value t238421 = listOf(c[0]); Value k_93639 = element(t238421, 0.0); Value n3_93640 = element(t238421, 1.0); 
return listed({n3_93640, ({ const Value t238422 = look7_93621; ({ const Value t238423[] = {Value(function(w16912, "", 1, {k_93639}, 2))}; invoke(t238422, NM(8), SITE(154323), t238423, uint32_t(1)); }); })});
}
// function 146764
Value w16935(const Call& c) { (void)c;     Value x_93684 = c[0]; 
return get(x_93684, NM(1800), SITE(154631));
}
// first 147096
Value w17039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_93892 = c[0]; 
Value d_93893 = ({ const Value t239444 = self; ({ const Value t239445[] = {run9_93892}; invoke(t239444, NM(835), SITE(155487), t239445, uint32_t(1)); }); });
return ((std::fabs(num(d_93893)) < 0.05) ? TX(26) : (less(d_93893, Value(0.0), 1) ? glue({TX(14617), ({ const Value t239446 = d_93893; ({ const Value t239447[] = {Value(2.0)}; invoke(t239446, NM(157), SITE(155488), t239447, uint32_t(1)); }); }), TX(14618)}) : glue({TX(14619), ({ const Value t239448 = Value((-num(d_93893))); ({ const Value t239449[] = {Value(2.0)}; invoke(t239448, NM(157), SITE(155489), t239449, uint32_t(1)); }); }), TX(14618)})));
}
// function 147758
Value w17087(const Call& c) { (void)c;     Value c2_94001 = c[0]; 
return ({ const Value t239700 = c2_94001; ({ const Value t239701[] = {TX(3537), Value(function(w17088, "", 1, {c2_94001}, 2))}; invoke(t239700, NM(2107), SITE(155818), t239701, uint32_t(2)); }); });
}
// HALF 148413
Value w17193(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF4_4642);
}
// function 149573
Value w17369(const Call& c) { (void)c;   const Value P14_94689 = c.fn->held_()[0]; const Value t_94692 = c.fn->held_()[1];  Value p_94693 = c[0]; 
return ({ const Value t241421 = p_94693; ({ const Value t241422[] = {add(get(P14_94689, NM(426), SITE(157221)), Value(0.36)), Value(1.5), Value(function(w17370, "", 1, {t_94692}, 2))}; invoke(t241421, NM(410), SITE(157222), t241422, uint32_t(3)); }); });
}
// rng4 149677
Value w17429(const Call& c) { (void)c;     Box* s2_94726 = box(c[0]); 
return Value(function(w17430, "", 0, {Value(reinterpret_cast<uint64_t>(s2_94726), 0)}, 2));
}
// dim10 150744
Value f17508(Value c2_94939, Value d_94935) { Globals& G = *now_; 
return ({ const Value t242185[] = {({ const Value t242186 = c2_94939; ({ const Value t242187[] = {Value(function(w17509, "", 1, {d_94935}, 2))}; invoke(t242186, NM(41), SITE(157778), t242187, uint32_t(1)); }); })}; call(G.css10_4709, undefined, t242185, uint32_t(1)); });
}
// function 151389
Value w17632(const Call& c) { (void)c;     Value p4_95234 = c[0]; 
(void)({ const Value t243089 = p4_95234; ({ const Value t243090[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(15040)}; invoke(t243089, NM(108), SITE(158398), t243090, uint32_t(5)); }); });
for (Walk t243091(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t243091.next();) { const Value t243092 = listOf(t243091.now()); Value a2_95235 = element(t243092, 0.0); Value b_95236 = element(t243092, 1.0);
(void)({ const Value t243093 = p4_95234; ({ const Value t243094[] = {a2_95235, b_95236, Value(0.018), TX(1643)}; invoke(t243093, NM(94), SITE(158399), t243094, uint32_t(4)); }); });
}
(void)({ const Value t243095 = p4_95234; ({ const Value t243096[] = {TX(4190), Value(0.0), Value(0.12), Value(0.04), TX(1692)}; invoke(t243095, NM(104), SITE(158400), t243096, uint32_t(5)); }); });
return undefined;
}
// loader 151644
Value w17670(const Call& c) { Globals& G = *now_; (void)c;     Value p_95363 = c[0]; Value t_95364 = c[1]; Value u_95365 = c[2]; Value load_95366 = c[3]; Value t243426 = c[4]; if (t243426.undef()) t243426 = Value(function(w17671, "what", 1, {}, 2)); Value what_95367 = t243426; 
double hy2_95369 = (0.5 + (num(u_95365) * 1.5)); Value lamp8_95370 = TX(6653);
(void)({ const Value t243427 = p_95363; ({ const Value t243428[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t243427, NM(289), SITE(158616), t243428, uint32_t(3)); }); });
(void)({ const Value t243429 = p_95363; ({ const Value t243430[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_95369 + 0.22))})}), TX(15088), Value(0.13)}; invoke(t243429, NM(223), SITE(158617), t243430, uint32_t(3)); }); });
(void)({ const Value t243431 = p_95363; ({ const Value t243432[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t243433[] = {Value(1.15), Value((hy2_95369 + 0.22)), Value(0.5)}; call(G.mix25_4768, undefined, t243433, uint32_t(3)); })) - 0.06))})}), TX(3908), Value(0.07)}; invoke(t243431, NM(223), SITE(158618), t243432, uint32_t(3)); }); });
(void)({ const Value t243434 = p_95363; ({ const Value t243435[] = {Value((-1.5)), Value((hy2_95369 + 0.1)), Value(0.32), Value(0.3), TX(15089)}; invoke(t243434, NM(108), SITE(158619), t243435, uint32_t(5)); }); });
for (Walk t243436(listed({Value(0.0)})); t243436.next();) { Value a2_95371 = t243436.now();
(void)({ const Value t243437 = p_95363; ({ const Value t243438[] = {listed({listed({Value((-1.45)), Value((hy2_95369 + 0.1))}), listed({Value((-2.35)), Value((hy2_95369 + 0.02))}), listed({Value((-2.35)), Value((hy2_95369 - 0.03))}), listed({Value((-1.45)), Value((hy2_95369 - 0.03))})}), TX(1618)}; invoke(t243437, NM(584), SITE(158620), t243438, uint32_t(2)); }); });
}
if (truthy(load_95366)) {
(void)({ const Value t243439 = p_95363; ({ const Value t243440[] = {Value((-1.95)), Value((hy2_95369 - 0.02)), Value(function(w17672, "", 1, {what_95367, t_95364}, 2))}; invoke(t243439, NM(410), SITE(158621), t243440, uint32_t(3)); }); });
}
(void)({ const Value t243441 = p_95363; ({ const Value t243442[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(15090), G.INK14_4772, Value(0.06)}; invoke(t243441, NM(108), SITE(158622), t243442, uint32_t(7)); }); });
(void)({ const Value t243443 = p_95363; ({ const Value t243444[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(204), Value(0.07)}; invoke(t243443, NM(108), SITE(158623), t243444, uint32_t(7)); }); });
(void)({ const Value t243445 = p_95363; ({ const Value t243446[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(15091), G.INK14_4772, Value(0.02)}; invoke(t243445, NM(584), SITE(158624), t243446, uint32_t(4)); }); });
(void)({ const Value t243447 = p_95363; ({ const Value t243448[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(15090), G.INK14_4772, Value(0.03)}; invoke(t243447, NM(108), SITE(158625), t243448, uint32_t(7)); }); });
(void)({ const Value t243449 = p_95363; ({ const Value t243450[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(204), Value(0.06)}; invoke(t243449, NM(223), SITE(158626), t243450, uint32_t(3)); }); });
(void)({ const Value t243451 = p_95363; ({ const Value t243452[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_95370}; invoke(t243451, NM(94), SITE(158627), t243452, uint32_t(4)); }); });
(void)({ const Value t243453 = p_95363; ({ const Value t243454[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t243453, NM(288), SITE(158628), t243454, uint32_t(5)); }); });
for (Walk t243455(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t243455.next();) { const Value t243456 = listOf(t243455.now()); Value x_95374 = element(t243456, 0.0); Value r_95375 = element(t243456, 1.0);
(void)({ const Value t243457 = p_95363; ({ const Value t243458[] = {x_95374, r_95375, Value(function(w17674, "", 1, {r_95375, t_95364}, 2))}; invoke(t243457, NM(410), SITE(158629), t243458, uint32_t(3)); }); });
}
return undefined;
}
// screen4 151679
Value w17676(const Call& c) { Globals& G = *now_; (void)c;     Value G15_95392 = c[0]; 
return ({ const Value t243496 = G.screens_4790; const Value t243497 = get(G15_95392, NM(92), SITE(158642)); Value t243495 = element(t243496, t243497); if (!truthy(t243495)) { t243495 = ({ const Value t243498 = Value(function(w17677, "", 0, {G15_95392}, 2)); call(t243498, undefined, nullptr, uint32_t(0)); }); put(t243496, t243497, t243495); } t243495; });
}
// about 153163
Value w17773(const Call& c) { Globals& G = *now_; (void)c;     Value who4_95632 = c[0]; Value when_95633 = c[1]; 
return ({ const Value t243883 = ({ const Value t243881 = G.LINES6_4851; ({ const Value t243882[] = {Value(function(w17774, "", 1, {who4_95632, when_95633}, 2))}; invoke(t243881, NM(4), SITE(158884), t243882, uint32_t(1)); }); }); ({ const Value t243884[] = {Value(function(w17775, "", 1, {}, 2))}; invoke(t243883, NM(41), SITE(158885), t243884, uint32_t(1)); }); });
}
// on9 153177
Value w17777(const Call& c) { (void)c;     Value t_95639 = c[0]; Value a2_95640 = c[1]; Value b_95641 = c[2]; 
return Value((less(t_95639, a2_95640, 3) && less(t_95639, b_95641, 0)));
}
// function 153262
Value w17797(const Call& c) { (void)c;   const double a2_95679 = num(c.fn->held_()[0]);  Value p_95693 = c[0]; 
return ({ const Value t244004 = p_95693; ({ const Value t244005[] = {Value((a2_95679 - 0.7)), Value(0.0), Value(function(w17798, "", 1, {}, 2))}; invoke(t244004, NM(410), SITE(158976), t244005, uint32_t(3)); }); });
}
// function 153433
Value w17854(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95848 = c[0]; 
const Value t244392 = c2_95848; needObject(t244392); Value P14_95849 = get(t244392, NM(614), SITE(159292)); Value k_95850 = ({ const Value t244393[] = {TX(934), Value((num(get(P14_95849, NM(37), SITE(159293))) - 0.5))}; construct(G.Way2_4614, t244393, uint32_t(2)); }); Value h4_95851 = ({ const Value t244394[] = {TX(2732), get(P14_95849, NM(426), SITE(159294))}; construct(G.Way2_4614, t244394, uint32_t(2)); }); double a2_95852 = (num(get(P14_95849, NM(426), SITE(159295))) - 1.1);
(void)({ const Value t244397 = ({ const Value t244395 = k_95850; ({ const Value t244396[] = {Value(Jmin(a2_95852, num(get(P14_95849, NM(3760), SITE(159296))))), Value(1.25), made(SHAPE(2440), {TX(242), TX(15149), made(SHAPE(79), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t244395, NM(898), SITE(159297), t244396, uint32_t(3)); }); }); ({ const Value t244398[] = {Value(1.0)}; invoke(t244397, NM(625), SITE(159298), t244398, uint32_t(1)); }); });
Value t0_95853 = get(k_95850, NM(104), SITE(159299));
(void)({ const Value t244403 = ({ const Value t244401 = ({ const Value t244399 = k_95850; ({ const Value t244400[] = {TX(909), Value(5.0), made(SHAPE(101), {TX(242), TX(15149)})}; invoke(t244399, NM(902), SITE(159300), t244400, uint32_t(3)); }); }); ({ const Value t244402[] = {Value((num(get(P14_95849, NM(37), SITE(159301))) - 0.5)), Value(1.3), made(SHAPE(2440), {TX(242), TX(15149), made(SHAPE(79), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t244401, NM(898), SITE(159302), t244402, uint32_t(3)); }); }); ({ const Value t244404[] = {Value(1.0)}; invoke(t244403, NM(65), SITE(159303), t244404, uint32_t(1)); }); });
(void)({ const Value t244411 = ({ const Value t244409 = ({ const Value t244407 = ({ const Value t244405 = h4_95851; ({ const Value t244406[] = {Value((num(t0_95853) - 0.3))}; invoke(t244405, NM(915), SITE(159304), t244406, uint32_t(1)); }); }); ({ const Value t244408[] = {Value((-1.0))}; invoke(t244407, NM(625), SITE(159305), t244408, uint32_t(1)); }); }); ({ const Value t244410[] = {TX(931), Value(5.2)}; invoke(t244409, NM(902), SITE(159306), t244410, uint32_t(2)); }); }); invoke(t244411, NM(65), SITE(159307), nullptr, uint32_t(0)); });
return made(SHAPE(2443), {get(k_95850, NM(104), SITE(159308)), listed({listed({add(t0_95853, Value(0.1)), TX(934), TX(15150)}), listed({add(t0_95853, Value(3.0)), TX(2732), TX(15151)})}), Value(array()), TX(15152), Value(function(w17855, "at", 1, {h4_95851, k_95850}, 2))});
}
// function 154569
Value w18027(const Call& c) { (void)c;   Box* X_96284 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_96285 = c.fn->held_()[1];  Value q2_96288 = c[0]; 
double dx_96289 = ({ double t245950 = ({ Value t245947 = get(q2_96288, NM(0), SITE(160757)); (num(t245947) - num(X_96284->v)); }); Jmax(Jmax(t245950, 0.0), ({ double t245949 = ({ Value t245948 = X_96284->v; (num(t245948) - num(get(q2_96288, NM(0), SITE(160758)))); }); (t245949 - num(get(q2_96288, NM(30), SITE(160759)))); })); }); double dy_96290 = ({ double t245952 = (num(get(q2_96288, NM(33), SITE(160760))) - num(Y_96285)); Jmax(Jmax(t245952, 0.0), ({ double t245951 = (num(Y_96285) - num(get(q2_96288, NM(33), SITE(160761)))); (t245951 - num(get(q2_96288, NM(167), SITE(160762)))); })); });
return listed({Value(((Jhypot(dx_96289, dy_96290) * 40.0) + std::sqrt(({ Value t245953 = get(q2_96288, NM(30), SITE(160763)); (num(t245953) * num(get(q2_96288, NM(167), SITE(160764)))); })))), q2_96288, Value(Jhypot(dx_96289, dy_96290))});
}
// function 154746
Value w18059(const Call& c) { Globals& G = *now_; (void)c;   const double up6_96361 = num(c.fn->held_()[0]); const Value G15_96353 = c.fn->held_()[1];  Value p3_96409 = c[0]; 
return ({ const Value t246446[] = {p3_96409, add(Value(up6_96361), get(G15_96353, NM(508), SITE(161228)))}; call(G.boxstand_1346, undefined, t246446, uint32_t(2)); });
}
// play 155032
Value w18122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_96577 = c[0]; Value id_96578 = c[1]; Value room7_96579 = c[2]; Value act5_96580 = c[3]; Value o_96581 = c[4]; 
return ({ const Value t246880 = global(NM(2), SITE(161682)); ({ const Value t246881[] = {Value(function(w18123, "", 0, {room7_96579, next3_96577, id_96578, act5_96580, o_96581, self}, 2)), made(SHAPE(2518), {Value(num(id_96578)), room7_96579, act5_96580, o_96581})}; invoke(t246880, NM(406), SITE(161683), t246881, uint32_t(2)); }); });
}
// back 155254
Value w18157(const Call& c) { (void)c;     Value p_96675 = c[0]; Value P14_96676 = c[1]; 
return ({ const Value t247122 = p_96675; ({ const Value t247123[] = {add(get(P14_96676, NM(108), SITE(161901)), Value(0.15)), Value(0.02), Value(function(w18158, "", 1, {}, 2))}; invoke(t247122, NM(410), SITE(161902), t247123, uint32_t(3)); }); });
}
// play 155621
Value w18217(const Call& c) { (void)c;   const Value d_96818 = c.fn->held_()[0];  Value c2_96819 = c[0]; 
return f5613(c2_96819, d_96818);
}
// cam 156065
Value w18281(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97045 = c[0]; 
return made(SHAPE(191), {Value((0.62 + (0.1 * std::sin((num(get(c2_97045, NM(809), SITE(162430))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t247910[] = {get(c2_97045, NM(104), SITE(162431)), Value(4.2), Value(9.0)}; call(G.st_4971, undefined, t247910, uint32_t(3)); })))))});
}
// lit 156310
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97211 = c[0]; 
return ({ const Value t248318[] = {get(c2_97211, NM(104), SITE(162644)), Value(G.SIGN2_5006), Value((G.SIGN2_5006 + 0.3))}; call(G.st_4971, undefined, t248318, uint32_t(3)); });
}
// function 156819
Value w18378(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_97407 = c.fn->held_()[0];   
return Value((num(at14_97407) - num(get(self, NM(104), SITE(163212)))));
}
// heapOf 157511
Value w18467(const Call& c) { Globals& G = *now_; (void)c;     Value v_97887 = c[0]; 
double n3_97888 = Jmax(0.0, std::floor((num(v_97887) / G.PACK_5053)));
return made(SHAPE(2555), {Value(n3_97888), Value(Jmax(0.0, (num(v_97887) - (n3_97888 * G.PACK_5053)))), v_97887});
}
// function 158075
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98112 = c[0]; 
(void)({ const Value t250841 = p3_98112; ({ const Value t250842[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t250841, NM(289), SITE(164666), t250842, uint32_t(4)); }); });
(void)({ const Value t250843 = p3_98112; ({ const Value t250844[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5073, Value(0.0135)}; invoke(t250843, NM(158), SITE(164667), t250844, uint32_t(7)); }); });
(void)({ const Value t250845 = p3_98112; ({ const Value t250846[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(15693), Value(0.009)}; invoke(t250845, NM(158), SITE(164668), t250846, uint32_t(7)); }); });
(void)({ const Value t250847 = p3_98112; ({ const Value t250848[] = {TX(15694), ({ const Value t250849 = p3_98112; ({ const Value t250850[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(15567)}), listed({Value(0.4), TX(15695)}), listed({Value(1.0), TX(15696)})}; invoke(t250849, NM(201), SITE(164669), t250850, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t250847, NM(766), SITE(164670), t250848, uint32_t(4)); }); });
(void)({ const Value t250851 = p3_98112; ({ const Value t250852[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(15697), G.INK20_5073, Value(0.0014)}; invoke(t250851, NM(599), SITE(164671), t250852, uint32_t(7)); }); });
(void)({ const Value t250853 = p3_98112; ({ const Value t250854[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(15571), Value(0.0)}; invoke(t250853, NM(599), SITE(164672), t250854, uint32_t(6)); }); });
return undefined;
}
// him2 158838
Value f18651(bool back4_98591, Value p_98585, Value t_98586, double r_98590, double l_98589) { Globals& G = *now_; 
if (back4_98591) {
(void)({ const Value t251915 = p_98585; ({ const Value t251916[] = {Value(0.0), Value(0.12), Value(function(w18652, "", 1, {t_98586, Value(r_98590), Value(l_98589)}, 2))}; invoke(t251915, NM(410), SITE(165179), t251916, uint32_t(3)); }); });
} else {
(void)({ const Value t251917[] = {p_98585, t_98586, TX(4322), listed({listed({Value(0.0), Value(l_98589)}), listed({Value(2.6), Value(r_98590)}), listed({Value(2.7), Value(r_98590)})}), Value(object())}; call(G.walk3_5106, undefined, t251917, uint32_t(5)); });
}
return undefined;
}
// live 159404
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value p_98836 = c[0]; Value t_98837 = c[1]; 
for (Walk t252634(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t252634.next();) { const Value t252635 = listOf(t252634.now()); Value a2_98840 = element(t252635, 0.0); Value d_98841 = element(t252635, 1.0);
{
(void)({ const Value t252636 = p_98836; ({ const Value t252637[] = {Value(((num(a2_98840) - (num(d_98841) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(15923)}; invoke(t252636, NM(108), SITE(165445), t252637, uint32_t(5)); }); });
(void)({ const Value t252638 = p_98836; ({ const Value t252639[] = {Value(({ double t252640 = (num(a2_98840) - (num(d_98841) * 0.2)); Jmin(t252640, num(add(a2_98840, Value((num(d_98841) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(15754)}; invoke(t252638, NM(108), SITE(165446), t252639, uint32_t(5)); }); });
}
}
(void)({ const Value t252641[] = {p_98836, Value(1.2), TX(2726), made(SHAPE(2569), {t_98837, TX(999), TX(613), TX(1720)})}; call(G.man2_5105, undefined, t252641, uint32_t(4)); });
Value u_98838 = (less(t_98837, Value(4.4), 0) ? ({ const Value t252642[] = {t_98837, Value(2.2), Value(4.3)}; call(G.st3_5052, undefined, t252642, uint32_t(3)); }) : Value((1.0 - num(({ const Value t252643[] = {t_98837, Value(5.2), Value(6.7)}; call(G.st3_5052, undefined, t252643, uint32_t(3)); }))))); Value X_98839 = ({ const Value t252644[] = {Value(3.36), Value(2.35), u_98838}; call(G.mix38_5097, undefined, t252644, uint32_t(3)); });
(void)({ const Value t252645[] = {p_98836, Value(4.2), TX(2639), ({ Obj* t252646 = object(4); t252646->put(NM(104), t_98837); t252646->put(NM(96), Value((-1.0))); t252646->put(NM(95), TX(1000)); copyInto(t252646, ((less(t_98837, Value(1.8), 1) && less(t_98837, Value(7.0), 0)) ? made(SHAPE(840), {made(SHAPE(1289), {Value(0.47), Value((0.12 + (0.3 * num(u_98838)))), listed({Value(({ double t252648 = ((4.2 - num(X_98839)) - 0.16); (t252648 - (0.52 * num(({ const Value t252647[] = {Value((0.12 + (0.3 * num(u_98838))))}; call(G.sin9_5100, undefined, t252647, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t252649[] = {Value((0.12 + (0.3 * num(u_98838))))}; call(G.cos8_5101, undefined, t252649, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_98837, Value(7.0), 3) ? made(SHAPE(840), {made(SHAPE(1289), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t252646}; })}; call(G.man2_5105, undefined, t252645, uint32_t(4)); });
(void)({ const Value t252650 = p_98836; ({ const Value t252651[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4358), G.INK21_5095, Value(0.01)}; invoke(t252650, NM(108), SITE(165447), t252651, uint32_t(7)); }); });
for (Walk t252652(listed({Value(1.85), Value(3.6)})); t252652.next();) { Value a2_98842 = t252652.now();
(void)({ const Value t252653 = p_98836; ({ const Value t252654[] = {a2_98842, Value(0.3), Value(0.06), Value(0.4), TX(15754)}; invoke(t252653, NM(108), SITE(165448), t252654, uint32_t(5)); }); });
}
(void)({ const Value t252655 = p_98836; ({ const Value t252656[] = {Value(2.05), Value(0.75), Value(function(w18746, "", 1, {}, 2))}; invoke(t252655, NM(410), SITE(165449), t252656, uint32_t(3)); }); });
(void)({ const Value t252657 = p_98836; ({ const Value t252658[] = {Value(2.62), Value(0.75), Value(function(w18747, "", 1, {}, 2))}; invoke(t252657, NM(410), SITE(165450), t252658, uint32_t(3)); }); });
(void)({ const Value t252659 = p_98836; ({ const Value t252660[] = {Value(3.55), Value(0.75), Value(function(w18748, "", 1, {}, 2))}; invoke(t252659, NM(410), SITE(165451), t252660, uint32_t(3)); }); });
(void)({ const Value t252661 = p_98836; ({ const Value t252662[] = {X_98839, Value(0.75), Value(function(w18749, "", 1, {t_98837}, 2))}; invoke(t252661, NM(410), SITE(165452), t252662, uint32_t(3)); }); });
if (less(t_98837, Value(6.75), 1)) {
(void)({ const Value t252663 = p_98836; ({ const Value t252664[] = {Value(3.2), Value(0.75), Value(function(w18750, "", 1, {}, 2))}; invoke(t252663, NM(410), SITE(165453), t252664, uint32_t(3)); }); });
}
return undefined;
}
// function 159932
Value w18841(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(474), SITE(165970))) ? ({ const Value t253327 = self; invoke(t253327, NM(869), SITE(165968), nullptr, uint32_t(0)); }) : ({ const Value t253328 = self; ({ const Value t253329[] = {Value(true)}; invoke(t253328, NM(279), SITE(165969), t253329, uint32_t(1)); }); }));
}
// function 160141
Value w18866(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99084 = c.fn->held_()[0];  Value c2_99095 = c[0]; 
return ({ const Value t253652 = get(e_99084, NM(60), SITE(166377)); ({ const Value t253653[] = {({ const Value t253654[] = {get(c2_99095, NM(92), SITE(166378))}; call(G.ours2_4353, undefined, t253654, uint32_t(1)); })}; invoke(t253652, NM(249), SITE(166379), t253653, uint32_t(1)); }); });
}
// function 160218
Value w18910(const Call& c) { (void)c;   const Value enter2_99183 = c.fn->held_()[0];  Value c2_99186 = c[0]; 
return Value(!equal(c2_99186, enter2_99183));
}
// side7 160260
Value w18931(const Call& c) { Globals& G = *now_; (void)c;   const Value r_99219 = c.fn->held_()[0];  const Value t254081 = c[0]; needObject(t254081); Value i_99226 = get(t254081, NM(92), SITE(166802)); Value coat3_99227 = get(t254081, NM(1002), SITE(166803)); Value by2_99228 = get(t254081, NM(1484), SITE(166804)); Value name_99229 = c[1]; Value dial_99230 = c[2]; Value wait_99231 = c[3]; Value note2_99232 = c[4]; 
return glue({TX(16066), ({ const Value t254082[] = {made(SHAPE(2623), {i_99226, coat3_99227, by2_99228})}; call(G.pic_5133, undefined, t254082, uint32_t(1)); }), TX(13408), ({ const Value t254083[] = {name_99229}; call(G.h3_5140, undefined, t254083, uint32_t(1)); }), TX(13842), ({ const Value t254084[] = {note2_99232}; call(G.h3_5140, undefined, t254084, uint32_t(1)); }), TX(4443), (truthy(({ const Value t254087 = dial_99230; !truthy(t254087) ? t254087 : get(r_99219, NM(1955), SITE(166806)); })) ? glue({TX(16123), ({ const Value t254085 = dial_99230; ({ const Value t254086[] = {Value(2.0)}; invoke(t254085, NM(157), SITE(166805), t254086, uint32_t(1)); }); }), TX(16124)}) : TX(26)), TX(15494), ({ const Value t254088[] = {wait_99231}; call(G.h3_5140, undefined, t254088, uint32_t(1)); }), TX(16125)});
}
// function 160332
Value w18972(const Call& c) { (void)c;     Value c2_99322 = c[0]; 
return get(c2_99322, NM(1889), SITE(167088));
}
// curveOf 160468
Value w18994(const Call& c) { Globals& G = *now_; (void)c;     Value i_99354 = c[0]; 
Value t_99355 = ({ const Value t254474[] = {i_99354}; call(G.tuneOf_5181, undefined, t254474, uint32_t(1)); }); Value k_99356 = glue({get(t_99355, NM(1840), SITE(167209)), TX(477), get(t_99355, NM(2193), SITE(167210))});
Value s2_99357 = ({ const Value t254475 = G.store4_4106; ({ const Value t254476[] = {add(TX(13392), i_99354), null}; invoke(t254475, NM(159), SITE(167211), t254476, uint32_t(2)); }); });
return (truthy(({ const Value t254477 = s2_99357; !truthy(t254477) ? t254477 : Value(equal(get(s2_99357, NM(179), SITE(167213)), k_99356)); })) ? get(s2_99357, NM(1849), SITE(167212)) : null);
}
// tick 160574
Value w19001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t254516 = !truthy(get(self, NM(2555), SITE(167254))); t254516 ? Value(t254516) : get(global(NM(31), SITE(167255)), NM(931), SITE(167256)); }))) {
return undefined;
}
Value t_99364 = get(G.host3_5156, NM(919), SITE(167257)); Value still11_99365 = ({ const bool t254518 = ((!less(get(t_99364, NM(2211), SITE(167258)), Value(0.0), 1) && !(std::fabs(num(get(t_99364, NM(1777), SITE(167259)))) > 1.0)) && !truthy(get(G.S36_5175, NM(2191), SITE(167260)))); !t254518 ? Value(t254518) : get(({ const Value t254517[] = {TX(16233)}; call(G.__5148, undefined, t254517, uint32_t(1)); }), NM(931), SITE(167261)); });
if (truthy(({ const Value t254521 = still11_99365; !truthy(t254521) ? t254521 : Value(less(({ const Value t254520 = add(({ const Value t254519 = get(self, NM(737), SITE(167262)); truthy(t254519) ? t254519 : Value(0.0); }), Value(1.0)); set(self, NM(737), t254520, SITE(167263)); t254520; }), Value(2.0), 1)); }))) {
{
(void)f5654();
(void)({ const Value t254522 = global(NM(2331), SITE(167264)); invoke(t254522, NM(3842), SITE(167265), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still11_99365)) {
{
(void)({ const double t254523 = 0.0; set(self, NM(737), Value(t254523), SITE(167266)); t254523; });
if (truthy(({ const Value t254525 = ({ const bool t254524 = !truthy(get(self, NM(2234), SITE(167267))); !t254524 ? Value(t254524) : get(G.S36_5175, NM(2230), SITE(167268)); }); !truthy(t254525) ? t254525 : Value(!(std::fabs(num(get(t_99364, NM(1777), SITE(167269)))) > 1.0)); }))) {
{
(void)({ const bool t254526 = true; set(self, NM(2234), Value(t254526), SITE(167270)); t254526; });
(void)({ const Value t254527[] = {TX(16234), TX(2630), Value(5000.0)}; call(G.say3_6436, undefined, t254527, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// helped 161057
Value w19033(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99408 = c[0]; 
if ((!truthy(a2_99408) && !truthy(G.aided_5214))) {
return undefined;
}
Value was_99409 = G.aided_5214;
(void)(G.aided_5214 = (truthy(({ Value t254831; t254831 = ({ const Value t254832 = a2_99408; if (t254832.none()) goto L254830; get(t254832, NM(77), SITE(167519)); }); L254830: t254831; })) ? a2_99408 : null));
if (truthy(({ const Value t254833 = G.aided_5214; truthy(t254833) ? t254833 : was_99409; }))) {
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
for (Walk t254834(({ const Value t254838 = ({ Value t254836; t254836 = ({ const Value t254837 = a2_99408; if (t254837.none()) goto L254835; get(t254837, NM(1904), SITE(167520)); }); L254835: t254836; }); truthy(t254838) ? t254838 : Value(array()); })); t254834.next();) { Value k_99410 = t254834.now();
if (equal(k_99410, TX(7896))) { if (!truthy(G.handOn_5233)) { (void)(G.handSelf_5236 = true);
(void)({ const Value t254839[] = {Value(true)}; call(G.hand4_5237, undefined, t254839, uint32_t(1)); });
 }
 } else { if (((equal(k_99410, TX(2714)) || equal(k_99410, TX(4531))) || equal(k_99410, TX(4530)))) { (void)({ const Value t254840 = G.host3_5156; ({ const Value t254841[] = {TX(4531), made(SHAPE(58), {(equal(k_99410, TX(2714)) ? Value(Jmax(50.0, num(get(get(G.host3_5156, NM(919), SITE(167521)), NM(1777), SITE(167522))))) : ({ const Value t254842 = get(a2_99408, NM(1777), SITE(167523)); truthy(t254842) ? t254842 : Value(0.0); }))})}; invoke(t254840, NM(2207), SITE(167524), t254841, uint32_t(2)); }); });
 } else { (void)({ const Value t254843 = G.host3_5156; ({ const Value t254844[] = {TX(4568), made(SHAPE(58), {Value((equal(k_99410, TX(2568)) ? (-1.0) : 0.0))})}; invoke(t254843, NM(2207), SITE(167525), t254844, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// padPart 161703
Value w19174(const Call& c) { (void)c;     const Value t255460 = listOf(c[0]); Value n3_99543 = element(t255460, 0.0); Value x_99544 = element(t255460, 1.0); Value y_99545 = element(t255460, 2.0); Value i_99546 = c[1]; Value side7_99547 = c[2]; 
Value c2_99548 = add(TX(562), n3_99543); bool r_99549 = equal(side7_99547, TX(32)); double ly2_99550 = ((-229.0) + ((19.0 + (42.0 * num(i_99546))) * 1.875)); double ex_99551 = (r_99549 ? 330.0 : 0.0); double bend3_99552 = (r_99549 ? (312.0 - (num((less(i_99546, Value(3.0), 1) ? Value((7.0 - num(i_99546))) : i_99546)) * 5.0)) : (18.0 + (num((less(i_99546, Value(3.0), 1) ? Value((7.0 - num(i_99546))) : i_99546)) * 5.0)));
return glue({TX(16555), Value(ex_99551), TX(25), Value(ly2_99550), TX(190), Value(bend3_99552), TX(25), Value(ly2_99550), TX(190), x_99544, TX(25), y_99545, TX(16556), x_99544, TX(16557), y_99545, TX(16558)});
}
// function 162348
Value w19306(const Call& c) { (void)c;   const Value d_99682 = c.fn->held_()[0];  Value e_99685 = c[0]; 
return ({ const Value t256174 = ({ const Value t256167 = d_99682; !truthy(t256167) ? t256167 : lengthOf(({ const Value t256165 = global(NM(2), SITE(168747)); ({ const Value t256166[] = {d_99682}; invoke(t256165, NM(421), SITE(168748), t256166, uint32_t(1)); }); }), SITE(168749)); }); !truthy(t256174) ? t256174 : Value(({ Value t256173 = ({ const Value t256168 = global(NM(2348), SITE(168750)); ({ const Value t256169[] = {({ Obj* t256170 = object(1); copyInto(t256170, get(e_99685, NM(2256), SITE(168751))); Value{t256170}; })}; invoke(t256168, NM(2349), SITE(168752), t256169, uint32_t(1)); }); }); equal(t256173, ({ const Value t256171 = global(NM(2348), SITE(168753)); ({ const Value t256172[] = {d_99682}; invoke(t256171, NM(2349), SITE(168754), t256172, uint32_t(1)); }); })); })); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f81, "leafwork.js:18 keep4"},
{(const void*)f92, "germanykit.js:6 art"}, {(const void*)w92, "germanykit.js:6 art"},
{(const void*)f145, "waterface.js:27 hold"},
{(const void*)f169, "germanyview.js:113 has8"},
{(const void*)w185, "germanydom.js:16 function"},
{(const void*)w285, "road.js:121 function"},
{(const void*)w289, "road.js:124 function"},
{(const void*)w318, "road.js:155 function"},
{(const void*)w594, "figure.js:200 gongs"},
{(const void*)w598, "figure.js:200 box"},
{(const void*)w732, "stationroom.js:79 function"},
{(const void*)w1021, "stationlocal.js:149 function"},
{(const void*)w1062, "stationwild.js:17 function"},
{(const void*)w1073, "stationwild.js:19 function"},
{(const void*)w1102, "stationwild.js:33 function"},
{(const void*)w1105, "stationwild.js:33 function"},
{(const void*)g1165, "stationwild.js:59 function"}, {(const void*)w1165, "stationwild.js:59 function"},
{(const void*)w1166, "stationwild.js:59 function"},
{(const void*)w1204, "stationrest.js:45 function"},
{(const void*)w1479, "carlines.js:81 function"},
{(const void*)w1542, "carart.js:1221 function"},
{(const void*)f1600, "carart.js:1348 wash4"},
{(const void*)f1601, "carart.js:1349 lay2"},
{(const void*)w1760, "roadcut.js:37 function"},
{(const void*)f1814, "roadpaint.js:47 g"}, {(const void*)w1814, "roadpaint.js:47 g"},
{(const void*)w1853, "roadpaint.js:80 function"},
{(const void*)w1902, "light.js:128 function"},
{(const void*)f1911, "lightview.js:16 sunLines"},
{(const void*)f1973, "roadview.js:358 dim10"},
{(const void*)w2049, "roadview.js:497 tone"},
{(const void*)f2085, "roadview.js:587 rail2"}, {(const void*)w2085, "roadview.js:587 rail2"},
{(const void*)f2124, "roadview.js:658 veh_"},
{(const void*)f2137, "roadview.js:678 self2"}, {(const void*)w2137, "roadview.js:678 self2"},
{(const void*)w2186, "roadview.js:179 function"},
{(const void*)w2318, "tow.js:10 function"},
{(const void*)w2360, "nevadaview.js:132 function"},
{(const void*)f2395, "nevadaland.js:62 groves"},
{(const void*)w2484, "nevadacity.js:132 function"},
{(const void*)w2496, "nevadacity.js:155 function"},
{(const void*)w2686, "asiaview.js:379 function"},
{(const void*)w2687, "asiaview.js:384 function"},
{(const void*)f2759, "africaplaces.js:46 vinerows"},
{(const void*)w2814, "floridaview.js:92 function"},
{(const void*)f2816, "floridaview.js:100 r"},
{(const void*)w2825, "floridaview.js:214 function"},
{(const void*)w2865, "floridaplaces.js:63 function"},
{(const void*)f2917, "moonlock.js:43 visit3"},
{(const void*)f2923, "moonlock.js:58 downs"},
{(const void*)f2984, "mooncity.js:68 pussy"},
{(const void*)w3018, "mooncity.js:110 function"},
{(const void*)f3051, "mooncity.js:136 drill"}, {(const void*)w3051, "mooncity.js:136 drill"},
{(const void*)f3113, "mooncity.js:212 cut3"},
{(const void*)w3148, "moonsky.js:16 function"},
{(const void*)w3150, "moonsky.js:16 function"},
{(const void*)f3297, "japankit.js:144 path4"},
{(const void*)f3346, "japantokyo.js:80 baybridge"},
{(const void*)w3356, "japantokyo.js:104 function"},
{(const void*)f3446, "japantokyo.js:232 either3"},
{(const void*)w3469, "japantowns.js:40 function"},
{(const void*)f3650, "portal.js:54 f3"},
{(const void*)w3662, "bridges.js:30 function"},
{(const void*)w3673, "bridges.js:42 function"},
{(const void*)f3720, "mend.js:10 mend"},
{(const void*)w3770, "form3.js:24 function"},
{(const void*)f3834, "form3.js:104 fan3"},
{(const void*)w4038, "tokyo.js:36 function"},
{(const void*)f4097, "skin.js:18 px3"},
{(const void*)w4125, "skin.js:37 function"},
{(const void*)f4309, "traffic.js:31 rl"},
{(const void*)f4369, "eight.js:7 run9"},
{(const void*)f4424, "fork.js:14 col"},
{(const void*)f4428, "fork.js:14 on13"},
{(const void*)f4429, "fork.js:15 strip4"},
{(const void*)w4459, "crash.js:137 function"},
{(const void*)w4554, "builder.js:104 function"},
{(const void*)w4678, "career.js:271 function"},
{(const void*)w4680, "career.js:273 function"},
{(const void*)f4732, "career.js:436 sponsorTick"},
{(const void*)w4784, "career.js:699 function"},
{(const void*)f4895, "shopyard.js:23 rick"},
{(const void*)f4899, "shoprudy.js:9 plan3"}, {(const void*)w4899, "shoprudy.js:9 plan3"},
{(const void*)f4907, "shoprudy.js:30 hang2"},
{(const void*)f4982, "shopunder.js:11 lying3"},
{(const void*)w5037, "shopollie.js:66 function"},
{(const void*)f5067, "shopollie.js:127 idle2"}, {(const void*)w5067, "shopollie.js:127 idle2"},
{(const void*)w5170, "shophome.js:61 function"},
{(const void*)w5404, "shoppaint.js:35 function"},
{(const void*)w5533, "shopvoice.js:30 function"},
{(const void*)w5755, "report.js:20 function"},
{(const void*)w5801, "noise.js:7 noise"},
{(const void*)w5805, "roadshape.js:17 base"},
{(const void*)w5810, "roadshape.js:22 lanesOf"},
{(const void*)w5815, "roadshape.js:62 taper"},
{(const void*)w5899, "draw.js:108 constructor"},
{(const void*)w5999, "dials2.js:46 back"},
{(const void*)w6131, "dials2.js:382 function"},
{(const void*)w6191, "dials.js:70 function"},
{(const void*)w6208, "dials.js:107 small"},
{(const void*)w6212, "dials.js:111 water"},
{(const void*)w6273, "dials.js:266 major"},
{(const void*)f6296, "dials.js:318 D9"},
{(const void*)w6347, "dials.js:375 live"},
{(const void*)w6478, "form.js:44 transform"},
{(const void*)w6487, "water.js:30 sill"},
{(const void*)w6568, "germanyview.js:130 dykewalk"},
{(const void*)w6601, "germanydom.js:6 function"},
{(const void*)w6603, "germanydom.js:8 shape2"},
{(const void*)w6656, "alpsview.js:7 sun"},
{(const void*)w6657, "alpsview.js:7 hex"},
{(const void*)w6673, "alpsview.js:41 refuge"},
{(const void*)w6745, "alpsview.js:145 dogsled"},
{(const void*)w6782, "germanysights.js:33 function"},
{(const void*)w6938, "germanyregions.js:7 warm"},
{(const void*)w7012, "germanylittles.js:96 wheelmonument"},
{(const void*)w7195, "roadclose.js:34 ahead"},
{(const void*)w7215, "roadclose.js:81 function"},
{(const void*)w7394, "figure.js:43 drive"},
{(const void*)w7439, "figure.js:88 rake"},
{(const void*)w7474, "figure.js:124 gun"},
{(const void*)w7487, "figure.js:137 sunbathe"},
{(const void*)w7500, "fauna.js:107 sitAt"},
{(const void*)w7525, "wildkin.js:92 function"},
{(const void*)w7590, "roadside.js:88 r"},
{(const void*)w7592, "roadside.js:94 bay"},
{(const void*)w7615, "roadyard.js:66 function"},
{(const void*)w7745, "stationlocal.js:10 function"},
{(const void*)w7764, "stationlocal.js:35 function"},
{(const void*)g7805, "stationplays.js:73 function"}, {(const void*)w7805, "stationplays.js:73 function"},
{(const void*)g7908, "stationlife.js:45 through"}, {(const void*)w7908, "stationlife.js:45 through"},
{(const void*)g7914, "stationlife.js:49 do"}, {(const void*)w7914, "stationlife.js:49 do"},
{(const void*)w7925, "stationlife.js:72 view"},
{(const void*)w7962, "stationlife.js:107 snd"},
{(const void*)w7982, "stationlife.js:140 home"},
{(const void*)w8036, "stationlife.js:198 inside"},
{(const void*)w8079, "stationlife.js:247 courier"},
{(const void*)w8159, "africabeasts.js:9 dots"},
{(const void*)w8196, "carlines.js:66 function"},
{(const void*)f8289, "carart.js:1321 f3"},
{(const void*)w8308, "shopwrecks.js:1 net"},
{(const void*)w8312, "shopwrecks.js:1 plane"},
{(const void*)w8313, "shopwrecks.js:1 ridge"},
{(const void*)w8484, "cloudpaint.js:18 read2"},
{(const void*)w8605, "wild.js:9 when"},
{(const void*)w8672, "wild.js:128 beat"},
{(const void*)w8711, "weatherview.js:61 glass"},
{(const void*)w8772, "shopthings.js:28 p"},
{(const void*)w8792, "shopthings.js:54 function"},
{(const void*)w8832, "shopthings.js:117 plate2"},
{(const void*)w8872, "shopwrecks.js:8 function"},
{(const void*)w8948, "roadpaint.js:13 mixc_"},
{(const void*)w8997, "stills.js:15 constructor"},
{(const void*)w9008, "roadview.js:40 constructor"},
{(const void*)w9092, "alpssights.js:35 r"},
{(const void*)w9152, "alpsvillage.js:16 function"},
{(const void*)w9167, "alpsvillage.js:31 rider3"},
{(const void*)w9185, "alpsvillage.js:76 dorfkirche"},
{(const void*)w9389, "nevadaview.js:41 paloverde"},
{(const void*)w9417, "nevadaview.js:198 solar"},
{(const void*)w9490, "nevadaview.js:294 shoetree"},
{(const void*)w9529, "nevadaland.js:23 share"},
{(const void*)w9530, "nevadaland.js:23 function"},
{(const void*)w9641, "nevadasights.js:7 people3"},
{(const void*)w9646, "nevadasights.js:12 rooted"},
{(const void*)w9647, "nevadasights.js:15 block2"},
{(const void*)w9802, "nevadalittles.js:23 flock"},
{(const void*)w9848, "nevadalittles.js:90 goldcar"},
{(const void*)w9887, "nevadalittles.js:134 planepole"},
{(const void*)w9920, "nevadalittles.js:172 ditchkids"},
{(const void*)w10007, "nevada.js:27 species"},
{(const void*)w10060, "africaplants.js:32 function"},
{(const void*)w10085, "africahouses.js:12 all2"},
{(const void*)w10152, "africalittles.js:59 walkers"},
{(const void*)w10174, "africalittles.js:76 function"},
{(const void*)w10175, "africalittles.js:77 charcoal"},
{(const void*)w10375, "africamarket.js:41 oranges"},
{(const void*)w10447, "asiaview.js:67 add3"},
{(const void*)w10459, "asiaview.js:196 boat"},
{(const void*)w10535, "asiaview.js:342 buffalojam"},
{(const void*)w10620, "asiaplaces.js:187 teafactory"},
{(const void*)w10621, "asiaplaces.js:187 function"},
{(const void*)w10756, "africaplaces.js:172 coralruins"},
{(const void*)w10817, "africa.js:16 dunes"},
{(const void*)w10914, "asiabazaar.js:52 back"},
{(const void*)w10917, "asiabazaar.js:52 function"},
{(const void*)w10963, "asia.js:35 ground"},
{(const void*)w11042, "floridaview.js:147 capelight"},
{(const void*)w11107, "floridaview.js:226 volley"},
{(const void*)w11151, "floridaview.js:270 panthersign"},
{(const void*)w11162, "floridaview.js:281 cranes"},
{(const void*)w11175, "floridaview.js:347 function"},
{(const void*)w11220, "floridaplaces.js:145 function"},
{(const void*)f11223, "floridaplaces.js:149 s2"},
{(const void*)f11313, "floridaplaces.js:238 at14"},
{(const void*)w11438, "florida.js:76 function"},
{(const void*)w11602, "moontown.js:60 function"},
{(const void*)w11605, "moontown.js:63 easel"},
{(const void*)w11651, "moontown.js:133 function"},
{(const void*)w11713, "mooncity.js:183 function"},
{(const void*)w11730, "mooncity.js:244 function"},
{(const void*)w11891, "dreamview.js:120 ropeway"},
{(const void*)w11938, "dream.js:67 function"},
{(const void*)w12076, "japantokyo.js:221 shine2"},
{(const void*)w12246, "japanlittles.js:73 frogs"},
{(const void*)w12328, "japanlittles.js:154 bloom2"},
{(const void*)w12377, "japan.js:32 alp"},
{(const void*)w12421, "stamps.js:15 function"},
{(const void*)w12522, "portal.js:28 styleOf"},
{(const void*)w12675, "moon.js:26 function"},
{(const void*)w12751, "moon.js:96 function"},
{(const void*)w12763, "moon.js:102 function"},
{(const void*)w12868, "moon.js:155 bridge"},
{(const void*)w12896, "moon.js:189 paint"},
{(const void*)w12992, "lineup.js:5 clamp11"},
{(const void*)w13212, "scene.js:151 o"},
{(const void*)f13345, "sky.js:70 up6"},
{(const void*)w13364, "pen.js:27 function"},
{(const void*)w13371, "pen.js:33 function"},
{(const void*)w13387, "solid.js:133 function"},
{(const void*)w13461, "traffic.js:149 one5"},
{(const void*)w13498, "traffic.js:235 lid"},
{(const void*)w13647, "traffic.js:476 nose"},
{(const void*)w13656, "traffic.js:496 back"},
{(const void*)w13678, "traffic.js:534 leg"},
{(const void*)w13712, "traffic.js:604 first"},
{(const void*)w13713, "traffic.js:605 back"},
{(const void*)w13784, "eight.js:4 function"},
{(const void*)w13994, "street.js:128 front"},
{(const void*)w14038, "street.js:526 bonnet"},
{(const void*)f14065, "icons.js:40 p"},
{(const void*)w14138, "cars3.js:105 rear"},
{(const void*)w14293, "hoods.js:77 draw"},
{(const void*)f14297, "hoods.js:80 q2"},
{(const void*)w14305, "hoods.js:92 draw"},
{(const void*)w14358, "out.js:40 function"},
{(const void*)w14608, "view.js:49 function"},
{(const void*)w14638, "view.js:90 function"},
{(const void*)w14646, "view.js:113 function"},
{(const void*)w14683, "clocks.js:43 icon"},
{(const void*)w14694, "clocks.js:75 on"},
{(const void*)w14772, "room.js:10 function"},
{(const void*)w14907, "cab.js:5 sheet6"},
{(const void*)w15015, "scene.js:147 pickup"},
{(const void*)w15035, "scene.js:199 fy"},
{(const void*)w15079, "scene.js:382 after"},
{(const void*)w15100, "scene.js:461 broken"},
{(const void*)w15329, "garage.js:33 show3"},
{(const void*)w15340, "garage.js:44 open"},
{(const void*)w15400, "crowd.js:111 verdict"},
{(const void*)w15440, "crowd.js:238 start"},
{(const void*)w15549, "surroundlife.js:71 function"},
{(const void*)w15568, "surroundlife.js:91 function"},
{(const void*)w15592, "surroundlife.js:116 function"},
{(const void*)w15699, "surroundlife.js:210 function"},
{(const void*)w15818, "surround.js:144 function"},
{(const void*)w15869, "surround.js:186 wave"},
{(const void*)w15925, "surround.js:278 drone"},
{(const void*)w16003, "station.js:151 fetch"},
{(const void*)w16005, "station.js:153 function"},
{(const void*)w16306, "roaddock.js:22 function"},
{(const void*)w16328, "tour.js:17 function"},
{(const void*)w16345, "tour.js:43 end"},
{(const void*)w16520, "career.js:108 faultCost"},
{(const void*)w16531, "career.js:176 note"},
{(const void*)w16566, "career.js:231 shiftPay"},
{(const void*)w16569, "career.js:232 function"},
{(const void*)w16757, "career.js:544 part"},
{(const void*)w16789, "career.js:586 no"},
{(const void*)w16911, "career.js:931 function"},
{(const void*)w16935, "career.js:938 function"},
{(const void*)w17039, "careerrun.js:80 first"},
{(const void*)w17087, "shoprudy.js:66 function"},
{(const void*)w17193, "shopollie.js:1 HALF"},
{(const void*)w17369, "shopollie.js:184 function"},
{(const void*)w17429, "shopdrive.js:4 rng4"},
{(const void*)f17508, "shophome.js:77 dim10"},
{(const void*)w17632, "shopshed.js:52 function"},
{(const void*)w17670, "shopshed.js:94 loader"},
{(const void*)w17676, "shopshed.js:101 screen4"},
{(const void*)w17773, "shoplines.js:37 about"},
{(const void*)w17777, "shoplife.js:4 on9"},
{(const void*)w17797, "shoplife.js:23 function"},
{(const void*)w17854, "shoplife.js:39 function"},
{(const void*)w18027, "shop.js:59 function"},
{(const void*)w18059, "shop.js:92 function"},
{(const void*)w18122, "shopview.js:40 play"},
{(const void*)w18157, "shopdeal.js:50 back"},
{(const void*)w18217, "shopbig.js:63 play"},
{(const void*)w18281, "firstplaces.js:61 cam"},
{(const void*)w18315, "firstplaces.js:118 lit"},
{(const void*)w18378, "firstevening.js:68 function"},
{(const void*)w18467, "tin.js:14 heapOf"},
{(const void*)w18539, "lastweek.js:34 function"},
{(const void*)f18651, "weekcard.js:104 him2"},
{(const void*)w18745, "weekcard.js:167 live"},
{(const void*)w18841, "careerview.js:100 function"},
{(const void*)w18866, "careerview.js:138 function"},
{(const void*)w18910, "careerview.js:183 function"},
{(const void*)w18931, "careerview.js:198 side7"},
{(const void*)w18972, "careerview.js:243 function"},
{(const void*)w18994, "main.js:40 curveOf"},
{(const void*)w19001, "main.js:79 tick"},
{(const void*)w19033, "main.js:195 helped"},
{(const void*)w19174, "main.js:322 padPart"},
{(const void*)w19306, "main.js:437 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
