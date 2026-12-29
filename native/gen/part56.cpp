#include "game.hpp"
// speak 1335
Value f17(Value spot6_6562, Value el2_6563) { Globals& G = *now_; 
(void)({ Value t133 = G.SAY_122; ({ const Value t132 = ({ const Value t131 = ({ Value t129; t129 = ({ const Value t130 = spot6_6562; if (t130.none()) goto L128; get(t130, NM(30), SITE(78)); }); L128: t129; }); truthy(t131) ? t131 : Value(0.0); }); set(t133, NM(30), t132, SITE(79)); t132; }); });
if ((equal(Value(kindOf(globalOr(NM(31)))), TX(24)) || !truthy(get(global(NM(31), SITE(80)), NM(32), SITE(81))))) {
return undefined;
}
Value ask2_6564 = (truthy(spot6_6562) ? glue({get(spot6_6562, NM(0), SITE(82)), TX(25), get(spot6_6562, NM(30), SITE(83)), TX(25), get(spot6_6562, NM(33), SITE(84)), TX(25), global(NM(34), SITE(85)), TX(25), global(NM(35), SITE(86))}) : TX(26));
if (truthy(({ const bool t134 = equal(ask2_6564, G.asked_124); !t134 ? Value(t134) : Value(Jmod((G.again_125 = (G.again_125 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_124 = ask2_6564);
Value B12_6565 = get(global(NM(31), SITE(87)), NM(32), SITE(88)); Value r_6566 = ({ const Value t136 = spot6_6562; !truthy(t136) ? t136 : ({ const Value t135 = el2_6563; invoke(t135, NM(36), SITE(89), nullptr, uint32_t(0)); }); }); Value k_6567 = (truthy(spot6_6562) ? ({ const Value t142 = ({ const Value t140 = listed({({ Value t137 = get(r_6566, NM(37), SITE(90)); add(t137, get(spot6_6562, NM(0), SITE(91))); }), get(spot6_6562, NM(30), SITE(92)), Value(({ double t139 = ({ Value t138 = global(NM(35), SITE(93)); (num(t138) - num(get(r_6566, NM(38), SITE(94)))); }); (t139 - num(get(spot6_6562, NM(33), SITE(95)))); }))}); ({ const Value t141[] = {get(global(NM(39), SITE(96)), NM(40), SITE(97))}; invoke(t140, NM(41), SITE(98), t141, uint32_t(1)); }); }); invoke(t142, NM(42), SITE(99), nullptr, uint32_t(0)); }) : TX(26));
if (equal(k_6567, G.spoke_123)) {
return undefined;
}
(void)(G.spoke_123 = k_6567);
(void)({ const Value t143 = get(B12_6565, NM(43), SITE(100)); ({ const Value t144[] = {TX(27), Value(!!truthy(spot6_6562))}; invoke(t143, NM(44), SITE(101), t144, uint32_t(2)); }); });
if (truthy(spot6_6562)) {
(void)({ const Value t147 = ({ const Value t145 = k_6567; ({ const Value t146[] = {TX(25)}; invoke(t145, NM(45), SITE(102), t146, uint32_t(1)); }); }); ({ const Value t148[] = {Value(function(w18, "", 2, {B12_6565}, 2))}; invoke(t147, NM(12), SITE(103), t148, uint32_t(1)); }); });
}
return undefined;
}
// lie 7953
Value f64(Value D9_6899, Value ground4_6900, Value X_6901, Value H6_6902, Value z_6903, double T4_6904, Value prof_6905, double near13_6906, double reach6_6907, Value memo2_6908, double k_6909, double soft9_6910, double foot7_6911) { Globals& G = *now_; if (missing(reach6_6907)) reach6_6907 = 1000000000.0; if (missing(memo2_6908)) memo2_6908 = Value(object()); if (missing(k_6909)) k_6909 = 1.0; if (missing(soft9_6910)) soft9_6910 = 0.0; if (missing(foot7_6911)) foot7_6911 = 0.0; 
double ex_6912 = (num(get(D9_6899, NM(0), SITE(466))) * T4_6904); double ez_6913 = (num(get(D9_6899, NM(88), SITE(467))) * T4_6904);
double tl_6914 = 1.0;
if (less(add(z_6903, Value(ez_6913)), Value(near13_6906), 0)) {
(void)(tl_6914 = Jmax(0.02, ((num(z_6903) - near13_6906) / (-ez_6913))));
}
if (((std::fabs(ez_6913) * tl_6914) > reach6_6907)) {
(void)(tl_6914 = (reach6_6907 / std::fabs(ez_6913)));
}
if ((({ Value t562 = get(memo2_6908, NM(179), SITE(468)); !equal(t562, get(D9_6899, NM(179), SITE(469))); }) || (std::fabs(({ Value t563 = get(memo2_6908, NM(180), SITE(470)); (num(t563) - tl_6914); })) > 0.08))) {
{
(void)({ const Value t564 = get(D9_6899, NM(179), SITE(471)); set(memo2_6908, NM(179), t564, SITE(472)); t564; });
(void)({ const double t565 = tl_6914; set(memo2_6908, NM(180), Value(t565), SITE(473)); t565; });
(void)({ const Value t567 = ({ const Value t566[] = {add(X_6901, Value(((ex_6912 * tl_6914) / 2.0))), add(z_6903, Value(((ez_6913 * tl_6914) / 2.0)))}; call(ground4_6900, undefined, t566, uint32_t(2)); }); set(memo2_6908, NM(75), t567, SITE(474)); t567; });
(void)({ const Value t569 = ({ const Value t568[] = {add(X_6901, Value((ex_6912 * tl_6914))), add(z_6903, Value((ez_6913 * tl_6914)))}; call(ground4_6900, undefined, t568, uint32_t(2)); }); set(memo2_6908, NM(76), t569, SITE(475)); t569; });
}
}
double t0_6915 = tl_6914; double ray_6916 = (T4_6904 * Jhypot(1.0, num(get(D9_6899, NM(168), SITE(476)))));
(void)(tl_6914 = Jmax(0.05, ({ double t571 = tl_6914; (t571 + Jmax((-0.3), ({ double t570 = f65(tl_6914, foot7_6911, soft9_6910, ray_6916); (t570 / Jmax(0.3, (num(get(D9_6899, NM(168), SITE(477))) * T4_6904))); }))); })));
if ((less(add(z_6903, Value((ez_6913 * tl_6914))), Value(near13_6906), 0) && (ez_6913 < 0.0))) {
(void)(tl_6914 = Jmax(0.02, ((num(z_6903) - near13_6906) / (-ez_6913))));
}
Value L2_6919 = Value(array()); Value R3_6920 = Value(array());
double last3_6921 = 0.0;
{ double i_6925 = 0.0;
for (; ({ double t573 = i_6925; less(Value(t573), lengthOf(G.LEVELS_254, SITE(478)), 0); }); (i_6925 = (i_6925 + 1.0))) {
{
double u_6926 = ({ Value t575 = ({ Value t574 = G.LEVELS_254; element(t574, i_6925); }); Jmin(num(t575), tl_6914); }); double w_6927 = Jmax(0.0, ({ double t576 = ((num(element(prof_6905, i_6925)) * T4_6904) * k_6909); (t576 + f65(u_6926, foot7_6911, soft9_6910, ray_6916)); })); Value y_6928 = f66(u_6926, t0_6915, H6_6902, memo2_6908);
(void)({ const Value t577 = L2_6919; ({ const Value t578[] = {Value(({ Value t579 = add(X_6901, Value((ex_6912 * u_6926))); (num(t579) - (num(get(D9_6899, NM(177), SITE(479))) * w_6927)); })), y_6928, Value(Jmax(near13_6906, ({ Value t580 = add(z_6903, Value((ez_6913 * u_6926))); (num(t580) - (num(get(D9_6899, NM(178), SITE(480))) * w_6927)); })))}; invoke(t577, NM(5), SITE(481), t578, uint32_t(3)); }); });
(void)({ const Value t581 = R3_6920; ({ const Value t582[] = {listed({({ Value t583 = add(X_6901, Value((ex_6912 * u_6926))); add(t583, Value((num(get(D9_6899, NM(177), SITE(482))) * w_6927))); }), y_6928, Value(Jmax(near13_6906, num(({ Value t584 = add(z_6903, Value((ez_6913 * u_6926))); add(t584, Value((num(get(D9_6899, NM(178), SITE(483))) * w_6927))); }))))})}; invoke(t581, NM(5), SITE(484), t582, uint32_t(1)); }); });
(void)(last3_6921 = u_6926);
if (({ Value t586 = ({ Value t585 = G.LEVELS_254; element(t585, i_6925); }); less(t586, Value(tl_6914), 3); })) {
break;
}
}
} }
if (({ double t587 = last3_6921; (t587 < tl_6914); })) {
(void)({ const Value t588 = L2_6919; ({ const Value t589[] = {add(X_6901, Value((ex_6912 * tl_6914))), f66(tl_6914, t0_6915, H6_6902, memo2_6908), add(z_6903, Value((ez_6913 * tl_6914)))}; invoke(t588, NM(5), SITE(485), t589, uint32_t(3)); }); });
}
{ double i_6929 = (num(lengthOf(R3_6920, SITE(486))) - 1.0);
for (; (i_6929 >= 0.0); (i_6929 = (i_6929 - 1.0))) {
(void)({ const Value t591 = L2_6919; ({ Arr* t592 = array(1); spread(t592, element(R3_6920, i_6929)); const Value t592r = invoke(t591, NM(5), SITE(487), t592->a, uint32_t(t592->n)); keep(t592); t592r; }); });
} }
(void)({ const Value t593 = add(z_6903, Value(Jmin(0.0, (ez_6913 * tl_6914)))); set(L2_6919, NM(65), t593, SITE(488)); t593; });
return L2_6919;
}
// l 8448
Value f112(double u_7300, double v_7301, Value a2_7292, Value w_7294, Value b_7293, double e_7298, Value w1_7297, Value h4_7295) { 
return listed({listed({add(a2_7292, Value((num(w_7294) * u_7300))), b_7293}), listed({({ Value t1081 = add(a2_7292, Value(e_7298)); add(t1081, Value((num(w1_7297) * u_7300))); }), add(b_7293, h4_7295)}), listed({({ Value t1082 = add(a2_7292, Value(e_7298)); add(t1082, Value((num(w1_7297) * v_7301))); }), add(b_7293, h4_7295)}), listed({add(a2_7292, Value((num(w_7294) * v_7301))), b_7293})});
}
// beach4 16912
Value f344(Value q2_9094, Box* REG_8661) { 
return ({ const Value t4801 = f343(q2_9094, REG_8661); !truthy(t4801) ? t4801 : Value(!truthy(f325(q2_9094, TX(193), REG_8661))); });
}
// function 22448
Value w487(const Call& c) { (void)c;     Value q2_10095 = c[0]; 
return q2_10095;
}
// cup 22874
Value w522(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4];   
return ({ double t7332 = (num(x_10205) - 0.03); double t7333 = (num(y_10206) - 0.03); f515(Value(t7332), Value(t7333), 0.075, 0.11, ({ const Value t7330[] = {({ const Value t7331 = get(o_10203, NM(131), SITE(5003)); truthy(t7331) ? t7331 : TX(332); })}; call(tint4_10197, undefined, t7330, uint32_t(1)); }), undefined, area5_10200); });
}
// tint4 24648
Value f652(Value v_10730, Value o_10644) { 
return (truthy(get(o_10644, NM(263), SITE(6356))) ? ({ const Value t9733 = o_10644; ({ const Value t9734[] = {v_10730}; invoke(t9733, NM(263), SITE(6355), t9734, uint32_t(1)); }); }) : v_10730);
}
// function 26577
Value w710(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11243 = c.fn->held_()[0]; const Value side7_11254 = c.fn->held_()[1];  Value X_11256 = c[0]; 
return Value((({ double t11434 = ((num(X_11256) - num(get(i_11243, NM(64), SITE(7319)))) * num(side7_11254)); less(Value(t11434), add(get(G.STOP_553, NM(484), SITE(7320)), Value(2.0)), 1); }) && ({ Value t11436 = ({ const Value t11435[] = {Value((num(X_11256) - num(get(i_11243, NM(64), SITE(7321)))))}; call(G.abs4_854, undefined, t11435, uint32_t(1)); }); less(t11436, add(get(G.STOP_553, NM(80), SITE(7322)), Value(30.0)), 0); })));
}
// function 27419
Value w766(const Call& c) { (void)c;   const Value f3_11626 = c.fn->held_()[0]; const Value dz_11627 = c.fn->held_()[1]; const Value PX_11624 = c.fn->held_()[2]; const Value i_11618 = c.fn->held_()[3]; const Value PY_11625 = c.fn->held_()[4]; const Value K_11617 = c.fn->held_()[5]; const Value c2_11620 = c.fn->held_()[6]; const Value css11_11622 = c.fn->held_()[7]; const Value ink_11619 = c.fn->held_()[8]; const Value mixc14_11623 = c.fn->held_()[9]; const Value line8_11628 = c.fn->held_()[10]; const Value world_11621 = c.fn->held_()[11];  Value z_11631 = c[0]; 
double m3_11632 = (num(f3_11626) / num(add(z_11631, dz_11627)));
return made(SHAPE(91), {Value(m3_11632), z_11631, Value(function(w767, "X", 1, {PX_11624, i_11618, z_11631}, 2)), Value(function(w768, "Y", 1, {PY_11625, i_11618, z_11631, Value(m3_11632), world_11621}, 2)), Value(function(w769, "see", 2, {PX_11624, i_11618, z_11631, K_11617}, 2)), Value(function(w770, "rect", 5, {c2_11620, Value(m3_11632), css11_11622, ink_11619}, 0)), Value(function(w771, "poly", 2, {c2_11620, css11_11622, ink_11619}, 0)), Value(function(w773, "lines", 1, {c2_11620, css11_11622, mixc14_11623, line8_11628}, 0)), Value(function(w775, "disc", 4, {c2_11620, Value(m3_11632), css11_11622}, 0)), Value(function(w776, "text", 5, {K_11617, Value(m3_11632), c2_11620}, 0))});
}
// rect 27427
Value w770(const Call& c) { (void)c; Value self = c.self;  const Value c2_11620 = c.fn->held_()[0]; const double m3_11632 = num(c.fn->held_()[1]); const Value css11_11622 = c.fn->held_()[2]; const Value ink_11619 = c.fn->held_()[3];  Value x_11638 = c[0]; Value y_11639 = c[1]; Value w_11640 = c[2]; Value h4_11641 = c[3]; Value fill_11642 = c[4]; Value t12332 = c[5]; if (t12332.undef()) t12332 = Value(true); Value stroke_11643 = t12332; Value t12333 = c[6]; if (t12333.undef()) t12333 = Value(1.0); Value al_11644 = t12333; 
(void)({ const Value t12334 = c2_11620; invoke(t12334, NM(141), SITE(7893), nullptr, uint32_t(0)); });
(void)({ const Value t12335 = c2_11620; ({ const Value t12336[] = {({ const Value t12337 = self; ({ const Value t12338[] = {x_11638}; invoke(t12337, NM(90), SITE(7894), t12338, uint32_t(1)); }); }), ({ const Value t12339 = self; ({ const Value t12340[] = {add(y_11639, h4_11641), x_11638}; invoke(t12339, NM(207), SITE(7895), t12340, uint32_t(2)); }); }), Value((num(w_11640) * m3_11632)), Value((num(h4_11641) * m3_11632))}; invoke(t12335, NM(235), SITE(7896), t12336, uint32_t(4)); }); });
if (truthy(fill_11642)) {
{
(void)({ const Value t12342 = (equal(Value(kindOf(fill_11642)), TX(88)) ? fill_11642 : ({ const Value t12341[] = {fill_11642, al_11644}; call(css11_11622, undefined, t12341, uint32_t(2)); })); set(c2_11620, NM(49), t12342, SITE(7897)); t12342; });
(void)({ const Value t12343 = c2_11620; invoke(t12343, NM(143), SITE(7898), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11643)) {
{
(void)({ const Value t12344 = ink_11619; set(c2_11620, NM(140), t12344, SITE(7899)); t12344; });
(void)({ const double t12345 = 1.0; set(c2_11620, NM(144), Value(t12345), SITE(7900)); t12345; });
(void)({ const Value t12346 = c2_11620; invoke(t12346, NM(145), SITE(7901), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28216
Value w823(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11838 = c.fn->held_()[0];  Value B12_11888 = c[0]; 
(void)({ const Value t12902 = B12_11888; ({ const Value t12903[] = {Value((G.SCOPE_948 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t12904[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_11838, undefined, t12904, uint32_t(1)); })}; invoke(t12902, NM(235), SITE(8282), t12903, uint32_t(5)); }); });
(void)({ const Value t12905 = B12_11888; ({ const Value t12906[] = {listed({listed({Value((G.SCOPE_948 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_948 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_948 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_948 + 0.3)), Value(1.12)})}), ({ const Value t12907[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_11838, undefined, t12907, uint32_t(1)); })}; invoke(t12905, NM(250), SITE(8283), t12906, uint32_t(2)); }); });
return undefined;
}
// function 28958
Value w910(const Call& c) { (void)c;     Value a2_12168 = c[0]; 
return ({ const Value t14127 = a2_12168; ({ const Value t14128[] = {Value((-1.0))}; invoke(t14127, NM(904), SITE(8965), t14128, uint32_t(1)); }); });
}
// function 29096
static Sleeper g932(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12211 = c[0]; 
Value s2_12212 = ({ const Value t14430 = S37_12211; ({ const Value t14431[] = {Value((-1.0)), Value(1.0)}; invoke(t14430, NM(899), SITE(9164), t14431, uint32_t(2)); }); }); Value g_12213 = ({ const Value t14432 = S37_12211; ({ const Value t14433[] = {TX(986), null, made(SHAPE(193), {(less(s2_12212, Value(0.0), 1) ? Value((num(element(get(S37_12211, NM(296), SITE(9165)), 0.0)) - 3.0)) : add(element(get(S37_12211, NM(296), SITE(9166)), 1.0), Value(3.0))), get(S37_12211, NM(88), SITE(9167)), ({ const Value t14434 = S37_12211; ({ const Value t14435[] = {Value(0.8), Value(1.1)}; invoke(t14434, NM(97), SITE(9168), t14435, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14432, NM(901), SITE(9169), t14433, uint32_t(3)); }); });
(void)({ const Value t14436 = s2_12212; set(g_12213, NM(96), t14436, SITE(9170)); t14436; });
(void)(co_await Each{({ const Value t14437 = g_12213; ({ const Value t14438[] = {Value(({ Value t14439 = get(S37_12211, NM(0), SITE(9171)); (num(t14439) - (num(s2_12212) * 0.8)); })), get(S37_12211, NM(88), SITE(9172)), made(SHAPE(175), {Value(0.45)})}; invoke(t14437, NM(898), SITE(9173), t14438, uint32_t(3)); }); })});
Value a2_12214 = ({ const Value t14440 = S37_12211; ({ const Value t14441[] = {TX(674), (less(s2_12212, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14440, NM(900), SITE(9174), t14441, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14442 = a2_12214; ({ const Value t14443[] = {({ Value t14444 = get(S37_12211, NM(0), SITE(9175)); add(t14444, Value((num(s2_12212) * 3.4))); }), get(S37_12211, NM(88), SITE(9176))}; invoke(t14442, NM(898), SITE(9177), t14443, uint32_t(2)); }); })});
(void)({ const Value t14445 = S37_12211; ({ const Value t14446[] = {TX(976), Value((-12.0)), a2_12214}; invoke(t14445, NM(882), SITE(9178), t14446, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14447 = a2_12214; ({ const Value t14448[] = {TX(916), Value(1.6), made(SHAPE(177), {Value((-num(s2_12212)))})}; invoke(t14447, NM(902), SITE(9179), t14448, uint32_t(3)); }); })});
(void)({ const double t14449 = (-num(s2_12212)); set(a2_12214, NM(96), Value(t14449), SITE(9180)); t14449; });
(void)(co_await Each{({ const Value t14450 = a2_12214; ({ const Value t14451[] = {TX(610), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t14450, NM(902), SITE(9181), t14451, uint32_t(3)); }); })});
if (truthy(({ const Value t14452 = S37_12211; ({ const Value t14453[] = {Value(0.5)}; invoke(t14452, NM(584), SITE(9182), t14453, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14454 = g_12213; ({ const Value t14455[] = {({ Value t14456 = get(g_12213, NM(0), SITE(9183)); add(t14456, Value((num(s2_12212) * 0.9))); }), get(S37_12211, NM(88), SITE(9184)), made(SHAPE(175), {Value(2.4)})}; invoke(t14454, NM(898), SITE(9185), t14455, uint32_t(3)); }); })});
(void)({ const Value t14457 = S37_12211; ({ const Value t14458[] = {TX(986), Value((-10.0)), g_12213}; invoke(t14457, NM(882), SITE(9186), t14458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14459 = a2_12214; ({ const Value t14460[] = {s2_12212, made(SHAPE(185), {Value(true)})}; invoke(t14459, NM(904), SITE(9187), t14460, uint32_t(2)); }); })});
}
} else {
{
Value b_12215 = ({ const Value t14461 = S37_12211; ({ const Value t14462[] = {({ Obj* t14463 = object(3); copyInto(t14463, ({ const Value t14464 = S37_12211; ({ const Value t14465[] = {TX(897)}; invoke(t14464, NM(889), SITE(9188), t14465, uint32_t(1)); }); })); t14463->put(NM(125), Value(2.0)); t14463->put(NM(126), TX(914)); Value{t14463}; }), (less(s2_12212, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14461, NM(900), SITE(9189), t14462, uint32_t(2)); }); });
(void)({ const Value t14466 = TX(616); set(b_12215, NM(10), t14466, SITE(9190)); t14466; });
(void)(co_await Each{({ const Value t14467 = b_12215; ({ const Value t14468[] = {({ Value t14469 = get(g_12213, NM(0), SITE(9191)); add(t14469, Value((num(s2_12212) * 1.9))); }), get(S37_12211, NM(88), SITE(9192))}; invoke(t14467, NM(898), SITE(9193), t14468, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14470 = b_12215; ({ const Value t14471[] = {TX(617), Value(5.0), made(SHAPE(177), {Value((-num(s2_12212)))})}; invoke(t14470, NM(902), SITE(9194), t14471, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14472 = a2_12214; ({ const Value t14473[] = {TX(806), Value(1.5)}; invoke(t14472, NM(902), SITE(9195), t14473, uint32_t(2)); }); })});
(void)({ const Value t14474 = S37_12211; ({ const Value t14475[] = {({ const Value t14476 = a2_12214; ({ const Value t14477[] = {s2_12212}; invoke(t14476, NM(904), SITE(9196), t14477, uint32_t(1)); }); })}; invoke(t14474, NM(291), SITE(9197), t14475, uint32_t(1)); }); });
(void)({ const Value t14478 = S37_12211; ({ const Value t14479[] = {({ const Value t14480 = b_12215; ({ const Value t14481[] = {s2_12212}; invoke(t14480, NM(904), SITE(9198), t14481, uint32_t(1)); }); })}; invoke(t14478, NM(291), SITE(9199), t14479, uint32_t(1)); }); });
}
}
(void)({ const double t14482 = (-num(s2_12212)); set(g_12213, NM(96), Value(t14482), SITE(9200)); t14482; });
(void)(co_await Each{({ const Value t14483 = g_12213; ({ const Value t14484[] = {(less(s2_12212, Value(0.0), 1) ? Value((num(element(get(S37_12211, NM(296), SITE(9201)), 0.0)) - 3.0)) : add(element(get(S37_12211, NM(296), SITE(9202)), 1.0), Value(3.0))), get(S37_12211, NM(88), SITE(9203)), made(SHAPE(175), {Value(0.6)})}; invoke(t14483, NM(898), SITE(9204), t14484, uint32_t(3)); }); })});
(void)({ const bool t14485 = true; set(g_12213, NM(908), Value(t14485), SITE(9205)); t14485; });
co_return undefined;
}
Value w932(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g932(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29574
static Sleeper g1009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12373 = c[0]; 
Value s2_12374 = ({ const Value t15440 = S37_12373; ({ const Value t15441[] = {Value((-1.0)), Value(1.0)}; invoke(t15440, NM(899), SITE(9891), t15441, uint32_t(2)); }); }); Value o_12375 = ({ const Value t15442 = S37_12373; ({ const Value t15443[] = {TX(865), null, made(SHAPE(191), {(less(s2_12374, Value(0.0), 1) ? Value((num(element(get(S37_12373, NM(296), SITE(9892)), 0.0)) - 2.0)) : add(element(get(S37_12373, NM(296), SITE(9893)), 1.0), Value(2.0))), get(S37_12373, NM(88), SITE(9894))})}; invoke(t15442, NM(901), SITE(9895), t15443, uint32_t(3)); }); });
(void)({ const Value t15444 = s2_12374; set(o_12375, NM(96), t15444, SITE(9896)); t15444; });
Value a2_12376 = ({ const Value t15445 = S37_12373; ({ const Value t15446[] = {TX(674), (less(s2_12374, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t15445, NM(900), SITE(9897), t15446, uint32_t(2)); }); });
(void)({ const Value t15447 = TX(738); set(a2_12376, NM(10), t15447, SITE(9898)); t15447; });
(void)(co_await Each{({ const Value t15448 = S37_12373; ({ const Value t15449[] = {({ const Value t15450 = o_12375; ({ const Value t15451[] = {Value((num(get(S37_12373, NM(0), SITE(9899))) - num(s2_12374))), get(S37_12373, NM(88), SITE(9900)), made(SHAPE(175), {Value(1.4)})}; invoke(t15450, NM(898), SITE(9901), t15451, uint32_t(3)); }); }), ({ const Value t15452 = a2_12376; ({ const Value t15453[] = {({ Value t15454 = get(S37_12373, NM(0), SITE(9902)); add(t15454, Value((num(s2_12374) * 0.4))); }), get(S37_12373, NM(88), SITE(9903))}; invoke(t15452, NM(898), SITE(9904), t15453, uint32_t(2)); }); })}; invoke(t15448, NM(240), SITE(9905), t15449, uint32_t(2)); }); })});
(void)({ const double t15455 = (-num(s2_12374)); set(a2_12376, NM(96), Value(t15455), SITE(9906)); t15455; });
(void)({ const double t15456 = 0.2; set(o_12375, NM(738), Value(t15456), SITE(9907)); t15456; });
(void)(co_await Each{({ const Value t15457 = a2_12376; ({ const Value t15458[] = {TX(49), Value(2.4)}; invoke(t15457, NM(902), SITE(9908), t15458, uint32_t(2)); }); })});
(void)({ const Value t15459 = ({ 0.0; undefined; }); set(a2_12376, NM(10), t15459, SITE(9909)); t15459; });
(void)({ const Value t15460 = S37_12373; ({ const Value t15461[] = {TX(976), Value((-14.0)), a2_12376}; invoke(t15460, NM(882), SITE(9910), t15461, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15462 = a2_12376; ({ const Value t15463[] = {TX(916), Value(1.6)}; invoke(t15462, NM(902), SITE(9911), t15463, uint32_t(2)); }); })});
(void)({ const Value t15464 = S37_12373; ({ const Value t15465[] = {({ const Value t15466 = Value(function(w1010, "", 0, {o_12375, s2_12374, S37_12373}, 0)); call(t15466, undefined, nullptr, uint32_t(0)); })}; invoke(t15464, NM(291), SITE(9912), t15465, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15467 = a2_12376; ({ const Value t15468[] = {Value((-num(s2_12374))), made(SHAPE(185), {Value(true)})}; invoke(t15467, NM(904), SITE(9913), t15468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30184
Value w1091(const Call& c) { (void)c;   const Value S37_12562 = c.fn->held_()[0];  Value a2_12566 = c[0]; Value i_12567 = c[1]; 
return ({ const Value t16880 = a2_12566; ({ const Value t16881[] = {Value(({ double t16882 = (num(get(S37_12562, NM(0), SITE(10809))) - 0.9); (t16882 + (num(i_12567) * 0.9)); })), get(S37_12562, NM(88), SITE(10810))}; invoke(t16880, NM(898), SITE(10811), t16881, uint32_t(2)); }); });
}
// function 30228
Value w1098(const Call& c) { (void)c;   const Value o_12577 = c.fn->held_()[0];   
return get(o_12577, NM(908), SITE(10862));
}
// function 30993
static Sleeper g1183(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12754 = c.fn->held_()[0]; const Value S37_12753 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18505 = b_12754; ({ const Value t18506[] = {add(element(get(S37_12753, NM(296), SITE(11983)), 1.0), Value(4.0)), get(S37_12753, NM(88), SITE(11984)), made(SHAPE(175), {Value(1.1)})}; invoke(t18505, NM(898), SITE(11985), t18506, uint32_t(3)); }); })});
(void)({ const bool t18507 = true; set(b_12754, NM(908), Value(t18507), SITE(11986)); t18507; });
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31623
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12962 = c[0]; 
Value a2_12963 = ({ const Value t19773 = S37_12962; ({ const Value t19774[] = {TX(876), TX(35)}; invoke(t19773, NM(900), SITE(12772), t19774, uint32_t(2)); }); }); Value b_12964 = ({ const Value t19775 = S37_12962; ({ const Value t19776[] = {TX(662), TX(35)}; invoke(t19775, NM(900), SITE(12773), t19776, uint32_t(2)); }); });
(void)({ const double t19777 = 0.0; set(b_12964, NM(628), Value(t19777), SITE(12774)); t19777; });
(void)({ const double t19778 = 0.0; set(b_12964, NM(641), Value(t19778), SITE(12775)); t19778; });
(void)(co_await Each{({ const Value t19779 = S37_12962; ({ const Value t19780[] = {({ const Value t19781 = a2_12963; ({ const Value t19782[] = {Value((num(get(S37_12962, NM(0), SITE(12776))) - 0.7)), get(S37_12962, NM(88), SITE(12777))}; invoke(t19781, NM(898), SITE(12778), t19782, uint32_t(2)); }); }), ({ const Value t19783 = b_12964; ({ const Value t19784[] = {get(S37_12962, NM(0), SITE(12779)), get(S37_12962, NM(88), SITE(12780))}; invoke(t19783, NM(898), SITE(12781), t19784, uint32_t(2)); }); })}; invoke(t19779, NM(240), SITE(12782), t19780, uint32_t(2)); }); })});
Value c2_12965 = ({ const Value t19785 = S37_12962; ({ const Value t19786[] = {TX(1034), get(S37_12962, NM(0), SITE(12783)), add(get(S37_12962, NM(88), SITE(12784)), Value(0.03))}; invoke(t19785, NM(907), SITE(12785), t19786, uint32_t(3)); }); });
(void)({ const double t19787 = 1.0; set(b_12964, NM(96), Value(t19787), SITE(12786)); t19787; });
(void)({ const Value t19789 = ({ const Value t19788 = TX(856); set(b_12964, NM(95), t19788, SITE(12787)); t19788; }); set(b_12964, NM(438), t19789, SITE(12788)); t19789; });
(void)({ const Value t19790 = TX(1222); set(b_12964, NM(635), t19790, SITE(12789)); t19790; });
{ double i_12966 = 0.0;
for (; (i_12966 < 5.0); (i_12966 = (i_12966 + 1.0))) {
{
(void)({ const Value t19792 = S37_12962; ({ const Value t19793[] = {TX(1223), Value((-26.0)), a2_12963}; invoke(t19792, NM(882), SITE(12790), t19793, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19794 = a2_12963; ({ const Value t19795[] = {TX(682), ({ const Value t19796 = S37_12962; ({ const Value t19797[] = {Value(4.0), Value(7.0)}; invoke(t19796, NM(97), SITE(12791), t19797, uint32_t(2)); }); }), made(SHAPE(177), {Value(1.0)})}; invoke(t19794, NM(902), SITE(12792), t19795, uint32_t(3)); }); })});
if ((i_12966 == 3.0)) {
{
(void)(co_await Each{({ const Value t19798 = a2_12963; ({ const Value t19799[] = {TX(916), Value(1.6)}; invoke(t19798, NM(902), SITE(12793), t19799, uint32_t(2)); }); })});
(void)({ const double t19800 = 1.0; set(b_12964, NM(641), Value(t19800), SITE(12794)); t19800; });
}
}
}
} }
(void)({ const double t19801 = 0.0; set(b_12964, NM(438), Value(t19801), SITE(12795)); t19801; });
(void)({ const Value t19802 = TX(51); set(b_12964, NM(95), t19802, SITE(12796)); t19802; });
(void)({ const bool t19803 = true; set(c2_12965, NM(908), Value(t19803), SITE(12797)); t19803; });
(void)(co_await Each{({ const Value t19804 = b_12964; ({ const Value t19805[] = {TX(978), Value(3.0)}; invoke(t19804, NM(902), SITE(12798), t19805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19806 = S37_12962; ({ const Value t19807[] = {({ const Value t19808 = a2_12963; ({ const Value t19809[] = {TX(782), Value(2.0)}; invoke(t19808, NM(902), SITE(12799), t19809, uint32_t(2)); }); }), ({ const Value t19810 = b_12964; ({ const Value t19811[] = {TX(916), Value(2.0)}; invoke(t19810, NM(902), SITE(12800), t19811, uint32_t(2)); }); })}; invoke(t19806, NM(240), SITE(12801), t19807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19812 = S37_12962; ({ const Value t19813[] = {({ const Value t19814 = a2_12963; ({ const Value t19815[] = {Value((-1.0))}; invoke(t19814, NM(904), SITE(12802), t19815, uint32_t(1)); }); }), ({ const Value t19816 = b_12964; ({ const Value t19817[] = {Value((-1.0))}; invoke(t19816, NM(904), SITE(12803), t19817, uint32_t(1)); }); })}; invoke(t19812, NM(240), SITE(12804), t19813, uint32_t(2)); }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31821
static Sleeper g1283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13046 = c[0]; 
Value from3_13047 = ({ const Value t20165 = S37_13046; ({ const Value t20166[] = {TX(35), TX(32)}; invoke(t20165, NM(899), SITE(13022), t20166, uint32_t(2)); }); }); Value o_13048 = ({ const Value t20167 = S37_13046; ({ const Value t20168[] = {({ const Value t20169 = S37_13046; ({ const Value t20170[] = {TX(876), TX(662), TX(708), TX(661), TX(16)}; invoke(t20169, NM(899), SITE(13023), t20170, uint32_t(5)); }); }), from3_13047}; invoke(t20167, NM(900), SITE(13024), t20168, uint32_t(2)); }); }); Value d_13049 = ({ const Value t20171 = S37_13046; ({ const Value t20172[] = {({ const Value t20173 = S37_13046; ({ const Value t20174[] = {G.DOGS_981}; invoke(t20173, NM(899), SITE(13025), t20174, uint32_t(1)); }); }), o_13048}; invoke(t20171, NM(901), SITE(13026), t20172, uint32_t(2)); }); });
(void)({ const Value t20175 = ({ 0.0; undefined; }); set(o_13048, NM(10), t20175, SITE(13027)); t20175; });
(void)(co_await Each{({ const Value t20176 = o_13048; ({ const Value t20177[] = {get(S37_13046, NM(0), SITE(13028)), get(S37_13046, NM(88), SITE(13029)), G.slow_980}; invoke(t20176, NM(898), SITE(13030), t20177, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20178 = S37_13046; ({ const Value t20179[] = {({ const Value t20180[] = {S37_13046, d_13049, ({ const Value t20181 = S37_13046; ({ const Value t20182[] = {Value(2.0), Value(3.0)}; invoke(t20181, NM(899), SITE(13031), t20182, uint32_t(2)); }); })}; call(G.sniff_5573, undefined, t20180, uint32_t(3)); }), ({ const Value t20183 = o_13048; ({ const Value t20184[] = {({ const Value t20185 = S37_13046; ({ const Value t20186[] = {TX(49), TX(752), TX(50)}; invoke(t20185, NM(899), SITE(13032), t20186, uint32_t(3)); }); }), Value(6.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t20183, NM(902), SITE(13033), t20184, uint32_t(3)); }); })}; invoke(t20178, NM(240), SITE(13034), t20179, uint32_t(2)); }); })});
if (truthy(({ const Value t20187 = S37_13046; ({ const Value t20188[] = {Value(0.5)}; invoke(t20187, NM(584), SITE(13035), t20188, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20189 = o_13048; ({ const Value t20190[] = {({ Value t20191 = get(S37_13046, NM(0), SITE(13036)); add(t20191, Value((num(get(o_13048, NM(96), SITE(13037))) * 1.6))); }), get(S37_13046, NM(88), SITE(13038)), G.slow_980}; invoke(t20189, NM(898), SITE(13039), t20190, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20192 = S37_13046; ({ const Value t20193[] = {({ const Value t20194[] = {S37_13046, d_13049, Value(2.0)}; call(G.sniff_5573, undefined, t20194, uint32_t(3)); }), ({ const Value t20195 = o_13048; ({ const Value t20196[] = {TX(672), Value(5.0)}; invoke(t20195, NM(902), SITE(13040), t20196, uint32_t(2)); }); })}; invoke(t20192, NM(240), SITE(13041), t20193, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20197 = S37_13046; ({ const Value t20198[] = {Value(0.4)}; invoke(t20197, NM(584), SITE(13042), t20198, uint32_t(1)); }); }))) {
{
(void)({ const bool t20199 = true; set(d_13049, NM(903), Value(t20199), SITE(13043)); t20199; });
(void)(co_await Each{({ const Value t20200 = o_13048; ({ const Value t20201[] = {TX(779), Value(3.0)}; invoke(t20200, NM(902), SITE(13044), t20201, uint32_t(2)); }); })});
(void)({ const bool t20202 = false; set(d_13049, NM(903), Value(t20202), SITE(13045)); t20202; });
}
}
(void)(co_await Each{({ const Value t20203 = o_13048; ({ const Value t20204[] = {Value((equal(from3_13047, TX(35)) ? 1.0 : (-1.0))), G.slow_980}; invoke(t20203, NM(904), SITE(13046), t20204, uint32_t(2)); }); })});
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32062
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13117 = c[0]; 
Value a2_13118 = ({ const Value t20759 = S37_13117; ({ const Value t20760[] = {({ const Value t20761 = S37_13117; ({ const Value t20762[] = {TX(679), TX(662), TX(876), TX(669)}; invoke(t20761, NM(899), SITE(13393), t20762, uint32_t(4)); }); }), ({ const Value t20763 = S37_13117; ({ const Value t20764[] = {TX(35), TX(32)}; invoke(t20763, NM(899), SITE(13394), t20764, uint32_t(2)); }); })}; invoke(t20759, NM(900), SITE(13395), t20760, uint32_t(2)); }); });
(void)({ const Value t20765 = ({ 0.0; undefined; }); set(a2_13118, NM(10), t20765, SITE(13396)); t20765; });
(void)(co_await Each{({ const Value t20766 = a2_13118; ({ const Value t20767[] = {get(S37_13117, NM(0), SITE(13397)), get(S37_13117, NM(88), SITE(13398)), G.slow_980}; invoke(t20766, NM(898), SITE(13399), t20767, uint32_t(3)); }); })});
for (Walk t20768(listed({TX(720), TX(1030), ({ const Value t20769 = S37_13117; ({ const Value t20770[] = {TX(965), TX(1044)}; invoke(t20769, NM(899), SITE(13400), t20770, uint32_t(2)); }); }), TX(720)})); t20768.next();) { Value p_13119 = t20768.now();
(void)(co_await Each{({ const Value t20771 = a2_13118; ({ const Value t20772[] = {p_13119, ({ const Value t20773 = S37_13117; ({ const Value t20774[] = {Value(3.0), Value(4.5)}; invoke(t20773, NM(97), SITE(13401), t20774, uint32_t(2)); }); })}; invoke(t20771, NM(902), SITE(13402), t20772, uint32_t(2)); }); })});
}
if (truthy(({ const Value t20775 = S37_13117; ({ const Value t20776[] = {Value(0.5)}; invoke(t20775, NM(584), SITE(13403), t20776, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20777[] = {S37_13117, a2_13118, add(get(S37_13117, NM(0), SITE(13404)), Value(1.5)), Value(0.4)}; call(G.leap_5571, undefined, t20777, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t20778[] = {S37_13117, a2_13118, ({ const Value t20779 = S37_13117; ({ const Value t20780[] = {Value(6.0), Value(14.0)}; invoke(t20779, NM(97), SITE(13405), t20780, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t20778, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20781 = a2_13118; ({ const Value t20782[] = {Value(0.0), G.slow_980}; invoke(t20781, NM(904), SITE(13406), t20782, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32115
Value w1314(const Call& c) { (void)c;     Value a2_13141 = c[0]; 
return ({ const Value t20906 = a2_13141; ({ const Value t20907[] = {TX(721), Value(2.4)}; invoke(t20906, NM(902), SITE(13484), t20907, uint32_t(2)); }); });
}
// smoker 32275
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13187 = c[0]; Value a2_13188 = c[1]; Value secs_13189 = c[2]; 
if (equal(({ Value t21184; t21184 = ({ const Value t21186 = ({ const Value t21185 = get(S37_13187, NM(852), SITE(13673)); if (t21185.none()) goto L21183; get(t21185, NM(919), SITE(13674)); }); if (t21186.none()) goto L21183; get(t21186, NM(63), SITE(13675)); }); L21183: t21184; }), TX(43))) {
{
(void)(co_await Each{({ const Value t21187 = a2_13188; ({ const Value t21188[] = {TX(664), secs_13189, made(SHAPE(98), {TX(613)})}; invoke(t21187, NM(902), SITE(13676), t21188, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21189 = S37_13187; ({ const Value t21190[] = {TX(290), Value((-28.0)), a2_13188}; invoke(t21189, NM(882), SITE(13677), t21190, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21191 = a2_13188; ({ const Value t21192[] = {TX(753), secs_13189, made(SHAPE(98), {TX(754)})}; invoke(t21191, NM(902), SITE(13678), t21192, uint32_t(3)); }); })});
if (truthy(({ const Value t21193 = S37_13187; ({ const Value t21194[] = {Value(0.25)}; invoke(t21193, NM(584), SITE(13679), t21194, uint32_t(1)); }); }))) {
{
(void)({ const Value t21195 = S37_13187; ({ const Value t21196[] = {TX(699), Value((-20.0)), a2_13188}; invoke(t21195, NM(882), SITE(13680), t21196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21197 = a2_13188; ({ const Value t21198[] = {TX(699), Value(1.6)}; invoke(t21197, NM(902), SITE(13681), t21198, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21199 = a2_13188; ({ const Value t21200[] = {TX(755), Value(0.9)}; invoke(t21199, NM(902), SITE(13682), t21200, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33732
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13339 = c.fn->held_()[0]; const Value c2_13342 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22133 = S37_13339; ({ const Value t22134[] = {Value(3.0)}; invoke(t22133, NM(835), SITE(14284), t22134, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22135 = c2_13342; ({ const Value t22136[] = {TX(931), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t22135, NM(902), SITE(14285), t22136, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22137 = c2_13342; ({ const Value t22138[] = {TX(950), Value(4.0)}; invoke(t22137, NM(902), SITE(14286), t22138, uint32_t(2)); }); })});
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33764
Value w1375(const Call& c) { (void)c;     Value a2_13350 = c[0]; 
return ({ const Value t22202 = ({ 0.0; undefined; }); set(a2_13350, NM(10), t22202, SITE(14325)); t22202; });
}
// function 33795
static Sleeper g1382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13364 = c[0]; 
Value r_13365 = ({ const Value t22268 = S37_13364; ({ const Value t22269[] = {TX(1267), Value((num(element(get(S37_13364, NM(296), SITE(14371)), 0.0)) - 2.0)), get(S37_13364, NM(88), SITE(14372)), made(SHAPE(177), {Value(1.0)})}; invoke(t22268, NM(907), SITE(14373), t22269, uint32_t(4)); }); }); Value a2_13366 = ({ const Value t22270 = S37_13364; ({ const Value t22271[] = {TX(674), TX(32)}; invoke(t22270, NM(900), SITE(14374), t22271, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22272 = S37_13364; ({ const Value t22273[] = {({ const Value t22274 = S37_13364; ({ const Value t22275[] = {r_13365, Value((num(get(S37_13364, NM(0), SITE(14375))) - 0.6)), Value(1.4)}; invoke(t22274, NM(949), SITE(14376), t22275, uint32_t(3)); }); }), ({ const Value t22276 = a2_13366; ({ const Value t22277[] = {add(get(S37_13364, NM(0), SITE(14377)), Value(0.4)), get(S37_13364, NM(88), SITE(14378))}; invoke(t22276, NM(898), SITE(14379), t22277, uint32_t(2)); }); })}; invoke(t22272, NM(240), SITE(14380), t22273, uint32_t(2)); }); })});
(void)({ const double t22278 = (-1.0); set(a2_13366, NM(96), Value(t22278), SITE(14381)); t22278; });
(void)(co_await Each{({ const Value t22279 = a2_13366; ({ const Value t22280[] = {TX(778), Value(1.6)}; invoke(t22279, NM(902), SITE(14382), t22280, uint32_t(2)); }); })});
(void)({ const Value t22281 = TX(242); set(a2_13366, NM(10), t22281, SITE(14383)); t22281; });
(void)(co_await Each{({ const Value t22282 = a2_13366; ({ const Value t22283[] = {TX(173), Value(2.4)}; invoke(t22282, NM(902), SITE(14384), t22283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22284 = a2_13366; ({ const Value t22285[] = {({ const Value t22286 = S37_13364; ({ const Value t22287[] = {TX(806), TX(949), TX(898)}; invoke(t22286, NM(899), SITE(14385), t22287, uint32_t(3)); }); }), Value(1.6)}; invoke(t22284, NM(902), SITE(14386), t22285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22288 = S37_13364; ({ const Value t22289[] = {({ const Value t22290 = S37_13364; ({ const Value t22291[] = {r_13365, Value((num(element(get(S37_13364, NM(296), SITE(14387)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22290, NM(949), SITE(14388), t22291, uint32_t(3)); }); }), ({ const Value t22292 = a2_13366; ({ const Value t22293[] = {Value(1.0), made(SHAPE(198), {Value(true)})}; invoke(t22292, NM(904), SITE(14389), t22293, uint32_t(2)); }); })}; invoke(t22288, NM(240), SITE(14390), t22289, uint32_t(2)); }); })});
(void)({ const bool t22294 = true; set(r_13365, NM(908), Value(t22294), SITE(14391)); t22294; });
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 34046
Value f1424(Value t_13483, Value x2_13484, Value z2_13485) { 
return (less(z2_13485, Value(25.42), 1) ? listed({listed({add(t_13483, Value((less(x2_13484, t_13483, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_13483, Value((less(x2_13484, t_13483, 0) ? (-2.12) : 2.12))), z2_13485})}) : listed({listed({x2_13484, Value(24.3)})}));
}
// function 37297
Value w1478(const Call& c) { (void)c;   const Value x_13852 = c.fn->held_()[0];  Value p_13856 = c[0]; 
return Value(less(element(p_13856, 0.0), x_13852, 0));
}
// function 37987
Value w1482(const Call& c) { (void)c;   const double x02_13892 = num(c.fn->held_()[0]); const double s2_13891 = num(c.fn->held_()[1]); const Value high4_13893 = c.fn->held_()[2];  Value l_13907 = c[0]; 
return ({ const Value t23867 = l_13907; ({ const Value t23868[] = {Value(function(w1483, "", 1, {Value(x02_13892), Value(s2_13891), high4_13893}, 2))}; invoke(t23867, NM(41), SITE(15728), t23868, uint32_t(1)); }); });
}
// function 38895
Value w1511(const Call& c) { (void)c;     Value q2_14276 = c[0]; 
return element(q2_14276, 0.0);
}
// grad 42623
Value f1626(Value S37_15024, Value R3_15025, Value ctx_14749, Value tone3_14767) { 
Value g_15026 = ({ const Value t26541 = ctx_14749; ({ const Value t26542[] = {Value(0.0), R3_15025, Value(0.0), Value((-num(R3_15025)))}; invoke(t26541, NM(233), SITE(17573), t26542, uint32_t(4)); }); });
(void)({ const Value t26543 = S37_15024; ({ const Value t26544[] = {Value(function(w1627, "", 2, {g_15026, S37_15024, tone3_14767}, 2))}; invoke(t26543, NM(12), SITE(17574), t26544, uint32_t(1)); }); });
return g_15026;
}
// mass 43991
Value f1655(Value l_15305, Value r_15306, Value x_15307, Value foot7_15308, Value tall_15309, double wa_15310, Value full_15311, Value lean5_15312, Value z_15313) { if (missing(full_15311)) full_15311 = Value(1.4); if (missing(lean5_15312)) lean5_15312 = Value(0.0); if (missing(z_15313)) z_15313 = Value(0.0); 
double y_15314 = 0.0;
{ double g_15315 = 0.0;
for (; (g_15315 < 30.0); (g_15315 = (g_15315 + 1.0))) {
{
double u_15316 = (y_15314 / num(tall_15309)); double hw_15317 = ((wa_15310 * Jpow(Jmax(0.0, (1.0 - Jpow(u_15316, num(full_15311)))), 0.62)) * num(({ const Value t27179[] = {Value(0.86), Value(1.12)}; call(r_15306, undefined, t27179, uint32_t(2)); })));
if (((u_15316 > 0.93) || (hw_15317 < 0.012))) {
break;
}
double R02_15318 = ({ double t27182 = (num(tall_15309) * 0.36); Jmin(Jmin((hw_15317 * 0.72), t27182), ({ double t27181 = (num(tall_15309) * 0.1); Jmax(t27181, (hw_15317 * num(({ const Value t27180[] = {Value(0.36), Value(0.52)}; call(r_15306, undefined, t27180, uint32_t(2)); })))); })); }); double n3_15319 = Jmax(1.0, Jround((((hw_15317 - (R02_15318 * 0.6)) * 2.0) / (R02_15318 * 1.15))));
(void)({ const Value t27183 = l_15305; ({ const Value t27184[] = {listed({add(x_15307, Value((num(lean5_15312) * y_15314))), add(add(foot7_15308, Value(y_15314)), Value((R02_15318 * 0.3))), Value((num(z_15313) - (hw_15317 * 0.5))), Value(Jmin((hw_15317 * 0.86), ((num(tall_15309) - y_15314) * 0.62)))})}; invoke(t27183, NM(5), SITE(17909), t27184, uint32_t(1)); }); });
{ double k_15320 = 0.0;
for (; (k_15320 < n3_15319); (k_15320 = (k_15320 + 1.0))) {
{
Value q2_15321 = ((n3_15319 > 1.0) ? Value((((num(({ double t27187 = k_15320; add(Value(t27187), ({ const Value t27186[] = {Value((-0.3)), Value(0.3)}; call(r_15306, undefined, t27186, uint32_t(2)); })); })) / (n3_15319 - 1.0)) * 2.0) - 1.0)) : ({ const Value t27188[] = {Value((-0.15)), Value(0.15)}; call(r_15306, undefined, t27188, uint32_t(2)); })); double R3_15322 = (R02_15318 * num(({ const Value t27189[] = {Value(0.72), Value(1.25)}; call(r_15306, undefined, t27189, uint32_t(2)); })));
(void)({ const Value t27190 = l_15305; ({ const Value t27191[] = {listed({({ Value t27192 = add(x_15307, Value((num(lean5_15312) * y_15314))); add(t27192, Value((num(q2_15321) * (hw_15317 - (R3_15322 * 0.7))))); }), ({ Value t27194 = add(foot7_15308, Value(y_15314)); add(t27194, Value((R3_15322 * num(({ const Value t27193[] = {Value(0.1), Value(0.55)}; call(r_15306, undefined, t27193, uint32_t(2)); }))))); }), Value((num(add(z_15313, Value(((0.5 * hw_15317) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_15321) * num(q2_15321))))))))) - (R3_15322 * 0.4))), Value(R3_15322)})}; invoke(t27190, NM(5), SITE(17910), t27191, uint32_t(1)); }); });
}
} }
(void)(y_15314 = ({ double t27196 = y_15314; (t27196 + (R02_15318 * num(({ const Value t27195[] = {Value(0.62), Value(0.92)}; call(r_15306, undefined, t27195, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// halo 45458
Value f1688(Value K_15928, double a2_15929) { Globals& G = *now_; 
const Value t28294 = K_15928; needObject(t28294); Value c2_15930 = get(t28294, NM(110), SITE(18453)); Value css11_15931 = get(t28294, NM(198), SITE(18454)); Value L2_15932 = get(t28294, NM(154), SITE(18455)); Value yh_15933 = get(t28294, NM(587), SITE(18456)); Value f3_15934 = get(t28294, NM(166), SITE(18457)); Value sunX_15935 = get(t28294, NM(595), SITE(18458)); Value sunEl_15936 = get(t28294, NM(297), SITE(18459)); Value sky2_15937 = get(t28294, NM(295), SITE(18460)); Value w_15938 = get(t28294, NM(30), SITE(18461)); Value box10_15939 = get(t28294, NM(212), SITE(18462)); double on13_15940 = ({ double t28299 = ({ double t28297 = (a2_15929 * num(({ const Value t28295[] = {sunEl_15936, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t28295, uint32_t(3)); }))); (t28297 * (1.0 - num(({ const Value t28296[] = {sunEl_15936, Value(50.0), Value(62.0)}; call(G.ease_28, undefined, t28296, uint32_t(3)); })))); }); (t28299 * (1.0 - (0.4 * num(({ const Value t28298[] = {get(get(K_15928, NM(102), SITE(18463)), NM(171), SITE(18464)), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t28298, uint32_t(3)); }))))); });
if ((on13_15940 < 0.02)) {
return undefined;
}
double Y_15941 = (num(yh_15933) - (num(f3_15934) * std::tan(Jmin(1.2, num(get(get(sky2_15937, NM(230), SITE(18465)), NM(298), SITE(18466))))))); double R3_15942 = ({ double t28300 = (num(f3_15934) * std::tan((22.0 * G.RAD4_1256))); (t28300 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_15937, NM(230), SITE(18467)), NM(298), SITE(18468))))))); });
if (((({ Value t28301 = add(sunX_15935, Value((R3_15942 * 1.2))); less(t28301, get(box10_15939, NM(0), SITE(18469)), 0); }) || ({ double t28302 = (num(sunX_15935) - (R3_15942 * 1.2)); less(Value(t28302), add(get(box10_15939, NM(0), SITE(18470)), w_15938), 1); })) || less(Value((Y_15941 + (R3_15942 * 1.2))), get(box10_15939, NM(33), SITE(18471)), 0))) {
return undefined;
}
Value g_15943 = ({ const Value t28303 = c2_15930; ({ const Value t28304[] = {sunX_15935, Value(Y_15941), Value((R3_15942 * 0.62)), sunX_15935, Value(Y_15941), Value((R3_15942 * 1.3))}; invoke(t28303, NM(244), SITE(18472), t28304, uint32_t(6)); }); }); Value q2_15944 = ({ const Value t28305 = K_15928; ({ const Value t28306[] = {({ const Value t28307 = L2_15932; ({ const Value t28308[] = {Value(0.0), Value(25.0)}; invoke(t28307, NM(295), SITE(18473), t28308, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28305, NM(199), SITE(18474), t28306, uint32_t(3)); }); });
for (Walk t28309(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28311 = K_15928; ({ const Value t28312[] = {q2_15944, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28311, NM(199), SITE(18475), t28312, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_15944, Value(0.24)}), listed({Value(0.68), q2_15944, Value(0.11)}), listed({Value(1.0), q2_15944, Value(0.0)})})); t28309.next();) { const Value t28310 = listOf(t28309.now()); Value u_15945 = element(t28310, 0.0); Value col_15946 = element(t28310, 1.0); Value v_15947 = element(t28310, 2.0);
(void)({ const Value t28313 = g_15943; ({ const Value t28314[] = {u_15945, ({ const Value t28315[] = {col_15946, Value((num(v_15947) * on13_15940))}; call(css11_15931, undefined, t28315, uint32_t(2)); })}; invoke(t28313, NM(234), SITE(18476), t28314, uint32_t(2)); }); });
}
(void)({ const Value t28316 = g_15943; set(c2_15930, NM(49), t28316, SITE(18477)); t28316; });
(void)({ const Value t28317 = c2_15930; invoke(t28317, NM(141), SITE(18478), nullptr, uint32_t(0)); });
(void)({ const Value t28318 = c2_15930; ({ const Value t28319[] = {sunX_15935, Value(Y_15941), Value((R3_15942 * 1.3)), Value(0.0), Value(G.TAU24_1255)}; invoke(t28318, NM(158), SITE(18479), t28319, uint32_t(5)); }); });
(void)({ const Value t28320 = c2_15930; ({ const Value t28321[] = {sunX_15935, Value(Y_15941), Value((R3_15942 * 0.62)), Value(G.TAU24_1255), Value(0.0), Value(true)}; invoke(t28320, NM(158), SITE(18480), t28321, uint32_t(6)); }); });
(void)({ const Value t28322 = c2_15930; invoke(t28322, NM(143), SITE(18481), nullptr, uint32_t(0)); });
return undefined;
}
// function 49005
Value w1735(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16266 = c[0]; 
for (Walk t28990(listed({Value((-1.0)), Value(1.0)})); t28990.next();) { Value d_16267 = t28990.now();
{
(void)({ const Value t28991 = p2_16266; ({ const Value t28992[] = {glue({TX(1697), Value((num(d_16267) * 0.06)), TX(1698), Value((num(d_16267) * 0.1)), TX(1699), Value((num(d_16267) * 0.1)), TX(1700)}), Value(0.0), TX(1701), Value(0.013)}; invoke(t28991, NM(766), SITE(18876), t28992, uint32_t(4)); }); });
(void)({ const Value t28993 = p2_16266; ({ const Value t28994[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_16267) * 0.05)), Value((-0.12))})}), TX(1701), Value(0.012)}; invoke(t28993, NM(168), SITE(18877), t28994, uint32_t(3)); }); });
}
}
(void)({ const Value t28995 = p2_16266; ({ const Value t28996[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1701), Value(0.009)}; invoke(t28995, NM(168), SITE(18878), t28996, uint32_t(3)); }); });
(void)({ const Value t28997 = p2_16266; ({ const Value t28998[] = {Value(0.0), Value(0.0), Value(0.015), TX(1702), G.INK4_1400, Value(0.003)}; invoke(t28997, NM(94), SITE(18879), t28998, uint32_t(6)); }); });
return undefined;
}
// function 50199
Value w1857(const Call& c) { (void)c;     Value q2_17025 = c[0]; 
return Value(less(get(q2_17025, NM(485), SITE(19661)), Value(0.3), 1));
}
// col 50723
Value f1888(Value x_17360, Value out8_17361, double o_17362, Value SL__17363, Value az_17204, Value angle_17198, double D9_17197) { Globals& G = *now_; if (missing(SL__17363)) SL__17363 = G.SL_1500; 
double da_17364 = ({ double t31004 = std::fabs((num(az_17204) - num(({ const Value t31003[] = {x_17360}; call(angle_17198, undefined, t31003, uint32_t(1)); })))); Jmod(t31004, G.TAU30_1469); });
if ((da_17364 > M_PI)) {
(void)(da_17364 = ({ double t31005 = G.TAU30_1469; (t31005 - da_17364); }));
}
Value i_17365 = ({ const Value t31006[] = {G.VA_1461, Value((da_17364 / D9_17197)), G.W4_1482}; call(G.near4_1481, undefined, t31006, uint32_t(3)); });
{ double v_17366 = 0.0;
for (; ({ double t31008 = v_17366; less(Value(t31008), G.NV_1472, 0); }); (v_17366 = (v_17366 + 1.0))) {
{
double l_17367 = 0.0; double a2_17368 = 0.0; double b_17369 = 0.0;
{ double k_17370 = 0.0;
for (; (k_17370 < 4.0); (k_17370 = (k_17370 + 1.0))) {
{
Value w_17371 = ({ Value t31010 = G.W4_1482; element(t31010, k_17370); });
if (!truthy(w_17371)) {
continue;
}
double j_17372 = (({ double t31012 = (num(add(Value(({ double t31011 = v_17366; (t31011 * num(G.NA_1473)); })), i_17365)) - 1.0); (t31012 + k_17370); }) * 3.0);
(void)(l_17367 = ({ double t31013 = l_17367; (t31013 + (num(w_17371) * num(element(SL__17363, j_17372)))); }));
(void)(a2_17368 = ({ double t31014 = a2_17368; (t31014 + (num(w_17371) * num(element(SL__17363, (j_17372 + 1.0))))); }));
(void)(b_17369 = ({ double t31015 = b_17369; (t31015 + (num(w_17371) * num(element(SL__17363, (j_17372 + 2.0))))); }));
}
} }
(void)({ double t31017 = (o_17362 + (v_17366 * 3.0)); ({ const double t31016 = l_17367; put(out8_17361, Value(t31017), Value(t31016)); t31016; }); });
(void)({ double t31019 = ((o_17362 + (v_17366 * 3.0)) + 1.0); ({ const double t31018 = a2_17368; put(out8_17361, Value(t31019), Value(t31018)); t31018; }); });
(void)({ double t31021 = ((o_17362 + (v_17366 * 3.0)) + 2.0); ({ const double t31020 = b_17369; put(out8_17361, Value(t31021), Value(t31020)); t31020; }); });
}
} }
return undefined;
}
// base_ 52914
Value f1958(double X_18270, Value world_17716) { 
return ({ const Value t33510 = world_17716; ({ const Value t33511[] = {Value(X_18270)}; invoke(t33510, NM(344), SITE(21640), t33511, uint32_t(1)); }); });
}
// function 54722
Value w2077(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_19149 = c.fn->held_()[2]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_19148 = c.fn->held_()[11]; const double m3_19152 = num(c.fn->held_()[12]);  Value X_19175 = c[0]; Value i_19176 = c[1]; 
const Value t36146 = listOf(f2074(X_19175, PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_19177 = element(t36146, 0.0); Value y_19178 = element(t36146, 1.0);
(void)({ const Value t36147 = c2_17714->v; const Value t36148 = element(t36147, (truthy(i_19176) ? TX(89) : TX(90))); ({ const Value t36149[] = {x_19177, Value((num(y_19178) - (f2075(X_19175, g_19148, m3_19152) * 0.5)))}; call(t36148, t36147, t36149, uint32_t(2)); }); });
return undefined;
}
// side7 55452
Value f2147(Value X_19611, double e_19612, Box* c2_17714, Value box10_17715, Box* right_17749, double y_19609, Box* PX_17750, Value zt_19607, Box* PY_17751, Value world_17716, double zl_19608, Box* bot_17748, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
(void)({ const Value t37660 = c2_17714->v; ({ const Value t37661[] = {((e_19612 < 0.0) ? Value((num(get(box10_17715, NM(0), SITE(24042))) - 9.0)) : add(right_17749->v, Value(9.0))), Value(y_19609)}; invoke(t37660, NM(148), SITE(24043), t37661, uint32_t(2)); }); });
(void)({ const Value t37662 = c2_17714->v; ({ const Value t37663[] = {f2154(X_19611, zt_19607, carX_17745, s2_17737, f3_17735, dz_17727), Value(y_19609)}; invoke(t37662, NM(147), SITE(24044), t37663, uint32_t(2)); }); });
(void)({ const Value t37664 = c2_17714->v; ({ const Value t37665[] = {f2154(X_19611, zt_19607, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t37666 = world_17716; ({ const Value t37667[] = {X_19611}; invoke(t37666, NM(344), SITE(24045), t37667, uint32_t(1)); }); }), zt_19607, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37664, NM(147), SITE(24046), t37665, uint32_t(2)); }); });
(void)({ const Value t37668 = c2_17714->v; ({ const Value t37669[] = {f2154(X_19611, Value(zl_19608), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t37670 = world_17716; ({ const Value t37671[] = {X_19611}; invoke(t37670, NM(344), SITE(24047), t37671, uint32_t(1)); }); }), Value(zl_19608), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37668, NM(147), SITE(24048), t37669, uint32_t(2)); }); });
(void)({ const Value t37672 = c2_17714->v; ({ const Value t37673[] = {f2154(X_19611, Value(zl_19608), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(9.0))}; invoke(t37672, NM(147), SITE(24049), t37673, uint32_t(2)); }); });
(void)({ const Value t37674 = c2_17714->v; ({ const Value t37675[] = {((e_19612 < 0.0) ? Value((num(get(box10_17715, NM(0), SITE(24050))) - 9.0)) : add(right_17749->v, Value(9.0))), add(bot_17748->v, Value(9.0))}; invoke(t37674, NM(147), SITE(24051), t37675, uint32_t(2)); }); });
(void)({ const Value t37676 = c2_17714->v; invoke(t37676, NM(146), SITE(24052), nullptr, uint32_t(0)); });
return undefined;
}
// function 52447
Value w2202(const Call& c) { (void)c;     Value i_19911 = c[0]; 
return Value((equal(get(i_19911, NM(9), SITE(24205)), TX(17)) || (equal(get(i_19911, NM(9), SITE(24206)), TX(18)) && ({ Value t37956 = get(i_19911, NM(86), SITE(24207)); !equal(t37956, ({ 0.0; undefined; })); }))));
}
// asphaltOf 52500
Value w2222(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38000[] = {f2170(({ const Value t38001 = L2_17771->v; ({ const Value t38002[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38001, NM(237), SITE(24257), t38002, uint32_t(1)); }); }), Value(0.3), snowy7_17800, white2_17765), get(L2_17771->v, NM(204), SITE(24258)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17771->v, NM(300), SITE(24259)))))))}; call(G.mixc_1468, undefined, t38000, uint32_t(3)); });
}
// function 69917
Value w2636(const Call& c) { (void)c;     Value a2_22776 = c[0]; Value b_22777 = c[1]; 
return Value(({ Value t43657 = element(b_22777, 2.0); (num(t43657) - num(element(a2_22776, 2.0))); }));
}
// function 70179
Value w2665(const Call& c) { (void)c;     Value q2_23033 = c[0]; 
return Value((truthy(get(q2_23033, NM(1273), SITE(28225))) ? 1.0 : 0.0));
}
// function 70211
Value w2669(const Call& c) { (void)c;   const Value c2_23018 = c.fn->held_()[0];  Value p_23050 = c[0]; Value i_23051 = c[1]; 
return ({ const Value t44220 = c2_23018; const Value t44221 = element(t44220, (truthy(i_23051) ? TX(89) : TX(90))); ({ const Value t44222[] = {element(p_23050, 0.0), Value((num(element(p_23050, 1.0)) - 0.5))}; call(t44221, t44220, t44222, uint32_t(2)); }); });
}
// ok2 70238
bool f2673(double X_23075, Value K_23056) { 
return less(({ const Value t44260 = get(K_23056, NM(101), SITE(28251)); ({ const Value t44261[] = {Value(X_23075), Value(function(w2674, "", 1, {}, 2))}; invoke(t44260, NM(274), SITE(28252), t44261, uint32_t(2)); }); }), Value(0.5), 1);
}
// cables 71875
Value f2694(Value K_23301) { Globals& G = *now_; 
const Value t44856 = K_23301; needObject(t44856); Value c2_23302 = get(t44856, NM(110), SITE(28556)); Value world_23303 = get(t44856, NM(101), SITE(28557)); Value s2_23304 = get(t44856, NM(64), SITE(28558)); Value box10_23305 = get(t44856, NM(212), SITE(28559)); Value right_23306 = get(t44856, NM(272), SITE(28560)); Value PX_23307 = get(t44856, NM(268), SITE(28561)); Value PY_23308 = get(t44856, NM(269), SITE(28562)); Value f3_23309 = get(t44856, NM(166), SITE(28563)); Value dz_23310 = get(t44856, NM(257), SITE(28564)); double z_23311 = 57.5; double m3_23312 = (num(f3_23309) / num(add(Value(z_23311), dz_23310))); double G15_23313 = 27.0; double a2_23314 = (std::floor(((num(s2_23304) - (({ Value t44858 = ({ const Value t44857[] = {s2_23304, Value(z_23311)}; call(PX_23307, undefined, t44857, uint32_t(2)); }); (num(t44858) - num(get(box10_23305, NM(0), SITE(28565)))); }) / m3_23312)) / G15_23313)) - 1.0); double b_23315 = (std::ceil((num(add(s2_23304, Value(((num(right_23306) - num(({ const Value t44859[] = {s2_23304, Value(z_23311)}; call(PX_23307, undefined, t44859, uint32_t(2)); }))) / m3_23312)))) / G15_23313)) + 1.0);
(void)({ const Value t44860 = c2_23302; invoke(t44860, NM(141), SITE(28566), nullptr, uint32_t(0)); });
{ double i_23318 = a2_23314;
for (; (i_23318 < b_23315); (i_23318 = (i_23318 + 1.0))) {
{
double X_23319 = (i_23318 * G15_23313); double X2_23320 = (X_23319 + G15_23313);
if ((!truthy(f2695(X_23319, K_23301)) || !truthy(f2695(X2_23320, K_23301)))) {
continue;
}
Value x_23321 = ({ const Value t44862[] = {Value(X_23319), Value(z_23311)}; call(PX_23307, undefined, t44862, uint32_t(2)); }); Value x2_23322 = ({ const Value t44863[] = {Value(X2_23320), Value(z_23311)}; call(PX_23307, undefined, t44863, uint32_t(2)); }); Value y_23323 = ({ const Value t44864[] = {({ const Value t44865 = world_23303; ({ const Value t44866[] = {Value(X_23319)}; invoke(t44865, NM(344), SITE(28567), t44866, uint32_t(1)); }); }), Value(z_23311)}; call(PY_23308, undefined, t44864, uint32_t(2)); }); Value y2_23324 = ({ const Value t44867[] = {({ const Value t44868 = world_23303; ({ const Value t44869[] = {Value(X2_23320)}; invoke(t44868, NM(344), SITE(28568), t44869, uint32_t(1)); }); }), Value(z_23311)}; call(PY_23308, undefined, t44867, uint32_t(2)); });
{ double e_23325 = 0.0;
for (; (e_23325 < 7.0); (e_23325 = (e_23325 + 1.0))) {
{
double h4_23326 = ((6.9 - (e_23325 * 0.2)) * m3_23312); double sag_23327 = ((1.0 + (1.6 * num(({ const Value t44871[] = {Value(i_23318), Value(e_23325)}; call(G.hash_29, undefined, t44871, uint32_t(2)); })))) * m3_23312);
(void)({ const Value t44872 = c2_23302; ({ const Value t44873[] = {x_23321, Value((num(y_23323) - h4_23326))}; invoke(t44872, NM(148), SITE(28569), t44873, uint32_t(2)); }); });
(void)({ const Value t44874 = c2_23302; ({ const Value t44875[] = {Value((num(add(x_23321, x2_23322)) / 2.0)), Value((((num(add(y_23323, y2_23324)) / 2.0) - h4_23326) + sag_23327)), x2_23322, Value((num(y2_23324) - h4_23326))}; invoke(t44874, NM(329), SITE(28570), t44875, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t44880 = ({ const Value t44876 = K_23301; ({ const Value t44877[] = {({ const Value t44878 = K_23301; ({ const Value t44879[] = {G.BLACK11_2070, get(get(K_23301, NM(154), SITE(28571)), NM(204), SITE(28572)), Value(0.16)}; invoke(t44878, NM(199), SITE(28573), t44879, uint32_t(3)); }); }), Value(0.75)}; invoke(t44876, NM(198), SITE(28574), t44877, uint32_t(2)); }); }); set(c2_23302, NM(140), t44880, SITE(28575)); t44880; });
(void)({ const double t44881 = 0.8; set(c2_23302, NM(144), Value(t44881), SITE(28576)); t44881; });
(void)({ const Value t44882 = c2_23302; invoke(t44882, NM(145), SITE(28577), nullptr, uint32_t(0)); });
(void)({ const Value t44883 = c2_23302; invoke(t44883, NM(141), SITE(28578), nullptr, uint32_t(0)); });
{ double i_23328 = a2_23314;
for (; (i_23328 <= b_23315); (i_23328 = (i_23328 + 1.0))) {
{
double X_23329 = (i_23328 * G15_23313);
if (!truthy(f2695(X_23329, K_23301))) {
continue;
}
Value x_23330 = ({ const Value t44885[] = {Value(X_23329), Value(z_23311)}; call(PX_23307, undefined, t44885, uint32_t(2)); }); Value y_23331 = ({ const Value t44886[] = {({ const Value t44887 = world_23303; ({ const Value t44888[] = {Value(X_23329)}; invoke(t44887, NM(344), SITE(28579), t44888, uint32_t(1)); }); }), Value(z_23311)}; call(PY_23308, undefined, t44886, uint32_t(2)); });
(void)({ const Value t44889 = c2_23302; ({ const Value t44890[] = {Value((num(x_23330) - (0.16 * m3_23312))), Value((num(y_23331) - (8.0 * m3_23312))), Value((0.32 * m3_23312)), Value((8.0 * m3_23312))}; invoke(t44889, NM(235), SITE(28580), t44890, uint32_t(4)); }); });
(void)({ const Value t44891 = c2_23302; ({ const Value t44892[] = {Value((num(x_23330) - (0.8 * m3_23312))), Value((num(y_23331) - (7.2 * m3_23312))), Value((1.6 * m3_23312)), Value((0.16 * m3_23312))}; invoke(t44891, NM(235), SITE(28581), t44892, uint32_t(4)); }); });
(void)({ const Value t44893 = c2_23302; ({ const Value t44894[] = {add(x_23330, Value((0.2 * m3_23312))), Value((num(y_23331) - (6.6 * m3_23312))), Value((0.5 * m3_23312)), Value((0.8 * m3_23312))}; invoke(t44893, NM(235), SITE(28582), t44894, uint32_t(4)); }); });
(void)({ const Value t44895 = c2_23302; ({ const Value t44896[] = {add(x_23330, Value((0.3 * m3_23312))), Value((num(y_23331) - (5.4 * m3_23312)))}; invoke(t44895, NM(148), SITE(28583), t44896, uint32_t(2)); }); });
(void)({ const Value t44897 = c2_23302; ({ const Value t44898[] = {Value((num(x_23330) - (0.1 * m3_23312))), Value((num(y_23331) - (5.4 * m3_23312))), Value((0.42 * m3_23312)), Value(0.0), Value(G.TAU38_2067)}; invoke(t44897, NM(158), SITE(28584), t44898, uint32_t(5)); }); });
}
} }
(void)({ const Value t44905 = ({ const Value t44899 = K_23301; ({ const Value t44900[] = {({ const Value t44901 = K_23301; ({ const Value t44902[] = {({ const Value t44903 = get(K_23301, NM(154), SITE(28585)); ({ const Value t44904[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t44903, NM(237), SITE(28586), t44904, uint32_t(1)); }); }), get(get(K_23301, NM(154), SITE(28587)), NM(63), SITE(28588)), Value(0.15)}; invoke(t44901, NM(199), SITE(28589), t44902, uint32_t(3)); }); })}; invoke(t44899, NM(198), SITE(28590), t44900, uint32_t(1)); }); }); set(c2_23302, NM(49), t44905, SITE(28591)); t44905; });
(void)({ const Value t44906 = c2_23302; invoke(t44906, NM(143), SITE(28592), nullptr, uint32_t(0)); });
(void)({ const Value t44909 = ({ const Value t44907 = K_23301; ({ const Value t44908[] = {get(K_23301, NM(204), SITE(28593)), Value(0.5)}; invoke(t44907, NM(198), SITE(28594), t44908, uint32_t(2)); }); }); set(c2_23302, NM(140), t44909, SITE(28595)); t44909; });
(void)({ const double t44910 = 0.8; set(c2_23302, NM(144), Value(t44910), SITE(28596)); t44910; });
(void)({ const Value t44911 = c2_23302; invoke(t44911, NM(145), SITE(28597), nullptr, uint32_t(0)); });
return undefined;
}
// ranks 72204
Value f2707(Value K_23427, Value z_23428, Value i0_23429, Value N8_23430, Value x02_23431, Value dx_23432, Value SP_23433, Value Y_23434) { Globals& G = *now_; 
const Value t45066 = K_23427; needObject(t45066); Value c2_23435 = get(t45066, NM(110), SITE(28703)); Value L2_23436 = get(t45066, NM(154), SITE(28704)); Value css11_23437 = get(t45066, NM(198), SITE(28705)); Value mixc14_23438 = get(t45066, NM(199), SITE(28706)); Value tone3_23439 = get(t45066, NM(256), SITE(28707)); Value world_23440 = get(t45066, NM(101), SITE(28708)); Value PX_23441 = get(t45066, NM(268), SITE(28709)); Value PY_23442 = get(t45066, NM(269), SITE(28710)); Value sd_23443 = get(world_23440, NM(86), SITE(28711)); Value sets2_23444 = element(made(SHAPE(441), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_23428);

for (Walk t45067(sets2_23444); t45067.next();) { Value zz_23455 = t45067.now();
{
double m3_23456 = ({ Value t45068 = get(K_23427, NM(166), SITE(28712)); (num(t45068) / num(add(zz_23455, get(K_23427, NM(257), SITE(28713))))); }); double G15_23457 = 6.6; double a2_23458 = (std::floor((num(({ Value t45071 = get(K_23427, NM(64), SITE(28714)); add(t45071, Value((({ Value t45070 = get(get(K_23427, NM(212), SITE(28715)), NM(0), SITE(28716)); (num(t45070) - num(({ const Value t45069[] = {get(K_23427, NM(64), SITE(28717)), zz_23455}; call(PX_23441, undefined, t45069, uint32_t(2)); }))); }) / m3_23456))); })) / G15_23457)) - 1.0); double b_23459 = (std::ceil((num(({ Value t45074 = get(K_23427, NM(64), SITE(28718)); add(t45074, Value((({ Value t45073 = get(K_23427, NM(272), SITE(28719)); (num(t45073) - num(({ const Value t45072[] = {get(K_23427, NM(64), SITE(28720)), zz_23455}; call(PX_23441, undefined, t45072, uint32_t(2)); }))); }) / m3_23456))); })) / G15_23457)) + 1.0); Value crowns2_23460 = Value(array()); Value palms2_23461 = Value(array()); Value bark2_23462 = Value(array()); Value cups2_23463 = Value(array());
{ double i_23468 = a2_23458;
for (; (i_23468 <= b_23459); (i_23468 = (i_23468 + 1.0))) {
{
double X_23469 = ({ double t45076 = (i_23468 * G15_23457); (t45076 + Jmod((num(zz_23455) * 1.7), G15_23457)); });
if (!truthy(f2710(X_23469, world_23440, sd_23443, K_23427, z_23428))) {
continue;
}
Value x_23470 = ({ const Value t45077[] = {Value(X_23469), zz_23455}; call(PX_23441, undefined, t45077, uint32_t(2)); }); Value y_23471 = (equal(zz_23455, z_23428) ? f2708(X_23469, dx_23432, i0_23429, N8_23430, Y_23434) : ({ Value t45085 = f2708(X_23469, dx_23432, i0_23429, N8_23430, Y_23434); add(t45085, Value(({ Value t45084 = ({ const Value t45078[] = {({ const Value t45079 = get(K_23427, NM(101), SITE(28721)); ({ const Value t45080[] = {Value(X_23469)}; invoke(t45079, NM(344), SITE(28722), t45080, uint32_t(1)); }); }), zz_23455}; call(PY_23442, undefined, t45078, uint32_t(2)); }); (num(t45084) - num(({ const Value t45081[] = {({ const Value t45082 = get(K_23427, NM(101), SITE(28723)); ({ const Value t45083[] = {Value(X_23469)}; invoke(t45082, NM(344), SITE(28724), t45083, uint32_t(1)); }); }), z_23428}; call(PY_23442, undefined, t45081, uint32_t(2)); }))); }))); })); double k_23472 = f2709(X_23469, sd_23443); double t_23473 = (0.92 + (0.16 * num(({ const Value t45086[] = {sd_23443, Value(2322.0), Value(i_23468), Value(double(i32(num(zz_23455)) | i32(0.0)))}; call(G.hash_29, undefined, t45086, uint32_t(4)); }))));
(void)({ const Value t45087 = ((k_23472 == 1.0) ? crowns2_23460 : palms2_23461); ({ const Value t45088[] = {listed({x_23470, y_23471, Value(t_23473), Value(i_23468)})}; invoke(t45087, NM(5), SITE(28725), t45088, uint32_t(1)); }); });
if ((k_23472 == 1.0)) {
{
(void)({ const Value t45089 = bark2_23462; ({ const Value t45090[] = {listed({x_23470, y_23471, Value(t_23473)})}; invoke(t45089, NM(5), SITE(28726), t45090, uint32_t(1)); }); });
if (less(({ const Value t45091[] = {sd_23443, Value(2323.0), Value(i_23468)}; call(G.hash_29, undefined, t45091, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t45092 = cups2_23463; ({ const Value t45093[] = {listed({x_23470, y_23471})}; invoke(t45092, NM(5), SITE(28727), t45093, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_23464 = ({ double t45094 = (equal(z_23428, Value(150.0)) ? 0.5 : (equal(z_23428, Value(95.0)) ? 0.3 : 0.12)); (t45094 + (0.3 * (1.0 - num(get(L2_23436, NM(231), SITE(28728)))))); }); Value leaf4_23465 = ({ const Value t45095[] = {({ const Value t45096[] = {({ const Value t45097[] = {z_23428, ({ const Value t45098 = L2_23436; ({ const Value t45099[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t45098, NM(237), SITE(28729), t45099, uint32_t(1)); }); })}; call(tone3_23439, undefined, t45097, uint32_t(2)); }), get(L2_23436, NM(63), SITE(28730)), Value(deep4_23464)}; call(mixc14_23438, undefined, t45096, uint32_t(3)); })}; call(css11_23437, undefined, t45095, uint32_t(1)); }); Value stem2_23466 = ({ const Value t45100[] = {({ const Value t45101[] = {({ const Value t45102[] = {z_23428, ({ const Value t45103 = L2_23436; ({ const Value t45104[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t45103, NM(237), SITE(28731), t45104, uint32_t(1)); }); })}; call(tone3_23439, undefined, t45102, uint32_t(2)); }), get(L2_23436, NM(63), SITE(28732)), Value(deep4_23464)}; call(mixc14_23438, undefined, t45101, uint32_t(3)); })}; call(css11_23437, undefined, t45100, uint32_t(1)); }); Value frondy_23467 = ({ const Value t45105[] = {({ const Value t45106[] = {({ const Value t45107[] = {z_23428, ({ const Value t45108 = L2_23436; ({ const Value t45109[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t45108, NM(237), SITE(28733), t45109, uint32_t(1)); }); })}; call(tone3_23439, undefined, t45107, uint32_t(2)); }), get(L2_23436, NM(63), SITE(28734)), Value(deep4_23464)}; call(mixc14_23438, undefined, t45106, uint32_t(3)); })}; call(css11_23437, undefined, t45105, uint32_t(1)); });
if (truthy(lengthOf(crowns2_23460, SITE(28735)))) {
{
(void)({ const Value t45110 = c2_23435; invoke(t45110, NM(141), SITE(28736), nullptr, uint32_t(0)); });
for (Walk t45111(bark2_23462); t45111.next();) { const Value t45112 = listOf(t45111.now()); Value x_23474 = element(t45112, 0.0); Value y_23475 = element(t45112, 1.0); Value t_23476 = element(t45112, 2.0);
{
(void)({ const Value t45113 = c2_23435; ({ const Value t45114[] = {Value((num(x_23474) - (0.17 * m3_23456))), add(y_23475, Value(1.0))}; invoke(t45113, NM(148), SITE(28737), t45114, uint32_t(2)); }); });
(void)({ const Value t45115 = c2_23435; ({ const Value t45116[] = {Value((num(x_23474) - (0.1 * m3_23456))), Value((num(y_23475) - ((9.0 * m3_23456) * num(t_23476))))}; invoke(t45115, NM(147), SITE(28738), t45116, uint32_t(2)); }); });
(void)({ const Value t45117 = c2_23435; ({ const Value t45118[] = {add(x_23474, Value((0.1 * m3_23456))), Value((num(y_23475) - ((9.0 * m3_23456) * num(t_23476))))}; invoke(t45117, NM(147), SITE(28739), t45118, uint32_t(2)); }); });
(void)({ const Value t45119 = c2_23435; ({ const Value t45120[] = {add(x_23474, Value((0.19 * m3_23456))), add(y_23475, Value(1.0))}; invoke(t45119, NM(147), SITE(28740), t45120, uint32_t(2)); }); });
(void)({ const Value t45121 = c2_23435; ({ const Value t45122[] = {x_23474, Value((num(y_23475) - (6.4 * m3_23456)))}; invoke(t45121, NM(148), SITE(28741), t45122, uint32_t(2)); }); });
(void)({ const Value t45123 = c2_23435; ({ const Value t45124[] = {Value((num(x_23474) - (1.7 * m3_23456))), Value((num(y_23475) - (9.6 * m3_23456)))}; invoke(t45123, NM(147), SITE(28742), t45124, uint32_t(2)); }); });
(void)({ const Value t45125 = c2_23435; ({ const Value t45126[] = {Value((num(x_23474) - (1.5 * m3_23456))), Value((num(y_23475) - (9.7 * m3_23456)))}; invoke(t45125, NM(147), SITE(28743), t45126, uint32_t(2)); }); });
(void)({ const Value t45127 = c2_23435; ({ const Value t45128[] = {add(x_23474, Value((0.1 * m3_23456))), Value((num(y_23475) - (6.8 * m3_23456)))}; invoke(t45127, NM(147), SITE(28744), t45128, uint32_t(2)); }); });
(void)({ const Value t45129 = c2_23435; ({ const Value t45130[] = {x_23474, Value((num(y_23475) - (6.9 * m3_23456)))}; invoke(t45129, NM(148), SITE(28745), t45130, uint32_t(2)); }); });
(void)({ const Value t45131 = c2_23435; ({ const Value t45132[] = {add(x_23474, Value((1.6 * m3_23456))), Value((num(y_23475) - (10.0 * m3_23456)))}; invoke(t45131, NM(147), SITE(28746), t45132, uint32_t(2)); }); });
(void)({ const Value t45133 = c2_23435; ({ const Value t45134[] = {add(x_23474, Value((1.8 * m3_23456))), Value((num(y_23475) - (9.9 * m3_23456)))}; invoke(t45133, NM(147), SITE(28747), t45134, uint32_t(2)); }); });
(void)({ const Value t45135 = c2_23435; ({ const Value t45136[] = {add(x_23474, Value((0.1 * m3_23456))), Value((num(y_23475) - (6.3 * m3_23456)))}; invoke(t45135, NM(147), SITE(28748), t45136, uint32_t(2)); }); });
}
}
(void)({ const Value t45137 = stem2_23466; set(c2_23435, NM(49), t45137, SITE(28749)); t45137; });
(void)({ const Value t45138 = c2_23435; invoke(t45138, NM(143), SITE(28750), nullptr, uint32_t(0)); });
(void)({ const Value t45139 = c2_23435; invoke(t45139, NM(141), SITE(28751), nullptr, uint32_t(0)); });
for (Walk t45140(crowns2_23460); t45140.next();) { const Value t45141 = listOf(t45140.now()); Value x_23477 = element(t45141, 0.0); Value y_23478 = element(t45141, 1.0); Value t_23479 = element(t45141, 2.0); Value i_23480 = element(t45141, 3.0);
{ double e_23481 = 0.0;
for (; (e_23481 < 5.0); (e_23481 = (e_23481 + 1.0))) {
{
Value px3_23482 = ({ Value t45144 = add(x_23477, Value((((e_23481 - 2.0) * 1.7) * m3_23456))); add(t45144, Value(((0.8 * m3_23456) * (num(({ const Value t45143[] = {sd_23443, i_23480, Value(e_23481)}; call(G.hash_29, undefined, t45143, uint32_t(3)); })) - 0.5)))); }); double py2_23483 = (num(y_23478) - ((({ double t45146 = (10.6 + (1.5 * (1.0 - (std::fabs((e_23481 - 2.0)) / 2.0)))); (t45146 + (0.8 * num(({ const Value t45145[] = {sd_23443, i_23480, Value(e_23481), Value(3.0)}; call(G.hash_29, undefined, t45145, uint32_t(4)); })))); }) * m3_23456) * num(t_23479))); double w_23484 = ((1.7 + (0.5 * num(({ const Value t45147[] = {sd_23443, i_23480, Value(e_23481), Value(5.0)}; call(G.hash_29, undefined, t45147, uint32_t(4)); })))) * m3_23456);
(void)({ const Value t45148 = c2_23435; ({ const Value t45149[] = {add(px3_23482, Value(w_23484)), Value(py2_23483)}; invoke(t45148, NM(148), SITE(28752), t45149, uint32_t(2)); }); });
(void)({ const Value t45150 = c2_23435; ({ const Value t45151[] = {px3_23482, Value(py2_23483), Value(w_23484), Value((1.45 * m3_23456)), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t45150, NM(142), SITE(28753), t45151, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t45152 = leaf4_23465; set(c2_23435, NM(49), t45152, SITE(28754)); t45152; });
(void)({ const Value t45153 = c2_23435; invoke(t45153, NM(143), SITE(28755), nullptr, uint32_t(0)); });
if (less(z_23428, Value(150.0), 0)) {
{
(void)({ const Value t45154 = c2_23435; invoke(t45154, NM(141), SITE(28756), nullptr, uint32_t(0)); });
for (Walk t45155(crowns2_23460); t45155.next();) { const Value t45156 = listOf(t45155.now()); Value x_23485 = element(t45156, 0.0); Value y_23486 = element(t45156, 1.0); Value t_23487 = element(t45156, 2.0); Value i_23488 = element(t45156, 3.0);
{ double e_23489 = 0.0;
for (; (e_23489 < 5.0); (e_23489 = (e_23489 + 1.0))) {
{
Value px3_23490 = ({ Value t45159 = add(x_23485, Value((((e_23489 - 2.0) * 1.7) * m3_23456))); add(t45159, Value(((0.8 * m3_23456) * (num(({ const Value t45158[] = {sd_23443, i_23488, Value(e_23489)}; call(G.hash_29, undefined, t45158, uint32_t(3)); })) - 0.5)))); }); double py2_23491 = (num(y_23486) - ((({ double t45161 = (10.6 + (1.5 * (1.0 - (std::fabs((e_23489 - 2.0)) / 2.0)))); (t45161 + (0.8 * num(({ const Value t45160[] = {sd_23443, i_23488, Value(e_23489), Value(3.0)}; call(G.hash_29, undefined, t45160, uint32_t(4)); })))); }) * m3_23456) * num(t_23487))); double w_23492 = ((1.7 + (0.5 * num(({ const Value t45162[] = {sd_23443, i_23488, Value(e_23489), Value(5.0)}; call(G.hash_29, undefined, t45162, uint32_t(4)); })))) * m3_23456);
(void)({ const Value t45163 = c2_23435; ({ const Value t45164[] = {Value((num(px3_23490) - (w_23492 * 0.7))), Value((py2_23491 - (1.03 * m3_23456)))}; invoke(t45163, NM(148), SITE(28757), t45164, uint32_t(2)); }); });
(void)({ const Value t45165 = c2_23435; ({ const Value t45166[] = {px3_23490, Value(py2_23491), Value(w_23492), Value((1.45 * m3_23456)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t45165, NM(142), SITE(28758), t45166, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t45168 = ({ const Value t45167[] = {get(K_23427, NM(204), SITE(28759)), Value(0.3)}; call(css11_23437, undefined, t45167, uint32_t(2)); }); set(c2_23435, NM(140), t45168, SITE(28760)); t45168; });
(void)({ const double t45169 = 0.7; set(c2_23435, NM(144), Value(t45169), SITE(28761)); t45169; });
(void)({ const Value t45170 = c2_23435; invoke(t45170, NM(145), SITE(28762), nullptr, uint32_t(0)); });
}
}
if (equal(z_23428, Value(68.0))) {
{
(void)({ const Value t45171 = c2_23435; invoke(t45171, NM(141), SITE(28763), nullptr, uint32_t(0)); });
for (Walk t45172(cups2_23463); t45172.next();) { const Value t45173 = listOf(t45172.now()); Value x_23493 = element(t45173, 0.0); Value y_23494 = element(t45173, 1.0);
(void)({ const Value t45174 = c2_23435; ({ const Value t45175[] = {add(x_23493, Value((0.1 * m3_23456))), Value((num(y_23494) - (1.35 * m3_23456))), Value((0.26 * m3_23456)), Value((0.2 * m3_23456))}; invoke(t45174, NM(235), SITE(28764), t45175, uint32_t(4)); }); });
}
(void)({ const Value t45179 = ({ const Value t45176[] = {({ const Value t45177 = L2_23436; ({ const Value t45178[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t45177, NM(237), SITE(28765), t45178, uint32_t(1)); }); }), Value(0.9)}; call(css11_23437, undefined, t45176, uint32_t(2)); }); set(c2_23435, NM(49), t45179, SITE(28766)); t45179; });
(void)({ const Value t45180 = c2_23435; invoke(t45180, NM(143), SITE(28767), nullptr, uint32_t(0)); });
(void)({ const Value t45181 = c2_23435; invoke(t45181, NM(141), SITE(28768), nullptr, uint32_t(0)); });
for (Walk t45182(cups2_23463); t45182.next();) { const Value t45183 = listOf(t45182.now()); Value x_23495 = element(t45183, 0.0); Value y_23496 = element(t45183, 1.0);
{
(void)({ const Value t45184 = c2_23435; ({ const Value t45185[] = {Value((num(x_23495) - (0.14 * m3_23456))), Value((num(y_23496) - (1.9 * m3_23456)))}; invoke(t45184, NM(148), SITE(28769), t45185, uint32_t(2)); }); });
(void)({ const Value t45186 = c2_23435; ({ const Value t45187[] = {add(x_23495, Value((0.14 * m3_23456))), Value((num(y_23496) - (1.4 * m3_23456)))}; invoke(t45186, NM(147), SITE(28770), t45187, uint32_t(2)); }); });
}
}
(void)({ const Value t45191 = ({ const Value t45188[] = {({ const Value t45189 = L2_23436; ({ const Value t45190[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t45189, NM(237), SITE(28771), t45190, uint32_t(1)); }); }), Value(0.8)}; call(css11_23437, undefined, t45188, uint32_t(2)); }); set(c2_23435, NM(140), t45191, SITE(28772)); t45191; });
(void)({ const double t45192 = 0.9; set(c2_23435, NM(144), Value(t45192), SITE(28773)); t45192; });
(void)({ const Value t45193 = c2_23435; invoke(t45193, NM(145), SITE(28774), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_23461, SITE(28775)))) {
{
Value SH3_23497 = get(get(K_23427, NM(247), SITE(28776)), NM(1546), SITE(28777));
for (Walk t45194(palms2_23461); t45194.next();) { const Value t45195 = listOf(t45194.now()); Value x_23498 = element(t45195, 0.0); Value y_23499 = element(t45195, 1.0); Value t_23500 = element(t45195, 2.0); Value i_23501 = element(t45195, 3.0);
if (truthy(({ const double t45196 = Jmod(num(i_23501), 9.0); !truthy(t45196) ? Value(t45196) : Value((Jmod(num(add(i_23501, Value(double(i32(num(zz_23455)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_23502 = element(SH3_23497, Jmod((Jmod(num(i_23501), 6.0) + 6.0), 6.0)); Value q2_23503 = (truthy(({ const bool t45197 = less(z_23428, Value(68.0), 1); !t45197 ? Value(t45197) : get(g_23502, NM(528), SITE(28779)); })) ? get(g_23502, NM(528), SITE(28778)) : g_23502); double H6_23504 = ((10.4 * m3_23456) * num(t_23500));
(void)({ const Value t45198 = c2_23435; invoke(t45198, NM(141), SITE(28780), nullptr, uint32_t(0)); });
(void)({ const Value t45199 = K_23427; ({ const Value t45200[] = {c2_23435, q2_23503, x_23498, add(y_23499, Value(1.0)), Value(H6_23504)}; invoke(t45199, NM(250), SITE(28781), t45200, uint32_t(5)); }); });
(void)({ const Value t45201 = frondy_23467; set(c2_23435, NM(49), t45201, SITE(28782)); t45201; });
(void)({ const Value t45202 = c2_23435; invoke(t45202, NM(143), SITE(28783), nullptr, uint32_t(0)); });
(void)({ const Value t45204 = ({ const Value t45203[] = {get(K_23427, NM(204), SITE(28784)), Value((equal(z_23428, Value(68.0)) ? 0.34 : 0.16))}; call(css11_23437, undefined, t45203, uint32_t(2)); }); set(c2_23435, NM(140), t45204, SITE(28785)); t45204; });
(void)({ const double t45205 = 0.6; set(c2_23435, NM(144), Value(t45205), SITE(28786)); t45205; });
(void)({ const Value t45206 = c2_23435; invoke(t45206, NM(145), SITE(28787), nullptr, uint32_t(0)); });
if (truthy(get(g_23502, NM(195), SITE(28788)))) {
{
(void)({ const Value t45207 = c2_23435; invoke(t45207, NM(141), SITE(28789), nullptr, uint32_t(0)); });
(void)({ const Value t45208 = K_23427; ({ const Value t45209[] = {c2_23435, get(g_23502, NM(195), SITE(28790)), x_23498, add(y_23499, Value(1.0)), Value(H6_23504)}; invoke(t45208, NM(250), SITE(28791), t45209, uint32_t(5)); }); });
(void)({ const Value t45215 = ({ const Value t45210[] = {({ const Value t45211[] = {({ const Value t45212[] = {z_23428, ({ const Value t45213 = L2_23436; ({ const Value t45214[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t45213, NM(237), SITE(28792), t45214, uint32_t(1)); }); })}; call(tone3_23439, undefined, t45212, uint32_t(2)); }), get(L2_23436, NM(63), SITE(28793)), Value((deep4_23464 * 0.6))}; call(mixc14_23438, undefined, t45211, uint32_t(3)); })}; call(css11_23437, undefined, t45210, uint32_t(1)); }); set(c2_23435, NM(49), t45215, SITE(28794)); t45215; });
if (equal(z_23428, Value(68.0))) {
(void)({ const Value t45216 = c2_23435; invoke(t45216, NM(143), SITE(28795), nullptr, uint32_t(0)); });
}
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
// r 72300
Value f2715(double e_23532, Value sd_23518, Value z_23506, Box* i_23524) { Globals& G = *now_; 
return ({ const Value t45267[] = {sd_23518, add(add(Value(2340.0), z_23506), Value(e_23532)), i_23524->v}; call(G.hash_29, undefined, t45267, uint32_t(3)); });
}
// function 72352
Value w2718(const Call& c) { (void)c;      
return null;
}
// sells 72409
Value f2723(double a2_23591, double b_23592, double h4_23593, Value P14_23576, bool open10_23586, Value K_23575, Value L2_23582, Value wood4_23588, double i_23579, Value mat5_23578, bool big3_23583, Value r_23577, double X_23581, double w_23584) { Globals& G = *now_; 
(void)({ const Value t45488 = P14_23576; ({ const Value t45489[] = {Value(a2_23591), Value(0.1), Value((b_23592 - a2_23591)), Value(h4_23593), (open10_23586 ? ({ const Value t45490 = K_23575; ({ const Value t45491[] = {({ const Value t45492 = K_23575; ({ const Value t45493[] = {({ const Value t45494 = L2_23582; ({ const Value t45495[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t45494, NM(237), SITE(28912), t45495, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L2_23582, NM(189), SITE(28913)))))}; invoke(t45492, NM(199), SITE(28914), t45493, uint32_t(3)); }); })}; invoke(t45490, NM(198), SITE(28915), t45491, uint32_t(1)); }); }) : wood4_23588)}; invoke(t45488, NM(212), SITE(28916), t45489, uint32_t(5)); }); });
if (open10_23586) {
{ double e_23594 = 0.0;
for (; (e_23594 < ((b_23592 - a2_23591) / 0.8)); (e_23594 = (e_23594 + 1.0))) {
{
double x_23595 = ((a2_23591 + 0.2) + (e_23594 * 0.78)); Value k_23596 = ({ const Value t45497[] = {Value(i_23579), Value(e_23594)}; call(G.hash_29, undefined, t45497, uint32_t(2)); });
if (less(k_23596, Value(0.55), 0)) {
(void)({ const Value t45498 = P14_23576; ({ const Value t45499[] = {Value(x_23595), Value((h4_23593 - 1.1)), Value(0.5), Value(1.0), ({ const Value t45500[] = {({ Value t45501 = G.FRUIT3_2130; element(t45501, Jmod(double(i32((i_23579 + e_23594)) & i32(255.0)), 5.0)); })}; call(mat5_23578, undefined, t45500, uint32_t(1)); }), Value(false)}; invoke(t45498, NM(212), SITE(28917), t45499, uint32_t(6)); }); });
} else {
(void)({ const Value t45502 = P14_23576; ({ const Value t45503[] = {Value(x_23595), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_23596)))), ({ const Value t45504[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_23578, undefined, t45504, uint32_t(1)); }), Value(false)}; invoke(t45502, NM(212), SITE(28918), t45503, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_23583) {
(void)({ const Value t45505 = P14_23576; ({ const Value t45506[] = {({ const Value t45507 = global(NM(136), SITE(28919)); ({ const Value t45508[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2724, "", 2, {Value(a2_23591), Value(b_23592), Value(h4_23593)}, 2))}; invoke(t45507, NM(80), SITE(28920), t45508, uint32_t(2)); }); }), ({ const Value t45509[] = {K_23575, Value(0.3)}; call(G.shade5_2149, undefined, t45509, uint32_t(2)); }), Value(0.6)}; invoke(t45505, NM(213), SITE(28921), t45506, uint32_t(3)); }); });
}
}
if ((open10_23586 && less(({ const Value t45510[] = {Value(11.0)}; call(r_23577, undefined, t45510, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t45511 = K_23575; ({ const Value t45512[] = {Value((X_23581 + (w_23584 * (0.25 + (0.5 * num(({ const Value t45513[] = {Value(12.0)}; call(r_23577, undefined, t45513, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t45514 = object(3); copyInto(t45514, ({ const Value t45515 = K_23575; ({ const Value t45516[] = {Value(i_23579)}; invoke(t45515, NM(330), SITE(28922), t45516, uint32_t(1)); }); })); t45514->put(NM(95), (less(({ const Value t45517[] = {Value(13.0)}; call(r_23577, undefined, t45517, uint32_t(1)); }), Value(0.5), 0) ? TX(856) : TX(51))); t45514->put(NM(96), Value((less(({ const Value t45518[] = {Value(14.0)}; call(r_23577, undefined, t45518, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45514}; })}; invoke(t45511, NM(107), SITE(28923), t45512, uint32_t(3)); }); });
}
return undefined;
}
// citystreet 72691
Value f2745(Value K_23807) { Globals& G = *now_; 
const Value t45965 = K_23807; needObject(t45965); Value world_23808 = get(t45965, NM(101), SITE(29152)); Value right_23809 = get(t45965, NM(272), SITE(29153)); Value box10_23810 = get(t45965, NM(212), SITE(29154)); Value PX_23811 = get(t45965, NM(268), SITE(29155)); Value PY_23812 = get(t45965, NM(269), SITE(29156)); Value f3_23813 = get(t45965, NM(166), SITE(29157)); Value dz_23814 = get(t45965, NM(257), SITE(29158)); Value s2_23815 = get(t45965, NM(64), SITE(29159)); Value around_23816 = get(t45965, NM(183), SITE(29160)); Value clearOf_23817 = get(t45965, NM(277), SITE(29161)); Value c2_23818 = get(t45965, NM(110), SITE(29162)); double z_23819 = 62.0; double m3_23820 = (num(f3_23813) / num(add(Value(z_23819), dz_23814))); double G15_23821 = 24.0; double a2_23822 = (std::floor(((num(s2_23815) - ((({ Value t45967 = ({ const Value t45966[] = {s2_23815, Value(z_23819)}; call(PX_23811, undefined, t45966, uint32_t(2)); }); (num(t45967) - num(get(box10_23810, NM(0), SITE(29163)))); }) + 40.0) / m3_23820)) / G15_23821)) - 1.0); double b_23823 = std::ceil((num(add(s2_23815, Value((((num(right_23809) - num(({ const Value t45968[] = {s2_23815, Value(z_23819)}; call(PX_23811, undefined, t45968, uint32_t(2)); }))) + 40.0) / m3_23820)))) / G15_23821)); Value mat5_23824 = ({ const Value t45969[] = {K_23807}; call(G.near6_2075, undefined, t45969, uint32_t(1)); }); Value ink_23825 = ({ const Value t45970 = K_23807; ({ const Value t45971[] = {get(K_23807, NM(204), SITE(29164)), Value(0.6)}; invoke(t45970, NM(198), SITE(29165), t45971, uint32_t(2)); }); }); Value wide4_23826 = made(SHAPE(443), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t45972 = 0.9; set(c2_23818, NM(144), Value(t45972), SITE(29166)); t45972; });
{ Box* i_23828 = box(Value(a2_23822));
for (bool t45973 = false;; t45973 = true) { if (t45973) { i_23828 = box(i_23828->v); (i_23828->v = Value((num(i_23828->v) + 1.0)));
 } if (!less(i_23828->v, Value(b_23823), 2)) break;
{
double X_23829 = (num(i_23828->v) * G15_23821); Value r_23830 = Value(function(w2746, "r", 1, {world_23808, Value(reinterpret_cast<uint64_t>(i_23828), 0)}, 2)); Value t2_23831 = ({ const Value t45974[] = {K_23807, Value(X_23829), Value((X_23829 + 18.0))}; call(G.homeAt_212, undefined, t45974, uint32_t(3)); });
if (truthy(({ const bool t45978 = ((!truthy(t2_23831) || less(f2746(Value(0.0), world_23808, i_23828), Value(0.97), 1)) || !truthy(({ const Value t45975[] = {Value((X_23829 + 11.0)), Value(27.0)}; call(clearOf_23817, undefined, t45975, uint32_t(2)); }))); t45978 ? Value(t45978) : ({ const Value t45976 = around_23816; ({ const Value t45977[] = {Value(function(w2747, "", 1, {Value(X_23829), wide4_23826}, 2))}; invoke(t45976, NM(8), SITE(29167), t45977, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23832 = ({ const Value t45979[] = {Value(X_23829), Value(z_23819)}; call(PX_23811, undefined, t45979, uint32_t(2)); }); Value y_23833 = add(({ const Value t45980[] = {({ const Value t45981 = world_23808; ({ const Value t45982[] = {Value((X_23829 + 11.0))}; invoke(t45981, NM(344), SITE(29168), t45982, uint32_t(1)); }); }), Value(z_23819)}; call(PY_23812, undefined, t45980, uint32_t(2)); }), Value(2.0));
(void)({ const Value t45983[] = {K_23807, glue({TX(2004), i_23828->v}), x_23832, y_23833, Value(m3_23820), listed({Value((-6.0)), Value(130.0), Value((G15_23821 + 22.0)), Value(2.0)}), Value(function(w2748, "", 2, {r_23830, Value(reinterpret_cast<uint64_t>(i_23828), 0), Value(G15_23821), Value(X_23829)}, 2)), Value(function(w2749, "", 1, {x_23832, y_23833, Value(m3_23820), ink_23825}, 2))}; call(G.kept4_1523, undefined, t45983, uint32_t(8)); });
}
} }
Value t_23827 = ({ const Value t45984 = around_23816; ({ const Value t45985[] = {Value(function(w2750, "", 1, {s2_23815}, 2))}; invoke(t45984, NM(332), SITE(29169), t45985, uint32_t(1)); }); });
if (truthy(t_23827)) {
(void)f2739(K_23807, t_23827);
}
return undefined;
}
// groves3 78388
Value f2820(Value K_24548, Value n3_24549, Value z_24550, Value i0_24551, Value N8_24552, Value x02_24553, Value dx_24554, Value SP_24555, Value Y_24556) { Globals& G = *now_; 
const Value t47406 = K_24548; needObject(t47406); Value c2_24557 = get(t47406, NM(110), SITE(30007)); Value css11_24558 = get(t47406, NM(198), SITE(30008)); Value L2_24559 = get(t47406, NM(154), SITE(30009)); Value world_24560 = get(t47406, NM(101), SITE(30010)); Value PX_24561 = get(t47406, NM(268), SITE(30011)); Value PY_24562 = get(t47406, NM(269), SITE(30012)); Value land_24563 = get(t47406, NM(63), SITE(30013)); Value f3_24564 = get(t47406, NM(166), SITE(30014)); Value dz_24565 = get(t47406, NM(257), SITE(30015)); Value G15_24566 = element(G.ROWS_2_2345, z_24550); double m3_24567 = (num(f3_24564) / num(add(z_24550, dz_24565))); double a2_24568 = (std::floor(((num(i0_24551) * num(dx_24554)) / num(G15_24566))) - 1.0); double b_24569 = (std::ceil(((num(add(i0_24551, N8_24552)) * num(dx_24554)) / num(G15_24566))) + 1.0); Value leaf4_24570 = ({ const Value t47407 = K_24548; ({ const Value t47408[] = {z_24550, ({ const Value t47409 = L2_24559; ({ const Value t47410[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t47409, NM(237), SITE(30016), t47410, uint32_t(1)); }); })}; invoke(t47407, NM(256), SITE(30017), t47408, uint32_t(2)); }); }); double d_24571 = Jmod(num(({ Value t47411 = get(world_24560, NM(327), SITE(30018)); add(t47411, Value((num(get(get(K_24548, NM(103), SITE(30019)), NM(104), SITE(30020))) / 24.0))); })), 365.0); double ripe_24572 = (((d_24571 > 300.0) || (d_24571 < 40.0)) ? 1.0 : ((d_24571 < 150.0) ? 0.7 : 0.12)); Value dots2_24573 = Value(array());
(void)({ const Value t47412 = c2_24557; invoke(t47412, NM(141), SITE(30021), nullptr, uint32_t(0)); });
double any2_24574 = 0.0;
{ double i_24575 = a2_24568;
for (; (i_24575 <= b_24569); (i_24575 = (i_24575 + 1.0))) {
{
double X_24576 = (i_24575 * num(G15_24566));
if ((((less(({ const Value t47414[] = {get(world_24560, NM(86), SITE(30022)), Value(1743.0), Value(i_24575), n3_24549}; call(G.hash_29, undefined, t47414, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t47415[] = {K_24548, Value(X_24576), TX(2031)}; call(G.share3_2340, undefined, t47415, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t47416[] = {K_24548, Value(X_24576), z_24550}; call(G.planted2_2346, undefined, t47416, uint32_t(3)); }))) || less(({ const Value t47417 = land_24563; ({ const Value t47418[] = {Value(X_24576), z_24550}; invoke(t47417, NM(278), SITE(30023), t47418, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_24550, Value(100.0), 0) && !truthy(({ const Value t47419 = K_24548; ({ const Value t47420[] = {Value(X_24576), Value(26.0)}; invoke(t47419, NM(277), SITE(30024), t47420, uint32_t(2)); }); })))) {
continue;
}
double j_24577 = Jround((X_24576 / num(dx_24554))); Value h0_24578 = ({ Value t47423 = get(element(get(land_24563, NM(586), SITE(30025)), n3_24549), NM(167), SITE(30026)); element(t47423, ({ const Value t47421 = land_24563; ({ const Value t47422[] = {n3_24549, f3_24564, Value(j_24577)}; invoke(t47421, NM(1363), SITE(30027), t47422, uint32_t(3)); }); })); }); Value x_24579 = ({ const Value t47424[] = {Value(X_24576), z_24550}; call(PX_24561, undefined, t47424, uint32_t(2)); }); Value y_24580 = add(({ const Value t47425[] = {h0_24578, z_24550}; call(PY_24562, undefined, t47425, uint32_t(2)); }), Value(1.5)); double R3_24581 = ((1.9 + (0.5 * num(({ const Value t47426[] = {Value(i_24575), Value(4.0), n3_24549}; call(G.hash_29, undefined, t47426, uint32_t(3)); })))) * m3_24567);
if ((less(x_24579, Value((num(get(get(K_24548, NM(212), SITE(30028)), NM(0), SITE(30029))) - (R3_24581 * 2.0))), 0) || less(x_24579, add(get(K_24548, NM(272), SITE(30030)), Value((R3_24581 * 2.0))), 1))) {
continue;
}
(any2_24574 = (any2_24574 + 1.0));
Value g_24582 = ({ Value t47428 = G.BUSH_2347; element(t47428, ({ double t47427 = Jmod(num(add(Value((i_24575 * 7.0)), n3_24549)), 6.0); (t47427 + ((Jmod(num(add(Value((i_24575 * 7.0)), n3_24549)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_24550, Value(400.0), 1)) {
{
(void)({ const Value t47429 = c2_24557; ({ const Value t47430[] = {add(x_24579, Value((R3_24581 * 1.1))), y_24580}; invoke(t47429, NM(148), SITE(30031), t47430, uint32_t(2)); }); });
(void)({ const Value t47431 = c2_24557; ({ const Value t47432[] = {x_24579, Value((num(y_24580) - (R3_24581 * 0.9))), Value((R3_24581 * 1.1)), Value(R3_24581), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t47431, NM(142), SITE(30032), t47432, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t47433 = c2_24557; ({ Arr* t47434 = array(1); spread(t47434, f2821(0.0, x_24579, g_24582, R3_24581, y_24580)); const Value t47434r = invoke(t47433, NM(148), SITE(30033), t47434->a, uint32_t(t47434->n)); keep(t47434); t47434r; }); });
{ double e_24585 = 1.0;
for (; (e_24585 < 14.0); (e_24585 = (e_24585 + 1.0))) {
{
Value p_24586 = f2821(e_24585, x_24579, g_24582, R3_24581, y_24580); Value q2_24587 = f2821((e_24585 + 1.0), x_24579, g_24582, R3_24581, y_24580);
(void)({ const Value t47436 = c2_24557; ({ const Value t47437[] = {element(p_24586, 0.0), element(p_24586, 1.0), Value((num(({ Value t47438 = element(p_24586, 0.0); add(t47438, element(q2_24587, 0.0)); })) / 2.0)), Value((num(({ Value t47439 = element(p_24586, 1.0); add(t47439, element(q2_24587, 1.0)); })) / 2.0))}; invoke(t47436, NM(329), SITE(30034), t47437, uint32_t(4)); }); });
}
} }
(void)({ const Value t47440 = c2_24557; ({ Arr* t47441 = array(1); spread(t47441, f2821(14.0, x_24579, g_24582, R3_24581, y_24580)); const Value t47441r = invoke(t47440, NM(147), SITE(30035), t47441->a, uint32_t(t47441->n)); keep(t47441); t47441r; }); });
(void)({ const Value t47442 = c2_24557; ({ Arr* t47443 = array(3); t47443->push(x_24579); t47443->push(add(y_24580, Value((0.06 * R3_24581)))); spread(t47443, f2821(0.0, x_24579, g_24582, R3_24581, y_24580)); const Value t47443r = invoke(t47442, NM(329), SITE(30036), t47443->a, uint32_t(t47443->n)); keep(t47443); t47443r; }); });
}
}
if (less(z_24550, Value(300.0), 0)) {
{ double e_24588 = 0.0;
for (; ({ double t47445 = e_24588; (t47445 < ((less(z_24550, Value(100.0), 0) ? 9.0 : 4.0) * ripe_24572)); }); (e_24588 = (e_24588 + 1.0))) {
{
double q2_24589 = ({ Value t47447 = ({ const Value t47446[] = {Value(i_24575), Value(e_24588), Value(11.0)}; call(G.hash_29, undefined, t47446, uint32_t(3)); }); (num(t47447) * G.TAU41_2303); }); double p_24590 = (0.25 + (0.65 * num(({ const Value t47448[] = {Value(i_24575), Value(e_24588), Value(12.0)}; call(G.hash_29, undefined, t47448, uint32_t(3)); }))));
(void)({ const Value t47449 = dots2_24573; ({ const Value t47450[] = {listed({add(x_24579, Value(((std::cos(q2_24589) * R3_24581) * p_24590))), Value(((num(y_24580) - R3_24581) + ((std::sin(q2_24589) * R3_24581) * p_24590)))})}; invoke(t47449, NM(5), SITE(30037), t47450, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_24574)) {
return undefined;
}
(void)({ const Value t47452 = ({ const Value t47451[] = {leaf4_24570}; call(css11_24558, undefined, t47451, uint32_t(1)); }); set(c2_24557, NM(49), t47452, SITE(30038)); t47452; });
(void)({ const Value t47453 = c2_24557; invoke(t47453, NM(143), SITE(30039), nullptr, uint32_t(0)); });
(void)({ const Value t47459 = ({ const Value t47454[] = {({ const Value t47455 = K_24548; ({ const Value t47456[] = {get(K_24548, NM(204), SITE(30040)), get(L2_24559, NM(246), SITE(30041)), Value((num(({ const Value t47457 = K_24548; ({ const Value t47458[] = {z_24550}; invoke(t47457, NM(264), SITE(30042), t47458, uint32_t(1)); }); })) * 0.8))}; invoke(t47455, NM(199), SITE(30043), t47456, uint32_t(3)); }); }), Value(0.34)}; call(css11_24558, undefined, t47454, uint32_t(2)); }); set(c2_24557, NM(140), t47459, SITE(30044)); t47459; });
(void)({ const double t47460 = 0.8; set(c2_24557, NM(144), Value(t47460), SITE(30045)); t47460; });
(void)({ const Value t47461 = c2_24557; invoke(t47461, NM(145), SITE(30046), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47462 = lengthOf(dots2_24573, SITE(30047)); !truthy(t47462) ? t47462 : Value(less(get(L2_24559, NM(231), SITE(30048)), Value(0.03), 1)); }))) {
{
Value w_24591 = ({ const Value t47463[] = {Value((0.2 * m3_24567)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t47463, uint32_t(3)); });
(void)({ const Value t47469 = ({ const Value t47464[] = {({ const Value t47465 = K_24548; ({ const Value t47466[] = {z_24550, ({ const Value t47467 = L2_24559; ({ const Value t47468[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t47467, NM(237), SITE(30049), t47468, uint32_t(1)); }); })}; invoke(t47465, NM(256), SITE(30050), t47466, uint32_t(2)); }); }), Value(0.95)}; call(css11_24558, undefined, t47464, uint32_t(2)); }); set(c2_24557, NM(49), t47469, SITE(30051)); t47469; });
for (Walk t47470(dots2_24573); t47470.next();) { const Value t47471 = listOf(t47470.now()); Value x_24592 = element(t47471, 0.0); Value y_24593 = element(t47471, 1.0);
(void)({ const Value t47472 = c2_24557; ({ const Value t47473[] = {Value((num(x_24592) - (num(w_24591) / 2.0))), Value((num(y_24593) - (num(w_24591) / 2.0))), w_24591, w_24591}; invoke(t47472, NM(243), SITE(30052), t47473, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 80118
Value w2854(const Call& c) { (void)c;   const double a2_24782 = num(c.fn->held_()[0]); const double w_24783 = num(c.fn->held_()[1]); const double y_24802 = num(c.fn->held_()[2]);  Value __24804 = c[0]; Value v_24805 = c[1]; 
return listed({listed({Value(((a2_24782 - 0.5) + ((num(v_24805) * (w_24783 + 1.0)) / 16.0))), Value((y_24802 + 0.1))}), listed({Value(((a2_24782 - 0.5) + ((num(v_24805) * (w_24783 + 1.0)) / 16.0))), Value((y_24802 + 0.95))})});
}
// function 80796
Value w2884(const Call& c) { (void)c;   const double a2_25131 = num(c.fn->held_()[0]); const double b_25132 = num(c.fn->held_()[1]);  Value q2_25135 = c[0]; 
return listed({listed({Value((a2_25131 + ((b_25132 - a2_25131) * num(q2_25135)))), Value(3.3)}), listed({Value((a2_25131 + ((b_25132 - a2_25131) * num(q2_25135)))), Value(6.0)})});
}
// function 83855
Value w2918(const Call& c) { (void)c;   const Value q2_25393 = c.fn->held_()[0];  Value o_25445 = c[0]; 
return Value(((!truthy(get(o_25445, NM(502), SITE(31275))) && ({ Value t49707 = get(o_25445, NM(64), SITE(31276)); less(t49707, Value((num(get(q2_25393, NM(75), SITE(31277))) - 260.0)), 1); })) && ({ Value t49708 = get(o_25445, NM(64), SITE(31278)); less(t49708, add(get(q2_25393, NM(76), SITE(31279)), Value(260.0)), 0); })));
}
// function 85429
Value w2948(const Call& c) { (void)c;     Value v2_25660 = c[0]; 
return Value((num(v2_25660) * 0.7));
}
// crane 86716
Value f3086(Value K_26517, Value Q_26518, double z_26519, double H6_26520) { Globals& G = *now_; 
if (truthy(get(K_26517, NM(1574), SITE(32765)))) {
{
(void)({ const Value t52133 = K_26517; ({ const Value t52134[] = {TX(2139), made(SHAPE(474), {Value(z_26519), Value(H6_26520)})}; invoke(t52133, NM(1574), SITE(32766), t52134, uint32_t(2)); }); });
return undefined;
}
}
const Value t52135 = K_26517; needObject(t52135); Value c2_26521 = get(t52135, NM(110), SITE(32767)); Value f3_26522 = get(t52135, NM(166), SITE(32768)); Value dz_26523 = get(t52135, NM(257), SITE(32769)); Value time_26524 = get(t52135, NM(105), SITE(32770)); double m3_26525 = (num(f3_26522) / num(add(Value(z_26519), dz_26523))); const Value t52137 = listOf(({ const Value t52136[] = {K_26517, Value(z_26519), Value(40.0)}; call(G.span3_2576, undefined, t52136, uint32_t(3)); })); Value x02_26526 = element(t52137, 0.0); Value x12_26527 = element(t52137, 1.0); double a2_26528 = Jmax(num(x02_26526), num(add(({ const Value t52138 = Q_26518; ({ const Value t52139[] = {Value(z_26519)}; invoke(t52138, NM(75), SITE(32771), t52139, uint32_t(1)); }); }), Value(4.0)))); double b_26529 = Jmin(num(x12_26527), (num(({ const Value t52140 = Q_26518; ({ const Value t52141[] = {Value(z_26519)}; invoke(t52140, NM(76), SITE(32772), t52141, uint32_t(1)); }); })) - 4.0));
if ((b_26529 <= a2_26528)) {
return undefined;
}

(void)({ const Value t52142 = f3088(listed({Value(146.0), Value(148.0), Value(148.0)}), K_26517); set(c2_26521, NM(140), t52142, SITE(32773)); t52142; });
(void)({ const double t52143 = Jmax(1.4, (1.5 * m3_26525)); set(c2_26521, NM(144), Value(t52143), SITE(32774)); t52143; });
(void)({ const Value t52144 = c2_26521; invoke(t52144, NM(141), SITE(32775), nullptr, uint32_t(0)); });
(void)({ const Value t52145 = c2_26521; ({ const Value t52146[] = {({ const Value t52147 = K_26517; ({ const Value t52148[] = {Value(a2_26528), Value(z_26519)}; invoke(t52147, NM(268), SITE(32776), t52148, uint32_t(2)); }); }), f3087(a2_26528, H6_26520, K_26517, Q_26518, z_26519)}; invoke(t52145, NM(148), SITE(32777), t52146, uint32_t(2)); }); });
(void)({ const Value t52149 = c2_26521; ({ const Value t52150[] = {({ const Value t52151 = K_26517; ({ const Value t52152[] = {Value(b_26529), Value(z_26519)}; invoke(t52151, NM(268), SITE(32778), t52152, uint32_t(2)); }); }), f3087(b_26529, H6_26520, K_26517, Q_26518, z_26519)}; invoke(t52149, NM(147), SITE(32779), t52150, uint32_t(2)); }); });
{ double X_26536 = (std::ceil((a2_26528 / 64.0)) * 64.0);
for (; (X_26536 < b_26529); (void)(X_26536 = (X_26536 + 64.0))) {
{
(void)({ const Value t52154 = c2_26521; ({ const Value t52155[] = {({ const Value t52156 = K_26517; ({ const Value t52157[] = {Value(X_26536), Value(z_26519)}; invoke(t52156, NM(268), SITE(32780), t52157, uint32_t(2)); }); }), f3087(X_26536, H6_26520, K_26517, Q_26518, z_26519)}; invoke(t52154, NM(148), SITE(32781), t52155, uint32_t(2)); }); });
(void)({ const Value t52158 = c2_26521; ({ const Value t52159[] = {({ const Value t52160 = K_26517; ({ const Value t52161[] = {Value(X_26536), Value(z_26519)}; invoke(t52160, NM(268), SITE(32782), t52161, uint32_t(2)); }); }), f3087(X_26536, 0.0, K_26517, Q_26518, z_26519)}; invoke(t52158, NM(147), SITE(32783), t52159, uint32_t(2)); }); });
}
} }
(void)({ const Value t52162 = c2_26521; invoke(t52162, NM(145), SITE(32784), nullptr, uint32_t(0)); });
double G15_26532 = 230.0;
{ double i_26537 = std::floor((num(x02_26526) / G15_26532));
for (; ({ double t52164 = i_26537; (t52164 <= std::ceil((num(x12_26527) / G15_26532))); }); (i_26537 = (i_26537 + 1.0))) {
{
Value r_26538 = ({ const Value t52165[] = {get(Q_26518, NM(86), SITE(32785)), Value(7670.0), Value(double(i32(z_26519) | i32(0.0))), Value(i_26537)}; call(G.hash_29, undefined, t52165, uint32_t(4)); }); double u_26539 = std::sin(({ double t52166 = (num(time_26524) * 0.07); (t52166 + (num(r_26538) * 20.0)); })); double X_26540 = (((i_26537 + 0.5) * G15_26532) + (74.0 * u_26539)); double drop3_26541 = (H6_26520 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t52167 = (num(time_26524) * 0.11); (t52167 + (num(r_26538) * 9.0)); })))))));
if ((less(Value(X_26540), add(({ const Value t52168 = Q_26518; ({ const Value t52169[] = {Value(z_26519)}; invoke(t52168, NM(75), SITE(32786), t52169, uint32_t(1)); }); }), Value(12.0)), 0) || (X_26540 > (num(({ const Value t52170 = Q_26518; ({ const Value t52171[] = {Value(z_26519)}; invoke(t52170, NM(76), SITE(32787), t52171, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_26542 = ({ const Value t52172[] = {K_26517, ({ const Value t52173 = K_26517; ({ const Value t52174[] = {Value(X_26540), Value(z_26519)}; invoke(t52173, NM(268), SITE(32788), t52174, uint32_t(2)); }); }), f3087(X_26540, H6_26520, K_26517, Q_26518, z_26519), Value(m3_26525), ({ const Value t52175 = K_26517; ({ const Value t52176[] = {get(K_26517, NM(204), SITE(32789)), Value(0.7)}; invoke(t52175, NM(198), SITE(32790), t52176, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t52172, uint32_t(5)); });
(void)({ const double t52177 = 0.8; set(c2_26521, NM(144), Value(t52177), SITE(32791)); t52177; });
(void)({ const Value t52178 = P14_26542; ({ const Value t52179[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3088(listed({Value(222.0), Value(160.0), Value(62.0)}), K_26517)}; invoke(t52178, NM(212), SITE(32792), t52179, uint32_t(5)); }); });
(void)({ const Value t52180 = P14_26542; ({ const Value t52181[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_26541))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_26541))})})}), null, Value(1.0)}; invoke(t52180, NM(213), SITE(32793), t52181, uint32_t(3)); }); });
(void)({ const Value t52182 = P14_26542; ({ const Value t52183[] = {Value((-3.4)), Value(((-drop3_26541) - 2.8)), Value(6.8), Value(2.8), f3088(({ Value t52184 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t52184, Jmod(std::fabs(i_26537), 3.0)); }), K_26517)}; invoke(t52182, NM(212), SITE(32794), t52183, uint32_t(5)); }); });
bool on__26543 = (Jmod(num(add(Value((num(time_26524) * 0.8)), r_26538)), 1.0) < 0.3);
(void)({ const Value t52187 = ({ const Value t52185 = K_26517; ({ const Value t52186[] = {G.AMBER_2523, Value((on__26543 ? 1.0 : 0.3))}; invoke(t52185, NM(198), SITE(32795), t52186, uint32_t(2)); }); }); set(c2_26521, NM(49), t52187, SITE(32796)); t52187; });
(void)({ const Value t52188 = c2_26521; ({ const Value t52189[] = {Value((num(({ const Value t52190 = P14_26542; ({ const Value t52191[] = {Value(0.0)}; invoke(t52190, NM(90), SITE(32797), t52191, uint32_t(1)); }); })) - 1.2)), ({ const Value t52192 = P14_26542; ({ const Value t52193[] = {Value(1.8)}; invoke(t52192, NM(207), SITE(32798), t52193, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t52188, NM(243), SITE(32799), t52189, uint32_t(4)); }); });
if (on__26543) {
(void)({ const Value t52194[] = {K_26517, ({ const Value t52195 = P14_26542; ({ const Value t52196[] = {Value(0.0)}; invoke(t52195, NM(90), SITE(32800), t52196, uint32_t(1)); }); }), ({ const Value t52197 = P14_26542; ({ const Value t52198[] = {Value(1.8)}; invoke(t52197, NM(207), SITE(32801), t52198, uint32_t(1)); }); }), Value(9.0), G.AMBER_2523, Value(0.6)}; call(G.glow2_2079, undefined, t52194, uint32_t(6)); });
}
}
} }
return undefined;
}
// X 86972
Value f3111(Value p_26708, Value K_26678) { 
return ({ const Value t52696 = K_26678; ({ const Value t52697[] = {element(p_26708, 0.0), element(p_26708, 1.0)}; invoke(t52696, NM(268), SITE(33136), t52697, uint32_t(2)); }); });
}
// paint 87127
Value w3140(const Call& c) { (void)c;     Value q2_26837 = c[0]; 
return q2_26837;
}
// function 89903
Value w3267(const Call& c) { (void)c;   const Value c2_27872 = c.fn->held_()[0];  Value p_27882 = c[0]; Value e_27883 = c[1]; 
return ({ const Value t55085 = c2_27872; const Value t55086 = element(t55085, (truthy(e_27883) ? TX(89) : TX(90))); ({ const Value t55087[] = {element(p_27882, 0.0), element(p_27882, 1.0)}; call(t55086, t55085, t55087, uint32_t(2)); }); });
}
// yc 91677
Value f3347(double a2_28548, double T4_28542) { Globals& G = *now_; 
double q2_28549 = std::fabs(a2_28548);
return ((q2_28549 < T4_28542) ? Value((58.0 + (66.0 * Jpow((q2_28549 / T4_28542), 2.0)))) : ({ const Value t56457[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_28549 - T4_28542) / 114.0), 0.8))}; call(G.mix_26, undefined, t56457, uint32_t(3)); }));
}
// H6 92465
Value f3434(Value X_29132, Value world_29125) { 
return ({ const Value t58003 = world_29125; ({ const Value t58004[] = {X_29132}; invoke(t58003, NM(344), SITE(36191), t58004, uint32_t(1)); }); });
}
// function 97572
Value w3582(const Call& c) { (void)c;     Value q2_30264 = c[0]; 
return ({ const Value t60883 = get(q2_30264, NM(1533), SITE(37578)); truthy(t60883) ? t60883 : Value(0.0); });
}
// r 97612
Value f3591(double e_30320, Value sd_30299, Value n3_30312, double j_30314) { Globals& G = *now_; 
return ({ const Value t60957[] = {sd_30299, Value(((1920.0 + (num(n3_30312) * 20.0)) + e_30320)), Value(j_30314)}; call(G.hash_29, undefined, t60957, uint32_t(3)); });
}
// away3 98672
bool f3681(double X_30979, Value gone2_30977, double G15_30958) { 
return (std::fabs((X_30979 - num(gone2_30977))) < (G15_30958 * 1.2));
}
// layout2 99747
Value f3703(Value site_31129, Value n3_31130, Value s2_31131, Value finish2_31132) { Globals& G = *now_; 
Value K_31133 = ({ const Value t62121[] = {n3_31130, s2_31131, site_31129}; construct(G.Kit_3132, t62121, uint32_t(3)); }); Value X_31134 = get(K_31133, NM(90), SITE(38228)); double near13_31135 = (less(X_31134, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t62122[] = {Value((num(X_31134) / Jmax(230.0, (num(finish2_31132) * 0.7))))}; call(G.clamp_25, undefined, t62122, uint32_t(1)); })), 0.8))));
(void)({ const Value t62123 = finish2_31132; set(K_31133, NM(255), t62123, SITE(38229)); t62123; });
if (truthy(({ const Value t62124 = get(site_31129, NM(1669), SITE(38230)); truthy(t62124) ? t62124 : Value(less(n3_31130, Value((-2.0)), 0)); }))) {
return K_31133;
}
if (less(X_31134, add(finish2_31132, Value(420.0)), 0)) {
{
(void)({ const Value t62125 = K_31133; ({ const Value t62126[] = {add(X_31134, Value(12.0)), Value(0.0)}; invoke(t62125, NM(6), SITE(38231), t62126, uint32_t(2)); }); });
Value up6_31136 = ({ const Value t62127 = site_31129; ({ const Value t62128[] = {X_31134}; invoke(t62127, NM(616), SITE(38232), t62128, uint32_t(1)); }); });
(void)({ const bool t62129 = equal(up6_31136, TX(2367)); set(K_31133, NM(350), Value(t62129), SITE(38233)); t62129; });
(void)({ const Value t62130 = G.FENCE_3133; const Value t62131 = element(t62130, up6_31136); ({ const Value t62132[] = {K_31133, Value((num(X_31134) - 4.0)), add(X_31134, Value(30.0))}; call(t62131, t62130, t62132, uint32_t(3)); }); });
(void)({ const Value t62133 = K_31133; ({ const Value t62134[] = {X_31134, Value(1.0)}; invoke(t62133, NM(6), SITE(38234), t62134, uint32_t(2)); }); });
if ((less(X_31134, Value((-40.0)), 1) && less(X_31134, add(finish2_31132, Value(130.0)), 0))) {
(void)({ const Value t62135 = site_31129; ({ const Value t62136[] = {K_31133, X_31134, ({ const Value t62137[] = {Value((near13_31135 * (less(X_31134, add(finish2_31132, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp_25, undefined, t62137, uint32_t(1)); }), s2_31131}; invoke(t62135, NM(428), SITE(38235), t62136, uint32_t(4)); }); });
}
}
}
return K_31133;
}
// function 102066
Value w3790(const Call& c) { (void)c;     Value s2_31726 = c[0]; 
return Value(((equal(get(s2_31726, NM(1678), SITE(39262)), TX(51)) || equal(get(s2_31726, NM(1678), SITE(39263)), TX(1761))) || equal(get(s2_31726, NM(1678), SITE(39264)), TX(2095))));
}
// function 102131
Value w3795(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31748 = c.fn->held_()[0]; const Value b_31749 = c.fn->held_()[1]; const Value c2_31750 = c.fn->held_()[2];  Value q2_31752 = c[0]; 
return ({ const bool t63484 = ((!equal(q2_31752, a2_31748) && !equal(q2_31752, b_31749)) && !equal(q2_31752, c2_31750)); !t63484 ? Value(t63484) : ({ const Value t63483[] = {listed({a2_31748, b_31749, c2_31750}), element(q2_31752, 0.0), element(q2_31752, 1.0)}; call(G.inside8_3215, undefined, t63483, uint32_t(3)); }); });
}
// function 102248
Value w3808(const Call& c) { (void)c;     Value a2_31822 = c[0]; Value b_31823 = c[1]; 
return Value((num(a2_31822) - num(b_31823)));
}
// o 103605
Value f3964(Value d_32684, Value s2_32678, double ER_32662) { Globals& G = *now_; 
return (less(s2_32678, Value(0.0), 0) ? Value(((G.EL_3294 - 0.15) - num(d_32684))) : add(Value((ER_32662 + 0.15)), d_32684));
}
// l 106427
Value f4111(double least_33593, Value y02_33584, Value y12_33585, Value z_33589, double d_33590, Value trim__33524, Value two6_33510, Value body__33523, Value D9_33518, Value A3_33503, Value high4_33502, Value S37_33501) { 
Value o2_33594 = Value(array());
{ Box* y_33595 = box(y02_33584);
for (bool t66315 = false;; t66315 = true) { if (t66315) { y_33595 = box(y_33595->v); (void)(y_33595->v = add(y_33595->v, Value(0.5)));
 } if (!less(y_33595->v, y12_33585, 0)) break;
(void)({ const Value t66316 = o2_33594; ({ const Value t66317[] = {({ Value t66320 = ({ const Value t66318 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t66319[] = {Value(function(w4112, "", 1, {z_33589, Value(d_33590), Value(reinterpret_cast<uint64_t>(y_33595), 0), A3_33503, high4_33502, S37_33501}, 2))}; invoke(t66318, NM(41), SITE(41212), t66319, uint32_t(1)); }); }); f4104(t66320, f4101(y_33595->v, trim__33524, two6_33510, body__33523), Value(least_33593), D9_33518); })}; invoke(t66316, NM(5), SITE(41213), t66317, uint32_t(1)); }); });
} }
return o2_33594;
}
// put_ 106808
Value f4177(double X_33952, double Y_33953, double a3_33954, double b_33955, double wN_33935, Value D9_33941) { Globals& G = *now_; 
double q2_33956 = (((Y_33953 * wN_33935) + X_33952) * 4.0);
(void)({ const Value t67229 = ({ const Value t67228[] = {Value((128.0 + (a3_33954 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t67228, uint32_t(3)); }); put(D9_33941, Value(q2_33956), t67229); t67229; });
(void)({ const Value t67231 = ({ const Value t67230[] = {Value((128.0 + (b_33955 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t67230, uint32_t(3)); }); put(D9_33941, Value((q2_33956 + 1.0)), t67231); t67231; });
return undefined;
}
// function 107140
Value w4255(const Call& c) { (void)c;   const Value p_34318 = c.fn->held_()[0]; const double X_34320 = num(c.fn->held_()[1]); const Value w1_34322 = c.fn->held_()[2]; const double kS_33831 = num(c.fn->held_()[3]); const double S37_33823 = num(c.fn->held_()[4]); const double sideY_33832 = num(c.fn->held_()[5]); const double TT_33825 = num(c.fn->held_()[6]);  Value v_34367 = c[0]; 
return (truthy(get(p_34318, NM(616), SITE(41876))) ? ({ Value t67578 = element(v_34367, 2.0); f4185(t67578, ({ Value t67577 = get(p_34318, NM(616), SITE(41874)); add(t67577, Value(({ double t67576 = ((num(element(v_34367, 0.0)) - X_34320) / num(w1_34322)); (t67576 * num(({ const Value t67575 = get(p_34318, NM(766), SITE(41875)); truthy(t67575) ? t67575 : Value(0.0); }))); }))); }), kS_33831, S37_33823, sideY_33832, TT_33825); }) : listed({Value(0.0), Value(0.0)}));
}
// leaf4 107175
Value f4262(Value z_34424, double x02_34425, double x12_34426, double y02_34427, Value y12_34428, Value r_34429, Value put5_33867, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825, Value V3_33866, Value len_33829) { 
Value q2_34430 = listed({listed({Value(x02_34425), Value(y02_34427), z_34424}), listed({Value(x12_34426), Value(y02_34427), z_34424}), listed({Value(x12_34426), y12_34428, z_34424}), listed({Value(x02_34425), y12_34428, z_34424})});
for (Walk t67589(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t67589.next();) { Value i_34431 = t67589.now();
(void)({ Value t67591 = element(q2_34430, i_34431); Value t67592 = ({ Value t67590 = (truthy(r_34429) ? Value((-num(element(element(q2_34430, i_34431), 0.0)))) : element(element(q2_34430, i_34431), 0.0)); f4186(t67590, element(element(q2_34430, i_34431), 1.0), r_34429, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }); double t67593 = (truthy(r_34429) ? 2.0 : 1.0); f4187(t67591, t67592, Value(0.25), Value(t67593), listed({Value(0.0), Value(0.0), Value((truthy(r_34429) ? 1.0 : (-1.0)))}), V3_33866, len_33829); });
}
return undefined;
}
// cabface 109858
Value f4346(Value P14_34809, Value q2_34810) { Globals& G = *now_; 
const Value t68345 = q2_34810; needObject(t68345); Value x_34811 = get(t68345, NM(0), SITE(42211)); Value foot7_34812 = get(t68345, NM(173), SITE(42212)); Value scr_34813 = get(t68345, NM(1759), SITE(42213)); Value c2_34814 = ({ const Value t68347 = get(q2_34810, NM(1768), SITE(42214)); truthy(t68347) ? t68347 : ({ const Value t68346[] = {listed({Value(((-num(x_34811)) + 3.0)), foot7_34812, Value(4.0)}), listed({Value((num(x_34811) - 3.0)), foot7_34812, Value(4.0)}), listed({x_34811, add(foot7_34812, Value(24.0)), Value(8.0)}), listed({x_34811, Value((num(element(scr_34813, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_34811) - 5.0)), add(element(scr_34813, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_34811) - 13.0)), get(q2_34810, NM(38), SITE(42215)), Value(12.0)}), listed({Value(((-num(x_34811)) + 13.0)), get(q2_34810, NM(38), SITE(42216)), Value(12.0)}), listed({Value(((-num(x_34811)) + 5.0)), add(element(scr_34813, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_34811))), Value((num(element(scr_34813, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_34811))), add(foot7_34812, Value(24.0)), Value(8.0)})}; call(G.pp_3412, undefined, t68346, uint32_t(10)); }); }); Value col_34815 = ({ const Value t68348 = get(q2_34810, NM(237), SITE(42217)); truthy(t68348) ? t68348 : TX(1436); });
if (!equal(get(q2_34810, NM(1768), SITE(42218)), Value(0.0))) {
{
(void)({ const Value t68349 = P14_34809; ({ const Value t68350[] = {c2_34814, col_34815}; invoke(t68349, NM(166), SITE(42219), t68350, uint32_t(2)); }); });
(void)({ const Value t68351 = P14_34809; ({ const Value t68352[] = {c2_34814, foot7_34812, get(q2_34810, NM(38), SITE(42220)), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(0.3), G.SH_3421, Value(0.05)}), listed({Value(0.42), G.SH_3421, Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68351, NM(201), SITE(42221), t68352, uint32_t(4)); }); });
(void)({ const Value t68353 = P14_34809; ({ const Value t68354[] = {c2_34814, Value((-num(x_34811))), x_34811, listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.08), G.SH_3421, Value(0.08)}), listed({Value(0.16), G.SH_3421, Value(0.0)}), listed({Value(0.84), G.SH_3421, Value(0.0)}), listed({Value(0.92), G.SH_3421, Value(0.08)}), listed({Value(1.0), G.SH_3421, Value(0.4)})})}; invoke(t68353, NM(1752), SITE(42222), t68354, uint32_t(4)); }); });
(void)({ const Value t68355 = P14_34809; ({ const Value t68356[] = {c2_34814, Value(0.6), TX(2429), Value(0.6)}; invoke(t68355, NM(168), SITE(42223), t68356, uint32_t(4)); }); });
}
}
(void)({ const Value t68357 = P14_34809; ({ const Value t68358[] = {({ const Value t68359[] = {Value((num(element(scr_34813, 0.0)) - 13.0)), Value((num(element(scr_34813, 1.0)) - 1.0)), Value((num(element(scr_34813, 0.0)) - 1.0)), add(element(scr_34813, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3415, undefined, t68359, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t68357, NM(166), SITE(42224), t68358, uint32_t(3)); }); });
(void)({ Value t68364 = ({ const Value t68360 = get(q2_34810, NM(91), SITE(42225)); truthy(t68360) ? t68360 : TX(35); }); f4330(P14_34809, scr_34813, t68364, made(SHAPE(639), {({ const Value t68362 = get(q2_34810, NM(783), SITE(42226)); !t68362.none() ? t68362 : ({ const Value t68361[] = {element(scr_34813, 0.0), element(scr_34813, 2.0), Value(0.5)}; call(G.I_3411, undefined, t68361, uint32_t(3)); }); }), Value((num(element(scr_34813, 1.0)) * 0.56)), ({ const Value t68363 = get(q2_34810, NM(1638), SITE(42227)); truthy(t68363) ? t68363 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_34810, NM(45), SITE(42228)))) {
(void)({ const Value t68365 = P14_34809; ({ const Value t68366[] = {glue({TX(2443), element(scr_34813, 0.0), TX(2446), element(scr_34813, 2.0)}), Value(2.6), TX(1414), Value(1.0)}; invoke(t68365, NM(168), SITE(42229), t68366, uint32_t(4)); }); });
}
for (Walk t68367(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t68367.next();) { Value a2_34822 = t68367.now();
(void)({ const Value t68368 = P14_34809; ({ const Value t68369[] = {glue({TX(1625), ({ const Value t68370[] = {Value((num(element(scr_34813, 1.0)) * num(a2_34822)))}; call(G.N4_3410, undefined, t68370, uint32_t(1)); }), TX(25), Value((num(element(scr_34813, 0.0)) - 5.0)), TX(2426), ({ const Value t68371[] = {Value(({ Value t68372 = element(scr_34813, 1.0); (num(t68372) * num(add(a2_34822, Value(0.52)))); }))}; call(G.N4_3410, undefined, t68371, uint32_t(1)); }), TX(25), add(element(scr_34813, 0.0), Value(3.0))}), Value(1.2), TX(1414), Value(0.95)}; invoke(t68368, NM(168), SITE(42230), t68369, uint32_t(4)); }); });
}
if (truthy(get(q2_34810, NM(1769), SITE(42231)))) {
{
const Value t68373 = listOf(get(q2_34810, NM(1769), SITE(42232))); Value y02_34823 = element(t68373, 0.0); Value y12_34824 = element(t68373, 1.0); Value w0_34825 = element(t68373, 2.0); Value w1_34826 = element(t68373, 3.0); Value t68374 = element(t68373, 4.0); if (t68374.undef()) t68374 = Value(4.0); Value n3_34827 = t68374; Value d_34828 = ({ const Value t68375[] = {y02_34823, w0_34825, y12_34824, w1_34826, Value(5.0)}; call(G.pan2_3415, undefined, t68375, uint32_t(5)); });
(void)({ const Value t68376[] = {P14_34809, d_34828, y02_34823, y12_34824}; call(G.hole2_3438, undefined, t68376, uint32_t(4)); });
{ double i_34829 = 0.0;
for (; less(Value(i_34829), n3_34827, 0); (i_34829 = (i_34829 + 1.0))) {
{
Value y_34830 = ({ const Value t68378[] = {y02_34823, y12_34824, Value(((i_34829 + 0.5) / num(n3_34827)))}; call(G.I_3411, undefined, t68378, uint32_t(3)); }); double h4_34831 = (((num(y12_34824) - num(y02_34823)) / num(n3_34827)) * 0.3); double w_34832 = (num(({ const Value t68379[] = {w0_34825, w1_34826, Value(((i_34829 + 0.5) / num(n3_34827)))}; call(G.I_3411, undefined, t68379, uint32_t(3)); })) - 3.0); Value b_34833 = ({ const Value t68380[] = {Value((-w_34832)), Value((num(y_34830) - h4_34831)), Value(w_34832), add(y_34830, Value(h4_34831)), Value(1.5)}; call(G.bx_3413, undefined, t68380, uint32_t(5)); });
(void)({ const Value t68381 = P14_34809; ({ const Value t68382[] = {b_34833, ({ const Value t68383 = get(q2_34810, NM(1770), SITE(42233)); truthy(t68383) ? t68383 : TX(2434); })}; invoke(t68381, NM(166), SITE(42234), t68382, uint32_t(2)); }); });
(void)({ const Value t68384 = P14_34809; ({ const Value t68385[] = {b_34833, Value((num(y_34830) - h4_34831)), add(y_34830, Value(h4_34831)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68384, NM(201), SITE(42235), t68385, uint32_t(4)); }); });
}
} }
(void)({ const Value t68386 = P14_34809; ({ const Value t68387[] = {d_34828, Value(0.8), TX(1414), Value(0.7)}; invoke(t68386, NM(168), SITE(42236), t68387, uint32_t(4)); }); });
}
}
const Value t68388 = listOf(get(q2_34810, NM(1063), SITE(42237))); Value b0_34816 = element(t68388, 0.0); Value b1_34817 = element(t68388, 1.0); Value t68389 = element(t68388, 2.0); if (t68389.undef()) t68389 = TX(2434); Value kind3_34818 = t68389; Value B12_34819 = ({ const Value t68390[] = {Value(((-num(x_34811)) - 1.0)), b0_34816, add(x_34811, Value(1.0)), b1_34817, Value(6.0)}; call(G.bx_3413, undefined, t68390, uint32_t(5)); }); const Value t68391 = listOf(element(G.COLB_3426, kind3_34818)); Value lo_34820 = element(t68391, 0.0); Value hi_34821 = element(t68391, 1.0);
if (equal(kind3_34818, TX(1436))) {
(void)({ const Value t68392 = P14_34809; ({ const Value t68393[] = {B12_34819, col_34815}; invoke(t68392, NM(166), SITE(42238), t68393, uint32_t(2)); }); });
} else {
(void)({ const Value t68394 = P14_34809; ({ const Value t68395[] = {B12_34819, lo_34820}; invoke(t68394, NM(166), SITE(42239), t68395, uint32_t(2)); }); });
}
(void)({ const Value t68396 = P14_34809; ({ const Value t68397[] = {B12_34819, b0_34816, b1_34817, (equal(kind3_34818, TX(1413)) ? listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.35), TX(1414), Value(0.1)}), listed({Value(0.55), hi_34821, Value(0.9)}), listed({Value(0.8), hi_34821, Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.8)})}) : listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})}))}; invoke(t68396, NM(201), SITE(42240), t68397, uint32_t(4)); }); });
(void)({ const Value t68398 = P14_34809; ({ const Value t68399[] = {B12_34819, Value((-num(x_34811))), x_34811, listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.08), TX(1414), Value(0.0)}), listed({Value(0.92), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t68398, NM(1752), SITE(42241), t68399, uint32_t(4)); }); });
(void)({ const Value t68400 = P14_34809; ({ const Value t68401[] = {B12_34819, Value(0.6), TX(1414), Value(0.6)}; invoke(t68400, NM(168), SITE(42242), t68401, uint32_t(4)); }); });
(void)({ const Value t68402 = q2_34810; ({ const Value t68403[] = {P14_34809}; invoke(t68402, NM(226), SITE(42243), t68403, uint32_t(1)); }); });
if (!equal(get(q2_34810, NM(1761), SITE(42244)), Value(0.0))) {
(void)({ const Value t68404[] = {P14_34809, add(b0_34816, Value(9.0)), ({ const Value t68405 = get(q2_34810, NM(1761), SITE(42245)); truthy(t68405) ? t68405 : TX(1812); })}; call(G.plate4_6160, undefined, t68404, uint32_t(3)); });
}
if (truthy(get(q2_34810, NM(1771), SITE(42246)))) {
{
Value d_34834 = ({ const Value t68406[] = {Value((num(element(scr_34813, 2.0)) - 12.0)), add(element(scr_34813, 1.0), Value(1.0)), add(element(scr_34813, 2.0), Value(8.0)), Value((num(element(scr_34813, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3415, undefined, t68406, uint32_t(7)); });
(void)({ const Value t68407 = P14_34809; ({ const Value t68408[] = {d_34834, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t68407, NM(166), SITE(42247), t68408, uint32_t(3)); }); });
(void)({ const Value t68409 = P14_34809; ({ const Value t68410[] = {d_34834, Value((num(element(scr_34813, 2.0)) - 12.0)), add(element(scr_34813, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t68409, NM(201), SITE(42248), t68410, uint32_t(4)); }); });
}
}
return undefined;
}
// d 112353
double f4368(Value a2_34945, Value b_34946) { 
return ({ const double t68834 = ({ double t68833 = ({ Value t68831 = get(b_34946, NM(0), SITE(42415)); (num(t68831) - num(get(a2_34945, NM(0), SITE(42416)))); }); Jhypot(t68833, ({ Value t68832 = get(b_34946, NM(33), SITE(42417)); (num(t68832) - num(get(a2_34945, NM(33), SITE(42418)))); })); }); truthy(t68834) ? t68834 : 0.000001; });
}
// dim10 130765
Value f4426(Value c2_35251, Value k_35252) { 
return ({ const Value t69349 = c2_35251; ({ const Value t69350[] = {Value(function(w4427, "", 1, {k_35252}, 2))}; invoke(t69349, NM(41), SITE(42734), t69350, uint32_t(1)); }); });
}
// function 139121
Value w4504(const Call& c) { (void)c;   const double far6_35788 = num(c.fn->held_()[0]); const Value near13_35807 = c.fn->held_()[1];  Value k_35812 = c[0]; 
return Value((!truthy(far6_35788) || !truthy(({ const Value t70347 = near13_35807; ({ const Value t70348[] = {k_35812}; invoke(t70347, NM(249), SITE(43293), t70348, uint32_t(1)); }); }))));
}
// function 143794
Value w4570(const Call& c) { (void)c;     Value n3_36156 = c[0]; Value x2_36157 = c[1]; 
return add(n3_36156, get(x2_36157, NM(1885), SITE(44017)));
}
// begin 143489
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_35929 = c.fn->held_()[6]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_36248 = c[0]; Value id_36249 = c[1]; Value eid_36250 = c[2]; 
(void)({ const Value t71238[] = {s2_36248}; call(free4_35968, undefined, t71238, uint32_t(1)); });
Value c2_36251 = ({ const Value t71239[] = {s2_36248, id_36249}; call(own8_35943->v, undefined, t71239, uint32_t(2)); }); Value e_36252 = ({ const Value t71240 = f4573(s2_36248); ({ const Value t71241[] = {Value(function(w4608, "", 1, {eid_36250}, 2))}; invoke(t71240, NM(332), SITE(44206), t71241, uint32_t(1)); }); });
(void)({ const Value t71242[] = {e_36252, TX(2772)}; call(need3_35939, undefined, t71242, uint32_t(2)); });
(void)f4599(s2_36248, c2_36251, get(e_36252, NM(117), SITE(44207)), need3_35939, stamp3_35942);
(void)({ const Value t71243[] = {({ const Value t71247 = ({ const Value t71246 = ({ const Value t71245 = ({ const Value t71244[] = {s2_36248, c2_36251}; call(ready7_35944->v, undefined, t71244, uint32_t(2)); }); truthy(t71245) ? t71245 : Value(less(get(c2_36251, NM(1817), SITE(44208)), Value(0.0), 2)); }); truthy(t71246) ? t71246 : Value(less(get(c2_36251, NM(1837), SITE(44209)), Value(0.0), 2)); }); truthy(t71247) ? t71247 : Value(less(get(c2_36251, NM(1845), SITE(44210)), Value(0.0), 2)); }), TX(2655)}; call(need3_35939, undefined, t71243, uint32_t(2)); });
(void)({ const Value t71248[] = {Value(!truthy(get(c2_36251, NM(1886), SITE(44211)))), TX(2669)}; call(need3_35939, undefined, t71248, uint32_t(2)); });
(void)({ const Value t71249[] = {Value(({ Value t71253 = ({ Value t71251; t71251 = ({ const Value t71252 = get(s2_36248, NM(1887), SITE(44212)); if (t71252.none()) goto L71250; get(t71252, NM(81), SITE(44213)); }); L71250: t71251; }); !equal(t71253, get(c2_36251, NM(1), SITE(44214))); })), TX(2686)}; call(need3_35939, undefined, t71249, uint32_t(2)); });
(void)({ const Value t71254[] = {Value(!truthy(get(c2_36251, NM(1888), SITE(44215)))), TX(2703)}; call(need3_35939, undefined, t71254, uint32_t(2)); });
(void)({ const Value t71255[] = {Value(less(get(s2_36248, NM(1885), SITE(44216)), Value(0.0), 1)), TX(2773)}; call(need3_35939, undefined, t71255, uint32_t(2)); });
Value again3_36253 = ({ Value t71257; t71257 = ({ const Value t71258 = get(e_36252, NM(1077), SITE(44217)); if (t71258.none()) goto L71256; get(t71258, NM(240), SITE(44218)); }); L71256: t71257; });
if (truthy(again3_36253)) {
(void)({ const Value t71259[] = {s2_36248, Value(G.GASKETS_4322)}; call(cash3_35937->v, undefined, t71259, uint32_t(2)); });
}
(void)({ Value t71263 = get(s2_36248, NM(1066), SITE(44220)); ({ const Value t71262 = ({ const Value t71260 = f4573(s2_36248); ({ const Value t71261[] = {Value(function(w4609, "", 1, {e_36252}, 2))}; invoke(t71260, NM(4), SITE(44219), t71261, uint32_t(1)); }); }); set(t71263, NM(1897), t71262, SITE(44221)); t71262; }); });
(void)f4597(s2_36248, c2_36251, e_36252, bodily_35990, OWNED2_35989, FAULTS2_35932);
if (truthy(get(e_36252, NM(1077), SITE(44222)))) {
{
(void)({ Value t71267 = get(c2_36251, NM(428), SITE(44226)); ({ const Value t71266 = ({ const Value t71264 = get(get(e_36252, NM(1077), SITE(44223)), NM(838), SITE(44224)); ({ const Value t71265[] = {Value(function(w4610, "", 1, {}, 2))}; invoke(t71264, NM(4), SITE(44225), t71265, uint32_t(1)); }); }); set(t71267, NM(838), t71266, SITE(44227)); t71266; }); });
if (truthy(again3_36253)) {
{
(void)({ const Value t71268[] = {s2_36248, Value((-G.GASKETS_4322)), TX(2767)}; call(pay2_35936->v, undefined, t71268, uint32_t(3)); });
(void)({ Value t71275 = get(c2_36251, NM(428), SITE(44232)); ({ const Value t71274 = ({ const Value t71272 = ({ const Value t71270 = get(({ Value t71269 = G.KITS_163; element(t71269, get(e_36252, NM(117), SITE(44228))); }), NM(602), SITE(44229)); ({ const Value t71271[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t71270, NM(41), SITE(44230), t71271, uint32_t(1)); }); }); ({ const Value t71273[] = {Value(function(w4612, "", 1, {}, 2))}; invoke(t71272, NM(4), SITE(44231), t71273, uint32_t(1)); }); }); set(t71275, NM(838), t71274, SITE(44233)); t71274; }); });
}
}
}
}
(void)({ const Value t71276 = made(SHAPE(698), {TX(2586), (truthy(again3_36253) ? TX(2594) : TX(2587)), Value((truthy(again3_36253) ? 4.0 : 1.0)), Value(0.0)}); set(c2_36251, NM(1841), t71276, SITE(44234)); t71276; });
(void)({ const Value t71277 = get(K_35929, NM(1904), SITE(44235)); ({ const Value t71278[] = {s2_36248, id_36249}; invoke(t71277, NM(1905), SITE(44236), t71278, uint32_t(2)); }); });
return undefined;
}
// function 143910
Value w4650(const Call& c) { (void)c;     Value c2_36342 = c[0]; 
return listed({get(c2_36342, NM(92), SITE(44515)), made(SHAPE(708), {get(get(c2_36342, NM(1150), SITE(44516)), NM(18), SITE(44517)), ({ const Value t71589 = get(c2_36342, NM(1320), SITE(44518)); ({ const Value t71590[] = {Value(function(w4651, "", 1, {}, 2))}; invoke(t71589, NM(41), SITE(44519), t71590, uint32_t(1)); }); }), ({ const Value t71591 = get(c2_36342, NM(1320), SITE(44520)); ({ const Value t71592[] = {Value(function(w4652, "", 1, {}, 2))}; invoke(t71591, NM(41), SITE(44521), t71592, uint32_t(1)); }); }), get(get(c2_36342, NM(1150), SITE(44522)), NM(1920), SITE(44523)), ({ const Value t71593 = get(c2_36342, NM(1320), SITE(44524)); ({ const Value t71594[] = {Value(function(w4653, "", 1, {}, 2))}; invoke(t71593, NM(41), SITE(44525), t71594, uint32_t(1)); }); }), get(c2_36342, NM(962), SITE(44526)), get(get(c2_36342, NM(1150), SITE(44527)), NM(500), SITE(44528)), Value(!!truthy(get(get(c2_36342, NM(1150), SITE(44529)), NM(1921), SITE(44530))))})});
}
// listing 144520
Value f4710(Value s2_36570, Value i_36571, Value wear3_36572) { Globals& G = *now_; 
Value w_36573 = ({ const Value t72312 = wear3_36572; !t72312.none() ? t72312 : ({ const Value t72311[] = {Value((0.15 + (0.7 * f4648(s2_36570))))}; call(G.clamp29_4329, undefined, t72311, uint32_t(1)); }); }); Value car3_36574 = f4662(s2_36570, i_36571, w_36573); double v_36575 = f4664(car3_36574); Value blind_36576 = ({ const Value t72313 = get(car3_36574, NM(1838), SITE(45114)); ({ const Value t72314[] = {Value(function(w4711, "", 2, {s2_36570, i_36571}, 2)), Value(0.0)}; invoke(t72313, NM(478), SITE(45115), t72314, uint32_t(2)); }); });
Value mood_36577 = ({ const Value t72315[] = {s2_36570, listed({TX(2946), TX(198), TX(198), TX(2839)})}; call(G.pick4_4338, undefined, t72315, uint32_t(2)); }); Value ask2_36578 = ({ const Value t72316[] = {Value(({ Value t72318 = add(Value(v_36575), blind_36576); (num(t72318) * num((equal(mood_36577, TX(2839)) ? Value(1.02) : ({ const Value t72317[] = {s2_36570, Value(1.06), Value(1.24)}; call(G.between5_4339, undefined, t72317, uint32_t(3)); })))); }))}; call(G.round52_4334, undefined, t72316, uint32_t(1)); });
return made(SHAPE(737), {Value(({ const Value t72319 = s2_36570; const double t72321 = num(get(t72319, NM(1), SITE(45116))); const double t72322 = (t72321 + 1.0); set(t72319, NM(1), Value(t72322), SITE(45117)); t72321; })), car3_36574, ask2_36578, mood_36577, ({ Value t72324 = add(({ const Value t72323[] = {s2_36570}; call(G.stamp2_4429, undefined, t72323, uint32_t(1)); }), Value(1.0)); add(t72324, Value(std::floor((f4648(s2_36570) * 3.0)))); }), Value(array()), Value(false), null, Value(false), ({ const Value t72325[] = {s2_36570, element(G.SELLER_4475, mood_36577)}; call(G.pick4_4338, undefined, t72325, uint32_t(2)); })});
}
// function 145805
Value w4770(const Call& c) { (void)c;     Value x_36779 = c[0]; 
return get(x_36779, NM(97), SITE(45825));
}
// function 146591
Value w4844(const Call& c) { (void)c;     Value c2_37061 = c[0]; 
return get(c2_37061, NM(1), SITE(47206));
}
// function 147593
Value w4922(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37336 = c[0]; 
return ({ const Value t75013 = p2_37336; ({ const Value t75014[] = {Value(0.26), Value(0.06), G.jacket_1379, Value(0.0), Value(0.88)}; invoke(t75013, NM(410), SITE(47625), t75014, uint32_t(5)); }); });
}
// hang2 150565
Value f5153(Value id_38162, Value f3_38163, Value p_38120, Value X_38115, Value B12_38119, Value k_38114, Value P14_38111) { 
Value q2_38164 = f5152(id_38162, P14_38111);
if (truthy(q2_38164)) {
(void)({ const Value t77207 = p_38120; ({ const Value t77208[] = {({ const Value t77209[] = {get(q2_38164, NM(0), SITE(48846))}; call(X_38115, undefined, t77209, uint32_t(1)); }), Value((num(B12_38119) - (num(get(q2_38164, NM(33), SITE(48847))) * num(k_38114)))), f3_38163}; invoke(t77207, NM(6), SITE(48848), t77208, uint32_t(3)); }); });
}
return undefined;
}
// function 150656
Value w5175(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_38199 = c.fn->held_()[0]; const double L2_38198 = num(c.fn->held_()[1]);   
return ({ const Value t77357[] = {p3_38199, Value(L2_38198), TX(3922)}; call(G.spanner_1369, undefined, t77357, uint32_t(3)); });
}
// blanket 151255
Value f5222(Value p_38320, Value w_38321, Value h4_38322, Value u_38323, double x_38324, double y_38325, Value t_38326) { Globals& G = *now_; 
Value P14_38327 = listed({listed({Value(((-num(w_38321)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_38321)) - 0.06)), Value((num(h4_38322) * 0.5))}), listed({Value(((-num(w_38321)) + 0.02)), Value((num(h4_38322) * 0.9))}), listed({Value(((-num(w_38321)) * 0.45)), add(h4_38322, Value(0.015))}), listed({Value(0.0), add(h4_38322, Value(0.03))}), listed({Value((num(w_38321) * 0.5)), add(h4_38322, Value(0.01))}), listed({Value((num(w_38321) - 0.02)), Value((num(h4_38322) * 0.88))}), listed({add(w_38321, Value(0.07)), Value((num(h4_38322) * 0.45))}), listed({add(w_38321, Value(0.12)), Value(0.02)}), listed({Value((num(w_38321) * 0.6)), Value(0.05)}), listed({Value((num(w_38321) * 0.2)), Value(0.0)}), listed({Value(((-num(w_38321)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_38321)) * 0.7)), Value(0.01)})}); Value n3_38328 = lengthOf(P14_38327, SITE(49096)); Value Q_38329 = ({ const Value t77676 = P14_38327; ({ const Value t77677[] = {Value(function(w5223, "", 2, {u_38323, n3_38328, Value(x_38324), t_38326, Value(y_38325)}, 2))}; invoke(t77676, NM(41), SITE(49097), t77677, uint32_t(1)); }); });
(void)({ const Value t77678 = p_38320; ({ const Value t77679[] = {Q_38329, TX(4105), G.INK14_4772, Value(0.012)}; invoke(t77678, NM(584), SITE(49098), t77679, uint32_t(4)); }); });
if (less(u_38323, Value(0.5), 0)) {
{
(void)({ const Value t77680 = get(p_38320, NM(0), SITE(49099)); invoke(t77680, NM(54), SITE(49100), nullptr, uint32_t(0)); });
(void)({ const Value t77681 = get(p_38320, NM(0), SITE(49101)); const Value t77683 = get(t77681, NM(163), SITE(49102)); const double t77684 = (num(t77683) * (1.0 - (num(u_38323) * 2.0))); set(t77681, NM(163), Value(t77684), SITE(49103)); t77684; });
for (Walk t77685(listed({listed({Value(1.0), Value(7.0), TX(4106)}), listed({Value(0.0), Value(8.0), TX(3813)})})); t77685.next();) { const Value t77686 = listOf(t77685.now()); Value i_38336 = element(t77686, 0.0); Value j_38337 = element(t77686, 1.0); Value c2_38338 = element(t77686, 2.0);
(void)({ const Value t77687 = p_38320; ({ const Value t77688[] = {listed({element(Q_38329, i_38336), ({ const Value t77689 = element(Q_38329, (equal(i_38336, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t77690[] = {Value(function(w5224, "", 2, {Q_38329, i_38336, j_38337}, 2))}; invoke(t77689, NM(41), SITE(49104), t77690, uint32_t(1)); }); }), element(Q_38329, j_38337)}), c2_38338, Value(0.03)}; invoke(t77687, NM(168), SITE(49105), t77688, uint32_t(3)); }); });
}
for (Walk t77691(listed({Value(3.0), Value(5.0)})); t77691.next();) { Value i_38341 = t77691.now();
(void)({ const Value t77692 = p_38320; ({ const Value t77693[] = {listed({element(Q_38329, i_38341), listed({Value((num(element(element(Q_38329, i_38341), 0.0)) * 1.1)), Value((num(element(element(Q_38329, i_38341), 1.0)) * 0.35))})}), TX(4107), Value(0.02)}; invoke(t77692, NM(168), SITE(49106), t77693, uint32_t(3)); }); });
}
(void)({ const Value t77694 = p_38320; ({ const Value t77695[] = {TX(4108), Value(0.0), Value((num(h4_38322) * 0.3)), Value(0.085), TX(4106), TX(34), Value(600.0)}; invoke(t77694, NM(104), SITE(49107), t77695, uint32_t(7)); }); });
(void)({ const Value t77696 = get(p_38320, NM(0), SITE(49108)); invoke(t77696, NM(61), SITE(49109), nullptr, uint32_t(0)); });
}
}
{ double i_38342 = 0.0;
for (; (i_38342 < 6.0); (i_38342 = (i_38342 + 1.0))) {
(void)({ const Value t77698 = p_38320; ({ const Value t77699[] = {listed({listed({Value(({ double t77700 = (num(element(element(Q_38329, 8.0), 0.0)) - 0.02); (t77700 - (i_38342 * 0.03)); })), element(element(Q_38329, 8.0), 1.0)}), listed({Value(({ double t77701 = (num(element(element(Q_38329, 8.0), 0.0)) - 0.02); (t77701 - (i_38342 * 0.03)); })), Value((num(element(element(Q_38329, 8.0), 1.0)) - 0.03))})}), TX(4106), Value(0.008)}; invoke(t77698, NM(168), SITE(49110), t77699, uint32_t(3)); }); });
} }
return undefined;
}
// fx 151924
Value w5274(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38457 = c.fn->held_()[0]; const double dead2_38452 = num(c.fn->held_()[1]); const Value G15_38450 = c.fn->held_()[2]; const Value d_38448 = c.fn->held_()[3]; const Value bad_38460 = c.fn->held_()[4];  Value x_38464 = c[0]; Value V3_38465 = c[1]; 
if ((less(t_38457, Value(0.7), 1) && less(t_38457, Value((dead2_38452 + 2.0)), 0))) {
(void)({ const Value t78088[] = {x_38464, V3_38465, G15_38450, get(d_38448, NM(92), SITE(49311)), t_38457, Value(6.0), (truthy(bad_38460) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t78090 = (truthy(bad_38460) ? 0.7 : 0.34); (t78090 * (1.0 - num(({ const Value t78089[] = {t_38457, Value(dead2_38452), Value((dead2_38452 + 2.0))}; call(G.S19_4773, undefined, t78089, uint32_t(3)); })))); }))}; call(G.hazy_4789, undefined, t78088, uint32_t(8)); });
}
return undefined;
}
// function 151951
Value w5281(const Call& c) { (void)c;     Value p2_38495 = c[0]; 
return ({ const Value t78129 = p2_38495; ({ const Value t78130[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1607), Value(0.035)}; invoke(t78129, NM(223), SITE(49343), t78130, uint32_t(3)); }); });
}
// function 152019
Value w5304(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38548 = c.fn->held_()[0]; const Value X_38540 = c.fn->held_()[1];  Value p_38562 = c[0]; 
if (less(t_38548, Value(12.0), 1)) {
(void)({ const Value t78217[] = {p_38562, Value(((num(X_38540) - 0.3) - 0.27)), Value((less(t_38548, Value(14.4), 1) ? 1.12 : 1.32)), t_38548}; call(G.baked_4807, undefined, t78217, uint32_t(4)); });
}
return undefined;
}
// painter 152305
Value f5396(Value who4_38839, Value q2_38840, Value t_38841, double v_38842, Value more7_38843) { Globals& G = *now_; 
Value m3_38844 = ({ Obj* t78735 = object(9); t78735->put(NM(889), who4_38839); t78735->put(NM(0), Value(((({ Value t78736 = get(q2_38840, NM(0), SITE(49781)); (num(t78736) - G.GAP4_4821); }) - 0.115) - 0.42))); t78735->put(NM(96), Value(1.0)); t78735->put(NM(95), TX(756)); t78735->put(NM(104), t_38841); t78735->put(NM(10), TX(4206)); t78735->put(NM(93), Value((num(get(q2_38840, NM(0), SITE(49782))) / 0.42))); t78735->put(NM(615), Value((truthy(get(q2_38840, NM(616), SITE(49783))) ? 0.0 : 0.58))); copyInto(t78735, more7_38843); Value{t78735}; });
(void)({ const Value t78737 = made(SHAPE(898), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_38840, NM(616), SITE(49784))) ? 0.06 : 1.15)), Value((truthy(get(q2_38840, NM(616), SITE(49785))) ? 0.0 : (-0.35)))}); set(m3_38844, NM(614), t78737, SITE(49786)); t78737; });
double h4_38845 = ((truthy(get(q2_38840, NM(616), SITE(49787))) ? 0.9 : 0.58) - 0.01); double a2_38846 = ((num(get(get(m3_38844, NM(614), SITE(49788)), NM(620), SITE(49789))) * 0.6) + 0.04); Value k_38847 = ({ const Value t78741 = ({ Value t78739; t78739 = ({ const Value t78740 = more7_38843; if (t78740.none()) goto L78738; get(t78740, NM(117), SITE(49790)); }); L78738: t78739; }); truthy(t78741) ? t78741 : Value(1.0); }); double sx_38848 = (std::sin(a2_38846) * 0.52); double sy_38849 = (h4_38845 + (std::cos(a2_38846) * 0.52));
(void)({ Value t78745 = get(m3_38844, NM(614), SITE(49794)); ({ const Value t78744 = listed({Value(((({ double t78743 = (({ Value t78742 = get(q2_38840, NM(0), SITE(49791)); (num(t78742) - G.GAP4_4821); }) - 0.115); (t78743 - num(get(m3_38844, NM(0), SITE(49792)))); }) / num(k_38847)) - sx_38848)), Value((((num(get(q2_38840, NM(33), SITE(49793))) - 0.03) / num(k_38847)) - sy_38849))}); set(t78745, NM(69), t78744, SITE(49795)); t78744; }); });
return m3_38844;
}
// at 152502
Value w5421(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_38981 = c.fn->held_()[0]; const bool marta_38988 = truthy(c.fn->held_()[1]); const Value mx_38984 = c.fn->held_()[2]; const Value hy2_38982 = c.fn->held_()[3]; const Value r_38983 = c.fn->held_()[4]; const double wait_38986 = num(c.fn->held_()[5]); const double from3_38989 = num(c.fn->held_()[6]); const bool one7_38987 = truthy(c.fn->held_()[7]); const Value c2_38976 = c.fn->held_()[8]; const Value pose3_38985 = c.fn->held_()[9]; const Value gun_38991 = c.fn->held_()[10]; const double CLICK_38992 = num(c.fn->held_()[11]); const Value up6_38980 = c.fn->held_()[12]; const Value n3_38978 = c.fn->held_()[13]; const Value G15_38977 = c.fn->held_()[14];  Value t_38995 = c[0]; 
bool off3_38996 = (less(t_38995, Value(0.95), 1) && less(t_38995, Value(2.98), 0)); Value a2_38997 = ({ const Value t78987[] = {t_38995, Value(0.95), Value(1.25)}; call(G.S21_4831, undefined, t78987, uint32_t(3)); }); double roll4_38998 = Jmax(0.0, (num(t_38995) - 1.32)); Value ox_38999 = ({ Value t78990 = add(hx7_38981, Value((num(a2_38997) * 0.1))); add(t78990, Value((marta_38988 ? ({ double t78989 = (num(add(mx_38984, Value(0.62))) - num(hx7_38981)); (t78989 * num(({ const Value t78988[] = {t_38995, Value(1.35), Value(2.2)}; call(G.S21_4831, undefined, t78988, uint32_t(3)); }))); }) : (((1.55 * roll4_38998) * roll4_38998) / 1.1)))); }); Value fall2_39000 = ({ const Value t78991[] = {Value(((num(t_38995) - 1.02) / 0.28))}; call(G.clamp40_4828, undefined, t78991, uint32_t(1)); }); Value oy_39001 = ({ const Value t78992[] = {hy2_38982, r_38983, Value((num(fall2_39000) * num(fall2_39000)))}; call(G.mix27_4827, undefined, t78992, uint32_t(3)); }); Value u_39002 = ({ const Value t78993[] = {t_38995, Value(1.95), Value(2.6)}; call(G.S21_4831, undefined, t78993, uint32_t(3)); }); Value nx_39003 = ({ const Value t78994[] = {Value(wait_38986), hx7_38981, u_39002}; call(G.mix27_4827, undefined, t78994, uint32_t(3)); }); Value ny_39004 = ({ const Value t78995[] = {r_38983, hy2_38982, ({ const Value t78996[] = {t_38995, Value(2.62), Value(2.96)}; call(G.S21_4831, undefined, t78996, uint32_t(3)); })}; call(G.mix27_4827, undefined, t78995, uint32_t(3)); }); double end_39005 = (from3_38989 + (one7_38987 ? 1.2 : (5.0 * G.NUT2_4834)));
Value m3_39006 = ({ Value t78997 = get(c2_38976, NM(889), SITE(49963)); Value t78998 = (marta_38988 ? listed({listed({Value(0.0), mx_38984, pose3_38985, gun_38991}), listed({Value(0.95), mx_38984, pose3_38985}), listed({Value(1.35), mx_38984, TX(752)}), listed({Value(1.9), mx_38984, TX(3679)}), listed({Value(3.0), mx_38984, pose3_38985}), listed({Value(3.95), mx_38984, pose3_38985, made(SHAPE(98), {TX(2829)})}), listed({Value(4.8), mx_38984, pose3_38985})}) : listed({listed({Value(0.0), mx_38984, pose3_38985, gun_38991}), listed({Value(0.95), mx_38984, pose3_38985}), listed({Value(1.35), mx_38984, TX(752)}), listed({Value(1.9), mx_38984, TX(3679)}), listed({Value(from3_38989), mx_38984, pose3_38985, gun_38991}), listed({Value(end_39005), mx_38984, TX(806)})})); f4980(t_38995, t78997, t78998, made(SHAPE(177), {Value((-1.0))})); });
if (less(t_38995, Value(0.95), 0)) {
{
Value q2_39009 = (one7_38987 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t78999[] = {({ const Value t79000[] = {Value(std::floor((num(t_38995) / G.NUT_4833))), Value(0.0), Value(4.0)}; call(G.clamp40_4828, undefined, t79000, uint32_t(3)); })}; call(G.nutAt_4835, undefined, t78999, uint32_t(1)); }));
(void)({ Value t79003 = ({ Value t79001 = add(hx7_38981, Value(0.22)); add(t79001, element(q2_39009, 0.0)); }); f4981(m3_39006, t79003, ({ Value t79002 = add(hy2_38982, Value(0.02)); add(t79002, element(q2_39009, 1.0)); }), undefined); });
}
} else {
if (less(t_38995, Value(1.35), 0)) {
(void)({ double t79005 = ({ Value t79004 = add(ox_38999, Value((num(r_38983) * 0.55))); Jmin(num(t79004), (num(mx_38984) - 0.1)); }); Value t79006 = add(oy_39001, Value(0.06)); f4981(m3_39006, Value(t79005), t79006, made(SHAPE(813), {Value(1.0)})); });
} else {
if (truthy(({ const Value t79007[] = {t_38995, Value(1.9), Value(3.0)}; call(G.on8_4832, undefined, t79007, uint32_t(3)); }))) {
(void)({ Value t79008 = add(nx_39003, Value((num(r_38983) * 0.7))); Value t79009 = add(ny_39004, Value(0.05)); f4981(m3_39006, t79008, t79009, made(SHAPE(813), {Value(1.0)})); });
} else {
if (((marta_38988 && less(t_38995, Value(3.0), 3)) && less(t_38995, Value(3.95), 0))) {
{
Value q2_39010 = f5422(((num(t_38995) - 3.0) / 0.19), one7_38987);
(void)({ Value t79012 = ({ Value t79010 = add(hx7_38981, Value(0.05)); add(t79010, element(q2_39010, 0.0)); }); f4981(m3_39006, t79012, ({ Value t79011 = add(hy2_38982, element(q2_39010, 1.0)); add(t79011, Value((0.012 * std::sin((num(t_38995) * 40.0))))); }), undefined); });
}
} else {
if ((marta_38988 && less(t_38995, Value(3.95), 3))) {
(void)({ Value t79017 = add(hx7_38981, Value(0.3)); f4981(m3_39006, t79017, Value(({ Value t79016 = ({ Value t79014 = add(hy2_38982, Value(0.06)); add(t79014, Value((0.09 * num(({ const Value t79013[] = {t_38995, Value(4.0), Value(4.33)}; call(G.S21_4831, undefined, t79013, uint32_t(3)); }))))); }); (num(t79016) - (0.15 * num(({ const Value t79015[] = {Value(((num(t_38995) - 4.35) / (CLICK_38992 - 4.35)))}; call(G.clamp40_4828, undefined, t79015, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t79018[] = {t_38995, Value(from3_38989), Value(end_39005)}; call(G.on8_4832, undefined, t79018, uint32_t(3)); }))) {
{
Value q2_39011 = f5422(({ double t79019 = (num(t_38995) - from3_38989); (t79019 / G.NUT2_4834); }), one7_38987);
(void)({ Value t79022 = ({ Value t79020 = add(hx7_38981, Value(0.22)); add(t79020, element(q2_39011, 0.0)); }); f4981(m3_39006, t79022, ({ Value t79021 = add(hy2_38982, Value(0.02)); add(t79021, element(q2_39011, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(917), {made(SHAPE(918), {up6_38980, (off3_38996 ? listed({n3_38978}) : null)}), up6_38980, up6_38980, listed({m3_39006}), listed({Value(function(w5423, "", 1, {t_38995, hx7_38981, hy2_38982, G15_38977, Value(off3_38996), ox_38999, oy_39001, r_38983, n3_38978, c2_38976, nx_39003, ny_39004, Value(wait_38986)}, 2))})});
}
// function 152578
Value w5443(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_39059 = truthy(c.fn->held_()[0]); const Value t_39068 = c.fn->held_()[1];  Value p2_39077 = c[0]; 
return (lift6_39059 ? ({ const Value t79154[] = {p2_39077, t_39068}; call(G.drainer_1393, undefined, t79154, uint32_t(2)); }) : ({ const Value t79155 = p2_39077; ({ const Value t79156[] = {Value((-0.23)), Value(0.0), Value(function(w5444, "", 1, {t_39068}, 2))}; invoke(t79155, NM(410), SITE(50032), t79156, uint32_t(3)); }); }));
}
// round12 155300
Value f5550(Value c2_39516, Value d_39517) { Globals& G = *now_; 
const Value t79896 = c2_39516; needObject(t79896); Value P14_39518 = get(t79896, NM(614), SITE(50501)); Value G15_39519 = get(t79896, NM(404), SITE(50502)); Value q2_39520 = ({ Value t79897 = G.SELLERS_4925; element(t79897, get(d_39517, NM(80), SITE(50503))); }); Value a2_39521 = ({ const Value t79898[] = {P14_39518}; call(G.spot4_4927, undefined, t79898, uint32_t(1)); }); Value f3_39522 = get(G15_39519, NM(336), SITE(50504)); Value e_39523 = ({ const Value t79899[] = {G15_39519}; call(G.pipe5_4920, undefined, t79899, uint32_t(1)); }); Value y_39524 = ({ const Value t79900[] = {TX(2726), add(a2_39521, Value(0.1))}; construct(G.Way2_4614, t79900, uint32_t(2)); }); Value X_39525 = add(({ Value t79901 = get(f3_39522, NM(0), SITE(50505)); add(t79901, get(f3_39522, NM(108), SITE(50506))); }), Value(0.2));
(void)({ const Value t79908 = ({ const Value t79906 = ({ const Value t79904 = ({ const Value t79902 = y_39524; ({ const Value t79903[] = {Value((-1.0))}; invoke(t79902, NM(625), SITE(50507), t79903, uint32_t(1)); }); }); ({ const Value t79905[] = {TX(752), Value(0.7)}; invoke(t79904, NM(902), SITE(50508), t79905, uint32_t(2)); }); }); ({ const Value t79907[] = {X_39525, Value(1.1)}; invoke(t79906, NM(898), SITE(50509), t79907, uint32_t(2)); }); }); ({ const Value t79909[] = {Value((-1.0))}; invoke(t79908, NM(625), SITE(50510), t79909, uint32_t(1)); }); });
Value kick_39526 = add(get(y_39524, NM(104), SITE(50511)), Value(0.45));
(void)({ const Value t79926 = ({ const Value t79924 = ({ const Value t79922 = ({ const Value t79920 = ({ const Value t79918 = ({ const Value t79916 = ({ const Value t79914 = ({ const Value t79912 = ({ const Value t79910 = y_39524; ({ const Value t79911[] = {TX(755), Value(1.2)}; invoke(t79910, NM(902), SITE(50512), t79911, uint32_t(2)); }); }); ({ const Value t79913[] = {TX(51), Value(0.5)}; invoke(t79912, NM(902), SITE(50513), t79913, uint32_t(2)); }); }); ({ const Value t79915[] = {TX(779), Value(2.2)}; invoke(t79914, NM(902), SITE(50514), t79915, uint32_t(2)); }); }); ({ const Value t79917[] = {get(G15_39519, NM(110), SITE(50515)), Value(1.2)}; invoke(t79916, NM(898), SITE(50516), t79917, uint32_t(2)); }); }); ({ const Value t79919[] = {Value((-1.0))}; invoke(t79918, NM(625), SITE(50517), t79919, uint32_t(1)); }); }); ({ const Value t79921[] = {TX(778), Value(1.7)}; invoke(t79920, NM(902), SITE(50518), t79921, uint32_t(2)); }); }); ({ const Value t79923[] = {add(get(e_39523, NM(0), SITE(50519)), Value(0.35)), Value(1.3)}; invoke(t79922, NM(898), SITE(50520), t79923, uint32_t(2)); }); }); ({ const Value t79925[] = {Value((-1.0))}; invoke(t79924, NM(625), SITE(50521), t79925, uint32_t(1)); }); }); ({ const Value t79927[] = {TX(779), Value(2.3)}; invoke(t79926, NM(902), SITE(50522), t79927, uint32_t(2)); }); });
Value back4_39527 = get(y_39524, NM(104), SITE(50523));
(void)({ const Value t79936 = ({ const Value t79934 = ({ const Value t79932 = ({ const Value t79930 = ({ const Value t79928 = y_39524; ({ const Value t79929[] = {TX(51), Value(0.6)}; invoke(t79928, NM(902), SITE(50524), t79929, uint32_t(2)); }); }); ({ const Value t79931[] = {a2_39521, Value(1.6)}; invoke(t79930, NM(898), SITE(50525), t79931, uint32_t(2)); }); }); ({ const Value t79933[] = {Value(1.0)}; invoke(t79932, NM(625), SITE(50526), t79933, uint32_t(1)); }); }); ({ const Value t79935[] = {TX(931), Value(3.4)}; invoke(t79934, NM(902), SITE(50527), t79935, uint32_t(2)); }); }); invoke(t79936, NM(65), SITE(50528), nullptr, uint32_t(0)); });
Value A3_39528 = add(kick_39526, Value(1.6)); Value B12_39529 = add(A3_39528, Value(3.0)); Value C4_39530 = add(B12_39529, Value(2.7)); Value D9_39531 = add(C4_39530, Value(2.7)); Value len_39532 = add(D9_39531, Value(3.2)); double sill3_39533 = Jmax(0.5, num(add(get(G15_39519, NM(508), SITE(50529)), Value(0.28))));
return made(SHAPE(842), {len_39532, listed({A3_39528, B12_39529, C4_39530, D9_39531}), Value(function(w5551, "view", 1, {A3_39528, B12_39529, f3_39522, G15_39519, C4_39530, Value(sill3_39533), D9_39531, e_39523, P14_39518}, 2)), listed({listed({add(kick_39526, Value(0.5)), get(q2_39520, NM(889), SITE(50530)), get(q2_39520, NM(1), SITE(50531))})}), ({ Arr* t79937 = array(4); t79937->push(listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), len_39532})); t79937->push(listed({kick_39526, TX(4162), Value(0.0), Value(0.6)})); spread(t79937, (truthy(get(q2_39520, NM(2172), SITE(50532))) ? listed({listed({kick_39526, TX(1212), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t79937, (truthy(get(q2_39520, NM(1656), SITE(50533))) ? listed({listed({kick_39526, TX(957), Value(0.0), Value(0.5), add(kick_39526, Value(1.2))})}) : Value(array()))); Value{t79937}; }), Value(function(w5552, "at", 1, {D9_39531, y_39524, back4_39527, a2_39521, q2_39520, kick_39526, c2_39516, G15_39519, d_39517, A3_39528, B12_39529, f3_39522}, 0))});
}
// street8 155464
Value f5588(Value c2_39661, Value d_39662) { Globals& G = *now_; 
const Value t80208 = c2_39661; needObject(t80208); Value P14_39663 = get(t80208, NM(614), SITE(50762)); Value G15_39664 = get(t80208, NM(404), SITE(50763)); Value e_39665 = ({ const Value t80213 = ({ Value t80210; t80210 = ({ const Value t80212 = get(({ Value t80211 = G.ART_1167; element(t80211, get(G15_39664, NM(92), SITE(50764))); }), NM(1030), SITE(50765)); if (t80212.none()) goto L80209; element(t80212, 0.0); }); L80209: t80210; }); truthy(t80213) ? t80213 : made(SHAPE(73), {get(G15_39664, NM(514), SITE(50766)), Value(0.3)}); }); Value a2_39666 = ({ const Value t80214[] = {P14_39663, Value(1.9)}; call(G.spot5_4949, undefined, t80214, uint32_t(2)); }); Value b_39667 = ({ const Value t80216 = get(d_39662, NM(527), SITE(50767)); truthy(t80216) ? t80216 : ({ const Value t80215[] = {get(d_39662, NM(398), SITE(50768))}; call(G.HOST_4904, undefined, t80215, uint32_t(1)); }); }); double cut3_39668 = 1.9; double len_39669 = 6.4;
return made(SHAPE(851), {Value(len_39669), listed({Value(cut3_39668)}), listed({Value(0.62)}), Value((len_39669 - 0.1)), Value(function(w5589, "view", 1, {Value(cut3_39668), e_39665, G15_39664, a2_39666}, 2)), listed({listed({Value((cut3_39668 + 0.9)), TX(4084), TX(4156)})}), listed({listed({Value((cut3_39668 + 0.3)), TX(4124), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(955), Value(0.0), Value(0.1)})}), Value(function(w5590, "at", 1, {a2_39666, b_39667, Value(cut3_39668), e_39665}, 0))});
}
// at 155514
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const double run9_39745 = num(c.fn->held_()[0]); const Value d_39740 = c.fn->held_()[1];  Value t_39746 = c[0]; 
return made(SHAPE(981), {Value(1.0), Value(array()), made(SHAPE(975), {(less(t_39746, Value(run9_39745), 0) ? ({ const Value t80289[] = {Value(({ Value t80290 = get(d_39740, NM(1954), SITE(50810)); (num(t80290) * Jmin(1.0, (num(t_39746) / run9_39745))); }))}; call(G.sec5_4951, undefined, t80289, uint32_t(1)); }) : (truthy(({ const Value t80292[] = {Value(Jmod((num(t_39746) - run9_39745), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_4944, undefined, t80292, uint32_t(3)); })) ? TX(26) : ({ const Value t80291[] = {get(d_39740, NM(1954), SITE(50811))}; call(G.sec5_4951, undefined, t80291, uint32_t(1)); }))), Value((less(t_39746, Value(run9_39745), 1) ? 1.0 : 0.0))})});
}
// at 155553
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const double B12_39772 = num(c.fn->held_()[0]); const Value G15_39767 = c.fn->held_()[1]; const double tall_39769 = num(c.fn->held_()[2]); const Value a2_39768 = c.fn->held_()[3]; const double A3_39771 = num(c.fn->held_()[4]); const Value table9_39773 = c.fn->held_()[5]; const Value P14_39766 = c.fn->held_()[6]; const Value d_39765 = c.fn->held_()[7];  Value t_39776 = c[0]; 
Value pour_39777 = ({ const Value t80315[] = {t_39776, Value((B12_39772 + 0.4)), Value((B12_39772 + 3.4))}; call(G.on11_4944, undefined, t80315, uint32_t(3)); }); bool late_39778 = less(t_39776, Value((B12_39772 + 3.6)), 1); Value m3_39779 = made(SHAPE(101), {TX(613), TX(3600)});
Value men_39780 = listed({made(SHAPE(968), {TX(4084), Value((num(get(G15_39767, NM(110), SITE(50833))) - 0.3)), Value(1.0), ((Jmod(num(t_39776), 6.0) < 3.0) ? TX(964) : TX(51)), t_39776, Value(tall_39769)}), ({ Obj* t80316 = object(7); t80316->put(NM(889), TX(2732)); t80316->put(NM(0), add(get(G15_39767, NM(110), SITE(50834)), Value(0.6))); t80316->put(NM(96), Value(1.0)); t80316->put(NM(95), ((less(t_39776, Value(2.1), 1) && less(t_39776, Value(4.6), 0)) ? TX(48) : (late_39778 ? TX(664) : TX(931)))); t80316->put(NM(104), t_39776); t80316->put(NM(88), Value(tall_39769)); copyInto(t80316, (late_39778 ? m3_39779 : Value(0.0))); Value{t80316}; }), ({ Obj* t80317 = object(6); t80317->put(NM(889), TX(2726)); t80317->put(NM(0), Value((num(a2_39768) - 0.02))); t80317->put(NM(96), Value(1.0)); t80317->put(NM(95), (late_39778 ? TX(664) : (less(t_39776, Value(A3_39771), 0) ? TX(781) : TX(752)))); t80317->put(NM(104), t_39776); copyInto(t80317, (late_39778 ? m3_39779 : Value(0.0))); Value{t80317}; }), ({ Obj* t80318 = object(7); t80318->put(NM(889), TX(2730)); t80318->put(NM(0), add(a2_39768, Value(0.5))); t80318->put(NM(96), Value(1.0)); t80318->put(NM(95), (less(t_39776, Value(2.0), 0) ? TX(48) : (late_39778 ? TX(664) : TX(931)))); t80318->put(NM(104), t_39776); t80318->put(NM(88), Value(1.0)); copyInto(t80318, (late_39778 ? m3_39779 : Value(0.0))); Value{t80318}; }), made(SHAPE(878), {TX(2731), add(a2_39768, Value(1.55)), Value((-1.0)), TX(51), t_39776})});
Value o_39781 = ({ const Value t80319 = men_39780; ({ const Value t80320[] = {Value((-1.0))}; invoke(t80319, NM(6), SITE(50835), t80320, uint32_t(1)); }); });
if (truthy(pour_39777)) {
(void)f4981(o_39781, add(table9_39773, Value(0.2)), Value(1.36), undefined);
} else {
if (!late_39778) {
(void)f4981(o_39781, add(table9_39773, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t80321 = object(4); t80321->put(NM(910), made(SHAPE(788), {Value(true)})); copyInto(t80321, (truthy(({ const Value t80322[] = {t_39776, Value(A3_39771), Value(B12_39772)}; call(G.on11_4944, undefined, t80322, uint32_t(3)); })) ? made(SHAPE(983), {Value(1.0), Value(array())}) : made(SHAPE(984), {men_39780}))); t80321->put(NM(162), made(SHAPE(985), {Value(1.0), Value(1.0)})); t80321->put(NM(336), (truthy(({ const Value t80323[] = {t_39776, Value(A3_39771), Value(B12_39772)}; call(G.on11_4944, undefined, t80323, uint32_t(3)); })) ? listed({Value(function(w5616, "", 1, {P14_39766, d_39765, t_39776, Value(A3_39771)}, 2))}) : listed({Value(function(w5617, "", 1, {P14_39766, t_39776}, 2)), Value(function(w5619, "", 1, {table9_39773, t_39776, Value(B12_39772), d_39765, pour_39777, Value(late_39778)}, 2))}))); Value{t80321}; });
}
// glint 1092
Value w5854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40745 = c[0]; Value x_40746 = c[1]; Value y_40747 = c[2]; Value k_40748 = c[3]; Value len_40749 = c[4]; Value high4_40750 = c[5]; Value s2_40751 = c[6]; 
double v_40752 = std::fabs(num(get(self, NM(150), SITE(54026))));
if (((!truthy(get(self, NM(1436), SITE(54027))) || (v_40752 < 2.0)) || !truthy(get(self, NM(968), SITE(54028))))) {
return undefined;
}
const Value t83522 = get(self, NM(968), SITE(54029)); needObject(t83522); Value css11_40753 = get(t83522, NM(198), SITE(54030)); Value WARM25_40754 = get(t83522, NM(597), SITE(54031)); double X_40755 = ((Jround((num(s2_40751) / 12.0)) * 12.0) - num(s2_40751)); double a2_40756 = ({ double t83525 = (0.5 * (1.0 - (0.55 * num(({ const Value t83523[] = {Value(v_40752), Value(10.0), Value(60.0)}; call(G.ease_28, undefined, t83523, uint32_t(3)); }))))); (t83525 * (1.0 - num(({ const Value t83524[] = {Value(std::fabs(X_40755)), Value((num(len_40749) * 0.4)), Value(((num(len_40749) * 0.5) + 1.4))}; call(G.ease_28, undefined, t83524, uint32_t(3)); })))); });
if ((a2_40756 < 0.02)) {
return undefined;
}
(void)({ const Value t83526 = c2_40745; invoke(t83526, NM(54), SITE(54032), nullptr, uint32_t(0)); });
(void)({ const Value t83527 = TX(290); set(c2_40745, NM(281), t83527, SITE(54033)); t83527; });
double w_40757 = ((0.8 + (v_40752 * 0.012)) * num(k_40748)); Value px3_40758 = add(x_40746, Value((num(({ const Value t83528[] = {Value(X_40755), Value(((-num(len_40749)) * 0.46)), Value((num(len_40749) * 0.46))}; call(G.clamp_25, undefined, t83528, uint32_t(3)); })) * num(k_40748)))); Value g_40759 = ({ const Value t83529 = c2_40745; ({ const Value t83530[] = {Value((num(px3_40758) - w_40757)), Value(0.0), add(px3_40758, Value(w_40757)), Value(0.0)}; invoke(t83529, NM(233), SITE(54034), t83530, uint32_t(4)); }); });
(void)({ const Value t83531 = g_40759; ({ const Value t83532[] = {Value(0.0), ({ const Value t83533[] = {WARM25_40754, Value(0.0)}; call(css11_40753, undefined, t83533, uint32_t(2)); })}; invoke(t83531, NM(234), SITE(54035), t83532, uint32_t(2)); }); });
(void)({ const Value t83534 = g_40759; ({ const Value t83535[] = {Value(0.5), ({ const Value t83536[] = {WARM25_40754, Value(a2_40756)}; call(css11_40753, undefined, t83536, uint32_t(2)); })}; invoke(t83534, NM(234), SITE(54036), t83535, uint32_t(2)); }); });
(void)({ const Value t83537 = g_40759; ({ const Value t83538[] = {Value(1.0), ({ const Value t83539[] = {WARM25_40754, Value(0.0)}; call(css11_40753, undefined, t83539, uint32_t(2)); })}; invoke(t83537, NM(234), SITE(54037), t83538, uint32_t(2)); }); });
(void)({ const Value t83540 = g_40759; set(c2_40745, NM(49), t83540, SITE(54038)); t83540; });
(void)({ const Value t83541 = c2_40745; ({ const Value t83542[] = {Value((num(px3_40758) - w_40757)), Value((num(y_40747) - ({ double t83543 = (num(high4_40750) * num(k_40748)); (t83543 * ((std::fabs(X_40755) < (num(len_40749) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_40757 * 2.0)), Value(1.4)}; invoke(t83541, NM(243), SITE(54039), t83542, uint32_t(4)); }); });
(void)({ const Value t83544 = c2_40745; invoke(t83544, NM(61), SITE(54040), nullptr, uint32_t(0)); });
return undefined;
}
// function 1614
Value w5908(const Call& c) { (void)c;   const double rows3_40918 = num(c.fn->held_()[0]); Box* row7_40903 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_40923 = c[0]; Value i_40924 = c[1]; 
return ({ Obj* t84052 = object(3); copyInto(t84052, it_40923); t84052->put(NM(156), Value(double(i32((num(i_40924) / rows3_40918)) | i32(0.0)))); t84052->put(NM(33), Value(({ double t84053 = Jmod(num(i_40924), rows3_40918); (t84053 * num(row7_40903->v)); }))); Value{t84052}; });
}
// lines 1764
Value w5936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41037 = c[0]; Value t_41038 = c[1]; 
const Value t84257 = get(self, NM(64), SITE(54738)); needObject(t84257); Value w_41039 = get(t84257, NM(30), SITE(54739)); Value h4_41040 = get(t84257, NM(167), SITE(54740)); Value B12_41041 = get(self, NM(542), SITE(54741)); Value one7_41042 = ({ const Value t84259 = ({ const bool t84258 = !!truthy(B12_41041); !t84258 ? Value(t84258) : get(G.low_140, NM(2255), SITE(54742)); }); !truthy(t84259) ? t84259 : Value(less(w_41039, Value(300.0), 1)); }); double cols_41043 = (truthy(one7_41042) ? 6.0 : (truthy(({ const Value t84260 = B12_41041; !truthy(t84260) ? t84260 : Value(less(w_41039, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_41044 = ({ const Value t84261 = B12_41041; truthy(t84261) ? t84261 : Value(!truthy(call(G.there_142, undefined, nullptr, uint32_t(0)))); }); const Value t84263 = listOf((truthy(desk_41044) ? listed({Value(((num(w_41039) - ((truthy(one7_41042) ? 11.0 : 14.0) * (cols_41043 - 1.0))) / cols_41043)), Value(1.0)}) : ({ const Value t84262[] = {w_41039}; call(G.flanks_145, undefined, t84262, uint32_t(1)); }))); Value fw_41045 = element(t84263, 0.0); Value second2_41046 = element(t84263, 1.0); Value cw_41047 = fw_41045;
if (!truthy(cw_41047)) {
return undefined;
}
double rows3_41048 = (truthy(one7_41042) ? 1.0 : (truthy(desk_41044) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((num(h4_41040) / 36.0)))))); double n3_41049 = ({ double t84264 = (truthy(desk_41044) ? (cols_41043 * rows3_41048) : (truthy(second2_41046) ? (rows3_41048 * 2.0) : rows3_41048)); Jmin(t84264, num(lengthOf(get(self, NM(110), SITE(54743)), SITE(54744)))); }); double L2_41050 = (truthy(second2_41046) ? std::ceil((n3_41049 / 2.0)) : n3_41049); Value side7_41051 = (truthy(({ const Value t84266 = ({ const Value t84265 = second2_41046; !truthy(t84265) ? t84265 : get(G.EYE_147, NM(2191), SITE(54745)); }); !truthy(t84266) ? t84266 : Value(!truthy(desk_41044)); })) ? add(cw_41047, Value(14.0)) : Value((num(w_41039) - num(cw_41047)))); double ch2_41052 = ({ double t84267 = (truthy(B12_41041) ? 54.0 : (truthy(desk_41044) ? 47.0 : 39.0)); Jmin(t84267, ((num(h4_41040) - (truthy(one7_41042) ? 52.0 : (truthy(B12_41041) ? (truthy(get(G.low_140, NM(2255), SITE(54746))) ? 42.0 : 26.0) : 2.0))) / rows3_41048)); }); Value fz_41053 = (truthy(one7_41042) ? Value(15.5) : (truthy(desk_41044) ? ({ const Value t84268[] = {Value((num(cw_41047) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp2_117, undefined, t84268, uint32_t(3)); }) : Value(15.5))); double y02_41054 = (truthy(B12_41041) ? (truthy(get(G.HUD_143, NM(1562), SITE(54748))) ? (num(h4_41040) - 2.0) : ({ double t84269 = (num(h4_41040) - (ch2_41052 * rows3_41048)); (t84269 - (truthy(one7_41042) ? 38.0 : (truthy(get(G.low_140, NM(2255), SITE(54747))) ? 18.0 : 0.0))); })) : ((num(h4_41040) - (ch2_41052 * (truthy(desk_41044) ? 2.0 : L2_41050))) / 2.0)); Value at14_41055 = (truthy(desk_41044) ? Value(function(w5937, "", 1, {Value(cols_41043), cw_41047, one7_41042, Value(y02_41054), Value(ch2_41052)}, 2)) : Value(function(w5938, "", 1, {Value(L2_41050), side7_41051, Value(y02_41054), Value(ch2_41052)}, 2)));
(void)({ const Value t84270 = TX(1853); set(x_41037, NM(55), t84270, SITE(54749)); t84270; });
(void)({ const double t84271 = (4.0 * num(get(get(self, NM(64), SITE(54750)), NM(766), SITE(54751)))); set(x_41037, NM(56), Value(t84271), SITE(54752)); t84271; });
if (truthy(({ Value t84273; t84273 = ({ const Value t84274 = B12_41041; if (t84274.none()) goto L84272; get(t84274, NM(910), SITE(54753)); }); L84272: t84273; }))) {
{
double top2_41058 = (truthy(({ const Value t84275 = get(G.low_140, NM(2255), SITE(54754)); !truthy(t84275) ? t84275 : Value(!truthy(get(G.HUD_143, NM(1562), SITE(54755)))); })) ? (num(h4_41040) - 22.0) : (y02_41054 - 21.0));
(void)({ const bool t84276 = false; set(B12_41041, NM(2445), Value(t84276), SITE(54756)); t84276; });
bool full_41059 = ((less(get(G.EYE_147, NM(81), SITE(54757)), Value(0.5), 0) && !truthy(get(G.low_140, NM(2255), SITE(54758)))) && !truthy(get(G.HUD_143, NM(1562), SITE(54759))));
if ((full_41059 || less(get(t_41038, NM(1817), SITE(54760)), Value(99.5), 0))) {
(void)({ const Value t84277 = B12_41041; ({ const Value t84278[] = {x_41037, Value(0.0), Value(top2_41058), TX(4756), ({ const Value t84279 = get(t_41038, NM(1817), SITE(54761)); !t84279.none() ? t84279 : Value(100.0); }), Value(0.0)}; invoke(t84277, NM(2446), SITE(54762), t84278, uint32_t(6)); }); });
}
if ((full_41059 || less(get(t_41038, NM(1837), SITE(54763)), Value(99.5), 0))) {
(void)({ const Value t84280 = B12_41041; ({ const Value t84281[] = {x_41037, w_41039, Value(top2_41058), TX(4757), ({ const Value t84282 = get(t_41038, NM(1837), SITE(54764)); !t84282.none() ? t84282 : Value(100.0); }), Value(1.0)}; invoke(t84280, NM(2446), SITE(54765), t84281, uint32_t(6)); }); });
}
bool worn4_41060 = ((full_41059 || less(get(t_41038, NM(1817), SITE(54766)), Value(99.5), 0)) || less(get(t_41038, NM(1837), SITE(54767)), Value(99.5), 0)); Value L3_41061 = made(SHAPE(1041), {Value((num(w_41039) / 2.0)), Value((worn4_41060 ? ((num(w_41039) / 2.0) - 54.0) : (num(w_41039) / 2.0))), Value((top2_41058 + (worn4_41060 ? 17.0 : 22.0))), Value(1.0)});
(void)({ const Value t84283 = B12_41041; ({ const Value t84284[] = {x_41037, t_41038, L3_41061, Value(less(get(B12_41041, NM(582), SITE(54768)), Value(0.0), 1))}; invoke(t84283, NM(226), SITE(54769), t84284, uint32_t(4)); }); });
if (truthy(get(G.low_140, NM(2255), SITE(54770)))) {
{
if (truthy(get(G.HUD_143, NM(1562), SITE(54771)))) {
{
(void)({ const double t84285 = 0.0; set(B12_41041, NM(2447), Value(t84285), SITE(54772)); t84285; });
(void)({ const Value t84286 = w_41039; set(B12_41041, NM(2448), t84286, SITE(54773)); t84286; });
}
}
(void)({ const Value t84287 = B12_41041; ({ const Value t84288[] = {x_41037, t_41038, ({ Obj* t84289 = object(2); copyInto(t84289, L3_41061); t84289->put(NM(1793), Value((top2_41058 + (truthy(get(G.HUD_143, NM(1562), SITE(54774))) ? (worn4_41060 ? (-2.0) : 8.0) : 22.0)))); Value{t84289}; })}; invoke(t84287, NM(499), SITE(54775), t84288, uint32_t(3)); }); });
}
} else {
{
double v_41062 = std::fabs(Jround(num(({ const Value t84290 = get(self, NM(737), SITE(54776)); ({ const Value t84291[] = {TX(1591), Value(({ Value t84293 = ({ const Value t84292 = get(t_41038, NM(1777), SITE(54777)); truthy(t84292) ? t84292 : Value(0.0); }); (num(t84293) * num(get(G.U_107, NM(117), SITE(54778)))); })), Value(300.0), Value(0.0)}; invoke(t84290, NM(6), SITE(54779), t84291, uint32_t(4)); }); })))); double y_41063 = (top2_41058 + 15.0);
if (less(get(t_41038, NM(1378), SITE(54780)), Value(0.0), 1)) {
{
(void)({ const Value t84295 = ({ const Value t84294[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t84294, uint32_t(2)); }); set(x_41037, NM(48), t84295, SITE(54781)); t84295; });
Value u_41064 = get(({ const Value t84296 = x_41037; ({ const Value t84297[] = {get(G.U_107, NM(97), SITE(54782))}; invoke(t84296, NM(50), SITE(54783), t84297, uint32_t(1)); }); }), NM(51), SITE(54784));
(void)({ const Value t84299 = ({ const Value t84298[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t84298, uint32_t(2)); }); set(x_41037, NM(48), t84299, SITE(54785)); t84299; });
Value n4_41065 = get(({ const Value t84300 = x_41037; ({ const Value t84301[] = {TX(4758)}; invoke(t84300, NM(50), SITE(54786), t84301, uint32_t(1)); }); }), NM(51), SITE(54787)); double l_41066 = ({ double t84302 = (num(w_41039) / 2.0); (t84302 - (num(add(add(n4_41065, u_41064), Value(26.0))) / 2.0)); });
(void)({ Value t84304 = (equal(get(t_41038, NM(57), SITE(54790)), Value((-1.0))) ? TX(38) : (!truthy(get(t_41038, NM(57), SITE(54789))) ? TX(39) : get(t_41038, NM(57), SITE(54788)))); Value t84305 = ({ const Value t84303[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t84303, uint32_t(2)); }); f19(x_41037, t84304, Value((l_41066 + 6.0)), Value(y_41063), t84305, get(G.C_113, NM(218), SITE(54791)), TX(34)); });
(void)({ Value t84307 = add(Value((l_41066 + 22.0)), n4_41065); Value t84308 = ({ const Value t84306[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t84306, uint32_t(2)); }); f19(x_41037, Value(v_41062), t84307, Value(y_41063), t84308, get(G.C_113, NM(60), SITE(54792)), undefined); });
(void)({ const Value t84309[] = {x_41037, get(G.U_107, NM(97), SITE(54793)), add(Value((l_41066 + 26.0)), n4_41065), Value(y_41063), Value(12.0), get(G.C_113, NM(218), SITE(54794))}; call(G.label_133, undefined, t84309, uint32_t(6)); });
}
}
(void)({ const double t84310 = ((num(w_41039) / 2.0) - 90.0); set(B12_41041, NM(2447), Value(t84310), SITE(54795)); t84310; });
(void)({ const double t84311 = ((num(w_41039) / 2.0) + 90.0); set(B12_41041, NM(2448), Value(t84311), SITE(54796)); t84311; });
(void)({ const Value t84312 = B12_41041; ({ const Value t84313[] = {x_41037, t_41038, ({ Obj* t84314 = object(2); copyInto(t84314, L3_41061); t84314->put(NM(1793), Value((top2_41058 - 3.0))); Value{t84314}; })}; invoke(t84312, NM(499), SITE(54797), t84313, uint32_t(3)); }); });
}
}
}
}
if (!truthy(get(G.HUD_143, NM(1562), SITE(54798)))) {
(void)({ const Value t84317 = ({ const Value t84315 = get(self, NM(110), SITE(54799)); ({ const Value t84316[] = {Value(0.0), Value(n3_41049)}; invoke(t84315, NM(197), SITE(54800), t84316, uint32_t(2)); }); }); ({ const Value t84318[] = {Value(function(w5939, "", 2, {at14_41055, Value(ch2_41052), t_41038, cw_41047, x_41037, fz_41053, B12_41041, desk_41044, self}, 2))}; invoke(t84317, NM(12), SITE(54801), t84318, uint32_t(1)); }); });
}
(void)({ const double t84319 = 1.0; set(x_41037, NM(163), Value(t84319), SITE(54802)); t84319; });
(void)({ const Value t84320 = TX(2363); set(x_41037, NM(55), t84320, SITE(54803)); t84320; });
(void)({ const double t84321 = 0.0; set(x_41037, NM(56), Value(t84321), SITE(54804)); t84321; });
return undefined;
}
// function 2298
Value w6006(const Call& c) { (void)c;   const Value clamp51_41244 = c.fn->held_()[0]; const Value p_41407 = c.fn->held_()[1];  Value f3_41412 = c[0]; Value i_41413 = c[1]; 
double x_41414 = ({ double t85073 = ((-119.0) + (num(i_41413) * 66.0)); (t85073 + (40.0 * num(({ const Value t85072[] = {f3_41412}; call(clamp51_41244, undefined, t85072, uint32_t(1)); })))); });
(void)({ const Value t85074 = p_41407; ({ const Value t85075[] = {TX(4936), Value(2.4), Value(x_41414), Value(71.0), Value(x_41414), Value(83.0)}; invoke(t85074, NM(204), SITE(55340), t85075, uint32_t(6)); }); });
return undefined;
}
// back 2627
Value w6025(const Call& c) { (void)c;   const Value LEAN4_41257 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41557 = c[0]; Value S37_41558 = c[1]; Value D9_41559 = c[2]; 
Value K_41560 = TX(5054); Value B12_41561 = TX(5055);
(void)({ const Value t85533 = p_41557; ({ const Value t85534[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5001), TX(4998), Value(1.4)}; invoke(t85533, NM(250), SITE(55598), t85534, uint32_t(5)); }); });
(void)({ const Value t85535 = p_41557; ({ const Value t85536[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5056), TX(4844)}; invoke(t85535, NM(212), SITE(55599), t85536, uint32_t(7)); }); });

(void)f6026((-89.0), (-4.0), 58.0, 0.9, p_41557);
(void)f6026(28.0, (-2.0), 58.0, (-0.8), p_41557);
(void)({ const Value t85537 = p_41557; ({ const Value t85538[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t85539 = p_41557; ({ const Value t85540[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5057), TX(5058)}; invoke(t85539, NM(1043), SITE(55600), t85540, uint32_t(6)); }); }), TX(5059), Value(0.8)}; invoke(t85537, NM(212), SITE(55601), t85538, uint32_t(8)); }); });
(void)({ const Value t85541 = p_41557; ({ const Value t85542[] = {S37_41558, get(S37_41558, NM(1079), SITE(55602)), get(S37_41558, NM(260), SITE(55603)), Value(51.6), Value(5.0), TX(5060)}; invoke(t85541, NM(881), SITE(55604), t85542, uint32_t(6)); }); });
(void)({ const Value t85543 = p_41557; ({ const Value t85544[] = {S37_41558, Value(54.0), made(SHAPE(1070), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_41560, K_41560, K_41560})})}; invoke(t85543, NM(2465), SITE(55605), t85544, uint32_t(3)); }); });
(void)({ const Value t85545 = p_41557; ({ const Value t85546[] = {S37_41558, Value(37.0), Value(12.5), B12_41561, made(SHAPE(1068), {LEAN4_41257, TX(5061)})}; invoke(t85545, NM(2466), SITE(55606), t85546, uint32_t(5)); }); });
(void)({ const Value t85547 = p_41557; ({ const Value t85548[] = {add(add(TX(4834), get(S37_41558, NM(2467), SITE(55607))), TX(4848)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3725), made(SHAPE(1071), {Value(38.0)})}; invoke(t85547, NM(570), SITE(55608), t85548, uint32_t(6)); }); });
(void)({ double t85549 = f5980(D9_41559); f5986(p_41557, 28.0, (-2.0), 58.0, t85549, made(SHAPE(1077), {K_41560, Value((-126.0)), Value(126.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85550 = p_41557; ({ const Value t85551[] = {get(U2_41253, NM(97), SITE(55609)), Value(28.0), Value((-22.0)), Value(8.0), TX(3725)}; invoke(t85550, NM(570), SITE(55610), t85551, uint32_t(5)); }); });
for (Walk t85552(listed({listed({Value((-28.0)), TX(4792)}), listed({Value(25.0), TX(4791)})})); t85552.next();) { const Value t85553 = listOf(t85552.now()); Value y_41567 = element(t85553, 0.0); Value n3_41568 = element(t85553, 1.0);
{
{ double i_41569 = 0.0;
for (; (i_41569 <= 4.0); (i_41569 = (i_41569 + 1.0))) {
{
Value a2_41570 = ({ const Value t85555[] = {Value(((-52.0) + (i_41569 * 26.0)))}; call(clk2_41242, undefined, t85555, uint32_t(1)); }); double c2_41571 = std::cos(num(a2_41570)); double s2_41572 = std::sin(num(a2_41570));
(void)({ const Value t85556 = p_41557; ({ const Value t85557[] = {((less(y_41567, Value(0.0), 0) ? (i_41569 == 4.0) : (i_41569 == 0.0)) ? TX(5061) : K_41560), Value((truthy(Jmod(i_41569, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_41571 * 27.0))), add(add(y_41567, Value(11.0)), Value((s2_41572 * 27.0))), Value((120.0 + (c2_41571 * 21.0))), add(add(y_41567, Value(11.0)), Value((s2_41572 * 21.0)))}; invoke(t85556, NM(204), SITE(55611), t85557, uint32_t(6)); }); });
}
} }
(void)({ const Value t85558 = p_41557; ({ const Value t85559[] = {n3_41568, Value(120.0), add(y_41567, Value(19.5)), Value(7.0), TX(3725), made(SHAPE(1079), {Value(5.4), Value(34.0)})}; invoke(t85558, NM(570), SITE(55612), t85559, uint32_t(6)); }); });
}
}
{ double i_41573 = 0.0;
for (; (i_41573 < 7.0); (i_41573 = (i_41573 + 1.0))) {
(void)({ const Value t85561 = p_41557; ({ const Value t85562[] = {Value(((-146.0) + (i_41573 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1692), TX(5062), Value(0.8)}; invoke(t85561, NM(212), SITE(55613), t85562, uint32_t(8)); }); });
} }
(void)({ const Value t85563 = p_41557; ({ const Value t85564[] = {TX(5063), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t85563, NM(204), SITE(55614), t85564, uint32_t(12)); }); });
(void)({ const Value t85565 = p_41557; ({ const Value t85566[] = {TX(5064), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t85565, NM(204), SITE(55615), t85566, uint32_t(8)); }); });
return undefined;
}
// function 2783
Value w6037(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_41637 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_41642 = c.fn->held_()[3]; const Value hub2_41643 = c.fn->held_()[4];  Value f3_41644 = c[0]; Value i_41645 = c[1]; 
const Value t85761 = listOf(element(get(self, NM(1135), SITE(55736)), i_41645)); Value X_41646 = element(t85761, 0.0); Value y_41647 = element(t85761, 1.0);
(void)({ const Value t85762 = p_41637; ({ const Value t85763[] = {X_41646, add(y_41647, Value(8.0)), ({ const Value t85764[] = {Value(((-56.0) + (112.0 * num(({ const Value t85765[] = {f3_41644, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t85765, uint32_t(3)); })))))}; call(clk2_41242, undefined, t85764, uint32_t(1)); }), TX(924), Value(18.0), Value(2.0), N8_41642, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85762, NM(527), SITE(55737), t85763, uint32_t(9)); }); });
(void)({ const Value t85766 = p_41637; ({ const Value t85767[] = {X_41646, add(y_41647, Value(8.0)), Value(3.6), hub2_41643}; invoke(t85766, NM(215), SITE(55738), t85767, uint32_t(4)); }); });
return undefined;
}
// back 2963
Value w6052(const Call& c) { (void)c;   const Value DIN3_41254 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1];  Value p_41747 = c[0]; Value S37_41748 = c[1]; Value D9_41749 = c[2]; 
Value W8_41750 = TX(5145); Value x_41751 = get(p_41747, NM(0), SITE(55879));
(void)({ const Value t85996 = p_41747; ({ const Value t85997[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t85998 = p_41747; ({ const Value t85999[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5024), TX(5134), TX(5146)}; invoke(t85998, NM(1043), SITE(55880), t85999, uint32_t(7)); }); }), TX(5147), Value(1.3)}; invoke(t85996, NM(250), SITE(55881), t85997, uint32_t(5)); }); });
(void)({ const Value t86000 = p_41747; ({ const Value t86001[] = {Value(38.0), Value(0.0), Value(95.6), TX(5148)}; invoke(t86000, NM(215), SITE(55882), t86001, uint32_t(4)); }); });
(void)({ const Value t86002 = p_41747; ({ const Value t86003[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t86004 = p_41747; ({ const Value t86005[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t86004, NM(1028), SITE(55883), t86005, uint32_t(3)); }); })}; invoke(t86002, NM(313), SITE(55884), t86003, uint32_t(5)); }); });
(void)({ const Value t86006 = p_41747; ({ const Value t86007[] = {Value(38.0), Value(0.0), Value(91.0), TX(5149)}; invoke(t86006, NM(215), SITE(55885), t86007, uint32_t(4)); }); });
(void)({ const Value t86008 = p_41747; ({ const Value t86009[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t86010 = p_41747; ({ const Value t86011[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5150), TX(5151)}; invoke(t86010, NM(1043), SITE(55886), t86011, uint32_t(6)); }); })}; invoke(t86008, NM(215), SITE(55887), t86009, uint32_t(4)); }); });
(void)({ const Value t86012 = p_41747; ({ const Value t86013[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5152)}; invoke(t86012, NM(313), SITE(55888), t86013, uint32_t(5)); }); });
(void)({ const Value t86014 = p_41747; ({ const Value t86015[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5153), ({ const Value t86016 = p_41747; ({ const Value t86017[] = {S37_41748, Value(0.0)}; invoke(t86016, NM(1369), SITE(55889), t86017, uint32_t(2)); }); }), ({ const Value t86018 = p_41747; ({ const Value t86019[] = {S37_41748, get(S37_41748, NM(260), SITE(55890))}; invoke(t86018, NM(1369), SITE(55891), t86019, uint32_t(2)); }); })}; invoke(t86014, NM(313), SITE(55892), t86015, uint32_t(7)); }); });
(void)({ const Value t86020 = p_41747; ({ const Value t86021[] = {S37_41748, get(S37_41748, NM(1079), SITE(55893)), get(S37_41748, NM(260), SITE(55894)), Value(84.0), Value(7.0), TX(5154)}; invoke(t86020, NM(881), SITE(55895), t86021, uint32_t(6)); }); });
(void)({ const Value t86022 = p_41747; ({ const Value t86023[] = {S37_41748, Value(88.0), made(SHAPE(1067), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_41750, TX(5155), Value(0.0)}), TX(5156)})}; invoke(t86022, NM(2465), SITE(55896), t86023, uint32_t(3)); }); });
(void)({ const Value t86024 = p_41747; ({ const Value t86025[] = {S37_41748, Value(67.6), Value(12.6), W8_41750, made(SHAPE(1068), {({ Obj* t86026 = object(2); copyInto(t86026, DIN3_41254); t86026->put(NM(104), Value(0.15)); Value{t86026}; }), TX(4847)})}; invoke(t86024, NM(2466), SITE(55897), t86025, uint32_t(5)); }); });
(void)({ const Value t86027 = p_41747; ({ const Value t86028[] = {add(TX(5094), get(S37_41748, NM(2467), SITE(55898))), Value(38.0), Value((-41.0)), Value(6.6), TX(5157), made(SHAPE(1071), {Value(60.0)})}; invoke(t86027, NM(570), SITE(55899), t86028, uint32_t(6)); }); });
for (Walk t86029(listed({Value(4.0), Value(72.0)})); t86029.next();) { Value X_41755 = t86029.now();
(void)({ const Value t86030 = p_41747; ({ const Value t86031[] = {Value((num(X_41755) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5153)}; invoke(t86030, NM(212), SITE(55900), t86031, uint32_t(6)); }); });
}
Value c0_41752 = TX(5158); double w0_41753 = Jmax(1.5, (0.8 / num(get(p_41747, NM(117), SITE(55901)))));
(void)({ const Value t86032 = p_41747; ({ const Value t86033[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(26), c0_41752, Value(w0_41753)}; invoke(t86032, NM(212), SITE(55902), t86033, uint32_t(8)); }); });
(void)({ const Value t86034 = p_41747; ({ const Value t86035[] = {c0_41752, Value(w0_41753), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t86034, NM(204), SITE(55903), t86035, uint32_t(6)); }); });
(void)({ const Value t86036 = p_41747; ({ const Value t86037[] = {c0_41752, Value(w0_41753), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t86036, NM(204), SITE(55904), t86037, uint32_t(6)); }); });
(void)({ const Value t86038 = p_41747; ({ const Value t86039[] = {c0_41752, Value(w0_41753), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t86038, NM(204), SITE(55905), t86039, uint32_t(6)); }); });
(void)({ const Value t86040 = p_41747; ({ const Value t86041[] = {c0_41752, Value(w0_41753), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t86040, NM(204), SITE(55906), t86041, uint32_t(6)); }); });
(void)({ const Value t86042 = p_41747; ({ const Value t86043[] = {Value(70.0), Value(63.4), Value(3.2), c0_41752}; invoke(t86042, NM(215), SITE(55907), t86043, uint32_t(4)); }); });
(void)({ const Value t86044 = p_41747; ({ const Value t86045[] = {c0_41752, Value((w0_41753 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t86044, NM(204), SITE(55908), t86045, uint32_t(6)); }); });
for (Walk t86046(listed({Value(52.0), Value(55.6), Value(59.2)})); t86046.next();) { Value Y_41756 = t86046.now();
(void)({ const Value t86047 = p_41747; ({ const Value t86048[] = {c0_41752, Value(w0_41753), Value(72.6), Y_41756, Value(76.4), Y_41756}; invoke(t86047, NM(204), SITE(55909), t86048, uint32_t(6)); }); });
}
(void)({ const Value t86049 = p_41747; ({ const Value t86050[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(4844)}; invoke(t86049, NM(215), SITE(55910), t86050, uint32_t(4)); }); });
(void)({ const Value t86051 = p_41747; ({ const Value t86052[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t86053 = p_41747; ({ const Value t86054[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t86053, NM(1028), SITE(55911), t86054, uint32_t(3)); }); })}; invoke(t86051, NM(313), SITE(55912), t86052, uint32_t(5)); }); });
(void)({ const Value t86055 = p_41747; ({ const Value t86056[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5134), TX(4923)}; invoke(t86055, NM(661), SITE(55913), t86056, uint32_t(5)); }); });

(void)({ const Value t86057 = p_41747; ({ const Value t86058[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5159), f6053(1.4, clk2_41242), f6053(2.0, clk2_41242)}; invoke(t86057, NM(313), SITE(55914), t86058, uint32_t(7)); }); });
{ double i_41758 = 0.0;
for (; (i_41758 <= 15.0); (i_41758 = (i_41758 + 1.0))) {
{
double v_41759 = ((-1.0) + (i_41758 * 0.2)); Value w_41760 = f6053(v_41759, clk2_41242); double c2_41761 = std::cos(num(w_41760)); double s2_41762 = std::sin(num(w_41760)); bool b_41763 = (Jmod(i_41758, 5.0) == 0.0);
(void)({ const Value t86060 = p_41747; ({ const Value t86061[] = {W8_41750, Value((b_41763 ? 1.9 : 0.9)), Value(((-100.0) + (c2_41761 * 31.0))), Value(((-8.0) + (s2_41762 * 31.0))), Value(((-100.0) + (c2_41761 * (b_41763 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_41762 * (b_41763 ? 25.0 : 28.0))))}; invoke(t86060, NM(204), SITE(55915), t86061, uint32_t(6)); }); });
if (b_41763) {
(void)({ const Value t86062 = p_41747; ({ const Value t86063[] = {Value(toStr(Value(std::fabs(Jround(v_41759))))), Value(((-100.0) + (c2_41761 * 18.6))), Value(((-8.0) + (s2_41762 * 18.6))), Value(7.4), W8_41750, DIN3_41254}; invoke(t86062, NM(2464), SITE(55916), t86063, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t86064 = p_41747; ({ const Value t86065[] = {TX(2829), Value((-100.0)), Value(14.0), Value(6.2), TX(5157), made(SHAPE(102), {Value(5.4)})}; invoke(t86064, NM(570), SITE(55917), t86065, uint32_t(6)); }); });
(void)({ x_41751; undefined; });
(void)({ D9_41749; undefined; });
return undefined;
}
// tape2 3400
Value f6089(Value s2_42033, Value x_42034, Value y_42035, double w_42036, Value p_42026) { if (missing(w_42036)) w_42036 = 40.0; 
(void)({ const Value t86727 = p_42026; ({ const Value t86728[] = {Value((num(x_42034) - (w_42036 / 2.0))), Value((num(y_42035) - 4.6)), Value(w_42036), Value(9.2), Value(1.0), TX(4985), TX(5024), Value(0.5)}; invoke(t86727, NM(212), SITE(56293), t86728, uint32_t(8)); }); });
(void)({ const Value t86729 = p_42026; ({ const Value t86730[] = {s2_42033, x_42034, y_42035, Value(6.0), TX(5275), made(SHAPE(1099), {TX(5276), Value(700.0), Value((w_42036 - 5.0)), Value(5.0)})}; invoke(t86729, NM(570), SITE(56294), t86730, uint32_t(6)); }); });
return undefined;
}
// max 3639
Value w6109(const Call& c) { (void)c;      
return Value(9000.0);
}
// each 7920
Value w6438(const Call& c) { (void)c;     Value a2_43962 = c[0]; Value n3_43963 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_43962))), (1.0 / num(n3_43963)))));
}
// mirrorPx 8684
Value w6455(const Call& c) { Globals& G = *now_; (void)c;     Value K_44037 = c[0]; Value x02_44038 = c[1]; Value x12_44039 = c[2]; Value y02_44040 = c[3]; Value H6_44041 = c[4]; Value t91817 = c[5]; if (t91817.undef()) t91817 = Value(1.0); Value m3_44042 = t91817; 
const Value t91818 = K_44037; needObject(t91818); Value c2_44043 = get(t91818, NM(110), SITE(59664)); Value css11_44044 = get(t91818, NM(198), SITE(59665)); Value mixc14_44045 = get(t91818, NM(199), SITE(59666)); Value L2_44046 = get(t91818, NM(154), SITE(59667)); Value q2_44047 = ({ const Value t91819[] = {get(L2_44046, NM(63), SITE(59668)), G.BLACK2_276, Value(0.3)}; call(mixc14_44045, undefined, t91819, uint32_t(3)); }); double n3_44048 = 9.0;
(void)({ const Value t91820 = c2_44043; invoke(t91820, NM(141), SITE(59669), nullptr, uint32_t(0)); });
(void)({ const Value t91821 = c2_44043; ({ const Value t91822[] = {x02_44038, y02_44040}; invoke(t91821, NM(148), SITE(59670), t91822, uint32_t(2)); }); });
(void)({ const Value t91823 = c2_44043; ({ const Value t91824[] = {x12_44039, y02_44040}; invoke(t91823, NM(147), SITE(59671), t91824, uint32_t(2)); }); });
if (less(H6_44041, Value(4.0), 0)) {
{
(void)({ const Value t91825 = c2_44043; ({ const Value t91826[] = {x12_44039, add(y02_44040, H6_44041)}; invoke(t91825, NM(147), SITE(59672), t91826, uint32_t(2)); }); });
(void)({ const Value t91827 = c2_44043; ({ const Value t91828[] = {x02_44038, add(y02_44040, H6_44041)}; invoke(t91827, NM(147), SITE(59673), t91828, uint32_t(2)); }); });
}
} else {
{
{ double e_44050 = 0.0;
for (; (e_44050 <= n3_44048); (e_44050 = (e_44050 + 1.0))) {
{
double v_44051 = (e_44050 / n3_44048); double d_44052 = (((truthy(double(i32(e_44050) & i32(1.0))) ? 0.8 : 2.6) * v_44051) * num(m3_44042));
(void)({ const Value t91830 = c2_44043; ({ const Value t91831[] = {Value((num(x12_44039) - d_44052)), add(y02_44040, Value((num(H6_44041) * v_44051)))}; invoke(t91830, NM(147), SITE(59674), t91831, uint32_t(2)); }); });
}
} }
{ double e_44053 = n3_44048;
for (; (e_44053 >= 0.0); (e_44053 = (e_44053 - 1.0))) {
{
double v_44054 = (e_44053 / n3_44048); double d_44055 = (((truthy(double(i32(e_44053) & i32(1.0))) ? 0.8 : 2.6) * v_44054) * num(m3_44042));
(void)({ const Value t91833 = c2_44043; ({ const Value t91834[] = {add(x02_44038, Value(d_44055)), add(y02_44040, Value((num(H6_44041) * v_44054)))}; invoke(t91833, NM(147), SITE(59675), t91834, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t91835 = c2_44043; invoke(t91835, NM(146), SITE(59676), nullptr, uint32_t(0)); });
Value G15_44049 = ({ const Value t91836 = c2_44043; ({ const Value t91837[] = {Value(0.0), y02_44040, Value(0.0), add(y02_44040, H6_44041)}; invoke(t91836, NM(233), SITE(59677), t91837, uint32_t(4)); }); });
(void)({ const Value t91838 = G15_44049; ({ const Value t91839[] = {Value(0.0), ({ const Value t91840[] = {q2_44047, Value(0.34)}; call(css11_44044, undefined, t91840, uint32_t(2)); })}; invoke(t91838, NM(234), SITE(59678), t91839, uint32_t(2)); }); });
(void)({ const Value t91841 = G15_44049; ({ const Value t91842[] = {Value(1.0), ({ const Value t91843[] = {q2_44047, Value((less(H6_44041, Value(4.0), 0) ? 0.2 : 0.04))}; call(css11_44044, undefined, t91843, uint32_t(2)); })}; invoke(t91841, NM(234), SITE(59679), t91842, uint32_t(2)); }); });
(void)({ const Value t91844 = G15_44049; set(c2_44043, NM(49), t91844, SITE(59680)); t91844; });
(void)({ const Value t91845 = c2_44043; invoke(t91845, NM(143), SITE(59681), nullptr, uint32_t(0)); });
return undefined;
}
// spikes 10458
Value w6605(const Call& c) { (void)c;     Value P14_44834 = c[0]; Value l_44835 = c[1]; Value q2_44836 = c[2]; 
const Value t93681 = P14_44834; needObject(t93681); Value c2_44837 = get(t93681, NM(110), SITE(60904));
(void)({ const Value t93682 = c2_44837; invoke(t93682, NM(141), SITE(60905), nullptr, uint32_t(0)); });
for (Walk t93683(l_44835); t93683.next();) { const Value t93684 = listOf(t93683.now()); Value a2_44838 = element(t93684, 0.0); Value b_44839 = element(t93684, 1.0); Value w_44840 = element(t93684, 2.0); Value h4_44841 = element(t93684, 3.0);
{
(void)({ const Value t93685 = c2_44837; ({ const Value t93686[] = {({ const Value t93687 = P14_44834; ({ const Value t93688[] = {Value((num(a2_44838) - (num(w_44840) / 2.0)))}; invoke(t93687, NM(90), SITE(60906), t93688, uint32_t(1)); }); }), ({ const Value t93689 = P14_44834; ({ const Value t93690[] = {b_44839}; invoke(t93689, NM(207), SITE(60907), t93690, uint32_t(1)); }); })}; invoke(t93685, NM(148), SITE(60908), t93686, uint32_t(2)); }); });
(void)({ const Value t93691 = c2_44837; ({ const Value t93692[] = {({ const Value t93693 = P14_44834; ({ const Value t93694[] = {Value((num(a2_44838) - (num(w_44840) * 0.4)))}; invoke(t93693, NM(90), SITE(60909), t93694, uint32_t(1)); }); }), ({ const Value t93695 = P14_44834; ({ const Value t93696[] = {add(b_44839, Value((num(h4_44841) * 0.34)))}; invoke(t93695, NM(207), SITE(60910), t93696, uint32_t(1)); }); })}; invoke(t93691, NM(147), SITE(60911), t93692, uint32_t(2)); }); });
(void)({ const Value t93697 = c2_44837; ({ const Value t93698[] = {({ const Value t93699 = P14_44834; ({ const Value t93700[] = {Value((num(a2_44838) - (num(w_44840) * 0.62)))}; invoke(t93699, NM(90), SITE(60912), t93700, uint32_t(1)); }); }), ({ const Value t93701 = P14_44834; ({ const Value t93702[] = {add(b_44839, Value((num(h4_44841) * 0.36)))}; invoke(t93701, NM(207), SITE(60913), t93702, uint32_t(1)); }); })}; invoke(t93697, NM(147), SITE(60914), t93698, uint32_t(2)); }); });
(void)({ const Value t93703 = c2_44837; ({ const Value t93704[] = {({ const Value t93705 = P14_44834; ({ const Value t93706[] = {a2_44838}; invoke(t93705, NM(90), SITE(60915), t93706, uint32_t(1)); }); }), ({ const Value t93707 = P14_44834; ({ const Value t93708[] = {add(b_44839, h4_44841)}; invoke(t93707, NM(207), SITE(60916), t93708, uint32_t(1)); }); })}; invoke(t93703, NM(147), SITE(60917), t93704, uint32_t(2)); }); });
(void)({ const Value t93709 = c2_44837; ({ const Value t93710[] = {({ const Value t93711 = P14_44834; ({ const Value t93712[] = {add(a2_44838, Value((num(w_44840) * 0.62)))}; invoke(t93711, NM(90), SITE(60918), t93712, uint32_t(1)); }); }), ({ const Value t93713 = P14_44834; ({ const Value t93714[] = {add(b_44839, Value((num(h4_44841) * 0.36)))}; invoke(t93713, NM(207), SITE(60919), t93714, uint32_t(1)); }); })}; invoke(t93709, NM(147), SITE(60920), t93710, uint32_t(2)); }); });
(void)({ const Value t93715 = c2_44837; ({ const Value t93716[] = {({ const Value t93717 = P14_44834; ({ const Value t93718[] = {add(a2_44838, Value((num(w_44840) * 0.4)))}; invoke(t93717, NM(90), SITE(60921), t93718, uint32_t(1)); }); }), ({ const Value t93719 = P14_44834; ({ const Value t93720[] = {add(b_44839, Value((num(h4_44841) * 0.34)))}; invoke(t93719, NM(207), SITE(60922), t93720, uint32_t(1)); }); })}; invoke(t93715, NM(147), SITE(60923), t93716, uint32_t(2)); }); });
(void)({ const Value t93721 = c2_44837; ({ const Value t93722[] = {({ const Value t93723 = P14_44834; ({ const Value t93724[] = {add(a2_44838, Value((num(w_44840) / 2.0)))}; invoke(t93723, NM(90), SITE(60924), t93724, uint32_t(1)); }); }), ({ const Value t93725 = P14_44834; ({ const Value t93726[] = {b_44839}; invoke(t93725, NM(207), SITE(60925), t93726, uint32_t(1)); }); })}; invoke(t93721, NM(147), SITE(60926), t93722, uint32_t(2)); }); });
(void)({ const Value t93727 = c2_44837; invoke(t93727, NM(146), SITE(60927), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93730 = ({ const Value t93728 = P14_44834; ({ const Value t93729[] = {q2_44836}; invoke(t93728, NM(156), SITE(60928), t93729, uint32_t(1)); }); }); set(c2_44837, NM(49), t93730, SITE(60929)); t93730; });
(void)({ const Value t93731 = c2_44837; invoke(t93731, NM(143), SITE(60930), nullptr, uint32_t(0)); });
if (less(get(P14_44834, NM(200), SITE(60931)), Value(1.2), 1)) {
{
(void)({ const Value t93732 = get(P14_44834, NM(335), SITE(60932)); set(c2_44837, NM(140), t93732, SITE(60933)); t93732; });
(void)({ const double t93733 = 0.7; set(c2_44837, NM(144), Value(t93733), SITE(60934)); t93733; });
(void)({ const Value t93734 = c2_44837; invoke(t93734, NM(145), SITE(60935), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sledge 12275
Value w6736(const Call& c) { Globals& G = *now_; (void)c;     Value K_45673 = c[0]; Value q2_45674 = c[1]; Value T4_45675 = c[2]; 
const Value t95929 = K_45673; needObject(t95929); Value c2_45676 = get(t95929, NM(110), SITE(62506)); const Value t95930 = T4_45675; needObject(t95930); Value m3_45677 = get(t95930, NM(200), SITE(62507));
{ double j_45678 = 0.0;
for (; (j_45678 < 4.0); (j_45678 = (j_45678 + 1.0))) {
{
double u_45679 = Jmod(num(({ double t95934 = (num(get(K_45673, NM(105), SITE(62508))) / 17.0); add(Value(t95934), ({ const Value t95932 = T4_45675; ({ const Value t95933[] = {Value(j_45678)}; invoke(t95932, NM(108), SITE(62509), t95933, uint32_t(1)); }); })); })), 1.0); double d_45680 = (less(({ const Value t95935 = T4_45675; ({ const Value t95936[] = {Value(9.0)}; invoke(t95935, NM(108), SITE(62510), t95936, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_45679 < 0.3)) {
{
double g_45681 = (u_45679 / 0.3); Value X_45682 = ({ Value t95938 = get(q2_45674, NM(64), SITE(62511)); add(t95938, Value((d_45680 * num(({ const Value t95937[] = {Value((-13.0)), Value(13.0), Value((g_45681 * g_45681))}; call(G.mix_26, undefined, t95937, uint32_t(3)); }))))); }); const Value t95941 = listOf(({ const Value t95939 = T4_45675; ({ const Value t95940[] = {X_45682}; invoke(t95939, NM(6), SITE(62512), t95940, uint32_t(1)); }); })); Value x_45683 = element(t95941, 0.0); Value y_45684 = element(t95941, 1.0);
(void)({ const Value t95944 = ({ const Value t95942 = T4_45675; ({ const Value t95943[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t95942, NM(143), SITE(62513), t95943, uint32_t(1)); }); }); set(c2_45676, NM(140), t95944, SITE(62514)); t95944; });
(void)({ const double t95945 = Jmax(1.0, (0.1 * num(m3_45677))); set(c2_45676, NM(144), Value(t95945), SITE(62515)); t95945; });
(void)({ const Value t95946 = c2_45676; invoke(t95946, NM(141), SITE(62516), nullptr, uint32_t(0)); });
(void)({ const Value t95947 = c2_45676; ({ const Value t95948[] = {Value((num(x_45683) - (0.6 * num(m3_45677)))), Value((num(y_45684) - (0.3 * num(m3_45677))))}; invoke(t95947, NM(148), SITE(62517), t95948, uint32_t(2)); }); });
(void)({ const Value t95949 = c2_45676; ({ const Value t95950[] = {add(x_45683, Value((0.6 * num(m3_45677)))), Value((num(y_45684) - (0.3 * num(m3_45677))))}; invoke(t95949, NM(147), SITE(62518), t95950, uint32_t(2)); }); });
(void)({ const Value t95951 = c2_45676; ({ const Value t95952[] = {Value((num(x_45683) - (0.6 * num(m3_45677)))), y_45684}; invoke(t95951, NM(148), SITE(62519), t95952, uint32_t(2)); }); });
(void)({ const Value t95953 = c2_45676; ({ const Value t95954[] = {add(x_45683, Value(((d_45680 * 0.6) * num(m3_45677)))), y_45684}; invoke(t95953, NM(147), SITE(62520), t95954, uint32_t(2)); }); });
(void)({ const Value t95955 = c2_45676; ({ const Value t95956[] = {add(x_45683, Value(((d_45680 * 0.8) * num(m3_45677)))), Value((num(y_45684) - (0.3 * num(m3_45677))))}; invoke(t95955, NM(147), SITE(62521), t95956, uint32_t(2)); }); });
(void)({ const Value t95957 = c2_45676; invoke(t95957, NM(145), SITE(62522), nullptr, uint32_t(0)); });
(void)({ const Value t95958 = K_45673; ({ const Value t95959[] = {X_45682, get(q2_45674, NM(88), SITE(62523)), ({ const Value t95960[] = {K_45673, ({ Value t95961 = get(q2_45674, NM(92), SITE(62524)); add(t95961, Value(j_45678)); }), made(SHAPE(3), {TX(856), Value(d_45680)})}; call(G.kid_438, undefined, t95960, uint32_t(3)); })}; invoke(t95958, NM(107), SITE(62525), t95959, uint32_t(3)); }); });
}
} else {
{
double g_45685 = ((u_45679 - 0.3) / 0.7); Value X_45686 = ({ Value t95963 = get(q2_45674, NM(64), SITE(62526)); add(t95963, Value((d_45680 * num(({ const Value t95962[] = {Value(13.0), Value((-13.0)), Value(g_45685)}; call(G.mix_26, undefined, t95962, uint32_t(3)); }))))); });
(void)({ const Value t95964 = K_45673; ({ const Value t95965[] = {X_45686, get(q2_45674, NM(88), SITE(62527)), ({ const Value t95966[] = {K_45673, ({ Value t95967 = get(q2_45674, NM(92), SITE(62528)); add(t95967, Value(j_45678)); }), made(SHAPE(1178), {Value((((g_45685 * 26.0) / 0.46) * M_PI)), Value((-d_45680))})}; call(G.kid_438, undefined, t95966, uint32_t(3)); })}; invoke(t95964, NM(107), SITE(62529), t95965, uint32_t(3)); }); });
const Value t95970 = listOf(({ const Value t95968 = T4_45675; ({ const Value t95969[] = {add(X_45686, Value((d_45680 * 1.3)))}; invoke(t95968, NM(6), SITE(62530), t95969, uint32_t(1)); }); })); Value x_45687 = element(t95970, 0.0); Value y_45688 = element(t95970, 1.0);
(void)({ const Value t95973 = ({ const Value t95971 = T4_45675; ({ const Value t95972[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t95971, NM(143), SITE(62531), t95972, uint32_t(1)); }); }); set(c2_45676, NM(140), t95973, SITE(62532)); t95973; });
(void)({ const double t95974 = 1.0; set(c2_45676, NM(144), Value(t95974), SITE(62533)); t95974; });
(void)({ const Value t95975 = c2_45676; invoke(t95975, NM(141), SITE(62534), nullptr, uint32_t(0)); });
(void)({ const Value t95976 = c2_45676; ({ const Value t95977[] = {Value((num(x_45687) - (0.6 * num(m3_45677)))), Value((num(y_45688) - (0.3 * num(m3_45677))))}; invoke(t95976, NM(148), SITE(62535), t95977, uint32_t(2)); }); });
(void)({ const Value t95978 = c2_45676; ({ const Value t95979[] = {add(x_45687, Value((0.6 * num(m3_45677)))), Value((num(y_45688) - (0.3 * num(m3_45677))))}; invoke(t95978, NM(147), SITE(62536), t95979, uint32_t(2)); }); });
(void)({ const Value t95980 = c2_45676; ({ const Value t95981[] = {Value((num(x_45687) - (0.6 * num(m3_45677)))), Value((num(y_45688) - 1.0))}; invoke(t95980, NM(148), SITE(62537), t95981, uint32_t(2)); }); });
(void)({ const Value t95982 = c2_45676; ({ const Value t95983[] = {add(x_45687, Value((0.6 * num(m3_45677)))), Value((num(y_45688) - 1.0))}; invoke(t95982, NM(147), SITE(62538), t95983, uint32_t(2)); }); });
(void)({ const Value t95984 = c2_45676; ({ const Value t95985[] = {Value((num(x_45687) - ((d_45680 * 0.6) * num(m3_45677)))), Value((num(y_45688) - (0.3 * num(m3_45677))))}; invoke(t95984, NM(148), SITE(62539), t95985, uint32_t(2)); }); });
(void)({ const Value t95986 = c2_45676; ({ const Value t95987[] = {Value((num(x_45687) - ((d_45680 * 1.2) * num(m3_45677)))), Value((num(y_45688) - (0.6 * num(m3_45677))))}; invoke(t95986, NM(147), SITE(62540), t95987, uint32_t(2)); }); });
(void)({ const Value t95988 = c2_45676; invoke(t95988, NM(145), SITE(62541), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// regionAt 14172
Value w6839(const Call& c) { (void)c;     Value K_46589 = c[0]; Value i_46590 = c[1]; 
return get(({ const Value t98904 = get(K_46589, NM(101), SITE(64459)); ({ const Value t98905[] = {get(i_46590, NM(64), SITE(64460)), Value(12.0)}; invoke(t98904, NM(6), SITE(64461), t98905, uint32_t(2)); }); }), NM(355), SITE(64462));
}
// glass 14648
Value w6887(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46937 = c[0]; Value r_46938 = c[1]; Value s2_46939 = c[2]; 
{ double e_46940 = 0.0;
for (; (e_46940 < 3.0); (e_46940 = (e_46940 + 1.0))) {
{
double a2_46941 = ((-34.0) + (e_46940 * 24.0)); double f3_46942 = (5.0 + double(i32((num(({ const Value t99787[] = {s2_46939, Value(e_46940)}; call(G.hash_29, undefined, t99787, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_46943 = (17.0 + (4.0 * num(({ const Value t99788[] = {s2_46939, Value(e_46940), Value(2.0)}; call(G.hash_29, undefined, t99788, uint32_t(3)); })))); Value q2_46944 = ({ Value t99789 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t99789, Jmod(num(add(Value(e_46940), s2_46939)), 3.0)); });
(void)({ const Value t99790 = P14_46937; ({ const Value t99791[] = {Value(a2_46941), Value((-1.0)), Value(w_46943), Value(((f3_46942 * 3.6) + 1.0)), q2_46944}; invoke(t99790, NM(212), SITE(64951), t99791, uint32_t(5)); }); });
(void)({ const Value t99792 = P14_46937; ({ const Value t99793[] = {Value((a2_46941 + 0.8)), Value(1.0), Value(5.0), Value(f3_46942), Value((w_46943 / 5.0)), Value(3.6), Value(((w_46943 / 5.0) - 0.9)), Value(2.5), add(s2_46939, Value(e_46940)), made(SHAPE(428), {Value(0.8)})}; invoke(t99792, NM(222), SITE(64952), t99793, uint32_t(10)); }); });
}
} }
return undefined;
}
// mind 18774
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47897 = c[0]; Value odd3_47898 = c[1]; Value back4_47899 = c[2]; Value town2_47900 = c[3]; 
if (truthy(({ const Value t102053 = ({ const Value t102050 = get(get(self, NM(809), SITE(66438)), NM(2538), SITE(66439)); truthy(t102050) ? t102050 : ({ const Value t102049 = odd3_47898; !truthy(t102049) ? t102049 : get(get(self, NM(809), SITE(66440)), NM(2029), SITE(66441)); }); }); !truthy(t102053) ? t102053 : Value(!truthy(({ const Value t102051 = G.SILENT_620; ({ const Value t102052[] = {get(o_47897, NM(117), SITE(66442))}; invoke(t102051, NM(10), SITE(66443), t102052, uint32_t(1)); }); }))); }))) {
return ({ const Value t102054 = self; ({ const Value t102055[] = {o_47897, odd3_47898}; invoke(t102054, NM(855), SITE(66444), t102055, uint32_t(2)); }); });
}
Value q2_47901 = get(self, NM(1135), SITE(66445)); double p_47902 = ({ double t102057 = ({ Value t102056 = (truthy(odd3_47898) ? get(q2_47901, NM(2539), SITE(66446)) : get(q2_47901, NM(613), SITE(66447))); (num(t102056) * (less(get(o_47897, NM(96), SITE(66448)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t102057 * (truthy(town2_47900) ? 0.5 : 1.0)); });
(void)({ const double t102058 = 0.0; set(o_47897, NM(2540), Value(t102058), SITE(66449)); t102058; });
Value r_47903 = ({ const Value t102059 = self; invoke(t102059, NM(1250), SITE(66450), nullptr, uint32_t(0)); });
if (({ Value t102061 = ({ const Value t102060 = self; invoke(t102060, NM(1250), SITE(66451), nullptr, uint32_t(0)); }); less(t102061, Value((truthy(odd3_47898) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t102063 = (0.7 + (0.5 * num(({ const Value t102062 = self; invoke(t102062, NM(1250), SITE(66452), nullptr, uint32_t(0)); })))); set(o_47897, NM(190), Value(t102063), SITE(66453)); t102063; });
}
if ((less(r_47903, Value(p_47902), 1) || ({ Value t102064 = get(get(self, NM(809), SITE(66454)), NM(105), SITE(66455)); less(t102064, get(self, NM(2006), SITE(66456)), 0); }))) {
return undefined;
}
Value how_47904 = ({ const Value t102065[] = {get(q2_47901, NM(2531), SITE(66457)), ({ const Value t102066 = self; invoke(t102066, NM(1250), SITE(66458), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t102065, uint32_t(2)); });
if (truthy(({ const Value t102070 = ({ const Value t102068 = back4_47899; !truthy(t102068) ? t102068 : Value(({ Value t102067 = how_47904; equal(t102067, Value(G.TAP_624)); })); }); !truthy(t102070) ? t102070 : Value(less(({ const Value t102069 = self; invoke(t102069, NM(1250), SITE(66459), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_47904 = Value(G.SHORT2_625));
}
if (truthy(({ const Value t102071 = self; ({ const Value t102072[] = {o_47897, how_47904, (truthy(odd3_47898) ? (truthy(back4_47899) ? TX(6185) : TX(6186)) : TX(51))}; invoke(t102071, NM(2527), SITE(66460), t102072, uint32_t(3)); }); }))) {
{
(void)({ const double t102073 = 1.0; set(o_47897, NM(2540), Value(t102073), SITE(66461)); t102073; });
(void)({ const Value t102078 = ({ Value t102077 = get(get(self, NM(809), SITE(66462)), NM(105), SITE(66463)); add(t102077, ({ Arr* t102074 = array(2); spread(t102074, ({ const Value t102075 = get(q2_47901, NM(438), SITE(66464)); truthy(t102075) ? t102075 : listed({Value(15.0), Value(90.0)}); })); t102074->push(Value(Jpow(num(({ const Value t102076 = self; invoke(t102076, NM(1250), SITE(66465), nullptr, uint32_t(0)); })), 2.2))); const Value t102074r = call(G.mix_26, undefined, t102074->a, uint32_t(t102074->n)); keep(t102074); t102074r; })); }); set(self, NM(2006), t102078, SITE(66466)); t102078; });
}
}
return undefined;
}
// car 19148
Value w7146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47991 = c[0]; 
Value art2_47992 = ({ Value t102300; t102300 = ({ const Value t102301 = get(get(self, NM(809), SITE(66731)), NM(1377), SITE(66732)); if (t102301.none()) goto L102299; get(t102301, NM(1380), SITE(66733)); }); L102299: t102300; });
Value l_47993 = ({ const Value t102302 = get(q2_47991, NM(1375), SITE(66734)); ({ const Value t102303[] = {Value(function(w7147, "", 1, {art2_47992}, 2))}; invoke(t102302, NM(4), SITE(66735), t102303, uint32_t(1)); }); });
return ({ const Value t102304[] = {(truthy(lengthOf(l_47993, SITE(66737))) ? l_47993 : get(q2_47991, NM(1375), SITE(66736))), ({ const Value t102305 = self; invoke(t102305, NM(1250), SITE(66738), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t102304, uint32_t(2)); });
}
// fresh 19481
Value w7187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102862 = null; set(self, NM(1127), t102862, SITE(67294)); t102862; });
(void)({ const Value t102863 = null; set(self, NM(2574), t102863, SITE(67295)); t102863; });
(void)({ const Value t102864 = null; set(self, NM(2268), t102864, SITE(67296)); t102864; });
(void)({ const double t102865 = 0.0; set(self, NM(1272), Value(t102865), SITE(67297)); t102865; });
(void)({ const Value t102866 = construct(global(NM(375), SITE(67298)), nullptr, uint32_t(0)); set(self, NM(2234), t102866, SITE(67299)); t102866; });
return undefined;
}
// roomy 19623
Value w7198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48266 = c[0]; Value b_48267 = c[1]; 
Value E2_48268 = get(get(self, NM(809), SITE(67535)), NM(261), SITE(67536));
if (truthy(E2_48268)) {
{
{ Value x_48269 = a2_48266;
for (; less(x_48269, b_48267, 0); (void)(x_48269 = add(x_48269, Value(20.0)))) {
if ((less(({ const Value t103043 = E2_48268; ({ const Value t103044[] = {x_48269, Value(1.0)}; invoke(t103043, NM(1272), SITE(67537), t103044, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t103045 = E2_48268; ({ const Value t103046[] = {x_48269, Value((-1.0))}; invoke(t103045, NM(1272), SITE(67538), t103046, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// ease2 22204
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value x_49342 = c[0]; Value a2_49343 = c[1]; Value b_49344 = c[2]; 
Value u_49345 = ({ const Value t106195[] = {Value(({ double t106196 = (num(x_49342) - num(a2_49343)); (t106196 / (num(b_49344) - num(a2_49343))); }))}; call(G.lim_716, undefined, t106195, uint32_t(1)); });
return Value(({ double t106197 = (num(u_49345) * num(u_49345)); (t106197 * (3.0 - (2.0 * num(u_49345)))); }));
}
// ride 22402
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value t_49483 = c[0]; 
return made(SHAPE(1316), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t106433[] = {Value((num(t_49483) * 5.0))}; call(G.cos2_709, undefined, t106433, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t106434[] = {Value((num(t_49483) * 5.0))}; call(G.sin2_708, undefined, t106434, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t106435[] = {Value((num(t_49483) * 5.0))}; call(G.cos2_709, undefined, t106435, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t106436[] = {Value((num(t_49483) * 5.0))}; call(G.sin2_708, undefined, t106436, uint32_t(1)); })))))})})});
}
// still3 23257
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49545 = c[0]; Value key7_49546 = c[1]; Value box10_49547 = c[2]; Value paint4_49548 = c[3]; 
if ((!G.DOM3_738 || !truthy(get(c2_49545, NM(1310), SITE(71147))))) {
return ({ const Value t106530[] = {c2_49545}; call(paint4_49548, undefined, t106530, uint32_t(1)); });
}
Value q2_49549 = ({ const Value t106531 = c2_49545; invoke(t106531, NM(1310), SITE(71148), nullptr, uint32_t(0)); });
if (!truthy(q2_49549)) {
return ({ const Value t106532[] = {c2_49545}; call(paint4_49548, undefined, t106532, uint32_t(1)); });
}
Value s2_49550 = ({ const Value t106533[] = {get(q2_49549, NM(110), SITE(71149)), get(q2_49549, NM(766), SITE(71150))}; call(G.hypot3_735, undefined, t106533, uint32_t(2)); });
if (!less(s2_49550, Value(0.0), 1)) {
return ({ const Value t106534[] = {c2_49545}; call(paint4_49548, undefined, t106534, uint32_t(1)); });
}
double z_49551 = Jpow(1.09, std::ceil((std::log((num(s2_49550) * 1.08)) / std::log(1.09)))); double w_49552 = std::ceil((({ Value t106535 = element(box10_49547, 2.0); (num(t106535) - num(element(box10_49547, 0.0))); }) * z_49551)); double h4_49553 = std::ceil((({ Value t106536 = element(box10_49547, 3.0); (num(t106536) - num(element(box10_49547, 1.0))); }) * z_49551));
if (((((w_49552 * h4_49553) > 900000.0) || (w_49552 < 8.0)) || (h4_49553 < 8.0))) {
return ({ const Value t106537[] = {c2_49545}; call(paint4_49548, undefined, t106537, uint32_t(1)); });
}
(void)(key7_49546 = ({ Value t106538 = key7_49546; add(t106538, add(TX(477), Value(w_49552))); }));
Value p_49554 = ({ const Value t106539 = G.KEPT3_745; ({ const Value t106540[] = {key7_49546}; invoke(t106539, NM(159), SITE(71151), t106540, uint32_t(1)); }); });
if (!truthy(p_49554)) {
{
Value n3_49555 = add(({ const Value t106543 = ({ const Value t106541 = G.ASKED_746; ({ const Value t106542[] = {key7_49546}; invoke(t106541, NM(159), SITE(71152), t106542, uint32_t(1)); }); }); truthy(t106543) ? t106543 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_746, NM(160), SITE(71153)), Value(400.0), 1)) {
(void)({ const Value t106544 = G.ASKED_746; invoke(t106544, NM(161), SITE(71154), nullptr, uint32_t(0)); });
}
(void)({ const Value t106545 = G.ASKED_746; ({ const Value t106546[] = {key7_49546, n3_49555}; invoke(t106545, NM(162), SITE(71155), t106546, uint32_t(2)); }); });
if (less(n3_49555, Value(4.0), 0)) {
return ({ const Value t106547[] = {c2_49545}; call(paint4_49548, undefined, t106547, uint32_t(1)); });
}
(void)({ const Value t106548 = G.ASKED_746; ({ const Value t106549[] = {key7_49546}; invoke(t106548, NM(476), SITE(71156), t106549, uint32_t(1)); }); });
(void)(p_49554 = ({ const Value t106550 = global(NM(31), SITE(71157)); ({ const Value t106551[] = {TX(310)}; invoke(t106550, NM(604), SITE(71158), t106551, uint32_t(1)); }); }));
(void)({ const double t106552 = w_49552; set(p_49554, NM(51), Value(t106552), SITE(71159)); t106552; });
(void)({ const double t106553 = h4_49553; set(p_49554, NM(344), Value(t106553), SITE(71160)); t106553; });
Value g_49556 = ({ const Value t106554 = p_49554; ({ const Value t106555[] = {TX(311)}; invoke(t106554, NM(605), SITE(71161), t106555, uint32_t(1)); }); });
(void)({ const Value t106556 = g_49556; ({ const Value t106557[] = {Value(z_49551), Value(0.0), Value(0.0), Value((-z_49551)), Value(((-num(element(box10_49547, 0.0))) * z_49551)), Value((num(element(box10_49547, 3.0)) * z_49551))}; invoke(t106556, NM(1020), SITE(71162), t106557, uint32_t(6)); }); });
(void)({ const Value t106559 = ({ const Value t106558 = TX(72); set(g_49556, NM(139), t106558, SITE(71163)); t106558; }); set(g_49556, NM(138), t106559, SITE(71164)); t106559; });
(void)({ const Value t106560[] = {g_49556}; call(paint4_49548, undefined, t106560, uint32_t(1)); });
(void)(G.area3_747 = (G.area3_747 + (w_49552 * h4_49553)));
for (Walk t106561(G.KEPT3_745); t106561.next();) { const Value t106562 = listOf(t106561.now()); Value k_49557 = element(t106562, 0.0); Value v_49558 = element(t106562, 1.0);
{
if (((G.area3_747 < 5000000.0) && less(get(G.KEPT3_745, NM(160), SITE(71165)), Value(90.0), 0))) {
break;
}
(void)({ const Value t106563 = G.KEPT3_745; ({ const Value t106564[] = {k_49557}; invoke(t106563, NM(476), SITE(71166), t106564, uint32_t(1)); }); });
(void)(G.area3_747 = ({ double t106566 = G.area3_747; (t106566 - ({ Value t106565 = get(v_49558, NM(51), SITE(71167)); (num(t106565) * num(get(v_49558, NM(344), SITE(71168)))); })); }));
}
}
}
} else {
(void)({ const Value t106567 = G.KEPT3_745; ({ const Value t106568[] = {key7_49546}; invoke(t106567, NM(476), SITE(71169), t106568, uint32_t(1)); }); });
}
(void)({ const Value t106569 = G.KEPT3_745; ({ const Value t106570[] = {key7_49546, p_49554}; invoke(t106569, NM(162), SITE(71170), t106570, uint32_t(2)); }); });
(void)({ const Value t106571 = c2_49545; invoke(t106571, NM(54), SITE(71171), nullptr, uint32_t(0)); });
(void)({ const Value t106572 = c2_49545; ({ const Value t106573[] = {Value(1.0), Value((-1.0))}; invoke(t106572, NM(137), SITE(71172), t106573, uint32_t(2)); }); });
(void)({ const Value t106574 = c2_49545; ({ const Value t106575[] = {p_49554, element(box10_49547, 0.0), Value((-num(element(box10_49547, 3.0)))), Value((w_49552 / z_49551)), Value((h4_49553 / z_49551))}; invoke(t106574, NM(164), SITE(71173), t106575, uint32_t(5)); }); });
(void)({ const Value t106576 = c2_49545; invoke(t106576, NM(61), SITE(71174), nullptr, uint32_t(0)); });
return undefined;
}
// curveTo 24645
Value w7513(const Call& c) { (void)c;     Value c2_49645 = c[0]; Value a2_49646 = c[1]; Value b_49647 = c[2]; Value d_49648 = c[3]; 
return ({ const Value t106688 = c2_49645; ({ Arr* t106689 = array(3); t106689->push(a2_49646); t106689->push(b_49647); spread(t106689, d_49648); const Value t106689r = invoke(t106688, NM(329), SITE(71221), t106689->a, uint32_t(t106689->n)); keep(t106689); t106689r; }); });
}
// grow 25224
Value w7519(const Call& c) { (void)c;     Value l_49683 = c[0]; Value k_49684 = c[1]; Value x_49685 = c[2]; Value y_49686 = c[3]; 
return ({ const Value t106743 = l_49683; ({ const Value t106744[] = {Value(function(w7520, "", 1, {x_49685, k_49684, y_49686}, 2))}; invoke(t106743, NM(41), SITE(71240), t106744, uint32_t(1)); }); });
}
// function 26405
Value w7564(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_49850 = c.fn->held_()[0]; const Value side7_49851 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(30), SITE(71455)), NM(71), SITE(71456)))) {
return Value(array());
}
double m3_49852 = ({ double t107043 = G.CELL5_834; (t107043 / G.STEP3_835); }); double N8_49853 = (m3_49852 + (2.0 * G.PAD_836));
Value v_49855 = ({ const Value t107044 = global(NM(136), SITE(71457)); ({ const Value t107045[] = {made(SHAPE(10), {Value(N8_49853)}), Value(function(w7566, "", 2, {side7_49851, n3_49850, Value(m3_49852), self}, 2))}; invoke(t107044, NM(80), SITE(71458), t107045, uint32_t(2)); }); });

(void)(v_49855 = ({ Value t107047 = ({ Value t107046 = v_49855; f7567(t107046, G.HOLE_837, true); }); f7567(t107047, G.HOLE_837, false); }));
(void)(v_49855 = ({ Value t107049 = ({ Value t107048 = v_49855; f7567(t107048, G.LONG2_838, false); }); f7567(t107049, G.LONG2_838, true); }));
Value cut3_49857 = ({ const Value t107050 = v_49855; ({ const Value t107051[] = {Value(function(w7569, "", 2, {side7_49851, n3_49850, Value(m3_49852), self}, 2))}; invoke(t107050, NM(41), SITE(71459), t107051, uint32_t(1)); }); });
return ({ const Value t107052 = cut3_49857; ({ const Value t107053[] = {Value(G.PAD_836), Value((N8_49853 - G.PAD_836))}; invoke(t107052, NM(197), SITE(71460), t107053, uint32_t(2)); }); });
}
// others 27745
Value w7687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(92), SITE(72427))) ? ({ const Value t108336 = get(self, NM(168), SITE(72425)); ({ const Value t108337[] = {Value(function(w7688, "", 1, {}, 2))}; invoke(t108336, NM(4), SITE(72426), t108337, uint32_t(1)); }); }) : Value(array()));
}
// come 27749
Value w7689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_50273 = ((equal(get(get(self, NM(92), SITE(72429)), NM(9), SITE(72430)), TX(18)) || less(({ const Value t108338 = self; invoke(t108338, NM(108), SITE(72431), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1098) : TX(6226)); Value land_50274 = get(get(get(self, NM(30), SITE(72432)), NM(63), SITE(72433)), NM(560), SITE(72434)); Value g_50275 = ({ const Value t108339 = self; ({ const Value t108340[] = {made(SHAPE(239), {lane3_50273, element(({ const Value t108341[] = {({ const Value t108350 = ({ const Value t108349 = ({ const Value t108348 = ({ const Value t108347 = ({ Value t108343; t108343 = ({ const Value t108344 = get(get(self, NM(30), SITE(72435)), NM(63), SITE(72436)); const Value t108345 = get(t108344, NM(865), SITE(72437)); if (t108345.none()) goto L108342; ({ const Value t108346[] = {get(self, NM(30), SITE(72438)), get(get(self, NM(92), SITE(72439)), NM(64), SITE(72440))}; call(t108345, t108344, t108346, uint32_t(2)); }); }); L108342: t108343; }); !truthy(t108347) ? t108347 : get(land_50274, NM(1671), SITE(72441)); }); truthy(t108348) ? t108348 : get(land_50274, NM(1382), SITE(72442)); }); truthy(t108349) ? t108349 : G.KINDS4_934; }); ({ const Value t108351[] = {Value(function(w7690, "", 1, {}, 2))}; invoke(t108350, NM(4), SITE(72443), t108351, uint32_t(1)); }); }), ({ const Value t108352 = self; invoke(t108352, NM(108), SITE(72444), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t108341, uint32_t(2)); }), 0.0)})}; invoke(t108339, NM(2652), SITE(72445), t108340, uint32_t(1)); }); });
if (truthy(g_50275)) {
(void)({ const bool t108354 = ({ const bool t108353 = true; set(g_50275, NM(479), Value(t108353), SITE(72446)); t108353; }); set(g_50275, NM(1254), Value(t108354), SITE(72447)); t108354; });
}
return g_50275;
}
// beside4 27774
Value w7700(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len_50290 = c.fn->held_()[0]; const Value l_50296 = c.fn->held_()[1];  Value x_50311 = c[0]; 
return ({ const Value t108452 = get(self, NM(168), SITE(72534)); ({ const Value t108453[] = {Value(function(w7701, "", 1, {x_50311, len_50290, l_50296}, 2))}; invoke(t108452, NM(8), SITE(72535), t108453, uint32_t(1)); }); });
}
// function 27786
Value w7706(const Call& c) { (void)c;   const Value i_50321 = c.fn->held_()[0];  Value g2_50332 = c[0]; 
return Value((equal(get(g2_50332, NM(498), SITE(72602)), TX(1098)) && (std::fabs(({ Value t108520 = get(g2_50332, NM(64), SITE(72603)); (num(t108520) - num(get(i_50321, NM(64), SITE(72604)))); })) < 60.0)));
}
// group2 29800
Value w7774(const Call& c) { (void)c;     Value S37_50593 = c[0]; Value who4_50594 = c[1]; Value n3_50595 = c[2]; Value t109582 = c[3]; if (t109582.undef()) t109582 = TX(35); Value from3_50596 = t109582; Value t109583 = c[4]; if (t109583.undef()) t109583 = Value(0.9); Value gap3_50597 = t109583; 
return ({ const Value t109584 = global(NM(136), SITE(73572)); ({ const Value t109585[] = {made(SHAPE(10), {n3_50595}), Value(function(w7775, "", 2, {S37_50593, who4_50594, from3_50596, gap3_50597}, 2))}; invoke(t109584, NM(80), SITE(73573), t109585, uint32_t(2)); }); });
}
// function 32746
static Sleeper g7816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50712 = c[0]; 
Value o_50713 = ({ const Value t110191 = S37_50712; ({ const Value t110192[] = {TX(674)}; invoke(t110191, NM(900), SITE(74024), t110192, uint32_t(1)); }); }); Value k_50714 = ({ const Value t110193[] = {S37_50712}; call(G.breed_989, undefined, t110193, uint32_t(1)); }); Value d_50715 = ({ const Value t110194 = S37_50712; ({ const Value t110195[] = {k_50714, o_50713}; invoke(t110194, NM(901), SITE(74025), t110195, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110196 = o_50713; ({ const Value t110197[] = {get(S37_50712, NM(0), SITE(74026)), get(S37_50712, NM(88), SITE(74027))}; invoke(t110196, NM(898), SITE(74028), t110197, uint32_t(2)); }); })});
(void)({ const bool t110198 = true; set(d_50715, NM(903), Value(t110198), SITE(74029)); t110198; });
(void)(co_await Each{({ const Value t110199 = o_50713; ({ const Value t110200[] = {TX(779), Value(2.2)}; invoke(t110199, NM(902), SITE(74030), t110200, uint32_t(2)); }); })});
(void)({ const bool t110201 = true; set(d_50715, NM(450), Value(t110201), SITE(74031)); t110201; });
(void)({ const bool t110202 = false; set(d_50715, NM(906), Value(t110202), SITE(74032)); t110202; });
double t_50716 = 90.0;
Value buy2_50717 = ({ const Value t110203 = S37_50712; ({ const Value t110204[] = {({ const Value t110205 = o_50713; ({ const Value t110206[] = {({ const Value t110207 = S37_50712; ({ const Value t110208[] = {Value(16.0), Value(40.0)}; invoke(t110207, NM(97), SITE(74033), t110208, uint32_t(2)); }); })}; invoke(t110205, NM(337), SITE(74034), t110206, uint32_t(1)); }); })}; invoke(t110203, NM(291), SITE(74035), t110204, uint32_t(1)); }); });
while (((t_50716 > 0.0) && !truthy(get(buy2_50717, NM(838), SITE(74036))))) {
{
Value s2_50718 = ({ const Value t110209 = S37_50712; ({ const Value t110210[] = {Value(2.0), Value(6.0)}; invoke(t110209, NM(97), SITE(74037), t110210, uint32_t(2)); }); });
(void)(t_50716 = (t_50716 - num(s2_50718)));
Value m3_50719 = ({ const Value t110211 = S37_50712; ({ const Value t110212[] = {TX(171), TX(6262), TX(2568), TX(4154), TX(2599), (truthy(({ const Value t110213 = S37_50712; ({ const Value t110214[] = {Value(0.3)}; invoke(t110213, NM(584), SITE(74038), t110214, uint32_t(1)); }); })) ? TX(6263) : TX(171))}; invoke(t110211, NM(899), SITE(74039), t110212, uint32_t(6)); }); });
(void)({ const bool t110215 = equal(m3_50719, TX(2568)); set(d_50715, NM(741), Value(t110215), SITE(74040)); t110215; });
(void)({ const double t110216 = (equal(m3_50719, TX(4154)) ? 1.0 : 0.0); set(d_50715, NM(738), Value(t110216), SITE(74041)); t110216; });
if (equal(m3_50719, TX(6262))) {
(void)({ const Value t110217[] = {S37_50712, d_50715}; call(G.bark_990, undefined, t110217, uint32_t(2)); });
}
if (equal(m3_50719, TX(2599))) {
(void)({ const Value t110218 = S37_50712; ({ const Value t110219[] = {TX(1136), Value((-24.0)), d_50715}; invoke(t110218, NM(882), SITE(74042), t110219, uint32_t(3)); }); });
}
if (equal(m3_50719, TX(6263))) {
(void)({ const Value t110220 = S37_50712; ({ const Value t110221[] = {TX(6263), Value((-18.0)), d_50715}; invoke(t110220, NM(882), SITE(74043), t110221, uint32_t(3)); }); });
}
if (truthy(({ const Value t110222 = S37_50712; ({ const Value t110223[] = {Value(0.4)}; invoke(t110222, NM(584), SITE(74044), t110223, uint32_t(1)); }); }))) {
(void)({ const double t110224 = (-num(get(d_50715, NM(96), SITE(74045)))); set(d_50715, NM(96), Value(t110224), SITE(74046)); t110224; });
}
(void)(co_await Each{({ const Value t110225 = S37_50712; ({ const Value t110226[] = {s2_50718}; invoke(t110225, NM(835), SITE(74047), t110226, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t110227 = S37_50712; ({ const Value t110228[] = {Value(function(w7817, "", 0, {buy2_50717}, 2)), Value(60.0)}; invoke(t110227, NM(915), SITE(74048), t110228, uint32_t(2)); }); })});
(void)({ const bool t110229 = false; set(d_50715, NM(741), Value(t110229), SITE(74049)); t110229; });
(void)({ const double t110230 = 0.0; set(d_50715, NM(738), Value(t110230), SITE(74050)); t110230; });
(void)({ const double t110231 = 14.0; set(d_50715, NM(731), Value(t110231), SITE(74051)); t110231; });
(void)({ const Value t110232[] = {S37_50712, d_50715, Value((-20.0))}; call(G.bark_990, undefined, t110232, uint32_t(3)); });
(void)({ const Value t110233 = S37_50712; ({ const Value t110234[] = {TX(6264), Value((-28.0)), d_50715, Value(1.2)}; invoke(t110233, NM(882), SITE(74052), t110234, uint32_t(4)); }); });
(void)({ const double t110235 = 1.0; set(o_50713, NM(127), Value(t110235), SITE(74053)); t110235; });
(void)(co_await Each{({ const Value t110236 = o_50713; ({ const Value t110237[] = {get(S37_50712, NM(0), SITE(74054)), get(S37_50712, NM(88), SITE(74055))}; invoke(t110236, NM(898), SITE(74056), t110237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110238 = o_50713; ({ const Value t110239[] = {TX(779), Value(2.0)}; invoke(t110238, NM(902), SITE(74057), t110239, uint32_t(2)); }); })});
(void)({ const bool t110241 = ({ const bool t110240 = false; set(d_50715, NM(903), Value(t110240), SITE(74058)); t110240; }); set(d_50715, NM(450), Value(t110241), SITE(74059)); t110241; });
(void)({ const bool t110242 = true; set(d_50715, NM(906), Value(t110242), SITE(74060)); t110242; });
(void)(co_await Each{({ const Value t110243 = o_50713; invoke(t110243, NM(904), SITE(74061), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33454
static Sleeper g7882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50899 = c[0]; 
Value a2_50900 = ({ const Value t111611 = S37_50899; ({ const Value t111612[] = {TX(674)}; invoke(t111611, NM(900), SITE(75026), t111612, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111613 = a2_50900; ({ const Value t111614[] = {get(S37_50899, NM(0), SITE(75027)), get(S37_50899, NM(88), SITE(75028))}; invoke(t111613, NM(898), SITE(75029), t111614, uint32_t(2)); }); })});
(void)({ const Value t111615 = S37_50899; ({ const Value t111616[] = {TX(941), Value((-22.0)), a2_50900}; invoke(t111615, NM(882), SITE(75030), t111616, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111617 = a2_50900; ({ const Value t111618[] = {TX(916), Value(1.4)}; invoke(t111617, NM(902), SITE(75031), t111618, uint32_t(2)); }); })});
{ double i_50901 = 0.0;
for (; (i_50901 < 4.0); (i_50901 = (i_50901 + 1.0))) {
{
(void)(co_await Each{({ const Value t111620 = a2_50900; ({ const Value t111621[] = {({ Value t111624 = get(S37_50899, NM(0), SITE(75032)); add(t111624, ({ const Value t111622 = S37_50899; ({ const Value t111623[] = {Value((-1.2)), Value(1.2)}; invoke(t111622, NM(97), SITE(75033), t111623, uint32_t(2)); }); })); }), get(S37_50899, NM(88), SITE(75034)), made(SHAPE(175), {Value(0.6)})}; invoke(t111620, NM(898), SITE(75035), t111621, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111625 = a2_50900; ({ const Value t111626[] = {TX(778), ({ const Value t111627 = S37_50899; ({ const Value t111628[] = {Value(1.0), Value(2.4)}; invoke(t111627, NM(97), SITE(75036), t111628, uint32_t(2)); }); })}; invoke(t111625, NM(902), SITE(75037), t111626, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t111629 = S37_50899; ({ const Value t111630[] = {Value(0.4)}; invoke(t111629, NM(584), SITE(75038), t111630, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111631 = a2_50900; ({ const Value t111632[] = {TX(1206), Value(3.0)}; invoke(t111631, NM(902), SITE(75039), t111632, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t111633 = a2_50900; ({ const Value t111634[] = {(truthy(({ const Value t111635 = S37_50899; ({ const Value t111636[] = {Value(0.6)}; invoke(t111635, NM(584), SITE(75040), t111636, uint32_t(1)); }); })) ? TX(806) : TX(782)), Value(2.0)}; invoke(t111633, NM(902), SITE(75041), t111634, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111637 = a2_50900; invoke(t111637, NM(904), SITE(75042), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table 35442
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value K_51639 = c[0]; Value a2_51640 = c[1]; Value x_51641 = c[2]; Value y_51642 = c[3]; Value m3_51643 = c[4]; Value t_51644 = c[5]; Value line8_51645 = c[6]; 
Value P14_51646 = ({ const Value t113688[] = {K_51639, a2_51640, x_51641, y_51642, m3_51643, line8_51645}; call(G.pen2_1045, undefined, t113688, uint32_t(6)); }); Value w_51647 = ({ const Value t113689[] = {({ const Value t113690 = get(a2_51640, NM(131), SITE(76778)); truthy(t113690) ? t113690 : TX(6333); })}; call(t_51644, undefined, t113689, uint32_t(1)); });
(void)({ const Value t113691 = P14_51646; ({ const Value t113692[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_51647}; invoke(t113691, NM(212), SITE(76779), t113692, uint32_t(5)); }); });
(void)({ const Value t113693 = P14_51646; ({ const Value t113694[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_51647, Value(0.07)}; invoke(t113693, NM(204), SITE(76780), t113694, uint32_t(3)); }); });
(void)({ const Value t113695 = P14_51646; ({ const Value t113696[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_51647, Value(0.07)}; invoke(t113695, NM(204), SITE(76781), t113696, uint32_t(3)); }); });
(void)({ const Value t113697 = P14_51646; ({ const Value t113698[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_51647}; invoke(t113697, NM(212), SITE(76782), t113698, uint32_t(5)); }); });
if (truthy(get(a2_51640, NM(943), SITE(76783)))) {
for (Walk t113699(({ const Value t113701 = listed({listed({Value((-0.5)), TX(6334), Value(0.07)}), listed({Value((-0.2)), TX(70), Value(0.14)}), listed({Value(0.05), TX(419), Value(0.09)}), listed({Value(0.3), TX(6335), Value(0.06)}), listed({Value(0.55), TX(6097), Value(0.18)})}); ({ const Value t113702[] = {Value(0.0), get(a2_51640, NM(943), SITE(76784))}; invoke(t113701, NM(197), SITE(76785), t113702, uint32_t(2)); }); })); t113699.next();) { const Value t113700 = listOf(t113699.now()); Value u_51648 = element(t113700, 0.0); Value q2_51649 = element(t113700, 1.0); Value h4_51650 = element(t113700, 2.0);
(void)({ const Value t113703 = P14_51646; ({ const Value t113704[] = {u_51648, Value(0.76), Value(0.14), h4_51650, ({ const Value t113705[] = {q2_51649}; call(t_51644, undefined, t113705, uint32_t(1)); })}; invoke(t113703, NM(212), SITE(76786), t113704, uint32_t(5)); }); });
}
}
return undefined;
}
// siren 35678
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value K_51954 = c[0]; Value a2_51955 = c[1]; Value x_51956 = c[2]; Value y_51957 = c[3]; Value m3_51958 = c[4]; 
Value P14_51959 = ({ const Value t114116[] = {K_51954, a2_51955, x_51956, y_51957, m3_51958}; call(G.pen2_1045, undefined, t114116, uint32_t(5)); }); bool b_51960 = (Jmod((num(get(K_51954, NM(105), SITE(76990))) * 3.0), 1.0) < 0.5);
for (Walk t114117(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_51960 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t114117.next();) { const Value t114118 = listOf(t114117.now()); Value d_51961 = element(t114118, 0.0); Value q2_51962 = element(t114118, 1.0);
{
(void)({ const Value t114119 = P14_51959; ({ const Value t114120[] = {d_51961, ({ const Value t114121 = get(a2_51955, NM(167), SITE(76991)); truthy(t114121) ? t114121 : Value(1.55); }), Value(0.5), ({ const Value t114122 = K_51954; ({ const Value t114123[] = {q2_51962, Value(((less(d_51961, Value(0.0), 1) == b_51960) ? 0.3 : 0.08))}; invoke(t114122, NM(198), SITE(76992), t114123, uint32_t(2)); }); }), Value(false)}; invoke(t114119, NM(215), SITE(76993), t114120, uint32_t(5)); }); });
(void)({ const Value t114124 = P14_51959; ({ const Value t114125[] = {d_51961, ({ const Value t114126 = get(a2_51955, NM(167), SITE(76994)); truthy(t114126) ? t114126 : Value(1.55); }), Value(0.09), ({ const Value t114127 = K_51954; ({ const Value t114128[] = {q2_51962, Value(((less(d_51961, Value(0.0), 1) == b_51960) ? 1.0 : 0.4))}; invoke(t114127, NM(198), SITE(76995), t114128, uint32_t(2)); }); }), Value(false)}; invoke(t114124, NM(215), SITE(76996), t114125, uint32_t(5)); }); });
}
}
return undefined;
}
// room 38106
Value w8214(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_52419 = 0.0;
for (Walk t115332(({ const Value t115333 = G.kept3_1100; invoke(t115333, NM(1277), SITE(77969), nullptr, uint32_t(0)); })); t115332.next();) { Value m3_52420 = t115332.now();
(void)(sum5_52419 = ({ double t115335 = sum5_52419; (t115335 + (truthy(m3_52420) ? (({ Value t115334 = get(get(m3_52420, NM(241), SITE(77970)), NM(51), SITE(77971)); (num(t115334) * num(get(get(m3_52420, NM(241), SITE(77972)), NM(344), SITE(77973)))); }) * 8.0) : 0.0)); }));
}
for (Walk t115336(G.kept3_1100); t115336.next();) { const Value t115337 = listOf(t115336.now()); Value k_52421 = element(t115337, 0.0); Value m3_52422 = element(t115337, 1.0);
{
if (({ double t115338 = sum5_52419; (t115338 <= G.ROOM2_1102); })) {
break;
}
if (truthy(({ const Value t115339 = m3_52422; !truthy(t115339) ? t115339 : Value(less(get(G.kept3_1100, NM(160), SITE(77974)), Value(1.0), 1)); }))) {
{
(void)(sum5_52419 = ({ double t115341 = sum5_52419; (t115341 - (({ Value t115340 = get(get(m3_52422, NM(241), SITE(77975)), NM(51), SITE(77976)); (num(t115340) * num(get(get(m3_52422, NM(241), SITE(77977)), NM(344), SITE(77978)))); }) * 8.0)); }));
(void)({ Value t115344 = get(m3_52422, NM(241), SITE(77981)); ({ const double t115343 = ({ const double t115342 = 0.0; set(get(m3_52422, NM(289), SITE(77979)), NM(51), Value(t115342), SITE(77980)); t115342; }); set(t115344, NM(51), Value(t115343), SITE(77982)); t115343; }); });
if (truthy(get(m3_52422, NM(1007), SITE(77983)))) {
(void)({ const double t115345 = 0.0; set(get(m3_52422, NM(1007), SITE(77984)), NM(51), Value(t115345), SITE(77985)); t115345; });
}
(void)({ const Value t115346 = G.kept3_1100; ({ const Value t115347[] = {k_52421}; invoke(t115346, NM(476), SITE(77986), t115347, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// first 38681
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value i_52573 = c[0]; 
return ({ const Value t115619 = element(G.FIRST_1122, i_52573); !t115619.none() ? t115619 : Value(0.0); });
}
// split2 38874
Value w8251(const Call& c) { (void)c;     Value t_52612 = c[0]; 
return ({ const Value t115717 = ({ const Value t115715 = ({ const Value t115713 = ({ const Value t115710 = Value(array()); ({ const Value t115711[] = {({ const Value t115712 = t_52612; truthy(t115712) ? t115712 : Value(array()); })}; invoke(t115710, NM(366), SITE(78150), t115711, uint32_t(1)); }); }); ({ const Value t115714[] = {Value(function(w8252, "", 1, {}, 2))}; invoke(t115713, NM(452), SITE(78151), t115714, uint32_t(1)); }); }); ({ const Value t115716[] = {Value(function(w8253, "", 1, {}, 2))}; invoke(t115715, NM(41), SITE(78152), t115716, uint32_t(1)); }); }); ({ const Value t115718[] = {global(NM(481), SITE(78153))}; invoke(t115717, NM(4), SITE(78154), t115718, uint32_t(1)); }); });
}
// function 41902
Value w8287(const Call& c) { (void)c;     Value a2_52735 = c[0]; 
return element(a2_52735, 1.0);
}
// can 43239
Value w8332(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1372;
}
// perlin 43767
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53229 = c[0]; Value seed2_53230 = c[1]; 
Value g_53231 = ({ const Value t116939[] = {Value(((num(P14_53229) * num(P14_53229)) * 2.0))}; construct(global(NM(490), SITE(78716)), t116939, uint32_t(1)); });
{ double i_53232 = 0.0;
for (; ({ double t116941 = i_53232; (t116941 < (num(P14_53229) * num(P14_53229))); }); (i_53232 = (i_53232 + 1.0))) {
{
double a2_53233 = ({ double t116943 = G.TAU22_1209; (t116943 * num(({ const Value t116942[] = {seed2_53230, P14_53229, Value(i_53232)}; call(G.hash_29, undefined, t116942, uint32_t(3)); }))); });
(void)({ const double t116944 = std::cos(a2_53233); put(g_53231, Value((i_53232 * 2.0)), Value(t116944)); t116944; });
(void)({ const double t116945 = std::sin(a2_53233); put(g_53231, Value(((i_53232 * 2.0) + 1.0)), Value(t116945)); t116945; });
}
} }
return Value(function(w8479, "", 2, {P14_53229, g_53231}, 2));
}
// function 48776
Value w8846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55825 = c.fn->held_()[0]; const Value f3_55826 = c.fn->held_()[1]; const Value d_55827 = c.fn->held_()[2]; const Value w_55828 = c.fn->held_()[3];  Value p2_55840 = c[0]; 
return ({ const Value t122889[] = {p2_55840, s2_55825, f3_55826, d_55827, w_55828}; call(G.head2_1386, undefined, t122889, uint32_t(5)); });
}
// pan 48827
Value w8857(const Call& c) { (void)c;     Value p_55868 = c[0]; Value t122977 = c[1]; if (t122977.undef()) t122977 = Value(object()); Value s2_55869 = t122977; 
(void)({ const Value t122978 = p_55868; ({ const Value t122979[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t122978, NM(289), SITE(83083), t122979, uint32_t(3)); }); });
(void)({ const Value t122980 = p_55868; ({ const Value t122981[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1611)}; invoke(t122980, NM(584), SITE(83084), t122981, uint32_t(2)); }); });
if (truthy(get(s2_55869, NM(2090), SITE(83085)))) {
(void)({ const Value t122982 = p_55868; ({ const Value t122983[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(6649), Value(0.0)}; invoke(t122982, NM(599), SITE(83086), t122983, uint32_t(6)); }); });
}
return undefined;
}
// function 49173
Value w8907(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_55998 = c.fn->held_()[0];  Value p2_56002 = c[0]; 
return ({ const Value t123248[] = {p2_56002, Value((num(h4_55998) * 0.085))}; call(G.spud_1409, undefined, t123248, uint32_t(2)); });
}
// alike 51753
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value l_56740 = c[0]; 
for (Walk t124654(({ const Value t124655 = l_56740; truthy(t124655) ? t124655 : Value(array()); })); t124654.next();) { Value s2_56741 = t124654.now();
for (Walk t124656(listed({s2_56741, get(s2_56741, NM(528), SITE(84166)), get(s2_56741, NM(312), SITE(84167))})); t124656.next();) { Value q2_56742 = t124656.now();
{
for (Walk t124657(({ const Value t124661 = ({ Value t124659; t124659 = ({ const Value t124660 = q2_56742; if (t124660.none()) goto L124658; get(t124660, NM(194), SITE(84168)); }); L124658: t124659; }); truthy(t124661) ? t124661 : Value(array()); })); t124657.next();) { Value p_56743 = t124657.now();
if (less(({ const Value t124662[] = {p_56743}; call(G.turning_1568, undefined, t124662, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t124663 = p_56743; invoke(t124663, NM(187), SITE(84169), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t124665; t124665 = ({ const Value t124666 = q2_56742; if (t124666.none()) goto L124664; get(t124666, NM(194), SITE(84170)); }); L124664: t124665; }))) {
{
Value all6_56744 = ({ const Value t124667[] = {({ Arr* t124668 = array(3); spread(t124668, get(q2_56742, NM(194), SITE(84171))); spread(t124668, ({ const Value t124669 = get(q2_56742, NM(596), SITE(84172)); truthy(t124669) ? t124669 : Value(array()); })); spread(t124668, (truthy(get(q2_56742, NM(195), SITE(84174))) ? listed({get(q2_56742, NM(195), SITE(84173))}) : Value(array()))); Value{t124668}; })}; construct(global(NM(433), SITE(84175)), t124667, uint32_t(1)); });
double lo_56745 = 9.0; double hi_56746 = (-9.0);
for (Walk t124670(all6_56744); t124670.next();) { Value p_56747 = t124670.now();
for (Walk t124671(p_56747); t124671.next();) { const Value t124672 = listOf(t124671.now()); Value y_56748 = element(t124672, 1.0);
{
(void)(lo_56745 = Jmin(lo_56745, num(y_56748)));
(void)(hi_56746 = Jmax(hi_56746, num(y_56748)));
}
}
}
if ((lo_56745 > 0.08)) {
for (Walk t124673(({ const Value t124674[] = {({ const Value t124676 = ({ Arr* t124675 = array(1); spread(t124675, all6_56744); Value{t124675}; }); invoke(t124676, NM(618), SITE(84176), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(84177)), t124674, uint32_t(1)); })); t124673.next();) { Value o_56749 = t124673.now();
(void)({ const double t124681 = ({ double t124680 = ({ double t124679 = ({ Value t124677 = element(o_56749, 1.0); (num(t124677) - lo_56745); }); (t124679 / ({ double t124678 = hi_56746; (t124678 - lo_56745); })); }); (t124680 * hi_56746); }); put(o_56749, Value(1.0), Value(t124681)); t124681; });
}
}
}
}
}
}
}
return l_56740;
}
// function 56589
Value w9121(const Call& c) { (void)c;   const Value a2_57245 = c.fn->held_()[0]; const double flat9_57248 = num(c.fn->held_()[1]);  Value q2_57258 = c[0]; 
return Value((({ Value t126073 = element(q2_57258, 0.0); less(t126073, add(a2_57245, Value((flat9_57248 * 0.4))), 1); }) && less(element(q2_57258, 1.0), Value((-15.0)), 1)));
}
// mat5 56842
Value f9140(Value q2_57400, Value a2_57401, Value css11_57395, Value mixc14_57396, Value K_57393, Value z_57394, Value L2_57397, double dark4_57398) { if (missing(a2_57401)) a2_57401 = Value(1.0); 
return ({ const Value t126460[] = {({ const Value t126461[] = {({ const Value t126462 = K_57393; ({ const Value t126463[] = {z_57394, ({ const Value t126464 = L2_57397; ({ const Value t126465[] = {q2_57400}; invoke(t126464, NM(237), SITE(85235), t126465, uint32_t(1)); }); })}; invoke(t126462, NM(256), SITE(85236), t126463, uint32_t(2)); }); }), get(L2_57397, NM(63), SITE(85237)), Value(dark4_57398)}; call(mixc14_57396, undefined, t126461, uint32_t(3)); }), a2_57401}; call(css11_57395, undefined, t126460, uint32_t(2)); });
}
Value w9140(const Call& c) { (void)c; const Value css11_57395 = c.fn->held_()[0]; const Value mixc14_57396 = c.fn->held_()[1]; const Value K_57393 = c.fn->held_()[2]; const Value z_57394 = c.fn->held_()[3]; const Value L2_57397 = c.fn->held_()[4]; const double dark4_57398 = num(c.fn->held_()[5]); return Value(f9140(c[0], c[1], css11_57395, mixc14_57396, K_57393, z_57394, L2_57397, dark4_57398)); }
// function 58713
Value w9349(const Call& c) { (void)c;   const Value k_58267 = c.fn->held_()[0]; const Value dx_58265 = c.fn->held_()[1]; const Value n3_58269 = c.fn->held_()[2];  Value v_58270 = c[0]; Value i_58271 = c[1]; 
if (((equal(k_58267, TX(1875)) || (equal(k_58267, TX(6226)) && (Jmod(num(i_58271), 7.0) == 5.0))) || (((equal(k_58267, TX(1625)) || equal(k_58267, TX(1878))) || equal(k_58267, TX(1507))) && !truthy(double(i32(num(i_58271)) & i32(1.0)))))) {
(void)({ const double t128375 = num(({ const Value t128373 = add(v_58270, dx_58265); ({ const Value t128374[] = {Value(3.0)}; invoke(t128373, NM(157), SITE(86436), t128374, uint32_t(1)); }); })); put(n3_58269, i_58271, Value(t128375)); t128375; });
}
return undefined;
}
// trailerRibs 58969
Value w9394(const Call& c) { (void)c;     Value a2_58459 = c[0]; Value b_58460 = c[1]; Value n3_58461 = c[2]; Value y02_58462 = c[3]; Value y12_58463 = c[4]; 
return ({ const Value t128659 = ({ const Value t128657 = global(NM(136), SITE(86564)); ({ const Value t128658[] = {made(SHAPE(10), {n3_58461}), Value(function(w9395, "", 2, {a2_58459, b_58460, n3_58461, y02_58462, y12_58463}, 2))}; invoke(t128657, NM(80), SITE(86565), t128658, uint32_t(2)); }); }); ({ const Value t128660[] = {TX(26)}; invoke(t128659, NM(42), SITE(86566), t128660, uint32_t(1)); }); });
}
// function 60240
Value w9493(const Call& c) { (void)c;     const Value t130763 = listOf(c[0]); Value a2_59087 = element(t130763, 0.0); Value b_59088 = element(t130763, 1.0); 
return listed({add(a2_59087, Value((num(b_59088) * 0.2))), b_59088});
}
// dusk2 61385
Value w9588(const Call& c) { (void)c;     Value e_59473 = c[0]; 
return Value(less(get(e_59473, NM(189), SITE(88306)), Value(0.45), 1));
}
// day6 62352
Value w9640(const Call& c) { (void)c;     Value K_59606 = c[0]; 
return Value((less(get(get(K_59606, NM(154), SITE(88379)), NM(328), SITE(88380)), Value((-3.0)), 1) && less(get(get(K_59606, NM(102), SITE(88381)), NM(83), SITE(88382)), Value(0.3), 0)));
}
// function 62404
Value w9649(const Call& c) { (void)c;     Value p_59668 = c[0]; 
return element(p_59668, 0.0);
}
// R3 62442
Value w9654(const Call& c) { (void)c;   const Value a2_59695 = c.fn->held_()[0]; const Value up6_59698 = c.fn->held_()[1]; const Value k_59697 = c.fn->held_()[2]; const Value b_59696 = c.fn->held_()[3];  Value x_59701 = c[0]; Value y_59702 = c[1]; 
return listed({add(a2_59695, Value((({ double t131743 = (num(x_59701) * std::cos(num(up6_59698))); (t131743 - (num(y_59702) * std::sin(num(up6_59698)))); }) * num(k_59697)))), add(b_59696, Value((({ double t131744 = (num(x_59701) * std::sin(num(up6_59698))); (t131744 + (num(y_59702) * std::cos(num(up6_59698)))); }) * num(k_59697))))});
}
// ironflower 62503
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value K_59744 = c[0]; Value i_59745 = c[1]; Value T4_59746 = c[2]; 
Value P14_59747 = ({ const Value t131853[] = {K_59744, T4_59746}; call(G.kit3_1879, undefined, t131853, uint32_t(2)); }); bool k_59748 = less(({ const Value t131854 = T4_59746; ({ const Value t131855[] = {Value(1.0)}; invoke(t131854, NM(108), SITE(88554), t131855, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t131856 = P14_59747; ({ const Value t131857[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t131856, NM(212), SITE(88555), t131857, uint32_t(5)); }); });
(void)({ const Value t131858 = P14_59747; ({ const Value t131859[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t131858, NM(211), SITE(88556), t131859, uint32_t(2)); }); });
if (k_59748) {
{ double e_59749 = 0.0;
for (; (e_59749 < 7.0); (e_59749 = (e_59749 + 1.0))) {
{
double a2_59750 = ((M_PI * (e_59749 + 0.5)) / 7.0); double u_59751 = std::cos(a2_59750); double v_59752 = std::sin(a2_59750); Value q2_59753 = ({ Value t131861 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t131861, Jmod(e_59749, 3.0)); });
(void)({ const Value t131862 = P14_59747; ({ const Value t131863[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_59751 * 3.4) - (v_59752 * 1.3))), Value(((13.0 + (v_59752 * 3.4)) + (u_59751 * 1.3)))}), listed({Value((u_59751 * 8.0)), Value((13.0 + (v_59752 * 7.4)))}), listed({Value(((u_59751 * 3.4) + (v_59752 * 1.3))), Value(((13.0 + (v_59752 * 3.4)) - (u_59751 * 1.3)))})}), q2_59753}; invoke(t131862, NM(211), SITE(88557), t131863, uint32_t(2)); }); });
}
} }
} else {
for (Walk t131864(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t131864.next();) { const Value t131865 = listOf(t131864.now()); Value a2_59754 = element(t131865, 0.0); Value b_59755 = element(t131865, 1.0); Value h4_59756 = element(t131865, 2.0); Value q2_59757 = element(t131865, 3.0);
{
(void)({ const Value t131866 = P14_59747; ({ const Value t131867[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_59754, b_59755})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_59747, NM(200), SITE(88558))))))}; invoke(t131866, NM(213), SITE(88559), t131867, uint32_t(3)); }); });
(void)({ const Value t131868 = P14_59747; ({ const Value t131869[] = {a2_59754, b_59755, h4_59756, q2_59757}; invoke(t131868, NM(215), SITE(88560), t131869, uint32_t(4)); }); });
(void)({ const Value t131870 = P14_59747; ({ const Value t131871[] = {listed({listed({a2_59754, Value((num(b_59755) - (num(h4_59756) * 0.96)))}), listed({add(a2_59754, Value((num(h4_59756) * 0.9))), Value((num(b_59755) - (num(h4_59756) * 0.3)))}), listed({add(a2_59754, Value((num(h4_59756) * 0.7))), add(b_59755, Value((num(h4_59756) * 0.6)))}), listed({add(a2_59754, Value((num(h4_59756) * 0.2))), add(b_59755, Value((num(h4_59756) * 0.2)))})}), Value(0.16)}; invoke(t131870, NM(218), SITE(88561), t131871, uint32_t(2)); }); });
}
}
}
(void)({ const Value t131872[] = {K_59744, i_59745, Value((num(get(i_59745, NM(88), SITE(88562))) - 1.0)), listed({listed({Value((-15.0)), TX(2040), ({ Value t131873 = G.PAINT_1889; element(t131873, Jmod(num(get(i_59745, NM(86), SITE(88563))), 7.0)); })})})}; call(G.cars2_1886, undefined, t131872, uint32_t(4)); });
(void)({ const Value t131874[] = {K_59744, i_59745, Value((num(get(i_59745, NM(88), SITE(88564))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(204), {TX(614), Value(1.0)})}), listed({Value(5.0), made(SHAPE(3), {TX(949), Value((-1.0))})})})}; call(G.people3_1885, undefined, t131874, uint32_t(4)); });
return undefined;
}
// logcabins 63144
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value K_60119 = c[0]; Value i_60120 = c[1]; Value T4_60121 = c[2]; 
Value P14_60122 = ({ const Value t132968[] = {K_60119, T4_60121, made(SHAPE(177), {Value((less(({ const Value t132969 = T4_60121; ({ const Value t132970[] = {Value(1.0)}; invoke(t132969, NM(108), SITE(89239), t132970, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132968, uint32_t(3)); }); Value log_60123 = ({ Value t132971 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t132971, double(i32(num(get(i_60120, NM(86), SITE(89240)))) & i32(1.0))); });
for (Walk t132972(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t132972.next();) { const Value t132973 = listOf(t132972.now()); Value a2_60124 = element(t132973, 0.0); Value b_60125 = element(t132973, 1.0); Value w_60126 = element(t132973, 2.0);
{
(void)({ const Value t132974 = P14_60122; ({ const Value t132975[] = {a2_60124, b_60125, w_60126, Value(3.0), Value((num(w_60126) * 0.42)), log_60123, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t132974, NM(221), SITE(89241), t132975, uint32_t(8)); }); });
if (less(get(P14_60122, NM(200), SITE(89242)), Value(1.8), 1)) {
(void)({ const Value t132976 = P14_60122; ({ const Value t132977[] = {({ const Value t132978 = global(NM(136), SITE(89243)); ({ const Value t132979[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9718, "", 2, {a2_60124, b_60125, w_60126}, 2))}; invoke(t132978, NM(80), SITE(89244), t132979, uint32_t(2)); }); }), ({ const Value t132980 = log_60123; ({ const Value t132981[] = {Value(function(w9719, "", 1, {}, 2))}; invoke(t132980, NM(41), SITE(89245), t132981, uint32_t(1)); }); }), Value(0.8)}; invoke(t132976, NM(213), SITE(89246), t132977, uint32_t(3)); }); });
}
(void)({ const Value t132982 = P14_60122; ({ const Value t132983[] = {add(a2_60124, Value(1.2)), add(b_60125, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_60126) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_60120, NM(86), SITE(89247)), a2_60124), made(SHAPE(27), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t132982, NM(222), SITE(89248), t132983, uint32_t(10)); }); });
(void)({ const Value t132984 = P14_60122; ({ const Value t132985[] = {Value((num(add(a2_60124, Value((num(w_60126) / 2.0)))) - 0.6)), b_60125, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t132984, NM(212), SITE(89249), t132985, uint32_t(5)); }); });
(void)({ const Value t132986 = P14_60122; ({ const Value t132987[] = {add(a2_60124, Value((num(w_60126) * 0.74))), ({ Value t132988 = add(b_60125, Value(3.0)); add(t132988, Value((num(w_60126) * 0.14))); }), Value(1.1), Value((num(w_60126) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t132986, NM(212), SITE(89250), t132987, uint32_t(5)); }); });
if (less(get(get(K_60119, NM(102), SITE(89251)), NM(84), SITE(89252)), Value(10.0), 0)) {
(void)({ const Value t132989 = P14_60122; ({ const Value t132990[] = {add(add(a2_60124, Value((num(w_60126) * 0.74))), Value(0.5)), ({ Value t132991 = add(b_60125, Value(3.4)); add(t132991, Value((num(w_60126) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t132989, NM(228), SITE(89253), t132990, uint32_t(7)); }); });
}
}
}
(void)({ const Value t132992 = P14_60122; ({ const Value t132993[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t132992, NM(212), SITE(89254), t132993, uint32_t(5)); }); });
for (Walk t132994(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t132994.next();) { const Value t132995 = listOf(t132994.now()); Value a2_60130 = element(t132995, 0.0); Value h4_60131 = element(t132995, 1.0);
(void)({ const Value t132996 = P14_60122; ({ const Value t132997[] = {a2_60130, Value(0.0), h4_60131, TX(92), Value(double(i32(num(a2_60130)) & i32(7.0)))}; invoke(t132996, NM(229), SITE(89255), t132997, uint32_t(5)); }); });
}
(void)({ const Value t132998[] = {K_60119, i_60120, Value((num(get(i_60120, NM(88), SITE(89256))) - 1.0)), listed({listed({Value((-9.0)), TX(1274), ({ Value t132999 = G.PAINT_1889; element(t132999, Jmod(num(get(i_60120, NM(86), SITE(89257))), 7.0)); })})})}; call(G.cars2_1886, undefined, t132998, uint32_t(4)); });
(void)({ const Value t133000[] = {K_60119, i_60120, Value((num(get(i_60120, NM(88), SITE(89258))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(3), {TX(615), Value(1.0)})})})}; call(G.people3_1885, undefined, t133000, uint32_t(4)); });
return undefined;
}
// skihill 63240
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K_60168 = c[0]; Value i_60169 = c[1]; Value T4_60170 = c[2]; 
Value P14_60171 = ({ const Value t133148[] = {K_60168, T4_60170, made(SHAPE(1195), {({ const Value t133149 = K_60168; ({ const Value t133150[] = {Value(0.55), get(T4_60170, NM(200), SITE(89358))}; invoke(t133149, NM(356), SITE(89359), t133150, uint32_t(2)); }); }), Value((less(({ const Value t133151 = T4_60170; ({ const Value t133152[] = {Value(1.0)}; invoke(t133151, NM(108), SITE(89360), t133152, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133148, uint32_t(3)); }); Value run__60172 = (less(get(K_60168, NM(307), SITE(89367)), Value(0.3), 1) ? ({ const Value t133153 = K_60168; ({ const Value t133154[] = {({ const Value t133155 = K_60168; ({ const Value t133156[] = {get(get(K_60168, NM(154), SITE(89361)), NM(63), SITE(89362)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_60168, NM(154), SITE(89363)), NM(231), SITE(89364))))))}; invoke(t133155, NM(199), SITE(89365), t133156, uint32_t(3)); }); })}; invoke(t133153, NM(198), SITE(89366), t133154, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_60173 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_60174 = 0.0;
for (; (e_60174 <= 26.0); (e_60174 = (e_60174 + 1.0))) {
{
double a2_60175 = ((-300.0) + (e_60174 * 24.0));
(void)({ const Value t133158 = l_60173; ({ const Value t133159[] = {listed({Value(a2_60175), Value((((((116.0 * std::exp((-Jpow(((a2_60175 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_60175 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_60175 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t133160[] = {get(i_60169, NM(86), SITE(89368)), Value(e_60174)}; call(G.hash_29, undefined, t133160, uint32_t(2)); })))))})}; invoke(t133158, NM(5), SITE(89369), t133159, uint32_t(1)); }); });
}
} }
(void)({ const Value t133161 = l_60173; ({ const Value t133162[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t133161, NM(5), SITE(89370), t133162, uint32_t(1)); }); });
(void)({ const Value t133163 = P14_60171; ({ const Value t133164[] = {l_60173, ({ const Value t133165 = K_60168; ({ const Value t133166[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t133165, NM(253), SITE(89371), t133166, uint32_t(2)); }); })}; invoke(t133163, NM(211), SITE(89372), t133164, uint32_t(2)); }); });
(void)({ const Value t133167 = P14_60171; ({ const Value t133168[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__60172, Value(false)}; invoke(t133167, NM(211), SITE(89373), t133168, uint32_t(3)); }); });
(void)({ const Value t133169 = P14_60171; ({ const Value t133170[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__60172, Value(false)}; invoke(t133169, NM(211), SITE(89374), t133170, uint32_t(3)); }); });
{ double e_60176 = 0.0;
for (; (e_60176 < 20.0); (e_60176 = (e_60176 + 1.0))) {
{
double a2_60177 = ((-88.0) + (e_60176 * 10.4));
(void)({ const Value t133172 = P14_60171; ({ const Value t133173[] = {Value(a2_60177), Value((4.0 + (14.0 * num(({ const Value t133174[] = {get(i_60169, NM(86), SITE(89375)), Value(e_60176), Value(2.0)}; call(G.hash_29, undefined, t133174, uint32_t(3)); }))))), Value(13.0), TX(92), Value(e_60176)}; invoke(t133172, NM(229), SITE(89376), t133173, uint32_t(5)); }); });
}
} }
(void)({ const Value t133175 = P14_60171; ({ const Value t133176[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_60171, NM(205), SITE(89377)), Value(0.7)}; invoke(t133175, NM(213), SITE(89378), t133176, uint32_t(3)); }); });
{ double e_60178 = 0.0;
for (; (e_60178 < 5.0); (e_60178 = (e_60178 + 1.0))) {
(void)({ const Value t133178 = P14_60171; ({ const Value t133179[] = {listed({listed({listed({Value((14.6 + (e_60178 * 1.7))), Value((2.0 + (e_60178 * 22.0)))}), listed({Value((14.6 + (e_60178 * 1.7))), Value((9.0 + (e_60178 * 22.0)))})})}), get(P14_60171, NM(205), SITE(89379)), Value(1.1)}; invoke(t133178, NM(213), SITE(89380), t133179, uint32_t(3)); }); });
} }
{ double e_60179 = 0.0;
for (; (e_60179 < 9.0); (e_60179 = (e_60179 + 1.0))) {
{
double u_60180 = Jmod(({ double t133181 = (num(get(K_60168, NM(105), SITE(89381))) * 0.014); (t133181 + (e_60179 / 9.0)); }), 1.0);
(void)({ const Value t133182 = P14_60171; ({ const Value t133183[] = {Value((14.0 + (8.0 * u_60180))), Value(((-1.0) + (104.0 * u_60180))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t133182, NM(212), SITE(89382), t133183, uint32_t(6)); }); });
}
} }
(void)({ const Value t133184 = P14_60171; ({ const Value t133185[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t133184, NM(133), SITE(89383), t133185, uint32_t(8)); }); });
(void)({ const Value t133186 = P14_60171; ({ const Value t133187[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_60169, NM(86), SITE(89384))}; invoke(t133186, NM(222), SITE(89385), t133187, uint32_t(9)); }); });
if (less(get(K_60168, NM(307), SITE(89386)), Value(0.4), 1)) {
{ double e_60181 = 0.0;
for (; (e_60181 < 5.0); (e_60181 = (e_60181 + 1.0))) {
(void)({ const Value t133189 = P14_60171; ({ const Value t133190[] = {Value((18.0 - (e_60181 * 8.0))), Value((90.0 - (e_60181 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t133189, NM(225), SITE(89387), t133190, uint32_t(6)); }); });
} }
}
return undefined;
}
// stonepier 63307
Value w9732(const Call& c) { Globals& G = *now_; (void)c;     Value K_60210 = c[0]; Value i_60211 = c[1]; Value T4_60212 = c[2]; 
Value o_60213 = ({ const Value t133254[] = {K_60210, i_60211, T4_60212, Value(0.0), Value(1.0)}; call(G.afloat2_1610, undefined, t133254, uint32_t(5)); });
if (!truthy(o_60213)) {
return undefined;
}
Value P14_60214 = ({ const Value t133255[] = {K_60210, get(o_60213, NM(809), SITE(89428))}; call(G.kit3_1879, undefined, t133255, uint32_t(2)); });
(void)({ const Value t133256 = P14_60214; ({ const Value t133257[] = {({ const Value t133258 = global(NM(136), SITE(89429)); ({ const Value t133259[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9733, "", 2, {}, 2))}; invoke(t133258, NM(80), SITE(89430), t133259, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t133256, NM(213), SITE(89431), t133257, uint32_t(3)); }); });
(void)({ const Value t133260 = P14_60214; ({ const Value t133261[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t133260, NM(212), SITE(89432), t133261, uint32_t(5)); }); });
(void)({ const Value t133262 = P14_60214; ({ const Value t133263[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t133262, NM(212), SITE(89433), t133263, uint32_t(5)); }); });
(void)({ const Value t133264 = P14_60214; ({ const Value t133265[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t133266 = P14_60214; ({ const Value t133267[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t133266, NM(217), SITE(89434), t133267, uint32_t(1)); }); })}; invoke(t133264, NM(211), SITE(89435), t133265, uint32_t(2)); }); });
for (Walk t133268(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t133268.next();) { const Value t133269 = listOf(t133268.now()); Value a2_60217 = element(t133269, 0.0); Value q2_60218 = element(t133269, 1.0);
{
double b_60219 = (0.08 * std::sin(num(add(get(K_60210, NM(105), SITE(89436)), a2_60217))));
(void)({ const Value t133270 = P14_60214; ({ const Value t133271[] = {listed({listed({Value((num(a2_60217) - 2.6)), Value(b_60219)}), listed({Value((num(a2_60217) - 2.8)), Value((0.9 + b_60219))}), listed({add(a2_60217, Value(2.0)), Value((0.9 + b_60219))}), listed({add(a2_60217, Value(3.2)), Value((1.0 + b_60219))}), listed({add(a2_60217, Value(2.4)), Value(b_60219)})}), q2_60218}; invoke(t133270, NM(211), SITE(89437), t133271, uint32_t(2)); }); });
(void)({ const Value t133272 = P14_60214; ({ const Value t133273[] = {listed({listed({Value((num(a2_60217) - 0.2)), Value((0.9 + b_60219))}), listed({a2_60217, Value((1.6 + b_60219))}), listed({add(a2_60217, Value(0.8)), Value((0.9 + b_60219))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t133272, NM(211), SITE(89438), t133273, uint32_t(2)); }); });
(void)({ const Value t133274[] = {K_60210, P14_60214, Value((num(a2_60217) - 2.6)), add(a2_60217, Value(2.6)), Value(0.6)}; call(G.mirror_286, undefined, t133274, uint32_t(5)); });
}
}
if (truthy(({ const Value t133275[] = {K_60210}; call(G.day6_1880, undefined, t133275, uint32_t(1)); }))) {
{
(void)({ const Value t133276 = P14_60214; ({ const Value t133277[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t133276, NM(212), SITE(89439), t133277, uint32_t(5)); }); });
(void)({ const Value t133278[] = {K_60210, get(i_60211, NM(88), SITE(89440)), ({ const Value t133279 = P14_60214; ({ const Value t133280[] = {Value((-7.0))}; invoke(t133279, NM(90), SITE(89441), t133280, uint32_t(1)); }); }), ({ const Value t133281 = P14_60214; ({ const Value t133282[] = {Value(1.4)}; invoke(t133281, NM(207), SITE(89442), t133282, uint32_t(1)); }); }), get(i_60211, NM(86), SITE(89443)), made(SHAPE(3), {TX(856), Value((-1.0))})}; call(G.manAt_1906, undefined, t133278, uint32_t(6)); });
}
}
(void)({ const double t133283 = 1.0; set(get(K_60210, NM(110), SITE(89444)), NM(163), Value(t133283), SITE(89445)); t133283; });
return undefined;
}
// function 63384
Value w9739(const Call& c) { (void)c;   const double a2_60261 = num(c.fn->held_()[0]);  Value __60265 = c[0]; Value k_60266 = c[1]; 
return listed({listed({Value(((a2_60261 + 10.0) + (num(k_60266) * 6.0))), Value(0.0)}), listed({Value(((a2_60261 + 10.0) + (num(k_60266) * 6.0))), Value(10.0)})});
}
// openpit 63480
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value K_60311 = c[0]; Value i_60312 = c[1]; Value T4_60313 = c[2]; 
Value P14_60314 = ({ const Value t133546[] = {K_60311, T4_60313, made(SHAPE(1195), {({ const Value t133547 = K_60311; ({ const Value t133548[] = {Value(0.3), get(T4_60313, NM(200), SITE(89590))}; invoke(t133547, NM(356), SITE(89591), t133548, uint32_t(2)); }); }), Value((less(({ const Value t133549 = T4_60313; ({ const Value t133550[] = {Value(1.0)}; invoke(t133549, NM(108), SITE(89592), t133550, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133546, uint32_t(3)); }); Value s2_60315 = get(i_60312, NM(86), SITE(89593)); double w_60316 = 520.0; double n3_60317 = 9.0; Value l_60318 = listed({listed({Value(((-w_60316) * 1.3)), Value((-190.0))})});
{ double e_60322 = 0.0;
for (; (e_60322 <= 22.0); (e_60322 = (e_60322 + 1.0))) {
{
double u_60323 = (e_60322 / 22.0);
(void)({ const Value t133552 = l_60318; ({ const Value t133553[] = {listed({Value(((-w_60316) + ((2.0 * w_60316) * u_60323))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_60323)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t133554[] = {s2_60315, Value(e_60322)}; call(G.hash_29, undefined, t133554, uint32_t(2)); }))))))})}; invoke(t133552, NM(5), SITE(89594), t133553, uint32_t(1)); }); });
}
} }
(void)({ const Value t133555 = l_60318; ({ const Value t133556[] = {listed({Value((w_60316 * 1.3)), Value((-190.0))})}; invoke(t133555, NM(5), SITE(89595), t133556, uint32_t(1)); }); });
(void)({ const Value t133557 = P14_60314; ({ const Value t133558[] = {l_60318, ({ const Value t133559 = K_60311; ({ const Value t133560[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t133559, NM(253), SITE(89596), t133560, uint32_t(2)); }); })}; invoke(t133557, NM(211), SITE(89597), t133558, uint32_t(2)); }); });
(void)({ const Value t133561 = get(K_60311, NM(110), SITE(89598)); invoke(t133561, NM(54), SITE(89599), nullptr, uint32_t(0)); });
(void)({ const Value t133562 = P14_60314; ({ const Value t133563[] = {l_60318}; invoke(t133562, NM(210), SITE(89600), t133563, uint32_t(1)); }); });
(void)({ const Value t133564 = get(K_60311, NM(110), SITE(89601)); invoke(t133564, NM(262), SITE(89602), nullptr, uint32_t(0)); });
Value cut3_60319 = Value(array()); Value C4_60320 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_60324 = box(Value(0.0));
for (bool t133565 = false;; t133565 = true) { if (t133565) { e_60324 = box(e_60324->v); (e_60324->v = Value((num(e_60324->v) + 1.0)));
 } if (!less(e_60324->v, Value(n3_60317), 0)) break;
{
double u0_60325 = (num(e_60324->v) / n3_60317); double u1_60326 = (num(add(e_60324->v, Value(1.0))) / n3_60317);
(void)({ const Value t133566 = cut3_60319; ({ const Value t133567[] = {listed({Value(u0_60325), Value(u1_60326)})}; invoke(t133566, NM(5), SITE(89603), t133567, uint32_t(1)); }); });
double a2_60329 = f9748(u0_60325); double b_60330 = f9748(u1_60326);
(void)({ const Value t133568 = P14_60314; ({ const Value t133569[] = {listed({listed({Value(((-b_60330) + f9750(1.0, s2_60315, e_60324))), Value(f9749(u1_60326))}), listed({Value(((-b_60330) * 0.5)), Value(({ double t133570 = (f9749(u1_60326) + 7.0); (t133570 + f9750(2.0, s2_60315, e_60324)); }))}), listed({Value(0.0), Value((f9749(u1_60326) + 10.0))}), listed({Value((b_60330 * 0.5)), Value(({ double t133571 = (f9749(u1_60326) + 6.0); (t133571 + f9750(3.0, s2_60315, e_60324)); }))}), listed({Value((b_60330 + f9750(4.0, s2_60315, e_60324))), Value(f9749(u1_60326))}), listed({Value(a2_60329), Value(f9749(u0_60325))}), listed({Value((a2_60329 * 0.5)), Value((f9749(u0_60325) + 6.0))}), listed({Value(0.0), Value((f9749(u0_60325) + 9.0))}), listed({Value(((-a2_60329) * 0.5)), Value((f9749(u0_60325) + 6.0))}), listed({Value((-a2_60329)), Value(f9749(u0_60325))})}), ({ const Value t133572 = K_60311; ({ const Value t133573[] = {({ const Value t133574 = element(C4_60320, e_60324->v); ({ const Value t133575[] = {Value(function(w9751, "", 1, {Value(reinterpret_cast<uint64_t>(e_60324), 0)}, 2))}; invoke(t133574, NM(41), SITE(89604), t133575, uint32_t(1)); }); }), Value(0.7)}; invoke(t133572, NM(253), SITE(89605), t133573, uint32_t(2)); }); }), Value(false)}; invoke(t133568, NM(211), SITE(89606), t133569, uint32_t(3)); }); });
(void)({ const Value t133576 = P14_60314; ({ const Value t133577[] = {listed({listed({listed({Value((-b_60330)), Value(f9749(u1_60326))}), listed({Value(((-b_60330) * 0.5)), Value((f9749(u1_60326) + 7.0))}), listed({Value(0.0), Value((f9749(u1_60326) + 10.0))}), listed({Value((b_60330 * 0.5)), Value((f9749(u1_60326) + 6.0))}), listed({Value(b_60330), Value(f9749(u1_60326))})})}), ({ const Value t133578 = K_60311; ({ const Value t133579[] = {({ const Value t133580 = get(K_60311, NM(154), SITE(89607)); ({ const Value t133581[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t133580, NM(237), SITE(89608), t133581, uint32_t(1)); }); }), Value(0.5)}; invoke(t133578, NM(198), SITE(89609), t133579, uint32_t(2)); }); }), Value(0.8)}; invoke(t133576, NM(213), SITE(89610), t133577, uint32_t(3)); }); });
}
} }
(void)({ const Value t133582 = P14_60314; ({ const Value t133583[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t133582, NM(218), SITE(89611), t133583, uint32_t(2)); }); });
(void)({ const Value t133584 = get(K_60311, NM(110), SITE(89612)); invoke(t133584, NM(61), SITE(89613), nullptr, uint32_t(0)); });
(void)({ cut3_60319; undefined; });
double t_60321 = (num(get(K_60311, NM(105), SITE(89614))) * 3.0);
{ double e_60336 = 0.0;
for (; (e_60336 < 5.0); (e_60336 = (e_60336 + 1.0))) {
{
double k_60337 = double(i32((2.0 + (e_60336 * 1.5))) | i32(0.0)); double W8_60338 = (60.0 + (210.0 * Jpow((k_60337 / n3_60317), 0.8))); double x_60339 = (Jmod((Jmod(({ double t133586 = (t_60321 * (truthy(double(i32(e_60336) & i32(1.0))) ? 1.0 : (-1.0))); (t133586 + (e_60336 * 170.0)); }), (2.0 * W8_60338)) + (2.0 * W8_60338)), (2.0 * W8_60338)) - W8_60338);
(void)({ const Value t133587 = P14_60314; ({ const Value t133588[] = {Value(x_60339), Value((((-40.0) + ((232.0 * k_60337) / n3_60317)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t133587, NM(212), SITE(89615), t133588, uint32_t(6)); }); });
(void)({ const Value t133589 = P14_60314; ({ const Value t133590[] = {Value((x_60339 + (truthy(double(i32(e_60336) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_60337) / n3_60317))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t133589, NM(225), SITE(89616), t133590, uint32_t(4)); }); });
}
} }
(void)({ const Value t133591 = P14_60314; ({ const Value t133592[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t133591, NM(225), SITE(89617), t133592, uint32_t(3)); }); });
(void)({ const Value t133593 = P14_60314; ({ const Value t133594[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t133593, NM(225), SITE(89618), t133594, uint32_t(3)); }); });
return undefined;
}
// board4 63883
Value w9797(const Call& c) { (void)c;     Value P14_60601 = c[0]; Value t_60602 = c[1]; Value a2_60603 = c[2]; Value b_60604 = c[3]; Value size2_60605 = c[4]; Value q2_60606 = c[5]; Value post2_60607 = c[6]; 
double w_60608 = (((num(lengthOf(t_60602, SITE(90061))) * num(size2_60605)) * 0.62) + 0.5);
if (!equal(post2_60607, ({ 0.0; undefined; }))) {
(void)({ const Value t134307 = P14_60601; ({ const Value t134308[] = {listed({listed({listed({Value((num(a2_60603) - (w_60608 * 0.4))), post2_60607}), listed({Value((num(a2_60603) - (w_60608 * 0.4))), b_60604})}), listed({listed({add(a2_60603, Value((w_60608 * 0.4))), post2_60607}), listed({add(a2_60603, Value((w_60608 * 0.4))), b_60604})})}), get(P14_60601, NM(205), SITE(90062)), Value(1.0)}; invoke(t134307, NM(213), SITE(90063), t134308, uint32_t(3)); }); });
}
(void)({ const Value t134309 = P14_60601; ({ const Value t134310[] = {Value((num(a2_60603) - (w_60608 / 2.0))), b_60604, Value(w_60608), Value((num(size2_60605) * 1.3)), q2_60606}; invoke(t134309, NM(212), SITE(90064), t134310, uint32_t(5)); }); });
(void)({ const Value t134311 = P14_60601; ({ const Value t134312[] = {t_60602, a2_60603, add(b_60604, Value((num(size2_60605) * 0.32))), size2_60605, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t134311, NM(60), SITE(90065), t134312, uint32_t(5)); }); });
return undefined;
}
// sailcart 63944
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value K_60666 = c[0]; Value q2_60667 = c[1]; Value T4_60668 = c[2]; 
Value g_60669 = ({ const Value t134414[] = {K_60666, Value(240.0), Value((9.0 + (num(({ const Value t134415 = get(get(K_60666, NM(102), SITE(90131)), NM(293), SITE(90132)); truthy(t134415) ? t134415 : Value(3.0); })) * 0.6))), Value((num(({ const Value t134416 = T4_60668; ({ const Value t134417[] = {Value(1.0)}; invoke(t134416, NM(108), SITE(90133), t134417, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t134414, uint32_t(4)); }); const Value t134421 = listOf(({ const Value t134418 = T4_60668; ({ const Value t134419[] = {({ Value t134420 = get(q2_60667, NM(64), SITE(90134)); add(t134420, get(g_60669, NM(0), SITE(90135))); })}; invoke(t134418, NM(6), SITE(90136), t134419, uint32_t(1)); }); })); Value x_60670 = element(t134421, 0.0); Value y_60671 = element(t134421, 1.0); Value P14_60672 = ({ Value t134424 = ({ Obj* t134422 = object(3); copyInto(t134422, T4_60668); t134422->put(NM(0), x_60670); t134422->put(NM(33), y_60671); Value{t134422}; }); f92(K_60666, t134424, made(SHAPE(177), {({ const Value t134423 = get(g_60669, NM(96), SITE(90137)); truthy(t134423) ? t134423 : Value(1.0); })})); });
(void)({ const Value t134425 = T4_60668; ({ const Value t134426[] = {x_60670, y_60671, Value(1.8)}; invoke(t134425, NM(289), SITE(90138), t134426, uint32_t(3)); }); });
(void)({ const Value t134427 = P14_60672; ({ const Value t134428[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_60672, NM(205), SITE(90139)), Value(1.3)}; invoke(t134427, NM(213), SITE(90140), t134428, uint32_t(3)); }); });
(void)({ const Value t134429 = P14_60672; ({ const Value t134430[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t134431 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t134431, Jmod(std::fabs(num(get(q2_60667, NM(92), SITE(90141)))), 3.0)); })}; invoke(t134429, NM(211), SITE(90142), t134430, uint32_t(2)); }); });
(void)({ const Value t134432 = P14_60672; ({ const Value t134433[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t134432, NM(215), SITE(90143), t134433, uint32_t(4)); }); });
(void)({ const Value t134434 = P14_60672; ({ const Value t134435[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t134434, NM(215), SITE(90144), t134435, uint32_t(4)); }); });
(void)({ const Value t134436 = K_60666; ({ const Value t134437[] = {({ Value t134438 = get(q2_60667, NM(64), SITE(90145)); add(t134438, get(g_60669, NM(0), SITE(90146))); }), get(q2_60667, NM(88), SITE(90147)), ({ Obj* t134439 = object(5); copyInto(t134439, ({ const Value t134440 = K_60666; ({ const Value t134441[] = {get(q2_60667, NM(92), SITE(90148))}; invoke(t134440, NM(330), SITE(90149), t134441, uint32_t(1)); }); })); t134439->put(NM(95), TX(856)); t134439->put(NM(96), ({ const Value t134442 = get(g_60669, NM(96), SITE(90150)); truthy(t134442) ? t134442 : Value(1.0); })); t134439->put(NM(125), Value(4.0)); t134439->put(NM(126), TX(6075)); Value{t134439}; })}; invoke(t134436, NM(107), SITE(90151), t134437, uint32_t(3)); }); });
return undefined;
}
// cairns 64142
Value w9832(const Call& c) { Globals& G = *now_; (void)c;     Value K_60779 = c[0]; Value q2_60780 = c[1]; Value T4_60781 = c[2]; 
Value P14_60782 = f92(K_60779, T4_60781, undefined);
for (Walk t134696(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t134696.next();) { const Value t134697 = listOf(t134696.now()); Value a2_60783 = element(t134697, 0.0); Value n3_60784 = element(t134697, 1.0);
{ double e_60785 = 0.0;
for (; less(Value(e_60785), n3_60784, 0); (e_60785 = (e_60785 + 1.0))) {
(void)({ const Value t134699 = P14_60782; ({ const Value t134700[] = {add(a2_60783, Value((0.06 * std::sin(num(add(Value((e_60785 * 3.0)), a2_60783)))))), Value((0.1 + (e_60785 * 0.17))), Value((0.3 - (e_60785 * 0.033))), Value(0.1), (truthy(double(i32(e_60785) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t134699, NM(216), SITE(90326), t134700, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t134704 = ({ const Value t134701[] = {K_60779}; call(G.out5_1902, undefined, t134701, uint32_t(1)); }); !truthy(t134704) ? t134704 : Value(less(({ const Value t134702 = T4_60781; ({ const Value t134703[] = {Value(2.0)}; invoke(t134702, NM(108), SITE(90327), t134703, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t134705[] = {K_60779, q2_60780, Value(2.6), made(SHAPE(1545), {TX(615), Value((-1.0)), Value(2.0)})}; call(G.one4_1905, undefined, t134705, uint32_t(4)); });
}
return undefined;
}
// beachchairs 64590
Value w9878(const Call& c) { Globals& G = *now_; (void)c;     Value K_61047 = c[0]; Value q2_61048 = c[1]; Value T4_61049 = c[2]; 
if (!truthy(({ const Value t135380[] = {K_61047, q2_61048}; call(G.byWater_1900, undefined, t135380, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t135381[] = {K_61047}; call(G.day7_1904, undefined, t135381, uint32_t(1)); })) || less(get(get(K_61047, NM(102), SITE(90739)), NM(83), SITE(90740)), Value(0.3), 1))) {
return undefined;
}
Value P14_61050 = f92(K_61047, T4_61049, undefined);
{ double e_61051 = 0.0;
for (; (e_61051 < 4.0); (e_61051 = (e_61051 + 1.0))) {
{
double a2_61052 = ((-4.0) + (e_61051 * 2.2));
(void)({ const Value t135383 = P14_61050; ({ const Value t135384[] = {listed({listed({listed({Value((a2_61052 - 0.44)), Value(0.42)}), listed({Value((a2_61052 + 0.26)), Value(0.34)}), listed({Value((a2_61052 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_61052 - 0.4)), Value(0.0)}), listed({Value((a2_61052 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_61052 + 0.3)), Value(0.0)}), listed({Value((a2_61052 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_61052 - 0.44)), Value(0.66)}), listed({Value((a2_61052 + 0.38)), Value(0.62)})})}), ({ Value t135385 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t135385, double(i32(e_61051) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_61049, NM(200), SITE(90741))))))}; invoke(t135383, NM(213), SITE(90742), t135384, uint32_t(3)); }); });
if (!(e_61051 == 2.0)) {
(void)({ const Value t135386[] = {K_61047, q2_61048, Value((a2_61052 + 0.06)), made(SHAPE(1595), {({ Value t135387 = listed({TX(1001), TX(856), TX(856), TX(999)}); element(t135387, e_61051); }), ((e_61051 == 3.0) ? TX(804) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_61051) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_61051)}; call(G.doer_1907, undefined, t135386, uint32_t(5)); });
}
}
} }
return undefined;
}
// tractorold 64950
Value w9922(const Call& c) { (void)c;     Value K_61285 = c[0]; Value q2_61286 = c[1]; Value T4_61287 = c[2]; 
Value P14_61288 = f92(K_61285, T4_61287, made(SHAPE(177), {Value((less(({ const Value t135933 = T4_61287; ({ const Value t135934[] = {Value(1.0)}; invoke(t135933, NM(108), SITE(91069), t135934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_61289 = ({ Value t135935 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t135935, Jmod(std::fabs(num(get(q2_61286, NM(92), SITE(91070)))), 3.0)); });
(void)({ const Value t135936 = T4_61287; ({ const Value t135937[] = {get(T4_61287, NM(0), SITE(91071)), get(T4_61287, NM(33), SITE(91072)), Value(1.8)}; invoke(t135936, NM(289), SITE(91073), t135937, uint32_t(3)); }); });
(void)({ const Value t135938 = P14_61288; ({ const Value t135939[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_61289}; invoke(t135938, NM(212), SITE(91074), t135939, uint32_t(5)); }); });
(void)({ const Value t135940 = P14_61288; ({ const Value t135941[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_61288, NM(205), SITE(91075)), Value(1.6)}; invoke(t135940, NM(213), SITE(91076), t135941, uint32_t(3)); }); });
(void)({ const Value t135942 = P14_61288; ({ const Value t135943[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_61288, NM(205), SITE(91077)), Value(2.2)}; invoke(t135942, NM(213), SITE(91078), t135943, uint32_t(3)); }); });
(void)({ const Value t135944 = P14_61288; ({ const Value t135945[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_61289}; invoke(t135944, NM(212), SITE(91079), t135945, uint32_t(5)); }); });
(void)({ const Value t135946 = P14_61288; ({ const Value t135947[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t135946, NM(215), SITE(91080), t135947, uint32_t(4)); }); });
(void)({ const Value t135948 = P14_61288; ({ const Value t135949[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_61289}; invoke(t135948, NM(215), SITE(91081), t135949, uint32_t(4)); }); });
(void)({ const Value t135950 = P14_61288; ({ const Value t135951[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t135950, NM(215), SITE(91082), t135951, uint32_t(4)); }); });
(void)({ const Value t135952 = P14_61288; ({ const Value t135953[] = {Value(1.3), Value(0.42), Value(0.2), c2_61289}; invoke(t135952, NM(215), SITE(91083), t135953, uint32_t(4)); }); });
return undefined;
}
// cropduster 64978
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K_61301 = c[0]; Value q2_61302 = c[1]; Value T4_61303 = c[2]; 
Value D9_61304 = ({ const Value t135976[] = {({ Value t135979 = get(K_61301, NM(105), SITE(91091)); add(t135979, Value((num(({ const Value t135977 = T4_61303; ({ const Value t135978[] = {Value(1.0)}; invoke(t135977, NM(108), SITE(91092), t135978, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1876, undefined, t135976, uint32_t(1)); }); Value z_61305 = ({ Value t135980 = get(q2_61302, NM(88), SITE(91093)); add(t135980, get(D9_61304, NM(833), SITE(91094))); }); Value x_61306 = ({ const Value t135981 = K_61301; ({ const Value t135982[] = {({ Value t135983 = get(q2_61302, NM(64), SITE(91095)); add(t135983, get(D9_61304, NM(0), SITE(91096))); }), z_61305}; invoke(t135981, NM(268), SITE(91097), t135982, uint32_t(2)); }); }); Value y_61307 = ({ const Value t135984 = K_61301; ({ const Value t135985[] = {({ Value t135987 = ({ const Value t135986[] = {K_61301, get(q2_61302, NM(64), SITE(91098)), z_61305}; call(G.floorOf_1877, undefined, t135986, uint32_t(3)); }); add(t135987, get(D9_61304, NM(616), SITE(91099))); }), z_61305}; invoke(t135984, NM(269), SITE(91100), t135985, uint32_t(2)); }); }); Value k_61308 = ({ const Value t135988[] = {get(D9_61304, NM(167), SITE(91101)), Value(0.3)}; call(G.broad_1875, undefined, t135988, uint32_t(2)); }); Value P14_61309 = ({ Value t135990 = ({ Obj* t135989 = object(3); copyInto(t135989, T4_61303); t135989->put(NM(0), Value(0.0)); t135989->put(NM(33), Value(0.0)); Value{t135989}; }); f92(K_61301, t135990, made(SHAPE(177), {k_61308})); });
if ((less(x_61306, Value(({ Value t135991 = get(get(K_61301, NM(212), SITE(91102)), NM(0), SITE(91103)); (num(t135991) - (60.0 * num(get(T4_61303, NM(200), SITE(91104))))); })), 0) || less(x_61306, ({ Value t135992 = get(K_61301, NM(272), SITE(91105)); add(t135992, Value((60.0 * num(get(T4_61303, NM(200), SITE(91106)))))); }), 1))) {
return undefined;
}
(void)({ const Value t135993 = get(K_61301, NM(110), SITE(91107)); invoke(t135993, NM(54), SITE(91108), nullptr, uint32_t(0)); });
(void)({ const Value t135994 = get(K_61301, NM(110), SITE(91109)); ({ const Value t135995[] = {x_61306, y_61307}; invoke(t135994, NM(165), SITE(91110), t135995, uint32_t(2)); }); });
(void)({ const Value t135996 = get(K_61301, NM(110), SITE(91111)); ({ const Value t135997[] = {Value(({ double t135998 = (less(k_61308, Value(0.0), 0) ? 1.0 : (-1.0)); (t135998 * num(get(D9_61304, NM(2835), SITE(91112)))); }))}; invoke(t135996, NM(531), SITE(91113), t135997, uint32_t(1)); }); });
if (less(get(D9_61304, NM(1170), SITE(91114)), Value(0.02), 1)) {
{ double e_61310 = 12.0;
for (; (e_61310 > 0.0); (e_61310 = (e_61310 - 1.0))) {
(void)({ Value t136008 = get(K_61301, NM(110), SITE(91115)); Value t136009 = ({ const Value t136000 = P14_61309; ({ const Value t136001[] = {Value(((-4.0) - (e_61310 * 3.4)))}; invoke(t136000, NM(90), SITE(91116), t136001, uint32_t(1)); }); }); Value t136010 = ({ const Value t136002 = P14_61309; ({ const Value t136003[] = {Value(((-0.6) - (e_61310 * 0.06)))}; invoke(t136002, NM(207), SITE(91117), t136003, uint32_t(1)); }); }); double t136011 = ({ double t136004 = (1.0 + (e_61310 * 0.22)); (t136004 * num(get(P14_61309, NM(200), SITE(91118)))); }); Value t136012 = ({ const Value t136005 = K_61301; ({ const Value t136006[] = {get(get(K_61301, NM(154), SITE(91119)), NM(246), SITE(91120)), G.WHITE2_274, Value((0.3 * num(get(get(K_61301, NM(154), SITE(91121)), NM(231), SITE(91122)))))}; invoke(t136005, NM(199), SITE(91123), t136006, uint32_t(3)); }); }); double t136013 = ({ double t136007 = (0.3 * num(get(D9_61304, NM(1170), SITE(91124)))); (t136007 * (1.0 - (e_61310 / 13.0))); }); f55(t136008, t136009, t136010, t136011, t136012, Value(t136013), Value(e_61310)); });
} }
}
(void)({ const Value t136014 = P14_61309; ({ const Value t136015[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t136014, NM(211), SITE(91125), t136015, uint32_t(2)); }); });
(void)({ const Value t136016 = P14_61309; ({ const Value t136017[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t136016, NM(211), SITE(91126), t136017, uint32_t(2)); }); });
(void)({ const Value t136018 = P14_61309; ({ const Value t136019[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t136018, NM(211), SITE(91127), t136019, uint32_t(2)); }); });
(void)({ const Value t136020 = P14_61309; ({ const Value t136021[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t136020, NM(212), SITE(91128), t136021, uint32_t(5)); }); });
(void)({ const Value t136022 = P14_61309; ({ const Value t136023[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136022, NM(215), SITE(91129), t136023, uint32_t(4)); }); });
(void)({ const Value t136024 = P14_61309; ({ const Value t136025[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t136026 = K_61301; ({ const Value t136027[] = {get(get(K_61301, NM(154), SITE(91130)), NM(63), SITE(91131)), Value(0.35)}; invoke(t136026, NM(198), SITE(91132), t136027, uint32_t(2)); }); }), Value(false)}; invoke(t136024, NM(216), SITE(91133), t136025, uint32_t(6)); }); });
(void)({ const Value t136028 = get(K_61301, NM(110), SITE(91134)); invoke(t136028, NM(61), SITE(91135), nullptr, uint32_t(0)); });
return undefined;
}
// kudus 67027
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K_62322 = c[0]; Value q2_62323 = c[1]; Value T4_62324 = c[2]; 
(void)({ Value t138058 = ({ const Value t138057[] = {T4_62324, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1999, undefined, t138057, uint32_t(4)); }); f2527(K_62322, q2_62323, T4_62324, TX(7468), t138058, 14.0, made(SHAPE(1633), {Value(function(w10133, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// barber 67338
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_62575 = c[0]; Value q2_62576 = c[1]; Value T4_62577 = c[2]; 
Value P14_62578 = ({ const Value t138827[] = {K_62575, q2_62576, T4_62577}; call(G.straight2_1998, undefined, t138827, uint32_t(3)); });
(void)({ const Value t138828 = P14_62578; ({ const Value t138829[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t138830 = T4_62577; ({ const Value t138831[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t138830, NM(143), SITE(92729), t138831, uint32_t(1)); }); })}; invoke(t138828, NM(212), SITE(92730), t138829, uint32_t(5)); }); });
(void)({ const Value t138832 = P14_62578; ({ const Value t138833[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t138834 = T4_62577; ({ const Value t138835[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t138834, NM(143), SITE(92731), t138835, uint32_t(1)); }); })}; invoke(t138832, NM(211), SITE(92732), t138833, uint32_t(2)); }); });
(void)({ const Value t138836 = P14_62578; ({ const Value t138837[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t138838 = T4_62577; ({ const Value t138839[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t138838, NM(143), SITE(92733), t138839, uint32_t(1)); }); })}; invoke(t138836, NM(212), SITE(92734), t138837, uint32_t(5)); }); });
(void)({ const Value t138840 = P14_62578; ({ const Value t138841[] = {TX(7500), Value(0.0), Value(2.08), Value(0.34), ({ const Value t138842 = K_62575; ({ const Value t138843[] = {G.WHITE10_1986, Value(0.9)}; invoke(t138842, NM(198), SITE(92735), t138843, uint32_t(2)); }); })}; invoke(t138840, NM(60), SITE(92736), t138841, uint32_t(5)); }); });
(void)({ const Value t138844 = K_62575; ({ const Value t138845[] = {Value((num(get(q2_62576, NM(64), SITE(92737))) - 0.2)), get(q2_62576, NM(88), SITE(92738)), ({ Obj* t138846 = object(4); copyInto(t138846, ({ const Value t138847 = K_62575; ({ const Value t138848[] = {get(q2_62576, NM(92), SITE(92739))}; invoke(t138847, NM(330), SITE(92740), t138848, uint32_t(1)); }); })); t138846->put(NM(95), TX(856)); t138846->put(NM(517), TX(1034)); t138846->put(NM(112), TX(7501)); Value{t138846}; })}; invoke(t138844, NM(107), SITE(92741), t138845, uint32_t(3)); }); });
(void)({ const Value t138849 = K_62575; ({ const Value t138850[] = {add(get(q2_62576, NM(64), SITE(92742)), Value(0.5)), Value((num(get(q2_62576, NM(88), SITE(92743))) - 0.1)), ({ Obj* t138851 = object(3); copyInto(t138851, ({ const Value t138852 = K_62575; ({ const Value t138853[] = {add(get(q2_62576, NM(92), SITE(92744)), Value(1.0))}; invoke(t138852, NM(330), SITE(92745), t138853, uint32_t(1)); }); })); t138851->put(NM(95), TX(615)); t138851->put(NM(96), Value((-1.0))); Value{t138851}; })}; invoke(t138849, NM(107), SITE(92746), t138850, uint32_t(3)); }); });
(void)({ const Value t138854 = P14_62578; ({ const Value t138855[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t138856 = T4_62577; ({ const Value t138857[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t138856, NM(143), SITE(92747), t138857, uint32_t(1)); }); }), Value(true)}; invoke(t138854, NM(215), SITE(92748), t138855, uint32_t(5)); }); });
(void)({ const Value t138858 = P14_62578; ({ const Value t138859[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t138860 = T4_62577; ({ const Value t138861[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t138860, NM(143), SITE(92749), t138861, uint32_t(1)); }); })}; invoke(t138858, NM(211), SITE(92750), t138859, uint32_t(2)); }); });
return undefined;
}
// whalebones 67398
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K_62609 = c[0]; Value q2_62610 = c[1]; Value T4_62611 = c[2]; 
Value P14_62612 = ({ const Value t138984[] = {K_62609, q2_62610, T4_62611}; call(G.straight2_1998, undefined, t138984, uint32_t(3)); }); Value bone2_62613 = ({ const Value t138985 = T4_62611; ({ const Value t138986[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t138985, NM(143), SITE(92820), t138986, uint32_t(1)); }); }); Value dark4_62614 = ({ const Value t138987 = T4_62611; ({ const Value t138988[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t138987, NM(143), SITE(92821), t138988, uint32_t(1)); }); });
{ double e_62627 = 0.0;
for (; (e_62627 < 5.0); (e_62627 = (e_62627 + 1.0))) {
(void)({ const Value t138990 = P14_62612; ({ const Value t138991[] = {f10192(listed({listed({Value(((-3.0) - (e_62627 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_62627 * 0.4))), Value((0.32 - (0.03 * e_62627))), Value(((-2.82) - (e_62627 * 0.4))), Value((0.32 - (0.03 * e_62627)))}), listed({Value(((-2.64) - (e_62627 * 0.4))), Value((0.32 - (0.03 * e_62627))), Value(((-2.64) - (e_62627 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_62627) & i32(1.0))) ? dark4_62614 : bone2_62613)}; invoke(t138990, NM(211), SITE(92822), t138991, uint32_t(2)); }); });
} }
{ double e_62628 = 0.0;
for (; (e_62628 < 6.0); (e_62628 = (e_62628 + 1.0))) {
{
double a2_62629 = ((-2.3) + (e_62628 * 0.52)); double h4_62630 = ({ double t138993 = (2.2 - (0.17 * std::fabs((e_62628 - 2.0)))); (t138993 + (0.1 * std::sin((e_62628 * 5.0)))); });
(void)({ const Value t138994 = P14_62612; ({ const Value t138995[] = {f10192(listed({listed({Value(a2_62629), Value(0.0)}), listed({Value((a2_62629 - 0.12)), Value((h4_62630 * 0.72)), Value((a2_62629 + 0.42)), Value((h4_62630 * 0.95))}), listed({Value((a2_62629 + 0.62)), Value((h4_62630 * 1.03)), Value((a2_62629 + 1.0)), Value((h4_62630 * 1.02))}), listed({Value((a2_62629 + 0.66)), Value((h4_62630 * 0.96)), Value((a2_62629 + 0.5)), Value((h4_62630 * 0.86))}), listed({Value((a2_62629 + 0.12)), Value((h4_62630 * 0.62)), Value((a2_62629 + 0.17)), Value(0.0)})})), bone2_62613}; invoke(t138994, NM(211), SITE(92823), t138995, uint32_t(2)); }); });
}
} }
(void)({ const Value t138996 = P14_62612; ({ const Value t138997[] = {f10192(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_62613}; invoke(t138996, NM(211), SITE(92824), t138997, uint32_t(2)); }); });
(void)({ const Value t138998 = P14_62612; ({ const Value t138999[] = {f10192(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark4_62614}; invoke(t138998, NM(211), SITE(92825), t138999, uint32_t(2)); }); });
return undefined;
}
// function 67442
Value w10197(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62650 = c.fn->held_()[0]; const Value q2_62651 = c.fn->held_()[1]; const Value T4_62652 = c.fn->held_()[2];   
{ double j_62657 = 0.0;
for (; (j_62657 < 2.0); (j_62657 = (j_62657 + 1.0))) {
(void)({ const Value t139072 = K_62650; ({ const Value t139073[] = {Value(({ double t139074 = (num(get(q2_62651, NM(64), SITE(92873))) - 1.5); (t139074 + (j_62657 * 3.0)); })), get(q2_62651, NM(88), SITE(92874)), ({ Obj* t139075 = object(3); copyInto(t139075, ({ const Value t139076 = K_62650; ({ const Value t139077[] = {({ Value t139078 = get(q2_62651, NM(92), SITE(92875)); add(t139078, Value(j_62657)); })}; invoke(t139076, NM(330), SITE(92876), t139077, uint32_t(1)); }); })); t139075->put(NM(95), TX(856)); t139075->put(NM(96), Value((truthy(j_62657) ? (-1.0) : 1.0))); Value{t139075}; })}; invoke(t139072, NM(107), SITE(92877), t139073, uint32_t(3)); }); });
} }
(void)({ const Value t139079[] = {K_62650, q2_62651, made(SHAPE(1643), {({ Value t139082 = listed({TX(1943), TX(2040), TX(1274)}); element(t139082, double(i32((num(({ const Value t139080 = T4_62652; ({ const Value t139081[] = {Value(3.0)}; invoke(t139080, NM(108), SITE(92878), t139081, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_62651, NM(64), SITE(92879)), Value(6.0)), Value(4.8), TX(7504)})}; call(G.van_2012, undefined, t139079, uint32_t(3)); });
return undefined;
}
// function 67906
Value w10252(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62946 = c.fn->held_()[0]; const Value i_62947 = c.fn->held_()[1]; const Value T4_62948 = c.fn->held_()[2];   
return ({ const Value t139981 = G.things5_2026; ({ const Value t139982[] = {K_62946, i_62947, T4_62948}; invoke(t139981, NM(2842), SITE(93520), t139982, uint32_t(3)); }); });
}
// function 68994
Value w10345(const Call& c) { Globals& G = *now_; (void)c;   const Value r_63377 = c.fn->held_()[0]; const Value S37_63374 = c.fn->held_()[1]; const Value P14_63375 = c.fn->held_()[2]; const Value mat5_63376 = c.fn->held_()[3];   
{ double e_63378 = 0.0;
for (; (e_63378 < 5.0); (e_63378 = (e_63378 + 1.0))) {
{
double x_63379 = ((-1.8) + (e_63378 * 0.86)); double n3_63380 = (3.0 + double(i32((num(({ const Value t141266[] = {Value((20.0 + e_63378))}; call(r_63377, undefined, t141266, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_63381 = ({ Value t141268 = G.PLASTIC_2040; element(t141268, Jmod(double(i32(num(({ double t141267 = (e_63378 * 2.0); add(Value(t141267), get(S37_63374, NM(92), SITE(94358))); }))) & i32(7.0)), 6.0)); });
{ double k_63382 = 0.0;
for (; (k_63382 < n3_63380); (k_63382 = (k_63382 + 1.0))) {
(void)({ const Value t141270 = P14_63375; ({ const Value t141271[] = {listed({listed({Value((x_63379 - 0.3)), Value((k_63382 * 0.16))}), listed({Value((x_63379 - 0.4)), Value(((k_63382 * 0.16) + 0.24))}), listed({Value((x_63379 + 0.4)), Value(((k_63382 * 0.16) + 0.24))}), listed({Value((x_63379 + 0.3)), Value((k_63382 * 0.16))})}), ({ const Value t141272[] = {(truthy(double(i32(k_63382) & i32(1.0))) ? ({ const Value t141273 = q2_63381; ({ const Value t141274[] = {Value(function(w10346, "", 1, {}, 2))}; invoke(t141273, NM(41), SITE(94359), t141274, uint32_t(1)); }); }) : q2_63381)}; call(mat5_63376, undefined, t141272, uint32_t(1)); })}; invoke(t141270, NM(211), SITE(94360), t141271, uint32_t(2)); }); });
} }
}
} }
{ double e_63384 = 0.0;
for (; (e_63384 < 3.0); (e_63384 = (e_63384 + 1.0))) {
{
double x_63385 = (2.4 + (e_63384 * 0.1)); double y_63386 = (e_63384 * 0.44);
(void)({ const Value t141276 = P14_63375; ({ const Value t141277[] = {listed({listed({Value((x_63385 - 0.16)), Value(y_63386)}), listed({Value((x_63385 - 0.17)), Value((y_63386 + 0.34))}), listed({Value((x_63385 - 0.06)), Value((y_63386 + 0.42))}), listed({Value((x_63385 + 0.14)), Value((y_63386 + 0.42))}), listed({Value((x_63385 + 0.17)), Value((y_63386 + 0.34))}), listed({Value((x_63385 + 0.17)), Value(y_63386)})}), ({ const Value t141278[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_63376, undefined, t141278, uint32_t(1)); })}; invoke(t141276, NM(211), SITE(94361), t141277, uint32_t(2)); }); });
}
} }
(void)({ const Value t141279 = P14_63375; ({ const Value t141280[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_63374, NM(205), SITE(94362)), Value(1.0)}; invoke(t141279, NM(213), SITE(94363), t141280, uint32_t(3)); }); });
(void)f2592(S37_63374, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2040, 0.34);
return undefined;
}
// function 71131
Value w10509(const Call& c) { (void)c;   const Value h4_64380 = c.fn->held_()[0];  Value e_64383 = c[0]; 
return ({ const Value t144085[] = {({ const Value t144086 = h4_64380; ({ const Value t144087[] = {e_64383, add(e_64383, Value(2.0))}; invoke(t144086, NM(197), SITE(96071), t144087, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(96070)), undefined, t144085, uint32_t(2)); });
}
// berg 73878
Value w10700(const Call& c) { Globals& G = *now_; (void)c;     Value X_65844 = c[0]; Value z_65845 = c[1]; Value base9_65846 = c[2]; Value k_65847 = c[3]; Value sd_65848 = c[4]; 
Value n3_65849 = ({ const Value t148156[] = {sd_65848, k_65847, X_65844, z_65845}; call(G.roll_2193, undefined, t148156, uint32_t(4)); }); double off3_65850 = Jmax(0.0, (num(z_65845) - 45.0)); Value a2_65851 = ({ const Value t148157[] = {sd_65848, k_65847, Value((num(X_65844) / ((num(z_65845) * 0.3) + 420.0)))}; call(G.ridge4_2194, undefined, t148157, uint32_t(3)); }); Value low9_65852 = ({ Value t148159 = add(base9_65846, Value(((num(({ const Value t148158[] = {Value(off3_65850), Value(10.0), Value(260.0)}; call(G.ease_28, undefined, t148158, uint32_t(3)); })) * 9.0) * num(n3_65849)))); add(t148159, Value(((Jmin(off3_65850, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_65851)))), n3_65849))))); });
if (less(z_65845, Value(2600.0), 0)) {
return low9_65852;
}
Value cut3_65853 = ({ const Value t148160[] = {sd_65848, add(k_65847, Value(300.0)), Value((num(X_65844) / ((num(z_65845) * 0.07) + 260.0)))}; call(G.noise_30, undefined, t148160, uint32_t(3)); }); double top2_65854 = (less(z_65845, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_65852, ({ const Value t148161[] = {Value((150.0 * num(a2_65851))), Value((top2_65854 * ({ double t148166 = ({ double t148164 = (0.8 + (0.16 * num(({ const Value t148162[] = {cut3_65853, Value((-0.2)), Value(0.1)}; call(G.ease_28, undefined, t148162, uint32_t(3)); })))); (t148164 + (0.12 * num(({ const Value t148163[] = {cut3_65853, Value(0.24), Value(0.38)}; call(G.ease_28, undefined, t148163, uint32_t(3)); })))); }); (t148166 - (0.3 * num(({ const Value t148165[] = {Value((-num(cut3_65853))), Value(0.28), Value(0.5)}; call(G.ease_28, undefined, t148165, uint32_t(3)); })))); }))), ({ const Value t148167[] = {Value(std::log(num(z_65845))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_28, undefined, t148167, uint32_t(3)); })}; call(G.mix_26, undefined, t148161, uint32_t(3)); }));
}
// function 74545
Value w10733(const Call& c) { (void)c;   const Value K_66065 = c.fn->held_()[0]; const Value i_66066 = c.fn->held_()[1];  Value X_66077 = c[0]; 
return ({ const Value t148843 = get(K_66065, NM(63), SITE(99051)); ({ const Value t148844[] = {X_66077, get(i_66066, NM(88), SITE(99052))}; invoke(t148843, NM(6), SITE(99053), t148844, uint32_t(2)); }); });
}
// eve 75235
Value w10813(const Call& c) { (void)c;     Value e_66597 = c[0]; 
return Value((less(get(e_66597, NM(189), SITE(100021)), Value(0.35), 1) && less(get(get(e_66597, NM(102), SITE(100022)), NM(83), SITE(100023)), Value(0.2), 0)));
}
// mesas 75251
Value w10818(const Call& c) { Globals& G = *now_; (void)c;     Value X_66626 = c[0]; Value z_66627 = c[1]; Value base9_66628 = c[2]; Value k_66629 = c[3]; Value sd_66630 = c[4]; 
Value n3_66631 = ({ const Value t150425[] = {sd_66630, k_66629, X_66626, z_66627}; call(G.roll2_2229, undefined, t150425, uint32_t(4)); }); double off3_66632 = Jmax(0.0, (num(z_66627) - 45.0)); Value low9_66633 = add(add(base9_66628, Value(({ double t150427 = (num(({ const Value t150426[] = {Value(off3_66632), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t150426, uint32_t(3)); })) * 1.8); (t150427 * (num(n3_66631) - 0.1)); }))), Value((Jmin(off3_66632, 5000.0) * 0.004)));
if (less(z_66627, Value(1200.0), 0)) {
return low9_66633;
}
Value q2_66634 = ({ Value t150430 = ({ const Value t150428[] = {sd_66630, add(k_66629, Value(300.0)), Value((num(X_66626) / ((num(z_66627) * 0.17) + 520.0)))}; call(G.noise_30, undefined, t150428, uint32_t(3)); }); add(t150430, Value((0.1 * num(({ const Value t150429[] = {sd_66630, add(k_66629, Value(310.0)), Value((num(X_66626) / ((num(z_66627) * 0.03) + 90.0)))}; call(G.noise_30, undefined, t150429, uint32_t(3)); }))))); }); double sheet9_66635 = (less(z_66627, Value(2600.0), 0) ? 120.0 : (less(z_66627, Value(5000.0), 0) ? 190.0 : (less(z_66627, Value(9000.0), 0) ? 330.0 : (less(z_66627, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_66636 = ({ double t150433 = (0.6 * num(({ const Value t150431[] = {q2_66634, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t150431, uint32_t(3)); }))); (t150433 + (0.4 * num(({ const Value t150432[] = {q2_66634, Value(0.27), Value(0.315)}; call(G.ease_28, undefined, t150432, uint32_t(3)); })))); }); Value butte_66637 = ({ const Value t150434[] = {sd_66630, add(k_66629, Value(330.0)), Value((num(X_66626) / ((num(z_66627) * 0.05) + 160.0)))}; call(G.noise_30, undefined, t150434, uint32_t(3)); }); double b2_66638 = ({ double t150437 = (0.52 * num(({ const Value t150435[] = {butte_66637, Value(0.34), Value(0.6)}; call(G.ease_28, undefined, t150435, uint32_t(3)); }))); (t150437 + (0.3 * num(({ const Value t150436[] = {butte_66637, Value(0.58), Value(0.63)}; call(G.ease_28, undefined, t150436, uint32_t(3)); })))); });
return ({ Value t150438 = add(low9_66633, Value((sheet9_66635 * Jmax(step4_66636, (b2_66638 * 0.8))))); add(t150438, Value(((step4_66636 > 0.98) ? (3.0 * num(n3_66631)) : 0.0))); });
}
// ground 77280
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value d_67096 = c[0]; 
return ({ const Value t151406[] = {d_67096, Value(26.0), Value(1.0)}; call(G.rice_2085, undefined, t151406, uint32_t(3)); });
}
// liveoak 78072
Value w11017(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151675[] = {Value(5.0), ({ const Value t151676[] = {G.liveoak_2326}; call(G.mid3_2103, undefined, t151676, uint32_t(1)); })}; call(G.set6_2086, undefined, t151675, uint32_t(2)); });
}
// biglobster 78838
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value K_67606 = c[0]; Value i_67607 = c[1]; Value T4_67608 = c[2]; 
Value P14_67609 = ({ const Value t152619[] = {K_67606, i_67607, T4_67608}; call(G.begin_2315, undefined, t152619, uint32_t(3)); }); Value mat5_67610 = ({ const Value t152620[] = {K_67606}; call(G.near6_2075, undefined, t152620, uint32_t(1)); }); Value red_67611 = ({ const Value t152621[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_67610, undefined, t152621, uint32_t(1)); }); Value dk_67612 = ({ const Value t152622[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_67610, undefined, t152622, uint32_t(1)); }); const Value t152623 = K_67606; needObject(t152623); Value L2_67613 = get(t152623, NM(154), SITE(101221));
(void)({ const Value t152624 = P14_67609; ({ const Value t152625[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t152626[] = {element(G.PASTEL_2308, 2.0)}; call(mat5_67610, undefined, t152626, uint32_t(1)); })}; invoke(t152624, NM(212), SITE(101222), t152625, uint32_t(5)); }); });
(void)({ const Value t152627 = P14_67609; ({ const Value t152628[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t152629[] = {element(G.TIN3_2313, 0.0)}; call(mat5_67610, undefined, t152629, uint32_t(1)); })}; invoke(t152627, NM(211), SITE(101223), t152628, uint32_t(2)); }); });
(void)({ const Value t152630 = P14_67609; ({ const Value t152631[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t152632[] = {K_67606, Value(0.2)}; call(G.pane3_2077, undefined, t152632, uint32_t(2)); })}; invoke(t152630, NM(212), SITE(101224), t152631, uint32_t(5)); }); });
(void)({ const Value t152633 = P14_67609; ({ const Value t152634[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t152635[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_67610, undefined, t152635, uint32_t(1)); })}; invoke(t152633, NM(212), SITE(101225), t152634, uint32_t(5)); }); });
(void)({ const Value t152636 = P14_67609; ({ const Value t152637[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t152638[] = {K_67606, Value(0.6)}; call(G.pane3_2077, undefined, t152638, uint32_t(2)); })}; invoke(t152636, NM(212), SITE(101226), t152637, uint32_t(5)); }); });
(void)({ const Value t152639 = P14_67609; ({ const Value t152640[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t152641[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_67610, undefined, t152641, uint32_t(1)); })}; invoke(t152639, NM(212), SITE(101227), t152640, uint32_t(5)); }); });
(void)({ const Value t152642 = P14_67609; ({ const Value t152643[] = {TX(7759), Value(12.5), Value(3.08), Value(0.5), ({ const Value t152644 = K_67606; ({ const Value t152645[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t152644, NM(198), SITE(101228), t152645, uint32_t(1)); }); })}; invoke(t152642, NM(60), SITE(101229), t152643, uint32_t(5)); }); });
(void)({ const Value t152646 = P14_67609; ({ const Value t152647[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t152648[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_67610, undefined, t152648, uint32_t(1)); })}; invoke(t152646, NM(212), SITE(101230), t152647, uint32_t(5)); }); });
(void)({ const Value t152649 = P14_67609; ({ const Value t152650[] = {({ const Value t152651 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t152652[] = {Value(function(w11065, "", 1, {}, 2))}; invoke(t152651, NM(452), SITE(101231), t152652, uint32_t(1)); }); }), dk_67612, Value(Jmax(1.4, (0.2 * num(get(P14_67609, NM(200), SITE(101232))))))}; invoke(t152649, NM(213), SITE(101233), t152650, uint32_t(3)); }); });
(void)({ const Value t152653 = P14_67609; ({ const Value t152654[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_67611}; invoke(t152653, NM(461), SITE(101234), t152654, uint32_t(2)); }); });
(void)({ const Value t152655 = P14_67609; ({ const Value t152656[] = {({ const Value t152657 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t152658[] = {Value(function(w11066, "", 1, {}, 2))}; invoke(t152657, NM(41), SITE(101235), t152658, uint32_t(1)); }); }), ({ const Value t152659 = K_67606; ({ const Value t152660[] = {G.BLACK14_2306, Value(0.35)}; invoke(t152659, NM(198), SITE(101236), t152660, uint32_t(2)); }); }), Value(1.0)}; invoke(t152655, NM(213), SITE(101237), t152656, uint32_t(3)); }); });
(void)({ const Value t152661 = P14_67609; ({ const Value t152662[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_67611}; invoke(t152661, NM(211), SITE(101238), t152662, uint32_t(2)); }); });
(void)({ const Value t152663 = P14_67609; ({ const Value t152664[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_67611}; invoke(t152663, NM(211), SITE(101239), t152664, uint32_t(2)); }); });
(void)({ const Value t152665 = P14_67609; ({ const Value t152666[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_67612, Value(1.2)}; invoke(t152665, NM(213), SITE(101240), t152666, uint32_t(3)); }); });
(void)({ const Value t152667 = P14_67609; ({ const Value t152668[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_67611}; invoke(t152667, NM(211), SITE(101241), t152668, uint32_t(2)); }); });
(void)({ const Value t152669 = P14_67609; ({ const Value t152670[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t152671 = K_67606; ({ const Value t152672[] = {G.BLACK14_2306, Value(0.3)}; invoke(t152671, NM(198), SITE(101242), t152672, uint32_t(2)); }); }), Value(0.8)}; invoke(t152669, NM(213), SITE(101243), t152670, uint32_t(3)); }); });
(void)({ const Value t152673 = P14_67609; ({ const Value t152674[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t152675 = K_67606; ({ const Value t152676[] = {G.BLACK14_2306}; invoke(t152675, NM(198), SITE(101244), t152676, uint32_t(1)); }); }), Value(false)}; invoke(t152673, NM(215), SITE(101245), t152674, uint32_t(5)); }); });
for (Walk t152677(listed({Value((-13.0)), Value(22.0)})); t152677.next();) { Value x_67616 = t152677.now();
(void)({ double t152679 = double(i32(num(add(get(i_67607, NM(86), SITE(101246)), x_67616))) | i32(0.0)); f2823(K_67606, P14_67609, x_67616, Value(8.4), Value(t152679), ({ const Value t152678[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_67610, undefined, t152678, uint32_t(1)); }), undefined); });
}
(void)({ const Value t152680[] = {K_67606, P14_67609, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM14_2305, Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t152680, uint32_t(6)); });
if (less(get(L2_67613, NM(189), SITE(101247)), Value(0.6), 0)) {
(void)({ const Value t152681 = K_67606; ({ const Value t152682[] = {Value((num(get(i_67607, NM(64), SITE(101248))) - 3.0)), Value((num(get(i_67607, NM(88), SITE(101249))) - 2.4)), ({ Obj* t152683 = object(3); copyInto(t152683, ({ const Value t152684 = K_67606; ({ const Value t152685[] = {get(i_67607, NM(86), SITE(101250))}; invoke(t152684, NM(330), SITE(101251), t152685, uint32_t(1)); }); })); t152683->put(NM(10), TX(614)); t152683->put(NM(96), Value(1.0)); Value{t152683}; })}; invoke(t152681, NM(107), SITE(101252), t152682, uint32_t(3)); }); });
}
return undefined;
}
// quay2 80316
Value w11192(const Call& c) { (void)c;     Value K_68463 = c[0]; Value P14_68464 = c[1]; Value i_68465 = c[2]; Value a2_68466 = c[3]; Value b_68467 = c[4]; Value mat5_68468 = c[5]; 
double d_68469 = ({ Value t155410 = ({ const Value t155404 = get(K_68463, NM(101), SITE(103022)); ({ const Value t155405[] = {get(i_68465, NM(64), SITE(103023))}; invoke(t155404, NM(344), SITE(103024), t155405, uint32_t(1)); }); }); (num(t155410) - num(({ const Value t155406 = global(NM(39), SITE(103025)); ({ Arr* t155407 = array(1); spread(t155407, ({ const Value t155408 = listed({a2_68466, Value(0.0), b_68467}); ({ const Value t155409[] = {Value(function(w11193, "", 1, {K_68463, i_68465}, 2))}; invoke(t155408, NM(41), SITE(103026), t155409, uint32_t(1)); }); })); const Value t155407r = invoke(t155406, NM(259), SITE(103027), t155407->a, uint32_t(t155407->n)); keep(t155407); t155407r; }); }))); });
if ((d_68469 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t155411 = P14_68464; ({ const Value t155412[] = {a2_68466, Value(((-d_68469) - 1.4)), Value((num(b_68467) - num(a2_68466))), Value((d_68469 + 1.4)), ({ const Value t155413[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_68468, undefined, t155413, uint32_t(1)); })}; invoke(t155411, NM(212), SITE(103028), t155412, uint32_t(5)); }); });
(void)({ const Value t155414 = P14_68464; ({ const Value t155415[] = {a2_68466, Value((-0.5)), Value((num(b_68467) - num(a2_68466))), Value(0.5), ({ const Value t155416[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_68468, undefined, t155416, uint32_t(1)); })}; invoke(t155414, NM(212), SITE(103029), t155415, uint32_t(5)); }); });
return Value(d_68469);
}
// function 81922
Value w11306(const Call& c) { (void)c;     Value __69293 = c[0]; Value e_69294 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_69294) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_69294) * 8.0)))})});
}
// function 83294
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value e_69873 = c[0]; 
return ({ const Value t159445 = ({ const Value t159444 = ({ const Value t159443[] = {e_69873}; call(G.night6_2455, undefined, t159443, uint32_t(1)); }); !truthy(t159444) ? t159444 : Value(less(get(e_69873, NM(308), SITE(105191)), Value(70.0), 1)); }); !truthy(t159445) ? t159445 : Value(less(get(e_69873, NM(308), SITE(105192)), Value(170.0), 0)); });
}
// PLAY 85920
Value w11692(const Call& c) { (void)c;     Value B12_70911 = c[0]; 
(void)({ const Value t161505 = B12_70911; ({ const Value t161506[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t161505, NM(204), SITE(106387), t161506, uint32_t(3)); }); });
(void)({ const Value t161507 = B12_70911; ({ const Value t161508[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t161507, NM(204), SITE(106388), t161508, uint32_t(4)); }); });
(void)({ const Value t161509 = B12_70911; ({ const Value t161510[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t161509, NM(204), SITE(106389), t161510, uint32_t(4)); }); });
(void)({ const Value t161511 = B12_70911; ({ const Value t161512[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t161511, NM(212), SITE(106390), t161512, uint32_t(5)); }); });
(void)({ const Value t161513 = B12_70911; ({ const Value t161514[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t161513, NM(204), SITE(106391), t161514, uint32_t(3)); }); });
return undefined;
}
// cliffhomes 88412
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_71288 = c[0]; Value i_71289 = c[1]; Value T4_71290 = c[2]; 
Value P14_71291 = ({ const Value t162311[] = {K_71288, i_71289, T4_71290}; call(G.begin2_2736, undefined, t162311, uint32_t(3)); }); Value mat5_71292 = ({ const Value t162312[] = {K_71288, T4_71290}; call(G.matOf_2753, undefined, t162312, uint32_t(2)); }); const Value t162313 = K_71288; needObject(t162313); Value c2_71293 = get(t162313, NM(110), SITE(106856)); Value L2_71294 = get(t162313, NM(154), SITE(106857)); Value r_71295 = get(T4_71290, NM(108), SITE(106858)); Value rock3_71296 = ({ const Value t162314 = K_71288; ({ const Value t162315[] = {get(i_71289, NM(88), SITE(106859)), get(K_71288, NM(342), SITE(106860))}; invoke(t162314, NM(256), SITE(106861), t162315, uint32_t(2)); }); }); Value edge5_71297 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t162316 = P14_71291; ({ const Value t162317[] = {edge5_71297, ({ const Value t162318 = K_71288; ({ const Value t162319[] = {({ const Value t162320 = K_71288; ({ const Value t162321[] = {rock3_71296, G.BLACK18_2681, Value(0.05)}; invoke(t162320, NM(199), SITE(106862), t162321, uint32_t(3)); }); })}; invoke(t162318, NM(198), SITE(106863), t162319, uint32_t(1)); }); }), Value(false)}; invoke(t162316, NM(461), SITE(106864), t162317, uint32_t(3)); }); });
(void)({ const Value t162322 = P14_71291; ({ const Value t162323[] = {edge5_71297, null}; invoke(t162322, NM(461), SITE(106865), t162323, uint32_t(2)); }); });
(void)({ const Value t162324 = P14_71291; ({ const Value t162325[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t162326 = K_71288; ({ const Value t162327[] = {({ const Value t162328 = K_71288; ({ const Value t162329[] = {rock3_71296, G.BLACK18_2681, Value(((0.3 * num(get(L2_71294, NM(231), SITE(106866)))) + 0.1))}; invoke(t162328, NM(199), SITE(106867), t162329, uint32_t(3)); }); })}; invoke(t162326, NM(198), SITE(106868), t162327, uint32_t(1)); }); }), Value(false)}; invoke(t162324, NM(461), SITE(106869), t162325, uint32_t(3)); }); });
{ double j_71300 = 0.0;
for (; (j_71300 < 4.0); (j_71300 = (j_71300 + 1.0))) {
{
double y_71301 = (7.0 + (j_71300 * 11.0)); double a2_71302 = ({ double t162332 = ((-70.0) + (9.0 * j_71300)); (t162332 + (8.0 * num(({ const Value t162331[] = {Value(j_71300)}; call(r_71295, undefined, t162331, uint32_t(1)); })))); }); double b_71303 = ({ double t162334 = (66.0 - (9.0 * j_71300)); (t162334 - (9.0 * num(({ const Value t162333[] = {Value((j_71300 + 4.0))}; call(r_71295, undefined, t162333, uint32_t(1)); })))); });
(void)({ const Value t162335 = P14_71291; ({ const Value t162336[] = {Value(a2_71302), Value((y_71301 - 1.2)), Value((b_71303 - a2_71302)), Value(1.2), ({ const Value t162337[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_71292, undefined, t162337, uint32_t(1)); })}; invoke(t162335, NM(212), SITE(106870), t162336, uint32_t(5)); }); });
{ double x_71304 = (a2_71302 + 1.0);
for (; (x_71304 < (b_71303 - 5.0)); (void)(x_71304 = (x_71304 + 7.4))) {
{
Value q2_71305 = ({ const Value t162339[] = {get(i_71289, NM(86), SITE(106871)), Value(j_71300), Value(double(i32(x_71304) | i32(0.0)))}; call(G.hash_29, undefined, t162339, uint32_t(3)); });
if (less(q2_71305, Value(0.24), 0)) {
continue;
}
(void)({ const Value t162340 = P14_71291; ({ const Value t162341[] = {listed({listed({Value(x_71304), Value(y_71301)}), listed({Value(x_71304), Value((y_71301 + 5.4)), Value((x_71304 + 2.8)), Value((y_71301 + 5.6))}), listed({Value((x_71304 + 5.6)), Value((y_71301 + 5.4)), Value((x_71304 + 5.6)), Value(y_71301)})}), ({ const Value t162342 = K_71288; ({ const Value t162343[] = {({ const Value t162344 = K_71288; ({ const Value t162345[] = {({ const Value t162346 = mat5_71292; ({ const Value t162347[] = {(less(q2_71305, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t162346, NM(1610), SITE(106872), t162347, uint32_t(1)); }); }), (less(q2_71305, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM17_2519), Value((0.75 * num(({ const Value t162348 = L2_71294; ({ const Value t162349[] = {q2_71305, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t162348, NM(81), SITE(106873), t162349, uint32_t(4)); }); }))))}; invoke(t162344, NM(199), SITE(106874), t162345, uint32_t(3)); }); })}; invoke(t162342, NM(198), SITE(106875), t162343, uint32_t(1)); }); })}; invoke(t162340, NM(461), SITE(106876), t162341, uint32_t(2)); }); });
}
} }
}
} }
double u_71298 = Jmod(num(({ double t162351 = (num(get(K_71288, NM(105), SITE(106877))) * 0.06); add(Value(t162351), ({ const Value t162350[] = {Value(9.0)}; call(r_71295, undefined, t162350, uint32_t(1)); })); })), 2.0); double h4_71299 = (44.0 * num(({ const Value t162352[] = {Value(((u_71298 < 1.0) ? u_71298 : (2.0 - u_71298))), Value(0.15), Value(0.85)}; call(G.ease_28, undefined, t162352, uint32_t(3)); })));
(void)({ const Value t162353 = P14_71291; ({ const Value t162354[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t162355[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_71292, undefined, t162355, uint32_t(1)); }), Value(1.4)}; invoke(t162353, NM(213), SITE(106878), t162354, uint32_t(3)); }); });
(void)({ const Value t162356 = P14_71291; ({ const Value t162357[] = {Value(6.4), Value(h4_71299), Value(3.2), Value(3.6), ({ const Value t162358 = K_71288; ({ const Value t162359[] = {G.WARM17_2519, Value(0.9)}; invoke(t162358, NM(198), SITE(106879), t162359, uint32_t(2)); }); })}; invoke(t162356, NM(212), SITE(106880), t162357, uint32_t(5)); }); });
if (less(get(L2_71294, NM(189), SITE(106881)), Value(0.02), 1)) {
(void)({ const Value t162360[] = {K_71288, ({ const Value t162361 = P14_71291; ({ const Value t162362[] = {Value(0.0)}; invoke(t162361, NM(90), SITE(106882), t162362, uint32_t(1)); }); }), ({ const Value t162363 = P14_71291; ({ const Value t162364[] = {Value(22.0)}; invoke(t162363, NM(207), SITE(106883), t162364, uint32_t(1)); }); }), Value((80.0 * num(get(P14_71291, NM(200), SITE(106884))))), G.WARM17_2519, Value((0.2 * num(get(L2_71294, NM(189), SITE(106885)))))}; call(G.glow2_2079, undefined, t162360, uint32_t(6)); });
}
(void)({ const double t162365 = 1.0; set(c2_71293, NM(163), Value(t162365), SITE(106886)); t162365; });
return undefined;
}
// crash 88472
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value K_71333 = c[0]; Value i_71334 = c[1]; Value T4_71335 = c[2]; 
const Value t162441 = K_71333; needObject(t162441); Value c2_71336 = get(t162441, NM(110), SITE(106934)); Value L2_71337 = get(t162441, NM(154), SITE(106935)); Value time_71338 = get(t162441, NM(105), SITE(106936)); Value P14_71339 = ({ const Value t162442[] = {K_71333, i_71334, T4_71335}; call(G.begin2_2736, undefined, t162442, uint32_t(3)); }); Value mat5_71340 = ({ const Value t162443[] = {K_71333, T4_71335}; call(G.matOf_2753, undefined, t162443, uint32_t(2)); }); Value n3_71341 = get(L2_71337, NM(189), SITE(106937)); double d_71342 = (truthy(double(i32(num(get(i_71334, NM(86), SITE(106938)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_71344 = ({ const Value t162444 = K_71333; ({ const Value t162445[] = {get(i_71334, NM(88), SITE(106939)), get(K_71333, NM(342), SITE(106940))}; invoke(t162444, NM(256), SITE(106941), t162445, uint32_t(2)); }); }); Value low9_71345 = ({ const Value t162446 = K_71333; ({ const Value t162447[] = {({ const Value t162448 = K_71333; ({ const Value t162449[] = {dust2_71344, G.BLACK18_2681, Value(0.42)}; invoke(t162448, NM(199), SITE(106942), t162449, uint32_t(3)); }); })}; invoke(t162446, NM(198), SITE(106943), t162447, uint32_t(1)); }); }); Value high4_71346 = ({ const Value t162450 = K_71333; ({ const Value t162451[] = {({ const Value t162452 = K_71333; ({ const Value t162453[] = {dust2_71344, G.WHITE20_2680, Value(0.12)}; invoke(t162452, NM(199), SITE(106944), t162453, uint32_t(3)); }); })}; invoke(t162450, NM(198), SITE(106945), t162451, uint32_t(1)); }); });
(void)({ const double t162454 = 0.9; set(c2_71336, NM(144), Value(t162454), SITE(106946)); t162454; });
(void)({ const Value t162455 = P14_71339; ({ const Value t162456[] = {listed({listed({Value(f11803((-150.0), d_71342)), Value(0.0)}), listed({Value(f11803((-96.0), d_71342)), Value(1.4), Value(f11803((-46.0), d_71342)), Value(8.0)}), listed({Value(f11803((-34.0), d_71342)), Value(4.0), Value(f11803((-30.0), d_71342)), Value(0.0)})}), high4_71346}; invoke(t162455, NM(461), SITE(106947), t162456, uint32_t(2)); }); });
(void)({ const Value t162457 = P14_71339; ({ const Value t162458[] = {listed({listed({Value(f11803((-138.0), d_71342)), Value(0.1)}), listed({Value(f11803((-90.0), d_71342)), Value(1.2), Value(f11803((-44.0), d_71342)), Value(5.4)}), listed({Value(f11803((-36.0), d_71342)), Value(2.0), Value(f11803((-32.0), d_71342)), Value(0.1)})}), low9_71345, Value(false)}; invoke(t162457, NM(461), SITE(106948), t162458, uint32_t(3)); }); });
(void)({ const Value t162459 = c2_71336; invoke(t162459, NM(54), SITE(106949), nullptr, uint32_t(0)); });
(void)({ const Value t162460 = c2_71336; invoke(t162460, NM(141), SITE(106950), nullptr, uint32_t(0)); });
(void)({ const Value t162461 = c2_71336; ({ const Value t162462[] = {({ const Value t162463 = P14_71339; ({ const Value t162464[] = {Value((-90.0))}; invoke(t162463, NM(90), SITE(106951), t162464, uint32_t(1)); }); }), ({ const Value t162465 = P14_71339; ({ const Value t162466[] = {Value(70.0)}; invoke(t162465, NM(207), SITE(106952), t162466, uint32_t(1)); }); }), Value((180.0 * num(get(P14_71339, NM(200), SITE(106953))))), Value((70.0 * num(get(P14_71339, NM(200), SITE(106954)))))}; invoke(t162461, NM(235), SITE(106955), t162462, uint32_t(4)); }); });
(void)({ const Value t162467 = c2_71336; invoke(t162467, NM(262), SITE(106956), nullptr, uint32_t(0)); });
(void)({ const Value t162468 = c2_71336; ({ const Value t162469[] = {({ const Value t162470 = P14_71339; ({ const Value t162471[] = {Value(f11803(4.0, d_71342))}; invoke(t162470, NM(90), SITE(106957), t162471, uint32_t(1)); }); }), ({ const Value t162472 = P14_71339; ({ const Value t162473[] = {Value(6.0)}; invoke(t162472, NM(207), SITE(106958), t162473, uint32_t(1)); }); })}; invoke(t162468, NM(165), SITE(106959), t162469, uint32_t(2)); }); });
(void)({ const Value t162474 = c2_71336; ({ const Value t162475[] = {Value(((-0.34) * d_71342))}; invoke(t162474, NM(531), SITE(106960), t162475, uint32_t(1)); }); });
double R3_71347 = (42.0 * num(get(P14_71339, NM(200), SITE(106961)))); Value g_71348 = ({ const Value t162476 = c2_71336; ({ const Value t162477[] = {Value(0.0), Value(((-R3_71347) * 0.32)), Value(0.0), Value((R3_71347 * 0.24))}; invoke(t162476, NM(233), SITE(106962), t162477, uint32_t(4)); }); });
(void)({ const Value t162478 = g_71348; ({ const Value t162479[] = {Value(0.0), ({ const Value t162480 = K_71333; ({ const Value t162481[] = {({ const Value t162482 = K_71333; ({ const Value t162483[] = {({ const Value t162484 = mat5_71340; ({ const Value t162485[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t162484, NM(1610), SITE(106963), t162485, uint32_t(1)); }); }), G.WHITE20_2680, Value((0.25 * num(get(L2_71337, NM(231), SITE(106964)))))}; invoke(t162482, NM(199), SITE(106965), t162483, uint32_t(3)); }); })}; invoke(t162480, NM(198), SITE(106966), t162481, uint32_t(1)); }); })}; invoke(t162478, NM(234), SITE(106967), t162479, uint32_t(2)); }); });
(void)({ const Value t162486 = g_71348; ({ const Value t162487[] = {Value(0.55), ({ const Value t162488 = K_71333; ({ const Value t162489[] = {({ const Value t162490 = mat5_71340; ({ const Value t162491[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t162490, NM(1610), SITE(106968), t162491, uint32_t(1)); }); })}; invoke(t162488, NM(198), SITE(106969), t162489, uint32_t(1)); }); })}; invoke(t162486, NM(234), SITE(106970), t162487, uint32_t(2)); }); });
(void)({ const Value t162492 = g_71348; ({ const Value t162493[] = {Value(0.62), ({ const Value t162494 = K_71333; ({ const Value t162495[] = {({ const Value t162496 = mat5_71340; ({ const Value t162497[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t162496, NM(1610), SITE(106971), t162497, uint32_t(1)); }); })}; invoke(t162494, NM(198), SITE(106972), t162495, uint32_t(1)); }); })}; invoke(t162492, NM(234), SITE(106973), t162493, uint32_t(2)); }); });
(void)({ const Value t162498 = g_71348; ({ const Value t162499[] = {Value(1.0), ({ const Value t162500 = K_71333; ({ const Value t162501[] = {({ const Value t162502 = mat5_71340; ({ const Value t162503[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t162502, NM(1610), SITE(106974), t162503, uint32_t(1)); }); })}; invoke(t162500, NM(198), SITE(106975), t162501, uint32_t(1)); }); })}; invoke(t162498, NM(234), SITE(106976), t162499, uint32_t(2)); }); });
(void)({ const Value t162504 = c2_71336; invoke(t162504, NM(141), SITE(106977), nullptr, uint32_t(0)); });
(void)({ const Value t162505 = c2_71336; ({ const Value t162506[] = {Value((-R3_71347)), Value(0.0)}; invoke(t162505, NM(148), SITE(106978), t162506, uint32_t(2)); }); });
(void)({ const Value t162507 = c2_71336; ({ const Value t162508[] = {Value(((-R3_71347) * 0.7)), Value(((-R3_71347) * 0.13)), Value(((-R3_71347) * 0.5)), Value(((-R3_71347) * 0.2)), Value(((-R3_71347) * 0.3)), Value(((-R3_71347) * 0.22))}; invoke(t162507, NM(340), SITE(106979), t162508, uint32_t(6)); }); });
(void)({ const Value t162509 = c2_71336; ({ const Value t162510[] = {Value(((-R3_71347) * 0.22)), Value(((-R3_71347) * 0.38)), Value((R3_71347 * 0.22)), Value(((-R3_71347) * 0.38)), Value((R3_71347 * 0.3)), Value(((-R3_71347) * 0.22))}; invoke(t162509, NM(340), SITE(106980), t162510, uint32_t(6)); }); });
(void)({ const Value t162511 = c2_71336; ({ const Value t162512[] = {Value((R3_71347 * 0.5)), Value(((-R3_71347) * 0.2)), Value((R3_71347 * 0.7)), Value(((-R3_71347) * 0.13)), Value(R3_71347), Value(0.0)}; invoke(t162511, NM(340), SITE(106981), t162512, uint32_t(6)); }); });
(void)({ const Value t162513 = c2_71336; ({ const Value t162514[] = {Value((R3_71347 * 0.6)), Value((R3_71347 * 0.15)), Value((R3_71347 * 0.3)), Value((R3_71347 * 0.2)), Value(0.0), Value((R3_71347 * 0.2))}; invoke(t162513, NM(340), SITE(106982), t162514, uint32_t(6)); }); });
(void)({ const Value t162515 = c2_71336; ({ const Value t162516[] = {Value(((-R3_71347) * 0.3)), Value((R3_71347 * 0.2)), Value(((-R3_71347) * 0.6)), Value((R3_71347 * 0.15)), Value((-R3_71347)), Value(0.0)}; invoke(t162515, NM(340), SITE(106983), t162516, uint32_t(6)); }); });
(void)({ const Value t162517 = c2_71336; invoke(t162517, NM(146), SITE(106984), nullptr, uint32_t(0)); });
(void)({ const Value t162518 = g_71348; set(c2_71336, NM(49), t162518, SITE(106985)); t162518; });
(void)({ const Value t162519 = c2_71336; invoke(t162519, NM(143), SITE(106986), nullptr, uint32_t(0)); });
(void)({ const Value t162522 = ({ const Value t162520 = K_71333; ({ const Value t162521[] = {get(K_71333, NM(204), SITE(106987)), Value(0.85)}; invoke(t162520, NM(198), SITE(106988), t162521, uint32_t(2)); }); }); set(c2_71336, NM(140), t162522, SITE(106989)); t162522; });
(void)({ const Value t162523 = c2_71336; invoke(t162523, NM(145), SITE(106990), nullptr, uint32_t(0)); });
(void)({ const Value t162524 = c2_71336; invoke(t162524, NM(141), SITE(106991), nullptr, uint32_t(0)); });
(void)({ const Value t162525 = c2_71336; ({ const Value t162526[] = {Value(((-R3_71347) * 0.3)), Value(((-R3_71347) * 0.22))}; invoke(t162525, NM(148), SITE(106992), t162526, uint32_t(2)); }); });
(void)({ const Value t162527 = c2_71336; ({ const Value t162528[] = {Value(0.0), Value(((-R3_71347) * 0.15)), Value((R3_71347 * 0.3)), Value(((-R3_71347) * 0.22))}; invoke(t162527, NM(329), SITE(106993), t162528, uint32_t(4)); }); });
(void)({ const Value t162529 = c2_71336; ({ const Value t162530[] = {Value((-R3_71347)), Value(0.0)}; invoke(t162529, NM(148), SITE(106994), t162530, uint32_t(2)); }); });
(void)({ const Value t162531 = c2_71336; ({ const Value t162532[] = {Value(0.0), Value((R3_71347 * 0.1)), Value(R3_71347), Value(0.0)}; invoke(t162531, NM(329), SITE(106995), t162532, uint32_t(4)); }); });
{ double e_71352 = 0.0;
for (; (e_71352 < 9.0); (e_71352 = (e_71352 + 1.0))) {
{
double u_71353 = ((e_71352 - 4.0) / 4.6);
(void)({ const Value t162534 = c2_71336; ({ const Value t162535[] = {Value(((R3_71347 * u_71353) * 0.34)), Value((((-R3_71347) * 0.19) + ((R3_71347 * 0.04) * (1.0 - (u_71353 * u_71353)))))}; invoke(t162534, NM(148), SITE(106996), t162535, uint32_t(2)); }); });
(void)({ const Value t162536 = c2_71336; ({ const Value t162537[] = {Value(((R3_71347 * u_71353) * 0.86)), Value(((R3_71347 * 0.03) * (1.0 - (u_71353 * u_71353))))}; invoke(t162536, NM(147), SITE(106997), t162537, uint32_t(2)); }); });
}
} }
(void)({ const double t162538 = 0.7; set(c2_71336, NM(144), Value(t162538), SITE(106998)); t162538; });
(void)({ const Value t162543 = ({ const Value t162539 = K_71333; ({ const Value t162540[] = {({ const Value t162541 = K_71333; ({ const Value t162542[] = {get(K_71333, NM(204), SITE(106999)), G.BLACK18_2681, Value(0.3)}; invoke(t162541, NM(199), SITE(107000), t162542, uint32_t(3)); }); }), Value(0.5)}; invoke(t162539, NM(198), SITE(107001), t162540, uint32_t(2)); }); }); set(c2_71336, NM(140), t162543, SITE(107002)); t162543; });
(void)({ const Value t162544 = c2_71336; invoke(t162544, NM(145), SITE(107003), nullptr, uint32_t(0)); });
(void)({ const Value t162545 = c2_71336; invoke(t162545, NM(141), SITE(107004), nullptr, uint32_t(0)); });
(void)({ const Value t162546 = c2_71336; ({ const Value t162547[] = {Value((R3_71347 * 0.34)), Value(((-R3_71347) * 0.12))}; invoke(t162546, NM(148), SITE(107005), t162547, uint32_t(2)); }); });
(void)({ const Value t162548 = c2_71336; ({ const Value t162549[] = {Value((R3_71347 * 0.5)), Value(((-R3_71347) * 0.15))}; invoke(t162548, NM(147), SITE(107006), t162549, uint32_t(2)); }); });
(void)({ const Value t162550 = c2_71336; ({ const Value t162551[] = {Value((R3_71347 * 0.58)), Value(((-R3_71347) * 0.05))}; invoke(t162550, NM(147), SITE(107007), t162551, uint32_t(2)); }); });
(void)({ const Value t162552 = c2_71336; ({ const Value t162553[] = {Value((R3_71347 * 0.47)), Value(((-R3_71347) * 0.01))}; invoke(t162552, NM(147), SITE(107008), t162553, uint32_t(2)); }); });
(void)({ const Value t162554 = c2_71336; ({ const Value t162555[] = {Value((R3_71347 * 0.4)), Value(((-R3_71347) * 0.05))}; invoke(t162554, NM(147), SITE(107009), t162555, uint32_t(2)); }); });
(void)({ const Value t162556 = c2_71336; invoke(t162556, NM(146), SITE(107010), nullptr, uint32_t(0)); });
(void)({ const Value t162559 = ({ const Value t162557 = K_71333; ({ const Value t162558[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t162557, NM(198), SITE(107011), t162558, uint32_t(1)); }); }); set(c2_71336, NM(49), t162559, SITE(107012)); t162559; });
(void)({ const Value t162560 = c2_71336; invoke(t162560, NM(143), SITE(107013), nullptr, uint32_t(0)); });
double a2_71349 = (0.3 + ({ double t162561 = (0.22 * std::sin((num(time_71338) * 0.31))); (t162561 * std::sin((num(time_71338) * 0.083))); }));
{ double e_71354 = 0.0;
for (; (e_71354 < 7.0); (e_71354 = (e_71354 + 1.0))) {
{
double u_71355 = ((e_71354 - 3.0) / 3.4); Value q2_71356 = ({ const Value t162563[] = {Value((a2_71349 + (0.6 * ((std::sin(({ double t162564 = (num(time_71338) * 0.5); (t162564 - e_71354); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp_25, undefined, t162563, uint32_t(1)); });
(void)({ const Value t162567 = ({ const Value t162565 = K_71333; ({ const Value t162566[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_71356}; invoke(t162565, NM(198), SITE(107014), t162566, uint32_t(2)); }); }); set(c2_71336, NM(49), t162567, SITE(107015)); t162567; });
(void)({ const Value t162568 = c2_71336; ({ const Value t162569[] = {Value((((R3_71347 * u_71355) * 0.8) - 1.2)), Value((((R3_71347 * 0.035) * (1.0 - (u_71355 * u_71355))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t162568, NM(243), SITE(107016), t162569, uint32_t(4)); }); });
if (less(n3_71341, Value(0.1), 1)) {
(void)({ const Value t162570[] = {K_71333, Value(((R3_71347 * u_71355) * 0.8)), Value((R3_71347 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_71356)) * num(n3_71341)))}; call(G.glow2_2079, undefined, t162570, uint32_t(6)); });
}
}
} }
(void)({ const Value t162571 = c2_71336; invoke(t162571, NM(61), SITE(107017), nullptr, uint32_t(0)); });
(void)({ const Value t162572 = P14_71339; ({ const Value t162573[] = {listed({listed({Value(f11803((-52.0), d_71342)), Value(0.0)}), listed({Value(f11803((-34.0), d_71342)), Value(11.0), Value(f11803((-8.0), d_71342)), Value(5.6)}), listed({Value(f11803(12.0, d_71342)), Value(2.2), Value(f11803(34.0, d_71342)), Value(7.4)}), listed({Value(f11803(52.0, d_71342)), Value(9.0), Value(f11803(70.0, d_71342)), Value(0.0)})}), ({ const Value t162574 = K_71333; ({ const Value t162575[] = {dust2_71344}; invoke(t162574, NM(198), SITE(107018), t162575, uint32_t(1)); }); }), Value(false)}; invoke(t162572, NM(461), SITE(107019), t162573, uint32_t(3)); }); });
(void)({ const Value t162576 = P14_71339; ({ const Value t162577[] = {listed({listed({Value(f11803((-52.0), d_71342)), Value(0.0)}), listed({Value(f11803((-34.0), d_71342)), Value(11.0), Value(f11803((-8.0), d_71342)), Value(5.6)}), listed({Value(f11803(12.0, d_71342)), Value(2.2), Value(f11803(34.0, d_71342)), Value(7.4)}), listed({Value(f11803(52.0, d_71342)), Value(9.0), Value(f11803(70.0, d_71342)), Value(0.0)})}), null}; invoke(t162576, NM(461), SITE(107020), t162577, uint32_t(2)); }); });
Value posts3_71350 = Value(array());
{ double e_71357 = (-6.0);
for (; (e_71357 <= 6.0); (e_71357 = (e_71357 + 1.0))) {
(void)({ const Value t162579 = posts3_71350; ({ const Value t162580[] = {listed({listed({Value((e_71357 * 13.0)), Value(0.0)}), listed({Value((e_71357 * 13.0)), Value(1.7)})})}; invoke(t162579, NM(5), SITE(107021), t162580, uint32_t(1)); }); });
} }
(void)({ const Value t162581 = P14_71339; ({ const Value t162582[] = {posts3_71350, ({ const Value t162583[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_71340, undefined, t162583, uint32_t(1)); }), Value(1.4)}; invoke(t162581, NM(213), SITE(107022), t162582, uint32_t(3)); }); });
(void)({ const Value t162584 = P14_71339; ({ const Value t162585[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t162586[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_71340, undefined, t162586, uint32_t(1)); }), Value(0.9)}; invoke(t162584, NM(213), SITE(107023), t162585, uint32_t(3)); }); });
for (Walk t162587(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t162587.next();) { Value X_71358 = t162587.now();
{
(void)({ const Value t162588 = P14_71339; ({ const Value t162589[] = {listed({listed({listed({X_71358, Value(0.0)}), listed({X_71358, Value(10.0)})})}), null, Value(1.1)}; invoke(t162588, NM(213), SITE(107024), t162589, uint32_t(3)); }); });
(void)({ const Value t162590 = P14_71339; ({ const Value t162591[] = {Value((num(X_71358) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t162592[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_71340, undefined, t162592, uint32_t(1)); })}; invoke(t162590, NM(212), SITE(107025), t162591, uint32_t(5)); }); });
if (less(n3_71341, Value(0.02), 1)) {
{
(void)({ const Value t162593[] = {K_71333, ({ const Value t162594 = P14_71339; ({ const Value t162595[] = {X_71358}; invoke(t162594, NM(90), SITE(107026), t162595, uint32_t(1)); }); }), ({ const Value t162596 = P14_71339; ({ const Value t162597[] = {Value(10.0)}; invoke(t162596, NM(207), SITE(107027), t162597, uint32_t(1)); }); }), Value((13.0 * num(get(P14_71339, NM(200), SITE(107028))))), G.COOL_2520, Value((0.8 * num(n3_71341)))}; call(G.glow2_2079, undefined, t162593, uint32_t(6)); });
(void)({ const Value t162600 = ({ const Value t162598 = K_71333; ({ const Value t162599[] = {G.COOL_2520, Value((0.1 * num(n3_71341)))}; invoke(t162598, NM(198), SITE(107029), t162599, uint32_t(2)); }); }); set(c2_71336, NM(49), t162600, SITE(107030)); t162600; });
(void)({ const Value t162601 = c2_71336; invoke(t162601, NM(141), SITE(107031), nullptr, uint32_t(0)); });
(void)({ const Value t162602 = c2_71336; ({ const Value t162603[] = {({ const Value t162604 = P14_71339; ({ const Value t162605[] = {X_71358}; invoke(t162604, NM(90), SITE(107032), t162605, uint32_t(1)); }); }), ({ const Value t162606 = P14_71339; ({ const Value t162607[] = {Value(10.0)}; invoke(t162606, NM(207), SITE(107033), t162607, uint32_t(1)); }); })}; invoke(t162602, NM(148), SITE(107034), t162603, uint32_t(2)); }); });
(void)({ const Value t162608 = c2_71336; ({ const Value t162609[] = {({ const Value t162610 = P14_71339; ({ const Value t162611[] = {Value(((num(X_71358) * 0.4) - 18.0))}; invoke(t162610, NM(90), SITE(107035), t162611, uint32_t(1)); }); }), ({ const Value t162612 = P14_71339; ({ const Value t162613[] = {Value(0.0)}; invoke(t162612, NM(207), SITE(107036), t162613, uint32_t(1)); }); })}; invoke(t162608, NM(147), SITE(107037), t162609, uint32_t(2)); }); });
(void)({ const Value t162614 = c2_71336; ({ const Value t162615[] = {({ const Value t162616 = P14_71339; ({ const Value t162617[] = {Value(((num(X_71358) * 0.4) + 16.0))}; invoke(t162616, NM(90), SITE(107038), t162617, uint32_t(1)); }); }), ({ const Value t162618 = P14_71339; ({ const Value t162619[] = {Value(0.0)}; invoke(t162618, NM(207), SITE(107039), t162619, uint32_t(1)); }); })}; invoke(t162614, NM(147), SITE(107040), t162615, uint32_t(2)); }); });
(void)({ const Value t162620 = c2_71336; invoke(t162620, NM(143), SITE(107041), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t162621 = P14_71339; ({ const Value t162622[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t162623[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_71340, undefined, t162623, uint32_t(1)); })}; invoke(t162621, NM(461), SITE(107042), t162622, uint32_t(2)); }); });
(void)({ const Value t162624 = P14_71339; ({ const Value t162625[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t162626 = K_71333; ({ const Value t162627[] = {({ const Value t162628 = K_71333; ({ const Value t162629[] = {({ const Value t162630 = mat5_71340; ({ const Value t162631[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t162630, NM(1610), SITE(107043), t162631, uint32_t(1)); }); }), G.WARM17_2519, Value((0.9 * num(n3_71341)))}; invoke(t162628, NM(199), SITE(107044), t162629, uint32_t(3)); }); })}; invoke(t162626, NM(198), SITE(107045), t162627, uint32_t(1)); }); })}; invoke(t162624, NM(212), SITE(107046), t162625, uint32_t(5)); }); });
for (Walk t162632(listed({listed({Value((-40.0)), TX(2178)}), listed({Value(44.0), TX(2178)}), listed({Value(84.0), TX(2186)})})); t162632.next();) { const Value t162633 = listOf(t162632.now()); Value X_71359 = element(t162633, 0.0); Value k_71360 = element(t162633, 1.0);
(void)({ const Value t162634 = K_71333; ({ const Value t162635[] = {made(SHAPE(473), {k_71360, add(Value(Jmod(num(get(i_71334, NM(86), SITE(107047))), 90.0)), X_71359), add(get(i_71334, NM(64), SITE(107048)), X_71359), Value((less(X_71359, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7296), Value(0.0), Value(1.0)}), Value((num(get(i_71334, NM(88), SITE(107049))) - 6.0)), Value(function(w11804, "", 1, {K_71333, i_71334}, 2))}; invoke(t162634, NM(1454), SITE(107050), t162635, uint32_t(3)); }); });
}
{ double e_71362 = 0.0;
for (; (e_71362 < 6.0); (e_71362 = (e_71362 + 1.0))) {
(void)({ const Value t162637[] = {K_71333, Value(({ double t162640 = ({ double t162638 = (num(get(i_71334, NM(64), SITE(107051))) - 22.0); (t162638 + (e_71362 * 9.4)); }); (t162640 + (1.5 * std::sin(({ double t162639 = (num(time_71338) * 0.1); (t162639 + e_71362); })))); })), Value((num(get(i_71334, NM(88), SITE(107052))) - 9.0)), made(SHAPE(1783), {Value((truthy(double(i32(e_71362) & i32(1.0))) ? (-1.0) : 1.0)), ((e_71362 == 2.0) ? TX(615) : ({ 0.0; undefined; })), element(G.HUE_2745, 2.0)})}; call(G.standing_2682, undefined, t162637, uint32_t(4)); });
} }
return undefined;
}
// turn2 89272
Value w11856(const Call& c) { (void)c;     Value t_71682 = c[0]; Value v_71683 = c[1]; Value half5_71684 = c[2]; 
double T4_71685 = ((2.0 * num(half5_71684)) / num(v_71683)); double q2_71686 = Jmod((Jmod((num(t_71682) / T4_71685), 2.0) + 2.0), 2.0);
return ((q2_71686 < 1.0) ? listed({Value((((q2_71686 * 2.0) - 1.0) * num(half5_71684))), Value(1.0)}) : listed({Value(((3.0 - (q2_71686 * 2.0)) * num(half5_71684))), Value((-1.0))}));
}
// add6 89471
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value name_71712 = c[0]; Value q2_71713 = c[1]; Value can5_71714 = c[2]; 
for (Walk t163587(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t163587.next();) { Value k_71715 = t163587.now();
if (equal(Value(kindOf(element(q2_71713, k_71715))), TX(88))) {
(void)({ const Value t163589 = ({ const Value t163588[] = {element(q2_71713, k_71715)}; call(G.P23_1717, undefined, t163588, uint32_t(1)); }); put(q2_71713, k_71715, t163589); t163589; });
}
}
(void)({ const Value t163591 = G.CARS_600; const Value t163592 = name_71712; Value t163590 = element(t163591, t163592); if (!truthy(t163590)) { t163590 = q2_71713; put(t163591, t163592, t163590); } t163590; });
(void)({ const Value t163594 = G.CAN_632; const Value t163595 = name_71712; Value t163593 = element(t163594, t163595); if (!truthy(t163593)) { t163593 = can5_71714; put(t163594, t163595, t163593); } t163593; });
return undefined;
}
// function 90183
Value w11922(const Call& c) { (void)c;     Value s2_72084 = c[0]; 
return f3283(add(s2_72084, Value(60.0)), 1.05);
}
// function 92043
Value w12068(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72795 = c.fn->held_()[0]; const Value P14_72796 = c.fn->held_()[1]; const Value G15_72799 = c.fn->held_()[2]; const double n3_72802 = num(c.fn->held_()[3]); const Value X_72800 = c.fn->held_()[4];   
return ({ const Value t165758[] = {K_72795, P14_72796, Value(0.0), Value((num(G15_72799) * 0.5)), Value(n3_72802), X_72800}; call(G.townhouse2_2885, undefined, t165758, uint32_t(6)); });
}
// function 93772
Value w12126(const Call& c) { (void)c;     Value __73187 = c[0]; Value e_73188 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_73188) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_73188) * 14.6))), Value(0.0)})});
}
// ring2 94713
Value w12210(const Call& c) { Globals& G = *now_; (void)c;     Value K_73800 = c[0]; Value P14_73801 = c[1]; Value a2_73802 = c[2]; Value b_73803 = c[3]; Value n3_73804 = c[4]; Value t168364 = c[5]; if (t168364.undef()) t168364 = Value(0.3); Value r_73805 = t168364; 
(void)({ const Value t168365 = P14_73801; ({ const Value t168366[] = {a2_73802, b_73803, r_73805, ({ const Value t168368 = ({ const Value t168367[] = {K_73800}; call(G.near6_2075, undefined, t168367, uint32_t(1)); }); ({ const Value t168369[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t168368, undefined, t168369, uint32_t(1)); }); })}; invoke(t168365, NM(215), SITE(110083), t168366, uint32_t(4)); }); });
(void)({ const Value t168370 = P14_73801; ({ const Value t168371[] = {a2_73802, b_73803, Value((num(r_73805) * 0.76)), ({ const Value t168373 = ({ const Value t168372[] = {K_73800}; call(G.near6_2075, undefined, t168372, uint32_t(1)); }); ({ const Value t168374[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t168373, undefined, t168374, uint32_t(1)); }); }), Value(false)}; invoke(t168370, NM(215), SITE(110084), t168371, uint32_t(5)); }); });
(void)({ const Value t168375 = P14_73801; ({ const Value t168376[] = {Value(toStr(n3_73804)), a2_73802, Value((num(b_73803) - (num(r_73805) * 0.36))), Value((num(r_73805) * 0.98)), ({ const Value t168378 = ({ const Value t168377[] = {K_73800}; call(G.near6_2075, undefined, t168377, uint32_t(1)); }); ({ const Value t168379[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t168378, undefined, t168379, uint32_t(1)); }); })}; invoke(t168375, NM(60), SITE(110085), t168376, uint32_t(5)); }); });
return undefined;
}
// function 94870
Value w12230(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73898 = c.fn->held_()[0]; const Value q2_73899 = c.fn->held_()[1]; const Value C4_73902 = c.fn->held_()[2]; Box* e_73904 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_73906 = c[0]; Value d_73907 = c[1]; Value u_73908 = c[2]; 
return ({ const Value t168687 = K_73898; ({ const Value t168688[] = {TX(900), X_73906, get(q2_73899, NM(88), SITE(110244)), made(SHAPE(1512), {d_73907, Value((num(u_73908) * 9.0)), element(C4_73902, ({ const Value t168689[] = {({ Value t168690 = get(q2_73899, NM(92), SITE(110245)); add(t168690, e_73904->v); }), Value(5.0)}; call(G.mod2_2855, undefined, t168689, uint32_t(2)); }))})}; invoke(t168687, NM(926), SITE(110246), t168688, uint32_t(4)); }); });
}
// P29 95754
Value w12329(const Call& c) { (void)c;     Value t_74573 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_74573 : ({ const Value t170643[] = {t_74573}; construct(global(NM(348), SITE(111376)), t170643, uint32_t(1)); }));
}
// draw 96122
Value w12349(const Call& c) { (void)c;     Value K_74661 = c[0]; 
(void)f3466(K_74661);
(void)f3436(K_74661, Value(true));
(void)f3442(K_74661);
return undefined;
}
// ribs2 96146
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74684 = c[0]; Value k_74685 = c[1]; Value X_74686 = c[2]; Value a2_74687 = c[3]; 
Value r_74688 = ({ const Value t170877[] = {sd_74684, k_74685, X_74686, a2_74687}; call(G.ridge6_2994, undefined, t170877, uint32_t(4)); });
return Value(({ double t170879 = ((num(r_74688) * num(r_74688)) * 0.62); (t170879 + ((0.38 * Jpow(num(({ const Value t170878[] = {sd_74684, add(k_74685, Value(31.0)), X_74686, Value((num(a2_74687) * 0.34))}; call(G.ridge6_2994, undefined, t170878, uint32_t(4)); })), 2.0)) * num(r_74688))); }));
}
// function 96749
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value e_74800 = c[0]; 
return ({ const Value t170994 = ({ const Value t170992[] = {e_74800}; call(G.night8_2987, undefined, t170992, uint32_t(1)); }); !truthy(t170994) ? t170994 : Value(!truthy(({ const Value t170993[] = {e_74800}; call(G.white_2990, undefined, t170993, uint32_t(1)); }))); });
}
// metro 98154
Value w12499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_75274 = c[0]; const Value t171871 = c[1]; needObject(t171871); Value h4_75275 = get(t171871, NM(167), SITE(112246)); Value o_75276 = get(t171871, NM(94), SITE(112247)); Value T4_75277 = c[2]; Value E2_75278 = c[3]; Value s2_75279 = c[4]; Value time_75280 = c[5]; 
for (Walk t171872(listed({Value(0.0), Value(1.0)})); t171872.next();) { Value k_75281 = t171872.now();
{
Value t_75282 = ({ Value t171873 = get(l_75274, NM(75), SITE(112248)); f54(t171873, get(l_75274, NM(76), SITE(112249)), k_75281, time_75280); });
if (!truthy(t_75282)) {
continue;
}

(void)({ const Value t171874 = get(t_75282, NM(156), SITE(112250)); set(self, NM(542), t171874, SITE(112251)); t171874; });
{ double j_75292 = 0.0;
for (; ({ double t171876 = j_75292; less(Value(t171876), get(G.METRO_238, NM(155), SITE(112252)), 0); }); (j_75292 = (j_75292 + 1.0))) {
{
Value X_75293 = ({ Value t171879 = get(t_75282, NM(0), SITE(112253)); add(t171879, Value(({ double t171878 = ((less(get(t_75282, NM(96), SITE(112255)), Value(0.0), 1) ? ({ double t171877 = (num(get(G.METRO_238, NM(155), SITE(112254))) - 1.0); (t171877 - j_75292); }) : j_75292) + 0.5); (t171878 * num(get(G.METRO_238, NM(154), SITE(112256)))); }))); });
if ((less(X_75293, Value((num(s2_75279) - 60.0)), 0) || less(X_75293, add(s2_75279, Value(1900.0)), 1))) {
continue;
}
Value f3_75294 = f12500(add(X_75293, Value((num(get(t_75282, NM(96), SITE(112257))) * 9.85))), h4_75275, o_75276, l_75274, T4_75277, k_75281, E2_75278); Value b_75295 = f12500(Value((num(X_75293) - (num(get(t_75282, NM(96), SITE(112258))) * 9.85))), h4_75275, o_75276, l_75274, T4_75277, k_75281, E2_75278);
if (truthy(({ const Value t171880 = f3_75294; !truthy(t171880) ? t171880 : b_75295; }))) {
(void)({ const Value t171881 = self; ({ const Value t171882[] = {TX(8236), Value(j_75292), get(G.METRO_238, NM(155), SITE(112259)), f3_75294, b_75295, Value(function(w12501, "", 0, {}, 2)), Value((num(X_75293) - num(s2_75279))), Value(0.0)}; invoke(t171881, NM(2519), SITE(112260), t171882, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// chair 99030
Value w12554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75620 = c[0]; Value d_75621 = c[1]; 
(void)({ const Value t172312 = self; ({ const Value t172313[] = {Value((num(X_75620) - 0.22)), d_75621, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3128, NM(1667), SITE(112486))}; invoke(t172312, NM(440), SITE(112487), t172313, uint32_t(6)); }); });
(void)({ const Value t172314 = self; ({ const Value t172315[] = {add(X_75620, Value(0.22)), d_75621, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3128, NM(1667), SITE(112488))}; invoke(t172314, NM(440), SITE(112489), t172315, uint32_t(6)); }); });
(void)({ const Value t172316 = self; ({ const Value t172317[] = {Value((num(X_75620) - 0.25)), add(X_75620, Value(0.25)), Value(0.4), Value(0.47), d_75621, get(G.C2_3128, NM(1517), SITE(112490))}; invoke(t172316, NM(317), SITE(112491), t172317, uint32_t(6)); }); });
(void)({ const Value t172318 = self; ({ const Value t172319[] = {X_75620, add(d_75621, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t172318, NM(1638), SITE(112492), t172319, uint32_t(4)); }); });
return undefined;
}
// up 99347
Value w12586(const Call& c) { (void)c;     Value X_75802 = c[0]; 
return (less(X_75802, Value(60.0), 0) ? TX(8242) : TX(8243));
}
// B9 99865
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value v_75890 = c[0]; 
return ({ const Value t173247[] = {Value(0.0), ({ const Value t173248[] = {Value(255.0), Value(Jround(num(v_75890)))}; call(G.min10_3142, undefined, t173248, uint32_t(2)); })}; call(G.max10_3143, undefined, t173247, uint32_t(2)); });
}
// backsOf 100288
Value w12625(const Call& c) { Globals& G = *now_; (void)c;     Value land_75987 = c[0]; Value R3_75988 = c[1]; 
return ({ const Value t173381 = ({ Value t173377; t173377 = ({ const Value t173378 = G.LANDS3_3176; const Value t173379 = element(t173378, get(land_75987, NM(1), SITE(113097))); if (t173379.none()) goto L173376; ({ const Value t173380[] = {R3_75988}; call(t173379, t173378, t173380, uint32_t(1)); }); }); L173376: t173377; }); truthy(t173381) ? t173381 : Value(array()); });
}
// flower 100365
Value w12633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_76019 = c[0]; 
return ({ const Value t173465 = self; ({ const Value t173466[] = {TX(8248), pick7_76019, Value(function(w12634, "", 2, {}, 2)), Value(1.4)}; invoke(t173465, NM(1581), SITE(113156), t173466, uint32_t(4)); }); });
}
// h4 100483
Value f12652(Value d0_76112, Value p_76105, Value side7_76106, Value sc_76083) { 
return (less(d0_76112, Value(0.6), 0) ? Value((num(get(p_76105, NM(186), SITE(113343))) - 0.02)) : (less(side7_76106, Value(0.0), 0) ? ({ const Value t173742 = sc_76083; ({ const Value t173743[] = {get(p_76105, NM(64), SITE(113344)), add(add(Value(30.0), get(p_76105, NM(1646), SITE(113345))), d0_76112)}; invoke(t173742, NM(37), SITE(113346), t173743, uint32_t(2)); }); }) : ({ const Value t173744 = sc_76083; ({ const Value t173745[] = {get(p_76105, NM(64), SITE(113347)), add(Value(35.6), d0_76112)}; invoke(t173744, NM(272), SITE(113348), t173745, uint32_t(2)); }); })));
}
// function 101172
Value w12821(const Call& c) { (void)c;   const Value o_76968 = c.fn->held_()[0]; const double e_76972 = num(c.fn->held_()[1]);  Value f3_76979 = c[0]; 
return Value((num(({ const Value t174943[] = {f3_76979}; call(o_76968, undefined, t174943, uint32_t(1)); })) - e_76972));
}
// function 101186
Value w12828(const Call& c) { (void)c;   const Value h4_76991 = c.fn->held_()[0];  Value s2_77006 = c[0]; 
return Value((less(s2_77006, add(get(h4_76991, NM(75), SITE(114098)), Value(18.0)), 1) && less(s2_77006, Value((num(get(h4_76991, NM(76), SITE(114099))) - 18.0)), 0)));
}
// isle 101305
Value w12876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77208 = c[0]; Value h4_77209 = c[1]; Value Q_77210 = c[2]; Value l_77211 = c[3]; const Value t175177 = c[4]; needObject(t175177); Value X_77212 = get(t175177, NM(90), SITE(114229)); Value z_77213 = get(t175177, NM(88), SITE(114230)); Value wd_77214 = get(t175177, NM(30), SITE(114231)); Value a2_77215 = c[5]; Value b_77216 = c[6]; 
Value s2_77217 = ({ const Value t175178 = Q_77210; ({ const Value t175179[] = {X_77212}; invoke(t175178, NM(64), SITE(114232), t175179, uint32_t(1)); }); }); const Value t175180 = k_77208; needObject(t175180); Value L2_77218 = get(t175180, NM(154), SITE(114233)); Value F6_77219 = get(t175180, NM(255), SITE(114234)); Value pt_77220 = get(t175180, NM(2951), SITE(114235));
if ((less(s2_77217, a2_77215, 0) || less(s2_77217, b_77216, 3))) {
return undefined;
}
Value f3_77221 = ({ const Value t175181[] = {s2_77217}; call(F6_77219, undefined, t175181, uint32_t(1)); }); Value o_77222 = ({ const Value t175182 = self; ({ const Value t175183[] = {get(Q_77210, NM(91), SITE(114236)), f3_77221, z_77213}; invoke(t175182, NM(373), SITE(114237), t175183, uint32_t(3)); }); }); double g_77224 = ({ Value t175186 = ({ const Value t175184 = Q_77210; ({ const Value t175185[] = {X_77212}; invoke(t175184, NM(342), SITE(114238), t175185, uint32_t(1)); }); }); (num(t175186) - num(get(f3_77221, NM(186), SITE(114239)))); });
{ double e_77230 = 0.0;
for (; (e_77230 < 20.0); (e_77230 = (e_77230 + 1.0))) {
{
double p_77231 = ((e_77230 / 20.0) * 6.2832); double q2_77232 = (((e_77230 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t175188 = L2_77218; ({ const Value t175189[] = {f12877(p_77231, 1.0, (g_77224 - 2.8), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(q2_77232, 1.0, (g_77224 - 2.8), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(q2_77232, 0.93, (g_77224 + 0.2), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(p_77231, 0.93, (g_77224 + 0.2), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(2959), SITE(114240))}; invoke(t175188, NM(1605), SITE(114241), t175189, uint32_t(6)); }); });
(void)({ const Value t175190 = L2_77218; ({ const Value t175191[] = {f12877(p_77231, 0.93, (g_77224 + 0.2), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(q2_77232, 0.93, (g_77224 + 0.2), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(q2_77232, 0.86, (g_77224 + 0.4), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(p_77231, 0.86, (g_77224 + 0.4), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(2959), SITE(114242))}; invoke(t175190, NM(1605), SITE(114243), t175191, uint32_t(6)); }); });
(void)({ const Value t175192 = L2_77218; ({ const Value t175193[] = {f12877(p_77231, 0.86, (g_77224 + 0.4), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(q2_77232, 0.86, (g_77224 + 0.4), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(0.0, 0.0, (g_77224 + 0.4), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), f12877(0.0, 0.0, (g_77224 + 0.4), pt_77220, f3_77221, o_77222, Q_77210, wd_77214), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t175192, NM(1605), SITE(114244), t175193, uint32_t(6)); }); });
}
} }
return undefined;
}
// km 101366
Value w12885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77253 = c[0]; Value out8_77254 = c[1]; Value i_77255 = c[2]; 
(void)({ const bool t175247 = true; set(i_77255, NM(838), Value(t175247), SITE(114302)); t175247; });
Value c2_77256 = get(self, NM(110), SITE(114303)); double w_77257 = 96.0; double h4_77258 = 48.0;
(void)({ const double t175248 = w_77257; set(get(c2_77256, NM(1476), SITE(114304)), NM(51), Value(t175248), SITE(114305)); t175248; });
(void)({ const double t175249 = h4_77258; set(get(c2_77256, NM(1476), SITE(114306)), NM(344), Value(t175249), SITE(114307)); t175249; });
(void)({ const Value t175250 = TX(8261); set(c2_77256, NM(49), t175250, SITE(114308)); t175250; });
(void)({ const Value t175251 = c2_77256; ({ const Value t175252[] = {Value(0.0), Value(0.0), Value(w_77257), Value(h4_77258)}; invoke(t175251, NM(243), SITE(114309), t175252, uint32_t(4)); }); });
(void)({ const Value t175253 = TX(8262); set(c2_77256, NM(140), t175253, SITE(114310)); t175253; });
(void)({ const double t175254 = 3.0; set(c2_77256, NM(144), Value(t175254), SITE(114311)); t175254; });
(void)({ const Value t175255 = c2_77256; ({ const Value t175256[] = {Value(2.0), Value(2.0), Value((w_77257 - 4.0)), Value((h4_77258 - 4.0))}; invoke(t175255, NM(338), SITE(114312), t175256, uint32_t(4)); }); });
(void)({ const Value t175257 = TX(8263); set(c2_77256, NM(49), t175257, SITE(114313)); t175257; });
(void)({ const Value t175258 = TX(8264); set(c2_77256, NM(48), t175258, SITE(114314)); t175258; });
(void)({ const Value t175259 = TX(34); set(c2_77256, NM(52), t175259, SITE(114315)); t175259; });
(void)({ const Value t175260 = TX(2388); set(c2_77256, NM(1700), t175260, SITE(114316)); t175260; });
(void)({ const Value t175261 = c2_77256; ({ const Value t175262[] = {get(i_77255, NM(60), SITE(114317)), Value((w_77257 / 2.0)), Value(((h4_77258 / 2.0) + 2.0))}; invoke(t175261, NM(53), SITE(114318), t175262, uint32_t(3)); }); });
Value t_77259 = ({ const Value t175263 = get(self, NM(286), SITE(114319)); ({ const Value t175264[] = {Value(w_77257), Value(h4_77258)}; invoke(t175263, NM(1302), SITE(114320), t175264, uint32_t(2)); }); });
(void)({ const Value t175265 = get(self, NM(286), SITE(114321)); ({ const Value t175266[] = {t_77259, get(c2_77256, NM(1476), SITE(114322))}; invoke(t175265, NM(143), SITE(114323), t175266, uint32_t(2)); }); });
(void)({ const Value t175267 = made(SHAPE(1870), {t_77259, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w12886, "free", 0, {t_77259, self}, 2))}); set(i_77255, NM(1690), t175267, SITE(114324)); t175267; });
Value p_77260 = ({ const Value t175268 = sc_77253; ({ const Value t175269[] = {Value((num(get(i_77255, NM(90), SITE(114325))) - 1.4)), out8_77254}; invoke(t175268, NM(156), SITE(114326), t175269, uint32_t(2)); }); });
(void)({ const Value t175270 = sc_77253; ({ const Value t175271[] = {i_77255, out8_77254, p_77260, Value((-7.4)), get(p_77260, NM(186), SITE(114327))}; invoke(t175270, NM(613), SITE(114328), t175271, uint32_t(5)); }); });
return undefined;
}
// function 101685
Value w12931(const Call& c) { (void)c;   const Value put5_77457 = c.fn->held_()[0]; const Value q2_77451 = c.fn->held_()[1]; const Value sc_77447 = c.fn->held_()[2]; const Value out8_77448 = c.fn->held_()[3]; const double a2_77452 = num(c.fn->held_()[4]); const double b_77453 = num(c.fn->held_()[5]);  Value s2_77499 = c[0]; Value n3_77500 = c[1]; 
Value f3_77501 = f12924(Value((num(s2_77499) - 0.66)), sc_77447, out8_77448);
if (f12928(s2_77499, a2_77452, b_77453)) {
{
(void)f12932(add(TX(8272), n3_77500), (-5.9), 1.5, 5.64, 0.52, put5_77457, f3_77501, out8_77448);
if (equal(n3_77500, Value(0.0))) {
(void)f12932(TX(8269), (-3.1), 3.6, 5.64, 0.52, put5_77457, f3_77501, out8_77448);
}
if (((equal(n3_77500, Value(0.0)) && equal(get(q2_77451, NM(9), SITE(114761)), TX(1400))) && less(get(q2_77451, NM(91), SITE(114762)), Value(0.0), 1))) {
{
Value g_77508 = f12924(Value((num(s2_77499) - 1.56)), sc_77447, out8_77448);
(void)({ const Value t175675[] = {TX(8268), f12925(g_77508, Value((-5.8)), Value(10.2), out8_77448), f12925(g_77508, Value(0.6), Value(10.2), out8_77448), f12925(g_77508, Value(0.6), Value(11.25), out8_77448), f12925(g_77508, Value((-5.8)), Value(11.25), out8_77448)}; call(put5_77457, undefined, t175675, uint32_t(5)); });
}
}
}
}
return undefined;
}
// word2 102935
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value pos_77687 = c[0]; Value help_77688 = c[1]; 
Value b_77689 = ({ const Value t175968[] = {pos_77687}; call(G.beams2_3257, undefined, t175968, uint32_t(1)); });
if (truthy(get(b_77689, NM(459), SITE(114963)))) {
return listed({(equal(help_77688, Value(2.0)) ? glue({({ const Value t175969 = G.U_107; ({ const Value t175970[] = {TX(2401), pos_77687, Value(1.0)}; invoke(t175969, NM(64), SITE(114964), t175970, uint32_t(3)); }); }), TX(8274)}) : TX(8275)), TX(4605)});
}
if (truthy(get(b_77689, NM(1471), SITE(114965)))) {
return null;
}
if (truthy(get(b_77689, NM(1698), SITE(114966)))) {
return listed({TX(8276), TX(26)});
}
return listed({(equal(help_77688, Value(2.0)) ? glue({TX(8277), ({ const Value t175971 = G.U_107; ({ const Value t175972[] = {TX(2401), Value((-num(pos_77687))), Value(1.0)}; invoke(t175971, NM(64), SITE(114967), t175972, uint32_t(3)); }); })}) : (equal(help_77688, Value(1.0)) ? TX(8278) : TX(8279))), TX(26)});
}
// bi 103172
Value w13008(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// puff 103296
Value w13018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_77751 = c[0]; Value x_77752 = c[1]; Value y_77753 = c[2]; Value vx_77754 = c[3]; Value vy_77755 = c[4]; Value life_77756 = c[5]; Value t176080 = c[6]; if (t176080.undef()) t176080 = Value(1.0); Value size2_77757 = t176080; 
Value s2_77758 = get(self, NM(575), SITE(115061)); double i_77759 = (num(get(self, NM(2972), SITE(115062))) * 9.0);
(void)({ const double t176082 = ({ Value t176081 = add(get(self, NM(2972), SITE(115063)), Value(1.0)); Jmod(num(t176081), G.NS2_3276); }); set(self, NM(2972), Value(t176082), SITE(115064)); t176082; });
(void)({ const Value t176083 = x_77752; put(s2_77758, Value(i_77759), t176083); t176083; });
(void)({ const Value t176084 = y_77753; put(s2_77758, Value((i_77759 + 1.0)), t176084); t176084; });
(void)({ const Value t176085 = vx_77754; put(s2_77758, Value((i_77759 + 2.0)), t176085); t176085; });
(void)({ const Value t176086 = vy_77755; put(s2_77758, Value((i_77759 + 3.0)), t176086); t176086; });
(void)({ const Value t176087 = life_77756; put(s2_77758, Value((i_77759 + 4.0)), t176087); t176087; });
(void)({ const double t176088 = 0.0; put(s2_77758, Value((i_77759 + 5.0)), Value(t176088)); t176088; });
(void)({ const Value t176089 = type_77751; put(s2_77758, Value((i_77759 + 6.0)), t176089); t176089; });
(void)({ const Value t176090 = size2_77757; put(s2_77758, Value((i_77759 + 7.0)), t176090); t176090; });
(void)({ const double t176092 = ({ Value t176091 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); (num(t176091) * G.TAU55_3267); }); put(s2_77758, Value((i_77759 + 8.0)), Value(t176092)); t176092; });
return undefined;
}
// asia 104163
Value w13042(const Call& c) { (void)c;     Value R3_77883 = c[0]; 
return (truthy(get(R3_77883, NM(1548), SITE(115216))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// free 104443
Value w13067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_77950 = c[0]; 
(void)({ const Value t176589 = get(self, NM(286), SITE(115377)); ({ const Value t176590[] = {get(q2_77950, NM(63), SITE(115378))}; invoke(t176589, NM(450), SITE(115379), t176590, uint32_t(1)); }); });
if (truthy(get(q2_77950, NM(2983), SITE(115380)))) {
(void)({ const Value t176591 = get(self, NM(286), SITE(115381)); ({ const Value t176592[] = {get(q2_77950, NM(2983), SITE(115382))}; invoke(t176591, NM(450), SITE(115383), t176592, uint32_t(1)); }); });
}
(void)({ const Value t176593 = get(self, NM(286), SITE(115384)); ({ const Value t176594[] = {get(q2_77950, NM(391), SITE(115385))}; invoke(t176593, NM(450), SITE(115386), t176594, uint32_t(1)); }); });
(void)({ const Value t176595 = get(self, NM(286), SITE(115387)); ({ const Value t176596[] = {get(q2_77950, NM(2290), SITE(115388))}; invoke(t176595, NM(450), SITE(115389), t176596, uint32_t(1)); }); });
(void)({ const Value t176597 = get(self, NM(286), SITE(115390)); ({ const Value t176598[] = {get(q2_77950, NM(871), SITE(115391))}; invoke(t176597, NM(450), SITE(115392), t176598, uint32_t(1)); }); });
(void)({ const Value t176599 = get(self, NM(286), SITE(115393)); ({ const Value t176600[] = {get(q2_77950, NM(812), SITE(115394))}; invoke(t176599, NM(450), SITE(115395), t176600, uint32_t(1)); }); });
(void)({ const Value t176601 = get(self, NM(286), SITE(115396)); ({ const Value t176602[] = {get(q2_77950, NM(1706), SITE(115397))}; invoke(t176601, NM(450), SITE(115398), t176602, uint32_t(1)); }); });
for (Walk t176603(get(q2_77950, NM(419), SITE(115399))); t176603.next();) { Value i_77951 = t176603.now();
{
(void)({ const Value t176604 = get(self, NM(286), SITE(115400)); ({ const Value t176605[] = {get(i_77951, NM(200), SITE(115401))}; invoke(t176604, NM(450), SITE(115402), t176605, uint32_t(1)); }); });
(void)({ const Value t176606 = get(self, NM(286), SITE(115403)); ({ const Value t176607[] = {get(i_77951, NM(423), SITE(115404))}; invoke(t176606, NM(450), SITE(115405), t176607, uint32_t(1)); }); });
(void)({ const Value t176608 = get(self, NM(286), SITE(115406)); ({ const Value t176609[] = {get(i_77951, NM(221), SITE(115407))}; invoke(t176608, NM(450), SITE(115408), t176609, uint32_t(1)); }); });
(void)({ const Value t176610 = get(self, NM(286), SITE(115409)); ({ const Value t176611[] = {get(i_77951, NM(1016), SITE(115410))}; invoke(t176610, NM(450), SITE(115411), t176611, uint32_t(1)); }); });
(void)({ Value t176613; t176613 = ({ const Value t176614 = get(i_77951, NM(1690), SITE(115412)); if (t176614.none()) goto L176612; invoke(t176614, NM(450), SITE(115413), nullptr, uint32_t(0)); }); L176612: t176613; });
}
}
(void)({ Value t176616; t176616 = ({ const Value t176617 = get(self, NM(299), SITE(115414)); if (t176617.none()) goto L176615; ({ const Value t176618[] = {q2_77950}; invoke(t176617, NM(913), SITE(115415), t176618, uint32_t(1)); }); }); L176615: t176616; });
(void)({ const bool t176619 = true; set(q2_77950, NM(908), Value(t176619), SITE(115416)); t176619; });
return undefined;
}
// f0 104548
Value w13084(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_78008 = c.fn->held_()[0]; const Value z_78010 = c.fn->held_()[1];  Value X_78022 = c[0]; 
return (less(side7_78008, Value(0.0), 0) ? ({ const Value t176759 = self; ({ const Value t176760[] = {X_78022, z_78010}; invoke(t176759, NM(37), SITE(115518), t176760, uint32_t(2)); }); }) : ({ const Value t176761 = self; ({ const Value t176762[] = {X_78022, z_78010}; invoke(t176761, NM(272), SITE(115519), t176762, uint32_t(2)); }); }));
}
// f3 104567
Value w13087(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value q2_78033 = c.fn->held_()[0]; const Value side7_78028 = c.fn->held_()[1]; const Value e_78031 = c.fn->held_()[2]; const Value p_78027 = c.fn->held_()[3];  Value d2_78041 = c[0]; 
return ({ const Value t176775 = self; ({ const Value t176776[] = {q2_78033, side7_78028, add(e_78031, d2_78041), ({ const Value t176777 = self; ({ const Value t176778[] = {p_78027, Value((num(side7_78028) * num(add(e_78031, d2_78041))))}; invoke(t176777, NM(2920), SITE(115524), t176778, uint32_t(2)); }); })}; invoke(t176775, NM(737), SITE(115525), t176776, uint32_t(4)); }); });
}
// herd 106021
Value w13334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79433 = c[0]; 
bool first3_79434 = !truthy(get(self, NM(3022), SITE(118427))); Value F6_79435 = ({ const Value t179583 = self; Value t179582 = get(t179583, NM(3022), SITE(118428)); if (!truthy(t179582)) { t179582 = construct(global(NM(375), SITE(118430)), nullptr, uint32_t(0)); set(t179583, NM(3022), t179582, SITE(118429)); } t179582; });
for (Walk t179584(({ const Value t179585 = F6_79435; invoke(t179585, NM(1277), SITE(118431), nullptr, uint32_t(0)); })); t179584.next();) { Value e_79436 = t179584.now();
(void)({ const double t179586 = 0.0; set(e_79436, NM(81), Value(t179586), SITE(118432)); t179586; });
}
(void)({ const Value t179587 = get(q2_79433, NM(1237), SITE(118433)); set(self, NM(1237), t179587, SITE(118434)); t179587; });
(void)({ const Value t179588 = get(q2_79433, NM(2702), SITE(118435)); ({ const Value t179589[] = {Value(function(w13335, "", 2, {F6_79435, q2_79433, Value(first3_79434), self}, 2))}; invoke(t179588, NM(12), SITE(118436), t179589, uint32_t(1)); }); });
(void)({ const Value t179590 = null; set(q2_79433, NM(2702), t179590, SITE(118437)); t179590; });
return undefined;
}
// function 106267
Value w13369(const Call& c) { (void)c;     Value __79595 = c[0]; Value i_79596 = c[1]; 
return Value(double(i32(num(i_79596)) & i32(1.0)));
}
// function 106560
Value w13382(const Call& c) { (void)c;     Value v_79649 = c[0]; 
return Value(Jround(num(v_79649)));
}
// back 107976
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79861 = c[0]; 
(void)({ const Value t180690[] = {P14_79861, TX(8331)}; call(G.line5_3436, undefined, t180690, uint32_t(2)); });
(void)({ const Value t180691 = P14_79861; ({ const Value t180692[] = {({ const Value t180693[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3415, undefined, t180693, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t180691, NM(168), SITE(119038), t180692, uint32_t(4)); }); });
(void)({ const Value t180694 = P14_79861; ({ const Value t180695[] = {({ const Value t180696[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3413, undefined, t180696, uint32_t(5)); }), TX(2434), Value(0.8)}; invoke(t180694, NM(166), SITE(119039), t180695, uint32_t(3)); }); });
(void)({ const Value t180697[] = {P14_79861, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8332), Value(true), Value(2.2)}; call(G.lam_6156, undefined, t180697, uint32_t(5)); });
(void)({ const Value t180698 = P14_79861; ({ const Value t180699[] = {TX(1411), ({ const Value t180700[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3413, undefined, t180700, uint32_t(5)); })}; invoke(t180698, NM(225), SITE(119040), t180699, uint32_t(2)); }); });
(void)({ const Value t180701 = P14_79861; ({ const Value t180702[] = {({ const Value t180703[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3413, undefined, t180703, uint32_t(5)); }), TX(8325)}; invoke(t180701, NM(76), SITE(119041), t180702, uint32_t(2)); }); });
return undefined;
}
// lid 108867
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80016 = c[0]; 
(void)({ const Value t181676 = P14_80016; ({ const Value t181677[] = {({ const Value t181678[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3413, undefined, t181678, uint32_t(4)); }), TX(2479)}; invoke(t181676, NM(166), SITE(119305), t181677, uint32_t(2)); }); });
(void)({ const Value t181679 = P14_80016; ({ const Value t181680[] = {({ const Value t181681[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3413, undefined, t181681, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t181679, NM(166), SITE(119306), t181680, uint32_t(3)); }); });
return undefined;
}
// nose 108889
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80021 = c[0]; 
(void)({ Value t181712 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4330(P14_80021, t181712, TX(35), made(SHAPE(1930), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t181713 = P14_80021; ({ const Value t181714[] = {({ const Value t181715[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181715, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181713, NM(201), SITE(119315), t181714, uint32_t(4)); }); });
(void)({ const Value t181716 = P14_80021; ({ const Value t181717[] = {({ const Value t181718[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181718, uint32_t(7)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t181716, NM(168), SITE(119316), t181717, uint32_t(4)); }); });
Value d_80022 = ({ const Value t181719[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3415, undefined, t181719, uint32_t(5)); });
(void)({ const Value t181720[] = {P14_80021, d_80022, Value(76.0), Value(100.0)}; call(G.hole2_3438, undefined, t181720, uint32_t(4)); });
(void)({ const Value t181721[] = {P14_80021, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2466), Value(0.7), Value(1.0)}; call(G.slats_3437, undefined, t181721, uint32_t(9)); });
(void)({ const Value t181722 = P14_80021; ({ const Value t181723[] = {d_80022, Value(1.2), TX(1413), Value(0.8)}; invoke(t181722, NM(168), SITE(119317), t181723, uint32_t(4)); }); });
(void)f4309(P14_80021, TX(173), Value(72.0), 90.0, 10.4, TX(1413), undefined);
(void)({ const Value t181724 = P14_80021; ({ const Value t181725[] = {TX(1838), ({ const Value t181726[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3413, undefined, t181726, uint32_t(5)); })}; invoke(t181724, NM(225), SITE(119318), t181725, uint32_t(2)); }); });
(void)({ const Value t181727[] = {P14_80021, Value(40.0), Value(60.0), TX(1413), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6159, undefined, t181727, uint32_t(7)); });
(void)({ const Value t181728 = P14_80021; ({ const Value t181729[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t181728, NM(547), SITE(119319), t181729, uint32_t(4)); }); });
return undefined;
}
// first 109749
Value w13587(const Call& c) { (void)c;     Value P14_80169 = c[0]; Value back4_80170 = c[1]; 
if (!truthy(back4_80170)) {
return undefined;
}
Value a2_80171 = TX(8461);
(void)({ const Value t182654 = P14_80169; ({ const Value t182655[] = {a2_80171, TX(1436)}; invoke(t182654, NM(166), SITE(119578), t182655, uint32_t(2)); }); });
(void)({ const Value t182656 = P14_80169; ({ const Value t182657[] = {a2_80171, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t182656, NM(201), SITE(119579), t182657, uint32_t(4)); }); });
(void)({ const Value t182658 = P14_80169; ({ const Value t182659[] = {a2_80171, Value(0.6), TX(2429), Value(0.6)}; invoke(t182658, NM(168), SITE(119580), t182659, uint32_t(4)); }); });
(void)({ const Value t182660 = P14_80169; ({ const Value t182661[] = {TX(8462), Value(4.0), TX(2447), Value(1.0)}; invoke(t182660, NM(168), SITE(119581), t182661, uint32_t(4)); }); });
return undefined;
}
// function 110635
Value w13655(const Call& c) { (void)c;   const Value dx_80342 = c.fn->held_()[0]; const Value y_80343 = c.fn->held_()[1];  Value p_80349 = c[0]; 
return glue({add(element(p_80349, 0.0), dx_80342), TX(25), add(element(p_80349, 1.0), y_80343)});
}
// beacon2 111823
Value w13731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80563 = c[0]; Value x_80564 = c[1]; Value y_80565 = c[2]; 
(void)({ const Value t184977 = P14_80563; ({ const Value t184978[] = {({ const Value t184979[] = {Value((num(x_80564) - 6.0)), y_80565, add(x_80564, Value(6.0)), add(y_80565, Value(4.0)), Value(1.0)}; call(G.bx_3413, undefined, t184979, uint32_t(5)); }), TX(2434)}; invoke(t184977, NM(166), SITE(120339), t184978, uint32_t(2)); }); });
Value d_80566 = ({ const Value t184980[] = {Value((num(x_80564) - 5.0)), add(y_80565, Value(3.0)), add(x_80564, Value(5.0)), add(y_80565, Value(14.0)), Value(4.0)}; call(G.bx_3413, undefined, t184980, uint32_t(5)); });
(void)({ const Value t184981 = P14_80563; ({ const Value t184982[] = {d_80566, TX(1416)}; invoke(t184981, NM(166), SITE(120340), t184982, uint32_t(2)); }); });
(void)({ const Value t184983 = P14_80563; ({ const Value t184984[] = {d_80566, add(y_80565, Value(3.0)), add(y_80565, Value(14.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184983, NM(201), SITE(120341), t184984, uint32_t(4)); }); });
return undefined;
}
// function 112273
Value w13776(const Call& c) { (void)c;   const Value P14_80656 = c.fn->held_()[0];   
return f4348(P14_80656, 98.0, 112.0, 90.0);
}
// draw 112723
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80768 = c[0]; 
Value R3_80769 = ({ const Value t186281[] = {TX(8820)}; call(G.m_3543, undefined, t186281, uint32_t(1)); });
(void)({ const Value t186282 = P14_80768; ({ const Value t186283[] = {R3_80769, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t186282, NM(168), SITE(120757), t186283, uint32_t(4)); }); });
(void)({ const Value t186284 = P14_80768; ({ const Value t186285[] = {R3_80769, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t186284, NM(168), SITE(120758), t186285, uint32_t(4)); }); });
(void)({ const Value t186286 = P14_80768; ({ const Value t186287[] = {({ const Value t186288[] = {TX(8821)}; call(G.s_3542, undefined, t186288, uint32_t(1)); }), Value(3.5), TX(2434), Value(1.0)}; invoke(t186286, NM(168), SITE(120759), t186287, uint32_t(4)); }); });
(void)({ const Value t186289 = P14_80768; ({ const Value t186290[] = {({ const Value t186291[] = {TX(8822)}; call(G.s_3542, undefined, t186291, uint32_t(1)); }), TX(1414)}; invoke(t186289, NM(166), SITE(120760), t186290, uint32_t(2)); }); });
{ double i_80771 = (-2.0);
for (; (i_80771 < 3.0); (i_80771 = (i_80771 + 1.0))) {
(void)({ const Value t186293 = P14_80768; ({ const Value t186294[] = {({ const Value t186295[] = {Value((i_80771 * 2.6)), Value((20.6 - (std::fabs(i_80771) * 0.2))), Value(0.5)}; call(G.ring3_3545, undefined, t186295, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t186293, NM(166), SITE(120761), t186294, uint32_t(3)); }); });
} }
(void)({ const Value t186296 = P14_80768; ({ const Value t186297[] = {({ const Value t186298[] = {TX(8823)}; call(G.s_3542, undefined, t186298, uint32_t(1)); }), TX(2434)}; invoke(t186296, NM(76), SITE(120762), t186297, uint32_t(2)); }); });
(void)({ const Value t186299 = P14_80768; ({ const Value t186300[] = {({ const Value t186301[] = {TX(8824)}; call(G.s_3542, undefined, t186301, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t186299, NM(166), SITE(120763), t186300, uint32_t(2)); }); });
(void)({ const Value t186302 = P14_80768; ({ const Value t186303[] = {TX(8825), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t186302, NM(168), SITE(120764), t186303, uint32_t(4)); }); });
Value H6_80770 = ({ const Value t186304[] = {TX(8826)}; call(G.m_3543, undefined, t186304, uint32_t(1)); });
(void)({ const Value t186305 = P14_80768; ({ const Value t186306[] = {H6_80770, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t186305, NM(166), SITE(120765), t186306, uint32_t(2)); }); });
(void)({ const Value t186307 = P14_80768; ({ const Value t186308[] = {H6_80770, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t186307, NM(201), SITE(120766), t186308, uint32_t(4)); }); });
(void)({ const Value t186309 = P14_80768; ({ const Value t186310[] = {H6_80770, Value(0.35), TX(1414), Value(0.8)}; invoke(t186309, NM(168), SITE(120767), t186310, uint32_t(4)); }); });
(void)({ const Value t186311 = P14_80768; ({ const Value t186312[] = {({ const Value t186313[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3545, undefined, t186313, uint32_t(3)); }), TX(1414)}; invoke(t186311, NM(166), SITE(120768), t186312, uint32_t(2)); }); });
(void)({ const Value t186314 = P14_80768; ({ const Value t186315[] = {({ const Value t186316[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3545, undefined, t186316, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t186314, NM(166), SITE(120769), t186315, uint32_t(3)); }); });
(void)({ const Value t186317 = P14_80768; ({ const Value t186318[] = {({ const Value t186319[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3545, undefined, t186319, uint32_t(3)); }), TX(22)}; invoke(t186317, NM(166), SITE(120770), t186318, uint32_t(2)); }); });
(void)({ const Value t186320 = P14_80768; ({ const Value t186321[] = {({ const Value t186322[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3545, undefined, t186322, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186320, NM(168), SITE(120771), t186321, uint32_t(4)); }); });
(void)({ const Value t186323 = P14_80768; ({ const Value t186324[] = {({ const Value t186325[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3545, undefined, t186325, uint32_t(3)); }), TX(1414)}; invoke(t186323, NM(166), SITE(120772), t186324, uint32_t(2)); }); });
(void)({ const Value t186326 = P14_80768; ({ const Value t186327[] = {({ const Value t186328[] = {TX(8827)}; call(G.s_3542, undefined, t186328, uint32_t(1)); }), TX(22)}; invoke(t186326, NM(166), SITE(120773), t186327, uint32_t(2)); }); });
(void)({ const Value t186329 = P14_80768; ({ const Value t186330[] = {({ const Value t186331[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3546, undefined, t186331, uint32_t(5)); }), TX(1414)}; invoke(t186329, NM(76), SITE(120774), t186330, uint32_t(2)); }); });
(void)({ const Value t186332 = P14_80768; ({ const Value t186333[] = {({ const Value t186334[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3545, undefined, t186334, uint32_t(3)); }), TX(2448)}; invoke(t186332, NM(166), SITE(120775), t186333, uint32_t(2)); }); });
return undefined;
}
// function 115884
Value w13936(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81601 = c.fn->held_()[0];   
Value b_81602 = ({ const Value t192840[] = {TX(10087)}; call(G.shut_3569, undefined, t192840, uint32_t(1)); });
(void)({ const Value t192841 = P14_81601; ({ const Value t192842[] = {b_81602, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t192841, NM(201), SITE(122991), t192842, uint32_t(4)); }); });
(void)({ const Value t192843 = P14_81601; ({ const Value t192844[] = {({ const Value t192845[] = {TX(10088)}; call(G.run4_3570, undefined, t192845, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t192843, NM(168), SITE(122992), t192844, uint32_t(4)); }); });
(void)({ const Value t192846 = P14_81601; ({ const Value t192847[] = {({ const Value t192848[] = {TX(10089)}; call(G.run4_3570, undefined, t192848, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t192846, NM(168), SITE(122993), t192847, uint32_t(4)); }); });
(void)({ const Value t192849 = P14_81601; ({ const Value t192850[] = {({ const Value t192851[] = {TX(10090)}; call(G.run4_3570, undefined, t192851, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192849, NM(168), SITE(122994), t192850, uint32_t(4)); }); });
(void)({ const Value t192852 = P14_81601; ({ const Value t192853[] = {({ const Value t192854[] = {TX(10091)}; call(G.run4_3570, undefined, t192854, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192852, NM(168), SITE(122995), t192853, uint32_t(4)); }); });
return undefined;
}
// shell3 118514
Value w14050(const Call& c) { (void)c;     Value P14_82219 = c[0]; Value d_82220 = c[1]; Value hw_82221 = c[2]; Value h4_82222 = c[3]; Value t197484 = c[4]; if (t197484.undef()) t197484 = Value(object()); const Value t197485 = t197484; needObject(t197485); Value t197486 = get(t197485, NM(599), SITE(124715)); if (t197486.undef()) t197486 = Value(0.16); Value e_82223 = t197486; Value t197487 = get(t197485, NM(91), SITE(124716)); if (t197487.undef()) t197487 = Value(0.5); Value side7_82224 = t197487; Value t197488 = get(t197485, NM(1035), SITE(124717)); if (t197488.undef()) t197488 = Value(0.42); Value lo_82225 = t197488; Value t197489 = get(t197485, NM(38), SITE(124718)); if (t197489.undef()) t197489 = Value(0.28); Value top2_82226 = t197489; 
(void)({ const Value t197490 = P14_82219; ({ const Value t197491[] = {d_82220}; invoke(t197490, NM(166), SITE(124719), t197491, uint32_t(1)); }); });
(void)({ const Value t197492 = P14_82219; ({ const Value t197493[] = {d_82220, Value((-num(hw_82221))), hw_82221, listed({listed({Value(0.0), TX(1748), side7_82224}), listed({e_82223, TX(1748), Value(0.0)}), listed({Value((1.0 - num(e_82223))), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), side7_82224})})}; invoke(t197492, NM(1752), SITE(124720), t197493, uint32_t(4)); }); });
(void)({ const Value t197494 = P14_82219; ({ const Value t197495[] = {d_82220, Value(0.0), Value((num(h4_82222) * num(lo_82225))), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.45), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.0)})})}; invoke(t197494, NM(201), SITE(124721), t197495, uint32_t(4)); }); });
(void)({ const Value t197496 = P14_82219; ({ const Value t197497[] = {d_82220, Value((num(h4_82222) * 0.5)), h4_82222, listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), top2_82226})})}; invoke(t197496, NM(201), SITE(124722), t197497, uint32_t(4)); }); });
(void)({ const Value t197498 = P14_82219; ({ const Value t197499[] = {d_82220, Value(0.5), TX(2429), Value(0.5)}; invoke(t197498, NM(168), SITE(124723), t197499, uint32_t(4)); }); });
return undefined;
}
// rear 119365
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82427 = c[0]; 
(void)({ const Value t199013 = P14_82427; ({ const Value t199014[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t199013, NM(518), SITE(125295), t199014, uint32_t(3)); }); });
(void)({ const Value t199015 = P14_82427; ({ const Value t199016[] = {TX(11293), TX(1414)}; invoke(t199015, NM(166), SITE(125296), t199016, uint32_t(2)); }); });
(void)({ const Value t199017 = P14_82427; ({ const Value t199018[] = {TX(11294), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t199017, NM(168), SITE(125297), t199018, uint32_t(4)); }); });
(void)({ const Value t199019 = P14_82427; ({ const Value t199020[] = {TX(11295), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t199019, NM(168), SITE(125298), t199020, uint32_t(4)); }); });
(void)({ const Value t199021[] = {P14_82427, ({ const Value t199022[] = {G.S29_3673}; call(G.hull5_3650, undefined, t199022, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1958), {Value(0.3), Value(0.45)})}; call(G.shell3_3654, undefined, t199021, uint32_t(5)); });
Value W8_82428 = ({ const Value t199023[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3650, undefined, t199023, uint32_t(1)); });
(void)({ const Value t199024 = P14_82427; ({ const Value t199025[] = {W8_82428, TX(1414)}; invoke(t199024, NM(166), SITE(125299), t199025, uint32_t(2)); }); });
(void)({ const Value t199026 = P14_82427; ({ const Value t199027[] = {W8_82428, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t199026, NM(201), SITE(125300), t199027, uint32_t(4)); }); });
for (Walk t199028(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t199028.next();) { const Value t199029 = listOf(t199028.now()); Value y_82430 = element(t199029, 0.0); Value a2_82431 = element(t199029, 1.0); Value b_82432 = element(t199029, 2.0);
{
Value d_82433 = glue({TX(1625), Value((-num(a2_82431))), TX(25), y_82430, TX(2426), a2_82431, TX(25), y_82430, TX(2426), b_82432, TX(25), add(y_82430, Value(2.9)), TX(2426), Value((-num(b_82432))), TX(25), add(y_82430, Value(2.9)), TX(2427)});
(void)({ const Value t199030 = P14_82427; ({ const Value t199031[] = {d_82433, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t199030, NM(166), SITE(125301), t199031, uint32_t(2)); }); });
(void)({ const Value t199032 = P14_82427; ({ const Value t199033[] = {d_82433, y_82430, add(y_82430, Value(2.9)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t199032, NM(201), SITE(125302), t199033, uint32_t(4)); }); });
}
}
(void)({ const Value t199034 = P14_82427; ({ const Value t199035[] = {TX(11296), Value(0.5), TX(1414), Value(0.7)}; invoke(t199034, NM(1753), SITE(125303), t199035, uint32_t(4)); }); });
(void)({ const Value t199036 = P14_82427; ({ const Value t199037[] = {W8_82428, Value(0.5), TX(2429), Value(0.7)}; invoke(t199036, NM(168), SITE(125304), t199037, uint32_t(4)); }); });
(void)({ const Value t199038 = P14_82427; ({ const Value t199039[] = {TX(11297), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t199038, NM(1754), SITE(125305), t199039, uint32_t(4)); }); });
(void)({ const Value t199040 = P14_82427; ({ const Value t199041[] = {({ const Value t199042[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3650, undefined, t199042, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.22)})})}; invoke(t199040, NM(201), SITE(125306), t199041, uint32_t(4)); }); });
(void)({ const Value t199043 = P14_82427; ({ const Value t199044[] = {TX(11298), TX(1406), Value(0.8)}; invoke(t199043, NM(166), SITE(125307), t199044, uint32_t(3)); }); });
(void)({ const Value t199045 = P14_82427; ({ const Value t199046[] = {TX(11298), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t199045, NM(201), SITE(125308), t199046, uint32_t(4)); }); });
(void)({ const Value t199047 = P14_82427; ({ const Value t199048[] = {TX(11299), Value(0.4), TX(2429), Value(0.6)}; invoke(t199047, NM(168), SITE(125309), t199048, uint32_t(4)); }); });
(void)({ const Value t199049 = P14_82427; ({ const Value t199050[] = {({ const Value t199051[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3650, undefined, t199051, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(1.0), TX(1748), Value(0.25)})})}; invoke(t199049, NM(201), SITE(125310), t199050, uint32_t(4)); }); });
(void)({ const Value t199052 = P14_82427; ({ const Value t199053[] = {TX(11300), Value(0.4), TX(2429), Value(0.5)}; invoke(t199052, NM(1753), SITE(125311), t199053, uint32_t(4)); }); });
(void)({ const Value t199054 = P14_82427; ({ const Value t199055[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t199054, NM(547), SITE(125312), t199055, uint32_t(4)); }); });
(void)({ const Value t199056 = P14_82427; ({ const Value t199057[] = {({ const Value t199058[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3652, undefined, t199058, uint32_t(5)); }), TX(1414)}; invoke(t199056, NM(166), SITE(125313), t199057, uint32_t(2)); }); });
(void)({ const Value t199059 = P14_82427; ({ const Value t199060[] = {({ const Value t199061[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3652, undefined, t199061, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(2448), Value(0.6)})})}; invoke(t199059, NM(201), SITE(125314), t199060, uint32_t(4)); }); });
Value lip_82429 = TX(11301);
(void)({ const Value t199062 = P14_82427; ({ const Value t199063[] = {lip_82429, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t199062, NM(166), SITE(125315), t199063, uint32_t(2)); }); });
(void)({ const Value t199064 = P14_82427; ({ const Value t199065[] = {lip_82429, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t199064, NM(201), SITE(125316), t199065, uint32_t(4)); }); });
(void)({ const Value t199066 = P14_82427; ({ const Value t199067[] = {lip_82429, Value(0.4), TX(1414), Value(0.8)}; invoke(t199066, NM(168), SITE(125317), t199067, uint32_t(4)); }); });
(void)({ const Value t199068 = P14_82427; ({ const Value t199069[] = {({ const Value t199070[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3653, undefined, t199070, uint32_t(3)); }), TX(1414)}; invoke(t199068, NM(76), SITE(125318), t199069, uint32_t(2)); }); });
(void)({ const Value t199071 = P14_82427; ({ const Value t199072[] = {({ const Value t199073[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3653, undefined, t199073, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t199071, NM(1754), SITE(125319), t199072, uint32_t(4)); }); });
(void)({ const Value t199074 = P14_82427; ({ const Value t199075[] = {({ const Value t199076[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3653, undefined, t199076, uint32_t(3)); }), Value(0.8), TX(1414), Value(0.8)}; invoke(t199074, NM(1753), SITE(125320), t199075, uint32_t(4)); }); });
(void)({ const Value t199077 = P14_82427; ({ const Value t199078[] = {({ const Value t199079[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3653, undefined, t199079, uint32_t(3)); }), TX(1414)}; invoke(t199077, NM(76), SITE(125321), t199078, uint32_t(2)); }); });
(void)({ const Value t199080 = P14_82427; ({ const Value t199081[] = {TX(1838), TX(11302)}; invoke(t199080, NM(225), SITE(125322), t199081, uint32_t(2)); }); });
(void)({ const Value t199082 = P14_82427; ({ const Value t199083[] = {TX(23), TX(11303)}; invoke(t199082, NM(225), SITE(125323), t199083, uint32_t(2)); }); });
if (!truthy(({ const Value t199084[] = {P14_82427, TX(148)}; call(G.on2_3656, undefined, t199084, uint32_t(2)); }))) {
{
(void)({ const Value t199085 = P14_82427; ({ const Value t199086[] = {({ const Value t199087[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3652, undefined, t199087, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t199085, NM(76), SITE(125324), t199086, uint32_t(2)); }); });
(void)({ const Value t199088 = P14_82427; ({ const Value t199089[] = {({ const Value t199090[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3652, undefined, t199090, uint32_t(5)); }), Value(0.25), TX(1414), Value(0.5)}; invoke(t199088, NM(1753), SITE(125325), t199089, uint32_t(4)); }); });
}
}
(void)({ const Value t199091 = P14_82427; ({ const Value t199092[] = {TX(11304), TX(1557), Value(0.4)}; invoke(t199091, NM(76), SITE(125326), t199092, uint32_t(3)); }); });
(void)({ const Value t199093 = P14_82427; ({ const Value t199094[] = {({ const Value t199095[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3652, undefined, t199095, uint32_t(5)); }), TX(1414)}; invoke(t199093, NM(76), SITE(125327), t199094, uint32_t(2)); }); });
(void)({ const Value t199096 = P14_82427; ({ const Value t199097[] = {TX(2459), ({ const Value t199098[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3652, undefined, t199098, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t199096, NM(225), SITE(125328), t199097, uint32_t(3)); }); });
{ double i_82434 = 0.0;
for (; (i_82434 < 6.0); (i_82434 = (i_82434 + 1.0))) {
(void)({ const Value t199100 = P14_82427; ({ const Value t199101[] = {glue({TX(1625), Value((39.6 + (i_82434 * 1.8))), TX(11305), Value((39.6 + (i_82434 * 1.8))), TX(11306)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t199100, NM(1753), SITE(125329), t199101, uint32_t(4)); }); });
} }
for (Walk t199102(listed({Value(64.0), Value(65.6), Value(67.2)})); t199102.next();) { Value y_82435 = t199102.now();
(void)({ const Value t199103 = P14_82427; ({ const Value t199104[] = {glue({TX(11307), y_82435, TX(11308), y_82435}), Value(0.22), TX(1414), Value(0.3)}; invoke(t199103, NM(1753), SITE(125330), t199104, uint32_t(4)); }); });
}
(void)({ const Value t199105 = P14_82427; ({ const Value t199106[] = {TX(11309), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t199105, NM(166), SITE(125331), t199106, uint32_t(2)); }); });
(void)({ const Value t199107 = P14_82427; ({ const Value t199108[] = {TX(11309), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t199107, NM(201), SITE(125332), t199108, uint32_t(4)); }); });
(void)({ const Value t199109 = P14_82427; ({ const Value t199110[] = {TX(11310), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t199109, NM(166), SITE(125333), t199110, uint32_t(2)); }); });
(void)({ const Value t199111 = P14_82427; ({ const Value t199112[] = {TX(11310), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t199111, NM(201), SITE(125334), t199112, uint32_t(4)); }); });
(void)({ const Value t199113 = P14_82427; ({ const Value t199114[] = {TX(11311), Value(0.5), TX(1414), Value(0.8)}; invoke(t199113, NM(168), SITE(125335), t199114, uint32_t(4)); }); });
(void)({ const Value t199115 = P14_82427; ({ const Value t199116[] = {TX(11312), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t199115, NM(1753), SITE(125336), t199116, uint32_t(4)); }); });
(void)({ const Value t199117 = P14_82427; ({ const Value t199118[] = {Value(40.4), Value(24.2), Value(3.4)}; invoke(t199117, NM(720), SITE(125337), t199118, uint32_t(3)); }); });
(void)({ const Value t199119 = P14_82427; ({ const Value t199120[] = {({ const Value t199121[] = {Value(40.4), Value(24.2), Value(3.0)}; call(G.el_3653, undefined, t199121, uint32_t(3)); }), Value(0.8), TX(1413), Value(0.9)}; invoke(t199119, NM(1753), SITE(125338), t199120, uint32_t(4)); }); });
return undefined;
}
// front 120808
Value w14146(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82824 = c[0]; 
Value D9_82825 = ({ const Value t201486[] = {G.F38_3692}; call(G.sym_3618, undefined, t201486, uint32_t(1)); });
(void)({ const Value t201487 = P14_82824; ({ const Value t201488[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t201487, NM(518), SITE(126264), t201488, uint32_t(3)); }); });
(void)({ const Value t201489[] = {P14_82824, Value(100.0), Value(13.0), Value(26.0)}; call(G.under5_3624, undefined, t201489, uint32_t(4)); });
(void)({ const Value t201490 = P14_82824; ({ const Value t201491[] = {({ const Value t201492[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3621, undefined, t201492, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t201490, NM(166), SITE(126265), t201491, uint32_t(2)); }); });
(void)({ const Value t201493 = P14_82824; ({ const Value t201494[] = {D9_82825}; invoke(t201493, NM(166), SITE(126266), t201494, uint32_t(1)); }); });
(void)({ const Value t201495[] = {P14_82824, D9_82825, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3622, undefined, t201495, uint32_t(5)); });
Value W8_82826 = TX(11791);
(void)({ const Value t201496[] = {P14_82824, W8_82826, TX(11792), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t201496, uint32_t(6)); });
(void)({ const Value t201497 = P14_82824; ({ const Value t201498[] = {W8_82826, Value(0.9), TX(1413), Value(0.95)}; invoke(t201497, NM(168), SITE(126267), t201498, uint32_t(4)); }); });
(void)({ const Value t201499 = P14_82824; ({ const Value t201500[] = {W8_82826, Value(0.25), TX(2429), Value(0.45)}; invoke(t201499, NM(168), SITE(126268), t201500, uint32_t(4)); }); });
(void)({ const Value t201501 = P14_82824; ({ const Value t201502[] = {({ const Value t201503[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3621, undefined, t201503, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t201501, NM(166), SITE(126269), t201502, uint32_t(3)); }); });
for (Walk t201504(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t201504.next();) { Value x_82833 = t201504.now();
{
(void)({ const Value t201505 = P14_82824; ({ const Value t201506[] = {glue({TX(1625), x_82833, TX(11793), Value((num(x_82833) - 21.0)), TX(11794)}), Value(0.7), TX(2466), Value(1.0)}; invoke(t201505, NM(168), SITE(126270), t201506, uint32_t(4)); }); });
(void)({ const Value t201507 = P14_82824; ({ const Value t201508[] = {glue({TX(1625), Value((num(x_82833) - 24.0)), TX(11795), Value((num(x_82833) - 2.0)), TX(11796)}), Value(0.5), TX(1414), Value(0.8)}; invoke(t201507, NM(168), SITE(126271), t201508, uint32_t(4)); }); });
}
}
Value N8_82827 = TX(11797);
(void)({ const Value t201509 = P14_82824; ({ const Value t201510[] = {N8_82827}; invoke(t201509, NM(166), SITE(126272), t201510, uint32_t(1)); }); });
(void)({ const Value t201511 = P14_82824; ({ const Value t201512[] = {N8_82827, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201511, NM(201), SITE(126273), t201512, uint32_t(4)); }); });
(void)({ const Value t201513 = P14_82824; ({ const Value t201514[] = {TX(11798), Value(0.45), TX(2429), Value(0.55)}; invoke(t201513, NM(168), SITE(126274), t201514, uint32_t(4)); }); });
(void)({ const Value t201515 = P14_82824; ({ const Value t201516[] = {TX(11799), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1406), Value(0.04)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t201515, NM(1754), SITE(126275), t201516, uint32_t(4)); }); });
(void)({ const Value t201517 = P14_82824; ({ const Value t201518[] = {TX(11800), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1406), Value(0.04)}), listed({Value(1.0), TX(1406), Value(0.26)})})}; invoke(t201517, NM(1754), SITE(126276), t201518, uint32_t(4)); }); });
(void)({ const Value t201519 = P14_82824; ({ const Value t201520[] = {TX(11801), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201519, NM(201), SITE(126277), t201520, uint32_t(4)); }); });
(void)({ const Value t201521 = P14_82824; ({ const Value t201522[] = {TX(11802), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201521, NM(1754), SITE(126278), t201522, uint32_t(4)); }); });
{ double i_82834 = 0.0;
for (; (i_82834 < 5.0); (i_82834 = (i_82834 + 1.0))) {
(void)({ const Value t201524 = P14_82824; ({ const Value t201525[] = {glue({TX(11803), Value((80.0 + (i_82834 * 1.0))), TX(11804), Value((79.0 + (i_82834 * 0.95)))}), Value(0.4), TX(1406), Value(0.75)}; invoke(t201524, NM(1753), SITE(126279), t201525, uint32_t(4)); }); });
} }
(void)({ const Value t201526 = P14_82824; ({ const Value t201527[] = {TX(11805), Value(0.3), TX(1406), Value(0.3)}; invoke(t201526, NM(1753), SITE(126280), t201527, uint32_t(4)); }); });
Value M7_82828 = TX(11806);
(void)({ const Value t201528 = P14_82824; ({ const Value t201529[] = {TX(11807), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.34)})})}; invoke(t201528, NM(201), SITE(126281), t201529, uint32_t(4)); }); });
(void)({ const Value t201530 = P14_82824; ({ const Value t201531[] = {M7_82828, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t201530, NM(166), SITE(126282), t201531, uint32_t(2)); }); });
(void)({ const Value t201532 = P14_82824; ({ const Value t201533[] = {M7_82828, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t201532, NM(201), SITE(126283), t201533, uint32_t(4)); }); });
(void)({ const Value t201534 = P14_82824; ({ const Value t201535[] = {M7_82828, Value(0.5), TX(2429), Value(0.85)}; invoke(t201534, NM(168), SITE(126284), t201535, uint32_t(4)); }); });
(void)({ const Value t201536 = P14_82824; ({ const Value t201537[] = {TX(11808), TX(1413)}; invoke(t201536, NM(166), SITE(126285), t201537, uint32_t(2)); }); });
(void)({ const Value t201538 = P14_82824; ({ const Value t201539[] = {TX(11809), Value(0.3), TX(2429), Value(0.7)}; invoke(t201538, NM(168), SITE(126286), t201539, uint32_t(4)); }); });
(void)({ const Value t201540 = P14_82824; ({ const Value t201541[] = {({ const Value t201542[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3620, undefined, t201542, uint32_t(3)); }), TX(1413)}; invoke(t201540, NM(166), SITE(126287), t201541, uint32_t(2)); }); });
(void)({ const Value t201543 = P14_82824; ({ const Value t201544[] = {({ const Value t201545[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3620, undefined, t201545, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t201543, NM(166), SITE(126288), t201544, uint32_t(2)); }); });
(void)({ const Value t201546 = P14_82824; ({ const Value t201547[] = {({ const Value t201548[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3620, undefined, t201548, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t201546, NM(168), SITE(126289), t201547, uint32_t(4)); }); });
Value G15_82829 = TX(11810);
(void)({ const Value t201549 = P14_82824; ({ const Value t201550[] = {G15_82829, TX(1413)}; invoke(t201549, NM(76), SITE(126290), t201550, uint32_t(2)); }); });
(void)({ const Value t201551 = P14_82824; ({ const Value t201552[] = {G15_82829, Value(0.4), TX(2429), Value(0.8)}; invoke(t201551, NM(1753), SITE(126291), t201552, uint32_t(4)); }); });
Value H6_82830 = TX(11811);
(void)({ const Value t201553 = P14_82824; ({ const Value t201554[] = {H6_82830, TX(1436)}; invoke(t201553, NM(76), SITE(126292), t201554, uint32_t(2)); }); });
(void)({ const Value t201555 = P14_82824; ({ const Value t201556[] = {H6_82830, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1406), Value(0.15)}), listed({Value(0.5), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t201555, NM(1754), SITE(126293), t201556, uint32_t(4)); }); });
(void)({ const Value t201557 = P14_82824; ({ const Value t201558[] = {({ const Value t201559[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3620, undefined, t201559, uint32_t(3)); }), TX(1413)}; invoke(t201557, NM(76), SITE(126294), t201558, uint32_t(2)); }); });
(void)({ const Value t201560 = P14_82824; ({ const Value t201561[] = {({ const Value t201562[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3620, undefined, t201562, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t201560, NM(1753), SITE(126295), t201561, uint32_t(4)); }); });
(void)({ const Value t201563 = P14_82824; ({ const Value t201564[] = {TX(173), ({ const Value t201565[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3620, undefined, t201565, uint32_t(3)); })}; invoke(t201563, NM(225), SITE(126296), t201564, uint32_t(2)); }); });
{ double x_82835 = 52.0;
for (; (x_82835 < 64.0); (void)(x_82835 = (x_82835 + 1.7))) {
(void)({ const Value t201567 = P14_82824; ({ const Value t201568[] = {glue({TX(1625), Value(x_82835), TX(11812), Value(x_82835), TX(11813)}), Value(0.18), TX(2448), Value(0.55)}; invoke(t201567, NM(1753), SITE(126297), t201568, uint32_t(4)); }); });
} }
(void)({ const Value t201569 = P14_82824; ({ const Value t201570[] = {H6_82830, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.55), TX(1557), Value(0.06)}), listed({Value(0.6), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t201569, NM(1754), SITE(126298), t201570, uint32_t(4)); }); });
(void)({ const Value t201571 = P14_82824; ({ const Value t201572[] = {TX(11814), Value(0.5), TX(1557), Value(0.7)}; invoke(t201571, NM(1753), SITE(126299), t201572, uint32_t(4)); }); });
Value U2_82831 = TX(11815);
(void)({ const Value t201573 = P14_82824; ({ const Value t201574[] = {U2_82831, TX(1413)}; invoke(t201573, NM(76), SITE(126300), t201574, uint32_t(2)); }); });
(void)({ const Value t201575 = P14_82824; ({ const Value t201576[] = {U2_82831, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2429), Value(0.7)}), listed({Value(0.3), TX(2448), Value(0.5)}), listed({Value(0.6), TX(1557), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t201575, NM(1754), SITE(126301), t201576, uint32_t(4)); }); });
(void)({ const Value t201577 = P14_82824; ({ const Value t201578[] = {U2_82831, Value(0.4), TX(2429), Value(0.7)}; invoke(t201577, NM(1753), SITE(126302), t201578, uint32_t(4)); }); });
Value I2_82832 = TX(11816);
(void)({ const Value t201579 = P14_82824; ({ const Value t201580[] = {I2_82832, TX(1413)}; invoke(t201579, NM(76), SITE(126303), t201580, uint32_t(2)); }); });
(void)({ const Value t201581 = P14_82824; ({ const Value t201582[] = {I2_82832, Value(0.35), TX(2429), Value(0.7)}; invoke(t201581, NM(1753), SITE(126304), t201582, uint32_t(4)); }); });
(void)({ const Value t201583 = P14_82824; ({ const Value t201584[] = {TX(1838), TX(11817), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t201583, NM(225), SITE(126305), t201584, uint32_t(3)); }); });
(void)({ const Value t201585 = P14_82824; ({ const Value t201586[] = {TX(8301), TX(11818)}; invoke(t201585, NM(225), SITE(126306), t201586, uint32_t(2)); }); });
(void)({ const Value t201587[] = {P14_82824, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3693, undefined, t201587, uint32_t(4)); });
(void)({ const Value t201588 = P14_82824; ({ const Value t201589[] = {TX(11819), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t201588, NM(1754), SITE(126307), t201589, uint32_t(4)); }); });
(void)({ const Value t201590 = P14_82824; ({ const Value t201591[] = {({ const Value t201592[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3621, undefined, t201592, uint32_t(5)); }), TX(1414)}; invoke(t201590, NM(166), SITE(126308), t201591, uint32_t(2)); }); });
(void)({ const Value t201593 = P14_82824; ({ const Value t201594[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t201593, NM(547), SITE(126309), t201594, uint32_t(4)); }); });
return undefined;
}
// rear 121906
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83125 = c[0]; 
(void)({ const Value t203366 = P14_83125; ({ const Value t203367[] = {({ const Value t203368[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t203368, uint32_t(4)); }), TX(1414)}; invoke(t203366, NM(166), SITE(127009), t203367, uint32_t(2)); }); });
(void)({ const Value t203369 = P14_83125; ({ const Value t203370[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t203369, NM(518), SITE(127010), t203370, uint32_t(3)); }); });
(void)({ const Value t203371[] = {P14_83125, ({ const Value t203372[] = {G.E45r_3703}; call(G.half2_3567, undefined, t203372, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3574, undefined, t203371, uint32_t(6)); });
Value T4_83126 = ({ const Value t203373[] = {TX(12156)}; call(G.half2_3567, undefined, t203373, uint32_t(1)); });
(void)({ const Value t203374 = P14_83125; ({ const Value t203375[] = {T4_83126, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t203374, NM(166), SITE(127011), t203375, uint32_t(2)); }); });
(void)({ const Value t203376 = P14_83125; ({ const Value t203377[] = {T4_83126, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t203376, NM(201), SITE(127012), t203377, uint32_t(4)); }); });
(void)({ const Value t203378 = P14_83125; ({ const Value t203379[] = {({ const Value t203380[] = {TX(12157)}; call(G.shut_3569, undefined, t203380, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t203378, NM(1754), SITE(127013), t203379, uint32_t(4)); }); });
(void)({ const Value t203381 = P14_83125; ({ const Value t203382[] = {({ const Value t203383[] = {TX(12158)}; call(G.shut_3569, undefined, t203383, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t203381, NM(1754), SITE(127014), t203382, uint32_t(4)); }); });
(void)({ const Value t203384 = P14_83125; ({ const Value t203385[] = {({ const Value t203386[] = {TX(12159)}; call(G.run4_3570, undefined, t203386, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t203384, NM(1753), SITE(127015), t203385, uint32_t(4)); }); });
(void)({ const Value t203387 = P14_83125; ({ const Value t203388[] = {({ const Value t203389[] = {TX(12160)}; call(G.half2_3567, undefined, t203389, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t203387, NM(166), SITE(127016), t203388, uint32_t(2)); }); });
(void)({ const Value t203390 = P14_83125; ({ const Value t203391[] = {({ const Value t203392[] = {TX(12161)}; call(G.half2_3567, undefined, t203392, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t203390, NM(201), SITE(127017), t203391, uint32_t(4)); }); });
(void)({ const Value t203393 = P14_83125; ({ const Value t203394[] = {({ const Value t203395[] = {TX(12162)}; call(G.shut_3569, undefined, t203395, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t203393, NM(76), SITE(127018), t203394, uint32_t(3)); }); });
(void)({ const Value t203396 = P14_83125; ({ const Value t203397[] = {({ const Value t203398[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_3572, undefined, t203398, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t203396, NM(166), SITE(127019), t203397, uint32_t(3)); }); });
Value l_83127 = ({ const Value t203399[] = {TX(12163)}; call(G.half2_3567, undefined, t203399, uint32_t(1)); });
(void)({ const Value t203400 = P14_83125; ({ const Value t203401[] = {l_83127, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t203400, NM(201), SITE(127020), t203401, uint32_t(4)); }); });
(void)({ const Value t203402 = P14_83125; ({ const Value t203403[] = {({ const Value t203404[] = {TX(12164)}; call(G.run4_3570, undefined, t203404, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t203402, NM(168), SITE(127021), t203403, uint32_t(4)); }); });
(void)({ const Value t203405 = P14_83125; ({ const Value t203406[] = {({ const Value t203407[] = {TX(12165)}; call(G.shut_3569, undefined, t203407, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t203405, NM(76), SITE(127022), t203406, uint32_t(2)); }); });
for (Walk t203408(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t203408.next();) { Value y_83132 = t203408.now();
(void)({ const Value t203409 = P14_83125; ({ const Value t203410[] = {glue({TX(12166), y_83132, TX(12167)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t203409, NM(1753), SITE(127023), t203410, uint32_t(4)); }); });
}
Value lip_83128 = ({ const Value t203411[] = {TX(12168)}; call(G.half2_3567, undefined, t203411, uint32_t(1)); });
(void)({ const Value t203412 = P14_83125; ({ const Value t203413[] = {lip_83128}; invoke(t203412, NM(166), SITE(127024), t203413, uint32_t(1)); }); });
(void)({ const Value t203414 = P14_83125; ({ const Value t203415[] = {lip_83128, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t203414, NM(201), SITE(127025), t203415, uint32_t(4)); }); });
(void)({ const Value t203416 = P14_83125; ({ const Value t203417[] = {({ const Value t203418[] = {TX(12169)}; call(G.arch2_3568, undefined, t203418, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.8)}; invoke(t203416, NM(168), SITE(127026), t203417, uint32_t(4)); }); });
(void)({ const Value t203419 = P14_83125; ({ const Value t203420[] = {({ const Value t203421[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_3572, undefined, t203421, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t203419, NM(76), SITE(127027), t203420, uint32_t(3)); }); });
(void)({ const Value t203422 = P14_83125; ({ const Value t203423[] = {TX(1411), ({ const Value t203424[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_3572, undefined, t203424, uint32_t(5)); }), TX(8325)}; invoke(t203422, NM(225), SITE(127028), t203423, uint32_t(3)); }); });
Value h4_83129 = ({ const Value t203425[] = {TX(12170)}; call(G.half2_3567, undefined, t203425, uint32_t(1)); });
(void)({ const Value t203426 = P14_83125; ({ const Value t203427[] = {h4_83129, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1345), Value(0.14)}), listed({Value(0.5), TX(1406), Value(0.06)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t203426, NM(201), SITE(127029), t203427, uint32_t(4)); }); });
(void)({ const Value t203428 = P14_83125; ({ const Value t203429[] = {({ const Value t203430[] = {TX(12171)}; call(G.arch2_3568, undefined, t203430, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t203428, NM(168), SITE(127030), t203429, uint32_t(4)); }); });
for (Walk t203431(listed({listed({Value(55.6), Value(71.6), TX(23)}), listed({Value(40.0), Value(72.6), TX(1838)})})); t203431.next();) { const Value t203432 = listOf(t203431.now()); Value x_83133 = element(t203432, 0.0); Value y_83134 = element(t203432, 1.0); Value k_83135 = element(t203432, 2.0);
{
(void)({ const Value t203433 = P14_83125; ({ const Value t203434[] = {({ const Value t203435[] = {x_83133, y_83134, Value(6.4)}; call(G.ov2_3571, undefined, t203435, uint32_t(3)); }), TX(1414), Value(0.9)}; invoke(t203433, NM(76), SITE(127031), t203434, uint32_t(3)); }); });
(void)({ const Value t203436 = P14_83125; ({ const Value t203437[] = {TX(148), ({ const Value t203438[] = {x_83133, y_83134, Value(5.9)}; call(G.ov2_3571, undefined, t203438, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t203436, NM(225), SITE(127032), t203437, uint32_t(3)); }); });
if (equal(k_83135, TX(23))) {
(void)({ const Value t203439 = P14_83125; ({ const Value t203440[] = {TX(4528), ({ const Value t203441[] = {x_83133, y_83134, Value(4.4)}; call(G.ov2_3571, undefined, t203441, uint32_t(3)); }), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t203439, NM(225), SITE(127033), t203440, uint32_t(3)); }); });
} else {
(void)({ const Value t203442 = P14_83125; ({ const Value t203443[] = {TX(1838), ({ const Value t203444[] = {x_83133, y_83134, Value(3.4)}; call(G.ov2_3571, undefined, t203444, uint32_t(3)); }), listed({Value(176.0), Value(52.0), Value(44.0)})}; invoke(t203442, NM(225), SITE(127034), t203443, uint32_t(3)); }); });
}
(void)({ const Value t203445 = P14_83125; ({ const Value t203446[] = {({ const Value t203447[] = {x_83133, y_83134, Value(4.2)}; call(G.ov2_3571, undefined, t203447, uint32_t(3)); }), Value(0.45), listed({Value(70.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t203445, NM(1753), SITE(127035), t203446, uint32_t(4)); }); });
(void)({ const Value t203448 = P14_83125; ({ const Value t203449[] = {({ const Value t203450[] = {x_83133, y_83134, Value(5.9)}; call(G.ov2_3571, undefined, t203450, uint32_t(3)); }), Value((num(y_83134) - 6.0)), add(y_83134, Value(6.0)), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.55), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t203448, NM(1754), SITE(127036), t203449, uint32_t(4)); }); });
(void)({ const Value t203451 = P14_83125; ({ const Value t203452[] = {({ const Value t203453[] = {x_83133, y_83134, Value(6.2)}; call(G.ov2_3571, undefined, t203453, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.45)}; invoke(t203451, NM(1753), SITE(127037), t203452, uint32_t(4)); }); });
}
}
(void)({ const Value t203454 = P14_83125; ({ const Value t203455[] = {({ const Value t203456[] = {TX(12172)}; call(G.run4_3570, undefined, t203456, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t203454, NM(168), SITE(127038), t203455, uint32_t(4)); }); });
(void)({ const Value t203457 = P14_83125; ({ const Value t203458[] = {({ const Value t203459[] = {TX(12173)}; call(G.run4_3570, undefined, t203459, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t203457, NM(168), SITE(127039), t203458, uint32_t(4)); }); });
Value M7_83130 = ({ const Value t203460[] = {TX(12174)}; call(G.half2_3567, undefined, t203460, uint32_t(1)); });
(void)({ const Value t203461 = P14_83125; ({ const Value t203462[] = {M7_83130, TX(1414)}; invoke(t203461, NM(166), SITE(127040), t203462, uint32_t(2)); }); });
(void)({ const Value t203463 = P14_83125; ({ const Value t203464[] = {M7_83130, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t203463, NM(201), SITE(127041), t203464, uint32_t(4)); }); });
(void)({ const Value t203465 = P14_83125; ({ const Value t203466[] = {({ const Value t203467[] = {TX(12175)}; call(G.arch2_3568, undefined, t203467, uint32_t(1)); }), Value(0.8), TX(1345), Value(0.3)}; invoke(t203465, NM(168), SITE(127042), t203466, uint32_t(4)); }); });
(void)({ const Value t203468 = P14_83125; ({ const Value t203469[] = {({ const Value t203470[] = {TX(12176)}; call(G.arch2_3568, undefined, t203470, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.9)}; invoke(t203468, NM(168), SITE(127043), t203469, uint32_t(4)); }); });
{ double y_83136 = 31.0;
for (; (y_83136 < 53.0); (void)(y_83136 = (y_83136 + 1.7))) {
{
double w_83137 = ((y_83136 < 42.0) ? (60.0 - ((y_83136 - 31.0) * 0.42)) : (55.0 - ((y_83136 - 42.0) * 2.1)));
if ((w_83137 > 27.0)) {
(void)({ const Value t203472 = P14_83125; ({ const Value t203473[] = {glue({TX(12177), Value(y_83136), TX(8728), Value(Jround(w_83137))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t203472, NM(1753), SITE(127044), t203473, uint32_t(4)); }); });
}
}
} }
{ double x_83138 = 29.0;
for (; (x_83138 < 58.0); (void)(x_83138 = (x_83138 + 2.2))) {
(void)({ const Value t203475 = P14_83125; ({ const Value t203476[] = {glue({TX(1625), Value(x_83138), TX(12178), Value(Jround(((x_83138 < 44.0) ? 51.0 : (50.0 - ((x_83138 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t203475, NM(1753), SITE(127045), t203476, uint32_t(4)); }); });
} }
(void)({ const Value t203477 = P14_83125; ({ const Value t203478[] = {TX(12179), ({ const Value t203479[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3572, undefined, t203479, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t203477, NM(225), SITE(127046), t203478, uint32_t(3)); }); });
(void)({ const Value t203480 = P14_83125; ({ const Value t203481[] = {TX(12179), ({ const Value t203482[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3572, undefined, t203482, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t203480, NM(225), SITE(127047), t203481, uint32_t(3)); }); });
(void)({ const Value t203483 = P14_83125; ({ const Value t203484[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t203483, NM(547), SITE(127048), t203484, uint32_t(4)); }); });
Value D9_83131 = ({ const Value t203485[] = {TX(12180)}; call(G.half2_3567, undefined, t203485, uint32_t(1)); });
(void)({ const Value t203486 = P14_83125; ({ const Value t203487[] = {D9_83131, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t203486, NM(201), SITE(127049), t203487, uint32_t(4)); }); });
(void)({ const Value t203488 = P14_83125; ({ const Value t203489[] = {({ const Value t203490[] = {TX(12180)}; call(G.half2_3567, undefined, t203490, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.8)}; invoke(t203488, NM(168), SITE(127050), t203489, uint32_t(4)); }); });
for (Walk t203491(listed({Value(18.0), Value(32.0), Value(46.0)})); t203491.next();) { Value x_83139 = t203491.now();
(void)({ const Value t203492 = P14_83125; ({ const Value t203493[] = {glue({TX(1625), x_83139, TX(12181), Value((num(x_83139) - 0.6)), TX(25), Value((less(x_83139, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t203492, NM(1753), SITE(127051), t203493, uint32_t(4)); }); });
}
(void)({ const Value t203494 = P14_83125; ({ const Value t203495[] = {({ const Value t203496[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_3572, undefined, t203496, uint32_t(5)); }), TX(1414)}; invoke(t203494, NM(166), SITE(127052), t203495, uint32_t(2)); }); });
(void)({ const Value t203497 = P14_83125; ({ const Value t203498[] = {Value((-4.1)), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t203497, NM(720), SITE(127053), t203498, uint32_t(5)); }); });
(void)({ const Value t203499 = P14_83125; ({ const Value t203500[] = {Value(4.1), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t203499, NM(720), SITE(127054), t203500, uint32_t(5)); }); });
(void)({ const Value t203501 = P14_83125; ({ const Value t203502[] = {({ const Value t203503[] = {TX(12182)}; call(G.half2_3567, undefined, t203503, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t203501, NM(166), SITE(127055), t203502, uint32_t(3)); }); });
(void)({ const Value t203504 = P14_83125; ({ const Value t203505[] = {({ const Value t203506[] = {TX(12183)}; call(G.run4_3570, undefined, t203506, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t203504, NM(1753), SITE(127056), t203505, uint32_t(4)); }); });
return undefined;
}
// front 122672
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83265 = c[0]; 
(void)({ const Value t204956 = P14_83265; ({ const Value t204957[] = {({ const Value t204958[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3572, undefined, t204958, uint32_t(4)); }), TX(1414)}; invoke(t204956, NM(166), SITE(127547), t204957, uint32_t(2)); }); });
(void)({ const Value t204959 = P14_83265; ({ const Value t204960[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t204959, NM(518), SITE(127548), t204960, uint32_t(3)); }); });
(void)({ const Value t204961[] = {P14_83265, ({ const Value t204962[] = {G.E51f_3714}; call(G.half2_3567, undefined, t204962, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3574, undefined, t204961, uint32_t(6)); });
(void)({ const Value t204963[] = {P14_83265, ({ const Value t204964[] = {TX(12462)}; call(G.half2_3567, undefined, t204964, uint32_t(1)); }), ({ const Value t204965[] = {TX(12463)}; call(G.half2_3567, undefined, t204965, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3576, undefined, t204963, uint32_t(5)); });
(void)({ const Value t204966 = P14_83265; ({ const Value t204967[] = {({ const Value t204968[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3572, undefined, t204968, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t204966, NM(166), SITE(127549), t204967, uint32_t(3)); }); });
for (Walk t204969(listed({Value(34.0), Value((-34.0))})); t204969.next();) { Value x_83271 = t204969.now();
(void)({ const Value t204970 = P14_83265; ({ const Value t204971[] = {({ const Value t204972[] = {glue({Value((num(x_83271) - 10.0)), TX(12464), Value((num(x_83271) - 9.0)), TX(12465), Value((num(x_83271) - 5.6)), TX(12466), add(x_83271, Value(5.6)), TX(12466), add(x_83271, Value(9.0)), TX(12465), add(x_83271, Value(10.0)), TX(12467)})}; call(G.shut_3569, undefined, t204972, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t204970, NM(166), SITE(127550), t204971, uint32_t(3)); }); });
}
(void)({ const Value t204973 = P14_83265; ({ const Value t204974[] = {({ const Value t204975[] = {TX(12468)}; call(G.run4_3570, undefined, t204975, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t204973, NM(168), SITE(127551), t204974, uint32_t(4)); }); });
(void)({ const Value t204976 = P14_83265; ({ const Value t204977[] = {({ const Value t204978[] = {TX(12469)}; call(G.half2_3567, undefined, t204978, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.3), TX(1345), Value(0.12)}), listed({Value(0.75), TX(1345), Value(0.34)}), listed({Value(1.0), TX(1345), Value(0.16)})})}; invoke(t204976, NM(201), SITE(127552), t204977, uint32_t(4)); }); });
(void)({ const Value t204979 = P14_83265; ({ const Value t204980[] = {({ const Value t204981[] = {TX(12470)}; call(G.run4_3570, undefined, t204981, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t204979, NM(1753), SITE(127553), t204980, uint32_t(4)); }); });
(void)({ const Value t204982 = P14_83265; ({ const Value t204983[] = {({ const Value t204984[] = {TX(12471)}; call(G.shut_3569, undefined, t204984, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t204982, NM(1754), SITE(127554), t204983, uint32_t(4)); }); });
(void)({ const Value t204985 = P14_83265; ({ const Value t204986[] = {({ const Value t204987[] = {TX(12472)}; call(G.shut_3569, undefined, t204987, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.45)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204985, NM(1754), SITE(127555), t204986, uint32_t(4)); }); });
{
Value d_83272 = ({ const Value t204988[] = {TX(12473)}; call(G.shut_3569, undefined, t204988, uint32_t(1)); });
(void)({ const Value t204989 = P14_83265; ({ const Value t204990[] = {d_83272, TX(1406)}; invoke(t204989, NM(76), SITE(127556), t204990, uint32_t(2)); }); });
(void)({ const Value t204991 = P14_83265; ({ const Value t204992[] = {({ const Value t204993[] = {TX(12474)}; call(G.shut_3569, undefined, t204993, uint32_t(1)); }), TX(1414)}; invoke(t204991, NM(76), SITE(127557), t204992, uint32_t(2)); }); });
(void)({ const Value t204994 = P14_83265; ({ const Value t204995[] = {d_83272, Value(0.35), TX(2429), Value(0.7)}; invoke(t204994, NM(1753), SITE(127558), t204995, uint32_t(4)); }); });
}
(void)({ const Value t204996 = P14_83265; ({ const Value t204997[] = {({ const Value t204998[] = {TX(12475)}; call(G.shut_3569, undefined, t204998, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204996, NM(1753), SITE(127559), t204997, uint32_t(4)); }); });
(void)({ const Value t204999 = P14_83265; ({ const Value t205000[] = {({ const Value t205001[] = {TX(12475)}; call(G.shut_3569, undefined, t205001, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.25)})})}; invoke(t204999, NM(1754), SITE(127560), t205000, uint32_t(4)); }); });
Value L2_83266 = ({ const Value t205002[] = {TX(12476)}; call(G.shut_3569, undefined, t205002, uint32_t(1)); });
(void)({ const Value t205003 = P14_83265; ({ const Value t205004[] = {L2_83266, TX(1414)}; invoke(t205003, NM(76), SITE(127561), t205004, uint32_t(2)); }); });
Value I2_83267 = ({ const Value t205005[] = {TX(12477)}; call(G.shut_3569, undefined, t205005, uint32_t(1)); });
(void)({ const Value t205006 = P14_83265; ({ const Value t205007[] = {I2_83267, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t205006, NM(76), SITE(127562), t205007, uint32_t(2)); }); });
(void)({ const Value t205008 = P14_83265; ({ const Value t205009[] = {I2_83267, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t205008, NM(1754), SITE(127563), t205009, uint32_t(4)); }); });
(void)({ const Value t205010 = P14_83265; ({ const Value t205011[] = {({ const Value t205012[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3572, undefined, t205012, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t205010, NM(76), SITE(127564), t205011, uint32_t(2)); }); });
(void)({ const Value t205013 = P14_83265; ({ const Value t205014[] = {TX(173), ({ const Value t205015[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3572, undefined, t205015, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t205013, NM(225), SITE(127565), t205014, uint32_t(3)); }); });
(void)({ const Value t205016 = P14_83265; ({ const Value t205017[] = {TX(1838), ({ const Value t205018[] = {TX(12478)}; call(G.shut_3569, undefined, t205018, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t205016, NM(225), SITE(127566), t205017, uint32_t(3)); }); });
(void)({ const Value t205019 = P14_83265; ({ const Value t205020[] = {TX(8301), ({ const Value t205021[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3572, undefined, t205021, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t205019, NM(225), SITE(127567), t205020, uint32_t(3)); }); });
(void)({ const Value t205022 = P14_83265; ({ const Value t205023[] = {I2_83267, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1557), Value(0.12)}), listed({Value(0.4), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t205022, NM(1754), SITE(127568), t205023, uint32_t(4)); }); });
(void)({ const Value t205024 = P14_83265; ({ const Value t205025[] = {L2_83266, Value(0.4), TX(2429), Value(0.8)}; invoke(t205024, NM(1753), SITE(127569), t205025, uint32_t(4)); }); });
(void)({ const Value t205026 = P14_83265; ({ const Value t205027[] = {({ const Value t205028[] = {TX(12479)}; call(G.arch2_3568, undefined, t205028, uint32_t(1)); }), Value(2.0), TX(1414), Value(0.95)}; invoke(t205026, NM(168), SITE(127570), t205027, uint32_t(4)); }); });
(void)({ const Value t205029 = P14_83265; ({ const Value t205030[] = {({ const Value t205031[] = {TX(12480)}; call(G.half2_3567, undefined, t205031, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.7), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.25)})})}; invoke(t205029, NM(201), SITE(127571), t205030, uint32_t(4)); }); });
Value M7_83268 = ({ const Value t205032[] = {TX(12481)}; call(G.half2_3567, undefined, t205032, uint32_t(1)); });
(void)({ const Value t205033 = P14_83265; ({ const Value t205034[] = {M7_83268, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205033, NM(166), SITE(127572), t205034, uint32_t(2)); }); });
{ double y_83273 = 21.0; double q2_83274 = 0.0;
for (; (y_83273 < 28.6); (void)(y_83273 = (y_83273 + 1.5)), (q2_83274 = (q2_83274 + 1.0))) {
{ double x_83275 = (0.6 + (Jmod(q2_83274, 2.0) * 1.1));
for (; (x_83275 < 50.0); (void)(x_83275 = (x_83275 + 2.2))) {
(void)({ const Value t205037 = P14_83265; ({ const Value t205038[] = {({ const Value t205039[] = {Value(x_83275), Value(y_83273), Value(0.5), Value(0.35)}; call(G.ov2_3571, undefined, t205039, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t205037, NM(76), SITE(127573), t205038, uint32_t(3)); }); });
} }
} }
(void)({ const Value t205040 = P14_83265; ({ const Value t205041[] = {M7_83268, Value(0.5), TX(2429), Value(0.8)}; invoke(t205040, NM(168), SITE(127574), t205041, uint32_t(4)); }); });
Value D9_83269 = ({ const Value t205042[] = {TX(12482)}; call(G.shut_3569, undefined, t205042, uint32_t(1)); });
(void)({ const Value t205043 = P14_83265; ({ const Value t205044[] = {D9_83269, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205043, NM(76), SITE(127575), t205044, uint32_t(2)); }); });
{ double x_83276 = 72.4;
for (; (x_83276 < 86.0); (void)(x_83276 = (x_83276 + 2.0))) {
(void)({ const Value t205046 = P14_83265; ({ const Value t205047[] = {glue({TX(1625), Value(x_83276), TX(12483)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t205046, NM(1753), SITE(127576), t205047, uint32_t(4)); }); });
} }
(void)({ const Value t205048 = P14_83265; ({ const Value t205049[] = {D9_83269, Value(0.5), TX(2429), Value(0.7)}; invoke(t205048, NM(1753), SITE(127577), t205049, uint32_t(4)); }); });
Value lip_83270 = ({ const Value t205050[] = {TX(12484)}; call(G.half2_3567, undefined, t205050, uint32_t(1)); });
(void)({ const Value t205051 = P14_83265; ({ const Value t205052[] = {lip_83270, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t205051, NM(166), SITE(127578), t205052, uint32_t(2)); }); });
(void)({ const Value t205053 = P14_83265; ({ const Value t205054[] = {lip_83270, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t205053, NM(201), SITE(127579), t205054, uint32_t(4)); }); });
(void)({ const Value t205055 = P14_83265; ({ const Value t205056[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t205055, NM(547), SITE(127580), t205056, uint32_t(4)); }); });
return undefined;
}
// hex7 124369
Value w14317(const Call& c) { (void)c;     Value s2_83962 = c[0]; 
return ({ const Value t208046 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t208047[] = {Value(function(w14318, "", 1, {s2_83962}, 2))}; invoke(t208046, NM(41), SITE(128436), t208047, uint32_t(1)); }); });
}
// function 124383
Value w14327(const Call& c) { (void)c;   const double g_83981 = num(c.fn->held_()[0]);  Value t_83982 = c[0]; 
return Value((num(t_83982) / g_83981));
}
// end 125002
Value w14424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3768 = ({ Value t208789 = get(self, NM(117), SITE(129098)); f14425(t208789, G.spare2_3768); }));
(void)(G.spare22_3769 = ({ Value t208790 = get(self, NM(616), SITE(129099)); f14425(t208790, G.spare22_3769); }));
(void)({ const Value t208792 = ({ const Value t208791 = null; set(self, NM(616), t208791, SITE(129100)); t208791; }); set(self, NM(117), t208792, SITE(129101)); t208792; });
(void)({ const Value t208793[] = {G.tired_3771}; call(global(NM(1195), SITE(129102)), undefined, t208793, uint32_t(1)); });
(void)(G.tired_3771 = ({ const Value t208794[] = {Value(function(w14426, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1011), SITE(129103)), undefined, t208794, uint32_t(2)); }));
return undefined;
}
// draw 125914
Value w14517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84874 = c[0]; Value K_84875 = c[1]; Value st4_84876 = c[2]; Value s2_84877 = c[3]; 
(void)({ const double t210105 = 0.0; set(self, NM(3087), Value(t210105), SITE(130114)); t210105; });
(void)({ const Value t210106 = self; ({ const Value t210107[] = {A3_84874, K_84875, s2_84877}; invoke(t210106, NM(2402), SITE(130115), t210107, uint32_t(3)); }); });
const Value t210109 = ({ const Value t210108 = get(self, NM(286), SITE(130116)); !truthy(t210108) ? t210108 : made(SHAPE(1999), {get(self, NM(286), SITE(130117)), get(A3_84874, NM(30), SITE(130118))}); }); needObject(t210109); Value gl_84878 = get(t210109, NM(286), SITE(130119)); Value w_84879 = get(t210109, NM(30), SITE(130120)); Value here3_84880 = get(K_84875, NM(102), SITE(130121)); Value q2_84881 = made(SHAPE(2000), {get(st4_84876, NM(104), SITE(130122)), ({ const Value t210110 = get(here3_84880, NM(83), SITE(130123)); truthy(t210110) ? t210110 : Value(0.0); }), get(here3_84880, NM(84), SITE(130124)), Value(1.0)}); Value l_84882 = (truthy(get(A3_84874, NM(299), SITE(130128))) ? ({ Value t210111 = add(s2_84877, Value(1.0)); Value t210112 = add(s2_84877, Value(G.FAR10_3806)); Value t210113 = get(st4_84876, NM(105), SITE(130125)); f4392(w_84879, t210111, t210112, t210113, get(st4_84876, NM(104), SITE(130126))); }) : ({ Value t210114 = add(s2_84877, Value(1.0)); Value t210115 = add(s2_84877, Value(G.FAR10_3806)); f24(w_84879, t210114, t210115, get(st4_84876, NM(105), SITE(130127)), q2_84881); }));
if (!truthy(lengthOf(l_84882, SITE(130129)))) {
{
if (truthy(({ const Value t210120 = get(self, NM(104), SITE(130130)); !truthy(t210120) ? t210120 : Value((({ const Value t210116 = self; const Value t210118 = get(t210116, NM(1782), SITE(130131)); const double t210119 = (num(t210118) + 1.0); set(t210116, NM(1782), Value(t210119), SITE(130132)); t210119; }) > 1200.0)); }))) {
(void)({ const Value t210121 = self; invoke(t210121, NM(893), SITE(130133), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t210122 = 0.0; set(self, NM(1782), Value(t210122), SITE(130134)); t210122; });
Value key7_84883 = ({ Value t210124 = ({ Value t210123 = get(get(w_84879, NM(63), SITE(130135)), NM(1), SITE(130136)); add(t210123, (less(get(q2_84881, NM(84), SITE(130138)), Value(21.0), 1) ? TX(511) : (less(get(q2_84881, NM(84), SITE(130137)), Value(8.0), 0) ? TX(1579) : TX(26)))); }); add(t210124, (less(get(q2_84881, NM(83), SITE(130139)), Value(0.25), 1) ? TX(1380) : TX(26))); });
if (!truthy(get(self, NM(104), SITE(130140)))) {
{
(void)({ const Value t210129 = ({ const Value t210125 = gl_84878; ({ const Value t210126[] = {Value(({ double t210127 = G.W5_3800; (t210127 * G.COLS4_3804); })), Value(({ double t210128 = G.H5_3801; (t210128 * G.KINDS_215); }))}; invoke(t210125, NM(1302), SITE(130141), t210126, uint32_t(2)); }); }); set(self, NM(104), t210129, SITE(130142)); t210129; });
(void)({ const double t210130 = 0.0; set(self, NM(97), Value(t210130), SITE(130143)); t210130; });
(void)({ const Value t210131 = key7_84883; set(self, NM(179), t210131, SITE(130144)); t210131; });
}
}
if ((!equal(key7_84883, get(self, NM(179), SITE(130145))) && ({ Value t210132 = get(self, NM(97), SITE(130146)); less(t210132, Value((G.KINDS_215 * 2.0)), 3); }))) {
{
(void)({ const Value t210133 = key7_84883; set(self, NM(179), t210133, SITE(130147)); t210133; });
(void)({ const double t210134 = 0.0; set(self, NM(97), Value(t210134), SITE(130148)); t210134; });
(void)({ const double t210135 = 1.0; set(self, NM(1616), Value(t210135), SITE(130149)); t210135; });
}
}
if (({ Value t210136 = get(self, NM(97), SITE(130150)); less(t210136, Value(G.KINDS_215), 0); })) {
{
(void)({ const Value t210137 = self; ({ const Value t210138[] = {get(w_84879, NM(63), SITE(130151)), Value(({ const Value t210139 = self; const double t210141 = num(get(t210139, NM(97), SITE(130152))); const double t210142 = (t210141 + 1.0); set(t210139, NM(97), Value(t210142), SITE(130153)); t210141; })), q2_84881}; invoke(t210137, NM(1363), SITE(130154), t210138, uint32_t(3)); }); });
if (({ Value t210143 = get(self, NM(97), SITE(130155)); equal(t210143, Value(G.KINDS_215)); })) {
{
(void)({ const double t210144 = (G.KINDS_215 * 2.0); set(self, NM(97), Value(t210144), SITE(130156)); t210144; });
(void)({ const double t210145 = 0.0; set(self, NM(1616), Value(t210145), SITE(130157)); t210145; });
}
}
}
}
if ((({ Value t210146 = get(self, NM(97), SITE(130158)); less(t210146, Value(G.KINDS_215), 0); }) && !truthy(get(self, NM(1616), SITE(130159))))) {
return Value(0.0);
}
const Value t210147 = A3_84874; needObject(t210147); Value T4_84884 = get(t210147, NM(1415), SITE(130160)); Value eye3_84885 = get(t210147, NM(783), SITE(130161)); Value d_84886 = get(self, NM(766), SITE(130162));
for (Walk t210148(l_84882); t210148.next();) { Value p_84890 = t210148.now();
{
Value e_84891 = ({ const Value t210149 = T4_84884; ({ const Value t210150[] = {get(p_84890, NM(90), SITE(130163)), Value(object())}; invoke(t210149, NM(6), SITE(130164), t210150, uint32_t(2)); }); });
(void)({ const double t210154 = ({ Value t210153 = ({ Value t210152 = get(e_84891, NM(0), SITE(130165)); add(t210152, Value(({ double t210151 = std::cos(num(get(e_84891, NM(75), SITE(130166)))); (t210151 * num(get(p_84890, NM(94), SITE(130167)))); }))); }); (num(t210153) - num(element(eye3_84885, 0.0))); }); set(p_84890, NM(0), Value(t210154), SITE(130168)); t210154; });
(void)({ const double t210158 = ({ Value t210157 = ({ const Value t210155 = w_84879; ({ const Value t210156[] = {get(p_84890, NM(90), SITE(130169))}; invoke(t210155, NM(344), SITE(130170), t210156, uint32_t(1)); }); }); (num(t210157) - num(element(eye3_84885, 1.0))); }); set(p_84890, NM(33), Value(t210158), SITE(130171)); t210158; });
(void)({ const double t210162 = ({ Value t210161 = ({ Value t210160 = get(e_84891, NM(88), SITE(130172)); add(t210160, Value(({ double t210159 = std::sin(num(get(e_84891, NM(75), SITE(130173)))); (t210159 * num(get(p_84890, NM(94), SITE(130174)))); }))); }); (num(t210161) - num(element(eye3_84885, 2.0))); }); set(p_84890, NM(30), Value(t210162), SITE(130175)); t210162; });
(void)({ const double t210164 = ({ Value t210163 = get(p_84890, NM(0), SITE(130176)); Jhypot(num(t210163), num(get(p_84890, NM(30), SITE(130177)))); }); set(p_84890, NM(312), Value(t210164), SITE(130178)); t210164; });
(void)({ const double t210166 = ({ double t210165 = std::sin(num(get(e_84891, NM(75), SITE(130179)))); (t210165 * num(get(p_84890, NM(96), SITE(130180)))); }); set(p_84890, NM(945), Value(t210166), SITE(130181)); t210166; });
(void)({ const double t210168 = ({ double t210167 = (-std::cos(num(get(e_84891, NM(75), SITE(130182))))); (t210167 * num(get(p_84890, NM(96), SITE(130183)))); }); set(p_84890, NM(3089), Value(t210168), SITE(130184)); t210168; });
}
}
(void)({ const Value t210169 = l_84882; ({ const Value t210170[] = {Value(function(w14518, "", 2, {}, 2))}; invoke(t210169, NM(21), SITE(130185), t210170, uint32_t(1)); }); });
double j_84887 = 0.0;
if (({ Value t210171 = lengthOf(l_84882, SITE(130186)); less(t210171, Value(G.MOST12_3805), 1); })) {
(void)({ const Value t210172 = l_84882; ({ const Value t210173[] = {Value(0.0), Value(({ Value t210174 = lengthOf(l_84882, SITE(130187)); (num(t210174) - G.MOST12_3805); }))}; invoke(t210172, NM(292), SITE(130188), t210173, uint32_t(2)); }); });
}
for (Walk t210175(l_84882); t210175.next();) { Value p_84894 = t210175.now();
{
if ((({ Value t210176 = get(p_84894, NM(312), SITE(130189)); less(t210176, Value(G.FAR10_3806), 1); }) || less(get(p_84894, NM(312), SITE(130190)), Value(1.4), 0))) {
continue;
}
Value a2_84895 = ({ const Value t210177 = get(p_84894, NM(312), SITE(130191)); truthy(t210177) ? t210177 : Value(1.0); }); double ex_84896 = ((-num(get(p_84894, NM(0), SITE(130192)))) / num(a2_84895)); double ez_84897 = ((-num(get(p_84894, NM(30), SITE(130193)))) / num(a2_84895)); double to_84898 = ({ double t210178 = (num(get(p_84894, NM(945), SITE(130194))) * ex_84896); (t210178 + (num(get(p_84894, NM(3089), SITE(130195))) * ez_84897)); }); double step4_84899 = (({ Value t210180 = get(p_84894, NM(93), SITE(130197)); equal(t210180, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t210179 = get(p_84894, NM(93), SITE(130196)); (num(t210179) / G.TAU57_3807); }), 1.0) + 1.0), 1.0)); double cx_84900 = (-ez_84897); double cz_84901 = ex_84896;
Value f3_84902 = undefined; double flip4_84903 = 1.0;
if (({ Value t210181 = get(p_84894, NM(93), SITE(130198)); equal(t210181, ({ 0.0; undefined; })); })) {
{
(void)(f3_84902 = Value(20.0));
(void)(flip4_84903 = ((({ double t210182 = (num(get(p_84894, NM(945), SITE(130199))) * cx_84900); (t210182 + (num(get(p_84894, NM(3089), SITE(130200))) * cz_84901)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_84898) > 0.8) && !equal(get(p_84894, NM(95), SITE(130201)), TX(48)))) {
(void)(f3_84902 = Value(21.0));
}
}
} else {
if ((to_84898 > 0.74)) {
(void)(f3_84902 = Value(std::floor((step4_84899 * 6.0))));
} else {
if ((to_84898 < (-0.74))) {
(void)(f3_84902 = Value((6.0 + std::floor((step4_84899 * 6.0)))));
} else {
{
(void)(f3_84902 = Value((12.0 + std::floor((step4_84899 * 8.0)))));
(void)(flip4_84903 = ((({ double t210183 = (num(get(p_84894, NM(945), SITE(130202))) * cx_84900); (t210183 + (num(get(p_84894, NM(3089), SITE(130203))) * cz_84901)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t210184 = f3_84902; set(p_84894, NM(166), t210184, SITE(130204)); t210184; });
(void)({ const double t210185 = flip4_84903; set(p_84894, NM(965), Value(t210185), SITE(130205)); t210185; });
double u0_84904 = ({ Value t210186 = add(f3_84902, Value(0.02)); (num(t210186) / G.COLS4_3804); }); double u1_84905 = ({ Value t210187 = add(f3_84902, Value(0.98)); (num(t210187) / G.COLS4_3804); }); double v0_84906 = ({ Value t210188 = get(p_84894, NM(97), SITE(130206)); (num(t210188) / G.KINDS_215); }); double v1_84907 = ({ Value t210189 = add(get(p_84894, NM(97), SITE(130207)), Value(1.0)); (num(t210189) / G.KINDS_215); }); double x02_84908 = ((-G.WIDE11_3803) / 2.0); double x12_84909 = (G.WIDE11_3803 / 2.0); double y02_84910 = ({ double t210190 = ((-5.0) / G.H5_3801); (t210190 * G.HIGH2_3802); }); double y12_84911 = ({ double t210192 = G.HIGH2_3802; (t210192 - ({ double t210191 = (5.0 / G.H5_3801); (t210191 * G.HIGH2_3802); })); });
for (Walk t210193(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t210193.next();) { const Value t210194 = listOf(t210193.now()); Value u_84912 = element(t210194, 0.0); Value v_84913 = element(t210194, 1.0);
{
double X_84914 = (truthy(u_84912) ? x12_84909 : x02_84908);
(void)({ double t210197 = ({ const double t210195 = j_84887; j_84887 = (t210195 + 1.0); t210195; }); ({ const Value t210196 = add(get(p_84894, NM(0), SITE(130208)), Value((cx_84900 * X_84914))); put(d_84886, Value(t210197), t210196); t210196; }); });
(void)({ double t210201 = ({ const double t210199 = j_84887; j_84887 = (t210199 + 1.0); t210199; }); ({ const Value t210200 = ({ Value t210198 = get(p_84894, NM(33), SITE(130209)); add(t210198, Value((truthy(v_84913) ? y02_84910 : y12_84911))); }); put(d_84886, Value(t210201), t210200); t210200; }); });
(void)({ double t210204 = ({ const double t210202 = j_84887; j_84887 = (t210202 + 1.0); t210202; }); ({ const Value t210203 = add(get(p_84894, NM(30), SITE(130210)), Value((cz_84901 * X_84914))); put(d_84886, Value(t210204), t210203); t210203; }); });
(void)({ double t210208 = ({ const double t210206 = j_84887; j_84887 = (t210206 + 1.0); t210206; }); ({ const double t210207 = (({ double t210205 = (truthy(u_84912) ? 1.0 : 0.0); (t210205 == ((flip4_84903 > 0.0) ? 1.0 : 0.0)); }) ? u1_84905 : u0_84904); put(d_84886, Value(t210208), Value(t210207)); t210207; }); });
(void)({ double t210211 = ({ const double t210209 = j_84887; j_84887 = (t210209 + 1.0); t210209; }); ({ const double t210210 = (truthy(v_84913) ? v1_84907 : v0_84906); put(d_84886, Value(t210211), Value(t210210)); t210210; }); });
}
}
}
}
if (!truthy(j_84887)) {
return Value(0.0);
}
(void)({ const Value t210212 = self; ({ const Value t210213[] = {A3_84874, l_84882}; invoke(t210212, NM(3090), SITE(130211), t210213, uint32_t(2)); }); });
(void)({ const Value t210214 = gl_84878; ({ const Value t210215[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t210214, NM(162), SITE(130212), t210215, uint32_t(2)); }); });
Value D9_84888 = ({ const Value t210219 = ({ Value t210217; t210217 = ({ const Value t210218 = get(gl_84878, NM(3080), SITE(130213)); if (t210218.none()) goto L210216; get(t210218, NM(3081), SITE(130214)); }); L210216: t210217; }); truthy(t210219) ? t210219 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_84889 = ({ Value t210222 = ({ const Value t210220[] = {w_84879, s2_84877}; call(G.glowOf_221, undefined, t210220, uint32_t(2)); }); (num(t210222) * num(({ const Value t210221 = get(get(K_84875, NM(154), SITE(130215)), NM(189), SITE(130216)); truthy(t210221) ? t210221 : Value(0.0); }))); });
(void)({ const Value t210223 = gl_84878; ({ const Value t210224[] = {TX(12891), (truthy(get(A3_84874, NM(299), SITE(130219))) ? ({ const Value t210225 = get(A3_84874, NM(299), SITE(130217)); ({ const Value t210226[] = {s2_84877}; invoke(t210225, NM(307), SITE(130218), t210226, uint32_t(1)); }); }) : listed({add(element(D9_84888, 0.0), Value((0.4 * g_84889))), add(element(D9_84888, 1.0), Value((0.335 * g_84889))), add(element(D9_84888, 2.0), Value((0.25 * g_84889)))}))}; invoke(t210223, NM(162), SITE(130220), t210224, uint32_t(2)); }); });
(void)({ const Value t210227 = gl_84878; ({ const Value t210228[] = {TX(12892), listed({Value(0.0), Value(0.0), Value(G.FAR10_3806), Value(0.0)})}; invoke(t210227, NM(162), SITE(130221), t210228, uint32_t(2)); }); });
(void)({ const Value t210229 = gl_84878; ({ const Value t210230[] = {get(self, NM(104), SITE(130222))}; invoke(t210229, NM(899), SITE(130223), t210230, uint32_t(1)); }); });
(void)({ const Value t210231 = gl_84878; ({ const Value t210232[] = {TX(2382), d_84886, Value(j_84887)}; invoke(t210231, NM(768), SITE(130224), t210232, uint32_t(3)); }); });
return lengthOf(l_84882, SITE(130225));
}
// function 126853
Value w14592(const Call& c) { (void)c;   const double k__85379 = num(c.fn->held_()[0]); const Value L2_85378 = c.fn->held_()[1]; const Value o_85383 = c.fn->held_()[2];  Value v_85384 = c[0]; Value i_85385 = c[1]; 
return Value(({ double t211506 = (num(v_85384) * (1.0 - (0.6 * k__85379))); (t211506 + (({ double t211505 = (k__85379 * num(element(get(L2_85378, NM(246), SITE(131441)), i_85385))); (t211505 * num(element(o_85383, i_85385))); }) / 230.0)); }));
}
// function 127251
Value w14628(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_85608 = c[0]; Value i_85609 = c[1]; 
return add(v2_85608, element(get(self, NM(783), SITE(132220)), i_85609));
}
// bar 127622
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value p_85854 = c[0]; Value x_85855 = c[1]; Value y_85856 = c[2]; Value w_85857 = c[3]; Value h4_85858 = c[4]; Value f3_85859 = c[5]; Value on13_85860 = c[6]; Value t212947 = c[7]; if (t212947.undef()) t212947 = TX(2543); Value off3_85861 = t212947; 
(void)({ const Value t212948 = p_85854; ({ const Value t212949[] = {x_85855, y_85856, w_85857, h4_85858, off3_85861}; invoke(t212948, NM(235), SITE(132762), t212949, uint32_t(5)); }); });
(void)({ const Value t212950 = p_85854; ({ const Value t212951[] = {x_85855, y_85856, Value((num(w_85857) * num(({ const Value t212952[] = {f3_85859}; call(G.clamp13_3863, undefined, t212952, uint32_t(1)); })))), h4_85858, on13_85860}; invoke(t212950, NM(235), SITE(132763), t212951, uint32_t(5)); }); });
return undefined;
}
// constructor 128134
Value w14727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_86096 = c[0]; 
(void)({ const Value t213332 = own8_86096; set(self, NM(74), t213332, SITE(133087)); t213332; });
(void)({ const Value t213334 = ({ const Value t213333[] = {null, Value(1.0)}; construct(G.Glass_3888, t213333, uint32_t(2)); }); set(self, NM(584), t213334, SITE(133088)); t213334; });
(void)({ const double t213335 = 0.0; set(self, NM(1180), Value(t213335), SITE(133089)); t213335; });
(void)({ const Value t213336 = made(SHAPE(2038), {Value(0.0), Value(0.0)}); set(self, NM(150), t213336, SITE(133090)); t213336; });
return self;
}
// edge 128710
Value w14794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_86515 = c[0]; 
Value q2_86516 = get(self, NM(529), SITE(133896)); const Value t214249 = listOf(get(q2_86516, NM(173), SITE(133897))); Value uf_86517 = element(t214249, 0.0); Value vf_86518 = element(t214249, 1.0); const Value t214250 = listOf(get(q2_86516, NM(38), SITE(133898))); Value ut_86519 = element(t214250, 0.0); Value vt_86520 = element(t214250, 1.0); const Value t214252 = listOf(({ const Value t214251 = get(q2_86516, NM(271), SITE(133899)); truthy(t214251) ? t214251 : listed({Value(9.0), Value(12.0)}); })); Value wf_86521 = element(t214252, 0.0); Value wt_86522 = element(t214252, 1.0); double m3_86523 = ({ double t214253 = (num(add(vt_86520, Value(4.0))) - num(vf_86518)); (t214253 / (num(vt_86520) - num(vf_86518))); }); Value up6_86524 = listed({({ Value t214257 = ({ const Value t214254[] = {add(uf_86517, Value((num(wf_86521) / 2.0))), add(ut_86519, Value((num(wt_86522) / 2.0))), Value(m3_86523)}; call(G.mix11_3906, undefined, t214254, uint32_t(3)); }); add(t214257, Value(({ double t214256 = ({ double t214255 = (90.0 - num(vt_86520)); (t214255 * (num(ut_86519) - num(uf_86517))); }); (t214256 / (num(vt_86520) - num(vf_86518))); }))); }), Value(94.0)});
return (equal(kind3_86515, TX(1099)) ? listed({up6_86524, listed({add(uf_86517, Value((num(wf_86521) / 2.0))), vf_86518}), listed({add(uf_86517, Value((num(wf_86521) / 2.0))), Value((-120.0))})}) : ({ Arr* t214258 = array(5); t214258->push(up6_86524); t214258->push(listed({add(uf_86517, Value((num(wf_86521) / 2.0))), vf_86518})); t214258->push(listed({add(uf_86517, Value((num(wf_86521) / 2.0))), ({ const Value t214259 = self; ({ const Value t214260[] = {add(uf_86517, Value((num(wf_86521) / 2.0)))}; invoke(t214259, NM(38), SITE(133900), t214260, uint32_t(1)); }); })})); spread(t214258, ({ const Value t214262 = ({ const Value t214261[] = {get(self, NM(741), SITE(133901))}; call(G.list2_3907, undefined, t214261, uint32_t(1)); }); ({ const Value t214263[] = {Value(function(w14795, "", 1, {uf_86517}, 2))}; invoke(t214262, NM(4), SITE(133902), t214263, uint32_t(1)); }); })); t214258->push(listed({element(({ const Value t214265 = ({ const Value t214264[] = {get(self, NM(741), SITE(133903))}; call(G.list2_3907, undefined, t214264, uint32_t(1)); }); ({ const Value t214266[] = {Value((-1.0))}; invoke(t214265, NM(6), SITE(133904), t214266, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t214258}; }));
}
// function 129349
Value w14848(const Call& c) { (void)c;   const Value r_86743 = c.fn->held_()[0];  Value q2_86744 = c[0]; Value i_86745 = c[1]; 
return listed({({ Value t215148 = element(r_86743, 0.0); add(t215148, Value((4.0 * std::cos((num(i_86745) * 0.628))))); }), ({ Value t215149 = element(r_86743, 1.0); add(t215149, Value((4.0 * std::sin((num(i_86745) * 0.628))))); })});
}
// function 130341
Value w14910(const Call& c) { (void)c;   const Value q2_86937 = c.fn->held_()[0];  Value i_86938 = c[0]; 
return ({ const Value t216369[] = {({ const Value t216370 = element(q2_86937, 1.0); ({ const Value t216371[] = {i_86938, add(i_86938, Value(2.0))}; invoke(t216370, NM(197), SITE(134959), t216371, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(134958)), undefined, t216369, uint32_t(2)); });
}
// sweep 131415
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value o_87393 = c[0]; Value u_87394 = c[1]; 
(void)({ const Value t217334[] = {o_87393, Value((G.STAND2_4002 - 0.05)), Value(20.0), Value(24.0), TX(13286), TX(909)}; call(G.pose2_4018, undefined, t217334, uint32_t(6)); });
double s2_87395 = std::sin(((num(u_87394) * G.TAU61_3977) * 0.7));
(void)({ const Value t217335 = o_87393; const Value t217336 = Value(9.0); const Value t217337 = element(t217335, t217336); const Value t217338 = add(t217337, Value((0.12 * s2_87395))); put(t217335, t217336, t217338); t217338; });
(void)({ const Value t217339 = o_87393; const Value t217340 = Value(11.0); const Value t217341 = element(t217339, t217340); const Value t217342 = add(t217341, Value((0.1 * s2_87395))); put(t217339, t217340, t217342); t217342; });
(void)({ const double t217343 = 0.18; put(o_87393, Value(3.0), Value(t217343)); t217343; });
(void)({ const double t217344 = (-0.16); put(o_87393, Value(6.0), Value(t217344)); t217344; });
return undefined;
}
// rest 132520
Value w15096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87761 = c[0]; 
bool fun_87762 = less(get(self, NM(401), SITE(136756)), Value(1.0), 1);
if ((less(get(t_87761, NM(1817), SITE(136757)), Value(0.0), 2) || less(get(t_87761, NM(1187), SITE(136758)), Value(0.03), 1))) {
return ({ const Value t218708 = self; ({ const Value t218709[] = {TX(1100), t_87761}; invoke(t218708, NM(2753), SITE(136759), t218709, uint32_t(2)); }); });
}
if (less(get(t_87761, NM(1837), SITE(136760)), Value(0.0), 2)) {
return ({ const Value t218710 = self; ({ const Value t218711[] = {TX(242), t_87761}; invoke(t218710, NM(2753), SITE(136761), t218711, uint32_t(2)); }); });
}
if (less(get(t_87761, NM(1974), SITE(136762)), Value(0.0), 1)) {
return ({ const Value t218712 = self; ({ const Value t218713[] = {TX(6276), t_87761}; invoke(t218712, NM(2753), SITE(136763), t218713, uint32_t(2)); }); });
}
if (truthy(({ const Value t218714 = get(self, NM(326), SITE(136764)); truthy(t218714) ? t218714 : Value(less(get(t_87761, NM(2275), SITE(136765)), Value(0.0), 2)); }))) {
return ({ const Value t218715 = self; ({ const Value t218716[] = {TX(13302), t_87761}; invoke(t218715, NM(2753), SITE(136766), t218716, uint32_t(2)); }); });
}
if (truthy(get(self, NM(1943), SITE(136767)))) {
(void)({ const Value t218717 = made(SHAPE(2064), {Value(0.0), TX(13290)}); set(self, NM(3235), t218717, SITE(136768)); t218717; });
} else {
if (((less(get(self, NM(3249), SITE(136769)), Value(2.5), 0) && fun_87762) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t218718 = self; ({ const Value t218719[] = {TX(4627), t_87761}; invoke(t218718, NM(2753), SITE(136770), t218719, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t218721 = fun_87762; !t218721 ? Value(t218721) : ({ const Value t218720 = get(self, NM(1940), SITE(136771)); truthy(t218720) ? t218720 : Value(less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t218722 = made(SHAPE(2064), {Value(0.0), TX(949)}); set(self, NM(3235), t218722, SITE(136772)); t218722; });
}
}
}
return undefined;
}
// spin 133000
Value f15115(Value q2_88002, Value a2_88003, Value x_87987, Value ox_87995, Value k_87991, Value y_87996) { 
(void)({ const Value t219600 = x_87987; ({ const Value t219601[] = {add(ox_87995, Value((num(q2_88002) * num(k_87991)))), y_87996}; invoke(t219600, NM(165), SITE(137587), t219601, uint32_t(2)); }); });
(void)({ const Value t219602 = x_87987; ({ const Value t219603[] = {a2_88003}; invoke(t219602, NM(531), SITE(137588), t219603, uint32_t(1)); }); });
(void)({ const Value t219604 = x_87987; ({ const Value t219605[] = {Value(({ double t219606 = (-num(ox_87995)); (t219606 - (num(q2_88002) * num(k_87991))); })), Value((-num(y_87996)))}; invoke(t219604, NM(165), SITE(137589), t219605, uint32_t(2)); }); });
return undefined;
}
// roof 134575
Value w15227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_88872 = c[0]; Value r_88873 = c[1]; 
return (truthy(get(self, NM(2300), SITE(139478))) ? ({ const Value t221701 = ({ const Value t221700 = get(get(self, NM(3204), SITE(139475)), NM(779), SITE(139476)); truthy(t221700) ? t221700 : Value(array()); }); ({ const Value t221702[] = {Value(function(w15228, "", 2, {l_88872, r_88873}, 2)), Value(9999.0)}; invoke(t221701, NM(478), SITE(139477), t221702, uint32_t(2)); }); }) : Value(9999.0));
}
// now 135187
Value w15303(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t222750 = ({ const Value t222748 = get(G.D7_4105, NM(73), SITE(140580)); ({ const Value t222749[] = {Value(function(w15304, "", 1, {}, 2))}; invoke(t222748, NM(332), SITE(140581), t222749, uint32_t(1)); }); }); truthy(t222750) ? t222750 : element(get(G.D7_4105, NM(73), SITE(140582)), 0.0); });
}
// function 135530
Value w15355(const Call& c) { (void)c;   const Value u_89302 = c.fn->held_()[0];  Value b2_89306 = c[0]; 
bool on13_89307 = equal(b2_89306, u_89302);
(void)({ const Value t223213 = get(b2_89306, NM(43), SITE(141058)); ({ const Value t223214[] = {TX(2376), Value(on13_89307)}; invoke(t223213, NM(44), SITE(141059), t223214, uint32_t(2)); }); });
(void)({ const Value t223215 = b2_89306; ({ const Value t223216[] = {TX(4490), Value(on13_89307)}; invoke(t223215, NM(2249), SITE(141060), t223216, uint32_t(2)); }); });
return undefined;
}
// alarmed 136193
Value w15402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t223785 = get(self, NM(919), SITE(141631)); ({ const Value t223784 = ({ Value t223783 = add(get(self, NM(104), SITE(141629)), Value(4.0)); add(t223783, Value((3.0 * num(({ const Value t223782 = self; invoke(t223782, NM(1250), SITE(141630), nullptr, uint32_t(0)); }))))); }); set(t223785, NM(3420), t223784, SITE(141632)); t223784; }); });
(void)({ const double t223786 = 0.0; set(get(self, NM(919), SITE(141633)), NM(3421), Value(t223786), SITE(141634)); t223786; });
return undefined;
}
// function 136933
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value e_89787 = c[0]; 
return Value((({ double t225426 = ({ Value t225423 = ({ const Value t225420 = e_89787; ({ const Value t225421[] = {TX(192)}; invoke(t225420, NM(6), SITE(142996), t225421, uint32_t(1)); }); }); (num(t225423) * (truthy(({ const Value t225422[] = {e_89787, TX(2039), TX(42)}; call(G.at11_4146, undefined, t225422, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t225426 * num(({ const Value t225424 = e_89787; ({ const Value t225425[] = {Value((-3.0)), Value(3.0)}; invoke(t225424, NM(357), SITE(142997), t225425, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137171
Value w15725(const Call& c) { (void)c;     Value e_89966 = c[0]; 
return Value(({ double t226478 = ({ double t226477 = ({ double t226474 = (num(({ const Value t226470 = e_89966; ({ const Value t226471[] = {TX(198), TX(1781), TX(13551), TX(40), TX(1835)}; invoke(t226470, NM(6), SITE(143477), t226471, uint32_t(5)); }); })) * 0.35); (t226474 + (0.9 * num(({ const Value t226472 = e_89966; ({ const Value t226473[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t226472, NM(374), SITE(143478), t226473, uint32_t(3)); }); })))); }); (t226477 * num(({ const Value t226475 = e_89966; ({ const Value t226476[] = {Value((-4.0)), Value(1.0)}; invoke(t226475, NM(357), SITE(143479), t226476, uint32_t(2)); }); }))); }); (t226478 * double(less(get(e_89966, NM(167), SITE(143480)), Value(1700.0), 0))); }));
}
// function 137181
Value w15735(const Call& c) { (void)c;     Value e_89976 = c[0]; 
return Value((({ double t226544 = ({ double t226541 = ({ bool t226538 = less(get(e_89976, NM(167), SITE(143511)), Value(1500.0), 1); (double(t226538) * num(({ const Value t226536 = e_89976; ({ const Value t226537[] = {TX(13553)}; invoke(t226536, NM(6), SITE(143512), t226537, uint32_t(1)); }); }))); }); (t226541 * num(({ const Value t226539 = e_89976; ({ const Value t226540[] = {Value(4.0), Value(12.0)}; invoke(t226539, NM(357), SITE(143513), t226540, uint32_t(2)); }); }))); }); (t226544 * num(({ const Value t226542 = e_89976; ({ const Value t226543[] = {Value(118.0), Value(272.0)}; invoke(t226542, NM(374), SITE(143514), t226543, uint32_t(2)); }); }))); }) * 1.5));
}
// function 137646
Value w15903(const Call& c) { (void)c;   const Value old3_90252 = c.fn->held_()[0];  Value k2_90265 = c[0]; 
return Value(less(({ const Value t228092[] = {k2_90265}; call(old3_90252, undefined, t228092, uint32_t(1)); }), Value(64.0), 1));
}
// function 138545
Value w16009(const Call& c) { (void)c;   const Value c2_90655 = c.fn->held_()[0]; const Value b_90656 = c.fn->held_()[1];  Value ok2_90657 = c[0]; Value no_90658 = c[1]; 
Value p_90659 = ({ const Value t229525 = c2_90655; ({ const Value t229526[] = {({ const Value t229527 = b_90656; ({ const Value t229528[] = {Value(0.0)}; invoke(t229527, NM(197), SITE(146000), t229528, uint32_t(1)); }); }), ok2_90657, no_90658}; invoke(t229525, NM(3455), SITE(146001), t229526, uint32_t(3)); }); });
(void)({ Value t229530; t229530 = ({ const Value t229531 = p_90659; if (t229531.none()) goto L229529; const Value t229532 = get(t229531, NM(1200), SITE(146002)); if (t229532.none()) goto L229529; ({ const Value t229533[] = {ok2_90657, no_90658}; call(t229532, t229531, t229533, uint32_t(2)); }); }); L229529: t229530; });
return undefined;
}
// hall 138794
Value w16026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_90762 = ({ const Value t229905 = ({ Value t229903; t229903 = ({ const Value t229904 = get(get(self, NM(3521), SITE(146393)), NM(599), SITE(146394)); if (t229904.none()) goto L229902; get(t229904, NM(3487), SITE(146395)); }); L229902: t229903; }); truthy(t229905) ? t229905 : TX(198); }); Value H6_90763 = ({ const Value t229907 = self; Value t229906 = get(t229907, NM(1315), SITE(146396)); if (!truthy(t229906)) { t229906 = Value(object()); set(t229907, NM(1315), t229906, SITE(146397)); } t229906; });
if ((({ Value t229908 = get(H6_90763, NM(274), SITE(146398)); equal(t229908, get(self, NM(3433), SITE(146399))); }) && equal(get(H6_90763, NM(9), SITE(146400)), kind3_90762))) {
return get(H6_90763, NM(410), SITE(146401));
}
Value c2_90764 = get(self, NM(3433), SITE(146402));
if (truthy(({ const bool t229910 = ({ Value t229909 = get(H6_90763, NM(274), SITE(146403)); equal(t229909, get(self, NM(3433), SITE(146404))); }); !t229910 ? Value(t229910) : get(H6_90763, NM(904), SITE(146405)); }))) {
{
Value old3_90769 = get(H6_90763, NM(904), SITE(146406)); Value o2_90770 = get(H6_90763, NM(410), SITE(146407));
(void)({ const Value t229911 = get(old3_90769, NM(603), SITE(146408)); ({ const Value t229912[] = {Value(0.0), get(c2_90764, NM(3434), SITE(146409)), Value(0.8)}; invoke(t229911, NM(3436), SITE(146410), t229912, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(167), SITE(146411)), NM(3536), SITE(146412)))) {
(void)({ const Value t229913[] = {Value(function(w16027, "", 0, {old3_90769, o2_90770}, 2)), Value(5000.0)}; call(global(NM(1011), SITE(146413)), undefined, t229913, uint32_t(2)); });
}
}
}
Value b_90765 = ({ const Value t229915 = ({ const Value t229918 = H6_90763; Value t229917 = get(t229918, NM(20), SITE(146414)); if (!truthy(t229917)) { t229917 = Value(object()); set(t229918, NM(20), t229917, SITE(146415)); } t229917; }); const Value t229916 = add(kind3_90762, get(c2_90764, NM(3555), SITE(146416))); Value t229914 = element(t229915, t229916); if (!truthy(t229914)) { t229914 = ({ const Value t229919 = self; ({ const Value t229920[] = {c2_90764, element(G.ECHO_4170, kind3_90762)}; invoke(t229919, NM(313), SITE(146417), t229920, uint32_t(2)); }); }); put(t229915, t229916, t229914); } t229914; });
Value v_90766 = ({ const Value t229921 = c2_90764; invoke(t229921, NM(3558), SITE(146418), nullptr, uint32_t(0)); }); Value low9_90767 = ({ const Value t229922 = c2_90764; invoke(t229922, NM(3453), SITE(146419), nullptr, uint32_t(0)); }); Value out8_90768 = ({ const Value t229923 = c2_90764; invoke(t229923, NM(3452), SITE(146420), nullptr, uint32_t(0)); });
(void)({ const bool t229924 = false; set(v_90766, NM(3559), Value(t229924), SITE(146421)); t229924; });
(void)({ const Value t229925 = b_90765; set(v_90766, NM(1643), t229925, SITE(146422)); t229925; });
(void)({ const Value t229926 = TX(13544); set(low9_90767, NM(68), t229926, SITE(146423)); t229926; });
(void)({ const double t229927 = 180.0; set(get(low9_90767, NM(3454), SITE(146424)), NM(475), Value(t229927), SITE(146425)); t229927; });
(void)({ const Value t229928 = low9_90767; ({ const Value t229929[] = {v_90766}; invoke(t229928, NM(3444), SITE(146426), t229929, uint32_t(1)); }); });
(void)({ const Value t229930 = v_90766; ({ const Value t229931[] = {out8_90768}; invoke(t229930, NM(3444), SITE(146427), t229931, uint32_t(1)); }); });
(void)({ const Value t229932 = out8_90768; ({ const Value t229933[] = {get(self, NM(2048), SITE(146428))}; invoke(t229932, NM(3444), SITE(146429), t229933, uint32_t(1)); }); });
(void)({ const Value t229934 = c2_90764; set(H6_90763, NM(274), t229934, SITE(146430)); t229934; });
(void)({ const Value t229935 = kind3_90762; set(H6_90763, NM(9), t229935, SITE(146431)); t229935; });
(void)({ const Value t229936 = low9_90767; set(H6_90763, NM(410), t229936, SITE(146432)); t229936; });
(void)({ const Value t229937 = out8_90768; set(H6_90763, NM(904), t229937, SITE(146433)); t229937; });
return low9_90767;
}
// function 139470
Value w16119(const Call& c) { (void)c;     Value a2_91106 = c[0]; Value c2_91107 = c[1]; 
return add(a2_91106, (equal(Value(kindOf(c2_91107)), TX(1736)) ? c2_91107 : get(c2_91107, NM(11), SITE(147283))));
}
// way 139520
Value w16136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_91153 = c[0]; Value f3_91154 = c[1]; 
if (truthy(({ const Value t230995 = get(f3_91154, NM(737), SITE(147364)); !truthy(t230995) ? t230995 : Value(!equal(who4_91153, TX(1748))); }))) {
return Value(array());
}
for (Walk t230996(get(f3_91154, NM(2531), SITE(147365))); t230996.next();) { Value l_91155 = t230996.now();
{
Value c2_91156 = ({ const Value t230997 = l_91155; ({ const Value t230998[] = {Value(function(w16137, "", 1, {who4_91153, self}, 2))}; invoke(t230997, NM(41), SITE(147366), t230998, uint32_t(1)); }); });
if (truthy(({ const Value t230999 = c2_91156; ({ const Value t231000[] = {Value(function(w16138, "", 1, {}, 2))}; invoke(t230999, NM(276), SITE(147367), t231000, uint32_t(1)); }); }))) {
return (truthy(get(f3_91154, NM(737), SITE(147369))) ? ({ const Value t231001 = c2_91156; ({ const Value t231002[] = {Value(function(w16139, "", 1, {}, 2))}; invoke(t231001, NM(41), SITE(147368), t231002, uint32_t(1)); }); }) : c2_91156);
}
}
}
return Value(array());
}
// function 141136
Value w16262(const Call& c) { (void)c;     Value a2_91896 = c[0]; Value b_91897 = c[1]; 
return Value(({ const double t233171 = ({ Value t233169 = get(b_91897, NM(766), SITE(149241)); (num(t233169) - num(get(a2_91896, NM(766), SITE(149242)))); }); truthy(t233171) ? t233171 : ({ Value t233170 = get(a2_91896, NM(92), SITE(149243)); (num(t233170) - num(get(b_91897, NM(92), SITE(149244)))); }); }));
}
// sc 141143
double f16265(Value d_91939, Value m3_91902) { Globals& G = *now_; 
return ({ double t233282 = (num(m3_91902) * G.Z02_4251); (t233282 / num(add(Value(G.Z02_4251), d_91939))); });
}
// hz 141143
Value f16268(Value d_91944, Value here3_91908) { Globals& G = *now_; 
return ({ const Value t233286[] = {Value((1.0 - std::exp(({ double t233287 = ((-3.912) * num(add(Value(G.Z02_4251), d_91944))); (t233287 / num(get(here3_91908, NM(169), SITE(149344)))); }))))}; call(G.clamp_25, undefined, t233286, uint32_t(1)); });
}
// go4 142741
Value w16433(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_92634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now3_92637 = c[0]; 
if (truthy(get(self, NM(459), SITE(151725)))) {
return undefined;
}
double dt_92638 = (truthy(get(self, NM(1252), SITE(151727))) ? Jmin(0.1, ((num(now3_92637) - num(get(self, NM(1252), SITE(151726)))) / 1000.0)) : 0.0);
(void)({ const Value t235340 = now3_92637; set(self, NM(1252), t235340, SITE(151728)); t235340; });
if (!truthy(({ const Value t235341 = self; invoke(t235341, NM(502), SITE(151729), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235342 = self; const Value t235344 = get(t235342, NM(104), SITE(151730)); const Value t235345 = add(t235344, Value(dt_92638)); set(t235342, NM(104), t235345, SITE(151731)); t235345; });
}
(void)({ const Value t235346 = self; ({ const Value t235347[] = {(truthy(({ const Value t235348 = self; invoke(t235348, NM(502), SITE(151733), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(104), SITE(151732)))}; invoke(t235346, NM(279), SITE(151734), t235347, uint32_t(1)); }); });
(void)({ const Value t235349[] = {go4_92634->v}; call(global(NM(2307), SITE(151735)), undefined, t235349, uint32_t(1)); });
return undefined;
}
// layout 142915
Value w16447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_92698 = ({ const Value t235544 = get(self, NM(1), SITE(151864)); truthy(t235544) ? t235544 : TX(26); });
return ({ const Value t235550 = ({ Value t235545 = G.NAMES10_4303; element(t235545, get(self, NM(367), SITE(151865))); }); truthy(t235550) ? t235550 : (truthy(({ const Value t235548 = regex(TX(13866), "i"); ({ const Value t235549[] = {id_92698}; invoke(t235548, NM(196), SITE(151870), t235549, uint32_t(1)); }); })) ? get(G.NAMES10_4303, NM(3642), SITE(151866)) : (truthy(({ const Value t235546 = regex(TX(13865), "i"); ({ const Value t235547[] = {id_92698}; invoke(t235546, NM(196), SITE(151869), t235547, uint32_t(1)); }); })) ? get(G.NAMES10_4303, NM(3643), SITE(151867)) : get(G.NAMES10_4303, NM(3642), SITE(151868)))); });
}
// round52 143821
Value w16499(const Call& c) { (void)c;     Value v_92828 = c[0]; 
return Value((less(v_92828, Value(200.0), 0) ? (Jround((num(v_92828) / 5.0)) * 5.0) : (less(v_92828, Value(5000.0), 0) ? (Jround((num(v_92828) / 25.0)) * 25.0) : (Jround((num(v_92828) / 250.0)) * 250.0))));
}
// foreign 143933
Value w16515(const Call& c) { (void)c;     Value e_92871 = c[0]; Value car3_92872 = c[1]; 
return Value(!!truthy(({ const Value t236007 = ({ const Value t236006 = get(car3_92872, NM(1878), SITE(152241)); truthy(t236006) ? t236006 : ({ Value t236004; t236004 = ({ const Value t236005 = e_92871; if (t236005.none()) goto L236003; get(t236005, NM(14), SITE(152242)); }); L236003: t236004; }); }); truthy(t236007) ? t236007 : Value(!less(get(car3_92872, NM(1), SITE(152243)), Value(0.0), 3)); })));
}
// function 144906
Value w16737(const Call& c) { (void)c;   const Value v_93194 = c.fn->held_()[0];  Value p2_93198 = c[0]; 
return Value(equal(get(p2_93198, NM(110), SITE(152774)), v_93194));
}
// nth 146222
Value w16840(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93483 = c[0]; 
return ({ const Value t237788 = element(G.NTH_4532, n3_93483); truthy(t237788) ? t237788 : add(n3_93483, (((Jmod(num(n3_93483), 100.0) > 10.0) && (Jmod(num(n3_93483), 100.0) < 14.0)) ? TX(14173) : ({ const Value t237787 = ({ Value t237786 = listed({TX(14173), TX(1581), TX(14174), TX(14175)}); element(t237786, Jmod(num(n3_93483), 10.0)); }); truthy(t237787) ? t237787 : TX(14173); }))); });
}
// f3 146231
Value f16843(Value v_93490, Value s2_93486, Value e_93487) { Globals& G = *now_; 
return ({ const Value t237802[] = {Value(Jround(({ double t237807 = ({ Value t237806 = ({ const Value t237803[] = {s2_93486, ({ const Value t237804 = v_93490; truthy(t237804) ? t237804 : Value(0.0); })}; call(G.pays_4544, undefined, t237803, uint32_t(2)); }); (num(t237806) * num(({ const Value t237805 = get(e_93487, NM(14), SITE(153635)); truthy(t237805) ? t237805 : Value(1.0); }))); }); (t237807 * (truthy(get(e_93487, NM(1845), SITE(153636))) ? G.CLUTCHPAY_4376 : 1.0)); })))}; call(G.money_4333, undefined, t237802, uint32_t(1)); });
}
// function 146856
Value w17005(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t239108 = self; invoke(t239108, NM(2306), SITE(155017), nullptr, uint32_t(0)); });
}
// blip 147180
Value w17055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_93956 = c[0]; 
if (truthy(({ Value t239604; t239604 = ({ const Value t239605 = get(get(get(self, NM(3339), SITE(155720)), NM(575), SITE(155721)), NM(2191), SITE(155722)); if (t239605.none()) goto L239603; get(t239605, NM(1892), SITE(155723)); }); L239603: t239604; }))) {
(void)({ const Value t239606 = get(get(self, NM(3339), SITE(155724)), NM(2086), SITE(155725)); ({ const Value t239607[] = {TX(4386), made(SHAPE(999), {Value((truthy(on13_93956) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t239606, NM(2207), SITE(155726), t239607, uint32_t(2)); }); });
}
return undefined;
}
// function 147717
Value w17076(const Call& c) { (void)c;     Value p2_93972 = c[0]; 
(void)({ const Value t239632 = p2_93972; ({ const Value t239633[] = {Value((-0.37)), Value((-0.28)), Value(function(w17077, "", 1, {}, 2))}; invoke(t239632, NM(410), SITE(155750), t239633, uint32_t(3)); }); });
(void)({ const Value t239634 = p2_93972; ({ const Value t239635[] = {Value(0.0), Value(0.0), Value(0.012), TX(1667)}; invoke(t239634, NM(94), SITE(155751), t239635, uint32_t(4)); }); });
return undefined;
}
// function 147785
Value w17101(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94018 = c.fn->held_()[0];  Value p_94019 = c[0]; 
(void)({ const Value t239742[] = {p_94019, (truthy(get(get(c2_94018, NM(64), SITE(155861)), NM(359), SITE(155862))) ? made(SHAPE(1328), {Value(1.0)}) : made(SHAPE(2402), {listed({TX(14656), TX(14657)})}))}; call(G.basket_1384, undefined, t239742, uint32_t(2)); });
if (!truthy(get(get(c2_94018, NM(64), SITE(155863)), NM(3718), SITE(155864)))) {
(void)({ const Value t239743 = p_94019; ({ const Value t239744[] = {Value(0.02), Value(0.1), Value(function(w17102, "", 1, {c2_94018}, 2))}; invoke(t239743, NM(410), SITE(155865), t239744, uint32_t(3)); }); });
}
(void)({ const Value t239745 = p_94019; ({ const Value t239746[] = {TX(14658), TX(14659)}; invoke(t239745, NM(766), SITE(155866), t239746, uint32_t(2)); }); });
if (truthy(get(get(c2_94018, NM(64), SITE(155867)), NM(459), SITE(155868)))) {
{ Box* n3_94021 = box(Value(0.0));
for (bool t239747 = false;; t239747 = true) { if (t239747) { n3_94021 = box(n3_94021->v); (n3_94021->v = Value((num(n3_94021->v) + 1.0)));
 } if (!less(n3_94021->v, Value(34.0), 0)) break;
{
double q2_94022 = Jmod((num(n3_94021->v) * 0.618), 1.0); double u_94023 = Jmod(((num(n3_94021->v) * 0.377) + 0.1), 1.0); double e_94024 = (0.2 + ((0.5 * q2_94022) * q2_94022));
(void)({ const Value t239748 = p_94019; ({ const Value t239749[] = {Value((0.5 + (0.4 * u_94023))), Value(function(w17103, "", 1, {Value(e_94024), Value(u_94023), Value(q2_94022), Value(reinterpret_cast<uint64_t>(n3_94021), 0), c2_94018}, 2))}; invoke(t239748, NM(964), SITE(155869), t239749, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_94018, NM(64), SITE(155870)), NM(3718), SITE(155871))) && !truthy(get(get(c2_94018, NM(64), SITE(155872)), NM(3719), SITE(155873))))) {
{
double f3_94026 = Jmod((num(get(c2_94018, NM(104), SITE(155874))) * 0.45), 1.0);
if ((Jmod(num(get(c2_94018, NM(104), SITE(155875))), 14.0) < 11.0)) {
(void)({ const Value t239750 = p_94019; ({ const Value t239751[] = {TX(1381), Value((0.74 + (f3_94026 * 0.1))), Value((0.24 + (f3_94026 * 0.25))), Value((0.09 + (f3_94026 * 0.05))), glue({TX(14660), Value((0.8 * (1.0 - f3_94026))), TX(76)})}; invoke(t239750, NM(104), SITE(155876), t239751, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 147791
Value w17103(const Call& c) { (void)c;   const double e_94024 = num(c.fn->held_()[0]); const double u_94023 = num(c.fn->held_()[1]); const double q2_94022 = num(c.fn->held_()[2]); Box* n3_94021 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_94018 = c.fn->held_()[4];  Value p2_94025 = c[0]; 
return ({ const Value t239755 = p2_94025; ({ const Value t239756[] = {Value((0.04 + e_94024)), Value((0.02 + ((0.24 * u_94023) * (0.4 + (0.6 * q2_94022))))), Value((0.006 + (0.012 * Jmod((num(n3_94021->v) * 0.23), 1.0)))), get(get(c2_94018, NM(64), SITE(155889)), NM(459), SITE(155890)), Value(0.0)}; invoke(t239755, NM(94), SITE(155891), t239756, uint32_t(5)); }); });
}
// function 148289
Value w17166(const Call& c) { (void)c;   const Value c2_94225 = c.fn->held_()[0];  Value p_94226 = c[0]; 
(void)({ const Value t240296 = p_94226; ({ const Value t240297[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1717), Value(1.0), Value(0.02)}; invoke(t240296, NM(108), SITE(156438), t240297, uint32_t(7)); }); });
(void)({ const Value t240298 = p_94226; ({ const Value t240299[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1717), Value(0.02)}; invoke(t240298, NM(223), SITE(156439), t240299, uint32_t(3)); }); });
double u_94227 = Jmod(num(get(c2_94225, NM(104), SITE(156440))), 6.0);
if ((u_94227 < 0.5)) {
(void)({ const Value t240300 = p_94226; ({ const Value t240301[] = {Value(0.2), Value((0.15 - ((u_94227 * u_94227) * 0.6))), Value(0.006), Value(0.01), TX(3470), Value(0.0)}; invoke(t240300, NM(599), SITE(156441), t240301, uint32_t(6)); }); });
}
return undefined;
}
// still 148437
Value w17217(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6325;
}
// function 148492
Value w17233(const Call& c) { (void)c;     Value p2_94310 = c[0]; 
(void)({ const Value t240411 = p2_94310; ({ const Value t240412[] = {TX(14695), TX(14696)}; invoke(t240411, NM(766), SITE(156522), t240412, uint32_t(2)); }); });
{ double n3_94311 = 0.0;
for (; (n3_94311 < 7.0); (n3_94311 = (n3_94311 + 1.0))) {
(void)({ const Value t240414 = p2_94310; ({ const Value t240415[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_94311 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_94311 * 0.034)))})}), TX(14697), Value(0.008)}; invoke(t240414, NM(168), SITE(156523), t240415, uint32_t(3)); }); });
} }
return undefined;
}
// function 149103
Value w17273(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_94437 = c.fn->held_()[0]; const Value G15_94436 = c.fn->held_()[1];  Value p2_94443 = c[0]; 
(void)({ const Value t240844 = p2_94443; ({ const Value t240845[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t240844, NM(289), SITE(156747), t240845, uint32_t(3)); }); });
(void)({ const Value t240846[] = {p2_94443, add(up6_94437, get(G15_94436, NM(508), SITE(156748)))}; call(G.boxstand_1346, undefined, t240846, uint32_t(2)); });
return undefined;
}
// css9 149113
Value w17277(const Call& c) { (void)c;     Value c2_94451 = c[0]; Value t240853 = c[1]; if (t240853.undef()) t240853 = Value(1.0); Value a2_94452 = t240853; 
return glue({TX(75), element(c2_94451, 0.0), TX(25), element(c2_94451, 1.0), TX(25), element(c2_94451, 2.0), TX(25), a2_94452, TX(76)});
}
// weeks 149311
Value w17316(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94564 = c[0]; Value s2_94565 = c[1]; Value L2_94566 = c[2]; 
return made(SHAPE(2412), {Value((1.0 + Jmod(num(s2_94565), 5.0))), Value(Jmod(num(s2_94565), num(lengthOf(G.SAID_4664, SITE(156973))))), Value(Jmod(((num(s2_94565) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_94565), 20.0))), Value((1.0 + Jmod(num(s2_94565), 14.0))), ({ Value t241095 = listed({TX(26), TX(14806), TX(4055), TX(14807), TX(14808), TX(26)}); element(t241095, Jmod(num(s2_94565), 6.0)); })});
}
// hauled 149426
Value w17332(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94617 = c[0]; Value b_94618 = c[1]; 
return ({ const Value t241193 = ({ const Value t241192[] = {a2_94617, b_94618}; call(G.tugs_4611, undefined, t241192, uint32_t(2)); }); ({ const Value t241194[] = {Value(function(w17333, "", 1, {}, 2))}; invoke(t241193, NM(41), SITE(157063), t241194, uint32_t(1)); }); });
}
// function 150796
Value w17519(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94965 = c.fn->held_()[0];  Value p_94966 = c[0]; 
return ({ const Value t242253[] = {p_94966, Value(0.92), Value(0.72), get(c2_94965, NM(64), SITE(157809)), get(c2_94965, NM(104), SITE(157810))}; call(G.outside4_4753, undefined, t242253, uint32_t(5)); });
}
// function 150833
Value w17529(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94992 = c.fn->held_()[0];  Value p_94993 = c[0]; 
return ({ const Value t242314[] = {p_94993, get(c2_94992, NM(104), SITE(157863)), get(c2_94992, NM(64), SITE(157864))}; call(G.boiler_4739, undefined, t242314, uint32_t(3)); });
}
// weeks2 150894
Value w17548(const Call& c) { (void)c;     Value q2_95030 = c[0]; Value s2_95031 = c[1]; Value L2_95032 = c[2]; 
return made(SHAPE(2432), {Value(Jmod((std::floor((((num(({ const Value t242413 = get(q2_95030, NM(1826), SITE(157979)); truthy(t242413) ? t242413 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_95031), 4.0)), Value(!(Jmod(num(s2_95031), 3.0) == 1.0))});
}
// function 151079
Value w17576(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95104 = c[0]; 
const Value t242635 = c2_95104; needObject(t242635); Value P14_95105 = get(t242635, NM(614), SITE(158135)); Value G15_95106 = get(t242635, NM(404), SITE(158136)); Value x_95107 = add(get(P14_95105, NM(168), SITE(158137)), Value(0.16)); Value w_95108 = ({ const Value t242636[] = {TX(2726), get(P14_95105, NM(426), SITE(158138))}; construct(G.Way2_4614, t242636, uint32_t(2)); });
(void)({ const Value t242639 = ({ const Value t242637 = w_95108; ({ const Value t242638[] = {Value((num(x_95107) - 0.4)), Value(1.0)}; invoke(t242637, NM(898), SITE(158139), t242638, uint32_t(2)); }); }); ({ const Value t242640[] = {Value(1.0)}; invoke(t242639, NM(625), SITE(158140), t242640, uint32_t(1)); }); });
Value t0_95109 = get(w_95108, NM(104), SITE(158141));
(void)({ const Value t242647 = ({ const Value t242645 = ({ const Value t242643 = ({ const Value t242641 = w_95108; ({ const Value t242642[] = {TX(856), Value(9.6), made(SHAPE(840), {made(SHAPE(864), {Value(0.04)})})}; invoke(t242641, NM(902), SITE(158142), t242642, uint32_t(3)); }); }); ({ const Value t242644[] = {TX(720), Value(2.0)}; invoke(t242643, NM(902), SITE(158143), t242644, uint32_t(2)); }); }); ({ const Value t242646[] = {get(P14_95105, NM(426), SITE(158144)), Value(1.0)}; invoke(t242645, NM(898), SITE(158145), t242646, uint32_t(2)); }); }); invoke(t242647, NM(65), SITE(158146), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95108, NM(104), SITE(158147)), Value(array()), Value(array()), Value(function(w17577, "at", 1, {w_95108, t0_95109, x_95107}, 2))});
}
// cheese 151271
Value w17619(const Call& c) { (void)c;     Value p_95178 = c[0]; Value t242850 = c[1]; if (t242850.undef()) t242850 = Value(0.3); Value r_95179 = t242850; Value cut3_95180 = c[2]; 
(void)({ const Value t242851 = p_95178; ({ const Value t242852[] = {Value(0.0), Value(0.0), r_95179, TX(14992)}; invoke(t242851, NM(94), SITE(158278), t242852, uint32_t(4)); }); });
(void)({ const Value t242853 = p_95178; ({ const Value t242854[] = {Value(0.0), Value(0.0), Value((num(r_95179) * 0.9)), TX(4200), Value(0.0)}; invoke(t242853, NM(94), SITE(158279), t242854, uint32_t(5)); }); });
(void)({ const Value t242855 = p_95178; ({ const Value t242856[] = {TX(14993), Value(0.0), Value(((-num(r_95179)) * 0.16)), Value((num(r_95179) * 0.34)), TX(14994), TX(34), Value(600.0)}; invoke(t242855, NM(104), SITE(158280), t242856, uint32_t(7)); }); });
(void)({ const Value t242857 = p_95178; ({ const Value t242858[] = {Value(0.0), Value(0.0), Value((num(r_95179) * 0.72)), Value(0.2), Value(5.9), TX(14995), Value(0.008)}; invoke(t242857, NM(158), SITE(158281), t242858, uint32_t(7)); }); });
if (truthy(cut3_95180)) {
(void)({ const Value t242859 = p_95178; ({ const Value t242860[] = {Value((-num(r_95179))), Value((-num(r_95179))), Value((num(r_95179) * 2.0)), r_95179, TX(2381), Value(0.0)}; invoke(t242859, NM(108), SITE(158282), t242860, uint32_t(6)); }); });
}
return undefined;
}
// function 153283
Value w17808(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95713 = c[0]; 
const Value t244044 = c2_95713; needObject(t244044); Value P14_95714 = get(t244044, NM(614), SITE(159008)); Value near13_95715 = add(get(P14_95714, NM(426), SITE(159009)), Value(1.0)); Value w_95716 = ({ const Value t244045[] = {get(c2_95713, NM(890), SITE(159010)), Value((num(get(P14_95714, NM(37), SITE(159011))) - 0.4))}; construct(G.Way2_4614, t244045, uint32_t(2)); }); Value h4_95717 = ({ const Value t244046[] = {TX(2730), get(P14_95714, NM(426), SITE(159012))}; construct(G.Way2_4614, t244046, uint32_t(2)); });
(void)({ const Value t244049 = ({ const Value t244047 = w_95716; ({ const Value t244048[] = {Value((num(get(P14_95714, NM(426), SITE(159013))) - 0.78)), Value(1.3)}; invoke(t244047, NM(898), SITE(159014), t244048, uint32_t(2)); }); }); ({ const Value t244050[] = {Value(1.0)}; invoke(t244049, NM(625), SITE(159015), t244050, uint32_t(1)); }); });
Value t_95718 = get(w_95716, NM(104), SITE(159016));
(void)({ const Value t244059 = ({ const Value t244057 = ({ const Value t244055 = ({ const Value t244053 = ({ const Value t244051 = w_95716; ({ const Value t244052[] = {TX(48), Value(3.2)}; invoke(t244051, NM(902), SITE(159017), t244052, uint32_t(2)); }); }); ({ const Value t244054[] = {TX(737), Value(3.0)}; invoke(t244053, NM(902), SITE(159018), t244054, uint32_t(2)); }); }); ({ const Value t244056[] = {TX(782), Value(1.6)}; invoke(t244055, NM(902), SITE(159019), t244056, uint32_t(2)); }); }); ({ const Value t244058[] = {Value((num(get(P14_95714, NM(37), SITE(159020))) - 0.5)), Value(1.3)}; invoke(t244057, NM(898), SITE(159021), t244058, uint32_t(2)); }); }); ({ const Value t244060[] = {Value(1.0)}; invoke(t244059, NM(65), SITE(159022), t244060, uint32_t(1)); }); });
(void)({ const Value t244069 = ({ const Value t244067 = ({ const Value t244065 = ({ const Value t244063 = ({ const Value t244061 = h4_95717; ({ const Value t244062[] = {Value((num(t_95718) - 0.4))}; invoke(t244061, NM(915), SITE(159023), t244062, uint32_t(1)); }); }); ({ const Value t244064[] = {Value((-1.0))}; invoke(t244063, NM(625), SITE(159024), t244064, uint32_t(1)); }); }); ({ const Value t244066[] = {TX(931), Value(6.0)}; invoke(t244065, NM(902), SITE(159025), t244066, uint32_t(2)); }); }); ({ const Value t244068[] = {TX(978), Value(2.0)}; invoke(t244067, NM(902), SITE(159026), t244068, uint32_t(2)); }); }); invoke(t244069, NM(65), SITE(159027), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {add(({ const Value t244070[] = {w_95716, h4_95717}; call(G.long_4861, undefined, t244070, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_95718, Value(0.2)), TX(3092), TX(15131)}), listed({add(t_95718, Value(4.2)), TX(2730), TX(15131)})}), Value(array()), Value(function(w17809, "at", 1, {h4_95717, w_95716}, 2))});
}
// function 154549
Value w18022(const Call& c) { (void)c;     Value q2_96277 = c[0]; 
return Value(!truthy(({ const Value t245910 = listed({TX(138), TX(3539), TX(3647), TX(139)}); ({ const Value t245911[] = {get(q2_96277, NM(1), SITE(160715))}; invoke(t245910, NM(249), SITE(160716), t245911, uint32_t(1)); }); })));
}
// function 155273
Value w18164(const Call& c) { (void)c;   const Value c2_96683 = c.fn->held_()[0];  Value p_96697 = c[0]; 
Value G15_96698 = get(c2_96683, NM(404), SITE(161931));
for (Walk t247157(listed({get(G15_96698, NM(513), SITE(161932)), get(G15_96698, NM(336), SITE(161933))})); t247157.next();) { Value w_96699 = t247157.now();
{ double n3_96700 = 0.0;
for (; (n3_96700 < 22.0); (n3_96700 = (n3_96700 + 1.0))) {
{
double a2_96701 = ({ double t247161 = ({ Value t247159 = get(w_96699, NM(0), SITE(161934)); (num(t247159) - (num(get(w_96699, NM(108), SITE(161935))) * 1.15)); }); (t247161 + ((({ double t247160 = n3_96700; (t247160 * num(get(w_96699, NM(108), SITE(161936)))); }) * 2.3) / 21.0)); }); double h4_96702 = (0.1 + (0.16 * std::fabs(std::sin((n3_96700 * 7.3)))));
(void)({ const Value t247162 = p_96697; ({ const Value t247163[] = {listed({listed({Value(a2_96701), Value(0.0)}), listed({Value((a2_96701 + (0.03 * std::sin((n3_96700 * 5.0))))), Value(h4_96702)})}), (truthy(Jmod(n3_96700, 3.0)) ? TX(15253) : TX(15254)), Value(0.012)}; invoke(t247162, NM(168), SITE(161937), t247163, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 155607
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96801 = c[0]; 
return ({ const Value t247341 = p3_96801; ({ const Value t247342[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(3887), G.INK16_4942, Value(0.06)}; invoke(t247341, NM(108), SITE(162053), t247342, uint32_t(7)); }); });
}
// done 155781
Value w18240(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t247583 = self; invoke(t247583, NM(474), SITE(162265), nullptr, uint32_t(0)); });
}
// wheel5 156380
Value f18329(Value a2_97262, Value two6_97263, Value p_97256, Value roll4_97259) { Globals& G = *now_; 
(void)({ const Value t248501 = p_97256; ({ const Value t248502[] = {a2_97262, get(G.TRUCK2_5015, NM(108), SITE(162762)), get(G.TRUCK2_5015, NM(108), SITE(162763)), TX(15446)}; invoke(t248501, NM(94), SITE(162764), t248502, uint32_t(4)); }); });
(void)({ const Value t248503 = p_97256; ({ const Value t248504[] = {a2_97262, get(G.TRUCK2_5015, NM(108), SITE(162765)), Value(0.26), TX(15447)}; invoke(t248503, NM(94), SITE(162766), t248504, uint32_t(4)); }); });
(void)({ const Value t248505 = p_97256; ({ const Value t248506[] = {a2_97262, get(G.TRUCK2_5015, NM(108), SITE(162767)), Value((truthy(two6_97263) ? 0.17 : 0.21)), (truthy(two6_97263) ? TX(5183) : TX(4223))}; invoke(t248505, NM(94), SITE(162768), t248506, uint32_t(4)); }); });
(void)({ const Value t248507 = p_97256; ({ const Value t248508[] = {a2_97262, get(G.TRUCK2_5015, NM(108), SITE(162769)), Value(0.06), TX(1618)}; invoke(t248507, NM(94), SITE(162770), t248508, uint32_t(4)); }); });
{ double i_97264 = 0.0;
for (; (i_97264 < 6.0); (i_97264 = (i_97264 + 1.0))) {
{
double e_97265 = (({ double t248510 = (i_97264 / 6.0); (t248510 * num(G.TAU80_4966)); }) - num(roll4_97259));
(void)({ const Value t248511 = p_97256; ({ const Value t248512[] = {add(a2_97262, Value((std::cos(e_97265) * 0.215))), add(get(G.TRUCK2_5015, NM(108), SITE(162771)), Value((std::sin(e_97265) * 0.215))), Value(0.018), TX(15332), Value(0.0)}; invoke(t248511, NM(94), SITE(162772), t248512, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 157416
Value w18445(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_97808 = c[0]; 
return ({ const Value t250035 = self; ({ const Value t250036[] = {p3_97808, Value(true)}; invoke(t250035, NM(456), SITE(164066), t250036, uint32_t(2)); }); });
}
// function 157518
Value w18470(const Call& c) { (void)c;     Value a2_97895 = c[0]; Value b_97896 = c[1]; 
return Value(({ double t250160 = std::fabs(num(element(b_97896, 1.0))); (t250160 - std::fabs(num(element(a2_97895, 1.0)))); }));
}
// function 157895
Value w18517(const Call& c) { (void)c;     Value p2_98045 = c[0]; 
return ({ const Value t250633 = p2_98045; ({ const Value t250634[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t250633, NM(289), SITE(164507), t250634, uint32_t(4)); }); });
}
// at14 158127
Value f18546(Value c2_98149, Value f3_98150, double g_98141, double w_98139, double h4_98140) { Globals& G = *now_; 
return ({ const Value t250949 = ({ const Value t250946[] = {({ const Value t250947 = c2_98149; ({ const Value t250948[] = {TX(311)}; invoke(t250947, NM(605), SITE(164711), t250948, uint32_t(1)); }); }), Value(g_98141)}; construct(G.Pen7_5071, t250946, uint32_t(2)); }); ({ const Value t250950[] = {Value((w_98139 / 2.0)), Value((h4_98140 - (G.DOWN3_5080 * g_98141))), f3_98150}; invoke(t250949, NM(6), SITE(164712), t250950, uint32_t(3)); }); });
}
// function 159020
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98669 = c[0]; 
(void)({ const Value t252109 = p2_98669; ({ const Value t252110[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(15731), G.INK21_5095, Value(0.01)}; invoke(t252109, NM(108), SITE(165273), t252110, uint32_t(7)); }); });
{ double i_98670 = 0.0;
for (; (i_98670 < 5.0); (i_98670 = (i_98670 + 1.0))) {
{
(void)({ const Value t252112 = p2_98669; ({ const Value t252113[] = {listed({listed({Value(((-0.07) + (i_98670 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_98670 * 0.04))), Value(0.27)})}), TX(15725), Value(0.008)}; invoke(t252112, NM(168), SITE(165274), t252113, uint32_t(3)); }); });
(void)({ const Value t252114 = p2_98669; ({ const Value t252115[] = {Value(((-0.08) + (i_98670 * 0.04))), Value(0.28), Value(0.022), ({ Value t252116 = listed({TX(14992), TX(15307), TX(15733), TX(15840), TX(15732)}); element(t252116, i_98670); }), G.INK21_5095, Value(0.003)}; invoke(t252114, NM(94), SITE(165275), t252115, uint32_t(6)); }); });
}
} }
return undefined;
}
// draw 160069
Value w18858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_99066 = c[0]; 
Value y_99067 = (truthy(stay_99066) ? ({ Value t253512; t253512 = ({ const Value t253515 = ({ const Value t253513 = get(self, NM(298), SITE(166184)); ({ const Value t253514[] = {TX(16003)}; invoke(t253513, NM(2264), SITE(166185), t253514, uint32_t(1)); }); }); if (t253515.none()) goto L253511; get(t253515, NM(2265), SITE(166186)); }); L253511: t253512; }) : Value(0.0));
(void)({ const Value t253516 = Value(array()); set(self, NM(73), t253516, SITE(166187)); t253516; });
Value s2_99068 = get(self, NM(64), SITE(166188));
Value p_99069 = undefined;
if (!truthy(s2_99068)) {
{
(void)({ const Value t253517 = null; set(self, NM(1494), t253517, SITE(166189)); t253517; });
(void)({ const Value t253518 = get(self, NM(337), SITE(166190)); invoke(t253518, NM(913), SITE(166191), nullptr, uint32_t(0)); });
(void)({ const Value t253519 = get(get(self, NM(298), SITE(166192)), NM(43), SITE(166193)); ({ const Value t253520[] = {TX(1126)}; invoke(t253519, NM(2272), SITE(166194), t253520, uint32_t(1)); }); });
(void)({ const Value t253521 = get(get(self, NM(298), SITE(166195)), NM(43), SITE(166196)); ({ const Value t253522[] = {TX(16004)}; invoke(t253521, NM(437), SITE(166197), t253522, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(3825), SITE(166198)), NM(212), SITE(166199)), NM(1781), SITE(166200)))) {
(void)({ const Value t253523 = get(self, NM(298), SITE(166201)); ({ const Value t253524[] = {get(get(self, NM(3825), SITE(166202)), NM(212), SITE(166203))}; invoke(t253523, NM(3833), SITE(166204), t253524, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(489), SITE(166205)), NM(81), SITE(166206)))) {
(void)({ const Value t253525 = get(self, NM(298), SITE(166207)); ({ const Value t253526[] = {get(get(self, NM(489), SITE(166208)), NM(212), SITE(166209))}; invoke(t253525, NM(2241), SITE(166210), t253526, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t253527 = get(get(self, NM(298), SITE(166211)), NM(43), SITE(166212)); ({ const Value t253528[] = {TX(16004)}; invoke(t253527, NM(2272), SITE(166213), t253528, uint32_t(1)); }); });
{
Value v_99071 = ({ const Value t253530 = ({ Arr* t253529 = array(2); t253529->push(s2_99068); spread(t253529, get(self, NM(6), SITE(166214))); const Value t253529r = call(G.view9_6300, undefined, t253529->a, uint32_t(t253529->n)); keep(t253529); t253529r; }); set(self, NM(150), t253530, SITE(166215)); t253530; });
if (!equal(get(v_99071, NM(1881), SITE(166216)), TX(3093))) {
(void)({ const Value t253531 = null; set(self, NM(1956), t253531, SITE(166217)); t253531; });
}
(void)(p_99069 = ({ const Value t253534 = ({ const Value t253533 = element(self, ({ Value t253532 = made(SHAPE(2612), {TX(3112), TX(3404), TX(3093), TX(501), TX(2592), TX(13755), TX(3397), TX(653)}); element(t253532, get(v_99071, NM(1881), SITE(166218))); })); truthy(t253533) ? t253533 : get(self, NM(87), SITE(166219)); }); ({ const Value t253535[] = {self, v_99071}; invoke(t253534, NM(280), SITE(166220), t253535, uint32_t(2)); }); }));
}
Value word3_99070 = (truthy(get(self, NM(1494), SITE(166222))) ? glue({TX(16005), ({ const Value t253536[] = {get(self, NM(1494), SITE(166221))}; call(G.h3_5140, undefined, t253536, uint32_t(1)); }), TX(4474)}) : TX(26));
(void)({ const Value t253537 = null; set(self, NM(1494), t253537, SITE(166223)); t253537; });
(void)({ Value t253545 = get(self, NM(298), SITE(166238)); ({ const Value t253544 = glue({TX(16006), (truthy(get(p_99069, NM(513), SITE(166224))) ? TX(26) : TX(3112)), TX(4440), (truthy(get(p_99069, NM(513), SITE(166228))) ? glue({TX(16007), ({ const Value t253538 = global(NM(2348), SITE(166225)); ({ const Value t253539[] = {get(p_99069, NM(513), SITE(166226))}; invoke(t253538, NM(2349), SITE(166227), t253539, uint32_t(1)); }); }), TX(16008)}) : TX(26)), TX(4415), (truthy(get(p_99069, NM(1321), SITE(166231))) ? glue({TX(16009), ({ const Value t253540[] = {get(p_99069, NM(1865), SITE(166229))}; call(G.h3_5140, undefined, t253540, uint32_t(1)); }), TX(16010)}) : ({ const Value t253541[] = {get(p_99069, NM(1865), SITE(166230))}; call(G.h3_5140, undefined, t253541, uint32_t(1)); })), (truthy(get(p_99069, NM(1495), SITE(166233))) ? glue({TX(16011), ({ const Value t253542[] = {get(p_99069, NM(1495), SITE(166232))}; call(G.h3_5140, undefined, t253542, uint32_t(1)); }), TX(16012)}) : TX(26)), TX(14630), (truthy(s2_99068) ? ({ const Value t253543 = self; invoke(t253543, NM(1918), SITE(166234), nullptr, uint32_t(0)); }) : TX(26)), TX(16013), word3_99070, get(p_99069, NM(32), SITE(166235)), TX(16014), (truthy(get(p_99069, NM(173), SITE(166237))) ? glue({TX(16015), get(p_99069, NM(173), SITE(166236)), TX(4426)}) : TX(26))}); set(t253545, NM(2246), t253544, SITE(166239)); t253544; }); });
{
Value t_99072 = ({ const Value t253546 = get(self, NM(298), SITE(166240)); ({ const Value t253547[] = {TX(16016)}; invoke(t253546, NM(2264), SITE(166241), t253547, uint32_t(1)); }); });
if (truthy(t_99072)) {
{
(void)({ const Value t253548 = t_99072; ({ const Value t253549[] = {get(get(self, NM(3823), SITE(166242)), NM(212), SITE(166243))}; invoke(t253548, NM(2436), SITE(166244), t253549, uint32_t(1)); }); });
(void)({ const Value t253550 = get(self, NM(3823), SITE(166245)); ({ const Value t253551[] = {Value(true)}; invoke(t253550, NM(2180), SITE(166246), t253551, uint32_t(1)); }); });
}
}
}
{
Value t_99073 = ({ const Value t253552 = get(self, NM(298), SITE(166247)); ({ const Value t253553[] = {TX(16017)}; invoke(t253552, NM(2264), SITE(166248), t253553, uint32_t(1)); }); });
if (truthy(t_99073)) {
(void)({ const Value t253554 = t_99073; ({ const Value t253555[] = {get(get(self, NM(65), SITE(166249)), NM(212), SITE(166250))}; invoke(t253554, NM(2436), SITE(166251), t253555, uint32_t(1)); }); });
}
}
{
Value t_99074 = ({ const Value t253556 = get(self, NM(298), SITE(166252)); ({ const Value t253557[] = {TX(16018)}; invoke(t253556, NM(2264), SITE(166253), t253557, uint32_t(1)); }); });
if (truthy(t_99074)) {
(void)({ const Value t253558 = t_99074; ({ const Value t253559[] = {get(get(self, NM(919), SITE(166254)), NM(212), SITE(166255))}; invoke(t253558, NM(2436), SITE(166256), t253559, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(489), SITE(166257)), NM(81), SITE(166258)))) {
(void)({ const Value t253560 = get(self, NM(298), SITE(166259)); ({ const Value t253561[] = {get(get(self, NM(489), SITE(166260)), NM(212), SITE(166261))}; invoke(t253560, NM(2241), SITE(166262), t253561, uint32_t(1)); }); });
}
if (truthy(get(p_99069, NM(337), SITE(166263)))) {
(void)({ const Value t253564 = ({ const Value t253562 = get(self, NM(298), SITE(166264)); ({ const Value t253563[] = {TX(16019)}; invoke(t253562, NM(2264), SITE(166265), t253563, uint32_t(1)); }); }); ({ const Value t253565[] = {get(get(self, NM(337), SITE(166266)), NM(212), SITE(166267))}; invoke(t253564, NM(1309), SITE(166268), t253565, uint32_t(1)); }); });
} else {
(void)({ const Value t253566 = get(self, NM(337), SITE(166269)); invoke(t253566, NM(913), SITE(166270), nullptr, uint32_t(0)); });
}
(void)({ const Value t253567 = get(get(self, NM(298), SITE(166271)), NM(43), SITE(166272)); ({ const Value t253568[] = {TX(1126), Value(!!truthy(get(p_99069, NM(337), SITE(166273))))}; invoke(t253567, NM(44), SITE(166274), t253568, uint32_t(2)); }); });
(void)({ Value t253573 = ({ const Value t253570 = get(self, NM(298), SITE(166275)); ({ const Value t253571[] = {TX(16003)}; invoke(t253570, NM(2264), SITE(166276), t253571, uint32_t(1)); }); }); ({ const Value t253572 = ({ const Value t253569 = y_99067; truthy(t253569) ? t253569 : Value(0.0); }); set(t253573, NM(2265), t253572, SITE(166277)); t253572; }); });
(void)({ const Value t253574 = self; invoke(t253574, NM(3777), SITE(166278), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(474), SITE(166279)))) {
(void)({ const Value t253575 = self; invoke(t253575, NM(869), SITE(166280), nullptr, uint32_t(0)); });
}
return undefined;
}
// w 160261
Value f18932(Value x_99233, Value y_99234, double lead_99223) { 
return (less(x_99233, y_99234, 1) ? TX(16126) : (less(x_99233, y_99234, 0) ? glue({TX(16127), ({ const Value t254089 = Value(std::fabs(lead_99223)); ({ const Value t254090[] = {Value(2.0)}; invoke(t254089, NM(157), SITE(166807), t254090, uint32_t(1)); }); }), TX(14618)}) : TX(16128)));
}
// function 160332
Value w18971(const Call& c) { (void)c;     Value g_99321 = c[0]; 
return get(g_99321, NM(1879), SITE(167087));
}
// paced 160685
Value w19015(const Call& c) { (void)c;     Value g_99371 = c[0]; Value k_99372 = c[1]; 
return (equal(k_99372, Value(1.0)) ? g_99371 : ({ const Value t254552 = global(NM(136), SITE(167304)); ({ const Value t254553[] = {made(SHAPE(10), {Value((std::floor(((num(lengthOf(g_99371, SITE(167305))) - 1.0) / num(k_99372))) + 1.0))}), Value(function(w19016, "", 2, {g_99371, k_99372}, 2))}; invoke(t254552, NM(80), SITE(167306), t254553, uint32_t(2)); }); }));
}
// function 160753
Value w19021(const Call& c) { Globals& G = *now_; (void)c;     Value e_99384 = c[0]; Value a2_99385 = c[1]; Value b_99386 = c[2]; 
if (equal(get(G.S36_5175, NM(1000), SITE(167334)), TX(2631))) {
(void)({ const Value t254584 = G.tour_5348; ({ const Value t254585[] = {e_99384, a2_99385, b_99386}; invoke(t254584, NM(1934), SITE(167335), t254585, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5175, NM(1000), SITE(167336)), TX(2185))) {
(void)({ const Value t254586 = G.stage_5168; ({ const Value t254587[] = {e_99384, a2_99385, b_99386}; invoke(t254586, NM(1934), SITE(167337), t254587, uint32_t(3)); }); });
} else {
(void)({ const Value t254588 = G.strip3_5167; ({ const Value t254589[] = {e_99384, a2_99385, b_99386}; invoke(t254588, NM(1934), SITE(167338), t254589, uint32_t(3)); }); });
}
}
(void)({ const Value t254590 = G.stand6_5158; ({ const Value t254591[] = {e_99384, made(SHAPE(1263), {a2_99385, b_99386})}; invoke(t254590, NM(81), SITE(167339), t254591, uint32_t(2)); }); });
Value r_99387 = get(G.S36_5175, NM(311), SITE(167340));
{ const Value t254592 = e_99384; int t254593 = -1; if (t254593 < 0 && equal(t254592, Value(1.0))) t254593 = 0; if (t254593 < 0 && equal(t254592, Value(2.0))) t254593 = 1; if (t254593 < 0 && equal(t254592, Value(3.0))) t254593 = 2; if (t254593 < 0 && equal(t254592, Value(4.0))) t254593 = 3; if (t254593 < 0 && equal(t254592, Value(5.0))) t254593 = 4; if (t254593 < 0 && equal(t254592, Value(6.0))) t254593 = 5; if (t254593 < 0 && equal(t254592, Value(7.0))) t254593 = 6; if (t254593 < 0 && equal(t254592, Value(9.0))) t254593 = 7; if (t254593 < 0 && equal(t254592, Value(10.0))) t254593 = 8; if (t254593 < 0 && equal(t254592, Value(11.0))) t254593 = 9; if (t254593 < 0 && equal(t254592, Value(12.0))) t254593 = 10; if (t254593 < 0 && equal(t254592, Value(13.0))) t254593 = 11; if (t254593 < 0 && equal(t254592, Value(14.0))) t254593 = 12; if (t254593 < 0 && equal(t254592, Value(15.0))) t254593 = 13; if (t254593 < 0 && equal(t254592, Value(16.0))) t254593 = 14; if (t254593 < 0 && equal(t254592, Value(17.0))) t254593 = 15; if (t254593 < 0 && equal(t254592, Value(18.0))) t254593 = 16; if (t254593 < 0 && equal(t254592, Value(19.0))) t254593 = 17; if (t254593 < 0 && equal(t254592, Value(21.0))) t254593 = 18; if (t254593 < 0 && equal(t254592, Value(22.0))) t254593 = 19; if (t254593 < 0 && equal(t254592, Value(23.0))) t254593 = 20; if (t254593 < 0 && equal(t254592, Value(24.0))) t254593 = 21; if (t254593 < 0 && equal(t254592, Value(25.0))) t254593 = 22; if (t254593 < 0 && equal(t254592, Value(26.0))) t254593 = 23; if (t254593 < 0 && equal(t254592, Value(28.0))) t254593 = 24; if (t254593 < 0 && equal(t254592, Value(29.0))) t254593 = 25; if (t254593 < 0 && equal(t254592, Value(30.0))) t254593 = 26; if (t254593 < 0 && equal(t254592, Value(31.0))) t254593 = 27; if (t254593 < 0 && equal(t254592, Value(20.0))) t254593 = 28; switch (t254593) {
case 0: {
(void)({ const Value t254594 = get(r_99387, NM(1923), SITE(167341)); ({ const Value t254595[] = {listed({a2_99385, b_99386})}; invoke(t254594, NM(5), SITE(167342), t254595, uint32_t(1)); }); });
if (truthy(({ const bool t254600 = less(lengthOf(get(r_99387, NM(1923), SITE(167343)), SITE(167344)), Value(2.0), 1); !t254600 ? Value(t254600) : ({ const Value t254598 = ({ const Value t254596 = get(r_99387, NM(1923), SITE(167345)); ({ const Value t254597[] = {Value((-3.0))}; invoke(t254596, NM(197), SITE(167346), t254597, uint32_t(1)); }); }); ({ const Value t254599[] = {Value(function(w19022, "", 1, {}, 2))}; invoke(t254598, NM(276), SITE(167347), t254599, uint32_t(1)); }); }); }))) {
(void)({ const Value t254601 = G.pa_5157; ({ const Value t254602[] = {Value(0.0), TX(3108)}; invoke(t254601, NM(947), SITE(167348), t254602, uint32_t(2)); }); });
}
if (truthy(({ const Value t254603 = get(get(G.S36_5175, NM(2217), SITE(167349)), NM(241), SITE(167350)); truthy(t254603) ? t254603 : get(get(G.S36_5175, NM(2217), SITE(167351)), NM(1029), SITE(167352)); }))) {
(void)({ const Value t254604[] = {element(listed({glue({TX(16240), Value(double(i32(num(b_99386)) | i32(0.0)))}), glue({TX(16241), Value(double(i32(num(b_99386)) | i32(0.0)))}), glue({TX(16242), Value(double(i32(num(b_99386)) | i32(0.0)))}), glue({TX(16243), Value(double(i32(num(b_99386)) | i32(0.0)))})}), a2_99385), (equal(a2_99385, Value(3.0)) ? TX(2630) : (equal(a2_99385, Value(2.0)) ? TX(26) : TX(4605))), Value(900.0)}; call(G.say3_6436, undefined, t254604, uint32_t(3)); });
}
(void)({ const Value t254605[] = {Value((equal(a2_99385, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5207, undefined, t254605, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5175, NM(2191), SITE(167353)))) {
({ const Value t254606 = get(G.S36_5175, NM(2191), SITE(167354)); const Value t254608 = get(t254606, NM(3702), SITE(167355)); const double t254609 = (num(t254608) + 1.0); set(t254606, NM(3702), Value(t254609), SITE(167356)); t254609; });
}
(void)({ const Value t254610 = get(r_99387, NM(1983), SITE(167357)); ({ const Value t254611[] = {TX(16244)}; invoke(t254610, NM(5), SITE(167358), t254611, uint32_t(1)); }); });
(void)({ const Value t254612 = G.pa_5157; ({ const Value t254613[] = {Value(1.0), TX(16245)}; invoke(t254612, NM(947), SITE(167359), t254613, uint32_t(2)); }); });
(void)({ const Value t254614[] = {TX(16246), TX(2598), Value(1400.0)}; call(G.say3_6436, undefined, t254614, uint32_t(3)); });
(void)({ const Value t254615[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5207, undefined, t254615, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t254616 = get(r_99387, NM(1983), SITE(167360)); ({ const Value t254617[] = {TX(16247)}; invoke(t254616, NM(5), SITE(167361), t254617, uint32_t(1)); }); });
(void)({ const Value t254618 = G.pa_5157; ({ const Value t254619[] = {Value(0.0), TX(4271)}; invoke(t254618, NM(947), SITE(167362), t254619, uint32_t(2)); }); });
(void)({ const Value t254620[] = {TX(16248), TX(2598), Value(1400.0)}; call(G.say3_6436, undefined, t254620, uint32_t(3)); });
(void)({ const Value t254621[] = {Value(80.0)}; call(G.buzz_5207, undefined, t254621, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t254623 = add(({ const Value t254622 = get(r_99387, NM(2154), SITE(167363)); truthy(t254622) ? t254622 : Value(0.0); }), Value(1.0)); set(r_99387, NM(2154), t254623, SITE(167364)); t254623; });
if (equal(get(r_99387, NM(2154), SITE(167365)), Value(3.0))) {
(void)({ const Value t254624 = G.pa_5157; ({ const Value t254625[] = {Value(0.0), TX(2820)}; invoke(t254624, NM(947), SITE(167366), t254625, uint32_t(2)); }); });
}
(void)({ const Value t254626[] = {TX(16249), TX(4605), Value(700.0)}; call(G.say3_6436, undefined, t254626, uint32_t(3)); });
break;
}
case 4: {
{
Value w_99389 = ({ const Value t254627 = element(listed({TX(26), TX(16250), TX(16251), TX(16252), TX(26), TX(16253)}), b_99386); truthy(t254627) ? t254627 : TX(16254); });
(void)({ const Value t254628 = get(r_99387, NM(1983), SITE(167367)); ({ const Value t254629[] = {glue({TX(16255), w_99389, TX(3144), Value(double(i32(num(a2_99385)) | i32(0.0))), TX(4848)})}; invoke(t254628, NM(5), SITE(167368), t254629, uint32_t(1)); }); });
(void)({ const Value t254630[] = {glue({TX(16255), w_99389}), TX(2598), Value(4000.0)}; call(G.say3_6436, undefined, t254630, uint32_t(3)); });
(void)({ const Value t254631[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5210, undefined, t254631, uint32_t(2)); });
(void)({ const Value t254632 = G.pa_5157; ({ const Value t254633[] = {Value(2.0), Value(0.5), (equal(b_99386, Value(2.0)) ? TX(1134) : (equal(b_99386, Value(3.0)) ? TX(4258) : TX(815)))}; invoke(t254632, NM(947), SITE(167369), t254633, uint32_t(3)); }); });
(void)({ const Value t254634[] = {Value(400.0)}; call(G.buzz_5207, undefined, t254634, uint32_t(1)); });
(void)({ const double t254635 = 1.0; set(G.strip3_5167, NM(2112), Value(t254635), SITE(167370)); t254635; });
if (equal(get(G.S36_5175, NM(1000), SITE(167371)), TX(15))) {
(void)({ const Value t254636[] = {Value(function(w19023, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1011), SITE(167372)), undefined, t254636, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_99390 = ({ const Value t254637 = element(listed({TX(26), TX(16256), TX(16257), TX(16258)}), b_99386); truthy(t254637) ? t254637 : TX(16259); });
(void)({ const Value t254638 = get(r_99387, NM(1983), SITE(167373)); ({ const Value t254639[] = {w_99390}; invoke(t254638, NM(5), SITE(167374), t254639, uint32_t(1)); }); });
(void)({ const Value t254640[] = {w_99390, TX(2598), Value(4000.0)}; call(G.say3_6436, undefined, t254640, uint32_t(3)); });
(void)({ const Value t254641[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5210, undefined, t254641, uint32_t(2)); });
(void)({ const Value t254642 = G.pa_5157; ({ const Value t254643[] = {Value(2.0), Value(0.4), (equal(b_99386, Value(2.0)) ? TX(13333) : (equal(b_99386, Value(3.0)) ? TX(2572) : TX(242)))}; invoke(t254642, NM(947), SITE(167375), t254643, uint32_t(3)); }); });
(void)({ const Value t254644[] = {Value(300.0)}; call(G.buzz_5207, undefined, t254644, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t254645 = G.pa_5157; ({ const Value t254646[] = {Value(2.0), (truthy(get(G.S36_5175, NM(2237), SITE(167376))) ? TX(13511) : TX(16260))}; invoke(t254645, NM(947), SITE(167377), t254646, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t254647[] = {TX(14332), TX(2630), Value(700.0)}; call(G.say3_6436, undefined, t254647, uint32_t(3)); });
(void)({ const Value t254648[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5210, undefined, t254648, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t254649[] = {TX(16261), TX(2598), Value(2500.0)}; call(G.say3_6436, undefined, t254649, uint32_t(3)); });
(void)({ const Value t254650[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5210, undefined, t254650, uint32_t(2)); });
(void)({ const Value t254651 = G.pa_5157; ({ const Value t254652[] = {Value(2.0), TX(2964)}; invoke(t254651, NM(947), SITE(167378), t254652, uint32_t(2)); }); });
(void)({ const Value t254653[] = {Value(200.0)}; call(G.buzz_5207, undefined, t254653, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t254655 = get(r_99387, NM(2232), SITE(167379)); double t254656 = std::floor((num(a2_99385) / 1000.0)); ({ const Value t254654 = listed({b_99386, Value(Jmod(num(a2_99385), 1000.0))}); put(t254655, Value(t254656), t254654); t254654; }); });
{
double k_99391 = std::floor((num(a2_99385) / 1000.0)); Value o_99392 = ({ Value t254658; t254658 = ({ const Value t254661 = ({ const Value t254660 = ({ const Value t254659[] = {get(G.S36_5175, NM(92), SITE(167380))}; call(G.best_5199, undefined, t254659, uint32_t(1)); }); if (t254660.none()) goto L254657; get(t254660, NM(2232), SITE(167381)); }); if (t254661.none()) goto L254657; element(t254661, k_99391); }); L254657: t254658; });
if (truthy(({ const bool t254662 = (k_99391 == 1.0); !t254662 ? Value(t254662) : o_99392; }))) {
(void)({ const Value t254663 = G.pa_5157; ({ const Value t254664[] = {Value(0.0), Value(0.1), (less(b_99386, element(o_99392, 0.0), 0) ? TX(16262) : (less(b_99386, add(element(o_99392, 0.0), Value(0.12)), 1) ? TX(16263) : TX(4627)))}; invoke(t254663, NM(947), SITE(167382), t254664, uint32_t(3)); }); });
}
}
if (({ Value t254666 = element(({ Value t254665 = G.SPLITS_111; element(t254665, std::floor((num(a2_99385) / 1000.0))); }), 1.0); less(t254666, Value((num(get(get(get(G.S36_5175, NM(910), SITE(167383)), NM(1415), SITE(167384)), NM(1704), SITE(167385))) - 1.0)), 0); })) {
(void)({ const Value t254667[] = {glue({element(({ Value t254668 = G.SPLITS_111; element(t254668, std::floor((num(a2_99385) / 1000.0))); }), 0.0), TX(16264), ({ const Value t254669[] = {b_99386}; call(G.f2_5208, undefined, t254669, uint32_t(1)); })}), TX(26), Value(900.0)}; call(G.say3_6436, undefined, t254667, uint32_t(3)); });
}
if ((less(a2_99385, Value(1000.0), 0) && !truthy(get(get(G.host3_5156, NM(919), SITE(167386)), NM(1715), SITE(167387))))) {
{
Value rt_99393 = get(get(G.host3_5156, NM(919), SITE(167388)), NM(1449), SITE(167389));
(void)({ const Value t254670 = G.pa_5157; ({ const Value t254671[] = {Value(1.0), (less(rt_99393, Value(0.12), 0) ? TX(16265) : (less(rt_99393, Value(0.6), 1) ? TX(3015) : TX(13524)))}; invoke(t254670, NM(947), SITE(167390), t254671, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t254672 = a2_99385; set(r_99387, NM(1954), t254672, SITE(167391)); t254672; });
(void)({ const Value t254673 = b_99386; set(r_99387, NM(1907), t254673, SITE(167392)); t254673; });
(void)({ const Value t254674[] = {glue({({ const Value t254675[] = {a2_99385}; call(G.f2_5208, undefined, t254675, uint32_t(1)); }), TX(13446), ({ const Value t254676 = G.U_107; ({ const Value t254677[] = {b_99386, Value(1.0)}; invoke(t254676, NM(150), SITE(167393), t254677, uint32_t(2)); }); }), TX(190), get(G.U_107, NM(97), SITE(167394)), (truthy(get(get(G.S36_5175, NM(2217), SITE(167395)), NM(1029), SITE(167396))) ? TX(16266) : TX(26))}), TX(2630), Value(1800.0)}; call(G.say3_6436, undefined, t254674, uint32_t(3)); });
(void)f5668(a2_99385, b_99386);
break;
}
case 11: {
(void)({ const Value t254678[] = {TX(16267), TX(2630), Value(1400.0)}; call(G.say3_6436, undefined, t254678, uint32_t(3)); });
(void)({ const Value t254679 = G.pa_5157; ({ const Value t254680[] = {Value(0.0), TX(2830)}; invoke(t254679, NM(947), SITE(167397), t254680, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t254681 = get(r_99387, NM(1983), SITE(167398)); ({ const Value t254682[] = {glue({TX(16268), ({ const Value t254683 = G.U_107; ({ const Value t254684[] = {a2_99385}; invoke(t254683, NM(150), SITE(167399), t254684, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(167400))})}; invoke(t254681, NM(5), SITE(167401), t254682, uint32_t(1)); }); });
(void)({ const Value t254685[] = {TX(16269), TX(2598), Value(2500.0)}; call(G.say3_6436, undefined, t254685, uint32_t(3)); });
(void)({ const Value t254686 = G.pa_5157; ({ const Value t254687[] = {Value(2.0), TX(13516)}; invoke(t254686, NM(947), SITE(167402), t254687, uint32_t(2)); }); });
(void)({ const Value t254688[] = {Value(200.0)}; call(G.buzz_5207, undefined, t254688, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t254689 = a2_99385; set(r_99387, NM(2039), t254689, SITE(167403)); t254689; });
(void)({ Value t254691 = G.strip3_5167; ({ const double t254690 = Jmin(1.6, (num(a2_99385) / 60.0)); set(t254691, NM(2112), Value(t254690), SITE(167404)); t254690; }); });
(void)({ const Value t254692[] = {Value(500.0)}; call(G.buzz_5207, undefined, t254692, uint32_t(1)); });
(void)({ const Value t254693[] = {glue({TX(3155), ({ const Value t254694 = G.U_107; ({ const Value t254695[] = {a2_99385}; invoke(t254694, NM(150), SITE(167405), t254695, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(167406))}), TX(2598), Value(4000.0)}; call(G.say3_6436, undefined, t254693, uint32_t(3)); });
(void)({ const Value t254696[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5210, undefined, t254696, uint32_t(2)); });
if (less(a2_99385, Value(25.0), 1)) {
(void)({ const Value t254697 = G.pa_5157; ({ const Value t254698[] = {Value(2.0), Value(0.7), TX(7970)}; invoke(t254697, NM(947), SITE(167407), t254698, uint32_t(3)); }); });
} else {
(void)({ const Value t254699 = G.pa_5157; ({ const Value t254700[] = {Value(1.0), Value(0.4), TX(6376)}; invoke(t254699, NM(947), SITE(167408), t254700, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t254701 = b_99386; set(r_99387, NM(37), t254701, SITE(167409)); t254701; });
if (!looseEqual(get(r_99387, NM(1954), SITE(167410)), null)) {
{
if (less(b_99386, Value(8.0), 0)) {
(void)({ const Value t254702 = G.pa_5157; ({ const Value t254703[] = {Value(1.0), TX(668)}; invoke(t254702, NM(947), SITE(167411), t254703, uint32_t(2)); }); });
} else {
(void)({ const Value t254704 = G.pa_5157; ({ const Value t254705[] = {Value(0.0), TX(3120)}; invoke(t254704, NM(947), SITE(167412), t254705, uint32_t(2)); }); });
}
(void)({ const Value t254706[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5210, undefined, t254706, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t254707 = G.pa_5157; ({ const Value t254708[] = {Value(0.0), TX(13513)}; invoke(t254707, NM(947), SITE(167413), t254708, uint32_t(2)); }); });
(void)({ const Value t254709[] = {glue({TX(16270), Value(double(i32(num(a2_99385)) | i32(0.0)))}), TX(2598), Value(2000.0)}; call(G.say3_6436, undefined, t254709, uint32_t(3)); });
(void)({ const Value t254710[] = {Value(150.0)}; call(G.buzz_5207, undefined, t254710, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t254711[] = {({ const Value t254713 = ({ Value t254712 = listed({TX(16271), (equal(get(G.S36_5175, NM(92), SITE(167414)), Value(0.0)) ? TX(16272) : TX(16273)), TX(16274), TX(16275)}); element(t254712, double(i32(num(a2_99385)) | i32(0.0))); }); truthy(t254713) ? t254713 : TX(16271); }), TX(4605), Value((less(a2_99385, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6436, undefined, t254711, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t254714 = G.pa_5157; ({ const Value t254715[] = {Value(0.0), TX(4263)}; invoke(t254714, NM(947), SITE(167415), t254715, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t254716[] = {Value(30.0)}; call(G.buzz_5207, undefined, t254716, uint32_t(1)); });
if (equal(get(G.S36_5175, NM(1000), SITE(167416)), TX(15))) {
(void)({ const Value t254717 = G.pa_5157; ({ const Value t254718[] = {Value(0.0), Value(0.6), (truthy(({ Value t254720; t254720 = ({ const Value t254721 = get(G.S36_5175, NM(2234), SITE(167417)); if (t254721.none()) goto L254719; get(t254721, NM(1659), SITE(167418)); }); L254719: t254720; })) ? TX(16276) : TX(2594))}; invoke(t254717, NM(947), SITE(167419), t254718, uint32_t(3)); }); });
}
break;
}
case 19: {
{
Value g_99394 = get(get(G.host3_5156, NM(919), SITE(167420)), NM(57), SITE(167421));
(void)({ const Value t254722[] = {(less(g_99394, Value(0.0), 0) ? TX(16277) : (less(g_99394, Value(1.0), 1) ? glue({TX(16278), g_99394, ({ const Value t254723 = element(listed({TX(26), TX(1581), TX(14174), TX(14175)}), g_99394); truthy(t254723) ? t254723 : TX(14173); }), TX(16279)}) : TX(16280))), TX(2598), Value(3200.0)}; call(G.say3_6436, undefined, t254722, uint32_t(3)); });
(void)({ const Value t254724[] = {Value(60.0)}; call(G.buzz_5207, undefined, t254724, uint32_t(1)); });
}
(void)({ const double t254727 = 1.0; set(({ const Value t254726 = G.S36_5175; Value t254725 = get(t254726, NM(2234), SITE(167422)); if (!truthy(t254725)) { t254725 = Value(object()); set(t254726, NM(2234), t254725, SITE(167423)); } t254725; }), NM(1659), Value(t254727), SITE(167424)); t254727; });
if (equal(get(G.S36_5175, NM(1000), SITE(167425)), TX(15))) {
(void)({ const Value t254728 = G.pa_5157; ({ const Value t254729[] = {Value(1.0), TX(7090)}; invoke(t254728, NM(947), SITE(167426), t254729, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t254730 = get(r_99387, NM(1983), SITE(167427)); ({ const Value t254731[] = {TX(4600)}; invoke(t254730, NM(5), SITE(167428), t254731, uint32_t(1)); }); });
(void)({ const Value t254732[] = {TX(4600), TX(2598), Value(3500.0)}; call(G.say3_6436, undefined, t254732, uint32_t(3)); });
if (equal(get(G.S36_5175, NM(1000), SITE(167429)), TX(15))) {
(void)({ const Value t254733 = G.pa_5157; ({ const Value t254734[] = {Value(1.0), TX(13518)}; invoke(t254733, NM(947), SITE(167430), t254734, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t254735 = get(r_99387, NM(1983), SITE(167431)); ({ const Value t254736[] = {glue({TX(16281), ({ const Value t254737 = G.U_107; ({ const Value t254738[] = {a2_99385}; invoke(t254737, NM(150), SITE(167432), t254738, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(167433))})}; invoke(t254735, NM(5), SITE(167434), t254736, uint32_t(1)); }); });
(void)({ const Value t254739[] = {(truthy(get(get(G.S36_5175, NM(2217), SITE(167435)), NM(1029), SITE(167436))) ? TX(16282) : TX(16283)), TX(2598), Value(3500.0)}; call(G.say3_6436, undefined, t254739, uint32_t(3)); });
(void)({ const Value t254740[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5207, undefined, t254740, uint32_t(1)); });
(void)({ const double t254741 = 0.8; set(G.strip3_5167, NM(2112), Value(t254741), SITE(167437)); t254741; });
(void)({ const Value t254742[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5210, undefined, t254742, uint32_t(2)); });
(void)({ const Value t254743 = G.pa_5157; ({ const Value t254744[] = {Value(2.0), Value(0.4), TX(13517)}; invoke(t254743, NM(947), SITE(167438), t254744, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t254745 = get(r_99387, NM(1983), SITE(167439)); ({ const Value t254746[] = {TX(16284)}; invoke(t254745, NM(5), SITE(167440), t254746, uint32_t(1)); }); });
(void)({ const Value t254747[] = {TX(16285), TX(2598), Value(3500.0)}; call(G.say3_6436, undefined, t254747, uint32_t(3)); });
(void)({ const Value t254748[] = {Value(250.0)}; call(G.buzz_5207, undefined, t254748, uint32_t(1)); });
(void)({ const Value t254749[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5210, undefined, t254749, uint32_t(2)); });
(void)({ const Value t254750 = G.pa_5157; ({ const Value t254751[] = {Value(2.0), Value(0.5), TX(2570)}; invoke(t254750, NM(947), SITE(167441), t254751, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t254752 = get(r_99387, NM(1983), SITE(167442)); ({ const Value t254753[] = {TX(16286)}; invoke(t254752, NM(5), SITE(167443), t254753, uint32_t(1)); }); });
(void)({ const Value t254754[] = {TX(16287), TX(2598), Value(3000.0)}; call(G.say3_6436, undefined, t254754, uint32_t(3)); });
(void)({ const Value t254755[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5210, undefined, t254755, uint32_t(2)); });
(void)({ const Value t254756 = G.pa_5157; ({ const Value t254757[] = {Value(1.0), Value(0.4), TX(4775)}; invoke(t254756, NM(947), SITE(167444), t254757, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5175, NM(1000), SITE(167445)), TX(2631)) && less(get(get(G.host3_5156, NM(919), SITE(167446)), NM(2284), SITE(167447)), Value(35.0), 1))) {
break;
}
(void)({ const Value t254758[] = {glue({TX(16288), ({ const Value t254759 = G.U_107; ({ const Value t254760[] = {TX(4724), get(get(G.host3_5156, NM(919), SITE(167448)), NM(2275), SITE(167449)), Value(1.0)}; invoke(t254759, NM(64), SITE(167450), t254760, uint32_t(3)); }); })}), TX(4605), Value(3000.0)}; call(G.say3_6436, undefined, t254758, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t254761[] = {(truthy(({ const Value t254762 = G.BIKE_5230; ({ const Value t254763[] = {get(G.S36_5175, NM(92), SITE(167451))}; invoke(t254762, NM(249), SITE(167452), t254763, uint32_t(1)); }); })) ? TX(16289) : (less(b_99386, Value(1.0), 1) ? TX(16290) : (less(b_99386, Value(0.0), 1) ? TX(16291) : TX(16292)))), TX(4605), Value(1500.0)}; call(G.say3_6436, undefined, t254761, uint32_t(3)); });
(void)({ const Value t254764[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5207, undefined, t254764, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t254765[] = {TX(16293), TX(4605), Value(1800.0)}; call(G.say3_6436, undefined, t254765, uint32_t(3)); });
(void)({ const Value t254766[] = {Value(60.0)}; call(G.buzz_5207, undefined, t254766, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t254767[] = {TX(16294), TX(2630), Value(1200.0)}; call(G.say3_6436, undefined, t254767, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t254768 = get(r_99387, NM(1983), SITE(167453)); ({ const Value t254769[] = {TX(16295)}; invoke(t254768, NM(5), SITE(167454), t254769, uint32_t(1)); }); });
(void)({ const Value t254770[] = {TX(16296), TX(2598), Value(1800.0)}; call(G.say3_6436, undefined, t254770, uint32_t(3)); });
(void)({ const double t254771 = 0.4; set(G.strip3_5167, NM(2112), Value(t254771), SITE(167455)); t254771; });
(void)({ const Value t254772 = G.pa_5157; ({ const Value t254773[] = {Value(1.0), TX(13515)}; invoke(t254772, NM(947), SITE(167456), t254773, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// press2 161112
Value w19036(const Call& c) { (void)c;     Value el2_99411 = c[0]; Value down5_99412 = c[1]; Value up6_99413 = c[2]; 
Box* id_99414 = box(null);
(void)({ const Value t254846 = el2_99411; ({ const Value t254847[] = {TX(4448), Value(function(w19037, "", 1, {el2_99411, Value(reinterpret_cast<uint64_t>(id_99414), 0), down5_99412}, 2))}; invoke(t254846, NM(2247), SITE(167531), t254847, uint32_t(2)); }); });
for (Walk t254848(listed({TX(4450), TX(4451)})); t254848.next();) { Value n3_99416 = t254848.now();
(void)({ const Value t254849 = el2_99411; ({ const Value t254850[] = {n3_99416, Value(function(w19038, "", 1, {Value(reinterpret_cast<uint64_t>(id_99414), 0), el2_99411, up6_99413}, 2))}; invoke(t254849, NM(2247), SITE(167532), t254850, uint32_t(2)); }); });
}
return undefined;
}
// function 161201
Value w19053(const Call& c) { (void)c;      
return Value(0.0);
}
// off2 161300
Value w19068(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5156, NM(919), SITE(167657)), NM(2211), SITE(167658)), Value(0.0), 1) && !less(get(get(G.host3_5156, NM(919), SITE(167659)), NM(1817), SITE(167660)), Value(0.0), 2)));
}
// function 161707
Value w19176(const Call& c) { Globals& G = *now_; (void)c;     const Value t255465 = listOf(c[0]); Value n3_99554 = element(t255465, 0.0); 
Value c2_99555 = add(TX(562), n3_99554); Value d_99556 = ({ const Value t255466[] = {c2_99555}; call(G.doing_5322, undefined, t255466, uint32_t(1)); });
return glue({TX(16559), c2_99555, TX(4476), (equal(G.chosen_5320, c2_99555) ? TX(2376) : TX(26)), TX(16560), ({ const Value t255469 = ({ const Value t255467 = G.pad_5371; ({ const Value t255468[] = {c2_99555}; invoke(t255467, NM(18), SITE(168178), t255468, uint32_t(1)); }); }); ({ const Value t255470[] = {TX(16561), TX(26)}; invoke(t255469, NM(1515), SITE(168179), t255470, uint32_t(2)); }); }), TX(16562), ({ const Value t255475 = ({ const Value t255473 = ({ const Value t255471 = d_99556; ({ const Value t255472[] = {Value(function(w19177, "", 1, {}, 2))}; invoke(t255471, NM(41), SITE(168180), t255472, uint32_t(1)); }); }); ({ const Value t255474[] = {TX(2701)}; invoke(t255473, NM(42), SITE(168181), t255474, uint32_t(1)); }); }); truthy(t255475) ? t255475 : TX(16563); }), TX(16112)});
}
// function 162044
Value w19242(const Call& c) { Globals& G = *now_; (void)c;     Value e_99637 = c[0]; 
if (equal(get(get(e_99637, NM(3357), SITE(168582)), NM(1), SITE(168583)), TX(16712))) {
{
(void)({ const Value t255963 = G.drivers_4108; ({ const Value t255964[] = {get(get(e_99637, NM(3357), SITE(168584)), NM(475), SITE(168585))}; invoke(t255963, NM(3859), SITE(168586), t255964, uint32_t(1)); }); });
(void)f5692();
(void)f5690(G.sheet8_5305, Value(true));
}
}
return undefined;
}
// controls 162234
Value w19275(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2640), {get(get(G.S36_5175, NM(2254), SITE(168637)), NM(37), SITE(168638)), get(get(G.S36_5175, NM(2254), SITE(168639)), NM(183), SITE(168640)), ({ const Value t256017 = get(G.S36_5175, NM(2261), SITE(168641)); truthy(t256017) ? t256017 : Value(Jmax(1.0, num(get(get(G.S36_5175, NM(2217), SITE(168642)), NM(212), SITE(168643))))); }), (truthy(get(G.pad_5371, NM(81), SITE(168658))) ? made(SHAPE(2641), {({ const Value t256018 = G.pad_5371; ({ const Value t256019[] = {get(get(G.pad_5371, NM(41), SITE(168644)), NM(1840), SITE(168645))}; invoke(t256018, NM(18), SITE(168646), t256019, uint32_t(1)); }); }), ({ const Value t256020 = G.pad_5371; ({ const Value t256021[] = {get(get(G.pad_5371, NM(41), SITE(168647)), NM(515), SITE(168648))}; invoke(t256020, NM(18), SITE(168649), t256021, uint32_t(1)); }); }), ({ const Value t256022 = G.pad_5371; ({ const Value t256023[] = {get(get(G.pad_5371, NM(41), SITE(168650)), NM(1785), SITE(168651))}; invoke(t256022, NM(18), SITE(168652), t256023, uint32_t(1)); }); }), ({ const Value t256024 = G.pad_5371; ({ const Value t256025[] = {get(get(G.pad_5371, NM(41), SITE(168653)), NM(616), SITE(168654))}; invoke(t256024, NM(18), SITE(168655), t256025, uint32_t(1)); }); })}) : (truthy(get(({ const Value t256026[] = {TX(16669)}; call(global(NM(3853), SITE(168656)), undefined, t256026, uint32_t(1)); }), NM(2255), SITE(168657))) ? made(SHAPE(2641), {TX(16652), TX(7412), TX(1623), TX(6253)}) : null))});
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f17, "draw.js:31 speak"},
{(const void*)f64, "shadows.js:24 lie"},
{(const void*)f112, "germanykit.js:26 l"},
{(const void*)f344, "road.js:37 beach4"},
{(const void*)w487, "figure.js:142 function"},
{(const void*)w522, "figure.js:191 cup"},
{(const void*)f652, "fauna.js:275 tint4"},
{(const void*)w710, "roadyard.js:18 function"},
{(const void*)w766, "roadstop.js:34 function"},
{(const void*)w770, "roadstop.js:35 rect"},
{(const void*)w823, "restplace.js:44 function"},
{(const void*)w910, "stationlocal.js:80 function"},
{(const void*)g932, "stationlocal.js:98 function"}, {(const void*)w932, "stationlocal.js:98 function"},
{(const void*)g1009, "stationlocal.js:142 function"}, {(const void*)w1009, "stationlocal.js:142 function"},
{(const void*)w1091, "stationwild.js:30 function"},
{(const void*)w1098, "stationwild.js:31 function"},
{(const void*)g1183, "stationwild.js:63 function"}, {(const void*)w1183, "stationwild.js:63 function"},
{(const void*)g1259, "stationrest.js:69 function"}, {(const void*)w1259, "stationrest.js:69 function"},
{(const void*)g1283, "stationmoonrest.js:15 function"}, {(const void*)w1283, "stationmoonrest.js:15 function"},
{(const void*)g1306, "stationmoonrest.js:36 function"}, {(const void*)w1306, "stationmoonrest.js:36 function"},
{(const void*)w1314, "stationmoonrest.js:40 function"},
{(const void*)g1330, "stationplays.js:21 smoker"}, {(const void*)w1330, "stationplays.js:21 smoker"},
{(const void*)g1372, "stationmoon.js:21 function"}, {(const void*)w1372, "stationmoon.js:21 function"},
{(const void*)w1375, "stationmoon.js:25 function"},
{(const void*)g1382, "stationmoon.js:27 function"}, {(const void*)w1382, "stationmoon.js:27 function"},
{(const void*)f1424, "stationway.js:28 via"},
{(const void*)w1478, "carlines.js:79 function"},
{(const void*)w1482, "carforms.js:384 function"},
{(const void*)w1511, "carpipes.js:24 function"},
{(const void*)f1626, "carart.js:1411 grad"},
{(const void*)f1655, "cloudpaint.js:73 mass"},
{(const void*)f1688, "clouds.js:227 halo"},
{(const void*)w1735, "shopwrecks.js:56 function"},
{(const void*)w1857, "roadpaint.js:81 function"},
{(const void*)f1888, "light.js:103 col"},
{(const void*)f1958, "roadview.js:337 base_"},
{(const void*)w2077, "roadview.js:576 function"},
{(const void*)f2147, "roadview.js:706 side7"},
{(const void*)w2202, "roadview.js:259 function"},
{(const void*)w2222, "roadview.js:274 asphaltOf"},
{(const void*)w2636, "asiaview.js:110 function"},
{(const void*)w2665, "asiaview.js:154 function"},
{(const void*)w2669, "asiaview.js:155 function"},
{(const void*)f2673, "asiaview.js:162 ok2"},
{(const void*)f2694, "asiaview.js:409 cables"},
{(const void*)f2707, "asiaplaces.js:57 ranks"},
{(const void*)f2715, "asiaplaces.js:71 r"},
{(const void*)w2718, "asiaplaces.js:74 function"},
{(const void*)f2723, "asiaplaces.js:89 sells"},
{(const void*)f2745, "asiaplaces.js:137 citystreet"},
{(const void*)f2820, "floridaview.js:115 groves3"},
{(const void*)w2854, "floridaview.js:343 function"},
{(const void*)w2884, "floridaplaces.js:107 function"},
{(const void*)w2918, "moonlock.js:46 function"},
{(const void*)w2948, "moontown.js:148 function"},
{(const void*)f3086, "mooncity.js:185 crane"},
{(const void*)f3111, "mooncity.js:212 X"},
{(const void*)w3140, "mooncity.js:247 paint"},
{(const void*)w3267, "dreamview.js:129 function"},
{(const void*)f3347, "japantokyo.js:81 yc"},
{(const void*)f3434, "japantokyo.js:223 H6"},
{(const void*)w3582, "coarse.js:22 function"},
{(const void*)f3591, "coarse.js:42 r"},
{(const void*)f3681, "bridges.js:48 away3"},
{(const void*)f3703, "sites.js:148 layout2"},
{(const void*)w3790, "form3.js:76 function"},
{(const void*)w3795, "form3.js:83 function"},
{(const void*)w3808, "form3.js:125 function"},
{(const void*)f3964, "meet.js:41 o"},
{(const void*)f4111, "skin.js:24 l"},
{(const void*)f4177, "solid.js:44 put_"},
{(const void*)w4255, "solid.js:91 function"},
{(const void*)f4262, "solid.js:102 leaf4"},
{(const void*)f4346, "traffic.js:382 cabface"},
{(const void*)f4368, "eight.js:6 d"},
{(const void*)f4426, "fork.js:14 dim10"},
{(const void*)w4504, "radio.js:24 function"},
{(const void*)w4570, "builder.js:127 function"},
{(const void*)w4607, "builder.js:45 begin"},
{(const void*)w4650, "career.js:72 function"},
{(const void*)f4710, "career.js:376 listing"},
{(const void*)w4770, "career.js:672 function"},
{(const void*)w4844, "career.js:859 function"},
{(const void*)w4922, "shoprudy.js:35 function"},
{(const void*)f5153, "shophome.js:53 hang2"},
{(const void*)w5175, "shophome.js:64 function"},
{(const void*)f5222, "shopshed.js:29 blanket"},
{(const void*)w5274, "shopshed.js:186 fx"},
{(const void*)w5281, "shopshed.js:193 function"},
{(const void*)w5304, "shopshed.js:219 function"},
{(const void*)f5396, "shoppaint.js:18 painter"},
{(const void*)w5421, "shopacts.js:18 at"},
{(const void*)w5443, "shopacts.js:47 function"},
{(const void*)f5550, "shopdeal.js:63 round12"},
{(const void*)f5588, "shopbig.js:13 street8"},
{(const void*)w5607, "shopbig.js:39 at"},
{(const void*)w5615, "shopbig.js:52 at"},
{(const void*)w5854, "motion.js:142 glint"},
{(const void*)w5908, "draw.js:121 function"},
{(const void*)w5936, "draw.js:173 lines"},
{(const void*)w6006, "dials2.js:57 function"},
{(const void*)w6025, "dials2.js:120 back"},
{(const void*)w6037, "dials2.js:152 function"},
{(const void*)w6052, "dials2.js:191 back"},
{(const void*)f6089, "dials2.js:288 tape2"},
{(const void*)w6109, "dials2.js:337 max"},
{(const void*)w6438, "shadows.js:12 each"},
{(const void*)w6455, "germanykit.js:68 mirrorPx"},
{(const void*)w6605, "germanydom.js:11 spikes"},
{(const void*)w6736, "alpsview.js:137 sledge"},
{(const void*)w6839, "germanysights.js:141 regionAt"},
{(const void*)w6887, "germanyland.js:49 glass"},
{(const void*)w7115, "roadhorn.js:44 mind"},
{(const void*)w7146, "roadfast.js:24 car"},
{(const void*)w7187, "roadclose.js:10 fresh"},
{(const void*)w7198, "roadclose.js:44 roomy"},
{(const void*)w7359, "figure.js:5 ease2"},
{(const void*)w7469, "figure.js:118 ride"},
{(const void*)w7497, "fauna.js:18 still3"},
{(const void*)w7513, "fauna.js:272 curveTo"},
{(const void*)w7519, "wildkin.js:25 grow"},
{(const void*)w7564, "roadside.js:47 function"},
{(const void*)w7687, "roadstop.js:119 others"},
{(const void*)w7689, "roadstop.js:121 come"},
{(const void*)w7700, "roadstop.js:128 beside4"},
{(const void*)w7706, "roadstop.js:134 function"},
{(const void*)w7774, "stationwild.js:5 group2"},
{(const void*)g7816, "stationplays.js:81 function"}, {(const void*)w7816, "stationplays.js:81 function"},
{(const void*)g7882, "stationplays.js:120 function"}, {(const void*)w7882, "stationplays.js:120 function"},
{(const void*)w8088, "stationlife.js:254 table"},
{(const void*)w8126, "stationlife.js:260 siren"},
{(const void*)w8214, "bodylight.js:12 room"},
{(const void*)w8240, "paint.js:93 first"},
{(const void*)w8251, "carpipes.js:18 split2"},
{(const void*)w8287, "carart.js:1319 function"},
{(const void*)w8332, "shopthings.js:1 can"},
{(const void*)w8478, "cloudpaint.js:10 perlin"},
{(const void*)w8846, "shopthings.js:128 function"},
{(const void*)w8857, "shopthings.js:136 pan"},
{(const void*)w8907, "shopwrecks.js:102 function"},
{(const void*)w9051, "roadview.js:117 alike"},
{(const void*)w9121, "alpssights.js:80 function"},
{(const void*)f9140, "alpsvillage.js:5 mat5"}, {(const void*)w9140, "alpsvillage.js:5 mat5"},
{(const void*)w9349, "tow.js:6 function"},
{(const void*)w9394, "nevadaview.js:59 trailerRibs"},
{(const void*)w9493, "nevadaview.js:295 function"},
{(const void*)w9588, "nevadaregions.js:6 dusk2"},
{(const void*)w9640, "nevadasights.js:6 day6"},
{(const void*)w9649, "nevadasights.js:17 function"},
{(const void*)w9654, "nevadasights.js:22 R3"},
{(const void*)w9664, "nevadasights.js:31 ironflower"},
{(const void*)w9717, "nevadasights.js:96 logcabins"},
{(const void*)w9727, "nevadasights.js:108 skihill"},
{(const void*)w9732, "nevadasights.js:114 stonepier"},
{(const void*)w9739, "nevadasights.js:123 function"},
{(const void*)w9747, "nevadasights.js:133 openpit"},
{(const void*)w9797, "nevadalittles.js:20 board4"},
{(const void*)w9809, "nevadalittles.js:32 sailcart"},
{(const void*)w9832, "nevadalittles.js:66 cairns"},
{(const void*)w9878, "nevadalittles.js:125 beachchairs"},
{(const void*)w9922, "nevadalittles.js:174 tractorold"},
{(const void*)w9925, "nevadalittles.js:178 cropduster"},
{(const void*)w10132, "africalittles.js:44 kudus"},
{(const void*)w10184, "africalittles.js:84 barber"},
{(const void*)w10191, "africalittles.js:94 whalebones"},
{(const void*)w10197, "africalittles.js:98 function"},
{(const void*)w10252, "africaview.js:54 function"},
{(const void*)w10345, "africamarket.js:19 function"},
{(const void*)w10509, "asiaview.js:300 function"},
{(const void*)w10700, "africaplaces.js:30 berg"},
{(const void*)w10733, "africaplaces.js:144 function"},
{(const void*)w10813, "africa.js:9 eve"},
{(const void*)w10818, "africa.js:18 mesas"},
{(const void*)w10968, "asia.js:50 ground"},
{(const void*)w11017, "floridaview.js:31 liveoak"},
{(const void*)w11064, "floridaview.js:173 biglobster"},
{(const void*)w11192, "floridaplaces.js:11 quay2"},
{(const void*)w11306, "floridaplaces.js:231 function"},
{(const void*)w11439, "florida.js:76 function"},
{(const void*)w11692, "mooncity.js:90 PLAY"},
{(const void*)w11799, "moonsights.js:18 cliffhomes"},
{(const void*)w11802, "moonsights.js:24 crash"},
{(const void*)w11856, "dreamview.js:10 turn2"},
{(const void*)w11867, "dreamview.js:61 add6"},
{(const void*)w11922, "dreamview.js:186 function"},
{(const void*)w12068, "japantokyo.js:155 function"},
{(const void*)w12126, "japanplaces.js:35 function"},
{(const void*)w12210, "japanlittles.js:29 ring2"},
{(const void*)w12230, "japanlittles.js:59 function"},
{(const void*)w12329, "japancars.js:5 P29"},
{(const void*)w12349, "japanview.js:37 draw"},
{(const void*)w12363, "japan.js:8 ribs2"},
{(const void*)w12396, "japan.js:91 function"},
{(const void*)w12499, "rails.js:68 metro"},
{(const void*)w12554, "sites.js:44 chair"},
{(const void*)w12586, "sites.js:101 up"},
{(const void*)w12600, "mend.js:4 B9"},
{(const void*)w12625, "backs.js:15 backsOf"},
{(const void*)w12633, "close.js:16 flower"},
{(const void*)f12652, "close.js:24 h4"},
{(const void*)w12821, "moon.js:143 function"},
{(const void*)w12828, "moon.js:145 function"},
{(const void*)w12876, "moon.js:158 isle"},
{(const void*)w12885, "moon.js:170 km"},
{(const void*)w12931, "moon.js:230 function"},
{(const void*)w12996, "lineup.js:8 word2"},
{(const void*)w13008, "loose.js:5 bi"},
{(const void*)w13018, "loose.js:42 puff"},
{(const void*)w13042, "skyline.js:5 asia"},
{(const void*)w13067, "scene.js:27 free"},
{(const void*)w13084, "scene.js:51 f0"},
{(const void*)w13087, "scene.js:56 f3"},
{(const void*)w13334, "sky.js:44 herd"},
{(const void*)w13369, "pen.js:30 function"},
{(const void*)w13382, "solid.js:4 function"},
{(const void*)w13448, "traffic.js:130 back"},
{(const void*)w13512, "traffic.js:258 lid"},
{(const void*)w13515, "traffic.js:260 nose"},
{(const void*)w13587, "traffic.js:370 first"},
{(const void*)w13655, "traffic.js:493 function"},
{(const void*)w13731, "traffic.js:630 beacon2"},
{(const void*)w13776, "traffic.js:673 function"},
{(const void*)w13806, "eight.js:158 draw"},
{(const void*)w13936, "young.js:475 function"},
{(const void*)w14050, "icons.js:9 shell3"},
{(const void*)w14092, "icons.js:381 rear"},
{(const void*)w14146, "cars3.js:181 front"},
{(const void*)w14179, "cars2.js:16 rear"},
{(const void*)w14207, "cars2.js:289 front"},
{(const void*)w14317, "ends.js:4 hex7"},
{(const void*)w14327, "out.js:6 function"},
{(const void*)w14424, "mirror.js:24 end"},
{(const void*)w14517, "folk.js:27 draw"},
{(const void*)w14592, "view.js:13 function"},
{(const void*)w14628, "view.js:74 function"},
{(const void*)w14676, "clocks.js:32 bar"},
{(const void*)w14727, "clocks.js:220 constructor"},
{(const void*)w14794, "room.js:36 edge"},
{(const void*)w14848, "eight.js:8 function"},
{(const void*)w14910, "cab.js:6 function"},
{(const void*)w15018, "scene.js:150 sweep"},
{(const void*)w15096, "scene.js:423 rest"},
{(const void*)f15115, "scene.js:546 spin"},
{(const void*)w15227, "ride.js:48 roof"},
{(const void*)w15303, "profile.js:12 now"},
{(const void*)w15355, "garage.js:66 function"},
{(const void*)w15402, "crowd.js:131 alarmed"},
{(const void*)w15554, "surroundlife.js:76 function"},
{(const void*)w15725, "surround.js:46 function"},
{(const void*)w15735, "surround.js:56 function"},
{(const void*)w15903, "surround.js:241 function"},
{(const void*)w16009, "station.js:155 function"},
{(const void*)w16026, "station.js:199 hall"},
{(const void*)w16119, "announcer.js:70 function"},
{(const void*)w16136, "announcer.js:91 way"},
{(const void*)w16262, "venue.js:90 function"},
{(const void*)f16265, "venue.js:92 sc"},
{(const void*)f16268, "venue.js:92 hz"},
{(const void*)w16433, "hello.js:20 go4"},
{(const void*)w16447, "pad.js:28 layout"},
{(const void*)w16499, "career.js:15 round52"},
{(const void*)w16515, "career.js:78 foreign"},
{(const void*)w16737, "career.js:524 function"},
{(const void*)w16840, "career.js:768 nth"},
{(const void*)f16843, "career.js:773 f3"},
{(const void*)w17005, "careerrun.js:18 function"},
{(const void*)w17055, "careerrun.js:110 blip"},
{(const void*)w17076, "shoprudy.js:61 function"},
{(const void*)w17101, "shoprudy.js:71 function"},
{(const void*)w17103, "shoprudy.js:71 function"},
{(const void*)w17166, "shopmarta.js:45 function"},
{(const void*)w17217, "shopollie.js:1 still"},
{(const void*)w17233, "shopunder.js:23 function"},
{(const void*)w17273, "shopollie.js:85 function"},
{(const void*)w17277, "shopollie.js:87 css9"},
{(const void*)w17316, "shopollie.js:119 weeks"},
{(const void*)w17332, "shopollie.js:150 hauled"},
{(const void*)w17519, "shophome.js:88 function"},
{(const void*)w17529, "shophome.js:92 function"},
{(const void*)w17548, "shophome.js:102 weeks2"},
{(const void*)w17576, "shophome.js:135 function"},
{(const void*)w17619, "shopshed.js:34 cheese"},
{(const void*)w17808, "shoplife.js:26 function"},
{(const void*)w18022, "shop.js:57 function"},
{(const void*)w18164, "shopdeal.js:55 function"},
{(const void*)w18206, "shopbig.js:57 function"},
{(const void*)w18240, "shopfilm.js:44 done"},
{(const void*)f18329, "firstplaces.js:135 wheel5"},
{(const void*)w18445, "firstevening.js:177 function"},
{(const void*)w18470, "tin.js:16 function"},
{(const void*)w18517, "tin.js:103 function"},
{(const void*)f18546, "lastweek.js:51 at14"},
{(const void*)w18678, "weekcard.js:120 function"},
{(const void*)w18858, "careerview.js:126 draw"},
{(const void*)f18932, "careerview.js:199 w"},
{(const void*)w18971, "careerview.js:243 function"},
{(const void*)w19015, "main.js:105 paced"},
{(const void*)w19021, "main.js:120 function"},
{(const void*)w19036, "main.js:207 press2"},
{(const void*)w19053, "main.js:224 function"},
{(const void*)w19068, "main.js:239 off2"},
{(const void*)w19176, "main.js:323 function"},
{(const void*)w19242, "main.js:384 function"},
{(const void*)w19275, "main.js:420 controls"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
