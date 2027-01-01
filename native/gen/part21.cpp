#include "game.hpp"
// q2 9107
Value f10(double i_8630, double k_8631, Value s2_8614) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8614) * 17.0) + i_8630)), Value(k_8631)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// at19 11384
Value f92(double u_9301, double v_9302, Value a2_9284, Value b_9285, Value d_9287, Value c2_9286) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9284, 0.0), element(b_9285, 0.0), Value(u_9301)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9287, 0.0), element(c2_9286, 0.0), Value(u_9301)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9302)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9284, 1.0), element(b_9285, 1.0), Value(u_9301)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9287, 1.0), element(c2_9286, 1.0), Value(u_9301)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9302)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// function 11391
Value w94(const Call& c) { (void)c;     Value p_9312 = c[0]; 
return element(p_9312, 1.0);
}
// stripes2 14877
Value f136(Value P15_9529) { Globals& G = *now_; 
Value b_9530 = ({ const Value t1799[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_445, undefined, t1799, uint32_t(5)); });
(void)({ const Value t1800 = P15_9529; ({ const Value t1801[] = {b_9530, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t1800, NM(116), SITE(821), t1801, uint32_t(2)); }); });
(void)({ const Value t1802[] = {P15_9529, b_9530, Value(function(w137, "", 0, {P15_9529}, 2))}; call(G.inside3_452, undefined, t1802, uint32_t(3)); });
(void)({ const Value t1803 = P15_9529; ({ const Value t1804[] = {b_9530, Value(0.5), TX(70), Value(0.6)}; invoke(t1803, NM(117), SITE(822), t1804, uint32_t(4)); }); });
return undefined;
}
// pose 19698
Value f185(Value s2_9982) { Globals& G = *now_; 
Value B14_9983 = G.BODY_624; double L5_9984 = ({ Value t2676 = get(s2_9982, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_9985 = listed({element(get(s2_9982, NM(246), SITE(1200)), 0.0), element(get(s2_9982, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_9986 = listed({Value(std::sin(L5_9984)), Value(std::cos(L5_9984)), Value(0.0)}); Value C7_9987 = ({ const Value t2677[] = {H7_9985, up6_9986, get(B14_9983, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_9988 = ({ Value t2679 = ({ const Value t2678 = get(s2_9982, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_9982, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_9989 = ({ const Value t2680[] = {C7_9987, listed({Value(std::sin(nk2_9988)), Value(std::cos(nk2_9988)), Value(0.0)}), get(B14_9983, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_9990 = ({ const Value t2681 = get(s2_9982, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_9991 = ({ const Value t2682 = get(s2_9982, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_9992 = ({ Value t2684 = ({ const Value t2683 = get(s2_9982, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_9993 = listed({Value(std::cos(f3_9992)), Value(std::sin(f3_9992)), Value(0.0)}); Value fu_9994 = listed({Value((-std::sin(f3_9992))), Value(std::cos(f3_9992)), Value(0.0)});
Value arms_9995 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_9987, s2_9982, B14_9983, out10_9990}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_9996 = ((!truthy(get(s2_9982, NM(252), SITE(1211))) && !truthy(get(s2_9982, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_9982, al_9993, B14_9983, fu_9994, H7_9985, kn_9991}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_9985, up6_9986, C7_9987, head6_9989, Value(({ Value t2690 = ({ const Value t2689 = get(s2_9982, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_9982, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_9995, legs_9996, s2_9982});
}
// function 23923
Value w294(const Call& c) { (void)c;     Value p_10728 = c[0]; 
return element(p_10728, 1.0);
}
// crown3 24093
Value f309(Value q2_10838, Value lit8_10780, Value ctx_10745, double W9_10770, Value lv_10758, double fin2_10760, double u_10771, Value base11_10773, Value P15_10762, Value topL_10776, Value footL_10777, Value lum2_10766, Value fill_10765, Value d_10752) { 
for (Walk t4356(lit8_10780); t4356.next();) { Value l_10839 = t4356.now();
(void)({ double t4358 = (((W9_10770 * 0.5) + (equal(lv_10758, Value(2.0)) ? (1.1 + (0.3 * fin2_10760)) : 0.8)) / u_10771); Value t4359 = element(l_10839, 0.0); Value t4360 = element(l_10839, 1.0); Value t4361 = f307(l_10839, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_10745, topL_10776, footL_10777, lum2_10766, fill_10765, d_10752); f153(ctx_10745, q2_10838, t4358, t4359, t4360, t4361, ({ double t4357 = (num(base11_10773) * num(element(l_10839, 2.0))); (t4357 * (truthy(get(P15_10762, NM(415), SITE(2425))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// disc2 24785
Value f343(Value m3_11031, bool fine2_11036, Value base11_10773, Value ctx_10745, Value line10_11035, Value lv_10758, Value tone3_10763, double fin2_10760, Value blur3_11029, double turn8_11030, double u_10771) { Globals& G = *now_; 
if ((!truthy(get(m3_11031, NM(349), SITE(3145))) || !fine2_11036)) {
return undefined;
}
const Value t5286 = listOf(get(m3_11031, NM(349), SITE(3146))); Value A3_11046 = element(t5286, 0.0); Value B14_11047 = element(t5286, 1.0); Value H7_11048 = element(t5286, 3.0);
(void)f339(Value(function(w344, "", 0, {A3_11046, B14_11047, base11_10773, ctx_10745, line10_11035, tone3_10763, Value(u_10771)}, 2)), ctx_10745, turn8_11030);
if (equal(lv_10758, Value(2.0))) {
{
(void)({ const Value t5288 = ({ const Value t5287[] = {TX(395)}; call(tone3_10763, undefined, t5287, uint32_t(1)); }); set(ctx_10745, NM(27), t5288, SITE(3147)); t5288; });
(void)({ const double t5290 = ({ double t5289 = (num(base11_10773) * fin2_10760); (t5289 * (1.0 - num(blur3_11029))); }); set(ctx_10745, NM(30), Value(t5290), SITE(3148)); t5290; });
(void)({ const Value t5291 = ctx_10745; invoke(t5291, NM(119), SITE(3149), nullptr, uint32_t(0)); });
{ double k2_11050 = 0.0;
for (; ({ double t5293 = k2_11050; (t5293 < (num(H7_11048) * 3.0)); }); (k2_11050 = (k2_11050 + 1.0))) {
{
double t_11051 = ({ double t5295 = ({ double t5294 = k2_11050; (t5294 * G.TAU6_678); }); (t5295 / (num(H7_11048) * 3.0)); }); Value q2_11052 = add(B14_11047, Value(({ double t5297 = (num(A3_11046) - num(B14_11047)); (t5297 * num(({ Value t5296 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t5296, Jmod(k2_11050, 3.0)); }))); }))); double x2_11053 = (num(q2_11052) * std::cos(t_11051)); double y2_11054 = (num(q2_11052) * std::sin(t_11051));
(void)({ const Value t5298 = ctx_10745; ({ const Value t5299[] = {Value((x2_11053 + 0.42)), Value(y2_11054)}; invoke(t5298, NM(326), SITE(3150), t5299, uint32_t(2)); }); });
(void)({ const Value t5300 = ctx_10745; ({ const Value t5301[] = {Value(x2_11053), Value(y2_11054), Value(0.42), Value(0.0), Value(G.TAU6_678)}; invoke(t5300, NM(275), SITE(3151), t5301, uint32_t(5)); }); });
}
} }
(void)({ const Value t5302 = ctx_10745; invoke(t5302, NM(204), SITE(3152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5303 = base11_10773; set(ctx_10745, NM(30), t5303, SITE(3153)); t5303; });
Value Z7_11049 = element(get(m3_11031, NM(349), SITE(3154)), 4.0);
if (truthy(Z7_11049)) {
{
(void)({ const double t5304 = 1.05; set(ctx_10745, NM(290), Value(t5304), SITE(3155)); t5304; });
(void)({ const Value t5306 = ({ const Value t5305[] = {(truthy(element(get(m3_11031, NM(349), SITE(3156)), 5.0)) ? TX(422) : TX(423))}; call(tone3_10763, undefined, t5305, uint32_t(1)); }); set(ctx_10745, NM(289), t5306, SITE(3157)); t5306; });
(void)({ const Value t5307 = ctx_10745; invoke(t5307, NM(119), SITE(3158), nullptr, uint32_t(0)); });
(void)({ const Value t5308 = ctx_10745; ({ const Value t5309[] = {Value(0.0), Value(0.0), add(get(m3_11031, NM(350), SITE(3159)), Value(1.6)), Value(0.0), Value(G.TAU6_678)}; invoke(t5308, NM(275), SITE(3160), t5309, uint32_t(5)); }); });
{ double k2_11055 = 0.0;
for (; less(Value(k2_11055), Z7_11049, 0); (k2_11055 = (k2_11055 + 1.0))) {
for (Walk t5311(listed({Value((-1.0)), Value(1.0)})); t5311.next();) { Value g_11056 = t5311.now();
{
double t_11057 = (({ double t5312 = k2_11055; (t5312 * G.TAU6_678); }) / num(Z7_11049)); double a3_11058 = (t_11057 + (((num(g_11056) * 0.34) * 7.0) / num(Z7_11049)));
(void)({ const Value t5313 = ctx_10745; ({ const Value t5314[] = {Value((num(add(get(m3_11031, NM(350), SITE(3161)), Value(1.6))) * std::cos(t_11057))), Value((num(add(get(m3_11031, NM(350), SITE(3162)), Value(1.6))) * std::sin(t_11057)))}; invoke(t5313, NM(326), SITE(3163), t5314, uint32_t(2)); }); });
(void)({ const Value t5315 = ctx_10745; ({ const Value t5316[] = {Value((num(add(B14_11047, Value(0.5))) * std::cos(a3_11058))), Value((num(add(B14_11047, Value(0.5))) * std::sin(a3_11058)))}; invoke(t5315, NM(276), SITE(3164), t5316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t5317 = ctx_10745; invoke(t5317, NM(291), SITE(3165), nullptr, uint32_t(0)); });
if (equal(lv_10758, Value(2.0))) {
{
(void)({ const Value t5319 = ({ const Value t5318[] = {TX(424)}; call(tone3_10763, undefined, t5318, uint32_t(1)); }); set(ctx_10745, NM(27), t5319, SITE(3166)); t5319; });
(void)({ const Value t5320 = ctx_10745; invoke(t5320, NM(119), SITE(3167), nullptr, uint32_t(0)); });
{ double k2_11059 = 0.0;
for (; ({ double t5322 = k2_11059; (t5322 < (num(Z7_11049) * 2.0)); }); (k2_11059 = (k2_11059 + 1.0))) {
{
double t_11060 = ({ double t5324 = (({ double t5323 = double(i32(k2_11059) >> (u32(1.0) & 31)); (t5323 * G.TAU6_678); }) / num(Z7_11049)); (t5324 + ((((truthy(Jmod(k2_11059, 2.0)) ? 1.0 : (-1.0)) * 0.34) * 7.0) / num(Z7_11049))); }); double x2_11061 = (num(add(B14_11047, Value(0.4))) * std::cos(t_11060)); double y2_11062 = (num(add(B14_11047, Value(0.4))) * std::sin(t_11060));
(void)({ const Value t5325 = ctx_10745; ({ const Value t5326[] = {Value((x2_11061 + 0.75)), Value(y2_11062)}; invoke(t5325, NM(326), SITE(3168), t5326, uint32_t(2)); }); });
(void)({ const Value t5327 = ctx_10745; ({ const Value t5328[] = {Value(x2_11061), Value(y2_11062), Value(0.75), Value(0.0), Value(G.TAU6_678)}; invoke(t5327, NM(275), SITE(3169), t5328, uint32_t(5)); }); });
}
} }
(void)({ const Value t5329 = ctx_10745; invoke(t5329, NM(204), SITE(3170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
(void)({ const Value t5331 = ({ const Value t5330[] = {TX(425)}; call(tone3_10763, undefined, t5330, uint32_t(1)); }); set(ctx_10745, NM(289), t5331, SITE(3171)); t5331; });
(void)({ const double t5332 = 1.3; set(ctx_10745, NM(290), Value(t5332), SITE(3172)); t5332; });
(void)({ const Value t5333 = ctx_10745; invoke(t5333, NM(119), SITE(3173), nullptr, uint32_t(0)); });
{ double k2_11063 = 0.0;
for (; (k2_11063 < 6.0); (k2_11063 = (k2_11063 + 1.0))) {
{
double t_11064 = (({ double t5335 = k2_11063; (t5335 * G.TAU6_678); }) / 6.0);
(void)({ const Value t5336 = ctx_10745; ({ const Value t5337[] = {Value(((num(get(m3_11031, NM(350), SITE(3174))) * 0.7) * std::cos((t_11064 - 0.3)))), Value(((num(get(m3_11031, NM(350), SITE(3175))) * 0.7) * std::sin((t_11064 - 0.3))))}; invoke(t5336, NM(326), SITE(3176), t5337, uint32_t(2)); }); });
(void)({ const Value t5338 = ctx_10745; ({ const Value t5339[] = {Value((num(add(B14_11047, Value(0.5))) * std::cos(t_11064))), Value((num(add(B14_11047, Value(0.5))) * std::sin(t_11064)))}; invoke(t5338, NM(276), SITE(3177), t5339, uint32_t(2)); }); });
}
} }
(void)({ const Value t5340 = ctx_10745; invoke(t5340, NM(291), SITE(3178), nullptr, uint32_t(0)); });
return undefined;
}
// turn8 39268
double f441(Value o_11712, Value a2_11713, Value b_11714) { 
return ({ double t6479 = ({ double t6475 = ({ Value t6473 = element(a2_11713, 0.0); (num(t6473) - num(element(o_11712, 0.0))); }); (t6475 * ({ Value t6474 = element(b_11714, 1.0); (num(t6474) - num(element(o_11712, 1.0))); })); }); (t6479 - ({ double t6478 = ({ Value t6476 = element(a2_11713, 1.0); (num(t6476) - num(element(o_11712, 1.0))); }); (t6478 * ({ Value t6477 = element(b_11714, 0.0); (num(t6477) - num(element(o_11712, 0.0))); })); })); });
}
// lineTo 39489
Value w461(const Call& c) { (void)c; Value self = c.self;  const Value own9_11770 = c.fn->held_()[0]; Box* cur_11773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11827 = c[0]; Value y_11828 = c[1]; 
(void)f454(self, x_11827, y_11828, undefined, cur_11773, subs_11772, M7_11771);
(void)({ const Value t6618 = get(own9_11770, NM(276), SITE(4146)); ({ const Value t6619[] = {self, x_11827, y_11828}; invoke(t6618, NM(516), SITE(4147), t6619, uint32_t(3)); }); });
return undefined;
}
// function 39777
Value w502(const Call& c) { (void)c;   const Value c2_11908 = c.fn->held_()[0]; const Value r4_12057 = c.fn->held_()[1]; const Value css12_11909 = c.fn->held_()[2]; const Value q2_12058 = c.fn->held_()[3];  Value g_12067 = c[0]; Value e_12068 = c[1]; 
(void)({ const Value t6935 = c2_11908; invoke(t6935, NM(119), SITE(4309), nullptr, uint32_t(0)); });
{ double k_12069 = 0.0;
for (; ({ double t6937 = k_12069; less(Value(t6937), lengthOf(g_12067, SITE(4310)), 0); }); (void)(k_12069 = (k_12069 + 2.0))) {
(void)({ const Value t6938 = c2_11908; ({ const Value t6939[] = {element(g_12067, k_12069), element(g_12067, (k_12069 + 1.0)), r4_12057, r4_12057}; invoke(t6938, NM(120), SITE(4311), t6939, uint32_t(4)); }); });
} }
(void)({ const Value t6941 = ({ const Value t6940[] = {q2_12058, Value((num(e_12068) / 20.0))}; call(css12_11909, undefined, t6940, uint32_t(2)); }); set(c2_11908, NM(27), t6941, SITE(4312)); t6941; });
(void)({ const Value t6942 = c2_11908; invoke(t6942, NM(204), SITE(4313), nullptr, uint32_t(0)); });
return undefined;
}
// r4 42679
Value f584(double n3_12859, Value o_12828) { Globals& G = *now_; 
return ({ const Value t8641[] = {get(o_12828, NM(492), SITE(5388)), Value(n3_12859)}; call(G.hash_268, undefined, t8641, uint32_t(2)); });
}
// done2 42800
Value f593(Value f3_12911, Value c2_12890, Value wall6_12897, Value fl_12896, Value css12_12891) { 
(void)({ const Value t8774 = c2_12890; invoke(t8774, NM(277), SITE(5473), nullptr, uint32_t(0)); });
(void)({ const Value t8775 = f3_12911; set(c2_12890, NM(27), t8775, SITE(5474)); t8775; });
(void)({ const Value t8776 = c2_12890; invoke(t8776, NM(204), SITE(5475), nullptr, uint32_t(0)); });
if ((equal(f3_12911, wall6_12897) && less(fl_12896, Value(0.01), 1))) {
{
(void)({ const Value t8778 = ({ const Value t8777[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12896)))}; call(css12_12891, undefined, t8777, uint32_t(2)); }); set(c2_12890, NM(27), t8778, SITE(5476)); t8778; });
(void)({ const Value t8779 = c2_12890; invoke(t8779, NM(204), SITE(5477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8780 = c2_12890; invoke(t8780, NM(291), SITE(5478), nullptr, uint32_t(0)); });
return undefined;
}
// up6 48621
Value f671(Value x2_13598, Value Ha_13530, Box* peak3_13537, Box* top3_13538, Value run9_13595) { Globals& G = *now_; 
return add(Ha_13530, Value(({ double t10423 = (num(peak3_13537->v) - num(Ha_13530)); (t10423 * num(({ const Value t10420[] = {Value(({ Value t10422 = ({ double t10421 = (num(x2_13598) - num(top3_13538->v)); add(Value(t10421), element(run9_13595, 0.0)); }); (num(t10422) / num(element(run9_13595, 0.0))); }))}; call(G.clamp4_264, undefined, t10420, uint32_t(1)); }))); })));
}
// function 48559
Value w749(const Call& c) { (void)c;     Value a2_13904 = c[0]; Value b_13905 = c[1]; 
return add(a2_13904, b_13905);
}
// function 48589
Value w765(const Call& c) { (void)c;   Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13944 = c[0]; 
return f740(c2_13944, TX(622), REG_13459);
}
// function 49995
Value w853(const Call& c) { (void)c;     Value e_14460 = c[0]; 
return get(e_14460, NM(227), SITE(7404));
}
// one11 55952
Value f923(double q3_15129, double on14_15130, Value z0_15122, Value z1_15123, Value a2_15120, Value b_15121, Value tint4_15125, double dz_15124) { Globals& G = *now_; 
Value Zn_15131 = (equal(z0_15122, null) ? Value((0.4 * num(add(z1_15123, Value(q3_15129))))) : add(z0_15122, Value(q3_15129))); double n3_15132 = (1.0 / num(Zn_15131)); double f3_15133 = (1.0 / num(add(z1_15123, Value(q3_15129)))); double h4_15134 = (equal(z0_15122, null) ? 64.0 : G.NY2_1786); Value cv_15135 = ({ const Value t13131[] = {add(TX(199), ({ Arr* t13132 = array(6); t13132->push(a2_15120); t13132->push(b_15121); t13132->push(({ const Value t13133 = z0_15122; !t13133.none() ? t13133 : Value((-99.0)); })); t13132->push(z1_15123); t13132->push(Value(q3_15129)); spread(t13132, tint4_15125); const Value t13132r = call(G.key__1798, undefined, t13132->a, uint32_t(t13132->n)); keep(t13132); t13132r; })), Value(G.NX2_1785), Value(h4_15134), Value(function(w924, "", 2, {Value(f3_15133), Value(n3_15132), Value(h4_15134), Value(q3_15129), b_15121, z1_15123, a2_15120, z0_15122, Zn_15131}, 2))}; call(G.bake_1795, undefined, t13131, uint32_t(4)); });
double un2_15136 = (1.0 / num((equal(z0_15122, null) ? Zn_15131 : add(z0_15122, Value(dz_15124)))));
return ({ const Value t13134 = cv_15135; !truthy(t13134) ? t13134 : made(SHAPE(158), {cv_15135, Value(on14_15130), Value((G.APART3_1782 * un2_15136)), Value(un2_15136), Value((1.0 / num(add(z1_15123, Value(dz_15124)))))}); });
}
// trace_ 58358
Value f1079(Value l_15680, Box* c2_15442) { 
(void)({ const Value t15121 = c2_15442->v; ({ const Value t15122[] = {element(element(l_15680, 0.0), 0.0), element(element(l_15680, 0.0), 1.0)}; invoke(t15121, NM(326), SITE(9624), t15122, uint32_t(2)); }); });
{ double i_15681 = 1.0;
for (; ({ double t15124 = i_15681; less(Value(t15124), lengthOf(l_15680, SITE(9625)), 2); }); (i_15681 = (i_15681 + 1.0))) {
{
Value a2_15682 = element(l_15680, ({ double t15125 = i_15681; Jmod(t15125, num(lengthOf(l_15680, SITE(9626)))); })); Value b_15683 = element(l_15680, ({ double t15126 = (i_15681 + 1.0); Jmod(t15126, num(lengthOf(l_15680, SITE(9627)))); }));
if ((i_15681 < 7.0)) {
(void)({ const Value t15127 = c2_15442->v; ({ const Value t15128[] = {element(a2_15682, 0.0), element(a2_15682, 1.0), Value((num(({ Value t15129 = element(a2_15682, 0.0); add(t15129, element(b_15683, 0.0)); })) / 2.0)), Value((num(({ Value t15130 = element(a2_15682, 1.0); add(t15130, element(b_15683, 1.0)); })) / 2.0))}; invoke(t15127, NM(327), SITE(9628), t15128, uint32_t(4)); }); });
} else {
(void)({ const Value t15131 = c2_15442->v; ({ const Value t15132[] = {element(a2_15682, 0.0), element(a2_15682, 1.0)}; invoke(t15131, NM(276), SITE(9629), t15132, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15133 = c2_15442->v; invoke(t15133, NM(277), SITE(9630), nullptr, uint32_t(0)); });
return undefined;
}
// shopCard 62780
Value f1262(Value K2_17028, Value i_17029, double shop2_17030, Value level2_17031, Value hush2_17032) { Globals& G = *now_; 
const Value t19331 = K2_17028; needObject(t19331); Value css12_17033 = get(t19331, NM(555), SITE(12243)); Value mixc18_17034 = get(t19331, NM(556), SITE(12244)); Value L5_17035 = get(t19331, NM(207), SITE(12245)); Value line10_17036 = get(t19331, NM(49), SITE(12246)); Value c2_17037 = get(t19331, NM(186), SITE(12247)); Value world_17038 = get(t19331, NM(500), SITE(12248)); Value ink2_17039 = ({ const Value t19332[] = {({ const Value t19333[] = {line10_17036, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17034, undefined, t19333, uint32_t(3)); }), Value(0.9)}; call(css12_17033, undefined, t19332, uint32_t(2)); }); Value box11_17040 = f1249(K2_17028, i_17029, ink2_17039, level2_17031); Value look7_17041 = ({ const Value t19334 = get(get(world_17038, NM(104), SITE(12249)), NM(779), SITE(12250)); truthy(t19334) ? t19334 : Value(object()); }); Value own9_17042 = ({ const Value t19339 = ({ const Value t19338 = ({ Value t19336 = G.LOOK4_2107; element(t19336, ({ const Value t19335[] = {get(get(world_17038, NM(104), SITE(12251)), NM(80), SITE(12252)), i_17029}; call(G.kindOf2_1303, undefined, t19335, uint32_t(2)); })); }); truthy(t19338) ? t19338 : ({ Value t19337 = G.LOOK4_2107; element(t19337, get(i_17029, NM(256), SITE(12253))); }); }); truthy(t19339) ? t19339 : get(G.LOOK4_2107, NM(779), SITE(12254)); }); Value T6_17043 = ({ const Value t19340[] = {K2_17028, i_17029, look7_17041, ink2_17039}; call(G.tint_2092, undefined, t19340, uint32_t(4)); });
(void)({ const Value t19341 = Value(function(w1263, "", 1, {world_17038, i_17029, K2_17028, T6_17043, box11_17040, hush2_17032}, 2)); set(T6_17043, NM(673), t19341, SITE(12255)); t19341; });
(void)({ const bool t19342 = !equal(level2_17031, ({ 0.0; undefined; })); set(T6_17043, NM(682), Value(t19342), SITE(12256)); t19342; });
(void)({ const Value t19343 = c2_17037; invoke(t19343, NM(35), SITE(12257), nullptr, uint32_t(0)); });
if (truthy(shop2_17030)) {
(void)({ const Value t19348 = ({ const Value t19347 = ({ const Value t19346 = ({ Value t19345 = G.KINDS5_2084; element(t19345, ({ const Value t19344[] = {get(get(world_17038, NM(104), SITE(12258)), NM(80), SITE(12259)), i_17029}; call(G.kindOf2_1303, undefined, t19344, uint32_t(2)); })); }); truthy(t19346) ? t19346 : get(look7_17041, NM(636), SITE(12260)); }); truthy(t19347) ? t19347 : get(own9_17042, NM(636), SITE(12261)); }); ({ const Value t19349[] = {K2_17028, i_17029, ({ const Value t19350[] = {get(G.AT2_2089, NM(636), SITE(12262))}; call(box11_17040, undefined, t19350, uint32_t(1)); }), T6_17043}; call(t19348, undefined, t19349, uint32_t(4)); }); });
} else {
(void)({ const Value t19352 = ({ const Value t19351 = get(look7_17041, NM(743), SITE(12263)); truthy(t19351) ? t19351 : G.price_7498; }); ({ const Value t19353[] = {K2_17028, i_17029, ({ const Value t19354[] = {Value(26.3)}; call(box11_17040, undefined, t19354, uint32_t(1)); }), T6_17043, Value((-58.0))}; call(t19352, undefined, t19353, uint32_t(5)); }); });
}
(void)({ const Value t19355 = c2_17037; invoke(t19355, NM(40), SITE(12264), nullptr, uint32_t(0)); });
return undefined;
}
// trace5 63463
Value f1286(Value z_17177, Value back6_17178, double n3_17160, Value XS_17159, Value c2_17147, Value PX_17152, Value PY_17153, Value world_17148) { 
{ double q2_17179 = 0.0;
for (; (q2_17179 <= n3_17160); (q2_17179 = (q2_17179 + 1.0))) {
{
Value X_17180 = element(XS_17159, (truthy(back6_17178) ? (n3_17160 - q2_17179) : q2_17179));
(void)({ const Value t19722 = c2_17147; ({ Arr* t19723 = array(1); spread(t19723, f1285(X_17180, ({ const Value t19724[] = {X_17180}; call(z_17177, undefined, t19724, uint32_t(1)); }), PX_17152, PY_17153, world_17148)); const Value t19723r = invoke(t19722, NM(276), SITE(12543), t19723->a, uint32_t(t19723->n)); keep(t19723); t19723r; }); });
}
} }
return undefined;
}
// function 63739
Value w1331(const Call& c) { (void)c;     Value v_17381 = c[0]; 
return Value((num(v_17381) * 0.7));
}
// function 64193
static Sleeper g1364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17493 = c[0]; 
Value l_17494 = ({ const Value t20807[] = {S44_17493, listed({TX(1399), TX(1165), TX(1119), TX(1168)}), Value(3.0)}; call(G.group2_2145, undefined, t20807, uint32_t(3)); }); Value b_17495 = ({ const Value t20808 = S44_17493; ({ const Value t20809[] = {TX(1400), get(S44_17493, NM(7), SITE(13116)), Value((num(get(S44_17493, NM(493), SITE(13117))) - 0.1))}; invoke(t20808, NM(411), SITE(13118), t20809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20810 = S44_17493; ({ Arr* t20811 = array(1); spread(t20811, ({ const Value t20812 = l_17494; ({ const Value t20813[] = {Value(function(w1365, "", 2, {S44_17493}, 2))}; invoke(t20812, NM(16), SITE(13119), t20813, uint32_t(1)); }); })); const Value t20811r = invoke(t20810, NM(292), SITE(13120), t20811->a, uint32_t(t20811->n)); keep(t20811); t20811r; }); })});
double at19_17496 = 0.0;
{ double i_17499 = 0.0;
for (; (i_17499 < 9.0); (i_17499 = (i_17499 + 1.0))) {
{
double to2_17500 = Jmod(({ double t20817 = (at19_17496 + 1.0); (t20817 + (truthy(({ const Value t20815 = S44_17493; ({ const Value t20816[] = {Value(0.5)}; invoke(t20815, NM(124), SITE(13121), t20816, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_17501 = element(l_17494, at19_17496); Value q2_17502 = element(l_17494, to2_17500);
(void)(co_await Each{({ const Value t20818 = p_17501; ({ const Value t20819[] = {({ Value t20821 = get(b_17495, NM(7), SITE(13122)); add(t20821, Value((({ Value t20820 = get(q2_17502, NM(7), SITE(13123)); less(t20820, get(p_17501, NM(7), SITE(13124)), 1); }) ? (-0.4) : 0.4))); }), get(S44_17493, NM(493), SITE(13125)), made(SHAPE(282), {Value(true)})}; invoke(t20818, NM(1131), SITE(13126), t20819, uint32_t(3)); }); })});
(void)({ const double t20823 = (({ Value t20822 = get(q2_17502, NM(7), SITE(13127)); less(t20822, get(p_17501, NM(7), SITE(13128)), 1); }) ? 1.0 : (-1.0)); set(p_17501, NM(370), Value(t20823), SITE(13129)); t20823; });
(void)({ const Value t20824 = S44_17493; ({ const Value t20825[] = {TX(1400), Value((-20.0)), p_17501}; invoke(t20824, NM(1117), SITE(13130), t20825, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20826 = p_17501; ({ const Value t20827[] = {TX(1212), Value(0.5)}; invoke(t20826, NM(1135), SITE(13131), t20827, uint32_t(2)); }); })});
Value x02_17503 = get(b_17495, NM(7), SITE(13132));
double t_17504 = 0.0;
while ((t_17504 < 1.0)) {
{
(void)(t_17504 = ({ double t20828 = t_17504; (t20828 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t20831 = add(x02_17503, Value(({ double t20830 = (({ Value t20829 = get(q2_17502, NM(7), SITE(13133)); (num(t20829) - (less(get(q2_17502, NM(7), SITE(13134)), x02_17503, 1) ? 0.4 : (-0.4))); }) - num(x02_17503)); (t20830 * Jmin(1.0, t_17504)); }))); set(b_17495, NM(7), t20831, SITE(13135)); t20831; });
(void)({ const double t20836 = Jmax(0.0, ({ double t20835 = ({ double t20834 = (num(({ const Value t20832 = S44_17493; ({ const Value t20833[] = {Value(0.9), Value(1.0)}; invoke(t20832, NM(126), SITE(13136), t20833, uint32_t(2)); }); })) * 2.2); (t20834 * t_17504); }); (t20835 * (1.0 - t_17504)); })); set(b_17495, NM(145), Value(t20836), SITE(13137)); t20836; });
}
}
(void)({ const double t20837 = 0.0; set(b_17495, NM(145), Value(t20837), SITE(13138)); t20837; });
(void)(at19_17496 = to2_17500);
if (truthy(({ const Value t20838 = S44_17493; ({ const Value t20839[] = {Value(0.12)}; invoke(t20838, NM(124), SITE(13139), t20839, uint32_t(1)); }); }))) {
{
(void)({ const Value t20840 = S44_17493; ({ const Value t20841[] = {TX(1236), Value((-18.0)), q2_17502}; invoke(t20840, NM(1117), SITE(13140), t20841, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20842 = q2_17502; ({ const Value t20843[] = {TX(1236), Value(2.0)}; invoke(t20842, NM(1135), SITE(13141), t20843, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t20844 = true; set(b_17495, NM(1139), Value(t20844), SITE(13142)); t20844; });
(void)(co_await Each{({ const Value t20845 = S44_17493; ({ Arr* t20846 = array(1); spread(t20846, ({ const Value t20847 = l_17494; ({ const Value t20848[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t20847, NM(16), SITE(13143), t20848, uint32_t(1)); }); })); const Value t20846r = invoke(t20845, NM(292), SITE(13144), t20846->a, uint32_t(t20846->n)); keep(t20846); t20846r; }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64239
Value w1373(const Call& c) { (void)c;     Value a2_17514 = c[0]; 
return ({ const Value t20903 = get(a2_17514, NM(1147), SITE(13183)); truthy(t20903) ? t20903 : get(a2_17514, NM(1139), SITE(13184)); });
}
// function 64684
Value w1451(const Call& c) { (void)c;   const Value S44_17662 = c.fn->held_()[0];  Value a2_17668 = c[0]; Value i_17669 = c[1]; 
return ({ const Value t21852 = a2_17668; ({ const Value t21853[] = {Value((num(get(S44_17662, NM(7), SITE(13840))) - num(i_17669))), get(S44_17662, NM(493), SITE(13841)), made(SHAPE(271), {Value(0.8)})}; invoke(t21852, NM(1131), SITE(13842), t21853, uint32_t(3)); }); });
}
// function 64745
Value w1468(const Call& c) { (void)c;     Value a2_17700 = c[0]; 
return ({ const Value t21988 = a2_17700; ({ const Value t21989[] = {Value((-1.0))}; invoke(t21988, NM(143), SITE(13930), t21989, uint32_t(1)); }); });
}
// function 65579
static Sleeper g1586(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17968 = c.fn->held_()[0]; const Value S44_17963 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23884 = o_17968; ({ const Value t23885[] = {add(get(S44_17963, NM(7), SITE(15191)), Value(2.0)), get(S44_17963, NM(493), SITE(15192))}; invoke(t23884, NM(1131), SITE(15193), t23885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23886 = o_17968; ({ const Value t23887[] = {TX(1209), Value(2.0)}; invoke(t23886, NM(1135), SITE(15194), t23887, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23888 = o_17968; invoke(t23888, NM(143), SITE(15195), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1586(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1586(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66704
static Sleeper g1715(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18265 = c[0]; 
Value a2_18266 = ({ const Value t26095 = S44_18265; ({ const Value t26096[] = {({ const Value t26097 = S44_18265; ({ const Value t26098[] = {TX(1399), TX(53), TX(1119), TX(1168)}; invoke(t26097, NM(1132), SITE(16687), t26098, uint32_t(4)); }); }), TX(13)}; invoke(t26095, NM(1133), SITE(16688), t26096, uint32_t(2)); }); }); Value b_18267 = (truthy(({ const Value t26103 = S44_18265; ({ const Value t26104[] = {Value(0.5)}; invoke(t26103, NM(124), SITE(16691), t26104, uint32_t(1)); }); })) ? ({ const Value t26099 = S44_18265; ({ const Value t26100[] = {({ const Value t26101 = S44_18265; ({ const Value t26102[] = {TX(1342), TX(1119)}; invoke(t26101, NM(1132), SITE(16689), t26102, uint32_t(2)); }); }), TX(13)}; invoke(t26099, NM(1133), SITE(16690), t26100, uint32_t(2)); }); }) : null);
if (truthy(b_18267)) {
(void)({ const Value t26105 = S44_18265; ({ const Value t26106[] = {({ const Value t26107 = b_18267; ({ const Value t26108[] = {Value((G.SCOPE_2123 - 1.6)), Value(27.0)}; invoke(t26107, NM(1131), SITE(16692), t26108, uint32_t(2)); }); })}; invoke(t26105, NM(453), SITE(16693), t26106, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26109 = a2_18266; ({ const Value t26110[] = {Value((G.SCOPE_2123 - 0.55)), Value(27.35)}; invoke(t26109, NM(1131), SITE(16694), t26110, uint32_t(2)); }); })});
(void)({ const double t26111 = 1.0; set(a2_18266, NM(370), Value(t26111), SITE(16695)); t26111; });
if (less(get(a2_18266, NM(152), SITE(16696)), Value(0.8), 0)) {
(void)({ const double t26112 = 0.0; set(a2_18266, NM(145), Value(t26112), SITE(16697)); t26112; });
}
(void)({ const Value t26113 = S44_18265; ({ const Value t26114[] = {TX(1405), Value((-28.0)), a2_18266}; invoke(t26113, NM(1117), SITE(16698), t26114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26115 = a2_18266; ({ const Value t26116[] = {TX(1129), Value(1.0)}; invoke(t26115, NM(1135), SITE(16699), t26116, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26117 = a2_18266; ({ const Value t26118[] = {TX(1414), ({ const Value t26119 = S44_18265; ({ const Value t26120[] = {Value(9.0), Value(18.0)}; invoke(t26119, NM(126), SITE(16700), t26120, uint32_t(2)); }); })}; invoke(t26117, NM(1135), SITE(16701), t26118, uint32_t(2)); }); })});
if (truthy(b_18267)) {
{
(void)({ const double t26121 = 1.0; set(b_18267, NM(370), Value(t26121), SITE(16702)); t26121; });
(void)(co_await Each{({ const Value t26122 = S44_18265; ({ const Value t26123[] = {({ const Value t26124 = a2_18266; ({ const Value t26125[] = {TX(925), Value(2.4)}; invoke(t26124, NM(1135), SITE(16703), t26125, uint32_t(2)); }); }), ({ const Value t26126 = b_18267; ({ const Value t26127[] = {TX(1413), Value(1.6)}; invoke(t26126, NM(1135), SITE(16704), t26127, uint32_t(2)); }); })}; invoke(t26122, NM(292), SITE(16705), t26123, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26128 = S44_18265; ({ Arr* t26129 = array(2); t26129->push(({ const Value t26130 = a2_18266; ({ const Value t26131[] = {Value((-1.0))}; invoke(t26130, NM(143), SITE(16706), t26131, uint32_t(1)); }); })); spread(t26129, (truthy(b_18267) ? listed({({ const Value t26132 = b_18267; ({ const Value t26133[] = {Value((-1.0))}; invoke(t26132, NM(143), SITE(16707), t26133, uint32_t(1)); }); })}) : Value(array()))); const Value t26129r = invoke(t26128, NM(292), SITE(16708), t26129->a, uint32_t(t26129->n)); keep(t26129); t26129r; }); })});
co_return undefined;
}
Value w1715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66869
Value w1739(const Call& c) { (void)c;   const Value b_18316 = c.fn->held_()[0];  Value a2_18326 = c[0]; Value i_18327 = c[1]; 
(void)({ Value t26494 = element(b_18316, i_18327); ({ const Value t26493 = ({ Value t26492 = get(a2_18326, NM(7), SITE(16939)); add(t26492, Value((num(get(a2_18326, NM(370), SITE(16940))) * 0.5))); }); set(t26494, NM(7), t26493, SITE(16941)); t26493; }); });
(void)({ Value t26496 = element(b_18316, i_18327); ({ const Value t26495 = get(a2_18326, NM(370), SITE(16942)); set(t26496, NM(370), t26495, SITE(16943)); t26495; }); });
return undefined;
}
// function 66878
Value w1741(const Call& c) { (void)c;     Value q2_18329 = c[0]; 
return Value(({ const bool t26499 = true; set(q2_18329, NM(1139), Value(t26499), SITE(16945)); t26499; }));
}
// function 67432
static Sleeper g1796(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18515 = c[0]; 
Value a2_18516 = ({ const Value t27738 = S44_18515; ({ const Value t27739[] = {({ const Value t27740 = S44_18515; ({ const Value t27741[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t27740, NM(1132), SITE(17739), t27741, uint32_t(4)); }); }), ({ const Value t27742 = S44_18515; ({ const Value t27743[] = {TX(13), TX(9)}; invoke(t27742, NM(1132), SITE(17740), t27743, uint32_t(2)); }); })}; invoke(t27738, NM(1133), SITE(17741), t27739, uint32_t(2)); }); });
(void)({ const Value t27744 = ({ 0.0; undefined; }); set(a2_18516, NM(84), t27744, SITE(17742)); t27744; });
(void)(co_await Each{({ const Value t27745 = a2_18516; ({ const Value t27746[] = {get(S44_18515, NM(7), SITE(17743)), get(S44_18515, NM(493), SITE(17744)), G.slow2_2157}; invoke(t27745, NM(1131), SITE(17745), t27746, uint32_t(3)); }); })});
Value b_18517 = ({ const Value t27747 = S44_18515; ({ const Value t27748[] = {TX(1394), get(S44_18515, NM(7), SITE(17746)), add(get(S44_18515, NM(493), SITE(17747)), Value(0.1)), made(SHAPE(280), {({ const Value t27749 = S44_18515; ({ const Value t27750[] = {TX(1729), TX(808), TX(1730)}; invoke(t27749, NM(1132), SITE(17748), t27750, uint32_t(3)); }); })})}; invoke(t27747, NM(411), SITE(17749), t27748, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27751 = a2_18516; ({ const Value t27752[] = {TX(117), Value(1.8)}; invoke(t27751, NM(1135), SITE(17750), t27752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27753 = a2_18516; ({ const Value t27754[] = {TX(1079), Value(5.0)}; invoke(t27753, NM(1135), SITE(17751), t27754, uint32_t(2)); }); })});
Value t0_18518 = get(S44_18515, NM(174), SITE(17752)); Value T6_18519 = ({ const Value t27755 = S44_18515; ({ const Value t27756[] = {Value(30.0), Value(60.0)}; invoke(t27755, NM(126), SITE(17753), t27756, uint32_t(2)); }); });
while (less(Value((num(get(S44_18515, NM(174), SITE(17754))) - num(t0_18518))), T6_18519, 0)) {
(void)(co_await Each{({ const Value t27757 = a2_18516; ({ const Value t27758[] = {TX(1668), Value(8.0)}; invoke(t27757, NM(1135), SITE(17755), t27758, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27759 = a2_18516; ({ const Value t27760[] = {TX(1079), Value(3.0)}; invoke(t27759, NM(1135), SITE(17756), t27760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27761 = a2_18516; ({ const Value t27762[] = {TX(1178), Value(3.3)}; invoke(t27761, NM(1135), SITE(17757), t27762, uint32_t(2)); }); })});
(void)({ const bool t27763 = true; set(b_18517, NM(1139), Value(t27763), SITE(17758)); t27763; });
(void)(co_await Each{({ const Value t27764 = a2_18516; ({ const Value t27765[] = {Value(0.0), G.slow2_2157}; invoke(t27764, NM(143), SITE(17759), t27765, uint32_t(2)); }); })});
co_return undefined;
}
Value w1796(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1796(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69313
Value w1894(const Call& c) { (void)c;   const Value S44_18819 = c.fn->held_()[0];  Value a2_18826 = c[0]; 
return ({ const Value t29559 = a2_18826; ({ const Value t29560[] = {({ const Value t29561 = S44_18819; ({ const Value t29562[] = {TX(1568), TX(1235), TX(1778)}; invoke(t29561, NM(1132), SITE(18948), t29562, uint32_t(3)); }); }), Value(7.0)}; invoke(t29559, NM(1135), SITE(18949), t29560, uint32_t(2)); }); });
}
// function 78978
Value w2072(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20589 = c.fn->held_()[0]; const Value A3_20590 = c.fn->held_()[1]; const Value o_20588 = c.fn->held_()[2];  Value p_20591 = c[0]; 
return ({ const Value t33241 = get(G.W3_2506, NM(1398), SITE(21413)); const Value t33242 = element(t33241, element(q2_20589, 0.0)); ({ const Value t33243[] = {p_20591, made(SHAPE(405), {get(A3_20590, NM(166), SITE(21414)), get(A3_20590, NM(394), SITE(21415)), get(element(get(A3_20590, NM(236), SITE(21416)), 0.0), NM(61), SITE(21417))}), ({ const Value t33244 = get(o_20588, NM(380), SITE(21418)); truthy(t33244) ? t33244 : Value(0.0); }), Value(0.0), made(SHAPE(406), {Value(!!truthy(get(o_20588, NM(617), SITE(21419)))), ({ const Value t33245 = get(o_20588, NM(174), SITE(21420)); truthy(t33245) ? t33245 : Value(0.0); }), Value(1.0), get(o_20588, NM(1227), SITE(21421)), ({ const Value t33246 = get(o_20588, NM(164), SITE(21422)); truthy(t33246) ? t33246 : Value(0.0); }), get(o_20588, NM(294), SITE(21423))})}; call(t33242, t33241, t33243, uint32_t(5)); }); });
}
// cirrus 82463
Value f2284(Value deg_22472, Value tan_22473, Box* time_22140, Value st6_22128, Box* k_22145, Box* dz_22138, Box* f3_22146, Box* s2_22148, Box* carX_22156, Value box11_22126, Box* right2_22160, Value world_22127, Box* L5_22183, Box* PX_22161, Box* yh_22158, Box* c2_22125, Box* here3_22153) { Globals& G = *now_; 
double z_22474 = 34000.0; double G23_22475 = 9000.0; double drift2_22476 = ({ double t37409 = (num(time_22140->v) * 9.0); (t37409 + (num(get(st6_22128, NM(174), SITE(23967))) * 14000.0)); }); double more8_22477 = (2.0 + std::ceil(((({ double t37410 = ((210.0 * num(k_22145->v)) / 11.0); (t37410 * num(add(Value(z_22474), dz_22138->v))); }) / num(f3_22146->v)) / G23_22475))); double a2_22478 = (std::floor((({ Value t37412 = add(s2_22148->v, Value(drift2_22476)); (num(t37412) - (({ double t37411 = (num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(23968)))); (t37411 * num(add(Value(z_22474), dz_22138->v))); }) / num(f3_22146->v))); }) / G23_22475)) - more8_22477); double b_22479 = (std::ceil((num(({ Value t37414 = add(s2_22148->v, Value(drift2_22476)); add(t37414, Value((({ double t37413 = (num(right2_22160->v) - num(carX_22156->v)); (t37413 * num(add(Value(z_22474), dz_22138->v))); }) / num(f3_22146->v)))); })) / G23_22475)) + more8_22477); double lean6_22480 = (0.06 + (0.1 * num(({ const Value t37415[] = {get(world_22127, NM(492), SITE(23969)), Value(920.0), Value(std::floor((num(get(st6_22128, NM(174), SITE(23970))) / 24.0)))}; call(G.hash_268, undefined, t37415, uint32_t(3)); }))));
{ Box* i_22481 = box(Value(a2_22478));
for (bool t37416 = false;; t37416 = true) { if (t37416) { i_22481 = box(i_22481->v); (i_22481->v = Value((num(i_22481->v) + 1.0)));
 } if (!less(i_22481->v, Value(b_22479), 2)) break;
{ Box* j_22482 = box(Value(0.0));
for (bool t37417 = false;; t37417 = true) { if (t37417) { j_22482 = box(j_22482->v); (j_22482->v = Value((num(j_22482->v) + 1.0)));
 } if (!less(j_22482->v, Value(4.0), 0)) break;
{
Value come_22484 = ({ const Value t37418[] = {Value((({ double t37419 = (num(get(L5_22183->v, NM(227), SITE(23971))) * 1.1); (t37419 - num(f2285(0.0, world_22127, i_22481, j_22482))); }) / 0.25))}; call(G.clamp4_264, undefined, t37418, uint32_t(1)); });
if (less(come_22484, Value(0.0), 2)) {
continue;
}
Value X_22485 = f2588(Value(((num(({ Value t37420 = i_22481->v; add(t37420, f2285(1.0, world_22127, i_22481, j_22482)); })) * G23_22475) - drift2_22476)), Value(z_22474), carX_22156, s2_22148, f3_22146, dz_22138); double Y2_22486 = (num(yh_22158->v) - ({ double t37421 = (num(yh_22158->v) - num(get(box11_22126, NM(8), SITE(23972)))); (t37421 * (0.34 + (0.62 * num(f2285(2.0, world_22127, i_22481, j_22482))))); })); double W9_22487 = (((60.0 + (150.0 * num(f2285(3.0, world_22127, i_22481, j_22482)))) * num(k_22145->v)) / 11.0);
if ((({ Value t37422 = add(X_22485, Value(W9_22487)); less(t37422, get(box11_22126, NM(7), SITE(23973)), 0); }) || less(Value((num(X_22485) - W9_22487)), right2_22160->v, 1))) {
continue;
}
const Value t37428 = listOf(({ const Value t37423 = L5_22183->v; ({ const Value t37424[] = {({ const Value t37425[] = {({ const Value t37426[] = {X_22485, get(box11_22126, NM(7), SITE(23974)), right2_22160->v}; call(G.clamp4_264, undefined, t37426, uint32_t(3)); })}; call(tan_22473, undefined, t37425, uint32_t(1)); }), ({ const Value t37427[] = {Value(Y2_22486)}; call(deg_22472, undefined, t37427, uint32_t(1)); }), Value(1.0)}; invoke(t37423, NM(533), SITE(23975), t37424, uint32_t(3)); }); })); Value rim4_22488 = element(t37428, 1.0); Value g_22489 = ({ const Value t37429 = c2_22125->v; ({ const Value t37430[] = {Value((num(X_22485) - W9_22487)), Value(0.0), add(X_22485, Value(W9_22487)), Value(0.0)}; invoke(t37429, NM(301), SITE(23976), t37430, uint32_t(4)); }); }); double A4_22490 = ({ double t37436 = ({ double t37433 = ({ double t37432 = ({ double t37431 = (0.2 * num(come_22484)); (t37431 * (0.5 + (0.5 * num(f2285(4.0, world_22127, i_22481, j_22482))))); }); (t37432 * (1.0 - (0.6 * num(get(L5_22183->v, NM(607), SITE(23977)))))); }); (t37433 * (1.0 - num(get(L5_22183->v, NM(1250), SITE(23978))))); }); (t37436 * (1.0 - num(({ const Value t37434[] = {({ const Value t37435 = get(here3_22153->v, NM(534), SITE(23979)); truthy(t37435) ? t37435 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37434, uint32_t(3)); })))); });
(void)({ const Value t37437 = g_22489; ({ const Value t37438[] = {Value(0.0), ({ const Value t37439[] = {rim4_22488, Value(0.0)}; call(G.css2_2566, undefined, t37439, uint32_t(2)); })}; invoke(t37437, NM(45), SITE(23980), t37438, uint32_t(2)); }); });
(void)({ const Value t37440 = g_22489; ({ const Value t37441[] = {Value(0.35), ({ const Value t37442[] = {rim4_22488, Value(A4_22490)}; call(G.css2_2566, undefined, t37442, uint32_t(2)); })}; invoke(t37440, NM(45), SITE(23981), t37441, uint32_t(2)); }); });
(void)({ const Value t37443 = g_22489; ({ const Value t37444[] = {Value(0.6), ({ const Value t37445[] = {rim4_22488, Value((A4_22490 * 0.7))}; call(G.css2_2566, undefined, t37445, uint32_t(2)); })}; invoke(t37443, NM(45), SITE(23982), t37444, uint32_t(2)); }); });
(void)({ const Value t37446 = g_22489; ({ const Value t37447[] = {Value(1.0), ({ const Value t37448[] = {rim4_22488, Value(0.0)}; call(G.css2_2566, undefined, t37448, uint32_t(2)); })}; invoke(t37446, NM(45), SITE(23983), t37447, uint32_t(2)); }); });
(void)({ const Value t37449 = g_22489; set(c2_22125->v, NM(289), t37449, SITE(23984)); t37449; });
{ double e_22492 = 0.0;
for (; (e_22492 < 4.0); (e_22492 = (e_22492 + 1.0))) {
{
double o_22493 = ((({ double t37451 = (e_22492 - 1.5); (t37451 * (1.6 + (3.0 * num(f2285(5.0, world_22127, i_22481, j_22482))))); }) * num(k_22145->v)) / 14.0); double h0_22494 = ((W9_22487 * lean6_22480) * (0.6 + (0.8 * num(({ const Value t37452[] = {get(world_22127, NM(492), SITE(23985)), Value(928.0), ({ double t37453 = (num(i_22481->v) * 9.0); add(Value(t37453), j_22482->v); }), Value(e_22492)}; call(G.hash_268, undefined, t37452, uint32_t(4)); })))));
(void)({ Value t37457 = c2_22125->v; ({ const double t37456 = (((0.7 + (1.7 * num(({ const Value t37454[] = {get(world_22127, NM(492), SITE(23986)), Value(929.0), ({ double t37455 = (num(i_22481->v) * 9.0); add(Value(t37455), j_22482->v); }), Value(e_22492)}; call(G.hash_268, undefined, t37454, uint32_t(4)); })))) * num(k_22145->v)) / 14.0); set(t37457, NM(290), Value(t37456), SITE(23987)); t37456; }); });
(void)({ const Value t37458 = c2_22125->v; invoke(t37458, NM(119), SITE(23988), nullptr, uint32_t(0)); });
(void)({ const Value t37459 = c2_22125->v; ({ const Value t37460[] = {Value((num(X_22485) - W9_22487)), Value(((Y2_22486 + (o_22493 * 0.5)) + (h0_22494 * 0.4)))}; invoke(t37459, NM(326), SITE(23989), t37460, uint32_t(2)); }); });
(void)({ const Value t37461 = c2_22125->v; ({ const Value t37462[] = {Value((num(X_22485) - (W9_22487 * 0.1))), Value((Y2_22486 + o_22493)), add(X_22485, Value(W9_22487)), Value(((Y2_22486 + (o_22493 * 1.7)) - h0_22494))}; invoke(t37461, NM(327), SITE(23990), t37462, uint32_t(4)); }); });
(void)({ const Value t37463 = c2_22125->v; invoke(t37463, NM(291), SITE(23991), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// pooled 82667
Value f2298(Value t_22600, bool close3_22601, Box* LIT6_22268, Box* c2_22125, Box* dz_22138, Box* f3_22146, Box* PX_22161, Box* PY_22162, Box* yh_22158, Box* carX_22156, Box* near14_22277, Box* X0_22261, Box* X1_22262, Box* L5_22183, Box* s2_22148, Box* H0_22155, Box* doy_22172, Value world_22127, Box* now4_22208, Box* RG_22139) { 
if (less(LIT6_22268->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22602 = get(c2_22125->v, NM(517), SITE(24188));
(void)f2635(t_22600, Value(function(w2299, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(close3_22601), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2)), near14_22277, X0_22261, X1_22262, LIT6_22268, L5_22183, doy_22172, world_22127, now4_22208, RG_22139);
(void)({ const Value t37760 = old3_22602; set(c2_22125->v, NM(517), t37760, SITE(24189)); t37760; });
return undefined;
}
// frontwalls 83082
Value f2302(Value world_22127, Value P15_22264, Value V5_22265, double M7_22263, double dX_22260, Box* sunD_22166, Value FRONT5_22275, Box* eye5_22154, Box* f3_22146, Box* bot_22159, Box* yh_22158, Box* dz_22138, Box* X0_22261, Box* PX_22161, Box* PY_22162, Box* ground8_22219, Box* c2_22125, Box* rock3_22220, Box* carX_22156, Box* s2_22148, Box* H0_22155) { Globals& G = *now_; 
Value id_22622 = get(get(world_22127, NM(104), SITE(24235)), NM(80), SITE(24236)); bool wet__22623 = (equal(id_22622, TX(509)) || equal(id_22622, TX(560))); Value from4_22624 = ({ const Value t37796 = element(G.STEEP__2634, id_22622); truthy(t37796) ? t37796 : Value(0.84); }); Value warm__22625 = f2301(id_22622, rock3_22220, ground8_22219);
for (Walk t37797(listed({Value((-1.0)), Value(1.0)})); t37797.next();) { Value way4_22628 = t37797.now();
{
Value runs5_22629 = Value(array());
double run9_22630 = (-1.0); double last4_22631 = (-1.0);
{ double i_22639 = 1.0;
for (; (i_22639 <= M7_22263); (i_22639 = (i_22639 + 1.0))) {
{
bool on14_22640 = (((i_22639 < M7_22263) && less(element(V5_22265, i_22639), Value(1.2), 1)) && less(Value(((({ double t37799 = f2303(Value((i_22639 + 1.0)), P15_22264, V5_22265); (t37799 - f2303(Value((i_22639 - 1.0)), P15_22264, V5_22265)); }) / (2.0 * dX_22260)) * num(way4_22628))), from4_22624, 1));
if (on14_22640) {
{
if ((run9_22630 < 0.0)) {
(void)(run9_22630 = i_22639);
}
(void)(last4_22631 = i_22639);
}
} else {
if (((run9_22630 >= 0.0) && ((i_22639 >= M7_22263) || ((({ double t37800 = i_22639; (t37800 - last4_22631); }) * dX_22260) > 7.0)))) {
{
if (((({ double t37801 = last4_22631; (t37801 - run9_22630); }) * dX_22260) > 3.0)) {
(void)({ const Value t37802 = runs5_22629; ({ const Value t37803[] = {listed({Value(run9_22630), Value(last4_22631)})}; invoke(t37802, NM(2), SITE(24237), t37803, uint32_t(1)); }); });
}
(void)(run9_22630 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22629, SITE(24238)))) {
continue;
}
double lit8_22632 = (0.955 - ({ double t37805 = (0.095 * num(way4_22628)); (t37805 * num(({ const Value t37804[] = {Value(std::sin(num(sunD_22166->v)))}; call(G.sunLean_1152, undefined, t37804, uint32_t(1)); }))); })); Value za_22633 = FRONT5_22275; Value zc_22634 = ({ const Value t37806[] = {Value(((({ double t37807 = (num(eye5_22154->v) * num(f3_22146->v)); (t37807 / Jmax(1.0, (num(bot_22159->v) - num(yh_22158->v)))); }) - num(dz_22138->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37806, uint32_t(3)); }); double m3_22635 = (num(f3_22146->v) / num(add(za_22633, dz_22138->v)));
for (Walk t37808((wet__22623 ? listed({listed({Value(0.0), warm__22625})}) : listed({listed({Value(1.9), ({ const Value t37810[] = {({ const Value t37811[] = {warm__22625, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2567, undefined, t37811, uint32_t(3)); }), ground8_22219->v, Value(0.25)}; call(G.mixc3_2567, undefined, t37810, uint32_t(3)); })}), listed({Value(0.8), warm__22625})}))); t37808.next();) { const Value t37809 = listOf(t37808.now()); Value k2_22647 = element(t37809, 0.0); Value col_22648 = element(t37809, 1.0);
{
(void)({ const Value t37812 = c2_22125->v; invoke(t37812, NM(119), SITE(24239), nullptr, uint32_t(0)); });
for (Walk t37813(runs5_22629); t37813.next();) { const Value t37814 = listOf(t37813.now()); Value p_22649 = element(t37814, 0.0); Value q2_22650 = element(t37814, 1.0);
{
{ Value i_22652 = p_22649;
for (; less(i_22652, q2_22650, 2); (i_22652 = Value((num(i_22652) + 1.0)))) {
(void)({ const Value t37816 = c2_22125->v; const Value t37817 = element(t37816, (equal(i_22652, p_22649) ? TX(258) : TX(257))); ({ Arr* t37818 = array(1); spread(t37818, f2305(i_22652, k2_22647, PX_22161, X0_22261, dX_22260, za_22633, PY_22162, m3_22635, carX_22156, s2_22148, f3_22146, dz_22138, P15_22264, V5_22265, yh_22158, H0_22155, way4_22628, world_22127)); const Value t37818r = call(t37817, t37816, t37818->a, uint32_t(t37818->n)); keep(t37818); t37818r; }); });
} }

(void)f2307(q2_22650, 1.0, false, k2_22647, m3_22635, c2_22125, world_22127, X0_22261, dX_22260, PX_22161, za_22633, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, P15_22264, V5_22265, yh_22158, H0_22155, way4_22628, zc_22634);
{ Value i_22664 = q2_22650;
for (; less(i_22664, p_22649, 3); (i_22664 = Value((num(i_22664) - 1.0)))) {
(void)({ const Value t37820 = c2_22125->v; ({ Arr* t37821 = array(1); spread(t37821, f2306(i_22664, k2_22647, PX_22161, X0_22261, dX_22260, zc_22634, way4_22628, m3_22635, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, P15_22264, V5_22265, yh_22158, H0_22155)); const Value t37821r = invoke(t37820, NM(276), SITE(24240), t37821->a, uint32_t(t37821->n)); keep(t37821); t37821r; }); });
} }
(void)f2307(p_22649, (-1.0), true, k2_22647, m3_22635, c2_22125, world_22127, X0_22261, dX_22260, PX_22161, za_22633, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, P15_22264, V5_22265, yh_22158, H0_22155, way4_22628, zc_22634);
(void)({ const Value t37822 = c2_22125->v; invoke(t37822, NM(277), SITE(24241), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37827 = c2_22125->v; ({ const Value t37826 = ({ const Value t37823[] = {({ const Value t37824 = col_22648; ({ const Value t37825[] = {Value(function(w2308, "", 1, {Value(lit8_22632)}, 2))}; invoke(t37824, NM(16), SITE(24242), t37825, uint32_t(1)); }); })}; call(G.css2_2566, undefined, t37823, uint32_t(1)); }); set(t37827, NM(27), t37826, SITE(24243)); t37826; }); });
(void)({ const Value t37828 = c2_22125->v; invoke(t37828, NM(204), SITE(24244), nullptr, uint32_t(0)); });
}
}
for (Walk t37829(listed({Value(0.0), Value(1.0)})); t37829.next();) { Value dark5_22666 = t37829.now();
{
(void)({ const Value t37830 = c2_22125->v; invoke(t37830, NM(119), SITE(24245), nullptr, uint32_t(0)); });
for (Walk t37831(runs5_22629); t37831.next();) { const Value t37832 = listOf(t37831.now()); Value p_22667 = element(t37832, 0.0); Value q2_22668 = element(t37832, 1.0);
{ Value i_22669 = p_22667;
for (; less(i_22669, q2_22668, 0); (i_22669 = Value((num(i_22669) + 1.0)))) {
{ double e_22670 = 0.0;
for (; (e_22670 < 3.0); (e_22670 = (e_22670 + 1.0))) {
{
double g_22671 = ({ double t37835 = (Jround((num(add(X0_22261->v, Value((num(i_22669) * dX_22260)))) / dX_22260)) * 4.0); (t37835 + e_22670); }); Value h5_22672 = ({ const Value t37836[] = {get(world_22127, NM(492), SITE(24246)), Value(1763.0), Value(g_22671)}; call(G.hash_268, undefined, t37836, uint32_t(3)); });
if ((truthy(dark5_22666) ? less(h5_22672, Value(0.22), 1) : less(h5_22672, Value(0.86), 0))) {
continue;
}
double u_22673 = (num(({ double t37838 = e_22670; add(Value(t37838), ({ const Value t37837[] = {get(world_22127, NM(492), SITE(24247)), Value(1764.0), Value(g_22671)}; call(G.hash_268, undefined, t37837, uint32_t(3)); })); })) / 3.0); double u1_22674 = Jmin(1.0, ((u_22673 + 0.12) + (0.3 * num(({ const Value t37839[] = {get(world_22127, NM(492), SITE(24248)), Value(1765.0), Value(g_22671)}; call(G.hash_268, undefined, t37839, uint32_t(3)); }))))); Value A4_22675 = f2305(i_22669, undefined, PX_22161, X0_22261, dX_22260, za_22633, PY_22162, m3_22635, carX_22156, s2_22148, f3_22146, dz_22138, P15_22264, V5_22265, yh_22158, H0_22155, way4_22628, world_22127); Value B15_22676 = f2305(add(i_22669, Value(1.0)), undefined, PX_22161, X0_22261, dX_22260, za_22633, PY_22162, m3_22635, carX_22156, s2_22148, f3_22146, dz_22138, P15_22264, V5_22265, yh_22158, H0_22155, way4_22628, world_22127); Value C7_22677 = f2306(add(i_22669, Value(1.0)), Value(0.0), PX_22161, X0_22261, dX_22260, zc_22634, way4_22628, m3_22635, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, P15_22264, V5_22265, yh_22158, H0_22155); Value E2_22678 = f2306(i_22669, Value(0.0), PX_22161, X0_22261, dX_22260, zc_22634, way4_22628, m3_22635, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, P15_22264, V5_22265, yh_22158, H0_22155);
(void)({ const Value t37840 = c2_22125->v; ({ Arr* t37841 = array(1); spread(t37841, f2309(A4_22675, E2_22678, Value(u_22673))); const Value t37841r = invoke(t37840, NM(326), SITE(24249), t37841->a, uint32_t(t37841->n)); keep(t37841); t37841r; }); });
(void)({ const Value t37842 = c2_22125->v; ({ Arr* t37843 = array(1); spread(t37843, f2309(A4_22675, E2_22678, Value(u1_22674))); const Value t37843r = invoke(t37842, NM(276), SITE(24250), t37843->a, uint32_t(t37843->n)); keep(t37843); t37843r; }); });
(void)({ const Value t37844 = c2_22125->v; ({ Arr* t37845 = array(1); spread(t37845, f2309(B15_22676, C7_22677, ({ const Value t37846[] = {Value(u_22673), Value(u1_22674), Value((0.3 + (0.4 * num(h5_22672))))}; call(G.mix3_265, undefined, t37846, uint32_t(3)); }))); const Value t37845r = invoke(t37844, NM(276), SITE(24251), t37845->a, uint32_t(t37845->n)); keep(t37845); t37845r; }); });
(void)({ const Value t37847 = c2_22125->v; invoke(t37847, NM(277), SITE(24252), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37852 = c2_22125->v; ({ const Value t37851 = ({ const Value t37848[] = {({ const Value t37849 = warm__22625; ({ const Value t37850[] = {Value(function(w2310, "", 1, {Value(lit8_22632), dark5_22666}, 2))}; invoke(t37849, NM(16), SITE(24253), t37850, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2566, undefined, t37848, uint32_t(2)); }); set(t37852, NM(27), t37851, SITE(24254)); t37851; }); });
(void)({ const Value t37853 = c2_22125->v; invoke(t37853, NM(204), SITE(24255), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37854 = c2_22125->v; invoke(t37854, NM(119), SITE(24256), nullptr, uint32_t(0)); });
for (Walk t37855(runs5_22629); t37855.next();) { const Value t37856 = listOf(t37855.now()); Value p_22684 = element(t37856, 0.0); Value q2_22685 = element(t37856, 1.0);
{ Value i_22686 = p_22684;
for (; less(i_22686, q2_22685, 2); (i_22686 = Value((num(i_22686) + 1.0)))) {
{
double k2_22687 = Jround((num(add(X0_22261->v, Value((num(i_22686) * dX_22260)))) / dX_22260)); Value h5_22688 = ({ const Value t37858[] = {get(world_22127, NM(492), SITE(24257)), Value(1762.0), Value(k2_22687)}; call(G.hash_268, undefined, t37858, uint32_t(3)); });
if (less(h5_22688, Value(0.1), 1)) {
continue;
}
const Value t37859 = listOf(f2305(i_22686, undefined, PX_22161, X0_22261, dX_22260, za_22633, PY_22162, m3_22635, carX_22156, s2_22148, f3_22146, dz_22138, P15_22264, V5_22265, yh_22158, H0_22155, way4_22628, world_22127)); Value x_22689 = element(t37859, 0.0); Value y_22690 = element(t37859, 1.0); double t_22691 = (24.0 + (300.0 * num(h5_22688)));
(void)({ const Value t37860 = c2_22125->v; ({ const Value t37861[] = {x_22689, add(y_22690, Value((50.0 * num(h5_22688))))}; invoke(t37860, NM(326), SITE(24258), t37861, uint32_t(2)); }); });
(void)({ const Value t37862 = c2_22125->v; ({ const Value t37863[] = {({ Value t37864 = add(x_22689, Value(((num(way4_22628) * t_22691) * 0.1))); add(t37864, Value((30.0 * (num(h5_22688) - 0.05)))); }), add(y_22690, Value((t_22691 * 0.55)))}; invoke(t37862, NM(276), SITE(24259), t37863, uint32_t(2)); }); });
(void)({ const Value t37865 = c2_22125->v; ({ const Value t37866[] = {add(x_22689, Value(((num(way4_22628) * t_22691) * 0.2))), add(y_22690, Value(t_22691))}; invoke(t37865, NM(276), SITE(24260), t37866, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37871 = c2_22125->v; ({ const Value t37870 = ({ const Value t37867[] = {({ const Value t37868 = warm__22625; ({ const Value t37869[] = {Value(function(w2311, "", 1, {Value(lit8_22632)}, 2))}; invoke(t37868, NM(16), SITE(24261), t37869, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2566, undefined, t37867, uint32_t(2)); }); set(t37871, NM(289), t37870, SITE(24262)); t37870; }); });
(void)({ const double t37872 = 1.0; set(c2_22125->v, NM(290), Value(t37872), SITE(24263)); t37872; });
(void)({ const Value t37873 = c2_22125->v; invoke(t37873, NM(291), SITE(24264), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ln 83720
Value f2365(Value v2_23149, Box* land2_22143, Value b_23109) { 
return ({ const Value t38893 = land2_22143->v; ({ const Value t38894[] = {b_23109, (less(v2_23149, Value(50.0), 0) ? Value(30.0) : v2_23149), Value(0.0)}; invoke(t38893, NM(245), SITE(24717), t38894, uint32_t(3)); }); });
}
// sag 84797
Value f2441(Value A4_23734, Value B15_23735, double d_23736, double u_23737, double m3_23605) { 
double q2_23738 = (1.0 - u_23737); double e_23739 = ((num(({ Value t40580 = element(A4_23734, 1.0); add(t40580, element(B15_23735, 1.0)); })) / 2.0) + (d_23736 * m3_23605));
return listed({({ Value t40582 = element(A4_23734, 0.0); add(t40582, Value((({ Value t40581 = element(B15_23735, 0.0); (num(t40581) - num(element(A4_23734, 0.0))); }) * u_23737))); }), Value(({ double t40583 = (((q2_23738 * q2_23738) * num(element(A4_23734, 1.0))) + (((2.0 * q2_23738) * u_23737) * e_23739)); (t40583 + ((u_23737 * u_23737) * num(element(B15_23735, 1.0)))); }))});
}
// function 85547
Value w2486(const Call& c) { (void)c;   const double X_24059 = num(c.fn->held_()[0]);  Value b_24061 = c[0]; 
return Value(((X_24059 > (num(get(b_24061, NM(103), SITE(26231))) - 2.0)) && less(Value(X_24059), add(get(b_24061, NM(101), SITE(26232)), Value(2.0)), 0)));
}
// function 85749
Value w2515(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41903 = c2_22125->v; invoke(t41903, NM(204), SITE(26500), nullptr, uint32_t(0)); });
}
// function 85757
Value w2517(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24205 = c[0]; Value i_24206 = c[1]; 
return ({ const Value t41907 = c2_22125->v; const Value t41908 = element(t41907, (truthy(i_24206) ? TX(257) : TX(258))); ({ Arr* t41909 = array(1); spread(t41909, p_24205); const Value t41909r = call(t41908, t41907, t41909->a, uint32_t(t41909->n)); keep(t41909); t41909r; }); });
}
// skip 86428
bool f2568(double X_24579, double z2_24580, Value world_22127, Value V5_22265, Box* X0_22261, double dX_22260, double M7_22263, Value bridges_22278, Box* tunnels_22279, bool town2_24556, Box* near14_22277, Value side__24559, Box* stop2_22281) { Globals& G = *now_; if (missing(z2_24580)) z2_24580 = 0.0; 
if (truthy(({ const Value t43117 = ({ const Value t43114 = ({ const Value t43108 = f2571(X_24579, z2_24580, town2_24556, side__24559); truthy(t43108) ? t43108 : Value((z2_24580 > (num(f2644(X_24579, stop2_22281)) - 0.5))); }); truthy(t43114) ? t43114 : ({ Value t43110; t43110 = ({ const Value t43111 = get(world_22127, NM(104), SITE(27236)); const Value t43112 = get(t43111, NM(634), SITE(27237)); if (t43112.none()) goto L43109; ({ const Value t43113[] = {world_22127, Value(X_24579)}; call(t43112, t43111, t43113, uint32_t(2)); }); }); L43109: t43110; }); }); truthy(t43117) ? t43117 : ({ const Value t43116 = get(get(world_22127, NM(104), SITE(27238)), NM(64), SITE(27239)); !truthy(t43116) ? t43116 : Value(less(element(V5_22265, ({ const Value t43115[] = {Value(Jround(((X_24579 - num(X0_22261->v)) / dX_22260))), Value(0.0), Value(M7_22263)}; call(G.clamp4_264, undefined, t43115, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t43118(bridges_22278); t43118.next();) { Value b2_24581 = t43118.now();
if (((X_24579 > (num(get(b2_24581, NM(103), SITE(27240))) - 1.0)) && less(Value(X_24579), add(get(b2_24581, NM(101), SITE(27241)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t43119(tunnels_22279->v); t43119.next();) { Value t_24582 = t43119.now();
if (((X_24579 > (num(get(t_24582, NM(103), SITE(27242))) - 8.0)) && less(Value(X_24579), add(get(t_24582, NM(101), SITE(27243)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24556) {
{
for (Walk t43120(near14_22277->v); t43120.next();) { Value i_24583 = t43120.now();
if ((equal(get(i_24583, NM(83), SITE(27244)), TX(644)) && (std::fabs((X_24579 - num(get(i_24583, NM(103), SITE(27245))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// at19 86617
Value f2583(Value X_24715, Value u_24716, Box* PX_22161, double z_24575, Box* PY_22162, double m3_24576, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Value world_22127, Box* yh_22158, Box* H0_22155) { 
return listed({f2588(X_24715, Value(z_24575), carX_22156, s2_22148, f3_22146, dz_22138), Value(({ double t43175 = f2589(Value(f2579(X_24715, world_22127)), Value(z_24575), yh_22158, H0_22155, f3_22146, dz_22138); (t43175 - (num(u_24716) * m3_24576)); }))});
}
// shoreFrom 82785
Value f2659(Value sea2_24981, double N8_24982, Value FAR__24983, Value edge9_24984, Value FAR17_22296) { if (missing(FAR__24983)) FAR__24983 = FAR17_22296; if (missing(edge9_24984)) edge9_24984 = null; 
double P16_24985 = 70.0;
Value d_24986 = Value(1000000000.0);
{ double i_24987 = (-P16_24985);
for (; (i_24987 < N8_24982); (i_24987 = (i_24987 + 1.0))) {
{
(void)(d_24986 = (truthy(({ const Value t43547[] = {Value(i_24987)}; call(sea2_24981, undefined, t43547, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43546 = d_24986; truthy(t43546) ? t43546 : Value(!truthy(edge9_24984)); })) ? add(d_24986, Value(1.0)) : ({ const Value t43545[] = {Value(i_24987), Value(1.0)}; call(edge9_24984, undefined, t43545, uint32_t(2)); }))));
if ((i_24987 >= 0.0)) {
(void)({ double t43549 = i_24987; ({ const Value t43548 = d_24986; put(FAR__24983, Value(t43549), t43548); t43548; }); });
}
}
} }
(void)(d_24986 = Value(1000000000.0));
{ double i_24988 = ((N8_24982 - 1.0) + P16_24985);
for (; (i_24988 >= 0.0); (i_24988 = (i_24988 - 1.0))) {
{
(void)(d_24986 = (truthy(({ const Value t43553[] = {Value(i_24988)}; call(sea2_24981, undefined, t43553, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43552 = d_24986; truthy(t43552) ? t43552 : Value(!truthy(edge9_24984)); })) ? add(d_24986, Value(1.0)) : ({ const Value t43551[] = {Value(i_24988), Value((-1.0))}; call(edge9_24984, undefined, t43551, uint32_t(2)); }))));
if (((i_24988 < N8_24982) && ({ Value t43554 = d_24986; less(t43554, element(FAR__24983, i_24988), 0); }))) {
(void)({ double t43556 = i_24988; ({ const Value t43555 = d_24986; put(FAR__24983, Value(t43556), t43555); t43555; }); });
}
}
} }
return undefined;
}
// long4 88455
Value f2759(double a2_25540, double w2_25541, double H7_25542, double R6_25543, Value wall6_25544, Value roof6_25545, Value walls2_25519, Value dim15_25514, Value css12_25508, Value mixc18_25509, Value K2_25502, Value o_25506, Value L5_25510, Value c2_25507, Value X_25516, Value Yb_25517, Value x_25503, Value m3_25505, Value y_25504) { 
(void)({ const Value t44405 = walls2_25519; ({ const Value t44406[] = {listed({Value(a2_25540), Value(w2_25541), Value(H7_25542), Value(0.0)})}; invoke(t44405, NM(2), SITE(28139), t44406, uint32_t(1)); }); });
(void)({ Value t44407 = listed({listed({Value(a2_25540), Value(0.0)}), listed({Value(a2_25540), Value(H7_25542)}), listed({Value((a2_25540 + w2_25541)), Value(H7_25542)}), listed({Value((a2_25540 + w2_25541)), Value(0.0)})}); f2757(t44407, f2753(wall6_25544, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510), c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
(void)({ Value t44408 = listed({listed({Value((a2_25540 - 0.6)), Value((H7_25542 - 0.1))}), listed({Value((a2_25540 + 1.4)), Value((H7_25542 + R6_25543))}), listed({Value(((a2_25540 + w2_25541) - 1.4)), Value((H7_25542 + R6_25543))}), listed({Value(((a2_25540 + w2_25541) + 0.6)), Value((H7_25542 - 0.1))})}); f2757(t44408, f2754(roof6_25545, K2_25502, dim15_25514, css12_25508, mixc18_25509, o_25506, L5_25510), c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
return undefined;
}
// r4 88585
Value f2770(Value n3_25595, Value sd_25561, Box* g_25572, Box* e_25583) { Globals& G = *now_; 
return ({ const Value t44525[] = {sd_25561, add(Value(1745.0), n3_25595), ({ double t44526 = (num(g_25572->v) * 9.0); add(Value(t44526), e_25583->v); })}; call(G.hash_268, undefined, t44525, uint32_t(3)); });
}
Value w2770(const Call& c) { (void)c; const Value sd_25561 = c.fn->held_()[0]; Box* g_25572 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25583 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2770(c[0], sd_25561, g_25572, e_25583)); }
// function 90372
Value w2807(const Call& c) { (void)c;   const Value K2_25787 = c.fn->held_()[0]; const Value n3_25788 = c.fn->held_()[1]; const Value z_25789 = c.fn->held_()[2]; const Value i0_25790 = c.fn->held_()[3]; const Value N8_25791 = c.fn->held_()[4]; const Value x02_25792 = c.fn->held_()[5]; const Value dx_25793 = c.fn->held_()[6]; const Value SP_25794 = c.fn->held_()[7]; const Value Y_25795 = c.fn->held_()[8];   
return f2808(K2_25787, n3_25788, z_25789, i0_25790, N8_25791, x02_25792, dx_25793, SP_25794, Y_25795);
}
// put7 91835
Value f2846(Value up6_26103, Value c2_26096, Value low9_26104, Value css12_26097, Value K2_26095, Value mid6_26105) { 
if (less(lengthOf(up6_26103, SITE(28890)), Value(2.0), 1)) {
{
(void)({ const Value t45617 = c2_26096; invoke(t45617, NM(119), SITE(28891), nullptr, uint32_t(0)); });
(void)({ const Value t45618 = up6_26103; ({ const Value t45619[] = {Value(function(w2847, "", 2, {c2_26096}, 2))}; invoke(t45618, NM(21), SITE(28892), t45619, uint32_t(1)); }); });
for (Walk t45620(({ const Value t45623 = ({ const Value t45622 = low9_26104; invoke(t45622, NM(74), SITE(28893), nullptr, uint32_t(0)); }); invoke(t45623, NM(59), SITE(28894), nullptr, uint32_t(0)); })); t45620.next();) { const Value t45621 = listOf(t45620.now()); Value x_26110 = element(t45621, 0.0); Value y_26111 = element(t45621, 1.0);
(void)({ const Value t45624 = c2_26096; ({ const Value t45625[] = {x_26110, y_26111}; invoke(t45624, NM(276), SITE(28895), t45625, uint32_t(2)); }); });
}
(void)({ const Value t45626 = c2_26096; invoke(t45626, NM(277), SITE(28896), nullptr, uint32_t(0)); });
(void)({ const Value t45634 = ({ const Value t45627[] = {({ const Value t45628 = K2_26095; ({ const Value t45629[] = {Value(600.0), ({ const Value t45630 = K2_26095; ({ const Value t45631[] = {({ const Value t45632 = get(K2_26095, NM(207), SITE(28897)); ({ const Value t45633[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45632, NM(193), SITE(28898), t45633, uint32_t(1)); }); }), Value(0.8)}; invoke(t45630, NM(584), SITE(28899), t45631, uint32_t(2)); }); })}; invoke(t45628, NM(372), SITE(28900), t45629, uint32_t(2)); }); }), Value(0.9)}; call(css12_26097, undefined, t45627, uint32_t(2)); }); set(c2_26096, NM(27), t45634, SITE(28901)); t45634; });
(void)({ const Value t45635 = c2_26096; invoke(t45635, NM(204), SITE(28902), nullptr, uint32_t(0)); });
(void)({ const Value t45636 = c2_26096; invoke(t45636, NM(119), SITE(28903), nullptr, uint32_t(0)); });
(void)({ const Value t45637 = mid6_26105; ({ const Value t45638[] = {Value(function(w2848, "", 2, {c2_26096}, 2))}; invoke(t45637, NM(21), SITE(28904), t45638, uint32_t(1)); }); });
(void)({ const Value t45644 = ({ const Value t45639[] = {({ const Value t45640 = K2_26095; ({ const Value t45641[] = {Value(600.0), ({ const Value t45642 = get(K2_26095, NM(207), SITE(28905)); ({ const Value t45643[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45642, NM(193), SITE(28906), t45643, uint32_t(1)); }); })}; invoke(t45640, NM(372), SITE(28907), t45641, uint32_t(2)); }); }), Value(0.5)}; call(css12_26097, undefined, t45639, uint32_t(2)); }); set(c2_26096, NM(289), t45644, SITE(28908)); t45644; });
(void)({ const double t45645 = 0.9; set(c2_26096, NM(290), Value(t45645), SITE(28909)); t45645; });
(void)({ const Value t45646 = c2_26096; invoke(t45646, NM(291), SITE(28910), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45649 = ({ const double t45648 = ({ const double t45647 = 0.0; set(mid6_26105, NM(82), Value(t45647), SITE(28911)); t45647; }); set(low9_26104, NM(82), Value(t45648), SITE(28912)); t45648; }); set(up6_26103, NM(82), Value(t45649), SITE(28913)); t45649; });
return undefined;
}
// function 99598
Value w3023(const Call& c) { (void)c;   const double W9_27296 = num(c.fn->held_()[0]);  Value __27317 = c[0]; Value e_27318 = c[1]; 
return listed({listed({Value(((W9_27296 * num(e_27318)) / 12.0)), Value(3.3)}), listed({Value(((W9_27296 * num(e_27318)) / 12.0)), Value(4.2)})});
}
// r4 99614
Value f3027(Value n3_27344, Value world_27322, Box* i_27339) { Globals& G = *now_; 
return ({ const Value t48265[] = {get(world_27322, NM(492), SITE(30448)), add(Value(2200.0), n3_27344), i_27339->v}; call(G.hash_268, undefined, t48265, uint32_t(3)); });
}
Value w3027(const Call& c) { (void)c; const Value world_27322 = c.fn->held_()[0]; Box* i_27339 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3027(c[0], world_27322, i_27339)); }
// bank7 99641
Value f3033(Value X_27385, Value sd_27373, Value world_27371) { Globals& G = *now_; 
double bend4_27386 = (34.0 * num(({ const Value t48392[] = {sd_27373, Value(615.0), Value((num(X_27385) / 1500.0))}; call(G.noise_269, undefined, t48392, uint32_t(3)); }))); Value on14_27387 = ({ const Value t48393[] = {({ const Value t48394 = world_27371; ({ const Value t48395[] = {X_27385, Value(function(w3034, "", 1, {}, 2))}; invoke(t48394, NM(267), SITE(30540), t48395, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48393, uint32_t(3)); }); double a2_27388 = (84.0 + (bend4_27386 * 0.4));
return listed({Value(a2_27388), ({ const Value t48396[] = {Value(a2_27388), Value((330.0 + (bend4_27386 * 2.4))), on14_27387}; call(G.mix3_265, undefined, t48396, uint32_t(3)); })});
}
// function 100636
Value w3080(const Call& c) { (void)c;   const Value w_27760 = c.fn->held_()[0];  Value a2_27787 = c[0]; 
return listed({listed({Value((num(a2_27787) * num(w_27760))), Value(0.1)}), listed({Value((num(a2_27787) * num(w_27760))), Value(3.05)})});
}
// kind3 103656
double f3186(double X_28677, Value sd_28669) { Globals& G = *now_; 
return (less(({ const Value t51153[] = {sd_28669, Value(2320.0), Value((X_28677 / 1900.0))}; call(G.noise_269, undefined, t51153, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 105727
Value w3265(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_29420 = c.fn->held_()[0]; const Value draw5_29401 = c.fn->held_()[1]; const Value r4_29423 = c.fn->held_()[2]; Box* i_29421 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G23_29400 = num(c.fn->held_()[4]); const double X_29422 = num(c.fn->held_()[5]);  Value K3_29429 = c[0]; Value P15_29430 = c[1]; 
(void)({ const double t52668 = 0.9; set(get(K3_29429, NM(186), SITE(32955)), NM(290), Value(t52668), SITE(32956)); t52668; });
(void)({ const Value t52669 = ink2_29420; set(get(K3_29429, NM(186), SITE(32957)), NM(289), t52669, SITE(32958)); t52669; });
(void)({ const Value t52670[] = {K3_29429, P15_29430, r4_29423, ({ const Value t52671[] = {K3_29429}; call(G.near6_3183, undefined, t52671, uint32_t(1)); }), i_29421->v, Value(G23_29400), Value(X_29422)}; call(draw5_29401, undefined, t52670, uint32_t(7)); });
return undefined;
}
// X 105740
Value w3268(const Call& c) { (void)c;   const Value P15_29433 = c.fn->held_()[0]; const Value w_29439 = c.fn->held_()[1];  Value a2_29443 = c[0]; 
return ({ const Value t52726 = P15_29433; ({ const Value t52727[] = {add(a2_29443, Value((num(w_29439) / 2.0)))}; invoke(t52726, NM(477), SITE(32970), t52727, uint32_t(1)); }); });
}
// function 111446
Value w3313(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29905 = c[0]; Value dim15_29906 = c[1]; Value put7_29907 = c[2]; 
(void)({ const Value t53607[] = {G.HEAP_3475, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_29907, undefined, t53607, uint32_t(2)); });
(void)({ const Value t53608[] = {G.TUB_3476, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_29907, undefined, t53608, uint32_t(2)); });
(void)({ const Value t53609 = c2_29905; invoke(t53609, NM(119), SITE(33551), nullptr, uint32_t(0)); });
{ double x_29908 = (-6.0);
for (; (x_29908 < 3.0); (void)(x_29908 = (x_29908 + 1.8))) {
{
(void)({ const Value t53611 = c2_29905; ({ const Value t53612[] = {Value(x_29908), Value(1.3)}; invoke(t53611, NM(326), SITE(33552), t53612, uint32_t(2)); }); });
(void)({ const Value t53613 = c2_29905; ({ const Value t53614[] = {Value(x_29908), Value(3.0)}; invoke(t53613, NM(276), SITE(33553), t53614, uint32_t(2)); }); });
}
} }
(void)({ const Value t53615 = c2_29905; invoke(t53615, NM(291), SITE(33554), nullptr, uint32_t(0)); });
return undefined;
}
// rider6 112406
Value f3377(Value K2_30485, Value X_30486, Value z_30487, Value seed2_30488, double dir_30489, double w_30490, Value T6_30491, bool crouch_30492) { Globals& G = *now_; 
const Value t54935 = listOf(({ const Value t54934[] = {K2_30485, X_30486, z_30487}; call(G.foot4_3237, undefined, t54934, uint32_t(3)); })); Value x_30493 = element(t54935, 0.0); Value y_30494 = element(t54935, 1.0); Value m3_30495 = element(t54935, 2.0); Value P15_30496 = ({ const Value t54936[] = {K2_30485, x_30493, Value((num(y_30494) - (crouch_30492 ? ((0.06 * std::sin((w_30490 * 2.0))) * num(m3_30495)) : 0.0))), m3_30495, ({ const Value t54937 = get(T6_30491, NM(49), SITE(34184)); truthy(t54937) ? t54937 : get(T6_30491, NM(190), SITE(34185)); }), Value(dir_30489)}; call(G.pen5_3186, undefined, t54936, uint32_t(6)); }); Value f3_30497 = ({ const Value t54938 = get(T6_30491, NM(559), SITE(34186)); truthy(t54938) ? t54938 : get(T6_30491, NM(204), SITE(34187)); }); Value q2_30498 = ({ Value t54939 = G.LOUD_3530; element(t54939, Jmod(double(i32(num(seed2_30488)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54940 = K2_30485; ({ const Value t54941[] = {TX(1431), X_30486, z_30487, made(SHAPE(540), {Value(dir_30489), Value(w_30490), Value(0.0), ({ Value t54942 = listed({TX(2276), TX(1433), TX(2277), TX(2278)}); element(t54942, Jmod(double(i32(num(seed2_30488)) & i32(1023.0)), 4.0)); }), TX(2279), add(Value((num(get(K2_30485, NM(502), SITE(34188))) * 2.0)), seed2_30488)})}; invoke(t54940, NM(1156), SITE(34189), t54941, uint32_t(4)); }); });
(void)({ const Value t54943 = P15_30496; ({ const Value t54944[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t54945[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30497, undefined, t54945, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30495))))}; invoke(t54943, NM(210), SITE(34190), t54944, uint32_t(3)); }); });
(void)({ const Value t54946 = P15_30496; ({ const Value t54947[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t54948[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30497, undefined, t54948, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30495))))}; invoke(t54946, NM(210), SITE(34191), t54947, uint32_t(3)); }); });
(void)({ const Value t54949 = P15_30496; ({ const Value t54950[] = {(crouch_30492 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t54951[] = {q2_30498}; call(f3_30497, undefined, t54951, uint32_t(1)); })}; invoke(t54949, NM(562), SITE(34192), t54950, uint32_t(2)); }); });
const Value t54952 = listOf((crouch_30492 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30499 = element(t54952, 0.0); Value b_30500 = element(t54952, 1.0);
(void)({ const Value t54953 = P15_30496; ({ const Value t54954[] = {a2_30499, b_30500, Value(0.13), ({ const Value t54955[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30497, undefined, t54955, uint32_t(1)); })}; invoke(t54953, NM(349), SITE(34193), t54954, uint32_t(4)); }); });
(void)({ const Value t54956 = P15_30496; ({ const Value t54957[] = {listed({listed({Value((num(a2_30499) - 0.16)), add(b_30500, Value(0.02))}), listed({Value((num(a2_30499) - 0.1)), add(b_30500, Value(0.18))}), listed({add(a2_30499, Value(0.1)), add(b_30500, Value(0.18))}), listed({add(a2_30499, Value(0.15)), add(b_30500, Value(0.04))}), listed({add(a2_30499, Value(0.28)), add(b_30500, Value(0.02))})}), ({ const Value t54958[] = {({ Value t54959 = G.LOUD_3530; element(t54959, Jmod((double(i32(num(seed2_30488)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30497, undefined, t54958, uint32_t(1)); })}; invoke(t54956, NM(562), SITE(34194), t54957, uint32_t(2)); }); });
(void)({ const Value t54960 = P15_30496; ({ const Value t54961[] = {listed({listed({listed({Value((num(a2_30499) - 0.3)), Value((num(b_30500) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t54962[] = {q2_30498}; call(f3_30497, undefined, t54962, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30495))))}; invoke(t54960, NM(210), SITE(34195), t54961, uint32_t(3)); }); });
return undefined;
}
// r4 114023
Value f3380(double n3_30531, double i_30515) { Globals& G = *now_; 
return ({ const Value t55118[] = {Value(i_30515), Value(n3_30531), Value(91.0)}; call(G.hash_268, undefined, t55118, uint32_t(3)); });
}
// y 118248
Value f3572(Value X_31817, Value K2_31803, Value Q6_31804, double z_31805) { 
return ({ const Value t58281 = K2_31803; ({ const Value t58282[] = {add(({ const Value t58283 = Q6_31804; ({ const Value t58284[] = {X_31817}; invoke(t58283, NM(640), SITE(36279), t58284, uint32_t(1)); }); }), Value(0.4)), Value(z_31805)}; invoke(t58281, NM(593), SITE(36280), t58282, uint32_t(2)); }); });
}
// under6 118524
Value f3599(Value K2_32012, Value Q6_32013, Value far8_32014, Value z_32015, Value z2_32016, Value P15_32017) { Globals& G = *now_; 
{ double i_32018 = 0.0;
for (; ({ double t58716 = i_32018; less(Value(t58716), lengthOf(G.DZ_3732, SITE(36571)), 0); }); (i_32018 = (i_32018 + 1.0))) {
{
Value Z7_32019 = ({ Value t58717 = G.DZ_3732; element(t58717, i_32018); });
if (((less(Z7_32019, z_32015, 3) || less(Z7_32019, z2_32016, 0)) || less(Z7_32019, Value((num(far8_32014) - 90.0)), 1))) {
continue;
}
double u_32020 = (num(Z7_32019) / 1500.0);
(void)({ Value t58719 = add(Z7_32019, Value(24.0)); f3445(K2_32012, Q6_32013, t58719, ({ const Value t58718[] = {((Jmod(i_32018, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_32018, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_32017, undefined, t58718, uint32_t(1)); }), MISSING); });
if ((i_32018 == 4.0)) {
(void)f3603(K2_32012, Q6_32013, add(Z7_32019, Value(30.0)));
}
if (truthy(Jmod(i_32018, 2.0))) {
(void)f3452(K2_32012, Q6_32013, add(Z7_32019, Value(18.0)), 0.6);
}
if (less(Z7_32019, Value(200.0), 1)) {
(void)f3436(K2_32012, Q6_32013, Z7_32019, made(SHAPE(568), {Value((40.0 + (num(Z7_32019) * 0.02))), Value((0.82 - (0.3 * double((i_32018 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_32020)) + 40.0))}), Value(0.12)}));
} else {
(void)f3436(K2_32012, Q6_32013, Z7_32019, made(SHAPE(572), {(less(Z7_32019, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_32019, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58720 = (num(Z7_32019) - 10.0); f3551(K2_32012, Q6_32013, t58720, (less(Z7_32019, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_32018 == 5.0)) {
(void)f3453(K2_32012, Q6_32013, (num(Z7_32019) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// edge6 118570
Value f3604(Value K2_32047, Value Q6_32048) { Globals& G = *now_; 
const Value t58764 = K2_32047; needObject(t58764); Value X0_32049 = get(t58764, NM(498), SITE(36621)); Value X1_32050 = get(t58764, NM(499), SITE(36622)); Value world_32051 = get(t58764, NM(500), SITE(36623)); double z_32052 = 22.6;
if ((less(get(K2_32047, NM(587), SITE(36624)), Value(1.0), 0) && less(add(Value(z_32052), get(K2_32047, NM(587), SITE(36625))), Value(10.0), 1))) {
{ Box* i_32053 = box(Value(std::floor((num(X0_32049) / 13.0))));
for (bool t58765 = false;; t58765 = true) { if (t58765) { i_32053 = box(i_32053->v); (i_32053->v = Value((num(i_32053->v) + 1.0)));
 } if (!({ Value t58766 = i_32053->v; less(t58766, Value(std::ceil((num(X1_32050) / 13.0))), 2); })) break;
{
double X_32054 = (num(add(i_32053->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t58775 = ({ const bool t58772 = ((less(f3605(0.0, Q6_32048, i_32053), Value(0.5), 1) || less(Value(X_32054), add(({ const Value t58767 = Q6_32048; ({ const Value t58768[] = {Value(z_32052)}; invoke(t58767, NM(60), SITE(36626), t58768, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_32054 > (num(({ const Value t58769 = Q6_32048; ({ const Value t58770[] = {Value(z_32052)}; invoke(t58769, NM(129), SITE(36627), t58770, uint32_t(1)); }); })) - 14.0))); t58772 ? Value(t58772) : ({ const Value t58771[] = {world_32051, Value(X_32054)}; call(G.lockAt_3601, undefined, t58771, uint32_t(2)); }); }); truthy(t58775) ? t58775 : ({ const Value t58773 = get(K2_32047, NM(450), SITE(36628)); ({ const Value t58774[] = {Value(function(w3608, "", 1, {Value(X_32054)}, 2))}; invoke(t58773, NM(73), SITE(36629), t58774, uint32_t(1)); }); }); }))) {
continue;
}
Value o_32058 = get(get(K2_32047, NM(186), SITE(36630)), NM(30), SITE(36631));
(void)({ Value t58778 = get(K2_32047, NM(186), SITE(36633)); ({ const double t58777 = (num(o_32058) * (1.0 - (0.5 * num(({ const Value t58776[] = {Value((num(get(K2_32047, NM(645), SITE(36632))) / 1.6))}; call(G.clamp4_264, undefined, t58776, uint32_t(1)); }))))); set(t58778, NM(30), Value(t58777), SITE(36634)); t58777; }); });
if (equal(get(Q6_32048, NM(83), SITE(36635)), TX(2295))) {
(void)({ const Value t58779[] = {K2_32047, glue({TX(2346), Value(f3607(6.0, i_32053, Q6_32048))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t58780 = K2_32047; ({ const Value t58781[] = {Value(X_32054), Value(z_32052)}; invoke(t58780, NM(592), SITE(36636), t58781, uint32_t(2)); }); }), ({ const Value t58782 = K2_32047; ({ const Value t58783[] = {({ const Value t58784 = world_32051; ({ const Value t58785[] = {Value(X_32054)}; invoke(t58784, NM(42), SITE(36637), t58785, uint32_t(1)); }); }), Value(z_32052)}; invoke(t58782, NM(593), SITE(36638), t58783, uint32_t(2)); }); }), Value(({ Value t58786 = get(K2_32047, NM(116), SITE(36639)); (num(t58786) / num(add(Value(z_32052), get(K2_32047, NM(587), SITE(36640))))); })), Value(function(w3609, "", 1, {Value(reinterpret_cast<uint64_t>(i_32053), 0), Q6_32048}, 2))}; call(G.lay2_7797, undefined, t58779, uint32_t(9)); });
} else {
if (equal(get(Q6_32048, NM(83), SITE(36641)), TX(1992))) {
(void)({ const Value t58787[] = {K2_32047, TX(2347), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t58788 = K2_32047; ({ const Value t58789[] = {Value(X_32054), Value(z_32052)}; invoke(t58788, NM(592), SITE(36642), t58789, uint32_t(2)); }); }), ({ const Value t58790 = K2_32047; ({ const Value t58791[] = {({ const Value t58792 = world_32051; ({ const Value t58793[] = {Value(X_32054)}; invoke(t58792, NM(42), SITE(36643), t58793, uint32_t(1)); }); }), Value(z_32052)}; invoke(t58790, NM(593), SITE(36644), t58791, uint32_t(2)); }); }), Value(({ Value t58794 = get(K2_32047, NM(116), SITE(36645)); (num(t58794) / num(add(Value(z_32052), get(K2_32047, NM(587), SITE(36646))))); })), Value(function(w3610, "", 1, {}, 2))}; call(G.lay2_7797, undefined, t58787, uint32_t(9)); });
} else {
(void)({ const Value t58795[] = {K2_32047, glue({TX(2348), Value(f3607(8.0, i_32053, Q6_32048))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t58796 = K2_32047; ({ const Value t58797[] = {Value(X_32054), Value(z_32052)}; invoke(t58796, NM(592), SITE(36647), t58797, uint32_t(2)); }); }), ({ const Value t58798 = K2_32047; ({ const Value t58799[] = {({ const Value t58800 = world_32051; ({ const Value t58801[] = {Value(X_32054)}; invoke(t58800, NM(42), SITE(36648), t58801, uint32_t(1)); }); }), Value(z_32052)}; invoke(t58798, NM(593), SITE(36649), t58799, uint32_t(2)); }); }), Value(({ Value t58802 = get(K2_32047, NM(116), SITE(36650)); (num(t58802) / num(add(Value(z_32052), get(K2_32047, NM(587), SITE(36651))))); })), Value(function(w3611, "", 1, {Value(reinterpret_cast<uint64_t>(i_32053), 0), Q6_32048}, 2))}; call(G.lay2_7797, undefined, t58795, uint32_t(9)); });
}
}
(void)({ const Value t58803 = o_32058; set(get(K2_32047, NM(186), SITE(36652)), NM(30), t58803, SITE(36653)); t58803; });
}
} }
}
return undefined;
}
// extra 120209
Value f3699(Value K2_32743, Value o_32744, Value z_32745, Value H7_32746) { Globals& G = *now_; 
const Value t60175 = K2_32743; needObject(t60175); Value c2_32747 = get(t60175, NM(186), SITE(37465)); Value L5_32748 = get(t60175, NM(207), SITE(37466)); Value time_32749 = get(t60175, NM(502), SITE(37467)); double m3_32750 = ({ Value t60176 = get(K2_32743, NM(116), SITE(37468)); (num(t60176) / num(add(z_32745, get(K2_32743, NM(587), SITE(37469))))); });
if ((m3_32750 < 5.0)) {
return undefined;
}
if (equal(get(o_32744, NM(152), SITE(37470)), TX(2380))) {
{
Value x_32751 = ({ const Value t60177 = K2_32743; ({ const Value t60178[] = {get(o_32744, NM(103), SITE(37471)), z_32745}; invoke(t60177, NM(592), SITE(37472), t60178, uint32_t(2)); }); }); Value y_32752 = ({ const Value t60179 = K2_32743; ({ const Value t60180[] = {({ const Value t60181[] = {get(o_32744, NM(103), SITE(37473))}; call(H7_32746, undefined, t60181, uint32_t(1)); }), z_32745}; invoke(t60179, NM(593), SITE(37474), t60180, uint32_t(2)); }); }); double a2_32753 = (0.55 + (0.25 * std::sin(num(({ double t60183 = (num(time_32749) * 1.3); add(Value(t60183), ({ const Value t60182 = get(o_32744, NM(80), SITE(37475)); truthy(t60182) ? t60182 : Value(0.0); })); })))));
(void)({ const Value t60184 = c2_32747; invoke(t60184, NM(35), SITE(37476), nullptr, uint32_t(0)); });
(void)({ const Value t60185 = c2_32747; ({ const Value t60186[] = {x_32751, y_32752}; invoke(t60185, NM(187), SITE(37477), t60186, uint32_t(2)); }); });
(void)({ const Value t60187 = c2_32747; ({ const Value t60188[] = {Value(1.0), Value(0.16)}; invoke(t60187, NM(188), SITE(37478), t60188, uint32_t(2)); }); });
(void)({ const Value t60189[] = {K2_32743, Value(0.0), Value(0.0), Value((3.4 * m3_32750)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_32748, NM(65), SITE(37479))))) * a2_32753) + 0.12))}; call(G.glow3_3187, undefined, t60189, uint32_t(6)); });
(void)({ const Value t60190 = c2_32747; invoke(t60190, NM(40), SITE(37480), nullptr, uint32_t(0)); });
(void)f2776(K2_32743, o_32744, z_32745, H7_32746, 0.0, Value(function(w3700, "", 1, {K2_32743, Value(a2_32753), Value(m3_32750)}, 2)));
return undefined;
}
}
if ((equal(get(o_32744, NM(152), SITE(37481)), TX(651)) || equal(get(o_32744, NM(152), SITE(37482)), TX(2381)))) {
{
Value x_32755 = ({ const Value t60191 = K2_32743; ({ const Value t60192[] = {get(o_32744, NM(103), SITE(37483)), z_32745}; invoke(t60191, NM(592), SITE(37484), t60192, uint32_t(2)); }); }); Value y_32756 = ({ const Value t60193 = K2_32743; ({ const Value t60194[] = {({ Value t60196 = ({ const Value t60195[] = {get(o_32744, NM(103), SITE(37485))}; call(H7_32746, undefined, t60195, uint32_t(1)); }); add(t60196, Value((equal(get(o_32744, NM(152), SITE(37486)), TX(651)) ? 3.5 : 2.3))); }), z_32745}; invoke(t60193, NM(593), SITE(37487), t60194, uint32_t(2)); }); });
if ((Jmod((num(time_32749) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t60197[] = {K2_32743, add(x_32755, Value((({ Value t60198 = get(o_32744, NM(370), SITE(37488)); (num(t60198) * (equal(get(o_32744, NM(152), SITE(37489)), TX(651)) ? 2.4 : 1.0)); }) * m3_32750))), y_32756, Value((2.6 * m3_32750)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_32748, NM(65), SITE(37490))))))}; call(G.glow3_3187, undefined, t60197, uint32_t(6)); });
}
}
}
return undefined;
}
// r4 120813
Value f3721(double q2_32948, Value sd_32895, Value n3_32868, Box* e_32936, Box* i_32935) { Globals& G = *now_; 
return ({ const Value t60708[] = {sd_32895, add(({ double t60709 = (3020.0 + (num(n3_32868) * 4.0)); add(Value(t60709), e_32936->v); }), Value((q2_32948 * 50.0))), i_32935->v}; call(G.hash_268, undefined, t60708, uint32_t(3)); });
}
// function 122481
Value w3771(const Call& c) { (void)c;   const Value c2_33232 = c.fn->held_()[0]; const Value x_33243 = c.fn->held_()[1]; const double u_33244 = num(c.fn->held_()[2]); const Value far8_33239 = c.fn->held_()[3]; const Value base11_33247 = c.fn->held_()[4];  Value r4_33280 = c[0]; Value i_33281 = c[1]; 
return ({ const Value t61361 = c2_33232; const Value t61362 = element(t61361, (truthy(i_33281) ? TX(257) : TX(258))); ({ const Value t61363[] = {add(x_33243, Value((num(r4_33280) * u_33244))), Value((f3767((f3768(r4_33280, far8_33239) - 380.0), base11_33247, u_33244) - 0.3))}; call(t61362, t61361, t61363, uint32_t(2)); }); });
}
// wood5 122705
Value f3790(double e_33491, Value W_2_33468, Value world_33458) { 
Value v_33492 = ({ const Value t61846 = W_2_33468; ({ const Value t61847[] = {Value(e_33491)}; invoke(t61846, NM(75), SITE(38488), t61847, uint32_t(1)); }); });
if (({ Value t61848 = v_33492; equal(t61848, ({ 0.0; undefined; })); })) {
(void)({ const Value t61849 = W_2_33468; ({ const Value t61850[] = {Value(e_33491), (v_33492 = ({ const Value t61851 = world_33458; ({ const Value t61852[] = {Value((e_33491 * 160.0)), Value(function(w3791, "", 1, {}, 2))}; invoke(t61851, NM(267), SITE(38489), t61852, uint32_t(2)); }); }))}; invoke(t61849, NM(76), SITE(38490), t61850, uint32_t(2)); }); });
}
return v_33492;
}
// X2 122726
Value f3798(double X_33513, Value K2_33445, Value z_33447, Value p0_33485, Value z2_33481) { 
return ({ Value t61870 = get(K2_33445, NM(103), SITE(38508)); add(t61870, Value(({ double t61869 = ({ double t61868 = (num(({ const Value t61866 = K2_33445; ({ const Value t61867[] = {Value(X_33513), z_33447}; invoke(t61866, NM(592), SITE(38509), t61867, uint32_t(2)); }); })) - num(p0_33485)); (t61868 * num(add(z2_33481, get(K2_33445, NM(587), SITE(38510))))); }); (t61869 / num(get(K2_33445, NM(116), SITE(38511)))); }))); });
}
// function 122882
Value w3807(const Call& c) { (void)c;     Value q2_33616 = c[0]; 
return Value((equal(get(q2_33616, NM(83), SITE(38592)), TX(616)) && less(get(q2_33616, NM(493), SITE(38593)), Value(90.0), 0)));
}
// cornershrine 123473
Value f3869(Value K2_34048, Value P15_34049, double a2_34050, double w_34051, double s2_34052) { Globals& G = *now_; 
Value f3_34053 = ({ const Value t63048[] = {K2_34048}; call(G.near6_3183, undefined, t63048, uint32_t(1)); }); const Value t63049 = K2_34048; needObject(t63049); Value L5_34054 = get(t63049, NM(207), SITE(39115));
(void)({ const Value t63050 = P15_34049; ({ const Value t63051[] = {Value(a2_34050), Value(0.0), Value(w_34051), Value(0.25), ({ const Value t63052[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_34053, undefined, t63052, uint32_t(1)); })}; invoke(t63050, NM(476), SITE(39116), t63051, uint32_t(5)); }); });
(void)({ const Value t63053[] = {K2_34048, P15_34049, Value(((a2_34050 + w_34051) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t63054[] = {Value(s2_34052), Value(1.0)}; call(G.hash_268, undefined, t63054, uint32_t(2)); }))))), TX(2431), ({ const Value t63055[] = {Value(s2_34052), Value(6.0)}; call(G.mod2_3970, undefined, t63055, uint32_t(2)); })}; call(G.grow2_3957, undefined, t63053, uint32_t(6)); });
(void)({ const Value t63056 = P15_34049; ({ const Value t63057[] = {Value((a2_34050 + (w_34051 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t63058[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_34053, undefined, t63058, uint32_t(1)); })}; invoke(t63056, NM(476), SITE(39117), t63057, uint32_t(5)); }); });
(void)({ const Value t63059 = P15_34049; ({ const Value t63060[] = {Value(((a2_34050 + (w_34051 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t63061 = K2_34048; ({ const Value t63062[] = {({ const Value t63063 = K2_34048; ({ const Value t63064[] = {({ const Value t63065 = L5_34054; ({ const Value t63066[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t63065, NM(193), SITE(39118), t63066, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t63067[] = {K2_34048}; call(G.eve3_3916, undefined, t63067, uint32_t(1)); }))))}; invoke(t63063, NM(556), SITE(39119), t63064, uint32_t(3)); }); })}; invoke(t63061, NM(555), SITE(39120), t63062, uint32_t(1)); }); })}; invoke(t63059, NM(476), SITE(39121), t63060, uint32_t(5)); }); });
(void)({ const Value t63068[] = {K2_34048, P15_34049, Value(((a2_34050 + (w_34051 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t63069[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_34053, undefined, t63069, uint32_t(1)); }), made(SHAPE(623), {Value(0.8)})}; call(G.roof4_3925, undefined, t63068, uint32_t(8)); });
(void)({ const Value t63070[] = {K2_34048, P15_34049, Value((a2_34050 + (w_34051 * 0.3))), Value(3.6), G.VERM_3901, made(SHAPE(105), {TX(2432)})}; call(G.torii_3927, undefined, t63070, uint32_t(6)); });
for (Walk t63071(listed({Value(1.2), Value((w_34051 * 0.56))})); t63071.next();) { Value d_34055 = t63071.now();
{
(void)({ const Value t63072 = P15_34049; ({ const Value t63073[] = {Value((num(add(Value(a2_34050), d_34055)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t63074[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_34053, undefined, t63074, uint32_t(1)); })}; invoke(t63072, NM(476), SITE(39122), t63073, uint32_t(5)); }); });
(void)({ const Value t63075 = P15_34049; ({ const Value t63076[] = {listed({listed({Value((num(add(Value(a2_34050), d_34055)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_34050), d_34055)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_34050), d_34055)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_34050), d_34055), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_34050), d_34055), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_34050), d_34055), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_34050), d_34055), Value(0.26)), Value(1.0)})}), ({ const Value t63077[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_34053, undefined, t63077, uint32_t(1)); })}; invoke(t63075, NM(562), SITE(39123), t63076, uint32_t(2)); }); });
}
}
{ double e_34056 = 0.0;
for (; (e_34056 < 5.0); (e_34056 = (e_34056 + 1.0))) {
(void)({ const Value t63079[] = {K2_34048, P15_34049, Value(((a2_34050 + 0.8) + ((e_34056 * (w_34051 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_34056) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3929, undefined, t63079, uint32_t(8)); });
} }
(void)({ const Value t63080 = P15_34049; ({ const Value t63081[] = {listed({listed({listed({Value(a2_34050), Value(0.0)}), listed({Value(a2_34050), Value(1.1)}), listed({Value((a2_34050 + (w_34051 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_34050 + w_34051)), Value(0.0)}), listed({Value((a2_34050 + w_34051)), Value(1.1)})})}), ({ const Value t63082[] = {G.VERM_3901}; call(f3_34053, undefined, t63082, uint32_t(1)); }), Value(1.4)}; invoke(t63080, NM(210), SITE(39124), t63081, uint32_t(3)); }); });
return undefined;
}
// function 123610
Value w3876(const Call& c) { (void)c;     Value v_34098 = c[0]; 
return Value((num(v_34098) * 0.86));
}
// function 123630
Value w3881(const Call& c) { (void)c;   const Value K2_34099 = c.fn->held_()[0];  Value q2_34118 = c[0]; 
return ({ const Value t63290 = get(K2_34099, NM(500), SITE(39208)); ({ const Value t63291[] = {q2_34118}; invoke(t63290, NM(42), SITE(39209), t63291, uint32_t(1)); }); });
}
// function 124621
Value w3971(const Call& c) { (void)c;     Value y_34755 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34755) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34755) * 0.5) + 0.2))})});
}
// belltower 124684
Value f3976(Value K2_34797, Value P15_34798, double x_34799, Value s2_34800) { Globals& G = *now_; 
Value f3_34801 = ({ const Value t65106[] = {K2_34797}; call(G.near6_3183, undefined, t65106, uint32_t(1)); }); Value wood5_34802 = ({ const Value t65107[] = {element(G.WOOD5_4013, 1.0)}; call(f3_34801, undefined, t65107, uint32_t(1)); });
(void)({ const Value t65108 = P15_34798; ({ const Value t65109[] = {Value((x_34799 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t65110[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34801, undefined, t65110, uint32_t(1)); })}; invoke(t65108, NM(476), SITE(40083), t65109, uint32_t(5)); }); });
(void)({ const Value t65111 = P15_34798; ({ const Value t65112[] = {listed({listed({listed({Value((x_34799 - 2.2)), Value(0.8)}), listed({Value((x_34799 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34799 + 2.2)), Value(0.8)}), listed({Value((x_34799 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34799 - 2.0)), Value(3.6)}), listed({Value((x_34799 + 2.0)), Value(3.6)})})}), wood5_34802, Value(Jmax(1.4, (0.3 * num(get(P15_34798, NM(302), SITE(40084))))))}; invoke(t65111, NM(210), SITE(40085), t65112, uint32_t(3)); }); });
(void)({ const Value t65113 = P15_34798; ({ const Value t65114[] = {listed({listed({Value((x_34799 - 0.75)), Value(1.7)}), listed({Value((x_34799 - 0.7)), Value(3.0), Value((x_34799 - 0.4)), Value(3.4)}), listed({Value(x_34799), Value(3.6), Value((x_34799 + 0.4)), Value(3.4)}), listed({Value((x_34799 + 0.7)), Value(3.0), Value((x_34799 + 0.75)), Value(1.7)})}), ({ const Value t65115[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34801, undefined, t65115, uint32_t(1)); })}; invoke(t65113, NM(747), SITE(40086), t65114, uint32_t(2)); }); });
double u_34803 = Jmod(num(({ double t65117 = (num(get(K2_34797, NM(502), SITE(40087))) / 24.0); add(Value(t65117), ({ const Value t65116[] = {s2_34800, Value(3.0)}; call(G.hash_268, undefined, t65116, uint32_t(2)); })); })), 1.0); double sw_34804 = ((u_34803 < 0.05) ? (std::sin(((u_34803 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t65118 = P15_34798; ({ const Value t65119[] = {listed({listed({listed({Value(((x_34799 - 2.6) + sw_34804)), Value(2.2)}), listed({Value(((x_34799 - 1.2) + sw_34804)), Value(2.2)})})}), ({ const Value t65120[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34801, undefined, t65120, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34798, NM(302), SITE(40088))))))}; invoke(t65118, NM(210), SITE(40089), t65119, uint32_t(3)); }); });
(void)({ const Value t65121[] = {K2_34797, P15_34798, Value(x_34799), Value(4.4), Value(4.1), Value(2.1), ({ const Value t65122[] = {({ Value t65124 = G.TILE5_4012; element(t65124, ({ const Value t65123[] = {s2_34800, Value(3.0)}; call(G.mod2_3970, undefined, t65123, uint32_t(2)); })); })}; call(f3_34801, undefined, t65122, uint32_t(1)); }), made(SHAPE(623), {Value(1.1)})}; call(G.roof4_3925, undefined, t65121, uint32_t(8)); });
return undefined;
}
// function 129904
Value w4130(const Call& c) { (void)c;     Value e_36157 = c[0]; 
return get(get(e_36157, NM(1199), SITE(41703)), NM(61), SITE(41704));
}
// function 129956
Value w4145(const Call& c) { (void)c;     Value n3_36222 = c[0]; Value e_36223 = c[1]; 
return add(n3_36222, Value((!equal(get(e_36223, NM(754), SITE(41751)), null) ? 1.0 : 0.0)));
}
// function 129985
Value w4154(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36249 = c[0]; 
return ({ const Value t68136[] = {sc_36224, get(e_36249, NM(1199), SITE(41895))}; call(G.G__4222, undefined, t68136, uint32_t(2)); });
}
// tri2 130263
Value w4224(const Call& c) { (void)c;   const Value L5_36533 = c.fn->held_()[0]; const Value w_36550 = c.fn->held_()[1];  Value l_36573 = restArgs(c, 0); 
(void)({ const Value t68576 = l_36573; ({ const Value t68577[] = {Value(function(w4225, "", 2, {L5_36533, w_36550}, 2))}; invoke(t68576, NM(21), SITE(42288), t68577, uint32_t(1)); }); });
return undefined;
}
// function 130460
Value w4259(const Call& c) { (void)c;   const Value u_36905 = c.fn->held_()[0];  Value q2_36912 = c[0]; 
return Value(less(u_36905, element(q2_36912, 1.0), 0));
}
// r4 130524
Value f4270(Value e_37001, Value sd_36980, Box* i_36988, Box* j_36984, Value side8_36987) { Globals& G = *now_; 
return ({ const Value t69310[] = {sd_36980, add(Value(1770.0), e_37001), ({ double t69311 = (num(i_36988->v) * 64.0); add(Value(t69311), j_36984->v); }), side8_36987}; call(G.hash_268, undefined, t69310, uint32_t(4)); });
}
// hill 131989
Value f4367(Value w_37749, Value X_37750, Value d_37751, Value h4_37752, Value side8_37753) { Globals& G = *now_; 
for (Walk t70501(({ const Value t70502[] = {w_37749, X_37750}; call(G.near9_4343, undefined, t70502, uint32_t(2)); })); t70501.next();) { Value t_37754 = t70501.now();
{
double e0_37755 = ({ double t70503 = (num(X_37750) - num(get(t_37754, NM(103), SITE(43565)))); Jmin(t70503, (num(get(t_37754, NM(101), SITE(43566))) - num(X_37750))); });
if (((((e0_37755 < (-G.REACH8_4337)) || less(d_37751, Value(300.0), 1)) || (less(d_37751, Value(0.0), 0) && (e0_37755 < 0.0))) || ((e0_37755 < 0.0) && less(d_37751, Value((num(({ const Value t70504[] = {Value(e0_37755)}; call(G.wing3_4344, undefined, t70504, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37756 = ({ const Value t70505 = w_37749; ({ const Value t70506[] = {X_37750}; invoke(t70505, NM(42), SITE(43567), t70506, uint32_t(1)); }); }); Value far8_37757 = ({ const Value t70507[] = {Value(std::fabs(num(d_37751))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70507, uint32_t(3)); }); double n3_37758 = (({ double t70508 = (num(X_37750) - num(get(t_37754, NM(103), SITE(43568)))); (t70508 < (num(get(t_37754, NM(101), SITE(43569))) - num(X_37750))); }) ? 0.0 : 5.0); double e_37759 = (e0_37755 + (num(far8_37757) * ({ double t70511 = (9.0 * num(({ const Value t70509[] = {get(w_37749, NM(492), SITE(43570)), add(Value((1180.0 + n3_37758)), side8_37753), Value((num(d_37751) / 34.0))}; call(G.noise_269, undefined, t70509, uint32_t(3)); }))); (t70511 + (3.0 * num(({ const Value t70510[] = {get(w_37749, NM(492), SITE(43571)), add(Value((1190.0 + n3_37758)), side8_37753), Value((num(d_37751) / 9.0))}; call(G.noise_269, undefined, t70510, uint32_t(3)); })))); }))); double most2_37760 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70512 = get(t_37754, NM(101), SITE(43572)); (num(t70512) - num(get(t_37754, NM(103), SITE(43573)))); }))));
double y_37761 = ((e_37759 >= 0.0) ? ({ double t70520 = (G.TOP6_4336 + (most2_37760 * (1.0 - std::exp((((-e_37759) * 0.72) / most2_37760))))); (t70520 + ({ Value t70519 = ({ const Value t70513[] = {Value(e_37759), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70513, uint32_t(3)); }); (num(t70519) * ({ double t70518 = (4.0 * num(({ const Value t70514[] = {get(w_37749, NM(492), SITE(43574)), add(Value(1200.0), side8_37753), Value(({ double t70515 = (num(X_37750) / 47.0); (t70515 + (num(d_37751) / 60.0)); }))}; call(G.noise_269, undefined, t70514, uint32_t(3)); }))); (t70518 + (1.3 * num(({ const Value t70516[] = {get(w_37749, NM(492), SITE(43575)), Value(1203.0), Value(({ double t70517 = (num(X_37750) / 15.0); (t70517 + (num(d_37751) / 11.0)); }))}; call(G.noise_269, undefined, t70516, uint32_t(3)); })))); })); })); }) : ({ double t70521 = G.TOP6_4336; (t70521 * Jpow(Jmax(0.0, (1.0 + (e_37759 / G.RUN3_4335))), 1.12)); }));
if ((y_37761 <= 0.0)) {
continue;
}
Value up6_37762 = ({ const Value t70522[] = {add(H7_37756, Value(y_37761)), Value(({ Value t70523 = h4_37752; Jmin(num(t70523), num(add(H7_37756, Value(y_37761)))); })), ({ const Value t70524[] = {Value(std::fabs(num(d_37751))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70524, uint32_t(3)); })}; call(G.mix3_265, undefined, t70522, uint32_t(3)); });
(void)(h4_37752 = Value((((e_37759 >= 0.0) && (e0_37755 >= 0.0)) ? Jmax(num(up6_37762), num(({ const Value t70525[] = {up6_37762, h4_37752, ({ const Value t70526[] = {Value(std::fabs(num(d_37751))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70526, uint32_t(3)); })}; call(G.mix3_265, undefined, t70525, uint32_t(3)); }))) : ({ Value t70529 = h4_37752; Jmax(num(t70529), num(({ const Value t70527[] = {h4_37752, up6_37762, ({ const Value t70528[] = {Value(y_37761), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70528, uint32_t(3)); })}; call(G.mix3_265, undefined, t70527, uint32_t(3)); }))); }))));
}
}
return h4_37752;
}
// g 134853
Value w4482(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_38688 = c.fn->held_()[1];  Value e_38693 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t71984 = array(4); t71984->push(i_38687->v); t71984->push(j_38688); t71984->push(Value(661.0)); spread(t71984, e_38693); const Value t71984r = call(G.hash_268, undefined, t71984->a, uint32_t(t71984->n)); keep(t71984); t71984r; })) - 0.5)));
}
// H7 135481
Value f4552(double u_39294, Value g_39279) { 
return add(add(g_39279, Value(2.36)), Value((0.34 * (1.0 - (u_39294 * u_39294)))));
}
// hw 137829
double f4636(Value x_39788, Value s2_39711, Box* D11_39724) { Globals& G = *now_; 
Value u_39789 = ({ const Value t74131[] = {Value(({ double t74132 = (num(x_39788) - num(get(s2_39711, NM(321), SITE(45834)))); (t74132 / num(get(s2_39711, NM(4), SITE(45835)))); }))}; call(G.clamp4_264, undefined, t74131, uint32_t(1)); });
return ({ double t74133 = (num(D11_39724->v) / 2.0); (t74133 * Jmin(1.0, (Jpow((Jmin(num(u_39789), ((1.0 - num(u_39789)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// put42 137995
Value f4680(Value b0_40018, Value b1_40019, Value h0_40020, Value h1_40021, Value c2_40022, double up6_40023, Value x_40002, Value sx_40003, Value n3_40004, Value f3_39689, Value V5_39693, Box* at19_39717) { Globals& G = *now_; if (missing(up6_40023)) up6_40023 = 0.0; 
Value o_40024 = add(x_40002, Value((num(sx_40003) * (0.03 + (0.025 * up6_40023)))));
if (!truthy(({ double t74320 = (num(add(b0_40018, b1_40019)) / 2.0); f4678(t74320, (num(add(h0_40020, h1_40021)) / 2.0), f3_39689, x_40002); }))) {
(void)({ Value t74321 = listed({listed({o_40024, h0_40020, b0_40018}), listed({o_40024, h0_40020, b1_40019}), listed({o_40024, h1_40021, b1_40019}), listed({o_40024, h1_40021, b0_40018})}); f4657(t74321, G.PLAIN6_4527, c2_40022, n3_40004, undefined, undefined, V5_39693, at19_39717); });
}
return undefined;
}
// function 138162
Value w4709(const Call& c) { (void)c;     Value s2_40159 = c[0]; 
return ({ Value t74519 = get(s2_40159, NM(129), SITE(46153)); add(t74519, get(s2_40159, NM(1079), SITE(46154))); });
}
// H7 138457
Value f4747(Value x_40431, double b_40432, Value ground8_40408, Value off3_40407, Value sg_40411, Value M7_40412, Value cols3_40413, Value sc_40403, Value out10_40405) { 
Value p_40433 = f4745(x_40431, cols3_40413, sc_40403, M7_40412, sg_40411, out10_40405);
return ({ const Value t74905[] = {p_40433, ({ Value t74907 = ({ const Value t74906[] = {p_40433}; call(off3_40407, undefined, t74906, uint32_t(1)); }); add(t74907, Value((num(sg_40411) * b_40432))); }), Value((num(M7_40412) - (num(sg_40411) * num(x_40431))))}; call(ground8_40408, undefined, t74905, uint32_t(3)); });
}
// height 139667
Value f4820(Value X_40898, Value H0_40893, Value w_40889, Value m3_40890) { Globals& G = *now_; 
Value u_40899 = f4819(X_40898, m3_40890);
return (less(u_40899, Value(0.0), 2) ? H0_40893 : ({ const Value t75869[] = {H0_40893, ({ const Value t75870 = w_40889; ({ const Value t75871[] = {X_40898}; invoke(t75870, NM(42), SITE(47237), t75871, uint32_t(1)); }); }), u_40899}; call(G.mix3_265, undefined, t75869, uint32_t(3)); }));
}
Value w4820(const Call& c) { (void)c; const Value H0_40893 = c.fn->held_()[0]; const Value w_40889 = c.fn->held_()[1]; const Value m3_40890 = c.fn->held_()[2]; return Value(f4820(c[0], H0_40893, w_40889, m3_40890)); }
// lines3 140500
Value f4932(Value sc_41624, Value L5_41625, Value at19_41626, Value out10_41627) { Globals& G = *now_; 
Value w_41628 = get(sc_41624, NM(4), SITE(47952)); Value land2_41629 = get(sc_41624, NM(104), SITE(47953)); Value V5_41630 = Value(array()); Value S03_41631 = get(out10_41627, NM(103), SITE(47954)); Value S110_41632 = add(S03_41631, get(out10_41627, NM(85), SITE(47955)));
if (truthy(({ const Value t77131 = get(land2_41629, NM(1064), SITE(47956)); truthy(t77131) ? t77131 : get(get(w_41628, NM(104), SITE(47957)), NM(1064), SITE(47958)); }))) {
return undefined;
}
for (Walk t77132(listed({Value(true), Value(false)})); t77132.next();) { Value pole3_41633 = t77132.now();
{
double gap3_41634 = (truthy(pole3_41633) ? 46.0 : 300.0); double z_41635 = (truthy(pole3_41633) ? 59.0 : 150.0);
{ double i_41644 = (std::floor((num(S03_41631) / gap3_41634)) - 1.0);
for (; less(Value((i_41644 * gap3_41634)), S110_41632, 0); (i_41644 = (i_41644 + 1.0))) {
{
Value a2_41645 = f4933(i_41644, w_41628, gap3_41634, pole3_41633, sc_41624, land2_41629, z_41635, out10_41627);
if (((!truthy(a2_41645) || less(get(a2_41645, NM(477), SITE(47959)), S03_41631, 0)) || less(get(a2_41645, NM(477), SITE(47960)), S110_41632, 3))) {
continue;
}
Value b_41646 = f4933((i_41644 + 1.0), w_41628, gap3_41634, pole3_41633, sc_41624, land2_41629, z_41635, out10_41627);
if ((!truthy(b_41646) && !truthy(f4933((i_41644 - 1.0), w_41628, gap3_41634, pole3_41633, sc_41624, land2_41629, z_41635, out10_41627)))) {
continue;
}
Value P15_41647 = ({ Obj* t77134 = object(2); copyInto(t77134, get(a2_41645, NM(124), SITE(47961))); t77134->put(NM(542), get(a2_41645, NM(140), SITE(47962))); Value{t77134}; });
if (truthy(pole3_41633)) {
{
Value col_41648 = ({ const Value t77135 = sc_41624; ({ const Value t77136[] = {G.WOOD6_4650, Value(0.3)}; invoke(t77135, NM(584), SITE(47963), t77136, uint32_t(2)); }); }); double T6_41649 = 8.5;
(void)({ const Value t77137 = sc_41624; ({ const Value t77138[] = {L5_41625, P15_41647, at19_41626, get(a2_41645, NM(171), SITE(47964)), Value(0.26), Value(T6_41649), Value(0.26), col_41648}; invoke(t77137, NM(1068), SITE(47965), t77138, uint32_t(8)); }); });
(void)({ const Value t77139 = sc_41624; ({ const Value t77140[] = {L5_41625, P15_41647, at19_41626, get(a2_41645, NM(171), SITE(47966)), Value(1.9), Value(0.12), Value(0.12), col_41648, Value((T6_41649 * 0.93))}; invoke(t77139, NM(1068), SITE(47967), t77140, uint32_t(9)); }); });
if (truthy(b_41646)) {
for (Walk t77141(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t77141.next();) { const Value t77142 = listOf(t77141.now()); Value v_41650 = element(t77142, 0.0); Value y_41651 = element(t77142, 1.0);
(void)({ Value t77147 = ({ const Value t77143[] = {sc_41624, out10_41627, get(a2_41645, NM(477), SITE(47968)), add(get(a2_41645, NM(171), SITE(47969)), v_41650), ({ Value t77144 = get(a2_41645, NM(140), SITE(47970)); add(t77144, Value((T6_41649 * num(y_41651)))); })}; call(G.place5_4657, undefined, t77143, uint32_t(5)); }); f4929(V5_41630, t77147, ({ const Value t77145[] = {sc_41624, out10_41627, get(b_41646, NM(477), SITE(47971)), add(get(b_41646, NM(171), SITE(47972)), v_41650), ({ Value t77146 = get(b_41646, NM(140), SITE(47973)); add(t77146, Value((T6_41649 * num(y_41651)))); })}; call(G.place5_4657, undefined, t77145, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_41652 = (num(get(a2_41645, NM(140), SITE(47974))) - 1.0); Value l_41653 = ({ const Value t77148[] = {get(a2_41645, NM(124), SITE(47975)), get(a2_41645, NM(171), SITE(47976))}; call(G.lay3_4159, undefined, t77148, uint32_t(2)); }); Value e_41654 = listed({({ Value t77149 = get(P15_41647, NM(7), SITE(47977)); add(t77149, element(l_41653, 0.0)); }), Value((f3_41652 - num(get(out10_41627, NM(8), SITE(47978))))), ({ Value t77150 = get(P15_41647, NM(493), SITE(47979)); add(t77150, element(l_41653, 1.0)); })}); double T6_41655 = 46.0;
for (Walk t77151(listed({listed({get(P15_41647, NM(186), SITE(47980)), get(P15_41647, NM(126), SITE(47981))}), listed({get(P15_41647, NM(126), SITE(47982)), Value((-num(get(P15_41647, NM(186), SITE(47983)))))})})); t77151.next();) { const Value t77152 = listOf(t77151.now()); Value dx_41656 = element(t77152, 0.0); Value dz_41657 = element(t77152, 1.0);
{
double r4_41658 = 8.6;
(void)({ const Value t77153[] = {V5_41630, f4934((-1.0), 0.0, e_41654, dx_41656, r4_41658, dz_41657), f4934(1.0, 0.0, e_41654, dx_41656, r4_41658, dz_41657), f4934(1.0, T6_41655, e_41654, dx_41656, r4_41658, dz_41657), f4934((-1.0), T6_41655, e_41654, dx_41656, r4_41658, dz_41657), element(G.PYLON_4654, 0.0), Value(0.0), element(G.PYLON_4654, 1.0), Value(1.0)}; call(G.quad_4656, undefined, t77153, uint32_t(9)); });
}
}
if (truthy(b_41646)) {
for (Walk t77154(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t77154.next();) { const Value t77155 = listOf(t77154.now()); Value v_41662 = element(t77155, 0.0); Value y_41663 = element(t77155, 1.0);
(void)({ Value t77158 = ({ const Value t77156[] = {sc_41624, out10_41627, get(a2_41645, NM(477), SITE(47984)), add(get(a2_41645, NM(171), SITE(47985)), v_41662), add(get(a2_41645, NM(140), SITE(47986)), y_41663)}; call(G.place5_4657, undefined, t77156, uint32_t(5)); }); f4929(V5_41630, t77158, ({ const Value t77157[] = {sc_41624, out10_41627, get(b_41646, NM(477), SITE(47987)), add(get(b_41646, NM(171), SITE(47988)), v_41662), add(get(b_41646, NM(140), SITE(47989)), y_41663)}; call(G.place5_4657, undefined, t77157, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t77159[] = {sc_41624, out10_41627, V5_41630}; call(G.hang2_4655, undefined, t77159, uint32_t(3)); });
return undefined;
}
// trim 140917
Value f5000(Value v_42078, double i_42079, Value half6_42080, Value tall2_42081) { 
if ((({ Value t77678 = element(v_42078, (i_42079 + 4.0)); !equal(t77678, element(v_42078, (i_42079 + 9.0))); }) || ({ Value t77679 = element(v_42078, (i_42079 + 8.0)); !equal(t77679, element(v_42078, (i_42079 + 13.0))); }))) {
return undefined;
}
Value A3_42082 = ({ const Value t77680 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77681[] = {Value(function(w5001, "", 1, {v_42078, Value(i_42079)}, 2))}; invoke(t77680, NM(16), SITE(48281), t77681, uint32_t(1)); }); }); Value R6_42083 = ({ const Value t77682 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77683[] = {Value(function(w5002, "", 1, {v_42078, Value(i_42079)}, 2))}; invoke(t77682, NM(16), SITE(48282), t77683, uint32_t(1)); }); }); Value U2_42084 = ({ const Value t77684 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77685[] = {Value(function(w5003, "", 1, {v_42078, Value(i_42079)}, 2))}; invoke(t77684, NM(16), SITE(48283), t77685, uint32_t(1)); }); }); double a2_42085 = Jmax(0.0, (0.5 - (num(half6_42080) / 0.984))); double b_42086 = Jmin(1.0, (num(tall2_42081) / 0.984));
{ double e_42090 = i_42079;
for (; (e_42090 < (i_42079 + 30.0)); (void)(e_42090 = (e_42090 + 5.0))) {
{
double r4_42091 = (({ Value t77687 = element(v_42078, (e_42090 + 3.0)); equal(t77687, element(A3_42082, 3.0)); }) ? a2_42085 : (1.0 - a2_42085)); double t_42092 = (({ Value t77688 = element(v_42078, (e_42090 + 4.0)); equal(t77688, element(A3_42082, 4.0)); }) ? 0.0 : b_42086);
{ double k_42093 = 0.0;
for (; (k_42093 < 5.0); (k_42093 = (k_42093 + 1.0))) {
(void)({ double t77694 = ({ double t77692 = e_42090; (t77692 + k_42093); }); ({ const Value t77693 = ({ Value t77691 = ({ Value t77690 = element(A3_42082, k_42093); add(t77690, Value((num(element(R6_42083, k_42093)) * r4_42091))); }); add(t77691, Value((num(element(U2_42084, k_42093)) * t_42092))); }); put(v_42078, Value(t77694), t77693); t77693; }); });
} }
}
} }
return undefined;
}
// function 144374
Value w5093(const Call& c) { (void)c;   const Value c2_42515 = c.fn->held_()[0]; const double x_42567 = num(c.fn->held_()[1]); const double tw_42512 = num(c.fn->held_()[2]); const double kE_42514 = num(c.fn->held_()[3]); const double y_42568 = num(c.fn->held_()[4]); const double th2_42513 = num(c.fn->held_()[5]);  const Value t79221 = listOf(c[0]); Value a2_42580 = element(t79221, 0.0); Value b_42581 = element(t79221, 1.0); Value i_42582 = c[1]; 
return ({ const Value t79222 = c2_42515; const Value t79223 = element(t79222, (truthy(i_42582) ? TX(257) : TX(258))); ({ const Value t79224[] = {Value(f5090(a2_42580, x_42567, tw_42512, kE_42514)), Value(f5091(b_42581, y_42568, th2_42513, kE_42514))}; call(t79223, t79222, t79224, uint32_t(2)); }); });
}
// function 144936
Value w5206(const Call& c) { (void)c;     Value p_43191 = c[0]; Value q2_43192 = c[1]; 
return (({ Value t79737 = get(q2_43192, NM(7), SITE(49446)); less(t79737, get(p_43191, NM(7), SITE(49447)), 1); }) ? q2_43192 : p_43191);
}
// add_ 145109
Value f5237(Value wear5_43440, Value x03_43441, Value at__43426, Value V32_43427, Value N36_43428, Value put7_42550, Value names6_43422, Value c2_42515, double S44_42502, double TT_42504, Value V5_42549, Value len3_42508) { 
return Value(function(w5238, "", 7, {wear5_43440, at__43426, V32_43427, x03_43441, N36_43428, put7_42550, names6_43422, c2_42515, Value(S44_42502), Value(TT_42504), V5_42549, len3_42508}, 2));
}
// o 145422
Value f5271(double R6_43571, Value c2_43572, Value P15_43556) { 
return ({ const Value t79988 = P15_43556; ({ const Value t79989[] = {glue({TX(89), Value((30.0 - R6_43571)), TX(2756), Value(R6_43571), TX(1), Value(R6_43571), TX(2757), Value((30.0 + R6_43571)), TX(2756), Value(R6_43571), TX(1), Value(R6_43571), TX(2757), Value((30.0 - R6_43571)), TX(2758)}), c2_43572}; invoke(t79988, NM(116), SITE(49540), t79989, uint32_t(2)); }); });
}
// function 151036
Value w5354(const Call& c) { (void)c;   const Value P15_44158 = c.fn->held_()[0]; const double e_44228 = num(c.fn->held_()[1]);  const Value t81322 = listOf(c[0]); Value z_44229 = element(t81322, 0.0); Value w_44230 = element(t81322, 1.0); Value h4_44231 = element(t81322, 2.0); 
return ({ const Value t81323[] = {Value((e_44228 * num(w_44230))), Value((num(h4_44231) - 0.012)), z_44229}; call(P15_44158, undefined, t81323, uint32_t(3)); });
}
// course 165136
Value f5502(Value x_45331, Value box11_45332, Value h4_45333, Value world_45334, Value air_45335) { Globals& G = *now_; 
Value c2_45336 = get(h4_45333, NM(1831), SITE(52028)); Value L5_45337 = f5501(h4_45333, world_45334); double n3_45338 = (num(lengthOf(L5_45337, SITE(52029))) - 1.0); Value l_45339 = ({ Value t83428 = get(box11_45332, NM(7), SITE(52030)); add(t83428, Value((truthy(({ const Value t83427 = air_45335; !truthy(t83427) ? t83427 : Value(less(get(box11_45332, NM(4), SITE(52031)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r4_45340 = (num(({ Value t83429 = get(box11_45332, NM(7), SITE(52032)); add(t83429, get(box11_45332, NM(4), SITE(52033))); })) - 16.0); bool slim4_45341 = less(get(box11_45332, NM(140), SITE(52034)), Value(34.0), 0); double base11_45342 = (num(({ Value t83430 = get(box11_45332, NM(8), SITE(52035)); add(t83430, get(box11_45332, NM(140), SITE(52036))); })) - (slim4_45341 ? 7.0 : 16.0)); double lo_45343 = num(({ const Value t83431 = global(NM(14), SITE(52037)); ({ Arr* t83432 = array(1); spread(t83432, L5_45337); const Value t83432r = invoke(t83431, NM(134), SITE(52038), t83432->a, uint32_t(t83432->n)); keep(t83432); t83432r; }); })); double hi_45344 = num(({ const Value t83433 = global(NM(14), SITE(52039)); ({ Arr* t83434 = array(1); spread(t83434, L5_45337); const Value t83434r = invoke(t83433, NM(130), SITE(52040), t83434->a, uint32_t(t83434->n)); keep(t83434); t83434r; }); })); double T6_45345 = Jmax(4.0, (num(get(box11_45332, NM(140), SITE(52041))) - (slim4_45341 ? 18.0 : 39.0))); double span7_45346 = Jmax(40.0, (hi_45344 - lo_45343));
Value me_45351 = ({ const Value t83435[] = {get(h4_45333, NM(81), SITE(52042)), get(c2_45336, NM(103), SITE(52043)), ({ Value t83436 = get(c2_45336, NM(103), SITE(52044)); add(t83436, get(c2_45336, NM(85), SITE(52045))); })}; call(G.clamp28_5445, undefined, t83435, uint32_t(3)); });
(void)({ const Value t83437 = listed({l_45339, Value(((base11_45342 - T6_45345) - 9.0)), Value(r4_45340), Value(base11_45342)}); set(h4_45333, NM(2083), t83437, SITE(52046)); t83437; });
(void)({ const Value t83438 = x_45331; invoke(t83438, NM(35), SITE(52047), nullptr, uint32_t(0)); });
(void)({ const Value t83439 = x_45331; invoke(t83439, NM(119), SITE(52048), nullptr, uint32_t(0)); });
(void)({ Value t83441 = get(c2_45336, NM(103), SITE(52049)); f5506(t83441, ({ Value t83440 = get(c2_45336, NM(103), SITE(52050)); add(t83440, get(c2_45336, NM(85), SITE(52051))); }), c2_45336, n3_45338, x_45331, l_45339, r4_45340, base11_45342, lo_45343, span7_45346, T6_45345, L5_45337); });
(void)({ const Value t83442 = x_45331; ({ const Value t83443[] = {Value(r4_45340), Value(base11_45342)}; invoke(t83442, NM(276), SITE(52052), t83443, uint32_t(2)); }); });
(void)({ const Value t83444 = x_45331; ({ const Value t83445[] = {l_45339, Value(base11_45342)}; invoke(t83444, NM(276), SITE(52053), t83445, uint32_t(2)); }); });
(void)({ const Value t83446 = x_45331; invoke(t83446, NM(277), SITE(52054), nullptr, uint32_t(0)); });
(void)({ const Value t83447 = (truthy(air_45335) ? TX(2923) : TX(2069)); set(x_45331, NM(27), t83447, SITE(52055)); t83447; });
(void)({ const Value t83448 = x_45331; invoke(t83448, NM(204), SITE(52056), nullptr, uint32_t(0)); });
if (truthy(air_45335)) {
{
(void)({ const double t83449 = 4.0; set(x_45331, NM(25), Value(t83449), SITE(52057)); t83449; });
(void)({ const Value t83450[] = {x_45331}; call(G.thin_5463, undefined, t83450, uint32_t(1)); });
}
}
(void)({ const double t83451 = 2.0; set(x_45331, NM(290), Value(t83451), SITE(52058)); t83451; });
(void)({ const Value t83452 = TX(225); set(x_45331, NM(303), t83452, SITE(52059)); t83452; });
(void)({ const Value t83453 = x_45331; invoke(t83453, NM(119), SITE(52060), nullptr, uint32_t(0)); });
(void)({ Value t83455 = get(c2_45336, NM(103), SITE(52061)); f5506(t83455, ({ Value t83454 = get(c2_45336, NM(103), SITE(52062)); add(t83454, get(c2_45336, NM(85), SITE(52063))); }), c2_45336, n3_45338, x_45331, l_45339, r4_45340, base11_45342, lo_45343, span7_45346, T6_45345, L5_45337); });
(void)({ const Value t83456 = (truthy(air_45335) ? TX(2924) : TX(2925)); set(x_45331, NM(289), t83456, SITE(52064)); t83456; });
(void)({ const Value t83457 = x_45331; invoke(t83457, NM(291), SITE(52065), nullptr, uint32_t(0)); });
if (less(me_45351, add(get(c2_45336, NM(103), SITE(52066)), Value(1.0)), 1)) {
{
(void)({ const Value t83458 = x_45331; invoke(t83458, NM(119), SITE(52067), nullptr, uint32_t(0)); });
(void)f5506(get(c2_45336, NM(103), SITE(52068)), me_45351, c2_45336, n3_45338, x_45331, l_45339, r4_45340, base11_45342, lo_45343, span7_45346, T6_45345, L5_45337);
(void)({ const Value t83459 = get(G.C_30, NM(1632), SITE(52069)); set(x_45331, NM(289), t83459, SITE(52070)); t83459; });
(void)({ const Value t83460 = x_45331; invoke(t83460, NM(291), SITE(52071), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83461[] = {x_45331, Value(r4_45340), Value(f5505(({ Value t83462 = get(c2_45336, NM(103), SITE(52072)); add(t83462, get(c2_45336, NM(85), SITE(52073))); }), base11_45342, lo_45343, span7_45346, T6_45345, c2_45336, n3_45338, L5_45337)), Value((slim4_45341 ? 0.8 : 1.0))}; call(G.FLAG_5470, undefined, t83461, uint32_t(4)); });
if (!slim4_45341) {
{
Value grey2_45363 = (truthy(air_45335) ? TX(235) : get(G.C_30, NM(215), SITE(52074)));
(void)({ const Value t83463[] = {x_45331, TX(2926), l_45339, Value((base11_45342 + 13.0)), Value(11.0), grey2_45363, TX(13), Value(600.0)}; call(G.label_60, undefined, t83463, uint32_t(8)); });
(void)({ const Value t83464[] = {x_45331, TX(2909), Value(r4_45340), Value((base11_45342 + 13.0)), Value(11.0), grey2_45363, TX(9), Value(600.0)}; call(G.label_60, undefined, t83464, uint32_t(8)); });
(void)({ const Value t83466 = ({ const Value t83465[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t83465, uint32_t(2)); }); set(x_45331, NM(26), t83466, SITE(52075)); t83466; });
const Value t83469 = listOf(({ const Value t83467 = listed({TX(2926), TX(2909), get(c2_45336, NM(91), SITE(52076))}); ({ const Value t83468[] = {Value(function(w5507, "", 1, {x_45331}, 2))}; invoke(t83467, NM(16), SITE(52077), t83468, uint32_t(1)); }); })); Value a2_45364 = element(t83469, 0.0); Value b_45365 = element(t83469, 1.0); Value m3_45366 = element(t83469, 2.0);
if (({ Value t83470 = add(add(m3_45366, Value((2.0 * Jmax(num(a2_45364), num(b_45365))))), Value(16.0)); less(t83470, Value((r4_45340 - num(l_45339))), 0); })) {
(void)({ const Value t83471[] = {x_45331, get(c2_45336, NM(91), SITE(52078)), Value((num(add(l_45339, Value(r4_45340))) / 2.0)), Value((base11_45342 + 13.0)), Value(11.0), grey2_45363, TX(11), Value(600.0)}; call(G.label_60, undefined, t83471, uint32_t(8)); });
}
}
}
Value F_2_45352 = ({ const Value t83474 = ({ Arr* t83472 = array(1); spread(t83472, ({ const Value t83473 = get(get(h4_45333, NM(219), SITE(52079)), NM(1563), SITE(52080)); truthy(t83473) ? t83473 : Value(array()); })); Value{t83472}; }); ({ const Value t83475[] = {Value(function(w5508, "", 2, {}, 2))}; invoke(t83474, NM(78), SITE(52081), t83475, uint32_t(1)); }); });
for (Walk t83476(F_2_45352); t83476.next();) { Value q2_45370 = t83476.now();
{
Value px3_45371 = f5503((truthy(get(q2_45370, NM(1062), SITE(52084))) ? get(h4_45333, NM(81), SITE(52082)) : get(q2_45370, NM(103), SITE(52083))), l_45339, c2_45336, r4_45340); double py2_45372 = f5505((truthy(get(q2_45370, NM(1062), SITE(52087))) ? get(h4_45333, NM(81), SITE(52085)) : get(q2_45370, NM(103), SITE(52086))), base11_45342, lo_45343, span7_45346, T6_45345, c2_45336, n3_45338, L5_45337);
if (truthy(get(q2_45370, NM(1062), SITE(52088)))) {
{
(void)({ const Value t83477 = get(G.C_30, NM(1632), SITE(52089)); set(x_45331, NM(27), t83477, SITE(52090)); t83477; });
(void)({ const Value t83478 = TX(2927); set(x_45331, NM(289), t83478, SITE(52091)); t83478; });
(void)({ const double t83479 = 1.0; set(x_45331, NM(290), Value(t83479), SITE(52092)); t83479; });
(void)({ const Value t83480 = x_45331; invoke(t83480, NM(119), SITE(52093), nullptr, uint32_t(0)); });
(void)({ const Value t83481 = x_45331; ({ const Value t83482[] = {px3_45371, Value((py2_45372 - 2.0))}; invoke(t83481, NM(326), SITE(52094), t83482, uint32_t(2)); }); });
(void)({ const Value t83483 = x_45331; ({ const Value t83484[] = {Value((num(px3_45371) - 5.5)), Value((py2_45372 - 11.0))}; invoke(t83483, NM(276), SITE(52095), t83484, uint32_t(2)); }); });
(void)({ const Value t83485 = x_45331; ({ const Value t83486[] = {add(px3_45371, Value(5.5)), Value((py2_45372 - 11.0))}; invoke(t83485, NM(276), SITE(52096), t83486, uint32_t(2)); }); });
(void)({ const Value t83487 = x_45331; invoke(t83487, NM(277), SITE(52097), nullptr, uint32_t(0)); });
(void)({ const Value t83488 = x_45331; invoke(t83488, NM(204), SITE(52098), nullptr, uint32_t(0)); });
(void)({ const Value t83489 = x_45331; invoke(t83489, NM(291), SITE(52099), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t83490 = x_45331; invoke(t83490, NM(119), SITE(52100), nullptr, uint32_t(0)); });
(void)({ const Value t83491 = x_45331; ({ const Value t83492[] = {px3_45371, Value(py2_45372), Value(3.6), Value(0.0), Value(G.TAU68_5446)}; invoke(t83491, NM(275), SITE(52101), t83492, uint32_t(5)); }); });
(void)({ const Value t83493 = (truthy(get(q2_45370, NM(143), SITE(52102))) ? TX(2928) : TX(309)); set(x_45331, NM(27), t83493, SITE(52103)); t83493; });
(void)({ const Value t83494 = x_45331; invoke(t83494, NM(204), SITE(52104), nullptr, uint32_t(0)); });
(void)({ const Value t83495 = TX(2927); set(x_45331, NM(289), t83495, SITE(52105)); t83495; });
(void)({ const double t83496 = 1.2; set(x_45331, NM(290), Value(t83496), SITE(52106)); t83496; });
(void)({ const Value t83497 = x_45331; invoke(t83497, NM(291), SITE(52107), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t83498 = x_45331; invoke(t83498, NM(40), SITE(52108), nullptr, uint32_t(0)); });
return undefined;
}
// under13 171673
Value f5590(Value s2_45814, Value c2_45815, Value base11_45816, Box* stamp3_45613, Box* ch2_45620, Box* low9_45632, Box* HANDS3_45602, Box* sec7_45636, Box* par_45637, Box* round53_45634, Box* money2_45633, Box* clamp65_45635) { Globals& G = *now_; 
Value b_45817 = get(c2_45815, NM(717), SITE(53049)); Value x_45818 = f5601(c2_45815); Value q2_45819 = ({ Value t84430 = G.KITS_130; element(t84430, get(b_45817, NM(152), SITE(53050))); }); bool away3_45820 = ({ Value t84432 = get(c2_45815, NM(143), SITE(53051)); less(t84432, ({ const Value t84431[] = {s2_45814}; call(stamp3_45613->v, undefined, t84431, uint32_t(1)); }), 1); }); Value left_45821 = ({ const Value t84433 = get(q2_45819, NM(869), SITE(53052)); ({ const Value t84434[] = {Value(function(w5591, "", 1, {b_45817}, 2))}; invoke(t84433, NM(70), SITE(53053), t84434, uint32_t(1)); }); }); Value r4_45822 = ({ const Value t84435 = x_45818; !truthy(t84435) ? t84435 : f5647(c2_45815, round53_45634, HANDS3_45602); }); Value g_45823 = get(base11_45816, NM(2185), SITE(53054));
(void)({ const Value t84436 = listed({TX(637)}); set(base11_45816, NM(158), t84436, SITE(53055)); t84436; });
if (less(get(get(c2_45815, NM(2147), SITE(53056)), NM(12), SITE(53057)), Value(0.0), 1)) {
(void)({ const Value t84437 = g_45823; ({ const Value t84438[] = {made(SHAPE(850), {(equal(get(get(c2_45815, NM(2147), SITE(53063)), NM(681), SITE(53064)), TX(272)) ? TX(3136) : (truthy(({ const Value t84439 = get(b_45817, NM(400), SITE(53061)); !truthy(t84439) ? t84439 : get(x_45818, NM(400), SITE(53062)); })) ? get(get(x_45818, NM(400), SITE(53058)), NM(91), SITE(53059)) : get(x_45818, NM(91), SITE(53060)))), glue({f5658(get(get(c2_45815, NM(2147), SITE(53065)), NM(12), SITE(53066))), TX(3137), (equal(get(get(c2_45815, NM(2147), SITE(53072)), NM(681), SITE(53073)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84440 = get(b_45817, NM(400), SITE(53070)); !truthy(t84440) ? t84440 : get(x_45818, NM(400), SITE(53071)); })) ? get(get(x_45818, NM(400), SITE(53067)), NM(742), SITE(53068)) : get(x_45818, NM(39), SITE(53069)))}))}), listed({({ const Value t84441[] = {TX(3138), listed({TX(3139), get(c2_45815, NM(80), SITE(53074))}), made(SHAPE(857), {Value(1.0), Value(true)})}; call(ch2_45620->v, undefined, t84441, uint32_t(3)); })})})}; invoke(t84437, NM(2), SITE(53075), t84438, uint32_t(1)); }); });
} else {
if (truthy(x_45818)) {
{
Value off3_45825 = (away3_45820 ? TX(3140) : TX(2));
(void)({ const Value t84442 = g_45823; ({ const Value t84443[] = {made(SHAPE(850), {glue({TX(3141), ({ const Value t84444[] = {get(x_45818, NM(91), SITE(53076))}; call(low9_45632->v, undefined, t84444, uint32_t(1)); })}), get(x_45818, NM(39), SITE(53077)), ({ Arr* t84445 = array(2); spread(t84445, ({ const Value t84446 = f5616(x_45818); ({ const Value t84447[] = {Value(function(w5592, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45620), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45602), 0), c2_45815, x_45818, off3_45825, s2_45814, Value(reinterpret_cast<uint64_t>(round53_45634), 0), Value(reinterpret_cast<uint64_t>(clamp65_45635), 0)}, 2))}; invoke(t84446, NM(16), SITE(53078), t84447, uint32_t(1)); }); })); spread(t84445, (truthy(get(x_45818, NM(400), SITE(53089))) ? listed({({ const Value t84448[] = {get(get(x_45818, NM(400), SITE(53079)), NM(91), SITE(53080)), listed({TX(604), get(c2_45815, NM(80), SITE(53081)), get(x_45818, NM(80), SITE(53082)), TX(3142)}), made(SHAPE(858), {({ const Value t84449 = get(get(x_45818, NM(400), SITE(53083)), NM(743), SITE(53084)); truthy(t84449) ? t84449 : Value(0.0); }), ({ const Value t84450 = get(get(x_45818, NM(400), SITE(53085)), NM(2187), SITE(53086)); truthy(t84450) ? t84450 : Value(0.0); }), get(get(x_45818, NM(400), SITE(53087)), NM(742), SITE(53088)), off3_45825})}; call(ch2_45620->v, undefined, t84448, uint32_t(3)); })}) : Value(array()))); Value{t84445}; })})}; invoke(t84442, NM(2), SITE(53090), t84443, uint32_t(1)); }); });
(void)({ const Value t84451 = g_45823; ({ const Value t84452[] = {made(SHAPE(847), {TX(2), listed({({ const Value t84453[] = {TX(3143), listed({TX(55), get(c2_45815, NM(80), SITE(53091))}), made(SHAPE(855), {get(r4_45822, NM(743), SITE(53092)), glue({TX(3144), get(r4_45822, NM(2191), SITE(53093)), TX(3145)}), off3_45825})}; call(ch2_45620->v, undefined, t84453, uint32_t(3)); }), ({ const Value t84454[] = {TX(3095), listed({TX(3096), get(c2_45815, NM(80), SITE(53094))}), made(SHAPE(856), {Value(1.0), TX(3146), ({ const Value t84455 = off3_45825; truthy(t84455) ? t84455 : (less(lengthOf(f5596(s2_45814), SITE(53095)), Value(1.0), 1) ? TX(3099) : TX(2)); })})}; call(ch2_45620->v, undefined, t84454, uint32_t(3)); })})})}; invoke(t84451, NM(2), SITE(53096), t84452, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84456 = g_45823; ({ const Value t84457[] = {({ Value t84461 = get(b_45817, NM(152), SITE(53097)); Value t84462 = get(b_45817, NM(1077), SITE(53098)); Value t84463 = ({ Value t84459; t84459 = ({ const Value t84460 = x_45818; if (t84460.none()) goto L84458; get(t84460, NM(80), SITE(53099)); }); L84458: t84459; }); f5659(t84461, t84462, t84463, get(b_45817, NM(400), SITE(53100)), money2_45633); })}; invoke(t84456, NM(2), SITE(53101), t84457, uint32_t(1)); }); });
return ({ Obj* t84464 = object(4); copyInto(t84464, base11_45816); t84464->put(NM(107), TX(3147)); t84464->put(NM(1998), listed({listed({TX(3148), glue({lengthOf(get(b_45817, NM(1077), SITE(53102)), SITE(53103)), TX(2937), lengthOf(get(q2_45819, NM(869), SITE(53104)), SITE(53105))})}), listed({TX(3123), glue({({ const Value t84465[] = {({ const Value t84466[] = {({ Value t84467 = get(b_45817, NM(152), SITE(53106)); f5605(t84467, get(b_45817, NM(400), SITE(53107))); })}; call(par_45637->v, undefined, t84466, uint32_t(1)); })}; call(sec7_45636->v, undefined, t84465, uint32_t(1)); }), TX(2837)})})})); t84464->put(NM(39), (away3_45820 ? TX(3149) : (less(lengthOf(left_45821, SITE(53110)), Value(1.0), 1) ? glue({lengthOf(left_45821, SITE(53108)), TX(3150), f5658(({ const Value t84468 = left_45821; ({ const Value t84469[] = {Value(function(w5593, "", 2, {}, 2)), Value(0.0)}; invoke(t84468, NM(132), SITE(53109), t84469, uint32_t(2)); }); })), TX(3151)}) : TX(3152)))); Value{t84464}; });
}
// function 172799
Value w5685(const Call& c) { (void)c;     Value __46098 = c[0]; Value k2_46099 = c[1]; 
return k2_46099;
}
// settle 172997
Value w5740(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_46165 = c.fn->held_()[0]; const Value own9_46177 = c.fn->held_()[1]; const Value CARS7_46162 = c.fn->held_()[2]; const Value simOf2_46173 = c.fn->held_()[3]; const Value D11_46161 = c.fn->held_()[4]; const Value round53_46171 = c.fn->held_()[5]; const Value prize2_46168 = c.fn->held_()[6]; const Value known5_46169 = c.fn->held_()[7]; const Value pay3_46167 = c.fn->held_()[8]; const Value stamp3_46164 = c.fn->held_()[9]; const Value the2_46179 = c.fn->held_()[10]; const Value money2_46170 = c.fn->held_()[11]; const Value The2_46180 = c.fn->held_()[12]; const Value cap5_46181 = c.fn->held_()[13]; const Value note2_46166 = c.fn->held_()[14];  Value s2_46269 = c[0]; Value res_46270 = c[1]; 
Value e_46271 = get(s2_46269, NM(2254), SITE(54035)); Value W9_46272 = get(s2_46269, NM(2089), SITE(54036));
(void)({ const Value t85412[] = {Value((equal(({ Value t85414; t85414 = ({ const Value t85415 = e_46271; if (t85415.none()) goto L85413; get(t85415, NM(83), SITE(54037)); }); L85413: t85414; }), TX(3297)) && equal(get(e_46271, NM(1913), SITE(54038)), TX(2396)))), TX(3300)}; call(need3_46165, undefined, t85412, uint32_t(2)); });
(void)eraseName(e_46271, NM(176));
(void)eraseName(e_46271, NM(1572));
(void)({ const Value t85416 = Value(array()); set(s2_46269, NM(2253), t85416, SITE(54039)); t85416; });
Value c2_46273 = ({ const Value t85417[] = {s2_46269, get(e_46271, NM(2251), SITE(54040))}; call(own9_46177, undefined, t85417, uint32_t(2)); }); Value C7_46274 = element(CARS7_46162, get(c2_46273, NM(495), SITE(54041))); Value k_46275 = ({ const Value t85418[] = {get(e_46271, NM(80), SITE(54042))}; call(G.courseIn_5720, undefined, t85418, uint32_t(1)); }); Value was_46276 = made(SHAPE(894), {get(c2_46273, NM(2001), SITE(54043)), get(c2_46273, NM(2008), SITE(54044)), get(c2_46273, NM(2151), SITE(54045))}); Value start3_46277 = ({ const Value t85419[] = {s2_46269, c2_46273}; call(simOf2_46173, undefined, t85419, uint32_t(2)); }); Value km_46278 = ({ const Value t85420[] = {Value(({ const double t85421 = num(get(res_46270, NM(1625), SITE(54046))); truthy(t85421) ? t85421 : 0.0; })), Value(0.0), Value(((num(get(k_46275, NM(85), SITE(54047))) / 1000.0) + 3.0))}; call(G.clamp40_5717, undefined, t85420, uint32_t(3)); }); bool quit_46279 = equal(get(res_46270, NM(143), SITE(54048)), TX(3301)); bool out10_46280 = !!truthy(get(res_46270, NM(143), SITE(54049)));
double r4_46282 = ({ double t85427 = ({ double t85424 = (num(km_46278) / G.UNIT_5714); (t85424 * num(({ const Value t85422 = D11_46161; ({ const Value t85423[] = {s2_46269}; invoke(t85422, NM(2255), SITE(54050), t85423, uint32_t(1)); }); }))); }); (t85427 * num(({ const Value t85425 = D11_46161; ({ const Value t85426[] = {c2_46273}; invoke(t85425, NM(2256), SITE(54051), t85426, uint32_t(1)); }); }))); });
(void)({ const Value t85428 = c2_46273; const Value t85430 = get(t85428, NM(2001), SITE(54052)); const double t85431 = (num(t85430) - ({ double t85440 = f5741(TX(1563), get(res_46270, NM(2001), SITE(54053)), start3_46277); (t85440 + ({ double t85439 = ({ double t85437 = ({ double t85434 = (num(get(C7_46274, NM(504), SITE(54054))) * r4_46282); (t85434 * num(({ const Value t85432 = D11_46161; ({ const Value t85433[] = {c2_46273, TX(3027)}; invoke(t85432, NM(2257), SITE(54055), t85433, uint32_t(2)); }); }))); }); (t85437 * num(({ const Value t85435 = D11_46161; ({ const Value t85436[] = {c2_46273}; invoke(t85435, NM(2258), SITE(54056), t85436, uint32_t(1)); }); }))); }); (t85439 * num(({ const Value t85438 = get(c2_46273, NM(2152), SITE(54057)); truthy(t85438) ? t85438 : Value(1.0); }))); })); })); set(t85428, NM(2001), Value(t85431), SITE(54058)); t85431; });
(void)({ const Value t85441 = c2_46273; const Value t85443 = get(t85441, NM(2008), SITE(54059)); const double t85444 = (num(t85443) - ({ double t85447 = f5741(TX(3005), get(res_46270, NM(2008), SITE(54060)), start3_46277); (t85447 + ((0.38 * r4_46282) * num(({ const Value t85445 = D11_46161; ({ const Value t85446[] = {c2_46273, TX(178)}; invoke(t85445, NM(2257), SITE(54061), t85446, uint32_t(2)); }); })))); })); set(t85441, NM(2008), Value(t85444), SITE(54062)); t85444; });
(void)({ const Value t85448 = c2_46273; const Value t85450 = get(t85448, NM(2151), SITE(54063)); const double t85451 = (num(t85450) - (0.5 * r4_46282)); set(t85448, NM(2151), Value(t85451), SITE(54064)); t85451; });
if (truthy(get(C7_46274, NM(2150), SITE(54065)))) {
(void)({ const double t85452 = (truthy(get(res_46270, NM(2153), SITE(54067))) ? 0.0 : Jmax(0.0, (num(get(c2_46273, NM(2153), SITE(54066))) - (0.35 * r4_46282)))); set(c2_46273, NM(2153), Value(t85452), SITE(54068)); t85452; });
}
(void)({ Value t85458 = get(c2_46273, NM(1845), SITE(54075)); ({ const double t85457 = (truthy(get(res_46270, NM(2259), SITE(54074))) ? 0.0 : Jmax(0.0, ({ Value t85456 = get(get(c2_46273, NM(1845), SITE(54069)), NM(12), SITE(54070)); (num(t85456) - ({ double t85455 = (f5741(TX(3302), get(res_46270, NM(1845), SITE(54071)), start3_46277) * 0.5); Jmax(t85455, (({ double t85454 = (num(km_46278) * G.RACEKM_5713); (t85454 / num(({ Value t85453 = G.TYREKM_5716; element(t85453, get(get(c2_46273, NM(1845), SITE(54072)), NM(83), SITE(54073))); }))); }) * 100.0)); })); }))); set(t85458, NM(12), Value(t85457), SITE(54076)); t85457; }); });
if (!looseEqual(get(c2_46273, NM(2163), SITE(54077)), null)) {
(void)({ const double t85459 = Jround(num(add(add(get(c2_46273, NM(2163), SITE(54078)), km_46278), Value(2.0)))); set(c2_46273, NM(2163), Value(t85459), SITE(54079)); t85459; });
}
(void)({ const Value t85460 = D11_46161; ({ const Value t85461[] = {c2_46273, Value(0.05)}; invoke(t85460, NM(2111), SITE(54080), t85461, uint32_t(2)); }); });
(void)({ const Value t85462 = D11_46161; ({ const Value t85463[] = {s2_46269, c2_46273, Value(1.0)}; invoke(t85462, NM(1240), SITE(54081), t85463, uint32_t(3)); }); });
Value broke_46283 = ({ const Value t85464 = listed({TX(1563), TX(3005)}); ({ const Value t85465[] = {Value(function(w5742, "", 1, {c2_46273}, 2))}; invoke(t85464, NM(70), SITE(54082), t85465, uint32_t(1)); }); }); Value lose_46284 = ({ const Value t85466[] = {Value((100.0 - num(({ const Value t85467 = get(res_46270, NM(2034), SITE(54083)); !t85467.none() ? t85467 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp40_5717, undefined, t85466, uint32_t(3)); });
double bill_46285 = ((({ double t85469 = (less(lose_46284, Value(4.0), 0) ? 0.0 : (num(lose_46284) * G.BENT_5715)); (t85469 * ({ Value t85468 = get(C7_46274, NM(2260), SITE(54084)); (num(t85468) - num(get(C7_46274, NM(2261), SITE(54085)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t85470 = broke_46283; ({ const Value t85471[] = {TX(1563)}; invoke(t85470, NM(443), SITE(54086), t85471, uint32_t(1)); }); }))) {
(void)(bill_46285 = ({ double t85472 = bill_46285; (t85472 + (num(get(C7_46274, NM(2148), SITE(54087))) * 0.3)); }));
}
if (truthy(({ const Value t85473 = broke_46283; ({ const Value t85474[] = {TX(3005)}; invoke(t85473, NM(443), SITE(54088), t85474, uint32_t(1)); }); }))) {
(void)(bill_46285 = ({ double t85475 = bill_46285; (t85475 + (num(get(C7_46274, NM(476), SITE(54089))) * 0.3)); }));
}
for (Walk t85476(listed({TX(1563), TX(3005), TX(3006)})); t85476.next();) { Value f3_46304 = t85476.now();
(void)({ const double t85478 = ({ double t85477 = Jmin(num(element(was_46276, f3_46304)), 12.0); Jmax(t85477, num(element(c2_46273, f3_46304))); }); put(c2_46273, f3_46304, Value(t85478)); t85478; });
}
(void)(bill_46285 = (truthy(bill_46285) ? Jmax(15.0, num(({ const Value t85479[] = {Value(bill_46285)}; call(round53_46171, undefined, t85479, uint32_t(1)); }))) : 0.0));
bool wreck3_46286 = ((out10_46280 && !quit_46279) || less(lengthOf(broke_46283, SITE(54090)), Value(0.0), 1)); Value paid2_46287 = ((wreck3_46286 || out10_46280) ? Value(0.0) : ({ const Value t85481 = ({ Value t85480 = get(e_46271, NM(2247), SITE(54091)); element(t85480, (num(get(res_46270, NM(1140), SITE(54092))) - 1.0)); }); truthy(t85481) ? t85481 : Value(0.0); }));
if (equal(get(res_46270, NM(476), SITE(54093)), Value(2.0))) {
(void)({ const bool t85482 = true; set(e_46271, NM(2151), Value(t85482), SITE(54094)); t85482; });
}
({ const Value t85483 = W9_46272; const Value t85485 = get(t85483, NM(126), SITE(54095)); const double t85486 = (num(t85485) + 1.0); set(t85483, NM(126), Value(t85486), SITE(54096)); t85486; });
(void)({ const Value t85487 = get(W9_46272, NM(2103), SITE(54097)); ({ const Value t85488[] = {Value((wreck3_46286 ? 1.0 : 0.0))}; invoke(t85487, NM(2), SITE(54098), t85488, uint32_t(1)); }); });
if (less(lengthOf(get(W9_46272, NM(2103), SITE(54099)), SITE(54100)), Value(5.0), 1)) {
(void)({ const Value t85489 = get(W9_46272, NM(2103), SITE(54101)); invoke(t85489, NM(224), SITE(54102), nullptr, uint32_t(0)); });
}
Value got_46288 = (truthy(paid2_46287) ? ({ const Value t85490[] = {s2_46269, paid2_46287}; call(prize2_46168, undefined, t85490, uint32_t(2)); }) : Value(0.0)); bool won_46289 = (!out10_46280 && equal(get(res_46270, NM(1140), SITE(54103)), Value(1.0)));
if (won_46289) {
({ const Value t85491 = W9_46272; const Value t85493 = get(t85491, NM(2234), SITE(54104)); const double t85494 = (num(t85493) + 1.0); set(t85491, NM(2234), Value(t85494), SITE(54105)); t85494; });
}
(void)({ const Value t85495[] = {s2_46269, (out10_46280 ? Value(0.0) : ({ const Value t85497 = ({ Value t85496 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t85496, (num(get(res_46270, NM(1140), SITE(54106))) - 1.0)); }); !t85497.none() ? t85497 : Value(0.2); }))}; call(known5_46169, undefined, t85495, uint32_t(2)); });
double fuel2_46290 = ({ double t85502 = Jmax(0.0, num(get(s2_46269, NM(2120), SITE(54107)))); Jmin(t85502, Jround(({ double t85501 = ({ const double t85498 = num(get(res_46270, NM(2262), SITE(54108))); truthy(t85498) ? t85498 : 0.0; }); (t85501 * num(({ const Value t85499 = D11_46161; ({ const Value t85500[] = {s2_46269, get(e_46271, NM(104), SITE(54109))}; invoke(t85499, NM(2263), SITE(54110), t85500, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_46290)) {
(void)({ const Value t85503[] = {s2_46269, Value((-fuel2_46290)), TX(54)}; call(pay3_46167, undefined, t85503, uint32_t(3)); });
}
double mine7_46291 = ({ double t85505 = Jround((bill_46285 / 2.0)); Value t85506 = get(e_46271, NM(484), SITE(54111)); Jmin(Jmin(t85505, num(t85506)), Jmax(0.0, ({ Value t85504 = get(s2_46269, NM(2120), SITE(54112)); (num(t85504) - G.KEEP9_5719); }))); });
if (truthy(mine7_46291)) {
(void)({ const Value t85507[] = {s2_46269, Value((-mine7_46291)), TX(3303)}; call(pay3_46167, undefined, t85507, uint32_t(3)); });
}
double tow_46292 = (wreck3_46286 ? ({ double t85509 = G.TOW2_5718; Jmin(t85509, Jmax(0.0, ({ Value t85508 = get(s2_46269, NM(2120), SITE(54113)); (num(t85508) - G.KEEP9_5719); }))); }) : 0.0);
if (truthy(tow_46292)) {
(void)({ const Value t85510[] = {s2_46269, Value((-tow_46292)), TX(3304)}; call(pay3_46167, undefined, t85510, uint32_t(3)); });
}
Value old3_46293 = ({ Value t85511 = get(W9_46272, NM(2085), SITE(54114)); element(t85511, get(e_46271, NM(80), SITE(54115))); }); bool best2_46294 = ((!out10_46280 && less(get(res_46270, NM(502), SITE(54116)), Value(0.0), 1)) && (!truthy(old3_46293) || ({ Value t85512 = get(res_46270, NM(502), SITE(54117)); less(t85512, element(old3_46293, 0.0), 0); })));
if (best2_46294) {
(void)({ Value t85514 = get(W9_46272, NM(2085), SITE(54120)); Value t85515 = get(e_46271, NM(80), SITE(54121)); ({ const Value t85513 = listed({Value((Jround((num(get(res_46270, NM(502), SITE(54118))) * 10.0)) / 10.0)), get(c2_46273, NM(495), SITE(54119))}); put(t85514, t85515, t85513); t85513; }); });
}
Value his2_46295 = ({ const Value t85519 = get(e_46271, NM(1914), SITE(54122)); !truthy(t85519) ? t85519 : ({ const Value t85517 = ({ const Value t85516 = get(res_46270, NM(855), SITE(54123)); truthy(t85516) ? t85516 : Value(array()); }); ({ const Value t85518[] = {Value(function(w5743, "", 1, {e_46271}, 2))}; invoke(t85517, NM(208), SITE(54124), t85518, uint32_t(1)); }); }); }); bool beat3_46296 = ((!!truthy(his2_46295) && !out10_46280) && (!!truthy(get(his2_46295, NM(143), SITE(54125))) || ({ Value t85520 = get(his2_46295, NM(1140), SITE(54126)); less(t85520, get(res_46270, NM(1140), SITE(54127)), 1); })));
if (truthy(get(e_46271, NM(1914), SITE(54128)))) {
{
Value m3_46306 = ({ const Value t85522 = get(W9_46272, NM(2225), SITE(54129)); const Value t85523 = get(e_46271, NM(1914), SITE(54130)); Value t85521 = element(t85522, t85523); if (!truthy(t85521)) { t85521 = listed({Value(0.0), Value(0.0)}); put(t85522, t85523, t85521); } t85521; });
({ const Value t85524 = m3_46306; const Value t85525 = Value((beat3_46296 ? 0.0 : 1.0)); const Value t85526 = element(t85524, t85525); const double t85527 = (num(t85526) + 1.0); put(t85524, t85525, Value(t85527)); t85527; });
(void)({ const Value t85529 = element(({ Value t85528 = G.MEET_5706; element(t85528, get(e_46271, NM(1914), SITE(54131))); }), (beat3_46296 ? TX(3305) : TX(3306))); set(e_46271, NM(2264), t85529, SITE(54132)); t85529; });
}
}
(void)({ const Value t85530 = TX(2895); set(e_46271, NM(1913), t85530, SITE(54133)); t85530; });
(void)({ const bool t85531 = won_46289; set(e_46271, NM(2265), Value(t85531), SITE(54134)); t85531; });
(void)({ const Value t85544 = made(SHAPE(895), {get(res_46270, NM(1140), SITE(54135)), get(res_46270, NM(267), SITE(54136)), ({ const Value t85532 = get(res_46270, NM(143), SITE(54137)); truthy(t85532) ? t85532 : TX(2); }), (out10_46280 ? null : get(res_46270, NM(502), SITE(54138))), Value(Jround(num(({ const Value t85533 = get(res_46270, NM(13), SITE(54139)); truthy(t85533) ? t85533 : Value(0.0); })))), Value(Jround(num(lose_46284))), ({ const Value t85534 = get(res_46270, NM(1985), SITE(54140)); truthy(t85534) ? t85534 : Value(0.0); }), Value(!!truthy(get(res_46270, NM(2267), SITE(54141)))), Value((Jround((num(km_46278) * 10.0)) / 10.0)), ({ const Value t85538 = ({ Value t85536; t85536 = ({ const Value t85537 = old3_46293; if (t85537.none()) goto L85535; element(t85537, 0.0); }); L85535: t85536; }); truthy(t85538) ? t85538 : Value(0.0); }), Value(best2_46294), ({ const Value t85542 = ({ const Value t85540 = ({ const Value t85539 = get(res_46270, NM(855), SITE(54142)); truthy(t85539) ? t85539 : Value(array()); }); ({ const Value t85541[] = {Value(0.0), Value(4.0)}; invoke(t85540, NM(74), SITE(54143), t85541, uint32_t(2)); }); }); ({ const Value t85543[] = {Value(function(w5744, "", 1, {}, 2))}; invoke(t85542, NM(16), SITE(54144), t85543, uint32_t(1)); }); }), got_46288, Value(fuel2_46290), Value(bill_46285), Value(mine7_46291), Value((bill_46285 - mine7_46291)), Value(tow_46292), broke_46283, Value(wreck3_46286)}); set(e_46271, NM(1316), t85544, SITE(54145)); t85544; });
Value b_46297 = f5727(s2_46269, TX(2895), made(SHAPE(896), {e_46271, Value(out10_46280), Value(wreck3_46286), get(res_46270, NM(1140), SITE(54146)), Value(won_46289)}));
if (truthy(b_46297)) {
{
(void)({ const Value t85545 = b_46297; set(e_46271, NM(1445), t85545, SITE(54147)); t85545; });
(void)({ Value t85548 = get(W9_46272, NM(2250), SITE(54148)); Value t85549 = get(b_46297, NM(152), SITE(54149)); ({ const Value t85547 = ({ const Value t85546[] = {s2_46269}; call(stamp3_46164, undefined, t85546, uint32_t(1)); }); put(t85548, t85549, t85547); t85547; }); });
}
}
Value C22_46298 = ({ Value t85550 = G.CIRCLES_5705; element(t85550, get(e_46271, NM(104), SITE(54150))); }); Value at19_46299 = ({ const Value t85552 = ({ Value t85551 = G.NTH2_5704; element(t85551, get(res_46270, NM(1140), SITE(54151))); }); truthy(t85552) ? t85552 : TX(3307); }); Value line10_46300 = (won_46289 ? listed({glue({get(k_46275, NM(91), SITE(54152)), TX(2834), get(C22_46298, NM(91), SITE(54153)), TX(3308), ({ const Value t85553[] = {get(c2_46273, NM(495), SITE(54154))}; call(the2_46179, undefined, t85553, uint32_t(1)); }), TX(3038), ({ const Value t85554[] = {got_46288}; call(money2_46170, undefined, t85554, uint32_t(1)); }), TX(2883)}), glue({TX(3309), get(k_46275, NM(91), SITE(54155)), TX(3038), ({ const Value t85555[] = {got_46288}; call(money2_46170, undefined, t85555, uint32_t(1)); }), TX(3102), get(C22_46298, NM(906), SITE(54156)), TX(2883)}), glue({TX(3310), get(k_46275, NM(91), SITE(54157)), TX(3311), ({ const Value t85556[] = {got_46288}; call(money2_46170, undefined, t85556, uint32_t(1)); }), TX(2883)})}) : (quit_46279 ? listed({glue({get(k_46275, NM(91), SITE(54158)), TX(2834), get(C22_46298, NM(91), SITE(54159)), TX(3312)})}) : (wreck3_46286 ? listed({glue({get(k_46275, NM(91), SITE(54160)), TX(3038), ({ const Value t85557[] = {get(c2_46273, NM(495), SITE(54161))}; call(The2_46180, undefined, t85557, uint32_t(1)); }), TX(3313)}), glue({TX(3314), get(k_46275, NM(91), SITE(54162)), TX(3315)})}) : (truthy(got_46288) ? listed({glue({get(k_46275, NM(91), SITE(54163)), TX(2834), get(C22_46298, NM(91), SITE(54164)), TX(3038), ({ const Value t85558[] = {at19_46299}; call(cap5_46181, undefined, t85558, uint32_t(1)); }), TX(2834), ({ const Value t85559[] = {got_46288}; call(money2_46170, undefined, t85559, uint32_t(1)); }), TX(2883)}), glue({({ const Value t85560[] = {at19_46299}; call(cap5_46181, undefined, t85560, uint32_t(1)); }), TX(2860), get(k_46275, NM(91), SITE(54165)), TX(3038), ({ const Value t85561[] = {got_46288}; call(money2_46170, undefined, t85561, uint32_t(1)); }), TX(3316)})}) : listed({glue({get(k_46275, NM(91), SITE(54166)), TX(2834), get(C22_46298, NM(91), SITE(54167)), TX(3038), ({ const Value t85562[] = {at19_46299}; call(cap5_46181, undefined, t85562, uint32_t(1)); }), TX(2937), get(res_46270, NM(267), SITE(54168)), TX(3317)}), glue({TX(3318), at19_46299, TX(2860), get(k_46275, NM(91), SITE(54169)), TX(3319)})})))));
(void)({ const Value t85563[] = {s2_46269, ({ Value t85565 = f5713(s2_46269, 8.0, line10_46300, stamp3_46164); add(t85565, (truthy(mine7_46291) ? glue({TX(67), ({ const Value t85564[] = {Value(mine7_46291)}; call(money2_46170, undefined, t85564, uint32_t(1)); }), TX(3320)}) : TX(2))); }), (won_46289 ? TX(3061) : (wreck3_46286 ? TX(3030) : TX(2)))}; call(note2_46166, undefined, t85563, uint32_t(3)); });
(void)({ const Value t85566 = null; set(W9_46272, NM(219), t85566, SITE(54170)); t85566; });
return undefined;
}
// entrants 173566
Value f5785(Value s2_46464, Value cls_46465) { Globals& G = *now_; 
Value n3_46466 = ({ const Value t86038 = ({ const Value t86036 = global(NM(50), SITE(54590)); ({ const Value t86037[] = {G.RIVALS_5792}; invoke(t86036, NM(112), SITE(54591), t86037, uint32_t(1)); }); }); ({ const Value t86039[] = {Value(function(w5786, "", 1, {cls_46465, s2_46464}, 2))}; invoke(t86038, NM(70), SITE(54592), t86039, uint32_t(1)); }); });
return ({ const Value t86044 = ({ Arr* t86040 = array(2); spread(t86040, n3_46466); spread(t86040, ({ const Value t86042 = ({ const Value t86041[] = {s2_46464, element(get(s2_46464, NM(2174), SITE(54593)), cls_46465)}; call(G.shuffle_5736, undefined, t86041, uint32_t(2)); }); ({ const Value t86043[] = {Value(function(w5787, "", 1, {}, 2))}; invoke(t86042, NM(16), SITE(54594), t86043, uint32_t(1)); }); })); Value{t86040}; }); ({ const Value t86045[] = {Value(0.0), Value(16.0)}; invoke(t86044, NM(74), SITE(54595), t86045, uint32_t(2)); }); });
}
// function 174125
Value w5862(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46722 = c.fn->held_()[0];  Value x_46723 = c[0]; 
return Value(!equal(get(({ Value t86920 = G.FAULTS_5761; element(t86920, get(x_46723, NM(116), SITE(55348))); }), NM(1946), SITE(55349)), p_46722));
}
// upgrade 176040
Value f5965(Value s2_47098) { Globals& G = *now_; 
if (({ Value t88648 = ({ Value t88646; t88646 = ({ const Value t88647 = s2_47098; if (t88647.none()) goto L88645; get(t88647, NM(296), SITE(57154)); }); L88645: t88646; }); equal(t88648, Value(G.VERSION_5721)); })) {
return s2_47098;
}
if (!equal(({ Value t88650; t88650 = ({ const Value t88651 = s2_47098; if (t88651.none()) goto L88649; get(t88651, NM(296), SITE(57155)); }); L88649: t88650; }), Value(1.0))) {
return null;
}
(void)(s2_47098 = ({ const Value t88652[] = {s2_47098}; call(global(NM(2202), SITE(57156)), undefined, t88652, uint32_t(1)); }));
(void)({ const double t88653 = 2.0; set(s2_47098, NM(296), Value(t88653), SITE(57157)); t88653; });
(void)({ Value t88655 = s2_47098; ({ const Value t88654 = Value(array()); set(t88655, NM(695), t88654, SITE(57158)); t88654; }); });
(void)({ const Value t88657 = s2_47098; Value t88656 = get(t88657, NM(1576), SITE(57159)); if (!truthy(t88656)) { t88656 = TX(49); set(t88657, NM(1576), t88656, SITE(57160)); } t88656; });
Value car3_47099 = Value(function(w5966, "car3", 1, {}, 2));
(void)({ const Value t88658 = get(s2_47098, NM(1512), SITE(57161)); ({ const Value t88659[] = {car3_47099}; invoke(t88658, NM(21), SITE(57162), t88659, uint32_t(1)); }); });
(void)({ const Value t88660 = get(s2_47098, NM(1314), SITE(57163)); ({ const Value t88661[] = {Value(function(w5967, "", 1, {car3_47099}, 2))}; invoke(t88660, NM(21), SITE(57164), t88661, uint32_t(1)); }); });
return s2_47098;
}
// function 177051
Value w6027(const Call& c) { (void)c;     Value p2_47308 = c[0]; 
return ({ const Value t89301 = p2_47308; ({ const Value t89302[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4087), Value(0.0)}; invoke(t89301, NM(61), SITE(57654), t89302, uint32_t(6)); }); });
}
// still7 177118
Value f6035(Value x_47350, Value V5_47351, Value P15_47352, Value s2_47353) { Globals& G = *now_; 
const Value t89354 = V5_47351; needObject(t89354); Value k_47354 = get(t89354, NM(152), SITE(57690)); Value X_47355 = get(t89354, NM(477), SITE(57691)); Value g_47356 = get(t89354, NM(8), SITE(57692)); Value w_47357 = get(t89354, NM(4), SITE(57693)); Value h4_47358 = get(t89354, NM(140), SITE(57694)); Value B14_47359 = get(V5_47351, NM(481), SITE(57695)); Value p_47360 = ({ const Value t89355[] = {x_47350, k_47354}; construct(G.Pen2_2417, t89355, uint32_t(2)); }); Value R6_47361 = ({ const Value t89356[] = {Value(11.0)}; call(G.rng2_6023, undefined, t89356, uint32_t(1)); }); double top3_47362 = ({ double t89357 = (num(g_47356) - (0.42 * num(k_47354))); (t89357 - (G.HIGH7_6021 * num(k_47354))); }); double y02_47363 = Jmax(0.0, top3_47362);
Value G23_47364 = undefined;
(void)({ const Value t89358 = TX(4113); set(x_47350, NM(27), t89358, SITE(57696)); t89358; });
(void)({ const Value t89359 = x_47350; ({ const Value t89360[] = {Value(0.0), Value(0.0), w_47357, B14_47359}; invoke(t89359, NM(46), SITE(57697), t89360, uint32_t(4)); }); });
double bh_47365 = (0.075 * num(k_47354)); double bw_47366 = (0.25 * num(k_47354)); double rows6_47367 = std::ceil(((num(B14_47359) - y02_47363) / bh_47365));
{ double r4_47370 = 0.0;
for (; (r4_47370 < rows6_47367); (r4_47370 = (r4_47370 + 1.0))) {
{ double q2_47371 = (-1.0);
for (; ({ double t89363 = (q2_47371 * bw_47366); less(Value(t89363), add(w_47357, Value(bw_47366)), 0); }); (q2_47371 = (q2_47371 + 1.0))) {
{
double a2_47372 = ({ double t89364 = (q2_47371 * bw_47366); (t89364 + (truthy(double(i32(r4_47370) & i32(1.0))) ? (bw_47366 / 2.0) : 0.0)); }); double b_47373 = (num(B14_47359) - ((r4_47370 + 1.0) * bh_47365)); Value u_47374 = call(R6_47361, undefined, nullptr, uint32_t(0)); bool low9_47375 = ((r4_47370 * 0.075) < 1.24);
(void)({ const Value t89365 = (low9_47375 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47374) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47374) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47374) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47374) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47374) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47374) * 16.0))) | i32(0.0))), TX(22)})); set(x_47350, NM(27), t89365, SITE(57698)); t89365; });
(void)({ const Value t89366 = x_47350; ({ const Value t89367[] = {Value((a2_47372 + 0.5)), Value((b_47373 + 0.5)), Value((bw_47366 - 1.0)), Value((bh_47365 - 1.0))}; invoke(t89366, NM(46), SITE(57699), t89367, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89368 = TX(4114); set(x_47350, NM(27), t89368, SITE(57700)); t89368; });
(void)({ const Value t89369 = x_47350; ({ const Value t89370[] = {Value(0.0), Value((num(B14_47359) - (1.24 * num(k_47354)))), w_47357, Value(Jmax(1.0, (0.012 * num(k_47354))))}; invoke(t89369, NM(46), SITE(57701), t89370, uint32_t(4)); }); });
(void)(G23_47364 = ({ const Value t89371 = x_47350; ({ const Value t89372[] = {Value(0.0), Value(y02_47363), Value(0.0), B14_47359}; invoke(t89371, NM(301), SITE(57702), t89372, uint32_t(4)); }); }));
(void)({ const Value t89373 = G23_47364; ({ const Value t89374[] = {Value(0.0), TX(4115)}; invoke(t89373, NM(45), SITE(57703), t89374, uint32_t(2)); }); });
(void)({ const Value t89375 = G23_47364; ({ const Value t89376[] = {Value(0.35), TX(4116)}; invoke(t89375, NM(45), SITE(57704), t89376, uint32_t(2)); }); });
(void)({ const Value t89377 = G23_47364; ({ const Value t89378[] = {Value(0.8), TX(4117)}; invoke(t89377, NM(45), SITE(57705), t89378, uint32_t(2)); }); });
(void)({ const Value t89379 = G23_47364; ({ const Value t89380[] = {Value(1.0), TX(4118)}; invoke(t89379, NM(45), SITE(57706), t89380, uint32_t(2)); }); });
(void)({ const Value t89381 = G23_47364; set(x_47350, NM(27), t89381, SITE(57707)); t89381; });
(void)({ const Value t89382 = x_47350; ({ const Value t89383[] = {Value(0.0), Value(y02_47363), w_47357, Value((num(B14_47359) - y02_47363))}; invoke(t89382, NM(46), SITE(57708), t89383, uint32_t(4)); }); });
{ double n3_47376 = 0.0;
for (; (n3_47376 < 7.0); (n3_47376 = (n3_47376 + 1.0))) {
{
double a2_47377 = (num(call(R6_47361, undefined, nullptr, uint32_t(0))) * num(w_47357)); double z_47378 = ((0.04 + (num(call(R6_47361, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47354));
(void)(G23_47364 = ({ const Value t89385 = x_47350; ({ const Value t89386[] = {Value(0.0), Value(y02_47363), Value(0.0), Value((y02_47363 + (num(add(Value(1.0), call(R6_47361, undefined, nullptr, uint32_t(0)))) * num(k_47354))))}; invoke(t89385, NM(301), SITE(57709), t89386, uint32_t(4)); }); }));
(void)({ const Value t89387 = G23_47364; ({ const Value t89388[] = {Value(0.0), TX(4119)}; invoke(t89387, NM(45), SITE(57710), t89388, uint32_t(2)); }); });
(void)({ const Value t89389 = G23_47364; ({ const Value t89390[] = {Value(1.0), TX(4120)}; invoke(t89389, NM(45), SITE(57711), t89390, uint32_t(2)); }); });
(void)({ const Value t89391 = G23_47364; set(x_47350, NM(27), t89391, SITE(57712)); t89391; });
(void)({ const Value t89392 = x_47350; ({ const Value t89393[] = {Value(a2_47377), Value(y02_47363), Value(z_47378), Value((2.2 * num(k_47354)))}; invoke(t89392, NM(46), SITE(57713), t89393, uint32_t(4)); }); });
}
} }
if ((top3_47362 > 0.0)) {
{
(void)({ const Value t89394 = TX(4121); set(x_47350, NM(27), t89394, SITE(57714)); t89394; });
(void)({ const Value t89395 = x_47350; ({ const Value t89396[] = {Value(0.0), Value(0.0), w_47357, Value(top3_47362)}; invoke(t89395, NM(46), SITE(57715), t89396, uint32_t(4)); }); });
(void)({ const Value t89397 = p_47360; ({ const Value t89398[] = {Value(0.0), Value(top3_47362), Value(function(w6036, "", 1, {w_47357, k_47354, Value(top3_47362), X_47355, P15_47352}, 2))}; invoke(t89397, NM(81), SITE(57716), t89398, uint32_t(3)); }); });
if ((top3_47362 > (0.5 * num(k_47354)))) {
{
(void)({ const Value t89399 = p_47360; ({ const Value t89400[] = {({ const Value t89401[] = {Value((num(get(P15_47352, NM(186), SITE(57717))) - 1.7))}; call(X_47355, undefined, t89401, uint32_t(1)); }), Value((top3_47362 - (0.1 * num(k_47354)))), Value(function(w6037, "", 1, {}, 2))}; invoke(t89399, NM(81), SITE(57718), t89400, uint32_t(3)); }); });
(void)({ const Value t89402 = p_47360; ({ const Value t89403[] = {({ const Value t89404[] = {add(get(P15_47352, NM(186), SITE(57719)), Value(0.7))}; call(X_47355, undefined, t89404, uint32_t(1)); }), Value((top3_47362 - (0.1 * num(k_47354)))), Value(function(w6038, "", 1, {}, 2))}; invoke(t89402, NM(81), SITE(57720), t89403, uint32_t(3)); }); });
}
}
}
}
(void)(G23_47364 = ({ const Value t89405 = x_47350; ({ const Value t89406[] = {Value(0.0), B14_47359, Value(0.0), g_47356}; invoke(t89405, NM(301), SITE(57721), t89406, uint32_t(4)); }); }));
(void)({ const Value t89407 = G23_47364; ({ const Value t89408[] = {Value(0.0), TX(4122)}; invoke(t89407, NM(45), SITE(57722), t89408, uint32_t(2)); }); });
(void)({ const Value t89409 = G23_47364; ({ const Value t89410[] = {Value(1.0), TX(4123)}; invoke(t89409, NM(45), SITE(57723), t89410, uint32_t(2)); }); });
(void)({ const Value t89411 = G23_47364; set(x_47350, NM(27), t89411, SITE(57724)); t89411; });
(void)({ const Value t89412 = x_47350; ({ const Value t89413[] = {Value(0.0), B14_47359, w_47357, Value((num(g_47356) - num(B14_47359)))}; invoke(t89412, NM(46), SITE(57725), t89413, uint32_t(4)); }); });
for (Walk t89414(listed({listed({add(get(P15_47352, NM(186), SITE(57726)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47352, NM(117), SITE(57727)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47352, NM(61), SITE(57728)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47352, NM(186), SITE(57729))) - 1.3)), Value(0.18)})})); t89414.next();) { const Value t89415 = listOf(t89414.now()); Value a2_47386 = element(t89415, 0.0); Value r4_47387 = element(t89415, 1.0);
{
(void)({ const Value t89416 = TX(4124); set(x_47350, NM(27), t89416, SITE(57730)); t89416; });
(void)({ const Value t89417 = x_47350; invoke(t89417, NM(119), SITE(57731), nullptr, uint32_t(0)); });
(void)({ const Value t89418 = x_47350; ({ const Value t89419[] = {({ const Value t89420[] = {a2_47386}; call(X_47355, undefined, t89420, uint32_t(1)); }), Value((num(g_47356) - (0.17 * num(k_47354)))), Value((num(r4_47387) * num(k_47354))), Value((0.055 * num(k_47354))), Value(0.0), Value(0.0), G.TAU70_6015}; invoke(t89418, NM(324), SITE(57732), t89419, uint32_t(7)); }); });
(void)({ const Value t89421 = x_47350; ({ const Value t89422[] = {({ Value t89424 = ({ const Value t89423[] = {a2_47386}; call(X_47355, undefined, t89423, uint32_t(1)); }); add(t89424, Value(((num(r4_47387) * 0.7) * num(k_47354)))); }), Value((num(g_47356) - (0.13 * num(k_47354)))), Value(((num(r4_47387) * 0.5) * num(k_47354))), Value((0.035 * num(k_47354))), Value(0.0), Value(0.0), G.TAU70_6015}; invoke(t89421, NM(324), SITE(57733), t89422, uint32_t(7)); }); });
(void)({ const Value t89425 = x_47350; invoke(t89425, NM(204), SITE(57734), nullptr, uint32_t(0)); });
(void)({ const Value t89426 = TX(4125); set(x_47350, NM(289), t89426, SITE(57735)); t89426; });
(void)({ const double t89427 = 1.0; set(x_47350, NM(290), Value(t89427), SITE(57736)); t89427; });
(void)({ const Value t89428 = x_47350; invoke(t89428, NM(119), SITE(57737), nullptr, uint32_t(0)); });
(void)({ const Value t89429 = x_47350; ({ const Value t89430[] = {Value(({ Value t89432 = ({ const Value t89431[] = {a2_47386}; call(X_47355, undefined, t89431, uint32_t(1)); }); (num(t89432) - ((num(r4_47387) * 0.15) * num(k_47354))); })), Value((num(g_47356) - (0.175 * num(k_47354)))), Value(((num(r4_47387) * 0.6) * num(k_47354))), Value((0.03 * num(k_47354))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89429, NM(324), SITE(57738), t89430, uint32_t(7)); }); });
(void)({ const Value t89433 = x_47350; invoke(t89433, NM(291), SITE(57739), nullptr, uint32_t(0)); });
}
}
(void)f6077(x_47350, V5_47351, P15_47352, s2_47353, p_47360, R6_47361);

(void)f6040(TX(4095), Value(function(w6041, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4094), Value(function(w6042, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4096), Value(function(w6043, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4097), Value(function(w6047, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4101), Value(function(w6048, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(596), Value(function(w6051, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4098), Value(function(w6052, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4099), Value(function(w6053, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4104), Value(function(w6054, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
if (!equal(get(s2_47353, NM(2407), SITE(57740)), TX(4126))) {
(void)f6040(TX(4103), Value(function(w6055, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
}
(void)f6040(TX(4109), Value(function(w6056, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4111), Value(function(w6057, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(78), Value(function(w6059, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(2018), Value(function(w6060, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4090), G.vice_2447, undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4091), Value(function(w6061, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4093), Value(function(w6062, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(1105), Value(function(w6063, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(2339), Value(function(w6064, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4110), Value(function(w6066, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4112), Value(function(w6068, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4108), Value(function(w6069, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
(void)f6040(TX(4092), Value(function(w6071, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
if (truthy(({ Value t89435; t89435 = ({ const Value t89436 = get(s2_47353, NM(2408), SITE(57741)); if (t89436.none()) goto L89434; get(t89436, NM(441), SITE(57742)); }); L89434: t89435; }))) {
(void)f6040(TX(4092), Value(function(w6073, "", 1, {}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
}
(void)f6040(TX(4107), Value(function(w6075, "", 1, {s2_47353}, 2)), undefined, p_47360, X_47355, B14_47359, k_47354, P15_47352);
return undefined;
}
Value w6035(const Call& c) { (void)c;  return Value(f6035(c[0], c[1], c[2], c[3])); }
// function 177254
Value w6071(const Call& c) { (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47429 = c[0]; 
return ({ const Value t89545 = p2_47429; ({ const Value t89546[] = {Value(0.04), Value(0.0), Value(function(w6072, "", 1, {s2_47353}, 2))}; invoke(t89545, NM(664), SITE(57804), t89546, uint32_t(3)); }); });
}
// still10 179354
Value f6230(Value x_48026, Value V5_48027, Value P15_48028, Value s2_48029) { Globals& G = *now_; 
const Value t90823 = V5_48027; needObject(t90823); Value k_48030 = get(t90823, NM(152), SITE(58554)); Value X_48031 = get(t90823, NM(477), SITE(58555)); Value g_48032 = get(t90823, NM(8), SITE(58556)); Value w_48033 = get(t90823, NM(4), SITE(58557)); Value h4_48034 = get(t90823, NM(140), SITE(58558)); Value B14_48035 = get(V5_48027, NM(481), SITE(58559)); Value p_48036 = ({ const Value t90824[] = {x_48026, k_48030}; construct(G.Pen2_2417, t90824, uint32_t(2)); }); Value R6_48037 = ({ const Value t90825[] = {Value(17.0)}; call(G.rng4_6144, undefined, t90825, uint32_t(1)); }); Value D11_48038 = ({ Value t90826 = G.PLACES7_6152; element(t90826, get(P15_48028, NM(1140), SITE(58560))); }); const Value t90828 = ({ const Value t90827[] = {s2_48029, Value((equal(get(P15_48028, NM(1140), SITE(58561)), TX(3637)) ? 0.56 : 0.0))}; call(G.light4_6154, undefined, t90827, uint32_t(2)); }); needObject(t90828); Value d_48039 = get(t90828, NM(550), SITE(58562)); Value dim15_48040 = get(t90828, NM(215), SITE(58563)); Value up6_48041 = get(t90828, NM(145), SITE(58564)); Value lo_48042 = get(t90828, NM(319), SITE(58565)); double L5_48043 = (num(w_48033) / num(k_48030)); bool sn_48044 = equal(get(s2_48029, NM(754), SITE(58566)), Value(2.0)); Value hz_48045 = get(s2_48029, NM(1464), SITE(58567));
Value G23_48046 = undefined;
(void)(G23_48046 = ({ const Value t90829 = x_48026; ({ const Value t90830[] = {Value(0.0), Value(0.0), Value(0.0), B14_48035}; invoke(t90829, NM(301), SITE(58568), t90830, uint32_t(4)); }); }));
(void)({ const Value t90831 = G23_48046; ({ const Value t90832[] = {Value(0.0), ({ const Value t90833[] = {up6_48041}; call(G.css11_6150, undefined, t90833, uint32_t(1)); })}; invoke(t90831, NM(45), SITE(58569), t90832, uint32_t(2)); }); });
(void)({ const Value t90834 = G23_48046; ({ const Value t90835[] = {Value(1.0), ({ const Value t90836[] = {lo_48042}; call(G.css11_6150, undefined, t90836, uint32_t(1)); })}; invoke(t90834, NM(45), SITE(58570), t90835, uint32_t(2)); }); });
(void)({ const Value t90837 = G23_48046; set(x_48026, NM(27), t90837, SITE(58571)); t90837; });
(void)({ const Value t90838 = x_48026; ({ const Value t90839[] = {Value(0.0), Value(0.0), w_48033, B14_48035}; invoke(t90838, NM(46), SITE(58572), t90839, uint32_t(4)); }); });
if ((less(d_48039, Value(0.35), 0) && !truthy(get(s2_48029, NM(754), SITE(58573))))) {
{ double n3_48053 = 0.0;
for (; (n3_48053 < 40.0); (n3_48053 = (n3_48053 + 1.0))) {
{
(void)({ const Value t90842 = glue({TX(4083), Value(({ double t90841 = ((0.35 - num(d_48039)) * 2.0); (t90841 * num(call(R6_48037, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_48026, NM(27), t90842, SITE(58574)); t90842; });
(void)({ const Value t90843 = x_48026; ({ const Value t90844[] = {Value((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * num(w_48033))), Value(((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * num(B14_48035)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t90843, NM(46), SITE(58575), t90844, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_48029, NM(754), SITE(58576))) && less(d_48039, Value(0.3), 0))) {
(void)({ const Value t90845 = p_48036; ({ const Value t90846[] = {({ const Value t90847[] = {Value((num(get(P15_48028, NM(117), SITE(58577))) - 0.9))}; call(X_48031, undefined, t90847, uint32_t(1)); }), Value(Jmax(18.0, (num(B14_48035) - (3.5 * num(k_48030))))), Value(function(w6231, "", 1, {up6_48041}, 2))}; invoke(t90845, NM(81), SITE(58578), t90846, uint32_t(3)); }); });
}
if (!equal(get(D11_48038, NM(83), SITE(58579)), TX(3637))) {
(void)({ const Value t90848 = p_48036; ({ const Value t90849[] = {Value(0.0), B14_48035, Value(function(w6232, "", 1, {Value(L5_48043), dim15_48040, Value(sn_48044), d_48039, R6_48037, hz_48045}, 2))}; invoke(t90848, NM(81), SITE(58580), t90849, uint32_t(3)); }); });
}
const Value t90850 = listOf(get(P15_48028, NM(713), SITE(58581))); Value a0_48049 = element(t90850, 0.0); Value a1_48050 = element(t90850, 1.0); double W9_48052 = (num(a1_48050) - num(a0_48049));
if (equal(get(D11_48038, NM(83), SITE(58582)), TX(1107))) {
{
(void)f6238(Value(function(w6239, "", 1, {Value(W9_48052), dim15_48040, D11_48038, R6_48037, Value(sn_48044), d_48039}, 2)), p_48036, X_48031, a0_48049, B14_48035);
(void)f6237(TX(4395), Value(function(w6243, "", 1, {dim15_48040, D11_48038}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4396), Value(function(w6244, "", 1, {dim15_48040, D11_48038, d_48039}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4397), Value(function(w6245, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(1960), Value(function(w6246, "", 1, {dim15_48040, D11_48038}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4398), Value(function(w6247, "", 1, {d_48039, dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
}
} else {
if (equal(get(D11_48038, NM(83), SITE(58583)), TX(4400))) {
{
(void)f6238(Value(function(w6248, "", 1, {Value(W9_48052), R6_48037, dim15_48040, D11_48038}, 2)), p_48036, X_48031, a0_48049, B14_48035);
(void)f6237(TX(4401), Value(function(w6249, "", 1, {dim15_48040, D11_48038}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4402), Value(function(w6250, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4403), Value(function(w6251, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(2017), Value(function(w6252, "", 1, {dim15_48040, R6_48037}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
}
} else {
if (equal(get(D11_48038, NM(83), SITE(58584)), TX(2161))) {
{
(void)f6238(Value(function(w6253, "", 1, {Value(W9_48052), dim15_48040, D11_48038}, 2)), p_48036, X_48031, a0_48049, B14_48035);
(void)f6237(TX(1960), Value(function(w6254, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(2347), Value(function(w6255, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4404), Value(function(w6257, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
}
}
}
}
if (equal(get(D11_48038, NM(83), SITE(58585)), TX(3637))) {
(void)({ const Value t90851 = p_48036; ({ const Value t90852[] = {Value(0.0), B14_48035, Value(function(w6259, "", 1, {Value(L5_48043), dim15_48040, R6_48037, d_48039}, 2))}; invoke(t90851, NM(81), SITE(58586), t90852, uint32_t(3)); }); });
}
(void)f6237(TX(1108), Value(function(w6260, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4405), Value(function(w6261, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4406), Value(function(w6265, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
if (equal(get(D11_48038, NM(83), SITE(58587)), TX(1107))) {
{
(void)f6237(TX(1734), Value(function(w6266, "", 1, {dim15_48040, D11_48038, s2_48029}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
(void)f6237(TX(4399), Value(function(w6267, "", 1, {dim15_48040}, 2)), p_48036, X_48031, B14_48035, k_48030, P15_48028);
}
}
if (equal(get(D11_48038, NM(83), SITE(58588)), TX(1107))) {
(void)({ const Value t90853 = p_48036; ({ const Value t90854[] = {({ const Value t90855[] = {get(P15_48028, NM(2342), SITE(58589))}; call(X_48031, undefined, t90855, uint32_t(1)); }), B14_48035, Value(function(w6269, "", 1, {Value(L5_48043), X_48031, P15_48028, k_48030, dim15_48040, D11_48038, Value(sn_48044), d_48039}, 2))}; invoke(t90853, NM(81), SITE(58590), t90854, uint32_t(3)); }); });
}
(void)(G23_48046 = ({ const Value t90856 = x_48026; ({ const Value t90857[] = {Value(0.0), B14_48035, Value(0.0), g_48032}; invoke(t90856, NM(301), SITE(58591), t90857, uint32_t(4)); }); }));
(void)({ const Value t90858 = G23_48046; ({ const Value t90859[] = {Value(0.0), ({ const Value t90860[] = {({ const Value t90861[] = {({ const Value t90862[] = {get(D11_48038, NM(640), SITE(58592))}; call(G.hex13_6151, undefined, t90862, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc17_6149, undefined, t90861, uint32_t(3)); })}; call(dim15_48040, undefined, t90860, uint32_t(1)); })}; invoke(t90858, NM(45), SITE(58593), t90859, uint32_t(2)); }); });
(void)({ const Value t90863 = G23_48046; ({ const Value t90864[] = {Value(1.0), ({ const Value t90865[] = {get(D11_48038, NM(640), SITE(58594))}; call(dim15_48040, undefined, t90865, uint32_t(1)); })}; invoke(t90863, NM(45), SITE(58595), t90864, uint32_t(2)); }); });
(void)({ const Value t90866 = G23_48046; set(x_48026, NM(27), t90866, SITE(58596)); t90866; });
(void)({ const Value t90867 = x_48026; ({ const Value t90868[] = {Value(0.0), B14_48035, w_48033, Value((num(g_48032) - num(B14_48035)))}; invoke(t90867, NM(46), SITE(58597), t90868, uint32_t(4)); }); });
{ double n3_48155 = 0.0;
for (; (n3_48155 < (L5_48043 * 26.0)); (n3_48155 = (n3_48155 + 1.0))) {
{
(void)({ const Value t90873 = ({ const Value t90870[] = {({ const Value t90871[] = {({ const Value t90872[] = {get(D11_48038, NM(640), SITE(58598))}; call(G.hex13_6151, undefined, t90872, uint32_t(1)); }), (less(call(R6_48037, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc17_6149, undefined, t90871, uint32_t(3)); }), Value(0.7)}; call(dim15_48040, undefined, t90870, uint32_t(2)); }); set(x_48026, NM(27), t90873, SITE(58599)); t90873; });
(void)({ const Value t90874 = x_48026; ({ const Value t90875[] = {Value((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * num(w_48033))), add(B14_48035, Value(({ Value t90876 = call(R6_48037, undefined, nullptr, uint32_t(0)); (num(t90876) * (num(g_48032) - num(B14_48035))); }))), Value(1.6), Value(1.1)}; invoke(t90874, NM(46), SITE(58600), t90875, uint32_t(4)); }); });
}
} }
(void)({ const Value t90877 = TX(4407); set(x_48026, NM(27), t90877, SITE(58601)); t90877; });
(void)({ const Value t90878 = x_48026; invoke(t90878, NM(119), SITE(58602), nullptr, uint32_t(0)); });
(void)({ const Value t90879 = x_48026; ({ const Value t90880[] = {({ const Value t90881[] = {add(get(P15_48028, NM(186), SITE(58603)), Value(0.8))}; call(X_48031, undefined, t90881, uint32_t(1)); }), Value((num(g_48032) - (0.17 * num(k_48030)))), Value((0.3 * num(k_48030))), Value((0.05 * num(k_48030))), Value(0.0), Value(0.0), G.TAU74_6140}; invoke(t90879, NM(324), SITE(58604), t90880, uint32_t(7)); }); });
(void)({ const Value t90882 = x_48026; ({ const Value t90883[] = {({ const Value t90884[] = {add(get(P15_48028, NM(186), SITE(58605)), Value(1.1))}; call(X_48031, undefined, t90884, uint32_t(1)); }), Value((num(g_48032) - (0.13 * num(k_48030)))), Value((0.12 * num(k_48030))), Value((0.03 * num(k_48030))), Value(0.0), Value(0.0), G.TAU74_6140}; invoke(t90882, NM(324), SITE(58606), t90883, uint32_t(7)); }); });
(void)({ const Value t90885 = x_48026; invoke(t90885, NM(204), SITE(58607), nullptr, uint32_t(0)); });
(void)({ const Value t90886 = p_48036; ({ const Value t90887[] = {Value(0.0), B14_48035, Value(function(w6270, "", 1, {Value(L5_48043), R6_48037, dim15_48040, Value(sn_48044)}, 2))}; invoke(t90886, NM(81), SITE(58608), t90887, uint32_t(3)); }); });
if (equal(get(s2_48029, NM(754), SITE(58609)), Value(1.0))) {
for (Walk t90888(listed({listed({Value((num(get(P15_48028, NM(186), SITE(58610))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_48028, NM(117), SITE(58611))) - 0.8)), Value(0.3)}), listed({add(get(P15_48028, NM(61), SITE(58612)), Value(0.7)), Value(0.35)})})); t90888.next();) { const Value t90889 = listOf(t90888.now()); Value a2_48158 = element(t90889, 0.0); Value r4_48159 = element(t90889, 1.0);
{
(void)({ const Value t90892 = ({ const Value t90890[] = {({ const Value t90891[] = {lo_48042, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc17_6149, undefined, t90891, uint32_t(3)); }), Value(0.5)}; call(G.css11_6150, undefined, t90890, uint32_t(2)); }); set(x_48026, NM(27), t90892, SITE(58613)); t90892; });
(void)({ const Value t90893 = x_48026; invoke(t90893, NM(119), SITE(58614), nullptr, uint32_t(0)); });
(void)({ const Value t90894 = x_48026; ({ const Value t90895[] = {({ const Value t90896[] = {a2_48158}; call(X_48031, undefined, t90896, uint32_t(1)); }), Value((num(g_48032) - (0.12 * num(k_48030)))), Value((num(r4_48159) * num(k_48030))), Value((0.05 * num(k_48030))), Value(0.0), Value(0.0), G.TAU74_6140}; invoke(t90894, NM(324), SITE(58615), t90895, uint32_t(7)); }); });
(void)({ const Value t90897 = x_48026; invoke(t90897, NM(204), SITE(58616), nullptr, uint32_t(0)); });
}
}
}
if (sn_48044) {
{
(void)({ const Value t90899 = ({ const Value t90898[] = {TX(4408), Value(0.82)}; call(dim15_48040, undefined, t90898, uint32_t(2)); }); set(x_48026, NM(27), t90899, SITE(58617)); t90899; });
(void)({ const Value t90900 = x_48026; ({ const Value t90901[] = {Value(0.0), B14_48035, w_48033, Value(((num(g_48032) - num(B14_48035)) * 0.42))}; invoke(t90900, NM(46), SITE(58618), t90901, uint32_t(4)); }); });
}
}
(void)(G23_48046 = ({ const Value t90902 = x_48026; ({ const Value t90903[] = {Value(0.0), g_48032, Value(0.0), h4_48034}; invoke(t90902, NM(301), SITE(58619), t90903, uint32_t(4)); }); }));
(void)({ const Value t90904 = G23_48046; ({ const Value t90905[] = {Value(0.0), ({ const Value t90906[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_48040, undefined, t90906, uint32_t(1)); })}; invoke(t90904, NM(45), SITE(58620), t90905, uint32_t(2)); }); });
(void)({ const Value t90907 = G23_48046; ({ const Value t90908[] = {Value(1.0), ({ const Value t90909[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_48040, undefined, t90909, uint32_t(1)); })}; invoke(t90907, NM(45), SITE(58621), t90908, uint32_t(2)); }); });
(void)({ const Value t90910 = G23_48046; set(x_48026, NM(27), t90910, SITE(58622)); t90910; });
(void)({ const Value t90911 = x_48026; ({ const Value t90912[] = {Value(0.0), g_48032, w_48033, Value((num(h4_48034) - num(g_48032)))}; invoke(t90911, NM(46), SITE(58623), t90912, uint32_t(4)); }); });
(void)({ const Value t90914 = ({ const Value t90913[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_48040, undefined, t90913, uint32_t(1)); }); set(x_48026, NM(27), t90914, SITE(58624)); t90914; });
(void)({ const Value t90915 = x_48026; ({ const Value t90916[] = {Value(0.0), g_48032, w_48033, Value((0.08 * num(k_48030)))}; invoke(t90915, NM(46), SITE(58625), t90916, uint32_t(4)); }); });
{ double n3_48160 = 0.0;
for (; (n3_48160 < (L5_48043 * 9.0)); (n3_48160 = (n3_48160 + 1.0))) {
{
(void)({ const Value t90919 = ({ const Value t90918[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_48040, undefined, t90918, uint32_t(2)); }); set(x_48026, NM(27), t90919, SITE(58626)); t90919; });
(void)({ const Value t90920 = x_48026; invoke(t90920, NM(119), SITE(58627), nullptr, uint32_t(0)); });
(void)({ const Value t90921 = x_48026; ({ const Value t90922[] = {Value((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * num(w_48033))), add(g_48032, Value(((0.12 + (num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_48030)))), Value(((0.02 + (num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_48030))), Value((0.02 * num(k_48030))), Value(0.0), Value(0.0), G.TAU74_6140}; invoke(t90921, NM(324), SITE(58628), t90922, uint32_t(7)); }); });
(void)({ const Value t90923 = x_48026; invoke(t90923, NM(204), SITE(58629), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t90925 = ({ const Value t90924[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_48040, undefined, t90924, uint32_t(2)); }); set(x_48026, NM(27), t90925, SITE(58630)); t90925; });
(void)({ const Value t90926 = x_48026; ({ const Value t90927[] = {Value(0.0), g_48032, w_48033, Value(1.0)}; invoke(t90926, NM(46), SITE(58631), t90927, uint32_t(4)); }); });
return undefined;
}
Value w6230(const Call& c) { (void)c;  return Value(f6230(c[0], c[1], c[2], c[3])); }
// function 180577
Value w6335(const Call& c) { (void)c;     Value p2_48331 = c[0]; 
(void)({ const Value t91992 = listed({listed({Value(0.5), TX(4627)}), listed({Value(0.62), TX(4628)}), listed({Value(0.71), TX(4629)}), listed({Value(0.7), TX(4630)})}); ({ const Value t91993[] = {Value(function(w6336, "", 1, {p2_48331}, 2))}; invoke(t91992, NM(21), SITE(59177), t91993, uint32_t(1)); }); });
(void)({ const Value t91994 = p2_48331; ({ const Value t91995[] = {TX(4631), Value(0.0), Value(0.84), Value(0.045), TX(4550), TX(13)}; invoke(t91994, NM(174), SITE(59178), t91995, uint32_t(6)); }); });
return undefined;
}
// ditched 181794
Value f6496(Value c2_48808) { 
const Value t92984 = c2_48808; needObject(t92984); Value P15_48809 = get(t92984, NM(876), SITE(59784)); Value G23_48810 = get(t92984, NM(703), SITE(59785)); Value X_48811 = get(P15_48809, NM(7), SITE(59786)); double len3_48812 = 13.0;

return made(SHAPE(1043), {Value(len3_48812), listed({Value(6.8)}), Value(function(w6498, "view", 1, {P15_48809}, 2)), listed({listed({Value(2.6), TX(3051), TX(4731)}), listed({Value(8.6), TX(3636), TX(4732)})}), listed({listed({Value(0.1), TX(4726), Value(0.0), Value(0.5), Value(len3_48812)}), listed({Value(1.0), TX(4733), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4727), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2059), Value(0.0), Value(0.2), Value(len3_48812)})}), Value(function(w6499, "at", 1, {P15_48809, X_48811}, 0))});
}
Value w6496(const Call& c) { (void)c;  return Value(f6496(c[0])); }
// function 182205
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49145 = c.fn->held_()[0];  Value p3_49155 = c[0]; 
return ({ const Value t93641[] = {p3_49155, made(SHAPE(1015), {Value(less(t_49145, Value(1.0), 1))})}; call(G.pan2_2474, undefined, t93641, uint32_t(2)); });
}
// at 182469
Value w6641(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49376 = c.fn->held_()[0]; const Value d_49380 = c.fn->held_()[1]; const Value G23_49379 = c.fn->held_()[2]; const Value far8_49388 = c.fn->held_()[3]; const double y02_49384 = num(c.fn->held_()[4]); const double y12_49385 = num(c.fn->held_()[5]); const double s2_49386 = num(c.fn->held_()[6]); const double away3_49389 = num(c.fn->held_()[7]); const Value mx_49387 = c.fn->held_()[8]; const double F6_49382 = num(c.fn->held_()[9]); const Value X_49383 = c.fn->held_()[10]; const double up6_49381 = num(c.fn->held_()[11]); const Value i1_49377 = c.fn->held_()[12]; const Value i2_49378 = c.fn->held_()[13];  Value t_49391 = c[0]; 
bool old3_49392 = less(t_49391, Value(3.75), 0); Value o_49393 = ({ const Value t94013[] = {t_49391, c2_49376, d_49380, Value(({ Value t94014 = (less(d_49380, Value(0.0), 1) ? get(G23_49379, NM(394), SITE(60407)) : get(G23_49379, NM(166), SITE(60408))); (num(t94014) - (num(d_49380) * 0.5)); }))}; call(G.onlooker_6286, undefined, t94013, uint32_t(4)); }); bool run9_49394 = less(t_49391, Value(10.6), 1); Value turn8_49395 = ({ const Value t94015[] = {t_49391, Value(9.7), Value(10.6)}; call(G.on9_6273, undefined, t94015, uint32_t(3)); });
if (less(t_49391, Value(8.7), 3)) {
return made(SHAPE(1147), {made(SHAPE(1148), {Value((truthy(turn8_49395) ? (std::sin((num(t_49391) * 24.0)) * 0.018) : (run9_49394 ? ({ double t94016 = (std::sin((num(t_49391) * 61.0)) * 0.012); (t94016 * (1.0 + (2.0 * std::exp(((-(num(t_49391) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_49394)}), listed({({ const Value t94017[] = {t_49391, c2_49376, far8_49388, d_49380}; call(G.standBack_6285, undefined, t94017, uint32_t(4)); }), o_49393}), (run9_49394 ? made(SHAPE(929), {Value((num(t_49391) - 10.6))}) : null)});
}
Value y_49396 = (old3_49392 ? ({ const Value t94018[] = {Value(y02_49384), Value(y12_49385), ({ const Value t94019[] = {t_49391, Value(0.9), Value(2.1)}; call(G.S39_6272, undefined, t94019, uint32_t(3)); })}; call(G.mix26_6268, undefined, t94018, uint32_t(3)); }) : ({ const Value t94020[] = {Value(y12_49385), Value(y02_49384), Value((num(({ Value t94025 = ({ Value t94023 = ({ const Value t94021[] = {t_49391, Value(5.14), Value(5.5)}; call(G.S39_6272, undefined, t94021, uint32_t(3)); }); add(t94023, ({ const Value t94022[] = {t_49391, Value(5.6), Value(5.96)}; call(G.S39_6272, undefined, t94022, uint32_t(3)); })); }); add(t94025, ({ const Value t94024[] = {t_49391, Value(6.06), Value(6.42)}; call(G.S39_6272, undefined, t94024, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_6268, undefined, t94020, uint32_t(3)); })); double u_49397 = ((s2_49386 * away3_49389) * num((old3_49392 ? ({ const Value t94026[] = {t_49391, Value(2.3), Value(3.6)}; call(G.S39_6272, undefined, t94026, uint32_t(3)); }) : Value((1.0 - num(({ const Value t94027[] = {t_49391, Value(3.8), Value(5.0)}; call(G.S39_6272, undefined, t94027, uint32_t(3)); }))))))); double jack2_49398 = ((old3_49392 || less(t_49391, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t94028[] = {t_49391, Value(7.9), Value(8.5)}; call(G.S39_6272, undefined, t94028, uint32_t(3)); })) * s2_49386) * 0.5)); bool bolts2_49399 = (old3_49392 ? less(t_49391, Value(0.85), 0) : less(t_49391, Value(6.7), 1)); Value m3_49400 = made(SHAPE(1149), {get(c2_49376, NM(425), SITE(60409)), add(add(mx_49387, Value(u_49397)), Value(jack2_49398)), Value((-s2_49386)), t_49391, Value(F6_49382), (bolts2_49399 ? TX(283) : TX(4391)), (bolts2_49399 ? TX(4241) : ({ 0.0; undefined; }))});
if (bolts2_49399) {
(void)({ Value t94030 = add(X_49383, Value((s2_49386 * 0.24))); f6114(m3_49400, t94030, Value((Jmin((y02_49384 + 0.06), (F6_49382 + 1.9)) + (0.035 * num(({ const Value t94029[] = {t_49391, Value((old3_49392 ? 0.02 : 6.72))}; call(G.swing2_6049, undefined, t94029, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t94031 = add(add(X_49383, Value(u_49397)), Value((s2_49386 * 0.42))); Value t94032 = add(y_49396, Value(0.14)); f6114(m3_49400, t94031, t94032, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t94035 = ({ const Value t94033[] = {t_49391, Value(2.3), Value(3.6)}; call(G.on9_6273, undefined, t94033, uint32_t(3)); }); truthy(t94035) ? t94035 : ({ const Value t94034[] = {t_49391, Value(3.8), Value(5.0)}; call(G.on9_6273, undefined, t94034, uint32_t(3)); }); }))) {
(void)({ const double t94036 = ((-u_49397) * 4.2); set(m3_49400, NM(496), Value(t94036), SITE(60410)); t94036; });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49381)}), Value(up6_49381), Value(!truthy(up6_49381)), listed({m3_49400, o_49393}), listed({Value(function(w6642, "", 1, {X_49383, Value(u_49397), Value(jack2_49398), Value(F6_49382), Value(y02_49384), Value(y12_49385), t_49391, y_49396, Value(old3_49392), i1_49377, i2_49378, c2_49376, G23_49379}, 2))})});
}
// view 184934
Value w6684(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49605 = c.fn->held_()[0]; const Value B14_49606 = c.fn->held_()[1]; const Value f3_49599 = c.fn->held_()[2]; const Value G23_49596 = c.fn->held_()[3]; const Value C7_49607 = c.fn->held_()[4]; const double sill3_49610 = num(c.fn->held_()[5]); const Value D11_49608 = c.fn->held_()[6]; const Value e_49600 = c.fn->held_()[7]; const Value P15_49595 = c.fn->held_()[8];  Value t_49611 = c[0]; 
return (truthy(({ const Value t94432[] = {t_49611, A3_49605, B14_49606}; call(G.on11_6359, undefined, t94432, uint32_t(3)); })) ? listed({({ const Value t94423[] = {add(get(f3_49599, NM(7), SITE(60691)), Value(0.28)), Value((num(get(G23_49596, NM(2148), SITE(60692))) - 0.1)), ({ const Value t94424[] = {t_49611, add(A3_49605, Value(0.6)), Value((num(B14_49606) - 0.3))}; call(G.S41_6358, undefined, t94424, uint32_t(3)); })}; call(G.mix29_6355, undefined, t94423, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94431[] = {t_49611, B14_49606, C7_49607}; call(G.on11_6359, undefined, t94431, uint32_t(3)); })) ? listed({({ const Value t94425[] = {add(get(G23_49596, NM(186), SITE(60693)), Value(0.5)), Value((num(get(G23_49596, NM(186), SITE(60694))) - 0.45)), ({ const Value t94426[] = {t_49611, B14_49606, C7_49607}; call(G.S41_6358, undefined, t94426, uint32_t(3)); })}; call(G.mix29_6355, undefined, t94425, uint32_t(3)); }), Value(sill3_49610), Value(2.7)}) : (truthy(({ const Value t94430[] = {t_49611, C7_49607, D11_49608}; call(G.on11_6359, undefined, t94430, uint32_t(3)); })) ? listed({({ const Value t94427[] = {add(get(e_49600, NM(7), SITE(60695)), Value(0.5)), add(get(e_49600, NM(7), SITE(60696)), Value(0.12)), ({ const Value t94428[] = {t_49611, C7_49607, add(C7_49607, Value(1.6))}; call(G.S41_6358, undefined, t94428, uint32_t(3)); })}; call(G.mix29_6355, undefined, t94427, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94429[] = {P15_49595, G23_49596}; call(G.look5_6369, undefined, t94429, uint32_t(2)); }))));
}
// function 185125
Value w6734(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49795 = c.fn->held_()[0]; const Value Y_49794 = c.fn->held_()[1]; const double h4_49779 = num(c.fn->held_()[2]); const bool open11_49804 = truthy(c.fn->held_()[3]); const bool first4_49777 = truthy(c.fn->held_()[4]); const double g_49798 = num(c.fn->held_()[5]); const double land2_49802 = num(c.fn->held_()[6]); const double ly2_49803 = num(c.fn->held_()[7]); const Value t_49788 = c.fn->held_()[8]; const Value P15_49775 = c.fn->held_()[9];  Value p_49806 = c[0]; 
(void)({ const Value t94757 = p_49806; ({ const Value t94758[] = {X_49795, Y_49794, Value(function(w6735, "", 1, {Value(h4_49779), Value(open11_49804), Value(first4_49777)}, 2))}; invoke(t94757, NM(664), SITE(60960), t94758, uint32_t(3)); }); });
if (open11_49804) {
(void)({ const Value t94759 = p_49806; ({ const Value t94760[] = {((g_49798 < land2_49802) ? add(X_49795, Value((0.5 * g_49798))) : ({ Value t94762 = add(X_49795, Value((0.5 * land2_49802))); add(t94762, Value((0.22 * num(({ const Value t94761[] = {Value(((g_49798 - land2_49802) / 0.6))}; call(G.clamp56_6380, undefined, t94761, uint32_t(1)); }))))); })), Value(ly2_49803), Value(function(w6736, "", 1, {Value(h4_49779)}, 2)), Value(((g_49798 < land2_49802) ? (g_49798 * 5.0) : (land2_49802 * 5.0)))}; invoke(t94759, NM(664), SITE(60961), t94760, uint32_t(4)); }); });
}
if (!first4_49777) {
{ Box* n3_49809 = box(Value(0.0));
for (bool t94763 = false;; t94763 = true) { if (t94763) { n3_49809 = box(n3_49809->v); (n3_49809->v = Value((num(n3_49809->v) + 1.0)));
 } if (!less(n3_49809->v, Value(34.0), 0)) break;
{
double s2_49810 = ({ double t94764 = (num(t_49788) - 2.6); (t94764 - (Jmod(num(n3_49809->v), 9.0) * 0.16)); });
if ((s2_49810 < 0.0)) {
continue;
}
double yy_49811 = (3.1 - (s2_49810 * (0.55 + (Jmod(num(n3_49809->v), 5.0) * 0.1))));
if ((yy_49811 > 0.02)) {
(void)({ const Value t94765 = p_49806; ({ const Value t94766[] = {Value(({ double t94768 = ({ double t94767 = (num(get(P15_49775, NM(61), SITE(60962))) - 0.8); (t94767 + ((Jmod((num(n3_49809->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t94768 + (0.1 * std::sin(num(add(Value((s2_49810 * 3.0)), n3_49809->v))))); })), Value(yy_49811), Value(function(w6737, "", 1, {Value(reinterpret_cast<uint64_t>(n3_49809), 0)}, 2)), add(Value((s2_49810 * 4.0)), n3_49809->v)}; invoke(t94765, NM(664), SITE(60963), t94766, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// book 185142
Value f6741(Value c2_49823, Value d_49824) { Globals& G = *now_; 
const Value t94781 = c2_49823; needObject(t94781); Value P15_49825 = get(t94781, NM(876), SITE(60971)); Value G23_49826 = get(t94781, NM(703), SITE(60972)); Value a2_49827 = ({ const Value t94782[] = {P15_49825, Value(1.6)}; call(G.spot6_6390, undefined, t94782, uint32_t(2)); }); double len3_49828 = 10.6; double A3_49829 = 3.5; double B14_49830 = 7.2; Value view10_49831 = listed({Value((num(add(add(get(G23_49826, NM(394), SITE(60973)), a2_49827), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1043), {Value(len3_49828), listed({Value(A3_49829), Value(B14_49830)}), Value(function(w6742, "view", 1, {Value(A3_49829), Value(B14_49830), P15_49825, view10_49831}, 2)), listed({listed({Value(0.5), TX(4729), TX(4906)})}), listed({listed({Value((B14_49830 + 0.5)), TX(1438), Value(0.0), Value(0.7)})}), Value(function(w6743, "at", 1, {a2_49827, Value(B14_49830), Value(A3_49829), d_49824, P15_49825}, 0))});
}
Value w6741(const Call& c) { (void)c;  return Value(f6741(c[0], c[1])); }
// hand4 189611
Value f6784(Value p_50030, Value kind3_50031, Value a2_50032, Value b_50033, Value rot_50034, double s2_50035, Value o_50036) { if (missing(o_50036)) o_50036 = Value(object()); 
Value k_50037 = ({ const Value t95278 = get(o_50036, NM(284), SITE(61394)); truthy(t95278) ? t95278 : TX(4449); }); Value dir_50038 = ({ const Value t95279 = get(o_50036, NM(370), SITE(61395)); truthy(t95279) ? t95279 : Value(1.0); }); double w_50039 = 0.0225;
(void)({ const Value t95280 = p_50030; ({ const Value t95281[] = {a2_50032, b_50033, Value(function(w6788, "", 1, {kind3_50031, k_50037, o_50036, Value(w_50039), p_50030}, 2)), rot_50034, Value((s2_50035 * num(dir_50038))), Value(s2_50035)}; invoke(t95280, NM(664), SITE(61396), t95281, uint32_t(6)); }); });
return undefined;
}
// function 192221
Value w6802(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_50096 = c.fn->held_()[0];  Value i_50108 = c[0]; 
return ({ const Value t95447 = ({ const Value t95446[] = {i_50108}; call(G.hasPace_5262, undefined, t95446, uint32_t(1)); }); !truthy(t95447) ? t95447 : Value(less(element(prices_50096, i_50108), Value(0.0), 1)); });
}
// getOut 196728
Value f6878(Value kind3_50333) { Globals& G = *now_; 
(void)(G.holdOut_7102 = Value(0.0));
if (truthy(({ const Value t96493 = ({ const Value t96492 = ({ const Value t96491 = get(G.tour_7099, NM(2597), SITE(62614)); !truthy(t96491) ? t96491 : Value(!truthy(get(G.tour_7099, NM(143), SITE(62615)))); }); !truthy(t96492) ? t96492 : get(get(G.host4_6763, NM(219), SITE(62616)), NM(38), SITE(62617)); }); !truthy(t96493) ? t96493 : Value(!truthy(get(get(G.S43_6782, NM(1141), SITE(62618)), NM(411), SITE(62619)))); }))) {
{
(void)(G.inD_7103 = ({ const Value t96494 = call(G.auto2_6957, undefined, nullptr, uint32_t(0)); !truthy(t96494) ? t96494 : Value(less(get(get(G.host4_6763, NM(219), SITE(62620)), NM(38), SITE(62621)), Value(0.0), 1)); }));
(void)({ const Value t96495 = G.host4_6763; ({ const Value t96496[] = {TX(5199), made(SHAPE(119), {Value(0.0)})}; invoke(t96495, NM(2538), SITE(62622), t96496, uint32_t(2)); }); });
}
}
(void)({ const Value t96497[] = {Value(0.0)}; call(G.setGas_6850, undefined, t96497, uint32_t(1)); });
(void)({ const Value t96498[] = {Value(0.0)}; call(G.setBrake_6851, undefined, t96498, uint32_t(1)); });
(void)(G.byUp_6871 = (G.byDown_6872 = num((G.byPad_6873 = Value((G.byKey2_6874 = 0.0))))));
(void)(G.downFoot_6954 = Value(false));
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6881)) {
{
(void)(G.handSelf_6884 = true);
(void)({ const Value t96499[] = {Value(true)}; call(G.takes2_6894, undefined, t96499, uint32_t(1)); });
(void)({ const Value t96500[] = {Value(true)}; call(G.hand6_6885, undefined, t96500, uint32_t(1)); });
}
}
(void)call(G.aUp_6939, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6960, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6849 = false);
(void)f6856(Value(false));
(void)({ const Value t96501[] = {Value(false)}; call(G.horn2_6908, undefined, t96501, uint32_t(1)); });
if (truthy(({ const Value t96502 = G.tour_7099; ({ const Value t96503[] = {kind3_50333}; invoke(t96502, NM(496), SITE(62623), t96503, uint32_t(1)); }); }))) {
(void)({ const Value t96504[] = {Value(15.0)}; call(G.buzz_6821, undefined, t96504, uint32_t(1)); });
}
return undefined;
}
// function 585
Value w7011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50714 = c[0]; 
return ({ Value t98459; t98459 = ({ const Value t98460 = get(self, NM(432), SITE(64761)); if (t98460.none()) goto L98458; ({ const Value t98461[] = {element(get(i_50714, NM(186), SITE(64762)), 0.0)}; invoke(t98460, NM(84), SITE(64763), t98461, uint32_t(1)); }); }); L98458: t98459; });
}
// val 1408
Value f7147(Value d_51296, Value k_51282) { 
return (truthy(k_51282) ? get(d_51296, NM(1), SITE(65916)) : ({ const Value t99733 = get(d_51296, NM(1), SITE(65917)); ({ const Value t99734[] = {Value(function(w7148, "", 2, {d_51296}, 2))}; invoke(t99733, NM(16), SITE(65918), t99734, uint32_t(1)); }); }));
}
// function 2263
Value w7222(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51778 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_51783 = c.fn->held_()[3]; const Value hub2_51784 = c.fn->held_()[4];  Value f3_51785 = c[0]; Value i_51786 = c[1]; 
const Value t100925 = listOf(element(get(self, NM(1257), SITE(66630)), i_51786)); Value X_51787 = element(t100925, 0.0); Value y_51788 = element(t100925, 1.0);
(void)({ const Value t100926 = p_51778; ({ const Value t100927[] = {X_51787, add(y_51788, Value(8.0)), ({ const Value t100928[] = {Value(((-56.0) + (112.0 * num(({ const Value t100929[] = {f3_51785, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t100929, uint32_t(3)); })))))}; call(clk2_51342, undefined, t100928, uint32_t(1)); }), TX(1389), Value(18.0), Value(2.0), N8_51783, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100926, NM(1516), SITE(66631), t100927, uint32_t(9)); }); });
(void)({ const Value t100930 = p_51778; ({ const Value t100931[] = {X_51787, add(y_51788, Value(8.0)), Value(3.6), hub2_51784}; invoke(t100930, NM(349), SITE(66632), t100931, uint32_t(4)); }); });
return undefined;
}
// wood 4995
Value w7439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53228 = c[0]; Value t_53229 = c[1]; Value w_53230 = c[2]; Value h4_53231 = c[3]; 
(void)({ const Value t104041 = get(self, NM(7), SITE(68527)); invoke(t104041, NM(119), SITE(68528), nullptr, uint32_t(0)); });
(void)({ const Value t104042 = get(self, NM(7), SITE(68529)); ({ const Value t104043[] = {l_53228, t_53229, w_53230, h4_53231}; invoke(t104042, NM(120), SITE(68530), t104043, uint32_t(4)); }); });
return undefined;
}
// back 5027
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value p_53241 = c[0]; Value S44_53242 = c[1]; 
(void)({ const Value t104057 = p_53241; ({ const Value t104058[] = {Value(0.0), Value(0.0), Value(100.0), TX(6164)}; invoke(t104057, NM(349), SITE(68548), t104058, uint32_t(4)); }); });
(void)({ const Value t104059 = p_53241; ({ const Value t104060[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2927)}; invoke(t104059, NM(914), SITE(68549), t104060, uint32_t(5)); }); });
(void)({ const Value t104061 = p_53241; ({ const Value t104062[] = {S44_53242, get(S44_53242, NM(24), SITE(68550)), get(S44_53242, NM(130), SITE(68551)), Value(93.0), Value(5.0), TX(317)}; invoke(t104061, NM(1116), SITE(68552), t104062, uint32_t(6)); }); });
(void)({ const Value t104063 = p_53241; ({ const Value t104064[] = {S44_53242, Value(95.0), made(SHAPE(1035), {listed({TX(441), TX(6165), TX(6166)})})}; invoke(t104063, NM(2747), SITE(68553), t104064, uint32_t(3)); }); });
(void)({ const Value t104065 = p_53241; ({ const Value t104066[] = {S44_53242, Value(71.0), Value(13.0), TX(441), made(SHAPE(1298), {G.DIN_167, TX(317)})}; invoke(t104065, NM(2748), SITE(68554), t104066, uint32_t(5)); }); });
(void)({ const Value t104067 = p_53241; ({ const Value t104068[] = {add(TX(5795), get(S44_53242, NM(2749), SITE(68555))), Value(0.0), Value((-36.0)), Value(8.0), TX(6167)}; invoke(t104067, NM(440), SITE(68556), t104068, uint32_t(5)); }); });
return undefined;
}
// front 5777
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value p_53534 = c[0]; Value S44_53535 = c[1]; 
Value R6_53536 = get(S44_53535, NM(24), SITE(69293));
(void)({ const double t105255 = 0.9; set(get(p_53534, NM(7), SITE(69294)), NM(30), Value(t105255), SITE(69295)); t105255; });
(void)({ const Value t105256 = p_53534; ({ const Value t105257[] = {S44_53535, Value((num(R6_53536) * 0.54)), Value((num(R6_53536) * 0.86)), Value(81.6), Value(4.4), TX(6407)}; invoke(t105256, NM(1116), SITE(69296), t105257, uint32_t(6)); }); });
(void)({ const Value t105258 = p_53534; ({ const Value t105259[] = {S44_53535, Value((num(R6_53536) * 0.86)), R6_53536, Value(81.6), Value(4.4), TX(6408)}; invoke(t105258, NM(1116), SITE(69297), t105259, uint32_t(6)); }); });
Value a2_53537 = ({ const Value t105260 = p_53534; ({ const Value t105261[] = {S44_53535, R6_53536}; invoke(t105260, NM(1506), SITE(69298), t105261, uint32_t(2)); }); }); double c2_53538 = std::cos(num(a2_53537)); double s2_53539 = std::sin(num(a2_53537));
(void)({ const Value t105262 = p_53534; ({ const Value t105263[] = {TX(6409), Value(4.4), Value((c2_53538 * 64.0)), Value((s2_53539 * 64.0)), Value((c2_53538 * 84.0)), Value((s2_53539 * 84.0))}; invoke(t105262, NM(49), SITE(69299), t105263, uint32_t(6)); }); });
Value b_53540 = ({ const Value t105264[] = {Value((-149.0))}; call(G.clk_137, undefined, t105264, uint32_t(1)); }); double d_53541 = std::cos(num(b_53540)); double e_53542 = std::sin(num(b_53540));
(void)({ const Value t105265 = p_53534; ({ const Value t105266[] = {TX(6410), Value(2.6), Value((d_53541 * 78.0)), Value((e_53542 * 78.0)), Value((d_53541 * 92.0)), Value((e_53542 * 92.0))}; invoke(t105265, NM(49), SITE(69300), t105266, uint32_t(6)); }); });
(void)({ const double t105267 = 1.0; set(get(p_53534, NM(7), SITE(69301)), NM(30), Value(t105267), SITE(69302)); t105267; });
return undefined;
}
// function 6715
Value w7600(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53977 = c.fn->held_()[0]; const Value S44_53978 = c.fn->held_()[1];  Value i_53982 = c[0]; Value f3_53983 = c[1]; 
return ({ const Value t106608 = self; ({ const Value t106609[] = {p_53977, f3_53983, (({ double t106610 = (num(f3_53983) * num(get(S44_53978, NM(130), SITE(70173)))); less(Value(t106610), get(S44_53978, NM(24), SITE(70174)), 3); }) ? TX(6644) : TX(6645))}; invoke(t106608, NM(1731), SITE(70175), t106609, uint32_t(3)); }); });
}
// state 7384
Value w7660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54339 = c[0]; Value t_54340 = c[1]; Value L5_54341 = c[2]; Value left_54342 = c[3]; 
bool slides_54343 = (std::fabs(num(get(t_54340, NM(2221), SITE(71134)))) > 0.3); double turns_54344 = std::fabs(num(get(t_54340, NM(2787), SITE(71135))));
Value s2_54345 = (!truthy(get(t_54340, NM(449), SITE(71159))) ? null : (truthy(get(t_54340, NM(2628), SITE(71158))) ? listed({TX(6698), get(G.C_30, NM(32), SITE(71136))}) : (!truthy(get(t_54340, NM(2542), SITE(71157))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(71137))}) : (truthy(get(t_54340, NM(2259), SITE(71156))) ? listed({TX(6700), get(G.C_30, NM(24), SITE(71138))}) : (truthy(get(t_54340, NM(2153), SITE(71155))) ? listed({TX(6701), get(G.C_30, NM(24), SITE(71139))}) : (truthy(get(t_54340, NM(1801), SITE(71154))) ? listed({TX(6702), get(G.C_30, NM(32), SITE(71140))}) : (truthy(get(t_54340, NM(2562), SITE(71153))) ? listed({TX(6703), TX(6704)}) : (truthy(get(t_54340, NM(2007), SITE(71152))) ? listed({TX(6705), get(G.C_30, NM(24), SITE(71141))}) : (((slides_54343 && (turns_54344 > 6.0)) && (turns_54344 > std::fabs(num(get(t_54340, NM(1992), SITE(71151)))))) ? listed({TX(6706), get(G.C_30, NM(32), SITE(71142))}) : (((slides_54343 && (std::fabs(num(get(t_54340, NM(1992), SITE(71149)))) > 5.0)) && (turns_54344 < std::fabs(num(get(t_54340, NM(1992), SITE(71150)))))) ? listed({TX(6707), get(G.C_30, NM(32), SITE(71143))}) : (truthy(get(t_54340, NM(2051), SITE(71148))) ? listed({TX(6708), get(G.C_30, NM(211), SITE(71144))}) : (((less(get(t_54340, NM(1516), SITE(71146)), Value(0.05), 1) && less(get(t_54340, NM(1992), SITE(71147)), Value(3.0), 1)) && !truthy(left_54342)) ? listed({TX(6709), get(G.C_30, NM(24), SITE(71145))}) : null))))))))))));
if (!truthy(s2_54345)) {
return undefined;
}
double room9_54346 = (({ Value t107551 = get(self, NM(2716), SITE(71160)); (num(t107551) - num(get(self, NM(1423), SITE(71161)))); }) - 12.0);
double q2_54348 = f7661(element(s2_54345, 0.0), x_54339, room9_54346);
if ((q2_54348 < 9.9)) {
{
Value k_54350 = ({ Value t107552 = G.SHORT2_179; element(t107552, element(s2_54345, 0.0)); });
if ((!truthy(k_54350) || ((q2_54348 = f7661(k_54350, x_54339, room9_54346)) < 9.9))) {
return undefined;
}
(void)({ const Value t107553 = k_54350; put(s2_54345, Value(0.0), t107553); t107553; });
}
}
(void)({ const Value t107555 = ({ const Value t107554[] = {Value(q2_54348), Value(600.0)}; call(G.F_31, undefined, t107554, uint32_t(2)); }); set(x_54339, NM(26), t107555, SITE(71162)); t107555; });
(void)({ const Value t107556 = (truthy(left_54342) ? TX(13) : TX(11)); set(x_54339, NM(31), t107556, SITE(71163)); t107556; });
(void)({ const Value t107557 = TX(2629); set(x_54339, NM(1897), t107557, SITE(71164)); t107557; });
(void)({ const Value t107559 = ((({ Value t107558 = element(s2_54345, 1.0); equal(t107558, get(G.C_30, NM(24), SITE(71165))); }) && less(get(x_54339, NM(25), SITE(71166)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54345, 1.0)); set(x_54339, NM(27), t107559, SITE(71167)); t107559; });
(void)({ const Value t107560[] = {x_54339, element(s2_54345, 0.0), (truthy(left_54342) ? add(get(self, NM(1423), SITE(71168)), Value(6.0)) : Value((num(({ Value t107561 = get(self, NM(1423), SITE(71169)); add(t107561, get(self, NM(2716), SITE(71170))); })) / 2.0))), Value((num(get(L5_54341, NM(2095), SITE(71171))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107560, uint32_t(5)); });
(void)({ const Value t107562 = TX(13); set(x_54339, NM(31), t107562, SITE(71172)); t107562; });
return undefined;
}
// of4 8006
Value f7735(Value l2_54632, Value D11_54626) { 
return listed({({ const Value t108047 = global(NM(14), SITE(71557)); ({ Arr* t108048 = array(2); t108048->push(Value(({ Value t108049 = get(D11_54626, NM(7), SITE(71558)); (num(t108049) - num(get(D11_54626, NM(61), SITE(71559)))); }))); spread(t108048, ({ const Value t108050 = l2_54632; ({ const Value t108051[] = {Value(function(w7736, "", 1, {}, 2))}; invoke(t108050, NM(16), SITE(71560), t108051, uint32_t(1)); }); })); const Value t108048r = invoke(t108047, NM(134), SITE(71561), t108048->a, uint32_t(t108048->n)); keep(t108048); t108048r; }); }), ({ const Value t108052 = global(NM(14), SITE(71562)); ({ Arr* t108053 = array(2); t108053->push(({ Value t108054 = get(D11_54626, NM(7), SITE(71563)); add(t108054, get(D11_54626, NM(61), SITE(71564))); })); spread(t108053, ({ const Value t108055 = l2_54632; ({ const Value t108056[] = {Value(function(w7737, "", 1, {}, 2))}; invoke(t108055, NM(16), SITE(71565), t108056, uint32_t(1)); }); })); const Value t108053r = invoke(t108052, NM(130), SITE(71566), t108053->a, uint32_t(t108053->n)); keep(t108053); t108053r; }); })});
}
// mixc 8963
Value w7864(const Call& c) { (void)c;     Value a2_55156 = c[0]; Value b_55157 = c[1]; Value k_55158 = c[2]; 
return ({ const Value t109500 = a2_55156; ({ const Value t109501[] = {Value(function(w7865, "", 2, {b_55157, k_55158}, 2))}; invoke(t109500, NM(16), SITE(72989), t109501, uint32_t(1)); }); });
}
// place 9693
Value w7911(const Call& c) { (void)c;     Value g_55343 = c[0]; 
double a2_55344 = (num(g_55343) * num(g_55343));
return Value((((0.21 * Jsign(num(g_55343))) * a2_55344) / (a2_55344 + 1.35)));
}
// event 9750
Value w7917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_55359 = c[0]; Value t109861 = c[1]; if (t109861.undef()) t109861 = Value(0.0); Value a2_55360 = t109861; 
Value t_55361 = ({ const Value t109862 = get(self, NM(174), SITE(73177)); truthy(t109862) ? t109862 : Value(object()); });
if ((equal(e_55359, Value(1.0)) && (less(get(t_55361, NM(2875), SITE(73178)), Value(0.5), 1) || less(get(t_55361, NM(127), SITE(73179)), Value(0.12), 1)))) {
(void)({ const Value t109863 = self; ({ const Value t109864[] = {({ const Value t109865[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t109866 = get(t_55361, NM(127), SITE(73180)); truthy(t109866) ? t109866 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_264, undefined, t109865, uint32_t(3)); })}; invoke(t109863, NM(1075), SITE(73181), t109864, uint32_t(1)); }); });
} else {
if (equal(e_55359, Value(24.0))) {
(void)({ const Value t109867 = self; ({ const Value t109868[] = {Value(3.4)}; invoke(t109867, NM(1075), SITE(73182), t109868, uint32_t(1)); }); });
} else {
if ((equal(e_55359, Value(5.0)) || equal(e_55359, Value(6.0)))) {
(void)({ const Value t109869 = self; ({ const Value t109870[] = {Value(2.8)}; invoke(t109869, NM(1075), SITE(73183), t109870, uint32_t(1)); }); });
} else {
if (equal(e_55359, Value(20.0))) {
(void)({ const Value t109871 = self; ({ const Value t109872[] = {Value(2.2)}; invoke(t109871, NM(1075), SITE(73184), t109872, uint32_t(1)); }); });
} else {
if (equal(e_55359, Value(3.0))) {
(void)({ const Value t109873 = self; ({ const Value t109874[] = {Value(1.0)}; invoke(t109873, NM(1075), SITE(73185), t109874, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_55360; undefined; });
return undefined;
}
// line 9962
Value w7929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55502 = c[0]; Value css12_55503 = c[1]; Value x_55504 = c[2]; Value y_55505 = c[3]; Value l_55506 = c[4]; Value col_55507 = c[5]; Value a2_55508 = c[6]; Value w_55509 = c[7]; 
Value g_55510 = ({ const Value t110193 = c2_55502; ({ const Value t110194[] = {x_55504, Value(0.0), add(x_55504, l_55506), Value(0.0)}; invoke(t110193, NM(301), SITE(73474), t110194, uint32_t(4)); }); });
(void)({ const Value t110195 = g_55510; ({ const Value t110196[] = {Value(0.0), ({ const Value t110197[] = {col_55507, a2_55508}; call(css12_55503, undefined, t110197, uint32_t(2)); })}; invoke(t110195, NM(45), SITE(73475), t110196, uint32_t(2)); }); });
(void)({ const Value t110198 = g_55510; ({ const Value t110199[] = {Value(0.35), ({ const Value t110200[] = {col_55507, Value((num(a2_55508) * 0.42))}; call(css12_55503, undefined, t110200, uint32_t(2)); })}; invoke(t110198, NM(45), SITE(73476), t110199, uint32_t(2)); }); });
(void)({ const Value t110201 = g_55510; ({ const Value t110202[] = {Value(1.0), ({ const Value t110203[] = {col_55507, Value(0.0)}; call(css12_55503, undefined, t110203, uint32_t(2)); })}; invoke(t110201, NM(45), SITE(73477), t110202, uint32_t(2)); }); });
(void)({ const Value t110204 = g_55510; set(c2_55502, NM(27), t110204, SITE(73478)); t110204; });
(void)({ const Value t110205 = c2_55502; invoke(t110205, NM(119), SITE(73479), nullptr, uint32_t(0)); });
(void)({ const Value t110206 = c2_55502; ({ const Value t110207[] = {x_55504, Value((num(y_55505) - (num(w_55509) / 2.0)))}; invoke(t110206, NM(326), SITE(73480), t110207, uint32_t(2)); }); });
(void)({ const Value t110208 = c2_55502; ({ const Value t110209[] = {add(x_55504, l_55506), Value((num(y_55505) - (num(w_55509) * 0.2)))}; invoke(t110208, NM(276), SITE(73481), t110209, uint32_t(2)); }); });
(void)({ const Value t110210 = c2_55502; ({ const Value t110211[] = {add(x_55504, l_55506), add(y_55505, Value((num(w_55509) * 0.2)))}; invoke(t110210, NM(276), SITE(73482), t110211, uint32_t(2)); }); });
(void)({ const Value t110212 = c2_55502; ({ const Value t110213[] = {x_55504, add(y_55505, Value((num(w_55509) / 2.0)))}; invoke(t110212, NM(276), SITE(73483), t110213, uint32_t(2)); }); });
(void)({ const Value t110214 = c2_55502; invoke(t110214, NM(204), SITE(73484), nullptr, uint32_t(0)); });
return undefined;
}
// draw 10412
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value x_55769 = c[0]; Value w_55770 = c[1]; Value h4_55771 = c[2]; Value r4_55772 = c[3]; 
(void)({ const Value t110665 = TX(6839); set(x_55769, NM(27), t110665, SITE(73846)); t110665; });
(void)({ const Value t110666 = x_55769; ({ const Value t110667[] = {Value(0.0), Value(0.0), w_55770, h4_55771}; invoke(t110666, NM(46), SITE(73847), t110667, uint32_t(4)); }); });
(void)({ const Value t110668[] = {x_55769, w_55770, h4_55771, r4_55772, listed({TX(6840), TX(6841), TX(6842), TX(6843)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110668, uint32_t(7)); });
{ double i_55773 = 0.0;
for (; (i_55773 < 150.0); (i_55773 = (i_55773 + 1.0))) {
{
Value t_55774 = call(r4_55772, undefined, nullptr, uint32_t(0)); double X_55775 = (num(w_55770) * num(t_55774)); double Y_55776 = ({ double t110672 = (num(h4_55771) * (0.62 - (0.3 * num(t_55774)))); (t110672 + ({ double t110671 = ({ double t110670 = (num(h4_55771) * 0.3); (t110670 * (num(call(r4_55772, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110671 * num(call(r4_55772, undefined, nullptr, uint32_t(0)))); })); }); double R6_55777 = (num(h4_55771) * (0.05 + (0.16 * num(call(r4_55772, undefined, nullptr, uint32_t(0)))))); Value g_55778 = ({ const Value t110673 = x_55769; ({ const Value t110674[] = {Value(X_55775), Value(Y_55776), Value(0.0), Value(X_55775), Value(Y_55776), Value(R6_55777)}; invoke(t110673, NM(44), SITE(73848), t110674, uint32_t(6)); }); });
(void)({ const Value t110675 = g_55778; ({ const Value t110676[] = {Value(0.0), TX(6844)}; invoke(t110675, NM(45), SITE(73849), t110676, uint32_t(2)); }); });
(void)({ const Value t110677 = g_55778; ({ const Value t110678[] = {Value(1.0), TX(6845)}; invoke(t110677, NM(45), SITE(73850), t110678, uint32_t(2)); }); });
(void)({ const Value t110679 = g_55778; set(x_55769, NM(27), t110679, SITE(73851)); t110679; });
(void)({ const Value t110680 = x_55769; ({ const Value t110681[] = {Value((X_55775 - R6_55777)), Value((Y_55776 - R6_55777)), Value((2.0 * R6_55777)), Value((2.0 * R6_55777))}; invoke(t110680, NM(46), SITE(73852), t110681, uint32_t(4)); }); });
}
} }
{ double i_55779 = 0.0;
for (; (i_55779 < 520.0); (i_55779 = (i_55779 + 1.0))) {
{
(void)({ const double t110683 = (0.3 + (0.7 * num(call(r4_55772, undefined, nullptr, uint32_t(0))))); set(x_55769, NM(30), Value(t110683), SITE(73853)); t110683; });
(void)({ const Value t110685 = ({ Value t110684 = listed({TX(309), TX(6846), TX(6847)}); element(t110684, Jmod(i_55779, 3.0)); }); set(x_55769, NM(27), t110685, SITE(73854)); t110685; });
double s2_55780 = ((Jpow(num(call(r4_55772, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110686 = x_55769; invoke(t110686, NM(119), SITE(73855), nullptr, uint32_t(0)); });
(void)({ const Value t110687 = x_55769; ({ const Value t110688[] = {Value((num(call(r4_55772, undefined, nullptr, uint32_t(0))) * num(w_55770))), Value((num(call(r4_55772, undefined, nullptr, uint32_t(0))) * num(h4_55771))), Value(s2_55780), Value(0.0), Value(7.0)}; invoke(t110687, NM(275), SITE(73856), t110688, uint32_t(5)); }); });
(void)({ const Value t110689 = x_55769; invoke(t110689, NM(204), SITE(73857), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110690 = 1.0; set(x_55769, NM(30), Value(t110690), SITE(73858)); t110690; });
return undefined;
}
// function 10921
Value w8024(const Call& c) { (void)c;   const Value q2_56020 = c.fn->held_()[0];  Value tube8_56021 = c[0]; Value wheel6_56022 = c[1]; Value x02_56023 = c[2]; 
const Value t111098 = listOf(get(q2_56020, NM(272), SITE(74026))); Value hx7_56024 = element(t111098, 0.0); Value hy2_56025 = element(t111098, 1.0); const Value t111099 = listOf(get(q2_56020, NM(158), SITE(74027))); Value bx4_56026 = element(t111099, 0.0); Value by3_56027 = element(t111099, 1.0); Value dark5_56028 = TX(672); Value seat3_56029 = TX(4785);
for (Walk t111100(listed({Value((-1.0)), Value(1.0)})); t111100.next();) { Value s2_56042 = t111100.now();
{
double z_56043 = (num(s2_56042) * num(get(q2_56020, NM(271), SITE(74028))));
(void)({ const Value t111101[] = {listed({listed({Value((num(hx7_56024) - 8.0)), add(hy2_56025, Value(1.0)), Value(z_56043), Value(7.0), Value(21.0)}), listed({add(hx7_56024, Value(12.0)), Value((num(hy2_56025) - 1.0)), Value(z_56043), Value(8.0), Value(23.0)}), listed({add(hx7_56024, Value(34.0)), add(hy2_56025, Value(2.0)), Value(z_56043), Value(6.0), Value(22.0)})}), seat3_56029, Value(10.0)}; call(tube8_56021, undefined, t111101, uint32_t(3)); });
(void)({ const Value t111102[] = {listed({listed({Value((num(hx7_56024) - 12.0)), add(hy2_56025, Value(4.0)), Value(z_56043), Value(7.0), Value(21.0)}), listed({Value((num(hx7_56024) - 22.0)), add(hy2_56025, Value(22.0)), Value(z_56043), Value(7.0), Value(23.0)}), listed({add(bx4_56026, Value(6.0)), Value((num(by3_56027) - 20.0)), Value(z_56043), Value(6.0), Value(20.0)}), listed({add(bx4_56026, Value(2.0)), Value((num(by3_56027) - 11.0)), Value(z_56043), Value(5.0), Value(13.0)}), listed({bx4_56026, Value((num(by3_56027) - 4.0)), Value(z_56043), Value(4.4), Value(11.5)}), listed({Value((num(bx4_56026) - 1.0)), by3_56027, Value(z_56043), Value(3.6), Value(9.0)})}), seat3_56029, Value(10.0)}; call(tube8_56021, undefined, t111102, uint32_t(3)); });

(void)({ const Value t111103[] = {listed({f8025(get(q2_56020, NM(191), SITE(74029)), 3.2, s2_56042), f8025(get(q2_56020, NM(58), SITE(74030)), 2.9, s2_56042), f8025(get(q2_56020, NM(255), SITE(74031)), 2.7, s2_56042)}), TX(120), Value(8.0)}; call(tube8_56021, undefined, t111103, uint32_t(3)); });

(void)({ const Value t111104[] = {listed({f8026(get(q2_56020, NM(191), SITE(74032)), s2_56042), f8026(get(q2_56020, NM(58), SITE(74033)), s2_56042), f8026(get(q2_56020, NM(255), SITE(74034)), s2_56042)}), dark5_56028, Value(6.0)}; call(tube8_56021, undefined, t111104, uint32_t(3)); });
if (truthy(get(q2_56020, NM(1068), SITE(74035)))) {
{
const Value t111105 = listOf(get(q2_56020, NM(1068), SITE(74036))); Value a2_56049 = element(t111105, 0.0); Value b_56050 = element(t111105, 1.0); Value c2_56051 = element(t111105, 2.0); Value d_56052 = element(t111105, 3.0); Value e_56053 = element(t111105, 4.0); Value h4_56054 = element(t111105, 5.0);
(void)({ const Value t111106[] = {listed({listed({a2_56049, b_56050, Value((num(s2_56042) * num(c2_56051))), Value(1.1), Value(1.1)}), listed({d_56052, e_56053, Value((num(s2_56042) * num(h4_56054))), Value(1.1), Value(1.1)})}), dark5_56028, Value(6.0)}; call(tube8_56021, undefined, t111106, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_56020, NM(2880), SITE(74037)))) {
for (Walk t111107(listed({Value((-1.0)), Value(1.0)})); t111107.next();) { Value s2_56055 = t111107.now();
{
const Value t111108 = listOf(get(q2_56020, NM(2880), SITE(74038))); Value a2_56056 = element(t111108, 0.0); Value b_56057 = element(t111108, 1.0); Value c2_56058 = element(t111108, 2.0); Value d_56059 = element(t111108, 3.0); double z_56060 = (num(s2_56055) * num(get(q2_56020, NM(271), SITE(74039))));
(void)({ const Value t111109[] = {listed({listed({a2_56056, b_56057, Value((z_56060 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_56058) - 2.0)), Value((num(d_56059) - 6.0)), Value((z_56060 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_56058, d_56059, Value((z_56060 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_56058, d_56059, Value((z_56060 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_56058) - 2.0)), Value((num(d_56059) - 6.0)), Value((z_56060 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_56056, b_56057, Value((z_56060 + 13.0)), Value(1.8), Value(1.8)})}), TX(662), Value(6.0)}; call(tube8_56021, undefined, t111109, uint32_t(3)); });
}
}
}
const Value t111110 = listOf(get(q2_56020, NM(255), SITE(74040))); Value ax2_56030 = element(t111110, 0.0); Value ay2_56031 = element(t111110, 1.0); Value aw_56032 = element(t111110, 2.0); Value am_56033 = element(t111110, 3.0);
(void)({ const Value t111111[] = {f8027(0.0, 0.0, 2.7, MISSING, ax2_56030, ay2_56031, am_56033, aw_56032), TX(120), Value(8.0)}; call(tube8_56021, undefined, t111111, uint32_t(3)); });
(void)({ const Value t111112[] = {f8027(2.4, (-2.0), 1.5, MISSING, ax2_56030, ay2_56031, am_56033, aw_56032), dark5_56028, Value(6.0)}; call(tube8_56021, undefined, t111112, uint32_t(3)); });
const Value t111113 = listOf(get(q2_56020, NM(1165), SITE(74041))); Value dx_56035 = element(t111113, 0.0); Value dy_56036 = element(t111113, 1.0); Value dw_56037 = element(t111113, 2.0);
(void)({ const Value t111114[] = {listed({listed({dx_56035, Value((num(dy_56036) - 3.0)), Value((-num(dw_56037))), Value(9.0), Value(15.0)}), listed({dx_56035, dy_56036, Value(((-num(dw_56037)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_56035, dy_56036, Value((num(dw_56037) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_56035, Value((num(dy_56036) - 3.0)), dw_56037, Value(9.0), Value(15.0)})}), dark5_56028, Value(10.0)}; call(tube8_56021, undefined, t111114, uint32_t(3)); });
(void)({ const Value t111115[] = {listed({listed({add(ax2_56030, Value(5.0)), Value((num(am_56033) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_56030, Value(5.0)), Value((num(am_56033) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_56028, Value(6.0)}; call(tube8_56021, undefined, t111115, uint32_t(3)); });
const Value t111116 = listOf(get(q2_56020, NM(150), SITE(74042))); Value X_56038 = element(t111116, 0.0); Value Y_56039 = element(t111116, 1.0); Value r4_56040 = element(t111116, 2.0); Value tilt2_56041 = element(t111116, 3.0);
(void)({ const Value t111117[] = {listed({X_56038, Y_56039, x02_56023}), r4_56040, tilt2_56041, TX(448)}; call(wheel6_56022, undefined, t111117, uint32_t(4)); });
return undefined;
}
// function 11110
Value w8050(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56171 = c.fn->held_()[0];  Value s2_56174 = c[0]; 
(void)({ const Value t111276[] = {K2_56171, Value((-100.0)), Value(25.0), Value((num(s2_56174) * 55.0)), Value(12.0)}; call(G.roll_435, undefined, t111276, uint32_t(5)); });
(void)({ const Value t111277[] = {K2_56171, listed({Value(112.0), Value(24.0), Value((num(s2_56174) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_56174) * 8.0))}), Value(1.8), G.CHROME_417}; call(G.rod_433, undefined, t111277, uint32_t(5)); });
return undefined;
}
// back 12982
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56587 = c[0]; 
Value top3_56588 = ({ const Value t113163[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113163, uint32_t(7)); });
(void)({ const Value t113164 = P15_56587; ({ const Value t113165[] = {top3_56588, Value(0.5), TX(123), Value(0.4)}; invoke(t113164, NM(117), SITE(74620), t113165, uint32_t(4)); }); });
(void)({ const Value t113166 = P15_56587; ({ const Value t113167[] = {({ const Value t113168[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t113168, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113166, NM(116), SITE(74621), t113167, uint32_t(2)); }); });
(void)({ const Value t113169 = P15_56587; ({ const Value t113170[] = {({ const Value t113171[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t113171, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t113169, NM(127), SITE(74622), t113170, uint32_t(4)); }); });
for (Walk t113172(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t113172.next();) { const Value t113173 = listOf(t113172.now()); Value k_56589 = element(t113173, 0.0); Value x_56590 = element(t113173, 1.0);
{
(void)({ const Value t113174 = P15_56587; ({ const Value t113175[] = {({ const Value t113176[] = {x_56590, Value(279.0), Value(11.6)}; call(G.ov3_446, undefined, t113176, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113174, NM(129), SITE(74623), t113175, uint32_t(2)); }); });
(void)({ const Value t113177 = P15_56587; ({ const Value t113178[] = {({ const Value t113179[] = {x_56590, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t113179, uint32_t(3)); }), (equal(k_56589, TX(279)) ? TX(59) : TX(149))}; invoke(t113177, NM(129), SITE(74624), t113178, uint32_t(2)); }); });
(void)({ const Value t113180 = P15_56587; ({ const Value t113181[] = {({ const Value t113182[] = {x_56590, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t113182, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113180, NM(135), SITE(74625), t113181, uint32_t(4)); }); });
}
}
(void)({ const Value t113183 = P15_56587; ({ const Value t113184[] = {({ const Value t113185[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_445, undefined, t113185, uint32_t(5)); }), Value(1.0), TX(123), Value(0.9)}; invoke(t113183, NM(117), SITE(74626), t113184, uint32_t(4)); }); });
(void)({ const Value t113186[] = {P15_56587, ({ const Value t113187[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_445, undefined, t113187, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one_488, undefined, t113186, uint32_t(5)); });
(void)({ const Value t113188[] = {P15_56587, ({ const Value t113189[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_445, undefined, t113189, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one_488, undefined, t113188, uint32_t(5)); });
(void)({ const Value t113190 = P15_56587; ({ const Value t113191[] = {({ const Value t113192[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_445, undefined, t113192, uint32_t(4)); }), TX(120)}; invoke(t113190, NM(116), SITE(74627), t113191, uint32_t(2)); }); });
(void)({ const Value t113193 = P15_56587; ({ const Value t113194[] = {({ const Value t113195[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_445, undefined, t113195, uint32_t(5)); }), TX(119)}; invoke(t113193, NM(116), SITE(74628), t113194, uint32_t(2)); }); });
(void)({ const Value t113196[] = {P15_56587, ({ const Value t113197[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_445, undefined, t113197, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane_487, undefined, t113196, uint32_t(5)); });
for (Walk t113198(listed({listed({TX(60), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(143), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(144), Value(82.0), Value(146.0), Value(6.4)})})); t113198.next();) { const Value t113199 = listOf(t113198.now()); Value k_56591 = element(t113199, 0.0); Value x_56592 = element(t113199, 1.0); Value y_56593 = element(t113199, 2.0); Value r4_56594 = element(t113199, 3.0);
{
(void)({ const Value t113200 = P15_56587; ({ const Value t113201[] = {({ const Value t113202[] = {x_56592, y_56593, add(r4_56594, Value(1.4))}; call(G.ov3_446, undefined, t113202, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113200, NM(129), SITE(74629), t113201, uint32_t(2)); }); });
(void)({ const Value t113203 = P15_56587; ({ const Value t113204[] = {k_56591, ({ const Value t113205[] = {x_56592, y_56593, r4_56594}; call(G.ov3_446, undefined, t113205, uint32_t(3)); })}; invoke(t113203, NM(133), SITE(74630), t113204, uint32_t(2)); }); });
if (truthy(({ const Value t113206[] = {P15_56587}; call(G.dim_454, undefined, t113206, uint32_t(1)); }))) {
(void)({ const Value t113207 = P15_56587; ({ const Value t113208[] = {({ const Value t113209[] = {x_56592, y_56593, r4_56594}; call(G.ov3_446, undefined, t113209, uint32_t(3)); }), Value((num(y_56593) - num(r4_56594))), add(y_56593, r4_56594), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113207, NM(135), SITE(74631), t113208, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113210 = P15_56587; ({ const Value t113211[] = {({ const Value t113212[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_446, undefined, t113212, uint32_t(3)); }), TX(59)}; invoke(t113210, NM(129), SITE(74632), t113211, uint32_t(2)); }); });
(void)({ const Value t113213 = P15_56587; ({ const Value t113214[] = {({ const Value t113215[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113215, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113213, NM(116), SITE(74633), t113214, uint32_t(2)); }); });
(void)({ const Value t113216 = P15_56587; ({ const Value t113217[] = {({ const Value t113218[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113218, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113216, NM(127), SITE(74634), t113217, uint32_t(4)); }); });
(void)({ const Value t113219 = P15_56587; ({ const Value t113220[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t113219, NM(136), SITE(74635), t113220, uint32_t(4)); }); });
(void)({ const Value t113221 = P15_56587; ({ const Value t113222[] = {({ const Value t113223[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_445, undefined, t113223, uint32_t(5)); }), TX(59)}; invoke(t113221, NM(116), SITE(74636), t113222, uint32_t(2)); }); });
(void)({ const Value t113224[] = {P15_56587, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t113224, uint32_t(4)); });
return undefined;
}
// back 16174
Value w8451(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57194 = c[0]; 
for (Walk t116651(listed({Value(0.0), Value(46.0), Value(92.0)})); t116651.next();) { Value x_57195 = t116651.now();
{
Value d_57196 = ({ const Value t116652[] = {listed({Value((num(x_57195) - (truthy(x_57195) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57195, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57195) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116653 = (num(x_57195) * 1.24); (t116653 - (truthy(x_57195) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116652, uint32_t(4)); });
(void)({ const Value t116654 = P15_57194; ({ const Value t116655[] = {d_57196, TX(281)}; invoke(t116654, NM(129), SITE(75752), t116655, uint32_t(2)); }); });
(void)({ const Value t116656 = P15_57194; ({ const Value t116657[] = {glue({TX(89), add(x_57195, Value(5.5)), TX(7094), ({ const Value t116658[] = {Value(((num(x_57195) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116658, uint32_t(1)); }), TX(7249)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116656, NM(128), SITE(75753), t116657, uint32_t(4)); }); });
}
}
(void)({ const Value t116659 = P15_57194; ({ const Value t116660[] = {({ const Value t116661[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116661, uint32_t(5)); }), TX(113)}; invoke(t116659, NM(116), SITE(75754), t116660, uint32_t(2)); }); });
(void)({ const Value t116662 = P15_57194; ({ const Value t116663[] = {({ const Value t116664[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116664, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116662, NM(117), SITE(75755), t116663, uint32_t(4)); }); });
(void)({ const Value t116665 = P15_57194; ({ const Value t116666[] = {({ const Value t116667[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116667, uint32_t(5)); }), TX(281)}; invoke(t116665, NM(116), SITE(75756), t116666, uint32_t(2)); }); });
(void)({ const Value t116668[] = {P15_57194, ({ const Value t116669[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116669, uint32_t(4)); }), Value(function(w8452, "", 0, {P15_57194}, 2))}; call(G.inside3_452, undefined, t116668, uint32_t(3)); });
(void)({ const Value t116670[] = {P15_57194, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116670, uint32_t(5)); });
(void)({ const Value t116671[] = {P15_57194, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116671, uint32_t(3)); });
return undefined;
}
// front 16344
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57250 = c[0]; 
Value B14_57251 = ({ const Value t116864[] = {G.S0_583, TX(7289)}; call(G.hull_578, undefined, t116864, uint32_t(2)); });
(void)({ const Value t116865 = P15_57250; ({ const Value t116866[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116865, NM(150), SITE(75827), t116866, uint32_t(3)); }); });
(void)({ const Value t116867 = P15_57250; ({ const Value t116868[] = {({ const Value t116869[] = {TX(7290)}; call(G.m_577, undefined, t116869, uint32_t(1)); }), TX(70)}; invoke(t116867, NM(116), SITE(75828), t116868, uint32_t(2)); }); });
(void)({ const Value t116870 = P15_57250; ({ const Value t116871[] = {B14_57251}; invoke(t116870, NM(116), SITE(75829), t116871, uint32_t(1)); }); });
(void)({ const Value t116872[] = {P15_57250, B14_57251, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116872, uint32_t(6)); });
(void)({ const Value t116873 = P15_57250; ({ const Value t116874[] = {({ const Value t116875[] = {TX(7291)}; call(G.m_577, undefined, t116875, uint32_t(1)); }), TX(70)}; invoke(t116873, NM(116), SITE(75830), t116874, uint32_t(2)); }); });
(void)({ const Value t116876 = P15_57250; ({ const Value t116877[] = {({ const Value t116878[] = {TX(7292)}; call(G.m_577, undefined, t116878, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116876, NM(127), SITE(75831), t116877, uint32_t(4)); }); });
(void)({ const Value t116879 = P15_57250; ({ const Value t116880[] = {({ const Value t116881[] = {TX(7293)}; call(G.s_576, undefined, t116881, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116879, NM(128), SITE(75832), t116880, uint32_t(4)); }); });
(void)({ const Value t116882 = P15_57250; ({ const Value t116883[] = {({ const Value t116884[] = {TX(7294)}; call(G.s_576, undefined, t116884, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116882, NM(135), SITE(75833), t116883, uint32_t(4)); }); });
(void)({ const Value t116885 = P15_57250; ({ const Value t116886[] = {({ const Value t116887[] = {TX(7295)}; call(G.s_576, undefined, t116887, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116885, NM(128), SITE(75834), t116886, uint32_t(4)); }); });
Value K2_57252 = ({ const Value t116888[] = {TX(7296)}; call(G.m_577, undefined, t116888, uint32_t(1)); });
(void)({ const Value t116889 = P15_57250; ({ const Value t116890[] = {K2_57252, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116889, NM(127), SITE(75835), t116890, uint32_t(4)); }); });
(void)({ const Value t116891 = P15_57250; ({ const Value t116892[] = {({ const Value t116893[] = {TX(7297)}; call(G.s_576, undefined, t116893, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116891, NM(128), SITE(75836), t116892, uint32_t(4)); }); });
Value T6_57253 = ({ const Value t116894[] = {TX(7298)}; call(G.m_577, undefined, t116894, uint32_t(1)); });
(void)({ const Value t116895 = P15_57250; ({ const Value t116896[] = {T6_57253}; invoke(t116895, NM(116), SITE(75837), t116896, uint32_t(1)); }); });
(void)({ const Value t116897 = P15_57250; ({ const Value t116898[] = {T6_57253, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116897, NM(127), SITE(75838), t116898, uint32_t(4)); }); });
(void)({ const Value t116899 = P15_57250; ({ const Value t116900[] = {({ const Value t116901[] = {TX(7299)}; call(G.s_576, undefined, t116901, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116899, NM(128), SITE(75839), t116900, uint32_t(4)); }); });
(void)({ const Value t116902 = P15_57250; ({ const Value t116903[] = {({ const Value t116904[] = {TX(7300)}; call(G.m_577, undefined, t116904, uint32_t(1)); }), TX(70)}; invoke(t116902, NM(116), SITE(75840), t116903, uint32_t(2)); }); });
(void)({ const Value t116905 = P15_57250; ({ const Value t116906[] = {({ const Value t116907[] = {TX(7301)}; call(G.m_577, undefined, t116907, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t116905, NM(116), SITE(75841), t116906, uint32_t(3)); }); });
Value G23_57254 = ({ const Value t116908[] = {TX(7302)}; call(G.m_577, undefined, t116908, uint32_t(1)); });
(void)({ const Value t116909 = P15_57250; ({ const Value t116910[] = {G23_57254, TX(70)}; invoke(t116909, NM(116), SITE(75842), t116910, uint32_t(2)); }); });
(void)({ const Value t116911 = P15_57250; ({ const Value t116912[] = {G23_57254, Value(0.5), TX(123), Value(0.8)}; invoke(t116911, NM(117), SITE(75843), t116912, uint32_t(4)); }); });
(void)({ const Value t116913 = P15_57250; ({ const Value t116914[] = {({ const Value t116915[] = {TX(7303)}; call(G.m_577, undefined, t116915, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116913, NM(116), SITE(75844), t116914, uint32_t(2)); }); });
for (Walk t116916(listed({Value(12.2), Value(24.4), Value(36.6)})); t116916.next();) { Value x_57256 = t116916.now();
(void)({ const Value t116917 = P15_57250; ({ const Value t116918[] = {({ const Value t116919[] = {glue({Value((num(x_57256) - 0.7)), TX(1), Value((60.2 + (num(x_57256) * 0.03))), TX(7304), add(x_57256, Value(0.7)), TX(1), Value((60.2 + (num(x_57256) * 0.03))), TX(7304), add(x_57256, Value(0.7)), TX(1), Value((75.0 + (num(x_57256) * 0.03))), TX(7304), Value((num(x_57256) - 0.7)), TX(1), Value((75.0 + (num(x_57256) * 0.03))), TX(7305)})}; call(G.s_576, undefined, t116919, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116917, NM(129), SITE(75845), t116918, uint32_t(2)); }); });
}
(void)({ const Value t116920 = P15_57250; ({ const Value t116921[] = {TX(7306), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t116920, NM(117), SITE(75846), t116921, uint32_t(4)); }); });
(void)({ const Value t116922 = P15_57250; ({ const Value t116923[] = {({ const Value t116924[] = {TX(7307)}; call(G.s_576, undefined, t116924, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t116922, NM(117), SITE(75847), t116923, uint32_t(4)); }); });
for (Walk t116925(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t116925.next();) { Value x_57257 = t116925.now();
for (Walk t116926(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t116926.next();) { Value y_57258 = t116926.now();
(void)({ const Value t116927 = P15_57250; ({ const Value t116928[] = {glue({TX(89), Value((num(x_57257) - 4.0)), TX(1), add(y_57258, Value((num(x_57257) * 0.03))), TX(69), add(x_57257, Value(4.0)), TX(1), add(y_57258, Value((num(x_57257) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t116927, NM(128), SITE(75848), t116928, uint32_t(4)); }); });
}
}
(void)({ const Value t116929 = P15_57250; ({ const Value t116930[] = {TX(143), TX(7308), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116929, NM(133), SITE(75849), t116930, uint32_t(3)); }); });
(void)({ const Value t116931 = P15_57250; ({ const Value t116932[] = {TX(143), TX(7309), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116931, NM(133), SITE(75850), t116932, uint32_t(3)); }); });
{ double x_57259 = 49.2;
for (; (x_57259 < 56.0); (void)(x_57259 = (x_57259 + 1.4))) {
(void)({ const Value t116934 = P15_57250; ({ const Value t116935[] = {glue({TX(89), Value(x_57259), TX(7310), Value(x_57259), TX(7311), Value(x_57259), TX(7312), Value(x_57259), TX(7313)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t116934, NM(128), SITE(75851), t116935, uint32_t(4)); }); });
} }
(void)({ const Value t116936 = P15_57250; ({ const Value t116937[] = {({ const Value t116938[] = {TX(7314)}; call(G.s_576, undefined, t116938, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t116936, NM(129), SITE(75852), t116937, uint32_t(2)); }); });
(void)({ const Value t116939 = P15_57250; ({ const Value t116940[] = {({ const Value t116941[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t116941, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t116939, NM(129), SITE(75853), t116940, uint32_t(2)); }); });
(void)({ const Value t116942 = P15_57250; ({ const Value t116943[] = {TX(117), ({ const Value t116944[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t116944, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t116942, NM(133), SITE(75854), t116943, uint32_t(3)); }); });
(void)({ const Value t116945 = P15_57250; ({ const Value t116946[] = {({ const Value t116947[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t116947, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t116945, NM(128), SITE(75855), t116946, uint32_t(4)); }); });
(void)({ const Value t116948 = P15_57250; ({ const Value t116949[] = {TX(7019), TX(7315)}; invoke(t116948, NM(133), SITE(75856), t116949, uint32_t(2)); }); });
(void)({ const Value t116950 = P15_57250; ({ const Value t116951[] = {({ const Value t116952[] = {TX(7316)}; call(G.s_576, undefined, t116952, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116950, NM(128), SITE(75857), t116951, uint32_t(4)); }); });
(void)({ const Value t116953 = P15_57250; ({ const Value t116954[] = {({ const Value t116955[] = {TX(7317)}; call(G.s_576, undefined, t116955, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116953, NM(135), SITE(75858), t116954, uint32_t(4)); }); });
(void)({ const Value t116956 = P15_57250; ({ const Value t116957[] = {({ const Value t116958[] = {TX(7318)}; call(G.s_576, undefined, t116958, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t116956, NM(135), SITE(75859), t116957, uint32_t(4)); }); });
(void)({ const Value t116959 = P15_57250; ({ const Value t116960[] = {TX(143), ({ const Value t116961[] = {TX(7319)}; call(G.s_576, undefined, t116961, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t116959, NM(133), SITE(75860), t116960, uint32_t(3)); }); });
(void)({ const Value t116962 = P15_57250; ({ const Value t116963[] = {({ const Value t116964[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116964, uint32_t(4)); }), TX(70)}; invoke(t116962, NM(129), SITE(75861), t116963, uint32_t(2)); }); });
(void)({ const Value t116965 = P15_57250; ({ const Value t116966[] = {({ const Value t116967[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116967, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t116965, NM(128), SITE(75862), t116966, uint32_t(4)); }); });
(void)({ const Value t116968 = P15_57250; ({ const Value t116969[] = {TX(117), ({ const Value t116970[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t116970, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t116968, NM(133), SITE(75863), t116969, uint32_t(3)); }); });
(void)({ const Value t116971 = P15_57250; ({ const Value t116972[] = {({ const Value t116973[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t116973, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t116971, NM(128), SITE(75864), t116972, uint32_t(4)); }); });
(void)({ const Value t116974 = P15_57250; ({ const Value t116975[] = {TX(7320), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t116974, NM(128), SITE(75865), t116975, uint32_t(4)); }); });
Value L5_57255 = ({ const Value t116976[] = {TX(7321)}; call(G.m_577, undefined, t116976, uint32_t(1)); });
(void)({ const Value t116977 = P15_57250; ({ const Value t116978[] = {L5_57255, TX(70)}; invoke(t116977, NM(116), SITE(75866), t116978, uint32_t(2)); }); });
(void)({ const Value t116979 = P15_57250; ({ const Value t116980[] = {L5_57255, Value(0.5), TX(123), Value(0.8)}; invoke(t116979, NM(117), SITE(75867), t116980, uint32_t(4)); }); });
for (Walk t116981(listed({Value(31.8), Value(35.4), Value(39.0)})); t116981.next();) { Value y_57260 = t116981.now();
(void)({ const Value t116982 = P15_57250; ({ const Value t116983[] = {({ const Value t116984[] = {glue({Value(((-55.0) + ((num(y_57260) - 31.0) * 0.3))), TX(1), add(y_57260, Value(1.0)), TX(160), y_57260, TX(67), Value((55.0 - ((num(y_57260) - 31.0) * 0.3))), TX(1), add(y_57260, Value(1.0))})}; call(G.s_576, undefined, t116984, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t116982, NM(117), SITE(75868), t116983, uint32_t(4)); }); });
}
{ double x_57261 = 0.0;
for (; (x_57261 < 55.0); (void)(x_57261 = (x_57261 + 9.3))) {
(void)({ const Value t116986 = P15_57250; ({ const Value t116987[] = {glue({TX(89), Value(x_57261), TX(7322), Value(x_57261), TX(7323)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t116986, NM(128), SITE(75869), t116987, uint32_t(4)); }); });
} }
(void)({ const Value t116988 = P15_57250; ({ const Value t116989[] = {({ const Value t116990[] = {TX(7324)}; call(G.m_577, undefined, t116990, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t116988, NM(127), SITE(75870), t116989, uint32_t(4)); }); });
(void)({ const Value t116991 = P15_57250; ({ const Value t116992[] = {({ const Value t116993[] = {TX(7325)}; call(G.s_576, undefined, t116993, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t116991, NM(117), SITE(75871), t116992, uint32_t(4)); }); });
(void)({ const Value t116994 = P15_57250; ({ const Value t116995[] = {({ const Value t116996[] = {TX(7326)}; call(G.m_577, undefined, t116996, uint32_t(1)); }), TX(119)}; invoke(t116994, NM(116), SITE(75872), t116995, uint32_t(2)); }); });
return undefined;
}
// constructor 18500
Value w8535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t121158 = Value(array()); set(self, NM(292), t121158, SITE(77324)); t121158; });
return self;
}
// function 19234
Value w8545(const Call& c) { (void)c;   const Value i_57799 = c.fn->held_()[0];  Value t_57800 = c[0]; 
Value m3_57801 = ({ const Value t121206 = t_57800; ({ const Value t121207[] = {regex(TX(8151), "")}; invoke(t121206, NM(309), SITE(77352), t121207, uint32_t(1)); }); });
if (!truthy(m3_57801)) {
throw Thrown{({ const Value t121208[] = {add(add(add(TX(8152), i_57799), TX(2953)), t_57800)}; call(global(NM(1616), SITE(77353)), undefined, t121208, uint32_t(1)); })};
}
const Value t121216 = listOf(({ const Value t121214 = ({ const Value t121212 = ({ const Value t121210 = ({ const Value t121209 = element(m3_57801, 2.0); invoke(t121209, NM(328), SITE(77354), nullptr, uint32_t(0)); }); ({ const Value t121211[] = {regex(TX(244), "")}; invoke(t121210, NM(20), SITE(77355), t121211, uint32_t(1)); }); }); ({ const Value t121213[] = {global(NM(332), SITE(77356))}; invoke(t121212, NM(70), SITE(77357), t121213, uint32_t(1)); }); }); ({ const Value t121215[] = {global(NM(305), SITE(77358))}; invoke(t121214, NM(16), SITE(77359), t121215, uint32_t(1)); }); })); Value t121217 = element(t121216, 0.0); if (t121217.undef()) t121217 = Value(0.0); Value k_57802 = t121217; Value t121218 = element(t121216, 1.0); if (t121218.undef()) t121218 = Value(10.0); Value reach9_57803 = t121218; Value t121219 = element(t121216, 2.0); if (t121219.undef()) t121219 = Value(1.0); Value soft9_57804 = t121219; Value t121220 = element(t121216, 3.0); if (t121220.undef()) t121220 = Value(0.15); Value a2_57805 = t121220; Value t121221 = element(t121216, 4.0); if (t121221.undef()) t121221 = Value(0.15); Value b_57806 = t121221;
return made(SHAPE(1440), {element(m3_57801, 1.0), k_57802, reach9_57803, (truthy(({ const Value t121222 = regex(TX(196), ""); ({ const Value t121223[] = {element(m3_57801, 1.0)}; invoke(t121222, NM(72), SITE(77360), t121223, uint32_t(1)); }); })) ? reach9_57803 : soft9_57804), a2_57805, b_57806, element(m3_57801, 3.0)});
}
// HALF2 19765
Value w8576(const Call& c) { (void)c;     Value q2_57914 = c[0]; 
return ((equal(get(q2_57914, NM(267), SITE(77460)), TX(203)) && !truthy(get(q2_57914, NM(272), SITE(77461)))) ? ({ const Value t121406 = get(q2_57914, NM(268), SITE(77454)); ({ const Value t121407[] = {Value(0.0), Value(4.0)}; invoke(t121406, NM(74), SITE(77455), t121407, uint32_t(2)); }); }) : (truthy(({ const Value t121410 = get(q2_57914, NM(270), SITE(77458)); !truthy(t121410) ? t121410 : Value(equal(get(q2_57914, NM(267), SITE(77459)), TX(202))); })) ? ({ const Value t121408 = get(q2_57914, NM(268), SITE(77456)); ({ const Value t121409[] = {Value(0.0), Value(3.0)}; invoke(t121408, NM(74), SITE(77457), t121409, uint32_t(2)); }); }) : null));
}
// fingers 24043
Value w8694(const Call& c) { (void)c;     Value a2_58227 = c[0]; Value on14_58228 = c[1]; 
double x_58229 = ({ Value t122115 = element(get(a2_58227, NM(183), SITE(77874)), 0.0); (num(t122115) - num(element(get(a2_58227, NM(2892), SITE(77875)), 0.0))); }); double y_58230 = ({ Value t122116 = element(get(a2_58227, NM(183), SITE(77876)), 1.0); (num(t122116) - num(element(get(a2_58227, NM(2892), SITE(77877)), 1.0))); }); double g_58231 = ({ const double t122117 = Jhypot(x_58229, y_58230); truthy(t122117) ? t122117 : 1.0; }); double ux_58232 = (x_58229 / g_58231); double uy_58233 = (y_58230 / g_58231);
return ({ const Value t122120 = ({ const Value t122118 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t122119[] = {Value(function(w8697, "", 1, {on14_58228, a2_58227, Value(ux_58232), Value(uy_58233)}, 2))}; invoke(t122118, NM(16), SITE(77878), t122119, uint32_t(1)); }); }); ({ const Value t122121[] = {f277(glue({f8695((-1.0), (-3.0), 1.6, a2_58227, ux_58232, uy_58233), TX(67), f8695(3.0, (-7.0), 1.4, a2_58227, ux_58232, uy_58233)}))}; invoke(t122120, NM(358), SITE(77879), t122121, uint32_t(1)); }); });
}
// function 26664
Value w8769(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58578 = c.fn->held_()[0];   
(void)({ const Value t124830[] = {P15_58578, ({ const Value t124831[] = {G.U60f_773}; call(G.half_737, undefined, t124831, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124830, uint32_t(6)); });
(void)({ const Value t124832[] = {P15_58578, ({ const Value t124833[] = {TX(8684)}; call(G.half_737, undefined, t124833, uint32_t(1)); }), ({ const Value t124834[] = {TX(8685)}; call(G.half_737, undefined, t124834, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124832, uint32_t(5)); });
(void)({ const Value t124835 = P15_58578; ({ const Value t124836[] = {({ const Value t124837[] = {TX(8686)}; call(G.run2_740, undefined, t124837, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124835, NM(117), SITE(78763), t124836, uint32_t(4)); }); });
(void)({ const Value t124838 = P15_58578; ({ const Value t124839[] = {({ const Value t124840[] = {TX(8687)}; call(G.run2_740, undefined, t124840, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124838, NM(117), SITE(78764), t124839, uint32_t(4)); }); });
(void)({ const Value t124841 = P15_58578; ({ const Value t124842[] = {({ const Value t124843[] = {TX(8688)}; call(G.half_737, undefined, t124843, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124841, NM(127), SITE(78765), t124842, uint32_t(4)); }); });
(void)({ const Value t124844 = P15_58578; ({ const Value t124845[] = {({ const Value t124846[] = {TX(8689)}; call(G.run2_740, undefined, t124846, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124844, NM(128), SITE(78766), t124845, uint32_t(4)); }); });
(void)({ const Value t124847 = P15_58578; ({ const Value t124848[] = {({ const Value t124849[] = {TX(8690)}; call(G.run2_740, undefined, t124849, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124847, NM(128), SITE(78767), t124848, uint32_t(4)); }); });
(void)({ const Value t124850 = P15_58578; ({ const Value t124851[] = {({ const Value t124852[] = {TX(8691)}; call(G.shut_739, undefined, t124852, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124850, NM(135), SITE(78768), t124851, uint32_t(4)); }); });
(void)({ const Value t124853 = P15_58578; ({ const Value t124854[] = {({ const Value t124855[] = {TX(8692)}; call(G.shut_739, undefined, t124855, uint32_t(1)); }), TX(70)}; invoke(t124853, NM(129), SITE(78769), t124854, uint32_t(2)); }); });
(void)({ const Value t124856 = P15_58578; ({ const Value t124857[] = {({ const Value t124858[] = {TX(8693)}; call(G.half_737, undefined, t124858, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124856, NM(116), SITE(78770), t124857, uint32_t(2)); }); });
for (Walk t124859(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124859.next();) { Value y_58579 = t124859.now();
(void)({ const Value t124860 = P15_58578; ({ const Value t124861[] = {glue({TX(8694), y_58579, TX(8695)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124860, NM(117), SITE(78771), t124861, uint32_t(4)); }); });
}
(void)({ const Value t124862 = P15_58578; ({ const Value t124863[] = {TX(117), ({ const Value t124864[] = {TX(8696)}; call(G.shut_739, undefined, t124864, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124862, NM(133), SITE(78772), t124863, uint32_t(3)); }); });
(void)({ const Value t124865 = P15_58578; ({ const Value t124866[] = {TX(143), ({ const Value t124867[] = {TX(8697)}; call(G.shut_739, undefined, t124867, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124865, NM(133), SITE(78773), t124866, uint32_t(3)); }); });
for (Walk t124868(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124868.next();) { const Value t124869 = listOf(t124868.now()); Value x_58580 = element(t124869, 0.0); Value r4_58581 = element(t124869, 1.0);
{
(void)({ const Value t124870 = P15_58578; ({ const Value t124871[] = {({ const Value t124872[] = {x_58580, Value(61.0), r4_58581}; call(G.ov4_741, undefined, t124872, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124870, NM(129), SITE(78774), t124871, uint32_t(2)); }); });
(void)({ const Value t124873 = P15_58578; ({ const Value t124874[] = {({ const Value t124875[] = {x_58580, Value(61.0), Value((num(r4_58581) * 0.6))}; call(G.ov4_741, undefined, t124875, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124873, NM(129), SITE(78775), t124874, uint32_t(3)); }); });
(void)({ const Value t124876 = P15_58578; ({ const Value t124877[] = {({ const Value t124878[] = {x_58580, Value(61.0), r4_58581}; call(G.ov4_741, undefined, t124878, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124876, NM(128), SITE(78776), t124877, uint32_t(4)); }); });
}
}
(void)({ const Value t124879 = P15_58578; ({ const Value t124880[] = {({ const Value t124881[] = {TX(8698)}; call(G.shut_739, undefined, t124881, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124879, NM(135), SITE(78777), t124880, uint32_t(4)); }); });
(void)({ const Value t124882 = P15_58578; ({ const Value t124883[] = {({ const Value t124884[] = {TX(8699)}; call(G.half_737, undefined, t124884, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124882, NM(127), SITE(78778), t124883, uint32_t(4)); }); });
(void)({ const Value t124885 = P15_58578; ({ const Value t124886[] = {({ const Value t124887[] = {TX(8700)}; call(G.arch_738, undefined, t124887, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124885, NM(117), SITE(78779), t124886, uint32_t(4)); }); });
(void)({ const Value t124888 = P15_58578; ({ const Value t124889[] = {({ const Value t124890[] = {TX(8701)}; call(G.arch_738, undefined, t124890, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124888, NM(117), SITE(78780), t124889, uint32_t(4)); }); });
return undefined;
}
// bonnet 30564
Value w8964(const Call& c) { (void)c;     Value P15_59521 = c[0]; 
Value d_59522 = TX(9812);
(void)({ const Value t130840 = P15_59521; ({ const Value t130841[] = {d_59522, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130840, NM(127), SITE(81050), t130841, uint32_t(4)); }); });
return undefined;
}
// rocker 31562
Value w9005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59775 = c[0]; Value x_59776 = c[1]; Value y_59777 = c[2]; Value t132437 = c[3]; if (t132437.undef()) t132437 = Value(2.6); Value w_59778 = t132437; Value t132438 = c[4]; if (t132438.undef()) t132438 = Value(4.2); Value h4_59779 = t132438; Value t132439 = c[5]; if (t132439.undef()) t132439 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59780 = t132439; 
(void)({ const Value t132440 = P15_59775; ({ const Value t132441[] = {({ const Value t132442[] = {x_59776, y_59777, w_59778, h4_59779, Value(0.3)}; call(G.box5_806, undefined, t132442, uint32_t(5)); }), TX(70)}; invoke(t132440, NM(116), SITE(81684), t132441, uint32_t(2)); }); });
(void)({ const Value t132443 = P15_59775; ({ const Value t132444[] = {({ const Value t132445[] = {x_59776, y_59777, w_59778, h4_59779, Value(0.3)}; call(G.box5_806, undefined, t132445, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132443, NM(117), SITE(81685), t132444, uint32_t(4)); }); });
(void)({ const Value t132446 = P15_59775; ({ const Value t132447[] = {({ const Value t132448[] = {x_59776, y_59777, Value((num(w_59778) - 0.9)), Value((num(h4_59779) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132448, uint32_t(5)); }), Value((num(y_59777) - (num(h4_59779) / 2.0))), add(y_59777, Value((num(h4_59779) / 2.0))), listed({listed({Value(0.0), face7_59780, Value(0.5)}), listed({Value(0.5), face7_59780}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132446, NM(127), SITE(81686), t132447, uint32_t(4)); }); });
return undefined;
}
// function 33602
Value w9078(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60319 = c.fn->held_()[0];   
Value f3_60321 = ({ const Value t136118[] = {TX(10848)}; call(G.shut_739, undefined, t136118, uint32_t(1)); });
(void)({ const Value t136119 = P15_60319; ({ const Value t136120[] = {f3_60321}; invoke(t136119, NM(129), SITE(83091), t136120, uint32_t(1)); }); });
(void)({ const Value t136121 = P15_60319; ({ const Value t136122[] = {f3_60321, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136121, NM(135), SITE(83092), t136122, uint32_t(4)); }); });
return undefined;
}
// fold 35071
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60713 = c[0]; Value d_60714 = c[1]; Value t138869 = c[2]; if (t138869.undef()) t138869 = Value(0.34); Value a2_60715 = t138869; Value t138870 = c[3]; if (t138870.undef()) t138870 = Value(1.1); Value w_60716 = t138870; 
return (truthy(get(get(P15_60713, NM(171), SITE(84055)), NM(655), SITE(84056))) ? ({ const Value t138871 = P15_60713; ({ const Value t138872[] = {d_60714, Value((num(w_60716) * 0.34)), (truthy(({ const Value t138873[] = {P15_60713}; call(G.pale_927, undefined, t138873, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60715) * (truthy(({ const Value t138874[] = {P15_60713}; call(G.pale_927, undefined, t138874, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138871, NM(128), SITE(84052), t138872, uint32_t(4)); }); }) : (truthy(({ const Value t138879[] = {P15_60713}; call(G.pale_927, undefined, t138879, uint32_t(1)); })) ? ({ const Value t138875 = P15_60713; ({ const Value t138876[] = {d_60714, Value((num(w_60716) * 0.9)), TX(70), Value((num(a2_60715) * 0.62))}; invoke(t138875, NM(128), SITE(84053), t138876, uint32_t(4)); }); }) : ({ const Value t138877 = P15_60713; ({ const Value t138878[] = {d_60714, w_60716, TX(92), Value((num(a2_60715) * 0.8))}; invoke(t138877, NM(128), SITE(84054), t138878, uint32_t(4)); }); })));
}
// between 35133
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60789 = c[0]; Value y02_60790 = c[1]; Value x12_60791 = c[2]; Value y12_60792 = c[3]; Value t139012 = c[4]; if (t139012.undef()) t139012 = Value(0.0); Value b_60793 = t139012; 
return get((G.lane_936 = made(SHAPE(1477), {x02_60789, x12_60791, y02_60790, y12_60792, b_60793, glue({({ const Value t139013[] = {x02_60789, y02_60790, x12_60791, y12_60792, b_60793}; call(G.two3_935, undefined, t139013, uint32_t(5)); }), TX(69), ({ const Value t139014[] = {Value((-num(x12_60791)))}; call(G.N3_922, undefined, t139014, uint32_t(1)); }), TX(1), ({ const Value t139015[] = {y12_60792}; call(G.N3_922, undefined, t139015, uint32_t(1)); }), TX(90), ({ const Value t139016[] = {Value((((-num(add(x02_60789, x12_60791))) / 2.0) - num(b_60793)))}; call(G.N3_922, undefined, t139016, uint32_t(1)); }), TX(1), ({ const Value t139017[] = {Value((num(add(y02_60790, y12_60792)) / 2.0))}; call(G.N3_922, undefined, t139017, uint32_t(1)); }), TX(67), ({ const Value t139018[] = {Value((-num(x02_60789)))}; call(G.N3_922, undefined, t139018, uint32_t(1)); }), TX(1), ({ const Value t139019[] = {y02_60790}; call(G.N3_922, undefined, t139019, uint32_t(1)); }), TX(91)})})), NM(550), SITE(84101));
}
// draw 35428
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60991 = c[0]; Value L5_60992 = c[1]; Value X_60993 = c[2]; 
const Value t139488 = listOf(({ const Value t139487[] = {P15_60991, L5_60992, X_60993, made(SHAPE(1479), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139487, uint32_t(4)); })); Value x_60994 = element(t139488, 0.0); Value y_60995 = element(t139488, 1.0);
(void)({ const Value t139489[] = {P15_60991, ({ const Value t139490[] = {Value((num(x_60994) * 0.92)), Value(0.0), Value((num(x_60994) * 0.52)), Value((num(y_60995) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139490, uint32_t(5)); }), Value(0.0), y_60995, Value(0.08)}; call(G.raise_929, undefined, t139489, uint32_t(5)); });
(void)({ const Value t139491[] = {P15_60991, ({ const Value t139492[] = {Value((num(x_60994) * 0.92)), Value(0.0), Value((num(x_60994) * 0.52)), Value((num(y_60995) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139492, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139491, uint32_t(4)); });
(void)({ const Value t139493[] = {P15_60991, Value((num(x_60994) * 1.18)), Value((num(x_60994) * 1.3)), Value(0.0), add(L5_60992, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139493, uint32_t(8)); });
for (Walk t139494(listed({Value((-1.0)), Value(1.0)})); t139494.next();) { Value s2_60996 = t139494.now();
{
Value w_60997 = ({ const Value t139495[] = {Value((num(L5_60992) * 0.3))}; call(X_60993, undefined, t139495, uint32_t(1)); });
(void)({ const Value t139496[] = {P15_60991, listed({listed({Value(((num(s2_60996) * num(w_60997)) * 0.33)), Value((num(L5_60992) * 0.25))}), listed({Value(((num(s2_60996) * num(w_60997)) * 0.45)), Value((num(L5_60992) * 0.24))}), listed({Value(((num(s2_60996) * num(w_60997)) * 0.44)), Value((num(L5_60992) * 0.35))}), listed({Value(((num(s2_60996) * num(w_60997)) * 0.37)), Value((num(L5_60992) * 0.43))}), listed({Value(((num(s2_60996) * num(w_60997)) * 0.29)), Value((num(L5_60992) * 0.44))})}), made(SHAPE(1484), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139496, uint32_t(3)); });
}
}
return undefined;
}
// p 35661
Value w9226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61178 = c[0]; Value t139874 = c[1]; if (t139874.undef()) t139874 = Value(true); Value shut3_61179 = t139874; 
return ({ const Value t139875[] = {({ const Value t139877 = (equal(Value(kindOf(t_61178)), TX(523)) ? ({ const Value t139876[] = {t_61178}; call(G.list2_948, undefined, t139876, uint32_t(1)); }) : t_61178); ({ const Value t139878[] = {Value(function(w9227, "", 1, {self}, 2))}; invoke(t139877, NM(16), SITE(84242), t139878, uint32_t(1)); }); }), shut3_61179}; call(G.curve2_949, undefined, t139875, uint32_t(2)); });
}
// function 35752
Value w9255(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61313 = c.fn->held_()[0];  Value p_61315 = c[0]; Value i_61316 = c[1]; 
return listed({Value(({ Value t140126 = element(p_61315, 0.0); (num(t140126) * num(get(self, NM(103), SITE(84363)))); })), element(p_61315, 1.0), Value((equal(i_61316, Value(0.0)) || equal(i_61316, Value((num(lengthOf(a2_61313, SITE(84364))) - 1.0)))))});
}
// function 36547
Value w9310(const Call& c) { (void)c;   const double w_61521 = num(c.fn->held_()[0]);  const Value t141144 = listOf(c[0]); Value u_61522 = element(t141144, 0.0); Value v_61523 = element(t141144, 1.0); 
return listed({Value((num(u_61522) - (w_61521 * 0.16))), add(v_61523, Value((w_61521 * 0.16)))});
}
// restore 38360
Value w9443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
if (truthy(lengthOf(G.stack2_1065, SITE(85630)))) {
{
(void)(G.ky_1064 = ({ const Value t142500 = G.stack2_1065; invoke(t142500, NM(79), SITE(85631), nullptr, uint32_t(0)); }));
(void)(G.kx_1063 = ({ const Value t142501 = G.stack2_1065; invoke(t142501, NM(79), SITE(85632), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t142502 = get(G.P_1053, NM(40), SITE(85633)); ({ const Value t142503[] = {self}; invoke(t142502, NM(516), SITE(85634), t142503, uint32_t(1)); }); });
return undefined;
}
// stand 38778
Value w9495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142947 = c[0]; needObject(t142947); Value zb_62207 = get(t142947, NM(1591), SITE(85928)); Value lamp8_62208 = get(t142947, NM(133), SITE(85929)); Value lit8_62209 = get(t142947, NM(66), SITE(85930)); Value q2_62210 = get(t142947, NM(806), SITE(85931)); 
Value K2_62211 = get(self, NM(1199), SITE(85932)); const Value t142948 = K2_62211; needObject(t142948); Value c2_62212 = get(t142948, NM(186), SITE(85933)); Value L5_62213 = get(t142948, NM(207), SITE(85934)); Value css12_62214 = get(t142948, NM(555), SITE(85935)); Value mixc18_62215 = get(t142948, NM(556), SITE(85936)); Value frost_62216 = get(t142948, NM(584), SITE(85937)); Value PX_62217 = get(t142948, NM(592), SITE(85938)); Value PY_62218 = get(t142948, NM(593), SITE(85939)); Value f3_62219 = get(t142948, NM(116), SITE(85940)); Value dz_62220 = get(t142948, NM(587), SITE(85941)); Value smear_62221 = get(t142948, NM(645), SITE(85942)); Value s2_62222 = get(t142948, NM(103), SITE(85943)); Value box11_62223 = get(t142948, NM(476), SITE(85944)); Value right2_62224 = get(t142948, NM(595), SITE(85945)); Value edge8_62225 = Value(function(w9496, "edge8", 1, {self}, 2)); Value high4_62226 = Value(function(w9497, "high4", 1, {self}, 2)); Value look7_62227 = get(self, NM(256), SITE(85946)); Value seed2_62228 = get(self, NM(492), SITE(85947)); Value all6_62229 = Value(array());
for (Walk t142949(get(self, NM(876), SITE(85948))); t142949.next();) { Value p_62235 = t142949.now();
for (Walk t142950(get(p_62235, NM(117), SITE(85949))); t142950.next();) { Value o_62236 = t142950.now();
(void)({ const Value t142951 = all6_62229; ({ const Value t142952[] = {listed({o_62236, get(p_62235, NM(495), SITE(85950))})}; invoke(t142951, NM(2), SITE(85951), t142952, uint32_t(1)); }); });
}
}
(void)({ const Value t142953 = all6_62229; ({ const Value t142954[] = {Value(function(w9498, "", 2, {}, 2))}; invoke(t142953, NM(78), SITE(85952), t142954, uint32_t(1)); }); });
Value sunny_62230 = ({ const Value t142955[] = {Value((({ double t142958 = ({ Value t142957 = ({ const Value t142956 = get(K2_62211, NM(864), SITE(85953)); !t142956.none() ? t142956 : Value(0.0); }); (num(t142957) - (num(add(get(box11_62223, NM(7), SITE(85954)), right2_62224)) / 2.0)); }); (t142958 / (num(right2_62224) - num(get(box11_62223, NM(7), SITE(85955))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t142955, uint32_t(3)); }); Value tints_62231 = construct(global(NM(679), SITE(85956)), nullptr, uint32_t(0)); Value shade10_62232 = ({ const Value t142959[] = {({ const Value t142960[] = {get(L5_62213, NM(104), SITE(85957)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_62215, undefined, t142960, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_62210)))))}; call(css12_62214, undefined, t142959, uint32_t(2)); });
for (Walk t142961(all6_62229); t142961.next();) { const Value t142962 = listOf(t142961.now()); Value o_62239 = element(t142962, 0.0); Value i_62240 = element(t142962, 1.0);
{
double z_62241 = ({ Value t142964 = ({ const Value t142963[] = {get(o_62239, NM(477), SITE(85958))}; call(edge8_62225, undefined, t142963, uint32_t(1)); }); (num(t142964) - num(get(o_62239, NM(550), SITE(85959)))); }); Value D11_62242 = add(Value(z_62241), dz_62220);
if (less(D11_62242, Value(4.0), 0)) {
continue;
}
double m3_62243 = (num(f3_62219) / num(D11_62242)); Value x_62244 = ({ const Value t142965[] = {get(o_62239, NM(477), SITE(85960)), Value(z_62241)}; call(PX_62217, undefined, t142965, uint32_t(2)); }); double soft9_62245 = ((num(smear_62221) * m3_62243) * 0.32); double wide4_62246 = (num((((((equal(get(o_62239, NM(152), SITE(85963)), TX(1188)) || equal(get(o_62239, NM(152), SITE(85964)), TX(1531))) || equal(get(o_62239, NM(152), SITE(85965)), TX(178))) || equal(get(o_62239, NM(152), SITE(85966)), TX(2018))) || equal(get(o_62239, NM(152), SITE(85967)), TX(2764))) ? get(o_62239, NM(4), SITE(85961)) : Value((num(get(o_62239, NM(4), SITE(85962))) * 1.3)))) * m3_62243);
if ((({ Value t142966 = add(add(x_62244, Value(wide4_62246)), Value(soft9_62245)); less(t142966, Value((num(get(box11_62223, NM(7), SITE(85968))) - 4.0)), 0); }) || (({ double t142967 = ((num(x_62244) - wide4_62246) - soft9_62245); less(Value(t142967), add(right2_62224, Value(4.0)), 1); }) && !less(get(o_62239, NM(4), SITE(85969)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_62239, NM(152), SITE(85970)), TX(1188)) || equal(get(o_62239, NM(152), SITE(85971)), TX(1531))) || equal(get(o_62239, NM(152), SITE(85972)), TX(178))) || equal(get(o_62239, NM(152), SITE(85973)), TX(2018))) || equal(get(o_62239, NM(152), SITE(85974)), TX(2764)))) {
(void)({ const Value t142968 = self; ({ const Value t142969[] = {o_62239, i_62240, made(SHAPE(1514), {zb_62207, lamp8_62208, lit8_62209, q2_62210})}; invoke(t142968, NM(1151), SITE(85975), t142969, uint32_t(3)); }); });
} else {
if (less(D11_62242, Value(5.0), 1)) {
{
Value y_62247 = ({ const Value t142970[] = {({ const Value t142971[] = {get(o_62239, NM(477), SITE(85976))}; call(high4_62226, undefined, t142971, uint32_t(1)); }), Value(z_62241)}; call(PY_62218, undefined, t142970, uint32_t(2)); }); bool stone3_62248 = equal(get(o_62239, NM(152), SITE(85977)), TX(25)); bool crown3_62249 = equal(get(o_62239, NM(152), SITE(85978)), TX(11594)); Value F6_62250 = ({ Value t142973 = ({ const Value t142972[] = {get(o_62239, NM(152), SITE(85979)), get(look7_62227, NM(15), SITE(85980))}; call(G.formsOf2_1099, undefined, t142972, uint32_t(2)); }); element(t142973, double(i32((num(get(o_62239, NM(186), SITE(85981))) * 12.0)) | i32(0.0))); }); double r4_62251 = (num(get(o_62239, NM(4), SITE(85982))) * m3_62243); double top3_62252 = (num((stone3_62248 ? Value((num(get(o_62239, NM(4), SITE(85983))) * 0.8)) : get(o_62239, NM(140), SITE(85984)))) * m3_62243); Value step5_62253 = ({ const Value t142974[] = {get(o_62239, NM(477), SITE(85985)), Value(z_62241)}; call(lamp8_62208, undefined, t142974, uint32_t(2)); }); double key7_62254 = ({ double t142976 = (stone3_62248 ? 9.0 : ({ Value t142975 = get(F6_62250, NM(481), SITE(85986)); Jmod(num(t142975), num(lengthOf(get(look7_62227, NM(1105), SITE(85987)), SITE(85988)))); })); (t142976 + (16.0 * num(step5_62253))); });
Value C7_62255 = ({ const Value t142977 = tints_62231; ({ const Value t142978[] = {Value(key7_62254)}; invoke(t142977, NM(75), SITE(85989), t142978, uint32_t(1)); }); });
if (!truthy(C7_62255)) {
{
Value col_62256 = ({ const Value t142979[] = {(stone3_62248 ? get(look7_62227, NM(621), SITE(85990)) : ({ Value t142981 = get(look7_62227, NM(1105), SITE(85991)); element(t142981, ({ Value t142980 = get(F6_62250, NM(481), SITE(85992)); Jmod(num(t142980), num(lengthOf(get(look7_62227, NM(1105), SITE(85993)), SITE(85994)))); })); })), step5_62253}; call(lit8_62209, undefined, t142979, uint32_t(2)); }); Value c0_62257 = ({ const Value t142982[] = {col_62256, Value(0.3)}; call(frost_62216, undefined, t142982, uint32_t(2)); }); double al_62258 = (1.0 - (0.3 * num(q2_62210)));
(void)({ const Value t142983 = tints_62231; ({ const Value t142984[] = {Value(key7_62254), (C7_62255 = made(SHAPE(1515), {({ const Value t142985[] = {({ const Value t142986[] = {c0_62257, get(L5_62213, NM(104), SITE(85995)), Value(0.3)}; call(mixc18_62215, undefined, t142986, uint32_t(3)); }), Value(al_62258)}; call(css12_62214, undefined, t142985, uint32_t(2)); }), ({ const Value t142987[] = {({ const Value t142988[] = {({ const Value t142989[] = {col_62256, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_62213, NM(576), SITE(85996)))))}; call(mixc18_62215, undefined, t142989, uint32_t(3)); }), Value(0.8)}; call(frost_62216, undefined, t142988, uint32_t(2)); }), Value(al_62258)}; call(css12_62214, undefined, t142987, uint32_t(2)); }), ({ const Value t142990[] = {({ const Value t142991[] = {c0_62257, get(L5_62213, NM(104), SITE(85997)), Value(0.42)}; call(mixc18_62215, undefined, t142991, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_62210) / 0.6))))}; call(css12_62214, undefined, t142990, uint32_t(2)); }), ({ const Value t142992[] = {({ const Value t142993[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_62253}; call(lit8_62209, undefined, t142993, uint32_t(2)); })}; call(css12_62214, undefined, t142992, uint32_t(1)); }), ({ const Value t142994 = get(look7_62227, NM(2923), SITE(85998)); ({ const Value t142995[] = {Value(function(w9499, "", 1, {css12_62214, lit8_62209, step5_62253, K2_62211, q2_62210}, 2))}; invoke(t142994, NM(16), SITE(85999), t142995, uint32_t(1)); }); })}))}; invoke(t142983, NM(76), SITE(86000), t142984, uint32_t(2)); }); });
}
}
(void)({ const Value t142996 = c2_62212; invoke(t142996, NM(35), SITE(86001), nullptr, uint32_t(0)); });
(void)({ const Value t142997 = c2_62212; ({ const Value t142998[] = {x_62244, y_62247}; invoke(t142997, NM(187), SITE(86002), t142998, uint32_t(2)); }); });
(void)({ const Value t142999 = c2_62212; ({ const Value t143000[] = {Value((r4_62251 + soft9_62245)), Value(1.0)}; invoke(t142999, NM(188), SITE(86003), t143000, uint32_t(2)); }); });
(void)({ const Value t143001 = shade10_62232; set(c2_62212, NM(27), t143001, SITE(86004)); t143001; });
(void)({ const Value t143002 = c2_62212; invoke(t143002, NM(119), SITE(86005), nullptr, uint32_t(0)); });
(void)({ const Value t143003 = c2_62212; ({ const Value t143004[] = {Value(((-num(sunny_62230)) * 0.25)), Value(0.0), Value(1.1), Value((r4_62251 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t143003, NM(324), SITE(86006), t143004, uint32_t(7)); }); });
(void)({ const Value t143005 = c2_62212; invoke(t143005, NM(204), SITE(86007), nullptr, uint32_t(0)); });
(void)({ const Value t143006 = c2_62212; ({ const Value t143007[] = {Value(1.0), Value(top3_62252)}; invoke(t143006, NM(188), SITE(86008), t143007, uint32_t(2)); }); });
if (crown3_62249) {
{
(void)({ const Value t143008 = get(C7_62255, NM(1112), SITE(86009)); set(c2_62212, NM(27), t143008, SITE(86010)); t143008; });
(void)({ const Value t143009 = c2_62212; ({ const Value t143010[] = {get(F6_62250, NM(1112), SITE(86011))}; invoke(t143009, NM(204), SITE(86012), t143010, uint32_t(1)); }); });
}
}
(void)({ const Value t143011 = get(C7_62255, NM(6), SITE(86013)); set(c2_62212, NM(27), t143011, SITE(86014)); t143011; });
(void)({ const Value t143012 = c2_62212; ({ const Value t143013[] = {get(F6_62250, NM(6), SITE(86015))}; invoke(t143012, NM(204), SITE(86016), t143013, uint32_t(1)); }); });
(void)({ const Value t143014 = c2_62212; ({ const Value t143015[] = {Value((0.1 * num(sunny_62230))), Value(0.0)}; invoke(t143014, NM(187), SITE(86017), t143015, uint32_t(2)); }); });
(void)({ const Value t143016 = get(C7_62255, NM(440), SITE(86018)); set(c2_62212, NM(27), t143016, SITE(86019)); t143016; });
(void)({ const Value t143017 = c2_62212; ({ const Value t143018[] = {get(F6_62250, NM(440), SITE(86020))}; invoke(t143017, NM(204), SITE(86021), t143018, uint32_t(1)); }); });
if (((!stone3_62248 && less(q2_62210, Value(0.6), 0)) && (r4_62251 > 24.0))) {
{
(void)({ const Value t143019 = get(C7_62255, NM(2917), SITE(86022)); set(c2_62212, NM(289), t143019, SITE(86023)); t143019; });
(void)({ const double t143020 = 0.028; set(c2_62212, NM(290), Value(t143020), SITE(86024)); t143020; });
(void)({ const Value t143021 = c2_62212; ({ const Value t143022[] = {get(F6_62250, NM(2917), SITE(86025))}; invoke(t143021, NM(291), SITE(86026), t143022, uint32_t(1)); }); });
}
}
if (((equal(get(o_62239, NM(152), SITE(86027)), TX(11598)) && less(get(K2_62211, NM(1410), SITE(86028)), Value(0.05), 1)) && (r4_62251 > 8.0))) {
{
(void)({ const Value t143023 = c2_62212; const Value t143025 = get(t143023, NM(30), SITE(86029)); const double t143026 = (num(t143025) * num(({ const Value t143027[] = {Value(r4_62251), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t143027, uint32_t(3)); }))); set(t143023, NM(30), Value(t143026), SITE(86030)); t143026; });
(void)({ const Value t143030 = ({ Value t143029 = get(C7_62255, NM(943), SITE(86031)); element(t143029, ({ Value t143028 = get(F6_62250, NM(481), SITE(86032)); Jmod(num(t143028), num(lengthOf(get(C7_62255, NM(943), SITE(86033)), SITE(86034)))); })); }); set(c2_62212, NM(27), t143030, SITE(86035)); t143030; });
(void)({ const Value t143031 = c2_62212; ({ const Value t143032[] = {get(F6_62250, NM(943), SITE(86036))}; invoke(t143031, NM(204), SITE(86037), t143032, uint32_t(1)); }); });
}
}
(void)({ const Value t143033 = c2_62212; invoke(t143033, NM(40), SITE(86038), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// isTrain 38945
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value i_62337 = c[0]; 
return Value(!!truthy(({ Value t143168 = G.KINDS3_1103; element(t143168, get(i_62337, NM(478), SITE(86148))); })));
}
// function 39098
Value w9531(const Call& c) { (void)c;   const Value l_62399 = c.fn->held_()[0];  Value c2_62400 = c[0]; 
(void)({ const Value t143251 = c2_62400; invoke(t143251, NM(119), SITE(86196), nullptr, uint32_t(0)); });
for (Walk t143252(l_62399); t143252.next();) { Value p_62401 = t143252.now();
(void)({ const Value t143253 = p_62401; ({ const Value t143254[] = {Value(function(w9532, "", 2, {c2_62400}, 2))}; invoke(t143253, NM(21), SITE(86197), t143254, uint32_t(1)); }); });
}
return undefined;
}
// rings 39183
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_62413 = c[0]; 
return ({ Value t143262 = G.RINGS_1124; element(t143262, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_62413) / 1.6))))); });
}
// function 40132
Value w9573(const Call& c) { (void)c;     Value p_62565 = c[0]; Value q2_62566 = c[1]; 
return Value(({ Value t143506 = get(p_62565, NM(495), SITE(86408)); (num(t143506) - num(get(q2_62566, NM(495), SITE(86409)))); }));
}
// fill 40807
Value w9628(const Call& c) { (void)c;   const Value K2_62884 = c.fn->held_()[0];  Value q2_62925 = c[0]; 
return ({ const Value t144499 = K2_62884; ({ const Value t144500[] = {({ const Value t144501 = K2_62884; ({ const Value t144502[] = {({ const Value t144503 = get(K2_62884, NM(207), SITE(87108)); ({ const Value t144504[] = {q2_62925}; invoke(t144503, NM(193), SITE(87109), t144504, uint32_t(1)); }); }), get(get(K2_62884, NM(207), SITE(87110)), NM(104), SITE(87111)), Value((0.35 * num(get(get(K2_62884, NM(207), SITE(87112)), NM(65), SITE(87113)))))}; invoke(t144501, NM(556), SITE(87114), t144502, uint32_t(3)); }); })}; invoke(t144499, NM(555), SITE(87115), t144500, uint32_t(1)); }); });
}
// hives 41052
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62995 = c[0]; Value q2_62996 = c[1]; Value T6_62997 = c[2]; 
double n3_62998 = (5.0 + double(i32((num(({ const Value t144546 = T6_62997; ({ const Value t144547[] = {Value(1.0)}; invoke(t144546, NM(61), SITE(87153), t144547, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62999 = 0.0;
for (; (e_62999 < n3_62998); (e_62999 = (e_62999 + 1.0))) {
{
const Value t144552 = listOf(({ const Value t144549 = T6_62997; ({ const Value t144550[] = {({ Value t144551 = get(T6_62997, NM(477), SITE(87154)); add(t144551, Value(((e_62999 - (n3_62998 / 2.0)) * 1.05))); })}; invoke(t144549, NM(81), SITE(87155), t144550, uint32_t(1)); }); })); Value x_63000 = element(t144552, 0.0); Value y_63001 = element(t144552, 1.0); Value m3_63002 = get(T6_62997, NM(302), SITE(87156)); Value P15_63003 = ({ const Value t144553[] = {K2_62995, x_63000, y_63001, m3_63002, get(T6_62997, NM(190), SITE(87157))}; call(G.pen_1193, undefined, t144553, uint32_t(5)); });
(void)({ const double t144554 = 0.9; set(get(K2_62995, NM(186), SITE(87158)), NM(290), Value(t144554), SITE(87159)); t144554; });
(void)({ const Value t144555 = P15_63003; ({ const Value t144556[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t144557 = T6_62997; ({ const Value t144558[] = {({ Value t144560 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t144560, double(i32((num(({ const Value t144559[] = {get(q2_62996, NM(495), SITE(87160)), Value(e_62999)}; call(G.hash_268, undefined, t144559, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t144557, NM(204), SITE(87161), t144558, uint32_t(1)); }); })}; invoke(t144555, NM(476), SITE(87162), t144556, uint32_t(5)); }); });
(void)({ const Value t144561 = P15_63003; ({ const Value t144562[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t144563 = T6_62997; ({ const Value t144564[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t144563, NM(204), SITE(87163), t144564, uint32_t(1)); }); })}; invoke(t144561, NM(476), SITE(87164), t144562, uint32_t(5)); }); });
}
} }
return undefined;
}
// kindAt 41338
Value w9668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63140 = c[0]; Value z_63141 = c[1]; Value g_63142 = c[2]; Value G23_63143 = c[3]; 
Value type_63144 = get(({ const Value t144981 = get(K2_63140, NM(500), SITE(87352)); ({ const Value t144982[] = {Value((num(add(g_63142, Value(0.5))) * num(G23_63143)))}; invoke(t144981, NM(480), SITE(87353), t144982, uint32_t(1)); }); }), NM(199), SITE(87354)); Value p_63145 = element(G.PLACES_1232, type_63144);
return (truthy(({ const Value t144987 = p_63145; !truthy(t144987) ? t144987 : ({ const Value t144985 = element(p_63145, 0.0); ({ const Value t144986[] = {z_63141}; invoke(t144985, NM(443), SITE(87356), t144986, uint32_t(1)); }); }); })) ? ({ Value t144983 = get(K2_63140, NM(500), SITE(87355)); Value t144984 = element(p_63145, 0.0); f557(t144983, type_63144, t144984, element(p_63145, 1.0), z_63141, g_63142, G23_63143); }) : null);
}
// lorrymast 42530
Value w9829(const Call& c) { (void)c;     Value K2_63863 = c[0]; Value i_63864 = c[1]; Value T6_63865 = c[2]; 
if (!truthy(get(K2_63863, NM(780), SITE(88580)))) {
{
const Value t146895 = K2_63863; needObject(t146895); Value c2_63872 = get(t146895, NM(186), SITE(88581)); double a2_63873 = (num(get(i_63864, NM(103), SITE(88582))) - 25.0); Value b_63874 = add(get(i_63864, NM(103), SITE(88583)), Value(42.0)); Value l_63875 = ({ const Value t146896 = global(NM(122), SITE(88584)); ({ const Value t146897[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9830, "", 2, {Value(a2_63873), b_63874}, 2))}; invoke(t146896, NM(123), SITE(88585), t146897, uint32_t(2)); }); });
(void)({ const Value t146898 = c2_63872; invoke(t146898, NM(119), SITE(88586), nullptr, uint32_t(0)); });
(void)({ const Value t146899 = l_63875; ({ const Value t146900[] = {Value(function(w9832, "", 2, {c2_63872, K2_63863}, 2))}; invoke(t146899, NM(21), SITE(88587), t146900, uint32_t(1)); }); });
for (Walk t146901(({ const Value t146902 = l_63875; invoke(t146902, NM(59), SITE(88588), nullptr, uint32_t(0)); })); t146901.next();) { Value X_63884 = t146901.now();
(void)({ const Value t146903 = c2_63872; ({ Arr* t146904 = array(1); spread(t146904, f9831(X_63884, 68.2, 0.0, K2_63863)); const Value t146904r = invoke(t146903, NM(276), SITE(88589), t146904->a, uint32_t(t146904->n)); keep(t146904); t146904r; }); });
}
(void)({ const Value t146905 = c2_63872; invoke(t146905, NM(277), SITE(88590), nullptr, uint32_t(0)); });
(void)({ const Value t146910 = ({ const Value t146906 = K2_63863; ({ const Value t146907[] = {({ const Value t146908 = get(K2_63863, NM(207), SITE(88591)); ({ const Value t146909[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146908, NM(193), SITE(88592), t146909, uint32_t(1)); }); })}; invoke(t146906, NM(555), SITE(88593), t146907, uint32_t(1)); }); }); set(c2_63872, NM(27), t146910, SITE(88594)); t146910; });
(void)({ const Value t146911 = c2_63872; invoke(t146911, NM(204), SITE(88595), nullptr, uint32_t(0)); });
}
}
Value P15_63866 = f477(K2_63863, T6_63865, undefined); const Value t146912 = K2_63863; needObject(t146912); Value L5_63867 = get(t146912, NM(207), SITE(88596)); Value loud_63868 = (truthy(double(i32(num(get(i_63864, NM(492), SITE(88597)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146913 = P15_63866; ({ const Value t146914[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146913, NM(476), SITE(88598), t146914, uint32_t(5)); }); });
(void)({ const Value t146915 = P15_63866; ({ const Value t146916[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146915, NM(476), SITE(88599), t146916, uint32_t(5)); }); });
(void)({ const Value t146917 = P15_63866; ({ const Value t146918[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63868, Value(false)}; invoke(t146917, NM(476), SITE(88600), t146918, uint32_t(6)); }); });
for (Walk t146919(listed({Value(3.35), Value(6.35)})); t146919.next();) { Value y_63886 = t146919.now();
(void)({ const Value t146920 = P15_63866; ({ const Value t146921[] = {Value((-21.0)), y_63886, Value(13.0), Value(0.4), loud_63868, Value(false)}; invoke(t146920, NM(476), SITE(88601), t146921, uint32_t(6)); }); });
}
for (Walk t146922(listed({Value((-18.6)), Value((-10.4))})); t146922.next();) { Value x_63887 = t146922.now();
(void)({ const Value t146923 = P15_63866; ({ const Value t146924[] = {x_63887, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146923, NM(476), SITE(88602), t146924, uint32_t(6)); }); });
}
(void)({ const Value t146925 = P15_63866; ({ const Value t146926[] = {TX(11677), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146927 = loud_63868; ({ const Value t146928[] = {Value(function(w9834, "", 1, {L5_63867}, 2))}; invoke(t146927, NM(16), SITE(88603), t146928, uint32_t(1)); }); })}; invoke(t146925, NM(39), SITE(88604), t146926, uint32_t(5)); }); });
(void)({ const Value t146929 = P15_63866; ({ const Value t146930[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146929, NM(476), SITE(88605), t146930, uint32_t(5)); }); });
(void)({ const Value t146931 = P15_63866; ({ const Value t146932[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63868, Value(false)}; invoke(t146931, NM(476), SITE(88606), t146932, uint32_t(6)); }); });
{ double y_63889 = 0.0;
for (; (y_63889 < 3.0); (y_63889 = (y_63889 + 1.0))) {
{
(void)({ const Value t146934 = P15_63866; ({ const Value t146935[] = {Value((-20.0)), Value((1.3 + (y_63889 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146936 = get(i_63864, NM(492), SITE(88607)); add(t146936, Value(y_63889)); })}; invoke(t146934, NM(569), SITE(88608), t146935, uint32_t(9)); }); });
if (less(get(P15_63866, NM(302), SITE(88609)), Value(3.0), 1)) {
{ double e_63890 = 0.0;
for (; (e_63890 < 6.0); (e_63890 = (e_63890 + 1.0))) {
{
double c2_63891 = Jmod(num(({ double t146939 = ({ double t146938 = (e_63890 * 5.0); (t146938 + (y_63889 * 3.0)); }); add(Value(t146939), get(i_63864, NM(492), SITE(88610))); })), 4.0);
if (truthy(({ const double t146940 = c2_63891; !truthy(t146940) ? Value(t146940) : Value(!((!truthy(y_63889) && (e_63890 > 1.0)) && (e_63890 < 5.0))); }))) {
(void)({ const Value t146941 = P15_63866; ({ const Value t146942[] = {Value((((-20.0) + (2.0 * e_63890)) + ((c2_63891 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63889 * 3.0))), Value(((c2_63891 == 3.0) ? 1.1 : 0.4)), Value(((c2_63891 == 3.0) ? 0.5 : 1.4)), f9833((truthy(double(i32(c2_63891) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63863, L5_63867), Value(false)}; invoke(t146941, NM(476), SITE(88611), t146942, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146943(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146943.next();) { Value x_63892 = t146943.now();
(void)({ const Value t146944 = P15_63866; ({ const Value t146945[] = {x_63892, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146944, NM(476), SITE(88612), t146945, uint32_t(5)); }); });
}

(void)f9835(30.2, 4.8, loud_63868, P15_63866, K2_63863, L5_63867);
(void)f9835(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63866, K2_63863, L5_63867);
(void)f9835(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63866, K2_63863, L5_63867);
(void)f9835(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63866, K2_63863, L5_63867);
(void)({ const Value t146946 = P15_63866; ({ const Value t146947[] = {TX(549), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146946, NM(39), SITE(88613), t146947, uint32_t(5)); }); });
(void)({ const Value t146948 = P15_63866; ({ const Value t146949[] = {TX(11678), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146948, NM(39), SITE(88614), t146949, uint32_t(5)); }); });
(void)({ const Value t146950 = P15_63866; ({ const Value t146951[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146950, NM(133), SITE(88615), t146951, uint32_t(6)); }); });
Value w_63871 = f9833(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63863, L5_63867);
(void)({ const Value t146952 = P15_63866; ({ const Value t146953[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63871, Value(false)}; invoke(t146952, NM(476), SITE(88616), t146953, uint32_t(6)); }); });
for (Walk t146954(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146954.next();) { Value x_63896 = t146954.now();
(void)({ const Value t146955 = P15_63866; ({ const Value t146956[] = {x_63896, Value(24.9), Value(0.16), Value(0.9), w_63871, Value(false)}; invoke(t146955, NM(476), SITE(88617), t146956, uint32_t(6)); }); });
}
(void)({ const Value t146957 = P15_63866; ({ const Value t146958[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63871, Value(false)}; invoke(t146957, NM(476), SITE(88618), t146958, uint32_t(6)); }); });
(void)({ const Value t146959 = P15_63866; ({ const Value t146960[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63871, Value(false)}; invoke(t146959, NM(349), SITE(88619), t146960, uint32_t(5)); }); });
(void)({ const Value t146961 = P15_63866; ({ const Value t146962[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63871, Value(false)}; invoke(t146961, NM(476), SITE(88620), t146962, uint32_t(6)); }); });
(void)({ const Value t146963 = P15_63866; ({ const Value t146964[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63871, Value(false)}; invoke(t146963, NM(476), SITE(88621), t146964, uint32_t(6)); }); });
(void)({ const Value t146965 = P15_63866; ({ const Value t146966[] = {Value(1.15), Value(25.05), Value(0.24), w_63871, Value(false)}; invoke(t146965, NM(349), SITE(88622), t146966, uint32_t(5)); }); });
(void)({ const Value t146967 = P15_63866; ({ const Value t146968[] = {TX(2382), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146967, NM(39), SITE(88623), t146968, uint32_t(5)); }); });
return undefined;
}
// stadel 43707
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64396 = c[0]; Value q2_64397 = c[1]; Value T6_64398 = c[2]; 
Value w_64399 = ({ const Value t148249[] = {K2_64396, get(T6_64398, NM(7), SITE(89537)), get(T6_64398, NM(8), SITE(89538)), get(T6_64398, NM(302), SITE(89539)), get(q2_64397, NM(495), SITE(89540)), Value(function(w9921, "", 1, {T6_64398}, 2))}; call(G.hut_1350, undefined, t148249, uint32_t(6)); });
(void)({ const Value t148250 = T6_64398; ({ const Value t148251[] = {({ Value t148253 = get(T6_64398, NM(7), SITE(89541)); add(t148253, Value(({ double t148252 = (num(w_64399) / 2.0); (t148252 * num(get(T6_64398, NM(302), SITE(89542)))); }))); }), get(T6_64398, NM(8), SITE(89543)), Value((num(w_64399) * 0.55))}; invoke(t148250, NM(239), SITE(89544), t148251, uint32_t(3)); }); });
return undefined;
}
// function 45961
Value w10063(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_65567 = c.fn->held_()[0];  Value K2_65568 = c[0]; Value l_65569 = c[1]; Value T6_65570 = c[2]; 
const Value t151955 = K2_65568; needObject(t151955); Value c2_65571 = get(t151955, NM(186), SITE(91914)); Value css12_65572 = get(t151955, NM(555), SITE(91915)); Value mixc18_65573 = get(t151955, NM(556), SITE(91916)); Value L5_65574 = get(t151955, NM(207), SITE(91917)); const Value t151956 = T6_65570; needObject(t151956); Value m3_65575 = get(t151956, NM(302), SITE(91918)); Value doy_65576 = ({ const Value t151957[] = {K2_65568}; call(G.doyOf_1165, undefined, t151957, uint32_t(1)); }); double bloom4_65577 = ({ Value t151960 = ({ const Value t151958[] = {doy_65576, Value(108.0), Value(118.0)}; call(G.ease_267, undefined, t151958, uint32_t(3)); }); (num(t151960) * (1.0 - num(({ const Value t151959[] = {doy_65576, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t151959, uint32_t(3)); })))); }); double leaf4_65578 = ({ Value t151963 = ({ const Value t151961[] = {doy_65576, Value(112.0), Value(140.0)}; call(G.ease_267, undefined, t151961, uint32_t(3)); }); (num(t151963) * (1.0 - num(({ const Value t151962[] = {doy_65576, Value(304.0), Value(324.0)}; call(G.ease_267, undefined, t151962, uint32_t(3)); })))); }); double ripe_65579 = ({ Value t151966 = ({ const Value t151964[] = {doy_65576, Value(232.0), Value(250.0)}; call(G.ease_267, undefined, t151964, uint32_t(3)); }); (num(t151966) * (1.0 - num(({ const Value t151965[] = {doy_65576, Value(284.0), Value(300.0)}; call(G.ease_267, undefined, t151965, uint32_t(3)); })))); }); Value gold2_65580 = ({ const Value t151967[] = {doy_65576, Value(280.0), Value(306.0)}; call(G.ease_267, undefined, t151967, uint32_t(3)); }); bool all6_65581 = less(m3_65575, Value(3.0), 1);
(void)({ const Value t151968 = c2_65571; invoke(t151968, NM(119), SITE(91919), nullptr, uint32_t(0)); });
for (Walk t151969(l_65569); t151969.next();) { Value p_65584 = t151969.now();
{
(void)({ const Value t151970 = c2_65571; ({ const Value t151971[] = {get(p_65584, NM(7), SITE(91920)), get(p_65584, NM(8), SITE(91921))}; invoke(t151970, NM(326), SITE(91922), t151971, uint32_t(2)); }); });
(void)({ const Value t151972 = c2_65571; ({ const Value t151973[] = {get(p_65584, NM(7), SITE(91923)), Value(({ Value t151974 = get(p_65584, NM(8), SITE(91924)); (num(t151974) - (1.3 * num(m3_65575))); }))}; invoke(t151972, NM(276), SITE(91925), t151973, uint32_t(2)); }); });
if (((leaf4_65578 + bloom4_65577) < 0.35)) {
{ double e_65585 = 0.0;
for (; (e_65585 < 6.0); (e_65585 = (e_65585 + 1.0))) {
{
double a2_65586 = ((e_65585 - 2.5) * 0.42); double r4_65587 = ((1.2 + (0.45 * num(({ const Value t151976[] = {get(p_65584, NM(495), SITE(91926)), Value(e_65585)}; call(G.hash_268, undefined, t151976, uint32_t(2)); })))) * num(m3_65575));
(void)({ const Value t151977 = c2_65571; ({ const Value t151978[] = {get(p_65584, NM(7), SITE(91927)), Value(({ Value t151979 = get(p_65584, NM(8), SITE(91928)); (num(t151979) - (1.05 * num(m3_65575))); }))}; invoke(t151977, NM(326), SITE(91929), t151978, uint32_t(2)); }); });
(void)({ const Value t151980 = c2_65571; ({ const Value t151981[] = {add(get(p_65584, NM(7), SITE(91930)), Value((std::sin(a2_65586) * r4_65587))), Value((({ Value t151982 = get(p_65584, NM(8), SITE(91931)); (num(t151982) - (1.05 * num(m3_65575))); }) - (std::cos(a2_65586) * r4_65587)))}; invoke(t151980, NM(276), SITE(91932), t151981, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t151985 = ({ const Value t151983 = T6_65570; ({ const Value t151984[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t151983, NM(204), SITE(91933), t151984, uint32_t(1)); }); }); set(c2_65571, NM(289), t151985, SITE(91934)); t151985; });
(void)({ const double t151986 = Jmax(0.8, (0.1 * num(m3_65575))); set(c2_65571, NM(290), Value(t151986), SITE(91935)); t151986; });
(void)({ const Value t151987 = c2_65571; invoke(t151987, NM(291), SITE(91936), nullptr, uint32_t(0)); });
double full_65582 = Jmax(leaf4_65578, bloom4_65577);
if ((full_65582 > 0.05)) {
{
(void)({ const Value t151988 = c2_65571; invoke(t151988, NM(119), SITE(91937), nullptr, uint32_t(0)); });
for (Walk t151989(l_65569); t151989.next();) { Value p_65588 = t151989.now();
{
Value f3_65589 = ({ Value t151990 = G.FRUIT_1391; element(t151990, double(i32((num(get(p_65588, NM(140), SITE(91938))) * 7.0)) | i32(0.0))); }); double k_65590 = (((0.9 + (0.25 * num(get(p_65588, NM(140), SITE(91939))))) * (0.88 + (0.12 * full_65582))) * num(m3_65575));
(void)({ const Value t151991 = f3_65589; ({ const Value t151992[] = {Value(function(w10064, "", 2, {c2_65571, p_65588, Value(k_65590)}, 2))}; invoke(t151991, NM(21), SITE(91940), t151992, uint32_t(1)); }); });
(void)({ const Value t151993 = c2_65571; invoke(t151993, NM(277), SITE(91941), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152004 = ({ const Value t151994[] = {({ const Value t151995[] = {({ const Value t151996 = K2_65568; ({ const Value t151997[] = {get(T6_65570, NM(493), SITE(91942)), ({ const Value t151998 = K2_65568; ({ const Value t151999[] = {({ const Value t152000 = L5_65574; ({ const Value t152001[] = {({ const Value t152002[] = {({ const Value t152003[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_65580}; call(mixc18_65573, undefined, t152003, uint32_t(3)); }), (equal(kind3_65567, TX(11731)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_65577))}; call(mixc18_65573, undefined, t152002, uint32_t(3)); })}; invoke(t152000, NM(193), SITE(91943), t152001, uint32_t(1)); }); }), Value(0.5)}; invoke(t151998, NM(584), SITE(91944), t151999, uint32_t(2)); }); })}; invoke(t151996, NM(372), SITE(91945), t151997, uint32_t(2)); }); }), get(L5_65574, NM(104), SITE(91946)), Value((0.35 * num(get(L5_65574, NM(65), SITE(91947)))))}; call(mixc18_65573, undefined, t151995, uint32_t(3)); }), Value((0.55 + (0.45 * full_65582)))}; call(css12_65572, undefined, t151994, uint32_t(2)); }); set(c2_65571, NM(27), t152004, SITE(91948)); t152004; });
(void)({ const Value t152005 = c2_65571; invoke(t152005, NM(204), SITE(91949), nullptr, uint32_t(0)); });
(void)({ const Value t152006 = get(T6_65570, NM(190), SITE(91950)); set(c2_65571, NM(289), t152006, SITE(91951)); t152006; });
(void)({ const double t152007 = 0.7; set(c2_65571, NM(290), Value(t152007), SITE(91952)); t152007; });
(void)({ const Value t152008 = c2_65571; invoke(t152008, NM(35), SITE(91953), nullptr, uint32_t(0)); });
(void)({ const Value t152009 = c2_65571; const Value t152011 = get(t152009, NM(30), SITE(91954)); const double t152012 = (num(t152011) * 0.45); set(t152009, NM(30), Value(t152012), SITE(91955)); t152012; });
(void)({ const Value t152013 = c2_65571; invoke(t152013, NM(291), SITE(91956), nullptr, uint32_t(0)); });
(void)({ const Value t152014 = c2_65571; invoke(t152014, NM(40), SITE(91957), nullptr, uint32_t(0)); });
if (less(m3_65575, Value(9.0), 1)) {
for (Walk t152015(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t152015.next();) { const Value t152016 = listOf(t152015.now()); Value col_65594 = element(t152016, 0.0); Value k_65595 = element(t152016, 1.0);
{
(void)({ const Value t152017 = c2_65571; invoke(t152017, NM(119), SITE(91958), nullptr, uint32_t(0)); });
for (Walk t152018(l_65569); t152018.next();) { Value p_65596 = t152018.now();
{ double e_65597 = 0.0;
for (; (e_65597 < 9.0); (e_65597 = (e_65597 + 1.0))) {
{
double u_65598 = ({ Value t152022 = ({ const Value t152020[] = {Value(({ double t152021 = (num(get(p_65596, NM(495), SITE(91959))) * 17.0); (t152021 + e_65597); })), get(T6_65570, NM(127), SITE(91960)), Value((num(k_65595) * 50.0))}; call(G.hash_268, undefined, t152020, uint32_t(3)); }); (num(t152022) * G.TAU8_1155); }); double v_65599 = ((std::sqrt(num(({ const Value t152023[] = {Value(({ double t152024 = (num(get(p_65596, NM(495), SITE(91961))) * 17.0); (t152024 + e_65597); })), get(T6_65570, NM(127), SITE(91962)), Value(((num(k_65595) * 50.0) + 1.0))}; call(G.hash_268, undefined, t152023, uint32_t(3)); }))) * 0.68) * num(m3_65575)); Value x_65600 = add(get(p_65596, NM(7), SITE(91963)), Value((std::cos(u_65598) * v_65599))); double y_65601 = (({ Value t152025 = get(p_65596, NM(8), SITE(91964)); (num(t152025) - (1.95 * num(m3_65575))); }) + ((std::sin(u_65598) * v_65599) * 1.25)); double w_65602 = ((0.13 + (0.12 * num(({ const Value t152026[] = {get(p_65596, NM(495), SITE(91965)), Value(e_65597)}; call(G.hash_268, undefined, t152026, uint32_t(2)); })))) * num(m3_65575));
(void)({ const Value t152027 = c2_65571; ({ const Value t152028[] = {Value((num(x_65600) - w_65602)), Value(y_65601)}; invoke(t152027, NM(326), SITE(91966), t152028, uint32_t(2)); }); });
(void)({ const Value t152029 = c2_65571; ({ const Value t152030[] = {x_65600, Value((y_65601 - (w_65602 * 1.1))), add(x_65600, Value(w_65602)), Value((y_65601 + (w_65602 * 0.1)))}; invoke(t152029, NM(327), SITE(91967), t152030, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t152034 = ({ const Value t152031[] = {({ const Value t152032 = get(K2_65568, NM(207), SITE(91968)); ({ const Value t152033[] = {col_65594}; invoke(t152032, NM(193), SITE(91969), t152033, uint32_t(1)); }); }), Value(((num(k_65595) * full_65582) * (1.0 - (0.6 * bloom4_65577))))}; call(css12_65572, undefined, t152031, uint32_t(2)); }); set(c2_65571, NM(289), t152034, SITE(91970)); t152034; });
(void)({ const double t152035 = Jmax(0.8, (0.06 * num(m3_65575))); set(c2_65571, NM(290), Value(t152035), SITE(91971)); t152035; });
(void)({ const Value t152036 = c2_65571; invoke(t152036, NM(291), SITE(91972), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t152037 = (equal(kind3_65567, TX(11731)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f10065((all6_65581 ? 12.0 : 4.0), t152037, Jmax(1.0, (0.17 * num(m3_65575))), (0.9 * bloom4_65577), c2_65571, l_65569, T6_65570, m3_65575, css12_65572, mixc18_65573, K2_65568, L5_65574); });
if (!equal(kind3_65567, TX(11731))) {
(void)({ Value t152038 = listed({Value(196.0), Value(52.0), Value(42.0)}); f10065((all6_65581 ? 11.0 : 4.0), t152038, Jmax(1.1, (0.16 * num(m3_65575))), (0.95 * ripe_65579), c2_65571, l_65569, T6_65570, m3_65575, css12_65572, mixc18_65573, K2_65568, L5_65574); });
}
return undefined;
}
// function 49777
Value w10309(const Call& c) { Globals& G = *now_; (void)c;     const Value t154437 = listOf(c[0]); Value x_66689 = element(t154437, 0.0); Value z_66690 = element(t154437, 1.0); Value n3_66691 = element(t154437, 2.0); 
return listed({({ const Value t154438[] = {get(({ const Value t154439[] = {Value(0.0), Value(double(i32(num(n3_66691)) & i32(1.0)))}; call(G.sits_1557, undefined, t154439, uint32_t(2)); }), NM(800), SITE(93467)), x_66689, Value(1.6)}; call(G.placed2_1558, undefined, t154438, uint32_t(3)); }), z_66690, n3_66691});
}
// box7 49908
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value more8_66728 = c[0]; 
return ({ Obj* t154496 = object(9); t154496->put(NM(166), Value(1.5)); t154496->put(NM(158), Value((-12.1))); t154496->put(NM(227), Value(4.0)); t154496->put(NM(129), TX(11801)); t154496->put(NM(807), G.UNDER2_1585); t154496->put(NM(117), TX(11802)); t154496->put(NM(4), G.BOG_1584); t154496->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t154496, more8_66728); Value{t154496}; });
}
// box 50025
Value w10340(const Call& c) { (void)c;     Value c2_66762 = c[0]; Value a2_66763 = c[1]; Value b_66764 = c[2]; Value y_66765 = c[3]; 
(void)({ const Value t154572 = c2_66762; ({ const Value t154573[] = {a2_66763, add(y_66765, Value(0.1))}; invoke(t154572, NM(326), SITE(93531), t154573, uint32_t(2)); }); });
(void)({ const Value t154574 = c2_66762; ({ const Value t154575[] = {a2_66763, add(y_66765, Value(0.38)), add(a2_66763, Value(0.2)), add(y_66765, Value(0.4))}; invoke(t154574, NM(327), SITE(93532), t154575, uint32_t(4)); }); });
(void)({ const Value t154576 = c2_66762; ({ const Value t154577[] = {Value((num(b_66764) - 0.3)), add(y_66765, Value(0.4))}; invoke(t154576, NM(276), SITE(93533), t154577, uint32_t(2)); }); });
(void)({ const Value t154578 = c2_66762; ({ const Value t154579[] = {add(b_66764, Value(0.2)), add(y_66765, Value(0.34)), add(b_66764, Value(0.3)), add(y_66765, Value(0.1))}; invoke(t154578, NM(327), SITE(93534), t154579, uint32_t(4)); }); });
(void)({ const Value t154580 = c2_66762; invoke(t154580, NM(277), SITE(93535), nullptr, uint32_t(0)); });
return Value(true);
}
// function 52564
Value w10526(const Call& c) { (void)c;   const Value o_67634 = c.fn->held_()[0]; const Value back6_67638 = c.fn->held_()[1];  Value e_67639 = c[0]; 
double d_67640 = ({ double t156814 = ({ Value t156812 = get(e_67639, NM(103), SITE(95825)); (num(t156812) - num(get(o_67634, NM(103), SITE(95826)))); }); (t156814 - (num(({ Value t156813 = get(e_67639, NM(85), SITE(95827)); add(t156813, get(o_67634, NM(85), SITE(95828))); })) / 2.0)); });
return Value((((less(get(e_67639, NM(370), SITE(95829)), Value(0.0), 0) && !truthy(get(e_67639, NM(780), SITE(95830)))) && (d_67640 > ({ double t156815 = (-num(get(o_67634, NM(85), SITE(95831)))); (t156815 - num(get(e_67639, NM(85), SITE(95832)))); }))) && (d_67640 < (num(({ Value t156816 = get(o_67634, NM(296), SITE(95833)); add(t156816, Value(Jmax(num(get(e_67639, NM(296), SITE(95834))), 9.0))); })) * num(back6_67638)))));
}
// beside_ 52756
Value w10551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67764 = c[0]; Value v_67765 = c[1]; Value lane3_67766 = c[2]; Value a2_67767 = c[3]; Value b_67768 = c[4]; 
Value T6_67769 = get(self, NM(790), SITE(96046)); Value y_67770 = ({ const Value t157076 = self; ({ const Value t157077[] = {lane3_67766}; invoke(t157076, NM(8), SITE(96047), t157077, uint32_t(1)); }); }); Value me_67771 = ({ const Value t157078 = self; ({ const Value t157079[] = {get(T6_67769, NM(143), SITE(96048))}; invoke(t157078, NM(8), SITE(96049), t157079, uint32_t(1)); }); });
for (Walk t157080(get(T6_67769, NM(117), SITE(96050))); t157080.next();) { Value o_67772 = t157080.now();
{
double h4_67773 = ((num(({ Value t157081 = get(o_67772, NM(85), SITE(96051)); add(t157081, get(T6_67769, NM(85), SITE(96052))); })) / 2.0) + 0.8); double d_67774 = (num(get(o_67772, NM(103), SITE(96053))) - num(s2_67764)); double u_67775 = (({ Value t157082 = get(o_67772, NM(296), SITE(96054)); (num(t157082) * num(get(o_67772, NM(370), SITE(96055)))); }) - num(v_67765));
if (((({ double t157087 = std::fabs((num(({ const Value t157083 = self; ({ const Value t157084[] = {o_67772}; invoke(t157083, NM(1140), SITE(96056), t157084, uint32_t(1)); }); })) - num(y_67770))); less(Value(t157087), ({ const Value t157085 = self; ({ const Value t157086[] = {o_67772}; invoke(t157085, NM(450), SITE(96057), t157086, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t157088 = self; ({ const Value t157089[] = {o_67772}; invoke(t157088, NM(1140), SITE(96058), t157089, uint32_t(1)); }); }), y_67770, 1) && less(({ const Value t157090 = self; ({ const Value t157091[] = {o_67772}; invoke(t157090, NM(1140), SITE(96059), t157091, uint32_t(1)); }); }), me_67771, 0))) && !(({ Value t157092 = get(o_67772, NM(2998), SITE(96060)); !equal(t157092, ({ 0.0; undefined; })); }) && ({ double t157100 = std::fabs((({ double t157097 = ({ Value t157096 = ({ const Value t157093 = get(T6_67769, NM(4), SITE(96061)); ({ const Value t157094[] = {get(o_67772, NM(103), SITE(96062)), (less(get(o_67772, NM(370), SITE(96067)), Value(0.0), 1) ? get(o_67772, NM(2998), SITE(96063)) : Value(({ Value t157095 = get(o_67772, NM(2998), SITE(96064)); (num(t157095) - num(get(get(o_67772, NM(806), SITE(96065)), NM(302), SITE(96066)))); }))), get(o_67772, NM(370), SITE(96068))}; invoke(t157093, NM(493), SITE(96069), t157094, uint32_t(3)); }); }); (num(t157096) - G.OURS_289); }); (t157097 / G.LANE_288); }) - num(y_67770))); less(Value(t157100), ({ const Value t157098 = self; ({ const Value t157099[] = {o_67772}; invoke(t157098, NM(450), SITE(96070), t157099, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_67776 = (d_67774 + (u_67775 * num(a2_67767))); double r4_67777 = (d_67774 + (u_67775 * num(b_67768)));
if (((Jmin(p_67776, r4_67777) < h4_67773) && (Jmax(p_67776, r4_67777) > (-h4_67773)))) {
return o_67772;
}
}
}
return null;
}
// ahead 52913
Value w10566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67850 = c[0]; Value t157254 = c[1]; if (t157254.undef()) t157254 = Value(1.0); Value secs2_67851 = t157254; 
return Value((Jmax(110.0, (std::fabs(num(v_67850)) * 6.5)) * num(secs2_67851)));
}
// heavy 53812
Value w10620(const Call& c) { (void)c;     Value o_68270 = c[0]; 
return ({ const Value t158633 = get(o_68270, NM(834), SITE(97684)); truthy(t158633) ? t158633 : Value(less(get(o_68270, NM(85), SITE(97685)), Value(7.0), 1)); });
}
// fresh 53819
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158637 = G.GONE_1727; set(self, NM(12), Value(t158637), SITE(97689)); t158637; });
(void)({ const Value t158638 = null; set(self, NM(8), t158638, SITE(97690)); t158638; });
(void)({ const double t158639 = 0.0; set(self, NM(125), Value(t158639), SITE(97691)); t158639; });
(void)({ const bool t158640 = false; set(self, NM(1158), Value(t158640), SITE(97692)); t158640; });
return undefined;
}
// ground 54877
Value w10718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68729 = c[0]; Value v_68730 = c[1]; 
return Value(Jmin(0.0, ((-({ double t160091 = (num(({ const Value t160088 = self; ({ const Value t160089[] = {s2_68729, v_68730, Value(1.0)}; invoke(t160088, NM(3100), SITE(99344), t160089, uint32_t(3)); }); })) - 0.08); (t160091 - num(({ const Value t160090[] = {self}; call(G.halfOf_1700, undefined, t160090, uint32_t(1)); }))); })) / 2.4)));
}
// key_ 55946
Value w10743(const Call& c) { (void)c;     Value l_69022 = restArgs(c, 0); 
return ({ const Value t161251 = ({ const Value t161249 = l_69022; ({ const Value t161250[] = {Value(function(w10744, "", 1, {}, 2))}; invoke(t161249, NM(16), SITE(100817), t161250, uint32_t(1)); }); }); invoke(t161251, NM(17), SITE(100818), nullptr, uint32_t(0)); });
}
// noiseAt 56027
Value w10751(const Call& c) { Globals& G = *now_; (void)c;     Value w_69038 = c[0]; Value X_69039 = c[1]; 
return Value(((less(({ const Value t161287[] = {get(w_69038, NM(492), SITE(100844)), Value(4811.0), Value((num(X_69039) / 260.0))}; call(G.noise_269, undefined, t161287, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t161291 = get(w_69038, NM(680), SITE(100845)); !truthy(t161291) ? t161291 : Value((std::fabs(num(({ const Value t161290 = get(({ const Value t161288 = w_69038; ({ const Value t161289[] = {X_69039, Value(12.0)}; invoke(t161288, NM(81), SITE(100846), t161289, uint32_t(2)); }); }), NM(747), SITE(100847)); truthy(t161290) ? t161290 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// area6 56210
Value f10797(Value p_69199, Value f3_69200, Value o_69201, Value out10_69169) { Globals& G = *now_; if (missing(o_69201)) o_69201 = Value(object()); 
Value a2_69202 = Value(1000000000000.0); Value b_69203 = Value((-1000000000000.0));
for (Walk t161668(p_69199); t161668.next();) { Value q2_69204 = t161668.now();
{
(void)(a2_69202 = ({ const Value t161669[] = {a2_69202, element(q2_69204, 0.0)}; call(G.min2_1822, undefined, t161669, uint32_t(2)); }));
(void)(b_69203 = ({ const Value t161670[] = {b_69203, element(q2_69204, 0.0)}; call(G.max2_1823, undefined, t161670, uint32_t(2)); }));
}
}
(void)({ const Value t161671 = out10_69169; ({ const Value t161672[] = {({ Obj* t161673 = object(8); t161673->put(NM(174), TX(1956)); t161673->put(NM(124), p_69199); t161673->put(NM(116), (equal(Value(kindOf(f3_69200)), TX(1960)) ? listed({f3_69200, f3_69200, f3_69200}) : f3_69200)); t161673->put(NM(60), a2_69202); t161673->put(NM(129), b_69203); t161673->put(NM(68), Value(0.0)); t161673->put(NM(433), Value(0.0)); copyInto(t161673, o_69201); Value{t161673}; })}; invoke(t161671, NM(2), SITE(101092), t161672, uint32_t(1)); }); });
return undefined;
}
Value w10797(const Call& c) { (void)c; const Value out10_69169 = c.fn->held_()[0]; return Value(f10797(c[0], c[1], c[2], out10_69169)); }
// stand 56585
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value t_69609 = c[0]; 
return made(SHAPE(1694), {Value((0.02 * num(({ const Value t162319[] = {Value((num(t_69609) * 0.7))}; call(G.sin3_1842, undefined, t162319, uint32_t(1)); })))), G.D4_1855, G.E_1856});
}
// squat 56643
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value t_69647 = c[0]; 
return made(SHAPE(1705), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t162392[] = {Value((num(t_69647) * 0.6))}; call(G.sin3_1842, undefined, t162392, uint32_t(1)); }))))});
}
// torque 56804
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value t_69759 = c[0]; 
double u_69760 = (0.5 - (0.5 * num(({ const Value t162577[] = {Value((num(t_69759) * 3.0))}; call(G.cos2_1843, undefined, t162577, uint32_t(1)); }))));
return made(SHAPE(1706), {Value(0.5), Value((0.2 + (0.1 * u_69760))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_69760)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// choice 61289
Value w11130(const Call& c) { (void)c;     Value kind3_70342 = c[0]; 
return (equal(kind3_70342, TX(55)) ? listed({TX(17), TX(11861), TX(392)}) : listed({TX(1387), TX(1561), TX(11861), TX(392)}));
}
// function 61429
Value w11151(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_70388 = c.fn->held_()[0];  Value q2_70390 = c[0]; Value n3_70391 = c[1]; 
return (truthy(n3_70391) ? q2_70390 : made(SHAPE(168), {({ const Value t163784[] = {mid6_70388, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_2028, undefined, t163784, uint32_t(4)); }), Value(true)}));
}
// come 63108
Value w11280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_70948 = (equal(get(self, NM(1498), SITE(103236)), TX(1561)) || equal(get(self, NM(1498), SITE(103237)), TX(1387))); Value lane3_70949 = ((equal(get(get(self, NM(495), SITE(103238)), NM(83), SITE(103239)), TX(55)) || !(less(({ const Value t165639 = self; invoke(t165639, NM(61), SITE(103240), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_70948)) ? TX(1561) : TX(11861)); Value land2_70950 = get(get(get(self, NM(4), SITE(103241)), NM(104), SITE(103242)), NM(827), SITE(103243)); Value g_70951 = ({ const Value t165640 = self; ({ const Value t165641[] = {made(SHAPE(334), {lane3_70949, element(({ const Value t165642[] = {({ const Value t165651 = ({ const Value t165650 = ({ const Value t165649 = ({ const Value t165648 = ({ Value t165644; t165644 = ({ const Value t165645 = get(get(self, NM(4), SITE(103244)), NM(104), SITE(103245)); const Value t165646 = get(t165645, NM(634), SITE(103246)); if (t165646.none()) goto L165643; ({ const Value t165647[] = {get(self, NM(4), SITE(103247)), get(get(self, NM(495), SITE(103248)), NM(103), SITE(103249))}; call(t165646, t165645, t165647, uint32_t(2)); }); }); L165643: t165644; }); !truthy(t165648) ? t165648 : get(land2_70950, NM(1863), SITE(103250)); }); truthy(t165649) ? t165649 : get(land2_70950, NM(1520), SITE(103251)); }); truthy(t165650) ? t165650 : G.KINDS6_2108; }); ({ const Value t165652[] = {Value(function(w11281, "", 1, {}, 2))}; invoke(t165651, NM(70), SITE(103252), t165652, uint32_t(1)); }); }), ({ const Value t165653 = self; invoke(t165653, NM(61), SITE(103253), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165642, uint32_t(2)); }), 0.0)})}; invoke(t165640, NM(3139), SITE(103254), t165641, uint32_t(1)); }); });
if (truthy(g_70951)) {
(void)({ const bool t165655 = ({ const bool t165654 = true; set(g_70951, NM(761), Value(t165654), SITE(103255)); t165654; }); set(g_70951, NM(1394), Value(t165655), SITE(103256)); t165655; });
}
return g_70951;
}
// gap 63157
Value w11299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71013 = c[0]; Value U2_71014 = c[1]; 
Value y_71015 = ({ const Value t165824[] = {Value(({ Value t165825 = get(g_71013, NM(103), SITE(103419)); (num(t165825) - num(get(get(self, NM(495), SITE(103420)), NM(103), SITE(103421)))); })), U2_71014}; call(G.lat_2020, undefined, t165824, uint32_t(2)); });
for (Walk t165826(({ Arr* t165827 = array(2); spread(t165827, get(self, NM(117), SITE(103422))); t165827->push(get(self, NM(1062), SITE(103423))); Value{t165827}; })); t165826.next();) { Value o_71016 = t165826.now();
if (truthy(({ const Value t165831 = ({ const Value t165829 = ({ const Value t165828 = o_71016; !truthy(t165828) ? t165828 : Value(!equal(o_71016, g_71013)); }); !truthy(t165829) ? t165829 : Value((std::fabs(num(get(o_71016, NM(296), SITE(103424)))) > 0.4)); }); !truthy(t165831) ? t165831 : Value(({ Value t165830 = get(o_71016, NM(103), SITE(103425)); less(t165830, add(get(g_71013, NM(103), SITE(103426)), Value(1.0)), 0); })); }))) {
{
double w_71017 = ((num(({ Value t165834 = ({ const Value t165832[] = {o_71016}; call(G.width_2027, undefined, t165832, uint32_t(1)); }); add(t165834, ({ const Value t165833[] = {g_71013}; call(G.width_2027, undefined, t165833, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_71018 = ({ const Value t165835[] = {Value(({ Value t165836 = get(o_71016, NM(103), SITE(103427)); (num(t165836) - num(get(get(self, NM(495), SITE(103428)), NM(103), SITE(103429)))); })), get(o_71016, NM(442), SITE(103430))}; call(G.lat_2020, undefined, t165835, uint32_t(2)); });
if (truthy(({ const Value t165846 = ({ const bool t165841 = (std::fabs((num(oy_71018) - num(y_71015))) < w_71017); t165841 ? Value(t165841) : ({ const Value t165840 = get(o_71016, NM(428), SITE(103431)); !truthy(t165840) ? t165840 : Value((std::fabs((num(({ const Value t165837[] = {Value(({ Value t165838 = get(g_71013, NM(103), SITE(103432)); (num(t165838) - num(get(get(self, NM(495), SITE(103433)), NM(103), SITE(103434)))); })), ({ Value t165839 = G.YARD_2012; element(t165839, get(o_71016, NM(428), SITE(103435))); })}; call(G.lat_2020, undefined, t165837, uint32_t(2)); })) - num(y_71015))) < w_71017)); }); }); !truthy(t165846) ? t165846 : Value(({ double t165845 = ({ double t165844 = ({ Value t165842 = get(g_71013, NM(103), SITE(103436)); (num(t165842) - num(get(o_71016, NM(103), SITE(103437)))); }); (t165844 - (num(({ Value t165843 = get(g_71013, NM(85), SITE(103438)); add(t165843, get(o_71016, NM(85), SITE(103439))); })) / 2.0)); }); (t165845 < ((num(get(o_71016, NM(296), SITE(103440))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 63997
Value w11363(const Call& c) { (void)c;   const Value S44_71262 = c.fn->held_()[0]; const Value who3_71263 = c.fn->held_()[1]; const Value from4_71265 = c.fn->held_()[2]; const Value gap3_71266 = c.fn->held_()[3];  Value __71267 = c[0]; Value i_71268 = c[1]; 
Value a2_71269 = ({ const Value t166893 = S44_71262; ({ const Value t166894[] = {(truthy(({ const Value t166898 = global(NM(122), SITE(104391)); ({ const Value t166899[] = {who3_71263}; invoke(t166898, NM(785), SITE(104392), t166899, uint32_t(1)); }); })) ? ({ const Value t166895 = S44_71262; ({ const Value t166896[] = {who3_71263}; invoke(t166895, NM(1132), SITE(104390), t166896, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71263)), TX(543)) ? ({ const Value t166897[] = {S44_71262, i_71268}; call(who3_71263, undefined, t166897, uint32_t(2)); }) : who3_71263)), from4_71265}; invoke(t166893, NM(1133), SITE(104393), t166894, uint32_t(2)); }); });
(void)({ const Value t166900 = a2_71269; const Value t166902 = get(t166900, NM(7), SITE(104394)); const double t166903 = (num(t166902) - ((num(get(a2_71269, NM(370), SITE(104395))) * num(i_71268)) * num(gap3_71266))); set(t166900, NM(7), Value(t166903), SITE(104396)); t166903; });
return a2_71269;
}
// function 66492
Value w11375(const Call& c) { (void)c;     Value a2_71300 = c[0]; 
(void)({ const Value t167048 = ({ const Value t167047 = TX(1619); set(a2_71300, NM(361), t167047, SITE(104502)); t167047; }); set(a2_71300, NM(723), t167048, SITE(104503)); t167048; });
return undefined;
}
// function 70482
Value w11610(const Call& c) { (void)c;     Value q2_72010 = c[0]; 
return element(get(q2_72010, NM(140), SITE(107248)), 1.0);
}
// function 70482
Value w11611(const Call& c) { (void)c;     Value a2_72011 = c[0]; Value b_72012 = c[1]; 
return Value(({ Value t170499 = element(get(b_72012, NM(140), SITE(107249)), 1.0); (num(t170499) - num(element(get(a2_72011, NM(140), SITE(107250)), 1.0))); }));
}
// function 70659
Value w11647(const Call& c) { (void)c;   const Value P15_72159 = c.fn->held_()[0]; const Value a2_72158 = c.fn->held_()[1];  Value K2_72160 = c[0]; 
Value X_72161 = ({ Value t170811 = get(P15_72159, NM(103), SITE(107526)); add(t170811, get(a2_72158, NM(7), SITE(107527))); }); double m3_72162 = ({ Value t170813 = get(K2_72160, NM(116), SITE(107528)); (num(t170813) / num(({ Value t170812 = get(a2_72158, NM(493), SITE(107529)); add(t170812, get(K2_72160, NM(587), SITE(107530))); }))); });
return listed({get(a2_72158, NM(493), SITE(107531)), Value(function(w11648, "", 0, {K2_72160, a2_72158, X_72161, Value(m3_72162)}, 2))});
}
// cost 72485
double f11779(Value z_73011, Value q2_72998, Value a2_73003, Value b_73004, Value K2_72982, double T6_73009) { Globals& G = *now_; 
return ({ double t172598 = ({ double t172596 = ({ double t172593 = ({ double t172590 = std::fabs((num(z_73011) - num(get(q2_72998, NM(493), SITE(108776))))); (t172590 + (equal(z_73011, Value(G.MID2_2254)) ? 1.2 : 0.0)); }); (t172593 + ((less(a2_73003, Value(2.4), 0) && (({ double t172592 = (num(z_73011) - G.OURS2_2250); (t172592 * ({ Value t172591 = get(q2_72998, NM(493), SITE(108777)); (num(t172591) - G.OURS2_2250); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172596 + ((less(b_73004, Value(2.4), 0) && (({ double t172595 = (num(z_73011) - G.THEIRS2_2251); (t172595 * ({ Value t172594 = get(q2_72998, NM(493), SITE(108778)); (num(t172594) - G.THEIRS2_2251); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172598 + (({ double t172597 = std::fabs((num(z_73011) - num(get(q2_72998, NM(493), SITE(108779))))); (t172597 > (num(get(K2_72982, NM(617), SITE(108780))) * (T6_73009 - 0.15))); }) ? 9.0 : 0.0)); });
}
// great_ 74232
Value w11958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73806 = c[0]; Value kind3_73807 = c[1]; Value want_73808 = c[2]; Value in__73809 = c[3]; Value swift_73810 = c[4]; Value may_73811 = c[5]; Value t173790 = c[6]; if (t173790.undef()) t173790 = Value(false); Value kin5_73812 = t173790; 
Value T6_73813 = element(({ Value t173791 = G.PACE2_2340; element(t173791, (truthy(swift_73810) ? TX(752) : TX(5063))); }), kind3_73807); bool yes_73814 = less(want_73808, Value(((less(get(q2_73806, NM(296), SITE(109163)), Value(0.0), 1) && !truthy(get(q2_73806, NM(1302), SITE(109164)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t173796 = ({ const Value t173794 = get(self, NM(485), SITE(109165)); truthy(t173794) ? t173794 : Value((!truthy(in__73809) && !truthy(({ const Value t173793 = ({ const Value t173792 = kin5_73812; !truthy(t173792) ? t173792 : Value(less(get(q2_73806, NM(296), SITE(109166)), Value(0.0), 1)); }); !truthy(t173793) ? t173793 : Value(!yes_73814); })))); }); truthy(t173796) ? t173796 : ({ const bool t173795 = less(get(q2_73806, NM(296), SITE(109167)), Value(0.0), 0); !t173795 ? Value(t173795) : get(self, NM(3034), SITE(109168)); }); }))) {
{
(void)({ const double t173797 = (yes_73814 ? 1.0 : 0.0); set(q2_73806, NM(296), Value(t173797), SITE(109169)); t173797; });
(void)({ const double t173798 = 1.0; set(q2_73806, NM(116), Value(t173798), SITE(109170)); t173798; });
(void)({ const bool t173799 = false; set(q2_73806, NM(1302), Value(t173799), SITE(109171)); t173799; });
if (!yes_73814) {
(void)({ const double t173800 = 0.0; set(q2_73806, NM(442), Value(t173800), SITE(109172)); t173800; });
}
return Value(false);
}
}
if (less(get(q2_73806, NM(296), SITE(109173)), Value(0.0), 0)) {
(void)({ const double t173801 = 0.0; set(q2_73806, NM(296), Value(t173801), SITE(109174)); t173801; });
}
if (equal(get(q2_73806, NM(296), SITE(109175)), Value(0.0))) {
{
if (!yes_73814) {
return Value(false);
}
if (!truthy(may_73811)) {
return Value(true);
}
(void)({ const double t173802 = 0.0001; set(q2_73806, NM(296), Value(t173802), SITE(109176)); t173802; });
(void)({ const double t173803 = 1.0; set(q2_73806, NM(116), Value(t173803), SITE(109177)); t173803; });
(void)({ const bool t173804 = false; set(q2_73806, NM(1302), Value(t173804), SITE(109178)); t173804; });
}
}
if (!yes_73814) {
(void)({ const bool t173805 = true; set(q2_73806, NM(1302), Value(t173805), SITE(109179)); t173805; });
} else {
if (truthy(({ const Value t173806 = get(q2_73806, NM(1302), SITE(109180)); !truthy(t173806) ? t173806 : Value(less(get(q2_73806, NM(116), SITE(109181)), Value(0.85), 1)); }))) {
(void)({ const bool t173807 = false; set(q2_73806, NM(1302), Value(t173807), SITE(109182)); t173807; });
}
}
if (truthy(get(q2_73806, NM(1302), SITE(109183)))) {
{
(void)({ const Value t173808 = q2_73806; const Value t173810 = get(t173808, NM(116), SITE(109184)); const double t173811 = (num(t173810) - ({ Value t173812 = get(self, NM(1311), SITE(109185)); (num(t173812) / num(element(T6_73813, 1.0))); })); set(t173808, NM(116), Value(t173811), SITE(109186)); t173811; });
if (less(get(q2_73806, NM(116), SITE(109187)), Value(0.0), 2)) {
{
(void)({ const double t173813 = 0.0; set(q2_73806, NM(296), Value(t173813), SITE(109188)); t173813; });
(void)({ const double t173814 = 1.0; set(q2_73806, NM(116), Value(t173814), SITE(109189)); t173814; });
(void)({ const bool t173815 = false; set(q2_73806, NM(1302), Value(t173815), SITE(109190)); t173815; });
(void)({ const double t173816 = 0.0; set(q2_73806, NM(442), Value(t173816), SITE(109191)); t173816; });
}
}
}
} else {
{
(void)({ const double t173819 = Jmin(1.0, num(({ Value t173818 = get(q2_73806, NM(296), SITE(109192)); add(t173818, Value(({ Value t173817 = get(self, NM(1311), SITE(109193)); (num(t173817) / num(element(T6_73813, 0.0))); }))); }))); set(q2_73806, NM(296), Value(t173819), SITE(109194)); t173819; });
(void)({ const double t173822 = Jmin(1.0, num(({ Value t173821 = get(q2_73806, NM(116), SITE(109195)); add(t173821, Value(({ Value t173820 = get(self, NM(1311), SITE(109196)); (num(t173820) / num(element(T6_73813, 1.0))); }))); }))); set(q2_73806, NM(116), Value(t173822), SITE(109197)); t173822; });
}
}
return Value(false);
}
// when 75788
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74215 = c[0]; 
return Value(({ Value t175312 = ({ const Value t175311[] = {get(q2_74215, NM(268), SITE(110650)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t175311, uint32_t(3)); }); (num(t175312) * (1.0 - num(get(q2_74215, NM(561), SITE(110651))))); }));
}
// trampoline 76045
Value w12062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74336 = c[0]; Value e_74337 = c[1]; Value c2_74338 = c[2]; Value P15_74339 = c[3]; Value t_74340 = c[4]; 
(void)({ const Value t175699 = c2_74338; ({ const Value t175700[] = {Value(0.0), Value(1.8)}; invoke(t175699, NM(187), SITE(110965), t175700, uint32_t(2)); }); });
double a2_74341 = ({ double t175701 = ((-num(t_74340)) * 1.9); (t175701 * Jsign(num(get(e_74337, NM(3223), SITE(110966))))); }); double sq_74342 = (0.42 + (0.2 * std::sin(num(({ double t175702 = (num(t_74340) * 0.8); add(Value(t175702), get(e_74337, NM(80), SITE(110967))); })))));
(void)({ const Value t175703 = c2_74338; ({ const Value t175704[] = {Value(1.0), Value(1.0)}; invoke(t175703, NM(188), SITE(110968), t175704, uint32_t(2)); }); });
(void)({ const Value t175705 = c2_74338; ({ const Value t175706[] = {Value((0.15 * std::sin(num(t_74340))))}; invoke(t175705, NM(279), SITE(110969), t175706, uint32_t(1)); }); });
(void)({ const Value t175707 = c2_74338; invoke(t175707, NM(35), SITE(110970), nullptr, uint32_t(0)); });
(void)({ const Value t175708 = c2_74338; ({ const Value t175709[] = {Value(sq_74342), Value(1.0)}; invoke(t175708, NM(188), SITE(110971), t175709, uint32_t(2)); }); });
(void)({ const Value t175710 = c2_74338; invoke(t175710, NM(119), SITE(110972), nullptr, uint32_t(0)); });
(void)({ const Value t175711 = c2_74338; ({ const Value t175712[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2392)}; invoke(t175711, NM(275), SITE(110973), t175712, uint32_t(5)); }); });
(void)({ const Value t175714 = ({ const Value t175713[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74339, undefined, t175713, uint32_t(1)); }); set(c2_74338, NM(27), t175714, SITE(110974)); t175714; });
(void)({ const Value t175715 = c2_74338; const Value t175717 = get(t175715, NM(30), SITE(110975)); const double t175718 = (num(t175717) * 0.75); set(t175715, NM(30), Value(t175718), SITE(110976)); t175718; });
(void)({ const Value t175719 = c2_74338; invoke(t175719, NM(204), SITE(110977), nullptr, uint32_t(0)); });
(void)({ const Value t175720 = c2_74338; const Value t175722 = get(t175720, NM(30), SITE(110978)); const double t175723 = (num(t175722) / 0.75); set(t175720, NM(30), Value(t175723), SITE(110979)); t175723; });
(void)({ const Value t175725 = ({ const Value t175724[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74339, undefined, t175724, uint32_t(1)); }); set(c2_74338, NM(289), t175725, SITE(110980)); t175725; });
(void)({ const double t175726 = 0.24; set(c2_74338, NM(290), Value(t175726), SITE(110981)); t175726; });
(void)({ const Value t175727 = c2_74338; invoke(t175727, NM(119), SITE(110982), nullptr, uint32_t(0)); });
(void)({ const Value t175728 = c2_74338; ({ const Value t175729[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2392)}; invoke(t175728, NM(275), SITE(110983), t175729, uint32_t(5)); }); });
(void)({ const Value t175730 = c2_74338; invoke(t175730, NM(291), SITE(110984), nullptr, uint32_t(0)); });
(void)({ const Value t175731 = c2_74338; invoke(t175731, NM(40), SITE(110985), nullptr, uint32_t(0)); });
(void)({ const Value t175732 = get(K2_74336, NM(190), SITE(110986)); set(c2_74338, NM(289), t175732, SITE(110987)); t175732; });
(void)({ const double t175733 = 0.06; set(c2_74338, NM(290), Value(t175733), SITE(110988)); t175733; });
(void)({ const Value t175734 = c2_74338; invoke(t175734, NM(119), SITE(110989), nullptr, uint32_t(0)); });
{ double i_74343 = 0.0;
for (; (i_74343 < 4.0); (i_74343 = (i_74343 + 1.0))) {
{
double b_74344 = (a2_74341 + (({ double t175736 = i_74343; (t175736 * G.TAU27_2392); }) / 4.0)); double X_74345 = ((std::cos(b_74344) * 1.75) * sq_74342); double Y_74346 = (std::sin(b_74344) * 1.75);
(void)({ const Value t175737 = c2_74338; ({ const Value t175738[] = {Value(X_74345), Value(Y_74346)}; invoke(t175737, NM(326), SITE(110990), t175738, uint32_t(2)); }); });
(void)({ const Value t175739 = c2_74338; ({ const Value t175740[] = {Value((X_74345 + 0.75)), Value((Y_74346 * 0.96))}; invoke(t175739, NM(276), SITE(110991), t175740, uint32_t(2)); }); });
}
} }
(void)({ const Value t175741 = c2_74338; invoke(t175741, NM(291), SITE(110992), nullptr, uint32_t(0)); });
return undefined;
}
// blade 76865
Value w12126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74692 = c[0]; Value i_74693 = c[1]; 
Value W9_74694 = get(self, NM(997), SITE(111887));
if ((!truthy(get(W9_74694, NM(3211), SITE(111888))) || !truthy(get(self, NM(2055), SITE(111889))))) {
return Value(0.0);
}
double u_74695 = ({ Value t176889 = get(W9_74694, NM(1390), SITE(111890)); (num(t176889) * (1.0 + ({ Value t176888 = get(W9_74694, NM(1920), SITE(111891)); (num(t176888) * num(({ const Value t176885 = W9_74694; ({ const Value t176886[] = {Value(({ double t176887 = (num(X_74692) - num(get(W9_74694, NM(103), SITE(111892)))); (t176887 * num(get(self, NM(993), SITE(111893)))); }))}; invoke(t176885, NM(3211), SITE(111894), t176886, uint32_t(1)); }); }))); }))); }); double l_74696 = (((0.0022 * u_74695) * u_74695) / (1.0 + ((0.0026 * u_74695) * u_74695)));
return Value(((l_74696 < 0.01) ? 0.0 : ({ double t176893 = (l_74696 * num(get(self, NM(2921), SITE(111895)))); (t176893 * (1.0 + (0.4 * std::sin(({ double t176892 = ({ Value t176891 = get(self, NM(502), SITE(111896)); (num(t176891) * (4.4 + (0.8 * num(({ const Value t176890[] = {Value((num(i_74693) * 0.37))}; call(G.frac2_2399, undefined, t176890, uint32_t(1)); }))))); }); (t176892 + (num(i_74693) * 1.7)); }))))); })));
}
// glass 76961
Value w12137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74778 = c[0]; 
Value key7_74779 = (truthy(get(o_74778, NM(1514), SITE(112038))) ? add(TX(72), get(o_74778, NM(152), SITE(112035))) : ({ Value t177021 = get(o_74778, NM(152), SITE(112036)); add(t177021, ({ const Value t177020 = get(o_74778, NM(148), SITE(112037)); truthy(t177020) ? t177020 : TX(2); })); }));
Value g_74780 = ({ const Value t177022 = G.GLASS6_2406; ({ const Value t177023[] = {key7_74779}; invoke(t177022, NM(75), SITE(112039), t177023, uint32_t(1)); }); });
if (({ Value t177024 = g_74780; !equal(t177024, ({ 0.0; undefined; })); })) {
return g_74780;
}
(void)(g_74780 = null);
if (truthy(get(o_74778, NM(1514), SITE(112040)))) {
{
Value a2_74781 = ({ Value t177025 = G.ART2_708; element(t177025, get(o_74778, NM(152), SITE(112041))); });
if (truthy(a2_74781)) {
{
double mid6_74782 = (num(({ Value t177026 = get(a2_74781, NM(166), SITE(112042)); add(t177026, get(a2_74781, NM(394), SITE(112043))); })) / 2.0); Value P15_74783 = Value(array());
for (Walk t177027(({ const Value t177028 = Value(array()); ({ const Value t177029[] = {({ const Value t177030 = get(a2_74781, NM(228), SITE(112044)); truthy(t177030) ? t177030 : Value(array()); })}; invoke(t177028, NM(358), SITE(112045), t177029, uint32_t(1)); }); })); t177027.next();) { Value t_74784 = t177027.now();
(void)({ const Value t177031 = P15_74783; ({ const Value t177032[] = {({ const Value t177035 = ({ const Value t177033 = t_74784; ({ const Value t177034[] = {regex(TX(256), "g")}; invoke(t177033, NM(309), SITE(112046), t177034, uint32_t(1)); }); }); ({ const Value t177036[] = {Value(function(w12138, "", 1, {}, 2))}; invoke(t177035, NM(16), SITE(112047), t177036, uint32_t(1)); }); })}; invoke(t177031, NM(2), SITE(112048), t177032, uint32_t(1)); }); });
}
(void)(g_74780 = made(SHAPE(1867), {f2045(P15_74783, Value(mid6_74782)), listed({Value((num(get(get(a2_74781, NM(825), SITE(112049)), NM(7), SITE(112050))) - mid6_74782)), Value((num(get(get(a2_74781, NM(825), SITE(112051)), NM(8), SITE(112052))) - 0.12))}), listed({Value(((num(get(a2_74781, NM(166), SITE(112053))) - mid6_74782) - 0.12))})}));
}
}
}
} else {
{
Value q2_74787 = ({ Value t177037 = get(o_74778, NM(152), SITE(112054)); f852(t177037, get(o_74778, NM(148), SITE(112055))); }); Value F6_74788 = ({ Value t177039; t177039 = ({ const Value t177040 = q2_74787; if (t177040.none()) goto L177038; get(t177040, NM(149), SITE(112056)); }); L177038: t177039; }); Value last4_74789 = ({ Value t177042; t177042 = ({ Value t177044 = ({ const Value t177043 = q2_74787; if (t177043.none()) goto L177041; get(t177043, NM(798), SITE(112057)); }); element(t177044, (num(lengthOf(get(q2_74787, NM(798), SITE(112058)), SITE(112059))) - 1.0)); }); L177041: t177042; });
if (truthy(F6_74788)) {
{
Value P15_74790 = Value(array());
Value x_74791 = Value(0.0); Value y_74792 = Value(0.0);
for (Walk t177045(({ const Value t177048 = ({ const Value t177047 = get(F6_74788, NM(2950), SITE(112060)); truthy(t177047) ? t177047 : TX(2); }); ({ const Value t177049[] = {regex(TX(11865), "g")}; invoke(t177048, NM(2500), SITE(112061), t177049, uint32_t(1)); }); })); t177045.next();) { const Value t177046 = listOf(t177045.now()); Value k_74794 = element(t177046, 1.0); Value n3_74795 = element(t177046, 2.0);
{
Value v_74796 = ({ const Value t177053 = ({ const Value t177052 = ({ const Value t177050 = n3_74795; ({ const Value t177051[] = {regex(TX(12069), "g")}; invoke(t177050, NM(309), SITE(112062), t177051, uint32_t(1)); }); }); truthy(t177052) ? t177052 : Value(array()); }); ({ const Value t177054[] = {global(NM(305), SITE(112063))}; invoke(t177053, NM(16), SITE(112064), t177054, uint32_t(1)); }); });
if (equal(k_74794, TX(89))) {
(void)({ const Value t177055 = P15_74790; ({ const Value t177056[] = {Value(array())}; invoke(t177055, NM(2), SITE(112065), t177056, uint32_t(1)); }); });
}
if (equal(k_74794, TX(2089))) {
(void)(x_74791 = element(v_74796, 0.0));
} else {
if (equal(k_74794, TX(1826))) {
(void)(y_74792 = element(v_74796, 0.0));
} else {
{
(void)(x_74791 = element(v_74796, (num(lengthOf(v_74796, SITE(112066))) - 2.0)));
(void)(y_74792 = element(v_74796, (num(lengthOf(v_74796, SITE(112067))) - 1.0)));
}
}
}
(void)({ Value t177058; t177058 = ({ const Value t177059 = element(P15_74790, (num(lengthOf(P15_74790, SITE(112068))) - 1.0)); if (t177059.none()) goto L177057; ({ const Value t177060[] = {listed({x_74791, y_74792})}; invoke(t177059, NM(2), SITE(112069), t177060, uint32_t(1)); }); }); L177057: t177058; });
}
}
Value off3_74793 = (!equal(last4_74789, F6_74788) ? element(get(F6_74788, NM(418), SITE(112070)), 0.0) : Value(0.0));
(void)(g_74780 = made(SHAPE(1867), {f2045(P15_74790, get(q2_74787, NM(58), SITE(112071))), ({ const Value t177062 = get(last4_74789, NM(394), SITE(112072)); !truthy(t177062) ? t177062 : listed({Value(({ Value t177061 = add(element(get(last4_74789, NM(394), SITE(112073)), 0.0), off3_74793); (num(t177061) - num(get(q2_74787, NM(58), SITE(112074)))); })), Value((num(element(get(last4_74789, NM(394), SITE(112075)), 1.0)) - 0.12))}); }), listed({Value((({ Value t177063 = get(F6_74788, NM(166), SITE(112076)); (num(t177063) - num(get(q2_74787, NM(58), SITE(112077)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t177064 = G.GLASS6_2406; ({ const Value t177065[] = {key7_74779, g_74780}; invoke(t177064, NM(76), SITE(112078), t177065, uint32_t(2)); }); });
return g_74780;
}
// fronts 76996
Value w12140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74797 = c[0]; 
const Value t177070 = K2_74797; needObject(t177070); Value c2_74798 = get(t177070, NM(186), SITE(112081)); Value box11_74799 = get(t177070, NM(476), SITE(112082)); Value right2_74800 = get(t177070, NM(595), SITE(112083)); Value f3_74801 = get(t177070, NM(116), SITE(112084)); Value s2_74802 = get(t177070, NM(103), SITE(112085)); Value st6_74803 = get(t177070, NM(268), SITE(112086)); Value css12_74804 = get(t177070, NM(555), SITE(112087)); Value mixc18_74805 = get(t177070, NM(556), SITE(112088)); Value L5_74806 = get(t177070, NM(207), SITE(112089)); Value yh_74807 = get(t177070, NM(856), SITE(112090)); Value here3_74808 = get(t177070, NM(501), SITE(112091)); double z_74809 = 9000.0; double clear2_74810 = std::exp(((-6000.0) / num(get(here3_74808, NM(531), SITE(112092)))));
if ((clear2_74810 < 0.04)) {
return undefined;
}
double dX_74811 = 300.0; double W9_74812 = ((dX_74811 * num(f3_74801)) / z_74809); Value dark5_74813 = ({ const Value t177071[] = {({ const Value t177072[] = {get(L5_74806, NM(13), SITE(112093)), get(L5_74806, NM(104), SITE(112094)), Value(0.55)}; call(mixc18_74805, undefined, t177072, uint32_t(3)); }), get(L5_74806, NM(579), SITE(112095)), Value(0.1)}; call(mixc18_74805, undefined, t177071, uint32_t(3)); }); Value low9_74814 = ({ const Value t177073[] = {get(L5_74806, NM(579), SITE(112096)), get(L5_74806, NM(104), SITE(112097)), Value(0.4)}; call(mixc18_74805, undefined, t177073, uint32_t(3)); }); Value own9_74815 = get(here3_74808, NM(489), SITE(112098)); double top3_74816 = ({ Value t177074 = get(box11_74799, NM(8), SITE(112099)); Jmax(num(t177074), (num(yh_74807) - 210.0)); });
bool any2_74817 = false;
Value l_74818 = Value(array()); Value c0_74819 = ({ const Value t177075 = K2_74797; ({ const Value t177076[] = {s2_74802, Value(1000000000.0)}; invoke(t177075, NM(592), SITE(112100), t177076, uint32_t(2)); }); }); double i0_74820 = std::floor((num(add(s2_74802, Value(((((num(get(box11_74799, NM(7), SITE(112101))) - 60.0) - num(c0_74819)) * z_74809) / num(f3_74801))))) / dX_74811)); double many4_74821 = (std::ceil((((num(right2_74800) - num(get(box11_74799, NM(7), SITE(112102)))) + 120.0) / W9_74812)) + 1.0);
{ double j_74829 = 0.0;
for (; (j_74829 < many4_74821); (j_74829 = (j_74829 + 1.0))) {
{
double X_74830 = ((i0_74820 + j_74829) * dX_74811); Value x_74831 = add(c0_74819, Value((((X_74830 - num(s2_74802)) * num(f3_74801)) / z_74809))); double u_74832 = (X_74830 / 400.0); double i_74833 = std::floor(u_74832); Value a2_74834 = ({ const Value t177078 = self; ({ const Value t177079[] = {Value((i_74833 * 400.0)), get(st6_74803, NM(174), SITE(112103))}; invoke(t177078, NM(3241), SITE(112104), t177079, uint32_t(2)); }); }); Value b_74835 = ({ const Value t177080 = self; ({ const Value t177081[] = {Value(((i_74833 * 400.0) + 400.0)), get(st6_74803, NM(174), SITE(112105))}; invoke(t177080, NM(3241), SITE(112106), t177081, uint32_t(2)); }); }); double q3_74836 = (u_74832 - i_74833); Value r4_74837 = ({ const Value t177082[] = {element(a2_74834, 0.0), element(b_74835, 0.0), Value(q3_74836)}; call(G.mix3_265, undefined, t177082, uint32_t(3)); }); double v_74838 = ({ double t177084 = (num(({ const Value t177083[] = {r4_74837, Value(0.06), Value(0.75)}; call(G.ease_267, undefined, t177083, uint32_t(3)); })) * clear2_74810); (t177084 * (1.0 - (0.6 * num(own9_74815)))); });
if ((v_74838 > 0.02)) {
(void)(any2_74817 = true);
}
(void)({ const Value t177085 = l_74818; ({ const Value t177086[] = {x_74831, Value((v_74838 * (0.72 + (0.28 * num(({ const Value t177087[] = {Value(7.0), Value(3.0), Value((X_74830 / 800.0))}; call(G.noise_269, undefined, t177087, uint32_t(3)); }))))))}; invoke(t177085, NM(2), SITE(112107), t177086, uint32_t(2)); }); });
}
} }
if (!any2_74817) {
return undefined;
}
if (!G.DOM9_2402) {
return undefined;
}
double n3_74822 = (num(lengthOf(l_74818, SITE(112108))) / 2.0); double H7_74823 = 48.0; Value q2_74824 = ({ const Value t177089 = self; Value t177088 = get(t177089, NM(3242), SITE(112109)); if (!truthy(t177088)) { t177088 = ({ const Value t177090 = global(NM(5), SITE(112111)); ({ const Value t177091[] = {TX(19)}; invoke(t177090, NM(41), SITE(112112), t177091, uint32_t(1)); }); }); set(t177089, NM(3242), t177088, SITE(112110)); } t177088; });
if ((!equal(get(q2_74824, NM(29), SITE(112113)), Value(n3_74822)) || !equal(get(q2_74824, NM(42), SITE(112114)), Value(H7_74823)))) {
{
(void)({ const double t177092 = n3_74822; set(q2_74824, NM(29), Value(t177092), SITE(112115)); t177092; });
(void)({ const double t177093 = H7_74823; set(q2_74824, NM(42), Value(t177093), SITE(112116)); t177093; });
}
}
Value d_74825 = ({ const Value t177094 = q2_74824; ({ const Value t177095[] = {TX(20)}; invoke(t177094, NM(43), SITE(112117), t177095, uint32_t(1)); }); }); Value e_74826 = ({ const Value t177096 = d_74825; ({ const Value t177097[] = {Value(0.0), Value(0.0), Value(0.0), Value(H7_74823)}; invoke(t177096, NM(301), SITE(112118), t177097, uint32_t(4)); }); });
(void)({ const Value t177098 = d_74825; ({ const Value t177099[] = {Value(0.0), Value(0.0), Value(n3_74822), Value(H7_74823)}; invoke(t177098, NM(1928), SITE(112119), t177099, uint32_t(4)); }); });
Value hang3_74827 = ({ const Value t177100[] = {Value(({ double t177101 = ((top3_74816 + 20.0) - num(get(box11_74799, NM(8), SITE(112120)))); (t177101 / (num(yh_74807) - num(get(box11_74799, NM(8), SITE(112121))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_264, undefined, t177100, uint32_t(3)); });
(void)({ const Value t177102 = e_74826; ({ const Value t177103[] = {Value(0.0), ({ const Value t177104[] = {dark5_74813, Value(0.0)}; call(css12_74804, undefined, t177104, uint32_t(2)); })}; invoke(t177102, NM(45), SITE(112122), t177103, uint32_t(2)); }); });
(void)({ const Value t177105 = e_74826; ({ const Value t177106[] = {hang3_74827, ({ const Value t177107[] = {dark5_74813, Value(0.0)}; call(css12_74804, undefined, t177107, uint32_t(2)); })}; invoke(t177105, NM(45), SITE(112123), t177106, uint32_t(2)); }); });
(void)({ const Value t177108 = e_74826; ({ const Value t177109[] = {add(hang3_74827, Value(0.3)), ({ const Value t177110[] = {dark5_74813, Value(0.5)}; call(css12_74804, undefined, t177110, uint32_t(2)); })}; invoke(t177108, NM(45), SITE(112124), t177109, uint32_t(2)); }); });
(void)({ const Value t177111 = e_74826; ({ const Value t177112[] = {Value(0.84), ({ const Value t177113[] = {dark5_74813, Value(0.62)}; call(css12_74804, undefined, t177113, uint32_t(2)); })}; invoke(t177111, NM(45), SITE(112125), t177112, uint32_t(2)); }); });
(void)({ const Value t177114 = e_74826; ({ const Value t177115[] = {Value(1.0), ({ const Value t177116[] = {low9_74814, Value(0.5)}; call(css12_74804, undefined, t177116, uint32_t(2)); })}; invoke(t177114, NM(45), SITE(112126), t177115, uint32_t(2)); }); });
(void)({ const Value t177117 = e_74826; set(d_74825, NM(27), t177117, SITE(112127)); t177117; });
{ double i_74839 = 0.0;
for (; (i_74839 < n3_74822); (i_74839 = (i_74839 + 1.0))) {
if (less(element(l_74818, ((i_74839 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t177119 = Jmin(1.0, num(element(l_74818, ((i_74839 * 2.0) + 1.0)))); set(d_74825, NM(30), Value(t177119), SITE(112128)); t177119; });
(void)({ const Value t177120 = d_74825; ({ const Value t177121[] = {Value(i_74839), Value(0.0), Value(1.0), Value(H7_74823)}; invoke(t177120, NM(46), SITE(112129), t177121, uint32_t(4)); }); });
}
}
} }
(void)({ const double t177122 = 1.0; set(d_74825, NM(30), Value(t177122), SITE(112130)); t177122; });
(void)({ const Value t177123 = c2_74798; invoke(t177123, NM(35), SITE(112131), nullptr, uint32_t(0)); });
Value lean6_74828 = ({ const Value t177124[] = {Value(((-num(get(here3_74808, NM(578), SITE(112132)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_264, undefined, t177124, uint32_t(3)); });
(void)({ const Value t177125 = c2_74798; ({ const Value t177126[] = {Value(1.0), Value(0.0), Value((-num(lean6_74828))), Value(1.0), Value((num(lean6_74828) * num(yh_74807))), Value(0.0)}; invoke(t177125, NM(1532), SITE(112133), t177126, uint32_t(6)); }); });
(void)({ const Value t177127 = c2_74798; ({ const Value t177128[] = {q2_74824, element(l_74818, 0.0), get(box11_74799, NM(8), SITE(112134)), Value((n3_74822 * W9_74812)), Value((num(yh_74807) - num(get(box11_74799, NM(8), SITE(112135)))))}; invoke(t177127, NM(47), SITE(112136), t177128, uint32_t(5)); }); });
(void)({ const Value t177129 = c2_74798; invoke(t177129, NM(40), SITE(112137), nullptr, uint32_t(0)); });
return undefined;
}
// function 77104
Value w12151(const Call& c) { (void)c;   const Value R6_74841 = c.fn->held_()[0];  Value i_74896 = c[0]; 
return element(get(R6_74841, NM(1507), SITE(112281)), i_74896);
}
// sunk 77235
Value w12158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75026 = c[0]; Value A3_75027 = c[1]; 
const Value t177497 = K2_75026; needObject(t177497); Value c2_75028 = get(t177497, NM(186), SITE(112421)); Value css12_75029 = get(t177497, NM(555), SITE(112422)); Value mixc18_75030 = get(t177497, NM(556), SITE(112423)); Value L5_75031 = get(t177497, NM(207), SITE(112424)); Value PX_75032 = get(t177497, NM(592), SITE(112425)); Value PY_75033 = get(t177497, NM(593), SITE(112426)); Value WHITE36_75034 = get(t177497, NM(1229), SITE(112427)); Value time_75035 = get(t177497, NM(502), SITE(112428));
for (Walk t177498(({ const Value t177499 = get(self, NM(1978), SITE(112429)); truthy(t177499) ? t177499 : Value(array()); })); t177498.next();) { Value q2_75036 = t177498.now();
{
if (((({ Value t177501 = ({ Value t177500 = get(K2_75026, NM(1062), SITE(112430)); add(t177500, get(A3_75027, NM(85), SITE(112431))); }); less(t177501, get(q2_75036, NM(123), SITE(112432)), 0); }) || ({ double t177503 = ({ Value t177502 = get(K2_75026, NM(1062), SITE(112433)); (num(t177502) - num(get(A3_75027, NM(85), SITE(112434)))); }); less(Value(t177503), get(q2_75036, NM(428), SITE(112435)), 1); })) || (({ Value t177506 = get(q2_75036, NM(13), SITE(112436)); (num(t177506) - num(({ const Value t177504 = get(self, NM(4), SITE(112437)); ({ const Value t177505[] = {get(K2_75026, NM(1062), SITE(112438))}; invoke(t177504, NM(42), SITE(112439), t177505, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_75037 = (num(get(A3_75027, NM(1522), SITE(112440))) - 1.0); Value y02_75038 = ({ const Value t177507[] = {get(q2_75036, NM(13), SITE(112441)), Value(z_75037)}; call(PY_75033, undefined, t177507, uint32_t(2)); }); Value y12_75039 = ({ const Value t177508[] = {get(q2_75036, NM(13), SITE(112442)), Value(24.5)}; call(PY_75033, undefined, t177508, uint32_t(2)); }); Value g_75040 = ({ const Value t177509 = c2_75028; ({ const Value t177510[] = {Value(0.0), y02_75038, Value(0.0), y12_75039}; invoke(t177509, NM(301), SITE(112443), t177510, uint32_t(4)); }); }); Value mud_75041 = ({ const Value t177511[] = {({ const Value t177512 = L5_75031; ({ const Value t177513[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177512, NM(193), SITE(112444), t177513, uint32_t(1)); }); }), get(L5_75031, NM(579), SITE(112445)), Value(0.42)}; call(mixc18_75030, undefined, t177511, uint32_t(3)); }); double a2_75042 = ({ Value t177514 = get(K2_75026, NM(498), SITE(112446)); Jmax(num(t177514), num(get(q2_75036, NM(123), SITE(112447)))); }); double b_75043 = ({ Value t177515 = get(K2_75026, NM(499), SITE(112448)); Jmin(num(t177515), num(get(q2_75036, NM(428), SITE(112449)))); });
(void)({ const Value t177516 = g_75040; ({ const Value t177517[] = {Value(0.0), ({ const Value t177518[] = {mud_75041, Value(0.92)}; call(css12_75029, undefined, t177518, uint32_t(2)); })}; invoke(t177516, NM(45), SITE(112450), t177517, uint32_t(2)); }); });
(void)({ const Value t177519 = g_75040; ({ const Value t177520[] = {Value(1.0), ({ const Value t177521[] = {mud_75041, Value(0.0)}; call(css12_75029, undefined, t177521, uint32_t(2)); })}; invoke(t177519, NM(45), SITE(112451), t177520, uint32_t(2)); }); });
(void)({ const Value t177522 = g_75040; set(c2_75028, NM(27), t177522, SITE(112452)); t177522; });
(void)({ const Value t177523 = c2_75028; invoke(t177523, NM(119), SITE(112453), nullptr, uint32_t(0)); });
(void)({ const Value t177524 = c2_75028; ({ const Value t177525[] = {({ const Value t177526[] = {Value(a2_75042), Value(z_75037)}; call(PX_75032, undefined, t177526, uint32_t(2)); }), ({ const Value t177527[] = {get(q2_75036, NM(13), SITE(112454)), Value(z_75037)}; call(PY_75033, undefined, t177527, uint32_t(2)); })}; invoke(t177524, NM(326), SITE(112455), t177525, uint32_t(2)); }); });
for (Walk t177528(((b_75043 > a2_75042) ? ({ const Value t177529 = K2_75026; ({ const Value t177530[] = {Value(a2_75042), Value(b_75043), Value(1.2)}; invoke(t177529, NM(642), SITE(112456), t177530, uint32_t(3)); }); }) : Value(array()))); t177528.next();) { Value X2_75047 = t177528.now();
{
(void)({ const Value t177531 = c2_75028; ({ const Value t177532[] = {({ const Value t177533[] = {X2_75047, Value(z_75037)}; call(PX_75032, undefined, t177533, uint32_t(2)); }), add(y02_75038, Value((0.7 * std::sin(({ double t177534 = (num(X2_75047) * 1.3); (t177534 + (num(time_75035) * 3.0)); })))))}; invoke(t177531, NM(276), SITE(112457), t177532, uint32_t(2)); }); });
}
}
(void)({ const Value t177535 = c2_75028; ({ const Value t177536[] = {({ const Value t177537[] = {Value(b_75043), Value(24.5)}; call(PX_75032, undefined, t177537, uint32_t(2)); }), y12_75039}; invoke(t177535, NM(276), SITE(112458), t177536, uint32_t(2)); }); });
(void)({ const Value t177538 = c2_75028; ({ const Value t177539[] = {({ const Value t177540[] = {Value(a2_75042), Value(24.5)}; call(PX_75032, undefined, t177540, uint32_t(2)); }), y12_75039}; invoke(t177538, NM(276), SITE(112459), t177539, uint32_t(2)); }); });
(void)({ const Value t177541 = c2_75028; invoke(t177541, NM(277), SITE(112460), nullptr, uint32_t(0)); });
(void)({ const Value t177542 = c2_75028; invoke(t177542, NM(204), SITE(112461), nullptr, uint32_t(0)); });
(void)({ const Value t177545 = ({ const Value t177543[] = {({ const Value t177544[] = {get(L5_75031, NM(579), SITE(112462)), WHITE36_75034, Value(0.5)}; call(mixc18_75030, undefined, t177544, uint32_t(3)); }), Value(0.5)}; call(css12_75029, undefined, t177543, uint32_t(2)); }); set(c2_75028, NM(289), t177545, SITE(112463)); t177545; });
(void)({ const double t177546 = 0.9; set(c2_75028, NM(290), Value(t177546), SITE(112464)); t177546; });
(void)({ const Value t177547 = c2_75028; invoke(t177547, NM(119), SITE(112465), nullptr, uint32_t(0)); });
Value m3_75044 = get(A3_75027, NM(1062), SITE(112466)); Value v_75045 = ({ const Value t177548[] = {Value((num(get(K2_75026, NM(296), SITE(112467))) / 12.0))}; call(G.clamp4_264, undefined, t177548, uint32_t(1)); }); Value X_75046 = ({ Value t177549 = get(A3_75027, NM(1288), SITE(112468)); add(t177549, Value(((num(get(A3_75027, NM(85), SITE(112469))) * 0.5) * num(m3_75044)))); });
(void)({ const Value t177550 = c2_75028; ({ const Value t177551[] = {add(X_75046, Value((((6.0 * num(v_75045)) * num(m3_75044)) * 0.3))), Value((num(y02_75038) - 1.0))}; invoke(t177550, NM(326), SITE(112470), t177551, uint32_t(2)); }); });
(void)({ const Value t177552 = c2_75028; ({ const Value t177553[] = {X_75046, add(y02_75038, Value(1.0)), Value((num(X_75046) - ((num(get(A3_75027, NM(85), SITE(112471))) * num(m3_75044)) * 1.1))), ({ Value t177554 = add(y02_75038, Value(3.0)); add(t177554, Value((5.0 * num(v_75045)))); })}; invoke(t177552, NM(327), SITE(112472), t177553, uint32_t(4)); }); });
(void)({ const Value t177555 = c2_75028; invoke(t177555, NM(291), SITE(112473), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hub 77940
Value w12216(const Call& c) { Globals& G = *now_; (void)c;     Value p_75691 = c[0]; Value t178528 = c[1]; if (t178528.undef()) t178528 = Value(object()); Value s2_75692 = t178528; 
if (truthy(get(s2_75692, NM(346), SITE(113278)))) {
{
(void)({ const Value t178529 = p_75691; ({ const Value t178530[] = {Value(0.0), Value(0.0), Value(0.02), TX(12078), Value(0.8)}; invoke(t178529, NM(171), SITE(113279), t178530, uint32_t(5)); }); });
(void)({ const Value t178531 = p_75691; ({ const Value t178532[] = {Value(0.0), Value(0.0), Value(0.008), TX(652), Value(0.0)}; invoke(t178531, NM(171), SITE(113280), t178532, uint32_t(5)); }); });
(void)({ const Value t178533[] = {p_75691, Value(0.105), Value(0.1)}; call(G.caliper_2427, undefined, t178533, uint32_t(3)); });
return undefined;
}
}
Value R6_75693 = ({ const Value t178534 = get(s2_75692, NM(61), SITE(113281)); truthy(t178534) ? t178534 : Value(0.14); });
if (truthy(get(s2_75692, NM(209), SITE(113282)))) {
{
(void)({ const Value t178535 = p_75691; ({ const Value t178536[] = {Value(0.0), Value(0.0), get(s2_75692, NM(209), SITE(113283)), TX(404), Value(0.0)}; invoke(t178535, NM(171), SITE(113284), t178536, uint32_t(5)); }); });
(void)({ const Value t178537 = get(p_75691, NM(7), SITE(113285)); invoke(t178537, NM(35), SITE(113286), nullptr, uint32_t(0)); });
(void)({ const Value t178538 = get(p_75691, NM(7), SITE(113287)); invoke(t178538, NM(119), SITE(113288), nullptr, uint32_t(0)); });
(void)({ const Value t178539 = get(p_75691, NM(7), SITE(113289)); ({ const Value t178540[] = {Value(0.0), Value(0.0), get(s2_75692, NM(209), SITE(113290)), Value(0.0), Value(G.TAU29_2409)}; invoke(t178539, NM(275), SITE(113291), t178540, uint32_t(5)); }); });
(void)({ const Value t178541 = get(p_75691, NM(7), SITE(113292)); invoke(t178541, NM(121), SITE(113293), nullptr, uint32_t(0)); });
(void)({ const Value t178542 = p_75691; ({ const Value t178543[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_75692, NM(209), SITE(113294))) * 1.05))})}), TX(12079), Value(0.045)}; invoke(t178542, NM(570), SITE(113295), t178543, uint32_t(3)); }); });
{ double n3_75694 = 0.0;
for (; (n3_75694 < 5.0); (n3_75694 = (n3_75694 + 1.0))) {
(void)({ const Value t178545 = p_75691; ({ const Value t178546[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_75694 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_75694 * 0.042)))})}), TX(4147), Value(0.017)}; invoke(t178545, NM(117), SITE(113296), t178546, uint32_t(3)); }); });
} }
(void)({ const Value t178547 = p_75691; ({ const Value t178548[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2716), Value(0.035)}; invoke(t178547, NM(570), SITE(113297), t178548, uint32_t(3)); }); });
(void)({ const Value t178549 = get(p_75691, NM(7), SITE(113298)); invoke(t178549, NM(40), SITE(113299), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178550 = p_75691; ({ const Value t178551[] = {Value(0.0), Value(0.0), Value(0.075), TX(1840)}; invoke(t178550, NM(171), SITE(113300), t178551, uint32_t(4)); }); });
if (!equal(get(s2_75692, NM(349), SITE(113301)), Value(0.0))) {
(void)({ const Value t178552 = p_75691; ({ const Value t178553[] = {Value(0.0), ({ const Value t178554 = get(s2_75692, NM(1576), SITE(113302)); truthy(t178554) ? t178554 : Value(0.0); }), Value(function(w12217, "", 1, {s2_75692, R6_75693}, 2))}; invoke(t178552, NM(664), SITE(113303), t178553, uint32_t(3)); }); });
}
(void)({ const Value t178555 = p_75691; ({ const Value t178556[] = {Value(0.0), Value(0.0), Value(0.034), TX(2716)}; invoke(t178555, NM(171), SITE(113304), t178556, uint32_t(4)); }); });
{ double n3_75698 = 0.0;
for (; (n3_75698 < 5.0); (n3_75698 = (n3_75698 + 1.0))) {
(void)({ const Value t178558 = p_75691; ({ const Value t178559[] = {Value((std::cos(((({ double t178560 = n3_75698; (t178560 * G.TAU29_2409); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t178561 = n3_75698; (t178561 * G.TAU29_2409); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(12078), Value(0.6)}; invoke(t178558, NM(171), SITE(113305), t178559, uint32_t(5)); }); });
} }
if (!equal(get(s2_75692, NM(438), SITE(113306)), null)) {
{
Value u_75699 = ({ const Value t178562 = get(s2_75692, NM(438), SITE(113307)); truthy(t178562) ? t178562 : Value(0.0); }); Value a2_75700 = ({ const Value t178563[] = {Value(0.0), Value(1.05), u_75699}; call(G.mix7_2411, undefined, t178563, uint32_t(3)); });
(void)({ const Value t178564 = p_75691; ({ const Value t178565[] = {Value(({ double t178566 = (((-std::cos(0.35)) * num(R6_75693)) * 0.78); (t178566 - (num(u_75699) * 0.02)); })), Value(({ double t178567 = ((std::sin(0.35) * num(R6_75693)) * 0.78); (t178567 + (num(u_75699) * 0.17)); })), Value(function(w12219, "", 1, {s2_75692}, 2)), add(Value(0.35), a2_75700)}; invoke(t178564, NM(664), SITE(113308), t178565, uint32_t(4)); }); });
if (less(u_75699, Value(0.5), 1)) {
(void)({ const Value t178568 = p_75691; ({ const Value t178569[] = {listed({listed({Value((((-std::cos(0.35)) * num(R6_75693)) * 0.78)), Value(((num(R6_75693) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t178570 = get(s2_75692, NM(209), SITE(113309)); truthy(t178570) ? t178570 : Value(0.34); })) * 0.96))})}), TX(12078), Value(0.009)}; invoke(t178568, NM(117), SITE(113310), t178569, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 78404
Value w12260(const Call& c) { (void)c;   const Value p_75843 = c.fn->held_()[0]; const Value l_75846 = c.fn->held_()[1];  Value q2_75847 = c[0]; Value n3_75848 = c[1]; 
return ({ const Value t179138 = p_75843; ({ const Value t179139[] = {q2_75847, Value(0.21), Value(({ double t179140 = (less(lengthOf(l_75846, SITE(113604)), Value(1.0), 1) ? 0.135 : 0.09); (t179140 - (num(n3_75848) * 0.085)); })), Value(((less(lengthOf(l_75846, SITE(113605)), Value(1.0), 1) || less(lengthOf(q2_75847, SITE(113606)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4309)}; invoke(t179138, NM(174), SITE(113607), t179139, uint32_t(5)); }); });
}
// hexOf2 81349
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76737 = c[0]; 
return add(TX(1788), ({ const Value t180929 = ({ const Value t180927 = Value(({ double t180926 = ({ double t180924 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t180922[] = {element(c2_76737, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180922, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t180924 + double(int32_t(u32(num(({ const Value t180923[] = {element(c2_76737, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180923, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t180926 + double(i32(num(({ const Value t180925[] = {element(c2_76737, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180925, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t180928[] = {Value(16.0)}; invoke(t180927, NM(1197), SITE(114715), t180928, uint32_t(1)); }); }); ({ const Value t180930[] = {Value(1.0)}; invoke(t180929, NM(74), SITE(114716), t180930, uint32_t(1)); }); }));
}
// afloat2 87019
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77232 = c[0]; Value i_77233 = c[1]; Value T6_77234 = c[2]; Value v_77235 = c[3]; Value way4_77236 = c[4]; Value t181926 = c[5]; if (t181926.undef()) t181926 = get(i_77233, NM(493), SITE(115309)); Value z_77237 = t181926; 
Value R6_77238 = ({ const Value t181927[] = {K2_77232}; call(G.river3_2705, undefined, t181927, uint32_t(1)); });
if (!truthy(R6_77238)) {
return null;
}
double dir_77239 = (less(({ const Value t181928 = T6_77234; ({ const Value t181929[] = {Value(2.0)}; invoke(t181928, NM(61), SITE(115310), t181929, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_77240 = ({ Value t181933 = get(i_77233, NM(103), SITE(115311)); add(t181933, (truthy(v_77235) ? ({ const Value t181930[] = {K2_77232, way4_77236, v_77235, ({ const Value t181931 = T6_77234; ({ const Value t181932[] = {Value(3.0)}; invoke(t181931, NM(61), SITE(115312), t181932, uint32_t(1)); }); }), Value(dir_77239)}; call(G.run3_1163, undefined, t181930, uint32_t(5)); }) : Value(0.0))); }); Value deep4_77241 = ({ const Value t181934[] = {Value(({ Value t181937 = get(R6_77238, NM(702), SITE(115313)); (num(t181937) - num(({ const Value t181935 = get(K2_77232, NM(104), SITE(115314)); ({ const Value t181936[] = {x_77240, z_77237}; invoke(t181935, NM(81), SITE(115315), t181936, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t181934, uint32_t(3)); }); double m3_77242 = ({ Value t181938 = get(K2_77232, NM(116), SITE(115316)); (num(t181938) / num(add(z_77237, get(K2_77232, NM(587), SITE(115317))))); }); Value X_77243 = ({ const Value t181939 = K2_77232; ({ const Value t181940[] = {x_77240, z_77237}; invoke(t181939, NM(592), SITE(115318), t181940, uint32_t(2)); }); });
if (less(deep4_77241, Value(0.03), 0)) {
return null;
}
(void)({ const Value t181941 = get(K2_77232, NM(186), SITE(115319)); const Value t181943 = get(t181941, NM(30), SITE(115320)); const double t181944 = (num(t181943) * num(deep4_77241)); set(t181941, NM(30), Value(t181944), SITE(115321)); t181944; });
return made(SHAPE(1888), {Value(dir_77239), X_77243, Value(m3_77242), ({ Obj* t181945 = object(4); copyInto(t181945, T6_77234); t181945->put(NM(477), X_77243); t181945->put(NM(8), ({ const Value t181946 = K2_77232; ({ const Value t181947[] = {get(R6_77238, NM(702), SITE(115322)), z_77237}; invoke(t181946, NM(593), SITE(115323), t181947, uint32_t(2)); }); })); t181945->put(NM(302), Value(m3_77242)); Value{t181945}; })});
}
// rider3 87969
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77913 = c[0]; Value x_77914 = c[1]; Value y_77915 = c[2]; Value h4_77916 = c[3]; Value lean6_77917 = c[4]; Value col_77918 = c[5]; Value board10_77919 = c[6]; 
const Value t183714 = K2_77913; needObject(t183714); Value c2_77920 = get(t183714, NM(186), SITE(116399));
(void)({ const Value t183715 = c2_77920; invoke(t183715, NM(35), SITE(116400), nullptr, uint32_t(0)); });
(void)({ const Value t183716 = c2_77920; ({ const Value t183717[] = {x_77914, y_77915}; invoke(t183716, NM(187), SITE(116401), t183717, uint32_t(2)); }); });
(void)({ const Value t183718 = c2_77920; ({ const Value t183719[] = {Value((num(lean6_77917) * 0.34))}; invoke(t183718, NM(279), SITE(116402), t183719, uint32_t(1)); }); });
(void)({ const Value t183722 = ({ const Value t183720 = K2_77913; ({ const Value t183721[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t183720, NM(555), SITE(116403), t183721, uint32_t(2)); }); }); set(c2_77920, NM(289), t183722, SITE(116404)); t183722; });
(void)({ const double t183723 = Jmax(0.8, (num(h4_77916) * 0.055)); set(c2_77920, NM(290), Value(t183723), SITE(116405)); t183723; });
(void)({ const Value t183724 = c2_77920; invoke(t183724, NM(119), SITE(116406), nullptr, uint32_t(0)); });
if (truthy(board10_77919)) {
{
(void)({ const Value t183725 = c2_77920; ({ const Value t183726[] = {Value(((-num(h4_77916)) * 0.42)), Value(0.0)}; invoke(t183725, NM(326), SITE(116407), t183726, uint32_t(2)); }); });
(void)({ const Value t183727 = c2_77920; ({ const Value t183728[] = {Value((num(h4_77916) * 0.42)), Value(0.0)}; invoke(t183727, NM(276), SITE(116408), t183728, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t183729 = c2_77920; ({ const Value t183730[] = {Value(((-num(h4_77916)) * 0.46)), Value(((-num(h4_77916)) * 0.02))}; invoke(t183729, NM(326), SITE(116409), t183730, uint32_t(2)); }); });
(void)({ const Value t183731 = c2_77920; ({ const Value t183732[] = {Value((num(h4_77916) * 0.5)), Value(((-num(h4_77916)) * 0.02))}; invoke(t183731, NM(276), SITE(116410), t183732, uint32_t(2)); }); });
(void)({ const Value t183733 = c2_77920; ({ const Value t183734[] = {Value(((-num(h4_77916)) * 0.34)), Value((num(h4_77916) * 0.05))}; invoke(t183733, NM(326), SITE(116411), t183734, uint32_t(2)); }); });
(void)({ const Value t183735 = c2_77920; ({ const Value t183736[] = {Value((num(h4_77916) * 0.56)), Value((num(h4_77916) * 0.05))}; invoke(t183735, NM(276), SITE(116412), t183736, uint32_t(2)); }); });
}
}
(void)({ const Value t183737 = c2_77920; invoke(t183737, NM(291), SITE(116413), nullptr, uint32_t(0)); });
(void)({ const Value t183742 = ({ const Value t183738 = K2_77913; ({ const Value t183739[] = {({ const Value t183740 = get(K2_77913, NM(207), SITE(116414)); ({ const Value t183741[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t183740, NM(193), SITE(116415), t183741, uint32_t(1)); }); })}; invoke(t183738, NM(555), SITE(116416), t183739, uint32_t(1)); }); }); set(c2_77920, NM(27), t183742, SITE(116417)); t183742; });
(void)({ const Value t183743 = c2_77920; ({ const Value t183744[] = {Value(((-num(h4_77916)) * 0.1)), Value(((-num(h4_77916)) * 0.45)), Value((num(h4_77916) * 0.2)), Value((num(h4_77916) * 0.45))}; invoke(t183743, NM(46), SITE(116418), t183744, uint32_t(4)); }); });
(void)({ const Value t183745 = col_77918; set(c2_77920, NM(27), t183745, SITE(116419)); t183745; });
(void)({ const Value t183746 = c2_77920; invoke(t183746, NM(119), SITE(116420), nullptr, uint32_t(0)); });
(void)({ const Value t183747 = c2_77920; ({ const Value t183748[] = {Value(0.0), Value(((-num(h4_77916)) * 0.6)), Value((num(h4_77916) * 0.15)), Value((num(h4_77916) * 0.23)), Value((num(lean6_77917) * 0.3)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183747, NM(324), SITE(116421), t183748, uint32_t(7)); }); });
(void)({ const Value t183749 = c2_77920; invoke(t183749, NM(204), SITE(116422), nullptr, uint32_t(0)); });
(void)({ const Value t183750 = c2_77920; invoke(t183750, NM(119), SITE(116423), nullptr, uint32_t(0)); });
(void)({ const Value t183751 = c2_77920; ({ const Value t183752[] = {Value(((num(h4_77916) * 0.03) * num(lean6_77917))), Value(((-num(h4_77916)) * 0.9)), Value((num(h4_77916) * 0.1)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183751, NM(275), SITE(116424), t183752, uint32_t(5)); }); });
(void)({ const Value t183758 = ({ const Value t183753 = K2_77913; ({ const Value t183754[] = {({ const Value t183755 = get(K2_77913, NM(207), SITE(116425)); ({ const Value t183756[] = {({ Value t183757 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t183757, double(i32(Jmod((num(h4_77916) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t183755, NM(193), SITE(116426), t183756, uint32_t(1)); }); })}; invoke(t183753, NM(555), SITE(116427), t183754, uint32_t(1)); }); }); set(c2_77920, NM(27), t183758, SITE(116428)); t183758; });
(void)({ const Value t183759 = c2_77920; invoke(t183759, NM(204), SITE(116429), nullptr, uint32_t(0)); });
(void)({ const Value t183760 = c2_77920; invoke(t183760, NM(40), SITE(116430), nullptr, uint32_t(0)); });
return undefined;
}
// vineyards 88261
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78032 = c[0]; Value X_78033 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t184123[] = {sd_78032, Value(1424.0), Value((num(X_78033) / 1500.0))}; call(G.noise_269, undefined, t184123, uint32_t(3)); })))));
}
// at19 88410
Value f12703(double X_78195, Value K2_78132) { 
return ({ const Value t184405 = get(K2_78132, NM(500), SITE(116799)); ({ const Value t184406[] = {Value(X_78195), Value(function(w12704, "", 1, {}, 2))}; invoke(t184405, NM(267), SITE(116800), t184406, uint32_t(2)); }); });
}
// species 88875
Value w12743(const Call& c) { (void)c;     Value r4_78314 = c[0]; Value d_78315 = c[1]; Value H7_78316 = c[2]; 
return (less(H7_78316, Value(1650.0), 1) ? (less(r4_78314, Value(0.2), 0) ? listed({TX(1982), Value(6.0), Value(13.0)}) : (less(r4_78314, Value(0.4), 0) ? listed({TX(12454), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(3.2)}))) : (less(r4_78314, Value(0.5), 0) ? listed({TX(537), Value(10.0), Value(22.0)}) : (less(r4_78314, Value(0.7), 0) ? listed({TX(1982), Value(10.0), Value(20.0)}) : listed({TX(542), Value(0.8), Value(3.0)}))));
}
// cowfight 89175
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78492 = c[0]; Value q2_78493 = c[1]; Value T6_78494 = c[2]; 
if (!truthy(({ const Value t184944[] = {K2_78492}; call(G.out4_2801, undefined, t184944, uint32_t(1)); }))) {
return undefined;
}
Value P15_78495 = f477(K2_78492, T6_78494, undefined); double u_78496 = (0.5 * std::sin((num(get(K2_78492, NM(502), SITE(117164))) * 0.5)));
(void)({ const Value t184945 = K2_78492; ({ const Value t184946[] = {TX(906), Value(((num(get(q2_78493, NM(103), SITE(117165))) - 1.2) + u_78496)), get(q2_78493, NM(493), SITE(117166)), made(SHAPE(482), {Value(1.0), Value((num(get(K2_78492, NM(502), SITE(117167))) * 0.8)), TX(12471), get(K2_78492, NM(502), SITE(117168))})}; invoke(t184945, NM(1156), SITE(117169), t184946, uint32_t(4)); }); });
(void)({ const Value t184947 = K2_78492; ({ const Value t184948[] = {TX(906), add(add(get(q2_78493, NM(103), SITE(117170)), Value(1.9)), Value(u_78496)), get(q2_78493, NM(493), SITE(117171)), made(SHAPE(482), {Value((-1.0)), Value((num(get(K2_78492, NM(502), SITE(117172))) * 0.8)), TX(12472), get(K2_78492, NM(502), SITE(117173))})}; invoke(t184947, NM(1156), SITE(117174), t184948, uint32_t(4)); }); });
(void)({ const Value t184949 = P15_78495; ({ const Value t184950[] = {({ Arr* t184951 = array(3); t184951->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t184951->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t184951, ({ const Value t184952 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t184953[] = {Value(function(w12782, "", 1, {}, 2))}; invoke(t184952, NM(16), SITE(117175), t184953, uint32_t(1)); }); })); Value{t184951}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t184949, NM(210), SITE(117176), t184950, uint32_t(3)); }); });
{ double e_78498 = 0.0;
for (; (e_78498 < 10.0); (e_78498 = (e_78498 + 1.0))) {
(void)({ const Value t184955[] = {K2_78492, q2_78493, Value(((e_78498 < 5.0) ? ((-10.4) + (e_78498 * 1.1)) : (1.0 + (e_78498 * 1.05)))), made(SHAPE(1904), {Value(((e_78498 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78498, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12473)}), Value(e_78498)}; call(G.one6_2804, undefined, t184955, uint32_t(5)); });
} }
return undefined;
}
// warm7 89391
Value w12804(const Call& c) { (void)c;     Value e_78619 = c[0]; 
return Value(less(get(e_78619, NM(613), SITE(117358)), Value(0.25), 0));
}
// rig 90074
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value name_78942 = c[0]; Value high4_78943 = c[1]; Value box11_78944 = c[2]; Value ribs3_78945 = c[3]; 
(void)({ Value t185807 = G.RIG_2863; ({ const Value t185806 = listed({({ const Value t185804[] = {box11_78944}; call(G.P24_2833, undefined, t185804, uint32_t(1)); }), ({ const Value t185805[] = {ribs3_78945}; call(G.P24_2833, undefined, t185805, uint32_t(1)); })}); put(t185807, name_78942, t185806); t185806; }); });
(void)({ Value t185812 = made(SHAPE(1925), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(12496), TX(12497), TX(12498), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2860, TX(12499)}); f2773(name_78942, t185812, made(SHAPE(1926), {Value(3.4), Value((-12.3)), high4_78943, ({ const Value t185808[] = {({ const Value t185809[] = {box11_78944, Value((-3.0))}; call(G.slide2_2825, undefined, t185809, uint32_t(2)); })}; call(G.P24_2833, undefined, t185808, uint32_t(1)); }), ({ const Value t185810[] = {({ const Value t185811[] = {ribs3_78945, Value((-3.0))}; call(G.slide2_2825, undefined, t185811, uint32_t(2)); })}; call(G.P24_2833, undefined, t185810, uint32_t(1)); }), TX(12500), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// headframe 90634
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79044 = c[0]; Value i_79045 = c[1]; Value T6_79046 = c[2]; 
const Value t186158 = T6_79046; needObject(t186158); Value r4_79047 = get(t186158, NM(61), SITE(117829)); Value P15_79048 = ({ const Value t186159[] = {K2_79044, get(T6_79046, NM(477), SITE(117830)), add(get(T6_79046, NM(8), SITE(117831)), Value(1.0)), get(T6_79046, NM(302), SITE(117832)), get(T6_79046, NM(49), SITE(117833)), Value((less(({ const Value t186160[] = {Value(1.0)}; call(r4_79047, undefined, t186160, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2837, undefined, t186159, uint32_t(6)); }); Value wood5_79049 = ({ const Value t186161 = T6_79046; ({ const Value t186162[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t186161, NM(559), SITE(117834), t186162, uint32_t(1)); }); }); Value rust2_79050 = ({ const Value t186163 = T6_79046; ({ const Value t186164[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t186163, NM(559), SITE(117835), t186164, uint32_t(1)); }); });
(void)({ const double t186165 = 0.9; set(get(K2_79044, NM(186), SITE(117836)), NM(290), Value(t186165), SITE(117837)); t186165; });
for (Walk t186166(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t186166.next();) { const Value t186167 = listOf(t186166.now()); Value a2_79051 = element(t186167, 0.0); Value w_79052 = element(t186167, 1.0); Value h4_79053 = element(t186167, 2.0);
(void)({ const Value t186168 = P15_79048; ({ const Value t186169[] = {listed({listed({Value((num(a2_79051) - (num(w_79052) / 2.0))), Value((-1.0))}), listed({Value((num(a2_79051) - (num(w_79052) * 0.1))), h4_79053}), listed({add(a2_79051, Value((num(w_79052) * 0.12))), Value((num(h4_79053) * 0.96))}), listed({add(a2_79051, Value((num(w_79052) / 2.0))), Value((-1.0))})}), ({ const Value t186170 = T6_79046; ({ const Value t186171[] = {(less(({ const Value t186172[] = {Value(2.0)}; call(r4_79047, undefined, t186172, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t186170, NM(559), SITE(117838), t186171, uint32_t(1)); }); })}; invoke(t186168, NM(562), SITE(117839), t186169, uint32_t(2)); }); });
}
(void)({ const Value t186173 = P15_79048; ({ const Value t186174[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t186175 = T6_79046; ({ const Value t186176[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t186175, NM(559), SITE(117840), t186176, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_79046, NM(302), SITE(117841))))))}; invoke(t186173, NM(210), SITE(117842), t186174, uint32_t(3)); }); });
(void)({ const Value t186177 = P15_79048; ({ const Value t186178[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t186177, NM(349), SITE(117843), t186178, uint32_t(5)); }); });
(void)({ const Value t186179 = P15_79048; ({ const Value t186180[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t186179, NM(210), SITE(117844), t186180, uint32_t(1)); }); });
(void)({ const Value t186181 = P15_79048; ({ const Value t186182[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_79049}; invoke(t186181, NM(476), SITE(117845), t186182, uint32_t(5)); }); });
(void)({ const Value t186183 = P15_79048; ({ const Value t186184[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_79050}; invoke(t186183, NM(562), SITE(117846), t186184, uint32_t(2)); }); });
(void)({ const Value t186185 = P15_79048; ({ const Value t186186[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t186185, NM(210), SITE(117847), t186186, uint32_t(1)); }); });
(void)({ const Value t186187 = P15_79048; ({ const Value t186188[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_79050}; invoke(t186187, NM(476), SITE(117848), t186188, uint32_t(5)); }); });
(void)({ const Value t186189 = P15_79048; ({ const Value t186190[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t186191 = T6_79046; ({ const Value t186192[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t186191, NM(559), SITE(117849), t186192, uint32_t(1)); }); })}; invoke(t186189, NM(562), SITE(117850), t186190, uint32_t(2)); }); });
(void)({ const Value t186193 = P15_79048; ({ const Value t186194[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t186195 = T6_79046; ({ const Value t186196[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t186195, NM(559), SITE(117851), t186196, uint32_t(1)); }); })}; invoke(t186193, NM(476), SITE(117852), t186194, uint32_t(5)); }); });
(void)({ const Value t186197 = T6_79046; ({ const Value t186198[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t186197, NM(24), SITE(117853), t186198, uint32_t(3)); }); });
return undefined;
}
// reservoir 91717
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value X_79746 = c[0]; Value z_79747 = c[1]; Value base11_79748 = c[2]; Value k_79749 = c[3]; Value sd_79750 = c[4]; Value more8_79751 = restArgs(c, 5); 
Value h4_79752 = ({ Arr* t188279 = array(6); t188279->push(X_79746); t188279->push(z_79747); t188279->push(base11_79748); t188279->push(k_79749); t188279->push(sd_79750); spread(t188279, more8_79751); const Value t188279r = call(G.shore2_2902, undefined, t188279->a, uint32_t(t188279->n)); keep(t188279); t188279r; }); double up6_79753 = (num(h4_79752) - num(get(G.LEVEL5_2894, NM(1647), SITE(119201))));
if ((less(z_79747, Value(460.0), 0) || (up6_79753 < 4.0))) {
return h4_79752;
}
double w_79754 = ((num(z_79747) * 0.26) + 90.0); double a2_79755 = (1.0 - std::fabs(num(({ const Value t188280[] = {sd_79750, add(Value(1750.0), k_79749), Value((num(X_79746) / w_79754))}; call(G.noise_269, undefined, t188280, uint32_t(3)); })))); double b_79756 = (1.0 - std::fabs(num(({ const Value t188281[] = {sd_79750, add(Value(1755.0), k_79749), Value((num(X_79746) / (w_79754 * 0.34)))}; call(G.noise_269, undefined, t188281, uint32_t(3)); })))); double d_79757 = (1.0 - std::fabs(num(({ const Value t188282[] = {sd_79750, add(Value(1758.0), k_79749), Value((num(X_79746) / (w_79754 * 0.12)))}; call(G.noise_269, undefined, t188282, uint32_t(3)); }))));
return Value((num(h4_79752) - (Jmin((up6_79753 - 3.0), (w_79754 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79755, 2.2))) - (((0.26 * b_79756) * b_79756) * a2_79755)) - ((0.12 * d_79757) * b_79756)))));
}
// blob 91729
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79768 = c[0]; Value x_79769 = c[1]; Value y_79770 = c[2]; Value rx_79771 = c[3]; Value ry_79772 = c[4]; Value t188291 = c[5]; if (t188291.undef()) t188291 = Value(11.0); Value n3_79773 = t188291; Value t188292 = c[6]; if (t188292.undef()) t188292 = Value(0.84); Value k0_79774 = t188292; 
Value l_79775 = Value(array());
{ double e_79776 = 0.0;
for (; less(Value(e_79776), n3_79773, 0); (e_79776 = (e_79776 + 1.0))) {
{
double a2_79777 = ({ double t188294 = (e_79776 / num(n3_79773)); (t188294 * G.TAU8_1155); }); double r4_79778 = ({ Value t188296 = (truthy(double(i32(e_79776) & i32(1.0))) ? k0_79774 : Value(1.06)); (num(t188296) * (0.92 + (0.16 * num(({ const Value t188295[] = {s2_79768, Value(e_79776), n3_79773}; call(G.hash_268, undefined, t188295, uint32_t(3)); }))))); });
(void)({ const Value t188297 = l_79775; ({ const Value t188298[] = {listed({add(x_79769, Value(((std::cos(a2_79777) * num(rx_79771)) * r4_79778))), add(y_79770, Value(((std::sin(a2_79777) * num(ry_79772)) * r4_79778)))})}; invoke(t188297, NM(2), SITE(119210), t188298, uint32_t(1)); }); });
}
} }
return l_79775;
}
// signName 92360
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value n3_79948 = c[0]; 
(void)(n3_79948 = Value(Jmod((Jmod(num(n3_79948), 144.0) + 144.0), 144.0)));
return ({ Value t188577 = add(({ Value t188574 = G.FIRST2_2938; element(t188574, Jmod(num(n3_79948), 12.0)); }), TX(67)); add(t188577, ({ Value t188576 = G.SECOND_2939; element(t188576, Jmod(({ double t188575 = (num(n3_79948) * 5.0); (t188575 + double(i32((num(n3_79948) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// function 95511
Value w13342(const Call& c) { (void)c;     Value a2_81360 = c[0]; 
return listed({listed({a2_81360, Value(1.02)}), listed({a2_81360, Value(1.36)})});
}
// lakeanglers 95715
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81469 = c[0]; Value q2_81470 = c[1]; Value T6_81471 = c[2]; 
if (!truthy(({ const Value t192389[] = {K2_81469, q2_81470}; call(G.byWater_3011, undefined, t192389, uint32_t(2)); }))) {
return undefined;
}
Value P15_81472 = f477(K2_81469, T6_81471, undefined); double n3_81473 = (2.0 + double(i32((num(({ const Value t192390 = T6_81471; ({ const Value t192391[] = {Value(1.0)}; invoke(t192390, NM(61), SITE(121699), t192391, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81474 = 0.0;
for (; (e_81474 < n3_81473); (e_81474 = (e_81474 + 1.0))) {
{
double a2_81475 = (((e_81474 - (n3_81473 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81474) & i32(1.0)))) {
(void)({ const Value t192393[] = {K2_81469, add(get(q2_81470, NM(103), SITE(121700)), Value(a2_81475)), get(q2_81470, NM(493), SITE(121701)), Value(1.0), ({ Value t192394 = get(q2_81470, NM(495), SITE(121702)); add(t192394, Value(e_81474)); })}; call(G.chair_3010, undefined, t192393, uint32_t(5)); });
}
double y12_81476 = (truthy(double(i32(e_81474) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t192395[] = {K2_81469, q2_81470, Value(a2_81475), ({ Obj* t192396 = object(5); t192396->put(NM(361), (truthy(double(i32(e_81474) & i32(1.0))) ? TX(2385) : TX(500))); t192396->put(NM(370), Value(1.0)); t192396->put(NM(297), Value(2.0)); t192396->put(NM(469), TX(12457)); copyInto(t192396, (truthy(double(i32(e_81474) & i32(1.0))) ? Value(object()) : made(SHAPE(1041), {made(SHAPE(160), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t192396}; }), Value(e_81474)}; call(G.doer_3018, undefined, t192395, uint32_t(5)); });
Value at19_81477 = ({ const Value t192397[] = {K2_81469, add(add(get(q2_81470, NM(103), SITE(121703)), Value(a2_81475)), Value(2.6)), T6_81471, P15_81472}; call(G.shore3_3012, undefined, t192397, uint32_t(4)); });
if (!truthy(at19_81477)) {
continue;
}
(void)({ const Value t192398 = P15_81472; ({ const Value t192399[] = {listed({listed({listed({Value((a2_81475 + 0.3)), Value(y12_81476)}), listed({Value((a2_81475 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192400 = get(K2_81469, NM(502), SITE(121704)); add(t192400, Value(e_81474)); }))))))})}), listed({listed({Value((a2_81475 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192401 = get(K2_81469, NM(502), SITE(121705)); add(t192401, Value(e_81474)); }))))))}), at19_81477})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t192398, NM(210), SITE(121706), t192399, uint32_t(3)); }); });
}
} }
(void)({ const Value t192402 = P15_81472; ({ const Value t192403[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t192402, NM(476), SITE(121707), t192403, uint32_t(5)); }); });
return undefined;
}
// cattletrail 96264
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81825 = c[0]; Value q2_81826 = c[1]; Value T6_81827 = c[2]; 
Value g_81828 = ({ const Value t193269[] = {K2_81825, Value(90.0), Value(1.1), Value((num(({ const Value t193270 = T6_81827; ({ const Value t193271[] = {Value(1.0)}; invoke(t193270, NM(61), SITE(122238), t193271, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193269, uint32_t(4)); }); Value d_81829 = ({ const Value t193272 = get(g_81828, NM(370), SITE(122239)); truthy(t193272) ? t193272 : Value(1.0); });
{ double e_81830 = 0.0;
for (; (e_81830 < 11.0); (e_81830 = (e_81830 + 1.0))) {
(void)({ const Value t193274 = K2_81825; ({ const Value t193275[] = {(less(({ const Value t193276[] = {get(q2_81826, NM(495), SITE(122240)), Value(e_81830), Value(4.0)}; call(G.hash_268, undefined, t193276, uint32_t(3)); }), Value(0.2), 0) ? TX(2030) : TX(906)), Value(({ Value t193280 = ({ Value t193277 = get(q2_81826, NM(103), SITE(122241)); add(t193277, get(g_81828, NM(7), SITE(122242))); }); (num(t193280) - (num(d_81829) * num(({ double t193279 = (e_81830 * 2.5); add(Value(t193279), ({ const Value t193278[] = {get(q2_81826, NM(495), SITE(122243)), Value(e_81830)}; call(G.hash_268, undefined, t193278, uint32_t(2)); })); })))); })), ({ Value t193282 = get(q2_81826, NM(493), SITE(122244)); add(t193282, Value((2.2 * num(({ const Value t193281[] = {get(q2_81826, NM(495), SITE(122245)), Value(e_81830), Value(2.0)}; call(G.hash_268, undefined, t193281, uint32_t(3)); }))))); }), made(SHAPE(2011), {d_81829, Value(({ double t193283 = (num(get(K2_81825, NM(502), SITE(122246))) * 2.6); (t193283 + (e_81830 * 1.3)); })), ({ Value t193284 = listed({TX(1433), TX(12870), TX(1407), TX(12916)}); element(t193284, Jmod(e_81830, 4.0)); }), ((Jmod(e_81830, 4.0) == 1.0) ? TX(12539) : ({ 0.0; undefined; })), ({ Value t193285 = get(K2_81825, NM(502), SITE(122247)); add(t193285, Value(e_81830)); })})}; invoke(t193274, NM(1156), SITE(122248), t193275, uint32_t(4)); }); });
} }
(void)f2948(K2_81825, q2_81826, ({ Value t193286 = get(g_81828, NM(7), SITE(122249)); (num(t193286) - (num(d_81829) * 30.6)); }), d_81829, 1.1, T6_81827, MISSING);
(void)({ const Value t193287 = K2_81825; ({ const Value t193288[] = {TX(966), Value(({ Value t193290 = ({ Value t193289 = get(q2_81826, NM(103), SITE(122250)); add(t193289, get(g_81828, NM(7), SITE(122251))); }); (num(t193290) - (num(d_81829) * 28.0)); })), get(q2_81826, NM(493), SITE(122252)), made(SHAPE(1916), {d_81829, Value((num(get(K2_81825, NM(502), SITE(122253))) * 6.0)), TX(2306)})}; invoke(t193287, NM(1156), SITE(122254), t193288, uint32_t(4)); }); });
return undefined;
}
// function 96792
Value w13476(const Call& c) { (void)c;     Value __82160 = c[0]; Value e_82161 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_82161) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_82161) * 4.0))), Value(1.9)})});
}
// function 96821
Value w13479(const Call& c) { (void)c;   const Value K2_82170 = c.fn->held_()[0]; const Value i_82171 = c.fn->held_()[1];  Value X_82182 = c[0]; 
return Value((num(({ const Value t194264 = get(K2_82170, NM(104), SITE(122836)); ({ const Value t194265[] = {X_82182, get(i_82171, NM(493), SITE(122837))}; invoke(t194264, NM(81), SITE(122838), t194265, uint32_t(2)); }); })) - 2.4));
}
// h4 96924
Value f13489(double q2_82261, Value i_82242, Box* e_82253, Value z_82248) { Globals& G = *now_; 
return ({ const Value t194501[] = {get(i_82242, NM(492), SITE(122979)), e_82253->v, add(Value(q2_82261), z_82248)}; call(G.hash_268, undefined, t194501, uint32_t(3)); });
}
// banana 97777
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82507 = c[0]; 
Value L5_82508 = Value(array()); double n3_82509 = 7.0;
{ double i_82510 = 0.0;
for (; (i_82510 < n3_82509); (i_82510 = (i_82510 + 1.0))) {
{
double a2_82511 = ({ double t194823 = ((-1.15) + ((2.3 * i_82510) / (n3_82509 - 1.0))); (t194823 + (0.2 * (num(({ const Value t194822[] = {s2_82507, Value(i_82510)}; call(G.hash_268, undefined, t194822, uint32_t(2)); })) - 0.5))); }); double r4_82512 = (0.62 + (0.2 * num(({ const Value t194824[] = {s2_82507, Value(i_82510), Value(2.0)}; call(G.hash_268, undefined, t194824, uint32_t(3)); })))); double x_82513 = ((std::sin(a2_82511) * r4_82512) * 0.8); double y_82514 = (0.28 + ((std::cos(a2_82511) * r4_82512) * 0.86)); double w_82515 = 0.07;
(void)({ const Value t194825 = L5_82508; ({ const Value t194826[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_82513 * 0.5) - w_82515)), Value((0.26 + ((y_82514 - 0.22) * 0.62)))}), listed({Value(((x_82513 * 0.86) - (w_82515 * 0.4))), Value(y_82514)}), listed({Value(x_82513), Value((y_82514 - 0.1))}), listed({Value(((x_82513 * 0.8) + w_82515)), Value((y_82514 - 0.16))}), listed({Value(((x_82513 * 0.4) + w_82515)), Value((0.26 + ((y_82514 - 0.3) * 0.4)))})})}; invoke(t194825, NM(2), SITE(123129), t194826, uint32_t(1)); }); });
}
} }
return ({ const Value t194827[] = {L5_82508, listed({({ const Value t194828[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_3067, undefined, t194828, uint32_t(6)); }), ({ const Value t194829[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_3067, undefined, t194829, uint32_t(6)); })})}; call(G.many2_3066, undefined, t194827, uint32_t(2)); });
}
// h4 97861
Value f13554(Value n3_82602, Value s2_82597) { Globals& G = *now_; 
return ({ const Value t194917[] = {s2_82597, n3_82602}; call(G.hash_268, undefined, t194917, uint32_t(2)); });
}
// flamingos 98379
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82928 = c[0]; Value q2_82929 = c[1]; Value T6_82930 = c[2]; 
const Value t195422 = K2_82928; needObject(t195422); Value c2_82931 = get(t195422, NM(186), SITE(123423)); Value L5_82932 = get(t195422, NM(207), SITE(123424)); Value e_82933 = Value(array());
{ double j_82935 = 0.0;
for (; (j_82935 <= 24.0); (j_82935 = (j_82935 + 1.0))) {
{
double a2_82936 = ({ double t195424 = (j_82935 / 24.0); (t195424 * G.TAU39_3096); }); Value X_82937 = ({ Value t195426 = get(q2_82929, NM(103), SITE(123425)); add(t195426, Value((std::cos(a2_82936) * ({ double t195425 = (21.0 + (3.0 * std::sin(num(add(Value((a2_82936 * 3.0)), get(q2_82929, NM(495), SITE(123426))))))); (t195425 + (2.0 * std::sin(((a2_82936 * 5.0) + (num(get(q2_82929, NM(495), SITE(123427))) * 2.0))))); })))); }); Value z_82938 = ({ Value t195427 = add(get(q2_82929, NM(493), SITE(123428)), Value(1.6)); add(t195427, Value((std::sin(a2_82936) * (4.2 + (0.7 * std::sin(num(add(Value((a2_82936 * 4.0)), get(q2_82929, NM(495), SITE(123429)))))))))); });
(void)({ const Value t195428 = e_82933; ({ const Value t195429[] = {listed({({ const Value t195430 = K2_82928; ({ const Value t195431[] = {X_82937, z_82938}; invoke(t195430, NM(592), SITE(123430), t195431, uint32_t(2)); }); }), ({ const Value t195432 = K2_82928; ({ const Value t195433[] = {({ const Value t195434 = get(K2_82928, NM(104), SITE(123431)); ({ const Value t195435[] = {X_82937, z_82938}; invoke(t195434, NM(81), SITE(123432), t195435, uint32_t(2)); }); }), z_82938}; invoke(t195432, NM(593), SITE(123433), t195433, uint32_t(2)); }); })})}; invoke(t195428, NM(2), SITE(123434), t195429, uint32_t(1)); }); });
}
} }

(void)f13653(({ const Value t195436 = K2_82928; ({ const Value t195437[] = {({ const Value t195438 = K2_82928; ({ const Value t195439[] = {({ const Value t195440 = K2_82928; ({ const Value t195441[] = {get(L5_82932, NM(13), SITE(123435)), get(L5_82932, NM(579), SITE(123436)), Value(0.7)}; invoke(t195440, NM(556), SITE(123437), t195441, uint32_t(3)); }); }), get(L5_82932, NM(104), SITE(123438)), Value(0.3)}; invoke(t195438, NM(556), SITE(123439), t195439, uint32_t(3)); }); }), Value(0.9)}; invoke(t195436, NM(555), SITE(123440), t195437, uint32_t(2)); }); }), c2_82931, e_82933);
(void)({ Value t195443 = ({ const Value t195442[] = {T6_82930, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3110, undefined, t195442, uint32_t(4)); }); f3000(K2_82928, q2_82929, T6_82930, TX(1244), t195443, 30.0, made(SHAPE(2028), {Value(1.0), Value(0.1)})); });
return undefined;
}
// pumpkids 98541
Value w13676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83051 = c[0]; Value q2_83052 = c[1]; Value T6_83053 = c[2]; 
Value P15_83054 = ({ const Value t195838[] = {K2_83051, q2_83052, T6_83053}; call(G.straight3_3109, undefined, t195838, uint32_t(3)); }); Value iron_83055 = ({ const Value t195839 = T6_83053; ({ const Value t195840[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t195839, NM(204), SITE(123668), t195840, uint32_t(1)); }); }); double a2_83056 = (std::sin((num(get(K2_83051, NM(502), SITE(123669))) * 3.0)) * 0.3);
(void)({ const Value t195841 = P15_83054; ({ const Value t195842[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t195843 = T6_83053; ({ const Value t195844[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t195843, NM(204), SITE(123670), t195844, uint32_t(1)); }); })}; invoke(t195841, NM(476), SITE(123671), t195842, uint32_t(5)); }); });
(void)({ const Value t195845 = P15_83054; ({ const Value t195846[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_83055}; invoke(t195845, NM(476), SITE(123672), t195846, uint32_t(5)); }); });
(void)({ const Value t195847 = P15_83054; ({ const Value t195848[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_83056))})})}), iron_83055, Value(Jmax(1.8, (0.08 * num(get(P15_83054, NM(302), SITE(123673))))))}; invoke(t195847, NM(210), SITE(123674), t195848, uint32_t(3)); }); });
if (less(get(get(K2_83051, NM(207), SITE(123675)), NM(576), SITE(123676)), Value(0.2), 1)) {
(void)({ const Value t195849 = P15_83054; ({ const Value t195850[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t195851 = K2_83051; ({ const Value t195852[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t195851, NM(555), SITE(123677), t195852, uint32_t(2)); }); }), Value(1.4)}; invoke(t195849, NM(210), SITE(123678), t195850, uint32_t(3)); }); });
}
(void)({ const Value t195853[] = {P15_83054, ({ const Value t195854 = T6_83053; ({ const Value t195855[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195854, NM(204), SITE(123679), t195855, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3115, undefined, t195853, uint32_t(3)); });
(void)({ const Value t195856 = P15_83054; ({ const Value t195857[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t195858 = T6_83053; ({ const Value t195859[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195858, NM(204), SITE(123680), t195859, uint32_t(1)); }); })}; invoke(t195856, NM(562), SITE(123681), t195857, uint32_t(2)); }); });
(void)({ const Value t195860 = K2_83051; ({ const Value t195861[] = {Value((num(get(q2_83052, NM(103), SITE(123682))) - 1.25)), get(q2_83052, NM(493), SITE(123683)), ({ Obj* t195862 = object(4); copyInto(t195862, ({ const Value t195863 = K2_83051; ({ const Value t195864[] = {get(q2_83052, NM(495), SITE(123684))}; invoke(t195863, NM(631), SITE(123685), t195864, uint32_t(1)); }); })); t195862->put(NM(152), Value(0.74)); t195862->put(NM(361), TX(1076)); t195862->put(NM(370), Value(1.0)); Value{t195862}; })}; invoke(t195860, NM(505), SITE(123686), t195861, uint32_t(3)); }); });
{ double j_83057 = 0.0;
for (; ({ double t195867 = j_83057; less(Value(t195867), ({ const Value t195866[] = {T6_83053, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3110, undefined, t195866, uint32_t(4)); }), 0); }); (j_83057 = (j_83057 + 1.0))) {
(void)({ const Value t195868 = K2_83051; ({ const Value t195869[] = {({ Value t195870 = add(get(q2_83052, NM(103), SITE(123687)), Value(1.5)); add(t195870, Value((j_83057 * 0.8))); }), ({ Value t195871 = get(q2_83052, NM(493), SITE(123688)); add(t195871, Value((0.2 * j_83057))); }), ({ Obj* t195872 = object(4); copyInto(t195872, ({ const Value t195873 = K2_83051; ({ const Value t195874[] = {add(({ Value t195875 = get(q2_83052, NM(495), SITE(123689)); add(t195875, Value(j_83057)); }), Value(1.0))}; invoke(t195873, NM(631), SITE(123690), t195874, uint32_t(1)); }); })); t195872->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t195876 = T6_83053; ({ const Value t195877[] = {Value((9.0 + j_83057))}; invoke(t195876, NM(61), SITE(123691), t195877, uint32_t(1)); }); })))))); t195872->put(NM(361), ((j_83057 == 1.0) ? TX(1413) : TX(500))); t195872->put(NM(370), Value((-1.0))); Value{t195872}; })}; invoke(t195868, NM(505), SITE(123692), t195869, uint32_t(3)); }); });
} }
return undefined;
}
// function 98941
Value w13724(const Call& c) { (void)c;   const Value K2_83311 = c.fn->held_()[0]; const Value i_83312 = c.fn->held_()[1]; const double n3_83314 = num(c.fn->held_()[2]); const Value T6_83313 = c.fn->held_()[3];   
{ double j_83331 = 0.0;
for (; (j_83331 < 4.0); (j_83331 = (j_83331 + 1.0))) {
{
double u_83332 = ({ double t196639 = (num(get(K2_83311, NM(502), SITE(124189))) * 0.06); (t196639 + j_83331); });
(void)({ const Value t196640 = K2_83311; ({ const Value t196641[] = {({ Value t196643 = add(({ Value t196642 = get(i_83312, NM(103), SITE(124190)); add(t196642, Value(f13721(1.0, n3_83314, T6_83313))); }), Value(4.0)); add(t196643, Value((5.0 * std::sin((u_83332 + (j_83331 * 2.0)))))); }), Value((num(get(i_83312, NM(493), SITE(124191))) - 1.5)), ({ Obj* t196644 = object(4); copyInto(t196644, ({ const Value t196645 = K2_83311; ({ const Value t196646[] = {Value(Jmod(num(({ Value t196647 = get(i_83312, NM(492), SITE(124192)); add(t196647, Value(j_83331)); })), 89.0))}; invoke(t196645, NM(631), SITE(124193), t196646, uint32_t(1)); }); })); t196644->put(NM(152), Value(((j_83331 > 1.0) ? 0.66 : 1.0))); t196644->put(NM(370), Value(((std::cos((u_83332 + (j_83331 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196644->put(NM(496), ((j_83331 > 1.0) ? Value(({ double t196648 = (num(get(K2_83311, NM(502), SITE(124194))) * 5.0); (t196648 + j_83331); })) : ({ 0.0; undefined; }))); Value{t196644}; })}; invoke(t196640, NM(505), SITE(124195), t196641, uint32_t(3)); }); });
}
} }
return undefined;
}
// g 99257
Value f13763(Value z_83532, Value PY_83528, Value y_83529) { 
return ({ const Value t197377[] = {y_83529, z_83532}; call(PY_83528, undefined, t197377, uint32_t(2)); });
}
// bank4 100046
Value w13803(const Call& c) { (void)c;     Value K2_83802 = c[0]; Value i_83803 = c[1]; Value T6_83804 = c[2]; Value w_83805 = c[3]; 
const Value t198265 = K2_83802; needObject(t198265); Value c2_83806 = get(t198265, NM(186), SITE(125297)); Value m3_83807 = get(T6_83804, NM(302), SITE(125298)); double n3_83808 = 8.0; Value low9_83810 = ({ const Value t198266 = global(NM(122), SITE(125299)); ({ const Value t198267[] = {made(SHAPE(6), {Value((n3_83808 + 1.0))}), Value(function(w13805, "", 2, {K2_83802, i_83803, T6_83804, w_83805, Value(n3_83808)}, 2))}; invoke(t198266, NM(123), SITE(125300), t198267, uint32_t(2)); }); });
if (({ Value t198270 = ({ const Value t198268 = global(NM(14), SITE(125301)); ({ Arr* t198269 = array(1); spread(t198269, low9_83810); const Value t198269r = invoke(t198268, NM(130), SITE(125302), t198269->a, uint32_t(t198269->n)); keep(t198269); t198269r; }); }); less(t198270, Value((0.35 * num(m3_83807))), 0); })) {
return undefined;
}
double l_83811 = (Jmax(0.0, num(element(low9_83810, 0.0))) / num(m3_83807)); double r4_83812 = (Jmax(0.0, num(element(low9_83810, n3_83808))) / num(m3_83807));
(void)({ const Value t198271 = c2_83806; invoke(t198271, NM(119), SITE(125303), nullptr, uint32_t(0)); });
(void)({ const Value t198272 = c2_83806; ({ const Value t198273[] = {Value(({ Value t198274 = get(T6_83804, NM(477), SITE(125304)); (num(t198274) - (num(w_83805) * num(m3_83807))); })), get(T6_83804, NM(8), SITE(125305))}; invoke(t198272, NM(326), SITE(125306), t198273, uint32_t(2)); }); });
(void)({ const Value t198275 = c2_83806; ({ const Value t198276[] = {({ Value t198277 = get(T6_83804, NM(477), SITE(125307)); add(t198277, Value((num(w_83805) * num(m3_83807)))); }), get(T6_83804, NM(8), SITE(125308))}; invoke(t198275, NM(276), SITE(125309), t198276, uint32_t(2)); }); });
(void)({ const Value t198278 = c2_83806; ({ const Value t198279[] = {({ Value t198280 = get(T6_83804, NM(477), SITE(125310)); add(t198280, Value((num(add(w_83805, Value((1.4 * (r4_83812 + 8.0))))) * num(m3_83807)))); }), ({ Value t198281 = get(T6_83804, NM(8), SITE(125311)); add(t198281, Value(((r4_83812 + 8.0) * num(m3_83807)))); })}; invoke(t198278, NM(276), SITE(125312), t198279, uint32_t(2)); }); });
{ double e_83816 = n3_83808;
for (; (e_83816 >= 0.0); (e_83816 = (e_83816 - 1.0))) {
(void)({ const Value t198283 = c2_83806; ({ const Value t198284[] = {({ Value t198286 = get(T6_83804, NM(477), SITE(125313)); add(t198286, Value((({ double t198285 = f13804(Value(e_83816), i_83803, w_83805, n3_83808); (t198285 - num(get(i_83803, NM(103), SITE(125314)))); }) * num(m3_83807)))); }), ({ Value t198288 = ({ Value t198287 = get(T6_83804, NM(8), SITE(125315)); add(t198287, Value(Jmax(0.0, num(element(low9_83810, e_83816))))); }); add(t198288, Value((8.0 * num(m3_83807)))); })}; invoke(t198283, NM(276), SITE(125316), t198284, uint32_t(2)); }); });
} }
(void)({ const Value t198289 = c2_83806; ({ const Value t198290[] = {Value(({ Value t198291 = get(T6_83804, NM(477), SITE(125317)); (num(t198291) - (num(add(w_83805, Value((1.4 * (l_83811 + 8.0))))) * num(m3_83807))); })), ({ Value t198292 = get(T6_83804, NM(8), SITE(125318)); add(t198292, Value(((l_83811 + 8.0) * num(m3_83807)))); })}; invoke(t198289, NM(276), SITE(125319), t198290, uint32_t(2)); }); });
(void)({ const Value t198293 = c2_83806; invoke(t198293, NM(277), SITE(125320), nullptr, uint32_t(0)); });
(void)({ const Value t198294 = get(T6_83804, NM(1409), SITE(125321)); set(c2_83806, NM(27), t198294, SITE(125322)); t198294; });
(void)({ const Value t198295 = c2_83806; invoke(t198295, NM(204), SITE(125323), nullptr, uint32_t(0)); });
(void)({ const Value t198298 = ({ const Value t198296 = K2_83802; ({ const Value t198297[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t198296, NM(555), SITE(125324), t198297, uint32_t(2)); }); }); set(c2_83806, NM(27), t198298, SITE(125325)); t198298; });
(void)({ const Value t198299 = c2_83806; invoke(t198299, NM(204), SITE(125326), nullptr, uint32_t(0)); });
return undefined;
}
// function 100280
Value w13844(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83922 = c.fn->held_()[0];   
{ double e_83925 = 0.0;
for (; (e_83925 < 5.0); (e_83925 = (e_83925 + 1.0))) {
(void)({ double t198545 = ((-1.5) + (e_83925 * 0.74)); double t198546 = (0.34 + (0.16 * num(({ const Value t198541 = S44_83922; ({ const Value t198542[] = {Value((20.0 + e_83925))}; invoke(t198541, NM(61), SITE(125470), t198542, uint32_t(1)); }); })))); Value t198547 = ({ Value t198544 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_3158, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t198544, Jmod(double(i32(num(({ double t198543 = e_83925; add(Value(t198543), get(S44_83922, NM(495), SITE(125471))); }))) & i32(7.0)), 5.0)); }); f3064(S44_83922, t198545, 0.08, 0.68, t198546, t198547, 4.0, (e_83925 * 7.0)); });
} }
(void)({ const Value t198548 = get(S44_83922, NM(1199), SITE(125472)); ({ const Value t198549[] = {add(get(S44_83922, NM(477), SITE(125473)), Value(0.2)), add(get(S44_83922, NM(493), SITE(125474)), Value(0.3)), ({ Obj* t198550 = object(6); copyInto(t198550, ({ const Value t198551 = get(S44_83922, NM(1199), SITE(125475)); ({ const Value t198552[] = {Value(double(i32(num(get(S44_83922, NM(495), SITE(125476)))) & i32(1023.0)))}; invoke(t198551, NM(631), SITE(125477), t198552, uint32_t(1)); }); })); t198550->put(NM(361), TX(1320)); t198550->put(NM(801), TX(1384)); t198550->put(NM(370), Value(1.0)); t198550->put(NM(297), Value(2.0)); t198550->put(NM(469), TX(1197)); Value{t198550}; })}; invoke(t198548, NM(505), SITE(125478), t198549, uint32_t(3)); }); });
return undefined;
}
// S_wood 100676
Value w13894(const Call& c) { (void)c;     Value mat5_84079 = c[0]; 
return ({ const Value t199073[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_84079, undefined, t199073, uint32_t(1)); });
}
// function 100696
Value w13898(const Call& c) { (void)c;   const Value K2_84080 = c.fn->held_()[0]; const Value z_84084 = c.fn->held_()[1];  Value X_84097 = c[0]; 
return ({ const Value t199128 = get(K2_84080, NM(104), SITE(125817)); ({ const Value t199129[] = {X_84097, Value((num(z_84084) - 1.4))}; invoke(t199128, NM(81), SITE(125818), t199129, uint32_t(2)); }); });
}
// factory 102511
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85023 = c[0]; Value i_85024 = c[1]; Value T6_85025 = c[2]; 
const Value t201433 = T6_85025; needObject(t201433); Value r4_85026 = get(t201433, NM(61), SITE(127172)); Value P15_85027 = ({ const Value t201434[] = {K2_85023, get(T6_85025, NM(477), SITE(127173)), add(get(T6_85025, NM(8), SITE(127174)), Value(1.0)), get(T6_85025, NM(302), SITE(127175)), get(T6_85025, NM(49), SITE(127176))}; call(G.pen5_3186, undefined, t201434, uint32_t(5)); }); Value q2_85028 = ({ const Value t201435 = T6_85025; ({ const Value t201436[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t201435, NM(559), SITE(127177), t201436, uint32_t(1)); }); }); const Value t201437 = K2_85023; needObject(t201437); Value c2_85029 = get(t201437, NM(186), SITE(127178)); Value L5_85030 = get(t201437, NM(207), SITE(127179));
(void)({ const double t201438 = 0.9; set(c2_85029, NM(290), Value(t201438), SITE(127180)); t201438; });
(void)({ const Value t201439 = P15_85027; ({ const Value t201440[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_85028}; invoke(t201439, NM(476), SITE(127181), t201440, uint32_t(5)); }); });
Value l_85031 = Value(array());
{ double e_85032 = 0.0;
for (; (e_85032 < 12.0); (e_85032 = (e_85032 + 1.0))) {
(void)({ const Value t201442 = l_85031; ({ const Value t201443[] = {listed({Value(((-48.0) + (e_85032 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_85032 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_85032 * 8.0))), Value(8.0)})}; invoke(t201442, NM(2), SITE(127182), t201443, uint32_t(3)); }); });
} }
(void)({ const Value t201444 = P15_85027; ({ const Value t201445[] = {({ Arr* t201446 = array(2); spread(t201446, l_85031); t201446->push(listed({Value(48.0), Value(8.0)})); Value{t201446}; }), ({ const Value t201447 = T6_85025; ({ const Value t201448[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t201447, NM(559), SITE(127183), t201448, uint32_t(1)); }); })}; invoke(t201444, NM(562), SITE(127184), t201445, uint32_t(2)); }); });
{ double e_85033 = 0.0;
for (; (e_85033 < 14.0); (e_85033 = (e_85033 + 1.0))) {
(void)({ const Value t201450 = P15_85027; ({ const Value t201451[] = {Value(((-45.0) + (e_85033 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t201452[] = {K2_85023, ({ const Value t201453[] = {Value(e_85033)}; call(r4_85026, undefined, t201453, uint32_t(1)); })}; call(G.pane7_3185, undefined, t201452, uint32_t(2)); }), Value(false)}; invoke(t201450, NM(476), SITE(127185), t201451, uint32_t(6)); }); });
} }
(void)({ const Value t201454 = P15_85027; ({ const Value t201455[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t201456 = T6_85025; ({ const Value t201457[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t201456, NM(559), SITE(127186), t201457, uint32_t(1)); }); })}; invoke(t201454, NM(476), SITE(127187), t201455, uint32_t(5)); }); });
(void)({ const Value t201458 = P15_85027; ({ const Value t201459[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t201460 = T6_85025; ({ const Value t201461[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t201460, NM(559), SITE(127188), t201461, uint32_t(1)); }); })}; invoke(t201458, NM(476), SITE(127189), t201459, uint32_t(5)); }); });
if (equal(({ const Value t201462[] = {get(K2_85023, NM(500), SITE(127190)), get(i_85024, NM(103), SITE(127191))}; call(G.peopleAt_991, undefined, t201462, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t201463 = P15_85027; ({ const Value t201464[] = {TX(13125), Value(7.0), Value(9.3), Value(2.6), ({ const Value t201465 = K2_85023; ({ const Value t201466[] = {G.WHITE14_3176, Value((0.5 + (0.5 * num(get(L5_85030, NM(65), SITE(127192))))))}; invoke(t201465, NM(555), SITE(127193), t201466, uint32_t(2)); }); })}; invoke(t201463, NM(39), SITE(127194), t201464, uint32_t(5)); }); });
}
if (less(get(L5_85030, NM(65), SITE(127195)), Value(0.01), 1)) {
(void)({ const Value t201467[] = {K2_85023, P15_85027, ({ const Value t201468 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t201469[] = {Value(function(w14040, "", 1, {}, 2))}; invoke(t201468, NM(16), SITE(127196), t201469, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_3246, undefined, t201467, uint32_t(6)); });
}
return undefined;
}
// function 103377
Value w14093(const Call& c) { (void)c;   const Value g_85509 = c.fn->held_()[0];   
return call(g_85509, undefined, nullptr, uint32_t(0));
}
// greattemple 104565
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85956 = c[0]; Value i_85957 = c[1]; Value T6_85958 = c[2]; 
const Value t204145 = T6_85958; needObject(t204145); Value r4_85959 = get(t204145, NM(61), SITE(128921)); Value P15_85960 = ({ const Value t204146[] = {K2_85956, T6_85958}; call(G.P0_3266, undefined, t204146, uint32_t(2)); }); const Value t204147 = K2_85956; needObject(t204147); Value L5_85961 = get(t204147, NM(207), SITE(128922)); Value w_85962 = ({ const Value t204148 = T6_85958; ({ const Value t204149[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t204148, NM(559), SITE(128923), t204149, uint32_t(1)); }); }); Value g_85963 = ({ const Value t204150 = T6_85958; ({ const Value t204151[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t204150, NM(559), SITE(128924), t204151, uint32_t(1)); }); }); Value dk_85964 = ({ const Value t204152[] = {K2_85956, Value(0.5)}; call(G.shade7_3267, undefined, t204152, uint32_t(2)); }); double H7_85965 = (44.0 + (10.0 * num(({ const Value t204153[] = {Value(1.0)}; call(r4_85959, undefined, t204153, uint32_t(1)); })))); double u_85966 = (H7_85965 / 52.0);
(void)({ const Value t204154 = P15_85960; ({ const Value t204155[] = {Value(((-46.0) * u_85966)), Value(0.0), Value((92.0 * u_85966)), Value(3.0), ({ const Value t204156 = T6_85958; ({ const Value t204157[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204156, NM(559), SITE(128925), t204157, uint32_t(1)); }); })}; invoke(t204154, NM(476), SITE(128926), t204155, uint32_t(5)); }); });
{ double e_85968 = 0.0;
for (; (e_85968 < 12.0); (e_85968 = (e_85968 + 1.0))) {
(void)({ const Value t204159 = P15_85960; ({ const Value t204160[] = {Value((((-45.0) + (e_85968 * 8.2)) * u_85966)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t204161 = T6_85958; ({ const Value t204162[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204161, NM(559), SITE(128927), t204162, uint32_t(1)); }); }), Value(false)}; invoke(t204159, NM(476), SITE(128928), t204160, uint32_t(6)); }); });
} }
Value st6_85967 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t204163(st6_85967); t204163.next();) { const Value t204164 = listOf(t204163.now()); Value a2_85969 = element(t204164, 0.0); Value y_85970 = element(t204164, 1.0); Value h4_85971 = element(t204164, 2.0);
{
(void)({ const Value t204165 = P15_85960; ({ const Value t204166[] = {Value(((-num(a2_85969)) * u_85966)), Value((num(y_85970) * u_85966)), Value(((2.0 * num(a2_85969)) * u_85966)), Value((num(h4_85971) * u_85966)), w_85962}; invoke(t204165, NM(476), SITE(128929), t204166, uint32_t(5)); }); });
(void)({ const Value t204167 = P15_85960; ({ const Value t204168[] = {listed({listed({listed({Value(((-num(a2_85969)) * u_85966)), Value((num(add(y_85970, h4_85971)) * u_85966))}), listed({Value((num(a2_85969) * u_85966)), Value((num(add(y_85970, h4_85971)) * u_85966))})})}), g_85963, Value(Jmax(1.0, (0.3 * num(get(T6_85958, NM(302), SITE(128930))))))}; invoke(t204167, NM(210), SITE(128931), t204168, uint32_t(3)); }); });
for (Walk t204169(listed({Value((-1.0)), Value(1.0)})); t204169.next();) { Value d_85972 = t204169.now();
(void)({ const Value t204170 = P15_85960; ({ const Value t204171[] = {listed({listed({Value(((num(d_85972) * num(a2_85969)) * u_85966)), Value((num(add(y_85970, h4_85971)) * u_85966))}), listed({Value(((num(d_85972) * (num(a2_85969) - 1.1)) * u_85966)), Value((num(add(add(y_85970, h4_85971), Value(3.4))) * u_85966))}), listed({Value(((num(d_85972) * (num(a2_85969) - 2.2)) * u_85966)), Value((num(add(y_85970, h4_85971)) * u_85966))})}), w_85962}; invoke(t204170, NM(562), SITE(128932), t204171, uint32_t(2)); }); });
}
}
}
for (Walk t204172(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t204172.next();) { Value a2_85973 = t204172.now();
{
(void)({ const Value t204173 = P15_85960; ({ const Value t204174[] = {listed({listed({Value(((num(a2_85973) - 5.0) * u_85966)), Value(0.0)}), listed({Value(((num(a2_85973) - 5.0) * u_85966)), Value((8.0 * u_85966))}), listed({Value((num(a2_85973) * u_85966)), Value(((truthy(a2_85973) ? 13.0 : 16.0) * u_85966))}), listed({Value((num(add(a2_85973, Value(5.0))) * u_85966)), Value((8.0 * u_85966))}), listed({Value((num(add(a2_85973, Value(5.0))) * u_85966)), Value(0.0)})}), w_85962}; invoke(t204173, NM(562), SITE(128933), t204174, uint32_t(2)); }); });
(void)({ const Value t204175 = P15_85960; ({ const Value t204176[] = {listed({listed({Value(((num(a2_85973) - 1.8) * u_85966)), Value(0.0)}), listed({Value(((num(a2_85973) - 1.8) * u_85966)), Value((4.4 * u_85966))}), listed({Value(((num(a2_85973) - 1.6) * u_85966)), Value((6.6 * u_85966)), Value((num(a2_85973) * u_85966)), Value((6.8 * u_85966))}), listed({Value((num(add(a2_85973, Value(1.6))) * u_85966)), Value((6.6 * u_85966)), Value((num(add(a2_85973, Value(1.8))) * u_85966)), Value((4.4 * u_85966))}), listed({Value((num(add(a2_85973, Value(1.8))) * u_85966)), Value(0.0)})}), dk_85964}; invoke(t204175, NM(747), SITE(128934), t204176, uint32_t(2)); }); });
}
}
(void)({ const Value t204177 = P15_85960; ({ const Value t204178[] = {listed({listed({Value(((-9.0) * u_85966)), Value((25.6 * u_85966))}), listed({Value(((-9.0) * u_85966)), Value((36.0 * u_85966)), Value(((-3.0) * u_85966)), Value((42.0 * u_85966))}), listed({Value(((-0.7) * u_85966)), Value((47.0 * u_85966))}), listed({Value(0.0), Value(H7_85965)}), listed({Value((0.7 * u_85966)), Value((47.0 * u_85966))}), listed({Value((3.0 * u_85966)), Value((42.0 * u_85966))}), listed({Value((9.0 * u_85966)), Value((36.0 * u_85966)), Value((9.0 * u_85966)), Value((25.6 * u_85966))})}), g_85963}; invoke(t204177, NM(747), SITE(128935), t204178, uint32_t(2)); }); });
(void)({ const Value t204179 = P15_85960; ({ const Value t204180[] = {({ const Value t204181 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t204182[] = {Value(function(w14162, "", 1, {Value(u_85966)}, 2))}; invoke(t204181, NM(16), SITE(128936), t204182, uint32_t(1)); }); }), ({ const Value t204183[] = {K2_85956, Value(0.22)}; call(G.shade7_3267, undefined, t204183, uint32_t(2)); }), Value(0.8)}; invoke(t204179, NM(210), SITE(128937), t204180, uint32_t(3)); }); });
if (less(get(L5_85961, NM(65), SITE(128938)), Value(0.01), 1)) {
{
(void)({ const Value t204184[] = {K2_85956, ({ const Value t204185 = P15_85960; ({ const Value t204186[] = {Value(0.0)}; invoke(t204185, NM(477), SITE(128939), t204186, uint32_t(1)); }); }), ({ const Value t204187 = P15_85960; ({ const Value t204188[] = {Value((24.0 * u_85966))}; invoke(t204187, NM(560), SITE(128940), t204188, uint32_t(1)); }); }), Value(((46.0 * u_85966) * num(get(T6_85958, NM(302), SITE(128941))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_85961, NM(65), SITE(128942)))))}; call(G.glow3_3187, undefined, t204184, uint32_t(6)); });
(void)({ Value t204192 = get(K2_85956, NM(186), SITE(128945)); ({ const Value t204191 = ({ const Value t204189 = K2_85956; ({ const Value t204190[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_85961, NM(65), SITE(128943)))))}; invoke(t204189, NM(555), SITE(128944), t204190, uint32_t(2)); }); }); set(t204192, NM(27), t204191, SITE(128946)); t204191; }); });
(void)({ const Value t204193 = get(K2_85956, NM(186), SITE(128947)); ({ const Value t204194[] = {({ const Value t204195 = P15_85960; ({ const Value t204196[] = {Value(((-30.0) * u_85966))}; invoke(t204195, NM(477), SITE(128948), t204196, uint32_t(1)); }); }), ({ const Value t204197 = P15_85960; ({ const Value t204198[] = {Value((12.0 * u_85966))}; invoke(t204197, NM(560), SITE(128949), t204198, uint32_t(1)); }); }), Value(((60.0 * u_85966) * num(get(T6_85958, NM(302), SITE(128950))))), Value(((12.0 * u_85966) * num(get(T6_85958, NM(302), SITE(128951)))))}; invoke(t204193, NM(46), SITE(128952), t204194, uint32_t(4)); }); });
}
}
if (less(get(L5_85961, NM(575), SITE(128953)), Value(0.2), 1)) {
{
double d_85976 = (num(({ const Value t204199[] = {K2_85956}; call(G.sunSide_1153, undefined, t204199, uint32_t(1)); })) * u_85966);
(void)({ const Value t204200 = P15_85960; ({ const Value t204201[] = {listed({listed({Value((7.6 * d_85976)), Value((27.0 * u_85966))}), listed({Value((7.4 * d_85976)), Value((35.0 * u_85966)), Value((2.6 * d_85976)), Value((41.0 * u_85966))}), listed({Value((4.4 * d_85976)), Value((34.0 * u_85966)), Value((4.4 * d_85976)), Value((27.0 * u_85966))})}), ({ const Value t204202 = K2_85956; ({ const Value t204203[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_85961, NM(575), SITE(128954)))))}; invoke(t204202, NM(555), SITE(128955), t204203, uint32_t(2)); }); }), Value(false)}; invoke(t204200, NM(747), SITE(128956), t204201, uint32_t(3)); }); });
}
}
return undefined;
}
// shadow2 105282
Value w14221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86459 = c[0]; Value P15_86460 = c[1]; Value l_86461 = c[2]; Value t205567 = c[3]; if (t205567.undef()) t205567 = Value(0.13); Value a2_86462 = t205567; 
if (less(get(get(K2_86459, NM(207), SITE(129837)), NM(575), SITE(129838)), Value(0.05), 1)) {
(void)({ const Value t205568[] = {({ const Value t205569[] = {K2_86459}; call(G.sunSide_1153, undefined, t205569, uint32_t(1)); }), Value(function(w14222, "", 2, {P15_86460, l_86461, K2_86459, a2_86462}, 2))}; call(G.halves_1154, undefined, t205568, uint32_t(2)); });
}
return undefined;
}
// bandas 106304
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86968 = c[0]; Value i_86969 = c[1]; Value T6_86970 = c[2]; 
const Value t207021 = T6_86970; needObject(t207021); Value r4_86971 = get(t207021, NM(61), SITE(130630)); Value P15_86972 = ({ const Value t207022[] = {K2_86968, T6_86970}; call(G.P02_3302, undefined, t207022, uint32_t(2)); }); Value th2_86973 = ({ const Value t207023 = T6_86970; ({ const Value t207024[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t207023, NM(559), SITE(130631), t207024, uint32_t(1)); }); });
for (Walk t207025(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t207025.next();) { Value a2_86974 = t207025.now();
(void)({ Value t207027 = add(get(i_86969, NM(103), SITE(130632)), a2_86974); Value t207028 = add(get(i_86969, NM(493), SITE(130633)), Value(2.0)); double t207029 = (9.0 + (4.0 * num(({ const Value t207026[] = {add(a2_86974, Value(40.0))}; call(r4_86971, undefined, t207026, uint32_t(1)); })))); double t207030 = double(i32(num(a2_86974)) & i32(7.0)); f2999(K2_86968, TX(2239), t207027, t207028, Value(t207029), Value(t207030), get(T6_86970, NM(559), SITE(130634)), undefined, undefined); });
}
{ double e_86975 = 0.0;
for (; (e_86975 < 4.0); (e_86975 = (e_86975 + 1.0))) {
{
double a2_86976 = ((-22.0) + (e_86975 * 13.6));
(void)({ const Value t207032 = P15_86972; ({ const Value t207033[] = {Value(a2_86976), Value(0.0), Value(6.0), Value(2.3), ({ const Value t207034 = T6_86970; ({ const Value t207035[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t207034, NM(559), SITE(130635), t207035, uint32_t(1)); }); })}; invoke(t207032, NM(476), SITE(130636), t207033, uint32_t(5)); }); });
(void)({ const Value t207036 = P15_86972; ({ const Value t207037[] = {Value((a2_86976 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t207038 = T6_86970; ({ const Value t207039[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t207038, NM(559), SITE(130637), t207039, uint32_t(1)); }); })}; invoke(t207036, NM(476), SITE(130638), t207037, uint32_t(5)); }); });
(void)({ const Value t207040 = P15_86972; ({ const Value t207041[] = {Value((a2_86976 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t207042[] = {K2_86968, ({ const Value t207043[] = {Value((e_86975 + 10.0))}; call(r4_86971, undefined, t207043, uint32_t(1)); }), G.OIL_3301}; call(G.pane7_3185, undefined, t207042, uint32_t(3)); })}; invoke(t207040, NM(476), SITE(130639), t207041, uint32_t(5)); }); });
(void)({ const Value t207044 = P15_86972; ({ const Value t207045[] = {listed({listed({Value((a2_86976 - 1.4)), Value(1.9)}), listed({Value((a2_86976 + 0.4)), Value(4.4)}), listed({Value((a2_86976 + 3.0)), Value(5.4)}), listed({Value((a2_86976 + 5.6)), Value(4.4)}), listed({Value((a2_86976 + 7.4)), Value(1.9)}), listed({Value((a2_86976 + 5.0)), Value(2.2)}), listed({Value((a2_86976 + 3.0)), Value(1.9)}), listed({Value((a2_86976 + 1.0)), Value(2.2)})}), th2_86973}; invoke(t207044, NM(562), SITE(130640), t207045, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_86968, NM(207), SITE(130641)), NM(65), SITE(130642)), Value(0.01), 1)) {
(void)({ const Value t207046[] = {K2_86968, P15_86972, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3301, Value(1.0), Value(2.8)}; call(G.lampRow_3246, undefined, t207046, uint32_t(6)); });
}
return undefined;
}
// blanketriders 106673
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87231 = c[0]; Value q2_87232 = c[1]; Value T6_87233 = c[2]; 
double n3_87234 = (1.0 + double(i32((num(({ const Value t207799 = T6_87233; ({ const Value t207800[] = {Value(1.0)}; invoke(t207799, NM(61), SITE(131156), t207800, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_87235 = (less(({ const Value t207801 = T6_87233; ({ const Value t207802[] = {Value(2.0)}; invoke(t207801, NM(61), SITE(131157), t207802, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_87236 = less(({ const Value t207803 = T6_87233; ({ const Value t207804[] = {Value(4.0)}; invoke(t207803, NM(61), SITE(131158), t207804, uint32_t(1)); }); }), Value(0.7), 0); const Value t207806 = listOf((run9_87236 ? ({ const Value t207805[] = {K2_87231, T6_87233, Value(1.7), Value(36.0)}; call(G.pace2_3330, undefined, t207805, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_87237 = element(t207806, 0.0); Value a2_87238 = element(t207806, 1.0); Value f3_87239 = get(T6_87233, NM(204), SITE(131159));
(void)({ const Value t207807[] = {K2_87231, a2_87238, Value(function(w14337, "", 0, {Value(n3_87234), q2_87232, Value(dir_87235), u_87237, K2_87231, T6_87233, Value(run9_87236), f3_87239}, 2))}; call(G.faded_3331, undefined, t207807, uint32_t(3)); });
return undefined;
}
// function 106789
Value w14366(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87391 = c.fn->held_()[0]; const Value b_87392 = c.fn->held_()[1]; const Value most2_87393 = c.fn->held_()[2];  Value d_87394 = c[0]; 
return ({ const Value t208028[] = {a2_87391, b_87392, Value((num(({ const Value t208029[] = {d_87394}; call(G.capeGreen_3356, undefined, t208029, uint32_t(1)); })) * num(most2_87393)))}; call(G.rgb8_3337, undefined, t208028, uint32_t(3)); });
}
// N32 108533
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87714 = c[0]; Value k_87715 = c[1]; Value X_87716 = c[2]; Value a2_87717 = c[3]; Value b_87718 = c[4]; Value c2_87719 = c[5]; 
return Value(({ double t208859 = ({ double t208857 = (num(({ const Value t208855[] = {sd_87714, k_87715, Value((num(X_87716) / num(a2_87717)))}; call(G.noise_269, undefined, t208855, uint32_t(3)); })) * 0.6); (t208857 + (num(({ const Value t208856[] = {sd_87714, add(k_87715, Value(40.0)), Value((num(X_87716) / num(b_87718)))}; call(G.noise_269, undefined, t208856, uint32_t(3)); })) * 0.27)); }); (t208859 + (num(({ const Value t208858[] = {sd_87714, add(k_87715, Value(80.0)), Value((num(X_87716) / num(c2_87719)))}; call(G.noise_269, undefined, t208858, uint32_t(3)); })) * 0.13)); }));
}
// wood2 108541
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value X_87733 = c[0]; Value z_87734 = c[1]; Value base11_87735 = c[2]; Value k_87736 = c[3]; Value sd_87737 = c[4]; 
Value n3_87738 = ({ const Value t208868[] = {sd_87737, k_87736, X_87733, Value(((num(z_87734) * 0.42) + 200.0)), Value(((num(z_87734) * 0.15) + 60.0)), Value(((num(z_87734) * 0.05) + 20.0))}; call(G.N32_3401, undefined, t208868, uint32_t(6)); }); double off3_87739 = Jmax(0.0, (num(z_87734) - 40.0)); Value r4_87740 = ({ const Value t208869[] = {sd_87737, add(k_87736, Value(100.0)), X_87733, Value(((num(z_87734) * 0.3) + 260.0))}; call(G.ridge5_3402, undefined, t208869, uint32_t(4)); });
return add(base11_87735, Value((less(z_87734, Value(60.0), 0) ? 0.0 : ({ double t208873 = ((Jmin(off3_87739, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_87738)))); (t208873 + ({ double t208872 = ((Jmin(num(z_87734), 9000.0) * 0.034) * num(({ const Value t208870[] = {z_87734, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t208870, uint32_t(3)); }))); (t208872 * ({ double t208871 = (0.2 + ((0.9 * num(r4_87740)) * num(r4_87740))); (t208871 + (0.7 * num(n3_87738))); })); })); }))));
}
// liveoak 109468
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87900 = c[0]; 
Value m3_87901 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_87903 = 0.0;
for (; (i_87903 < 7.0); (i_87903 = (i_87903 + 1.0))) {
{
double u_87904 = (((i_87903 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209080 = m3_87901; ({ const Value t209081[] = {({ const Value t209082[] = {Value(({ double t209083 = (num(s2_87900) * 13.0); (t209083 + i_87903); })), Value((u_87904 * 0.56)), Value(((0.6 - ((0.1 * u_87904) * u_87904)) + (0.06 * num(({ const Value t209084[] = {s2_87900, Value(i_87903)}; call(G.hash_268, undefined, t209084, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3199, undefined, t209082, uint32_t(7)); })}; invoke(t209080, NM(2), SITE(131839), t209081, uint32_t(1)); }); });
}
} }
(void)({ const Value t209085 = m3_87901; ({ const Value t209086[] = {({ const Value t209087[] = {s2_87900, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3199, undefined, t209087, uint32_t(7)); })}; invoke(t209085, NM(2), SITE(131840), t209086, uint32_t(1)); }); });
{ double i_87905 = 0.0;
for (; (i_87905 < 13.0); (i_87905 = (i_87905 + 1.0))) {
{
double x_87906 = ({ double t209090 = ((((i_87905 / 12.0) * 2.0) - 1.0) * 0.62); (t209090 + (0.04 * (num(({ const Value t209089[] = {s2_87900, Value(i_87905), Value(8.0)}; call(G.hash_268, undefined, t209089, uint32_t(3)); })) - 0.5))); }); double y_87907 = (0.5 - (0.06 * num(({ const Value t209091[] = {s2_87900, Value(i_87905), Value(6.0)}; call(G.hash_268, undefined, t209091, uint32_t(3)); })))); double L5_87908 = (0.1 + (0.16 * num(({ const Value t209092[] = {s2_87900, Value(i_87905), Value(5.0)}; call(G.hash_268, undefined, t209092, uint32_t(3)); }))));
(void)({ const Value t209093 = m3_87901; ({ const Value t209094[] = {listed({listed({Value((x_87906 - 0.014)), Value(y_87907)}), listed({Value((x_87906 - 0.01)), Value((y_87907 - (L5_87908 * 0.6)))}), listed({Value(x_87906), Value((y_87907 - L5_87908))}), listed({Value((x_87906 + 0.012)), Value((y_87907 - (L5_87908 * 0.5)))}), listed({Value((x_87906 + 0.014)), Value(y_87907)})})}; invoke(t209093, NM(2), SITE(131841), t209094, uint32_t(1)); }); });
}
} }
Value g_87902 = ({ const Value t209095[] = {m3_87901}; call(G.many3_3195, undefined, t209095, uint32_t(1)); });
(void)({ const Value t209096 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_87902, NM(52), t209096, SITE(131842)); t209096; });
(void)({ const double t209097 = 24.0; set(g_87902, NM(56), Value(t209097), SITE(131843)); t209097; });
(void)({ const Value t209098 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_87902, NM(57), t209098, SITE(131844)); t209098; });
return g_87902;
}
// seaoats 109561
Value w14568(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209200[] = {G.seaoats_3449}; call(G.soft4_3450, undefined, t209200, uint32_t(1)); });
}
// cinema 110247
Value w14601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88236 = c[0]; Value i_88237 = c[1]; Value T6_88238 = c[2]; 
Value P15_88239 = ({ const Value t209908[] = {K2_88236, i_88237, T6_88238}; call(G.begin_3433, undefined, t209908, uint32_t(3)); }); Value mat5_88240 = ({ const Value t209909[] = {K2_88236}; call(G.near6_3183, undefined, t209909, uint32_t(1)); }); const Value t209910 = K2_88236; needObject(t209910); Value c2_88241 = get(t209910, NM(186), SITE(132291)); Value L5_88242 = get(t209910, NM(207), SITE(132292)); Value time_88243 = get(t209910, NM(502), SITE(132293)); Value col_88244 = ({ Value t209912 = G.NEON3_3181; element(t209912, ({ Value t209911 = G.TUBES_3428; element(t209911, Jmod(num(get(i_88237, NM(492), SITE(132294))), 3.0)); })); }); Value wall6_88245 = ({ const Value t209913[] = {({ Value t209914 = G.PASTEL_3426; element(t209914, Jmod(double(i32(num(get(i_88237, NM(492), SITE(132295)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_88240, undefined, t209913, uint32_t(1)); });
(void)({ const Value t209915 = P15_88239; ({ const Value t209916[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_88245}; invoke(t209915, NM(476), SITE(132296), t209916, uint32_t(5)); }); });
(void)({ const Value t209917 = P15_88239; ({ const Value t209918[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_88245}; invoke(t209917, NM(562), SITE(132297), t209918, uint32_t(2)); }); });
(void)({ const Value t209919 = P15_88239; ({ const Value t209920[] = {({ const Value t209921 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t209922[] = {Value(function(w14602, "", 1, {}, 2))}; invoke(t209921, NM(16), SITE(132298), t209922, uint32_t(1)); }); }), ({ const Value t209923[] = {({ Value t209924 = G.TRIM_3427; element(t209924, Jmod(num(get(i_88237, NM(492), SITE(132299))), 5.0)); })}; call(mat5_88240, undefined, t209923, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_88238, NM(302), SITE(132300))))))}; invoke(t209919, NM(210), SITE(132301), t209920, uint32_t(3)); }); });
(void)({ const Value t209925 = P15_88239; ({ const Value t209926[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t209927[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_88240, undefined, t209927, uint32_t(1)); })}; invoke(t209925, NM(562), SITE(132302), t209926, uint32_t(2)); }); });
Value t_88246 = listed({TX(17), TX(1825), TX(1826), TX(1825), TX(2091), TX(17), TX(11861)}); double n3_88247 = 7.0;
{ double e_88249 = 0.0;
for (; (e_88249 < n3_88247); (e_88249 = (e_88249 + 1.0))) {
(void)({ const Value t209929[] = {K2_88236, P15_88239, element(t_88246, e_88249), Value(0.0), Value((16.9 - (e_88249 * 1.75))), Value(1.5), col_88244, Value((({ double t209930 = Jmod(std::floor((num(time_88243) * 3.0)), 24.0); (t209930 == e_88249); }) ? 0.5 : 1.0))}; call(G.neonText2_3189, undefined, t209929, uint32_t(8)); });
} }
(void)({ const Value t209931[] = {K2_88236, P15_88239, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_3181, NM(1111), SITE(132303)), Value(1.4)}; call(G.tube6_3188, undefined, t209931, uint32_t(5)); });
(void)({ const Value t209932 = P15_88239; ({ const Value t209933[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t209934[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_88240, undefined, t209934, uint32_t(1)); })}; invoke(t209932, NM(476), SITE(132304), t209933, uint32_t(5)); }); });
(void)({ const Value t209937 = ({ const Value t209935 = K2_88236; ({ const Value t209936[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_88242, NM(65), SITE(132305)))))}; invoke(t209935, NM(555), SITE(132306), t209936, uint32_t(2)); }); }); set(c2_88241, NM(27), t209937, SITE(132307)); t209937; });
(void)({ const Value t209938 = c2_88241; ({ const Value t209939[] = {({ const Value t209940 = P15_88239; ({ const Value t209941[] = {Value((-9.3))}; invoke(t209940, NM(477), SITE(132308), t209941, uint32_t(1)); }); }), ({ const Value t209942 = P15_88239; ({ const Value t209943[] = {Value(5.1)}; invoke(t209942, NM(560), SITE(132309), t209943, uint32_t(1)); }); }), Value((18.6 * num(get(T6_88238, NM(302), SITE(132310))))), Value((1.5 * num(get(T6_88238, NM(302), SITE(132311)))))}; invoke(t209938, NM(46), SITE(132312), t209939, uint32_t(4)); }); });
(void)({ const Value t209944 = P15_88239; ({ const Value t209945[] = {({ Value t209946 = listed({TX(13347), TX(13348), TX(13349)}); element(t209946, Jmod(num(get(i_88237, NM(492), SITE(132313))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t209947 = K2_88236; ({ const Value t209948[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t209947, NM(555), SITE(132314), t209948, uint32_t(1)); }); })}; invoke(t209944, NM(39), SITE(132315), t209945, uint32_t(5)); }); });
(void)({ const Value t209949 = P15_88239; ({ const Value t209950[] = {TX(13350), Value(0.0), Value(3.62), Value(0.5), ({ const Value t209951 = K2_88236; ({ const Value t209952[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t209951, NM(555), SITE(132316), t209952, uint32_t(1)); }); })}; invoke(t209949, NM(39), SITE(132317), t209950, uint32_t(5)); }); });
(void)({ const Value t209953[] = {K2_88236, P15_88239, ({ const Value t209954 = global(NM(122), SITE(132318)); ({ const Value t209955[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w14603, "", 2, {}, 2))}; invoke(t209954, NM(123), SITE(132319), t209955, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_88243) * 6.0))))), Value(0.5)}; call(G.lampRow_3246, undefined, t209953, uint32_t(6)); });
(void)({ const Value t209956 = P15_88239; ({ const Value t209957[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t209958 = K2_88236; ({ const Value t209959[] = {({ const Value t209960 = K2_88236; ({ const Value t209961[] = {({ const Value t209962 = L5_88242; ({ const Value t209963[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t209962, NM(193), SITE(132320), t209963, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_88242, NM(65), SITE(132321)))))}; invoke(t209960, NM(556), SITE(132322), t209961, uint32_t(3)); }); })}; invoke(t209958, NM(555), SITE(132323), t209959, uint32_t(1)); }); })}; invoke(t209956, NM(476), SITE(132324), t209957, uint32_t(5)); }); });
(void)({ const Value t209964 = P15_88239; ({ const Value t209965[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t209966[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_88240, undefined, t209966, uint32_t(1)); })}; invoke(t209964, NM(476), SITE(132325), t209965, uint32_t(5)); }); });
{ double e_88252 = 0.0;
for (; (e_88252 < 4.0); (e_88252 = (e_88252 + 1.0))) {
(void)({ const Value t209968 = K2_88236; ({ const Value t209969[] = {Value(({ double t209970 = (num(get(i_88237, NM(103), SITE(132326))) - 5.4); (t209970 + (e_88252 * 1.1)); })), Value((num(get(i_88237, NM(493), SITE(132327))) - 1.6)), ({ Obj* t209971 = object(2); copyInto(t209971, ({ const Value t209972 = K2_88236; ({ const Value t209973[] = {Value(({ double t209974 = Jmod(num(get(i_88237, NM(492), SITE(132328))), 91.0); (t209974 + e_88252); }))}; invoke(t209972, NM(631), SITE(132329), t209973, uint32_t(1)); }); })); t209971->put(NM(370), Value(1.0)); Value{t209971}; })}; invoke(t209968, NM(505), SITE(132330), t209969, uint32_t(3)); }); });
} }
(void)({ const Value t209975[] = {K2_88236, i_88237, Value((num(get(i_88237, NM(493), SITE(132331))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(13351), Value(1.0)})})}; call(G.cars4_3436, undefined, t209975, uint32_t(4)); });
return undefined;
}
// PT3 111787
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89138 = c[0]; Value i_89139 = c[1]; Value T6_89140 = c[2]; Value t212887 = c[3]; if (t212887.undef()) t212887 = Value(1.0); Value dir_89141 = t212887; 
(void)({ const double t212888 = 0.9; set(get(K2_89138, NM(186), SITE(134185)), NM(290), Value(t212888), SITE(134186)); t212888; });
return ({ const Value t212889[] = {K2_89138, get(T6_89140, NM(477), SITE(134187)), add(({ const Value t212890 = K2_89138; ({ const Value t212891[] = {({ const Value t212892 = get(K2_89138, NM(500), SITE(134188)); ({ const Value t212893[] = {get(i_89139, NM(103), SITE(134189))}; invoke(t212892, NM(42), SITE(134190), t212893, uint32_t(1)); }); }), get(i_89139, NM(493), SITE(134191))}; invoke(t212890, NM(593), SITE(134192), t212891, uint32_t(2)); }); }), Value(2.0)), get(T6_89140, NM(302), SITE(134193)), get(T6_89140, NM(49), SITE(134194)), dir_89141}; call(G.pen5_3186, undefined, t212889, uint32_t(6)); });
}
// function 111799
Value w14737(const Call& c) { (void)c;   const Value K2_89148 = c.fn->held_()[0]; const Value i_89150 = c.fn->held_()[1];  Value u_89155 = c[0]; 
return ({ const Value t212914 = get(K2_89148, NM(104), SITE(134212)); ({ const Value t212915[] = {add(get(i_89150, NM(103), SITE(134213)), u_89155), get(i_89150, NM(493), SITE(134214))}; invoke(t212914, NM(81), SITE(134215), t212915, uint32_t(2)); }); });
}
// harbour 111877
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value X_89239 = c[0]; Value z_89240 = c[1]; Value base11_89241 = c[2]; Value k_89242 = c[3]; Value sd_89243 = c[4]; Value w_89244 = c[5]; Value land2_89245 = c[6]; 
(void)({ const Value t213055 = land2_89245; ({ const Value t213056[] = {X_89239, Value(1000000000.0), Value(0.0)}; invoke(t213055, NM(622), SITE(134270), t213056, uint32_t(3)); }); });
Value shore6_89246 = ({ const Value t213057[] = {land2_89245, X_89239, Value((num(({ const Value t213058[] = {sd_89243, X_89239}; call(G.SHORE_3190, undefined, t213058, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_3509, undefined, t213057, uint32_t(4)); }); Value n3_89247 = ({ const Value t213059[] = {sd_89243, k_89242, X_89239, z_89240}; call(G.roll4_3507, undefined, t213059, uint32_t(4)); });
if (less(z_89240, shore6_89246, 0)) {
return ({ Value t213064 = ({ const Value t213060[] = {Value((num(base11_89241) - 0.6)), ({ const Value t213061[] = {Value(Jmax(2.2, (num(base11_89241) - 3.0))), Value(1.0), ({ const Value t213062[] = {z_89240, Value(58.0), shore6_89246}; call(G.ease_267, undefined, t213062, uint32_t(3)); })}; call(G.mix3_265, undefined, t213061, uint32_t(3)); }), ({ const Value t213063[] = {z_89240, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t213063, uint32_t(3)); })}; call(G.mix3_265, undefined, t213060, uint32_t(3)); }); add(t213064, Value((0.2 * num(n3_89247)))); });
}
return Value(((less(z_89240, Value(2600.0), 1) && less(({ const Value t213065[] = {sd_89243, add(k_89242, Value(200.0)), Value((num(X_89239) / ((num(z_89240) * 0.3) + 700.0)))}; call(G.noise_269, undefined, t213065, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_89240))) : (-8.0)));
}
// teatro 112668
Value w14783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89459 = c[0]; Value i_89460 = c[1]; Value T6_89461 = c[2]; 
Value P15_89462 = ({ const Value t213654[] = {K2_89459, i_89460, T6_89461}; call(G.PT3_3497, undefined, t213654, uint32_t(3)); }); Value mat5_89463 = ({ const Value t213655[] = {K2_89459}; call(G.near6_3183, undefined, t213655, uint32_t(1)); }); const Value t213656 = K2_89459; needObject(t213656); Value L5_89464 = get(t213656, NM(207), SITE(134595)); Value q2_89465 = ({ Value t213660 = listed({({ const Value t213657[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89463, undefined, t213657, uint32_t(1)); }), ({ const Value t213658[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89463, undefined, t213658, uint32_t(1)); }), ({ const Value t213659[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89463, undefined, t213659, uint32_t(1)); })}); element(t213660, Jmod(num(get(i_89460, NM(492), SITE(134596))), 3.0)); }); Value pale2_89466 = ({ const Value t213661[] = {G.CREAM5_3495}; call(mat5_89463, undefined, t213661, uint32_t(1)); }); Value on14_89467 = ({ const Value t213662[] = {get(L5_89464, NM(65), SITE(134597)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213662, uint32_t(3)); });
(void)({ const Value t213663 = P15_89462; ({ const Value t213664[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89465}; invoke(t213663, NM(476), SITE(134598), t213664, uint32_t(5)); }); });
(void)({ const Value t213665 = P15_89462; ({ const Value t213666[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89465}; invoke(t213665, NM(562), SITE(134599), t213666, uint32_t(2)); }); });
{ double e_89468 = 0.0;
for (; (e_89468 < 5.0); (e_89468 = (e_89468 + 1.0))) {
(void)({ const Value t213668 = P15_89462; ({ const Value t213669[] = {Value(((-11.4) + (e_89468 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89466, Value(false)}; invoke(t213668, NM(476), SITE(134600), t213669, uint32_t(6)); }); });
} }
{ double e_89469 = 0.0;
for (; (e_89469 < 5.0); (e_89469 = (e_89469 + 1.0))) {
(void)({ const Value t213671 = P15_89462; ({ const Value t213672[] = {Value((4.6 + (e_89469 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89466, Value(false)}; invoke(t213671, NM(476), SITE(134601), t213672, uint32_t(6)); }); });
} }
(void)({ const Value t213673 = P15_89462; ({ const Value t213674[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213675 = K2_89459; ({ const Value t213676[] = {({ const Value t213677 = K2_89459; ({ const Value t213678[] = {({ const Value t213679 = L5_89464; ({ const Value t213680[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213679, NM(193), SITE(134602), t213680, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89464, NM(65), SITE(134603)))))}; invoke(t213677, NM(556), SITE(134604), t213678, uint32_t(3)); }); })}; invoke(t213675, NM(555), SITE(134605), t213676, uint32_t(1)); }); })}; invoke(t213673, NM(476), SITE(134606), t213674, uint32_t(5)); }); });
(void)({ const Value t213681 = P15_89462; ({ const Value t213682[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t213683[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89463, undefined, t213683, uint32_t(1)); })}; invoke(t213681, NM(476), SITE(134607), t213682, uint32_t(5)); }); });
(void)({ const Value t213684 = P15_89462; ({ const Value t213685[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t213686 = K2_89459; ({ const Value t213687[] = {({ const Value t213688 = K2_89459; ({ const Value t213689[] = {({ const Value t213690 = L5_89464; ({ const Value t213691[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t213690, NM(193), SITE(134608), t213691, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89467}; invoke(t213688, NM(556), SITE(134609), t213689, uint32_t(3)); }); })}; invoke(t213686, NM(555), SITE(134610), t213687, uint32_t(1)); }); })}; invoke(t213684, NM(562), SITE(134611), t213685, uint32_t(2)); }); });
(void)({ const Value t213692 = P15_89462; ({ const Value t213693[] = {({ Value t213694 = listed({TX(13460), TX(13461), TX(13462)}); element(t213694, Jmod(num(get(i_89460, NM(492), SITE(134612))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t213695[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89463, undefined, t213695, uint32_t(1)); })}; invoke(t213692, NM(39), SITE(134613), t213693, uint32_t(5)); }); });
(void)({ const Value t213696 = P15_89462; ({ const Value t213697[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t213698[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89463, undefined, t213698, uint32_t(1)); })}; invoke(t213696, NM(476), SITE(134614), t213697, uint32_t(5)); }); });
(void)({ const Value t213701 = ({ const Value t213699 = TX(13463); ({ const Value t213700[] = {TX(2)}; invoke(t213699, NM(20), SITE(134615), t213700, uint32_t(1)); }); }); ({ const Value t213702[] = {Value(function(w14784, "", 2, {K2_89459, P15_89462}, 2))}; invoke(t213701, NM(21), SITE(134616), t213702, uint32_t(1)); }); });
(void)({ const Value t213703[] = {K2_89459, P15_89462, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3181, NM(1111), SITE(134617)), Value(1.4)}; call(G.tube6_3188, undefined, t213703, uint32_t(5)); });
(void)({ const Value t213704[] = {K2_89459, P15_89462, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3181, NM(1660), SITE(134618)), Value(1.3)}; call(G.tube6_3188, undefined, t213704, uint32_t(5)); });
if (less(get(L5_89464, NM(65), SITE(134619)), Value(0.01), 1)) {
{
(void)({ const Value t213705[] = {K2_89459, ({ const Value t213706 = P15_89462; ({ const Value t213707[] = {Value(0.0)}; invoke(t213706, NM(477), SITE(134620), t213707, uint32_t(1)); }); }), ({ const Value t213708 = P15_89462; ({ const Value t213709[] = {Value(12.0)}; invoke(t213708, NM(560), SITE(134621), t213709, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89462, NM(302), SITE(134622))))), get(G.NEON3_3181, NM(1027), SITE(134623)), Value((0.3 * num(get(L5_89464, NM(65), SITE(134624)))))}; call(G.glow3_3187, undefined, t213705, uint32_t(6)); });
(void)({ const Value t213710[] = {K2_89459, P15_89462, ({ const Value t213711 = global(NM(122), SITE(134625)); ({ const Value t213712[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14785, "", 2, {}, 2))}; invoke(t213711, NM(123), SITE(134626), t213712, uint32_t(2)); }); }), G.WARM19_3489, Value(1.0), Value(0.8)}; call(G.lampRow_3246, undefined, t213710, uint32_t(6)); });
}
}
{ double e_89474 = 0.0;
for (; (e_89474 < 4.0); (e_89474 = (e_89474 + 1.0))) {
(void)({ const Value t213714[] = {K2_89459, P15_89462, Value(({ double t213715 = (num(get(i_89460, NM(103), SITE(134627))) - 7.0); (t213715 + (e_89474 * 1.1)); })), Value(59.4), ({ Obj* t213716 = object(2); copyInto(t213716, ({ const Value t213717 = K2_89459; ({ const Value t213718[] = {({ Value t213719 = get(i_89460, NM(492), SITE(134628)); add(t213719, Value(e_89474)); })}; invoke(t213717, NM(631), SITE(134629), t213718, uint32_t(1)); }); })); t213716->put(NM(370), Value(1.0)); Value{t213716}; })}; call(G.folkAt_3503, undefined, t213714, uint32_t(5)); });
} }
return undefined;
}
// function 113821
Value w14899(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90282 = c.fn->held_()[0]; const Value q2_90283 = c.fn->held_()[1]; const double dir_90285 = num(c.fn->held_()[2]); const Value u_90286 = c.fn->held_()[3]; const Value T6_90284 = c.fn->held_()[4];   
{ double e_90292 = 0.0;
for (; (e_90292 < 6.0); (e_90292 = (e_90292 + 1.0))) {
(void)({ const Value t216366 = K2_90282; ({ const Value t216367[] = {({ Value t216369 = get(q2_90283, NM(103), SITE(136030)); add(t216369, Value((dir_90285 * ({ double t216368 = (num(u_90286) - (truthy(e_90292) ? 1.6 : 0.0)); (t216368 - (e_90292 * 0.8)); })))); }), ({ Value t216370 = get(q2_90283, NM(493), SITE(136031)); add(t216370, Value((Jmod(e_90292, 3.0) * 0.4))); }), ({ Obj* t216371 = object(4); copyInto(t216371, ({ const Value t216372 = K2_90282; ({ const Value t216373[] = {({ Value t216374 = get(q2_90283, NM(495), SITE(136032)); add(t216374, Value(e_90292)); })}; invoke(t216372, NM(631), SITE(136033), t216373, uint32_t(1)); }); })); t216371->put(NM(370), Value(dir_90285)); t216371->put(NM(496), Value(({ double t216375 = (num(u_90286) * 4.0); (t216375 + e_90292); }))); copyInto(t216371, (truthy(e_90292) ? Value(object()) : made(SHAPE(249), {TX(13486), TX(13486)}))); Value{t216371}; })}; invoke(t216366, NM(505), SITE(136034), t216367, uint32_t(3)); }); });
} }
const Value t216378 = listOf(({ const Value t216376[] = {K2_90282, ({ Value t216377 = get(q2_90283, NM(103), SITE(136035)); add(t216377, Value((dir_90285 * num(add(u_90286, Value(0.5)))))); }), get(q2_90283, NM(493), SITE(136036))}; call(G.foot4_3237, undefined, t216376, uint32_t(3)); })); Value x_90288 = element(t216378, 0.0); Value y_90289 = element(t216378, 1.0); Value m3_90290 = element(t216378, 2.0); Value P15_90291 = ({ const Value t216379[] = {K2_90282, x_90288, y_90289, m3_90290, get(T6_90284, NM(190), SITE(136037)), Value(dir_90285)}; call(G.pen5_3186, undefined, t216379, uint32_t(6)); });
(void)({ const Value t216380 = P15_90291; ({ const Value t216381[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t216382 = K2_90282; ({ const Value t216383[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t216382, NM(555), SITE(136038), t216383, uint32_t(1)); }); })}; invoke(t216380, NM(476), SITE(136039), t216381, uint32_t(5)); }); });
(void)({ const Value t216384 = P15_90291; ({ const Value t216385[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t216386 = T6_90284; ({ const Value t216387[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t216386, NM(204), SITE(136040), t216387, uint32_t(1)); }); }), Value(1.0)}; invoke(t216384, NM(210), SITE(136041), t216385, uint32_t(3)); }); });
(void)({ const Value t216388[] = {K2_90282, ({ const Value t216389 = P15_90291; ({ const Value t216390[] = {Value(0.0)}; invoke(t216389, NM(477), SITE(136042), t216390, uint32_t(1)); }); }), ({ const Value t216391 = P15_90291; ({ const Value t216392[] = {Value(0.83)}; invoke(t216391, NM(560), SITE(136043), t216392, uint32_t(1)); }); }), Value((6.0 * num(m3_90290))), G.WARM19_3489, Value(0.6)}; call(G.glow3_3187, undefined, t216388, uint32_t(6)); });
return undefined;
}
// fair3 114286
Value w14948(const Call& c) { Globals& G = *now_; (void)c;     Value e_90488 = c[0]; 
return ({ const Value t216890 = ({ const Value t216889 = ({ const Value t216888[] = {e_90488}; call(G.day15_3571, undefined, t216888, uint32_t(1)); }); !truthy(t216889) ? t216889 : Value(less(get(get(e_90488, NM(501), SITE(136338)), NM(489), SITE(136339)), Value(0.15), 0)); }); !truthy(t216890) ? t216890 : Value(less(get(get(e_90488, NM(501), SITE(136340)), NM(533), SITE(136341)), Value(0.85), 0)); });
}
// windows 115722
Value w15066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_90810 = c[0]; Value x12_90811 = c[1]; Value y02_90812 = c[2]; Value y12_90813 = c[3]; Value dx_90814 = c[4]; Value dy_90815 = c[5]; Value fw_90816 = c[6]; Value fh_90817 = c[7]; Value sd_90818 = c[8]; Value t217348 = c[9]; if (t217348.undef()) t217348 = Value(0.62); Value share9_90819 = t217348; Value t217349 = c[10]; if (t217349.undef()) t217349 = G.WARM21_3636; Value tint4_90820 = t217349; 
const Value t217350 = self; needObject(t217350); Value c2_90821 = get(t217350, NM(186), SITE(136701)); Value px3_90822 = get(t217350, NM(185), SITE(136702)); double nx_90823 = Jmax(1.0, std::floor(((num(x12_90811) - num(x02_90810)) / num(dx_90814)))); double ny_90824 = Jmax(1.0, std::floor(((num(y12_90813) - num(y02_90812)) / num(dy_90815)))); double gx_90825 = ((num(x12_90811) - num(x02_90810)) / nx_90823); double gy_90826 = ((num(y12_90813) - num(y02_90812)) / ny_90824); double w_90827 = ({ double t217351 = (gx_90825 * num(fw_90816)); Jmax(t217351, (0.9 * num(px3_90822))); }); double h4_90828 = ({ double t217352 = (gy_90826 * num(fh_90817)); Jmax(t217352, (0.8 * num(px3_90822))); }); Value sets2_90829 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_90828; undefined; });
{ double j_90830 = 0.0;
for (; (j_90830 < ny_90824); (j_90830 = (j_90830 + 1.0))) {
{
Value floor9_90831 = ({ const Value t217354[] = {sd_90818, Value(31.0), Value(j_90830)}; call(G.hash_268, undefined, t217354, uint32_t(3)); });
{ double i_90832 = 0.0;
for (; (i_90832 < nx_90823); (i_90832 = (i_90832 + 1.0))) {
{
Value r4_90833 = ({ const Value t217356[] = {sd_90818, Value(i_90832), Value(j_90830)}; call(G.hash_268, undefined, t217356, uint32_t(3)); }); bool lit8_90834 = less(r4_90833, Value((num(share9_90819) * (less(floor9_90831, Value(0.16), 0) ? 0.2 : (less(floor9_90831, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t217358 = element(sets2_90829, (lit8_90834 ? (less(({ const Value t217357[] = {sd_90818, Value((i_90832 + 90.0)), Value(j_90830)}; call(G.hash_268, undefined, t217357, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t217359[] = {Value(i_90832), Value(j_90830)}; invoke(t217358, NM(2), SITE(136703), t217359, uint32_t(2)); }); });
}
} }
}
} }
{ double k_90835 = 0.0;
for (; (k_90835 < 3.0); (k_90835 = (k_90835 + 1.0))) {
{
Value l_90836 = element(sets2_90829, k_90835);
if (!truthy(lengthOf(l_90836, SITE(136704)))) {
continue;
}
(void)({ const Value t217361 = c2_90821; invoke(t217361, NM(119), SITE(136705), nullptr, uint32_t(0)); });
{ double e_90837 = 0.0;
for (; ({ double t217363 = e_90837; less(Value(t217363), lengthOf(l_90836, SITE(136706)), 0); }); (void)(e_90837 = (e_90837 + 2.0))) {
(void)({ const Value t217364 = c2_90821; ({ const Value t217365[] = {Value((num(add(x02_90810, Value((num(add(element(l_90836, e_90837), Value(0.5))) * gx_90825)))) - (w_90827 / 2.0))), Value((num(add(y02_90812, Value((num(add(element(l_90836, (e_90837 + 1.0)), Value(0.5))) * gy_90826)))) - (h4_90828 / 2.0))), Value(w_90827), Value(h4_90828)}; invoke(t217364, NM(120), SITE(136707), t217365, uint32_t(4)); }); });
} }
(void)({ const Value t217369 = ((k_90835 == 2.0) ? ({ const Value t217366[] = {(truthy(get(self, NM(126), SITE(136708))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3634, undefined, t217366, uint32_t(2)); }) : ({ const Value t217367 = self; ({ const Value t217368[] = {(truthy(k_90835) ? G.COOL2_3637 : tint4_90820), Value((truthy(get(self, NM(126), SITE(136709))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t217367, NM(220), SITE(136710), t217368, uint32_t(3)); }); })); set(c2_90821, NM(27), t217369, SITE(136711)); t217369; });
(void)({ const Value t217370 = c2_90821; invoke(t217370, NM(204), SITE(136712), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// L5 115892
double f15083(double u_90914, Value w_90905) { 
return ({ double t217522 = ((-num(w_90905)) / 2.0); (t217522 + ((num(w_90905) * 0.5) * Jpow(u_90914, 2.2))); });
}
// r4 116232
Value f15123(double i_91183, Value sd_91173) { Globals& G = *now_; 
return ({ const Value t218050[] = {sd_91173, Value(62.0), Value(i_91183)}; call(G.hash_268, undefined, t218050, uint32_t(3)); });
}
// chess 116401
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91270 = c[0]; 
(void)({ const Value t218244 = B14_91270; ({ const Value t218245[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3643, 2.0)}; invoke(t218244, NM(476), SITE(137060), t218245, uint32_t(5)); }); });
(void)({ const Value t218246 = B14_91270; ({ const Value t218247[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3643, 1.0)}; invoke(t218246, NM(476), SITE(137061), t218247, uint32_t(5)); }); });
{ double i_91271 = 0.0;
for (; (i_91271 < 6.0); (i_91271 = (i_91271 + 1.0))) {
(void)({ const Value t218249 = B14_91270; ({ const Value t218250[] = {Value(((-0.38) + (i_91271 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91271, 3.0)))), ((i_91271 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t218249, NM(476), SITE(137062), t218250, uint32_t(6)); }); });
} }
for (Walk t218251(listed({Value((-1.0)), Value(1.0)})); t218251.next();) { Value s2_91272 = t218251.now();
(void)({ const Value t218252 = B14_91270; ({ const Value t218253[] = {Value(((num(s2_91272) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3643, 1.0)}; invoke(t218252, NM(476), SITE(137063), t218253, uint32_t(5)); }); });
}
return undefined;
}
// function 116838
Value w15196(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_91482 = c.fn->held_()[0]; const double k_91486 = num(c.fn->held_()[1]); const Value seed2_91483 = c.fn->held_()[2]; const double b_91485 = num(c.fn->held_()[3]);  Value e_91487 = c[0]; Value j_91488 = c[1]; 
return ({ const Value t218851 = ({ const Value t218847 = get(sq_91482, NM(663), SITE(137457)); ({ const Value t218848[] = {Value(function(w15197, "", 1, {e_91487}, 2))}; invoke(t218847, NM(73), SITE(137458), t218848, uint32_t(1)); }); }); !truthy(t218851) ? t218851 : Value((k_91486 == ({ double t218850 = ((num(j_91488) * 20.0) + 5.0); (t218850 + (2.0 * std::floor((5.0 * num(({ const Value t218849[] = {seed2_91483, add(Value(7460.0), j_91488), Value(b_91485)}; call(G.hash_268, undefined, t218849, uint32_t(3)); })))))); }))); });
}
// rock 120445
Value w15377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92248 = c[0]; Value i_92249 = c[1]; Value B14_92250 = c[2]; Value T6_92251 = c[3]; Value P15_92252 = c[4]; Value mat5_92253 = c[5]; Value F6_92254 = c[6]; 
const Value t220810 = K2_92248; needObject(t220810); Value c2_92255 = get(t220810, NM(186), SITE(138601)); Value L5_92256 = get(t220810, NM(207), SITE(138602)); double y_92257 = 5.4;
for (Walk t220811(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t220811.next();) { Value x_92258 = t220811.now();
(void)({ const Value t220812 = P15_92252; ({ const Value t220813[] = {listed({listed({listed({x_92258, Value((y_92257 + 0.4))}), listed({x_92258, Value((y_92257 + 60.0))})})}), ({ const Value t220814[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_92253, undefined, t220814, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_92252, NM(302), SITE(138603))))))}; invoke(t220812, NM(210), SITE(138604), t220813, uint32_t(3)); }); });
}
for (Walk t220815(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t220815.next();) { Value x_92259 = t220815.now();
{
(void)({ const Value t220817 = ({ const Value t220816[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_92253, undefined, t220816, uint32_t(1)); }); set(c2_92255, NM(289), t220817, SITE(138605)); t220817; });
(void)({ const double t220818 = Jmax(1.0, (0.14 * num(get(P15_92252, NM(302), SITE(138606))))); set(c2_92255, NM(290), Value(t220818), SITE(138607)); t220818; });
(void)({ const Value t220819 = c2_92255; invoke(t220819, NM(119), SITE(138608), nullptr, uint32_t(0)); });
(void)({ const Value t220820 = c2_92255; ({ const Value t220821[] = {({ const Value t220822 = B14_92250; ({ const Value t220823[] = {x_92259}; invoke(t220822, NM(477), SITE(138609), t220823, uint32_t(1)); }); }), ({ const Value t220824 = B14_92250; ({ const Value t220825[] = {Value(y_92257)}; invoke(t220824, NM(560), SITE(138610), t220825, uint32_t(1)); }); })}; invoke(t220820, NM(326), SITE(138611), t220821, uint32_t(2)); }); });
(void)({ const Value t220826 = c2_92255; ({ const Value t220827[] = {({ const Value t220828 = F6_92254; ({ const Value t220829[] = {x_92259}; invoke(t220828, NM(477), SITE(138612), t220829, uint32_t(1)); }); }), ({ const Value t220830 = F6_92254; ({ const Value t220831[] = {Value(y_92257)}; invoke(t220830, NM(560), SITE(138613), t220831, uint32_t(1)); }); })}; invoke(t220826, NM(276), SITE(138614), t220827, uint32_t(2)); }); });
(void)({ const Value t220832 = c2_92255; invoke(t220832, NM(291), SITE(138615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t220833 = P15_92252; ({ const Value t220834[] = {({ Arr* t220835 = array(3); t220835->push(listed({listed({Value((-14.0)), Value((y_92257 + 0.5))}), listed({Value(14.0), Value((y_92257 + 0.5))})})); t220835->push(listed({listed({Value((-14.0)), Value(y_92257)}), listed({Value(14.0), Value(y_92257)})})); spread(t220835, ({ const Value t220836 = global(NM(122), SITE(138616)); ({ const Value t220837[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w15378, "", 2, {Value(y_92257)}, 2))}; invoke(t220836, NM(123), SITE(138617), t220837, uint32_t(2)); }); })); Value{t220835}; }), ({ const Value t220838[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92253, undefined, t220838, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_92252, NM(302), SITE(138618))))))}; invoke(t220833, NM(210), SITE(138619), t220834, uint32_t(3)); }); });
{ double e_92262 = (-3.0);
for (; (e_92262 <= 3.0); (e_92262 = (e_92262 + 1.0))) {
{
double x_92263 = (e_92262 * 4.0);
(void)({ const Value t220840 = P15_92252; ({ const Value t220841[] = {Value((x_92263 - 0.9)), Value((y_92257 - 0.28)), Value(1.8), Value(0.24), ({ const Value t220842[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_92253, undefined, t220842, uint32_t(1)); })}; invoke(t220840, NM(476), SITE(138620), t220841, uint32_t(5)); }); });
(void)({ const Value t220845 = ({ const Value t220843 = K2_92248; ({ const Value t220844[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t220843, NM(555), SITE(138621), t220844, uint32_t(2)); }); }); set(c2_92255, NM(27), t220845, SITE(138622)); t220845; });
(void)({ const Value t220846 = c2_92255; ({ const Value t220847[] = {({ const Value t220848 = P15_92252; ({ const Value t220849[] = {Value((x_92263 - 0.8))}; invoke(t220848, NM(477), SITE(138623), t220849, uint32_t(1)); }); }), ({ const Value t220850 = P15_92252; ({ const Value t220851[] = {Value((y_92257 - 0.28))}; invoke(t220850, NM(560), SITE(138624), t220851, uint32_t(1)); }); }), Value((1.6 * num(get(P15_92252, NM(302), SITE(138625))))), Value(Jmax(1.4, (0.07 * num(get(P15_92252, NM(302), SITE(138626))))))}; invoke(t220846, NM(46), SITE(138627), t220847, uint32_t(4)); }); });
(void)({ const Value t220852[] = {K2_92248, ({ const Value t220853 = P15_92252; ({ const Value t220854[] = {Value(x_92263)}; invoke(t220853, NM(477), SITE(138628), t220854, uint32_t(1)); }); }), ({ const Value t220855 = P15_92252; ({ const Value t220856[] = {Value((y_92257 - 0.4))}; invoke(t220855, NM(560), SITE(138629), t220856, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92252, NM(302), SITE(138630))))), G.WARM22_3806, Value((0.1 + (0.2 * num(get(L5_92256, NM(65), SITE(138631))))))}; call(G.glow3_3187, undefined, t220852, uint32_t(6)); });
}
} }
(void)({ const Value t220857[] = {K2_92248, P15_92252, Value((-13.7)), Value(y_92257), Value(2.6), Value(3.0), mat5_92253}; call(G.vine_3821, undefined, t220857, uint32_t(7)); });
(void)({ const Value t220858[] = {K2_92248, P15_92252, Value(13.4), Value(y_92257), Value(1.7), Value(5.0), mat5_92253}; call(G.vine_3821, undefined, t220858, uint32_t(7)); });
return undefined;
}
// function 122337
Value w15557(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93212 = c.fn->held_()[0]; const Value f3_93211 = c.fn->held_()[1];  Value set__93213 = c[0]; Value h4_93214 = c[1]; Value all6_93215 = c[2]; 
(void)(G.POOL3_3950 = all6_93215);
return ({ const Value t222816[] = {n3_93212, f3_93211}; call(set__93213, undefined, t222816, uint32_t(2)); });
}
// g 125348
Value f15685(Value u_93934, double dir_93932) { 
return listed({Value((dir_93932 * ({ double t224287 = ((-15.0) + (33.0 * num(u_93934))); (t224287 - ((7.0 * std::sin((num(u_93934) * 3.2))) * num(u_93934))); }))), Value(({ double t224288 = ((9.4 * num(u_93934)) * num(u_93934)); (t224288 + (1.2 * num(u_93934))); }))});
}
// monkeys 127154
Value w15860(const Call& c) { (void)c;     Value K2_95144 = c[0]; Value q2_95145 = c[1]; Value T6_95146 = c[2]; 
double n3_95147 = (3.0 + double(i32((num(({ const Value t227839 = T6_95146; ({ const Value t227840[] = {Value(1.0)}; invoke(t227839, NM(61), SITE(142401), t227840, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95148 = 0.0;
for (; (j_95148 < n3_95147); (j_95148 = (j_95148 + 1.0))) {
{
bool go4_95149 = less(({ const Value t227842 = T6_95146; ({ const Value t227843[] = {Value((3.0 + j_95148))}; invoke(t227842, NM(61), SITE(142402), t227843, uint32_t(1)); }); }), Value(0.3), 0); double u_95150 = ({ double t227844 = (num(get(K2_95144, NM(502), SITE(142403))) * 0.27); (t227844 + (j_95148 * 2.0)); });
(void)({ const Value t227845 = K2_95144; ({ const Value t227846[] = {(go4_95149 ? TX(13806) : TX(1031)), add(({ Value t227847 = get(q2_95145, NM(103), SITE(142404)); add(t227847, Value(((j_95148 - (n3_95147 / 2.0)) * 1.3))); }), Value((go4_95149 ? (std::sin(u_95150) * 2.4) : 0.0))), get(q2_95145, NM(493), SITE(142405)), made(SHAPE(2232), {Value((go4_95149 ? ((std::cos(u_95150) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t227848 = T6_95146; ({ const Value t227849[] = {Value((9.0 + j_95148))}; invoke(t227848, NM(61), SITE(142406), t227849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_95149 ? Value(((((std::sin(u_95150) * 2.4) * ((std::cos(u_95150) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t227851 = (num(({ const Value t227850 = get(q2_95145, NM(495), SITE(142407)); truthy(t227850) ? t227850 : Value(1.0); })) * 7.0); (t227851 + j_95148); })), Value((go4_95149 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t227852 = (num(get(K2_95144, NM(502), SITE(142408))) * 0.17); (t227852 + (j_95148 * 2.0)); })) * 5.0) - 2.0))))), TX(13723), TX(13724), Value(((j_95148 == 2.0) ? 0.6 : 1.0))})}; invoke(t227845, NM(1156), SITE(142409), t227846, uint32_t(4)); }); });
}
} }
return undefined;
}
// sheetOf 129022
Value w16029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95890 = c[0]; Value h4_95891 = c[1]; 
Value m3_95892 = ({ const Value t229304 = self; Value t229303 = get(t229304, NM(2809), SITE(143282)); if (!truthy(t229303)) { t229303 = construct(global(NM(679), SITE(143284)), nullptr, uint32_t(0)); set(t229304, NM(2809), t229303, SITE(143283)); } t229303; }); Value k_95893 = add(Value((num(w_95890) * 10000.0)), h4_95891);
Value c2_95894 = ({ const Value t229305 = m3_95892; ({ const Value t229306[] = {k_95893}; invoke(t229305, NM(75), SITE(143285), t229306, uint32_t(1)); }); });
if (truthy(c2_95894)) {
{
(void)({ const Value t229307 = m3_95892; ({ const Value t229308[] = {k_95893}; invoke(t229307, NM(115), SITE(143286), t229308, uint32_t(1)); }); });
(void)({ const Value t229309 = m3_95892; ({ const Value t229310[] = {k_95893, c2_95894}; invoke(t229309, NM(76), SITE(143287), t229310, uint32_t(2)); }); });
return c2_95894;
}
}
double sum5_95895 = (num(w_95890) * num(h4_95891));
for (Walk t229311(({ const Value t229312 = m3_95892; invoke(t229312, NM(1415), SITE(143288), nullptr, uint32_t(0)); })); t229311.next();) { Value q2_95896 = t229311.now();
(void)(sum5_95895 = ({ double t229314 = sum5_95895; (t229314 + ({ Value t229313 = get(get(q2_95896, NM(1623), SITE(143289)), NM(29), SITE(143290)); (num(t229313) * num(get(get(q2_95896, NM(1623), SITE(143291)), NM(42), SITE(143292)))); })); }));
}
for (Walk t229315(m3_95892); t229315.next();) { const Value t229316 = listOf(t229315.now()); Value n3_95897 = element(t229316, 0.0); Value q2_95898 = element(t229316, 1.0);
{
if ((sum5_95895 < 8000000.0)) {
break;
}
(void)(sum5_95895 = ({ double t229318 = sum5_95895; (t229318 - ({ Value t229317 = get(get(q2_95898, NM(1623), SITE(143293)), NM(29), SITE(143294)); (num(t229317) * num(get(get(q2_95898, NM(1623), SITE(143295)), NM(42), SITE(143296)))); })); }));
(void)({ Value t229321 = get(q2_95898, NM(1623), SITE(143299)); ({ const double t229320 = ({ const double t229319 = 1.0; set(get(q2_95898, NM(1623), SITE(143297)), NM(42), Value(t229319), SITE(143298)); t229319; }); set(t229321, NM(29), Value(t229320), SITE(143300)); t229320; }); });
(void)({ const Value t229322 = m3_95892; ({ const Value t229323[] = {n3_95897}; invoke(t229322, NM(115), SITE(143301), t229323, uint32_t(1)); }); });
}
}
(void)({ const Value t229324 = m3_95892; ({ const Value t229325[] = {k_95893, (c2_95894 = ({ const Value t229326[] = {w_95890, h4_95891}; call(G.sheet_4168, undefined, t229326, uint32_t(2)); }))}; invoke(t229324, NM(76), SITE(143302), t229325, uint32_t(2)); }); });
return c2_95894;
}
// lodge 130977
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96234 = c[0]; Value sc_96235 = c[1]; Value L5_96236 = c[2]; Value i_96237 = c[3]; 
const Value t229791 = T6_96234; needObject(t229791); Value a2_96238 = get(t229791, NM(60), SITE(143660)); Value box11_96239 = get(t229791, NM(476), SITE(143661)); Value m3_96240 = get(i_96237, NM(103), SITE(143662)); Value M7_96241 = get(G.THATCH2_1306, NM(58), SITE(143663)); Value R6_96242 = get(G.THATCH2_1306, NM(541), SITE(143664)); Value reed3_96243 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_96246 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r4_96254 = 0.0;
for (; (r4_96254 < 2.0); (r4_96254 = (r4_96254 + 1.0))) {
{
const Value t229793 = listOf(element(R6_96242, r4_96254)); Value x02_96255 = element(t229793, 0.0); Value o0_96256 = element(t229793, 1.0); Value y02_96257 = element(t229793, 2.0); const Value t229794 = listOf(element(R6_96242, (r4_96254 + 1.0))); Value x12_96258 = element(t229794, 0.0); Value o1_96259 = element(t229794, 1.0); Value y12_96260 = element(t229794, 2.0); double N8_96261 = 6.0;
for (Walk t229795(listed({Value((-1.0)), Value(1.0)})); t229795.next();) { Value e_96262 = t229795.now();
{
{ double n3_96263 = 0.0;
for (; (n3_96263 < N8_96261); (n3_96263 = (n3_96263 + 1.0))) {
{
double u_96264 = (((n3_96263 / N8_96261) * 2.0) - 1.0); double v_96265 = ((((n3_96263 + 1.0) / N8_96261) * 2.0) - 1.0); Value c2_96266 = f16118(({ const Value t229797[] = {reed3_96243, Value(({ double t229800 = f16119(({ double t229799 = ({ double t229798 = n3_96263; (t229798 + (r4_96254 * 7.0)); }); (t229799 + (less(e_96262, Value(0.0), 1) ? 3.0 : 0.0)); })); (t229800 * (less(e_96262, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4283, undefined, t229797, uint32_t(2)); }), sc_96235);
(void)({ const Value t229801 = L5_96236; ({ const Value t229802[] = {({ const Value t229803[] = {add(m3_96240, Value((u_96264 * num(x02_96255)))), add(M7_96241, Value((num(e_96262) * num(o0_96256)))), y02_96257}; call(a2_96238, undefined, t229803, uint32_t(3)); }), ({ const Value t229804[] = {add(m3_96240, Value((v_96265 * num(x02_96255)))), add(M7_96241, Value((num(e_96262) * num(o0_96256)))), y02_96257}; call(a2_96238, undefined, t229804, uint32_t(3)); }), ({ const Value t229805[] = {add(m3_96240, Value((v_96265 * num(x12_96258)))), add(M7_96241, Value((num(e_96262) * num(o1_96259)))), y12_96260}; call(a2_96238, undefined, t229805, uint32_t(3)); }), ({ const Value t229806[] = {add(m3_96240, Value((u_96264 * num(x12_96258)))), add(M7_96241, Value((num(e_96262) * num(o1_96259)))), y12_96260}; call(a2_96238, undefined, t229806, uint32_t(3)); }), c2_96266, Value(3.0)}; invoke(t229801, NM(1069), SITE(143665), t229802, uint32_t(6)); }); });
}
} }
{ double n3_96267 = 0.0;
for (; (n3_96267 < 3.0); (n3_96267 = (n3_96267 + 1.0))) {
{
double u_96268 = (((n3_96267 / 3.0) * 2.0) - 1.0); double v_96269 = ((((n3_96267 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t229808 = L5_96236; ({ const Value t229809[] = {({ const Value t229810[] = {add(m3_96240, Value((num(e_96262) * num(x02_96255)))), add(M7_96241, Value((u_96268 * num(o0_96256)))), y02_96257}; call(a2_96238, undefined, t229810, uint32_t(3)); }), ({ const Value t229811[] = {add(m3_96240, Value((num(e_96262) * num(x02_96255)))), add(M7_96241, Value((v_96269 * num(o0_96256)))), y02_96257}; call(a2_96238, undefined, t229811, uint32_t(3)); }), ({ const Value t229812[] = {add(m3_96240, Value((num(e_96262) * num(x12_96258)))), add(M7_96241, Value((v_96269 * num(o1_96259)))), y12_96260}; call(a2_96238, undefined, t229812, uint32_t(3)); }), ({ const Value t229813[] = {add(m3_96240, Value((num(e_96262) * num(x12_96258)))), add(M7_96241, Value((u_96268 * num(o1_96259)))), y12_96260}; call(a2_96238, undefined, t229813, uint32_t(3)); }), f16118(({ const Value t229814[] = {reed3_96243, Value(({ double t229816 = f16119((({ double t229815 = n3_96267; (t229815 + (r4_96254 * 5.0)); }) + 2.0)); (t229816 * (less(e_96262, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim7_4283, undefined, t229814, uint32_t(2)); }), sc_96235), Value(3.0)}; invoke(t229808, NM(1069), SITE(143666), t229809, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t229817 = listOf(element(R6_96242, 0.0)); Value x_96247 = element(t229817, 0.0); Value o_96248 = element(t229817, 1.0); Value y_96249 = element(t229817, 2.0); double f3_96250 = (num(y_96249) - 0.34); Value d_96251 = listed({listed({Value((-num(x_96247))), Value((-num(o_96248)))}), listed({x_96247, Value((-num(o_96248)))}), listed({x_96247, o_96248}), listed({Value((-num(x_96247))), o_96248})});
{ double n3_96270 = 0.0;
for (; (n3_96270 < 4.0); (n3_96270 = (n3_96270 + 1.0))) {
{
Value p_96271 = element(d_96251, n3_96270); Value q2_96272 = element(d_96251, Jmod((n3_96270 + 1.0), 4.0));
(void)({ const Value t229819 = L5_96236; ({ const Value t229820[] = {({ const Value t229821[] = {add(m3_96240, element(p_96271, 0.0)), add(M7_96241, element(p_96271, 1.0)), Value(f3_96250)}; call(a2_96238, undefined, t229821, uint32_t(3)); }), ({ const Value t229822[] = {add(m3_96240, element(q2_96272, 0.0)), add(M7_96241, element(q2_96272, 1.0)), Value(f3_96250)}; call(a2_96238, undefined, t229822, uint32_t(3)); }), ({ const Value t229823[] = {add(m3_96240, element(q2_96272, 0.0)), add(M7_96241, element(q2_96272, 1.0)), y_96249}; call(a2_96238, undefined, t229823, uint32_t(3)); }), ({ const Value t229824[] = {add(m3_96240, element(p_96271, 0.0)), add(M7_96241, element(p_96271, 1.0)), y_96249}; call(a2_96238, undefined, t229824, uint32_t(3)); }), ({ const Value t229825[] = {reed3_96243, Value((truthy(double(i32(n3_96270) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim7_4283, undefined, t229825, uint32_t(2)); }), Value(3.0)}; invoke(t229819, NM(1069), SITE(143667), t229820, uint32_t(6)); }); });
}
} }
(void)({ const Value t229826[] = {T6_96234, L5_96236, m3_96240, listed({listed({x_96247, Value((num(M7_96241) - num(o_96248)))}), listed({x_96247, add(M7_96241, o_96248)}), listed({Value((-num(x_96247))), add(M7_96241, o_96248)}), listed({Value((-num(x_96247))), Value((num(M7_96241) - num(o_96248)))})}), Value(function(w16120, "", 0, {Value(f3_96250)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_96247))), x_96247, Value((num(M7_96241) - num(o_96248))), add(M7_96241, o_96248)}), Value(10.0)}; call(G.soffit_4288, undefined, t229826, uint32_t(8)); });
(void)({ const Value t229827[] = {Value(((num(m3_96240) - num(element(element(R6_96242, 2.0), 0.0))) - 0.3)), add(add(m3_96240, element(element(R6_96242, 2.0), 0.0)), Value(0.3)), Value((num(M7_96241) - 0.5)), add(M7_96241, Value(0.5)), Value((num(element(element(R6_96242, 2.0), 2.0)) - 0.3)), add(element(element(R6_96242, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_96239, undefined, t229827, uint32_t(7)); });
for (Walk t229828(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229828.next();) { Value s2_96273 = t229828.now();
{
(void)({ const Value t229829[] = {Value((num(add(m3_96240, s2_96273)) - 0.16)), add(add(m3_96240, s2_96273), Value(0.16)), Value((G.P13_4282 - 0.16)), Value((G.P13_4282 + 0.16)), Value(0.15), Value(f3_96250), wood5_96246}; call(box11_96239, undefined, t229829, uint32_t(7)); });
for (Walk t229830(listed({Value((-1.0)), Value(1.0)})); t229830.next();) { Value e_96274 = t229830.now();
(void)({ const Value t229831[] = {L5_96236, a2_96238, listed({add(m3_96240, s2_96273), Value(G.P13_4282), Value(2.6)}), listed({add(m3_96240, s2_96273), Value(({ double t229832 = G.P13_4282; (t229832 + (num(e_96274) * 1.7)); })), Value(f3_96250)}), Value(0.07), wood5_96246}; call(G.strut_4286, undefined, t229831, uint32_t(6)); });
}
}
}
return Value(f3_96250);
}
// g 131180
Value f16155(Value p_96528, Value q2_96529, Value L5_96485, Value a2_96487, Value m3_96489, Value c0_96498) { Globals& G = *now_; 
return ({ const Value t230273 = L5_96485; ({ const Value t230274[] = {({ const Value t230275[] = {add(m3_96489, element(p_96528, 0.0)), element(p_96528, 1.0), add(c0_96498, Value(1.36))}; call(a2_96487, undefined, t230275, uint32_t(3)); }), ({ const Value t230276[] = {add(m3_96489, element(q2_96529, 0.0)), element(q2_96529, 1.0), add(c0_96498, Value(1.36))}; call(a2_96487, undefined, t230276, uint32_t(3)); }), ({ const Value t230277[] = {add(m3_96489, element(q2_96529, 0.0)), element(q2_96529, 1.0), add(c0_96498, Value(1.58))}; call(a2_96487, undefined, t230277, uint32_t(3)); }), ({ const Value t230278[] = {add(m3_96489, element(p_96528, 0.0)), element(p_96528, 1.0), add(c0_96498, Value(1.58))}; call(a2_96487, undefined, t230278, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4285)}; invoke(t230273, NM(1069), SITE(143908), t230274, uint32_t(6)); }); });
}
// sh4 131669
Value f16195(Value q2_96723, double k_96724) { 
return ({ const Value t230636 = q2_96723; ({ const Value t230637[] = {Value(function(w16196, "", 1, {Value(k_96724)}, 2))}; invoke(t230636, NM(16), SITE(144120), t230637, uint32_t(1)); }); });
}
// mix33 131741
Value w16204(const Call& c) { (void)c;     Value a2_96804 = c[0]; Value b_96805 = c[1]; Value t_96806 = c[2]; 
return ({ const Value t230652 = a2_96804; ({ const Value t230653[] = {Value(function(w16205, "", 2, {b_96805, t_96806}, 2))}; invoke(t230652, NM(16), SITE(144131), t230653, uint32_t(1)); }); });
}
// function 133609
Value w16335(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97660 = c.fn->held_()[0];  Value X_97703 = c[0]; Value i_97704 = c[1]; Value h4_97705 = c[2]; 
double rows6_97706 = (less(({ const Value t232165[] = {Value(9.0)}; call(h4_97705, undefined, t232165, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t232164[] = {Value(9.0)}; call(h4_97705, undefined, t232164, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97707 = 0.0;
for (; (y_97707 < rows6_97706); (y_97707 = (y_97707 + 1.0))) {
{
double e_97708 = (truthy(double(i32(y_97707) & i32(1.0))) ? 0.5 : 0.0); Value c2_97709 = ({ const Value t232167[] = {get(G.C2_4380, NM(3408), SITE(144904)), Value((0.82 + (0.3 * num(({ const Value t232168[] = {Value(y_97707)}; call(h4_97705, undefined, t232168, uint32_t(1)); })))))}; call(G.dim10_4379, undefined, t232167, uint32_t(2)); }); double k_97710 = (0.12 * (num(({ const Value t232169[] = {Value(y_97707), Value(1.0)}; call(h4_97705, undefined, t232169, uint32_t(2)); })) - 0.5));
(void)({ Value t232170 = add(X_97703, Value(e_97708)); Value t232171 = add(add(X_97703, Value(e_97708)), Value(1.05)); double t232172 = (y_97707 * 0.45); double t232173 = ((y_97707 * 0.45) + 0.43); f16331(t232170, t232171, (0.06 + k_97710), (0.54 + k_97710), t232172, t232173, c2_97709, Value((y_97707 == (rows6_97706 - 1.0))), K2_97660); });
for (Walk t232174(listed({Value(0.12), Value(0.3)})); t232174.next();) { Value q2_97711 = t232174.now();
(void)({ const Value t232175 = K2_97660; ({ const Value t232176[] = {add(X_97703, Value(e_97708)), add(add(X_97703, Value(e_97708)), Value(1.05)), add(Value((y_97707 * 0.45)), q2_97711), add(add(Value((y_97707 * 0.45)), q2_97711), Value(0.025)), Value((0.045 + k_97710)), ({ const Value t232177[] = {c2_97709, Value(0.66)}; call(G.dim10_4379, undefined, t232177, uint32_t(2)); })}; invoke(t232175, NM(621), SITE(144905), t232176, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// pt 136135
Value f16510(Value f3_98567, Value o_98568, Value u_98569, Value out10_98547) { Globals& G = *now_; 
Value b_98570 = ({ const Value t234471[] = {f3_98567, o_98568}; call(G.lay3_4159, undefined, t234471, uint32_t(2)); });
return listed({({ Value t234472 = get(f3_98567, NM(7), SITE(146304)); add(t234472, element(b_98570, 0.0)); }), add(Value(({ Value t234473 = get(f3_98567, NM(542), SITE(146305)); (num(t234473) - num(get(out10_98547, NM(8), SITE(146306)))); })), u_98569), ({ Value t234474 = get(f3_98567, NM(493), SITE(146307)); add(t234474, element(b_98570, 1.0)); })});
}
Value w16510(const Call& c) { (void)c; const Value out10_98547 = c.fn->held_()[0]; return Value(f16510(c[0], c[1], c[2], out10_98547)); }
// function 136425
Value w16582(const Call& c) { (void)c;     Value f3_98955 = c[0]; 
return add(get(f3_98955, NM(1072), SITE(146565)), Value(0.5));
}
// add11 136538
Value f16607(Value p_99105, Value q2_99106, double k2_99107) { 
return listed({({ Value t235285 = element(p_99105, 0.0); add(t235285, Value((num(element(q2_99106, 0.0)) * k2_99107))); }), ({ Value t235286 = element(p_99105, 1.0); add(t235286, Value((num(element(q2_99106, 1.0)) * k2_99107))); }), ({ Value t235287 = element(p_99105, 2.0); add(t235287, Value((num(element(q2_99106, 2.0)) * k2_99107))); })});
}
// o 136703
Value w16661(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99355 = c.fn->held_()[0]; const Value z_99357 = c.fn->held_()[1];  Value f3_99363 = c[0]; 
return ({ const Value t235589 = self; ({ const Value t235590[] = {get(Q6_99355, NM(271), SITE(146875)), f3_99363, z_99357}; invoke(t235589, NM(677), SITE(146876), t235590, uint32_t(3)); }); });
}
// function 136961
Value w16719(const Call& c) { (void)c;     Value d_99617 = c[0]; 
return get(d_99617, NM(476), SITE(147234));
}
// leafy_ 137255
Value w16768(const Call& c) { (void)c;     Value c2_99891 = c[0]; 
return ({ const Value t236315 = ({ const Value t236313 = c2_99891; !truthy(t236313) ? t236313 : Value(({ Value t236312 = element(c2_99891, 1.0); less(t236312, Value((num(element(c2_99891, 0.0)) * 1.005)), 1); })); }); !truthy(t236315) ? t236315 : Value(({ Value t236314 = element(c2_99891, 1.0); less(t236314, Value((num(element(c2_99891, 2.0)) * 1.12)), 1); })); });
}
// function 140785
Value w16904(const Call& c) { (void)c;     Value q2_100316 = c[0]; 
return Value((truthy(get(q2_100316, NM(3339), SITE(148229))) ? 1.0 : 0.0));
}
// rises 141212
Value w16953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100501 = c[0]; Value side8_100502 = c[1]; Value o_100503 = c[2]; 
Value v_100504 = ({ const Value t237750 = self; ({ const Value t237751[] = {i_100501, side8_100502, o_100503}; invoke(t237750, NM(2318), SITE(148617), t237751, uint32_t(3)); }); });
if (equal(element(v_100504, 4.0), null)) {
{
Value a2_100505 = ({ const Value t237752 = self; ({ const Value t237753[] = {Value((num(i_100501) - 1.0)), side8_100502, o_100503}; invoke(t237752, NM(2318), SITE(148618), t237753, uint32_t(3)); }); }); Value b_100506 = ({ const Value t237754 = self; ({ const Value t237755[] = {add(i_100501, Value(1.0)), side8_100502, o_100503}; invoke(t237754, NM(2318), SITE(148619), t237755, uint32_t(3)); }); });
(void)({ const double t237765 = ({ double t237764 = std::fabs(({ Value t237760 = ({ const Value t237756 = self; ({ const Value t237757[] = {add(i_100501, Value(1.0)), side8_100502, o_100503}; invoke(t237756, NM(88), SITE(148620), t237757, uint32_t(3)); }); }); (num(t237760) - num(({ const Value t237758 = self; ({ const Value t237759[] = {Value((num(i_100501) - 1.0)), side8_100502, o_100503}; invoke(t237758, NM(88), SITE(148621), t237759, uint32_t(3)); }); }))); })); (t237764 / Jmax(20.0, ({ double t237763 = ({ Value t237761 = element(b_100506, 1.0); (num(t237761) - num(element(a2_100505, 1.0))); }); Jhypot(t237763, ({ Value t237762 = element(b_100506, 2.0); (num(t237762) - num(element(a2_100505, 2.0))); })); }))); }); put(v_100504, Value(4.0), Value(t237765)); t237765; });
}
}
return element(v_100504, 4.0);
}
// ready 141426
Value w16978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100673 = c[0]; 
if (!truthy(({ const Value t238085 = self; ({ const Value t238086[] = {k_100673}; invoke(t238085, NM(1794), SITE(148884), t238086, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100674 = ({ const Value t238087 = self; ({ const Value t238088[] = {k_100673}; invoke(t238087, NM(3487), SITE(148885), t238088, uint32_t(1)); }); });
double n3_100675 = 0.0;
for (Walk t238089(({ const Value t238090 = self; ({ const Value t238091[] = {k_100673}; invoke(t238090, NM(3489), SITE(148886), t238091, uint32_t(1)); }); })); t238089.next();) { Value q2_100676 = t238089.now();
for (Walk t238092(listed({Value((-1.0)), Value(1.0)})); t238092.next();) { Value side8_100677 = t238092.now();
{ double j_100678 = 0.0;
for (; ({ double t238094 = j_100678; less(Value(t238094), lengthOf(D11_100674, SITE(148887)), 0); }); (j_100678 = (j_100678 + 1.0))) {
if (({ Value t238097 = ({ Value t238096 = ({ Value t238095 = get(q2_100676, NM(140), SITE(148888)); element(t238095, (less(side8_100677, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t238096, j_100678); }); equal(t238097, ({ 0.0; undefined; })); })) {
{
if ((n3_100675 == 220.0)) {
return Value(false);
}
(void)({ const Value t238098 = self; ({ const Value t238099[] = {q2_100676, side8_100677, Value(j_100678)}; invoke(t238098, NM(3488), SITE(148889), t238099, uint32_t(3)); }); });
Value p_100679 = get(q2_100676, NM(124), SITE(148890));
if (truthy(({ const Value t238100 = p_100679; !truthy(t238100) ? t238100 : Value(less(element(D11_100674, j_100678), Value(420.0), 0)); }))) {
{
Value o_100680 = ({ Value t238104 = (less(side8_100677, Value(0.0), 0) ? get(p_100679, NM(1070), SITE(148891)) : get(p_100679, NM(1788), SITE(148892))); add(t238104, (((j_100678 == 2.0) && !truthy(get(self, NM(606), SITE(148897)))) ? (!equal(({ const Value t238103[] = {get(self, NM(4), SITE(148895)), get(p_100679, NM(103), SITE(148896))}; call(G.front5_4345, undefined, t238103, uint32_t(2)); }), null) ? ({ const Value t238101[] = {({ const Value t238102[] = {get(self, NM(4), SITE(148893)), get(p_100679, NM(103), SITE(148894))}; call(G.front5_4345, undefined, t238102, uint32_t(2)); })}; call(G.wing3_4344, undefined, t238101, uint32_t(1)); }) : element(D11_100674, j_100678)) : element(D11_100674, j_100678))); });
(void)({ const Value t238105 = self; ({ const Value t238106[] = {q2_100676, side8_100677, Value(j_100678), get(p_100679, NM(103), SITE(148898)), ({ const Value t238107 = self; ({ const Value t238108[] = {p_100679, Value((num(side8_100677) * num(o_100680)))}; invoke(t238107, NM(1809), SITE(148899), t238108, uint32_t(2)); }); }), element(D11_100674, j_100678)}; invoke(t238105, NM(1058), SITE(148900), t238106, uint32_t(6)); }); });
}
}
(n3_100675 = (n3_100675 + 1.0));
}
}
} }
}
}
return Value((n3_100675 == 0.0));
}
// x 141776
Value w17032(const Call& c) { Globals& G = *now_; (void)c;     Value e_101048 = c[0]; 
return ({ const Value t239116[] = {get(e_101048, NM(103), SITE(149776))}; call(G.toFro3_4720, undefined, t239116, uint32_t(1)); });
}
// function 141989
Value w17077(const Call& c) { (void)c;     Value i_101209 = c[0]; 
return Value((equal(get(i_101209, NM(83), SITE(149864)), TX(54)) || (equal(get(i_101209, NM(83), SITE(149865)), TX(55)) && ({ Value t239191 = get(i_101209, NM(492), SITE(149866)); !equal(t239191, ({ 0.0; undefined; })); }))));
}
// function 142324
Value w17145(const Call& c) { (void)c;   Box* X_101529 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101530 = c[0]; 
return Value((({ Value t239890 = add(X_101529->v, Value(1.8)); less(t239890, get(q2_101530, NM(103), SITE(150428)), 1); }) && ({ Value t239891 = X_101529->v; less(t239891, add(get(q2_101530, NM(101), SITE(150429)), Value(0.1)), 0); })));
}
// plant 142389
Value w17155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101593 = c[0]; Value S03_101594 = c[1]; const Value t239918 = c[2]; needObject(t239918); Value tun_101595 = get(t239918, NM(1795), SITE(150448)); Value bri_101596 = get(t239918, NM(1812), SITE(150449)); Value town2_101597 = get(t239918, NM(487), SITE(150450)); Value stops2_101598 = get(t239918, NM(1813), SITE(150451)); 
Value w_101599 = get(self, NM(4), SITE(150452)); Value st6_101600 = get(self, NM(268), SITE(150453)); Value all6_101601 = ({ const Value t239920 = out10_101593; Value t239919 = get(t239920, NM(292), SITE(150454)); if (!truthy(t239919)) { t239919 = Value(array()); set(t239920, NM(292), t239919, SITE(150455)); } t239919; }); Value S110_101602 = add(S03_101594, Value(100.0)); Value Z7_101603 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S44_101604 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_101605 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_101606 = get(st6_101600, NM(104), SITE(150456));
if (!truthy(land2_101606)) {
return undefined;
}
Value w2_101607 = get(st6_101600, NM(4), SITE(150457)); Value ch2_101608 = ({ const Value t239921 = w2_101607; ({ const Value t239922[] = {add(S03_101594, Value(50.0))}; invoke(t239921, NM(480), SITE(150458), t239922, uint32_t(1)); }); }); Value RGN_101610 = Value(function(w17157, "RGN", 1, {w_101599, self}, 2));
Value domes2_101611 = ({ const Value t239928 = ({ Value t239924; t239924 = ({ const Value t239927 = ({ const Value t239925 = get(self, NM(606), SITE(150459)); if (t239925.none()) goto L239923; ({ const Value t239926[] = {S03_101594, S110_101602}; invoke(t239925, NM(450), SITE(150460), t239926, uint32_t(2)); }); }); if (t239927.none()) goto L239923; get(t239927, NM(3434), SITE(150461)); }); L239923: t239924; }); truthy(t239928) ? t239928 : Value(array()); }); Value rl2_101612 = ({ const Value t239933 = ({ Value t239930; t239930 = ({ const Value t239931 = get(self, NM(342), SITE(150462)); if (t239931.none()) goto L239929; ({ const Value t239932[] = {S03_101594, S110_101602}; invoke(t239931, NM(450), SITE(150463), t239932, uint32_t(2)); }); }); L239929: t239930; }); truthy(t239933) ? t239933 : Value(array()); });
for (Walk t239934(listed({Value((-1.0)), Value(1.0)})); t239934.next();) { Value side8_101619 = t239934.now();
{ double r4_101620 = 0.0;
for (; (r4_101620 < 5.0); (r4_101620 = (r4_101620 + 1.0))) {
{
Value n3_101621 = element(n0_101605, r4_101620); Value z_101622 = element(Z7_101603, r4_101620); Value slot_101623 = element(S44_101604, r4_101620);
Value g_101624 = ({ const Value t239936 = st6_101600; ({ const Value t239937[] = {n3_101621, add(S03_101594, Value(50.0))}; invoke(t239936, NM(1807), SITE(150464), t239937, uint32_t(2)); }); });
if (!truthy(g_101624)) {
continue;
}
{ double i_101625 = std::ceil((num(S03_101594) / num(slot_101623)));
for (; less(Value((i_101625 * num(slot_101623))), S110_101602, 0); (i_101625 = (i_101625 + 1.0))) {
{ double e_101626 = 0.0;
for (; (e_101626 < 3.0); (e_101626 = (e_101626 + 1.0))) {
{
Value thick_101627 = ({ const Value t239940[] = {Value(((num(({ const Value t239941[] = {Value(f17156(i_101625, slot_101623))}; call(RGN_101610, undefined, t239941, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_264, undefined, t239940, uint32_t(1)); }); bool more8_101628 = (e_101626 > 0.0);
if ((more8_101628 && less(({ const Value t239942[] = {get(w_101599, NM(492), SITE(150465)), Value(36.0), Value(i_101625), Value(({ double t239944 = ({ double t239943 = r4_101620; (t239943 + (7.0 * e_101626)); }); (t239944 + (less(side8_101619, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_268, undefined, t239942, uint32_t(4)); }), thick_101627, 1))) {
continue;
}
double X0_101629 = ((i_101625 + 0.3) * num(slot_101623)); double mir2_101630 = ((less(side8_101619, Value(0.0), 1) || more8_101628) ? ({ double t239946 = Jround(((num(({ Value t239945 = get(ch2_101608, NM(486), SITE(150466)); add(t239945, get(ch2_101608, NM(101), SITE(150467))); })) - X0_101629) / num(slot_101623))); (t239946 + (e_101626 * 97.0)); }) : i_101625);
Value o_101631 = ({ const Value t239947[] = {Value(mir2_101630)}; call(g_101624, undefined, t239947, uint32_t(1)); });
if (!truthy(o_101631)) {
continue;
}
Value X_101632 = ((less(side8_101619, Value(0.0), 1) || more8_101628) ? Value((X0_101629 + ({ double t239950 = (num(slot_101623) * 0.6); (t239950 * num(({ const Value t239948[] = {get(w_101599, NM(492), SITE(150468)), Value(33.0), Value(i_101625), Value(({ double t239949 = r4_101620; (t239949 + (9.0 * e_101626)); }))}; call(G.hash_268, undefined, t239948, uint32_t(4)); }))); }))) : get(o_101631, NM(477), SITE(150469)));
if (truthy(({ const Value t239967 = ({ const Value t239963 = ({ const Value t239960 = ({ const Value t239957 = ({ const bool t239954 = (less(X_101632, S03_101594, 0) || less(X_101632, S110_101602, 3)); t239954 ? Value(t239954) : ({ const Value t239953 = get(self, NM(606), SITE(150470)); !truthy(t239953) ? t239953 : ({ const Value t239951 = get(out10_101593, NM(100), SITE(150471)); ({ const Value t239952[] = {Value(function(w17158, "", 1, {X_101632}, 2))}; invoke(t239951, NM(73), SITE(150472), t239952, uint32_t(1)); }); }); }); }); truthy(t239957) ? t239957 : ({ const Value t239955 = tun_101595; ({ const Value t239956[] = {Value(function(w17159, "", 1, {X_101632}, 2))}; invoke(t239955, NM(73), SITE(150473), t239956, uint32_t(1)); }); }); }); truthy(t239960) ? t239960 : ({ const Value t239958 = bri_101596; ({ const Value t239959[] = {Value(function(w17160, "", 1, {X_101632, z_101622}, 2))}; invoke(t239958, NM(73), SITE(150474), t239959, uint32_t(1)); }); }); }); truthy(t239963) ? t239963 : ({ const Value t239961 = stops2_101598; ({ const Value t239962[] = {Value(function(w17161, "", 1, {X_101632, side8_101619, z_101622}, 2))}; invoke(t239961, NM(73), SITE(150475), t239962, uint32_t(1)); }); }); }); truthy(t239967) ? t239967 : ({ const bool t239966 = (r4_101620 < 2.0); !t239966 ? Value(t239966) : ({ const Value t239964 = town2_101597; ({ const Value t239965[] = {Value(function(w17162, "", 1, {X_101632}, 2))}; invoke(t239964, NM(73), SITE(150476), t239965, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_101633 = ({ const Value t239968 = self; ({ const Value t239969[] = {X_101632, out10_101593}; invoke(t239968, NM(178), SITE(150477), t239969, uint32_t(2)); }); }); double wide4_101634 = ((num(element(Z7_101603, (r4_101620 + 1.0))) - num(z_101622)) * 0.8); Value zz_101635 = add(z_101622, Value((wide4_101634 * num(({ const Value t239970[] = {get(w_101599, NM(492), SITE(150478)), Value((34.0 + (100.0 * e_101626))), Value(i_101625), Value(({ double t239971 = (r4_101620 * 2.0); (t239971 + (less(side8_101619, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t239970, uint32_t(4)); }))))); Value lat2_101636 = (less(side8_101619, Value(0.0), 0) ? Value((30.0 - num(zz_101635))) : ({ Value t239973 = get(p_101633, NM(1788), SITE(150479)); add(t239973, Value(({ double t239972 = (G.ROOM3_1989 + 1.2); Jmax(t239972, (num(zz_101635) - 47.5)); }))); }));
if (truthy(({ const Value t239976 = ({ const Value t239974 = get(w_101599, NM(482), SITE(150480)); !truthy(t239974) ? t239974 : Value((std::fabs(num(lat2_101636)) < 34.0)); }); !truthy(t239976) ? t239976 : ({ const Value t239975[] = {w_101599, X_101632}; call(G.near10_4616, undefined, t239975, uint32_t(2)); }); }))) {
continue;
}
Value zt_101637 = ({ const Value t239977 = self; ({ const Value t239978[] = {p_101633, lat2_101636}; invoke(t239977, NM(1809), SITE(150481), t239978, uint32_t(2)); }); }); Value h4_101638 = ({ const Value t239979 = self; ({ const Value t239980[] = {p_101633, side8_101619, Value(std::fabs(num(lat2_101636))), X_101632}; invoke(t239979, NM(1811), SITE(150482), t239980, uint32_t(4)); }); });
if (equal(h4_101638, null)) {
continue;
}
if (({ Value t239981 = f833(w_101599, X_101632, side8_101619); less(t239981, Value(((std::fabs(num(lat2_101636)) - num((less(side8_101619, Value(0.0), 0) ? get(p_101633, NM(1070), SITE(150483)) : get(p_101633, NM(1788), SITE(150484))))) + 4.0)), 0); })) {
continue;
}
{
Value C7_101660 = f2073(w_101599, X_101632, side8_101619);
if (truthy(({ const Value t239983 = C7_101660; !truthy(t239983) ? t239983 : Value(({ double t239982 = (std::fabs(num(lat2_101636)) - num((less(side8_101619, Value(0.0), 0) ? get(p_101633, NM(1070), SITE(150485)) : get(p_101633, NM(1788), SITE(150486))))); less(Value(t239982), add(get(get(C7_101660, NM(1199), SITE(150487)), NM(428), SITE(150488)), Value(4.0)), 0); })); }))) {
continue;
}
}
if (truthy(({ const Value t239984 = domes2_101611; ({ const Value t239985[] = {Value(function(w17163, "", 1, {X_101632, side8_101619, zt_101637}, 2))}; invoke(t239984, NM(73), SITE(150489), t239985, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_101619, Value(0.0), 0) && !equal(({ const Value t239986 = self; ({ const Value t239987[] = {X_101632, zt_101637, h4_101638}; invoke(t239986, NM(1597), SITE(150490), t239987, uint32_t(3)); }); }), null)) || less(h4_101638, Value((num(get(p_101633, NM(542), SITE(150491))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t239990 = ((std::fabs(num(lat2_101636)) > (equal(get(get(w_101599, NM(104), SITE(150492)), NM(80), SITE(150493)), TX(48)) ? 60.0 : 150.0)) && !truthy(get(self, NM(606), SITE(150494)))); !t239990 ? Value(t239990) : ({ const Value t239988 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t239989[] = {Value(function(w17164, "", 1, {X_101632, out10_101593, p_101633, side8_101619, lat2_101636, h4_101638, w_101599, self}, 2))}; invoke(t239988, NM(73), SITE(150495), t239989, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t239997 = (less(side8_101619, Value(0.0), 0) && ({ double t239992 = (-num(lat2_101636)); less(Value(t239992), add(({ Value t239991 = get(p_101633, NM(1070), SITE(150496)); add(t239991, Value(G.ROOM3_1989)); }), Value(1.2)), 0); })); t239997 ? Value(t239997) : ({ const Value t239996 = ({ const bool t239993 = less(side8_101619, Value(0.0), 0); !t239993 ? Value(t239993) : lengthOf(rl2_101612, SITE(150497)); }); !truthy(t239996) ? t239996 : Value(less(({ const Value t239994 = get(self, NM(342), SITE(150498)); ({ const Value t239995[] = {rl2_101612, X_101632, Value((30.0 - num(lat2_101636)))}; invoke(t239994, NM(530), SITE(150499), t239995, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_101639 = ({ Value t239999 = (less(get(self, NM(613), SITE(150500)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239999, ({ const Value t239998 = get(st6_101600, NM(1464), SITE(150501)); truthy(t239998) ? t239998 : TX(2); })); }); Value q2_101640 = ({ const Value t240000 = st6_101600; ({ const Value t240001[] = {get(o_101631, NM(91), SITE(150502)), Value(std::floor((num(get(o_101631, NM(1132), SITE(150503))) * 4.0))), Value(double(i32(num(get(o_101631, NM(632), SITE(150504)))) & i32(1.0))), dress9_101639}; invoke(t240000, NM(574), SITE(150505), t240001, uint32_t(4)); }); }); double T6_101641 = ({ Value t240002 = get(o_101631, NM(227), SITE(150506)); (num(t240002) * ((r4_101620 < 2.0) ? 1.05 : 1.0)); }); double half6_101642 = ((T6_101641 * 0.5) / num(get(q2_101640, NM(111), SITE(150507)))); Value lb_101643 = ({ const Value t240003[] = {p_101633, lat2_101636}; call(G.lay3_4159, undefined, t240003, uint32_t(2)); }); Value x_101644 = ({ Value t240004 = get(p_101633, NM(7), SITE(150508)); add(t240004, element(lb_101643, 0.0)); }); Value zq_101645 = ({ Value t240005 = get(p_101633, NM(493), SITE(150509)); add(t240005, element(lb_101643, 1.0)); }); double y02_101646 = ({ double t240008 = ({ double t240006 = (num(h4_101638) - num(get(out10_101593, NM(8), SITE(150510)))); (t240006 - ((T6_101641 * 0.06) / num(get(q2_101640, NM(111), SITE(150511))))); }); (t240008 - (truthy(({ const bool t240007 = (std::fabs(num(lat2_101636)) > 60.0); t240007 ? Value(t240007) : get(self, NM(606), SITE(150512)); })) ? 0.5 : 0.3)); }); double y12_101647 = (y02_101646 + (T6_101641 / num(get(q2_101640, NM(111), SITE(150513))))); double fl_101648 = (less(({ const Value t240009[] = {get(w_101599, NM(492), SITE(150514)), Value(35.0), Value(i_101625), Value(r4_101620)}; call(G.hash_268, undefined, t240009, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_101593, NM(1808), SITE(150515)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t240011 = add(({ const Value t240010 = get(out10_101593, NM(1808), SITE(150516)); truthy(t240010) ? t240010 : Value(0.0); }), Value(1.0)); set(out10_101593, NM(1808), t240011, SITE(150517)); t240011; });
Value a2_101649 = listed({Value((num(x_101644) - (num(get(p_101633, NM(186), SITE(150518))) * half6_101642))), Value(y02_101646), Value((num(zq_101645) - (num(get(p_101633, NM(126), SITE(150519))) * half6_101642)))}); Value b_101650 = listed({add(x_101644, Value((num(get(p_101633, NM(186), SITE(150520))) * half6_101642))), Value(y02_101646), add(zq_101645, Value((num(get(p_101633, NM(126), SITE(150521))) * half6_101642)))}); Value u0_101651 = add(get(q2_101640, NM(125), SITE(150522)), Value(((fl_101648 > 0.0) ? 0.001 : 0.124))); Value u1_101652 = add(get(q2_101640, NM(125), SITE(150523)), Value(((fl_101648 > 0.0) ? 0.124 : 0.001))); Value v0_101653 = add(get(q2_101640, NM(296), SITE(150524)), Value(0.124)); Value v1_101654 = add(get(q2_101640, NM(296), SITE(150525)), Value(0.001));
(void)({ const Value t240012 = all6_101601; ({ const Value t240013[] = {listed({X_101632, ({ Arr* t240014 = array(24); spread(t240014, a2_101649); t240014->push(u0_101651); t240014->push(v0_101653); spread(t240014, b_101650); t240014->push(u1_101652); t240014->push(v0_101653); t240014->push(element(b_101650, 0.0)); t240014->push(Value(y12_101647)); t240014->push(element(b_101650, 2.0)); t240014->push(u1_101652); t240014->push(v1_101654); spread(t240014, a2_101649); t240014->push(u0_101651); t240014->push(v0_101653); t240014->push(element(b_101650, 0.0)); t240014->push(Value(y12_101647)); t240014->push(element(b_101650, 2.0)); t240014->push(u1_101652); t240014->push(v1_101654); t240014->push(element(a2_101649, 0.0)); t240014->push(Value(y12_101647)); t240014->push(element(a2_101649, 2.0)); t240014->push(u0_101651); t240014->push(v1_101654); Value{t240014}; })})}; invoke(t240012, NM(2), SITE(150526), t240013, uint32_t(1)); }); });
if (((r4_101620 < 3.0) && !truthy(get(self, NM(606), SITE(150527))))) {
{
double o1_101664 = std::fabs(num(lat2_101636)); double g1_101665 = (num(({ const Value t240015[] = {Value((({ Value t240020 = ({ const Value t240016 = self; ({ const Value t240017[] = {p_101633, side8_101619, Value((o1_101664 + 3.0)), X_101632}; invoke(t240016, NM(1268), SITE(150528), t240017, uint32_t(4)); }); }); (num(t240020) - num(({ const Value t240018 = self; ({ const Value t240019[] = {p_101633, side8_101619, Value(Jmax((o1_101664 - 3.0), 0.1)), X_101632}; invoke(t240018, NM(1268), SITE(150529), t240019, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t240015, uint32_t(3)); })) * num(side8_101619)); Value g2_101666 = ({ const Value t240021[] = {Value((({ Value t240026 = ({ const Value t240022 = w_101599; ({ const Value t240023[] = {add(X_101632, Value(6.0))}; invoke(t240022, NM(42), SITE(150530), t240023, uint32_t(1)); }); }); (num(t240026) - num(({ const Value t240024 = w_101599; ({ const Value t240025[] = {Value((num(X_101632) - 6.0))}; invoke(t240024, NM(42), SITE(150531), t240025, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240021, uint32_t(3)); }); double gx_101667 = ({ double t240027 = (num(get(p_101633, NM(186), SITE(150532))) * g1_101665); (t240027 + (num(get(p_101633, NM(126), SITE(150533))) * num(g2_101666))); }); double gz_101668 = ({ double t240028 = (num(get(p_101633, NM(126), SITE(150534))) * g1_101665); (t240028 - (num(get(p_101633, NM(186), SITE(150535))) * num(g2_101666))); }); double y_101669 = (num(h4_101638) - num(get(out10_101593, NM(8), SITE(150536)))); Value V5_101670 = ({ const Value t240030 = out10_101593; Value t240029 = get(t240030, NM(1815), SITE(150537)); if (!truthy(t240029)) { t240029 = Value(array()); set(t240030, NM(1815), t240029, SITE(150538)); } t240029; });
for (Walk t240031(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t240031.next();) { const Value t240032 = listOf(t240031.now()); Value m3_101671 = element(t240032, 0.0); Value t_101672 = element(t240032, 1.0);
(void)({ const Value t240033 = V5_101670; ({ const Value t240034[] = {x_101644, Value(y_101669), zq_101645, (less(m3_101671, Value(0.0), 0) ? u0_101651 : u1_101652), (truthy(t_101672) ? v1_101654 : v0_101653), Value((num(m3_101671) * half6_101642)), Value(({ double t240035 = (num(t_101672) * T6_101641); (t240035 / num(get(q2_101640, NM(111), SITE(150539)))); })), Value(gx_101667), Value(gz_101668)}; invoke(t240033, NM(2), SITE(150540), t240034, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t240036 = lengthOf(bri_101596, SITE(150541)); !truthy(t240036) ? t240036 : Value(!truthy(get(w_101599, NM(482), SITE(150542)))); }))) {
{
(void)({ const Value t240038 = out10_101593; Value t240037 = get(t240038, NM(1805), SITE(150543)); if (!truthy(t240037)) { t240037 = ({ const Value t240039[] = {Value(600.0)}; construct(G.Heap_4715, t240039, uint32_t(1)); }); set(t240038, NM(1805), t240037, SITE(150544)); } t240037; });
(void)f4229(self, out10_101593, S03_101594, S110_101602, all6_101601, bri_101596);
(void)f4226(self, out10_101593, S03_101594, S110_101602, bri_101596);
}
}
if (((equal(get(get(w_101599, NM(104), SITE(150545)), NM(80), SITE(150546)), TX(560)) || equal(get(get(w_101599, NM(104), SITE(150547)), NM(80), SITE(150548)), TX(509))) && !truthy(get(w_101599, NM(482), SITE(150549))))) {
{
Value on14_101673 = made(SHAPE(2321), {tun_101595, bri_101596, town2_101597, stops2_101598});
if (equal(get(get(w_101599, NM(104), SITE(150550)), NM(80), SITE(150551)), TX(509))) {
{
(void)({ const Value t240041 = out10_101593; Value t240040 = get(t240041, NM(1805), SITE(150552)); if (!truthy(t240040)) { t240040 = ({ const Value t240042[] = {Value(600.0)}; construct(G.Heap_4715, t240042, uint32_t(1)); }); set(t240041, NM(1805), t240040, SITE(150553)); } t240040; });
(void)({ const Value t240043[] = {self, out10_101593, S03_101594, S110_101602, on14_101673, rl2_101612}; call(G.blocks3_8041, undefined, t240043, uint32_t(6)); });
}
}
(void)({ const Value t240044[] = {self, out10_101593, S03_101594, S110_101602, all6_101601, on14_101673, rl2_101612}; call(G.brush2_8042, undefined, t240044, uint32_t(7)); });
(void)({ const Value t240045[] = {self, out10_101593, S03_101594, S110_101602, all6_101601, on14_101673, rl2_101612}; call(G.mantle_8038, undefined, t240045, uint32_t(7)); });
}
}
if (!truthy(get(w_101599, NM(482), SITE(150554)))) {
{
(void)({ const Value t240046[] = {self, out10_101593, S03_101594, S110_101602, all6_101601, made(SHAPE(2321), {tun_101595, bri_101596, town2_101597, stops2_101598}), rl2_101612}; call(G.scrub2_8044, undefined, t240046, uint32_t(7)); });
if (truthy(({ const bool t240047 = equal(get(get(w_101599, NM(104), SITE(150555)), NM(80), SITE(150556)), TX(493)); !t240047 ? Value(t240047) : lengthOf(bri_101596, SITE(150557)); }))) {
(void)f4277(self, out10_101593, S03_101594, S110_101602, all6_101601, bri_101596);
}
}
}
if (!truthy(get(w_101599, NM(482), SITE(150558)))) {
{
(void)({ const Value t240048[] = {self, out10_101593, S03_101594, S110_101602, all6_101601, made(SHAPE(2321), {tun_101595, bri_101596, town2_101597, stops2_101598}), rl2_101612}; call(G.stand5_8043, undefined, t240048, uint32_t(7)); });
if ((equal(get(get(w_101599, NM(104), SITE(150559)), NM(80), SITE(150560)), TX(47)) || equal(get(get(w_101599, NM(104), SITE(150561)), NM(80), SITE(150562)), TX(49)))) {
(void)({ const Value t240050 = out10_101593; Value t240049 = get(t240050, NM(1805), SITE(150563)); if (!truthy(t240049)) { t240049 = ({ const Value t240051[] = {Value(600.0)}; construct(G.Heap_4715, t240051, uint32_t(1)); }); set(t240050, NM(1805), t240049, SITE(150564)); } t240049; });
}
(void)({ const Value t240052[] = {self, out10_101593, S03_101594, S110_101602, all6_101601, made(SHAPE(2321), {tun_101595, bri_101596, town2_101597, stops2_101598})}; call(G.fruit2_8051, undefined, t240052, uint32_t(6)); });
}
}
if ((!truthy(get(w_101599, NM(482), SITE(150565))) && (equal(get(get(w_101599, NM(104), SITE(150572)), NM(80), SITE(150573)), TX(560)) ? less(({ const Value t240053 = w_101599; ({ const Value t240054[] = {add(S03_101594, Value(50.0)), Value(function(w17165, "", 1, {}, 2))}; invoke(t240053, NM(267), SITE(150566), t240054, uint32_t(2)); }); }), Value(0.05), 1) : ((equal(get(get(w_101599, NM(104), SITE(150567)), NM(80), SITE(150568)), TX(56)) || equal(get(get(w_101599, NM(104), SITE(150569)), NM(80), SITE(150570)), TX(49))) && less(({ const Value t240055 = w_101599; ({ const Value t240056[] = {add(S03_101594, Value(50.0)), Value(function(w17166, "", 1, {}, 2))}; invoke(t240055, NM(267), SITE(150571), t240056, uint32_t(2)); }); }), Value(0.05), 1))))) {
(void)({ const Value t240057 = self; ({ const Value t240058[] = {out10_101593, S03_101594, S110_101602, tun_101595, all6_101601}; invoke(t240057, NM(2444), SITE(150574), t240058, uint32_t(5)); }); });
}
if (truthy(({ const bool t240059 = !truthy(get(self, NM(606), SITE(150575))); !t240059 ? Value(t240059) : lengthOf(tun_101595, SITE(150576)); }))) {
(void)({ const Value t240060 = self; ({ const Value t240061[] = {out10_101593, S03_101594, S110_101602, tun_101595, all6_101601, RGN_101610, rl2_101612}; invoke(t240060, NM(3513), SITE(150577), t240061, uint32_t(7)); }); });
}
return undefined;
}
// function 142710
Value w17205(const Call& c) { (void)c;      
return Value(0.0);
}
// spare 146109
Value w17495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103293 = c[0]; 
(void)({ const Value t243797 = get(self, NM(735), SITE(154328)); ({ const Value t243798[] = {t_103293}; invoke(t243797, NM(2), SITE(154329), t243798, uint32_t(1)); }); });
while (({ Value t243799 = lengthOf(get(self, NM(735), SITE(154330)), SITE(154331)); less(t243799, Value(G.SPARE_4807), 1); })) {
(void)({ const Value t243800 = get(self, NM(522), SITE(154332)); ({ const Value t243801[] = {({ const Value t243802 = get(self, NM(735), SITE(154333)); invoke(t243802, NM(224), SITE(154334), nullptr, uint32_t(0)); })}; invoke(t243800, NM(1139), SITE(154335), t243801, uint32_t(1)); }); });
}
return undefined;
}
// THROW 147073
Value w17584(const Call& c) { (void)c;     Value attr_103958 = c[0]; Value body3_103959 = c[1]; Value cut3_103960 = c[2]; 
return listed({glue({TX(13959), attr_103958, TX(13965), body3_103959, TX(13966)}), glue({TX(13967), cut3_103960, TX(13968)})});
}
// function 149190
Value w17727(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104688 = c.fn->held_()[0];   
return f4884(self, st6_104688);
}
// function 149755
Value w17791(const Call& c) { (void)c;     Value a2_105178 = c[0]; Value b_105179 = c[1]; 
return Value(({ Value t248885 = get(get(element(b_105179, 1.0), NM(171), SITE(158778)), NM(3622), SITE(158779)); (num(t248885) - num(get(get(element(a2_105178, 1.0), NM(171), SITE(158780)), NM(3622), SITE(158781)))); }));
}
// add11 149836
Value f17798(double e_105250, Value col_105251, Value c2_105236) { 
{ double i_105252 = 0.0;
for (; (i_105252 < 3.0); (i_105252 = (i_105252 + 1.0))) {
(void)({ const Value t249019 = c2_105236; const Value t249020 = Value(i_105252); const Value t249021 = element(t249019, t249020); const Value t249022 = add(t249021, Value((e_105250 * num(element(col_105251, i_105252))))); put(t249019, t249020, t249022); t249022; });
} }
return undefined;
}
// seat2 149968
Value w17813(const Call& c) { Globals& G = *now_; (void)c;     Value i_105360 = c[0]; 
Value C7_105361 = ({ Value t249176; t249176 = ({ const Value t249177 = element(G.ENDS_940, i_105360); if (t249177.none()) goto L249175; get(t249177, NM(1578), SITE(158952)); }); L249175: t249176; });
return Value((truthy(({ const bool t249178 = !truthy(C7_105361); t249178 ? Value(t249178) : get(element(G.ENDS_940, i_105360), NM(212), SITE(158955)); })) ? 0.0 : (equal(get(C7_105361, NM(271), SITE(158954)), TX(13)) ? (-0.35) : (equal(get(C7_105361, NM(271), SITE(158953)), TX(9)) ? 0.35 : 0.0))));
}
// function 150018
Value w17827(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105380 = c[0]; 
return Value(Jround(num(({ const Value t249204[] = {n3_105380, Value(0.0), Value(255.0)}; call(G.clamp15_4963, undefined, t249204, uint32_t(3)); }))));
}
// draw 150188
Value w17843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105396 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105475 = c[0]; Value box11_105476 = c[1]; Box* q2_105477 = box(c[2]); 
Value E2_105478 = ({ Value t249407 = G.ENDS_940; element(t249407, get(q2_105477->v, NM(1141), SITE(159186))); }); Value C7_105479 = ({ Value t249409; t249409 = ({ const Value t249410 = E2_105478; if (t249410.none()) goto L249408; get(t249410, NM(1578), SITE(159187)); }); L249408: t249409; });
if (!truthy(C7_105479)) {
return Value(false);
}
Value D11_105480 = ({ const Value t249411[] = {get(q2_105477->v, NM(1141), SITE(159188)), C7_105479}; call(G.chief_236, undefined, t249411, uint32_t(2)); });
(void)({ const double t249412 = 0.0; set(self, NM(434), Value(t249412), SITE(159189)); t249412; });
{
Value up6_105518 = ({ double t249432 = ({ Value t249424 = ({ const Value t249413 = get(C7_105479, NM(145), SITE(159190)); truthy(t249413) ? t249413 : Value(0.0); }); Value t249425 = (truthy(({ const Value t249419[] = {box11_105476}; call(G.upright3_4968, undefined, t249419, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249418 = ({ Value t249415; t249415 = ({ const Value t249417 = ({ Value t249416 = G.LIFT2_4979; element(t249416, get(q2_105477->v, NM(1141), SITE(159191))); }); if (t249417.none()) goto L249414; element(t249417, (truthy(get(q2_105477->v, NM(1443), SITE(159192))) ? 0.0 : 1.0)); }); L249414: t249415; }); truthy(t249418) ? t249418 : Value(0.0); })); Jmax(Jmax(num(t249424), num(t249425)), ((({ Value t249423 = get(q2_105477->v, NM(433), SITE(159197)); !equal(t249423, ({ 0.0; undefined; })); }) && !truthy(get(E2_105478, NM(212), SITE(159198)))) ? Jmin(8.0, ({ Value t249422 = ({ double t249421 = ({ Value t249420 = get(q2_105477->v, NM(852), SITE(159193)); (num(t249420) - num(get(box11_105476, NM(8), SITE(159194)))); }); add(Value(t249421), get(q2_105477->v, NM(433), SITE(159195))); }); (num(t249422) / num(get(q2_105477->v, NM(152), SITE(159196)))); })) : 0.0)); }); add(Value(t249432), (truthy(({ const Value t249431[] = {box11_105476}; call(G.upright3_4968, undefined, t249431, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249430 = ({ Value t249427; t249427 = ({ const Value t249429 = ({ Value t249428 = G.MORE4_4980; element(t249428, get(q2_105477->v, NM(1141), SITE(159199))); }); if (t249429.none()) goto L249426; element(t249429, (truthy(get(q2_105477->v, NM(1443), SITE(159200))) ? 0.0 : 1.0)); }); L249426: t249427; }); truthy(t249430) ? t249430 : Value(0.0); }))); });
if (less(up6_105518, Value(0.0), 1)) {
{
double u_105519 = ({ double t249433 = (Jround((num(up6_105518) * 4.0)) / 4.0); (t249433 * num(get(q2_105477->v, NM(152), SITE(159201)))); });
if (({ Value t249434 = get(C7_105479, NM(2924), SITE(159202)); !equal(t249434, ({ 0.0; undefined; })); })) {
(void)({ const double t249436 = Jmax(0.0, ({ double t249435 = (u_105519 / num(get(q2_105477->v, NM(152), SITE(159203)))); (t249435 - num(get(C7_105479, NM(2924), SITE(159204)))); })); set(self, NM(434), Value(t249436), SITE(159205)); t249436; });
}
(void)(q2_105477->v = ({ Obj* t249437 = object(3); copyInto(t249437, q2_105477->v); t249437->put(NM(852), Value((num(get(q2_105477->v, NM(852), SITE(159206))) - u_105519))); t249437->put(NM(527), ({ const Value t249440 = get(q2_105477->v, NM(527), SITE(159207)); !truthy(t249440) ? t249440 : ({ const Value t249438 = get(q2_105477->v, NM(527), SITE(159208)); ({ const Value t249439[] = {Value(function(w17844, "", 1, {Value(u_105519)}, 2))}; invoke(t249438, NM(16), SITE(159209), t249439, uint32_t(1)); }); }); })); Value{t249437}; }));
}
}
}
(void)({ const Value t249441 = get(q2_105477->v, NM(852), SITE(159210)); set(self, NM(852), t249441, SITE(159211)); t249441; });
double mid6_105481 = ({ double t249444 = (num(get(box11_105476, NM(4), SITE(159212))) / 2.0); (t249444 - ({ Value t249443 = ({ const Value t249442[] = {get(q2_105477->v, NM(1141), SITE(159213)), box11_105476, get(q2_105477->v, NM(152), SITE(159214))}; call(G.aside5_4969, undefined, t249442, uint32_t(3)); }); (num(t249443) * num(get(q2_105477->v, NM(152), SITE(159215)))); })); }); Value d_105482 = get(q2_105477->v, NM(2824), SITE(159216)); double W9_105483 = Jround((num(get(box11_105476, NM(4), SITE(159217))) * num(d_105482))); Value at19_105484 = (truthy(get(q2_105477->v, NM(527), SITE(159220))) ? element(get(q2_105477->v, NM(527), SITE(159218)), 1.0) : get(q2_105477->v, NM(852), SITE(159219))); Value tall2_105485 = (truthy(get(q2_105477->v, NM(527), SITE(159225))) ? Value(({ Value t249446 = ({ Value t249445 = get(box11_105476, NM(140), SITE(159221)); add(t249445, element(get(q2_105477->v, NM(527), SITE(159222)), 1.0)); }); (num(t249446) - num(element(get(q2_105477->v, NM(527), SITE(159223)), 0.0))); })) : get(box11_105476, NM(140), SITE(159224))); double H7_105486 = Jround((num(tall2_105485) * num(d_105482))); double k_105487 = (num(get(q2_105477->v, NM(152), SITE(159226))) * num(d_105482)); double hy2_105488 = (num(at19_105484) * num(d_105482)); Value l_105489 = ({ const Value t249447 = get(q2_105477->v, NM(189), SITE(159227)); ({ const Value t249448[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t249447, NM(193), SITE(159228), t249448, uint32_t(1)); }); }); Value now4_105490 = ({ const Value t249449 = global(NM(218), SITE(159229)); invoke(t249449, NM(219), SITE(159230), nullptr, uint32_t(0)); }); double glow4_105491 = ({ Value t249455 = ({ const Value t249452 = get(q2_105477->v, NM(197), SITE(159231)); truthy(t249452) ? t249452 : Value((truthy(({ const Value t249450 = G.SELF2_4983; ({ const Value t249451[] = {get(q2_105477->v, NM(1141), SITE(159232))}; invoke(t249450, NM(84), SITE(159233), t249451, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t249455) * num(({ const Value t249453[] = {Value((num(({ const Value t249454 = get(get(q2_105477->v, NM(189), SITE(159234)), NM(65), SITE(159235)); truthy(t249454) ? t249454 : Value(0.0); })) * 1.5))}; call(G.clamp15_4963, undefined, t249453, uint32_t(1)); }))); }); double burn2_105492 = (truthy(get(q2_105477->v, NM(197), SITE(159236))) ? 1.0 : 0.0); double glow22_105493 = (truthy(({ const Value t249456 = get(q2_105477->v, NM(197), SITE(159237)); truthy(t249456) ? t249456 : get(get(G.SEEN_178, NM(133), SITE(159238)), NM(1491), SITE(159239)); })) ? 0.85 : 0.0); Value O2_105494 = get(self, NM(2370), SITE(159240));
(void)({ const Value t249457 = O2_105494; ({ const Value t249458[] = {get(q2_105477->v, NM(1141), SITE(159241)), get(q2_105477->v, NM(2443), SITE(159242)), ({ const Value t249459 = get(q2_105477->v, NM(2007), SITE(159243)); truthy(t249459) ? t249459 : Value(1.0); }), C7_105479}; invoke(t249457, NM(76), SITE(159244), t249458, uint32_t(4)); }); });
Value tight2_105495 = ({ const Value t249462 = ({ const Value t249461 = get(q2_105477->v, NM(1443), SITE(159245)); !truthy(t249461) ? t249461 : Value(!truthy(({ const Value t249460[] = {box11_105476}; call(G.upright3_4968, undefined, t249460, uint32_t(1)); }))); }); !truthy(t249462) ? t249462 : Value(!truthy(get(E2_105478, NM(212), SITE(159246)))); }); Value hid_105496 = (truthy(tight2_105495) ? Value(function(w17845, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105477), 0), box11_105476, C7_105479, Value(mid6_105481)}, 2)) : null); Value base11_105497 = ({ const Value t249471 = listed({tight2_105495, get(self, NM(434), SITE(159247)), get(q2_105477->v, NM(1141), SITE(159248)), get(q2_105477->v, NM(1140), SITE(159249)), Value(W9_105483), Value(H7_105486), Value(Jround(hy2_105488)), ({ const Value t249463 = Value(k_105487); ({ const Value t249464[] = {Value(2.0)}; invoke(t249463, NM(437), SITE(159250), t249464, uint32_t(1)); }); }), get(get(q2_105477->v, NM(193), SITE(159251)), NM(186), SITE(159252)), ({ const Value t249466 = ({ const Value t249465 = get(get(q2_105477->v, NM(193), SITE(159253)), NM(13), SITE(159254)); truthy(t249465) ? t249465 : get(get(q2_105477->v, NM(193), SITE(159255)), NM(760), SITE(159256)); }); truthy(t249466) ? t249466 : TX(2); }), get(O2_105494, NM(221), SITE(159257)), ({ const Value t249467 = O2_105494; ({ const Value t249468[] = {get(q2_105477->v, NM(174), SITE(159258)), Value(0.0)}; invoke(t249467, NM(986), SITE(159259), t249468, uint32_t(2)); }); }), Value(({ const double t249470 = Jround((num(({ const Value t249469 = get(q2_105477->v, NM(613), SITE(159260)); truthy(t249469) ? t249469 : Value(0.0); })) * 3.0)); set(self, NM(613), Value(t249470), SITE(159261)); t249470; }))}); invoke(t249471, NM(17), SITE(159262), nullptr, uint32_t(0)); }); Value key7_105498 = add(base11_105497, Value(Jround((glow4_105491 * 8.0)))); Value key22_105499 = ({ Value t249476 = add(add(add(base11_105497, TX(254)), Value(glow22_105493)), TX(254)); add(t249476, ({ const Value t249475 = ({ Value t249473; t249473 = ({ const Value t249474 = get(q2_105477->v, NM(3721), SITE(159263)); if (t249474.none()) goto L249472; get(t249474, NM(2354), SITE(159264)); }); L249472: t249473; }); truthy(t249475) ? t249475 : Value(0.0); })); }); bool far8_105500 = (!truthy(get(self, NM(117), SITE(159265))) || (({ double t249481 = ({ double t249479 = std::fabs(({ Value t249477 = element(l_105489, 0.0); (num(t249477) - num(element(get(self, NM(117), SITE(159266)), 0.0))); })); (t249479 + std::fabs(({ Value t249478 = element(l_105489, 1.0); (num(t249478) - num(element(get(self, NM(117), SITE(159267)), 1.0))); }))); }); (t249481 + std::fabs(({ Value t249480 = element(l_105489, 2.0); (num(t249480) - num(element(get(self, NM(117), SITE(159268)), 2.0))); }))); }) > 5.0)); Value other2_105501 = ({ const Value t249485 = get(q2_105477->v, NM(1503), SITE(159269)); !truthy(t249485) ? t249485 : ({ const bool t249484 = !truthy(get(self, NM(3720), SITE(159270))); t249484 ? Value(t249484) : ({ const bool t249483 = ((((num(now4_105490) - num(get(self, NM(81), SITE(159271)))) > 1500.0) && less(get(self, NM(1195), SITE(159272)), Value(1.0), 3)) && !less(get(q2_105477->v, NM(176), SITE(159273)), Value(0.004), 1)); !t249483 ? Value(t249483) : ({ const Value t249482[] = {get(q2_105477->v, NM(1503), SITE(159274)), get(self, NM(3720), SITE(159275))}; call(G.unlike_4982, undefined, t249482, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t249488 = (!equal(get(self, NM(1435), SITE(159276)), Value(burn2_105492)) && equal(get(self, NM(481), SITE(159277)), base11_105497)); !t249488 ? Value(t249488) : ({ const bool t249487 = !equal(key7_105498, get(self, NM(1309), SITE(159278))); t249487 ? Value(t249487) : ({ const Value t249486 = get(self, NM(3717), SITE(159279)); !truthy(t249486) ? t249486 : Value(!equal(key22_105499, get(self, NM(3717), SITE(159280)))); }); }); }))) {
{
(void)({ const Value t249489 = self; ({ const Value t249490[] = {get(self, NM(456), SITE(159281)), get(self, NM(158), SITE(159282)), get(self, NM(3714), SITE(159283)), ({ const Value t249491[] = {({ const Value t249492 = get(q2_105477->v, NM(176), SITE(159284)); truthy(t249492) ? t249492 : Value(0.0); })}; call(G.clamp15_4963, undefined, t249491, uint32_t(1)); })}; invoke(t249489, NM(400), SITE(159285), t249490, uint32_t(4)); }); });
(void)({ const Value t249493 = self; ({ const Value t249494[] = {get(self, NM(3716), SITE(159286)), get(self, NM(68), SITE(159287)), get(self, NM(3715), SITE(159288)), ({ const Value t249495[] = {({ const Value t249496 = get(q2_105477->v, NM(176), SITE(159289)); truthy(t249496) ? t249496 : Value(0.0); })}; call(G.clamp15_4963, undefined, t249495, uint32_t(1)); })}; invoke(t249493, NM(400), SITE(159290), t249494, uint32_t(4)); }); });
(void)({ const double t249497 = 0.0; set(self, NM(1195), Value(t249497), SITE(159291)); t249497; });
(void)({ const Value t249499 = ({ const Value t249498 = O2_105494; invoke(t249498, NM(3722), SITE(159292), nullptr, uint32_t(0)); }); set(self, NM(3723), t249499, SITE(159293)); t249499; });
}
}
(void)({ const double t249500 = burn2_105492; set(self, NM(1435), Value(t249500), SITE(159294)); t249500; });
(void)({ const Value t249501 = base11_105497; set(self, NM(481), t249501, SITE(159295)); t249501; });
double fresh5_105502 = 0.0;
if (truthy(({ const Value t249503 = ({ const bool t249502 = !equal(key7_105498, get(self, NM(1309), SITE(159296))); t249502 ? Value(t249502) : other2_105501; }); truthy(t249503) ? t249503 : Value((far8_105500 && ((num(now4_105490) - num(get(self, NM(81), SITE(159297)))) > 90.0))); }))) {
{
(void)({ const Value t249504 = key7_105498; set(self, NM(1309), t249504, SITE(159298)); t249504; });
(void)({ const Value t249505 = get(q2_105477->v, NM(1503), SITE(159299)); set(self, NM(3720), t249505, SITE(159300)); t249505; });
(void)({ const Value t249506 = l_105489; set(self, NM(117), t249506, SITE(159301)); t249506; });
(void)({ const Value t249507 = now4_105490; set(self, NM(81), t249507, SITE(159302)); t249507; });
(void)(fresh5_105502 = 1.0);
(void)({ const Value t249508 = self; ({ const Value t249509[] = {Value(W9_105483), Value(H7_105486), Value(k_105487), Value(hy2_105488), get(q2_105477->v, NM(1141), SITE(159303)), get(q2_105477->v, NM(193), SITE(159304)), get(q2_105477->v, NM(189), SITE(159305)), made(SHAPE(2441), {get(q2_105477->v, NM(1140), SITE(159306)), Value(glow4_105491), Value(double((({ Value t249510 = get(get(q2_105477->v, NM(174), SITE(159307)), NM(449), SITE(159308)); equal(t249510, ({ 0.0; undefined; })); }) || less(get(get(q2_105477->v, NM(174), SITE(159309)), NM(449), SITE(159310)), Value(0.0), 1)))), get(q2_105477->v, NM(152), SITE(159311)), hid_105496}), Value((mid6_105481 * num(d_105482)))}; invoke(t249508, NM(3724), SITE(159312), t249509, uint32_t(9)); }); });
(void)({ const Value t249512 = ({ const Value t249511 = O2_105494; invoke(t249511, NM(3722), SITE(159313), nullptr, uint32_t(0)); }); set(self, NM(3725), t249512, SITE(159314)); t249512; });
}
}
Value under__105503 = (truthy(get(q2_105477->v, NM(1318), SITE(159316))) ? ({ const Value t249513[] = {({ const Value t249514 = get(q2_105477->v, NM(176), SITE(159315)); truthy(t249514) ? t249514 : Value(0.0); })}; call(G.clamp15_4963, undefined, t249513, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t249517 = ({ const Value t249515 = get(q2_105477->v, NM(1318), SITE(159317)); !truthy(t249515) ? t249515 : Value(!equal(get(self, NM(3717), SITE(159318)), key22_105499)); }); !truthy(t249517) ? t249517 : Value(!truthy(({ const double t249516 = fresh5_105502; !truthy(t249516) ? Value(t249516) : Value(less(get(self, NM(1195), SITE(159319)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t249518 = key22_105499; set(self, NM(3717), t249518, SITE(159320)); t249518; });
(void)({ const Value t249519 = self; ({ const Value t249520[] = {Value(W9_105483), Value(H7_105486), Value(k_105487), Value(hy2_105488), get(q2_105477->v, NM(1141), SITE(159321)), get(q2_105477->v, NM(193), SITE(159322)), get(q2_105477->v, NM(3721), SITE(159323)), made(SHAPE(2441), {get(q2_105477->v, NM(1140), SITE(159324)), Value(glow22_105493), Value(double((({ Value t249521 = get(get(q2_105477->v, NM(174), SITE(159325)), NM(449), SITE(159326)); equal(t249521, ({ 0.0; undefined; })); }) || less(get(get(q2_105477->v, NM(174), SITE(159327)), NM(449), SITE(159328)), Value(0.0), 1)))), get(q2_105477->v, NM(152), SITE(159329)), hid_105496}), Value((mid6_105481 * num(d_105482))), get(self, NM(3714), SITE(159330)), get(self, NM(3715), SITE(159331)), ({ const Value t249522 = get(q2_105477->v, NM(1503), SITE(159332)); !truthy(t249522) ? t249522 : G.UNDER4_4981; })}; invoke(t249519, NM(3724), SITE(159333), t249520, uint32_t(12)); }); });
(void)({ const Value t249524 = ({ const Value t249523 = O2_105494; invoke(t249523, NM(3722), SITE(159334), nullptr, uint32_t(0)); }); set(self, NM(3726), t249524, SITE(159335)); t249524; });
}
} else {
if (truthy(({ const bool t249525 = !truthy(get(q2_105477->v, NM(1318), SITE(159336))); !t249525 ? Value(t249525) : get(self, NM(3717), SITE(159337)); }))) {
{
(void)({ const Value t249526 = TX(2); set(self, NM(3717), t249526, SITE(159338)); t249526; });
(void)({ Value t249533 = get(self, NM(3714), SITE(159345)); ({ const double t249532 = ({ Value t249531 = get(self, NM(3714), SITE(159343)); ({ const double t249530 = ({ Value t249529 = get(self, NM(3715), SITE(159341)); ({ const double t249528 = ({ const double t249527 = 1.0; set(get(self, NM(3715), SITE(159339)), NM(42), Value(t249527), SITE(159340)); t249527; }); set(t249529, NM(29), Value(t249528), SITE(159342)); t249528; }); }); set(t249531, NM(42), Value(t249530), SITE(159344)); t249530; }); }); set(t249533, NM(29), Value(t249532), SITE(159346)); t249532; }); });
}
}
}
bool two11_105504 = (less(under__105503, Value(0.004), 1) && equal(get(self, NM(3717), SITE(159347)), key22_105499)); bool ready7_105505 = (!less(under__105503, Value(0.004), 1) || two11_105504);
if ((less(get(self, NM(1195), SITE(159348)), Value(1.0), 0) && ready7_105505)) {
{
(void)({ const double t249535 = Jmin(1.0, num(({ Value t249534 = get(self, NM(1195), SITE(159349)); add(t249534, Value((Jmax(num(get(q2_105477->v, NM(2647), SITE(159350))), 0.004) / 0.3))); }))); set(self, NM(1195), Value(t249535), SITE(159351)); t249535; });
if (less(get(self, NM(1195), SITE(159352)), Value(1.0), 3)) {
(void)({ Value t249542 = get(self, NM(456), SITE(159359)); ({ const double t249541 = ({ Value t249540 = get(self, NM(456), SITE(159357)); ({ const double t249539 = ({ Value t249538 = get(self, NM(3716), SITE(159355)); ({ const double t249537 = ({ const double t249536 = 1.0; set(get(self, NM(3716), SITE(159353)), NM(42), Value(t249536), SITE(159354)); t249536; }); set(t249538, NM(29), Value(t249537), SITE(159356)); t249537; }); }); set(t249540, NM(42), Value(t249539), SITE(159358)); t249539; }); }); set(t249542, NM(29), Value(t249541), SITE(159360)); t249541; }); });
}
}
}
Value f__105506 = get(self, NM(1195), SITE(159361)); Value all6_105507 = ({ const Value t249543 = get(q2_105477->v, NM(375), SITE(159362)); !t249543.none() ? t249543 : Value(1.0); });
if (truthy(get(self, NM(3725), SITE(159363)))) {
{
(void)({ const Value t249544 = O2_105494; ({ const Value t249545[] = {get(self, NM(3725), SITE(159364)), (two11_105504 ? get(self, NM(3726), SITE(159365)) : null), under__105503}; invoke(t249544, NM(168), SITE(159366), t249545, uint32_t(3)); }); });
if (truthy(({ const bool t249546 = less(f__105506, Value(1.0), 0); !t249546 ? Value(t249546) : get(self, NM(3723), SITE(159367)); }))) {
(void)({ const Value t249547 = O2_105494; ({ const Value t249548[] = {get(self, NM(3723), SITE(159368)), ({ const Value t249549 = O2_105494; invoke(t249549, NM(3722), SITE(159369), nullptr, uint32_t(0)); }), f__105506}; invoke(t249547, NM(168), SITE(159370), t249548, uint32_t(3)); }); });
}
}
}
Value K2_105508 = get(self, NM(2226), SITE(159371));
(void)({ const Value t249550 = get(D11_105480, NM(2184), SITE(159372)); set(K2_105508, NM(212), t249550, SITE(159373)); t249550; });
if (({ Value t249555 = get(self, NM(83), SITE(159374)); !equal(t249555, ({ Value t249554 = add(get(q2_105477->v, NM(1141), SITE(159375)), TX(254)); add(t249554, ({ Value t249552; t249552 = ({ const Value t249553 = get(q2_105477->v, NM(2443), SITE(159376)); if (t249553.none()) goto L249551; get(t249553, NM(2006), SITE(159377)); }); L249551: t249552; })); })); })) {
{
(void)({ const Value t249560 = ({ Value t249559 = add(get(q2_105477->v, NM(1141), SITE(159378)), TX(254)); add(t249559, ({ Value t249557; t249557 = ({ const Value t249558 = get(q2_105477->v, NM(2443), SITE(159379)); if (t249558.none()) goto L249556; get(t249558, NM(2006), SITE(159380)); }); L249556: t249557; })); }); set(self, NM(83), t249560, SITE(159381)); t249560; });
(void)({ const Value t249561 = K2_105508; ({ const Value t249562[] = {get(q2_105477->v, NM(2443), SITE(159382)), ({ const Value t249563 = get(q2_105477->v, NM(2007), SITE(159383)); truthy(t249563) ? t249563 : Value(1.0); })}; invoke(t249561, NM(2537), SITE(159384), t249562, uint32_t(2)); }); });
}
}
double wide4_105509 = ({ double t249564 = (num(get(D11_105480, NM(61), SITE(159385))) * 2.0); (t249564 * num(get(q2_105477->v, NM(152), SITE(159386)))); }); double over25_105510 = (equal(get(K2_105508, NM(15), SITE(159387)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t249565 = K2_105508; ({ const Value t249566[] = {Value(Jmin(520.0, ((wide4_105509 * over25_105510) * Jmin(3.0, (num(d_105482) * 1.25)))))}; invoke(t249565, NM(111), SITE(159388), t249566, uint32_t(1)); }); });
(void)({ const Value t249567 = get(G.SEEN_178, NM(814), SITE(159389)); set(K2_105508, NM(814), t249567, SITE(159390)); t249567; });
(void)({ const Value t249568 = get(G.SEEN_178, NM(424), SITE(159391)); set(K2_105508, NM(424), t249568, SITE(159392)); t249568; });
(void)({ const Value t249569 = null; set(K2_105508, NM(146), t249569, SITE(159393)); t249569; });
(void)({ const Value t249570 = K2_105508; ({ const Value t249571[] = {get(q2_105477->v, NM(174), SITE(159394)), G.SEEN_178, get(q2_105477->v, NM(2647), SITE(159395))}; invoke(t249570, NM(451), SITE(159396), t249571, uint32_t(3)); }); });
(void)({ const Value t249572 = x_105475; invoke(t249572, NM(35), SITE(159397), nullptr, uint32_t(0)); });
(void)({ const Value t249574 = ({ const Value t249573 = get(q2_105477->v, NM(375), SITE(159398)); !t249573.none() ? t249573 : Value(1.0); }); set(x_105475, NM(30), t249574, SITE(159399)); t249574; });
(void)({ const bool t249575 = true; set(x_105475, NM(1258), Value(t249575), SITE(159400)); t249575; });
(void)({ const Value t249576 = x_105475; invoke(t249576, NM(119), SITE(159401), nullptr, uint32_t(0)); });
(void)({ const Value t249577 = x_105475; ({ const Value t249578[] = {get(box11_105476, NM(7), SITE(159402)), get(box11_105476, NM(8), SITE(159403)), get(box11_105476, NM(4), SITE(159404)), get(box11_105476, NM(140), SITE(159405))}; invoke(t249577, NM(120), SITE(159406), t249578, uint32_t(4)); }); });
(void)({ const Value t249579 = x_105475; invoke(t249579, NM(121), SITE(159407), nullptr, uint32_t(0)); });

(void)({ Value t249581 = get(self, NM(158), SITE(159408)); Value t249582 = get(self, NM(3714), SITE(159409)); Value t249583 = get(self, NM(456), SITE(159410)); Value t249584 = get(box11_105476, NM(7), SITE(159411)); double t249585 = (num(({ Value t249580 = get(box11_105476, NM(8), SITE(159412)); add(t249580, get(q2_105477->v, NM(852), SITE(159413))); })) - num(at19_105484)); f17846(t249581, t249582, t249583, t249584, t249585, get(box11_105476, NM(4), SITE(159414)), tall2_105485, f__105506, x_105475, all6_105507, two11_105504, under__105503); });
if (((less(get(q2_105477->v, NM(1271), SITE(159415)), Value(0.03), 1) && !truthy(get(E2_105478, NM(212), SITE(159416)))) && equal(all6_105507, Value(1.0)))) {
{
(void)({ const Value t249586 = x_105475; invoke(t249586, NM(35), SITE(159417), nullptr, uint32_t(0)); });
(void)({ const Value t249587 = x_105475; ({ const Value t249588[] = {({ const Value t249589 = self; ({ const Value t249590[] = {q2_105477->v, D11_105480, Value(mid6_105481), box11_105476}; invoke(t249589, NM(284), SITE(159418), t249590, uint32_t(4)); }); }), TX(194)}; invoke(t249587, NM(121), SITE(159419), t249588, uint32_t(2)); }); });
(void)({ const Value t249591 = TX(742); set(x_105475, NM(517), t249591, SITE(159420)); t249591; });
(void)({ const double t249592 = Jmin(1.0, (1.1 * num(get(q2_105477->v, NM(1271), SITE(159421))))); set(x_105475, NM(30), Value(t249592), SITE(159422)); t249592; });
(void)({ const Value t249593 = x_105475; ({ const Value t249594[] = {get(self, NM(158), SITE(159423)), get(box11_105476, NM(7), SITE(159424)), Value((num(({ Value t249595 = get(box11_105476, NM(8), SITE(159425)); add(t249595, get(q2_105477->v, NM(852), SITE(159426))); })) - num(at19_105484))), get(box11_105476, NM(4), SITE(159427)), tall2_105485}; invoke(t249593, NM(47), SITE(159428), t249594, uint32_t(5)); }); });
(void)({ const Value t249596 = x_105475; invoke(t249596, NM(40), SITE(159429), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105477->v, NM(2950), SITE(159430)))) {
(void)({ const Value t249597 = get(q2_105477->v, NM(2950), SITE(159431)); ({ const Value t249598[] = {x_105475, made(SHAPE(2442), {add(get(box11_105476, NM(7), SITE(159432)), Value(mid6_105481)), ({ Value t249599 = get(box11_105476, NM(8), SITE(159433)); add(t249599, get(q2_105477->v, NM(852), SITE(159434))); }), get(q2_105477->v, NM(152), SITE(159435)), get(q2_105477->v, NM(189), SITE(159436))})}; invoke(t249597, NM(159), SITE(159437), t249598, uint32_t(2)); }); });
}
if (truthy(({ const Value t249607 = ({ const Value t249606 = ({ Value t249601; t249601 = ({ const Value t249602 = get(q2_105477->v, NM(1503), SITE(159438)); if (t249602.none()) goto L249600; get(t249602, NM(1015), SITE(159439)); }); L249600: t249601; }); !truthy(t249606) ? t249606 : ({ Value t249604; t249604 = ({ const Value t249605 = get(self, NM(2516), SITE(159440)); if (t249605.none()) goto L249603; lengthOf(t249605, SITE(159441)); }); L249603: t249604; }); }); !truthy(t249607) ? t249607 : Value(equal(all6_105507, Value(1.0))); }))) {
{
double t_105529 = (truthy(get(C7_105479, NM(1308), SITE(159442))) ? (-1.0) : 1.0);
(void)({ const Value t249608 = x_105475; invoke(t249608, NM(35), SITE(159443), nullptr, uint32_t(0)); });
(void)({ const Value t249609 = x_105475; ({ const Value t249610[] = {add(get(box11_105476, NM(7), SITE(159444)), Value(mid6_105481)), ({ Value t249611 = get(box11_105476, NM(8), SITE(159445)); add(t249611, get(q2_105477->v, NM(852), SITE(159446))); })}; invoke(t249609, NM(187), SITE(159447), t249610, uint32_t(2)); }); });
(void)({ const Value t249612 = x_105475; ({ const Value t249613[] = {Value((num(get(q2_105477->v, NM(152), SITE(159448))) * t_105529)), Value((-num(get(q2_105477->v, NM(152), SITE(159449)))))}; invoke(t249612, NM(188), SITE(159450), t249613, uint32_t(2)); }); });
(void)({ const Value t249614 = x_105475; ({ const Value t249615[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159451)))))}; invoke(t249614, NM(187), SITE(159452), t249615, uint32_t(2)); }); });
(void)({ Value t249618 = ({ const Value t249616 = get(self, NM(2516), SITE(159453)); ({ const Value t249617[] = {Value(function(w17847, "", 1, {}, 2))}; invoke(t249616, NM(70), SITE(159454), t249617, uint32_t(1)); }); }); Value t249619 = get(get(q2_105477->v, NM(1503), SITE(159455)), NM(1015), SITE(159456)); f5338(x_105475, t249618, t249619, (less(get(q2_105477->v, NM(176), SITE(159458)), Value(0.5), 1) ? G.UNDER4_4981 : get(q2_105477->v, NM(1503), SITE(159457))), t_105529); });
(void)({ const Value t249620 = x_105475; invoke(t249620, NM(40), SITE(159459), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105479, NM(2355), SITE(159460)))) {
{
(void)({ const Value t249621 = x_105475; invoke(t249621, NM(35), SITE(159461), nullptr, uint32_t(0)); });
(void)({ const Value t249622 = x_105475; ({ const Value t249623[] = {add(get(box11_105476, NM(7), SITE(159462)), Value(mid6_105481)), ({ Value t249624 = get(box11_105476, NM(8), SITE(159463)); add(t249624, get(q2_105477->v, NM(852), SITE(159464))); })}; invoke(t249622, NM(187), SITE(159465), t249623, uint32_t(2)); }); });
(void)({ const Value t249625 = x_105475; ({ const Value t249626[] = {get(q2_105477->v, NM(152), SITE(159466)), get(q2_105477->v, NM(152), SITE(159467))}; invoke(t249625, NM(188), SITE(159468), t249626, uint32_t(2)); }); });
(void)({ Value t249627 = get(C7_105479, NM(2355), SITE(159469)); Value t249628 = get(q2_105477->v, NM(174), SITE(159470)); bool t249629 = less(get(K2_105508, NM(665), SITE(159471)), Value(0.3), 1); f364(x_105475, t249627, t249628, t249629, get(q2_105477->v, NM(197), SITE(159472))); });
(void)({ const Value t249630 = x_105475; invoke(t249630, NM(40), SITE(159473), nullptr, uint32_t(0)); });
}
}
Value own9_105512 = made(SHAPE(2443), {get(q2_105477->v, NM(488), SITE(159474)), get(q2_105477->v, NM(152), SITE(159475)), Value(k_105487), hid_105496});
(void)({ const Value t249631 = x_105475; invoke(t249631, NM(35), SITE(159476), nullptr, uint32_t(0)); });
(void)({ const Value t249632 = x_105475; ({ const Value t249633[] = {add(get(box11_105476, NM(7), SITE(159477)), Value(mid6_105481)), ({ Value t249634 = get(box11_105476, NM(8), SITE(159478)); add(t249634, get(q2_105477->v, NM(852), SITE(159479))); })}; invoke(t249632, NM(187), SITE(159480), t249633, uint32_t(2)); }); });
(void)({ const Value t249635 = x_105475; ({ const Value t249636[] = {get(q2_105477->v, NM(152), SITE(159481)), get(q2_105477->v, NM(152), SITE(159482))}; invoke(t249635, NM(188), SITE(159483), t249636, uint32_t(2)); }); });
(void)({ const Value t249637 = O2_105494; ({ const Value t249638[] = {x_105475, get(q2_105477->v, NM(174), SITE(159484)), get(q2_105477->v, NM(2647), SITE(159485)), own9_105512}; invoke(t249637, NM(1015), SITE(159486), t249638, uint32_t(4)); }); });
(void)({ const Value t249639 = x_105475; invoke(t249639, NM(40), SITE(159487), nullptr, uint32_t(0)); });
Value cx_105513 = ({ Value t249641 = add(get(box11_105476, NM(7), SITE(159488)), Value(mid6_105481)); add(t249641, Value(({ Value t249640 = get(D11_105480, NM(7), SITE(159489)); (num(t249640) * num(get(q2_105477->v, NM(152), SITE(159490)))); }))); }); double cy_105514 = ({ Value t249644 = ({ Value t249642 = get(box11_105476, NM(8), SITE(159491)); add(t249642, get(q2_105477->v, NM(852), SITE(159492))); }); (num(t249644) - ({ Value t249643 = get(D11_105480, NM(8), SITE(159493)); (num(t249643) * num(get(q2_105477->v, NM(152), SITE(159494)))); })); }); double r4_105515 = (wide4_105509 / 2.0);
(void)({ const Value t249651 = ({ Arr* t249645 = array(2); spread(t249645, (equal(get(q2_105477->v, NM(1141), SITE(159496)), Value(13.0)) ? ({ const Value t249646 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t249647[] = {Value(function(w17848, "", 1, {cx_105513, Value(reinterpret_cast<uint64_t>(q2_105477), 0), Value(cy_105514)}, 2))}; invoke(t249646, NM(16), SITE(159495), t249647, uint32_t(1)); }); }) : listed({listed({cx_105513, Value(cy_105514), Value(r4_105515)})}))); spread(t249645, ({ const Value t249649 = ({ const Value t249648[] = {get(q2_105477->v, NM(1141), SITE(159497))}; call(G.large_227, undefined, t249648, uint32_t(1)); }); ({ const Value t249650[] = {Value(function(w17849, "", 1, {cx_105513, D11_105480, Value(reinterpret_cast<uint64_t>(q2_105477), 0), Value(cy_105514)}, 2))}; invoke(t249649, NM(16), SITE(159498), t249650, uint32_t(1)); }); })); Value{t249645}; }); set(self, NM(1022), t249651, SITE(159499)); t249651; });
(void)({ const Value t249657 = ({ const Value t249655 = (truthy(({ const Value t249654[] = {box11_105476}; call(G.upright3_4968, undefined, t249654, uint32_t(1)); })) ? Value(array()) : ({ const Value t249653 = ({ Value t249652 = G.KNOBS_4984; element(t249652, get(q2_105477->v, NM(1141), SITE(159500))); }); truthy(t249653) ? t249653 : Value(array()); })); ({ const Value t249656[] = {Value(function(w17850, "", 1, {cx_105513, D11_105480, Value(reinterpret_cast<uint64_t>(q2_105477), 0), Value(cy_105514)}, 2))}; invoke(t249655, NM(16), SITE(159501), t249656, uint32_t(1)); }); }); set(self, NM(3727), t249657, SITE(159502)); t249657; });
(void)({ const Value t249661 = ({ const Value t249659 = ({ const Value t249658[] = {get(q2_105477->v, NM(1141), SITE(159503)), C7_105479}; call(G.small_231, undefined, t249658, uint32_t(2)); }); ({ const Value t249660[] = {Value(function(w17851, "", 1, {box11_105476, Value(mid6_105481), Value(reinterpret_cast<uint64_t>(q2_105477), 0)}, 2))}; invoke(t249659, NM(16), SITE(159504), t249660, uint32_t(1)); }); }); set(self, NM(3728), t249661, SITE(159505)); t249661; });
{
Value f3_105541 = ({ const Value t249662[] = {get(q2_105477->v, NM(1141), SITE(159506)), C7_105479}; call(G.tank_233, undefined, t249662, uint32_t(2)); });
(void)({ const bool t249666 = ((!!truthy(f3_105541) && ((mid6_105481 + ({ Value t249663 = element(f3_105541, 0.0); (num(t249663) * num(get(q2_105477->v, NM(152), SITE(159507)))); })) > (-2.0))) && ({ double t249665 = (mid6_105481 + ({ Value t249664 = element(f3_105541, 1.0); (num(t249664) * num(get(q2_105477->v, NM(152), SITE(159508)))); })); less(Value(t249665), add(get(box11_105476, NM(4), SITE(159509)), Value(2.0)), 0); })); set(self, NM(710), Value(t249666), SITE(159510)); t249666; });
}
if (!truthy(get(D11_105480, NM(150), SITE(159511)))) {
(void)({ const Value t249667 = self; ({ const Value t249668[] = {x_105475, K2_105508, cx_105513, Value(cy_105514), Value(r4_105515), Value(over25_105510)}; invoke(t249667, NM(2305), SITE(159512), t249668, uint32_t(6)); }); });
}
if (truthy(({ const bool t249669 = equal(get(q2_105477->v, NM(1141), SITE(159513)), Value(1.0)); !t249669 ? Value(t249669) : get(D11_105480, NM(61), SITE(159514)); }))) {
{
double s2_105542 = (r4_105515 / 77.2);
(void)({ const Value t249670 = x_105475; invoke(t249670, NM(35), SITE(159515), nullptr, uint32_t(0)); });
(void)({ const Value t249671 = x_105475; ({ const Value t249672[] = {cx_105513, Value((cy_105514 + (20.0 * s2_105542)))}; invoke(t249671, NM(187), SITE(159516), t249672, uint32_t(2)); }); });
(void)({ const Value t249673 = x_105475; ({ const Value t249674[] = {Value(s2_105542), Value(s2_105542)}; invoke(t249673, NM(188), SITE(159517), t249674, uint32_t(2)); }); });
Value p_105543 = ({ const Value t249675[] = {x_105475, Value(s2_105542)}; construct(G.Pen_147, t249675, uint32_t(2)); });
(void)({ const Value t249679 = ({ const Value t249678 = get(G.SEEN_178, NM(133), SITE(159518)); !truthy(t249678) ? t249678 : Value(less(({ const Value t249676 = global(NM(14), SITE(159519)); ({ Arr* t249677 = array(1); spread(t249677, get(get(G.SEEN_178, NM(133), SITE(159520)), NM(756), SITE(159521))); const Value t249677r = invoke(t249676, NM(130), SITE(159522), t249677->a, uint32_t(t249677->n)); keep(t249677); t249677r; }); }), Value(0.5), 0)); }); set(p_105543, NM(607), t249679, SITE(159523)); t249679; });
(void)({ const Value t249680 = p_105543; ({ const Value t249681[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t249682 = p_105543; ({ const Value t249683[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t249682, NM(1848), SITE(159524), t249683, uint32_t(3)); }); }), TX(5518)}; invoke(t249680, NM(581), SITE(159525), t249681, uint32_t(4)); }); });
(void)({ const Value t249684 = p_105543; ({ const Value t249685[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6196), get(K2_105508, NM(224), SITE(159526)), TX(5857)}; invoke(t249684, NM(133), SITE(159527), t249685, uint32_t(6)); }); });
(void)({ const Value t249686 = x_105475; invoke(t249686, NM(40), SITE(159528), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105477->v, NM(1141), SITE(159529)), Value(12.0))) {
{
(void)({ const Value t249687 = x_105475; invoke(t249687, NM(35), SITE(159530), nullptr, uint32_t(0)); });
(void)({ const Value t249688 = x_105475; ({ const Value t249689[] = {cx_105513, Value(cy_105514)}; invoke(t249688, NM(187), SITE(159531), t249689, uint32_t(2)); }); });
double s2_105544 = (r4_105515 / 100.0); Value p_105545 = ({ const Value t249690[] = {x_105475, Value(s2_105544)}; construct(G.Pen_147, t249690, uint32_t(2)); }); Value t_105546 = ({ const Value t249691 = get(q2_105477->v, NM(174), SITE(159532)); truthy(t249691) ? t249691 : Value(object()); }); bool go4_105547 = !!truthy(get(t_105546, NM(449), SITE(159533))); bool all7_105548 = less(get(K2_105508, NM(665), SITE(159534)), Value(0.0), 1);
(void)({ const Value t249692 = x_105475; ({ const Value t249693[] = {Value(s2_105544), Value(s2_105544)}; invoke(t249692, NM(188), SITE(159535), t249693, uint32_t(2)); }); });
(void)({ const Value t249697 = ({ const Value t249696 = get(G.SEEN_178, NM(133), SITE(159536)); !truthy(t249696) ? t249696 : Value(less(({ const Value t249694 = global(NM(14), SITE(159537)); ({ Arr* t249695 = array(1); spread(t249695, get(get(G.SEEN_178, NM(133), SITE(159538)), NM(756), SITE(159539))); const Value t249695r = invoke(t249694, NM(130), SITE(159540), t249695->a, uint32_t(t249695->n)); keep(t249695); t249695r; }); }), Value(0.5), 0)); }); set(p_105545, NM(607), t249697, SITE(159541)); t249697; });
bool oil3_105549 = (go4_105547 && less(({ const Value t249698 = get(t_105546, NM(2710), SITE(159542)); truthy(t249698) ? t249698 : Value(0.0); }), Value(0.7), 0)); bool dry6_105550 = (go4_105547 && !!truthy(get(t_105546, NM(2711), SITE(159543))));
for (Walk t249699(listed({listed({Value((-89.0)), Value((-64.0)), TX(6129), Value(oil3_105549)}), listed({Value(105.0), Value(38.0), TX(5556), Value(dry6_105550)}), listed({Value(89.0), Value((-64.0)), TX(6130), Value((go4_105547 && !truthy(get(t_105546, NM(38), SITE(159544)))))})})); t249699.next();) { const Value t249700 = listOf(t249699.now()); Value X_105551 = element(t249700, 0.0); Value Y_105552 = element(t249700, 1.0); Value c2_105553 = element(t249700, 2.0); Value on14_105554 = element(t249700, 3.0);
if (truthy(({ const Value t249701 = on14_105554; truthy(t249701) ? t249701 : Value((go4_105547 && all7_105548)); }))) {
(void)({ const Value t249702 = p_105545; ({ const Value t249703[] = {Value((({ double t249704 = (num(X_105551) * 10.0); (t249704 * num(get(q2_105477->v, NM(152), SITE(159545)))); }) / r4_105515)), Value((({ double t249705 = (num(Y_105552) * 10.0); (t249705 * num(get(q2_105477->v, NM(152), SITE(159546)))); }) / r4_105515)), Value(((90.0 * num(get(q2_105477->v, NM(152), SITE(159547)))) / r4_105515)), c2_105553, ({ const bool t249706 = (go4_105547 && all7_105548); t249706 ? Value(t249706) : on14_105554; }), TX(4416)}; invoke(t249702, NM(133), SITE(159548), t249703, uint32_t(6)); }); });
}
}
(void)({ const Value t249707 = x_105475; invoke(t249707, NM(40), SITE(159549), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105508, NM(146), SITE(159550)))) {
(void)({ const Value t249708 = get(get(G.Tach_186, NM(545), SITE(159551)), NM(98), SITE(159552)); ({ Arr* t249709 = array(4); t249709->push(K2_105508); t249709->push(x_105475); t249709->push(made(SHAPE(2444), {cx_105513, Value(0.0), Value((52.0 + (r4_105515 * 0.8))), Value((r4_105515 * 1.6)), Value(((cy_105514 - r4_105515) - 15.0))})); spread(t249709, get(K2_105508, NM(146), SITE(159553))); const Value t249709r = invoke(t249708, NM(516), SITE(159554), t249709->a, uint32_t(t249709->n)); keep(t249709); t249709r; }); });
}
Value w_105516 = get(C7_105479, NM(150), SITE(159555)); double R6_105517 = (num(get(self, NM(329), SITE(159556))) / num(d_105482));
(void)({ const Value t249710 = x_105475; invoke(t249710, NM(35), SITE(159557), nullptr, uint32_t(0)); });
(void)({ const Value t249711 = x_105475; ({ const Value t249712[] = {({ Value t249714 = add(get(box11_105476, NM(7), SITE(159558)), Value(mid6_105481)); add(t249714, Value(({ Value t249713 = get(w_105516, NM(7), SITE(159559)); (num(t249713) * num(get(q2_105477->v, NM(152), SITE(159560)))); }))); }), Value(({ Value t249719 = ({ Value t249715 = get(box11_105476, NM(8), SITE(159561)); add(t249715, get(q2_105477->v, NM(852), SITE(159562))); }); (num(t249719) - ({ Value t249718 = ({ const Value t249716 = _Cab_105396->v; ({ const Value t249717[] = {get(q2_105477->v, NM(1141), SITE(159563))}; invoke(t249716, NM(3708), SITE(159564), t249717, uint32_t(1)); }); }); (num(t249718) * num(get(q2_105477->v, NM(152), SITE(159565)))); })); }))}; invoke(t249711, NM(187), SITE(159566), t249712, uint32_t(2)); }); });
(void)({ const Value t249720 = x_105475; ({ const Value t249721[] = {Value(1.0), ({ const Value t249722 = get(w_105516, NM(1232), SITE(159567)); truthy(t249722) ? t249722 : Value(1.0); })}; invoke(t249720, NM(188), SITE(159568), t249721, uint32_t(2)); }); });
(void)({ const Value t249723 = x_105475; ({ const Value t249724[] = {(truthy(get(E2_105478, NM(212), SITE(159571))) ? ({ const Value t249725[] = {Value((num(get(q2_105477->v, NM(639), SITE(159569))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4963, undefined, t249725, uint32_t(3)); }) : get(q2_105477->v, NM(639), SITE(159570)))}; invoke(t249723, NM(279), SITE(159572), t249724, uint32_t(1)); }); });
(void)({ Value t249726 = get(self, NM(68), SITE(159573)); Value t249727 = get(self, NM(3715), SITE(159574)); f17846(t249726, t249727, get(self, NM(3716), SITE(159575)), Value((-R6_105517)), (-R6_105517), Value((2.0 * R6_105517)), Value((2.0 * R6_105517)), f__105506, x_105475, all6_105507, two11_105504, under__105503); });
if (truthy(({ const Value t249736 = ({ const Value t249731 = ({ Value t249729; t249729 = ({ const Value t249730 = get(q2_105477->v, NM(1503), SITE(159576)); if (t249730.none()) goto L249728; get(t249730, NM(1015), SITE(159577)); }); L249728: t249729; }); !truthy(t249731) ? t249731 : Value(equal(all6_105507, Value(1.0))); }); !truthy(t249736) ? t249736 : ({ Value t249733; t249733 = ({ const Value t249734 = get(self, NM(2516), SITE(159578)); if (t249734.none()) goto L249732; ({ const Value t249735[] = {Value(function(w17852, "", 1, {}, 2))}; invoke(t249734, NM(73), SITE(159579), t249735, uint32_t(1)); }); }); L249732: t249733; }); }))) {
{
(void)({ const Value t249737 = x_105475; invoke(t249737, NM(35), SITE(159580), nullptr, uint32_t(0)); });
(void)({ const Value t249738 = x_105475; ({ const Value t249739[] = {get(q2_105477->v, NM(152), SITE(159581)), Value((-num(get(q2_105477->v, NM(152), SITE(159582)))))}; invoke(t249738, NM(188), SITE(159583), t249739, uint32_t(2)); }); });
(void)({ Value t249742 = ({ const Value t249740 = get(self, NM(2516), SITE(159584)); ({ const Value t249741[] = {Value(function(w17853, "", 1, {}, 2))}; invoke(t249740, NM(70), SITE(159585), t249741, uint32_t(1)); }); }); Value t249743 = get(get(q2_105477->v, NM(1503), SITE(159586)), NM(1015), SITE(159587)); f5338(x_105475, t249742, t249743, (less(get(q2_105477->v, NM(176), SITE(159589)), Value(0.5), 1) ? G.UNDER4_4981 : get(q2_105477->v, NM(1503), SITE(159588))), MISSING); });
(void)({ const Value t249744 = x_105475; invoke(t249744, NM(40), SITE(159590), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t249745 = get(O2_105494, NM(207), SITE(159591)); ({ const Value t249746[] = {Value(function(w17854, "", 1, {}, 2))}; invoke(t249745, NM(73), SITE(159592), t249746, uint32_t(1)); }); }))) {
{
(void)({ const Value t249747 = x_105475; ({ const Value t249748[] = {get(q2_105477->v, NM(152), SITE(159593)), get(q2_105477->v, NM(152), SITE(159594))}; invoke(t249747, NM(188), SITE(159595), t249748, uint32_t(2)); }); });
(void)({ const Value t249749 = O2_105494; ({ const Value t249750[] = {x_105475, get(q2_105477->v, NM(174), SITE(159596)), Value(0.0), ({ Obj* t249751 = object(2); copyInto(t249751, own9_105512); t249751->put(NM(382), Value(1.0)); Value{t249751}; })}; invoke(t249749, NM(1015), SITE(159597), t249750, uint32_t(4)); }); });
}
}
(void)({ const Value t249752 = x_105475; invoke(t249752, NM(40), SITE(159598), nullptr, uint32_t(0)); });
if (truthy(get(D11_105480, NM(150), SITE(159599)))) {
(void)({ const Value t249753 = self; ({ const Value t249754[] = {x_105475, K2_105508, cx_105513, Value(cy_105514), Value(r4_105515), Value(over25_105510)}; invoke(t249753, NM(2305), SITE(159600), t249754, uint32_t(6)); }); });
}
(void)({ const Value t249755 = x_105475; invoke(t249755, NM(40), SITE(159601), nullptr, uint32_t(0)); });
return Value(true);
}
// still 150450
Value w17866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(126), SITE(159734))) && !truthy(({ Value t249900; t249900 = ({ const Value t249902 = ({ const Value t249901 = get(self, NM(806), SITE(159735)); if (t249901.none()) goto L249899; get(t249901, NM(2649), SITE(159736)); }); if (t249902.none()) goto L249899; get(t249902, NM(1131), SITE(159737)); }); L249899: t249900; }))));
}
// reset 152248
Value w17986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251360 = self; invoke(t251360, NM(530), SITE(160755), nullptr, uint32_t(0)); });
(void)({ const double t251361 = 0.0; set(get(self, NM(200), SITE(160756)), NM(82), Value(t251361), SITE(160757)); t251361; });
(void)({ const Value t251370 = ({ const Value t251369 = ({ const Value t251368 = ({ const Value t251367 = ({ const Value t251366 = ({ const Value t251365 = ({ const Value t251364 = ({ const Value t251363 = ({ const Value t251362 = null; set(self, NM(929), t251362, SITE(160758)); t251362; }); set(self, NM(1782), t251363, SITE(160759)); t251363; }); set(self, NM(2269), t251364, SITE(160760)); t251364; }); set(self, NM(404), t251365, SITE(160761)); t251365; }); set(self, NM(2259), t251366, SITE(160762)); t251366; }); set(self, NM(476), t251367, SITE(160763)); t251367; }); set(self, NM(2072), t251368, SITE(160764)); t251368; }); set(self, NM(1930), t251369, SITE(160765)); t251369; }); set(self, NM(2209), t251370, SITE(160766)); t251370; });
(void)({ const double t251371 = (-1.0); set(self, NM(3757), Value(t251371), SITE(160767)); t251371; });
(void)({ const double t251391 = ({ const double t251390 = ({ const double t251389 = ({ const double t251388 = ({ const double t251387 = ({ const double t251386 = ({ const double t251385 = ({ const double t251384 = ({ const double t251383 = ({ const double t251382 = ({ const double t251381 = ({ const double t251380 = ({ const double t251379 = ({ const double t251378 = ({ const double t251377 = ({ const double t251376 = ({ const double t251375 = ({ const double t251374 = ({ const double t251373 = ({ const double t251372 = 0.0; set(self, NM(159), Value(t251372), SITE(160768)); t251372; }); set(self, NM(3758), Value(t251373), SITE(160769)); t251373; }); set(self, NM(3759), Value(t251374), SITE(160770)); t251374; }); set(self, NM(3760), Value(t251375), SITE(160771)); t251375; }); set(self, NM(1124), Value(t251376), SITE(160772)); t251376; }); set(self, NM(557), Value(t251377), SITE(160773)); t251377; }); set(self, NM(3761), Value(t251378), SITE(160774)); t251378; }); set(self, NM(164), Value(t251379), SITE(160775)); t251379; }); set(self, NM(3762), Value(t251380), SITE(160776)); t251380; }); set(self, NM(3763), Value(t251381), SITE(160777)); t251381; }); set(self, NM(3764), Value(t251382), SITE(160778)); t251382; }); set(self, NM(3765), Value(t251383), SITE(160779)); t251383; }); set(self, NM(79), Value(t251384), SITE(160780)); t251384; }); set(self, NM(3766), Value(t251385), SITE(160781)); t251385; }); set(self, NM(1322), Value(t251386), SITE(160782)); t251386; }); set(self, NM(1802), Value(t251387), SITE(160783)); t251387; }); set(self, NM(3767), Value(t251388), SITE(160784)); t251388; }); set(self, NM(1435), Value(t251389), SITE(160785)); t251389; }); set(self, NM(3768), Value(t251390), SITE(160786)); t251390; }); set(self, NM(2430), Value(t251391), SITE(160787)); t251391; });
(void)({ const double t251393 = ({ const double t251392 = (-1.0); set(self, NM(441), Value(t251392), SITE(160788)); t251392; }); set(self, NM(38), Value(t251393), SITE(160789)); t251393; });
(void)({ const double t251394 = 0.0; set(self, NM(1155), Value(t251394), SITE(160790)); t251394; });
(void)({ const bool t251395 = false; set(self, NM(1534), Value(t251395), SITE(160791)); t251395; });
(void)({ const bool t251400 = ({ const bool t251399 = ({ const bool t251398 = ({ const bool t251397 = ({ const bool t251396 = false; set(self, NM(137), Value(t251396), SITE(160792)); t251396; }); set(self, NM(2234), Value(t251397), SITE(160793)); t251397; }); set(self, NM(2085), Value(t251398), SITE(160794)); t251398; }); set(self, NM(2250), Value(t251399), SITE(160795)); t251399; }); set(self, NM(628), Value(t251400), SITE(160796)); t251400; });
(void)({ const bool t251401 = true; set(self, NM(3769), Value(t251401), SITE(160797)); t251401; });
(void)({ const double t251402 = 99.0; set(self, NM(3770), Value(t251402), SITE(160798)); t251402; });
(void)({ const double t251407 = ({ const double t251406 = ({ const double t251405 = ({ const double t251404 = ({ const double t251403 = (-1.0); set(self, NM(3771), Value(t251403), SITE(160799)); t251403; }); set(self, NM(163), Value(t251404), SITE(160800)); t251404; }); set(self, NM(3772), Value(t251405), SITE(160801)); t251405; }); set(self, NM(3773), Value(t251406), SITE(160802)); t251406; }); set(self, NM(3774), Value(t251407), SITE(160803)); t251407; });
Value p_106305 = get(self, NM(2040), SITE(160804));
(void)({ const double t251417 = ({ const double t251416 = ({ const double t251415 = ({ const double t251414 = ({ const double t251413 = ({ const double t251412 = ({ const double t251411 = ({ const double t251410 = ({ const double t251409 = ({ const double t251408 = 0.0; set(p_106305, NM(1038), Value(t251408), SITE(160805)); t251408; }); set(p_106305, NM(2449), Value(t251409), SITE(160806)); t251409; }); set(p_106305, NM(3752), Value(t251410), SITE(160807)); t251410; }); set(p_106305, NM(3775), Value(t251411), SITE(160808)); t251411; }); set(p_106305, NM(376), Value(t251412), SITE(160809)); t251412; }); set(p_106305, NM(882), Value(t251413), SITE(160810)); t251413; }); set(p_106305, NM(3776), Value(t251414), SITE(160811)); t251414; }); set(p_106305, NM(3751), Value(t251415), SITE(160812)); t251415; }); set(p_106305, NM(3777), Value(t251416), SITE(160813)); t251416; }); set(p_106305, NM(380), Value(t251417), SITE(160814)); t251417; });
(void)({ const bool t251418 = true; set(p_106305, NM(362), Value(t251418), SITE(160815)); t251418; });
return undefined;
}
// gone2 153119
Value f18046(double r4_106752, double n3_106753, Value c2_106725) { 
return ({ const Value t253136 = ({ const Value t253135 = ({ const Value t253134 = ({ const Value t253133 = ({ const Value t253132 = c2_106725; !truthy(t253132) ? t253132 : Value(less(get(c2_106725, NM(203), SITE(162195)), Value(0.75), 1)); }); !truthy(t253133) ? t253133 : Value((n3_106753 == 4.0)); }); !truthy(t253134) ? t253134 : Value((r4_106752 > 0.0)); }); !truthy(t253135) ? t253135 : Value((r4_106752 < 4.0)); }); !truthy(t253136) ? t253136 : get(c2_106725, NM(3255), SITE(162196)); });
}
// function 153641
Value w18071(const Call& c) { (void)c;   const Value n3_107004 = c.fn->held_()[0]; const Value x_106988 = c.fn->held_()[1]; const Value ox_106989 = c.fn->held_()[2]; const Value k_106991 = c.fn->held_()[3]; const Value y_106990 = c.fn->held_()[4];  Value p_107018 = c[0]; Value i_107019 = c[1]; 
return ({ const Value t253767 = ({ const Value t253764 = i_107019; !truthy(t253764) ? t253764 : Value(less(i_107019, Value((num(n3_107004) - 1.0)), 0)); }); !truthy(t253767) ? t253767 : ({ const Value t253765 = x_106988; ({ const Value t253766[] = {add(ox_106989, Value((num(element(p_107018, 0.0)) * num(k_106991)))), Value((num(y_106990) - ((num(element(p_107018, 1.0)) - 0.012) * num(k_106991))))}; invoke(t253765, NM(276), SITE(162842), t253766, uint32_t(2)); }); }); });
}
// function 154564
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value v_107603 = c[0]; 
return ({ const Value t255243[] = {add(v_107603, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_5090, undefined, t255243, uint32_t(3)); });
}
// end 154741
Value w18146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255284 = self; invoke(t255284, NM(993), SITE(164172), nullptr, uint32_t(0)); });
(void)({ Value t255286; t255286 = ({ const Value t255287 = get(self, NM(1506), SITE(164173)); if (t255287.none()) goto L255285; invoke(t255287, NM(101), SITE(164174), nullptr, uint32_t(0)); }); L255285: t255286; });
(void)({ const Value t255288 = null; set(self, NM(1506), t255288, SITE(164175)); t255288; });
(void)({ const double t255289 = 0.0; set(self, NM(152), Value(t255289), SITE(164176)); t255289; });
(void)({ const bool t255290 = false; set(self, NM(3843), Value(t255290), SITE(164177)); t255290; });
return undefined;
}
// function 155083
Value w18194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t255859 = listOf(c[0]); Value r4_107796 = element(t255859, 0.0); Value m3_107797 = element(t255859, 1.0); Value c2_107798 = element(t255859, 2.0); 
(void)({ const Value t255860 = null; set(self, NM(2965), t255860, SITE(164801)); t255860; });
if (!truthy(({ const Value t255861 = r4_107796; invoke(t255861, NM(3861), SITE(164802), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t255863 = get(self, NM(3860), SITE(164803)); ({ const Value t255862 = G.CANNOT_255; set(t255863, NM(2602), t255862, SITE(164804)); t255862; }); });
return undefined;
}
}
(void)({ const Value t255864 = get(m3_107797, NM(482), SITE(164805)); set(self, NM(482), t255864, SITE(164806)); t255864; });
(void)({ const Value t255865 = get(c2_107798, NM(3862), SITE(164807)); set(self, NM(3862), t255865, SITE(164808)); t255865; });
(void)({ const Value t255866 = made(SHAPE(2502), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t255866, SITE(164809)); t255866; });
(void)({ const Value t255868 = ({ const Value t255867[] = {get(self, NM(329), SITE(164810))}; construct(get(r4_107796, NM(3863), SITE(164811)), t255867, uint32_t(1)); }); set(self, NM(1600), t255868, SITE(164812)); t255868; });
return undefined;
}
// function 156157
Value w18297(const Call& c) { (void)c;   Box* id_108197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_108214 = c.fn->held_()[1];  Value e_108237 = c[0]; 
if (({ Value t257381 = get(e_108237, NM(2574), SITE(166324)); equal(t257381, id_108197->v); })) {
(void)({ const Value t257382[] = {Value(false)}; call(end2_108214, undefined, t257382, uint32_t(1)); });
}
return undefined;
}
// constructor 156497
Value w18342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108364 = c[0]; Value per_108365 = c[1]; Value digits2_108366 = c[2]; 
(void)({ const Value t257824 = l_108364; set(self, NM(117), t257824, SITE(166787)); t257824; });
(void)({ const Value t257825 = per_108365; set(self, NM(1629), t257825, SITE(166788)); t257825; });
(void)({ const Value t257826 = digits2_108366; set(self, NM(2774), t257826, SITE(166789)); t257826; });
(void)({ const Value t257827 = null; set(self, NM(174), t257827, SITE(166790)); t257827; });
(void)({ const double t257828 = 0.0; set(self, NM(296), Value(t257828), SITE(166791)); t257828; });
return self;
}
// say 156904
Value w18368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108426 = c[0]; Value t257952 = c[1]; if (t257952.undef()) t257952 = Value(array()); Value l_108427 = t257952; 
if (truthy(get(self, NM(450), SITE(166890)))) {
(void)({ const Value t257953 = get(self, NM(153), SITE(166891)); ({ const Value t257954[] = {({ Arr* t257955 = array(3); t257955->push(kind3_108426); t257955->push(get(self, NM(80), SITE(166892))); spread(t257955, l_108427); Value{t257955}; })}; invoke(t257953, NM(2355), SITE(166893), t257954, uint32_t(1)); }); });
}
return undefined;
}
// hasPace 157602
Value w18418(const Call& c) { Globals& G = *now_; (void)c;     Value i_108658 = c[0]; 
return Value((!!truthy(element(G.PACE5_5226, i_108658)) && !!truthy(({ const Value t258761[] = {i_108658}; call(G.carOf_5261, undefined, t258761, uint32_t(1)); }))));
}
// leave 158456
Value w18491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259758 = c[0]; if (t259758.undef()) t259758 = Value(true); Value tell2_109056 = t259758; 
Value L5_109057 = get(self, NM(2607), SITE(168608));
if (!truthy(L5_109057)) {
return undefined;
}
if (truthy(tell2_109056)) {
(void)({ const Value t259759 = L5_109057; invoke(t259759, NM(1144), SITE(168609), nullptr, uint32_t(0)); });
}
(void)({ const bool t259760 = false; set(L5_109057, NM(450), Value(t259760), SITE(168610)); t259760; });
(void)({ const Value t259761 = null; set(self, NM(2607), t259761, SITE(168611)); t259761; });
Value n3_109058 = get(get(self, NM(549), SITE(168612)), NM(1396), SITE(168613));
if (truthy(({ const Value t259762 = tell2_109056; !truthy(t259762) ? t259762 : n3_109058; }))) {
(void)({ const Value t259763 = n3_109058; ({ const Value t259764[] = {Value(false)}; invoke(t259763, NM(695), SITE(168614), t259764, uint32_t(1)); }); });
}
return undefined;
}
// seek 158665
Value w18513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_109099 = c[0]; 
const Value t259947 = get(self, NM(60), SITE(168832)); needObject(t259947); Value line10_109100 = get(t259947, NM(49), SITE(168833)); Value esc4_109101 = get(t259947, NM(3957), SITE(168834)); Value n3_109102 = get(self, NM(1396), SITE(168835)); Value place9_109105 = (truthy(n3_109102) ? get(n3_109102, NM(1140), SITE(168836)) : Value(G.FAILED_5310));
if (truthy(({ const Value t259948 = get(self, NM(2831), SITE(168837)); truthy(t259948) ? t259948 : Value(equal(place9_109105, Value(G.FAILED_5310))); }))) {
return ({ Value t259956 = f18515((truthy(({ Value t259953; t259953 = ({ const Value t259954 = n3_109102; if (t259954.none()) goto L259952; get(t259954, NM(3967), SITE(168840)); }); L259952: t259953; })) ? G.BARRED_5312 : ({ const Value t259951 = ({ const Value t259950 = get(self, NM(2831), SITE(168838)); truthy(t259950) ? t259950 : ({ Value t259949 = G.OVER5_5311; element(t259949, get(n3_109102, NM(3966), SITE(168839))); }); }); truthy(t259951) ? t259951 : TX(14310); }))); add(t259956, ({ const Value t259955[] = {TX(14311), TX(14312), f18514(TX(272), TX(14313), undefined)}; call(line10_109100, undefined, t259955, uint32_t(3)); })); });
}
if (equal(place9_109105, Value(G.VISITED_5307))) {
return ({ Value t259958 = f18515(glue({get(self, NM(425), SITE(168841)), TX(14314)})); add(t259958, ({ const Value t259957[] = {TX(14311), get(self, NM(425), SITE(168842)), glue({TX(14315), f18514(TX(3058), TX(14316), undefined), f18514(TX(14301), TX(5138), Value(1.0)), TX(2848)})}; call(line10_109100, undefined, t259957, uint32_t(3)); })); });
}
if (equal(place9_109105, Value(G.KNOCKING_5308))) {
return ({ Value t259960 = f18515((truthy(get(self, NM(3956), SITE(168844))) ? glue({TX(5143), get(self, NM(425), SITE(168843)), TX(14317)}) : TX(14318))); add(t259960, ({ const Value t259959[] = {TX(14311), get(self, NM(425), SITE(168845)), f18514(TX(272), TX(14319), undefined)}; call(line10_109100, undefined, t259959, uint32_t(3)); })); });
}
if (equal(get(self, NM(2536), SITE(168846)), TX(14298))) {
return ({ Value t259964 = (truthy(get(n3_109102, NM(1375), SITE(168848))) ? ({ Value t259962 = ({ const Value t259961[] = {TX(14311), TX(14320), glue({TX(14321), get(n3_109102, NM(1375), SITE(168847)), TX(6834)})}; call(line10_109100, undefined, t259961, uint32_t(3)); }); add(t259962, f18515(TX(14322))); }) : f18515(TX(14323))); add(t259964, ({ const Value t259963[] = {TX(14324), TX(14325), glue({TX(14326)})}; call(line10_109100, undefined, t259963, uint32_t(3)); })); });
}
if (truthy(get(n3_109102, NM(3967), SITE(168849)))) {
return f18515(G.BARRED_5312);
}
double more8_109106 = (num(lengthOf(get(self, NM(659), SITE(168850)), SITE(168851))) - num(most2_109099));
return (truthy(lengthOf(get(self, NM(659), SITE(168856)), SITE(168857))) ? ({ Value t259971 = ({ const Value t259969 = ({ const Value t259967 = ({ const Value t259965 = get(self, NM(659), SITE(168852)); ({ const Value t259966[] = {Value(0.0), most2_109099}; invoke(t259965, NM(74), SITE(168853), t259966, uint32_t(2)); }); }); ({ const Value t259968[] = {Value(function(w18516, "", 2, {line10_109100, esc4_109101}, 2))}; invoke(t259967, NM(16), SITE(168854), t259968, uint32_t(1)); }); }); ({ const Value t259970[] = {TX(2)}; invoke(t259969, NM(17), SITE(168855), t259970, uint32_t(1)); }); }); add(t259971, (((more8_109106 > 0.0) && less(most2_109099, Value(5.0), 0)) ? f18515(glue({TX(14327), Value(more8_109106), TX(14328)})) : TX(2))); }) : f18515(TX(14329)));
}
// love 158954
Value w18543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260304 = ({ Value t260303 = G.LOVE_5325; element(t260303, ({ const Value t260302[] = {get(self, NM(1141), SITE(169322))}; call(G.bodyOf_127, undefined, t260302, uint32_t(1)); })); }); !t260304.none() ? t260304 : Value(0.5); });
}
// worry 159249
Value w18559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109259 = get(self, NM(219), SITE(169591));
if (truthy(({ const Value t260628 = ({ const Value t260627 = ({ const bool t260625 = (looseEqual(get(n3_109259, NM(4025), SITE(169592)), null) || !truthy(get(n3_109259, NM(1322), SITE(169593)))); t260625 ? Value(t260625) : get(n3_109259, NM(2073), SITE(169594)); }); truthy(t260627) ? t260627 : Value(({ Value t260626 = get(self, NM(174), SITE(169595)); less(t260626, get(n3_109259, NM(4025), SITE(169596)), 0); })); }); truthy(t260628) ? t260628 : Value(less(get(n3_109259, NM(4026), SITE(169597)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t260629 = n3_109259; const Value t260631 = get(t260629, NM(4026), SITE(169598)); const double t260632 = (num(t260631) + 1.0); set(t260629, NM(4026), Value(t260632), SITE(169599)); t260632; });
(void)({ const Value t260635 = ({ Value t260634 = add(get(self, NM(174), SITE(169600)), Value(5.0)); add(t260634, Value((5.0 * num(({ const Value t260633 = self; invoke(t260633, NM(1387), SITE(169601), nullptr, uint32_t(0)); }))))); }); set(n3_109259, NM(4025), t260635, SITE(169602)); t260635; });
if (({ Value t260637 = ({ const Value t260636 = self; invoke(t260636, NM(1387), SITE(169603), nullptr, uint32_t(0)); }); less(t260637, Value((0.35 + (0.5 * num(get(self, NM(3992), SITE(169604)))))), 0); })) {
(void)({ const Value t260638 = self; ({ const Value t260639[] = {Value(3.0), listed({TX(14411), TX(14412), TX(14408)}), made(SHAPE(2565), {Value(0.25)})}; invoke(t260638, NM(1107), SITE(169605), t260639, uint32_t(3)); }); });
}
return undefined;
}
// crashed 159274
Value w18564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109265 = c[0]; 
Value p_109266 = get(self, NM(3025), SITE(169637)); Value n3_109267 = get(self, NM(219), SITE(169638));
if (truthy(get(n3_109267, NM(1075), SITE(169639)))) {
return undefined;
}
(void)({ const Value t260664 = get(self, NM(174), SITE(169640)); set(n3_109267, NM(1075), t260664, SITE(169641)); t260664; });
(void)({ const double t260665 = 0.0; set(self, NM(3997), Value(t260665), SITE(169642)); t260665; });
(void)({ const double t260666 = 0.0; set(p_109266, NM(1672), Value(t260666), SITE(169643)); t260666; });
(void)({ const bool t260667 = true; set(n3_109267, NM(4023), Value(t260667), SITE(169644)); t260667; });
if (less(kmh_109265, Value(22.0), 0)) {
{
(void)({ const Value t260668 = self; ({ const Value t260669[] = {Value(2.0), Value(0.3)}; invoke(t260668, NM(2348), SITE(169645), t260669, uint32_t(2)); }); });
(void)({ const Value t260670 = self; ({ const Value t260671[] = {Value(2.0), listed({TX(14408), TX(14411)}), made(SHAPE(2566), {Value(0.4), Value(true)})}; invoke(t260670, NM(3044), SITE(169646), t260671, uint32_t(3)); }); });
(void)({ const Value t260672 = self; ({ const Value t260673[] = {Value(0.8), Value(2.0), TX(1179), made(SHAPE(2570), {Value(0.4), Value(1.8)})}; invoke(t260672, NM(4010), SITE(169647), t260673, uint32_t(4)); }); });
(void)({ const Value t260674 = self; ({ const Value t260675[] = {Value(0.2)}; invoke(t260674, NM(3671), SITE(169648), t260675, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t260676 = p_109266; const Value t260678 = get(t260676, NM(4000), SITE(169649)); const double t260679 = (num(t260678) + 1.0); set(t260676, NM(4000), Value(t260679), SITE(169650)); t260679; });
(void)({ const Value t260680 = self; ({ const Value t260681[] = {Value(3.0), Value(0.12)}; invoke(t260680, NM(2348), SITE(169651), t260681, uint32_t(2)); }); });
for (Walk t260682(({ const Value t260683 = get(self, NM(1171), SITE(169652)); truthy(t260683) ? t260683 : Value(array()); })); t260682.next();) { Value v_109268 = t260682.now();
if (({ Value t260684 = get(v_109268, NM(428), SITE(169653)); less(t260684, add(get(self, NM(174), SITE(169654)), Value(0.15)), 1); })) {
(void)({ const Value t260685 = self; ({ const Value t260686[] = {v_109268, Value(0.12)}; invoke(t260685, NM(1126), SITE(169655), t260686, uint32_t(2)); }); });
}
}
(void)({ const double t260687 = 0.0; set(get(self, NM(723), SITE(169656)), NM(4027), Value(t260687), SITE(169657)); t260687; });
(void)({ const Value t260688 = self; ({ const Value t260689[] = {Value(3.0), listed({TX(1440), TX(1440), TX(14408)}), made(SHAPE(2572), {Value(1.0), Value((less(kmh_109265, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t260688, NM(3044), SITE(169658), t260689, uint32_t(3)); }); });
if (less(get(self, NM(3992), SITE(169659)), Value(0.2), 1)) {
{
(void)({ const Value t260690 = self; ({ const Value t260691[] = {Value(3.0), TX(14414), made(SHAPE(2573), {add(Value(1.3), ({ const Value t260692 = self; invoke(t260692, NM(1387), SITE(169660), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t260690, NM(1107), SITE(169661), t260691, uint32_t(3)); }); });
(void)({ const Value t260693 = self; ({ const Value t260694[] = {Value(0.8), Value(3.0), TX(14416), made(SHAPE(2567), {Value((4.2 + (2.0 * num(({ const Value t260695 = self; invoke(t260695, NM(1387), SITE(169662), nullptr, uint32_t(0)); })))))})}; invoke(t260693, NM(4010), SITE(169663), t260694, uint32_t(4)); }); });
}
}
(void)({ const double t260696 = 1.0; set(self, NM(2378), Value(t260696), SITE(169664)); t260696; });
(void)({ const bool t260697 = true; set(n3_109267, NM(1164), Value(t260697), SITE(169665)); t260697; });
(void)({ const double t260698 = 0.0; set(self, NM(3998), Value(t260698), SITE(169666)); t260698; });
(void)({ const double t260700 = (13.0 + (5.0 * num(({ const Value t260699 = self; invoke(t260699, NM(1387), SITE(169667), nullptr, uint32_t(0)); })))); set(self, NM(1572), Value(t260700), SITE(169668)); t260700; });
(void)({ const double t260701 = 0.0; set(self, NM(3996), Value(t260701), SITE(169669)); t260701; });
return undefined;
}
// function 159986
Value w18711(const Call& c) { (void)c;     Value e_109608 = c[0]; 
return Value((({ Value t262269 = ({ const Value t262265 = e_109608; ({ const Value t262266[] = {TX(646)}; invoke(t262265, NM(81), SITE(170954), t262266, uint32_t(1)); }); }); (num(t262269) * num(({ const Value t262267 = e_109608; ({ const Value t262268[] = {Value((-1.0)), Value(4.0)}; invoke(t262267, NM(651), SITE(170955), t262268, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159995
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value e_109616 = c[0]; 
return Value((({ Value t262320 = ({ const Value t262317[] = {e_109616, TX(2100), TX(13073), TX(622), TX(14452)}; call(G.at16_5343, undefined, t262317, uint32_t(5)); }); (num(t262320) * num(({ const Value t262318 = e_109616; ({ const Value t262319[] = {Value((-2.0)), Value(3.0)}; invoke(t262318, NM(651), SITE(170977), t262319, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160097
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value e_109711 = c[0]; 
return Value((({ double t263038 = (truthy(({ const Value t263029 = ({ const Value t263025 = e_109711; ({ const Value t263026[] = {Value(2500.0)}; invoke(t263025, NM(450), SITE(171295), t263026, uint32_t(1)); }); }); truthy(t263029) ? t263029 : ({ const Value t263027 = e_109711; ({ const Value t263028[] = {TX(492)}; invoke(t263027, NM(81), SITE(171296), t263028, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t263038 * num(((equal(get(e_109711, NM(104), SITE(171305)), TX(49)) || equal(get(e_109711, NM(104), SITE(171306)), TX(56))) ? (equal(get(e_109711, NM(614), SITE(171300)), Value(365.0)) ? ({ const Value t263030[] = {get(e_109711, NM(488), SITE(171297)), Value(23.7), Value(23.95)}; call(G.up3_5341, undefined, t263030, uint32_t(3)); }) : Value((equal(get(e_109711, NM(614), SITE(171299)), Value(1.0)) ? (1.0 - num(({ const Value t263031[] = {get(e_109711, NM(488), SITE(171298)), Value(0.8), Value(1.3)}; call(G.up3_5341, undefined, t263031, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109711, NM(104), SITE(171304)), TX(560)) ? Value(({ double t263036 = ({ double t263034 = (equal(get(e_109711, NM(2135), SITE(171301)), Value(6.0)) ? 1.0 : 0.0); (t263034 * num(({ const Value t263032 = e_109711; ({ const Value t263033[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t263032, NM(678), SITE(171302), t263033, uint32_t(3)); }); }))); }); (t263036 * num(({ const Value t263035[] = {e_109711, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5344, undefined, t263035, uint32_t(4)); }))); })) : (equal(get(e_109711, NM(614), SITE(171303)), Value(185.0)) ? ({ const Value t263037[] = {e_109711, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5344, undefined, t263037, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// lim4 160169
Value w18868(const Call& c) { (void)c;     Value x_109768 = c[0]; Value t263207 = c[1]; if (t263207.undef()) t263207 = Value(0.0); Value a2_109769 = t263207; Value t263208 = c[2]; if (t263208.undef()) t263208 = Value(1.0); Value b_109770 = t263208; 
return (less(x_109768, a2_109769, 0) ? a2_109769 : (less(x_109768, b_109770, 1) ? b_109770 : x_109768));
}
// function 160345
Value w19013(const Call& c) { (void)c;     Value e_109918 = c[0]; 
return Value((equal(get(e_109918, NM(673), SITE(171949)), TX(273)) ? 0.8 : (equal(get(e_109918, NM(673), SITE(171948)), TX(2295)) ? 0.6 : (equal(get(e_109918, NM(673), SITE(171947)), TX(601)) ? 0.5 : 0.0))));
}
// function 160722
Value w19063(const Call& c) { (void)c;   const Value v_110096 = c.fn->held_()[0];  Value r4_110099 = c[0]; 
return Value(equal(get(r4_110099, NM(296), SITE(172637)), v_110096));
}
// do 160754
Value w19071(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110125 = c.fn->held_()[0]; const Value C7_110107 = c.fn->held_()[1]; const Value L5_110128 = c.fn->held_()[2]; const Value rate_110127 = c.fn->held_()[3];   
return ({ const Value t265044 = get(self, NM(171), SITE(172693)); ({ const Value t265045[] = {made(SHAPE(2597), {k_110125, TX(14419), get(C7_110107, NM(103), SITE(172694)), get(C7_110107, NM(493), SITE(172695)), Value(25.0), Value(({ Value t265049 = ({ const Value t265046 = self; ({ const Value t265047[] = {L5_110128, get(C7_110107, NM(103), SITE(172696)), get(C7_110107, NM(493), SITE(172697)), Value(25.0)}; invoke(t265046, NM(4100), SITE(172698), t265047, uint32_t(4)); }); }); (num(t265049) - (0.8 * num(({ const Value t265048 = self; invoke(t265048, NM(1387), SITE(172699), nullptr, uint32_t(0)); })))); })), rate_110127})}; invoke(t265044, NM(1107), SITE(172700), t265045, uint32_t(1)); }); });
}
// function 162035
Value w19204(const Call& c) { (void)c;   const Value c2_110655 = c.fn->held_()[0]; Box* r4_110656 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_110695 = c[0]; Value n3_110696 = c[1]; 
double y_110697 = 0.0; double a2_110698 = 0.0;
double p_110699 = (34.0 / num(get(c2_110655, NM(4152), SITE(174608))));
{ double i_110700 = 0.0;
for (; less(Value(i_110700), n3_110696, 0); (i_110700 = (i_110700 + 1.0))) {
{
if ((((f19198(r4_110656) * 0.5) + 0.5) < p_110699)) {
(void)(a2_110698 = ({ double t267046 = a2_110698; (t267046 + (0.12 / (0.06 + std::fabs(f19198(r4_110656))))); }));
}
(void)(a2_110698 = ({ double t267047 = a2_110698; (t267047 * (1.0 - (260.0 / num(get(c2_110655, NM(4152), SITE(174609)))))); }));
(void)(y_110697 = ({ double t267048 = f19198(r4_110656); (t267048 * Jmin(a2_110698, 1.6)); }));
(void)({ double t267050 = i_110700; ({ const double t267049 = (0.3 * y_110697); put(x_110695, Value(t267050), Value(t267049)); t267049; }); });
}
} }
return undefined;
}
// function 162119
Value w19207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_110723 = c.fn->held_()[0]; const Value b_110724 = c.fn->held_()[1]; const Value a2_110708 = c.fn->held_()[2];  Value q3_110730 = c[0]; Value i_110731 = c[1]; 
return ({ const Value t267187 = get(q3_110730, NM(870), SITE(174769)); ({ const Value t267188[] = {Value((equal(k_110723, TX(1262)) ? (0.8 + (0.3 * num(({ const Value t267189[] = {Value(31.0), i_110731, Value((num(get(self, NM(174), SITE(174770))) / 19.0))}; call(G.noise_269, undefined, t267189, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t267197 = ((-0.12) + (0.5 * num(({ const Value t267190[] = {add(Value(31.0), lengthOf(k_110723, SITE(174771))), i_110731, Value(({ double t267192 = (700.0 * num(get(b_110724, NM(2358), SITE(174772)))); (t267192 + ({ Value t267191 = get(self, NM(174), SITE(174773)); (num(t267191) / (6.5 + (2.0 * num(i_110731)))); })); }))}; call(G.noise_269, undefined, t267190, uint32_t(3)); })))); (t267197 - (1.6 * num(({ const Value t267193[] = {Value(((num(({ const Value t267194[] = {add(Value(57.0), lengthOf(k_110723, SITE(174774))), i_110731, Value(({ double t267196 = (900.0 * num(get(b_110724, NM(2358), SITE(174775)))); (t267196 + ({ Value t267195 = get(self, NM(174), SITE(174776)); (num(t267195) / (23.0 + (6.0 * num(i_110731)))); })); }))}; call(G.noise_269, undefined, t267194, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5375, undefined, t267193, uint32_t(1)); })))); }))))), a2_110708, Value(0.7)}; invoke(t267187, NM(4040), SITE(174777), t267188, uint32_t(3)); }); });
}
// function 162707
Value w19330(const Call& c) { (void)c;     Value x_111062 = c[0]; Value y_111063 = c[1]; 
return Value((({ Value t268178 = get(element(x_111062, 1.0), NM(91), SITE(175560)); less(t268178, get(element(y_111063, 1.0), NM(91), SITE(175561)), 0); }) ? (-1.0) : 1.0));
}
// tell 164145
Value w19448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111654 = c[0]; Value t270091 = c[1]; if (t270091.undef()) t270091 = Value(true); Value strip6_111655 = t270091; 
if ((Jmod(num(get(self, NM(126), SITE(177176))), 60.0) == 1.0)) {
{
(void)f2026();
(void)({ const Value t270092 = Value(object()); set(self, NM(2252), t270092, SITE(177177)); t270092; });
}
}
Value h4_111656 = get(self, NM(501), SITE(177178)); Value own9_111657 = ({ const Value t270094 = ({ const Value t270093 = strip6_111655; !truthy(t270093) ? t270093 : Value(!truthy(get(self, NM(1263), SITE(177179)))); }); !truthy(t270094) ? t270094 : Value(!truthy(get(self, NM(2368), SITE(177180)))); });
if (truthy(strip6_111655)) {
(void)({ const Value t270095 = self; ({ const Value t270096[] = {send2_111654}; invoke(t270095, NM(1305), SITE(177181), t270096, uint32_t(1)); }); });
}
(void)({ const Value t270097 = get(get(self, NM(3860), SITE(177182)), NM(2474), SITE(177183)); ({ const Value t270098[] = {send2_111654, made(SHAPE(994), {({ Obj* t270099 = object(5); copyInto(t270099, h4_111656); t270099->put(NM(271), Value(0.0)); t270099->put(NM(2018), (truthy(strip6_111655) ? get(h4_111656, NM(2018), SITE(177184)) : Value(0.0))); t270099->put(NM(255), (truthy(own9_111657) ? get(h4_111656, NM(578), SITE(177185)) : Value(0.0))); t270099->put(NM(756), (truthy(own9_111657) ? get(h4_111656, NM(490), SITE(177186)) : Value(20.0))); Value{t270099}; })})}; invoke(t270097, NM(2355), SITE(177187), t270098, uint32_t(2)); }); });
return undefined;
}
// poly2 164754
Value f19531(Value l_112200, Value q2_112201, Value ink2_112171, Value c2_112158, Value L5_112162, Value K2_112157, Value finish2_112155, double m3_112175, double foot8_112174, Value box11_112159, Value s2_112161, Value k_112156) { 
(void)({ const Value t271240 = f19525(q2_112201, L5_112162, K2_112157); set(c2_112158, NM(27), t271240, SITE(178167)); t271240; });
(void)({ const Value t271241 = c2_112158; invoke(t271241, NM(119), SITE(178168), nullptr, uint32_t(0)); });
(void)({ const Value t271242 = l_112200; ({ const Value t271243[] = {Value(function(w19532, "", 2, {c2_112158, finish2_112155, Value(m3_112175), Value(foot8_112174), box11_112159, K2_112157, s2_112161, k_112156}, 2))}; invoke(t271242, NM(21), SITE(178169), t271243, uint32_t(1)); }); });
(void)({ const Value t271244 = c2_112158; invoke(t271244, NM(204), SITE(178170), nullptr, uint32_t(0)); });
return undefined;
}
// keepRight 165401
Value w19585(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112417 = c[0]; Value T6_112418 = c[1]; Value v_112419 = c[2]; 
Value f3_112420 = get(D11_112417, NM(710), SITE(178511));
(void)({ const Value t271630 = ({ const bool t271629 = !truthy(get(D11_112417, NM(664), SITE(178512))); !t271629 ? Value(t271629) : ({ const bool t271628 = less(get(T6_112418, NM(143), SITE(178513)), Value(0.7), 1); t271628 ? Value(t271628) : ({ const bool t271627 = less(get(T6_112418, NM(143), SITE(178514)), Value(0.2), 1); !t271627 ? Value(t271627) : ({ const Value t271625 = get(T6_112418, NM(117), SITE(178515)); ({ const Value t271626[] = {Value(function(w19586, "", 1, {T6_112418, v_112419}, 2))}; invoke(t271625, NM(73), SITE(178516), t271626, uint32_t(1)); }); }); }); }); }); set(D11_112417, NM(1287), t271630, SITE(178517)); t271630; });
if (truthy(({ const Value t271633 = ({ const Value t271631 = get(D11_112417, NM(1287), SITE(178518)); !truthy(t271631) ? t271631 : get(D11_112417, NM(639), SITE(178519)); }); !truthy(t271633) ? t271633 : Value(({ Value t271632 = get(f3_112420, NM(3968), SITE(178520)); less(t271632, Value(Jmax(6.0, (num(v_112419) * 0.3))), 0); })); }))) {
(void)({ const Value t271634 = D11_112417; invoke(t271634, NM(699), SITE(178521), nullptr, uint32_t(0)); });
}
(void)({ const Value t271639 = ({ const bool t271638 = less(v_112419, Value(0.0), 1); !t271638 ? Value(t271638) : (truthy(get(D11_112417, NM(664), SITE(178528))) ? Value((less(get(D11_112417, NM(442), SITE(178522)), Value(2.6), 0) && ({ Value t271635 = get(f3_112420, NM(12), SITE(178523)); less(t271635, get(G.STOP_1480, NM(428), SITE(178524)), 1); }))) : ({ const Value t271637 = get(D11_112417, NM(639), SITE(178525)); !truthy(t271637) ? t271637 : Value((equal(get(f3_112420, NM(777), SITE(178526)), TX(265)) || ({ Value t271636 = get(f3_112420, NM(3968), SITE(178527)); less(t271636, Value((num(v_112419) * 12.0)), 0); }))); })); }); set(T6_112418, NM(1144), t271639, SITE(178529)); t271639; });
(void)({ const Value t271640 = (truthy(get(D11_112417, NM(664), SITE(178533))) ? (less(get(D11_112417, NM(442), SITE(178530)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112418, NM(1144), SITE(178532))) ? Value(Jmax(0.0, num(get(f3_112420, NM(3968), SITE(178531))))) : ({ 0.0; undefined; }))); set(T6_112418, NM(473), t271640, SITE(178534)); t271640; });
if (truthy(get(T6_112418, NM(1144), SITE(178535)))) {
{
(void)({ const bool t271641 = false; set(T6_112418, NM(12), Value(t271641), SITE(178536)); t271641; });
(void)({ const double t271642 = 0.0; set(T6_112418, NM(1131), Value(t271642), SITE(178537)); t271642; });
(void)({ const double t271643 = 0.0; set(get(T6_112418, NM(1516), SITE(178538)), NM(776), Value(t271643), SITE(178539)); t271643; });
}
}
if (!truthy(({ const Value t271645 = get(T6_112418, NM(1144), SITE(178540)); !truthy(t271645) ? t271645 : ({ const Value t271644 = get(D11_112417, NM(664), SITE(178541)); truthy(t271644) ? t271644 : Value(less(get(f3_112420, NM(3968), SITE(178542)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112421 = null;
for (Walk t271646(get(T6_112418, NM(117), SITE(178543))); t271646.next();) { Value o_112423 = t271646.now();
if (((((less(get(o_112423, NM(370), SITE(178544)), Value(0.0), 1) && !truthy(get(o_112423, NM(780), SITE(178545)))) && less(get(o_112423, NM(81), SITE(178546)), Value(0.6), 0)) && less(get(o_112423, NM(81), SITE(178547)), Value((-1.3)), 1)) && ({ Value t271647 = get(o_112423, NM(103), SITE(178548)); less(t271647, get(T6_112418, NM(103), SITE(178549)), 1); }))) {
{
double d_112424 = ({ double t271650 = ({ Value t271648 = get(o_112423, NM(103), SITE(178550)); (num(t271648) - num(get(T6_112418, NM(103), SITE(178551)))); }); (t271650 - (num(({ Value t271649 = get(o_112423, NM(85), SITE(178552)); add(t271649, get(T6_112418, NM(85), SITE(178553))); })) / 2.0)); });
if (((d_112424 < 90.0) && (!truthy(r4_112421) || less(Value(d_112424), get(r4_112421, NM(550), SITE(178554)), 0)))) {
(void)(r4_112421 = made(SHAPE(2698), {Value(d_112424), get(o_112423, NM(296), SITE(178555))}));
}
}
}
}
return r4_112421;
}
// function 165403
Value w19586(const Call& c) { (void)c;   const Value T6_112418 = c.fn->held_()[0]; const Value v_112419 = c.fn->held_()[1];  Value o_112422 = c[0]; 
return Value(((((less(get(o_112422, NM(370), SITE(178556)), Value(0.0), 1) && !truthy(get(o_112422, NM(780), SITE(178557)))) && ({ Value t271651 = get(o_112422, NM(81), SITE(178558)); less(t271651, Value((num(get(T6_112418, NM(143), SITE(178559))) - 0.2)), 0); })) && ({ double t271654 = ({ Value t271652 = get(o_112422, NM(103), SITE(178560)); (num(t271652) - num(get(T6_112418, NM(103), SITE(178561)))); }); (t271654 > (((-num(({ Value t271653 = get(o_112422, NM(85), SITE(178562)); add(t271653, get(T6_112418, NM(85), SITE(178563))); }))) / 2.0) - 0.5)); })) && ({ double t271658 = ({ Value t271655 = get(o_112422, NM(103), SITE(178564)); (num(t271655) - num(get(T6_112418, NM(103), SITE(178565)))); }); (t271658 < ({ double t271657 = ((num(({ Value t271656 = get(o_112422, NM(85), SITE(178566)); add(t271656, get(T6_112418, NM(85), SITE(178567))); })) / 2.0) + 0.5); (t271657 + (Jmax(0.0, (num(v_112419) - num(get(o_112422, NM(296), SITE(178568))))) * 1.2)); })); })));
}
// air 165718
Value w19615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112537 = c[0]; 
double q2_112538 = (num(v_112537) / Jmax(6.0, num(({ const Value t271992 = get(self, NM(4195), SITE(178934)); truthy(t271992) ? t271992 : Value(20.0); }))));
return Value(({ double t271995 = ({ double t271994 = Jmin(num(get(self, NM(2070), SITE(178935))), 0.35); (t271994 * num(({ const Value t271993[] = {Value((num(v_112537) / 6.0))}; call(G.clamp30_5496, undefined, t271993, uint32_t(1)); }))); }); (t271995 + (Jmax(0.0, (num(get(self, NM(2070), SITE(178936))) - 0.35)) * Jmin(1.2, (q2_112538 * q2_112538)))); }));
}
// rest 165925
Value w19622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272294 = ({ const double t272293 = ({ const double t272292 = 0.0; set(self, NM(495), Value(t272292), SITE(179219)); t272292; }); set(self, NM(127), Value(t272293), SITE(179220)); t272293; }); set(self, NM(129), Value(t272294), SITE(179221)); t272294; });
(void)({ const Value t272295 = ({ 0.0; undefined; }); set(self, NM(1309), t272295, SITE(179222)); t272295; });
return undefined;
}
// constructor 166395
Value w19657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_112801 = c[0]; 
(void)({ const Value t272908 = construct(G.Keys_5236, nullptr, uint32_t(0)); set(self, NM(112), t272908, SITE(179800)); t272908; });
(void)({ const Value t272909 = tour2_112801; set(self, NM(3860), t272909, SITE(179801)); t272909; });
(void)({ const Value t272910 = construct(G.Wheel_5254, nullptr, uint32_t(0)); set(self, NM(150), t272910, SITE(179802)); t272910; });
(void)({ const Value t272911 = construct(G.Bend_5522, nullptr, uint32_t(0)); set(self, NM(708), t272911, SITE(179803)); t272911; });
(void)({ const Value t272912 = Value(object()); set(self, NM(2536), t272912, SITE(179804)); t272912; });
(void)({ const Value t272913 = Value(object()); set(self, NM(2252), t272913, SITE(179805)); t272913; });
(void)({ const Value t272914 = construct(global(NM(679), SITE(179806)), nullptr, uint32_t(0)); set(self, NM(2920), t272914, SITE(179807)); t272914; });
(void)({ const Value t272915 = null; set(self, NM(1141), t272915, SITE(179808)); t272915; });
(void)({ const Value t272916 = null; set(self, NM(790), t272916, SITE(179809)); t272916; });
(void)({ const Value t272918 = ({ const Value t272917 = null; set(self, NM(653), t272917, SITE(179810)); t272917; }); set(self, NM(1579), t272918, SITE(179811)); t272918; });
(void)({ const double t272919 = 9.0; set(self, NM(117), Value(t272919), SITE(179812)); t272919; });
(void)({ const double t272920 = (-9.0); set(self, NM(61), Value(t272920), SITE(179813)); t272920; });
(void)({ const double t272921 = 0.0; set(self, NM(791), Value(t272921), SITE(179814)); t272921; });
(void)({ const Value t272922 = null; set(self, NM(1309), t272922, SITE(179815)); t272922; });
(void)({ const double t272923 = 0.0; set(self, NM(2269), Value(t272923), SITE(179816)); t272923; });
(void)({ const Value t272924 = made(SHAPE(2714), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1062), t272924, SITE(179817)); t272924; });
(void)({ const Value t272926 = ({ const Value t272925[] = {Value(function(w19658, "", 2, {tour2_112801}, 2))}; construct(G.Heard_5519, t272925, uint32_t(1)); }); set(self, NM(2130), t272926, SITE(179818)); t272926; });
return self;
}
// function 166588
Value w19680(const Call& c) { (void)c;   const Value r4_112875 = c.fn->held_()[0]; const Value T6_112869 = c.fn->held_()[1];  Value dt_112879 = c[0]; Value off3_112880 = c[1]; 
return ({ const Value t273141 = r4_112875; ({ const Value t273142[] = {T6_112869, dt_112879, off3_112880}; invoke(t273141, NM(1443), SITE(180075), t273142, uint32_t(3)); }); });
}
// outside 167605
Value w19763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113230 = ({ const Value t274604 = get(self, NM(500), SITE(181561)); !truthy(t274604) ? t274604 : get(({ const Value t274603[] = {get(self, NM(500), SITE(181562))}; call(G.liveOf_2681, undefined, t274603, uint32_t(1)); }), NM(827), SITE(181563)); });
return ({ const bool t274607 = !!truthy(T6_113230); !t274607 ? Value(t274607) : ({ const Value t274606 = ({ const Value t274605 = get(T6_113230, NM(12), SITE(181564)); truthy(t274605) ? t274605 : Value(less(get(T6_113230, NM(1131), SITE(181565)), Value(0.0), 1)); }); truthy(t274606) ? t274606 : get(T6_113230, NM(1892), SITE(181566)); }); });
}
// function 167935
Value w19786(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113336 = c[0]; Value v2_113337 = c[1]; 
return ({ const Value t275187 = get(self, NM(3866), SITE(182238)); ({ const Value t275188[] = {TX(3009), made(SHAPE(1211), {k_113336, v2_113337})}; invoke(t275187, NM(2538), SITE(182239), t275188, uint32_t(2)); }); });
}
// thirsty 168078
Value w19801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113409 = c[0]; 
Value n3_113410 = ({ const Value t275434 = get(self, NM(500), SITE(182592)); ({ const Value t275435[] = {add(get(self, NM(1912), SITE(182593)), Value(200.0)), TX(54)}; invoke(t275434, NM(682), SITE(182594), t275435, uint32_t(2)); }); }); Value G_2_113411 = ({ const Value t275436 = get(self, NM(3866), SITE(182595)); invoke(t275436, NM(4207), SITE(182596), nullptr, uint32_t(0)); }); Value dry6_113412 = ({ Value t275438; t275438 = ({ const Value t275439 = get(G_2_113411, NM(2547), SITE(182597)); if (t275439.none()) goto L275437; get(t275439, NM(710), SITE(182598)); }); L275437: t275438; });
if (truthy(n3_113410)) {
{
double far8_113413 = ({ Value t275440 = get(n3_113410, NM(103), SITE(182599)); (num(t275440) - num(get(self, NM(1912), SITE(182600)))); });
if ((less(get(G_2_113411, NM(2626), SITE(182601)), Value(50.0), 1) && (far8_113413 < (num(get(G_2_113411, NM(2626), SITE(182602))) * 600.0)))) {
return null;
}
if ((!(({ Value t275441 = get(self, NM(502), SITE(182603)); (num(t275441) - num(get(self, NM(4250), SITE(182604)))); }) < 60.0) || ((far8_113413 < 1500.0) && less(get(self, NM(4251), SITE(182605)), Value(1500.0), 1)))) {
(void)({ const Value t275442 = get(self, NM(502), SITE(182606)); set(self, NM(4250), t275442, SITE(182607)); t275442; });
}
(void)({ const double t275443 = far8_113413; set(self, NM(4251), Value(t275443), SITE(182608)); t275443; });
if ((({ Value t275444 = get(self, NM(502), SITE(182609)); (num(t275444) - num(get(self, NM(4250), SITE(182610)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_113410) ? listed({(truthy(dry6_113412) ? glue({TX(14736), ({ const Value t275445[] = {Value(({ Value t275446 = get(n3_113410, NM(103), SITE(182611)); (num(t275446) - num(get(self, NM(1912), SITE(182612)))); }))}; call(d_113409, undefined, t275445, uint32_t(1)); })}) : glue({TX(14737), ({ const Value t275447[] = {Value(({ Value t275448 = get(n3_113410, NM(103), SITE(182613)); (num(t275448) - num(get(self, NM(1912), SITE(182614)))); }))}; call(d_113409, undefined, t275447, uint32_t(1)); })})), (truthy(dry6_113412) ? TX(5298) : TX(2))}) : null);
}
// function 168489
Value w19848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113521 = c.fn->held_()[0]; const Value seen4_113571 = c.fn->held_()[1]; const Value x_113515 = c.fn->held_()[2]; const Value t_113514 = c.fn->held_()[3]; const double e_113542 = num(c.fn->held_()[4]); const Value l_113541 = c.fn->held_()[5]; const double y_113537 = num(c.fn->held_()[6]); const double over__113569 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_113698 = ({ const Value t276536 = self; ({ const Value t276537[] = {f3_113521}; invoke(t276536, NM(432), SITE(183942), t276537, uint32_t(1)); }); });
if (!truthy(seen4_113571)) {
(void)({ double t276540 = Jround(({ double t276539 = std::fabs(num(({ const Value t276538 = get(t_113514, NM(1992), SITE(183943)); truthy(t276538) ? t276538 : Value(0.0); }))); (t276539 * num(get(G.U_21, NM(152), SITE(183944)))); })); Value t276541 = get(G.U_21, NM(126), SITE(183945)); Value t276542 = (truthy(at19_113698) ? Value((e_113542 - (truthy(get(self, NM(2539), SITE(183946))) ? 166.0 : G.BIG_65))) : l_113541); f6(x_113515, t_113514, t276540, t276541, t276542, (truthy(at19_113698) ? (y_113537 - (truthy(get(self, NM(2539), SITE(183947))) ? 88.0 : 68.0)) : (y_113537 + 16.0)), Value(0.0), over__113569); });
}
if (truthy(({ const Value t276545 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t276545) ? t276545 : Value(!truthy(({ const Value t276543 = get(get(global(NM(5), SITE(183948)), NM(6), SITE(183949)), NM(18), SITE(183950)); ({ const Value t276544[] = {TX(2903)}; invoke(t276543, NM(2096), SITE(183951), t276544, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t276546 = x_113515; invoke(t276546, NM(35), SITE(183952), nullptr, uint32_t(0)); });
(void)({ const Value t276547 = TX(2070); set(x_113515, NM(37), t276547, SITE(183953)); t276547; });
(void)({ const double t276548 = 4.0; set(x_113515, NM(25), Value(t276548), SITE(183954)); t276548; });
if (less(get(t_113514, NM(2001), SITE(183955)), Value(99.5), 0)) {
(void)({ const Value t276549 = self; ({ const Value t276550[] = {x_113515, TX(5452), add(l_113541, Value(2.0)), Value((y_113537 - 20.0)), Value(28.0), get(t_113514, NM(2001), SITE(183956))}; invoke(t276549, NM(504), SITE(183957), t276550, uint32_t(6)); }); });
}
if (less(get(t_113514, NM(2008), SITE(183958)), Value(99.5), 0)) {
(void)({ const Value t276551 = self; ({ const Value t276552[] = {x_113515, TX(5453), add(l_113541, Value(38.0)), Value((y_113537 - 20.0)), Value(28.0), get(t_113514, NM(2008), SITE(183959))}; invoke(t276551, NM(504), SITE(183960), t276552, uint32_t(6)); }); });
}
(void)({ const Value t276553 = x_113515; invoke(t276553, NM(40), SITE(183961), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// square 168942
Value w19893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113858 = c[0]; Value o_113859 = c[1]; 
Value B14_113860 = get(self, NM(1151), SITE(184194)); Value Q6_113861 = get(c2_113858, NM(806), SITE(184195)); Value px3_113862 = get(c2_113858, NM(185), SITE(184196)); Value S44_113863 = get(c2_113858, NM(1207), SITE(184197));
(void)({ const Value t276835 = B14_113860; ({ const Value t276836[] = {Value(0.0)}; invoke(t276835, NM(204), SITE(184198), t276836, uint32_t(1)); }); });
(void)({ const Value t276837 = c2_113858; const Value t276839 = get(t276837, NM(1309), SITE(184199)); const Value t276840 = add(t276839, ({ const Value t276841 = self; ({ const Value t276842[] = {({ const Value t276843 = self; ({ const Value t276844[] = {get(c2_113858, NM(4273), SITE(184200))}; invoke(t276843, NM(1375), SITE(184201), t276844, uint32_t(1)); }); })}; invoke(t276841, NM(304), SITE(184202), t276842, uint32_t(1)); }); })); set(t276837, NM(1309), t276840, SITE(184203)); t276840; });
(void)({ const double t276846 = ({ Value t276845 = get(c2_113858, NM(1309), SITE(184204)); (num(t276845) * num(element(Q6_113861, 0.0))); }); put(B14_113860, Value(0.0), Value(t276846)); t276846; });
double last4_113864 = 0.0;
{ double k_113865 = 1.0;
for (; (k_113865 < 64.0); (k_113865 = (k_113865 + 1.0))) {
{
Value v_113866 = ({ const Value t276848 = self; ({ const Value t276849[] = {get(c2_113858, NM(3170), SITE(184205))}; invoke(t276848, NM(1375), SITE(184206), t276849, uint32_t(1)); }); }); double r4_113867 = double(i32(num(v_113866)) >> (u32(4.0) & 31)); double s2_113868 = double(i32(num(v_113866)) & i32(15.0));
if (!truthy(s2_113868)) {
{
if ((r4_113867 < 15.0)) {
break;
}
(void)(k_113865 = (k_113865 + 15.0));
continue;
}
}
(void)(k_113865 = (k_113865 + r4_113867));
Value z_113869 = ({ Value t276850 = G.ZIG_5582; element(t276850, double(i32(k_113865) & i32(63.0))); });
(void)({ const double t276854 = ({ Value t276853 = ({ const Value t276851 = self; ({ const Value t276852[] = {Value(s2_113868)}; invoke(t276851, NM(304), SITE(184207), t276852, uint32_t(1)); }); }); (num(t276853) * num(element(Q6_113861, z_113869))); }); put(B14_113860, z_113869, Value(t276854)); t276854; });
(void)(last4_113864 = k_113865);
}
} }
if (!truthy(last4_113864)) {
{
double v_113870 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113860, 0.0), Value(128.0))))));
{ double y_113871 = 0.0;
for (; (y_113871 < 8.0); (y_113871 = (y_113871 + 1.0))) {
{ double x_113872 = 0.0;
for (; (x_113872 < 8.0); (x_113872 = (x_113872 + 1.0))) {
(void)({ const double t276858 = v_113870; put(px3_113862, ({ Value t276857 = add(o_113859, Value((y_113871 * num(S44_113863)))); add(t276857, Value(x_113872)); }), Value(t276858)); t276858; });
} }
} }
return undefined;
}
}
{ double i_113873 = 0.0;
for (; (i_113873 < 8.0); (i_113873 = (i_113873 + 1.0))) {
(void)({ const Value t276860 = self; ({ const Value t276861[] = {B14_113860, Value(i_113873), Value(8.0)}; invoke(t276860, NM(96), SITE(184208), t276861, uint32_t(3)); }); });
} }
{ double y_113874 = 0.0;
for (; (y_113874 < 8.0); (y_113874 = (y_113874 + 1.0))) {
{
(void)({ const Value t276863 = self; ({ const Value t276864[] = {B14_113860, Value((y_113874 * 8.0)), Value(1.0)}; invoke(t276863, NM(96), SITE(184209), t276864, uint32_t(3)); }); });
{ double x_113875 = 0.0;
for (; (x_113875 < 8.0); (x_113875 = (x_113875 + 1.0))) {
(void)({ Value t276869 = ({ Value t276867 = add(o_113859, Value((y_113874 * num(S44_113863)))); add(t276867, Value(x_113875)); }); ({ const double t276868 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113860, ({ double t276866 = (y_113874 * 8.0); (t276866 + x_113875); })), Value(128.0)))))); put(px3_113862, t276869, Value(t276868)); t276868; }); });
} }
}
} }
return undefined;
}
// constructor 169634
Value w19966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_114210 = c[0]; Value t277645 = c[1]; if (t277645.undef()) t277645 = Value(function(w19967, "get", 0, {}, 2)); Value get_114211 = t277645; 
(void)({ const Value t277646 = h4_114210; set(self, NM(140), t277646, SITE(184889)); t277646; });
(void)({ const Value t277647 = get_114211; set(self, NM(75), t277647, SITE(184890)); t277647; });
(void)({ const Value t277649 = ({ Obj* t277648 = object(1); copyInto(t277648, G.STD_5610); Value{t277648}; }); set(self, NM(16), t277649, SITE(184891)); t277649; });
(void)({ const Value t277650 = TX(307); set(self, NM(659), t277650, SITE(184892)); t277650; });
(void)({ const double t277651 = 1.0; set(self, NM(747), Value(t277651), SITE(184893)); t277651; });
(void)({ const double t277652 = 0.06; set(self, NM(2372), Value(t277652), SITE(184894)); t277652; });
(void)({ const Value t277653 = Value(object()); set(self, NM(1309), t277653, SITE(184895)); t277653; });
(void)({ const Value t277654 = Value(object()); set(self, NM(296), t277654, SITE(184896)); t277654; });
(void)({ const Value t277655 = Value(object()); set(self, NM(723), t277655, SITE(184897)); t277655; });
(void)({ const Value t277656 = Value(object()); set(self, NM(993), t277656, SITE(184898)); t277656; });
(void)({ const Value t277657 = Value(object()); set(self, NM(282), t277657, SITE(184899)); t277657; });
(void)({ const Value t277658 = Value(object()); set(self, NM(4284), t277658, SITE(184900)); t277658; });
(void)({ const Value t277659 = made(SHAPE(2777), {Value(true), Value(true)}); set(self, NM(4285), t277659, SITE(184901)); t277659; });
(void)({ const double t277660 = 0.0; set(self, NM(4286), Value(t277660), SITE(184902)); t277660; });
return self;
}
// eveningsOf 171247
Value w20094(const Call& c) { Globals& G = *now_; (void)c;     Value k_114749 = c[0]; 
return ({ const Value t279524 = get(element(G.KITS_130, k_114749), NM(869), SITE(186900)); ({ const Value t279525[] = {Value(function(w20095, "", 2, {}, 2)), Value(0.0)}; invoke(t279524, NM(132), SITE(186901), t279525, uint32_t(2)); }); });
}
// lines 172191
Value w20245(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15452)}), listed({TX(15209), TX(15453), TX(14953)}), listed({TX(2), TX(15454)}), listed({TX(15455), TX(15456), TX(15457)}), listed({TX(248), TX(1396)}), listed({TX(2), TX(15458)}), listed({TX(248), TX(15459)}), listed({TX(2678), TX(15460), TX(15461)}), listed({TX(2678), TX(15462), TX(15463)}), listed({TX(2678), TX(15464), TX(15465)})});
}
// only 172353
Value w20283(const Call& c) { (void)c;     Value x_114925 = c[0]; 
return Value(equal(get(get(x_114925, NM(116), SITE(187092)), NM(142), SITE(187093)), TX(2593)));
}
// odoCurve 173425
Value w20453(const Call& c) { Globals& G = *now_; (void)c;     Value i_115150 = c[0]; Value km_115151 = c[1]; 
Value c2_115152 = element(G.CARS6_5739, i_115150); double f3_115153 = (less(get(c2_115152, NM(678), SITE(187390)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_115153 + ((1.0 - f3_115153) * std::exp(({ double t279895 = (-num(km_115151)); (t279895 / num(({ const Value t279894 = ({ Value t279893 = made(SHAPE(2818), {Value(900000.0), Value(40000.0)}); element(t279893, get(c2_115152, NM(83), SITE(187391))); }); truthy(t279894) ? t279894 : Value(100000.0); }))); })))));
}
// function 173517
Value w20491(const Call& c) { Globals& G = *now_; (void)c;     Value k_115237 = c[0]; 
return glue({({ const Value t280050 = get(element(G.GEAR_5844, k_115237), NM(91), SITE(187503)); invoke(t280050, NM(2207), SITE(187504), nullptr, uint32_t(0)); }), TX(67), ({ const Value t280051[] = {get(element(G.GEAR_5844, k_115237), NM(743), SITE(187505))}; call(G.money_5728, undefined, t280051, uint32_t(1)); })});
}
// hornOf 173609
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115268 = c[0]; 
return (truthy(({ const Value t280098 = car3_115268; !truthy(t280098) ? t280098 : ({ const Value t280097[] = {get(car3_115268, NM(1012), SITE(187530))}; call(G.hornAt_5855, undefined, t280097, uint32_t(1)); }); })) ? get(car3_115268, NM(1012), SITE(187529)) : Value(0.0));
}
// labour 173623
Value w20513(const Call& c) { (void)c;     Value car3_115276 = c[0]; 
return Value((less(({ const Value t280130 = get(car3_115276, NM(2200), SITE(187549)); truthy(t280130) ? t280130 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t280129 = get(car3_115276, NM(2200), SITE(187548)); truthy(t280129) ? t280129 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// ok 174078
Value w20650(const Call& c) { (void)c;      
return Value(true);
}
// function 174242
Value w20671(const Call& c) { (void)c;   const Value id_115458 = c.fn->held_()[0];  Value x_115466 = c[0]; 
return Value(({ Value t280534 = get(x_115466, NM(80), SITE(187873)); equal(t280534, Value(num(id_115458))); }));
}
// function 174676
Value w20722(const Call& c) { (void)c;     Value l_115632 = c[0]; 
return Value(equal(get(l_115632, NM(550), SITE(188499)), Value(2.0)));
}
// shortly 176069
Value w20819(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115843 = c[0]; Value s2_115844 = c[1]; 
return (equal(get(q2_115843, NM(83), SITE(188924)), TX(981)) ? glue({TX(16254), ({ const Value t281856[] = {({ const Value t281857[] = {s2_115844, element(get(q2_115843, NM(2247), SITE(188906)), 0.0)}; call(G.pays_5975, undefined, t281857, uint32_t(2)); })}; call(G.money_5728, undefined, t281856, uint32_t(1)); }), TX(16255)}) : (equal(get(q2_115843, NM(83), SITE(188923)), TX(3491)) ? glue({TX(16256), ({ const Value t281858[] = {({ const Value t281859[] = {s2_115844, element(get(q2_115843, NM(2247), SITE(188907)), 0.0)}; call(G.pays_5975, undefined, t281859, uint32_t(2)); })}; call(G.money_5728, undefined, t281858, uint32_t(1)); }), TX(16255)}) : (equal(get(q2_115843, NM(221), SITE(188922)), TX(3552)) ? glue({TX(16257), ({ const Value t281860[] = {({ const Value t281861[] = {s2_115844, element(get(q2_115843, NM(2247), SITE(188908)), 0.0)}; call(G.pays_5975, undefined, t281861, uint32_t(2)); })}; call(G.money_5728, undefined, t281860, uint32_t(1)); }), TX(16255)}) : (equal(get(q2_115843, NM(83), SITE(188921)), TX(3356)) ? glue({TX(16258), ({ const Value t281862[] = {({ const Value t281863[] = {s2_115844, element(get(q2_115843, NM(2247), SITE(188909)), 0.0)}; call(G.pays_5975, undefined, t281863, uint32_t(2)); })}; call(G.money_5728, undefined, t281862, uint32_t(1)); }), TX(16255)}) : (equal(get(q2_115843, NM(83), SITE(188920)), TX(3580)) ? glue({Value(Jpow(2.0, num(get(q2_115843, NM(1172), SITE(188910))))), TX(16259), ({ const Value t281864[] = {({ const Value t281865[] = {s2_115844, element(get(q2_115843, NM(2247), SITE(188911)), 0.0)}; call(G.pays_5975, undefined, t281865, uint32_t(2)); })}; call(G.money_5728, undefined, t281864, uint32_t(1)); }), TX(16255)}) : (truthy(get(q2_115843, NM(127), SITE(188919))) ? (truthy(get(get(q2_115843, NM(127), SITE(188914)), NM(1027), SITE(188915))) ? TX(16260) : glue({({ const Value t281866[] = {get(get(q2_115843, NM(127), SITE(188912)), NM(2318), SITE(188913))}; call(G.money_5728, undefined, t281866, uint32_t(1)); }), TX(16261)})) : (equal(get(q2_115843, NM(83), SITE(188918)), TX(3553)) ? (equal(get(q2_115843, NM(221), SITE(188916)), TX(3602)) ? TX(16262) : TX(16263)) : get(q2_115843, NM(39), SITE(188917)))))))));
}
// leave 176541
Value w21027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t283533 = get(self, NM(3866), SITE(190694)); needObject(t283533); Value S44_116255 = get(t283533, NM(846), SITE(190695)); Value host5_116256 = get(t283533, NM(2427), SITE(190696)); Value r4_116257 = get(S44_116255, NM(680), SITE(190697)); Value t_116258 = get(host5_116256, NM(219), SITE(190698));
if (truthy(({ const bool t283534 = !truthy(r4_116257); t283534 ? Value(t283534) : get(r4_116257, NM(143), SITE(190699)); }))) {
return undefined;
}
if (truthy(get(r4_116257, NM(474), SITE(190700)))) {
{
Value q2_116259 = ({ const Value t283535 = self; ({ const Value t283536[] = {r4_116257, t_116258}; invoke(t283535, NM(4357), SITE(190701), t283536, uint32_t(2)); }); });
(void)({ const bool t283537 = true; set(r4_116257, NM(143), Value(t283537), SITE(190702)); t283537; });
if (truthy(q2_116259)) {
(void)({ const Value t283538 = self; ({ const Value t283539[] = {r4_116257, q2_116259}; invoke(t283538, NM(699), SITE(190703), t283539, uint32_t(2)); }); });
}
(void)({ const Value t283540 = get(self, NM(3866), SITE(190704)); invoke(t283540, NM(4359), SITE(190705), nullptr, uint32_t(0)); });
return ({ const Value t283541 = self; invoke(t283541, NM(40), SITE(190706), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r4_116257, NM(695), SITE(190707)))) {
{
(void)({ const Value t283542 = self; ({ const Value t283543[] = {r4_116257, t_116258}; invoke(t283542, NM(1973), SITE(190708), t283543, uint32_t(2)); }); });
Value km_116260 = ({ const Value t283544 = self; ({ const Value t283545[] = {r4_116257}; invoke(t283544, NM(57), SITE(190709), t283545, uint32_t(1)); }); });
if (truthy(({ const bool t283552 = ((less(km_116260, Value(0.3), 1) || less(get(r4_116257, NM(2320), SITE(190710)), Value(0.2), 1)) || (({ Value t283546 = get(r4_116257, NM(4360), SITE(190711)); !equal(t283546, ({ 0.0; undefined; })); }) && ({ Value t283547 = get(t_116258, NM(2001), SITE(190712)); less(t283547, Value((num(get(get(r4_116257, NM(1141), SITE(190713)), NM(2001), SITE(190714))) - 1.0)), 0); }))); t283552 ? Value(t283552) : ({ const Value t283551 = ({ const Value t283550 = ({ const Value t283548[] = {get(get(r4_116257, NM(1141), SITE(190715)), NM(495), SITE(190716))}; call(G.doomOf_133, undefined, t283548, uint32_t(1)); }); !truthy(t283550) ? t283550 : ({ const Value t283549[] = {get(get(self, NM(3866), SITE(190717)), NM(846), SITE(190718)), r4_116257}; call(G.settled_6006, undefined, t283549, uint32_t(2)); }); }); !truthy(t283551) ? t283551 : Value(less(get(t_116258, NM(2008), SITE(190719)), Value(0.0), 2)); }); }))) {
(void)({ const Value t283553 = self; ({ const Value t283554[] = {r4_116257, made(SHAPE(2917), {km_116260, get(r4_116257, NM(2320), SITE(190720)), get(r4_116257, NM(2262), SITE(190721)), get(r4_116257, NM(4360), SITE(190722)), Value((truthy(get(r4_116257, NM(126), SITE(190725))) ? ({ Value t283555 = get(r4_116257, NM(203), SITE(190723)); (num(t283555) / num(get(r4_116257, NM(126), SITE(190724)))); }) : 0.0)), get(t_116258, NM(2001), SITE(190726)), get(t_116258, NM(2008), SITE(190727)), get(t_116258, NM(1845), SITE(190728)), Value((less(get(t_116258, NM(2153), SITE(190729)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116258, NM(2259), SITE(190730)), Value(0.0), 1)), ({ Arr* t283556 = array(1); spread(t283556, get(r4_116257, NM(2137), SITE(190731))); Value{t283556}; }), get(self, NM(104), SITE(190732))})}; invoke(t283553, NM(699), SITE(190733), t283554, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t283560 = !truthy(get(r4_116257, NM(2250), SITE(190734))); !t283560 ? Value(t283560) : ({ const bool t283559 = less(get(t_116258, NM(1913), SITE(190735)), Value(1.0), 3); t283559 ? Value(t283559) : ({ const Value t283557 = self; ({ const Value t283558[] = {r4_116257, t_116258}; invoke(t283557, NM(159), SITE(190736), t283558, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t283561 = self; ({ const Value t283562[] = {r4_116257, ({ const Value t283563 = self; ({ const Value t283564[] = {t_116258}; invoke(t283563, NM(2086), SITE(190737), t283564, uint32_t(1)); }); })}; invoke(t283561, NM(699), SITE(190738), t283562, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t283569 = ({ const Value t283565 = get(r4_116257, NM(695), SITE(190739)); !truthy(t283565) ? t283565 : Value(!truthy(get(r4_116257, NM(2250), SITE(190740)))); }); !truthy(t283569) ? t283569 : ({ Value t283567; t283567 = ({ const Value t283568 = get(r4_116257, NM(147), SITE(190741)); if (t283568.none()) goto L283566; get(t283568, NM(1625), SITE(190742)); }); L283566: t283567; }); }))) {
(void)({ const Value t283570 = (truthy(get(get(r4_116257, NM(147), SITE(190743)), NM(104), SITE(190744))) ? TX(16717) : TX(16718)); set(_Runs_116195->v, NM(1639), t283570, SITE(190745)); t283570; });
}
(void)({ const bool t283571 = true; set(r4_116257, NM(143), Value(t283571), SITE(190746)); t283571; });
(void)({ const Value t283572 = self; invoke(t283572, NM(40), SITE(190747), nullptr, uint32_t(0)); });
return undefined;
}
// function 176733
Value w21051(const Call& c) { (void)c;     Value p_116343 = c[0]; 
return Value(less(p_116343, Value(0.305), 1));
}
// function 177410
Value w21109(const Call& c) { (void)c;     Value c2_116444 = c[0]; 
(void)({ const Value t284100 = c2_116444; ({ const Value t284101[] = {TX(4106), Value(function(w21110, "", 1, {c2_116444}, 2))}; invoke(t284100, NM(2444), SITE(191422), t284101, uint32_t(2)); }); });
return undefined;
}
// function 177434
Value w21116(const Call& c) { (void)c;     Value c2_116460 = c[0]; 
const Value t284138 = listOf(({ const Value t284137 = get(get(c2_116460, NM(103), SITE(191481)), NM(4373), SITE(191482)); truthy(t284137) ? t284137 : listed({get(get(c2_116460, NM(876), SITE(191483)), NM(1669), SITE(191484)), Value(2.0)}); })); Value a2_116461 = element(t284138, 0.0); Value b_116462 = element(t284138, 1.0); double u_116463 = (num(get(c2_116460, NM(174), SITE(191485))) * 2.1); Value X_116464 = add(add(a2_116461, Value((std::cos(u_116463) * 0.22))), Value((0.05 * std::sin((u_116463 * 3.7))))); Value Y_116465 = add(b_116462, Value((std::sin((u_116463 * 1.31)) * 0.15)));
(void)({ const Value t284139 = get(c2_116460, NM(124), SITE(191486)); ({ const Value t284140[] = {({ const Value t284141 = c2_116460; ({ const Value t284142[] = {X_116464}; invoke(t284141, NM(477), SITE(191487), t284142, uint32_t(1)); }); }), Value(({ Value t284143 = get(get(c2_116460, NM(789), SITE(191488)), NM(481), SITE(191489)); (num(t284143) - (num(Y_116465) * num(get(get(c2_116460, NM(789), SITE(191490)), NM(152), SITE(191491))))); })), Value(function(w21117, "", 1, {c2_116460}, 2))}; invoke(t284139, NM(81), SITE(191492), t284140, uint32_t(3)); }); });
return undefined;
}
// page4 177536
Value w21134(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116503 = c.fn->held_()[0]; const Value H7_116504 = c.fn->held_()[1]; const Value M7_116500 = c.fn->held_()[2];  Value n3_116508 = c[0]; 
Value c2_116509 = ({ const Value t284301 = ({ const Value t284304 = self; Value t284303 = get(t284304, NM(4375), SITE(191661)); if (!truthy(t284303)) { t284303 = Value(array()); set(t284304, NM(4375), t284303, SITE(191662)); } t284303; }); const Value t284302 = n3_116508; Value t284300 = element(t284301, t284302); if (!truthy(t284300)) { t284300 = ({ const Value t284307 = ({ const Value t284305 = global(NM(5), SITE(191663)); ({ const Value t284306[] = {TX(19)}; invoke(t284305, NM(41), SITE(191664), t284306, uint32_t(1)); }); }); ({ const Value t284308[] = {TX(20)}; invoke(t284307, NM(43), SITE(191665), t284308, uint32_t(1)); }); }); put(t284301, t284302, t284300); } t284300; });
if ((!equal(get(get(c2_116509, NM(1623), SITE(191666)), NM(29), SITE(191667)), W9_116503) || !equal(get(get(c2_116509, NM(1623), SITE(191668)), NM(42), SITE(191669)), H7_116504))) {
{
(void)({ const Value t284309 = W9_116503; set(get(c2_116509, NM(1623), SITE(191670)), NM(29), t284309, SITE(191671)); t284309; });
(void)({ const Value t284310 = H7_116504; set(get(c2_116509, NM(1623), SITE(191672)), NM(42), t284310, SITE(191673)); t284310; });
}
}
(void)({ const Value t284311 = c2_116509; ({ const Value t284312[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t284311, NM(118), SITE(191674), t284312, uint32_t(6)); }); });
(void)({ const Value t284313 = TX(524); set(c2_116509, NM(517), t284313, SITE(191675)); t284313; });
(void)({ const double t284314 = 1.0; set(c2_116509, NM(30), Value(t284314), SITE(191676)); t284314; });
(void)({ const Value t284315 = c2_116509; ({ const Value t284316[] = {Value(0.0), Value(0.0), W9_116503, H7_116504}; invoke(t284315, NM(1928), SITE(191677), t284316, uint32_t(4)); }); });
(void)({ const Value t284317 = c2_116509; ({ const Value t284318[] = {M7_116500}; invoke(t284317, NM(118), SITE(191678), t284318, uint32_t(1)); }); });
return c2_116509;
}
// tugs 177982
Value w21184(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116675 = c[0]; Value b_116676 = c[1]; 
Value l_116677 = Value(array());
{ double q2_116678 = (M_PI / 14.0);
for (; ({ double t284693 = q2_116678; (t284693 < (num(b_116676) - 0.3)); }); (void)(q2_116678 = ({ double t284691 = q2_116678; (t284691 + (G.TAU29_2409 / 7.0)); }))) {
if (less(Value(q2_116678), a2_116675, 3)) {
(void)({ const Value t284694 = l_116677; ({ const Value t284695[] = {Value(q2_116678)}; invoke(t284694, NM(2), SITE(192016), t284695, uint32_t(1)); }); });
}
} }
return l_116677;
}
// stands 178061
Value w21223(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6114;
}
// S35 178205
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value t_116740 = c[0]; Value a2_116741 = c[1]; Value b_116742 = c[2]; 
return ({ const Value t284779[] = {Value(({ double t284780 = (num(t_116740) - num(a2_116741)); (t284780 / (num(b_116742) - num(a2_116741))); }))}; call(G.ease20_6074, undefined, t284779, uint32_t(1)); });
}
// things17 178946
Value w21328(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117004 = c[0]; 
Value V5_117005 = get(shop2_117004, NM(789), SITE(192572)); Value P15_117006 = get(shop2_117004, NM(142), SITE(192573)); Value s2_117007 = ({ const Value t285486 = get(shop2_117004, NM(76), SITE(192574)); truthy(t285486) ? t285486 : Value(object()); }); Value l_117008 = listed({made(SHAPE(2937), {TX(16924), ({ const Value t285487 = V5_117005; ({ const Value t285488[] = {Value((num(get(P15_117006, NM(2435), SITE(192575))) - 0.36))}; invoke(t285487, NM(477), SITE(192576), t285488, uint32_t(1)); }); }), ({ Value t285489 = get(V5_117005, NM(8), SITE(192577)); add(t285489, Value((0.14 * num(get(V5_117005, NM(152), SITE(192578)))))); }), Value((0.74 * num(get(V5_117005, NM(152), SITE(192579))))), Value((0.4 * num(get(V5_117005, NM(152), SITE(192580)))))}), made(SHAPE(2937), {TX(1242), ({ const Value t285490 = V5_117005; ({ const Value t285491[] = {Value((num(get(P15_117006, NM(1797), SITE(192581))) - 0.8))}; invoke(t285490, NM(477), SITE(192582), t285491, uint32_t(1)); }); }), Value(({ Value t285493 = get(V5_117005, NM(481), SITE(192583)); (num(t285493) - ({ double t285492 = (G.HIGH8_6080 - 0.3); (t285492 * num(get(V5_117005, NM(152), SITE(192584)))); })); })), Value((1.6 * num(get(V5_117005, NM(152), SITE(192585))))), Value((0.4 * num(get(V5_117005, NM(152), SITE(192586)))))})});
(void)({ const Value t285494 = get(P15_117006, NM(197), SITE(192587)); ({ const Value t285495[] = {Value(function(w21329, "", 2, {l_117008, V5_117005}, 2))}; invoke(t285494, NM(21), SITE(192588), t285495, uint32_t(1)); }); });
if (truthy(({ const bool t285496 = equal(get(s2_117007, NM(2442), SITE(192589)), TX(1562)); !t285496 ? Value(t285496) : get(s2_117007, NM(160), SITE(192590)); }))) {
(void)({ const Value t285497 = l_117008; ({ const Value t285498[] = {made(SHAPE(2937), {TX(1366), ({ const Value t285499 = V5_117005; ({ const Value t285500[] = {Value((num(element(get(s2_117007, NM(160), SITE(192591)), 0.0)) - 0.28))}; invoke(t285499, NM(477), SITE(192592), t285500, uint32_t(1)); }); }), Value(({ Value t285503 = get(V5_117005, NM(8), SITE(192593)); (num(t285503) - ({ Value t285502 = add(({ Value t285501 = element(get(s2_117007, NM(160), SITE(192594)), 1.0); add(t285501, Value(G.DECK3_6084)); }), Value(0.3)); (num(t285502) * num(get(V5_117005, NM(152), SITE(192595)))); })); })), Value((0.56 * num(get(V5_117005, NM(152), SITE(192596))))), Value((0.34 * num(get(V5_117005, NM(152), SITE(192597)))))})}; invoke(t285497, NM(2), SITE(192598), t285498, uint32_t(1)); }); });
}
return l_117008;
}
// at 179158
Value w21362(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117085 = c.fn->held_()[0]; const Value w_117084 = c.fn->held_()[1]; const Value P15_117082 = c.fn->held_()[2];  Value t_117086 = c[0]; 
double u_117087 = ({ Value t285688 = ({ const Value t285686[] = {t_117086, add(t0_117085, Value(0.2)), add(t0_117085, Value(0.9))}; call(G.S35_6077, undefined, t285686, uint32_t(3)); }); (num(t285688) * (1.0 - num(({ const Value t285687[] = {t_117086, add(t0_117085, Value(2.4)), add(t0_117085, Value(3.0))}; call(G.S35_6077, undefined, t285687, uint32_t(3)); })))); });
return made(SHAPE(2942), {({ const Value t285689 = w_117084; ({ const Value t285690[] = {t_117086}; invoke(t285689, NM(81), SITE(192718), t285690, uint32_t(1)); }); }), ((u_117087 > 0.02) ? listed({Value(function(w21363, "", 1, {P15_117082, Value(u_117087)}, 2))}) : Value(array()))});
}
// function 179246
Value w21393(const Call& c) { (void)c;     Value c2_117150 = c[0]; 
return Value(!less(get(c2_117150, NM(754), SITE(192869)), Value(0.0), 1));
}
// function 179249
Value w21396(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180423
Value w21528(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117392 = c.fn->held_()[0];  Value p_117393 = c[0]; 
return ({ const Value t286616[] = {p_117393, Value(0.92), Value(0.72), get(c2_117392, NM(103), SITE(193375)), get(c2_117392, NM(174), SITE(193376))}; call(G.outside4_6194, undefined, t286616, uint32_t(5)); });
}
// function 181003
Value w21639(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_117631 = truthy(c.fn->held_()[0]); const Value shop2_117619 = c.fn->held_()[1];  Value p3_117659 = c[0]; 
(void)({ const Value t287422 = p3_117659; ({ const Value t287423[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t287422, NM(239), SITE(193948), t287423, uint32_t(3)); }); });
(void)({ const Value t287424 = p3_117659; ({ const Value t287425[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17139), G.INK14_6213, Value(0.03)}; invoke(t287424, NM(61), SITE(193949), t287425, uint32_t(7)); }); });
(void)({ const Value t287426 = p3_117659; ({ const Value t287427[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4411), Value(0.0)}; invoke(t287426, NM(61), SITE(193950), t287427, uint32_t(6)); }); });
(void)({ const Value t287428 = p3_117659; ({ const Value t287429[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1840), Value(0.0)}; invoke(t287428, NM(61), SITE(193951), t287429, uint32_t(6)); }); });
(void)({ const Value t287430 = p3_117659; ({ const Value t287431[] = {TX(13568), Value(0.5), Value(0.4), Value(0.13), TX(1834), TX(11), Value(600.0)}; invoke(t287430, NM(174), SITE(193952), t287431, uint32_t(7)); }); });
(void)({ const Value t287432 = p3_117659; ({ const Value t287433[] = {TX(17140), Value(0.5), Value(0.3), Value(0.055), TX(4132)}; invoke(t287432, NM(174), SITE(193953), t287433, uint32_t(5)); }); });
(void)({ const Value t287434 = p3_117659; ({ const Value t287435[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17141), G.INK14_6213, Value(0.004)}; invoke(t287434, NM(61), SITE(193954), t287435, uint32_t(7)); }); });
(void)({ const Value t287436 = p3_117659; ({ const Value t287437[] = {Value(0.3), Value(0.855), Value(function(w21640, "", 1, {}, 2))}; invoke(t287436, NM(664), SITE(193955), t287437, uint32_t(3)); }); });
if (truck3_117631) {
{
(void)({ const Value t287438 = p3_117659; ({ const Value t287439[] = {TX(17142), TX(17143)}; invoke(t287438, NM(550), SITE(193956), t287439, uint32_t(2)); }); });
(void)({ const Value t287440 = p3_117659; ({ const Value t287441[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4377), Value(0.02)}; invoke(t287440, NM(117), SITE(193957), t287441, uint32_t(3)); }); });
(void)({ const Value t287442 = p3_117659; ({ const Value t287443[] = {TX(17144), TX(4760), Value(0.0)}; invoke(t287442, NM(550), SITE(193958), t287443, uint32_t(3)); }); });
}
} else {
(void)({ const Value t287444 = p3_117659; ({ const Value t287445[] = {Value(0.82), Value(0.82), Value(function(w21641, "", 1, {}, 2))}; invoke(t287444, NM(664), SITE(193959), t287445, uint32_t(3)); }); });
}
(void)({ const Value t287446 = p3_117659; ({ const Value t287447[] = {({ const Value t287449 = ({ Value t287448 = made(SHAPE(2967), {TX(17145), TX(17146), TX(17147)}); element(t287448, get(get(shop2_117619, NM(806), SITE(193960)), NM(2160), SITE(193961))); }); truthy(t287449) ? t287449 : TX(17148); }), Value(0.27), Value(0.828), Value(0.026), TX(17149)}; invoke(t287446, NM(174), SITE(193962), t287447, uint32_t(5)); }); });
return undefined;
}
// baked 181627
Value w21741(const Call& c) { (void)c;     Value p_117942 = c[0]; Value x_117943 = c[1]; Value y_117944 = c[2]; Value t_117945 = c[3]; 
return ({ const Value t288100 = p_117942; ({ const Value t288101[] = {x_117943, y_117944, Value(function(w21742, "", 1, {t_117945}, 2))}; invoke(t288100, NM(664), SITE(194344), t288101, uint32_t(3)); }); });
}
// function 182490
Value w21767(const Call& c) { Globals& G = *now_; (void)c;     Value t_118038 = c[0]; 
return Value((num(t_118038) - G.HALF9_6287));
}
// save 183991
Value w21998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t289888; t289888 = ({ const Value t289889 = get(self, NM(2427), SITE(195894)); const Value t289890 = get(t289889, NM(35), SITE(195895)); if (t289890.none()) goto L289887; ({ const Value t289891[] = {get(self, NM(2854), SITE(195896))}; call(t289890, t289889, t289891, uint32_t(1)); }); }); L289887: t289888; });
return undefined;
}
// S44 184224
Value w22042(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118731 = c[0]; Value t290376 = c[1]; if (t290376.undef()) t290376 = Value(0.0); Value dB_118732 = t290376; Value t290377 = c[2]; if (t290377.undef()) t290377 = Value(function(w22043, "due2", 0, {}, 2)); Value due2_118733 = t290377; 
return ({ Value t290379; t290379 = ({ const Value t290380 = get(self, NM(2427), SITE(196386)); const Value t290381 = get(t290380, NM(2357), SITE(196387)); if (t290381.none()) goto L290378; ({ const Value t290382[] = {k_118731, dB_118732, ({ const Value t290383 = self; ({ const Value t290384[] = {get(self, NM(4427), SITE(196388))}; invoke(t290383, NM(2236), SITE(196389), t290384, uint32_t(1)); }); }), due2_118733, null, Value(object())}; call(t290381, t290380, t290382, uint32_t(6)); }); }); L290378: t290379; });
}
// function 184592
Value w22111(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118964 = c[0]; 
(void)({ const Value t291101 = e_118964; invoke(t291101, NM(3907), SITE(197097), nullptr, uint32_t(0)); });
if (truthy(get(e_118964, NM(371), SITE(197098)))) {
{
Value r4_118965 = ({ const Value t291102 = get(self, NM(186), SITE(197099)); invoke(t291102, NM(11), SITE(197100), nullptr, uint32_t(0)); });
(void)({ const Value t291103 = get(self, NM(636), SITE(197101)); ({ const Value t291104[] = {Value(({ Value t291105 = get(e_118964, NM(2569), SITE(197102)); (num(t291105) - num(get(r4_118965, NM(12), SITE(197103)))); })), Value(({ Value t291106 = get(e_118964, NM(2570), SITE(197104)); (num(t291106) - num(get(r4_118965, NM(13), SITE(197105)))); }))}; invoke(t291103, NM(4284), SITE(197106), t291104, uint32_t(2)); }); });
}
} else {
(void)({ const Value t291107 = get(self, NM(636), SITE(197107)); invoke(t291107, NM(113), SITE(197108), nullptr, uint32_t(0)); });
}
(void)({ const bool t291108 = true; set(self, NM(1394), Value(t291108), SITE(197109)); t291108; });
(void)({ const Value t291109 = self; invoke(t291109, NM(2183), SITE(197110), nullptr, uint32_t(0)); });
return undefined;
}
// function 184663
Value w22132(const Call& c) { (void)c;   const Value id_119004 = c.fn->held_()[0];  Value q2_119010 = c[0]; 
return Value(({ Value t291264 = get(q2_119010, NM(80), SITE(197275)); equal(t291264, Value(num(id_119004))); }));
}
// pipe5 184765
Value w22149(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119054 = c[0]; 
return ({ const Value t291402 = ({ Value t291399; t291399 = ({ const Value t291401 = get(({ Value t291400 = G.ART2_708; element(t291400, get(G23_119054, NM(495), SITE(197405))); }), NM(313), SITE(197406)); if (t291401.none()) goto L291398; element(t291401, 0.0); }); L291398: t291399; }); truthy(t291402) ? t291402 : made(SHAPE(33), {add(get(G23_119054, NM(394), SITE(197407)), Value(0.1)), Value(0.3)}); });
}
// function 185961
Value w22331(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119661 = c.fn->held_()[0]; const Value p_119660 = c.fn->held_()[1];  Value a2_119671 = c[0]; Value n3_119672 = c[1]; 
Value o_119673 = ({ const Value t292781 = G.lot3_6451; ({ const Value t292782[] = {c2_119661, n3_119672}; invoke(t292781, NM(220), SITE(198285), t292782, uint32_t(2)); }); });
for (Walk t292783(listed({Value((-1.0)), Value(1.0)})); t292783.next();) { Value s2_119674 = t292783.now();
{
(void)({ const Value t292784 = p_119660; ({ const Value t292785[] = {listed({listed({add(a2_119671, Value((num(s2_119674) * 0.44))), Value(4.69)}), listed({add(a2_119671, Value((num(s2_119674) * 0.93))), Value(4.61)}), listed({add(a2_119671, Value((num(s2_119674) * 0.92))), Value(4.57)}), listed({add(a2_119671, Value((num(s2_119674) * 0.46))), Value(4.64)})}), (less(o_119673, Value(0.3), 1) ? TX(17521) : TX(1840)), Value(0.0)}; invoke(t292784, NM(124), SITE(198286), t292785, uint32_t(3)); }); });
if (less(o_119673, Value(0.01), 1)) {
(void)({ const Value t292786 = p_119660; ({ const Value t292787[] = {add(a2_119671, Value((num(s2_119674) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_119673)))}; invoke(t292786, NM(524), SITE(198287), t292787, uint32_t(5)); }); });
}
}
}
if (less(o_119673, Value(0.01), 1)) {
{
(void)({ const Value t292788 = p_119660; ({ const Value t292789[] = {a2_119671, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_119673))), Value(2.3)}; invoke(t292788, NM(524), SITE(198288), t292789, uint32_t(6)); }); });
(void)({ const Value t292790 = p_119660; ({ const Value t292791[] = {Value((0.35 * num(o_119673))), Value(function(w22332, "", 1, {a2_119671}, 2))}; invoke(t292790, NM(1195), SITE(198289), t292791, uint32_t(2)); }); });
}
}
return undefined;
}
// base 186068
Value w22343(const Call& c) { Globals& G = *now_; (void)c;     Value p_119710 = c[0]; Value b_119711 = c[1]; 
Value R6_119712 = ({ const Value t292904[] = {Value(59.0)}; call(G.rng7_6415, undefined, t292904, uint32_t(1)); });
(void)({ const Value t292905[] = {p_119710, b_119711}; call(G.sky_6426, undefined, t292905, uint32_t(2)); });

(void)f22344((-9.9), 5.3, 6.4, TX(17553), TX(17554), TX(17072), p_119710);
(void)f22344(4.6, 5.6, 5.9, TX(17555), TX(17556), TX(17557), p_119710);
(void)({ const Value t292906 = p_119710; ({ const Value t292907[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17558), Value(0.0)}; invoke(t292906, NM(61), SITE(198373), t292907, uint32_t(6)); }); });
{ double y_119723 = 0.1; double i_119724 = 0.0;
for (; (y_119723 < 7.6); (void)(y_119723 = (y_119723 + 0.42)), (i_119724 = (i_119724 + 1.0))) {
{
(void)({ const Value t292909 = p_119710; ({ const Value t292910[] = {listed({listed({Value((-4.6)), Value(y_119723)}), listed({Value(4.6), Value(y_119723)})}), TX(17559), Value(0.018)}; invoke(t292909, NM(117), SITE(198374), t292910, uint32_t(3)); }); });
{ double a2_119725 = ((-4.6) + (double(i32(i_119724) & i32(1.0)) * 0.5));
for (; (a2_119725 < 4.6); (void)(a2_119725 = (a2_119725 + 1.0))) {
{
(void)({ const Value t292912 = p_119710; ({ const Value t292913[] = {listed({listed({Value(a2_119725), Value(y_119723)}), listed({Value(a2_119725), Value((y_119723 + 0.42))})}), TX(17560), Value(0.014)}; invoke(t292912, NM(117), SITE(198375), t292913, uint32_t(3)); }); });
if (less(call(R6_119712, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t292914 = p_119710; ({ const Value t292915[] = {Value(a2_119725), Value(y_119723), Value(1.0), Value(0.42), (less(call(R6_119712, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17561) : TX(952)), Value(0.0)}; invoke(t292914, NM(61), SITE(198376), t292915, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t292916 = p_119710; ({ const Value t292917[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17562)}; invoke(t292916, NM(61), SITE(198377), t292917, uint32_t(5)); }); });
(void)({ const Value t292918 = p_119710; ({ const Value t292919[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17563)}; invoke(t292918, NM(61), SITE(198378), t292919, uint32_t(5)); }); });
(void)({ const Value t292920 = p_119710; ({ const Value t292921[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17563)}; invoke(t292920, NM(61), SITE(198379), t292921, uint32_t(5)); }); });
for (Walk t292922(listed({Value((-3.75)), Value(2.35)})); t292922.next();) { Value a2_119726 = t292922.now();
{
(void)({ const Value t292923 = p_119710; ({ const Value t292924[] = {Value((num(a2_119726) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17563)}; invoke(t292923, NM(61), SITE(198380), t292924, uint32_t(5)); }); });
(void)({ const Value t292925 = p_119710; ({ const Value t292926[] = {a2_119726, Value(1.08), Value(1.4), Value(1.6), TX(17564), Value(1.0), Value(0.0), Value(0.03)}; invoke(t292925, NM(61), SITE(198381), t292926, uint32_t(8)); }); });
{ double q2_119727 = 0.2;
for (; (q2_119727 < 1.4); (void)(q2_119727 = (q2_119727 + 0.2))) {
(void)({ const Value t292928 = p_119710; ({ const Value t292929[] = {listed({listed({add(a2_119726, Value(q2_119727)), Value(1.08)}), listed({add(a2_119726, Value(q2_119727)), Value(2.68)})}), TX(17565), Value(0.035)}; invoke(t292928, NM(117), SITE(198382), t292929, uint32_t(3)); }); });
} }
(void)({ const Value t292930 = p_119710; ({ const Value t292931[] = {listed({listed({a2_119726, Value(1.9)}), listed({add(a2_119726, Value(1.4)), Value(1.9)})}), TX(17565), Value(0.035)}; invoke(t292930, NM(117), SITE(198383), t292931, uint32_t(3)); }); });
}
}
for (Walk t292932(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t292932.next();) { Value a2_119728 = t292932.now();
{
(void)({ const Value t292933 = p_119710; ({ const Value t292934[] = {Value((num(a2_119728) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17563)}; invoke(t292933, NM(61), SITE(198384), t292934, uint32_t(5)); }); });
(void)({ const Value t292935 = p_119710; ({ const Value t292936[] = {a2_119728, Value(4.55), Value(0.88), Value(1.7), TX(17564), Value(1.0), Value(0.0), Value(0.03)}; invoke(t292935, NM(61), SITE(198385), t292936, uint32_t(8)); }); });
(void)({ const Value t292937 = p_119710; ({ const Value t292938[] = {listed({listed({add(a2_119728, Value(0.44)), Value(4.55)}), listed({add(a2_119728, Value(0.44)), Value(6.25)})}), TX(17566), Value(0.04)}; invoke(t292937, NM(117), SITE(198386), t292938, uint32_t(3)); }); });
(void)({ const Value t292939 = p_119710; ({ const Value t292940[] = {listed({listed({a2_119728, Value(5.5)}), listed({add(a2_119728, Value(0.88)), Value(5.5)})}), TX(17566), Value(0.04)}; invoke(t292939, NM(117), SITE(198387), t292940, uint32_t(3)); }); });
}
}
for (Walk t292941(listed({Value((-1.62)), Value(1.18)})); t292941.next();) { Value a2_119729 = t292941.now();
{
(void)({ const Value t292942 = p_119710; ({ const Value t292943[] = {a2_119729, Value(0.3), Value(0.44), Value(2.42), ({ const Value t292944 = p_119710; ({ const Value t292945[] = {a2_119729, Value(0.0), add(a2_119729, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17562)}), listed({Value(0.4), TX(17567)}), listed({Value(1.0), TX(17562)})}; invoke(t292944, NM(127), SITE(198388), t292945, uint32_t(7)); }); })}; invoke(t292942, NM(61), SITE(198389), t292943, uint32_t(5)); }); });
(void)({ const Value t292946 = p_119710; ({ const Value t292947[] = {Value((num(a2_119729) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17568)}; invoke(t292946, NM(61), SITE(198390), t292947, uint32_t(5)); }); });
(void)({ const Value t292948 = p_119710; ({ const Value t292949[] = {Value((num(a2_119729) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17568)}; invoke(t292948, NM(61), SITE(198391), t292949, uint32_t(5)); }); });
}
}
(void)({ const Value t292950 = p_119710; ({ const Value t292951[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17569)}; invoke(t292950, NM(61), SITE(198392), t292951, uint32_t(5)); }); });
for (Walk t292952(listed({Value((-0.98)), Value(0.06)})); t292952.next();) { Value a2_119730 = t292952.now();
{
(void)({ const Value t292953 = p_119710; ({ const Value t292954[] = {a2_119730, Value(0.24), Value(0.92), Value(2.3), TX(17570)}; invoke(t292953, NM(61), SITE(198393), t292954, uint32_t(5)); }); });
for (Walk t292955(listed({Value(0.4), Value(1.2)})); t292955.next();) { Value y_119731 = t292955.now();
(void)({ const Value t292956 = p_119710; ({ const Value t292957[] = {add(a2_119730, Value(0.14)), y_119731, Value(0.64), Value(0.66), TX(17571), TX(17572), Value(0.0), Value(0.014)}; invoke(t292956, NM(61), SITE(198394), t292957, uint32_t(8)); }); });
}
(void)({ const Value t292958 = p_119710; ({ const Value t292959[] = {add(a2_119730, Value((less(a2_119730, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17573)}; invoke(t292958, NM(171), SITE(198395), t292959, uint32_t(4)); }); });
}
}
(void)({ const Value t292960 = p_119710; ({ const Value t292961[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17574)}; invoke(t292960, NM(61), SITE(198396), t292961, uint32_t(5)); }); });
(void)({ const Value t292962 = p_119710; ({ const Value t292963[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17568)}; invoke(t292962, NM(61), SITE(198397), t292963, uint32_t(5)); }); });
(void)({ const Value t292964 = p_119710; ({ const Value t292965[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17575), TX(4161), Value(0.03), Value(0.035)}; invoke(t292964, NM(61), SITE(198398), t292965, uint32_t(8)); }); });
(void)({ const Value t292966 = p_119710; ({ const Value t292967[] = {element(b_119711, 0.0), Value((-0.12)), Value(({ Value t292968 = element(b_119711, 1.0); (num(t292968) - num(element(b_119711, 0.0))); })), Value(0.24), TX(17576), Value(0.0)}; invoke(t292966, NM(61), SITE(198399), t292967, uint32_t(6)); }); });
{ double a2_119732 = std::floor(num(element(b_119711, 0.0)));
for (; ({ double t292970 = a2_119732; less(Value(t292970), element(b_119711, 1.0), 0); }); (void)(a2_119732 = (a2_119732 + 0.8))) {
(void)({ const Value t292971 = p_119710; ({ const Value t292972[] = {listed({listed({Value(a2_119732), Value((-0.12))}), listed({Value((a2_119732 + 0.06)), Value(0.12)})}), TX(17577), Value(0.014)}; invoke(t292971, NM(117), SITE(198400), t292972, uint32_t(3)); }); });
} }
(void)({ const Value t292973 = p_119710; ({ const Value t292974[] = {element(b_119711, 0.0), Value((-0.26)), Value(({ Value t292975 = element(b_119711, 1.0); (num(t292975) - num(element(b_119711, 0.0))); })), Value(0.15), TX(17578), Value(1.0)}; invoke(t292973, NM(61), SITE(198401), t292974, uint32_t(6)); }); });
(void)({ const Value t292976[] = {p_119710, b_119711, Value((-0.26)), TX(17508), TX(17579), R6_119712, Value(16.0)}; call(G.wet6_6427, undefined, t292976, uint32_t(7)); });
(void)({ const Value t292977[] = {p_119710, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6428, undefined, t292977, uint32_t(2)); });
{ double a2_119733 = (std::floor((num(element(b_119711, 0.0)) / 3.0)) * 3.0);
for (; ({ double t292979 = a2_119733; less(Value(t292979), element(b_119711, 1.0), 0); }); (void)(a2_119733 = (a2_119733 + 3.0))) {
(void)({ const Value t292980 = p_119710; ({ const Value t292981[] = {listed({listed({Value(a2_119733), Value((-1.92))}), listed({Value((a2_119733 + 1.5)), Value((-1.92))}), listed({Value((a2_119733 + 1.46)), Value((-2.06))}), listed({Value((a2_119733 - 0.06)), Value((-2.06))})}), TX(17580), Value(0.0)}; invoke(t292980, NM(124), SITE(198402), t292981, uint32_t(3)); }); });
} }
if (less(element(b_119711, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t292982 = p_119710; ({ const Value t292983[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t292982, NM(570), SITE(198403), t292983, uint32_t(3)); }); });
(void)({ const Value t292984 = p_119710; ({ const Value t292985[] = {TX(17581), TX(1840)}; invoke(t292984, NM(550), SITE(198404), t292985, uint32_t(2)); }); });
(void)({ const Value t292986 = p_119710; ({ const Value t292987[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17439)}; invoke(t292986, NM(124), SITE(198405), t292987, uint32_t(2)); }); });
}
}
(void)({ const Value t292988 = p_119710; ({ const Value t292989[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t292988, NM(570), SITE(198406), t292989, uint32_t(3)); }); });
(void)({ const Value t292990 = p_119710; ({ const Value t292991[] = {TX(17582), TX(1840)}; invoke(t292990, NM(550), SITE(198407), t292991, uint32_t(2)); }); });
(void)({ const Value t292992 = p_119710; ({ const Value t292993[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17439)}; invoke(t292992, NM(124), SITE(198408), t292993, uint32_t(2)); }); });
return undefined;
}
// function 187613
Value w22542(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120526 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120527 = c[0]; 
return ({ const Value t295151 = self; ({ const Value t295152[] = {p2_120527, i_120526->v}; invoke(t295151, NM(1037), SITE(200216), t295152, uint32_t(2)); }); });
}
// man2 188008
Value w22586(const Call& c) { Globals& G = *now_; (void)c;     Value p_120742 = c[0]; Value a2_120743 = c[1]; Value who3_120744 = c[2]; Value t295651 = c[3]; if (t295651.undef()) t295651 = Value(object()); Value o_120745 = t295651; Value t295652 = c[4]; if (t295652.undef()) t295652 = Value(0.0); Value y_120746 = t295652; 
Value q2_120747 = ({ Obj* t295653 = object(2); copyInto(t295653, ({ const Value t295655 = ({ const Value t295654 = element(G.WHO2_6548, who3_120744); truthy(t295654) ? t295654 : element(G.LOOKS6_6301, who3_120744); }); truthy(t295655) ? t295655 : get(G.LOOKS6_6301, NM(1123), SITE(200540)); })); copyInto(t295653, o_120745); Value{t295653}; });
(void)({ const Value t295658 = ({ const Value t295657 = ({ const Value t295656 = get(o_120745, NM(174), SITE(200541)); truthy(t295656) ? t295656 : Value(0.0); }); set(q2_120747, NM(174), t295657, SITE(200542)); t295657; }); set(q2_120747, NM(502), t295658, SITE(200543)); t295658; });
if ((!truthy(y_120746) && !equal(get(o_120745, NM(239), SITE(200544)), Value(0.0)))) {
(void)({ const Value t295659 = p_120742; ({ const Value t295660[] = {a2_120743, Value(0.32), Value(0.42), Value(0.045)}; invoke(t295659, NM(239), SITE(200545), t295660, uint32_t(4)); }); });
}
(void)({ const Value t295661[] = {p_120742, a2_120743, y_120746, Value(function(w22587, "", 2, {q2_120747}, 2))}; call(G.px2_6421, undefined, t295661, uint32_t(4)); });
return undefined;
}
// throw 188363
Value w22635(const Call& c) { (void)c;     Value q2_120979 = c[0]; 
return made(SHAPE(3089), {Value(9.4), Value(8.0), listed({TX(3637), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4708), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1139), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12012), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4897), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22636, "live", 2, {q2_120979}, 2))});
}
// pcar 188623
Value w22684(const Call& c) { (void)c;     Value q2_121095 = c[0]; 
return made(SHAPE(3098), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4726), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(923), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(923), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(923), Value((-6.0)), Value(0.4)})}), Value(function(w22685, "back", 3, {}, 2)), Value(function(w22686, "live", 2, {q2_121095}, 0))});
}
// live 188850
Value w22718(const Call& c) { (void)c;      
return Value(0.0);
}
// at19 189302
Value f22797(double sx_121382, Value f3_121383, Value p_121359, double X_121361, double Y_121362) { 
return ({ const Value t297385 = p_121359; ({ const Value t297386[] = {Value(X_121361), Value(Y_121362), f3_121383, Value(0.0), Value(sx_121382), Value(1.0)}; invoke(t297385, NM(664), SITE(201207), t297386, uint32_t(6)); }); });
}
// back 190042
Value w22887(const Call& c) { Globals& G = *now_; (void)c;     Value p_121734 = c[0]; Value w_121735 = c[1]; Value h4_121736 = c[2]; 
(void)({ const Value t298097[] = {p_121734, w_121735, h4_121736, listed({TX(18181), TX(18182)}), made(SHAPE(3132), {TX(18134)})}; call(G.room7_6623, undefined, t298097, uint32_t(5)); });
(void)({ const Value t298098[] = {p_121734, Value((-0.1)), add(w_121735, Value(0.2)), Value(1.0), TX(18182), Value(0.2)}; call(G.planks3_6570, undefined, t298098, uint32_t(6)); });
(void)({ const Value t298099 = p_121734; ({ const Value t298100[] = {Value((-0.1)), Value(0.98), add(w_121735, Value(0.2)), Value(0.05), TX(18134)}; invoke(t298099, NM(61), SITE(201645), t298100, uint32_t(5)); }); });
(void)({ const Value t298101 = p_121734; ({ const Value t298102[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t298103 = p_121734; ({ const Value t298104[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18183)}), listed({Value(1.0), TX(18184)})}; invoke(t298103, NM(127), SITE(201646), t298104, uint32_t(6)); }); }), TX(18134), Value(0.0), Value(0.07)}; invoke(t298101, NM(61), SITE(201647), t298102, uint32_t(8)); }); });
for (Walk t298105(listed({Value(1.48), Value(2.62)})); t298105.next();) { Value a2_121737 = t298105.now();
(void)({ const Value t298106 = p_121734; ({ const Value t298107[] = {a2_121737, Value(1.2), Value(0.06), Value(1.1), TX(18134), Value(0.0)}; invoke(t298106, NM(61), SITE(201648), t298107, uint32_t(6)); }); });
}
{ double i_121738 = 0.0;
for (; (i_121738 < 9.0); (i_121738 = (i_121738 + 1.0))) {
(void)({ const Value t298109 = p_121734; ({ const Value t298110[] = {Value((0.6 + (i_121738 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t298111[] = {Value(i_121738)}; call(G.sin12_6597, undefined, t298111, uint32_t(1)); }))))), Value(0.022), TX(4426), Value(0.0)}; invoke(t298109, NM(171), SITE(201649), t298110, uint32_t(5)); }); });
} }
(void)({ const Value t298112 = p_121734; ({ const Value t298113[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18185), Value(0.0)}; invoke(t298112, NM(61), SITE(201650), t298113, uint32_t(6)); }); });
(void)({ const Value t298114[] = {p_121734, Value(0.9), Value(2.3)}; call(G.table9_6620, undefined, t298114, uint32_t(3)); });
(void)({ const Value t298115 = p_121734; ({ const Value t298116[] = {Value(1.2), Value(0.74), Value(function(w22888, "", 1, {}, 2))}; invoke(t298115, NM(664), SITE(201651), t298116, uint32_t(3)); }); });
(void)({ const Value t298117 = p_121734; ({ const Value t298118[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1873)}; invoke(t298117, NM(61), SITE(201652), t298118, uint32_t(5)); }); });
(void)({ const Value t298119 = p_121734; ({ const Value t298120[] = {Value(4.06), Value(1.0), Value(0.03), TX(17374)}; invoke(t298119, NM(171), SITE(201653), t298120, uint32_t(4)); }); });
(void)({ const Value t298121 = p_121734; ({ const Value t298122[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18121)}; invoke(t298121, NM(61), SITE(201654), t298122, uint32_t(5)); }); });
(void)({ const Value t298123 = p_121734; ({ const Value t298124[] = {TX(18186), Value(4.37), Value(1.62), Value(0.1), TX(17731)}; invoke(t298123, NM(174), SITE(201655), t298124, uint32_t(5)); }); });
(void)({ const Value t298125 = p_121734; ({ const Value t298126[] = {TX(18187), Value(4.37), Value(1.5), Value(0.075), TX(4132)}; invoke(t298125, NM(174), SITE(201656), t298126, uint32_t(5)); }); });
return undefined;
}
// function 190170
Value w22912(const Call& c) { (void)c;   const Value q2_121781 = c.fn->held_()[0];  Value p3_121792 = c[0]; 
return ({ const Value t298296 = p3_121792; ({ const Value t298297[] = {({ const Value t298301 = ({ Value t298299; t298299 = ({ const Value t298300 = get(q2_121781, NM(1062), SITE(201736)); if (t298300.none()) goto L298298; get(t298300, NM(495), SITE(201737)); }); L298298: t298299; }); !t298301.none() ? t298301 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(986), {({ const Value t298305 = ({ Value t298303; t298303 = ({ const Value t298304 = get(q2_121781, NM(1062), SITE(201738)); if (t298304.none()) goto L298302; get(t298304, NM(1227), SITE(201739)); }); L298302: t298303; }); !t298305.none() ? t298305 : Value(0.0); }), Value(2.0)})}; invoke(t298296, NM(1141), SITE(201740), t298297, uint32_t(5)); }); });
}
// village 190558
Value w22983(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18321), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18322), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18323), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w22984, "back", 3, {}, 2)), Value(function(w22985, "live", 3, {}, 2))});
}
// launch 190716
Value w23009(const Call& c) { (void)c;      
return f6796(1.0);
}
// back 190754
Value w23015(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122023 = c.fn->held_()[0];  Value p_122024 = c[0]; Value w_122025 = c[1]; Value h4_122026 = c[2]; 
(void)({ const Value t299089[] = {p_122024, w_122025, h4_122026, made(SHAPE(3176), {listed({TX(18362), TX(18363)}), listed({TX(18364), TX(18365)}), TX(18366), TX(18367), TX(18368)})}; call(G.strip3_6631, undefined, t299089, uint32_t(4)); });
(void)({ const Value t299090[] = {p_122024, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3130), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6614, undefined, t299090, uint32_t(5)); });
for (Walk t299091(listed({Value(4.4), Value(6.6)})); t299091.next();) { Value a2_122027 = t299091.now();
(void)({ const Value t299092[] = {p_122024, a2_122027, Value(0.4), Value(2.5)}; call(G.lamppost_6612, undefined, t299092, uint32_t(4)); });
}
if (equal(e_122023, TX(3239))) {
{
(void)({ const Value t299093 = p_122024; ({ const Value t299094[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1840)}; invoke(t299093, NM(61), SITE(202062), t299094, uint32_t(5)); }); });
(void)({ const Value t299095 = p_122024; ({ const Value t299096[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12175)}; invoke(t299095, NM(61), SITE(202063), t299096, uint32_t(5)); }); });
(void)({ const Value t299097 = p_122024; ({ const Value t299098[] = {TX(18369), Value(7.1), Value(0.89), Value(0.07), TX(17857)}; invoke(t299097, NM(174), SITE(202064), t299098, uint32_t(5)); }); });
}
}
return undefined;
}
// function 190980
Value w23042(const Call& c) { Globals& G = *now_; (void)c;   const Value w_122100 = c.fn->held_()[0]; const Value k_122104 = c.fn->held_()[1]; const Value o_122102 = c.fn->held_()[2];  Value p2_122105 = c[0]; 
(void)({ Arr* t299330 = array(4); t299330->push(p2_122105); t299330->push(Value((num(w_122100) / num(k_122104)))); t299330->push(Value(0.12)); spread(t299330, ({ const Value t299331 = get(o_122102, NM(2527), SITE(202176)); truthy(t299331) ? t299331 : Value(array()); })); const Value t299330r = call(G.hills4_6603, undefined, t299330->a, uint32_t(t299330->n)); keep(t299330); t299330r; });
(void)({ const Value t299332[] = {p2_122105, Value((num(w_122100) / num(k_122104))), Value(0.08), get(o_122102, NM(552), SITE(202177))}; call(G.trees2_6604, undefined, t299332, uint32_t(4)); });
return undefined;
}
// function 191119
Value w23078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122226 = c[0]; 
(void)({ const Value t299567 = p2_122226; ({ const Value t299568[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4381), G.INK22_6594, Value(0.02)}; invoke(t299567, NM(61), SITE(202284), t299568, uint32_t(7)); }); });
(void)({ const Value t299569 = p2_122226; ({ const Value t299570[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18444), G.INK22_6594, Value(0.01)}; invoke(t299569, NM(61), SITE(202285), t299570, uint32_t(7)); }); });
(void)({ const Value t299571 = p2_122226; ({ const Value t299572[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6594, Value(0.012)}; invoke(t299571, NM(275), SITE(202286), t299572, uint32_t(7)); }); });
return undefined;
}
// function 191232
Value w23098(const Call& c) { (void)c;     Value p2_122297 = c[0]; Value h4_122298 = c[1]; 
return ({ const Value t299776 = p2_122297; ({ const Value t299777[] = {add(element(h4_122298, 0.0), Value(0.11)), Value((num(element(h4_122298, 1.0)) - 0.02)), Value(function(w23099, "", 1, {}, 2)), Value((-0.25))}; invoke(t299776, NM(664), SITE(202378), t299777, uint32_t(4)); }); });
}
// function 191243
Value w23103(const Call& c) { Globals& G = *now_; (void)c;     Value p_122303 = c[0]; Value w_122304 = c[1]; Value h4_122305 = c[2]; 
(void)({ const Value t299793 = p_122303; ({ const Value t299794[] = {Value((-0.1)), Value((-0.1)), add(w_122304, Value(0.2)), add(h4_122305, Value(0.2)), TX(18484), Value(0.0)}; invoke(t299793, NM(61), SITE(202386), t299794, uint32_t(6)); }); });
{ double i_122306 = 0.0;
for (; (i_122306 < 6.0); (i_122306 = (i_122306 + 1.0))) {
(void)({ const Value t299796 = p_122303; ({ const Value t299797[] = {listed({listed({Value((-0.1)), Value((i_122306 * 0.09))}), listed({add(w_122304, Value(0.1)), Value(((i_122306 * 0.09) + 0.004))})}), TX(18485), Value(0.002)}; invoke(t299796, NM(117), SITE(202387), t299797, uint32_t(3)); }); });
} }
(void)({ const Value t299798 = p_122303; ({ const Value t299799[] = {Value(0.31), Value((num(h4_122305) / 2.0)), Value(function(w23104, "", 1, {}, 2)), Value(0.03)}; invoke(t299798, NM(664), SITE(202388), t299799, uint32_t(4)); }); });
(void)({ const Value t299800 = p_122303; ({ const Value t299801[] = {Value(0.31), Value(((num(h4_122305) / 2.0) + 0.15)), Value(0.008), TX(18205), G.INK22_6594, Value(0.001)}; invoke(t299800, NM(171), SITE(202389), t299801, uint32_t(6)); }); });
return undefined;
}
// function 192349
Value w23325(const Call& c) { (void)c;     Value b_122967 = c[0]; 
return (equal(b_122967, TX(1563)) ? TX(1563) : TX(3005));
}
// closed 193170
Value w23476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t302676 = self; ({ const Value t302677[] = {TX(3166)}; invoke(t302676, NM(4477), SITE(204312), t302677, uint32_t(1)); }); });
return undefined;
}
// function 193337
Value w23499(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t303006; t303006 = ({ const Value t303007 = get(self, NM(3866), SITE(204678)); const Value t303008 = get(t303007, NM(4479), SITE(204679)); if (t303008.none()) goto L303005; ({ const Value t303009[] = {Value(false)}; call(t303008, t303007, t303009, uint32_t(1)); }); }); L303005: t303006; });
}
// function 193468
Value w23515(const Call& c) { (void)c;   const Value e_123490 = c.fn->held_()[0];  Value c3_123492 = c[0]; 
return Value(({ Value t303082 = get(c3_123492, NM(80), SITE(204769)); equal(t303082, get(e_123490, NM(2251), SITE(204770))); }));
}
// function 193766
Value w23626(const Call& c) { Globals& G = *now_; (void)c;     Value x_123755 = c[0]; 
return glue({TX(18672), ({ const Value t303977[] = {x_123755}; call(G.h3_6741, undefined, t303977, uint32_t(1)); }), TX(2803)});
}
// function 196565
Value w24080(const Call& c) { (void)c;      
return f6867(TX(4719), undefined);
}
// levelName 196795
Value w24111(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307034[] = {get(G.S43_6782, NM(702), SITE(208522)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.levelName_4798, undefined, t307034, uint32_t(2)); });
}
// tour 196806
Value w24114(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7099;
}
// level 196807
Value w24119(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6782, NM(702), SITE(208526));
}
// function 197317
Value w24235(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6924, undefined, nullptr, uint32_t(0));
}
// function 197462
Value w24264(const Call& c) { (void)c;     Value q2_124550 = c[0]; 
return element(q2_124550, 0.0);
}
// function 198113
Value w24286(const Call& c) { Globals& G = *now_; (void)c;     Value e_124607 = c[0]; 
Value l_124608 = ({ const Value t307894 = get(e_124607, NM(702), SITE(209235)); truthy(t307894) ? t307894 : Value(0.0); }); Value k_124609 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124608);
(void)({ const Value t307895[] = {get(G.WARM_37, NM(2176), SITE(209237))}; call(global(NM(1331), SITE(209236)), undefined, t307895, uint32_t(1)); });
if (less(k_124609, get(G.WARM_37, NM(152), SITE(209238)), 2)) {
(void)({ const Value t307896 = k_124609; set(G.WARM_37, NM(152), t307896, SITE(209239)); t307896; });
} else {
(void)({ Value t307899 = G.WARM_37; ({ const Value t307898 = ({ const Value t307897[] = {Value(function(w24287, "", 0, {k_124609}, 2)), Value(60000.0)}; call(global(NM(223), SITE(209240)), undefined, t307897, uint32_t(2)); }); set(t307899, NM(2176), t307898, SITE(209241)); t307898; }); });
}
return undefined;
}
// function 198435
Value w24300(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307973 = G.tour_7099; invoke(t307973, NM(766), SITE(209338), nullptr, uint32_t(0)); });
}
// hello 198488
Value w24320(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_7003;
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)f92, "traffic.js:26 at19"},
{(const void*)w94, "traffic.js:27 function"},
{(const void*)f136, "traffic.js:520 stripes2"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)f309, "carart.js:1519 crown3"},
{(const void*)f343, "carart.js:1597 disc2"},
{(const void*)f441, "shadows.js:40 turn8"},
{(const void*)w461, "mould.js:34 lineTo"},
{(const void*)w502, "germanykit.js:31 function"},
{(const void*)f584, "alpsview.js:14 r4"},
{(const void*)f593, "alpsview.js:27 done2"},
{(const void*)f671, "road.js:63 up6"},
{(const void*)w749, "road.js:27 function"},
{(const void*)w765, "road.js:43 function"},
{(const void*)w853, "roadcars.js:72 function"},
{(const void*)f923, "townlight.js:24 one11"},
{(const void*)f1079, "fauna.js:187 trace_"},
{(const void*)f1262, "roadstop.js:44 shopCard"},
{(const void*)f1286, "restplace.js:23 trace5"},
{(const void*)w1331, "restplace.js:82 function"},
{(const void*)g1364, "stationlocal.js:62 function"}, {(const void*)w1364, "stationlocal.js:62 function"},
{(const void*)w1373, "stationlocal.js:65 function"},
{(const void*)w1451, "stationlocal.js:123 function"},
{(const void*)w1468, "stationlocal.js:126 function"},
{(const void*)g1586, "stationwild.js:31 function"}, {(const void*)w1586, "stationwild.js:31 function"},
{(const void*)g1715, "stationrest.js:55 function"}, {(const void*)w1715, "stationrest.js:55 function"},
{(const void*)w1739, "stationrest.js:63 function"},
{(const void*)w1741, "stationrest.js:63 function"},
{(const void*)g1796, "stationmoonrest.js:37 function"}, {(const void*)w1796, "stationmoonrest.js:37 function"},
{(const void*)w1894, "stationmoon.js:33 function"},
{(const void*)w2072, "outside.js:17 function"},
{(const void*)f2284, "roadview.js:260 cirrus"},
{(const void*)f2298, "roadview.js:303 pooled"},
{(const void*)f2302, "roadview.js:376 frontwalls"},
{(const void*)f2365, "roadview.js:478 ln"},
{(const void*)f2441, "roadview.js:608 sag"},
{(const void*)w2486, "roadview.js:725 function"},
{(const void*)w2515, "roadview.js:757 function"},
{(const void*)w2517, "roadview.js:759 function"},
{(const void*)f2568, "roadview.js:877 skip"},
{(const void*)f2583, "roadview.js:895 at19"},
{(const void*)f2659, "roadview.js:327 shoreFrom"},
{(const void*)f2759, "alpsland.js:51 long4"},
{(const void*)f2770, "alpsland.js:83 r4"}, {(const void*)w2770, "alpsland.js:83 r4"},
{(const void*)w2807, "nevadaview.js:125 function"},
{(const void*)f2846, "nevadaland.js:45 put7"},
{(const void*)w3023, "africaview.js:91 function"},
{(const void*)f3027, "africaview.js:97 r4"}, {(const void*)w3027, "africaview.js:97 r4"},
{(const void*)f3033, "africaview.js:107 bank7"},
{(const void*)w3080, "africamarket.js:65 function"},
{(const void*)f3186, "asiaplaces.js:56 kind3"},
{(const void*)w3265, "africaplaces.js:108 function"},
{(const void*)w3268, "africaplaces.js:113 X"},
{(const void*)w3313, "floridaview.js:306 function"},
{(const void*)f3377, "floridaplaces.js:138 rider6"},
{(const void*)f3380, "floridacity.js:13 r4"},
{(const void*)f3572, "mooncity.js:186 y"},
{(const void*)f3599, "mooncity.js:219 under6"},
{(const void*)f3604, "mooncity.js:231 edge6"},
{(const void*)f3699, "mooncars.js:27 extra"},
{(const void*)f3721, "dreamview.js:38 r4"},
{(const void*)w3771, "japankit.js:130 function"},
{(const void*)f3790, "japankit.js:170 wood5"},
{(const void*)f3798, "japankit.js:174 X2"},
{(const void*)w3807, "japantokyo.js:13 function"},
{(const void*)f3869, "japantokyo.js:144 cornershrine"},
{(const void*)w3876, "japantokyo.js:161 function"},
{(const void*)w3881, "japantokyo.js:165 function"},
{(const void*)w3971, "japansights.js:45 function"},
{(const void*)f3976, "japansights.js:54 belltower"},
{(const void*)w4130, "earth.js:47 function"},
{(const void*)w4145, "earth.js:65 function"},
{(const void*)w4154, "earth.js:74 function"},
{(const void*)w4224, "gorge.js:16 tri2"},
{(const void*)w4259, "gorge.js:84 function"},
{(const void*)f4270, "stand.js:28 r4"},
{(const void*)f4367, "portal.js:11 hill"},
{(const void*)w4482, "sites.js:337 g"},
{(const void*)f4552, "stop.js:41 H7"},
{(const void*)f4636, "form3.js:152 hw"},
{(const void*)f4680, "form3.js:136 put42"},
{(const void*)w4709, "form3.js:190 function"},
{(const void*)f4747, "houses.js:32 H7"},
{(const void*)f4820, "meet.js:8 height"}, {(const void*)w4820, "meet.js:8 height"},
{(const void*)f4932, "lines.js:20 lines3"},
{(const void*)f5000, "scene.js:30 trim"},
{(const void*)w5093, "solid.js:39 function"},
{(const void*)w5206, "solid.js:114 function"},
{(const void*)f5237, "solid.js:145 add_"},
{(const void*)f5271, "out.js:76 o"},
{(const void*)w5354, "fork.js:28 function"},
{(const void*)f5502, "board.js:78 course"},
{(const void*)f5590, "builder.js:122 under13"},
{(const void*)w5685, "story.js:573 function"},
{(const void*)w5740, "careerroad.js:47 settle"},
{(const void*)f5785, "career.js:285 entrants"},
{(const void*)w5862, "career.js:535 function"},
{(const void*)f5965, "career.js:908 upgrade"},
{(const void*)w6027, "shopyard.js:19 function"},
{(const void*)f6035, "shoprudy.js:18 still7"}, {(const void*)w6035, "shoprudy.js:18 still7"},
{(const void*)w6071, "shoprudy.js:40 function"},
{(const void*)f6230, "shopdrive.js:28 still10"}, {(const void*)w6230, "shopdrive.js:28 still10"},
{(const void*)w6335, "shophome.js:110 function"},
{(const void*)f6496, "shopshed.js:275 ditched"}, {(const void*)w6496, "shopshed.js:275 ditched"},
{(const void*)w6577, "shopacts.js:47 function"},
{(const void*)w6641, "shopacts.js:158 at"},
{(const void*)w6684, "shopdeal.js:66 view"},
{(const void*)w6734, "shopbig.js:34 function"},
{(const void*)f6741, "shopbig.js:40 book"}, {(const void*)w6741, "shopbig.js:40 book"},
{(const void*)f6784, "storynear.js:88 hand4"},
{(const void*)w6802, "careerfield.js:12 function"},
{(const void*)f6878, "main.js:541 getOut"},
{(const void*)w7011, "draw.js:132 function"},
{(const void*)f7147, "draw.js:365 val"},
{(const void*)w7222, "dials2.js:159 function"},
{(const void*)w7439, "dials.js:148 wood"},
{(const void*)w7449, "dials.js:161 back"},
{(const void*)w7502, "dials.js:304 front"},
{(const void*)w7600, "dials.js:443 function"},
{(const void*)w7660, "dials.js:597 state"},
{(const void*)f7735, "clocks.js:215 of4"},
{(const void*)w7864, "ready.js:26 mixc"},
{(const void*)w7911, "motion.js:27 place"},
{(const void*)w7917, "motion.js:42 event"},
{(const void*)w7929, "motion.js:102 line"},
{(const void*)w7961, "paint.js:78 draw"},
{(const void*)w8024, "stands.js:14 function"},
{(const void*)w8050, "threewheel.js:32 function"},
{(const void*)w8206, "traffic.js:274 back"},
{(const void*)w8451, "traffic.js:672 back"},
{(const void*)w8471, "eight.js:58 front"},
{(const void*)w8535, "carlines.js:69 constructor"},
{(const void*)w8545, "carforms.js:378 function"},
{(const void*)w8576, "bones.js:36 HALF2"},
{(const void*)w8694, "carart.js:1505 fingers"},
{(const void*)w8769, "young.js:465 function"},
{(const void*)w8964, "icons.js:358 bonnet"},
{(const void*)w9005, "cars3.js:8 rocker"},
{(const void*)w9078, "cars2.js:179 function"},
{(const void*)w9137, "hoods.js:11 fold"},
{(const void*)w9150, "hoods.js:29 between"},
{(const void*)w9186, "hoods.js:84 draw"},
{(const void*)w9226, "room.js:25 p"},
{(const void*)w9255, "room.js:52 function"},
{(const void*)w9310, "eight.js:76 function"},
{(const void*)w9443, "form.js:45 restore"},
{(const void*)w9495, "townside.js:75 stand"},
{(const void*)w9523, "trains.js:9 isTrain"},
{(const void*)w9531, "sightnames.js:48 function"},
{(const void*)w9536, "shadows.js:11 rings"},
{(const void*)w9573, "water.js:64 function"},
{(const void*)w9628, "germanyview.js:89 fill"},
{(const void*)w9640, "germanyview.js:127 hives"},
{(const void*)w9668, "germanchurches.js:57 kindAt"},
{(const void*)w9829, "germanystation.js:95 lorrymast"},
{(const void*)w9920, "alpsview.js:137 stadel"},
{(const void*)w10063, "germanyland.js:26 function"},
{(const void*)w10309, "roadfine.js:48 function"},
{(const void*)w10322, "roadcars.js:8 box7"},
{(const void*)w10340, "roadcars.js:81 box"},
{(const void*)w10526, "roadroom.js:49 function"},
{(const void*)w10551, "roadhand.js:30 beside_"},
{(const void*)w10566, "roadhand.js:56 ahead"},
{(const void*)w10620, "roadpast.js:9 heavy"},
{(const void*)w10622, "roadpast.js:12 fresh"},
{(const void*)w10718, "traffic.js:160 ground"},
{(const void*)w10743, "townlight.js:17 key_"},
{(const void*)w10751, "roadlamps.js:16 noiseAt"},
{(const void*)f10797, "roadage.js:88 area6"}, {(const void*)w10797, "roadage.js:88 area6"},
{(const void*)w10873, "figure.js:10 stand"},
{(const void*)w10900, "figure.js:38 squat"},
{(const void*)w10996, "figure.js:136 torque"},
{(const void*)w11130, "roadyard.js:9 choice"},
{(const void*)w11151, "roadyard.js:67 function"},
{(const void*)w11280, "roadstop.js:127 come"},
{(const void*)w11299, "roadstop.js:145 gap"},
{(const void*)w11363, "stationlocal.js:40 function"},
{(const void*)w11375, "stationrest.js:30 function"},
{(const void*)w11610, "stationlife.js:178 function"},
{(const void*)w11611, "stationlife.js:178 function"},
{(const void*)w11647, "stationlife.js:220 function"},
{(const void*)f11779, "roadherd.js:47 cost"},
{(const void*)w11958, "clouds.js:150 great_"},
{(const void*)w12037, "wild.js:16 when"},
{(const void*)w12062, "wild.js:68 trampoline"},
{(const void*)w12126, "weatherview.js:39 blade"},
{(const void*)w12137, "weatherview.js:67 glass"},
{(const void*)w12140, "weatherview.js:73 fronts"},
{(const void*)w12151, "weatherview.js:89 function"},
{(const void*)w12158, "weatherview.js:110 sunk"},
{(const void*)w12216, "shopthings.js:51 hub"},
{(const void*)w12260, "shopthings.js:118 function"},
{(const void*)w12473, "roadview.js:21 hexOf2"},
{(const void*)w12552, "alpssights.js:7 afloat2"},
{(const void*)w12645, "alpsvillage.js:31 rider3"},
{(const void*)w12673, "alpsland.js:5 vineyards"},
{(const void*)f12703, "alpsland.js:40 at19"},
{(const void*)w12743, "alpsregions.js:40 species"},
{(const void*)w12781, "alpslittles.js:49 cowfight"},
{(const void*)w12804, "alps.js:4 warm7"},
{(const void*)w12888, "nevadaview.js:66 rig"},
{(const void*)w12906, "nevadaview.js:189 headframe"},
{(const void*)w13023, "nevadaland.js:20 reservoir"},
{(const void*)w13030, "nevadaland.js:26 blob"},
{(const void*)w13075, "nevadaland.js:150 signName"},
{(const void*)w13342, "nevadalittles.js:80 function"},
{(const void*)w13362, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13427, "nevadalittles.js:180 cattletrail"},
{(const void*)w13476, "nevadacity.js:79 function"},
{(const void*)w13479, "nevadacity.js:84 function"},
{(const void*)f13489, "nevadacity.js:110 h4"},
{(const void*)w13542, "africaplants.js:21 banana"},
{(const void*)f13554, "africaplants.js:32 h4"},
{(const void*)w13652, "africalittles.js:56 flamingos"},
{(const void*)w13676, "africalittles.js:75 pumpkids"},
{(const void*)w13724, "africaview.js:27 function"},
{(const void*)f13763, "africaview.js:60 g"},
{(const void*)w13803, "stalls.js:8 bank4"},
{(const void*)w13844, "africamarket.js:13 function"},
{(const void*)w13894, "africamarket.js:70 S_wood"},
{(const void*)w13898, "africamarket.js:78 function"},
{(const void*)w14039, "asiaview.js:333 factory"},
{(const void*)w14093, "asiaview.js:458 function"},
{(const void*)w14161, "asiaplaces.js:191 greattemple"},
{(const void*)w14221, "africaplaces.js:8 shadow2"},
{(const void*)w14295, "africaplaces.js:178 bandas"},
{(const void*)w14336, "africaplaces.js:231 blanketriders"},
{(const void*)w14366, "africa.js:32 function"},
{(const void*)w14488, "asia.js:7 N32"},
{(const void*)w14491, "asia.js:11 wood2"},
{(const void*)w14549, "floridaview.js:22 liveoak"},
{(const void*)w14568, "floridaview.js:30 seaoats"},
{(const void*)w14601, "floridaview.js:166 cinema"},
{(const void*)w14731, "floridaplaces.js:7 PT3"},
{(const void*)w14737, "floridaplaces.js:11 function"},
{(const void*)w14750, "floridaplaces.js:34 harbour"},
{(const void*)w14783, "floridaplaces.js:165 teatro"},
{(const void*)w14899, "floridaplaces.js:282 function"},
{(const void*)w14948, "florida.js:5 fair3"},
{(const void*)w15066, "moonstamp.js:23 windows"},
{(const void*)f15083, "moonstamp.js:60 L5"},
{(const void*)f15123, "moontown.js:36 r4"},
{(const void*)w15140, "moontown.js:55 chess"},
{(const void*)w15196, "moontown.js:134 function"},
{(const void*)w15377, "moonstation.js:64 rock"},
{(const void*)w15557, "japankit.js:104 function"},
{(const void*)f15685, "japanplaces.js:40 g"},
{(const void*)w15860, "japanlittles.js:132 monkeys"},
{(const void*)w16029, "stamps.js:41 sheetOf"},
{(const void*)w16117, "roofs.js:22 lodge"},
{(const void*)f16155, "roofs.js:80 g"},
{(const void*)f16195, "rails.js:28 sh4"},
{(const void*)w16204, "rails.js:51 mix33"},
{(const void*)w16335, "sites.js:140 function"},
{(const void*)f16510, "moon.js:46 pt"}, {(const void*)w16510, "moon.js:46 pt"},
{(const void*)w16582, "moon.js:112 function"},
{(const void*)f16607, "moon.js:130 add11"},
{(const void*)w16661, "moon.js:158 o"},
{(const void*)w16719, "moon.js:196 function"},
{(const void*)w16768, "form3.js:11 leafy_"},
{(const void*)w16904, "wetland.js:6 function"},
{(const void*)w16953, "scene.js:86 rises"},
{(const void*)w16978, "scene.js:134 ready"},
{(const void*)w17032, "scene.js:204 x"},
{(const void*)w17077, "scene.js:236 function"},
{(const void*)w17145, "scene.js:297 function"},
{(const void*)w17155, "scene.js:309 plant"},
{(const void*)w17205, "scene.js:376 function"},
{(const void*)w17495, "herd.js:12 spare"},
{(const void*)w17584, "gl.js:73 THROW"},
{(const void*)w17727, "view.js:70 function"},
{(const void*)w17791, "view.js:176 function"},
{(const void*)f17798, "view.js:196 add11"},
{(const void*)w17813, "cab.js:19 seat2"},
{(const void*)w17827, "cab.js:28 function"},
{(const void*)w17843, "cab.js:65 draw"},
{(const void*)w17866, "glass.js:19 still"},
{(const void*)w17986, "scene.js:279 reset"},
{(const void*)f18046, "scene.js:540 gone2"},
{(const void*)w18071, "scene.js:612 function"},
{(const void*)w18135, "crash.js:122 function"},
{(const void*)w18146, "ride.js:16 end"},
{(const void*)w18194, "strip.js:23 function"},
{(const void*)w18297, "garage.js:41 function"},
{(const void*)w18342, "rival.js:18 constructor"},
{(const void*)w18368, "link.js:18 say"},
{(const void*)w18418, "pace.js:9 hasPace"},
{(const void*)w18491, "eveningroad.js:46 leave"},
{(const void*)w18513, "evening.js:56 seek"},
{(const void*)w18543, "crowd.js:55 love"},
{(const void*)w18559, "crowd.js:132 worry"},
{(const void*)w18564, "crowd.js:143 crashed"},
{(const void*)w18711, "surroundlife.js:77 function"},
{(const void*)w18719, "surroundlife.js:86 function"},
{(const void*)w18814, "surroundlife.js:186 function"},
{(const void*)w18868, "surround.js:6 lim4"},
{(const void*)w19013, "surround.js:166 function"},
{(const void*)w19063, "surround.js:246 function"},
{(const void*)w19071, "surround.js:253 do"},
{(const void*)w19204, "station.js:227 function"},
{(const void*)w19207, "station.js:240 function"},
{(const void*)w19330, "announcer.js:113 function"},
{(const void*)w19448, "venue.js:57 tell"},
{(const void*)f19531, "venue.js:168 poly2"},
{(const void*)w19585, "roaddock.js:16 keepRight"},
{(const void*)w19586, "roaddock.js:16 function"},
{(const void*)w19615, "roadaid.js:15 air"},
{(const void*)w19622, "roadaid.js:63 rest"},
{(const void*)w19657, "reins.js:9 constructor"},
{(const void*)w19680, "reins.js:45 function"},
{(const void*)w19763, "tour.js:78 outside"},
{(const void*)w19786, "tour.js:136 function"},
{(const void*)w19801, "tour.js:194 thirsty"},
{(const void*)w19848, "tour.js:282 function"},
{(const void*)w19893, "jpg.js:35 square"},
{(const void*)w19966, "pad.js:31 constructor"},
{(const void*)w20094, "builder.js:10 eveningsOf"},
{(const void*)w20245, "story.js:286 lines"},
{(const void*)w20283, "story.js:353 only"},
{(const void*)w20453, "career.js:208 odoCurve"},
{(const void*)w20491, "career.js:256 function"},
{(const void*)w20506, "career.js:301 hornOf"},
{(const void*)w20513, "career.js:315 labour"},
{(const void*)w20650, "career.js:505 ok"},
{(const void*)w20671, "career.js:557 function"},
{(const void*)w20722, "career.js:601 function"},
{(const void*)w20819, "career.js:919 shortly"},
{(const void*)w21027, "careerrun.js:55 leave"},
{(const void*)w21051, "careerrun.js:104 function"},
{(const void*)w21109, "shoprudy.js:71 function"},
{(const void*)w21116, "shoprudy.js:73 function"},
{(const void*)w21134, "shopcar.js:19 page4"},
{(const void*)w21184, "shopway.js:15 tugs"},
{(const void*)w21223, "shopollie.js:1 stands"},
{(const void*)w21244, "shopollie.js:5 S35"},
{(const void*)w21328, "shopollie.js:125 things17"},
{(const void*)w21362, "shopollie.js:181 at"},
{(const void*)w21393, "shopollie.js:191 function"},
{(const void*)w21396, "shopollie.js:192 function"},
{(const void*)w21528, "shophome.js:88 function"},
{(const void*)w21639, "shopshed.js:52 function"},
{(const void*)w21741, "shopshed.js:213 baked"},
{(const void*)w21767, "shopacts.js:169 function"},
{(const void*)w21998, "shop.js:24 save"},
{(const void*)w22042, "shop.js:64 S44"},
{(const void*)w22111, "shopview.js:19 function"},
{(const void*)w22132, "shopview.js:40 function"},
{(const void*)w22149, "shopdeal.js:17 pipe5"},
{(const void*)w22331, "firstplaces.js:121 function"},
{(const void*)w22343, "firstplaces.js:143 base"},
{(const void*)w22542, "tin.js:115 function"},
{(const void*)w22586, "weekcard.js:24 man2"},
{(const void*)w22635, "weekcard.js:87 throw"},
{(const void*)w22684, "weekcard.js:121 pcar"},
{(const void*)w22718, "weekcard.js:144 live"},
{(const void*)f22797, "weekcard.js:193 at19"},
{(const void*)w22887, "storyart.js:78 back"},
{(const void*)w22912, "storyart.js:94 function"},
{(const void*)w22983, "storyart.js:128 village"},
{(const void*)w23009, "storyart.js:138 launch"},
{(const void*)w23015, "storyart.js:141 back"},
{(const void*)w23042, "storyart.js:160 function"},
{(const void*)w23078, "storyart.js:181 function"},
{(const void*)w23098, "storyart.js:189 function"},
{(const void*)w23103, "storyart.js:190 function"},
{(const void*)w23325, "roadpages.js:57 function"},
{(const void*)w23476, "careerview.js:72 closed"},
{(const void*)w23499, "careerview.js:108 function"},
{(const void*)w23515, "careerview.js:129 function"},
{(const void*)w23626, "careerview.js:252 function"},
{(const void*)w24080, "main.js:517 function"},
{(const void*)w24111, "main.js:547 levelName"},
{(const void*)w24114, "main.js:551 tour"},
{(const void*)w24119, "main.js:552 level"},
{(const void*)w24235, "main.js:633 function"},
{(const void*)w24264, "main.js:644 function"},
{(const void*)w24286, "main.js:780 function"},
{(const void*)w24300, "main.js:825 function"},
{(const void*)w24320, "main.js:833 hello"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
