#include "game.hpp"
// function 10579
Value w83(const Call& c) { (void)c;   const Value D10_8196 = c.fn->held_()[0]; const Value ground5_8199 = c.fn->held_()[1]; const Value o_8198 = c.fn->held_()[2]; const Value z_8200 = c.fn->held_()[3]; const double high4_8208 = num(c.fn->held_()[4]); const Value prof_8203 = c.fn->held_()[5]; const double near13_8204 = num(c.fn->held_()[6]); const double reach8_8205 = num(c.fn->held_()[7]); const Value q2_8207 = c.fn->held_()[8]; const double k_8206 = num(c.fn->held_()[9]); const Value S37_8197 = c.fn->held_()[10];  Value e_8213 = c[0]; 
return ({ Value t858 = get(o_8198, NM(122), SITE(694)); Value t859 = get(o_8198, NM(227), SITE(695)); double t860 = ((num(e_8213) * num(get(S37_8197, NM(214), SITE(696)))) * 0.5); f79(D10_8196, ground5_8199, t858, t859, z_8200, high4_8208, prof_8203, near13_8204, reach8_8205, q2_8207, k_8206, t860, ((num(e_8213) * num(get(S37_8197, NM(215), SITE(697)))) / 2.0)); });
}
// function 12275
Value w199(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_9155 = c.fn->held_()[0]; const Value b_9091 = c.fn->held_()[1]; const Value c2_9092 = c.fn->held_()[2]; const Value PX_9096 = c.fn->held_()[3]; const Value PY_9097 = c.fn->held_()[4]; const Value H6_9113 = c.fn->held_()[5];  Value p_9156 = c[0]; Value i_9157 = c[1]; 
double e_9158 = (num(wide4_9155) * (0.7 + (0.5 * num(({ const Value t2422[] = {get(b_9091, NM(148), SITE(1642)), Value(3121.0), Value((num(element(p_9156, 4.0)) / 40.0))}; call(G.noise_261, undefined, t2422, uint32_t(3)); }))))); double q2_9159 = (num(element(p_9156, 6.0)) * (1.0 + (e_9158 * 1.6)));
(void)({ const Value t2423 = c2_9092; const Value t2424 = element(t2423, (truthy(i_9157) ? TX(134) : TX(135))); ({ const Value t2425[] = {({ const Value t2426[] = {element(p_9156, 4.0), Value(q2_9159)}; call(PX_9096, undefined, t2426, uint32_t(2)); }), ({ const Value t2427[] = {add(H6_9113, Value(0.3)), Value(q2_9159)}; call(PY_9097, undefined, t2427, uint32_t(2)); })}; call(t2424, t2423, t2425, uint32_t(2)); }); });
return undefined;
}
// box10 16430
Value f281(double x_9837, double y_9838, Value u_9839, double v_9840, Value q2_9841, double up6_9842, Value P16_9808, Value a2_9809, Value b_9810, Value K_9807, Value L3_9816, double on13_9818) { 
if ((less(u_9839, Value(0.02), 1) && (v_9840 > 0.02))) {
(void)({ const Value t3969 = P16_9808; ({ const Value t3970[] = {add(a2_9809, Value(x_9837)), add(b_9810, Value(y_9838)), u_9839, Value(v_9840), f278(q2_9841, up6_9842, K_9807, L3_9816, on13_9818), Value(false)}; invoke(t3969, NM(84), SITE(2549), t3970, uint32_t(6)); }); });
}
return undefined;
}
// function 20653
Value w352(const Call& c) { (void)c;   Box* a2_10410 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_10413 = c[0]; 
return Value((({ Value t5209 = add(a2_10410->v, Value(900.0)); less(t5209, element(t_10413, 0.0), 1); }) && ({ double t5210 = (num(a2_10410->v) - 900.0); less(Value(t5210), element(t_10413, 1.0), 0); })));
}
// function 20413
Value w404(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_10581 = c.fn->held_()[0]; const Value sum5_10582 = c.fn->held_()[1]; const Value out10_10583 = c.fn->held_()[2]; Box* s2_10584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_10579 = c.fn->held_()[4];  const Value t5389 = listOf(c[0]); Value type_10589 = element(t5389, 0.0); Value i_10590 = c[1]; 
double L3_10591 = ({ double t5390 = (num(element(raw_10581, i_10590)) / num(sum5_10582)); (t5390 * G.J2_822); });
(void)({ const Value t5391 = out10_10583; ({ const Value t5392[] = {made(SHAPE(70), {type_10589, s2_10584->v, Value(L3_10591), i_10590, j_10579})}; invoke(t5391, NM(2), SITE(3452), t5392, uint32_t(1)); }); });
(void)(s2_10584->v = add(s2_10584->v, Value(L3_10591)));
return undefined;
}
// levelOf2 20426
Value f409(Value c2_10600, Box* REG_10143, Box* seed2_10140) { Globals& G = *now_; 
Value R5_10601 = element(REG_10143->v, get(c2_10600, NM(128), SITE(3465)));
return (truthy(({ const Value t5402 = ({ const Value t5401 = get(R5_10601, NM(449), SITE(3470)); truthy(t5401) ? t5401 : get(R5_10601, NM(453), SITE(3471)); }); truthy(t5402) ? t5402 : get(R5_10601, NM(64), SITE(3472)); })) ? get(R5_10601, NM(454), SITE(3466)) : Value(({ Value t5400 = get(R5_10601, NM(454), SITE(3467)); (num(t5400) * num(({ const Value t5398[] = {Value(0.8), Value(1.25), ({ const Value t5399[] = {seed2_10140->v, Value(31.0), get(c2_10600, NM(387), SITE(3468)), get(c2_10600, NM(148), SITE(3469))}; call(G.hash_260, undefined, t5399, uint32_t(4)); })}; call(G.mix3_257, undefined, t5398, uint32_t(3)); }))); })));
}
// function 33444
Value w778(const Call& c) { (void)c;   const Value c2_13194 = c.fn->held_()[0];  Value q2_13283 = c[0]; Value i_13284 = c[1]; 
return ({ const Value t11367 = c2_13194; const Value t11368 = element(t11367, (truthy(i_13284) ? TX(134) : TX(135))); ({ const Value t11369[] = {element(q2_13283, 0.0), element(q2_13283, 1.0)}; call(t11368, t11367, t11369, uint32_t(2)); }); });
}
// carton 33886
Value w802(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value it_13372 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value area5_13365 = c.fn->held_()[4]; const Value S37_13367 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7]; const Value line9_13363 = c.fn->held_()[8];   
(void)({ double t11781 = (num(x_13370) - 0.035); f796(Value(t11781), Value((num(y_13371) - 0.05)), 0.085, 0.13, it_13372, undefined, area5_13365); });
(void)({ double t11783 = (num(x_13370) - 0.035); double t11784 = (num(y_13371) - 0.01); f796(Value(t11783), Value(t11784), 0.085, 0.04, ({ const Value t11782[] = {TX(689)}; call(tint4_13362, undefined, t11782, uint32_t(1)); }), Value(false), area5_13365); });
(void)({ Value t11785 = add(x_13370, Value(0.02)); f799(t11785, add(y_13371, Value(0.08)), S37_13367, tint4_13362, c2_13359, w_13360, line9_13363); });
return undefined;
}
// bottle 33902
Value w807(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value o_13368 = c.fn->held_()[3]; const Value t_13361 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6]; const Value time_13369 = c.fn->held_()[7]; const Value S37_13367 = c.fn->held_()[8]; const Value area5_13365 = c.fn->held_()[9];   
(void)({ double t11799 = (num(x_13370) - 0.03); double t11800 = (num(y_13371) - 0.04); f796(Value(t11799), Value(t11800), 0.07, 0.17, ({ const Value t11797[] = {({ const Value t11798 = get(o_13368, NM(177), SITE(8061)); truthy(t11798) ? t11798 : TX(693); })}; call(tint4_13362, undefined, t11797, uint32_t(1)); }), undefined, area5_13365); });
(void)({ double t11802 = (num(x_13370) - 0.01); Value t11803 = add(y_13371, Value(0.13)); f796(Value(t11802), t11803, 0.03, 0.05, ({ const Value t11801[] = {TX(694)}; call(tint4_13362, undefined, t11801, uint32_t(1)); }), Value(false), area5_13365); });
if ((equal(get(o_13368, NM(151), SITE(8062)), TX(695)) && less(t_13361, Value(0.6), 1))) {
{
(void)({ const Value t11805 = ({ const Value t11804[] = {TX(696)}; call(tint4_13362, undefined, t11804, uint32_t(1)); }); set(c2_13359, NM(185), t11805, SITE(8063)); t11805; });
(void)({ const Value t11807 = ({ const Value t11806[] = {Value(0.025), Value((0.9 * num(w_13360)))}; call(G.max2_1214, undefined, t11806, uint32_t(2)); }); set(c2_13359, NM(189), t11807, SITE(8064)); t11807; });
(void)({ const Value t11808 = c2_13359; invoke(t11808, NM(186), SITE(8065), nullptr, uint32_t(0)); });
{ double i_13399 = 0.0;
for (; (i_13399 < 7.0); (i_13399 = (i_13399 + 1.0))) {
{
Value u_13400 = f62(time_13369, 1.9, i_13399, Value(7.0), undefined); Value X_13401 = ({ Value t11811 = add(element(S37_13367, 0.0), Value(0.02)); add(t11811, Value((0.16 * num(({ const Value t11810[] = {Value((i_13399 * 2.4))}; call(G.sin2_1211, undefined, t11810, uint32_t(1)); }))))); }); double Y_13402 = ({ Value t11812 = add(element(S37_13367, 1.0), Value(0.34)); (num(t11812) - ((num(u_13400) * num(u_13400)) * 1.5)); });
(void)({ const Value t11813 = c2_13359; ({ const Value t11814[] = {X_13401, Value(Y_13402)}; invoke(t11813, NM(193), SITE(8066), t11814, uint32_t(2)); }); });
(void)({ const Value t11815 = c2_13359; ({ const Value t11816[] = {X_13401, Value((Y_13402 - 0.09))}; invoke(t11815, NM(192), SITE(8067), t11816, uint32_t(2)); }); });
}
} }
(void)({ const Value t11817 = c2_13359; invoke(t11817, NM(190), SITE(8068), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stick 34039
Value w841(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
return ({ Value t11958 = listed({listed({Value((num(x_13370) - 0.02)), add(y_13371, Value(0.06))}), listed({add(x_13370, Value(0.1)), Value(0.02)})}); f797(t11958, 0.028, ({ const Value t11957[] = {TX(75)}; call(tint4_13362, undefined, t11957, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
}
// cuffs 34103
Value w858(const Call& c) { (void)c;   const Value disc_13366 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3];   
(void)({ const Value t12025[] = {add(x_13370, Value(0.05)), y_13371, Value(0.04), ({ const Value t12026[] = {TX(743)}; call(tint4_13362, undefined, t12026, uint32_t(1)); })}; call(disc_13366, undefined, t12025, uint32_t(4)); });
return undefined;
}
// mic 34107
Value w860(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value disc_13366 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
(void)({ Value t12030 = listed({listed({x_13370, Value((num(y_13371) - 0.06))}), listed({add(x_13370, Value(0.02)), add(y_13371, Value(0.05))})}); f797(t12030, 0.03, ({ const Value t12029[] = {TX(102)}; call(tint4_13362, undefined, t12029, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12031[] = {add(x_13370, Value(0.02)), add(y_13371, Value(0.08)), Value(0.035), ({ const Value t12032[] = {TX(108)}; call(tint4_13362, undefined, t12032, uint32_t(1)); })}; call(disc_13366, undefined, t12031, uint32_t(4)); });
return undefined;
}
// guitar 34120
Value w864(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value L3_13358 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value disc_13366 = c.fn->held_()[3]; const Value o_13368 = c.fn->held_()[4]; const Value line9_13363 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
Value a2_13422 = listed({add(element(S37_13367, 0.0), Value(0.02)), Value((num(element(S37_13367, 1.0)) - 0.42))}); Value b_13423 = L3_13358;
(void)({ Value t12050 = listed({a2_13422, listed({add(element(b_13423, 0.0), Value(0.16)), add(element(b_13423, 1.0), Value(0.08))})}); f797(t12050, 0.05, ({ const Value t12049[] = {TX(757)}; call(tint4_13362, undefined, t12049, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12051[] = {add(element(a2_13422, 0.0), Value(0.02)), add(element(a2_13422, 1.0), Value(0.0)), Value(0.17), ({ const Value t12052[] = {({ const Value t12053 = get(o_13368, NM(177), SITE(8110)); truthy(t12053) ? t12053 : TX(758); })}; call(tint4_13362, undefined, t12052, uint32_t(1)); })}; call(disc_13366, undefined, t12051, uint32_t(4)); });
(void)({ const Value t12054[] = {add(element(a2_13422, 0.0), Value(0.17)), add(element(a2_13422, 1.0), Value(0.06)), Value(0.125), ({ const Value t12055[] = {({ const Value t12056 = get(o_13368, NM(177), SITE(8111)); truthy(t12056) ? t12056 : TX(758); })}; call(tint4_13362, undefined, t12055, uint32_t(1)); })}; call(disc_13366, undefined, t12054, uint32_t(4)); });
(void)({ const Value t12057[] = {add(element(a2_13422, 0.0), Value(0.11)), add(element(a2_13422, 1.0), Value(0.04)), Value(0.045), ({ const Value t12058[] = {TX(759)}; call(tint4_13362, undefined, t12058, uint32_t(1)); }), Value(false)}; call(disc_13366, undefined, t12057, uint32_t(5)); });
return undefined;
}
// stinger 34159
Value w872(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t12109 = listed({listed({Value((num(x_13370) - 0.05)), Value((num(y_13371) - 0.04))}), listed({add(x_13370, Value(0.06)), add(y_13371, Value(0.02))})}); f797(t12109, 0.045, ({ const Value t12108[] = {TX(102)}; call(tint4_13362, undefined, t12108, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t12111 = listed({listed({add(x_13370, Value(0.06)), add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.16)), Value((num(y_13371) - 0.02))})}); f797(t12111, 0.022, ({ const Value t12110[] = {TX(767)}; call(tint4_13362, undefined, t12110, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// function 34517
Value w896(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_13507 = c.fn->held_()[0]; const Value elb_13508 = c.fn->held_()[1]; const Value q2_13457 = c.fn->held_()[2]; const Value leap3_13492 = c.fn->held_()[3]; const bool step4_13465 = truthy(c.fn->held_()[4]); const double ph_13491 = num(c.fn->held_()[5]); const Value OFF5_13494 = c.fn->held_()[6]; const Value o_13456 = c.fn->held_()[7]; const Value duty_13495 = c.fn->held_()[8]; const double down5_13497 = num(c.fn->held_()[9]); const bool fine_13466 = truthy(c.fn->held_()[10]); const Value id_13463 = c.fn->held_()[11]; const double rise_13499 = num(c.fn->held_()[12]); const Value sit2_13500 = c.fn->held_()[13]; const Value itch_13483 = c.fn->held_()[14]; const Value T5_13464 = c.fn->held_()[15];  Value i_13549 = c[0]; 
bool hind_13550 = less(i_13549, Value(2.0), 0); bool far7_13551 = !truthy(double(i32(num(i_13549)) & i32(1.0)));
Value top3_13552 = (hind_13550 ? hip_13507 : elb_13508);
Value rest5_13553 = (hind_13550 ? get(q2_13457, NM(727), SITE(8342)) : get(q2_13457, NM(925), SITE(8343))); Value H6_13554 = element(rest5_13553, 1.0); Value X02_13555 = add(add(element(rest5_13553, 0.0), Value((hind_13550 ? (-0.05) : 0.01))), Value((far7_13551 ? (hind_13550 ? 0.07 : (-0.06)) : 0.0))); Value w_13556 = (hind_13550 ? get(q2_13457, NM(926), SITE(8344)) : get(q2_13457, NM(299), SITE(8345)));
Value fx2_13557 = X02_13555; Value fy2_13558 = Value(0.0);
if (truthy(leap3_13492)) {
{
double e_13565 = (far7_13551 ? 0.06 : 0.0);
if (hind_13550) {
{
(void)(fx2_13557 = ({ Value t12596 = fx2_13557; add(t12596, Value((num(({ const Value t12595[] = {Value((-0.36)), Value(0.16), leap3_13492}; call(G.mix3_257, undefined, t12595, uint32_t(3)); })) - e_13565))); }));
(void)(fy2_13558 = Value((num(({ const Value t12597[] = {Value(0.04), Value(0.3), leap3_13492}; call(G.mix3_257, undefined, t12597, uint32_t(3)); })) * num(H6_13554))));
}
} else {
{
(void)(fx2_13557 = ({ Value t12599 = fx2_13557; add(t12599, add(({ const Value t12598[] = {Value(0.02), Value(0.26), leap3_13492}; call(G.mix3_257, undefined, t12598, uint32_t(3)); }), Value(e_13565))); }));
(void)(fy2_13558 = Value((num(({ const Value t12600[] = {Value(0.42), Value(0.06), leap3_13492}; call(G.mix3_257, undefined, t12600, uint32_t(3)); })) * num(H6_13554))));
}
}
}
} else {
if (step4_13465) {
{
Value f3_13566 = ({ const Value t12601[] = {add(Value(ph_13491), element(OFF5_13494, i_13549)), ({ const Value t12602[] = {q2_13457, get(o_13456, NM(367), SITE(8346)), duty_13495}; call(G.reach__1268, undefined, t12602, uint32_t(3)); }), duty_13495, Value(((hind_13550 ? 0.1 : 0.13) * (truthy(get(o_13456, NM(367), SITE(8347))) ? 1.7 : 1.0)))}; call(G.foot__1271, undefined, t12601, uint32_t(4)); });
(void)(fx2_13557 = ({ Value t12603 = fx2_13557; add(t12603, element(f3_13566, 0.0)); }));
(void)(fy2_13558 = ({ Value t12604 = fy2_13558; add(t12604, element(f3_13566, 1.0)); }));
(void)(top3_13552 = listed({({ Value t12605 = element(top3_13552, 0.0); add(t12605, Value((num(element(f3_13566, 0.0)) * (hind_13550 ? 0.12 : 0.3)))); }), element(top3_13552, 1.0)}));
}
} else {
if ((!truthy(down5_13497) && fine_13466)) {
(void)(fx2_13557 = ({ Value t12607 = fx2_13557; add(t12607, Value(((num(({ const Value t12606[] = {id_13463, add(Value(60.0), i_13549)}; call(G.hash_260, undefined, t12606, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t12608 = !hind_13550; !t12608 ? Value(t12608) : Value(rise_13499); }))) {
{
(void)(fy2_13558 = add(fy2_13558, Value(rise_13499)));
(void)(fx2_13557 = add(fx2_13557, Value(0.06)));
}
}
if (truthy(({ const Value t12609 = get(o_13456, NM(920), SITE(8348)); !truthy(t12609) ? t12609 : Value(hind_13550); }))) {
(void)(fx2_13557 = ({ Value t12610 = fx2_13557; add(t12610, Value((0.16 * num(get(o_13456, NM(920), SITE(8349)))))); }));
}
if (truthy(({ const Value t12611 = sit2_13500; !truthy(t12611) ? t12611 : Value(hind_13550); }))) {
{
Value hk_13567 = listed({add(add(element(top3_13552, 0.0), Value(0.06)), Value((far7_13551 ? 0.07 : 0.0))), Value((num(element(w_13556, 2.0)) * 1.3))}); Value kn2_13568 = listed({add(({ Value t12612 = element(top3_13552, 0.0); add(t12612, Value((0.36 * num(H6_13554)))); }), Value((far7_13551 ? 0.06 : 0.0))), ({ Value t12613 = element(top3_13552, 1.0); add(t12613, Value((0.28 * num(H6_13554)))); })});
return made(SHAPE(121), {Value(far7_13551), Value(hind_13550), listed({top3_13552, kn2_13568, hk_13567, listed({({ Value t12614 = element(hk_13567, 0.0); add(t12614, Value((0.14 * num(H6_13554)))); }), element(w_13556, 2.0)}), listed({({ Value t12615 = element(hk_13567, 0.0); add(t12615, Value((0.34 * num(H6_13554)))); }), Value((num(element(w_13556, 3.0)) * 0.8))})}), listed({Value((num(element(w_13556, 0.0)) * 1.15)), Value((num(element(w_13556, 1.0)) * 1.7)), Value((num(element(w_13556, 2.0)) * 1.2)), element(w_13556, 2.0), element(w_13556, 3.0)})});
}
}
if (truthy(down5_13497)) {
{
if (hind_13550) {
{
Value hk_13570 = listed({Value((num(add(element(get(q2_13457, NM(727), SITE(8350)), 0.0), Value(0.02))) - (far7_13551 ? (-0.08) : 0.0))), add(element(w_13556, 2.0), Value(0.01))});
return made(SHAPE(121), {Value(far7_13551), Value(hind_13550), listed({top3_13552, ({ const Value t12616[] = {element(top3_13552, 0.0), element(top3_13552, 1.0), element(hk_13570, 0.0), element(hk_13570, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1265, undefined, t12616, uint32_t(7)); }), hk_13570, listed({({ Value t12617 = element(hk_13570, 0.0); add(t12617, Value((num(H6_13554) * 0.36))); }), element(w_13556, 2.0)}), listed({({ Value t12618 = element(hk_13570, 0.0); add(t12618, Value((num(H6_13554) * 0.42))); }), Value((num(element(w_13556, 3.0)) * 0.8))})}), listed({Value((num(element(w_13556, 0.0)) * 1.1)), Value((num(element(w_13556, 1.0)) * 1.2)), element(w_13556, 2.0), element(w_13556, 2.0), element(w_13556, 3.0)})});
}
}
Value kn2_13569 = listed({add(({ Value t12619 = element(get(q2_13457, NM(925), SITE(8351)), 0.0); add(t12619, Value((num(H6_13554) * 0.34))); }), Value((far7_13551 ? 0.1 : 0.0))), add(element(w_13556, 2.0), Value(0.01))});
return made(SHAPE(121), {Value(far7_13551), Value(hind_13550), listed({top3_13552, listed({({ const Value t12620[] = {element(top3_13552, 0.0), element(kn2_13569, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t12620, uint32_t(3)); }), ({ const Value t12621[] = {element(top3_13552, 1.0), element(kn2_13569, 1.0), Value(0.7)}; call(G.mix3_257, undefined, t12621, uint32_t(3)); })}), kn2_13569, listed({Value(({ Value t12622 = element(kn2_13569, 0.0); (num(t12622) - (num(H6_13554) * 0.3)); })), Value((num(element(w_13556, 2.0)) * 0.9))}), listed({Value(({ Value t12623 = element(kn2_13569, 0.0); (num(t12623) - (num(H6_13554) * 0.36)); })), Value((num(element(w_13556, 3.0)) * 0.7))})}), listed({element(w_13556, 0.0), element(w_13556, 1.0), Value((num(element(w_13556, 1.0)) * 0.9)), element(w_13556, 2.0), element(w_13556, 3.0)})});
}
}
double turn6_13559 = 0.0;
if (truthy(({ const Value t12624 = get(o_13456, NM(805), SITE(8352)); !truthy(t12624) ? t12624 : Value(equal(i_13549, Value(1.0))); }))) {
{
(void)(fx2_13557 = Value(({ Value t12625 = element(get(q2_13457, NM(727), SITE(8353)), 0.0); (num(t12625) - (0.62 * num(H6_13554))); })));
(void)(fy2_13558 = Value((num(H6_13554) * 0.78)));
(void)(turn6_13559 = 1.35);
}
}
if (truthy(({ const Value t12626 = itch_13483; !truthy(t12626) ? t12626 : Value(equal(i_13549, Value(1.0))); }))) {
{
(void)(fx2_13557 = ({ const Value t12627[] = {fx2_13557, add(element(get(q2_13457, NM(925), SITE(8354)), 0.0), Value(0.12)), itch_13483}; call(G.mix3_257, undefined, t12627, uint32_t(3)); }));
(void)(fy2_13558 = ({ const Value t12628[] = {fy2_13558, Value((0.86 + (0.05 * num(({ const Value t12629[] = {Value((num(T5_13464) * 40.0))}; call(G.sin3_1233, undefined, t12629, uint32_t(1)); }))))), itch_13483}; call(G.mix3_257, undefined, t12628, uint32_t(3)); }));
(void)(turn6_13559 = ((-1.2) * num(itch_13483)));
}
}
double pn_13560 = (truthy(get(q2_13457, NM(924), SITE(8355))) ? 0.085 : 0.075); double up6_13561 = ({ Value t12631 = fy2_13558; (num(t12631) - (truthy(({ const double t12630 = rise_13499; !truthy(t12630) ? Value(t12630) : Value(!hind_13550); })) ? rise_13499 : 0.0)); });
if (hind_13550) {
{
Value lean5_13571 = ({ Value t12633 = add(({ const Value t12632[] = {Value(((num(X02_13555) - num(fx2_13557)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_256, undefined, t12632, uint32_t(3)); }), Value((up6_13561 * 1.6))); add(t12633, Value(turn6_13559)); }); double Mt_13572 = (num(H6_13554) * (truthy(get(q2_13457, NM(924), SITE(8356))) ? 0.3 : 0.33)); Value ft2_13573 = listed({Value(((num(fx2_13557) - 0.02) - (0.25 * up6_13561))), add(fy2_13558, Value(pn_13560))}); Value hk_13574 = listed({Value(({ Value t12636 = ({ Value t12635 = element(ft2_13573, 0.0); add(t12635, Value((num(({ const Value t12634[] = {lean5_13571}; call(G.sin3_1233, undefined, t12634, uint32_t(1)); })) * Mt_13572))); }); (num(t12636) - (truthy(get(q2_13457, NM(924), SITE(8357))) ? 0.045 : 0.02)); })), ({ Value t12638 = element(ft2_13573, 1.0); add(t12638, Value((num(({ const Value t12637[] = {lean5_13571}; call(G.cos3_1234, undefined, t12637, uint32_t(1)); })) * Mt_13572))); })}); Value d2_13575 = ({ const Value t12639[] = {Value(((num(element(get(q2_13457, NM(727), SITE(8358)), 0.0)) - num(X02_13555)) + 0.02)), Value(((num(H6_13554) - pn_13560) - Mt_13572))}; call(G.hypot3_1240, undefined, t12639, uint32_t(2)); }); double la_13576 = (num(d2_13575) * 0.56); double lb_13577 = (num(d2_13575) * 0.54);
return made(SHAPE(121), {Value(far7_13551), Value(hind_13550), listed({top3_13552, ({ const Value t12640[] = {element(top3_13552, 0.0), element(top3_13552, 1.0), element(hk_13574, 0.0), element(hk_13574, 1.0), Value(la_13576), Value(lb_13577), Value(1.0)}; call(G.bend_1265, undefined, t12640, uint32_t(7)); }), hk_13574, ft2_13573, listed({({ Value t12641 = fx2_13557; add(t12641, Value((truthy(get(q2_13457, NM(924), SITE(8359))) ? 0.03 : 0.012))); }), add(fy2_13558, Value(0.02))})}), listed({element(w_13556, 0.0), Value((num(element(w_13556, 1.0)) * 1.45)), Value((num(element(w_13556, 1.0)) * 0.8)), element(w_13556, 2.0), element(w_13556, 3.0)})});
}
}
Value ft_13562 = listed({Value(((num(fx2_13557) - 0.012) - (0.5 * up6_13561))), add(fy2_13558, Value(pn_13560))}); double d_13563 = (num(H6_13554) - pn_13560); Value kn_13564 = ({ const Value t12642[] = {element(top3_13552, 0.0), element(top3_13552, 1.0), element(ft_13562, 0.0), element(ft_13562, 1.0), Value((d_13563 * 0.52)), Value((d_13563 * 0.492)), Value(1.0)}; call(G.bend_1265, undefined, t12642, uint32_t(7)); });
return made(SHAPE(121), {Value(far7_13551), Value(hind_13550), listed({top3_13552, listed({({ const Value t12643[] = {element(top3_13552, 0.0), element(kn_13564, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t12643, uint32_t(3)); }), ({ const Value t12644[] = {element(top3_13552, 1.0), element(kn_13564, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t12644, uint32_t(3)); })}), kn_13564, ft_13562, listed({({ Value t12645 = fx2_13557; add(t12645, Value((truthy(get(q2_13457, NM(924), SITE(8360))) ? 0.03 : 0.012))); }), add(fy2_13558, Value(0.02))})}), listed({element(w_13556, 0.0), Value((num(element(w_13556, 1.0)) * 1.12)), Value((num(element(w_13556, 1.0)) * 0.88)), element(w_13556, 2.0), element(w_13556, 3.0)})});
}
// body3 34606
Value f899(Value f3_13590, Box* c2_13451, double tilt2_13501, double drop4_13498, double bob_13496, Value px0_13502, Value py0_13503) { 
(void)({ const Value t12683 = c2_13451->v; invoke(t12683, NM(35), SITE(8378), nullptr, uint32_t(0)); });
if (truthy(({ const double t12685 = ({ const double t12684 = tilt2_13501; truthy(t12684) ? t12684 : drop4_13498; }); truthy(t12685) ? t12685 : bob_13496; }))) {
{
(void)({ const Value t12686 = c2_13451->v; ({ const Value t12687[] = {px0_13502, Value(((num(py0_13503) - drop4_13498) + bob_13496))}; invoke(t12686, NM(207), SITE(8379), t12687, uint32_t(2)); }); });
(void)({ const Value t12688 = c2_13451->v; ({ const Value t12689[] = {Value(tilt2_13501)}; invoke(t12688, NM(654), SITE(8380), t12689, uint32_t(1)); }); });
(void)({ const Value t12690 = c2_13451->v; ({ const Value t12691[] = {Value((-num(px0_13502))), Value((-num(py0_13503)))}; invoke(t12690, NM(207), SITE(8381), t12691, uint32_t(2)); }); });
}
}
(void)call(f3_13590, undefined, nullptr, uint32_t(0));
(void)({ const Value t12692 = c2_13451->v; invoke(t12692, NM(40), SITE(8382), nullptr, uint32_t(0)); });
return undefined;
}
// locks2 34869
Value f911(Value l_13673, double len2_13674, double gap3_13675, Box* c2_13451) { Globals& G = *now_; 
double n3_13676 = 0.0;
{ double i_13677 = 0.0;
for (; ({ double t13001 = (i_13677 + 1.0); less(Value(t13001), lengthOf(l_13673, SITE(8591)), 0); }); (i_13677 = (i_13677 + 1.0))) {
{
const Value t13002 = listOf(listed({element(l_13673, i_13677), element(l_13673, (i_13677 + 1.0))})); Value a2_13678 = element(t13002, 0.0); Value b_13679 = element(t13002, 1.0); Value k2_13680 = ({ const Value t13003[] = {Value(1.0), Value(Jround((num(({ const Value t13004[] = {Value(({ Value t13005 = element(b_13679, 0.0); (num(t13005) - num(element(a2_13678, 0.0))); })), Value(({ Value t13006 = element(b_13679, 1.0); (num(t13006) - num(element(a2_13678, 1.0))); }))}; call(G.hypot3_1240, undefined, t13004, uint32_t(2)); })) / gap3_13675)))}; call(G.max3_1236, undefined, t13003, uint32_t(2)); });
{ double e_13681 = 0.0;
for (; less(Value(e_13681), k2_13680, 0); (e_13681 = (e_13681 + 1.0))) {
{
Value x02_13682 = ({ const Value t13008[] = {element(a2_13678, 0.0), element(b_13679, 0.0), Value((e_13681 / num(k2_13680)))}; call(G.mix3_257, undefined, t13008, uint32_t(3)); }); Value y02_13683 = ({ const Value t13009[] = {element(a2_13678, 1.0), element(b_13679, 1.0), Value((e_13681 / num(k2_13680)))}; call(G.mix3_257, undefined, t13009, uint32_t(3)); }); Value x12_13684 = ({ const Value t13010[] = {element(a2_13678, 0.0), element(b_13679, 0.0), Value(((e_13681 + 1.0) / num(k2_13680)))}; call(G.mix3_257, undefined, t13010, uint32_t(3)); }); Value y12_13685 = ({ const Value t13011[] = {element(a2_13678, 1.0), element(b_13679, 1.0), Value(((e_13681 + 1.0) / num(k2_13680)))}; call(G.mix3_257, undefined, t13011, uint32_t(3)); }); double h4_13686 = (len2_13674 * (0.65 + (0.7 * num(({ const Value t13012[] = {Value(({ const double t13013 = n3_13676; n3_13676 = (t13013 + 1.0); t13013; })), Value(95.0)}; call(G.hash_260, undefined, t13012, uint32_t(2)); }))))); double X_13687 = ((num(add(x02_13682, x12_13684)) / 2.0) - (h4_13686 * 0.25)); Value Y_13688 = ({ const Value t13014[] = {Value(0.015), Value(((num(add(y02_13683, y12_13685)) / 2.0) - h4_13686))}; call(G.max3_1236, undefined, t13014, uint32_t(2)); });
(void)({ const Value t13015 = c2_13451->v; ({ const Value t13016[] = {add(x02_13682, Value(((X_13687 - num(x02_13682)) * 0.2))), add(y02_13683, Value(((num(Y_13688) - num(y02_13683)) * 0.6))), Value(X_13687), Y_13688}; invoke(t13015, NM(248), SITE(8592), t13016, uint32_t(4)); }); });
(void)({ const Value t13017 = c2_13451->v; ({ const Value t13018[] = {add(x12_13684, Value(((X_13687 - num(x12_13684)) * 0.6))), add(y12_13685, Value(((num(Y_13688) - num(y12_13685)) * 0.4))), x12_13684, y12_13685}; invoke(t13017, NM(248), SITE(8593), t13018, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// hits 37632
bool f996(Value p_14431, Value q2_14432, Value m3_14433, Value n3_14434) { Globals& G = *now_; if (missing(m3_14433)) m3_14433 = Value(0.0); if (missing(n3_14434)) n3_14434 = m3_14433; 
double X_14435 = ({ Value t15904 = get(q2_14432, NM(7), SITE(10382)); (num(t15904) - num(get(p_14431, NM(7), SITE(10383)))); }); double Y_14436 = ({ Value t15905 = get(q2_14432, NM(8), SITE(10384)); (num(t15905) - num(get(p_14431, NM(8), SITE(10385)))); }); Value a2_14437 = add(get(p_14431, NM(134), SITE(10386)), n3_14434); Value b_14438 = add(get(p_14431, NM(135), SITE(10387)), m3_14433);
if ((((X_14435 * X_14435) + (Y_14436 * Y_14436)) > Jpow(num(({ Value t15907 = ({ Value t15906 = add(a2_14437, b_14438); add(t15906, get(q2_14432, NM(134), SITE(10388))); }); add(t15907, get(q2_14432, NM(135), SITE(10389))); })), 2.0))) {
return false;
}
Value C6_14439 = ({ const Value t15908[] = {Value(({ double t15911 = ({ Value t15909 = get(p_14431, NM(167), SITE(10390)); (num(t15909) * num(get(q2_14432, NM(167), SITE(10391)))); }); (t15911 + ({ Value t15910 = get(p_14431, NM(78), SITE(10392)); (num(t15910) * num(get(q2_14432, NM(78), SITE(10393)))); })); }))}; call(G.abs4_1359, undefined, t15908, uint32_t(1)); }); Value S37_14440 = ({ const Value t15912[] = {Value(({ double t15915 = ({ Value t15913 = get(p_14431, NM(167), SITE(10394)); (num(t15913) * num(get(q2_14432, NM(78), SITE(10395)))); }); (t15915 - ({ Value t15914 = get(p_14431, NM(78), SITE(10396)); (num(t15914) * num(get(q2_14432, NM(167), SITE(10397)))); })); }))}; call(G.abs4_1359, undefined, t15912, uint32_t(1)); });
return (((({ Value t15919 = ({ const Value t15916[] = {Value(({ double t15917 = (X_14435 * num(get(p_14431, NM(167), SITE(10398)))); (t15917 + (Y_14436 * num(get(p_14431, NM(78), SITE(10399))))); }))}; call(G.abs4_1359, undefined, t15916, uint32_t(1)); }); less(t15919, ({ Value t15918 = add(a2_14437, Value((num(get(q2_14432, NM(134), SITE(10400))) * num(C6_14439)))); add(t15918, Value((num(get(q2_14432, NM(135), SITE(10401))) * num(S37_14440)))); }), 0); }) && ({ Value t15923 = ({ const Value t15920[] = {Value(({ double t15921 = ((-X_14435) * num(get(p_14431, NM(78), SITE(10402)))); (t15921 + (Y_14436 * num(get(p_14431, NM(167), SITE(10403))))); }))}; call(G.abs4_1359, undefined, t15920, uint32_t(1)); }); less(t15923, ({ Value t15922 = add(b_14438, Value((num(get(q2_14432, NM(134), SITE(10404))) * num(S37_14440)))); add(t15922, Value((num(get(q2_14432, NM(135), SITE(10405))) * num(C6_14439)))); }), 0); })) && ({ Value t15928 = ({ const Value t15924[] = {Value(({ double t15925 = (X_14435 * num(get(q2_14432, NM(167), SITE(10406)))); (t15925 + (Y_14436 * num(get(q2_14432, NM(78), SITE(10407))))); }))}; call(G.abs4_1359, undefined, t15924, uint32_t(1)); }); less(t15928, ({ Value t15927 = ({ Value t15926 = get(q2_14432, NM(134), SITE(10408)); add(t15926, Value((num(a2_14437) * num(C6_14439)))); }); add(t15927, Value((num(b_14438) * num(S37_14440)))); }), 0); })) && ({ Value t15933 = ({ const Value t15929[] = {Value(({ double t15930 = ((-X_14435) * num(get(q2_14432, NM(78), SITE(10409)))); (t15930 + (Y_14436 * num(get(q2_14432, NM(167), SITE(10410))))); }))}; call(G.abs4_1359, undefined, t15929, uint32_t(1)); }); less(t15933, ({ Value t15932 = ({ Value t15931 = get(q2_14432, NM(135), SITE(10411)); add(t15931, Value((num(a2_14437) * num(S37_14440)))); }); add(t15932, Value((num(b_14438) * num(C6_14439)))); }), 0); }));
}
// function 37873
Value w1008(const Call& c) { (void)c;     Value u2_14533 = c[0]; 
return Value(equal(get(u2_14533, NM(87), SITE(10535)), TX(200)));
}
// function 39840
Value w1129(const Call& c) { (void)c;   const Value look7_15140 = c.fn->held_()[0]; const Value K_15128 = c.fn->held_()[1]; const Value P16_15141 = c.fn->held_()[2]; const Value r_15142 = c.fn->held_()[3];  Value B13_15193 = c[0]; 
return ({ const Value t17665 = look7_15140; ({ const Value t17666[] = {K_15128, B13_15193, P16_15141, r_15142}; invoke(t17665, NM(739), SITE(11543), t17666, uint32_t(4)); }); });
}
// function 40519
static Sleeper g1196(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15450 = c[0]; 
Value l_15451 = ({ const Value t18738[] = {S37_15450, Value(function(w1197, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1494, undefined, t18738, uint32_t(3)); });
(void)(co_await Each{({ const Value t18739 = S37_15450; ({ Arr* t18740 = array(1); spread(t18740, ({ const Value t18741 = l_15451; ({ const Value t18742[] = {Value(function(w1198, "", 2, {S37_15450}, 2))}; invoke(t18741, NM(16), SITE(12131), t18742, uint32_t(1)); }); })); const Value t18740r = invoke(t18739, NM(305), SITE(12132), t18740->a, uint32_t(t18740->n)); keep(t18740); t18740r; }); })});
(void)(co_await Each{({ const Value t18743 = element(l_15451, 0.0); ({ const Value t18744[] = {TX(1309), Value(5.0), made(SHAPE(140), {TX(1309)})}; invoke(t18743, NM(1069), SITE(12133), t18744, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18745 = element(l_15451, 1.0); ({ const Value t18746[] = {TX(817), Value(3.0)}; invoke(t18745, NM(1069), SITE(12134), t18746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18747 = S37_15450; ({ Arr* t18748 = array(1); spread(t18748, ({ const Value t18749 = l_15451; ({ const Value t18750[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t18749, NM(16), SITE(12135), t18750, uint32_t(1)); }); })); const Value t18748r = invoke(t18747, NM(305), SITE(12136), t18748->a, uint32_t(t18748->n)); keep(t18748); t18748r; }); })});
(void)(co_await Each{({ const Value t18751 = S37_15450; ({ Arr* t18752 = array(1); spread(t18752, ({ const Value t18753 = l_15451; ({ const Value t18754[] = {Value(function(w1200, "", 1, {}, 2))}; invoke(t18753, NM(16), SITE(12137), t18754, uint32_t(1)); }); })); const Value t18752r = invoke(t18751, NM(305), SITE(12138), t18752->a, uint32_t(t18752->n)); keep(t18752); t18752r; }); })});
(void)(co_await Each{({ const Value t18755 = S37_15450; ({ Arr* t18756 = array(1); spread(t18756, ({ const Value t18757 = l_15451; ({ const Value t18758[] = {Value(function(w1201, "", 1, {}, 2))}; invoke(t18757, NM(16), SITE(12139), t18758, uint32_t(1)); }); })); const Value t18756r = invoke(t18755, NM(305), SITE(12140), t18756->a, uint32_t(t18756->n)); keep(t18756); t18756r; }); })});
co_return undefined;
}
Value w1196(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1196(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40726
static Sleeper g1238(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15528 = c[0]; 
Value s2_15529 = ({ const Value t19208 = S37_15528; ({ const Value t19209[] = {Value((-1.0)), Value(1.0)}; invoke(t19208, NM(1066), SITE(12438), t19209, uint32_t(2)); }); }); Value g_15530 = ({ const Value t19210 = S37_15528; ({ const Value t19211[] = {TX(1345), null, made(SHAPE(248), {(less(s2_15529, Value(0.0), 1) ? Value((num(element(get(S37_15528, NM(353), SITE(12439)), 0.0)) - 3.0)) : add(element(get(S37_15528, NM(353), SITE(12440)), 1.0), Value(3.0))), get(S37_15528, NM(146), SITE(12441)), ({ const Value t19212 = S37_15528; ({ const Value t19213[] = {Value(0.8), Value(1.1)}; invoke(t19212, NM(153), SITE(12442), t19213, uint32_t(2)); }); }), Value(3.0)})}; invoke(t19210, NM(1068), SITE(12443), t19211, uint32_t(3)); }); });
(void)({ const Value t19214 = s2_15529; set(g_15530, NM(152), t19214, SITE(12444)); t19214; });
(void)(co_await Each{({ const Value t19215 = g_15530; ({ const Value t19216[] = {Value(({ Value t19217 = get(S37_15528, NM(7), SITE(12445)); (num(t19217) - (num(s2_15529) * 0.8)); })), get(S37_15528, NM(146), SITE(12446)), made(SHAPE(229), {Value(0.45)})}; invoke(t19215, NM(1065), SITE(12447), t19216, uint32_t(3)); }); })});
Value a2_15531 = ({ const Value t19218 = S37_15528; ({ const Value t19219[] = {TX(1025), (less(s2_15529, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19218, NM(1067), SITE(12448), t19219, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19220 = a2_15531; ({ const Value t19221[] = {({ Value t19222 = get(S37_15528, NM(7), SITE(12449)); add(t19222, Value((num(s2_15529) * 3.4))); }), get(S37_15528, NM(146), SITE(12450))}; invoke(t19220, NM(1065), SITE(12451), t19221, uint32_t(2)); }); })});
(void)({ const Value t19223 = S37_15528; ({ const Value t19224[] = {TX(1335), Value((-12.0)), a2_15531}; invoke(t19223, NM(1051), SITE(12452), t19224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19225 = a2_15531; ({ const Value t19226[] = {TX(1276), Value(1.6), made(SHAPE(231), {Value((-num(s2_15529)))})}; invoke(t19225, NM(1069), SITE(12453), t19226, uint32_t(3)); }); })});
(void)({ const double t19227 = (-num(s2_15529)); set(a2_15531, NM(152), Value(t19227), SITE(12454)); t19227; });
(void)(co_await Each{({ const Value t19228 = a2_15531; ({ const Value t19229[] = {TX(963), Value(4.0), made(SHAPE(140), {TX(86)})}; invoke(t19228, NM(1069), SITE(12455), t19229, uint32_t(3)); }); })});
if (truthy(({ const Value t19230 = S37_15528; ({ const Value t19231[] = {Value(0.5)}; invoke(t19230, NM(259), SITE(12456), t19231, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t19232 = g_15530; ({ const Value t19233[] = {({ Value t19234 = get(g_15530, NM(7), SITE(12457)); add(t19234, Value((num(s2_15529) * 0.9))); }), get(S37_15528, NM(146), SITE(12458)), made(SHAPE(229), {Value(2.4)})}; invoke(t19232, NM(1065), SITE(12459), t19233, uint32_t(3)); }); })});
(void)({ const Value t19235 = S37_15528; ({ const Value t19236[] = {TX(1345), Value((-10.0)), g_15530}; invoke(t19235, NM(1051), SITE(12460), t19236, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19237 = a2_15531; ({ const Value t19238[] = {s2_15529, made(SHAPE(240), {Value(true)})}; invoke(t19237, NM(585), SITE(12461), t19238, uint32_t(2)); }); })});
}
} else {
{
Value b_15532 = ({ const Value t19239 = S37_15528; ({ const Value t19240[] = {({ Obj* t19241 = object(3); copyInto(t19241, ({ const Value t19242 = S37_15528; ({ const Value t19243[] = {TX(1257)}; invoke(t19242, NM(700), SITE(12462), t19243, uint32_t(1)); }); })); t19241->put(NM(113), Value(2.0)); t19241->put(NM(114), TX(1274)); Value{t19241}; }), (less(s2_15529, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19239, NM(1067), SITE(12463), t19240, uint32_t(2)); }); });
(void)({ const Value t19244 = TX(969); set(b_15532, NM(58), t19244, SITE(12464)); t19244; });
(void)(co_await Each{({ const Value t19245 = b_15532; ({ const Value t19246[] = {({ Value t19247 = get(g_15530, NM(7), SITE(12465)); add(t19247, Value((num(s2_15529) * 1.9))); }), get(S37_15528, NM(146), SITE(12466))}; invoke(t19245, NM(1065), SITE(12467), t19246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19248 = b_15532; ({ const Value t19249[] = {TX(970), Value(5.0), made(SHAPE(231), {Value((-num(s2_15529)))})}; invoke(t19248, NM(1069), SITE(12468), t19249, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19250 = a2_15531; ({ const Value t19251[] = {TX(1155), Value(1.5)}; invoke(t19250, NM(1069), SITE(12469), t19251, uint32_t(2)); }); })});
(void)({ const Value t19252 = S37_15528; ({ const Value t19253[] = {({ const Value t19254 = a2_15531; ({ const Value t19255[] = {s2_15529}; invoke(t19254, NM(585), SITE(12470), t19255, uint32_t(1)); }); })}; invoke(t19252, NM(348), SITE(12471), t19253, uint32_t(1)); }); });
(void)({ const Value t19256 = S37_15528; ({ const Value t19257[] = {({ const Value t19258 = b_15532; ({ const Value t19259[] = {s2_15529}; invoke(t19258, NM(585), SITE(12472), t19259, uint32_t(1)); }); })}; invoke(t19256, NM(348), SITE(12473), t19257, uint32_t(1)); }); });
}
}
(void)({ const double t19260 = (-num(s2_15529)); set(g_15530, NM(152), Value(t19260), SITE(12474)); t19260; });
(void)(co_await Each{({ const Value t19261 = g_15530; ({ const Value t19262[] = {(less(s2_15529, Value(0.0), 1) ? Value((num(element(get(S37_15528, NM(353), SITE(12475)), 0.0)) - 3.0)) : add(element(get(S37_15528, NM(353), SITE(12476)), 1.0), Value(3.0))), get(S37_15528, NM(146), SITE(12477)), made(SHAPE(229), {Value(0.6)})}; invoke(t19261, NM(1065), SITE(12478), t19262, uint32_t(3)); }); })});
(void)({ const bool t19263 = true; set(g_15530, NM(1073), Value(t19263), SITE(12479)); t19263; });
co_return undefined;
}
Value w1238(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1238(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 40777
Value w1242(const Call& c) { (void)c;     Value S37_15538 = c[0]; 
return ({ const Value t19303 = S37_15538; ({ const Value t19304[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19303, NM(1066), SITE(12510), t19304, uint32_t(3)); }); });
}
// function 41040
Value w1290(const Call& c) { (void)c;     Value c2_15638 = c[0]; 
return Value(({ const double t19859 = 0.0; set(c2_15638, NM(919), Value(t19859), SITE(12912)); t19859; }));
}
// function 41367
static Sleeper g1348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_15356 = c.fn->held_()[0]; Value S37_15758 = c[0]; 
Value a2_15759 = ({ const Value t20636 = S37_15758; ({ const Value t20637[] = {TX(1013), TX(13)}; invoke(t20636, NM(1067), SITE(13427), t20637, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20638[] = {S37_15758, a2_15759, get(S37_15758, NM(7), SITE(13428))}; call(moonhop_15356, undefined, t20638, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20639 = a2_15759; ({ const Value t20640[] = {TX(1308), Value(3.0)}; invoke(t20639, NM(1069), SITE(13429), t20640, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20641[] = {S37_15758, a2_15759, add(element(get(S37_15758, NM(353), SITE(13430)), 1.0), Value(2.0))}; call(moonhop_15356, undefined, t20641, uint32_t(3)); })});
(void)({ const bool t20642 = true; set(a2_15759, NM(1073), Value(t20642), SITE(13431)); t20642; });
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41509
Value w1365(const Call& c) { (void)c;     Value a2_15800 = c[0]; 
return ({ const Value t20939 = a2_15800; ({ const Value t20940[] = {TX(1323), Value(3.0)}; invoke(t20939, NM(1069), SITE(13605), t20940, uint32_t(2)); }); });
}
// function 42321
Value w1450(const Call& c) { (void)c;   const Value S37_16004 = c.fn->held_()[0];  Value b_16010 = c[0]; Value i_16011 = c[1]; 
return ({ const Value t22729 = b_16010; ({ const Value t22730[] = {Value(({ double t22731 = (num(get(S37_16004, NM(7), SITE(14851))) - 2.0); (t22731 + (num(i_16011) * 0.9)); })), get(b_16010, NM(146), SITE(14852)), made(SHAPE(229), {Value(2.2)})}; invoke(t22729, NM(1065), SITE(14853), t22730, uint32_t(3)); }); });
}
// function 42556
Value w1480(const Call& c) { (void)c;   const Value S37_16051 = c.fn->held_()[0];  Value m3_16062 = c[0]; Value i_16063 = c[1]; 
return ({ const Value t23146 = Value(function(w1481, "", 0, {S37_16051, i_16063, m3_16062}, 0)); call(t23146, undefined, nullptr, uint32_t(0)); });
}
// function 43011
Value w1540(const Call& c) { (void)c;     Value a2_16211 = c[0]; 
return ({ const Value t24026 = a2_16211; ({ const Value t24027[] = {Value((-1.0))}; invoke(t24026, NM(585), SITE(15693), t24027, uint32_t(1)); }); });
}
// function 43436
static Sleeper g1588(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16366 = c[0]; 
Value from3_16367 = ({ const Value t24902 = S37_16366; ({ const Value t24903[] = {TX(13), TX(9)}; invoke(t24902, NM(1066), SITE(16269), t24903, uint32_t(2)); }); }); Value o_16368 = ({ const Value t24904 = S37_16366; ({ const Value t24905[] = {({ const Value t24906 = S37_16366; ({ const Value t24907[] = {TX(1236), TX(1013), TX(1059), TX(1012), TX(40)}; invoke(t24906, NM(1066), SITE(16270), t24907, uint32_t(5)); }); }), from3_16367}; invoke(t24904, NM(1067), SITE(16271), t24905, uint32_t(2)); }); }); Value d_16369 = ({ const Value t24908 = S37_16366; ({ const Value t24909[] = {({ const Value t24910 = S37_16366; ({ const Value t24911[] = {G.DOGS_1507}; invoke(t24910, NM(1066), SITE(16272), t24911, uint32_t(1)); }); }), o_16368}; invoke(t24908, NM(1068), SITE(16273), t24909, uint32_t(2)); }); });
(void)({ const Value t24912 = ({ 0.0; undefined; }); set(o_16368, NM(58), t24912, SITE(16274)); t24912; });
(void)(co_await Each{({ const Value t24913 = o_16368; ({ const Value t24914[] = {get(S37_16366, NM(7), SITE(16275)), get(S37_16366, NM(146), SITE(16276)), G.slow2_1506}; invoke(t24913, NM(1065), SITE(16277), t24914, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24915 = S37_16366; ({ const Value t24916[] = {({ const Value t24917[] = {S37_16366, d_16369, ({ const Value t24918 = S37_16366; ({ const Value t24919[] = {Value(2.0), Value(3.0)}; invoke(t24918, NM(1066), SITE(16278), t24919, uint32_t(2)); }); })}; call(G.sniff_6650, undefined, t24917, uint32_t(3)); }), ({ const Value t24920 = o_16368; ({ const Value t24921[] = {({ const Value t24922 = S37_16366; ({ const Value t24923[] = {TX(86), TX(1103), TX(87)}; invoke(t24922, NM(1066), SITE(16279), t24923, uint32_t(3)); }); }), Value(6.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t24920, NM(1069), SITE(16280), t24921, uint32_t(3)); }); })}; invoke(t24915, NM(305), SITE(16281), t24916, uint32_t(2)); }); })});
if (truthy(({ const Value t24924 = S37_16366; ({ const Value t24925[] = {Value(0.5)}; invoke(t24924, NM(259), SITE(16282), t24925, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24926 = o_16368; ({ const Value t24927[] = {({ Value t24928 = get(S37_16366, NM(7), SITE(16283)); add(t24928, Value((num(get(o_16368, NM(152), SITE(16284))) * 1.6))); }), get(S37_16366, NM(146), SITE(16285)), G.slow2_1506}; invoke(t24926, NM(1065), SITE(16286), t24927, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24929 = S37_16366; ({ const Value t24930[] = {({ const Value t24931[] = {S37_16366, d_16369, Value(2.0)}; call(G.sniff_6650, undefined, t24931, uint32_t(3)); }), ({ const Value t24932 = o_16368; ({ const Value t24933[] = {TX(1023), Value(5.0)}; invoke(t24932, NM(1069), SITE(16287), t24933, uint32_t(2)); }); })}; invoke(t24929, NM(305), SITE(16288), t24930, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t24934 = S37_16366; ({ const Value t24935[] = {Value(0.4)}; invoke(t24934, NM(259), SITE(16289), t24935, uint32_t(1)); }); }))) {
{
(void)({ const bool t24936 = true; set(d_16369, NM(1070), Value(t24936), SITE(16290)); t24936; });
(void)(co_await Each{({ const Value t24937 = o_16368; ({ const Value t24938[] = {TX(1129), Value(3.0)}; invoke(t24937, NM(1069), SITE(16291), t24938, uint32_t(2)); }); })});
(void)({ const bool t24939 = false; set(d_16369, NM(1070), Value(t24939), SITE(16292)); t24939; });
}
}
(void)(co_await Each{({ const Value t24940 = o_16368; ({ const Value t24941[] = {Value((equal(from3_16367, TX(13)) ? 1.0 : (-1.0))), G.slow2_1506}; invoke(t24940, NM(585), SITE(16293), t24941, uint32_t(2)); }); })});
co_return undefined;
}
Value w1588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43466
static Sleeper g1590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16375 = c[0]; 
Value o_16376 = ({ const Value t24991 = S37_16375; ({ const Value t24992[] = {({ const Value t24993 = S37_16375; ({ const Value t24994[] = {TX(1059), TX(1013), TX(1062)}; invoke(t24993, NM(1066), SITE(16332), t24994, uint32_t(3)); }); }), TX(13)}; invoke(t24991, NM(1067), SITE(16333), t24992, uint32_t(2)); }); }); Value d_16377 = ({ const Value t24995 = S37_16375; ({ const Value t24996[] = {({ const Value t24997 = S37_16375; ({ const Value t24998[] = {TX(1305), TX(1482), TX(1615)}; invoke(t24997, NM(1066), SITE(16334), t24998, uint32_t(3)); }); }), o_16376, made(SHAPE(232), {Value(false)})}; invoke(t24995, NM(1068), SITE(16335), t24996, uint32_t(3)); }); }); Value b_16378 = ({ const Value t24999 = S37_16375; ({ const Value t25000[] = {TX(1294), Value(0.0), Value((num(get(S37_16375, NM(146), SITE(16336))) - 0.04)), made(SHAPE(238), {TX(1311)})}; invoke(t24999, NM(688), SITE(16337), t25000, uint32_t(4)); }); });
(void)({ const bool t25001 = true; set(b_16378, NM(1096), Value(t25001), SITE(16338)); t25001; });
(void)(co_await Each{({ const Value t25002 = o_16376; ({ const Value t25003[] = {Value((num(get(S37_16375, NM(7), SITE(16339))) - 3.0)), get(S37_16375, NM(146), SITE(16340)), G.slow2_1506}; invoke(t25002, NM(1065), SITE(16341), t25003, uint32_t(3)); }); })});
(void)({ const double t25004 = 1.0; set(o_16376, NM(152), Value(t25004), SITE(16342)); t25004; });
{ double i_16379 = 0.0;
for (; ({ double t25008 = i_16379; less(Value(t25008), ({ const Value t25006 = S37_16375; ({ const Value t25007[] = {Value(2.0), Value(3.0)}; invoke(t25006, NM(1066), SITE(16343), t25007, uint32_t(2)); }); }), 0); }); (i_16379 = (i_16379 + 1.0))) {
{
(void)({ const Value t25009 = add(get(o_16376, NM(7), SITE(16344)), Value(0.3)); set(b_16378, NM(7), t25009, SITE(16345)); t25009; });
(void)({ const double t25010 = 1.1; set(b_16378, NM(668), Value(t25010), SITE(16346)); t25010; });
(void)({ const bool t25011 = false; set(b_16378, NM(1096), Value(t25011), SITE(16347)); t25011; });
Value to2_16380 = ({ Value t25014 = get(S37_16375, NM(7), SITE(16348)); add(t25014, ({ const Value t25012 = S37_16375; ({ const Value t25013[] = {Value(1.6), Value(3.2)}; invoke(t25012, NM(153), SITE(16349), t25013, uint32_t(2)); }); })); }); Value high4_16381 = ({ const Value t25015 = S37_16375; ({ const Value t25016[] = {Value(1.6), Value(2.6)}; invoke(t25015, NM(153), SITE(16350), t25016, uint32_t(2)); }); });
(void)({ const bool t25017 = true; set(d_16377, NM(1070), Value(t25017), SITE(16351)); t25017; });
(void)(co_await Each{({ const Value t25018 = o_16376; ({ const Value t25019[] = {TX(1284), Value(0.5)}; invoke(t25018, NM(1069), SITE(16352), t25019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25020 = S37_16375; ({ const Value t25021[] = {({ const Value t25022[] = {S37_16375, b_16378, to2_16380, Value(0.0), high4_16381}; call(G.lob_6645, undefined, t25022, uint32_t(5)); }), ({ const Value t25023 = d_16377; ({ const Value t25024[] = {Value((num(to2_16380) - 1.0)), Value((num(get(S37_16375, NM(146), SITE(16353))) - 0.1)), made(SHAPE(229), {Value(Jmax(1.2, ({ double t25026 = (num(to2_16380) - num(get(d_16377, NM(7), SITE(16354)))); (t25026 / num(({ const Value t25025[] = {Value(1.1), Value(0.0), high4_16381}; call(G.flight_1509, undefined, t25025, uint32_t(3)); }))); })))})}; invoke(t25023, NM(1065), SITE(16355), t25024, uint32_t(3)); }); })}; invoke(t25020, NM(305), SITE(16356), t25021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25027 = d_16377; ({ const Value t25028[] = {Value((num(to2_16380) - 0.3)), Value((num(get(S37_16375, NM(146), SITE(16357))) - 0.1))}; invoke(t25027, NM(1065), SITE(16358), t25028, uint32_t(2)); }); })});
(void)({ const double t25029 = 0.9; set(d_16377, NM(919), Value(t25029), SITE(16359)); t25029; });
(void)(co_await Each{({ const Value t25030 = S37_16375; ({ const Value t25031[] = {Value(0.6)}; invoke(t25030, NM(1004), SITE(16360), t25031, uint32_t(1)); }); })});
(void)({ const double t25032 = 0.0; set(d_16377, NM(919), Value(t25032), SITE(16361)); t25032; });
(void)({ const bool t25033 = true; set(b_16378, NM(1096), Value(t25033), SITE(16362)); t25033; });
(void)(co_await Each{({ const Value t25034 = d_16377; ({ const Value t25035[] = {add(get(o_16376, NM(7), SITE(16363)), Value(0.7)), Value((num(get(S37_16375, NM(146), SITE(16364))) - 0.1)), made(SHAPE(229), {Value(2.4)})}; invoke(t25034, NM(1065), SITE(16365), t25035, uint32_t(3)); }); })});
(void)({ const double t25036 = (-1.0); set(d_16377, NM(152), Value(t25036), SITE(16366)); t25036; });
(void)(co_await Each{({ const Value t25037 = o_16376; ({ const Value t25038[] = {TX(1129), Value(1.6)}; invoke(t25037, NM(1069), SITE(16367), t25038, uint32_t(2)); }); })});
}
} }
(void)({ const bool t25039 = true; set(b_16378, NM(1073), Value(t25039), SITE(16368)); t25039; });
(void)({ const bool t25040 = false; set(d_16377, NM(1070), Value(t25040), SITE(16369)); t25040; });
(void)(co_await Each{({ const Value t25041 = o_16376; ({ const Value t25042[] = {Value((-1.0)), G.slow2_1506}; invoke(t25041, NM(585), SITE(16370), t25042, uint32_t(2)); }); })});
co_return undefined;
}
Value w1590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shadow 46941
Value f1746(Value K_16932, Value x_16933, Value y_16934, double w_16935) { Globals& G = *now_; 
if ((less(get(get(K_16932, NM(198), SITE(18132)), NM(297), SITE(18133)), Value(0.05), 1) && !truthy(get(K_16932, NM(1017), SITE(18134))))) {
(void)({ Value t27723 = get(K_16932, NM(167), SITE(18135)); Value t27724 = ({ const Value t27722[] = {Value(1.1), Value((w_16935 * 0.09))}; call(G.max8_1550, undefined, t27722, uint32_t(2)); }); Value t27725 = Value(function(w1747, "", 1, {K_16932}, 2)); f75(t27723, x_16933, y_16934, w_16935, t27724, t27725, (0.28 * num(get(get(K_16932, NM(198), SITE(18136)), NM(297), SITE(18137))))); });
}
return undefined;
}
// leash 46980
Value f1753(Value K_16958, Value P16_16959, Value a2_16960) { Globals& G = *now_; 
Value o_16961 = get(a2_16960, NM(1101), SITE(18258)); double m3_16962 = ({ Value t27847 = get(K_16958, NM(208), SITE(18259)); (num(t27847) / num(({ Value t27846 = get(o_16961, NM(146), SITE(18260)); add(t27846, get(K_16958, NM(319), SITE(18261))); }))); }); Value B13_16963 = ({ Value t27848 = G.BEASTS_1317; element(t27848, get(a2_16960, NM(1090), SITE(18262))); }); Value k_16964 = ({ const Value t27849 = get(o_16961, NM(87), SITE(18263)); truthy(t27849) ? t27849 : Value(1.0); }); Value x02_16965 = ({ Value t27853 = ({ const Value t27850 = K_16958; ({ const Value t27851[] = {({ Value t27852 = get(P16_16959, NM(78), SITE(18264)); add(t27852, get(o_16961, NM(7), SITE(18265))); }), get(o_16961, NM(146), SITE(18266))}; invoke(t27850, NM(328), SITE(18267), t27851, uint32_t(2)); }); }); add(t27853, Value((((num(get(o_16961, NM(152), SITE(18268))) * 0.12) * m3_16962) * num(k_16964)))); }); double y02_16966 = ({ Value t27859 = ({ const Value t27854 = K_16958; ({ const Value t27855[] = {({ const Value t27856 = get(K_16958, NM(157), SITE(18269)); ({ const Value t27857[] = {({ Value t27858 = get(P16_16959, NM(78), SITE(18270)); add(t27858, get(o_16961, NM(7), SITE(18271))); })}; invoke(t27856, NM(42), SITE(18272), t27857, uint32_t(1)); }); }), get(o_16961, NM(146), SITE(18273))}; invoke(t27854, NM(329), SITE(18274), t27855, uint32_t(2)); }); }); (num(t27859) - ((0.92 * m3_16962) * num(k_16964))); }); Value x12_16967 = ({ Value t27864 = ({ const Value t27860 = K_16958; ({ const Value t27861[] = {({ Value t27862 = get(P16_16959, NM(78), SITE(18275)); add(t27862, get(a2_16960, NM(7), SITE(18276))); }), get(a2_16960, NM(146), SITE(18277))}; invoke(t27860, NM(328), SITE(18278), t27861, uint32_t(2)); }); }); add(t27864, Value(((({ Value t27863 = get(a2_16960, NM(152), SITE(18279)); (num(t27863) * num(get(B13_16963, NM(460), SITE(18280)))); }) * 0.4) * m3_16962))); }); double y12_16968 = ({ Value t27870 = ({ const Value t27865 = K_16958; ({ const Value t27866[] = {({ const Value t27867 = get(K_16958, NM(157), SITE(18281)); ({ const Value t27868[] = {({ Value t27869 = get(P16_16959, NM(78), SITE(18282)); add(t27869, get(a2_16960, NM(7), SITE(18283))); })}; invoke(t27867, NM(42), SITE(18284), t27868, uint32_t(1)); }); }), get(a2_16960, NM(146), SITE(18285))}; invoke(t27865, NM(329), SITE(18286), t27866, uint32_t(2)); }); }); (num(t27870) - ((num(get(B13_16963, NM(460), SITE(18287))) * 0.74) * m3_16962)); });
(void)({ const Value t27871 = get(K_16958, NM(167), SITE(18288)); invoke(t27871, NM(186), SITE(18289), nullptr, uint32_t(0)); });
(void)({ const Value t27872 = get(K_16958, NM(167), SITE(18290)); ({ const Value t27873[] = {x02_16965, Value(y02_16966)}; invoke(t27872, NM(193), SITE(18291), t27873, uint32_t(2)); }); });
(void)({ const Value t27874 = get(K_16958, NM(167), SITE(18292)); ({ const Value t27875[] = {Value((num(add(x02_16965, x12_16967)) / 2.0)), add(({ const Value t27876[] = {Value(y02_16966), Value(y12_16968)}; call(G.max8_1550, undefined, t27876, uint32_t(2)); }), Value((0.1 * m3_16962))), x12_16967, Value(y12_16968)}; invoke(t27874, NM(248), SITE(18293), t27875, uint32_t(4)); }); });
(void)({ Value t27882 = get(K_16958, NM(167), SITE(18295)); ({ const Value t27881 = ({ const Value t27878 = ({ const Value t27877[] = {K_16958}; call(G.toner_1569, undefined, t27877, uint32_t(1)); }); ({ const Value t27879[] = {({ const Value t27880 = get(a2_16960, NM(1071), SITE(18294)); truthy(t27880) ? t27880 : TX(1052); })}; call(t27878, undefined, t27879, uint32_t(1)); }); }); set(t27882, NM(185), t27881, SITE(18296)); t27881; }); });
(void)({ Value t27885 = get(K_16958, NM(167), SITE(18297)); ({ const Value t27884 = ({ const Value t27883[] = {Value(1.0), Value((0.022 * m3_16962))}; call(G.max8_1550, undefined, t27883, uint32_t(2)); }); set(t27885, NM(189), t27884, SITE(18298)); t27884; }); });
(void)({ const Value t27886 = get(K_16958, NM(167), SITE(18299)); invoke(t27886, NM(190), SITE(18300), nullptr, uint32_t(0)); });
return undefined;
}
// function 55695
Value w1915(const Call& c) { (void)c;   const Value c2_18455 = c.fn->held_()[0];  const Value t31268 = listOf(c[0]); Value x_18668 = element(t31268, 0.0); Value y_18669 = element(t31268, 1.0); Value t_18670 = element(t31268, 2.0); Value i_18671 = c[1]; 
return ({ const Value t31269 = c2_18455; const Value t31270 = element(t31269, (truthy(i_18671) ? TX(134) : TX(135))); ({ const Value t31271[] = {x_18668, Value((num(y_18669) - num(t_18670)))}; call(t31270, t31269, t31271, uint32_t(2)); }); });
}
// to2 56371
Value f1977(Value X_19131, Value i_19132, Value M7_19075, Value bare6_19088, Value on13_19119, Value Q6_19074, Box* pen7_19127, Value z_19115, Value PX_19063, Value PY_19064, Value H6_19080, Value c2_19062, Box* any2_19124) { 
if (truthy(({ const Value t32033 = ({ const bool t32030 = (less(i_19132, Value(0.0), 0) || less(i_19132, M7_19075, 1)); t32030 ? Value(t32030) : element(bare6_19088, i_19132); }); truthy(t32033) ? t32033 : ({ const Value t32032 = on13_19119; !truthy(t32032) ? t32032 : Value(!truthy(({ const Value t32031[] = {element(Q6_19074, i_19132), i_19132}; call(on13_19119, undefined, t32031, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_19127->v = Value(false));
return undefined;
}
}
Value Z6_19133 = (equal(Value(kindOf(z_19115)), TX(1856)) ? z_19115 : ({ const Value t32034[] = {i_19132}; call(z_19115, undefined, t32034, uint32_t(1)); })); Value x_19134 = ({ const Value t32035[] = {X_19131, Z6_19133}; call(PX_19063, undefined, t32035, uint32_t(2)); }); Value y_19135 = ({ const Value t32036[] = {({ const Value t32037[] = {X_19131}; call(H6_19080, undefined, t32037, uint32_t(1)); }), Z6_19133}; call(PY_19064, undefined, t32036, uint32_t(2)); });
if (truthy(pen7_19127->v)) { (void)({ const Value t32038 = c2_19062; ({ const Value t32039[] = {x_19134, y_19135}; invoke(t32038, NM(192), SITE(20893), t32039, uint32_t(2)); }); });
 } else { (void)({ const Value t32040 = c2_19062; ({ const Value t32041[] = {x_19134, y_19135}; invoke(t32040, NM(193), SITE(20894), t32041, uint32_t(2)); }); });
 }
(void)(pen7_19127->v = (any2_19124->v = Value(true)));
return undefined;
}
// at15 58664
Value f2089(double u_20260, Value v2_20261, Value w__20262, double al_20263, Value g_20240, Value sky3_20236, Value body3_20234, Value rim4_20235, double full_20237, double hide_20239) { Globals& G = *now_; 
return ({ const Value t34891 = g_20240; ({ const Value t34892[] = {Value(u_20260), ({ const Value t34893[] = {({ const Value t34894[] = {sky3_20236, ({ const Value t34895[] = {body3_20234, rim4_20235, v2_20261}; call(G.mixc2_1916, undefined, t34895, uint32_t(3)); }), Value((full_20237 * num(w__20262)))}; call(G.mixc2_1916, undefined, t34894, uint32_t(3)); }), Value((al_20263 * hide_20239))}; call(G.css2_1915, undefined, t34893, uint32_t(2)); })}; invoke(t34891, NM(45), SITE(22621), t34892, uint32_t(2)); }); });
}
// top3 61144
double f2260(Value X_21620, Value q2_21603, Value world_19937) { Globals& G = *now_; 
return (({ double t38474 = ({ Value t38473 = get(q2_21603, NM(460), SITE(24605)); (num(t38473) * num(({ const Value t38471[] = {Value(({ double t38472 = (num(X_21620) - num(get(q2_21603, NM(134), SITE(24606)))); Jmin(t38472, (num(get(q2_21603, NM(135), SITE(24607))) - num(X_21620))); })), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t38471, uint32_t(3)); }))); }); (t38474 * (1.0 + (0.3 * f2259(X_21620, MISSING, world_19937)))); }) + 0.15);
}
Value w2260(const Call& c) { (void)c; const Value q2_21603 = c.fn->held_()[0]; const Value world_19937 = c.fn->held_()[1]; return Value(f2260(c[0], q2_21603, world_19937)); }
// cutOf 61638
Value f2294(Value t_21782, Box* X02_20070, Box* X12_20071, Box* PX_19971, Box* PY_19972, Value world_19937, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double TZ2_21783 = 29.0; Value a2_21784 = get(t_21782, NM(78), SITE(24774)); Value b_21785 = get(t_21782, NM(76), SITE(24775)); double xa_21786 = Jmax(num(X02_20070->v), (num(a2_21784) - 8.0)); double xb_21787 = Jmin(num(X12_20071->v), num(add(b_21785, Value(8.0))));
if ((xb_21787 <= xa_21786)) {
return null;
}
double n3_21788 = Jmax(2.0, std::ceil(((xb_21787 - xa_21786) / 2.5))); Value top3_21789 = Value(array());
{ double i_21790 = 0.0;
for (; (i_21790 <= n3_21788); (i_21790 = (i_21790 + 1.0))) {
{
double X_21791 = (xa_21786 + (((xb_21787 - xa_21786) * i_21790) / n3_21788)); double q2_21792 = (less(Value(X_21791), a2_21784, 0) ? ((X_21791 - num(a2_21784)) + 8.0) : (less(Value(X_21791), b_21785, 1) ? (num(add(b_21785, Value(8.0))) - X_21791) : 0.0));
(void)({ const Value t38793 = top3_21789; ({ const Value t38794[] = {listed({f2365(Value(X_21791), Value(TZ2_21783), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ Value t38800 = ({ const Value t38795 = world_19937; ({ const Value t38796[] = {Value(X_21791)}; invoke(t38795, NM(42), SITE(24776), t38796, uint32_t(1)); }); }); add(t38800, Value(((less(Value(X_21791), a2_21784, 0) || less(Value(X_21791), b_21785, 1)) ? (q2_21792 * 0.95) : ({ double t38799 = (8.0 + (({ double t38797 = (X_21791 - num(a2_21784)); Jmin(t38797, (num(b_21785) - X_21791)); }) * 1.15)); (t38799 + (2.2 * num(({ const Value t38798[] = {get(world_19937, NM(144), SITE(24777)), Value(670.0), Value((X_21791 / 9.0))}; call(G.noise_261, undefined, t38798, uint32_t(3)); })))); })))); }), Value(TZ2_21783), yh_19968, H0_19965, f3_19956, dz_19948))})}; invoke(t38793, NM(2), SITE(24778), t38794, uint32_t(1)); }); });
}
} }
return top3_21789;
}
// dry6 58360
Value f2383(Value q2_22392, Value world_19937, Box* bare6_19983, Box* doy_19981, Box* here3_19963) { Globals& G = *now_; 
return (truthy(get(get(world_19937, NM(79), SITE(25709)), NM(999), SITE(25710))) ? q2_22392 : ({ const Value t40345[] = {get(get(world_19937, NM(79), SITE(25706)), NM(50), SITE(25707)), ({ const Value t40346[] = {q2_22392, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_19983->v) * 0.3))}; call(G.mixc2_1916, undefined, t40346, uint32_t(3)); }), doy_19981->v, get(here3_19963->v, NM(42), SITE(25708))}; call(G.straw_847, undefined, t40345, uint32_t(4)); }));
}
Value w2383(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2383(c[0], world_19937, bare6_19983, doy_19981, here3_19963)); }
// drawAhead 62740
Value f2485(Value c2_22882, Value box10_22883, Value world_22884, Value st4_22885) { Globals& G = *now_; 
const Value t40887 = box10_22883; needObject(t40887); Value x_22886 = get(t40887, NM(7), SITE(26079)); Value y_22887 = get(t40887, NM(8), SITE(26080)); Value w_22888 = get(t40887, NM(4), SITE(26081)); Value h4_22889 = get(t40887, NM(209), SITE(26082)); Value km_22890 = ({ const Value t40888 = get(st4_22885, NM(1540), SITE(26083)); truthy(t40888) ? t40888 : Value(20.0); }); double a2_22891 = ({ Value t40889 = get(st4_22885, NM(78), SITE(26084)); (num(t40889) - (num(km_22890) * 60.0)); }); Value b_22892 = ({ Value t40890 = get(st4_22885, NM(78), SITE(26085)); add(t40890, Value((num(km_22890) * 940.0))); }); double D10_22893 = Jround(({ double t40891 = (num(km_22890) * 1000.0); (t40891 / Jround((num(w_22888) / 3.0))); })); double R5_22894 = (std::ceil((G.CLIMB_2049 / D10_22893)) + 1.0); double i0_22895 = std::floor((a2_22891 / D10_22893)); double i1_22896 = std::ceil((num(b_22892) / D10_22893)); double N8_22897 = ((i1_22896 - i0_22895) + (2.0 * R5_22894)); Value H6_22898 = ({ const Value t40892 = world_22884; ({ const Value t40893[] = {Value(((i0_22895 - R5_22894) * D10_22893)), Value(((i1_22896 + R5_22894) * D10_22893)), Value(N8_22897)}; invoke(t40892, NM(431), SITE(26086), t40893, uint32_t(3)); }); });
Value l_22901 = listed({listed({Value(a2_22891), f2487(Value(a2_22891), D10_22893, H6_22898, i0_22895, R5_22894)})});
{ double i_22938 = (i0_22895 + 1.0);
for (; (i_22938 < i1_22896); (i_22938 = (i_22938 + 1.0))) {
(void)({ const Value t40895 = l_22901; ({ const Value t40896[] = {listed({Value((i_22938 * D10_22893)), f2486(i_22938, H6_22898, i0_22895, R5_22894)})}; invoke(t40895, NM(2), SITE(26087), t40896, uint32_t(1)); }); });
} }
(void)({ const Value t40897 = l_22901; ({ const Value t40898[] = {listed({b_22892, f2487(b_22892, D10_22893, H6_22898, i0_22895, R5_22894)})}; invoke(t40897, NM(2), SITE(26088), t40898, uint32_t(1)); }); });
Box* lo_22902 = box(Value(INFINITY)); Value hi_22903 = Value((-INFINITY));
for (Walk t40899(l_22901); t40899.next();) { Value q2_22939 = t40899.now();
{
if (({ Value t40900 = element(q2_22939, 1.0); less(t40900, lo_22902->v, 0); })) {
(void)(lo_22902->v = element(q2_22939, 1.0));
}
if (({ Value t40901 = element(q2_22939, 1.0); less(t40901, hi_22903, 1); })) {
(void)(hi_22903 = element(q2_22939, 1.0));
}
}
}
Value air_22904 = get(st4_22885, NM(527), SITE(26089)); Value soft9_22905 = (truthy(air_22904) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(576), SITE(26090))); double span7_22906 = Jmax(120.0, ({ Value t40902 = hi_22903; (num(t40902) - num(lo_22902->v)); })); double base10_22907 = (num(add(y_22887, h4_22889)) - 15.0);

(void)({ const Value t40903 = c2_22882; invoke(t40903, NM(35), SITE(26091), nullptr, uint32_t(0)); });
(void)({ const Value t40904 = c2_22882; invoke(t40904, NM(186), SITE(26092), nullptr, uint32_t(0)); });
(void)f2491(l_22901, c2_22882, x_22886, a2_22891, b_22892, w_22888, base10_22907, lo_22902, span7_22906, h4_22889, air_22904);
(void)({ const Value t40905 = c2_22882; ({ const Value t40906[] = {add(x_22886, w_22888), Value(base10_22907)}; invoke(t40905, NM(192), SITE(26093), t40906, uint32_t(2)); }); });
(void)({ const Value t40907 = c2_22882; ({ const Value t40908[] = {x_22886, Value(base10_22907)}; invoke(t40907, NM(192), SITE(26094), t40908, uint32_t(2)); }); });
(void)({ const Value t40909 = c2_22882; invoke(t40909, NM(191), SITE(26095), nullptr, uint32_t(0)); });
if (truthy(air_22904)) {
{
Value q2_22945 = ({ const Value t40910 = c2_22882; ({ const Value t40911[] = {x_22886, Value(0.0), add(x_22886, w_22888), Value(0.0)}; invoke(t40910, NM(300), SITE(26096), t40911, uint32_t(4)); }); });
for (Walk t40912(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t40912.next();) { const Value t40913 = listOf(t40912.now()); Value p_22946 = element(t40913, 0.0); Value a3_22947 = element(t40913, 1.0);
(void)({ const Value t40914 = q2_22945; ({ const Value t40915[] = {p_22946, glue({TX(21), a3_22947, TX(22)})}; invoke(t40914, NM(45), SITE(26097), t40915, uint32_t(2)); }); });
}
(void)({ const Value t40916 = q2_22945; set(c2_22882, NM(27), t40916, SITE(26098)); t40916; });
}
} else {
(void)({ const Value t40917 = TX(1967); set(c2_22882, NM(27), t40917, SITE(26099)); t40917; });
}
(void)({ const Value t40918 = c2_22882; invoke(t40918, NM(188), SITE(26100), nullptr, uint32_t(0)); });
if (truthy(air_22904)) {
{
(void)({ const Value t40919 = TX(1968); set(c2_22882, NM(37), t40919, SITE(26101)); t40919; });
(void)({ const double t40920 = 4.0; set(c2_22882, NM(25), Value(t40920), SITE(26102)); t40920; });
}
}
(void)({ const Value t40921 = c2_22882; invoke(t40921, NM(186), SITE(26103), nullptr, uint32_t(0)); });
(void)f2491(l_22901, c2_22882, x_22886, a2_22891, b_22892, w_22888, base10_22907, lo_22902, span7_22906, h4_22889, air_22904);
(void)({ const Value t40922 = (truthy(air_22904) ? soft9_22905 : get(G.C_30, NM(285), SITE(26104))); set(c2_22882, NM(185), t40922, SITE(26105)); t40922; });
(void)({ const double t40923 = 1.2; set(c2_22882, NM(189), Value(t40923), SITE(26106)); t40923; });
(void)({ const Value t40924 = c2_22882; invoke(t40924, NM(190), SITE(26107), nullptr, uint32_t(0)); });
(void)({ const Value t40925 = get(G.C_30, NM(1541), SITE(26108)); set(c2_22882, NM(27), t40925, SITE(26109)); t40925; });
(void)({ const Value t40926 = c2_22882; ({ const Value t40927[] = {x_22886, Value(base10_22907), w_22888, Value(1.0)}; invoke(t40926, NM(46), SITE(26110), t40927, uint32_t(4)); }); });
double per_22912 = ((num(b_22892) - a2_22891) / num(w_22888)); Value all6_22913 = ({ const Value t40928 = world_22884; ({ const Value t40929[] = {Value((a2_22891 - 9000.0)), add(b_22892, Value(6000.0))}; invoke(t40928, NM(75), SITE(26111), t40929, uint32_t(2)); }); }); Value lofty_22914 = ({ const Value t40931 = get(get(world_22884, NM(79), SITE(26112)), NM(777), SITE(26113)); !truthy(t40931) ? t40931 : ({ const Value t40930[] = {world_22884}; call(G.landOf_2027, undefined, t40930, uint32_t(1)); }); }); Value eye4_22915 = ({ const Value t40935 = ({ Value t40933; t40933 = ({ const Value t40934 = get(get(world_22884, NM(79), SITE(26114)), NM(1383), SITE(26115)); if (t40934.none()) goto L40932; get(t40934, NM(957), SITE(26116)); }); L40932: t40933; }); truthy(t40935) ? t40935 : get(G.CAM_1980, NM(957), SITE(26117)); }); Value marks5_22917 = Value(array());
for (Walk t40936(all6_22913); t40936.next();) { Value i_22949 = t40936.now();
{
Value K_22950 = get(i_22949, NM(57), SITE(26118)); Value S_3_22951 = (equal(K_22950, TX(222)) ? ({ const Value t40937[] = {get(get(world_22884, NM(79), SITE(26119)), NM(50), SITE(26120)), get((truthy(lofty_22914) ? ({ const Value t40938 = lofty_22914; ({ const Value t40939[] = {i_22949, eye4_22915}; invoke(t40938, NM(1532), SITE(26121), t40939, uint32_t(2)); }); }) : i_22949), NM(124), SITE(26122))}; call(G.sightOf_434, undefined, t40937, uint32_t(2)); }) : null); double id_22952 = (std::fabs(Jmod((num(get(i_22949, NM(78), SITE(26123))) * 7.919), 1000.0)) / 1000.0); double long4_22953 = (truthy(get(i_22949, NM(76), SITE(26126))) ? ({ Value t40940 = get(i_22949, NM(76), SITE(26124)); (num(t40940) - num(get(i_22949, NM(78), SITE(26125)))); }) : 0.0); Value at__22954 = (equal(K_22950, TX(48)) ? add(get(i_22949, NM(78), SITE(26127)), Value((long4_22953 / 2.0))) : get(i_22949, NM(78), SITE(26128)));
Value m3_22955 = (equal(K_22950, TX(41)) ? listed({TX(41), Value(5.0), TX(2), Value(0.0)}) : (equal(K_22950, TX(42)) ? listed({TX(42), Value(4.0), TX(2), Value(0.0)}) : (equal(K_22950, TX(48)) ? listed({TX(48), Value(3.0), ((long4_22953 > 500.0) ? ({ const Value t40941 = get(i_22949, NM(65), SITE(26129)); truthy(t40941) ? t40941 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_22950, TX(226)) ? listed({TX(226), Value(2.0), TX(1969), Value(1.0)}) : (equal(K_22950, TX(225)) ? listed({TX(2), Value(0.0), ({ Value t40942 = add(get(i_22949, NM(65), SITE(26130)), TX(249)); add(t40942, f2493(get(i_22949, NM(42), SITE(26131)), st4_22885)); }), Value(9.0)}) : (equal(K_22950, TX(79)) ? listed({TX(2), Value(0.0), get(i_22949, NM(65), SITE(26132)), Value(7.0)}) : (truthy(({ const Value t40943 = S_3_22951; !truthy(t40943) ? t40943 : Value(!truthy(get(S_3_22951, NM(1543), SITE(26136)))); })) ? listed({get(S_3_22951, NM(1542), SITE(26133)), Value(1.0), (equal(get(S_3_22951, NM(65), SITE(26135)), TX(114)) ? TX(2) : get(S_3_22951, NM(65), SITE(26134))), Value(3.0)}) : null)))))));
if (truthy(m3_22955)) {
(void)({ const Value t40944 = marks5_22917; ({ const Value t40945[] = {made(SHAPE(441), {at__22954, Value(long4_22953), element(m3_22955, 0.0), add(element(m3_22955, 1.0), Value(id_22952)), element(m3_22955, 2.0), add(element(m3_22955, 3.0), Value(id_22952)), Value(0.0)})}; invoke(t40944, NM(2), SITE(26137), t40945, uint32_t(1)); }); });
}
}
}
(void)({ const Value t40947 = ({ const Value t40946[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40946, uint32_t(2)); }); set(c2_22882, NM(26), t40947, SITE(26138)); t40947; });
for (Walk t40948(marks5_22917); t40948.next();) { Value q2_22956 = t40948.now();
if (truthy(get(q2_22956, NM(65), SITE(26139)))) {
(void)({ const double t40951 = (num(get(({ const Value t40949 = c2_22882; ({ const Value t40950[] = {get(q2_22956, NM(65), SITE(26140))}; invoke(t40949, NM(28), SITE(26141), t40950, uint32_t(1)); }); }), NM(29), SITE(26142))) / 2.0); set(q2_22956, NM(927), Value(t40951), SITE(26143)); t40951; });
}
}
(void)({ const Value t40952 = marks5_22917; ({ const Value t40953[] = {Value(function(w2494, "", 2, {}, 2))}; invoke(t40952, NM(68), SITE(26144), t40953, uint32_t(1)); }); });
Value ax2_22918 = f2488(get(st4_22885, NM(78), SITE(26145)), x_22886, a2_22891, b_22892, w_22888); double ay2_22919 = f2489(({ const Value t40954 = world_22884; ({ const Value t40955[] = {get(st4_22885, NM(78), SITE(26146))}; invoke(t40954, NM(42), SITE(26147), t40955, uint32_t(1)); }); }), base10_22907, lo_22902, span7_22906, h4_22889, air_22904); Value below6_22920 = Value(array());
double own9_22923 = (num(f2488(get(st4_22885, NM(78), SITE(26148)), x_22886, a2_22891, b_22892, w_22888)) - num(x_22886)); double past_22924 = 300.0; Value told5_22925 = ((equal(get(G.NAMES5_2050, NM(157), SITE(26152)), world_22884) && (std::fabs(((num(get(G.NAMES5_2050, NM(1544), SITE(26153))) / per_22912) - 1.0)) < 0.01)) ? G.NAMES5_2050 : ({ const Value t40956 = global(NM(51), SITE(26149)); ({ const Value t40957[] = {G.NAMES5_2050, made(SHAPE(442), {world_22884, Value(per_22912), construct(global(NM(428), SITE(26150)), nullptr, uint32_t(0))})}; invoke(t40956, NM(459), SITE(26151), t40957, uint32_t(2)); }); })); Value T5_22926 = get(told5_22925, NM(270), SITE(26154));
if (less(get(T5_22926, NM(204), SITE(26155)), Value(400.0), 1)) {
{
for (Walk t40958(({ Arr* t40959 = array(1); spread(t40959, ({ const Value t40960 = T5_22926; invoke(t40960, NM(474), SITE(26156), nullptr, uint32_t(0)); })); Value{t40959}; })); t40958.next();) { Value k_22965 = t40958.now();
if (less(k_22965, Value(((a2_22891 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t40961 = T5_22926; ({ const Value t40962[] = {k_22965}; invoke(t40961, NM(533), SITE(26157), t40962, uint32_t(1)); }); });
}
}
}
}
Value named_22928 = ({ const Value t40963 = marks5_22917; ({ const Value t40964[] = {Value(function(w2499, "", 1, {}, 2))}; invoke(t40963, NM(53), SITE(26158), t40964, uint32_t(1)); }); });
for (Walk t40965(named_22928); t40965.next();) { Value q2_22970 = t40965.now();
(void)({ const Value t40968 = ({ const Value t40966 = T5_22926; ({ const Value t40967[] = {Value(f2500(q2_22970))}; invoke(t40966, NM(203), SITE(26159), t40967, uint32_t(1)); }); }); set(q2_22970, NM(160), t40968, SITE(26160)); t40968; });
}
for (Walk t40969(named_22928); t40969.next();) { Value q2_22971 = t40969.now();
if (!truthy(get(q2_22971, NM(160), SITE(26161)))) {
(void)({ const Value t40970 = T5_22926; ({ const Value t40971[] = {Value(f2500(q2_22971)), ({ const Value t40974 = made(SHAPE(443), {({ const Value t40972 = named_22928; ({ const Value t40973[] = {Value(function(w2501, "", 1, {q2_22971, Value(own9_22923), Value(past_22924), Value(per_22912)}, 2))}; invoke(t40972, NM(336), SITE(26162), t40973, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_22971, NM(160), t40974, SITE(26163)); t40974; })}; invoke(t40970, NM(206), SITE(26164), t40971, uint32_t(2)); }); });
}
}
for (Walk t40975(named_22928); t40975.next();) { Value q2_22973 = t40975.now();
if (truthy(({ const bool t40979 = (!truthy(get(get(q2_22973, NM(160), SITE(26165)), NM(81), SITE(26166))) && (({ Value t40976 = get(q2_22973, NM(78), SITE(26167)); (num(t40976) - num(get(st4_22885, NM(78), SITE(26168)))); }) > (past_22924 * 3.0))); !t40979 ? Value(t40979) : ({ const Value t40977 = named_22928; ({ const Value t40978[] = {Value(function(w2502, "", 1, {q2_22973, st4_22885, Value(past_22924), Value(own9_22923), Value(per_22912)}, 2))}; invoke(t40977, NM(336), SITE(26169), t40978, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t40980 = true; set(get(q2_22973, NM(160), SITE(26170)), NM(81), Value(t40980), SITE(26171)); t40980; });
(void)({ Value t40982 = get(q2_22973, NM(160), SITE(26173)); ({ const Value t40981 = get(st4_22885, NM(78), SITE(26172)); set(t40982, NM(139), t40981, SITE(26174)); t40981; }); });
}
}
}
Value stops2_22930 = ({ const Value t40983 = marks5_22917; ({ const Value t40984[] = {Value(function(w2503, "", 1, {}, 2))}; invoke(t40983, NM(53), SITE(26175), t40984, uint32_t(1)); }); });
for (Walk t40985(marks5_22917); t40985.next();) { Value q2_22976 = t40985.now();
(void)({ const double t40986 = 0.0; set(q2_22976, NM(1545), Value(t40986), SITE(26176)); t40986; });
}
(void)({ const Value t40987 = stops2_22930; ({ const Value t40988[] = {Value(function(w2504, "", 2, {stops2_22930, Value(per_22912)}, 2))}; invoke(t40987, NM(21), SITE(26177), t40988, uint32_t(1)); }); });
for (Walk t40989(all6_22913); t40989.next();) { Value i_22981 = t40989.now();
{
if ((!equal(get(i_22981, NM(57), SITE(26178)), TX(48)) && !equal(get(i_22981, NM(57), SITE(26179)), TX(83)))) {
continue;
}
Value p_22982 = f2488(get(i_22981, NM(78), SITE(26180)), x_22886, a2_22891, b_22892, w_22888); Value e_22983 = f2488(get(i_22981, NM(76), SITE(26181)), x_22886, a2_22891, b_22892, w_22888);
if ((less(p_22982, add(x_22886, w_22888), 1) || less(e_22983, x_22886, 0))) {
continue;
}
bool t_22984 = equal(get(i_22981, NM(57), SITE(26182)), TX(48));
(void)({ const Value t40990 = (t_22984 ? get(G.C_30, NM(391), SITE(26183)) : get(G.C_30, NM(39), SITE(26184))); set(c2_22882, NM(185), t40990, SITE(26185)); t40990; });
(void)({ const double t40991 = (t_22984 ? 2.4 : 1.4); set(c2_22882, NM(189), Value(t40991), SITE(26186)); t40991; });
double s0_22985 = Jmax(num(get(i_22981, NM(78), SITE(26187))), a2_22891); double s1_22986 = Jmin(num(get(i_22981, NM(76), SITE(26188))), num(b_22892));
(void)({ const Value t40992 = c2_22882; invoke(t40992, NM(186), SITE(26189), nullptr, uint32_t(0)); });
(void)({ const Value t40993 = c2_22882; ({ const Value t40994[] = {f2488(Value(s0_22985), x_22886, a2_22891, b_22892, w_22888), Value(f2489(f2487(Value(s0_22985), D10_22893, H6_22898, i0_22895, R5_22894), base10_22907, lo_22902, span7_22906, h4_22889, air_22904))}; invoke(t40993, NM(193), SITE(26190), t40994, uint32_t(2)); }); });
for (Walk t40995(l_22901); t40995.next();) { Value m3_22987 = t40995.now();
if ((less(element(m3_22987, 0.0), Value(s0_22985), 1) && less(element(m3_22987, 0.0), Value(s1_22986), 0))) {
(void)({ const Value t40996 = c2_22882; ({ const Value t40997[] = {f2488(element(m3_22987, 0.0), x_22886, a2_22891, b_22892, w_22888), Value(f2489(element(m3_22987, 1.0), base10_22907, lo_22902, span7_22906, h4_22889, air_22904))}; invoke(t40996, NM(192), SITE(26191), t40997, uint32_t(2)); }); });
}
}
(void)({ const Value t40998 = c2_22882; ({ const Value t40999[] = {Value(({ Value t41001 = add(x_22886, w_22888); Jmin(num(t41001), ({ Value t41000 = add(f2488(Value(s0_22985), x_22886, a2_22891, b_22892, w_22888), Value(2.0)); Jmax(num(t41000), num(f2488(Value(s1_22986), x_22886, a2_22891, b_22892, w_22888))); })); })), Value(f2489(f2487(Value(s1_22986), D10_22893, H6_22898, i0_22895, R5_22894), base10_22907, lo_22902, span7_22906, h4_22889, air_22904))}; invoke(t40998, NM(192), SITE(26192), t40999, uint32_t(2)); }); });
(void)({ const Value t41002 = c2_22882; invoke(t41002, NM(190), SITE(26193), nullptr, uint32_t(0)); });
}
}
Value signs_22931 = ({ const Value t41005 = ({ const Value t41003 = marks5_22917; ({ const Value t41004[] = {Value(function(w2505, "", 1, {marks5_22917, Value(per_22912)}, 2))}; invoke(t41003, NM(53), SITE(26194), t41004, uint32_t(1)); }); }); ({ const Value t41006[] = {Value(function(w2506, "", 1, {x_22886, Value(a2_22891), b_22892, w_22888}, 2))}; invoke(t41005, NM(16), SITE(26195), t41006, uint32_t(1)); }); });
(void)({ const Value t41007 = TX(11); set(c2_22882, NM(31), t41007, SITE(26196)); t41007; });
for (Walk t41008(marks5_22917); t41008.next();) { Value q2_22990 = t41008.now();
{
Value p_22991 = f2488(get(q2_22990, NM(78), SITE(26197)), x_22886, a2_22891, b_22892, w_22888);
if ((less(p_22991, Value((num(x_22886) - 8.0)), 0) || less(p_22991, add(add(x_22886, w_22888), Value(8.0)), 1))) {
continue;
}
double py2_22992 = f2489(({ const Value t41009 = world_22884; ({ const Value t41010[] = {get(q2_22990, NM(78), SITE(26198))}; invoke(t41009, NM(42), SITE(26199), t41010, uint32_t(1)); }); }), base10_22907, lo_22902, span7_22906, h4_22889, air_22904); double gone2_22993 = (({ Value t41012 = ({ Value t41011 = get(q2_22990, NM(78), SITE(26200)); add(t41011, Value((num(get(q2_22990, NM(105), SITE(26201))) / 2.0))); }); less(t41012, get(st4_22885, NM(78), SITE(26202)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t41013 = get(q2_22990, NM(1542), SITE(26203)); !truthy(t41013) ? t41013 : Value(f2495(q2_22990, marks5_22917, per_22912)); }))) {
{
(void)({ const Value t41014 = c2_22882; invoke(t41014, NM(35), SITE(26204), nullptr, uint32_t(0)); });
(void)({ const Value t41015 = c2_22882; ({ const Value t41016[] = {get(q2_22990, NM(1545), SITE(26205)), Value(0.0)}; invoke(t41015, NM(207), SITE(26206), t41016, uint32_t(2)); }); });
(void)({ const double t41019 = ({ double t41018 = (num(f2490(p_22991, x_22886, w_22888)) * gone2_22993); (t41018 * num(({ double t41017 = (num(add(p_22991, get(q2_22990, NM(1545), SITE(26207)))) - 6.0); f2497(t41017, (py2_22992 - 14.0), add(add(p_22991, get(q2_22990, NM(1545), SITE(26208))), Value(6.0)), (py2_22992 - 1.0), ax2_22918, ay2_22919); }))); }); set(c2_22882, NM(30), Value(t41019), SITE(26209)); t41019; });
if ((equal(get(q2_22990, NM(1542), SITE(26210)), TX(41)) || equal(get(q2_22990, NM(1542), SITE(26211)), TX(42)))) {
{
(void)({ const Value t41020 = get(G.C_30, NM(1048), SITE(26212)); set(c2_22882, NM(27), t41020, SITE(26213)); t41020; });
(void)({ const Value t41021 = c2_22882; invoke(t41021, NM(186), SITE(26214), nullptr, uint32_t(0)); });
(void)({ const Value t41022 = c2_22882; ({ const Value t41023[] = {Value((num(p_22991) - 5.0)), Value((py2_22992 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t41022, NM(1546), SITE(26215), t41023, uint32_t(5)); }); });
(void)({ const Value t41024 = c2_22882; invoke(t41024, NM(188), SITE(26216), nullptr, uint32_t(0)); });
if (equal(get(q2_22990, NM(1542), SITE(26217)), TX(42))) {
{
(void)({ const Value t41025 = TX(309); set(c2_22882, NM(27), t41025, SITE(26218)); t41025; });
(void)({ const Value t41027 = ({ const Value t41026[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t41026, uint32_t(2)); }); set(c2_22882, NM(26), t41027, SITE(26219)); t41027; });
(void)({ const Value t41028 = c2_22882; ({ const Value t41029[] = {TX(396), p_22991, Value((py2_22992 - 4.2))}; invoke(t41028, NM(33), SITE(26220), t41029, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t41030 = TX(309); set(c2_22882, NM(27), t41030, SITE(26221)); t41030; });
(void)({ const Value t41031 = c2_22882; ({ const Value t41032[] = {Value((num(p_22991) - 2.8)), Value((py2_22992 - 11.0)), Value(4.0), Value(7.0)}; invoke(t41031, NM(46), SITE(26222), t41032, uint32_t(4)); }); });
(void)({ const Value t41033 = get(G.C_30, NM(1048), SITE(26223)); set(c2_22882, NM(27), t41033, SITE(26224)); t41033; });
(void)({ const Value t41034 = c2_22882; ({ const Value t41035[] = {Value((num(p_22991) - 1.8)), Value((py2_22992 - 10.0)), Value(2.0), Value(2.0)}; invoke(t41034, NM(46), SITE(26225), t41035, uint32_t(4)); }); });
(void)({ const Value t41036 = TX(309); set(c2_22882, NM(185), t41036, SITE(26226)); t41036; });
(void)({ const double t41037 = 1.0; set(c2_22882, NM(189), Value(t41037), SITE(26227)); t41037; });
(void)({ const Value t41038 = c2_22882; invoke(t41038, NM(186), SITE(26228), nullptr, uint32_t(0)); });
(void)({ const Value t41039 = c2_22882; ({ const Value t41040[] = {add(p_22991, Value(1.4)), Value((py2_22992 - 6.0))}; invoke(t41039, NM(193), SITE(26229), t41040, uint32_t(2)); }); });
(void)({ const Value t41041 = c2_22882; ({ const Value t41042[] = {add(p_22991, Value(3.2)), Value((py2_22992 - 6.0))}; invoke(t41041, NM(192), SITE(26230), t41042, uint32_t(2)); }); });
(void)({ const Value t41043 = c2_22882; ({ const Value t41044[] = {add(p_22991, Value(3.2)), Value((py2_22992 - 9.4))}; invoke(t41043, NM(192), SITE(26231), t41044, uint32_t(2)); }); });
(void)({ const Value t41045 = c2_22882; invoke(t41045, NM(190), SITE(26232), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t41047 = ({ const Value t41046[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t41046, uint32_t(2)); }); set(c2_22882, NM(26), t41047, SITE(26233)); t41047; });
(void)({ Value t41048 = get(q2_22990, NM(1542), SITE(26234)); f72(c2_22882, t41048, p_22991, (py2_22992 - 2.5), (equal(get(q2_22990, NM(1542), SITE(26236)), TX(113)) ? get(G.C_30, NM(32), SITE(26235)) : soft9_22905), TX(1967)); });
}
}
(void)({ const Value t41049 = c2_22882; invoke(t41049, NM(40), SITE(26237), nullptr, uint32_t(0)); });
}
}
double seen2_22994 = (truthy(({ const Value t41058 = get(q2_22990, NM(65), SITE(26244)); !truthy(t41058) ? t41058 : get(get(q2_22990, NM(160), SITE(26245)), NM(81), SITE(26246)); })) ? ({ double t41057 = ({ Value t41054 = ({ const Value t41050[] = {Value((({ double t41051 = (num(add(x_22886, w_22888)) - num(p_22991)); (t41051 - num(get(q2_22990, NM(927), SITE(26238)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41050, uint32_t(3)); }); (num(t41054) * num(({ const Value t41052[] = {Value((1.0 - (({ Value t41053 = get(st4_22885, NM(78), SITE(26239)); (num(t41053) - num(get(q2_22990, NM(78), SITE(26240)))); }) / past_22924))), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41052, uint32_t(3)); }))); }); (t41057 * num(({ const Value t41055[] = {Value((({ Value t41056 = get(st4_22885, NM(78), SITE(26241)); (num(t41056) - num(get(get(q2_22990, NM(160), SITE(26242)), NM(139), SITE(26243)))); }) / past_22924)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41055, uint32_t(3)); }))); }) : 0.0);
if ((seen2_22994 > 0.01)) {
{
(void)({ const double t41059 = seen2_22994; set(c2_22882, NM(30), Value(t41059), SITE(26247)); t41059; });
(void)({ const Value t41061 = (truthy(({ const Value t41060 = air_22904; truthy(t41060) ? t41060 : Value(less(get(q2_22990, NM(153), SITE(26249)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(26248)) : soft9_22905); set(c2_22882, NM(27), t41061, SITE(26250)); t41061; });
(void)({ const Value t41063 = ({ const Value t41062[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t41062, uint32_t(2)); }); set(c2_22882, NM(26), t41063, SITE(26251)); t41063; });
double mid5_22995 = Jmax(num(p_22991), num(add(x_22886, get(q2_22990, NM(927), SITE(26252)))));
if (truthy(air_22904)) {
{
(void)({ const Value t41064 = below6_22920; ({ const Value t41065[] = {listed({Value(mid5_22995), get(q2_22990, NM(927), SITE(26253))})}; invoke(t41064, NM(2), SITE(26254), t41065, uint32_t(1)); }); });
(void)({ const Value t41066 = c2_22882; ({ const Value t41067[] = {get(q2_22990, NM(65), SITE(26255)), Value(mid5_22995), Value((base10_22907 + 14.0))}; invoke(t41066, NM(33), SITE(26256), t41067, uint32_t(3)); }); });
}
}
(void)({ const Value t41068[] = {c2_22882, get(q2_22990, NM(65), SITE(26257)), Value(mid5_22995), (truthy(air_22904) ? Value((base10_22907 + 14.0)) : add(y_22887, Value(10.0))), Value(2.0)}; call(G.ink_50, undefined, t41068, uint32_t(5)); });
if (((!truthy(air_22904) && !truthy(get(q2_22990, NM(1542), SITE(26258)))) && ((py2_22992 - num(y_22887)) > 20.0))) {
{
(void)({ const Value t41069 = get(G.C_30, NM(1541), SITE(26259)); set(c2_22882, NM(27), t41069, SITE(26260)); t41069; });
(void)({ const Value t41070 = c2_22882; ({ const Value t41071[] = {p_22991, add(y_22887, Value(14.0)), Value(1.0), Value(((py2_22992 - num(y_22887)) - 17.0))}; invoke(t41070, NM(46), SITE(26261), t41071, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t41072 = 1.0; set(c2_22882, NM(30), Value(t41072), SITE(26262)); t41072; });
}
}
double mile_22932 = (equal(get(st4_22885, NM(1012), SITE(26263)), TX(999)) ? 1609.344 : 1000.0);
(void)({ const Value t41074 = ({ const Value t41073[] = {Value(11.0)}; call(G.F_31, undefined, t41073, uint32_t(1)); }); set(c2_22882, NM(26), t41074, SITE(26264)); t41074; });
(void)({ const Value t41075 = TX(11); set(c2_22882, NM(31), t41075, SITE(26265)); t41075; });
{ double q2_22996 = 0.0;
for (; ({ double t41077 = (q2_22996 * mile_22932); (t41077 < (num(b_22892) - num(get(st4_22885, NM(78), SITE(26266))))); }); (q2_22996 = (q2_22996 + 1.0))) {
{
Value p_22997 = f2488(({ Value t41078 = get(st4_22885, NM(78), SITE(26267)); add(t41078, Value((q2_22996 * mile_22932))); }), x_22886, a2_22891, b_22892, w_22888); bool big4_22998 = (Jmod(q2_22996, 5.0) == 0.0);
(void)({ const Value t41079 = (truthy(air_22904) ? soft9_22905 : (big4_22998 ? get(G.C_30, NM(285), SITE(26268)) : get(G.C_30, NM(1541), SITE(26269)))); set(c2_22882, NM(27), t41079, SITE(26270)); t41079; });
(void)({ const Value t41080 = c2_22882; ({ const Value t41081[] = {p_22997, Value(base10_22907), Value(1.0), Value((big4_22998 ? 5.0 : 3.0))}; invoke(t41080, NM(46), SITE(26271), t41081, uint32_t(4)); }); });
if (truthy(({ const Value t41083 = ({ const bool t41082 = big4_22998; !t41082 ? Value(t41082) : Value(q2_22996); }); !truthy(t41083) ? t41083 : Value(less(p_22997, Value((num(add(x_22886, w_22888)) - 14.0)), 0)); }))) {
{
Value say6_22999 = ({ double t41084 = q2_22996; add(Value(t41084), ((q2_22996 == 5.0) ? (equal(get(st4_22885, NM(1012), SITE(26272)), TX(999)) ? TX(1932) : TX(1933)) : TX(2))); }); double half6_23000 = (num(get(({ const Value t41085 = c2_22882; ({ const Value t41086[] = {say6_22999}; invoke(t41085, NM(28), SITE(26273), t41086, uint32_t(1)); }); }), NM(29), SITE(26274))) / 2.0);
(void)({ const Value t41089 = ({ const Value t41087 = below6_22920; ({ const Value t41088[] = {Value(function(w2507, "", 2, {p_22997, Value(half6_23000), air_22904}, 2)), Value(1.0)}; invoke(t41087, NM(475), SITE(26275), t41088, uint32_t(2)); }); }); set(c2_22882, NM(30), t41089, SITE(26276)); t41089; });
if (less(get(c2_22882, NM(30), SITE(26277)), Value(0.01), 1)) {
{
if (truthy(air_22904)) {
{
(void)({ const Value t41090 = get(G.C_30, NM(39), SITE(26278)); set(c2_22882, NM(27), t41090, SITE(26279)); t41090; });
(void)({ const Value t41091 = c2_22882; ({ const Value t41092[] = {say6_22999, p_22997, Value((base10_22907 + 14.0))}; invoke(t41091, NM(33), SITE(26280), t41092, uint32_t(3)); }); });
}
}
(void)({ const Value t41093[] = {c2_22882, say6_22999, p_22997, Value((base10_22907 + 14.0)), Value(3.0)}; call(G.ink_50, undefined, t41093, uint32_t(5)); });
}
}
(void)({ const double t41094 = 1.0; set(c2_22882, NM(30), Value(t41094), SITE(26281)); t41094; });
}
}
}
} }
(void)({ const Value t41096 = ({ const Value t41095[] = {Value(11.0)}; call(G.F_31, undefined, t41095, uint32_t(1)); }); set(c2_22882, NM(26), t41096, SITE(26282)); t41096; });
(void)({ const Value t41097 = get(G.C_30, NM(32), SITE(26283)); set(c2_22882, NM(27), t41097, SITE(26284)); t41097; });

{ double i_23004 = i0_22895;
for (; (i_23004 <= i1_22896); (i_23004 = (i_23004 + 1.0))) {
{
double g_23005 = f2508(i_23004, D10_22893, H6_22898, i0_22895, R5_22894); Value p_23006 = f2488(Value((i_23004 * D10_22893)), x_22886, a2_22891, b_22892, w_22888);
if ((((g_23005 <= 0.035) || less(p_23006, x_22886, 0)) || less(p_23006, add(x_22886, w_22888), 1))) {
continue;
}
bool top3_23007 = true;
{ double k_23008 = 1.0;
for (; ((k_23008 < R5_22894) && top3_23007); (k_23008 = (k_23008 + 1.0))) {
(void)(top3_23007 = ((g_23005 > f2508(({ double t41100 = i_23004; (t41100 - k_23008); }), D10_22893, H6_22898, i0_22895, R5_22894)) && (g_23005 >= f2508(({ double t41101 = i_23004; (t41101 + k_23008); }), D10_22893, H6_22898, i0_22895, R5_22894))));
} }
if (top3_23007) {
{
Value say6_23009 = add(({ const Value t41102 = Value((g_23005 * 100.0)); ({ const Value t41103[] = {Value(0.0)}; invoke(t41102, NM(201), SITE(26285), t41103, uint32_t(1)); }); }), TX(1970)); double ly2_23010 = Jmin((base10_22907 - 4.0), (f2489(f2486(i_23004, H6_22898, i0_22895, R5_22894), base10_22907, lo_22902, span7_22906, h4_22889, air_22904) + 13.0)); double half6_23011 = ({ double t41106 = (num(get(({ const Value t41104 = c2_22882; ({ const Value t41105[] = {say6_23009}; invoke(t41104, NM(28), SITE(26286), t41105, uint32_t(1)); }); }), NM(29), SITE(26287))) / 2.0); (t41106 + (truthy(air_22904) ? 5.0 : 0.0)); }); Value m3_23013 = (!truthy(f2509(add(p_23006, Value(12.0)), signs_22931, half6_23011)) ? add(p_23006, Value(12.0)) : Value((!truthy(f2509(Value((num(p_23006) - 12.0)), signs_22931, half6_23011)) ? (num(p_23006) - 12.0) : 0.0)));
if (((!truthy(m3_23013) || less(Value((num(m3_23013) - half6_23011)), x_22886, 0)) || ({ Value t41107 = add(m3_23013, Value(half6_23011)); less(t41107, add(x_22886, w_22888), 1); }))) {
continue;
}
(void)({ const double t41116 = ({ double t41115 = ({ double t41113 = ({ Value t41110 = f2490(p_23006, x_22886, w_22888); Value t41111 = ({ const Value t41108[] = {Value((((num(add(x_22886, w_22888)) - num(m3_23013)) - half6_23011) / 5.0))}; call(G.clamp4_256, undefined, t41108, uint32_t(1)); }); Jmin(Jmin(num(t41110), num(t41111)), num(({ const Value t41109[] = {Value((((num(m3_23013) - half6_23011) - num(x_22886)) / 5.0))}; call(G.clamp4_256, undefined, t41109, uint32_t(1)); }))); }); (t41113 * (({ double t41112 = (i_23004 * D10_22893); less(Value(t41112), get(st4_22885, NM(78), SITE(26288)), 0); }) ? 0.5 : 1.0)); }); (t41115 * num(({ double t41114 = (num(m3_23013) - half6_23011); f2497(t41114, (ly2_23010 - 9.0), add(m3_23013, Value(half6_23011)), (ly2_23010 + 1.0), ax2_22918, ay2_22919); }))); }); set(c2_22882, NM(30), Value(t41116), SITE(26289)); t41116; });
if (less(get(c2_22882, NM(30), SITE(26290)), Value(0.01), 1)) {
{
if (truthy(air_22904)) {
{
double L__23016 = (num(m3_23013) - half6_23011);
(void)({ const Value t41117 = get(G.C_30, NM(32), SITE(26291)); set(c2_22882, NM(27), t41117, SITE(26292)); t41117; });
(void)({ const Value t41118 = c2_22882; invoke(t41118, NM(186), SITE(26293), nullptr, uint32_t(0)); });
(void)({ const Value t41119 = c2_22882; ({ const Value t41120[] = {Value(L__23016), Value(ly2_23010)}; invoke(t41119, NM(193), SITE(26294), t41120, uint32_t(2)); }); });
(void)({ const Value t41121 = c2_22882; ({ const Value t41122[] = {Value((L__23016 + 8.0)), Value(ly2_23010)}; invoke(t41121, NM(192), SITE(26295), t41122, uint32_t(2)); }); });
(void)({ const Value t41123 = c2_22882; ({ const Value t41124[] = {Value((L__23016 + 8.0)), Value((ly2_23010 - 7.0))}; invoke(t41123, NM(192), SITE(26296), t41124, uint32_t(2)); }); });
(void)({ const Value t41125 = c2_22882; invoke(t41125, NM(191), SITE(26297), nullptr, uint32_t(0)); });
(void)({ const Value t41126 = c2_22882; invoke(t41126, NM(188), SITE(26298), nullptr, uint32_t(0)); });
(void)({ const Value t41127 = get(G.C_30, NM(39), SITE(26299)); set(c2_22882, NM(27), t41127, SITE(26300)); t41127; });
(void)({ const Value t41128[] = {c2_22882, say6_23009, add(m3_23013, Value(5.0)), Value(ly2_23010), Value(2.0)}; call(G.ink_50, undefined, t41128, uint32_t(5)); });
}
} else {
(void)({ const Value t41129 = c2_22882; ({ const Value t41130[] = {say6_23009, m3_23013, Value(ly2_23010)}; invoke(t41129, NM(33), SITE(26301), t41130, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t41131 = 1.0; set(c2_22882, NM(30), Value(t41131), SITE(26302)); t41131; });
(void)({ const Value t41132 = get(G.C_30, NM(1547), SITE(26303)); set(c2_22882, NM(27), t41132, SITE(26304)); t41132; });
(void)({ const Value t41133 = c2_22882; invoke(t41133, NM(186), SITE(26305), nullptr, uint32_t(0)); });
(void)({ const Value t41134 = c2_22882; ({ const Value t41135[] = {ax2_22918, Value((ay2_22919 - 1.0))}; invoke(t41134, NM(193), SITE(26306), t41135, uint32_t(2)); }); });
(void)({ const Value t41136 = c2_22882; ({ const Value t41137[] = {Value((num(ax2_22918) - 4.0)), Value((ay2_22919 - 8.0))}; invoke(t41136, NM(192), SITE(26307), t41137, uint32_t(2)); }); });
(void)({ const Value t41138 = c2_22882; ({ const Value t41139[] = {add(ax2_22918, Value(4.0)), Value((ay2_22919 - 8.0))}; invoke(t41138, NM(192), SITE(26308), t41139, uint32_t(2)); }); });
(void)({ const Value t41140 = c2_22882; invoke(t41140, NM(188), SITE(26309), nullptr, uint32_t(0)); });
(void)({ const Value t41141 = c2_22882; invoke(t41141, NM(40), SITE(26310), nullptr, uint32_t(0)); });
return undefined;
}
// crust 67777
Value f2616(Value K_23697) { Globals& G = *now_; 
const Value t42725 = K_23697; needObject(t42725); Value c2_23698 = get(t42725, NM(167), SITE(27295)); Value css12_23699 = get(t42725, NM(268), SITE(27296)); Value L3_23700 = get(t42725, NM(198), SITE(27297)); Value mixc17_23701 = get(t42725, NM(269), SITE(27298)); Value sd_23702 = get(get(K_23697, NM(157), SITE(27299)), NM(144), SITE(27300)); Value zs_23703 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_23704 = ({ const Value t42726[] = {K_23697, TX(1996)}; call(G.share3_2250, undefined, t42726, uint32_t(2)); }); Value land2_23705 = get(K_23697, NM(79), SITE(27301)); Value edge5_23706 = ({ const Value t42727[] = {({ const Value t42728 = L3_23700; ({ const Value t42729[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t42728, NM(302), SITE(27302), t42729, uint32_t(1)); }); }), get(L3_23700, NM(79), SITE(27303)), Value(0.3)}; call(mixc17_23701, undefined, t42727, uint32_t(3)); }); Value l_23707 = Value(array());

{ double e_23713 = 0.0;
for (; (e_23713 < 13.0); (e_23713 = (e_23713 + 1.0))) {
{
Value z_23714 = element(zs_23703, e_23713); double G17_23715 = (5.6 + (num(z_23714) * 0.034)); double m3_23716 = ({ Value t42731 = get(K_23697, NM(208), SITE(27304)); (num(t42731) / num(add(z_23714, get(K_23697, NM(319), SITE(27305))))); }); Value xl_23717 = ({ const Value t42732 = K_23697; ({ const Value t42733[] = {get(K_23697, NM(78), SITE(27306)), z_23714}; invoke(t42732, NM(328), SITE(27307), t42733, uint32_t(2)); }); }); double j0_23718 = (std::floor((({ Value t42734 = get(K_23697, NM(78), SITE(27308)); (num(t42734) - (((num(xl_23717) - num(get(get(K_23697, NM(84), SITE(27309)), NM(7), SITE(27310)))) + 20.0) / m3_23716)); }) / G17_23715)) - 1.0); double j1_23719 = (std::ceil((num(({ Value t42735 = get(K_23697, NM(78), SITE(27311)); add(t42735, Value(((num(add(get(K_23697, NM(332), SITE(27312)), Value(20.0))) - num(xl_23717)) / m3_23716))); })) / G17_23715)) + 1.0);
(void)({ const Value t42736 = c2_23698; invoke(t42736, NM(186), SITE(27313), nullptr, uint32_t(0)); });
double any2_23721 = 0.0;
{ double j_23724 = j0_23718;
for (; (j_23724 <= j1_23719); (j_23724 = (j_23724 + 1.0))) {
{
const Value t42739 = listOf(({ double t42738 = e_23713; f2617(t42738, j_23724, z_23714, sd_23702, zs_23703); })); Value X_23725 = element(t42739, 0.0); Value z1_23726 = element(t42739, 1.0);
if ((less(({ const Value t42740[] = {X_23725}; call(on13_23704, undefined, t42740, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_23725) - num(get(K_23697, NM(78), SITE(27314))))) > 1500.0))) {
continue;
}
const Value t42742 = listOf(({ double t42741 = e_23713; f2617(t42741, (j_23724 + 1.0), z_23714, sd_23702, zs_23703); })); Value Xb_23727 = element(t42742, 0.0); Value zb_23728 = element(t42742, 1.0); double G22_23729 = (5.6 + (num(element(zs_23703, (e_23713 + 1.0))) * 0.034)); double k_23730 = Jround(({ double t42743 = (num(X_23725) / G22_23729); (t42743 - (0.5 * double(i32((e_23713 + 1.0)) & i32(1.0)))); })); const Value t42745 = listOf(({ double t42744 = (e_23713 + 1.0); f2617(t42744, k_23730, element(zs_23703, (e_23713 + 1.0)), sd_23702, zs_23703); })); Value Xc_23731 = element(t42745, 0.0); Value zc_23732 = element(t42745, 1.0); Value x_23733 = ({ const Value t42746 = K_23697; ({ const Value t42747[] = {X_23725, z1_23726}; invoke(t42746, NM(328), SITE(27315), t42747, uint32_t(2)); }); }); Value yy_23734 = f2618(X_23725, z1_23726, K_23697, land2_23705);
(void)({ const Value t42748 = c2_23698; ({ const Value t42749[] = {({ const Value t42750 = K_23697; ({ const Value t42751[] = {Xb_23727, zb_23728}; invoke(t42750, NM(328), SITE(27316), t42751, uint32_t(2)); }); }), f2618(Xb_23727, zb_23728, K_23697, land2_23705)}; invoke(t42748, NM(193), SITE(27317), t42749, uint32_t(2)); }); });
(void)({ const Value t42752 = c2_23698; ({ const Value t42753[] = {x_23733, yy_23734}; invoke(t42752, NM(192), SITE(27318), t42753, uint32_t(2)); }); });
if ((e_23713 < 12.0)) {
(void)({ const Value t42754 = c2_23698; ({ const Value t42755[] = {({ const Value t42756 = K_23697; ({ const Value t42757[] = {Xc_23731, zc_23732}; invoke(t42756, NM(328), SITE(27319), t42757, uint32_t(2)); }); }), f2618(Xc_23731, zc_23732, K_23697, land2_23705)}; invoke(t42754, NM(192), SITE(27320), t42755, uint32_t(2)); }); });
}
(void)(any2_23721 = 1.0);
}
} }
if (!truthy(any2_23721)) {
continue;
}
(void)({ const Value t42760 = ({ const Value t42758[] = {edge5_23706, Value(({ double t42759 = (0.5 * (1.0 - (e_23713 / 17.0))); (t42759 * (1.0 - (num(get(K_23697, NM(403), SITE(27321))) * 0.5))); }))}; call(css12_23699, undefined, t42758, uint32_t(2)); }); set(c2_23698, NM(185), t42760, SITE(27322)); t42760; });
(void)({ const double t42761 = Jmax(0.7, (0.12 * m3_23716)); set(c2_23698, NM(189), Value(t42761), SITE(27323)); t42761; });
(void)({ const Value t42762 = c2_23698; invoke(t42762, NM(190), SITE(27324), nullptr, uint32_t(0)); });
}
} }
(void)({ l_23707; undefined; });
return undefined;
}
// rocks 69029
Value f2691(Value K_24187, Value n3_24188, Value z_24189, Value i0_24190, Value N8_24191, Value x02_24192, Value dx_24193, Value SP_24194, Value Y_24195) { Globals& G = *now_; 
Value deep4_24196 = ({ const Value t43723 = get(({ Value t43721 = get(K_24187, NM(405), SITE(27887)); element(t43721, get(K_24187, NM(406), SITE(27888))); }), NM(1574), SITE(27889)); truthy(t43723) ? t43723 : get(({ Value t43722 = get(K_24187, NM(405), SITE(27890)); element(t43722, get(K_24187, NM(408), SITE(27891))); }), NM(1574), SITE(27892)); });
if (((!truthy(deep4_24196) || less(z_24189, Value(150.0), 0)) || less(z_24189, Value(20000.0), 1))) {
return undefined;
}
const Value t43724 = K_24187; needObject(t43724); Value c2_24197 = get(t43724, NM(167), SITE(27893)); Value css12_24198 = get(t43724, NM(268), SITE(27894)); Value mixc17_24199 = get(t43724, NM(269), SITE(27895)); Value L3_24200 = get(t43724, NM(198), SITE(27896)); Value world_24201 = get(t43724, NM(157), SITE(27897)); Value tone3_24202 = get(t43724, NM(318), SITE(27898)); Value sd_24203 = get(world_24201, NM(144), SITE(27899)); double m3_24204 = ({ Value t43725 = get(K_24187, NM(208), SITE(27900)); (num(t43725) / num(add(z_24189, get(K_24187, NM(319), SITE(27901))))); }); Value on13_24205 = ({ const Value t43726[] = {K_24187, TX(2036)}; call(G.share4_2317, undefined, t43726, uint32_t(2)); }); double st4_24206 = Jmax(1.0, Jround((3.0 / num(SP_24194)))); bool rim4_24207 = equal(deep4_24196, TX(2037)); Value D10_24208 = ({ const Value t43727[] = {z_24189}; call(G.dip_2313, undefined, t43727, uint32_t(1)); }); double sh3_24209 = (rim4_24207 ? 0.0 : 0.0);

double a2_24211 = (-1.0);
{ double i_24280 = 0.0;
for (; less(Value(i_24280), N8_24191, 2); (i_24280 = (i_24280 + 1.0))) {
{
bool q2_24281 = (less(Value(i_24280), N8_24191, 0) && f2699(i_24280, i0_24190, dx_24193, Y_24195, K_24187, on13_24205, rim4_24207, z_24189, sd_24203));
if ((q2_24281 && (a2_24211 < 0.0))) {
(void)(a2_24211 = i_24280);
}
if ((q2_24281 || (a2_24211 < 0.0))) {
continue;
}
double b_24282 = (i_24280 - 1.0);
if (((b_24282 - a2_24211) > 2.0)) {
(void)f2692(a2_24211, b_24282, K_24187, D10_24208, sh3_24209, z_24189, m3_24204, sd_24203, i0_24190, dx_24193, on13_24205, css12_24198, c2_24197, x02_24192, SP_24194, Y_24195, st4_24206, tone3_24202, L3_24200, mixc17_24199, n3_24188);
}
(void)(a2_24211 = (-1.0));
}
} }
return undefined;
}
// ranks 79360
Value f2943(Value K_26112, Value z_26113, Value i0_26114, Value N8_26115, Value x02_26116, Value dx_26117, Value SP_26118, Value Y_26119) { Globals& G = *now_; 
const Value t47828 = K_26112; needObject(t47828); Value c2_26120 = get(t47828, NM(167), SITE(30381)); Value L3_26121 = get(t47828, NM(198), SITE(30382)); Value css12_26122 = get(t47828, NM(268), SITE(30383)); Value mixc17_26123 = get(t47828, NM(269), SITE(30384)); Value tone3_26124 = get(t47828, NM(318), SITE(30385)); Value world_26125 = get(t47828, NM(157), SITE(30386)); Value PX_26126 = get(t47828, NM(328), SITE(30387)); Value PY_26127 = get(t47828, NM(329), SITE(30388)); Value sd_26128 = get(world_26125, NM(144), SITE(30389)); Value sets2_26129 = element(made(SHAPE(473), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_26113);

for (Walk t47829(sets2_26129); t47829.next();) { Value zz_26140 = t47829.now();
{
double m3_26141 = ({ Value t47830 = get(K_26112, NM(208), SITE(30390)); (num(t47830) / num(add(zz_26140, get(K_26112, NM(319), SITE(30391))))); }); double G17_26142 = 6.6; double a2_26143 = (std::floor((num(({ Value t47833 = get(K_26112, NM(78), SITE(30392)); add(t47833, Value((({ Value t47832 = get(get(K_26112, NM(84), SITE(30393)), NM(7), SITE(30394)); (num(t47832) - num(({ const Value t47831[] = {get(K_26112, NM(78), SITE(30395)), zz_26140}; call(PX_26126, undefined, t47831, uint32_t(2)); }))); }) / m3_26141))); })) / G17_26142)) - 1.0); double b_26144 = (std::ceil((num(({ Value t47836 = get(K_26112, NM(78), SITE(30396)); add(t47836, Value((({ Value t47835 = get(K_26112, NM(332), SITE(30397)); (num(t47835) - num(({ const Value t47834[] = {get(K_26112, NM(78), SITE(30398)), zz_26140}; call(PX_26126, undefined, t47834, uint32_t(2)); }))); }) / m3_26141))); })) / G17_26142)) + 1.0); Value crowns2_26145 = Value(array()); Value palms2_26146 = Value(array()); Value bark2_26147 = Value(array()); Value cups2_26148 = Value(array());
{ double i_26153 = a2_26143;
for (; (i_26153 <= b_26144); (i_26153 = (i_26153 + 1.0))) {
{
double X_26154 = ({ double t47838 = (i_26153 * G17_26142); (t47838 + Jmod((num(zz_26140) * 1.7), G17_26142)); });
if (!truthy(f2946(X_26154, world_26125, sd_26128, K_26112, z_26113))) {
continue;
}
Value x_26155 = ({ const Value t47839[] = {Value(X_26154), zz_26140}; call(PX_26126, undefined, t47839, uint32_t(2)); }); Value y_26156 = (equal(zz_26140, z_26113) ? f2944(X_26154, dx_26117, i0_26114, N8_26115, Y_26119) : ({ Value t47847 = f2944(X_26154, dx_26117, i0_26114, N8_26115, Y_26119); add(t47847, Value(({ Value t47846 = ({ const Value t47840[] = {({ const Value t47841 = get(K_26112, NM(157), SITE(30399)); ({ const Value t47842[] = {Value(X_26154)}; invoke(t47841, NM(42), SITE(30400), t47842, uint32_t(1)); }); }), zz_26140}; call(PY_26127, undefined, t47840, uint32_t(2)); }); (num(t47846) - num(({ const Value t47843[] = {({ const Value t47844 = get(K_26112, NM(157), SITE(30401)); ({ const Value t47845[] = {Value(X_26154)}; invoke(t47844, NM(42), SITE(30402), t47845, uint32_t(1)); }); }), z_26113}; call(PY_26127, undefined, t47843, uint32_t(2)); }))); }))); })); double k_26157 = f2945(X_26154, sd_26128); double t_26158 = (0.92 + (0.16 * num(({ const Value t47848[] = {sd_26128, Value(2322.0), Value(i_26153), Value(double(i32(num(zz_26140)) | i32(0.0)))}; call(G.hash_260, undefined, t47848, uint32_t(4)); }))));
(void)({ const Value t47849 = ((k_26157 == 1.0) ? crowns2_26145 : palms2_26146); ({ const Value t47850[] = {listed({x_26155, y_26156, Value(t_26158), Value(i_26153)})}; invoke(t47849, NM(2), SITE(30403), t47850, uint32_t(1)); }); });
if ((k_26157 == 1.0)) {
{
(void)({ const Value t47851 = bark2_26147; ({ const Value t47852[] = {listed({x_26155, y_26156, Value(t_26158)})}; invoke(t47851, NM(2), SITE(30404), t47852, uint32_t(1)); }); });
if (less(({ const Value t47853[] = {sd_26128, Value(2323.0), Value(i_26153)}; call(G.hash_260, undefined, t47853, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47854 = cups2_26148; ({ const Value t47855[] = {listed({x_26155, y_26156})}; invoke(t47854, NM(2), SITE(30405), t47855, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_26149 = ({ double t47856 = (equal(z_26113, Value(150.0)) ? 0.5 : (equal(z_26113, Value(95.0)) ? 0.3 : 0.12)); (t47856 + (0.3 * (1.0 - num(get(L3_26121, NM(298), SITE(30406)))))); }); Value leaf4_26150 = ({ const Value t47857[] = {({ const Value t47858[] = {({ const Value t47859[] = {z_26113, ({ const Value t47860 = L3_26121; ({ const Value t47861[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t47860, NM(302), SITE(30407), t47861, uint32_t(1)); }); })}; call(tone3_26124, undefined, t47859, uint32_t(2)); }), get(L3_26121, NM(79), SITE(30408)), Value(deep4_26149)}; call(mixc17_26123, undefined, t47858, uint32_t(3)); })}; call(css12_26122, undefined, t47857, uint32_t(1)); }); Value stem2_26151 = ({ const Value t47862[] = {({ const Value t47863[] = {({ const Value t47864[] = {z_26113, ({ const Value t47865 = L3_26121; ({ const Value t47866[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t47865, NM(302), SITE(30409), t47866, uint32_t(1)); }); })}; call(tone3_26124, undefined, t47864, uint32_t(2)); }), get(L3_26121, NM(79), SITE(30410)), Value(deep4_26149)}; call(mixc17_26123, undefined, t47863, uint32_t(3)); })}; call(css12_26122, undefined, t47862, uint32_t(1)); }); Value frondy_26152 = ({ const Value t47867[] = {({ const Value t47868[] = {({ const Value t47869[] = {z_26113, ({ const Value t47870 = L3_26121; ({ const Value t47871[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t47870, NM(302), SITE(30411), t47871, uint32_t(1)); }); })}; call(tone3_26124, undefined, t47869, uint32_t(2)); }), get(L3_26121, NM(79), SITE(30412)), Value(deep4_26149)}; call(mixc17_26123, undefined, t47868, uint32_t(3)); })}; call(css12_26122, undefined, t47867, uint32_t(1)); });
if (truthy(lengthOf(crowns2_26145, SITE(30413)))) {
{
(void)({ const Value t47872 = c2_26120; invoke(t47872, NM(186), SITE(30414), nullptr, uint32_t(0)); });
for (Walk t47873(bark2_26147); t47873.next();) { const Value t47874 = listOf(t47873.now()); Value x_26159 = element(t47874, 0.0); Value y_26160 = element(t47874, 1.0); Value t_26161 = element(t47874, 2.0);
{
(void)({ const Value t47875 = c2_26120; ({ const Value t47876[] = {Value((num(x_26159) - (0.17 * m3_26141))), add(y_26160, Value(1.0))}; invoke(t47875, NM(193), SITE(30415), t47876, uint32_t(2)); }); });
(void)({ const Value t47877 = c2_26120; ({ const Value t47878[] = {Value((num(x_26159) - (0.1 * m3_26141))), Value((num(y_26160) - ((9.0 * m3_26141) * num(t_26161))))}; invoke(t47877, NM(192), SITE(30416), t47878, uint32_t(2)); }); });
(void)({ const Value t47879 = c2_26120; ({ const Value t47880[] = {add(x_26159, Value((0.1 * m3_26141))), Value((num(y_26160) - ((9.0 * m3_26141) * num(t_26161))))}; invoke(t47879, NM(192), SITE(30417), t47880, uint32_t(2)); }); });
(void)({ const Value t47881 = c2_26120; ({ const Value t47882[] = {add(x_26159, Value((0.19 * m3_26141))), add(y_26160, Value(1.0))}; invoke(t47881, NM(192), SITE(30418), t47882, uint32_t(2)); }); });
(void)({ const Value t47883 = c2_26120; ({ const Value t47884[] = {x_26159, Value((num(y_26160) - (6.4 * m3_26141)))}; invoke(t47883, NM(193), SITE(30419), t47884, uint32_t(2)); }); });
(void)({ const Value t47885 = c2_26120; ({ const Value t47886[] = {Value((num(x_26159) - (1.7 * m3_26141))), Value((num(y_26160) - (9.6 * m3_26141)))}; invoke(t47885, NM(192), SITE(30420), t47886, uint32_t(2)); }); });
(void)({ const Value t47887 = c2_26120; ({ const Value t47888[] = {Value((num(x_26159) - (1.5 * m3_26141))), Value((num(y_26160) - (9.7 * m3_26141)))}; invoke(t47887, NM(192), SITE(30421), t47888, uint32_t(2)); }); });
(void)({ const Value t47889 = c2_26120; ({ const Value t47890[] = {add(x_26159, Value((0.1 * m3_26141))), Value((num(y_26160) - (6.8 * m3_26141)))}; invoke(t47889, NM(192), SITE(30422), t47890, uint32_t(2)); }); });
(void)({ const Value t47891 = c2_26120; ({ const Value t47892[] = {x_26159, Value((num(y_26160) - (6.9 * m3_26141)))}; invoke(t47891, NM(193), SITE(30423), t47892, uint32_t(2)); }); });
(void)({ const Value t47893 = c2_26120; ({ const Value t47894[] = {add(x_26159, Value((1.6 * m3_26141))), Value((num(y_26160) - (10.0 * m3_26141)))}; invoke(t47893, NM(192), SITE(30424), t47894, uint32_t(2)); }); });
(void)({ const Value t47895 = c2_26120; ({ const Value t47896[] = {add(x_26159, Value((1.8 * m3_26141))), Value((num(y_26160) - (9.9 * m3_26141)))}; invoke(t47895, NM(192), SITE(30425), t47896, uint32_t(2)); }); });
(void)({ const Value t47897 = c2_26120; ({ const Value t47898[] = {add(x_26159, Value((0.1 * m3_26141))), Value((num(y_26160) - (6.3 * m3_26141)))}; invoke(t47897, NM(192), SITE(30426), t47898, uint32_t(2)); }); });
}
}
(void)({ const Value t47899 = stem2_26151; set(c2_26120, NM(27), t47899, SITE(30427)); t47899; });
(void)({ const Value t47900 = c2_26120; invoke(t47900, NM(188), SITE(30428), nullptr, uint32_t(0)); });
(void)({ const Value t47901 = c2_26120; invoke(t47901, NM(186), SITE(30429), nullptr, uint32_t(0)); });
for (Walk t47902(crowns2_26145); t47902.next();) { const Value t47903 = listOf(t47902.now()); Value x_26162 = element(t47903, 0.0); Value y_26163 = element(t47903, 1.0); Value t_26164 = element(t47903, 2.0); Value i_26165 = element(t47903, 3.0);
{ double e_26166 = 0.0;
for (; (e_26166 < 5.0); (e_26166 = (e_26166 + 1.0))) {
{
Value px3_26167 = ({ Value t47906 = add(x_26162, Value((((e_26166 - 2.0) * 1.7) * m3_26141))); add(t47906, Value(((0.8 * m3_26141) * (num(({ const Value t47905[] = {sd_26128, i_26165, Value(e_26166)}; call(G.hash_260, undefined, t47905, uint32_t(3)); })) - 0.5)))); }); double py2_26168 = (num(y_26163) - ((({ double t47908 = (10.6 + (1.5 * (1.0 - (std::fabs((e_26166 - 2.0)) / 2.0)))); (t47908 + (0.8 * num(({ const Value t47907[] = {sd_26128, i_26165, Value(e_26166), Value(3.0)}; call(G.hash_260, undefined, t47907, uint32_t(4)); })))); }) * m3_26141) * num(t_26164))); double w_26169 = ((1.7 + (0.5 * num(({ const Value t47909[] = {sd_26128, i_26165, Value(e_26166), Value(5.0)}; call(G.hash_260, undefined, t47909, uint32_t(4)); })))) * m3_26141);
(void)({ const Value t47910 = c2_26120; ({ const Value t47911[] = {add(px3_26167, Value(w_26169)), Value(py2_26168)}; invoke(t47910, NM(193), SITE(30430), t47911, uint32_t(2)); }); });
(void)({ const Value t47912 = c2_26120; ({ const Value t47913[] = {px3_26167, Value(py2_26168), Value(w_26169), Value((1.45 * m3_26141)), Value(0.0), Value(0.0), Value(G.TAU41_2603)}; invoke(t47912, NM(187), SITE(30431), t47913, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47914 = leaf4_26150; set(c2_26120, NM(27), t47914, SITE(30432)); t47914; });
(void)({ const Value t47915 = c2_26120; invoke(t47915, NM(188), SITE(30433), nullptr, uint32_t(0)); });
if (less(z_26113, Value(150.0), 0)) {
{
(void)({ const Value t47916 = c2_26120; invoke(t47916, NM(186), SITE(30434), nullptr, uint32_t(0)); });
for (Walk t47917(crowns2_26145); t47917.next();) { const Value t47918 = listOf(t47917.now()); Value x_26170 = element(t47918, 0.0); Value y_26171 = element(t47918, 1.0); Value t_26172 = element(t47918, 2.0); Value i_26173 = element(t47918, 3.0);
{ double e_26174 = 0.0;
for (; (e_26174 < 5.0); (e_26174 = (e_26174 + 1.0))) {
{
Value px3_26175 = ({ Value t47921 = add(x_26170, Value((((e_26174 - 2.0) * 1.7) * m3_26141))); add(t47921, Value(((0.8 * m3_26141) * (num(({ const Value t47920[] = {sd_26128, i_26173, Value(e_26174)}; call(G.hash_260, undefined, t47920, uint32_t(3)); })) - 0.5)))); }); double py2_26176 = (num(y_26171) - ((({ double t47923 = (10.6 + (1.5 * (1.0 - (std::fabs((e_26174 - 2.0)) / 2.0)))); (t47923 + (0.8 * num(({ const Value t47922[] = {sd_26128, i_26173, Value(e_26174), Value(3.0)}; call(G.hash_260, undefined, t47922, uint32_t(4)); })))); }) * m3_26141) * num(t_26172))); double w_26177 = ((1.7 + (0.5 * num(({ const Value t47924[] = {sd_26128, i_26173, Value(e_26174), Value(5.0)}; call(G.hash_260, undefined, t47924, uint32_t(4)); })))) * m3_26141);
(void)({ const Value t47925 = c2_26120; ({ const Value t47926[] = {Value((num(px3_26175) - (w_26177 * 0.7))), Value((py2_26176 - (1.03 * m3_26141)))}; invoke(t47925, NM(193), SITE(30435), t47926, uint32_t(2)); }); });
(void)({ const Value t47927 = c2_26120; ({ const Value t47928[] = {px3_26175, Value(py2_26176), Value(w_26177), Value((1.45 * m3_26141)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t47927, NM(187), SITE(30436), t47928, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47930 = ({ const Value t47929[] = {get(K_26112, NM(49), SITE(30437)), Value(0.3)}; call(css12_26122, undefined, t47929, uint32_t(2)); }); set(c2_26120, NM(185), t47930, SITE(30438)); t47930; });
(void)({ const double t47931 = 0.7; set(c2_26120, NM(189), Value(t47931), SITE(30439)); t47931; });
(void)({ const Value t47932 = c2_26120; invoke(t47932, NM(190), SITE(30440), nullptr, uint32_t(0)); });
}
}
if (equal(z_26113, Value(68.0))) {
{
(void)({ const Value t47933 = c2_26120; invoke(t47933, NM(186), SITE(30441), nullptr, uint32_t(0)); });
for (Walk t47934(cups2_26148); t47934.next();) { const Value t47935 = listOf(t47934.now()); Value x_26178 = element(t47935, 0.0); Value y_26179 = element(t47935, 1.0);
(void)({ const Value t47936 = c2_26120; ({ const Value t47937[] = {add(x_26178, Value((0.1 * m3_26141))), Value((num(y_26179) - (1.35 * m3_26141))), Value((0.26 * m3_26141)), Value((0.2 * m3_26141))}; invoke(t47936, NM(250), SITE(30442), t47937, uint32_t(4)); }); });
}
(void)({ const Value t47941 = ({ const Value t47938[] = {({ const Value t47939 = L3_26121; ({ const Value t47940[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t47939, NM(302), SITE(30443), t47940, uint32_t(1)); }); }), Value(0.9)}; call(css12_26122, undefined, t47938, uint32_t(2)); }); set(c2_26120, NM(27), t47941, SITE(30444)); t47941; });
(void)({ const Value t47942 = c2_26120; invoke(t47942, NM(188), SITE(30445), nullptr, uint32_t(0)); });
(void)({ const Value t47943 = c2_26120; invoke(t47943, NM(186), SITE(30446), nullptr, uint32_t(0)); });
for (Walk t47944(cups2_26148); t47944.next();) { const Value t47945 = listOf(t47944.now()); Value x_26180 = element(t47945, 0.0); Value y_26181 = element(t47945, 1.0);
{
(void)({ const Value t47946 = c2_26120; ({ const Value t47947[] = {Value((num(x_26180) - (0.14 * m3_26141))), Value((num(y_26181) - (1.9 * m3_26141)))}; invoke(t47946, NM(193), SITE(30447), t47947, uint32_t(2)); }); });
(void)({ const Value t47948 = c2_26120; ({ const Value t47949[] = {add(x_26180, Value((0.14 * m3_26141))), Value((num(y_26181) - (1.4 * m3_26141)))}; invoke(t47948, NM(192), SITE(30448), t47949, uint32_t(2)); }); });
}
}
(void)({ const Value t47953 = ({ const Value t47950[] = {({ const Value t47951 = L3_26121; ({ const Value t47952[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t47951, NM(302), SITE(30449), t47952, uint32_t(1)); }); }), Value(0.8)}; call(css12_26122, undefined, t47950, uint32_t(2)); }); set(c2_26120, NM(185), t47953, SITE(30450)); t47953; });
(void)({ const double t47954 = 0.9; set(c2_26120, NM(189), Value(t47954), SITE(30451)); t47954; });
(void)({ const Value t47955 = c2_26120; invoke(t47955, NM(190), SITE(30452), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_26146, SITE(30453)))) {
{
Value SH3_26182 = get(get(K_26112, NM(309), SITE(30454)), NM(1607), SITE(30455));
for (Walk t47956(palms2_26146); t47956.next();) { const Value t47957 = listOf(t47956.now()); Value x_26183 = element(t47957, 0.0); Value y_26184 = element(t47957, 1.0); Value t_26185 = element(t47957, 2.0); Value i_26186 = element(t47957, 3.0);
if (truthy(({ const double t47958 = Jmod(num(i_26186), 9.0); !truthy(t47958) ? Value(t47958) : Value((Jmod(num(add(i_26186, Value(double(i32(num(zz_26140)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_26187 = element(SH3_26182, Jmod((Jmod(num(i_26186), 6.0) + 6.0), 6.0)); Value q2_26188 = (truthy(({ const bool t47959 = less(z_26113, Value(68.0), 1); !t47959 ? Value(t47959) : get(g_26187, NM(624), SITE(30457)); })) ? get(g_26187, NM(624), SITE(30456)) : g_26187); double H6_26189 = ((10.4 * m3_26141) * num(t_26185));
(void)({ const Value t47960 = c2_26120; invoke(t47960, NM(186), SITE(30458), nullptr, uint32_t(0)); });
(void)({ const Value t47961 = K_26112; ({ const Value t47962[] = {c2_26120, q2_26188, x_26183, add(y_26184, Value(1.0)), Value(H6_26189)}; invoke(t47961, NM(312), SITE(30459), t47962, uint32_t(5)); }); });
(void)({ const Value t47963 = frondy_26152; set(c2_26120, NM(27), t47963, SITE(30460)); t47963; });
(void)({ const Value t47964 = c2_26120; invoke(t47964, NM(188), SITE(30461), nullptr, uint32_t(0)); });
(void)({ const Value t47966 = ({ const Value t47965[] = {get(K_26112, NM(49), SITE(30462)), Value((equal(z_26113, Value(68.0)) ? 0.34 : 0.16))}; call(css12_26122, undefined, t47965, uint32_t(2)); }); set(c2_26120, NM(185), t47966, SITE(30463)); t47966; });
(void)({ const double t47967 = 0.6; set(c2_26120, NM(189), Value(t47967), SITE(30464)); t47967; });
(void)({ const Value t47968 = c2_26120; invoke(t47968, NM(190), SITE(30465), nullptr, uint32_t(0)); });
if (truthy(get(g_26187, NM(236), SITE(30466)))) {
{
(void)({ const Value t47969 = c2_26120; invoke(t47969, NM(186), SITE(30467), nullptr, uint32_t(0)); });
(void)({ const Value t47970 = K_26112; ({ const Value t47971[] = {c2_26120, get(g_26187, NM(236), SITE(30468)), x_26183, add(y_26184, Value(1.0)), Value(H6_26189)}; invoke(t47970, NM(312), SITE(30469), t47971, uint32_t(5)); }); });
(void)({ const Value t47977 = ({ const Value t47972[] = {({ const Value t47973[] = {({ const Value t47974[] = {z_26113, ({ const Value t47975 = L3_26121; ({ const Value t47976[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t47975, NM(302), SITE(30470), t47976, uint32_t(1)); }); })}; call(tone3_26124, undefined, t47974, uint32_t(2)); }), get(L3_26121, NM(79), SITE(30471)), Value((deep4_26149 * 0.6))}; call(mixc17_26123, undefined, t47973, uint32_t(3)); })}; call(css12_26122, undefined, t47972, uint32_t(1)); }); set(c2_26120, NM(27), t47977, SITE(30472)); t47977; });
if (equal(z_26113, Value(68.0))) {
(void)({ const Value t47978 = c2_26120; invoke(t47978, NM(188), SITE(30473), nullptr, uint32_t(0)); });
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
// r 79852
Value f2982(Value n3_26520, Value world_26494, Box* i_26514) { Globals& G = *now_; 
return ({ const Value t48749[] = {get(world_26494, NM(144), SITE(30848)), add(Value(2450.0), n3_26520), i_26514->v}; call(G.hash_260, undefined, t48749, uint32_t(3)); });
}
Value w2982(const Call& c) { (void)c; const Value world_26494 = c.fn->held_()[0]; Box* i_26514 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2982(c[0], world_26494, i_26514)); }
// groves3 85602
Value f3059(Value K_27259, Value n3_27260, Value z_27261, Value i0_27262, Value N8_27263, Value x02_27264, Value dx_27265, Value SP_27266, Value Y_27267) { Globals& G = *now_; 
const Value t50223 = K_27259; needObject(t50223); Value c2_27268 = get(t50223, NM(167), SITE(31704)); Value css12_27269 = get(t50223, NM(268), SITE(31705)); Value L3_27270 = get(t50223, NM(198), SITE(31706)); Value world_27271 = get(t50223, NM(157), SITE(31707)); Value PX_27272 = get(t50223, NM(328), SITE(31708)); Value PY_27273 = get(t50223, NM(329), SITE(31709)); Value land2_27274 = get(t50223, NM(79), SITE(31710)); Value f3_27275 = get(t50223, NM(208), SITE(31711)); Value dz_27276 = get(t50223, NM(319), SITE(31712)); Value G17_27277 = element(G.ROWS_2_2807, z_27261); double m3_27278 = (num(f3_27275) / num(add(z_27261, dz_27276))); double a2_27279 = (std::floor(((num(i0_27262) * num(dx_27265)) / num(G17_27277))) - 1.0); double b_27280 = (std::ceil(((num(add(i0_27262, N8_27263)) * num(dx_27265)) / num(G17_27277))) + 1.0); Value leaf4_27281 = ({ const Value t50224 = K_27259; ({ const Value t50225[] = {z_27261, ({ const Value t50226 = L3_27270; ({ const Value t50227[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t50226, NM(302), SITE(31713), t50227, uint32_t(1)); }); })}; invoke(t50224, NM(318), SITE(31714), t50225, uint32_t(2)); }); }); double d_27282 = Jmod(num(({ Value t50228 = get(world_27271, NM(382), SITE(31715)); add(t50228, Value((num(get(get(K_27259, NM(159), SITE(31716)), NM(160), SITE(31717))) / 24.0))); })), 365.0); double ripe_27283 = (((d_27282 > 300.0) || (d_27282 < 40.0)) ? 1.0 : ((d_27282 < 150.0) ? 0.7 : 0.12)); Value dots3_27284 = Value(array());
(void)({ const Value t50229 = c2_27268; invoke(t50229, NM(186), SITE(31718), nullptr, uint32_t(0)); });
double any2_27285 = 0.0;
{ double i_27286 = a2_27279;
for (; (i_27286 <= b_27280); (i_27286 = (i_27286 + 1.0))) {
{
double X_27287 = (i_27286 * num(G17_27277));
if ((((less(({ const Value t50231[] = {get(world_27271, NM(144), SITE(31719)), Value(1743.0), Value(i_27286), n3_27260}; call(G.hash_260, undefined, t50231, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t50232[] = {K_27259, Value(X_27287), TX(2139)}; call(G.share5_2802, undefined, t50232, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t50233[] = {K_27259, Value(X_27287), z_27261}; call(G.planted2_2808, undefined, t50233, uint32_t(3)); }))) || less(({ const Value t50234 = land2_27274; ({ const Value t50235[] = {Value(X_27287), z_27261}; invoke(t50234, NM(338), SITE(31720), t50235, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_27261, Value(100.0), 0) && !truthy(({ const Value t50236 = K_27259; ({ const Value t50237[] = {Value(X_27287), Value(26.0)}; invoke(t50236, NM(337), SITE(31721), t50237, uint32_t(2)); }); })))) {
continue;
}
double j_27288 = Jround((X_27287 / num(dx_27265))); Value h0_27289 = ({ Value t50240 = get(element(get(land2_27274, NM(778), SITE(31722)), n3_27260), NM(209), SITE(31723)); element(t50240, ({ const Value t50238 = land2_27274; ({ const Value t50239[] = {n3_27260, f3_27275, Value(j_27288)}; invoke(t50238, NM(1420), SITE(31724), t50239, uint32_t(3)); }); })); }); Value x_27290 = ({ const Value t50241[] = {Value(X_27287), z_27261}; call(PX_27272, undefined, t50241, uint32_t(2)); }); Value y_27291 = add(({ const Value t50242[] = {h0_27289, z_27261}; call(PY_27273, undefined, t50242, uint32_t(2)); }), Value(1.5)); double R5_27292 = ((1.9 + (0.5 * num(({ const Value t50243[] = {Value(i_27286), Value(4.0), n3_27260}; call(G.hash_260, undefined, t50243, uint32_t(3)); })))) * m3_27278);
if ((less(x_27290, Value((num(get(get(K_27259, NM(84), SITE(31725)), NM(7), SITE(31726))) - (R5_27292 * 2.0))), 0) || less(x_27290, add(get(K_27259, NM(332), SITE(31727)), Value((R5_27292 * 2.0))), 1))) {
continue;
}
(any2_27285 = (any2_27285 + 1.0));
Value g_27293 = ({ Value t50245 = G.BUSH_2809; element(t50245, ({ double t50244 = Jmod(num(add(Value((i_27286 * 7.0)), n3_27260)), 6.0); (t50244 + ((Jmod(num(add(Value((i_27286 * 7.0)), n3_27260)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_27261, Value(400.0), 1)) {
{
(void)({ const Value t50246 = c2_27268; ({ const Value t50247[] = {add(x_27290, Value((R5_27292 * 1.1))), y_27291}; invoke(t50246, NM(193), SITE(31728), t50247, uint32_t(2)); }); });
(void)({ const Value t50248 = c2_27268; ({ const Value t50249[] = {x_27290, Value((num(y_27291) - (R5_27292 * 0.9))), Value((R5_27292 * 1.1)), Value(R5_27292), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t50248, NM(187), SITE(31729), t50249, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t50250 = c2_27268; ({ Arr* t50251 = array(1); spread(t50251, f3060(0.0, x_27290, g_27293, R5_27292, y_27291)); const Value t50251r = invoke(t50250, NM(193), SITE(31730), t50251->a, uint32_t(t50251->n)); keep(t50251); t50251r; }); });
{ double e_27296 = 1.0;
for (; (e_27296 < 14.0); (e_27296 = (e_27296 + 1.0))) {
{
Value p_27297 = f3060(e_27296, x_27290, g_27293, R5_27292, y_27291); Value q2_27298 = f3060((e_27296 + 1.0), x_27290, g_27293, R5_27292, y_27291);
(void)({ const Value t50253 = c2_27268; ({ const Value t50254[] = {element(p_27297, 0.0), element(p_27297, 1.0), Value((num(({ Value t50255 = element(p_27297, 0.0); add(t50255, element(q2_27298, 0.0)); })) / 2.0)), Value((num(({ Value t50256 = element(p_27297, 1.0); add(t50256, element(q2_27298, 1.0)); })) / 2.0))}; invoke(t50253, NM(248), SITE(31731), t50254, uint32_t(4)); }); });
}
} }
(void)({ const Value t50257 = c2_27268; ({ Arr* t50258 = array(1); spread(t50258, f3060(14.0, x_27290, g_27293, R5_27292, y_27291)); const Value t50258r = invoke(t50257, NM(192), SITE(31732), t50258->a, uint32_t(t50258->n)); keep(t50258); t50258r; }); });
(void)({ const Value t50259 = c2_27268; ({ Arr* t50260 = array(3); t50260->push(x_27290); t50260->push(add(y_27291, Value((0.06 * R5_27292)))); spread(t50260, f3060(0.0, x_27290, g_27293, R5_27292, y_27291)); const Value t50260r = invoke(t50259, NM(248), SITE(31733), t50260->a, uint32_t(t50260->n)); keep(t50260); t50260r; }); });
}
}
if (less(z_27261, Value(300.0), 0)) {
{ double e_27299 = 0.0;
for (; ({ double t50262 = e_27299; (t50262 < ((less(z_27261, Value(100.0), 0) ? 9.0 : 4.0) * ripe_27283)); }); (e_27299 = (e_27299 + 1.0))) {
{
double q2_27300 = ({ Value t50264 = ({ const Value t50263[] = {Value(i_27286), Value(e_27299), Value(11.0)}; call(G.hash_260, undefined, t50263, uint32_t(3)); }); (num(t50264) * G.TAU43_2765); }); double p_27301 = (0.25 + (0.65 * num(({ const Value t50265[] = {Value(i_27286), Value(e_27299), Value(12.0)}; call(G.hash_260, undefined, t50265, uint32_t(3)); }))));
(void)({ const Value t50266 = dots3_27284; ({ const Value t50267[] = {listed({add(x_27290, Value(((std::cos(q2_27300) * R5_27292) * p_27301))), Value(((num(y_27291) - R5_27292) + ((std::sin(q2_27300) * R5_27292) * p_27301)))})}; invoke(t50266, NM(2), SITE(31734), t50267, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_27285)) {
return undefined;
}
(void)({ const Value t50269 = ({ const Value t50268[] = {leaf4_27281}; call(css12_27269, undefined, t50268, uint32_t(1)); }); set(c2_27268, NM(27), t50269, SITE(31735)); t50269; });
(void)({ const Value t50270 = c2_27268; invoke(t50270, NM(188), SITE(31736), nullptr, uint32_t(0)); });
(void)({ const Value t50276 = ({ const Value t50271[] = {({ const Value t50272 = K_27259; ({ const Value t50273[] = {get(K_27259, NM(49), SITE(31737)), get(L3_27270, NM(308), SITE(31738)), Value((num(({ const Value t50274 = K_27259; ({ const Value t50275[] = {z_27261}; invoke(t50274, NM(324), SITE(31739), t50275, uint32_t(1)); }); })) * 0.8))}; invoke(t50272, NM(269), SITE(31740), t50273, uint32_t(3)); }); }), Value(0.34)}; call(css12_27269, undefined, t50271, uint32_t(2)); }); set(c2_27268, NM(185), t50276, SITE(31741)); t50276; });
(void)({ const double t50277 = 0.8; set(c2_27268, NM(189), Value(t50277), SITE(31742)); t50277; });
(void)({ const Value t50278 = c2_27268; invoke(t50278, NM(190), SITE(31743), nullptr, uint32_t(0)); });
if (truthy(({ const Value t50279 = lengthOf(dots3_27284, SITE(31744)); !truthy(t50279) ? t50279 : Value(less(get(L3_27270, NM(298), SITE(31745)), Value(0.03), 1)); }))) {
{
Value w_27302 = ({ const Value t50280[] = {Value((0.2 * m3_27278)), Value(1.0), Value(2.6)}; call(G.clamp4_256, undefined, t50280, uint32_t(3)); });
(void)({ const Value t50286 = ({ const Value t50281[] = {({ const Value t50282 = K_27259; ({ const Value t50283[] = {z_27261, ({ const Value t50284 = L3_27270; ({ const Value t50285[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t50284, NM(302), SITE(31746), t50285, uint32_t(1)); }); })}; invoke(t50282, NM(318), SITE(31747), t50283, uint32_t(2)); }); }), Value(0.95)}; call(css12_27269, undefined, t50281, uint32_t(2)); }); set(c2_27268, NM(27), t50286, SITE(31748)); t50286; });
for (Walk t50287(dots3_27284); t50287.next();) { const Value t50288 = listOf(t50287.now()); Value x_27303 = element(t50288, 0.0); Value y_27304 = element(t50288, 1.0);
(void)({ const Value t50289 = c2_27268; ({ const Value t50290[] = {Value((num(x_27303) - (num(w_27302) / 2.0))), Value((num(y_27304) - (num(w_27302) / 2.0))), w_27302, w_27302}; invoke(t50289, NM(46), SITE(31749), t50290, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 87181
Value w3073(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27346 = c.fn->held_()[0]; const double id_27350 = num(c.fn->held_()[1]); const Value L3_27349 = c.fn->held_()[2]; const Value z_27347 = c.fn->held_()[3]; const Value K_27345 = c.fn->held_()[4];  Value c2_27368 = c[0]; Value dim15_27369 = c[1]; Value put7_27370 = c[2]; 
if (equal(get(o_27346, NM(87), SITE(31839)), TX(2145))) {
(void)({ const Value t50444[] = {G.SWOOSH_2822, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_27350, 3.0)), Value(false)}; call(put7_27370, undefined, t50444, uint32_t(3)); });
} else {
if (equal(get(o_27346, NM(87), SITE(31840)), TX(1056))) {
{
(void)({ const Value t50445[] = {G.CONE_2824, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_27370, undefined, t50445, uint32_t(2)); });
(void)({ const Value t50446 = c2_27368; invoke(t50446, NM(186), SITE(31841), nullptr, uint32_t(0)); });
(void)({ const Value t50447 = c2_27368; ({ const Value t50448[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU43_2765)}; invoke(t50447, NM(202), SITE(31842), t50448, uint32_t(5)); }); });
(void)({ const Value t50450 = ({ const Value t50449[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_27369, undefined, t50449, uint32_t(1)); }); set(c2_27368, NM(27), t50450, SITE(31843)); t50450; });
(void)({ const Value t50451 = c2_27368; invoke(t50451, NM(188), SITE(31844), nullptr, uint32_t(0)); });
(void)({ const Value t50452 = c2_27368; invoke(t50452, NM(190), SITE(31845), nullptr, uint32_t(0)); });
(void)({ const Value t50453[] = {G.AWNING_2823, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_27370, undefined, t50453, uint32_t(2)); });
}
}
}
if ((less(get(L3_27349, NM(230), SITE(31846)), Value(0.01), 1) && equal(get(o_27346, NM(87), SITE(31847)), TX(2146)))) {
{
double px3_27371 = ({ double t50454 = (1.6 * num(add(z_27347, get(K_27345, NM(319), SITE(31848))))); (t50454 / num(get(K_27345, NM(208), SITE(31849)))); });
(void)({ const Value t50457 = ({ const Value t50455 = K_27345; ({ const Value t50456[] = {G.WARM17_2767, Value((0.9 * num(get(L3_27349, NM(230), SITE(31850)))))}; invoke(t50455, NM(268), SITE(31851), t50456, uint32_t(2)); }); }); set(c2_27368, NM(27), t50457, SITE(31852)); t50457; });
{ double x_27372 = (-4.0);
for (; (x_27372 <= 4.0); (void)(x_27372 = (x_27372 + 0.8))) {
(void)({ const Value t50459 = c2_27368; ({ const Value t50460[] = {Value(x_27372), Value(2.62), Value(px3_27371), Value(px3_27371)}; invoke(t50459, NM(46), SITE(31853), t50460, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// at15 88080
Value f3131(Value X_27919, Value PY_27900, Value world_27906, double z_27907) { 
return add(({ const Value t51729[] = {({ const Value t51730 = world_27906; ({ const Value t51731[] = {X_27919}; invoke(t51730, NM(42), SITE(32441), t51731, uint32_t(1)); }); }), Value(z_27907)}; call(PY_27900, undefined, t51729, uint32_t(2)); }), Value(1.0));
}
// r 92769
Value f3201(double n3_28451, Value Q6_28439, double z_28440, Box* i_28446) { Globals& G = *now_; 
return ({ const Value t52971[] = {get(Q6_28439, NM(144), SITE(33308)), Value((7140.0 + n3_28451)), Value(double(i32(z_28440) | i32(0.0))), i_28446->v}; call(G.hash_260, undefined, t52971, uint32_t(4)); });
}
// dog2 93013
Value f3222(Value K_28634, double X_28635, double z_28636, double dir_28637, double walk6_28638, Value r_28639) { Globals& G = *now_; 
Value k_28640 = ({ Value t53401 = G.dogs_3058; element(t53401, double(i32((num(r_28639) * num(lengthOf(G.dogs_3058, SITE(33604))))) | i32(0.0))); });
if (!truthy(k_28640)) {
return undefined;
}
Value x_28641 = ({ const Value t53402 = K_28634; ({ const Value t53403[] = {Value(X_28635), Value(z_28636)}; invoke(t53402, NM(328), SITE(33605), t53403, uint32_t(2)); }); }); double m3_28642 = ({ Value t53404 = get(K_28634, NM(208), SITE(33606)); (num(t53404) / num(add(Value(z_28636), get(K_28634, NM(319), SITE(33607))))); }); Value B13_28644 = element(G.BEASTS_1317, k_28640); Value o_28645 = made(SHAPE(499), {Value(dir_28637), Value((walk6_28638 * 1.8)), Value((num(get(K_28634, NM(161), SITE(33608))) * 6.0)), Value(0.75), ({ const Value t53405 = K_28634; ({ const Value t53406[] = {get(K_28634, NM(49), SITE(33609)), Value(0.6)}; invoke(t53405, NM(268), SITE(33610), t53406, uint32_t(2)); }); }), get(K_28634, NM(161), SITE(33611))});
if (truthy(get(B13_28644, NM(339), SITE(33612)))) {
(void)({ const Value t53407 = B13_28644; ({ const Value t53408[] = {get(K_28634, NM(167), SITE(33613)), x_28641, ({ const Value t53409 = K_28634; ({ const Value t53410[] = {({ const Value t53411 = get(K_28634, NM(157), SITE(33614)); ({ const Value t53412[] = {Value(X_28635)}; invoke(t53411, NM(42), SITE(33615), t53412, uint32_t(1)); }); }), Value(z_28636)}; invoke(t53409, NM(329), SITE(33616), t53410, uint32_t(2)); }); }), Value(m3_28642), ({ Obj* t53413 = object(2); copyInto(t53413, o_28645); t53413->put(NM(318), Value(function(w3224, "tone", 1, {K_28634}, 2))); Value{t53413}; })}; invoke(t53407, NM(339), SITE(33617), t53408, uint32_t(5)); }); });
} else {
(void)({ Value t53419 = get(K_28634, NM(167), SITE(33618)); Value t53420 = ({ const Value t53414 = K_28634; ({ const Value t53415[] = {({ const Value t53416 = get(K_28634, NM(157), SITE(33619)); ({ const Value t53417[] = {Value(X_28635)}; invoke(t53416, NM(42), SITE(33620), t53417, uint32_t(1)); }); }), Value(z_28636)}; invoke(t53414, NM(329), SITE(33621), t53415, uint32_t(2)); }); }); f978(t53419, k_28640, x_28641, t53420, Value(m3_28642), ({ Obj* t53418 = object(4); copyInto(t53418, o_28645); t53418->put(NM(188), f3223(listed({Value(138.0), Value(106.0), Value(72.0)}), K_28634)); t53418->put(NM(346), f3223(listed({Value(90.0), Value(70.0), Value(50.0)}), K_28634)); t53418->put(NM(942), f3223(listed({Value(200.0), Value(188.0), Value(164.0)}), K_28634)); Value{t53418}; })); });
}
return undefined;
}
// function 93194
Value w3242(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28754 = num(c.fn->held_()[0]); const double sd_28755 = num(c.fn->held_()[1]); const bool rock3_28722 = truthy(c.fn->held_()[2]); const Value i_28751 = c.fn->held_()[3]; const Value Q6_28714 = c.fn->held_()[4];  Value B13_28759 = c[0]; 
return f3228(B13_28759, 14.4, h4_28754, sd_28755, rock3_28722, add(i_28751, Value(std::floor((num(({ const Value t53786[] = {get(Q6_28714, NM(144), SITE(33834)), Value(7450.0)}; call(G.hash_260, undefined, t53786, uint32_t(2)); })) * 22.0)))));
}
// r 93996
Value f3333(double i_29287, Value sd_29283) { Globals& G = *now_; 
return ({ const Value t55132[] = {sd_29283, Value(90.0), Value(i_29287)}; call(G.hash_260, undefined, t55132, uint32_t(3)); });
}
// put2 94448
Value f3397(Value E2_29620, Value key7_29621, Value x_29622, Value y_29623, double w_29624, double h4_29625, double a2_29626, Value draw4_29627) { 
if ((((((a2_29626 < 0.01) || ({ Value t55798 = add(x_29622, Value((w_29624 / 2.0))); less(t55798, get(get(E2_29620, NM(84), SITE(35066)), NM(7), SITE(35067)), 0); })) || ({ double t55799 = (num(x_29622) - (w_29624 / 2.0)); less(Value(t55799), get(E2_29620, NM(332), SITE(35068)), 1); })) || ({ double t55801 = (num(y_29623) - (h4_29625 / 2.0)); less(Value(t55801), ({ Value t55800 = get(get(E2_29620, NM(84), SITE(35069)), NM(8), SITE(35070)); add(t55800, get(get(E2_29620, NM(84), SITE(35071)), NM(209), SITE(35072))); }), 1); })) || ({ Value t55802 = add(y_29623, Value((h4_29625 / 2.0))); less(t55802, get(get(E2_29620, NM(84), SITE(35073)), NM(8), SITE(35074)), 0); }))) {
return undefined;
}
Value q2_29628 = f3396(E2_29620, key7_29621, w_29624, h4_29625, draw4_29627);
if (!truthy(q2_29628)) {
return undefined;
}
const Value t55803 = E2_29620; needObject(t55803); Value c2_29629 = get(t55803, NM(167), SITE(35075)); Value o_29630 = get(c2_29629, NM(30), SITE(35076));
(void)({ const double t55804 = (num(o_29630) * a2_29626); set(c2_29629, NM(30), Value(t55804), SITE(35077)); t55804; });
(void)({ const Value t55805 = c2_29629; ({ const Value t55806[] = {q2_29628, Value((num(x_29622) - (w_29624 / 2.0))), Value((num(y_29623) - (h4_29625 / 2.0))), Value(w_29624), Value(h4_29625)}; invoke(t55805, NM(47), SITE(35078), t55806, uint32_t(5)); }); });
(void)({ const Value t55807 = o_29630; set(c2_29629, NM(30), t55807, SITE(35079)); t55807; });
return undefined;
}
// function 95306
Value w3429(const Call& c) { (void)c;   const Value K_30032 = c.fn->held_()[0]; const Value q2_30036 = c.fn->held_()[1]; const Value X_30039 = c.fn->held_()[2];   
return f3434(K_30032, q2_30036, X_30039);
}
// edgeOf2 95413
Value f3441(Value K_30105, Value q2_30106, Value S37_30107, double k_30108) { Globals& G = *now_; 
Value X_30109 = element(get(q2_30106, NM(1624), SITE(35645)), k_30108); Value o_30110 = element(get(S37_30107, NM(150), SITE(35646)), k_30108); double m3_30111 = ({ Value t56839 = get(K_30105, NM(208), SITE(35647)); (num(t56839) / num(({ Value t56838 = G.Z0_3104; add(t56838, get(K_30105, NM(319), SITE(35648))); }))); }); const Value t56841 = ({ const Value t56840[] = {K_30105, X_30109}; call(G.quadOf_3132, undefined, t56840, uint32_t(2)); }); needObject(t56841); Value p_30112 = get(t56841, NM(259), SITE(35649)); Value P16_30113 = ({ Arr* t56842 = array(4); t56842->push(K_30105); spread(t56842, ({ const Value t56843[] = {G.Z0_3104, Value(0.0)}; call(p_30112, undefined, t56843, uint32_t(2)); })); t56842->push(Value(m3_30111)); t56842->push(({ const Value t56844 = K_30105; ({ const Value t56845[] = {G.BLACK17_3109, Value(0.7)}; invoke(t56844, NM(268), SITE(35650), t56845, uint32_t(2)); }); })); const Value t56842r = call(G.pen5_2532, undefined, t56842->a, uint32_t(t56842->n)); keep(t56842); t56842r; }); double up6_30114 = (G.HALF3_3107 * num(o_30110));
(void)({ const double t56846 = 0.9; set(get(K_30105, NM(167), SITE(35651)), NM(189), Value(t56846), SITE(35652)); t56846; });
if (((G.HALF3_3107 - up6_30114) > 0.03)) {
(void)f3427(K_30105, P16_30113, 0.0, (G.HALF3_3107 - up6_30114), 1.0);
}
if (({ double t56847 = (G.HALF3_3107 + up6_30114); (t56847 < G.H3_3106); })) {
(void)({ double t56849 = (G.HALF3_3107 + up6_30114); f3427(K_30105, P16_30113, t56849, ({ double t56848 = G.H3_3106; Jmin(t56848, (G.GATE_2938 + up6_30114)); }), (-1.0)); });
}
return undefined;
}
// r 96510
Value f3477(double q2_30385, Value sd_30354, Value n3_30327, Box* i_30376) { Globals& G = *now_; 
return ({ const Value t57528[] = {sd_30354, add(add(Value(3060.0), n3_30327), Value((q2_30385 * 50.0))), i_30376->v}; call(G.hash_260, undefined, t57528, uint32_t(3)); });
}
// house5 97320
Value f3514(Value K_30642, Value P16_30643, Value r_30644, Value mat5_30645, double i_30646, double G17_30647, Value name_30648) { Globals& G = *now_; 
const Value t57930 = K_30642; needObject(t57930); Value L3_30649 = get(t57930, NM(198), SITE(36359)); Value c2_30650 = get(t57930, NM(167), SITE(36360)); Value kind3_30652 = (truthy(double(i32(i_30646) & i32(1.0))) ? ({ const Value t57933 = ({ const Value t57931 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57932[] = {Value(function(w3516, "", 1, {Value(i_30646), K_30642}, 2))}; invoke(t57931, NM(16), SITE(36361), t57932, uint32_t(1)); }); }); ({ const Value t57934[] = {Value(function(w3517, "", 1, {Value(i_30646), K_30642}, 2))}; invoke(t57933, NM(386), SITE(36362), t57934, uint32_t(1)); }); }) : Value(f3515(i_30646, K_30642))); Value wall5_30653 = ({ const Value t57935[] = {({ Value t57937 = G.HULL4_3192; element(t57937, double(i32((num(({ const Value t57936[] = {Value(2.0)}; call(r_30644, undefined, t57936, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30645, undefined, t57935, uint32_t(1)); }); Value dark5_30654 = ({ const Value t57938[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_30645, undefined, t57938, uint32_t(1)); }); Value col_30655 = ({ Value t57940 = listed({G.CYAN2_3187, G.AMBER3_3189, G.ROSE3_3190, G.MINT2_3191, G.VIOLET2_3188}); element(t57940, double(i32((num(({ const Value t57939[] = {Value(3.0)}; call(r_30644, undefined, t57939, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_30656 = ({ const Value t57941 = K_30642; ({ const Value t57942[] = {({ const Value t57943 = K_30642; ({ const Value t57944[] = {({ const Value t57945 = mat5_30645; ({ const Value t57946[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t57945, NM(1666), SITE(36363), t57946, uint32_t(1)); }); }), G.WARM23_3184, Value((0.82 * num(({ const Value t57947 = L3_30649; ({ const Value t57948[] = {({ const Value t57949[] = {Value(4.0)}; call(r_30644, undefined, t57949, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t57947, NM(81), SITE(36364), t57948, uint32_t(4)); }); }))))}; invoke(t57943, NM(269), SITE(36365), t57944, uint32_t(3)); }); })}; invoke(t57941, NM(268), SITE(36366), t57942, uint32_t(1)); }); });

if (equal(kind3_30652, Value(0.0))) {
{
(void)f3496(K_30642, P16_30643, Value(9.0), Value(8.4), made(SHAPE(545), {mat5_30645, Value(i_30646), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3520(9.0, MISSING, P16_30643, dark5_30654, warm16_30656, L3_30649, K_30642);
(void)f3518(9.0, 8.6, 1.1, MISSING, P16_30643, name_30648, mat5_30645, K_30642, col_30655, L3_30649, r_30644);
}
} else {
if (equal(kind3_30652, Value(1.0))) {
{
for (Walk t57950(({ Arr* t57952 = array(3); t57952->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t57952->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t57952, (less(({ const Value t57953[] = {Value(6.0)}; call(r_30644, undefined, t57953, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t57952}; })); t57950.next();) { const Value t57951 = listOf(t57950.now()); Value x_30669 = element(t57951, 0.0); Value y_30670 = element(t57951, 1.0); Value w_30671 = element(t57951, 2.0);
{
(void)({ const Value t57954 = P16_30643; ({ const Value t57955[] = {listed({listed({add(x_30669, Value(1.0)), y_30670}), listed({x_30669, add(y_30670, Value(0.4)), x_30669, add(y_30670, Value(2.2))}), listed({x_30669, add(y_30670, Value(4.2)), add(x_30669, Value(1.2)), add(y_30670, Value(4.4))}), listed({Value((num(add(x_30669, w_30671)) - 1.2)), add(y_30670, Value(4.4))}), listed({add(x_30669, w_30671), add(y_30670, Value(4.2)), add(x_30669, w_30671), add(y_30670, Value(2.2))}), listed({add(x_30669, w_30671), add(y_30670, Value(0.4)), Value((num(add(x_30669, w_30671)) - 1.0)), y_30670})}), wall5_30653}; invoke(t57954, NM(518), SITE(36367), t57955, uint32_t(2)); }); });
(void)({ const Value t57956 = P16_30643; ({ const Value t57957[] = {listed({listed({listed({add(x_30669, Value((num(w_30671) * 0.3))), add(y_30670, Value(0.1))}), listed({add(x_30669, Value((num(w_30671) * 0.3))), add(y_30670, Value(4.3))})}), listed({listed({add(x_30669, Value((num(w_30671) * 0.7))), add(y_30670, Value(0.1))}), listed({add(x_30669, Value((num(w_30671) * 0.7))), add(y_30670, Value(4.3))})})}), null, Value(0.7)}; invoke(t57956, NM(281), SITE(36368), t57957, uint32_t(3)); }); });
{ double e_30672 = 0.0;
for (; ({ double t57959 = e_30672; (t57959 < std::floor((num(w_30671) / 3.4))); }); (e_30672 = (e_30672 + 1.0))) {
if (truthy(({ const Value t57961 = y_30670; truthy(t57961) ? t57961 : Value((std::fabs((num(({ Value t57960 = add(x_30669, Value(2.0)); add(t57960, Value((e_30672 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t57962 = P16_30643; ({ const Value t57963[] = {({ Value t57964 = add(x_30669, Value(2.0)); add(t57964, Value((e_30672 * 3.4))); }), add(y_30670, Value(2.5)), Value(0.85), ({ const Value t57965[] = {K_30642, ({ const Value t57966[] = {Value(i_30646), Value(e_30672), Value(double(i32(num(y_30670)) | i32(0.0)))}; call(G.hash_260, undefined, t57966, uint32_t(3)); })}; call(G.pane3_2531, undefined, t57965, uint32_t(2)); }), Value(true)}; invoke(t57962, NM(267), SITE(36369), t57963, uint32_t(5)); }); });
}
} }
}
}
(void)f3520(9.0, MISSING, P16_30643, dark5_30654, warm16_30656, L3_30649, K_30642);
(void)f3518(9.0, (less(({ const Value t57967[] = {Value(6.0)}; call(r_30644, undefined, t57967, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P16_30643, name_30648, mat5_30645, K_30642, col_30655, L3_30649, r_30644);
}
} else {
if (equal(kind3_30652, Value(2.0))) {
{
(void)({ const Value t57968 = P16_30643; ({ const Value t57969[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall5_30653}; invoke(t57968, NM(518), SITE(36370), t57969, uint32_t(2)); }); });
for (Walk t57970(listed({Value(0.82), Value(0.64)})); t57970.next();) { Value u_30673 = t57970.now();
(void)({ const Value t57971 = P16_30643; ({ const Value t57972[] = {listed({({ const Value t57973 = global(NM(181), SITE(36371)); ({ const Value t57974[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3521, "", 2, {u_30673}, 2))}; invoke(t57973, NM(139), SITE(36372), t57974, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t57971, NM(281), SITE(36373), t57972, uint32_t(3)); }); });
}
(void)({ const Value t57975 = P16_30643; ({ const Value t57976[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_30656}; invoke(t57975, NM(518), SITE(36374), t57976, uint32_t(2)); }); });
(void)({ const Value t57977 = P16_30643; ({ const Value t57978[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t57977, NM(281), SITE(36375), t57978, uint32_t(3)); }); });
if (less(({ const Value t57979[] = {Value(7.0)}; call(r_30644, undefined, t57979, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t57980 = P16_30643; ({ const Value t57981[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t57982[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_30645, undefined, t57982, uint32_t(1)); })}; invoke(t57980, NM(518), SITE(36376), t57981, uint32_t(2)); }); });
}
}
(void)f3518(9.0, 7.3, 1.05, 0.0, P16_30643, name_30648, mat5_30645, K_30642, col_30655, L3_30649, r_30644);
}
} else {
if (equal(kind3_30652, Value(3.0))) {
{
double h4_30677 = (8.0 + (5.0 * num(({ const Value t57983[] = {Value(8.0)}; call(r_30644, undefined, t57983, uint32_t(1)); }))));
(void)({ const Value t57984 = P16_30643; ({ const Value t57985[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_30677 * 0.6))}), listed({Value(1.6), Value(h4_30677), Value(5.0), Value(h4_30677)}), listed({Value(11.0), Value((h4_30677 * 1.04))}), listed({Value(16.6), Value(h4_30677), Value(16.8), Value((h4_30677 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall5_30653}; invoke(t57984, NM(518), SITE(36377), t57985, uint32_t(2)); }); });
(void)({ const Value t57986 = c2_30650; const Value t57988 = get(t57986, NM(30), SITE(36378)); const double t57989 = (num(t57988) * 0.45); set(t57986, NM(30), Value(t57989), SITE(36379)); t57989; });
(void)({ const Value t57990 = P16_30643; ({ const Value t57991[] = {({ const Value t57992 = global(NM(181), SITE(36380)); ({ const Value t57993[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3522, "", 2, {Value(h4_30677)}, 2))}; invoke(t57992, NM(139), SITE(36381), t57993, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t57990, NM(281), SITE(36382), t57991, uint32_t(3)); }); });
(void)({ const Value t57994 = c2_30650; const Value t57996 = get(t57994, NM(30), SITE(36383)); const double t57997 = (num(t57996) / 0.45); set(t57994, NM(30), Value(t57997), SITE(36384)); t57997; });
{ double y_30680 = 4.0;
for (; (y_30680 < (h4_30677 - 2.0)); (void)(y_30680 = (y_30680 + 3.4))) {
{ double e_30681 = 0.0;
for (; (e_30681 < 4.0); (e_30681 = (e_30681 + 1.0))) {
(void)({ const Value t58000 = P16_30643; ({ const Value t58001[] = {listed({listed({Value((3.4 + (e_30681 * 3.4))), Value(y_30680)}), listed({Value((3.4 + (e_30681 * 3.4))), Value((y_30680 + 1.7)), Value((4.2 + (e_30681 * 3.4))), Value((y_30680 + 1.7))}), listed({Value((5.0 + (e_30681 * 3.4))), Value((y_30680 + 1.7)), Value((5.0 + (e_30681 * 3.4))), Value(y_30680)})}), ({ const Value t58002[] = {K_30642, ({ const Value t58003[] = {Value(i_30646), Value(e_30681), Value(double(i32(y_30680) | i32(0.0)))}; call(G.hash_260, undefined, t58003, uint32_t(3)); })}; call(G.pane3_2531, undefined, t58002, uint32_t(2)); })}; invoke(t58000, NM(518), SITE(36385), t58001, uint32_t(2)); }); });
} }
} }
(void)f3520(9.0, MISSING, P16_30643, dark5_30654, warm16_30656, L3_30649, K_30642);
(void)f3518(9.0, (h4_30677 + 0.8), MISSING, MISSING, P16_30643, name_30648, mat5_30645, K_30642, col_30655, L3_30649, r_30644);
}
} else {
{
double tall2_30682 = (2.0 + double(i32((num(({ const Value t58004[] = {Value(9.0)}; call(r_30644, undefined, t58004, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3518(9.0, (1.55 + (tall2_30682 * 4.0)), 1.1, 0.7, P16_30643, name_30648, mat5_30645, K_30642, col_30655, L3_30649, r_30644);
{ double e_30683 = 0.0;
for (; (e_30683 < 3.0); (e_30683 = (e_30683 + 1.0))) {
{ double y_30684 = 0.0;
for (; (y_30684 < tall2_30682); (y_30684 = (y_30684 + 1.0))) {
{
(void)({ const Value t58007 = P16_30643; ({ const Value t58008[] = {Value((0.6 + (e_30683 * 5.8))), Value((1.2 + (y_30684 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t58010 = double(i32(y_30684) & i32(1.0)); double(i32(t58010) ^ i32(double(i32(e_30683) & i32(1.0)))); })) ? wall5_30653 : ({ const Value t58009[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_30645, undefined, t58009, uint32_t(1)); }))}; invoke(t58007, NM(84), SITE(36386), t58008, uint32_t(5)); }); });
if (truthy(({ const bool t58011 = !(e_30683 == 1.0); t58011 ? Value(t58011) : Value(y_30684); }))) {
(void)({ const Value t58012 = P16_30643; ({ const Value t58013[] = {Value((1.6 + (e_30683 * 5.8))), Value((2.2 + (y_30684 * 4.0))), Value(3.2), Value(1.6), ({ const Value t58014[] = {K_30642, ({ const Value t58015[] = {Value(i_30646), Value(e_30683), Value(y_30684)}; call(G.hash_260, undefined, t58015, uint32_t(3)); })}; call(G.pane3_2531, undefined, t58014, uint32_t(2)); })}; invoke(t58012, NM(84), SITE(36387), t58013, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t58016 = P16_30643; ({ const Value t58017[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t58016, NM(281), SITE(36388), t58017, uint32_t(3)); }); });
(void)({ const Value t58018 = P16_30643; ({ const Value t58019[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t58020[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_30645, undefined, t58020, uint32_t(1)); })}; invoke(t58018, NM(280), SITE(36389), t58019, uint32_t(2)); }); });
(void)f3520(9.0, 1.25, P16_30643, dark5_30654, warm16_30656, L3_30649, K_30642);
(void)f3500(K_30642, P16_30643, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t58021[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_30645, undefined, t58021, uint32_t(1)); }), dark5_30654);
}
}
}
}
}
return undefined;
}
// door4 97326
Value f3520(double x_30667, double y_30668, Value P16_30643, Value dark5_30654, Value warm16_30656, Value L3_30649, Value K_30642) { Globals& G = *now_; if (missing(y_30668)) y_30668 = 0.0; 
(void)({ const Value t58034 = P16_30643; ({ const Value t58035[] = {Value((x_30667 - 1.2)), Value(y_30668), Value(2.4), Value(2.9), dark5_30654}; invoke(t58034, NM(84), SITE(36400), t58035, uint32_t(5)); }); });
(void)({ const Value t58036 = P16_30643; ({ const Value t58037[] = {Value((x_30667 - 0.8)), Value((y_30668 + 0.1)), Value(1.6), Value(2.4), warm16_30656}; invoke(t58036, NM(84), SITE(36401), t58037, uint32_t(5)); }); });
if (less(get(L3_30649, NM(230), SITE(36402)), Value(0.02), 1)) {
(void)({ const Value t58038[] = {K_30642, ({ const Value t58039 = P16_30643; ({ const Value t58040[] = {Value(x_30667)}; invoke(t58039, NM(122), SITE(36403), t58040, uint32_t(1)); }); }), ({ const Value t58041 = P16_30643; ({ const Value t58042[] = {Value((y_30668 + 1.6))}; invoke(t58041, NM(276), SITE(36404), t58042, uint32_t(1)); }); }), Value((3.4 * num(get(P16_30643, NM(270), SITE(36405))))), G.WARM23_3184, Value((0.5 * num(get(L3_30649, NM(230), SITE(36406)))))}; call(G.glow3_2533, undefined, t58038, uint32_t(6)); });
}
return undefined;
}
// r 99324
Value f3635(double n3_31564, Value s2_31552) { Globals& G = *now_; 
return ({ const Value t60093[] = {s2_31552, Value(n3_31564), Value(41.0)}; call(G.hash_260, undefined, t60093, uint32_t(3)); });
}
// function 99777
Value w3691(const Call& c) { (void)c;     Value q2_31926 = c[0]; 
return Value((num(({ const Value t60942 = ({ const Value t60941 = get(q2_31926, NM(1609), SITE(37957)); truthy(t60941) ? t60941 : get(q2_31926, NM(1674), SITE(37958)); }); truthy(t60942) ? t60942 : Value(0.0); })) * 0.7));
}
// pagoda 99877
Value f3695(Value K_31944, Value P16_31945, double x_31946, double H6_31947, double n3_31948, Value o_31949) { Globals& G = *now_; if (missing(H6_31947)) H6_31947 = 32.0; if (missing(n3_31948)) n3_31948 = 5.0; if (missing(o_31949)) o_31949 = Value(object()); 
Value f3_31950 = ({ const Value t60995[] = {K_31944}; call(G.near6_2529, undefined, t60995, uint32_t(1)); }); Value red_31951 = get(o_31949, NM(24), SITE(37987)); Value s2_31952 = ({ const Value t60996 = get(o_31949, NM(78), SITE(37988)); truthy(t60996) ? t60996 : Value(1.0); }); Value tile_31953 = ({ const Value t60997[] = {({ const Value t61000 = get(o_31949, NM(1687), SITE(37989)); truthy(t61000) ? t61000 : ({ Value t60999 = G.TILE5_3356; element(t60999, ({ const Value t60998[] = {s2_31952, Value(3.0)}; call(G.mod2_3315, undefined, t60998, uint32_t(2)); })); }); })}; call(f3_31950, undefined, t60997, uint32_t(1)); }); double body3_31954 = (H6_31947 * 0.7); double sh3_31955 = (body3_31954 / (n3_31948 + 0.2));
Box* y_31956 = box(Value(1.0));
(void)({ const Value t61001 = P16_31945; ({ const Value t61002[] = {Value((x_31946 - (H6_31947 * 0.15))), Value(0.0), Value((H6_31947 * 0.3)), Value(1.0), ({ const Value t61003[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31950, undefined, t61003, uint32_t(1)); })}; invoke(t61001, NM(84), SITE(37990), t61002, uint32_t(5)); }); });
{ double e_31960 = 0.0;
for (; (e_31960 < n3_31948); (e_31960 = (e_31960 + 1.0))) {
{
double k_31961 = (1.0 - (e_31960 * 0.085)); double w_31962 = ((H6_31947 * 0.19) * k_31961); double h4_31963 = (sh3_31955 * (truthy(e_31960) ? 0.5 : 0.62));
(void)({ const Value t61005 = P16_31945; ({ const Value t61006[] = {Value((x_31946 - (w_31962 / 2.0))), y_31956->v, Value(w_31962), Value(h4_31963), ({ const Value t61007[] = {G.PLASTER4_3358}; call(f3_31950, undefined, t61007, uint32_t(1)); })}; invoke(t61005, NM(84), SITE(37991), t61006, uint32_t(5)); }); });
Value wood4_31964 = ({ const Value t61008[] = {(truthy(red_31951) ? G.VERM_3246 : element(G.WOOD4_3357, 1.0))}; call(f3_31950, undefined, t61008, uint32_t(1)); });
(void)({ const Value t61009 = P16_31945; ({ const Value t61010[] = {({ const Value t61011 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t61012[] = {Value(function(w3696, "", 1, {Value(x_31946), Value(w_31962), Value(reinterpret_cast<uint64_t>(y_31956), 0), Value(h4_31963)}, 2))}; invoke(t61011, NM(16), SITE(37992), t61012, uint32_t(1)); }); }), wood4_31964, Value(Jmax(1.0, (0.3 * num(get(P16_31945, NM(270), SITE(37993))))))}; invoke(t61009, NM(281), SITE(37994), t61010, uint32_t(3)); }); });
(void)({ const Value t61013 = P16_31945; ({ const Value t61014[] = {Value((x_31946 - (w_31962 * 0.16))), y_31956->v, Value((w_31962 * 0.32)), Value((h4_31963 * 0.74)), ({ const Value t61015 = K_31944; ({ const Value t61016[] = {({ const Value t61017 = K_31944; ({ const Value t61018[] = {({ const Value t61019 = get(K_31944, NM(198), SITE(37995)); ({ const Value t61020[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t61019, NM(302), SITE(37996), t61020, uint32_t(1)); }); }), G.WARM24_3242, Value(({ double t61022 = (0.6 * num(({ const Value t61021[] = {K_31944}; call(G.eve3_3261, undefined, t61021, uint32_t(1)); }))); (t61022 * (truthy(e_31960) ? 0.3 : 1.0)); }))}; invoke(t61017, NM(269), SITE(37997), t61018, uint32_t(3)); }); })}; invoke(t61015, NM(268), SITE(37998), t61016, uint32_t(1)); }); }), Value(false)}; invoke(t61013, NM(84), SITE(37999), t61014, uint32_t(6)); }); });
if (truthy(e_31960)) {
{
(void)({ const Value t61023 = P16_31945; ({ const Value t61024[] = {Value((x_31946 - (w_31962 * 0.66))), Value((num(y_31956->v) - 0.1)), Value((w_31962 * 1.32)), Value(0.24), wood4_31964, Value(false)}; invoke(t61023, NM(84), SITE(38000), t61024, uint32_t(6)); }); });
(void)({ const Value t61025 = P16_31945; ({ const Value t61026[] = {listed({listed({listed({Value((x_31946 - (w_31962 * 0.66))), add(y_31956->v, Value(0.8))}), listed({Value((x_31946 + (w_31962 * 0.66))), add(y_31956->v, Value(0.8))})})}), wood4_31964, Value(1.0)}; invoke(t61025, NM(281), SITE(38001), t61026, uint32_t(3)); }); });
}
}
(void)({ const Value t61027[] = {K_31944, P16_31945, Value(x_31946), Value((w_31962 * 1.06)), Value((num(add(y_31956->v, Value(h4_31963))) - 0.1)), Value((sh3_31955 * 0.16)), red_31951}; call(G.brackets_3365, undefined, t61027, uint32_t(7)); });
(void)(y_31956->v = add(y_31956->v, Value((h4_31963 + (sh3_31955 * 0.08)))));
(void)({ const Value t61028[] = {K_31944, P16_31945, Value(x_31946), Value(w_31962), y_31956->v, Value((sh3_31955 * ((e_31960 == (n3_31948 - 1.0)) ? 0.5 : 0.34))), tile_31953, made(SHAPE(571), {TX(213), Value(((H6_31947 * 0.1) * k_31961)), Value((H6_31947 * 0.013)), Value(0.7), (truthy(red_31951) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_3270, undefined, t61028, uint32_t(8)); });
(void)(y_31956->v = ({ Value t61029 = y_31956->v; add(t61029, Value((sh3_31955 * ((e_31960 == (n3_31948 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_31957 = ({ const Value t61030[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_31950, undefined, t61030, uint32_t(1)); }); double top3_31958 = H6_31947; Value l_31959 = Value(array());
(void)({ const Value t61031 = P16_31945; ({ const Value t61032[] = {listed({listed({listed({Value(x_31946), y_31956->v}), listed({Value(x_31946), Value(top3_31958)})})}), q2_31957, Value(Jmax(1.2, (0.22 * num(get(P16_31945, NM(270), SITE(38002))))))}; invoke(t61031, NM(281), SITE(38003), t61032, uint32_t(3)); }); });
{ double e_31966 = 0.0;
for (; (e_31966 < 9.0); (e_31966 = (e_31966 + 1.0))) {
(void)({ const Value t61034 = l_31959; ({ const Value t61035[] = {listed({listed({Value((x_31946 - ((H6_31947 * 0.017) * (1.0 - (e_31966 * 0.05))))), ({ Value t61037 = add(y_31956->v, Value(1.0)); add(t61037, Value((({ double t61036 = ((top3_31958 - num(y_31956->v)) - 3.0); (t61036 * e_31966); }) / 9.0))); })}), listed({Value((x_31946 + ((H6_31947 * 0.017) * (1.0 - (e_31966 * 0.05))))), ({ Value t61039 = add(y_31956->v, Value(1.0)); add(t61039, Value((({ double t61038 = ((top3_31958 - num(y_31956->v)) - 3.0); (t61038 * e_31966); }) / 9.0))); })})})}; invoke(t61034, NM(2), SITE(38004), t61035, uint32_t(1)); }); });
} }
(void)({ const Value t61040 = P16_31945; ({ const Value t61041[] = {l_31959, q2_31957, Value(Jmax(1.0, (0.24 * num(get(P16_31945, NM(270), SITE(38005))))))}; invoke(t61040, NM(281), SITE(38006), t61041, uint32_t(3)); }); });
(void)({ const Value t61042 = P16_31945; ({ const Value t61043[] = {Value(x_31946), Value(top3_31958), Value((H6_31947 * 0.008)), q2_31957, Value(false)}; invoke(t61042, NM(267), SITE(38007), t61043, uint32_t(5)); }); });
return undefined;
}
// kombinat 100678
Value f3751(Value K_32460, Value i_32461, Value T5_32462) { Globals& G = *now_; 
Value P16_32463 = ({ const Value t62607[] = {K_32460, T5_32462}; call(G.at7_3368, undefined, t62607, uint32_t(2)); }); Value q2_32464 = get(T5_32462, NM(275), SITE(38701)); const Value t62608 = K_32460; needObject(t62608); Value L3_32465 = get(t62608, NM(198), SITE(38702)); double n3_32466 = 9.0; Value st4_32467 = ({ const Value t62609 = T5_32462; ({ const Value t62610[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t62609, NM(275), SITE(38703), t62610, uint32_t(1)); }); });
(void)({ const Value t62611[] = {K_32460, P16_32463, Value(190.0), T5_32462}; call(G.quay3_3381, undefined, t62611, uint32_t(4)); });
{ double e_32470 = 0.0;
for (; (e_32470 < 7.0); (e_32470 = (e_32470 + 1.0))) {
{
double a2_32471 = ({ double t62615 = ((-150.0) + (e_32470 * 22.0)); (t62615 + (6.0 * num(({ const Value t62613 = T5_32462; ({ const Value t62614[] = {Value(e_32470)}; invoke(t62613, NM(165), SITE(38704), t62614, uint32_t(1)); }); })))); });
(void)({ const Value t62616 = P16_32463; ({ const Value t62617[] = {Value(a2_32471), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t62618 = T5_32462; ({ const Value t62619[] = {Value((20.0 + e_32470))}; invoke(t62618, NM(165), SITE(38705), t62619, uint32_t(1)); }); }))))), ({ const Value t62620[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_32464, undefined, t62620, uint32_t(1)); })}; invoke(t62616, NM(84), SITE(38706), t62617, uint32_t(5)); }); });
}
} }
{ double e_32472 = 0.0;
for (; (e_32472 < 6.0); (e_32472 = (e_32472 + 1.0))) {
{
double a2_32473 = (14.0 + (e_32472 * 21.0)); double h4_32474 = (34.0 + (40.0 * num(({ const Value t62622 = T5_32462; ({ const Value t62623[] = {Value((40.0 + e_32472))}; invoke(t62622, NM(165), SITE(38707), t62623, uint32_t(1)); }); }))));
(void)({ const Value t62624 = P16_32463; ({ const Value t62625[] = {Value(a2_32473), Value(0.0), Value(5.0), Value(h4_32474), st4_32467}; invoke(t62624, NM(84), SITE(38708), t62625, uint32_t(5)); }); });
(void)({ const Value t62626 = P16_32463; ({ const Value t62627[] = {({ const Value t62628 = global(NM(181), SITE(38709)); ({ const Value t62629[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3752, "", 2, {Value(a2_32473), Value(h4_32474)}, 2))}; invoke(t62628, NM(139), SITE(38710), t62629, uint32_t(2)); }); }), st4_32467, Value(1.0)}; invoke(t62626, NM(281), SITE(38711), t62627, uint32_t(3)); }); });
}
} }
Value l_32468 = Value(array());
{ double e_32477 = 0.0;
for (; (e_32477 < 14.0); (e_32477 = (e_32477 + 1.0))) {
(void)({ const Value t62631 = l_32468; ({ const Value t62632[] = {listed({listed({Value((10.0 + (e_32477 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_32477 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_32477 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62633 = T5_32462; ({ const Value t62634[] = {Value((60.0 + e_32477))}; invoke(t62633, NM(165), SITE(38712), t62634, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_32477 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62635 = T5_32462; ({ const Value t62636[] = {Value((60.0 + e_32477))}; invoke(t62635, NM(165), SITE(38713), t62636, uint32_t(1)); }); })))))})})}; invoke(t62631, NM(2), SITE(38714), t62632, uint32_t(2)); }); });
} }
(void)({ const Value t62637 = P16_32463; ({ const Value t62638[] = {l_32468, st4_32467, Value(1.1)}; invoke(t62637, NM(281), SITE(38715), t62638, uint32_t(3)); }); });
for (Walk t62639(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t62639.next();) { const Value t62640 = listOf(t62639.now()); Value a2_32478 = element(t62640, 0.0); Value h4_32479 = element(t62640, 1.0); Value red_32480 = element(t62640, 2.0);
{
(void)({ const Value t62641 = P16_32463; ({ const Value t62642[] = {listed({listed({Value((num(a2_32478) - 3.4)), Value(0.0)}), listed({Value((num(a2_32478) - 2.0)), h4_32479}), listed({add(a2_32478, Value(2.0)), h4_32479}), listed({add(a2_32478, Value(3.4)), Value(0.0)})}), ({ const Value t62643[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_32464, undefined, t62643, uint32_t(1)); })}; invoke(t62641, NM(280), SITE(38716), t62642, uint32_t(2)); }); });
if (truthy(red_32480)) {
{ double e_32481 = 0.0;
for (; (e_32481 < 4.0); (e_32481 = (e_32481 + 1.0))) {
(void)({ const Value t62645 = P16_32463; ({ const Value t62646[] = {Value(({ double t62647 = (num(a2_32478) - 2.8); (t62647 + (0.16 * e_32481)); })), Value((num(h4_32479) * (0.32 + (e_32481 * 0.19)))), Value((5.4 - (0.3 * e_32481))), Value((num(h4_32479) * 0.09)), ({ const Value t62648[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32464, undefined, t62648, uint32_t(1)); }), Value(false)}; invoke(t62645, NM(84), SITE(38717), t62646, uint32_t(6)); }); });
} }
}
(void)({ const Value t62649[] = {K_32460, P16_32463, a2_32478, h4_32479, Value(5.0), Value(60.0), Value(0.8), a2_32478}; call(G.steam_3310, undefined, t62649, uint32_t(8)); });
if ((less(({ const Value t62650[] = {K_32460}; call(G.eve3_3261, undefined, t62650, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_32460, NM(161), SITE(38718))) * 2.2)), a2_32478))) > 0.0))) {
(void)({ const Value t62651 = T5_32462; ({ const Value t62652[] = {({ const Value t62653 = P16_32463; ({ const Value t62654[] = {a2_32478}; invoke(t62653, NM(122), SITE(38719), t62654, uint32_t(1)); }); }), ({ const Value t62655 = P16_32463; ({ const Value t62656[] = {h4_32479}; invoke(t62655, NM(276), SITE(38720), t62656, uint32_t(1)); }); }), Value(2.0), G.RED16_3245}; invoke(t62651, NM(231), SITE(38721), t62652, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t62657[] = {K_32460}; call(G.eve3_3261, undefined, t62657, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_32482 = Value(array());
{ double e_32483 = 0.0;
for (; (e_32483 < 90.0); (e_32483 = (e_32483 + 1.0))) {
(void)({ const Value t62659 = pts3_32482; ({ const Value t62660[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t62661 = T5_32462; ({ const Value t62662[] = {Value((100.0 + e_32483))}; invoke(t62661, NM(165), SITE(38722), t62662, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t62663 = T5_32462; ({ const Value t62664[] = {Value((200.0 + e_32483))}; invoke(t62663, NM(165), SITE(38723), t62664, uint32_t(1)); }); })), 2.4))))})}; invoke(t62659, NM(2), SITE(38724), t62660, uint32_t(1)); }); });
} }
(void)({ const Value t62665[] = {K_32460, P16_32463, pts3_32482, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t62666[] = {K_32460}; call(G.eve3_3261, undefined, t62666, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2588, undefined, t62665, uint32_t(6)); });
}
}
double fl_32469 = (6.0 + (2.0 * num(({ const Value t62667[] = {Value(3.0), Value(9.0), Value((num(get(K_32460, NM(161), SITE(38725))) * 3.0))}; call(G.noise_261, undefined, t62667, uint32_t(3)); }))));
(void)({ const Value t62668 = P16_32463; ({ const Value t62669[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_32469 * 0.6))), Value((-60.0)), Value((58.0 + fl_32469))}), listed({Value((-57.6)), Value((58.0 + (fl_32469 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t62670 = K_32460; ({ const Value t62671[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t62670, NM(268), SITE(38726), t62671, uint32_t(2)); }); })}; invoke(t62668, NM(518), SITE(38727), t62669, uint32_t(2)); }); });
(void)({ const Value t62672 = P16_32463; ({ const Value t62673[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_32467, Value(1.4)}; invoke(t62672, NM(281), SITE(38728), t62673, uint32_t(3)); }); });
if (less(({ const Value t62674[] = {K_32460}; call(G.eve3_3261, undefined, t62674, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t62675[] = {K_32460, ({ const Value t62676 = P16_32463; ({ const Value t62677[] = {Value((-60.0))}; invoke(t62676, NM(122), SITE(38729), t62677, uint32_t(1)); }); }), ({ const Value t62678 = P16_32463; ({ const Value t62679[] = {Value(62.0)}; invoke(t62678, NM(276), SITE(38730), t62679, uint32_t(1)); }); }), Value((30.0 * num(get(P16_32463, NM(270), SITE(38731))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t62680[] = {K_32460}; call(G.eve3_3261, undefined, t62680, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t62675, uint32_t(6)); });
}
return undefined;
}
Value w3751(const Call& c) { (void)c;  return Value(f3751(c[0], c[1], c[2])); }
// over16 103196
Value f3791(Value K_32770, Value n3_32771, Value z_32772, Value i0_32773, Value N8_32774, Value x02_32775, Value dx_32776, Value SP_32777, Value Y_32778) { Globals& G = *now_; 
Value A3_32779 = ({ Value t63444 = get(K_32770, NM(405), SITE(39147)); element(t63444, get(K_32770, NM(406), SITE(39148))); }); Value B13_32780 = ({ Value t63445 = get(K_32770, NM(405), SITE(39149)); element(t63445, get(K_32770, NM(408), SITE(39150))); });
(void)({ const Value t63446[] = {Value(function(w3793, "", 0, {z_32772, K_32770, n3_32771, i0_32773, N8_32774, x02_32775, dx_32776, SP_32777, Y_32778, A3_32779, B13_32780}, 2))}; call(G.plain_525, undefined, t63446, uint32_t(1)); });
(void)f3689(K_32770, n3_32771, z_32772, i0_32773, N8_32774, x02_32775, dx_32776, SP_32777, Y_32778);
if (truthy(({ const Value t63447 = f3792(TX(2089), A3_32779, B13_32780); !truthy(t63447) ? t63447 : Value(((equal(z_32772, Value(3600.0)) || equal(z_32772, Value(1800.0))) || equal(z_32772, Value(480.0)))); }))) {
(void)f3560(K_32770, n3_32771, z_32772, i0_32773, N8_32774, x02_32775, dx_32776, SP_32777, Y_32778);
}
return undefined;
}
Value w3791(const Call& c) { (void)c;  return Value(f3791(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 105706
Value w3943(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34021 = c[0]; 
return ({ const Value t65467[] = {sc_34005, get(e_34021, NM(1133), SITE(40439))}; call(G.G__3574, undefined, t65467, uint32_t(2)); });
}
// function 105706
Value w3944(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34022 = c[0]; 
return ({ const Value t65469 = get(e_34022, NM(1133), SITE(40442)); Value t65468 = get(t65469, NM(565), SITE(40440)); if (t65468.none()) { t65468 = ({ const Value t65470[] = {({ const Value t65471 = sc_34005; ({ const Value t65472[] = {({ const Value t65473[] = {get(get(e_34022, NM(1133), SITE(40443)), NM(167), SITE(40444)), get(get(e_34022, NM(1133), SITE(40445)), NM(370), SITE(40446)), Value(0.42)}; call(G.mixc6_3554, undefined, t65473, uint32_t(3)); }), Value(0.9)}; invoke(t65471, NM(315), SITE(40447), t65472, uint32_t(2)); }); }), get(get(e_34022, NM(1133), SITE(40448)), NM(663), SITE(40449))}; call(G.dim3_3555, undefined, t65470, uint32_t(2)); }); set(t65469, NM(565), t65468, SITE(40441)); } t65468; });
}
// tone3 105761
Value f3960(Value e_34058, Value k_34059, Value sc_34005) { Globals& G = *now_; 
return ({ const Value t65502[] = {({ const Value t65503 = sc_34005; ({ const Value t65504[] = {get(k_34059, NM(167), SITE(40493))}; invoke(t65503, NM(315), SITE(40494), t65504, uint32_t(1)); }); }), get(get(e_34058, NM(1133), SITE(40495)), NM(663), SITE(40496))}; call(G.dim3_3555, undefined, t65502, uint32_t(2)); });
}
// function 105782
Value w3973(const Call& c) { (void)c;   const Value o_34010 = c.fn->held_()[0];  Value e_34080 = c[0]; 
return listed({({ Value t65544 = ({ const Value t65542 = o_34010; ({ const Value t65543[] = {e_34080}; invoke(t65542, NM(7), SITE(40549), t65543, uint32_t(1)); }); }); add(t65544, Value((0.35 * num(get(e_34080, NM(146), SITE(40550)))))); }), get(e_34080, NM(209), SITE(40551))});
}
// W9 106616
Value f4052(double o0_34599, double h0_34600, Value o1_34601, double h1_34602, double h22_34603, double h32_34604, Value c2_34605, Value L3_34550, Value p_34595, Value out10_34551) { 
return ({ const Value t66330 = L3_34550; ({ const Value t66331[] = {f4041(p_34595, Value(o0_34599), h0_34600, out10_34551), f4041(p_34595, o1_34601, h1_34602, out10_34551), f4041(p_34595, o1_34601, h22_34603, out10_34551), f4041(p_34595, Value(o0_34599), h32_34604, out10_34551), c2_34605, Value(3.0)}; invoke(t66330, NM(1665), SITE(41092), t66331, uint32_t(6)); }); });
}
// y 107702
double f4125(double t_35267, Value a2_35259, Value b_35260) { 
return (num(({ Value t67341 = element(a2_35259, 1.0); add(t67341, Value((({ Value t67340 = element(b_35260, 1.0); (num(t67340) - num(element(a2_35259, 1.0))); }) * t_35267))); })) - (0.08 * std::sin((t_35267 * M_PI))));
}
// bush2 109689
Value f4133(Value K_35324, Value X_35325, double d_35326) { Globals& G = *now_; 
Value c2_35327 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t67463 = K_35324; ({ const Value t67464[] = {listed({listed({X_35325, Value(1.05), Value(d_35326)}), listed({add(X_35325, Value(2.2)), Value(0.85), Value(d_35326)}), listed({add(X_35325, Value(2.2)), Value(1.75), Value(d_35326)}), listed({add(X_35325, Value(0.2)), Value(1.6), Value(d_35326)})}), c2_35327}; invoke(t67463, NM(804), SITE(41645), t67464, uint32_t(2)); }); });
(void)({ const Value t67465 = K_35324; ({ const Value t67466[] = {listed({listed({add(X_35325, Value(2.2)), Value(0.85), Value(d_35326)}), listed({add(X_35325, Value(7.6)), Value(1.45), Value(d_35326)}), listed({add(X_35325, Value(7.6)), Value(1.75), Value(d_35326)}), listed({add(X_35325, Value(2.2)), Value(1.75), Value(d_35326)})}), ({ const Value t67467[] = {c2_35327, Value(0.95)}; call(G.dim8_3688, undefined, t67467, uint32_t(2)); })}; invoke(t67465, NM(804), SITE(41646), t67466, uint32_t(2)); }); });
(void)({ const Value t67468 = K_35324; ({ const Value t67469[] = {add(X_35325, Value(0.3)), add(X_35325, Value(7.4)), Value(1.32), Value(1.42), Value((d_35326 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67468, NM(372), SITE(41647), t67469, uint32_t(6)); }); });
(void)({ const Value t67470 = K_35324; ({ const Value t67471[] = {listed({listed({add(X_35325, Value(1.5)), Value(1.75), Value(d_35326)}), listed({add(X_35325, Value(3.7)), Value(1.7), Value(d_35326)}), listed({add(X_35325, Value(3.4)), Value(2.35), Value(d_35326)}), listed({add(X_35325, Value(1.9)), Value(2.35), Value(d_35326)})}), get(G.C2_3689, NM(301), SITE(41648))}; invoke(t67470, NM(804), SITE(41649), t67471, uint32_t(2)); }); });
(void)({ const Value t67472 = K_35324; ({ const Value t67473[] = {add(X_35325, Value(1.7)), add(X_35325, Value(3.3)), Value((d_35326 - 5.2)), Value((d_35326 + 5.2)), Value(2.5), Value(2.5), c2_35327}; invoke(t67472, NM(450), SITE(41650), t67473, uint32_t(7)); }); });
(void)({ const Value t67474 = K_35324; ({ const Value t67475[] = {add(X_35325, Value(1.7)), add(X_35325, Value(3.3)), Value(2.4), Value(2.52), Value((d_35326 - 5.2)), ({ const Value t67476[] = {c2_35327, Value(0.8)}; call(G.dim8_3688, undefined, t67476, uint32_t(2)); })}; invoke(t67474, NM(372), SITE(41651), t67475, uint32_t(6)); }); });
(void)({ const Value t67477 = K_35324; ({ const Value t67478[] = {listed({listed({add(X_35325, Value(6.7)), Value(1.6), Value(d_35326)}), listed({add(X_35325, Value(7.6)), Value(1.6), Value(d_35326)}), listed({add(X_35325, Value(7.8)), Value(2.9), Value(d_35326)}), listed({add(X_35325, Value(7.2)), Value(2.9), Value(d_35326)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67477, NM(804), SITE(41652), t67478, uint32_t(2)); }); });
(void)({ const Value t67479 = K_35324; ({ const Value t67480[] = {add(X_35325, Value(1.5)), Value(0.35), Value(0.35), Value((d_35326 - 0.3)), get(G.C2_3689, NM(908), SITE(41653))}; invoke(t67479, NM(267), SITE(41654), t67480, uint32_t(5)); }); });
(void)({ const Value t67481 = K_35324; ({ const Value t67482[] = {add(X_35325, Value(1.5)), Value(0.5), Value((d_35326 - 0.28)), add(X_35325, Value(2.2)), Value(0.95), Value(d_35326), Value(0.08), get(G.C2_3689, NM(1760), SITE(41655))}; invoke(t67481, NM(85), SITE(41656), t67482, uint32_t(8)); }); });
(void)({ const Value t67483 = K_35324; ({ const Value t67484[] = {add(X_35325, Value(7.4)), Value(1.05), Value(0.14), Value(d_35326), get(G.C2_3689, NM(908), SITE(41657))}; invoke(t67483, NM(267), SITE(41658), t67484, uint32_t(5)); }); });
(void)({ const Value t67485 = K_35324; ({ const Value t67486[] = {Value((num(X_35325) - 0.12)), Value((num(X_35325) - 0.04)), Value(0.5), Value(2.2), Value(d_35326), get(G.C2_3689, NM(230), SITE(41659))}; invoke(t67485, NM(372), SITE(41660), t67486, uint32_t(6)); }); });
return undefined;
}
// function 109771
Value w4143(const Call& c) { (void)c;   const Value q2_35363 = c.fn->held_()[0]; const Value L3_35361 = c.fn->held_()[1]; const Value R5_35362 = c.fn->held_()[2]; const Value out10_35360 = c.fn->held_()[3]; const double d_35385 = num(c.fn->held_()[4]);  Value i_35386 = c[0]; Value X_35387 = c[1]; Value h4_35388 = c[2]; 
(void)f4141(X_35387, (equal(q2_35363, TX(2496)) ? 0.5 : 0.58), MISSING, out10_35360, L3_35361, R5_35362);
for (Walk t67630(({ const Value t67633 = listed({listed({L3_35361, Value((-1.85))}), listed({Value((-1.85)), R5_35362})}); invoke(t67633, NM(52), SITE(41708), nullptr, uint32_t(0)); })); t67630.next();) { const Value t67631 = listOf(t67630.now()); Value j_35389 = element(t67631, 0.0); const Value t67632 = listOf(element(t67631, 1.0)); Value o0_35390 = element(t67632, 0.0); Value o1_35391 = element(t67632, 1.0);
{
double v_35392 = (0.93 + (0.15 * num(({ const Value t67634[] = {j_35389}; call(h4_35388, undefined, t67634, uint32_t(1)); }))));
if (less(({ const Value t67635[] = {j_35389, Value(1.0)}; call(h4_35388, undefined, t67635, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t67636 = out10_35360; ({ const Value t67637[] = {made(SHAPE(616), {listed({listed({X_35387, o0_35390}), listed({add(X_35387, Value(d_35385)), o0_35390}), listed({add(X_35387, Value(d_35385)), o1_35391}), listed({X_35387, o1_35391})}), listed({Value(v_35392), Value(v_35392), Value((v_35392 * 0.995))})})}; invoke(t67636, NM(2), SITE(41709), t67637, uint32_t(1)); }); });
}
if ((equal(q2_35363, TX(33)) && less(({ const Value t67638[] = {j_35389, Value(2.0)}; call(h4_35388, undefined, t67638, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_35393 = add(o0_35390, Value(({ double t67640 = (num(o1_35391) - num(o0_35390)); (t67640 * num(({ const Value t67639[] = {j_35389, Value(3.0)}; call(h4_35388, undefined, t67639, uint32_t(2)); }))); })));
(void)({ const Value t67641 = out10_35360; ({ const Value t67642[] = {made(SHAPE(617), {listed({listed({X_35387, u_35393}), listed({add(X_35387, Value((d_35385 * 0.5))), add(u_35393, Value((0.5 * (num(({ const Value t67643[] = {j_35389, Value(4.0)}; call(h4_35388, undefined, t67643, uint32_t(2)); })) - 0.5))))}), listed({add(X_35387, Value(d_35385)), add(u_35393, Value((1.4 * (num(({ const Value t67644[] = {j_35389, Value(5.0)}; call(h4_35388, undefined, t67644, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t67641, NM(2), SITE(41710), t67642, uint32_t(1)); }); });
}
}
if ((equal(q2_35363, TX(33)) && less(({ const Value t67645[] = {j_35389, Value(6.0)}; call(h4_35388, undefined, t67645, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t67649 = (num(X_35387) - 0.12); Value t67650 = add(o0_35390, Value(({ double t67647 = (num(o1_35391) - num(o0_35390)); (t67647 * num(({ const Value t67646[] = {j_35389, Value(7.0)}; call(h4_35388, undefined, t67646, uint32_t(2)); }))); }))); double t67651 = (0.16 + (0.3 * num(({ const Value t67648[] = {j_35389, Value(8.0)}; call(h4_35388, undefined, t67648, uint32_t(2)); })))); f4138(Value(t67649), t67650, 0.24, t67651, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_35360); });
}
if ((equal(q2_35363, TX(2497)) && less(({ const Value t67652[] = {j_35389, Value(2.0)}; call(h4_35388, undefined, t67652, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t67655 = add(X_35387, Value((6.0 * num(({ const Value t67653[] = {j_35389, Value(3.0)}; call(h4_35388, undefined, t67653, uint32_t(2)); }))))); Value t67656 = add(o0_35390, Value((2.0 * num(({ const Value t67654[] = {j_35389, Value(4.0)}; call(h4_35388, undefined, t67654, uint32_t(2)); }))))); f4138(t67655, t67656, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_35360); });
}
}
}
return undefined;
}
// rag 109812
double f4151(Value k_35447, double j_35448, bool whole3_35438, Value h4_35436, double w_35434) { 
return (whole3_35438 ? 0.0 : ((0.34 * (num(({ const Value t67703[] = {Value((92.0 + j_35448)), k_35447}; call(h4_35436, undefined, t67703, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_35434 / 1.4))));
}
// tint4 110060
Value f4186(Value f3_35664, Value t_35665) { Globals& G = *now_; if (missing(t_35665)) t_35665 = Value(1.0); 
return ({ Arr* t67998 = array(2); spread(t67998, ({ const Value t67999 = f3_35664; ({ const Value t68000[] = {Value(function(w4187, "", 1, {t_35665}, 2))}; invoke(t67999, NM(16), SITE(41824), t68000, uint32_t(1)); }); })); t67998->push(Value(250.0)); const Value t67998r = call(G.four_3721, undefined, t67998->a, uint32_t(t67998->n)); keep(t67998); t67998r; });
}
// from3 113132
Value f4386(Value q2_36960, double y_36961, Value o_36962) { Globals& G = *now_; 
return (truthy(get(q2_36960, NM(270), SITE(43651))) ? get(get(q2_36960, NM(270), SITE(43639)), NM(135), SITE(43640)) : Value(({ double t70290 = ({ Value t70289 = (equal(get(get(q2_36960, NM(78), SITE(43643)), NM(57), SITE(43644)), TX(974)) ? Value(1000000000.0) : get(get(q2_36960, NM(78), SITE(43641)), NM(135), SITE(43642))); Jmin(num(t70289), num(({ const Value t70287[] = {get(q2_36960, NM(78), SITE(43645)), ({ const Value t70288[] = {Value(y_36961), element(get(q2_36960, NM(7), SITE(43646)), 1.0), element(get(q2_36960, NM(7), SITE(43647)), 3.0)}; call(G.clamp4_256, undefined, t70288, uint32_t(3)); })}; call(G.lean2_3821, undefined, t70287, uint32_t(2)); }))); }); (t70290 - (truthy(get(o_36962, NM(78), SITE(43650))) ? 0.0 : (truthy(get(get(q2_36960, NM(78), SITE(43648)), NM(284), SITE(43649))) ? 1.5 : 0.2))); })));
}
// handmade 114926
Value f4531(Value L3_37756, Value F7_37772, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { Globals& G = *now_; 
Value bam_37849 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_37850 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4532((G.EL2_3910 - 0.75), 5.3, 0.12, L3_37756, F7_37772, bam_37849, out10_37757, cache2_37762, sc_37755, S03_37759);
(void)f4532((G.ER2_3911 + 0.7), 5.5, (-0.08), L3_37756, F7_37772, bam_37849, out10_37757, cache2_37762, sc_37755, S03_37759);
double W9_37852 = (({ double t72024 = G.ER2_3911; (t72024 - G.EL2_3910); }) + 1.5); double n3_37853 = 20.0;
{ double i_37863 = 0.0;
for (; (i_37863 < n3_37853); (i_37863 = (i_37863 + 1.0))) {
{ double j_37864 = 0.0;
for (; (j_37864 < 2.0); (j_37864 = (j_37864 + 1.0))) {
(void)({ const Value t72027 = L3_37756; ({ const Value t72028[] = {({ double t72029 = (i_37863 / n3_37853); f4534(t72029, (j_37864 * 0.42), F7_37772, W9_37852, out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t72030 = ((i_37863 + 1.0) / n3_37853); f4534(t72030, (j_37864 * 0.42), F7_37772, W9_37852, out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t72031 = ((i_37863 + 1.0) / n3_37853); f4534(t72031, ((j_37864 * 0.42) + 0.42), F7_37772, W9_37852, out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t72032 = (i_37863 / n3_37853); f4534(t72032, ((j_37864 * 0.42) + 0.42), F7_37772, W9_37852, out10_37757, cache2_37762, sc_37755, S03_37759); }), (truthy(double(i32(({ double t72033 = i_37863; (t72033 + j_37864); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t72027, NM(1665), SITE(44852), t72028, uint32_t(6)); }); });
} }
} }
{ double i_37865 = 0.0;
for (; (i_37865 < 46.0); (i_37865 = (i_37865 + 1.0))) {
{
double u_37866 = ((i_37865 + 0.5) / 46.0); Value p_37867 = ({ double t72035 = (num(F7_37772) - 0.07); double t72036 = ((G.EL2_3910 - 0.7) + (u_37866 * W9_37852)); f4536(Value(t72035), Value(t72036), Value(((f4533(u_37866) - 0.1) - (0.22 * std::fabs(std::sin(((u_37866 * M_PI) * 7.0)))))), out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ const Value t72037 = L3_37756; ({ const Value t72038[] = {listed({Value((num(element(p_37867, 0.0)) - 0.1)), Value((num(element(p_37867, 1.0)) - 0.1)), element(p_37867, 2.0)}), listed({add(element(p_37867, 0.0), Value(0.1)), Value((num(element(p_37867, 1.0)) - 0.1)), element(p_37867, 2.0)}), listed({add(element(p_37867, 0.0), Value(0.1)), add(element(p_37867, 1.0), Value(0.1)), element(p_37867, 2.0)}), listed({Value((num(element(p_37867, 0.0)) - 0.1)), add(element(p_37867, 1.0), Value(0.1)), element(p_37867, 2.0)}), element(gold2_37850, (truthy(Jmod(i_37865, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t72037, NM(1665), SITE(44853), t72038, uint32_t(6)); }); });
}
} }
for (Walk t72039(listed({listed({Value((G.EL2_3910 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3911 + 0.7)), Value((-0.08))})})); t72039.next();) { const Value t72040 = listOf(t72039.now()); Value o_37868 = element(t72040, 0.0); Value l_37869 = element(t72040, 1.0);
{ double i_37870 = 0.0;
for (; (i_37870 < 26.0); (i_37870 = (i_37870 + 1.0))) {
{
double h4_37871 = (0.5 + (i_37870 * 0.16)); double t_37872 = (i_37870 * 1.1);
Value p_37873 = ({ double t72043 = ((num(F7_37772) - 0.1) - (0.03 * std::cos(t_37872))); f4536(Value(t72043), add(({ Value t72042 = add(o_37868, Value(0.06)); add(t72042, Value(((num(l_37869) * h4_37871) / 5.3))); }), Value((0.1 * std::sin(t_37872)))), Value(h4_37871), out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ const Value t72044 = L3_37756; ({ const Value t72045[] = {listed({Value((num(element(p_37873, 0.0)) - 0.09)), Value((num(element(p_37873, 1.0)) - 0.09)), element(p_37873, 2.0)}), listed({add(element(p_37873, 0.0), Value(0.09)), Value((num(element(p_37873, 1.0)) - 0.09)), element(p_37873, 2.0)}), listed({add(element(p_37873, 0.0), Value(0.09)), add(element(p_37873, 1.0), Value(0.09)), element(p_37873, 2.0)}), listed({Value((num(element(p_37873, 0.0)) - 0.09)), add(element(p_37873, 1.0), Value(0.09)), element(p_37873, 2.0)}), element(gold2_37850, (truthy(Jmod(i_37870, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t72044, NM(1665), SITE(44854), t72045, uint32_t(6)); }); });
}
} }
}
for (Walk t72046(listed({Value(0.22), Value(0.5), Value(0.78)})); t72046.next();) { Value u_37874 = t72046.now();
(void)({ const Value t72047 = get(out10_37757, NM(293), SITE(44855)); ({ const Value t72048[] = {made(SHAPE(607), {({ double t72051 = (num(F7_37772) - 0.4); f4536(Value(t72051), Value(({ double t72050 = G.EL2_3910; (t72050 + (num(u_37874) * ({ double t72049 = G.ER2_3911; (t72049 - G.EL2_3910); }))); })), Value(4.0), out10_37757, cache2_37762, sc_37755, S03_37759); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t72054 = (num(F7_37772) - 0.8); f4536(Value(t72054), Value(({ double t72053 = G.EL2_3910; (t72053 + (num(u_37874) * ({ double t72052 = G.ER2_3911; (t72052 - G.EL2_3910); }))); })), Value(0.05), out10_37757, cache2_37762, sc_37755, S03_37759); })})}; invoke(t72047, NM(2), SITE(44856), t72048, uint32_t(1)); }); });
}
return undefined;
}
// y 114932
double f4533(double u_37860) { 
return ((4.35 - (0.32 * std::sin((u_37860 * M_PI)))) + (0.1 * u_37860));
}
// relit 115252
Value f4581(Value sc_38224) { Globals& G = *now_; 
Value st4_38225 = get(sc_38224, NM(159), SITE(45243)); Value c2_38226 = ({ const Value t72564 = st4_38225; Value t72563 = get(t72564, NM(1840), SITE(45244)); if (!truthy(t72563)) { t72563 = ({ const Value t72565 = global(NM(5), SITE(45246)); ({ const Value t72566[] = {TX(19)}; invoke(t72565, NM(41), SITE(45247), t72566, uint32_t(1)); }); }); set(t72564, NM(1840), t72563, SITE(45245)); } t72563; }); double x02_38227 = (G.W6_3940 * 0.575); double u_38228 = (G.H4_3941 / 46.0);
if (!truthy(get(st4_38225, NM(1841), SITE(45248)))) {
return undefined;
}
(void)({ const double t72567 = G.W6_3940; set(c2_38226, NM(29), Value(t72567), SITE(45249)); t72567; });
(void)({ const double t72568 = G.H4_3941; set(c2_38226, NM(42), Value(t72568), SITE(45250)); t72568; });
Value g_38231 = ({ const Value t72569 = c2_38226; ({ const Value t72570[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t72569, NM(43), SITE(45251), t72570, uint32_t(2)); }); });
Box* wood4_38232 = box(TX(2)); Box* steel_38233 = box(TX(2));
(void)({ const Value t72571 = st4_38225; ({ const Value t72572[] = {({ const Value t72574 = ({ const Value t72573 = get(st4_38225, NM(54), SITE(45252)); !t72573.none() ? t72573 : get(sc_38224, NM(137), SITE(45253)); }); !t72574.none() ? t72574 : Value(0.0); }), Value(function(w4584, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_38232), 0), Value(reinterpret_cast<uint64_t>(steel_38233), 0)}, 2))}; invoke(t72571, NM(1842), SITE(45254), t72572, uint32_t(2)); }); });
(void)({ const Value t72575 = wood4_38232->v; set(g_38231, NM(27), t72575, SITE(45255)); t72575; });
(void)({ const Value t72576 = g_38231; ({ const Value t72577[] = {Value(0.0), Value(((G.H4_3941 / 2.0) - 24.0)), Value((G.W6_3940 * 0.12)), Value(48.0)}; invoke(t72576, NM(46), SITE(45256), t72577, uint32_t(4)); }); });
(void)({ const Value t72578 = steel_38233->v; set(g_38231, NM(185), t72578, SITE(45257)); t72578; });
(void)({ const double t72579 = 2.0; set(g_38231, NM(189), Value(t72579), SITE(45258)); t72579; });
(void)({ const Value t72580 = g_38231; invoke(t72580, NM(186), SITE(45259), nullptr, uint32_t(0)); });
Value line9_38234 = Value(function(w4586, "line9", 0, {g_38231, Value(x02_38227), Value(u_38228)}, 2));
(void)({ const Value t72581[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line9_38234, undefined, t72581, uint32_t(5)); });
for (Walk t72582(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t72582.next();) { const Value t72583 = listOf(t72582.now()); Value y_38245 = element(t72583, 0.0); Value q2_38246 = element(t72583, 1.0);
{
(void)({ const Value t72584[] = {listed({Value((-num(q2_38246))), y_38245}), listed({q2_38246, y_38245})}; call(line9_38234, undefined, t72584, uint32_t(2)); });
(void)({ const Value t72585[] = {listed({Value((-num(q2_38246))), y_38245}), listed({Value(0.0), add(y_38245, Value(2.2))}), listed({q2_38246, y_38245})}; call(line9_38234, undefined, t72585, uint32_t(3)); });
}
}
{ double e_38247 = 0.0;
for (; (e_38247 < 4.0); (e_38247 = (e_38247 + 1.0))) {
{
double a2_38248 = (e_38247 * 7.4); double b_38249 = (a2_38248 + 7.4);
(void)({ const Value t72587[] = {listed({Value((-f4588(a2_38248))), Value(a2_38248)}), listed({Value(f4588(b_38249)), Value(b_38249)})}; call(line9_38234, undefined, t72587, uint32_t(2)); });
(void)({ const Value t72588[] = {listed({Value(f4588(a2_38248)), Value(a2_38248)}), listed({Value((-f4588(b_38249))), Value(b_38249)})}; call(line9_38234, undefined, t72588, uint32_t(2)); });
}
} }
(void)({ const Value t72589 = g_38231; invoke(t72589, NM(190), SITE(45260), nullptr, uint32_t(0)); });
(void)({ const Value t72590 = get(sc_38224, NM(344), SITE(45261)); ({ const Value t72591[] = {get(st4_38225, NM(1841), SITE(45262)), c2_38226}; invoke(t72590, NM(188), SITE(45263), t72591, uint32_t(2)); }); });
return undefined;
}
// near13 115451
double f4607(Value p_38408, Value hh_38402, double H6_38386, Value a0_38398, Value b0_38399) { Globals& G = *now_; 
return ({ double t72830 = ((-num(get(p_38408, NM(1700), SITE(45429)))) - 1.6); (t72830 - (5.5 * (1.0 - num(({ const Value t72829[] = {Value(f4606(get(p_38408, NM(78), SITE(45430)), H6_38386, a0_38398, b0_38399)), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t72829, uint32_t(3)); }))))); });
}
Value w4607(const Call& c) { (void)c; const Value hh_38402 = c.fn->held_()[0]; const double H6_38386 = num(c.fn->held_()[1]); const Value a0_38398 = c.fn->held_()[2]; const Value b0_38399 = c.fn->held_()[3]; return Value(f4607(c[0], hh_38402, H6_38386, a0_38398, b0_38399)); }
// function 115523
Value w4621(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38467 = c.fn->held_()[0]; const Value id_38461 = c.fn->held_()[1];  const Value t72913 = listOf(c[0]); Value zr_38474 = element(t72913, 0.0); Value W9_38475 = element(t72913, 1.0); Value high4_38476 = element(t72913, 2.0); Value per_38477 = element(t72913, 3.0); Value t72914 = element(t72913, 4.0); if (t72914.undef()) t72914 = zr_38474; Value z_38478 = t72914; 
Value q2_38479 = Value(array());
{ Box* x_38480 = box(Value((std::ceil(((num(get(c2_38467, NM(137), SITE(45483))) / num(W9_38475)) - 0.5)) * num(W9_38475))));
for (bool t72915 = false;; t72915 = true) { if (t72915) { x_38480 = box(x_38480->v); (void)(x_38480->v = add(x_38480->v, W9_38475));
 } if (!({ Value t72917 = ({ Value t72916 = x_38480->v; add(t72916, Value((num(W9_38475) / 2.0))); }); less(t72917, get(c2_38467, NM(76), SITE(45484)), 2); })) break;
{
Value i_38481 = made(SHAPE(666), {zr_38474, z_38478, W9_38475, Value((-1.0)), element(G.DRAW2_3961, id_38461)});
(void)({ const Value t72918 = q2_38479; ({ const Value t72919[] = {made(SHAPE(667), {({ Value t72920 = x_38480->v; add(t72920, Value((num(W9_38475) / 2.0))); }), z_38478, listed({add(W9_38475, Value(1.0)), high4_38476, per_38477}), Value(function(w4622, "paint", 1, {i_38481, Value(reinterpret_cast<uint64_t>(x_38480), 0), W9_38475}, 2))})}; invoke(t72918, NM(2), SITE(45485), t72919, uint32_t(1)); }); });
}
} }
return q2_38479;
}
// has10 115598
Value f4644(Value X_38618, Value k_38619, Value w_38579) { 
return ({ const Value t73127 = w_38579; ({ const Value t73128[] = {X_38618, Value(function(w4645, "", 1, {k_38619}, 2))}; invoke(t73127, NM(334), SITE(45592), t73128, uint32_t(2)); }); });
}
// split3 118619
Value f4670(Value poly2_38758, Value f3_38759) { 
Value v_38760 = ({ const Value t73205 = poly2_38758; ({ const Value t73206[] = {Value(function(w4671, "", 1, {f3_38759}, 2))}; invoke(t73205, NM(16), SITE(45632), t73206, uint32_t(1)); }); });
if (truthy(({ const Value t73207 = v_38760; ({ const Value t73208[] = {Value(function(w4672, "", 1, {}, 2))}; invoke(t73207, NM(336), SITE(45633), t73208, uint32_t(1)); }); }))) {
return listed({null, poly2_38758});
}
if (truthy(({ const Value t73209 = v_38760; ({ const Value t73210[] = {Value(function(w4673, "", 1, {}, 2))}; invoke(t73209, NM(336), SITE(45634), t73210, uint32_t(1)); }); }))) {
return listed({poly2_38758, null});
}
Value a2_38761 = Value(array()); Value b_38762 = Value(array());
(void)({ const Value t73211 = poly2_38758; ({ const Value t73212[] = {Value(function(w4674, "", 2, {poly2_38758, v_38760, a2_38761, b_38762}, 2))}; invoke(t73211, NM(21), SITE(45635), t73212, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_38761, SITE(45636)), Value(2.0), 1) ? a2_38761 : null), (less(lengthOf(b_38762, SITE(45637)), Value(2.0), 1) ? b_38762 : null)});
}
// function 118701
Value w4694(const Call& c) { (void)c;     Value v_38881 = c[0]; 
return v_38881;
}
// card4 119189
Value f4772(double z_39334, double r_39335, double dir_39336, double X_39330, double Y_39331, Value put7_39156, Value V5_39155, Value len2_39116, double tw_39120, double kE_39122, double S37_39110, double sideY_39119, double th2_39121, double TT_39112) { 
Value a2_39337 = listed({Value((-X_39330)), Value(0.0), Value(z_39334)}); Value b_39338 = listed({Value(X_39330), Value(0.0), Value(z_39334)}); Value d_39339 = listed({Value(X_39330), Value(Y_39331), Value(z_39334)}); Value e_39340 = listed({Value((-X_39330)), Value(Y_39331), Value(z_39334)}); double m3_39341 = (truthy(r_39335) ? 2.0 : 1.0); Value n3_39343 = listed({Value(0.0), Value(0.0), Value(((dir_39336 > 0.0) ? (-1.0) : 1.0))});
for (Walk t74673(listed({a2_39337, b_39338, d_39339, a2_39337, d_39339, e_39340})); t74673.next();) { Value p_39345 = t74673.now();
(void)f4771(p_39345, f4773(p_39345, dir_39336, r_39335, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112), Value(6.0), Value(m3_39341), n3_39343, V5_39155, len2_39116);
}
return undefined;
}
// function 119425
Value w4834(const Call& c) { (void)c;   const Value q2_39604 = c.fn->held_()[0]; const Value ring7_39362 = c.fn->held_()[1];  const Value t74986 = listOf(c[0]); Value a2_39611 = element(t74986, 0.0); Value b_39612 = element(t74986, 1.0); 
return ({ const Value t74987[] = {element(element(ring7_39362, a2_39611), b_39612)}; call(q2_39604, undefined, t74987, uint32_t(1)); });
}
// top3 119691
double f4887(Value m4_40029, Value len2_39116, Value Ol_39124) { 
return (num(f4755(Value((num(len2_39116) - num(m4_40029))), Ol_39124, len2_39116)) / 100.0);
}
// function 119848
Value w4906(const Call& c) { (void)c;     Value q2_40102 = c[0]; 
return ({ const Value t75236 = q2_40102; ({ const Value t75237[] = {TX(147)}; invoke(t75236, NM(20), SITE(46727), t75237, uint32_t(1)); }); });
}
// function 137013
Value w4975(const Call& c) { (void)c;     Value q2_40482 = c[0]; 
return element(q2_40482, 0.0);
}
// function 142946
Value w5044(const Call& c) { (void)c;   const double s2_41022 = num(c.fn->held_()[0]);  const Value t77453 = listOf(c[0]); Value u_41031 = element(t77453, 0.0); Value v_41032 = element(t77453, 1.0); 
return listed({Value(((-num(u_41031)) * s2_41022)), v_41032});
}
// function 158415
Value w5175(const Call& c) { (void)c;   const Value f3_41930 = c.fn->held_()[0]; Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41914 = c.fn->held_()[2];  Value x2_41931 = c[0]; 
return ({ const Value t79145 = ({ const bool t79144 = (equal(get(x2_41931, NM(208), SITE(49165)), f3_41930) && equal(get(element(FAULTS2_41815->v, f3_41930), NM(1851), SITE(49166)), TX(78))); !t79144 ? Value(t79144) : get(b_41914, NM(677), SITE(49167)); }); !truthy(t79145) ? t79145 : Value(!truthy(f5222(b_41914))); });
}
// function 158633
Value w5180(const Call& c) { (void)c;   const Value id_41942 = c.fn->held_()[0];  Value c2_41948 = c[0]; 
return Value(!equal(get(c2_41948, NM(50), SITE(49219)), id_41942));
}
// function 158500
Value w5251(const Call& c) { (void)c;     Value x_42141 = c[0]; 
return Value(!equal(x_42141, TX(2837)));
}
// function 160849
Value w5415(const Call& c) { (void)c;   const Value s2_42682 = c.fn->held_()[0];  Value n3_42688 = c[0]; 
return Value((!truthy(({ Value t81317 = get(s2_42682, NM(2008), SITE(51171)); element(t81317, add(TX(2870), n3_42688)); })) && !truthy(({ const Value t81318 = get(s2_42682, NM(2010), SITE(51172)); ({ const Value t81319[] = {Value(function(w5416, "", 1, {n3_42688}, 2))}; invoke(t81318, NM(56), SITE(51173), t81319, uint32_t(1)); }); }))));
}
// finish 160965
Value f5426(Value s2_42737, Value car3_42738, Value what_42739, Value chance_42740, Value who3_42741) { Globals& G = *now_; 
Value c2_42742 = ({ Value t81455 = G.CARS4_5089; element(t81455, get(car3_42738, NM(148), SITE(51297))); }); Value f3_42743 = element(G.FAULTS_5111, what_42739); Value bad_42744 = ({ const Value t81456[] = {s2_42737, chance_42740}; call(G.hit_5085, undefined, t81456, uint32_t(2)); }); double top3_42745 = (truthy(bad_42744) ? 80.0 : 97.0);
Value t_42746 = TX(2);
Value g_42747 = ({ const Value t81462 = ({ Value t81458; t81458 = ({ const Value t81461 = ({ const Value t81459 = get(car3_42738, NM(1994), SITE(51298)); ({ const Value t81460[] = {Value(function(w5427, "", 1, {what_42739}, 2))}; invoke(t81459, NM(386), SITE(51299), t81460, uint32_t(1)); }); }); if (t81461.none()) goto L81457; get(t81461, NM(271), SITE(51300)); }); L81457: t81458; }); !t81462.none() ? t81462 : Value(1.0); });
if (truthy(({ const Value t81463 = listed({TX(3287), TX(3278), TX(3277)}); ({ const Value t81464[] = {what_42739}; invoke(t81463, NM(311), SITE(51301), t81464, uint32_t(1)); }); }))) {
(void)({ const double t81465 = 0.0; set(car3_42738, NM(615), Value(t81465), SITE(51302)); t81465; });
}

if (truthy(f3_42743)) {
{
(void)({ const Value t81468 = ({ const Value t81466 = get(car3_42738, NM(1994), SITE(51303)); ({ const Value t81467[] = {Value(function(w5430, "", 1, {what_42739}, 2))}; invoke(t81466, NM(53), SITE(51304), t81467, uint32_t(1)); }); }); set(car3_42738, NM(1994), t81468, SITE(51305)); t81468; });
if (equal(what_42739, TX(2835))) {
(void)({ const double t81469 = top3_42745; set(car3_42738, NM(2001), Value(t81469), SITE(51306)); t81469; });
}
if (equal(what_42739, TX(1567))) {
(void)({ const double t81470 = top3_42745; set(car3_42738, NM(2003), Value(t81470), SITE(51307)); t81470; });
}
if (equal(what_42739, TX(3112))) {
(void)({ const double t81472 = Jround(({ Value t81471 = get(car3_42738, NM(1919), SITE(51308)); Jmax(num(t81471), (44.0 + (18.0 * num(g_42747)))); })); set(car3_42738, NM(1919), Value(t81472), SITE(51309)); t81472; });
}
(void)(t_42746 = glue({get(({ const Value t81473[] = {what_42739, get(car3_42738, NM(148), SITE(51310))}; call(G.faultOf_5121, undefined, t81473, uint32_t(2)); }), NM(65), SITE(51311)), TX(3288)}));
}
}
if (equal(what_42739, TX(3287))) {
{
(void)f5428(TX(2838), car3_42738);
(void)({ const double t81475 = Jround(({ Value t81474 = get(car3_42738, NM(1919), SITE(51312)); Jmax(num(t81474), (truthy(bad_42744) ? 66.0 : 80.0)); })); set(car3_42738, NM(1919), Value(t81475), SITE(51313)); t81475; });
if (!equal(get(c2_42742, NM(57), SITE(51314)), TX(1508))) {
(void)({ const double t81476 = Jmax(0.0, Jmin(num(get(car3_42738, NM(1540), SITE(51315))), 550.0)); set(car3_42738, NM(1540), Value(t81476), SITE(51316)); t81476; });
}
(void)(t_42746 = (equal(get(c2_42742, NM(57), SITE(51317)), TX(1508)) ? TX(3289) : TX(3290)));
}
}
if (equal(what_42739, TX(3278))) {
{
(void)f5428(TX(2838), car3_42738);
(void)({ const double t81477 = (truthy(bad_42744) ? 88.0 : 100.0); set(car3_42738, NM(1919), Value(t81477), SITE(51318)); t81477; });
(void)({ const double t81478 = (equal(get(c2_42742, NM(57), SITE(51319)), TX(1508)) ? 9999.0 : 0.0); set(car3_42738, NM(1540), Value(t81478), SITE(51320)); t81478; });
(void)({ const Value t81479 = null; set(car3_42738, NM(753), t81479, SITE(51321)); t81479; });
(void)(t_42746 = (equal(get(c2_42742, NM(57), SITE(51323)), TX(1508)) ? TX(3291) : glue({TX(3292), ({ const Value t81480[] = {get(car3_42738, NM(148), SITE(51322)), TX(3293), TX(3294)}; call(G.by2_5106, undefined, t81480, uint32_t(3)); }), TX(2888)})));
}
}
if (equal(what_42739, TX(3277))) {
{
(void)f5428(TX(2838), car3_42738);
(void)eraseName(car3_42738, NM(2041));
(void)({ const Value t81481 = null; set(car3_42738, NM(753), t81481, SITE(51324)); t81481; });
(void)({ const double t81483 = Jround(num(({ const Value t81482[] = {s2_42737, Value(42.0), Value(78.0)}; call(G.between5_5084, undefined, t81482, uint32_t(3)); }))); set(car3_42738, NM(1919), Value(t81483), SITE(51325)); t81483; });
(void)({ const double t81484 = 9999.0; set(car3_42738, NM(1540), Value(t81484), SITE(51326)); t81484; });
if (truthy(({ const Value t81485[] = {s2_42737, Value(0.3)}; call(G.hit_5085, undefined, t81485, uint32_t(2)); }))) {
(void)({ const Value t81486 = get(car3_42738, NM(1994), SITE(51327)); ({ const Value t81487[] = {made(SHAPE(739), {({ const Value t81488[] = {s2_42737, (truthy(({ const Value t81489 = get(get(G.FAULTS_5111, NM(1873), SITE(51328)), NM(327), SITE(51329)); ({ const Value t81490[] = {({ const Value t81491[] = {get(car3_42738, NM(148), SITE(51330))}; call(G.engineOf_120, undefined, t81491, uint32_t(1)); })}; invoke(t81489, NM(311), SITE(51331), t81490, uint32_t(1)); }); })) ? listed({TX(3295), TX(3112)}) : listed({TX(3296), TX(3297), TX(1104), TX(3112)}))}; call(G.pick4_5083, undefined, t81488, uint32_t(2)); }), Value(false)})}; invoke(t81486, NM(2), SITE(51332), t81487, uint32_t(1)); }); });
}
if (truthy(({ const Value t81492[] = {car3_42738, TX(3112)}; call(G.has8_5160, undefined, t81492, uint32_t(2)); }))) {
(void)({ const double t81493 = Jmin(num(get(car3_42738, NM(1919), SITE(51333))), 40.0); set(car3_42738, NM(1919), Value(t81493), SITE(51334)); t81493; });
}
(void)(t_42746 = TX(3298));
}
}
if (equal(what_42739, TX(78))) {
{
(void)f5428(TX(78), car3_42738);
(void)({ const double t81494 = top3_42745; set(car3_42738, NM(1926), Value(t81494), SITE(51335)); t81494; });
(void)(t_42746 = TX(3299));
}
}
if (equal(what_42739, TX(2817))) {
{
(void)f5428(TX(2995), car3_42738);
(void)({ const double t81495 = top3_42745; set(car3_42738, NM(2001), Value(t81495), SITE(51336)); t81495; });
(void)(t_42746 = TX(3300));
}
}
if (equal(what_42739, TX(2815))) {
{
(void)f5428(TX(2839), car3_42738);
(void)({ const double t81496 = top3_42745; set(car3_42738, NM(2003), Value(t81496), SITE(51337)); t81496; });
(void)(t_42746 = TX(3301));
}
}
if (equal(what_42739, TX(404))) {
{
(void)({ const double t81499 = ({ Value t81498 = get(car3_42738, NM(6), SITE(51338)); Jmax(num(t81498), (truthy(({ const bool t81497 = equal(who3_42741, TX(2971)); t81497 ? Value(t81497) : bad_42744; })) ? 78.0 : 92.0)); }); set(car3_42738, NM(6), Value(t81499), SITE(51339)); t81499; });
(void)({ const Value t81502 = ({ const Value t81500 = get(car3_42738, NM(1994), SITE(51340)); ({ const Value t81501[] = {Value(function(w5431, "", 1, {}, 2))}; invoke(t81500, NM(53), SITE(51341), t81501, uint32_t(1)); }); }); set(car3_42738, NM(1994), t81502, SITE(51342)); t81502; });
(void)(t_42746 = TX(3302));
}
}
if (truthy(({ const Value t81503 = listed({TX(3287), TX(3278), TX(3277)}); ({ const Value t81504[] = {what_42739}; invoke(t81503, NM(311), SITE(51343), t81504, uint32_t(1)); }); }))) {
(void)({ const double t81505 = (equal(who3_42741, TX(2973)) ? 0.8 : ((equal(who3_42741, TX(2967)) && less(get(s2_42737, NM(2052), SITE(51344)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_42738, NM(2002), Value(t81505), SITE(51345)); t81505; });
}
if (truthy(bad_42744)) {
(void)({ const Value t81506 = get(car3_42738, NM(1994), SITE(51346)); ({ const Value t81507[] = {made(SHAPE(739), {TX(3303), Value(false)})}; invoke(t81506, NM(2), SITE(51347), t81507, uint32_t(1)); }); });
}
(void)({ const Value t81508[] = {s2_42737, who3_42741, get(car3_42738, NM(148), SITE(51348)), get(({ const Value t81509[] = {what_42739, get(car3_42738, NM(148), SITE(51349))}; call(G.jobOf_5122, undefined, t81509, uint32_t(2)); }), NM(65), SITE(51350)), ({ const Value t81510 = element(G.BENCH2_5261, what_42739); truthy(t81510) ? t81510 : listed({TX(3304)}); }), Value((5.0 + (3.0 * num(({ const Value t81511 = listed({TX(3278), TX(3277), TX(78), TX(404)}); ({ const Value t81512[] = {what_42739}; invoke(t81511, NM(311), SITE(51351), t81512, uint32_t(1)); }); }))))), bad_42744}; call(G.show3_5262, undefined, t81508, uint32_t(7)); });
return t_42746;
}
// function 162162
Value w5473(const Call& c) { (void)c;   const Value car3_42887 = c.fn->held_()[0];  Value q2_42892 = c[0]; 
return Value(({ Value t82095 = get(q2_42892, NM(50), SITE(51932)); equal(t82095, get(car3_42887, NM(50), SITE(51933))); }));
}
// today2 162905
Value f5535(Value s2_43130) { Globals& G = *now_; 
Value refs_43131 = ({ const Value t83267[] = {s2_43130}; call(G.refsOf_5330, undefined, t83267, uint32_t(1)); }); Value car3_43132 = ({ const Value t83274 = ({ const Value t83273 = ({ const Value t83272 = get(s2_43130, NM(2107), SITE(53180)); truthy(t83272) ? t83272 : element(({ const Value t83270 = ({ const Value t83268 = get(s2_43130, NM(1434), SITE(53181)); ({ const Value t83269[] = {Value(function(w5536, "", 1, {s2_43130}, 2))}; invoke(t83268, NM(53), SITE(53182), t83269, uint32_t(1)); }); }); ({ const Value t83271[] = {Value(function(w5537, "", 2, {}, 2))}; invoke(t83270, NM(68), SITE(53183), t83271, uint32_t(1)); }); }), 0.0); }); truthy(t83273) ? t83273 : element(get(s2_43130, NM(1434), SITE(53184)), 0.0); }); truthy(t83274) ? t83274 : null; }); Value days_43133 = Value(array()); Value asks_43134 = Value(array());
Value rows4_43135 = ({ const Value t83281 = ({ const Value t83279 = ({ const Value t83277 = ({ const Value t83275 = f5438(s2_43130); ({ const Value t83276[] = {Value(function(w5538, "", 1, {s2_43130}, 2))}; invoke(t83275, NM(16), SITE(53185), t83276, uint32_t(1)); }); }); ({ const Value t83278[] = {global(NM(536), SITE(53186))}; invoke(t83277, NM(53), SITE(53187), t83278, uint32_t(1)); }); }); ({ const Value t83280[] = {Value(function(w5539, "", 1, {refs_43131, s2_43130}, 2))}; invoke(t83279, NM(16), SITE(53188), t83280, uint32_t(1)); }); }); ({ const Value t83282[] = {Value(function(w5548, "", 2, {}, 2))}; invoke(t83281, NM(68), SITE(53189), t83282, uint32_t(1)); }); });
for (Walk t83283(listed({TX(3048), TX(3047)})); t83283.next();) { Value day17_43167 = t83283.now();
{
Value l2_43168 = ({ const Value t83284 = rows4_43135; ({ const Value t83285[] = {Value(function(w5549, "", 1, {day17_43167}, 2))}; invoke(t83284, NM(53), SITE(53190), t83285, uint32_t(1)); }); }); Value row7_43169 = Value(function(w5550, "row7", 1, {s2_43130}, 2)); Value can5_43170 = ({ const Value t83286 = l2_43168; ({ const Value t83287[] = {Value(function(w5551, "", 1, {}, 2))}; invoke(t83286, NM(53), SITE(53191), t83287, uint32_t(1)); }); });
(void)({ const Value t83288 = days_43133; ({ const Value t83289[] = {made(SHAPE(866), {day17_43167, (equal(day17_43167, TX(3048)) ? ({ const Value t83290 = get(s2_43130, NM(2105), SITE(53192)); truthy(t83290) ? t83290 : get(s2_43130, NM(2106), SITE(53193)); }) : get(s2_43130, NM(2106), SITE(53194))), (truthy(element(can5_43170, 0.0)) ? f5550(element(can5_43170, 0.0), s2_43130) : null), ({ const Value t83293 = (truthy(element(can5_43170, 0.0)) ? ({ const Value t83291 = l2_43168; ({ const Value t83292[] = {Value(function(w5552, "", 1, {can5_43170}, 2))}; invoke(t83291, NM(53), SITE(53195), t83292, uint32_t(1)); }); }) : l2_43168); ({ const Value t83294[] = {row7_43169}; invoke(t83293, NM(16), SITE(53196), t83294, uint32_t(1)); }); }), (!truthy(lengthOf(refs_43131, SITE(53200))) ? TX(3707) : (truthy(({ Value t83299; t83299 = ({ const Value t83300 = element(l2_43168, 0.0); if (t83300.none()) goto L83298; get(t83300, NM(710), SITE(53199)); }); L83298: t83299; })) ? ({ const Value t83296 = ({ const Value t83295[] = {get(element(l2_43168, 0.0), NM(710), SITE(53197))}; call(G.low6_5153, undefined, t83295, uint32_t(1)); }); ({ const Value t83297[] = {regex(TX(3708), ""), TX(2)}; invoke(t83296, NM(1575), SITE(53198), t83297, uint32_t(2)); }); }) : TX(3709)))})}; invoke(t83288, NM(2), SITE(53201), t83289, uint32_t(1)); }); });
}
}
if (truthy(get(s2_43130, NM(598), SITE(53202)))) {
(void)({ const Value t83301 = asks_43134; ({ const Value t83302[] = {made(SHAPE(867), {TX(1214), get(get(s2_43130, NM(598), SITE(53203)), NM(91), SITE(53204)), get(get(s2_43130, NM(598), SITE(53205)), NM(39), SITE(53206)), get(element(get(({ const Value t83303 = G.V4_5343; ({ const Value t83304[] = {s2_43130}; invoke(t83303, NM(1983), SITE(53207), t83304, uint32_t(1)); }); }), NM(2036), SITE(53208)), 0.0), NM(2033), SITE(53209))})}; invoke(t83301, NM(2), SITE(53210), t83302, uint32_t(1)); }); });
}
if (truthy(({ const Value t83305 = lengthOf(get(s2_43130, NM(2009), SITE(53211)), SITE(53212)); !truthy(t83305) ? t83305 : lengthOf(get(s2_43130, NM(1434), SITE(53213)), SITE(53214)); }))) {
(void)({ const Value t83306 = asks_43134; ({ const Value t83307[] = {({ Obj* t83308 = object(2); t83308->put(NM(57), TX(3710)); copyInto(t83308, ({ const Value t83311 = get(({ const Value t83309 = G.V4_5343; ({ const Value t83310[] = {s2_43130}; invoke(t83309, NM(1983), SITE(53215), t83310, uint32_t(1)); }); }), NM(2036), SITE(53216)); ({ const Value t83312[] = {Value(function(w5553, "", 1, {}, 2))}; invoke(t83311, NM(386), SITE(53217), t83312, uint32_t(1)); }); })); Value{t83308}; })}; invoke(t83306, NM(2), SITE(53218), t83307, uint32_t(1)); }); });
}
Value sat_43136 = element(days_43133, 1.0); bool none2_43137 = (!truthy(lengthOf(get(s2_43130, NM(1434), SITE(53219)), SITE(53220))) && !truthy(get(s2_43130, NM(2107), SITE(53221)))); Value l_43138 = f5420(s2_43130); Value lines5_43139 = ({ const Value t83315 = ({ Arr* t83313 = array(2); t83313->push((truthy(lengthOf(get(l_43138, NM(2170), SITE(53226)), SITE(53227))) ? glue({lengthOf(get(l_43138, NM(2170), SITE(53222)), SITE(53223)), TX(3035), (less(lengthOf(get(l_43138, NM(2170), SITE(53224)), SITE(53225)), Value(1.0), 1) ? TX(389) : TX(2)), TX(3711)}) : TX(2))); spread(t83313, ({ const Value t83314[] = {s2_43130}; call(G.weekText_5278, undefined, t83314, uint32_t(1)); })); Value{t83313}; }); ({ const Value t83316[] = {global(NM(536), SITE(53228))}; invoke(t83315, NM(53), SITE(53229), t83316, uint32_t(1)); }); }); Value rest5_43140 = (less(lengthOf(lines5_43139, SITE(53231)), Value(2.0), 1) ? listed({element(lines5_43139, 0.0), glue({({ const Value t83317[] = {({ const Value t83318[] = {({ const Value t83320 = ({ const Value t83319[] = {s2_43130}; call(G.weekSum_5277, undefined, t83319, uint32_t(1)); }); ({ const Value t83321[] = {Value(function(w5554, "", 1, {}, 2))}; invoke(t83320, NM(16), SITE(53230), t83321, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t83318, uint32_t(1)); })}; call(G.plus_5157, undefined, t83317, uint32_t(1)); }), TX(3712)})}) : lines5_43139); Value next3_43141 = ({ const Value t83322[] = {(({ Value t83323 = get(s2_43130, NM(1983), SITE(53232)); less(t83323, Value(G.WEEKS_5072), 3); }) ? TX(3713) : TX(3714)), listed({TX(2979)}), ({ Obj* t83324 = object(2); t83324->put(NM(102), ({ const Value t83325 = rest5_43140; ({ const Value t83326[] = {TX(1961)}; invoke(t83325, NM(17), SITE(53233), t83326, uint32_t(1)); }); })); copyInto(t83324, ({ const Value t83327[] = {({ const Value t83328[] = {({ const Value t83330 = ({ const Value t83329[] = {s2_43130}; call(G.weekSum_5277, undefined, t83329, uint32_t(1)); }); ({ const Value t83331[] = {Value(function(w5555, "", 1, {}, 2))}; invoke(t83330, NM(16), SITE(53234), t83331, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t83328, uint32_t(1)); })}; call(G.net3_5279, undefined, t83327, uint32_t(1)); })); Value{t83324}; })}; call(G.ch_5335, undefined, t83322, uint32_t(3)); });
Value lost2_43142 = ({ const Value t83337 = get(sat_43136, NM(2087), SITE(53235)); !truthy(t83337) ? t83337 : ({ Value t83333; t83333 = ({ const Value t83336 = ({ const Value t83334 = rows4_43135; ({ const Value t83335[] = {Value(function(w5556, "", 1, {sat_43136}, 2))}; invoke(t83334, NM(386), SITE(53236), t83335, uint32_t(1)); }); }); if (t83336.none()) goto L83332; get(t83336, NM(2236), SITE(53237)); }); L83332: t83333; }); });
Value main_43143 = (less(get(s2_43130, NM(1968), SITE(53247)), Value(0.0), 0) ? ({ Obj* t83338 = object(2); copyInto(t83338, ({ const Value t83339[] = {TX(3715), listed({TX(3109)})}; call(G.go_5336, undefined, t83339, uint32_t(2)); })); t83338->put(NM(102), TX(3716)); Value{t83338}; }) : (none2_43137 ? ({ Obj* t83340 = object(2); copyInto(t83340, ({ const Value t83341[] = {TX(3717), listed({TX(3718)})}; call(G.go_5336, undefined, t83341, uint32_t(2)); })); t83340->put(NM(102), glue({lengthOf(get(s2_43130, NM(1795), SITE(53238)), SITE(53239)), TX(3719)})); Value{t83340}; }) : (truthy(({ const Value t83347 = ({ const bool t83346 = !truthy(get(sat_43136, NM(1007), SITE(53245))); !t83346 ? Value(t83346) : get(sat_43136, NM(2087), SITE(53246)); }); !truthy(t83347) ? t83347 : Value(!truthy(lost2_43142)); })) ? ({ Obj* t83342 = object(2); copyInto(t83342, ({ const Value t83343[] = {get(get(sat_43136, NM(2087), SITE(53240)), NM(2034), SITE(53241)), get(get(sat_43136, NM(2087), SITE(53242)), NM(80), SITE(53243))}; call(G.go_5336, undefined, t83343, uint32_t(2)); })); t83342->put(NM(102), (truthy(({ const Value t83344 = rows4_43135; ({ const Value t83345[] = {Value(function(w5557, "", 1, {}, 2))}; invoke(t83344, NM(56), SITE(53244), t83345, uint32_t(1)); }); })) ? TX(3720) : TX(3047))); Value{t83342}; }) : next3_43141)));
Value best2_43144 = ({ const Value t83348[] = {s2_43130}; call(G.place6_5321, undefined, t83348, uint32_t(1)); }); Value work2_43145 = ({ const Value t83355 = ({ const Value t83353 = get(({ const Value t83351 = get(({ const Value t83349 = G.V4_5343; ({ const Value t83350[] = {s2_43130}; invoke(t83349, NM(1983), SITE(53248), t83350, uint32_t(1)); }); }), NM(2036), SITE(53249)); ({ const Value t83352[] = {Value(function(w5558, "", 1, {}, 2))}; invoke(t83351, NM(386), SITE(53250), t83352, uint32_t(1)); }); }), NM(2033), SITE(53251)); ({ const Value t83354[] = {Value(function(w5559, "", 1, {}, 2))}; invoke(t83353, NM(53), SITE(53252), t83354, uint32_t(1)); }); }); ({ const Value t83356[] = {Value(function(w5560, "", 1, {s2_43130}, 2))}; invoke(t83355, NM(16), SITE(53253), t83356, uint32_t(1)); }); });
Value id_43146 = ({ const Value t83357 = G.TALE_5345; ({ const Value t83358[] = {s2_43130}; invoke(t83357, NM(2068), SITE(53254), t83358, uint32_t(1)); }); }); Value tale3_43147 = ({ const Value t83362 = id_43146; !truthy(t83362) ? t83362 : ({ Obj* t83359 = object(3); copyInto(t83359, ({ const Value t83360 = G.TALE_5345; ({ const Value t83361[] = {s2_43130, id_43146}; invoke(t83360, NM(39), SITE(53255), t83361, uint32_t(2)); }); })); t83359->put(NM(2027), Value(equal(get(get(s2_43130, NM(2064), SITE(53256)), NM(2027), SITE(53257)), id_43146))); t83359->put(NM(1983), get(s2_43130, NM(1983), SITE(53258))); Value{t83359}; }); });
return made(SHAPE(868), {tale3_43147, ({ const Value t83363 = G.TALE_5345; ({ const Value t83364[] = {s2_43130}; invoke(t83363, NM(1978), SITE(53259), t83364, uint32_t(1)); }); }), car3_43132, (!truthy(car3_43132) ? TX(2) : (equal(get(s2_43130, NM(2107), SITE(53270)), car3_43132) ? TX(3721) : (({ Value t83377 = get(car3_43132, NM(585), SITE(53269)); less(t83377, ({ const Value t83376[] = {s2_43130}; call(G.stamp2_5192, undefined, t83376, uint32_t(1)); }), 1); }) ? TX(3722) : (truthy(get(car3_43132, NM(1997), SITE(53268))) ? TX(3723) : (((less(get(car3_43132, NM(1919), SITE(53265)), Value(0.0), 2) || less(get(car3_43132, NM(1926), SITE(53266)), Value(0.0), 2)) || less(get(car3_43132, NM(2001), SITE(53267)), Value(0.0), 2)) ? TX(3724) : (truthy(lengthOf(({ const Value t83375[] = {car3_43132}; call(G.lastRuns_5185, undefined, t83375, uint32_t(1)); }), SITE(53264))) ? glue({TX(3725), ({ const Value t83365[] = {({ const Value t83366[] = {car3_43132}; call(G.expected_5186, undefined, t83366, uint32_t(1)); })}; call(G.sec5_5080, undefined, t83365, uint32_t(1)); }), TX(3334)}) : ({ const Value t83374 = element(({ const Value t83369 = ({ const Value t83367 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t83368[] = {Value(function(w5561, "", 1, {car3_43132}, 2))}; invoke(t83367, NM(53), SITE(53260), t83368, uint32_t(1)); }); }); ({ const Value t83370[] = {Value(function(w5562, "", 1, {car3_43132}, 2))}; invoke(t83369, NM(16), SITE(53261), t83370, uint32_t(1)); }); }), 0.0); truthy(t83374) ? t83374 : (truthy(({ Value t83372; t83372 = ({ const Value t83373 = get(car3_43132, NM(1995), SITE(53262)); if (t83373.none()) goto L83371; lengthOf(t83373, SITE(53263)); }); L83371: t83372; })) ? TX(3726) : TX(3727)); }))))))), ({ const Value t83378 = asks_43134; ({ const Value t83379[] = {Value(function(w5563, "", 1, {s2_43130}, 2))}; invoke(t83378, NM(16), SITE(53271), t83379, uint32_t(1)); }); }), days_43133, work2_43145, get(s2_43130, NM(2010), SITE(53272)), (({ Value t83384 = ({ Value t83381; t83381 = ({ const Value t83382 = get(s2_43130, NM(2169), SITE(53275)); if (t83382.none()) goto L83380; get(t83382, NM(4), SITE(53276)); }); L83380: t83381; }); less(t83384, Value((num(({ const Value t83383[] = {s2_43130}; call(G.stamp2_5192, undefined, t83383, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_43130, NM(2169), SITE(53273)), NM(160), SITE(53274)) : TX(2)), main_43143, (truthy(({ const Value t83388 = ({ const bool t83387 = equal(main_43143, next3_43141); !t83387 ? Value(t83387) : lost2_43142; }); !truthy(t83388) ? t83388 : Value(!truthy(get(sat_43136, NM(1007), SITE(53283)))); })) ? ({ Obj* t83385 = object(2); copyInto(t83385, ({ const Value t83386[] = {get(get(sat_43136, NM(2087), SITE(53277)), NM(2034), SITE(53278)), get(get(sat_43136, NM(2087), SITE(53279)), NM(80), SITE(53280))}; call(G.go_5336, undefined, t83386, uint32_t(2)); })); t83385->put(NM(102), TX(3728)); Value{t83385}; }) : ((equal(main_43143, next3_43141) || (none2_43137 && !truthy(lengthOf(get(s2_43130, NM(1795), SITE(53281)), SITE(53282))))) ? null : next3_43141)), listed({listed({TX(3718), glue({lengthOf(get(s2_43130, NM(1795), SITE(53284)), SITE(53285)), TX(3729)}), TX(3730)}), listed({TX(3731), TX(3732), TX(3733)}), listed({TX(1002), (truthy(best2_43144) ? element(({ const Value t83389 = best2_43144; ({ const Value t83390[] = {TX(249)}; invoke(t83389, NM(20), SITE(53286), t83390, uint32_t(1)); }); }), 0.0) : TX(3734)), TX(3735)}), listed({TX(3109), (truthy(get(s2_43130, NM(2040), SITE(53289))) ? ({ const Value t83391[] = {Value((-num(get(get(s2_43130, NM(2040), SITE(53287)), NM(12), SITE(53288)))))}; call(G.money_5078, undefined, t83391, uint32_t(1)); }) : TX(3736)), TX(3737)}), listed({TX(3704), glue({TX(3738), ({ const Value t83397 = ({ Value t83393; t83393 = ({ const Value t83396 = ({ const Value t83394 = get(s2_43130, NM(2116), SITE(53290)); ({ const Value t83395[] = {Value((-1.0))}; invoke(t83394, NM(54), SITE(53291), t83395, uint32_t(1)); }); }); if (t83396.none()) goto L83392; get(t83396, NM(4), SITE(53292)); }); L83392: t83393; }); !t83397.none() ? t83397 : Value(1.0); })}), TX(3739)})})});
}
// function 162920
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43130 = c.fn->held_()[0];  Value c2_43182 = c[0]; 
return ({ const Value t83466[] = {s2_43130, ({ Obj* t83467 = object(1); copyInto(t83467, c2_43182); Value{t83467}; })}; call(G.guard_5337, undefined, t83466, uint32_t(2)); });
}
// function 163657
Value w5586(const Call& c) { (void)c;   const Value i_43223 = c.fn->held_()[0]; const Value A3_43226 = c.fn->held_()[1]; const double S37_43227 = num(c.fn->held_()[2]); const Value coat3_43224 = c.fn->held_()[3];  Value p3_43270 = c[0]; 
return ({ const Value t83762 = p3_43270; ({ const Value t83763[] = {i_43223, Value(((-num(get(({ const Value t83764 = get(A3_43226, NM(592), SITE(53591)); ({ const Value t83765[] = {Value((-1.0))}; invoke(t83764, NM(54), SITE(53592), t83765, uint32_t(1)); }); }), NM(7), SITE(53593)))) * S37_43227)), Value(((-num(get(({ const Value t83766 = get(A3_43226, NM(592), SITE(53594)); ({ const Value t83767[] = {Value((-1.0))}; invoke(t83766, NM(54), SITE(53595), t83767, uint32_t(1)); }); }), NM(165), SITE(53596)))) * S37_43227)), Value(S37_43227), made(SHAPE(875), {coat3_43224, Value((num(lengthOf(get(A3_43226, NM(592), SITE(53597)), SITE(53598))) - 1.0))})}; invoke(t83762, NM(1075), SITE(53599), t83763, uint32_t(5)); }); });
}
// function 164000
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43448 = c[0]; 
return ({ const Value t84112[] = {p2_43448, made(SHAPE(885), {get(s2_43380, NM(2255), SITE(53790))})}; call(G.drum_1822, undefined, t84112, uint32_t(2)); });
}
// function 165392
Value w5751(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43882 = c[0]; 
return ({ const Value t85074[] = {p2_43882, made(SHAPE(906), {TX(4134), TX(4135)})}; call(G.under10_5450, undefined, t85074, uint32_t(2)); });
}
// function 166339
Value w5831(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p3_44174 = c[0]; 
(void)({ const Value t85925 = p3_44174; ({ const Value t85926[] = {Value(0.0), Value(0.0), Value(0.31), TX(1813)}; invoke(t85925, NM(150), SITE(54796), t85926, uint32_t(4)); }); });
(void)({ const Value t85927 = p3_44174; ({ const Value t85928[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t85929[] = {TX(1800)}; call(dim15_44067, undefined, t85929, uint32_t(1)); })}; invoke(t85927, NM(150), SITE(54797), t85928, uint32_t(4)); }); });
return undefined;
}
// function 166365
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p3_44178 = c[0]; 
return ({ const Value t85973[] = {p3_44178, Value(0.16), ({ const Value t85974[] = {TX(4128)}; call(dim15_44067, undefined, t85974, uint32_t(1)); })}; call(G.spanner_1817, undefined, t85973, uint32_t(3)); });
}
// function 167112
Value w5895(const Call& c) { (void)c;     Value p2_44333 = c[0]; 
return ({ const Value t86518 = p2_44333; ({ const Value t86519[] = {Value(0.0), Value(0.0), Value(function(w5896, "", 1, {}, 2))}; invoke(t86518, NM(463), SITE(55116), t86519, uint32_t(3)); }); });
}
// function 167587
Value w5916(const Call& c) { Globals& G = *now_; (void)c;     Value i_44402 = c[0]; 
return listed({Value((std::cos(((num(i_44402) * num(G.TAU74_5560)) / 6.0)) * 0.007)), Value((std::sin(((num(i_44402) * num(G.TAU74_5560)) / 6.0)) * 0.007))});
}
// pushed 168199
Value f5958(Value c2_44503, Value d_44504) { Globals& G = *now_; 
const Value t87031 = c2_44503; needObject(t87031); Value P16_44505 = get(t87031, NM(797), SITE(55366)); Value G17_44506 = get(t87031, NM(457), SITE(55367)); double t1_44507 = 6.2; double run9_44508 = (({ Value t87032 = add(get(P16_44505, NM(167), SITE(55368)), Value(2.0)); (num(t87032) - (num(get(P16_44505, NM(12), SITE(55369))) - 0.4)); }) + 1.2); Value w_44510 = ({ const Value t87033[] = {G17_44506}; call(G.screen4_5580, undefined, t87033, uint32_t(1)); }); Value r_44511 = ({ const Value t87034[] = {TX(2863), Value((num(get(G17_44506, NM(669), SITE(55370))) - 0.28)), made(SHAPE(295), {Value(0.0)})}; construct(G.Way2_5403, t87034, uint32_t(3)); }); Value z_44512 = ({ const Value t87035[] = {TX(2882), Value((num(get(G17_44506, NM(669), SITE(55371))) - 0.62)), Value(object())}; construct(G.Way2_5403, t87035, uint32_t(3)); });
for (Walk t87036(listed({listed({r_44511, Value(0.0)}), listed({z_44512, Value(0.02)})})); t87036.next();) { const Value t87037 = listOf(t87036.now()); Value m3_44517 = element(t87037, 0.0); Value a2_44518 = element(t87037, 1.0);
(void)({ const Value t87038 = add(Value((t1_44507 + 0.3)), a2_44518); set(m3_44517, NM(160), t87038, SITE(55372)); t87038; });
}
(void)({ const Value t87039 = listed({listed({Value(0.0), Value((num(get(G17_44506, NM(669), SITE(55373))) - 0.28)), TX(1495)})}); set(r_44511, NM(87), t87039, SITE(55374)); t87039; });
(void)({ const Value t87040 = listed({listed({Value(0.0), Value((num(get(G17_44506, NM(669), SITE(55375))) - 0.62)), TX(1495)})}); set(z_44512, NM(87), t87040, SITE(55376)); t87040; });
(void)({ const Value t87043 = ({ const Value t87041 = r_44511; ({ const Value t87042[] = {add(element(w_44510, 0.0), Value(0.5)), Value(1.1)}; invoke(t87041, NM(1065), SITE(55377), t87042, uint32_t(2)); }); }); ({ const Value t87044[] = {Value((-1.0))}; invoke(t87043, NM(804), SITE(55378), t87044, uint32_t(1)); }); });
Value t2_44513 = get(r_44511, NM(160), SITE(55379));
(void)({ const Value t87049 = ({ const Value t87047 = ({ const Value t87045 = r_44511; ({ const Value t87046[] = {TX(4166), Value(1.4)}; invoke(t87045, NM(1069), SITE(55380), t87046, uint32_t(2)); }); }); ({ const Value t87048[] = {Value((num(get(P16_44505, NM(12), SITE(55381))) - 0.6)), Value(1.5)}; invoke(t87047, NM(1065), SITE(55382), t87048, uint32_t(2)); }); }); ({ const Value t87050[] = {Value(1.0)}; invoke(t87049, NM(76), SITE(55383), t87050, uint32_t(1)); }); });
(void)({ const Value t87055 = ({ const Value t87053 = ({ const Value t87051 = z_44512; ({ const Value t87052[] = {TX(1023), Value(2.4)}; invoke(t87051, NM(1069), SITE(55384), t87052, uint32_t(2)); }); }); ({ const Value t87054[] = {Value((num(get(P16_44505, NM(210), SITE(55385))) - 0.78)), Value(0.7)}; invoke(t87053, NM(1065), SITE(55386), t87054, uint32_t(2)); }); }); ({ const Value t87056[] = {Value((-1.0))}; invoke(t87055, NM(804), SITE(55387), t87056, uint32_t(1)); }); });
Value bang_44514 = get(z_44512, NM(160), SITE(55388));
(void)({ const Value t87061 = ({ const Value t87059 = ({ const Value t87057 = z_44512; ({ const Value t87058[] = {TX(1299), Value(0.7)}; invoke(t87057, NM(1069), SITE(55389), t87058, uint32_t(2)); }); }); ({ const Value t87060[] = {Value((num(get(P16_44505, NM(12), SITE(55390))) - 0.8)), Value(1.7)}; invoke(t87059, NM(1065), SITE(55391), t87060, uint32_t(2)); }); }); ({ const Value t87062[] = {Value(1.0)}; invoke(t87061, NM(76), SITE(55392), t87062, uint32_t(1)); }); });
Value len2_44515 = add(({ const Value t87063[] = {r_44511, z_44512}; call(G.longest_5404, undefined, t87063, uint32_t(2)); }), Value(0.3));
return made(SHAPE(931), {len2_44515, listed({TX(4455), TX(4456)}), Value(function(w5960, "view", 1, {Value(t1_44507), P16_44505}, 2)), listed({listed({Value(1.4), TX(2882), TX(4455)}), listed({Value(4.6), TX(2863), TX(4457)}), listed({add(t2_44513, Value(1.5)), TX(2882), TX(4456)})}), listed({listed({Value(0.0), TX(4458), Value((-4.0)), Value(0.4), Value(t1_44507)}), listed({add(t2_44513, Value(0.7)), TX(1033), Value((-2.0))}), listed({bang_44514, TX(4459), Value(0.0), Value(0.1)}), listed({add(bang_44514, Value(0.9)), TX(4460), Value(4.0), Value(0.9)})}), Value(function(w5961, "at", 1, {Value(t1_44507), z_44512, r_44511, G17_44506, t2_44513, w_44510, d_44504, P16_44505, Value(run9_44508)}, 0))});
}
// at 168345
Value w5987(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44605 = c.fn->held_()[0]; const bool v_44606 = truthy(c.fn->held_()[1]); const Value X_44609 = c.fn->held_()[2]; const Value P16_44604 = c.fn->held_()[3]; const double dead2_44608 = num(c.fn->held_()[4]); const Value d_44603 = c.fn->held_()[5];  Value t_44615 = c[0]; 
double dx_44616 = f5984(t_44615); Value m3_44617 = ({ Value t87208 = listed({listed({Value(0.0), get(G17_44605, NM(167), SITE(55502)), TX(88), made(SHAPE(947), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44605, NM(167), SITE(55503))) - 0.1)), TX(88), made(SHAPE(502), {Value(1.0)})}), listed({Value((v_44606 ? 5.7 : 4.9)), add(X_44609, Value(0.2)), (v_44606 ? TX(1458) : TX(1337)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.4), add(X_44609, Value(0.2)), TX(1103), made(SHAPE(231), {Value((-1.0))})})}); f5680(t_44615, TX(2967), t87208, Value(object())); }); Value helper2_44618 = (v_44606 ? null : ({ Value t87209 = listed({listed({Value(0.0), add(get(P16_44604, NM(332), SITE(55504)), Value(0.5)), TX(88)}), listed({Value(4.0), add(get(P16_44604, NM(332), SITE(55505)), Value(0.5)), TX(88)}), listed({Value(7.0), add(get(G17_44605, NM(720), SITE(55506)), Value(0.8)), TX(817)})}); f5680(t_44615, TX(4420), t87209, made(SHAPE(231), {Value((-1.0))})); }));
return made(SHAPE(948), {made(SHAPE(949), {Value(dx_44616), Value(less(t_44615, Value(4.5), 0)), Value((dx_44616 / num(get(get(G17_44605, NM(392), SITE(55507)), NM(165), SITE(55508))))), Value((dx_44616 / num(get(get(G17_44605, NM(392), SITE(55509)), NM(165), SITE(55510))))), Value(0.0), (v_44606 ? ({ const Value t87210[] = {t_44615, Value(5.9), Value(6.6)}; call(G.S19_5562, undefined, t87210, uint32_t(3)); }) : Value(0.0)), Value(!v_44606), Value(true), (v_44606 ? Value(0.0) : f5985(t_44615, dead2_44608)), Value(((!v_44606 || less(t_44615, Value(dead2_44608), 0)) ? (0.012 * std::sin((num(t_44615) * 40.0))) : 0.0))}), ({ const Value t87211 = listed({(truthy(get(m3_44617, NM(1073), SITE(55511))) ? null : m3_44617), helper2_44618}); ({ const Value t87212[] = {global(NM(536), SITE(55512))}; invoke(t87211, NM(53), SITE(55513), t87212, uint32_t(1)); }); }), listed({({ const Value t87213[] = {d_44603, G17_44605, (v_44606 ? Value(0.0) : f5985(t_44615, dead2_44608)), Value(dx_44616)}; call(G.ghost_5587, undefined, t87213, uint32_t(4)); }), Value(function(w5988, "", 1, {Value(v_44606), t_44615, Value(dead2_44608), G17_44605, Value(dx_44616)}, 2))}), Value(function(w5989, "fx", 2, {t_44615, Value(v_44606), G17_44605, d_44603, Value(dx_44616), Value(dead2_44608)}, 2)), listed({Value(function(w5990, "", 1, {Value(v_44606), t_44615, G17_44605}, 2))})});
}
// rollbar 169133
Value f6188(Value c2_45323) { 
const Value t88471 = c2_45323; needObject(t88471); Value G17_45324 = get(t88471, NM(457), SITE(56308)); Value door4_45325 = ({ const Value t88472 = get(G17_45324, NM(1008), SITE(56309)); truthy(t88472) ? t88472 : listed({Value((num(get(G17_45324, NM(167), SITE(56310))) - 0.3)), add(get(G17_45324, NM(167), SITE(56311)), Value(0.5))}); }); double mx_45326 = (num(element(door4_45325, 0.0)) - 0.02); double wx_45327 = (mx_45326 + 0.7); double wy_45328 = 0.86; bool cage_45329 = equal(get(c2_45323, NM(1316), SITE(56312)), TX(3119));
return made(SHAPE(891), {TX(4599), listed({Value(wx_45327), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_45323, NM(700), SITE(56313)), TX(4599)})}), listed({listed({Value(0.5), TX(2231), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2231), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4016)})}), Value(function(w6189, "at", 1, {c2_45323, Value(mx_45326), Value(wx_45327), Value(wy_45328), Value(cage_45329)}, 0))});
}
Value w6188(const Call& c) { (void)c;  return Value(f6188(c[0])); }
// function 169251
Value w6213(const Call& c) { (void)c;     Value l_45436 = c[0]; 
return Value(!equal(element(l_45436, 1.0), TX(2967)));
}
// choose2 169548
Value f6220(Value mem_45449, Value who3_45450, Value when2_45451, Value visit3_45452, Value rnd5_45453) { Globals& G = *now_; if (missing(rnd5_45453)) rnd5_45453 = get(global(NM(14), SITE(56442)), NM(1309), SITE(56443)); 
Value l_45454 = ({ const Value t88679[] = {who3_45450, when2_45451}; call(G.about_5642, undefined, t88679, uint32_t(2)); });
if (!truthy(lengthOf(l_45454, SITE(56444)))) {
return null;
}
Value fresh4_45455 = ({ const Value t88680 = l_45454; ({ const Value t88681[] = {Value(function(w6221, "", 1, {visit3_45452, mem_45449}, 2))}; invoke(t88680, NM(53), SITE(56445), t88681, uint32_t(1)); }); }); Value old3_45456 = ({ const Value t88683 = ({ Arr* t88682 = array(1); spread(t88682, l_45454); Value{t88682}; }); ({ const Value t88684[] = {Value(function(w6222, "", 2, {mem_45449}, 2))}; invoke(t88683, NM(68), SITE(56446), t88684, uint32_t(1)); }); });
Value id_45457 = (truthy(lengthOf(fresh4_45455, SITE(56448))) ? element(fresh4_45455, double(i32(({ Value t88685 = call(rnd5_45453, undefined, nullptr, uint32_t(0)); (num(t88685) * num(lengthOf(fresh4_45455, SITE(56447)))); })) | i32(0.0))) : null);
if (equal(id_45457, null)) {
return null;
}
(void)({ const Value t88686 = visit3_45452; put(mem_45449, id_45457, t88686); t88686; });
return ({ const Value t88687 = id_45457; truthy(t88687) ? t88687 : element(old3_45456, 0.0); });
}
// haggle 171697
Value f6254(Value c2_45645, Value d_45646) { Globals& G = *now_; 
const Value t89030 = c2_45645; needObject(t89030); Value P16_45647 = get(t89030, NM(797), SITE(56707)); Value G17_45648 = get(t89030, NM(457), SITE(56708)); Value q2_45649 = ({ Value t89031 = G.SELLERS_5714; element(t89031, get(d_45646, NM(139), SITE(56709))); }); Value a2_45650 = ({ const Value t89032[] = {P16_45647}; call(G.spot4_5716, undefined, t89032, uint32_t(1)); }); double say6_45651 = 2.6; bool shut3_45652 = equal(get(d_45646, NM(76), SITE(56710)), TX(4638)); double len2_45653 = (shut3_45652 ? 9.6 : (equal(get(d_45646, NM(76), SITE(56711)), TX(4639)) ? 7.6 : 6.4)); Value door4_45654 = add(get(P16_45647, NM(167), SITE(56712)), Value(0.1)); Value line9_45655 = ({ Value t89033 = made(SHAPE(1049), {TX(4640), TX(4641), TX(4642), TX(4643)}); element(t89033, get(d_45646, NM(76), SITE(56713))); }); Value s2_45656 = ({ const Value t89034[] = {get(q2_45649, NM(700), SITE(56714)), add(a2_45650, Value(1.0))}; construct(G.Way2_5403, t89034, uint32_t(2)); });
(void)({ const Value t89037 = ({ const Value t89035 = s2_45656; ({ const Value t89036[] = {Value((-1.0))}; invoke(t89035, NM(804), SITE(56715), t89036, uint32_t(1)); }); }); ({ const Value t89038[] = {TX(1290), Value(say6_45651)}; invoke(t89037, NM(1069), SITE(56716), t89038, uint32_t(2)); }); });
if (shut3_45652) {
(void)({ const Value t89043 = ({ const Value t89041 = ({ const Value t89039 = s2_45656; ({ const Value t89040[] = {TX(817), Value(0.9)}; invoke(t89039, NM(1069), SITE(56717), t89040, uint32_t(2)); }); }); ({ const Value t89042[] = {door4_45654, Value(1.7)}; invoke(t89041, NM(1065), SITE(56718), t89042, uint32_t(2)); }); }); ({ const Value t89044[] = {Value(1.0)}; invoke(t89043, NM(76), SITE(56719), t89044, uint32_t(1)); }); });
} else {
(void)({ const Value t89047 = ({ const Value t89045 = s2_45656; ({ const Value t89046[] = {(equal(get(d_45646, NM(76), SITE(56721)), TX(4644)) ? TX(1131) : (equal(get(d_45646, NM(76), SITE(56720)), TX(4639)) ? TX(1077) : TX(1290))), Value(9.0), (equal(get(d_45646, NM(76), SITE(56722)), TX(4639)) ? made(SHAPE(140), {TX(86)}) : Value(object()))}; invoke(t89045, NM(1069), SITE(56723), t89046, uint32_t(3)); }); }); invoke(t89047, NM(76), SITE(56724), nullptr, uint32_t(0)); });
}
Value in__45657 = get(s2_45656, NM(160), SITE(56725)); Value y_45658 = G.man_7458;
return made(SHAPE(964), {Value(len2_45653), ({ const Value t89048[] = {P16_45647, G17_45648}; call(G.look5_5717, undefined, t89048, uint32_t(2)); }), listed({listed({Value((shut3_45652 ? (say6_45651 + 0.1) : say6_45651)), get(q2_45649, NM(700), SITE(56726)), line9_45655})}), ({ Arr* t89049 = array(2); t89049->push(listed({Value(0.1), TX(4480), Value(0.0), Value(0.5), Value(len2_45653)})); spread(t89049, (shut3_45652 ? listed({listed({add(in__45657, Value(1.88)), TX(1400), Value(0.0), Value(0.5)}), listed({add(in__45657, Value(2.64)), TX(201), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t89049}; }), Value(function(w6255, "at", 1, {y_45658, a2_45650, Value(say6_45651), d_45646, Value(shut3_45652), in__45657, q2_45649, c2_45645, G17_45648, s2_45656, P16_45647}, 0))});
}
// function 171708
Value w6257(const Call& c) { (void)c;   const double w_45664 = num(c.fn->held_()[0]);  Value p2_45666 = c[0]; 
(void)({ const Value t89067 = p2_45666; ({ const Value t89068[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_45664)), TX(531), Value(0.0)}; invoke(t89067, NM(165), SITE(56741), t89068, uint32_t(6)); }); });
if ((w_45664 > 0.3)) {
{
(void)({ const Value t89069 = p2_45666; ({ const Value t89070[] = {Value(0.2), Value((0.9 * w_45664)), Value(1.2), Value(0.05), TX(1740), Value(0.0)}; invoke(t89069, NM(165), SITE(56742), t89070, uint32_t(6)); }); });
{ double n3_45667 = 0.0;
for (; (n3_45667 < 5.0); (n3_45667 = (n3_45667 + 1.0))) {
(void)({ const Value t89072 = p2_45666; ({ const Value t89073[] = {Value((0.26 + (n3_45667 * 0.22))), Value(((0.9 * w_45664) + 0.05)), Value(0.1), Value((0.16 * w_45664)), ({ Value t89074 = listed({TX(4223), TX(3936), TX(4224), TX(1734), TX(3954)}); element(t89074, n3_45667); }), Value(0.0)}; invoke(t89072, NM(165), SITE(56743), t89073, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t89075 = p2_45666; ({ const Value t89076[] = {Value(0.0), Value((2.03 * w_45664)), Value(1.66), Value(0.05), TX(4230), Value(0.0)}; invoke(t89075, NM(165), SITE(56744), t89076, uint32_t(6)); }); });
return undefined;
}
// function 171963
Value w6322(const Call& c) { (void)c;   const Value t_45879 = c.fn->held_()[0];  Value p3_45901 = c[0]; 
{ double n3_45902 = 0.0;
for (; (n3_45902 < 3.0); (n3_45902 = (n3_45902 + 1.0))) {
{
Value f3_45903 = f62(t_45879, 0.5, n3_45902, Value(3.0), undefined);
(void)({ const Value t89431 = p3_45901; ({ const Value t89432[] = {Value((0.03 * std::sin(({ double t89433 = (num(f3_45903) * 7.0); (t89433 + n3_45902); })))), Value((0.95 + (num(f3_45903) * 0.3))), Value((0.02 + (0.03 * num(f3_45903)))), glue({TX(4697), Value((0.3 * (1.0 - num(f3_45903)))), TX(22)}), Value(0.0)}; invoke(t89431, NM(150), SITE(57006), t89432, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 172022
Value w6326(const Call& c) { (void)c;   const Value c2_45914 = c.fn->held_()[0];  Value q2_45917 = c[0]; 
return Value(({ Value t89510 = get(q2_45917, NM(50), SITE(57097)); equal(t89510, ({ Value t89508; t89508 = ({ const Value t89509 = c2_45914; if (t89509.none()) goto L89507; get(t89509, NM(50), SITE(57098)); }); L89507: t89508; })); }));
}
// getOut 182330
Value f6430(Value kind3_46316) { Globals& G = *now_; 
(void)(G.holdOut_6353 = Value(0.0));
if (truthy(({ const Value t90951 = ({ const Value t90950 = ({ const Value t90949 = get(G.tour_6350, NM(2451), SITE(58510)); !truthy(t90949) ? t90949 : Value(!truthy(get(G.tour_6350, NM(585), SITE(58511)))); }); !truthy(t90950) ? t90950 : get(get(G.host3_6039, NM(581), SITE(58512)), NM(38), SITE(58513)); }); !truthy(t90951) ? t90951 : Value(!truthy(get(get(G.S36_6058, NM(1075), SITE(58514)), NM(688), SITE(58515)))); }))) {
{
(void)(G.inD_6354 = ({ const Value t90952 = call(G.auto2_6218, undefined, nullptr, uint32_t(0)); !truthy(t90952) ? t90952 : Value(less(get(get(G.host3_6039, NM(581), SITE(58516)), NM(38), SITE(58517)), Value(0.0), 1)); }));
(void)({ const Value t90953 = G.host3_6039; ({ const Value t90954[] = {TX(4974), made(SHAPE(67), {Value(0.0)})}; invoke(t90953, NM(2389), SITE(58518), t90954, uint32_t(2)); }); });
}
}
(void)({ const Value t90955[] = {Value(0.0)}; call(G.setGas_6119, undefined, t90955, uint32_t(1)); });
(void)({ const Value t90956[] = {Value(0.0)}; call(G.setBrake_6120, undefined, t90956, uint32_t(1)); });
(void)(G.byUp_6140 = (G.byDown_6141 = num((G.byPad_6142 = Value((G.byKey2_6143 = 0.0))))));
(void)(G.downFoot_6215 = Value(false));
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6150)) {
{
(void)(G.handSelf_6153 = true);
(void)({ const Value t90957[] = {Value(true)}; call(G.hand6_6154, undefined, t90957, uint32_t(1)); });
}
}
(void)call(G.aUp_6200, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6221, undefined, nullptr, uint32_t(0));
(void)f6410(Value(false));
(void)({ const Value t90958[] = {Value(false)}; call(G.horn2_6177, undefined, t90958, uint32_t(1)); });
if (truthy(({ const Value t90959 = G.tour_6350; ({ const Value t90960[] = {kind3_46316}; invoke(t90959, NM(149), SITE(58519), t90960, uint32_t(1)); }); }))) {
(void)({ const Value t90961[] = {Value(15.0)}; call(G.buzz_6096, undefined, t90961, uint32_t(1)); });
}
return undefined;
}
// greetings 183389
Value f6456(Value again4_46441) { Globals& G = *now_; if (missing(again4_46441)) again4_46441 = Value(false); 
if (truthy(G.hello_6259)) {
return undefined;
}
Value runs5_46442 = get(G.S36_6058, NM(2408), SITE(59610));
if (truthy(runs5_46442)) {
{
(void)({ const Value t91909[] = {Value(0.0)}; call(G.setGas_6119, undefined, t91909, uint32_t(1)); });
(void)({ const Value t91910[] = {Value(0.0)}; call(G.setBrake_6120, undefined, t91910, uint32_t(1)); });
(void)call(G.aUp_6200, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6221, undefined, nullptr, uint32_t(0));
(void)({ const Value t91911[] = {Value(false)}; call(G.horn2_6177, undefined, t91911, uint32_t(1)); });
(void)({ const Value t91912 = G.rum_6375; invoke(t91912, NM(557), SITE(59611), nullptr, uint32_t(0)); });
(void)({ const Value t91913 = G.host3_6039; ({ const Value t91914[] = {Value(true)}; invoke(t91913, NM(1485), SITE(59612), t91914, uint32_t(1)); }); });
}
}

(void)(G.hello_6259 = ({ const Value t91915[] = {({ const Value t91916[] = {TX(5111)}; call(G.__6031, undefined, t91916, uint32_t(1)); }), made(SHAPE(1121), {again4_46441, Value((!truthy(again4_46441) && !!truthy(({ const Value t91917 = G.store4_4797; ({ const Value t91918[] = {TX(5112), Value(0.0)}; invoke(t91917, NM(203), SITE(59613), t91918, uint32_t(2)); }); })))), G.LANDS6_4984, G.PADPIC_6305, Value(function(w6458, "still", 0, {}, 2)), ({ Obj* t91919 = object(2); accessor(t91919, NM(2493), Value(function(w6459, "angle", 0, {}, 0)), false); t91919->put(NM(551), Value(function(w6460, "ask", 0, {}, 0))); Value{t91919}; }), Value(function(w6461, "pad", 0, {}, 2)), Value(function(w6462, "moved", 0, {}, 2)), Value(function(w6463, "done", 1, {runs5_46442}, 0))})}; construct(G.Hello_5022, t91915, uint32_t(2)); }));
return undefined;
}
// ask 183410
Value w6460(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t91923 = G.tilt_6260; invoke(t91923, NM(2494), SITE(59618), nullptr, uint32_t(0)); });
return ({ const Value t91924 = G.tilt_6260; ({ const Value t91925[] = {Value(true)}; invoke(t91924, NM(206), SITE(59619), t91925, uint32_t(1)); }); });
}
// function 1764
Value w6717(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47446 = c.fn->held_()[0];  Value f3_47451 = c[0]; Value i_47452 = c[1]; 
return ({ const Value t94250 = p_47446; ({ Arr* t94251 = array(6); spread(t94251, element(get(self, NM(227), SITE(61638)), i_47452)); t94251->push(Value(20.0)); t94251->push(Value((-125.0))); t94251->push(Value(125.0)); t94251->push(f3_47451); t94251->push(TX(5403)); const Value t94251r = invoke(t94250, NM(2590), SITE(61639), t94251->a, uint32_t(t94251->n)); keep(t94251); t94251r; }); });
}
// back 2229
Value w6746(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47241 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value TAU87_47238 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4]; const Value figured_47258 = c.fn->held_()[5]; const Value LEAN0_47248 = c.fn->held_()[6];  Value p_47671 = c[0]; Value S37_47672 = c[1]; Value D10_47673 = c[2]; 
Value x_47674 = get(p_47671, NM(7), SITE(62001)); Value W9_47675 = TX(5552);
(void)({ const Value t94881 = p_47671; ({ const Value t94882[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t94883 = p_47671; ({ const Value t94884[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5442), TX(5553), TX(5554)}; invoke(t94883, NM(622), SITE(62002), t94884, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t94881, NM(312), SITE(62003), t94882, uint32_t(5)); }); });
for (Walk t94885(listed({Value((-70.0)), Value(70.0)})); t94885.next();) { Value X_47676 = t94885.now();
{
(void)({ const Value t94886 = p_47671; ({ const Value t94887[] = {X_47676, Value((-30.0)), Value(68.0), TX(4629)}; invoke(t94886, NM(267), SITE(62004), t94887, uint32_t(4)); }); });
(void)({ const Value t94888 = p_47671; ({ const Value t94889[] = {X_47676, Value((-30.0)), Value(66.6), Value(2.0), TX(5555)}; invoke(t94888, NM(48), SITE(62005), t94889, uint32_t(5)); }); });
(void)({ const Value t94890 = p_47671; ({ const Value t94891[] = {X_47676, Value((-30.0)), Value(63.0), TX(5556), TX(5276)}; invoke(t94890, NM(841), SITE(62006), t94891, uint32_t(5)); }); });
}
}
(void)({ const Value t94892 = p_47671; ({ const Value t94893[] = {S37_47672, Value(59.0), made(SHAPE(1165), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_47675, W9_47675, TX(5557)}), TX(5279)})}; invoke(t94892, NM(2585), SITE(62007), t94893, uint32_t(3)); }); });
(void)({ const Value t94894 = p_47671; ({ const Value t94895[] = {S37_47672, get(S37_47672, NM(24), SITE(62008)), get(S37_47672, NM(256), SITE(62009)), Value(47.5), Value(7.0), TX(5558)}; invoke(t94894, NM(1050), SITE(62010), t94895, uint32_t(6)); }); });
(void)({ const Value t94896 = p_47671; ({ const Value t94897[] = {S37_47672, Value(42.6), Value(9.6), W9_47675, made(SHAPE(1166), {DIN3_47241, TX(5280)})}; invoke(t94896, NM(2586), SITE(62011), t94897, uint32_t(5)); }); });
(void)({ const Value t94898 = p_47671; ({ const Value t94899[] = {add(TX(5529), get(S37_47672, NM(2587), SITE(62012))), Value(70.0), Value((-48.0)), Value(6.6), TX(5282), made(SHAPE(1169), {Value(40.0)})}; invoke(t94898, NM(118), SITE(62013), t94899, uint32_t(6)); }); });
(void)f6693(p_47671, (-70.0), (-30.0), 59.0, f6682(D10_47673, TOP13_47250, bodyOf3_47240), undefined, figured_47258, LEAN0_47248, U2_47239);
(void)({ const Value t94900 = p_47671; ({ const Value t94901[] = {get(U2_47239, NM(153), SITE(62014)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5282)}; invoke(t94900, NM(118), SITE(62015), t94901, uint32_t(5)); }); });
(void)({ const Value t94902 = p_47671; ({ const Value t94903[] = {Value(70.0), Value(6.0), Value(17.5), TX(5447)}; invoke(t94902, NM(267), SITE(62016), t94903, uint32_t(4)); }); });
(void)({ const Value t94904 = p_47671; ({ const Value t94905[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5559)}; invoke(t94904, NM(48), SITE(62017), t94905, uint32_t(5)); }); });
{ double i_47677 = 0.0;
for (; (i_47677 < 12.0); (i_47677 = (i_47677 + 1.0))) {
{
double a2_47678 = ((i_47677 * num(TAU87_47238)) / 12.0); double c2_47679 = std::cos(a2_47678); double t_47680 = std::sin(a2_47678);
(void)({ const Value t94907 = p_47671; ({ const Value t94908[] = {W9_47675, Value((truthy(Jmod(i_47677, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_47679 * 15.6))), Value((6.0 + (t_47680 * 15.6))), Value((70.0 + (c2_47679 * (truthy(Jmod(i_47677, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_47680 * (truthy(Jmod(i_47677, 3.0)) ? 13.0 : 11.6))))}; invoke(t94907, NM(49), SITE(62018), t94908, uint32_t(6)); }); });
}
} }
(void)({ const Value t94909 = p_47671; ({ const Value t94910[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t94911 = p_47671; ({ const Value t94912[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5560), TX(5561), TX(5562)}; invoke(t94911, NM(622), SITE(62019), t94912, uint32_t(7)); }); }), TX(5276), Value(1.2)}; invoke(t94909, NM(84), SITE(62020), t94910, uint32_t(8)); }); });
(void)({ const Value t94913 = x_47674; invoke(t94913, NM(35), SITE(62021), nullptr, uint32_t(0)); });
(void)({ const Value t94914 = x_47674; invoke(t94914, NM(322), SITE(62022), nullptr, uint32_t(0)); });
{ double i_47681 = 0.0;
for (; (i_47681 < 24.0); (i_47681 = (i_47681 + 1.0))) {
(void)({ const Value t94916 = p_47671; ({ const Value t94917[] = {TX(5563), Value(0.8), Value((-146.0)), Value((49.0 + (i_47681 * 2.2))), Value(146.0), Value((49.0 + (i_47681 * 2.2)))}; invoke(t94916, NM(49), SITE(62023), t94917, uint32_t(6)); }); });
} }
{ double i_47682 = 0.0;
for (; (i_47682 < 134.0); (i_47682 = (i_47682 + 1.0))) {
(void)({ const Value t94919 = p_47671; ({ const Value t94920[] = {TX(5564), Value(0.7), Value(((-146.0) + (i_47682 * 2.2))), Value(48.0), Value(((-146.0) + (i_47682 * 2.2))), Value(100.0)}; invoke(t94919, NM(49), SITE(62024), t94920, uint32_t(6)); }); });
} }
(void)({ const Value t94921 = x_47674; invoke(t94921, NM(40), SITE(62025), nullptr, uint32_t(0)); });
for (Walk t94922(get(self, NM(1194), SITE(62026))); t94922.next();) { const Value t94923 = listOf(t94922.now()); Value X_47683 = element(t94923, 0.0); Value y_47684 = element(t94923, 1.0); Value n3_47685 = element(t94923, 2.0);
{
(void)({ const Value t94924 = p_47671; ({ const Value t94925[] = {X_47683, y_47684, Value(22.6), TX(5276)}; invoke(t94924, NM(267), SITE(62027), t94925, uint32_t(4)); }); });
(void)({ const Value t94926 = p_47671; ({ const Value t94927[] = {X_47683, y_47684, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1167), {Value(4.0), n3_47685, TX(5276), Value(1.6), W9_47675, Value(7.2), Value(0.5), (equal(n3_47685, TX(5243)) ? TX(5279) : null)})}; invoke(t94926, NM(102), SITE(62028), t94927, uint32_t(6)); }); });
}
}
(void)({ const Value t94928 = p_47671; ({ const Value t94929[] = {Value(0.0), Value(72.0), Value(13.0), TX(5521)}; invoke(t94928, NM(267), SITE(62029), t94929, uint32_t(4)); }); });
(void)({ const Value t94930 = p_47671; ({ const Value t94931[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5565)}; invoke(t94930, NM(48), SITE(62030), t94931, uint32_t(5)); }); });
(void)({ const Value t94932 = p_47671; ({ const Value t94933[] = {TX(5566), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t94932, NM(49), SITE(62031), t94933, uint32_t(6)); }); });
return undefined;
}
// function 3289
Value w6838(const Call& c) { (void)c;   const Value p_48336 = c.fn->held_()[0];  const Value t96540 = listOf(c[0]); Value c2_48347 = element(t96540, 0.0); Value on13_48348 = element(t96540, 1.0); Value i_48349 = c[1]; 
return ({ const Value t96541 = p_48336; ({ const Value t96542[] = {Value((-4.6)), Value((6.0 + (num(i_48349) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_48348) ? c2_48347 : TX(5817))}; invoke(t96541, NM(84), SITE(62961), t96542, uint32_t(6)); }); });
}
// live 3443
Value w6853(const Call& c) { (void)c; Value self = c.self;  const Value volt2_47236 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value oilP2_47231 = c.fn->held_()[2]; const Value fuel2_47234 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value clamp54_47230 = c.fn->held_()[5]; const Value SOFT9_47246 = c.fn->held_()[6]; const Value TOP13_47250 = c.fn->held_()[7]; const Value bodyOf3_47240 = c.fn->held_()[8]; const Value U2_47239 = c.fn->held_()[9];  Value p_48450 = c[0]; Value S37_48451 = c[1]; Value D10_48452 = c[2]; Value v_48453 = c[3]; 
Value t_48454 = get(v_48453, NM(160), SITE(63083)); Value N8_48455 = TX(5229); Value hub2_48456 = TX(5556); Value x_48457 = get(p_48450, NM(7), SITE(63084));
(void)({ const Value t96756 = listed({({ const Value t96752[] = {t_48454}; call(volt2_47236, undefined, t96752, uint32_t(1)); }), ({ const Value t96753[] = {t_48454}; call(water5_47233, undefined, t96753, uint32_t(1)); }), ({ const Value t96754[] = {t_48454}; call(oilP2_47231, undefined, t96754, uint32_t(1)); }), ({ const Value t96755[] = {t_48454, D10_48452}; call(fuel2_47234, undefined, t96755, uint32_t(2)); })}); ({ const Value t96757[] = {Value(function(w6854, "", 2, {clk2_47228, clamp54_47230, p_48450, N8_48455, self}, 2))}; invoke(t96756, NM(21), SITE(63085), t96757, uint32_t(1)); }); });
(void)({ const Value t96763 = listed({listed({TX(5306), ({ const Value t96758 = get(v_48453, NM(81), SITE(63086)); !truthy(t96758) ? t96758 : Value(!!truthy(get(t_48454, NM(2544), SITE(63087)))); })}), listed({TX(5581), ({ const Value t96759 = get(v_48453, NM(81), SITE(63088)); !truthy(t96759) ? t96759 : Value(!truthy(get(t_48454, NM(2393), SITE(63089)))); })}), listed({TX(5581), ({ const Value t96762 = ({ const Value t96760 = get(v_48453, NM(81), SITE(63090)); !truthy(t96760) ? t96760 : get(t_48454, NM(2393), SITE(63091)); }); !truthy(t96762) ? t96762 : Value(less(({ const Value t96761 = get(t_48454, NM(2543), SITE(63092)); truthy(t96761) ? t96761 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5581), Value(!!truthy(get(t_48454, NM(685), SITE(63093))))})}); ({ const Value t96764[] = {Value(function(w6855, "", 2, {p_48450}, 2))}; invoke(t96763, NM(21), SITE(63094), t96764, uint32_t(1)); }); });
(void)f6681(p_48450, get(v_48453, NM(1048), SITE(63095)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT9_47246);
(void)({ Value t96767 = get(v_48453, NM(38), SITE(63096)); f6681(p_48450, t96767, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t96765 = v_48453; ({ const Value t96766[] = {TX(5264), TX(5694)}; invoke(t96765, NM(274), SITE(63097), t96766, uint32_t(2)); }); }), undefined, SOFT9_47246); });
for (Walk t96768(listed({listed({Value(67.0), ({ const Value t96770[] = {Value(((-118.0) + (236.0 * num(f6686(v_48453, f6682(D10_48452, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96770, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t96771 = p_48450; ({ const Value t96772[] = {S37_48451, get(v_48453, NM(0), SITE(63098))}; invoke(t96771, NM(1428), SITE(63099), t96772, uint32_t(2)); }); })})})); t96768.next();) { const Value t96769 = listOf(t96768.now()); Value X_48469 = element(t96769, 0.0); Value w_48470 = element(t96769, 1.0);
{
(void)({ const Value t96773 = p_48450; ({ const Value t96774[] = {X_48469, Value(6.0), w_48470, TX(5286), Value(55.0), Value(4.4), N8_48455, Value(0.0)}; invoke(t96773, NM(685), SITE(63100), t96774, uint32_t(8)); }); });
(void)({ const Value t96775 = p_48450; ({ const Value t96776[] = {X_48469, Value(6.0), add(w_48470, Value(M_PI)), TX(1283), Value(17.0), Value(3.6), TX(5433), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96775, NM(685), SITE(63101), t96776, uint32_t(9)); }); });
(void)({ const Value t96777 = p_48450; ({ const Value t96778[] = {X_48469, Value(6.0), Value(10.5), hub2_48456}; invoke(t96777, NM(267), SITE(63102), t96778, uint32_t(4)); }); });
(void)({ const Value t96779 = p_48450; ({ const Value t96780[] = {X_48469, Value(6.0), Value(10.5), Value(0.8), TX(5265)}; invoke(t96779, NM(48), SITE(63103), t96780, uint32_t(5)); }); });
}
}
return undefined;
}
// cell 4216
Value w6877(const Call& c) { (void)c;     Value p_48571 = c[0]; Value x_48572 = c[1]; Value y_48573 = c[2]; Value h4_48574 = c[3]; Value c2_48575 = c[4]; Value w_48576 = c[5]; 
double q2_48577 = (num(h4_48574) / 2.0);
(void)({ const Value t97005 = c2_48575; set(get(p_48571, NM(7), SITE(63231)), NM(185), t97005, SITE(63232)); t97005; });
(void)({ const Value t97006 = w_48576; set(get(p_48571, NM(7), SITE(63233)), NM(189), t97006, SITE(63234)); t97006; });
(void)({ const Value t97007 = get(p_48571, NM(7), SITE(63235)); ({ const Value t97008[] = {Value((num(x_48572) - (q2_48577 * 0.9))), Value((num(y_48573) - (q2_48577 * 0.4))), Value((q2_48577 * 1.8)), Value((q2_48577 * 1.1))}; invoke(t97007, NM(394), SITE(63236), t97008, uint32_t(4)); }); });
for (Walk t97009(listed({Value((-1.0)), Value(1.0)})); t97009.next();) { Value m3_48578 = t97009.now();
{
(void)({ const Value t97010 = p_48571; ({ const Value t97011[] = {c2_48575, w_48576, add(x_48572, Value(((num(m3_48578) * q2_48577) * 0.5))), Value((num(y_48573) - (q2_48577 * 0.4))), add(x_48572, Value(((num(m3_48578) * q2_48577) * 0.5))), Value((num(y_48573) - (q2_48577 * 0.7)))}; invoke(t97010, NM(49), SITE(63237), t97011, uint32_t(6)); }); });
(void)({ const Value t97012 = p_48571; ({ const Value t97013[] = {c2_48575, w_48576, Value((num(add(x_48572, Value(((num(m3_48578) * q2_48577) * 0.5)))) - (q2_48577 * 0.2))), add(y_48573, Value((q2_48577 * 0.15))), add(add(x_48572, Value(((num(m3_48578) * q2_48577) * 0.5))), Value((q2_48577 * 0.2))), add(y_48573, Value((q2_48577 * 0.15)))}; invoke(t97012, NM(49), SITE(63238), t97013, uint32_t(6)); }); });
}
}
(void)({ const Value t97014 = p_48571; ({ const Value t97015[] = {c2_48575, w_48576, add(x_48572, Value((q2_48577 * 0.5))), Value((num(y_48573) - (q2_48577 * 0.05))), add(x_48572, Value((q2_48577 * 0.5))), add(y_48573, Value((q2_48577 * 0.35)))}; invoke(t97014, NM(49), SITE(63239), t97015, uint32_t(6)); }); });
return undefined;
}
// weave 4849
Value w6957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// oilP 4852
Value w6958(const Call& c) { (void)c;     Value t_49075 = c[0]; 
return Value((num(({ const Value t97852 = get(t_49075, NM(2543), SITE(63808)); truthy(t97852) ? t97852 : Value(0.0); })) / 8.0));
}
// back 5146
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value p_49194 = c[0]; Value S37_49195 = c[1]; 
(void)({ const Value t98297 = p_49194; ({ const Value t98298[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(582), TX(5989), Value(1.2)}; invoke(t98297, NM(312), SITE(64100), t98298, uint32_t(5)); }); });

(void)f6990((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_49194);
(void)f6990(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_49194);
(void)f6990((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_49194);
(void)f6990(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_49194);
(void)({ const Value t98299 = p_49194; ({ const Value t98300[] = {TX(5990), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_49194, NM(87), SITE(64101)))))), TX(5991)}; invoke(t98299, NM(412), SITE(64102), t98300, uint32_t(5)); }); });
(void)({ const Value t98301 = p_49194; ({ const Value t98302[] = {get(G.U_21, NM(153), SITE(64103)), Value(107.0), Value(43.0), Value(7.4), TX(5991), made(SHAPE(1171), {Value(1.0), Value(20.0)})}; invoke(t98301, NM(39), SITE(64104), t98302, uint32_t(6)); }); });
(void)({ const Value t98303 = p_49194; ({ const Value t98304[] = {Value(0.0), Value(0.0), Value(100.0), TX(5266)}; invoke(t98303, NM(267), SITE(64105), t98304, uint32_t(4)); }); });
(void)({ const Value t98305 = p_49194; ({ const Value t98306[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5992)}; invoke(t98305, NM(48), SITE(64106), t98306, uint32_t(5)); }); });
(void)({ const Value t98307 = p_49194; ({ const Value t98308[] = {Value(0.0), Value(0.0), Value(94.0), TX(5293)}; invoke(t98307, NM(267), SITE(64107), t98308, uint32_t(4)); }); });
(void)({ const Value t98309 = p_49194; ({ const Value t98310[] = {Value(0.0), Value(0.0), Value(92.0), TX(1813), TX(5521)}; invoke(t98309, NM(841), SITE(64108), t98310, uint32_t(5)); }); });
(void)({ const Value t98311 = p_49194; ({ const Value t98312[] = {S37_49195, Value(90.0), made(SHAPE(1165), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(309), TX(309), TX(5993)}), TX(5994)})}; invoke(t98311, NM(2585), SITE(64109), t98312, uint32_t(3)); }); });
(void)({ const Value t98313 = p_49194; ({ const Value t98314[] = {S37_49195, get(S37_49195, NM(24), SITE(64110)), get(S37_49195, NM(256), SITE(64111)), Value(91.0), Value(2.6), TX(5994)}; invoke(t98313, NM(1050), SITE(64112), t98314, uint32_t(6)); }); });
(void)({ const Value t98315 = p_49194; ({ const Value t98316[] = {S37_49195, Value(65.0), Value(16.5), TX(400), made(SHAPE(1179), {G.DIN_159})}; invoke(t98315, NM(2586), SITE(64113), t98316, uint32_t(5)); }); });
(void)({ const Value t98317 = p_49194; ({ const Value t98318[] = {add(TX(5332), get(S37_49195, NM(2587), SITE(64114))), Value(0.0), Value(33.0), Value(8.0), TX(5991)}; invoke(t98317, NM(118), SITE(64115), t98318, uint32_t(5)); }); });
(void)({ const Value t98319 = p_49194; ({ const Value t98320[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4633), TX(5995)}; invoke(t98319, NM(304), SITE(64116), t98320, uint32_t(7)); }); });
return undefined;
}
// back 6118
Value w7063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49612 = c[0]; Value S37_49613 = c[1]; Value D10_49614 = c[2]; 
(void)({ const Value t99739 = p_49612; ({ const Value t99740[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t99741 = p_49612; ({ const Value t99742[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6262), TX(6263), TX(6264)}; invoke(t99741, NM(622), SITE(65010), t99742, uint32_t(7)); }); }), TX(6265), Value(1.4)}; invoke(t99739, NM(84), SITE(65011), t99740, uint32_t(8)); }); });

(void)f7064(Value((-62.0)), Value(4.0), Value(76.0), p_49612);
for (Walk t99743(get(self, NM(227), SITE(65012))); t99743.next();) { const Value t99744 = listOf(t99743.now()); Value x_49619 = element(t99744, 0.0); Value y_49620 = element(t99744, 1.0); Value r_49621 = element(t99744, 2.0);
(void)f7064(x_49619, y_49620, r_49621, p_49612);
}
(void)({ const Value t99745 = p_49612; ({ const Value t99746[] = {S37_49613, Value(72.0), made(SHAPE(1165), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6266), TX(6266), TX(6267)}), TX(6268)})}; invoke(t99745, NM(2585), SITE(65013), t99746, uint32_t(3)); }); });
(void)({ const Value t99747 = p_49612; ({ const Value t99748[] = {S37_49613, get(S37_49613, NM(24), SITE(65014)), get(S37_49613, NM(256), SITE(65015)), Value(73.0), Value(2.6), TX(6268)}; invoke(t99747, NM(1050), SITE(65016), t99748, uint32_t(6)); }); });
(void)({ const Value t99749 = p_49612; ({ const Value t99750[] = {S37_49613, Value(51.0), Value(13.0), TX(6266), made(SHAPE(1166), {G.TALL_156, TX(5837)})}; invoke(t99749, NM(2586), SITE(65017), t99750, uint32_t(5)); }); });
(void)({ const Value t99751 = p_49612; ({ const Value t99752[] = {add(TX(5398), get(S37_49613, NM(2587), SITE(65018))), Value((-62.0)), Value(34.0), Value(8.0), TX(6269)}; invoke(t99751, NM(118), SITE(65019), t99752, uint32_t(5)); }); });
for (Walk t99753(listed({listed({Value(0.0), TX(5357)}), listed({Value(1.0), TX(5355)}), listed({Value(5.0), TX(5400)})})); t99753.next();) { const Value t99754 = listOf(t99753.now()); Value i_49622 = element(t99754, 0.0); Value n3_49623 = element(t99754, 1.0);
(void)({ const Value t99755 = p_49612; ({ Arr* t99756 = array(4); spread(t99756, element(get(self, NM(227), SITE(65020)), i_49622)); t99756->push(Value((-120.0))); t99756->push(Value(120.0)); t99756->push(made(SHAPE(1196), {Value(4.0), n3_49623, TX(6266), TX(6270), Value(0.8), Value(7.6), Value(0.58)})); const Value t99756r = invoke(t99755, NM(102), SITE(65021), t99756->a, uint32_t(t99756->n)); keep(t99756); t99756r; }); });
}
(void)({ const Value t99757 = p_49612; ({ const Value t99758[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4053), TX(6271)}; invoke(t99757, NM(84), SITE(65022), t99758, uint32_t(7)); }); });
return undefined;
}
// back 6158
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value p_49632 = c[0]; Value S37_49633 = c[1]; Value D10_49634 = c[2]; 
(void)({ const Value t99795 = p_49632; ({ const Value t99796[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6277)}; invoke(t99795, NM(48), SITE(65045), t99796, uint32_t(5)); }); });
(void)({ const Value t99797 = p_49632; ({ const Value t99798[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6278)}; invoke(t99797, NM(48), SITE(65046), t99798, uint32_t(5)); }); });
(void)({ const Value t99799 = p_49632; ({ const Value t99800[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6279)}; invoke(t99799, NM(48), SITE(65047), t99800, uint32_t(5)); }); });
{ double i_49635 = 0.0;
for (; (i_49635 < 40.0); (i_49635 = (i_49635 + 1.0))) {
{
double a2_49636 = (({ double t99802 = i_49635; (t99802 * G.TAU2_127); }) / 40.0);
(void)({ const Value t99803 = p_49632; ({ const Value t99804[] = {TX(6280), Value(1.0), Value((std::cos(a2_49636) * 89.0)), Value((std::sin(a2_49636) * 89.0)), Value((std::cos(a2_49636) * 99.0)), Value((std::sin(a2_49636) * 99.0))}; invoke(t99803, NM(49), SITE(65048), t99804, uint32_t(6)); }); });
}
} }
for (Walk t99805(listed({Value((-1.0)), Value(1.0)})); t99805.next();) { Value m3_49637 = t99805.now();
(void)({ const Value t99806 = p_49632; ({ const Value t99807[] = {listed({Value((num(m3_49637) * 70.0)), Value((-9.0)), Value((num(m3_49637) * 90.0)), Value((-7.0)), Value((num(m3_49637) * 90.0)), Value(7.0), Value((num(m3_49637) * 70.0)), Value(9.0)}), Value(0.0), TX(6281)}; invoke(t99806, NM(312), SITE(65049), t99807, uint32_t(3)); }); });
}
(void)({ const Value t99808 = p_49632; ({ const Value t99809[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t99810 = p_49632; ({ const Value t99811[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t99810, NM(1760), SITE(65050), t99811, uint32_t(3)); }); })}; invoke(t99808, NM(267), SITE(65051), t99809, uint32_t(4)); }); });
(void)({ const Value t99812 = p_49632; ({ const Value t99813[] = {Value(0.0), Value(0.0), Value(82.5), TX(1813)}; invoke(t99812, NM(267), SITE(65052), t99813, uint32_t(4)); }); });
(void)({ const Value t99814 = p_49632; ({ const Value t99815[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t99816 = p_49632; ({ const Value t99817[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t99816, NM(605), SITE(65053), t99817, uint32_t(3)); }); })}; invoke(t99814, NM(267), SITE(65054), t99815, uint32_t(4)); }); });
(void)({ const Value t99818 = p_49632; ({ const Value t99819[] = {Value(0.0), Value(4.0), Value(52.0), TX(5293)}; invoke(t99818, NM(267), SITE(65055), t99819, uint32_t(4)); }); });
(void)({ const Value t99820 = p_49632; ({ const Value t99821[] = {S37_49633, Value(51.0), made(SHAPE(1207), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5765), TX(5765), Value(0.0)}), TX(6282)})}; invoke(t99820, NM(2585), SITE(65056), t99821, uint32_t(3)); }); });
(void)({ const Value t99822 = p_49632; ({ const Value t99823[] = {S37_49633, get(S37_49633, NM(24), SITE(65057)), get(S37_49633, NM(256), SITE(65058)), Value(50.6), Value(2.0), TX(6282)}; invoke(t99822, NM(1050), SITE(65059), t99823, uint32_t(6)); }); });
(void)({ const Value t99824 = p_49632; ({ const Value t99825[] = {S37_49633, Value(35.0), Value(11.5), TX(5765), made(SHAPE(1166), {G.SANS_158, TX(6283)})}; invoke(t99824, NM(2586), SITE(65060), t99825, uint32_t(5)); }); });
{ double i_49638 = 0.0;
for (; (i_49638 < 5.0); (i_49638 = (i_49638 + 1.0))) {
{
Value a2_49639 = ({ const Value t99827[] = {Value(((-76.0) + (i_49638 * 38.0)))}; call(G.clk_129, undefined, t99827, uint32_t(1)); });
(void)({ const Value t99828 = p_49632; ({ const Value t99829[] = {Value((std::cos(num(a2_49639)) * 68.0)), Value((4.0 + (std::sin(num(a2_49639)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1235), {Value(4.0), TX(5482), Value(1.0)})}; invoke(t99828, NM(102), SITE(65061), t99829, uint32_t(6)); }); });
}
} }
(void)({ const Value t99830 = p_49632; ({ const Value t99831[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5266), TX(6081)}; invoke(t99830, NM(84), SITE(65062), t99831, uint32_t(7)); }); });
(void)({ const Value t99832 = p_49632; ({ const Value t99833[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5266), TX(6081)}; invoke(t99832, NM(84), SITE(65063), t99833, uint32_t(7)); }); });
return undefined;
}
// function 6217
Value w7071(const Call& c) { (void)c;   const double top3_49651 = num(c.fn->held_()[0]);  Value q2_49655 = c[0]; 
return Value(((top3_49651 / num(q2_49655)) <= 6.5));
}
// constructor 6791
Value w7138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49914 = c[0]; 
(void)({ const Value t100677 = ({ const Value t100676[] = {el2_49914}; construct(G.Surface_48, t100676, uint32_t(1)); }); set(self, NM(78), t100677, SITE(65633)); t100677; });
(void)({ const Value t100678 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(918), t100678, SITE(65634)); t100678; });
(void)({ const Value t100679 = null; set(self, NM(739), t100679, SITE(65635)); t100679; });
(void)({ const double t100680 = 0.0; set(self, NM(34), Value(t100680), SITE(65636)); t100680; });
(void)({ const double t100688 = ({ const double t100687 = ({ const double t100686 = ({ const double t100685 = ({ const double t100684 = ({ const double t100683 = ({ const double t100682 = ({ const double t100681 = 0.0; set(self, NM(2079), Value(t100681), SITE(65637)); t100681; }); set(self, NM(82), Value(t100682), SITE(65638)); t100682; }); set(self, NM(396), Value(t100683), SITE(65639)); t100683; }); set(self, NM(986), Value(t100684), SITE(65640)); t100684; }); set(self, NM(2614), Value(t100685), SITE(65641)); t100685; }); set(self, NM(452), Value(t100686), SITE(65642)); t100686; }); set(self, NM(2615), Value(t100687), SITE(65643)); t100687; }); set(self, NM(153), Value(t100688), SITE(65644)); t100688; });
return self;
}
// lamps 7188
Value w7171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50147 = c[0]; Value t_50148 = c[1]; Value L3_50149 = c[2]; Value all6_50150 = c[3]; 
bool on13_50151 = less(get(t_50148, NM(1437), SITE(66303)), Value(0.0), 1); Value left_50152 = ({ const Value t101270 = listed({({ const Value t101265 = ({ const Value t101263 = G.DRY_5; ({ const Value t101264[] = {get(get(self, NM(1075), SITE(66304)), NM(148), SITE(66305))}; invoke(t101263, NM(58), SITE(66306), t101264, uint32_t(1)); }); }); truthy(t101265) ? t101265 : listed({TX(3921), Value((less(get(t_50148, NM(2543), SITE(66307)), Value(0.7), 0) || less(get(t_50148, NM(2394), SITE(66308)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(66309))}); }), listed({TX(6427), Value(!truthy(get(t_50148, NM(2393), SITE(66310)))), get(G.C_30, NM(24), SITE(66311))}), ({ const Value t101268 = ({ const Value t101266 = G.AIR_4; ({ const Value t101267[] = {get(get(self, NM(1075), SITE(66312)), NM(148), SITE(66313))}; invoke(t101266, NM(58), SITE(66314), t101267, uint32_t(1)); }); }); truthy(t101268) ? t101268 : listed({TX(5240), Value(less(get(t_50148, NM(2542), SITE(66315)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(66316))}); }), ({ const bool t101269 = less(get(t_50148, NM(685), SITE(66317)), Value(0.05), 1); !t101269 ? Value(t101269) : listed({TX(6428), Value(true), get(G.C_30, NM(24), SITE(66318))}); })}); ({ const Value t101271[] = {get(global(NM(181), SITE(66319)), NM(1506), SITE(66320))}; invoke(t101270, NM(53), SITE(66321), t101271, uint32_t(1)); }); }); Value right_50153 = listed({listed({TX(6429), Value(less(get(t_50148, NM(2394), SITE(66322)), Value(50.0), 0)), get(G.C_30, NM(1048), SITE(66323))}), listed({TX(5239), ({ const Value t101277 = get(t_50148, NM(2544), SITE(66324)); !t101277.none() ? t101277 : Value(({ Value t101276 = get(t_50148, NM(2449), SITE(66325)); less(t101276, Value(Jmax(0.4, (num(({ const Value t101275 = ({ Value t101273; t101273 = ({ const Value t101274 = get(get(self, NM(1075), SITE(66326)), NM(552), SITE(66327)); if (t101274.none()) goto L101272; get(t101274, NM(256), SITE(66328)); }); L101272: t101273; }); truthy(t101275) ? t101275 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(66329))}), listed({TX(6399), Value(less(get(t_50148, NM(1757), SITE(66330)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(66331))})}); double y_50154 = (num(get(L3_50149, NM(1951), SITE(66332))) - 3.5); double gap3_50155 = (less(get(L3_50149, NM(376), SITE(66333)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_50156 = ({ const Value t101279 = ({ const bool t101278 = less(get(L3_50149, NM(376), SITE(66334)), Value(84.0), 0); t101278 ? Value(t101278) : get(self, NM(2551), SITE(66335)); }); truthy(t101279) ? t101279 : Value(!!truthy(get(L3_50149, NM(694), SITE(66336)))); });
(void)({ const Value t101281 = ({ const Value t101280[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t101280, uint32_t(2)); }); set(x_50147, NM(26), t101281, SITE(66337)); t101281; });
(void)({ const Value t101282 = TX(13); set(x_50147, NM(31), t101282, SITE(66338)); t101282; });
(void)({ const Value t101283 = TX(2523); set(x_50147, NM(1805), t101283, SITE(66339)); t101283; });

Value p_50159 = Value(({ Value t101284 = get(L3_50149, NM(617), SITE(66340)); (num(t101284) - num(get(L3_50149, NM(376), SITE(66341)))); }));
for (Walk t101285(left_50152); t101285.next();) { Value i_50163 = t101285.now();
if (truthy(({ const double t101286 = f7173(i_50163, p_50159, few2_50156, on13_50151, all6_50150, x_50147, y_50154); truthy(t101286) ? Value(t101286) : Value(!truthy(few2_50156)); }))) {
(void)(p_50159 = ({ Value t101287 = p_50159; add(t101287, add(f7172(i_50163, x_50147), Value(gap3_50155))); }));
}
}
(void)({ const Value t101288 = p_50159; set(self, NM(1344), t101288, SITE(66342)); t101288; });
(void)(p_50159 = ({ Value t101289 = get(L3_50149, NM(617), SITE(66343)); add(t101289, get(L3_50149, NM(376), SITE(66344))); }));
for (Walk t101290(({ const Value t101291 = right_50153; invoke(t101291, NM(228), SITE(66345), nullptr, uint32_t(0)); })); t101290.next();) { Value i_50164 = t101290.now();
if (truthy(({ const Value t101296 = ({ const bool t101295 = (!truthy(few2_50156) || ({ double t101293 = ({ Value t101292 = p_50159; (num(t101292) - num(f7172(i_50164, x_50147))); }); less(Value(t101293), add(get(self, NM(1344), SITE(66346)), Value(1.0)), 1); })); !t101295 ? Value(t101295) : Value(f7173(i_50164, Value(({ Value t101294 = p_50159; (num(t101294) - num(f7172(i_50164, x_50147))); })), few2_50156, on13_50151, all6_50150, x_50147, y_50154)); }); truthy(t101296) ? t101296 : Value(!truthy(few2_50156)); }))) {
(void)(p_50159 = Value(({ Value t101297 = p_50159; (num(t101297) - num(add(f7172(i_50164, x_50147), Value(gap3_50155)))); })));
}
}
(void)({ const Value t101298 = p_50159; set(self, NM(2553), t101298, SITE(66347)); t101298; });
return undefined;
}
// wedge 7405
Value w7209(const Call& c) { (void)c;     Value p_50311 = c[0]; Value x_50312 = c[1]; Value y_50313 = c[2]; Value r0_50314 = c[3]; Value r12_50315 = c[4]; Value a2_50316 = c[5]; Value b_50317 = c[6]; Value c2_50318 = c[7]; 
Value q2_50319 = get(p_50311, NM(7), SITE(66553));
(void)({ const Value t101519 = c2_50318; set(q2_50319, NM(27), t101519, SITE(66554)); t101519; });
(void)({ const Value t101520 = q2_50319; invoke(t101520, NM(186), SITE(66555), nullptr, uint32_t(0)); });
(void)({ const Value t101521 = q2_50319; ({ const Value t101522[] = {x_50312, y_50313, r12_50315, a2_50316, b_50317}; invoke(t101521, NM(202), SITE(66556), t101522, uint32_t(5)); }); });
(void)({ const Value t101523 = q2_50319; ({ const Value t101524[] = {x_50312, y_50313, r0_50314, b_50317, a2_50316, Value(true)}; invoke(t101523, NM(202), SITE(66557), t101524, uint32_t(6)); }); });
(void)({ const Value t101525 = q2_50319; invoke(t101525, NM(191), SITE(66558), nullptr, uint32_t(0)); });
(void)({ const Value t101526 = q2_50319; invoke(t101526, NM(188), SITE(66559), nullptr, uint32_t(0)); });
return undefined;
}
// function 7847
Value w7250(const Call& c) { (void)c;     Value c2_50470 = c[0]; 
return listed({get(c2_50470, NM(87), SITE(66806)), Value(({ Value t101827 = get(c2_50470, NM(7), SITE(66807)); (num(t101827) - num(get(c2_50470, NM(165), SITE(66808)))); })), ({ Value t101828 = get(c2_50470, NM(7), SITE(66809)); add(t101828, get(c2_50470, NM(165), SITE(66810))); })});
}
// w 8139
double f7297(Value q2_50677, Value r_50650, Value kc_50653) { 
return ({ double t102377 = (num(r_50650) * num(q2_50677)); Jmax(t102377, (0.75 / num(kc_50653))); });
}
// function 8236
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     const Value t102504 = listOf(c[0]); Value v_50765 = element(t102504, 0.0); 
return listed({v_50765, Value(toStr(Value((Jround((num(({ const Value t102505 = G.U_21; ({ const Value t102506[] = {TX(5134), v_50765}; invoke(t102505, NM(334), SITE(67458), t102506, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 8627
Value w7352(const Call& c) { (void)c;     Value a2_50923 = c[0]; Value b_50924 = c[1]; 
return add(a2_50923, b_50924);
}
// ch 9715
Value w7477(const Call& c) { (void)c;     Value p_51557 = c[0]; 
return ({ const Value t104305 = Value((num(p_51557) * 1.1)); ({ const Value t104306[] = {Value(2.0)}; invoke(t104305, NM(201), SITE(68993), t104306, uint32_t(1)); }); });
}
// script 9755
Value w7483(const Call& c) { (void)c;     Value t_51573 = c[0]; 
{ double i_51574 = 0.0;
for (; ({ double t104317 = i_51574; less(Value(t104317), lengthOf(t_51573, SITE(68996)), 0); }); (i_51574 = (i_51574 + 1.0))) {
{
Value c2_51575 = ({ const Value t104318 = t_51573; ({ const Value t104319[] = {Value(i_51574)}; invoke(t104318, NM(178), SITE(68997), t104319, uint32_t(1)); }); });
if ((less(c2_51575, Value(1536.0), 3) && less(c2_51575, Value(1792.0), 0))) {
return TX(6582);
}
if ((less(c2_51575, Value(2304.0), 3) && less(c2_51575, Value(2432.0), 0))) {
return TX(6583);
}
if ((less(c2_51575, Value(3584.0), 3) && less(c2_51575, Value(3712.0), 0))) {
return TX(1168);
}
if ((less(c2_51575, Value(4096.0), 3) && less(c2_51575, Value(4256.0), 0))) {
return TX(6584);
}
if ((less(c2_51575, Value(6016.0), 3) && less(c2_51575, Value(6144.0), 0))) {
return TX(663);
}
}
} }
return TX(2);
}
// function 9962
Value w7498(const Call& c) { (void)c;   const Value X_51625 = c.fn->held_()[0]; const Value r_51626 = c.fn->held_()[1];  Value i_51627 = c[0]; 
return Value(((({ Value t104388 = get(i_51627, NM(76), SITE(69082)); !equal(t104388, ({ 0.0; undefined; })); }) && !equal(get(i_51627, NM(57), SITE(69083)), TX(79))) ? (less(X_51625, Value((num(get(i_51627, NM(78), SITE(69074))) - num(r_51626))), 1) && less(X_51625, add(get(i_51627, NM(76), SITE(69075)), r_51626), 0)) : (((!equal(get(i_51627, NM(57), SITE(69076)), TX(79)) && !equal(get(i_51627, NM(57), SITE(69077)), TX(222))) || less(Value(std::fabs((num(X_51625) - num(get(i_51627, NM(78), SITE(69078)))))), r_51626, 0)) && ({ double t104387 = std::fabs((num(X_51625) - num(get(i_51627, NM(78), SITE(69079))))); less(Value(t104387), ((equal(get(i_51627, NM(57), SITE(69080)), TX(41)) || equal(get(i_51627, NM(57), SITE(69081)), TX(42))) ? Value(90.0) : r_51626), 0); }))));
}
// snowOn 11163
Value w7548(const Call& c) { (void)c;     Value K_51809 = c[0]; 
return (less(get(K_51809, NM(363), SITE(69236)), Value(0.4), 1) ? ({ const Value t104648 = K_51809; ({ const Value t104649[] = {({ const Value t104650 = K_51809; ({ const Value t104651[] = {get(get(K_51809, NM(198), SITE(69230)), NM(79), SITE(69231)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_51809, NM(198), SITE(69232)), NM(298), SITE(69233))))))}; invoke(t104650, NM(269), SITE(69234), t104651, uint32_t(3)); }); })}; invoke(t104648, NM(268), SITE(69235), t104649, uint32_t(1)); }); }) : null);
}
// solid 11648
Value w7557(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51853 = c[0]; 
Value r_51854 = undefined; Value g_51855 = undefined;
if (equal(lengthOf(s2_51853, SITE(69271)), Value(7.0))) {
{
(void)(r_51854 = ({ const Value t104704[] = {({ const Value t104705 = s2_51853; ({ const Value t104706[] = {Value(1.0), Value(3.0)}; invoke(t104705, NM(237), SITE(69273), t104706, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(69272)), undefined, t104704, uint32_t(2)); }));
(void)(g_51855 = ({ const Value t104707[] = {({ const Value t104708 = s2_51853; ({ const Value t104709[] = {Value(3.0), Value(5.0)}; invoke(t104708, NM(237), SITE(69275), t104709, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(69274)), undefined, t104707, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_51853, 0.0), TX(343)) || (num(({ const Value t104710 = s2_51853; ({ const Value t104711[] = {add(({ const Value t104712 = s2_51853; ({ const Value t104713[] = {TX(1)}; invoke(t104712, NM(586), SITE(69276), t104713, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104710, NM(237), SITE(69277), t104711, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_51856 = ({ const Value t104716 = ({ const Value t104714 = s2_51853; ({ const Value t104715[] = {Value(5.0)}; invoke(t104714, NM(237), SITE(69278), t104715, uint32_t(1)); }); }); ({ const Value t104717[] = {TX(1)}; invoke(t104716, NM(20), SITE(69279), t104717, uint32_t(1)); }); });
(void)(r_51854 = Value(num(element(q2_51856, 0.0))));
(void)(g_51855 = Value(num(element(q2_51856, 1.0))));
}
}
return Value(({ double t104719 = ({ Value t104718 = r_51854; Jmax(num(t104718), num(g_51855)); }); less(Value(t104719), get(G.S4_498, NM(245), SITE(69280)), 2); }));
}
// arc 11732
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51874 = c[0]; Value y_51875 = c[1]; Value r_51876 = c[2]; Value a2_51877 = c[3]; Value b_51878 = c[4]; Value q2_51879 = c[5]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104740[] = {Value((num(x_51874) - num(r_51876))), Value((num(y_51875) - num(r_51876)))}; call(G.see_504, undefined, t104740, uint32_t(2)); });
(void)({ const Value t104741[] = {add(x_51874, r_51876), add(y_51875, r_51876)}; call(G.see_504, undefined, t104741, uint32_t(2)); });
(void)({ const Value t104742 = get(G.P3_491, NM(202), SITE(69294)); ({ const Value t104743[] = {self, x_51874, y_51875, r_51876, a2_51877, b_51878, q2_51879}; invoke(t104742, NM(242), SITE(69295), t104743, uint32_t(7)); }); });
return undefined;
}
// over 12721
Value w7648(const Call& c) { (void)c;     Value terrace4_52314 = c[0]; 
return Value(function(w7649, "", 9, {terrace4_52314}, 2));
}
// sure 13563
Value w7722(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52697 = c.fn->held_()[0]; const Value z_52699 = c.fn->held_()[1];  Value g_52710 = c[0]; 
return ({ const Value t106706[] = {K_52697, Value((equal(z_52699, Value(480.0)) ? 330.0 : 176.0)), g_52710, Value(104.0)}; call(G.kindAt_590, undefined, t106706, uint32_t(4)); });
}
// text 14172
Value w7812(const Call& c) { (void)c;   const Value B13_53027 = c.fn->held_()[0]; const Value y_53044 = c.fn->held_()[1];  Value t_53081 = c[0]; Value x_53082 = c[1]; Value u_53083 = c[2]; Value h4_53084 = c[3]; Value f3_53085 = c[4]; Value w_53086 = c[5]; Value l_53087 = c[6]; 
return ({ const Value t107662 = B13_53027; ({ const Value t107663[] = {t_53081, add(Value(3.0), x_53082), ({ Value t107664 = add(y_53044, Value(0.2)); add(t107664, Value((num(u_53083) * 1.5))); }), Value((num(h4_53084) * 1.5)), f3_53085, w_53086, l_53087}; invoke(t107662, NM(39), SITE(71254), t107663, uint32_t(7)); }); });
}
// shop 14227
Value w7820(const Call& c) { Globals& G = *now_; (void)c;     Value K_53135 = c[0]; Value i_53136 = c[1]; Value B13_53137 = c[2]; Value T5_53138 = c[3]; 
Value P16_53139 = get(T5_53138, NM(797), SITE(71359)); Value c2_53140 = get(T5_53138, NM(1014), SITE(71360)); Value tile_53141 = (truthy(double(i32(num(get(i_53136, NM(144), SITE(71361)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t107784 = B13_53137; ({ const Value t107785[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t107786[] = {G.CREAM2_640}; call(P16_53139, undefined, t107786, uint32_t(1)); })}; invoke(t107784, NM(250), SITE(71362), t107785, uint32_t(5)); }); });
(void)({ const Value t107787 = B13_53137; ({ const Value t107788[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t107789[] = {tile_53141}; call(P16_53139, undefined, t107789, uint32_t(1)); }), Value(false)}; invoke(t107787, NM(250), SITE(71363), t107788, uint32_t(6)); }); });
if (less(get(B13_53137, NM(270), SITE(71364)), Value(6.0), 1)) {
(void)({ const Value t107790 = B13_53137; ({ const Value t107791[] = {({ const Value t107794 = ({ const Value t107792 = global(NM(181), SITE(71365)); ({ const Value t107793[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7821, "", 2, {}, 2))}; invoke(t107792, NM(139), SITE(71366), t107793, uint32_t(2)); }); }); ({ const Value t107795[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t107794, NM(418), SITE(71367), t107795, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t107790, NM(281), SITE(71368), t107791, uint32_t(3)); }); });
}
(void)({ const Value t107796 = T5_53138; ({ const Value t107797[] = {B13_53137}; invoke(t107796, NM(451), SITE(71369), t107797, uint32_t(1)); }); });
(void)({ const Value t107798 = B13_53137; ({ const Value t107799[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t107800[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P16_53139, undefined, t107800, uint32_t(1)); })}; invoke(t107798, NM(250), SITE(71370), t107799, uint32_t(5)); }); });
(void)({ const Value t107801 = B13_53137; ({ const Value t107802[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t107803[] = {K_53135, T5_53138, c2_53140, Value(0.95)}; call(G.glow_687, undefined, t107803, uint32_t(4)); }), Value(false)}; invoke(t107801, NM(250), SITE(71371), t107802, uint32_t(6)); }); });
(void)({ const Value t107804 = B13_53137; ({ const Value t107805[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t107806[] = {c2_53140}; call(P16_53139, undefined, t107806, uint32_t(1)); }), Value(false)}; invoke(t107804, NM(250), SITE(71372), t107805, uint32_t(6)); }); });
(void)({ const Value t107807 = B13_53137; ({ const Value t107808[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t107809[] = {G.CREAM2_640}; call(P16_53139, undefined, t107809, uint32_t(1)); })}; invoke(t107807, NM(250), SITE(71373), t107808, uint32_t(5)); }); });
(void)({ const Value t107810 = B13_53137; ({ const Value t107811[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t107812[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P16_53139, undefined, t107812, uint32_t(1)); })}; invoke(t107810, NM(250), SITE(71374), t107811, uint32_t(5)); }); });
(void)({ const Value t107813 = B13_53137; ({ const Value t107814[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t107815[] = {tile_53141}; call(P16_53139, undefined, t107815, uint32_t(1)); }), Value(false)}; invoke(t107813, NM(250), SITE(71375), t107814, uint32_t(6)); }); });
for (Walk t107816(listed({Value(5.4), Value(9.3)})); t107816.next();) { Value x_53144 = t107816.now();
{
(void)({ const Value t107817 = B13_53137; ({ const Value t107818[] = {x_53144, Value(0.0), Value(3.3), Value(2.95), ({ const Value t107819[] = {(less(x_53144, Value(9.0), 1) ? c2_53140 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P16_53139, undefined, t107819, uint32_t(1)); })}; invoke(t107817, NM(250), SITE(71376), t107818, uint32_t(5)); }); });
if (less(x_53144, Value(9.0), 1)) {
{
{ double u_53145 = 0.0;
for (; (u_53145 < 4.0); (u_53145 = (u_53145 + 1.0))) {
{ double v_53146 = 0.0;
for (; (v_53146 < 2.0); (v_53146 = (v_53146 + 1.0))) {
(void)({ const Value t107822 = B13_53137; ({ const Value t107823[] = {({ Value t107824 = add(x_53144, Value(0.14)); add(t107824, Value((u_53145 * 0.79))); }), Value((1.55 + (v_53146 * 0.66))), Value(0.64), Value(0.54), ({ const Value t107825 = K_53135; ({ const Value t107826[] = {({ const Value t107827 = K_53135; ({ const Value t107828[] = {({ const Value t107829[] = {G.GLASS_683}; call(P16_53139, undefined, t107829, uint32_t(1)); }), G.WARM6_684, Value((0.5 * num(get(get(K_53135, NM(198), SITE(71377)), NM(230), SITE(71378)))))}; invoke(t107827, NM(269), SITE(71379), t107828, uint32_t(3)); }); })}; invoke(t107825, NM(268), SITE(71380), t107826, uint32_t(1)); }); }), Value(false)}; invoke(t107822, NM(250), SITE(71381), t107823, uint32_t(6)); }); });
} }
} }
(void)({ const Value t107830 = B13_53137; ({ const Value t107831[] = {listed({listed({listed({add(x_53144, Value(1.65)), Value(0.0)}), listed({add(x_53144, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t107830, NM(281), SITE(71382), t107831, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T5_53138, NM(430), SITE(71383)))) {
{
Value q2_53147 = ({ const Value t107832[] = {({ Value t107833 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t107833, Jmod(num(get(i_53136, NM(144), SITE(71384))), 3.0)); })}; call(P16_53139, undefined, t107832, uint32_t(1)); });
(void)({ const Value t107834 = B13_53137; ({ const Value t107835[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_53147}; invoke(t107834, NM(312), SITE(71385), t107835, uint32_t(2)); }); });
(void)({ const Value t107836 = B13_53137; ({ const Value t107837[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t107838[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P16_53139, undefined, t107838, uint32_t(1)); })}; invoke(t107836, NM(312), SITE(71386), t107837, uint32_t(2)); }); });
for (Walk t107839(listed({Value(6.12), Value(7.82)})); t107839.next();) { Value x_53148 = t107839.now();
{
(void)({ const Value t107840 = B13_53137; ({ const Value t107841[] = {x_53148, Value(0.1), Value(0.3), Value(0.3), ({ const Value t107842[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P16_53139, undefined, t107842, uint32_t(1)); }), Value(false)}; invoke(t107840, NM(250), SITE(71387), t107841, uint32_t(6)); }); });
(void)({ const Value t107843 = B13_53137; ({ const Value t107844[] = {add(x_53148, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t107845[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P16_53139, undefined, t107845, uint32_t(1)); }), Value(false)}; invoke(t107843, NM(250), SITE(71388), t107844, uint32_t(6)); }); });
}
}
(void)({ const Value t107846 = B13_53137; ({ const Value t107847[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t107848[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P16_53139, undefined, t107848, uint32_t(1)); }), Value(false)}; invoke(t107846, NM(250), SITE(71389), t107847, uint32_t(6)); }); });
}
}
(void)({ const Value t107849[] = {K_53135, B13_53137, T5_53138, TX(6661), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_686, undefined, t107849, uint32_t(8)); });
(void)({ const Value t107850 = B13_53137; ({ const Value t107851[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t107852[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P16_53139, undefined, t107852, uint32_t(1)); })}; invoke(t107850, NM(250), SITE(71390), t107851, uint32_t(5)); }); });
{ double e_53149 = 0.0;
for (; (e_53149 < 6.0); (e_53149 = (e_53149 + 1.0))) {
(void)({ const Value t107854 = B13_53137; ({ const Value t107855[] = {Value(((-6.75) + (e_53149 * 0.2))), Value((0.68 + (0.08 * double(i32(e_53149) & i32(1.0))))), Value(0.13), ({ const Value t107856[] = {(truthy(Jmod(e_53149, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P16_53139, undefined, t107856, uint32_t(1)); })}; invoke(t107854, NM(267), SITE(71391), t107855, uint32_t(4)); }); });
} }
(void)({ const Value t107857 = B13_53137; ({ const Value t107858[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t107859[] = {c2_53140}; call(P16_53139, undefined, t107859, uint32_t(1)); })}; invoke(t107857, NM(250), SITE(71392), t107858, uint32_t(5)); }); });
(void)({ const Value t107860 = B13_53137; ({ const Value t107861[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t107862[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P16_53139, undefined, t107862, uint32_t(1)); })}; invoke(t107860, NM(267), SITE(71393), t107861, uint32_t(4)); }); });
(void)({ const Value t107863 = B13_53137; ({ const Value t107864[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t107863, NM(281), SITE(71394), t107864, uint32_t(3)); }); });
return undefined;
}
// function 14910
Value w7886(const Call& c) { (void)c;   const Value c2_53448 = c.fn->held_()[0]; const Value X_53452 = c.fn->held_()[1]; const Value m3_53451 = c.fn->held_()[2]; const Value y_53453 = c.fn->held_()[3];  const Value t108746 = listOf(c[0]); Value a2_53465 = element(t108746, 0.0); Value b_53466 = element(t108746, 1.0); Value e_53467 = c[1]; 
return ({ const Value t108747 = c2_53448; const Value t108748 = element(t108747, (truthy(e_53467) ? TX(134) : TX(135))); ({ const Value t108749[] = {add(X_53452, Value((num(a2_53465) * num(m3_53451)))), Value((num(y_53453) - (num(b_53466) * num(m3_53451))))}; call(t108748, t108747, t108749, uint32_t(2)); }); });
}
// kindOf2 16426
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value name_54154 = c[0]; Value t110938 = c[1]; if (t110938.undef()) t110938 = Value(0.0); Value seed2_54155 = t110938; 
return ({ const Value t110946 = ({ Value t110940; t110940 = ({ const Value t110943 = ({ const Value t110941 = G.KIND4_724; ({ const Value t110942[] = {Value(function(w7983, "", 1, {name_54154}, 2))}; invoke(t110941, NM(386), SITE(73587), t110942, uint32_t(1)); }); }); if (t110943.none()) goto L110939; element(t110943, 1.0); }); L110939: t110940; }); truthy(t110946) ? t110946 : ({ Value t110945 = G.ALL2_725; element(t110945, double(i32((num(({ const Value t110944[] = {seed2_54155, Value(71.0)}; call(G.hash_260, undefined, t110944, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// share 17824
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54923 = c[0]; Value X_54924 = c[1]; Value z_54925 = c[2]; 
return ({ const Value t113306[] = {sd_54923, X_54924, z_54925}; call(G.mesa_745, undefined, t113306, uint32_t(3)); });
}
// has2 18181
Value w8114(const Call& c) { (void)c;     Value K_55201 = c[0]; Value k_55202 = c[1]; 
return ({ const Value t113883 = element(({ Value t113881 = get(K_55201, NM(405), SITE(75338)); element(t113881, get(K_55201, NM(406), SITE(75339))); }), k_55202); truthy(t113883) ? t113883 : element(({ Value t113882 = get(K_55201, NM(405), SITE(75340)); element(t113882, get(K_55201, NM(408), SITE(75341))); }), k_55202); });
}
// town 18714
Value w8166(const Call& c) { (void)c;     Value more8_55391 = c[0]; 
return ({ Obj* t114232 = object(27); t114232->put(NM(454), Value(0.0)); t114232->put(NM(71), Value(3000.0)); t114232->put(NM(509), Value(6.0)); t114232->put(NM(429), listed({Value(380.0), Value(500.0)})); t114232->put(NM(510), Value(2.0)); t114232->put(NM(256), Value(3.5)); t114232->put(NM(447), Value(55.0)); t114232->put(NM(448), Value(26.0)); t114232->put(NM(165), listed({Value(460.0), Value(1700.0)})); t114232->put(NM(469), Value(0.55)); t114232->put(NM(473), Value(6.0)); t114232->put(NM(307), Value(2.6)); t114232->put(NM(444), listed({TX(79)})); t114232->put(NM(138), Value(true)); t114232->put(NM(455), Value(5.0)); t114232->put(NM(381), Value(0.0)); t114232->put(NM(483), Value(array())); t114232->put(NM(397), listed({Value(88.0), Value(96.0), Value(72.0)})); t114232->put(NM(1001), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t114232->put(NM(1452), Value(0.3)); t114232->put(NM(370), listed({Value(118.0), Value(110.0), Value(94.0)})); t114232->put(NM(79), listed({Value(0.014), Value(90.0)})); t114232->put(NM(255), Value(0.28)); t114232->put(NM(125), Value(0.5)); t114232->put(NM(1397), Value(0.0)); t114232->put(NM(1042), Value(function(w8167, "species", 1, {}, 2))); copyInto(t114232, more8_55391); Value{t114232}; });
}
// arc 21710
Value w8346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56193 = c[0]; Value y_56194 = c[1]; Value r_56195 = c[2]; Value s2_56196 = c[3]; Value e_56197 = c[4]; Value back5_56198 = c[5]; 
double d_56199 = (num(e_56197) - num(s2_56196));
if (truthy(back5_56198)) {
{
while ((d_56199 > 0.0)) {
(void)(d_56199 = (d_56199 - (2.0 * M_PI)));
}
}
} else {
while ((d_56199 < 0.0)) {
(void)(d_56199 = (d_56199 + (2.0 * M_PI)));
}
}
double n3_56200 = Jmax(6.0, std::ceil(((std::fabs(d_56199) * num(r_56195)) / 2.0)));
{ double k_56201 = 0.0;
for (; (k_56201 <= n3_56200); (k_56201 = (k_56201 + 1.0))) {
{
Value p_56202 = listed({add(x_56193, Value((num(r_56195) * std::cos(num(add(s2_56196, Value((({ double t116011 = d_56199; (t116011 * k_56201); }) / n3_56200)))))))), add(y_56194, Value((num(r_56195) * std::sin(num(add(s2_56196, Value((({ double t116012 = d_56199; (t116012 * k_56201); }) / n3_56200))))))))});
if (!truthy(get(self, NM(730), SITE(76579)))) {
(void)({ const Value t116013 = self; ({ Arr* t116014 = array(1); spread(t116014, p_56202); const Value t116014r = invoke(t116013, NM(193), SITE(76580), t116014->a, uint32_t(t116014->n)); keep(t116014); t116014r; }); });
} else {
(void)({ const Value t116015 = get(self, NM(730), SITE(76581)); ({ const Value t116016[] = {p_56202}; invoke(t116015, NM(2), SITE(76582), t116016, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 25766
Value w8405(const Call& c) { (void)c;   const Value q2_56455 = c.fn->held_()[0];  Value b_56462 = c[0]; Value i_56463 = c[1]; 
return Value(({ const double t116558 = Jpow(({ double t116557 = ({ Value t116555 = get(b_56462, NM(7), SITE(76823)); (num(t116555) - num(get(element(q2_56455, i_56463), NM(7), SITE(76824)))); }); Jhypot(t116557, ({ Value t116556 = get(b_56462, NM(8), SITE(76825)); (num(t116556) - num(get(element(q2_56455, i_56463), NM(8), SITE(76826)))); })); }), 0.7); truthy(t116558) ? t116558 : 0.000001; }));
}
// function 29593
Value w8575(const Call& c) { (void)c;     Value o_57023 = c[0]; 
return get(o_57023, NM(746), SITE(77987));
}
// function 30614
Value w8678(const Call& c) { (void)c;   const Value o_57552 = c.fn->held_()[0]; const Value back5_57556 = c.fn->held_()[1];  Value e_57557 = c[0]; 
double d_57558 = ({ double t119179 = ({ Value t119177 = get(e_57557, NM(78), SITE(79280)); (num(t119177) - num(get(o_57552, NM(78), SITE(79281)))); }); (t119179 - (num(({ Value t119178 = get(e_57557, NM(59), SITE(79282)); add(t119178, get(o_57552, NM(59), SITE(79283))); })) / 2.0)); });
return Value((((less(get(e_57557, NM(152), SITE(79284)), Value(0.0), 0) && !truthy(get(e_57557, NM(557), SITE(79285)))) && (d_57558 > ({ double t119180 = (-num(get(o_57552, NM(59), SITE(79286)))); (t119180 - num(get(e_57557, NM(59), SITE(79287)))); }))) && (d_57558 < (num(({ Value t119181 = get(o_57552, NM(194), SITE(79288)); add(t119181, Value(Jmax(num(get(e_57557, NM(194), SITE(79289))), 9.0))); })) * num(back5_57556)))));
}
// rnd 31618
Value w8762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t120629[] = {get(get(self, NM(4), SITE(80779)), NM(144), SITE(80780)), Value(910.0), Value(({ const Value t120630 = self; const Value t120632 = get(t120630, NM(153), SITE(80781)); const double t120633 = (num(t120632) + 1.0); set(t120630, NM(153), Value(t120633), SITE(80782)); t120633; }))}; call(G.hash_260, undefined, t120629, uint32_t(3)); });
}
// function 31671
Value w8774(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_58084 = c.fn->held_()[0];  Value o_58085 = c[0]; 
return ({ const Value t120730 = ({ const Value t120728 = ({ const Value t120726 = ({ const Value t120725 = get(o_58085, NM(557), SITE(80882)); truthy(t120725) ? t120725 : get(o_58085, NM(746), SITE(80883)); }); truthy(t120726) ? t120726 : get(o_58085, NM(768), SITE(80884)); }); truthy(t120728) ? t120728 : Value((std::fabs(({ Value t120727 = get(o_58085, NM(78), SITE(80885)); (num(t120727) - num(get(self, NM(78), SITE(80886)))); })) < 90.0)); }); truthy(t120730) ? t120730 : Value(less(({ const Value t120729 = self; invoke(t120729, NM(1308), SITE(80887), nullptr, uint32_t(0)); }), k_58084, 0)); });
}
// patience 31926
Value w8804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58247 = c[0]; Value t_58248 = c[1]; 
bool back5_58249 = ((less(get(self, NM(568), SITE(81311)), Value(0.3), 0) || ({ Value t121166 = get(self, NM(568), SITE(81312)); equal(t121166, ({ 0.0; undefined; })); })) && less(get(self, NM(585), SITE(81313)), Value(0.75), 0)); Value alone_58250 = ({ const Value t121170 = ({ const Value t121167 = get(get(self, NM(685), SITE(81314)), NM(81), SITE(81315)); !truthy(t121167) ? t121167 : get(get(self, NM(685), SITE(81316)), NM(2836), SITE(81317)); }); !truthy(t121170) ? t121170 : Value(!truthy(({ const Value t121168 = get(self, NM(210), SITE(81318)); ({ const Value t121169[] = {Value(function(w8805, "", 1, {self}, 2))}; invoke(t121168, NM(56), SITE(81319), t121169, uint32_t(1)); }); }))); });
return Value(less(t_58248, Value((back5_58249 ? 1.0 : ({ double t121172 = (1.7 + (0.8 * num(({ const Value t121171[] = {Value(double(i32(num(get(o_58247, NM(50), SITE(81320)))) | i32(0.0))), Value(379.0)}; call(G.hash_260, undefined, t121171, uint32_t(2)); })))); (t121172 + (truthy(alone_58250) ? 0.6 : 0.0)); }))), 0));
}
// function 32623
Value w8822(const Call& c) { (void)c;   const Value o_58479 = c.fn->held_()[0]; const Value end_58504 = c.fn->held_()[1];  Value h4_58511 = c[0]; 
return Value((({ Value t122387 = get(h4_58511, NM(78), SITE(82874)); less(t122387, Value((num(get(o_58479, NM(78), SITE(82875))) - 10.0)), 1); }) && ({ Value t122388 = get(h4_58511, NM(78), SITE(82876)); less(t122388, add(end_58504, Value(60.0)), 0); })));
}
// at3 36567
Value w9000(const Call& c) { Globals& G = *now_; (void)c;     Value l_58941 = c[0]; Value x_58942 = c[1]; 
{ double i_58943 = 0.0;
for (; ({ double t123125 = (i_58943 + 1.0); less(Value(t123125), lengthOf(l_58941, SITE(83226)), 0); }); (i_58943 = (i_58943 + 1.0))) {
{
const Value t123126 = listOf(listed({element(l_58941, i_58943), element(l_58941, (i_58943 + 1.0))})); Value a2_58944 = element(t123126, 0.0); Value b_58945 = element(t123126, 1.0);
if (((({ double t123127 = (num(x_58942) - num(element(a2_58944, 0.0))); (t123127 * (num(x_58942) - num(element(b_58945, 0.0)))); }) <= 0.0) && ({ Value t123128 = element(a2_58944, 0.0); !equal(t123128, element(b_58945, 0.0)); }))) {
return ({ const Value t123129[] = {element(a2_58944, 1.0), element(b_58945, 1.0), Value(({ double t123131 = (num(x_58942) - num(element(a2_58944, 0.0))); (t123131 / ({ Value t123130 = element(b_58945, 0.0); (num(t123130) - num(element(a2_58944, 0.0))); })); }))}; call(G.mix3_257, undefined, t123129, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// monkeyWalk 36925
Value w9009(const Call& c) { (void)c;      
return Value(0.4);
}
// function 37445
Value w9047(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_59103 = c.fn->held_()[0]; const Value n3_59102 = c.fn->held_()[1]; const double m3_59104 = num(c.fn->held_()[2]);  Value q2_59119 = c[0]; Value i_59120 = c[1]; 
return ({ const Value t123426 = q2_59119; !truthy(t123426) ? t123426 : Value(!truthy(({ const Value t123424 = self; ({ const Value t123425[] = {Value(f9043(i_59120, n3_59102, m3_59104)), side7_59103}; invoke(t123424, NM(415), SITE(83432), t123425, uint32_t(2)); }); }))); });
}
// function 38706
Value w9172(const Call& c) { (void)c;     Value v_59654 = c[0]; 
return Value((num(v_59654) * 0.95));
}
// function 47009
Value w9600(const Call& c) { (void)c;   const Value c2_61074 = c.fn->held_()[0]; const Value X_61076 = c.fn->held_()[1]; const Value Y_61077 = c.fn->held_()[2]; const Value x_61070 = c.fn->held_()[3]; const Value m3_61072 = c.fn->held_()[4]; const Value d_61075 = c.fn->held_()[5]; const Value y_61071 = c.fn->held_()[6];  const Value t130851 = listOf(c[0]); Value u_61089 = element(t130851, 0.0); Value v_61090 = element(t130851, 1.0); Value i_61091 = c[1]; 
return ({ const Value t130852 = c2_61074; const Value t130853 = element(t130852, (truthy(i_61091) ? TX(134) : TX(135))); ({ const Value t130854[] = {f9596(u_61089, x_61070, m3_61072, d_61075), Value(f9597(v_61090, y_61071, m3_61072))}; call(t130853, t130852, t130854, uint32_t(2)); }); });
}
// spot 48626
Value w9699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61790 = c[0]; 
Value q2_61791 = ({ const Value t132270 = get(self, NM(954), SITE(90069)); ({ const Value t132271[] = {n3_61790}; invoke(t132270, NM(203), SITE(90070), t132271, uint32_t(1)); }); });
if (({ Value t132272 = q2_61791; !equal(t132272, ({ 0.0; undefined; })); })) {
return q2_61791;
}
(void)(q2_61791 = null);
Value w_61792 = get(self, NM(4), SITE(90071)); Value H6_61793 = get(get(w_61792, NM(79), SITE(90072)), NM(2805), SITE(90073));
if (truthy(({ const Value t132273 = H6_61793; !truthy(t132273) ? t132273 : Value(less(n3_61790, Value(0.0), 1)); }))) {
{ double i_61797 = 0.0;
for (; ((i_61797 < 5.0) && !truthy(q2_61791)); (i_61797 = (i_61797 + 1.0))) {
{
double s2_61798 = ({ Value t132276 = ({ Value t132275 = add(n3_61790, Value(0.08)); add(t132275, Value((0.84 * num(f9700(1.0, i_61797, w_61792, n3_61790))))); }); (num(t132276) * G.CELL6_1598); }); Value c2_61799 = ({ const Value t132277 = w_61792; ({ const Value t132278[] = {Value(s2_61798)}; invoke(t132277, NM(126), SITE(90074), t132278, uint32_t(1)); }); }); Value R5_61800 = ({ Value t132279 = get(get(w_61792, NM(79), SITE(90075)), NM(424), SITE(90076)); element(t132279, get(c2_61799, NM(128), SITE(90077))); });
if (truthy(({ const bool t132282 = (({ Value t132281 = f9700(2.0, MISSING, w_61792, n3_61790); less(t132281, ({ const Value t132280 = get(R5_61800, NM(501), SITE(90078)); truthy(t132280) ? t132280 : Value(0.0); }), 1); }) || !truthy(element(H6_61793, get(c2_61799, NM(128), SITE(90079))))); t132282 ? Value(t132282) : get(R5_61800, NM(464), SITE(90080)); }))) {
break;
}
if (truthy(({ const Value t132300 = ({ const Value t132295 = ({ const Value t132290 = ({ const Value t132283 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t132284[] = {Value(function(w9701, "", 1, {w_61792, Value(s2_61798)}, 2))}; invoke(t132283, NM(336), SITE(90081), t132284, uint32_t(1)); }); }); !truthy(t132290) ? t132290 : Value(!truthy(({ Value t132286; t132286 = ({ const Value t132287 = self; const Value t132288 = get(t132287, NM(372), SITE(90082)); if (t132288.none()) goto L132285; ({ const Value t132289[] = {Value((s2_61798 - 45.0)), Value((s2_61798 + 45.0))}; call(t132288, t132287, t132289, uint32_t(2)); }); }); L132285: t132286; }))); }); !truthy(t132295) ? t132295 : Value(!truthy(({ const Value t132293 = ({ const Value t132291 = w_61792; ({ const Value t132292[] = {Value((s2_61798 - 420.0)), Value((s2_61798 + 420.0))}; invoke(t132291, NM(75), SITE(90083), t132292, uint32_t(2)); }); }); ({ const Value t132294[] = {Value(function(w9702, "", 1, {Value(s2_61798)}, 2))}; invoke(t132293, NM(56), SITE(90084), t132294, uint32_t(1)); }); }))); }); !truthy(t132300) ? t132300 : Value(!truthy(({ const Value t132298 = ({ const Value t132296 = w_61792; ({ const Value t132297[] = {Value((s2_61798 - 9000.0)), Value((s2_61798 + 60.0))}; invoke(t132296, NM(75), SITE(90085), t132297, uint32_t(2)); }); }); ({ const Value t132299[] = {Value(function(w9703, "", 1, {Value(s2_61798)}, 2))}; invoke(t132298, NM(56), SITE(90086), t132299, uint32_t(1)); }); }))); }))) {
(void)(q2_61791 = made(SHAPE(1560), {Value(s2_61798), n3_61790, get(c2_61799, NM(128), SITE(90087))}));
}
}
} }
}
if (less(get(get(self, NM(954), SITE(90088)), NM(204), SITE(90089)), Value(400.0), 1)) {
(void)({ const Value t132301 = get(self, NM(954), SITE(90090)); invoke(t132301, NM(205), SITE(90091), nullptr, uint32_t(0)); });
}
(void)({ const Value t132302 = get(self, NM(954), SITE(90092)); ({ const Value t132303[] = {n3_61790, q2_61791}; invoke(t132302, NM(206), SITE(90093), t132303, uint32_t(2)); }); });
return q2_61791;
}
// starSide 49012
Value w9738(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6721;
}
// creeper 49037
Value w9758(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1798;
}
// function 49190
Value w9809(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_61950 = c.fn->held_()[0];   
Value l_61951 = ({ const Value t132611 = get(self, NM(4), SITE(90431)); ({ const Value t132612[] = {Value(((num(k_61950) * 1000.0) - 260.0)), Value(((num(k_61950) * 1000.0) + 1260.0))}; invoke(t132611, NM(75), SITE(90432), t132612, uint32_t(2)); }); });
return made(SHAPE(1566), {f9810(Value(function(w9811, "", 1, {}, 2)), l_61951), f9810(Value(function(w9812, "", 1, {}, 2)), l_61951), f9810(Value(function(w9813, "", 1, {}, 2)), l_61951), f9810(Value(function(w9814, "", 1, {}, 2)), l_61951), f9810(Value(function(w9815, "", 1, {}, 2)), l_61951)});
}
// st 50234
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62981 = c[0]; Value ph_62982 = c[1]; 
Value s0_62983 = ({ const Value t134203[] = {s2_62981, Value(7.0)}; call(G.hash_260, undefined, t134203, uint32_t(2)); }); Value s1_62984 = ({ const Value t134204[] = {s2_62981, Value(8.0)}; call(G.hash_260, undefined, t134204, uint32_t(2)); });
return Value(function(w9966, "", 3, {s0_62983, s1_62984, ph_62982}, 2));
}
// floods 52036
Value w10051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63462 = c[0]; Value b_63463 = c[1]; 
Value out10_63464 = Value(array()); double G17_63465 = 900.0; Value w_63466 = get(self, NM(157), SITE(92221));
if (less(get(get(self, NM(397), SITE(92222)), NM(287), SITE(92223)), Value(2.0), 0)) {
return out10_63464;
}
{ double i_63467 = (std::floor((num(a2_63462) / G17_63465)) - 1.0);
for (; ({ double t135715 = i_63467; (t135715 <= (std::floor((num(b_63463) / G17_63465)) + 1.0)); }); (i_63467 = (i_63467 + 1.0))) {
{
Box* d_63468 = box(({ const Value t135716 = get(self, NM(2977), SITE(92224)); ({ const Value t135717[] = {Value(i_63467)}; invoke(t135716, NM(203), SITE(92225), t135717, uint32_t(1)); }); }));
if (({ Value t135718 = d_63468->v; equal(t135718, ({ 0.0; undefined; })); })) {
{
(void)(d_63468->v = null);
Value lo_63473 = Value(1000000000.0); Value at15_63474 = Value(0.0);
{ double q2_63477 = 0.0;
for (; (q2_63477 <= G17_63465); (void)(q2_63477 = (q2_63477 + 30.0))) {
{
Value h4_63478 = ({ const Value t135720 = w_63466; ({ const Value t135721[] = {Value(({ double t135722 = (i_63467 * G17_63465); (t135722 + q2_63477); }))}; invoke(t135720, NM(42), SITE(92226), t135721, uint32_t(1)); }); });
if (less(h4_63478, lo_63473, 0)) {
{
(void)(lo_63473 = h4_63478);
(void)(at15_63474 = Value(({ double t135723 = (i_63467 * G17_63465); (t135723 + q2_63477); })));
}
}
}
} }
{ double e_63479 = 15.0;
for (; (e_63479 > 0.4); (void)(e_63479 = (e_63479 / 2.0))) {
for (Walk t135725(listed({Value(({ Value t135726 = at15_63474; (num(t135726) - e_63479); })), ({ Value t135727 = at15_63474; add(t135727, Value(e_63479)); })})); t135725.next();) { Value q2_63480 = t135725.now();
if (({ Value t135730 = ({ const Value t135728 = w_63466; ({ const Value t135729[] = {q2_63480}; invoke(t135728, NM(42), SITE(92227), t135729, uint32_t(1)); }); }); less(t135730, lo_63473, 0); })) {
{
(void)(lo_63473 = ({ const Value t135731 = w_63466; ({ const Value t135732[] = {q2_63480}; invoke(t135731, NM(42), SITE(92228), t135732, uint32_t(1)); }); }));
(void)(at15_63474 = q2_63480);
}
}
}
} }
Value p_63475 = ({ const Value t135733 = w_63466; ({ const Value t135734[] = {at15_63474, Value(12.0)}; invoke(t135733, NM(54), SITE(92229), t135734, uint32_t(2)); }); }); double slope2_63476 = ({ double t135740 = ({ Value t135739 = ({ const Value t135735 = w_63466; ({ const Value t135736[] = {Value((num(at15_63474) - 120.0))}; invoke(t135735, NM(42), SITE(92230), t135736, uint32_t(1)); }); }); Jmin(num(t135739), num(({ const Value t135737 = w_63466; ({ const Value t135738[] = {add(at15_63474, Value(120.0))}; invoke(t135737, NM(42), SITE(92231), t135738, uint32_t(1)); }); }))); }); (t135740 - num(lo_63473)); });
if ((((((((({ Value t135741 = at15_63474; less(t135741, Value(((i_63467 * G17_63465) + 30.0)), 1); }) && ({ Value t135742 = at15_63474; less(t135742, Value((((i_63467 * G17_63465) + G17_63465) - 30.0)), 0); })) && (slope2_63476 > 0.5)) && !truthy(get(p_63475, NM(487), SITE(92232)))) && !truthy(get(p_63475, NM(522), SITE(92233)))) && !truthy(get(p_63475, NM(138), SITE(92234)))) && !truthy(lengthOf(({ const Value t135743 = w_63466; ({ const Value t135744[] = {Value((num(at15_63474) - 160.0)), add(at15_63474, Value(160.0)), TX(41)}; invoke(t135743, NM(75), SITE(92235), t135744, uint32_t(3)); }); }), SITE(92236)))) && less(get(p_63475, NM(42), SITE(92237)), Value(1500.0), 0))) {
(void)(d_63468->v = made(SHAPE(1614), {at15_63474, lo_63473}));
}
if (less(get(get(self, NM(2977), SITE(92238)), NM(204), SITE(92239)), Value(60.0), 1)) {
(void)({ const Value t135745 = get(self, NM(2977), SITE(92240)); invoke(t135745, NM(205), SITE(92241), nullptr, uint32_t(0)); });
}
(void)({ const Value t135746 = get(self, NM(2977), SITE(92242)); ({ const Value t135747[] = {Value(i_63467), d_63468->v}; invoke(t135746, NM(206), SITE(92243), t135747, uint32_t(2)); }); });
}
}
if (!truthy(d_63468->v)) {
continue;
}
Value top3_63469 = ({ Value t135748 = get(d_63468->v, NM(612), SITE(92244)); add(t135748, Value((num(get(get(self, NM(397), SITE(92245)), NM(287), SITE(92246))) / 100.0))); }); double l_63471 = f10052((-1.0), w_63466, d_63468, top3_63469); double r_63472 = f10052(1.0, w_63466, d_63468, top3_63469);
if (((less(add(get(d_63468->v, NM(78), SITE(92247)), Value(r_63472)), a2_63462, 1) && less(Value((num(get(d_63468->v, NM(78), SITE(92248))) - l_63471)), b_63463, 0)) && ((l_63471 + r_63472) > 6.0))) {
(void)({ const Value t135749 = out10_63464; ({ const Value t135750[] = {made(SHAPE(1615), {get(d_63468->v, NM(78), SITE(92249)), Value((num(get(d_63468->v, NM(78), SITE(92250))) - l_63471)), add(get(d_63468->v, NM(78), SITE(92251)), Value(r_63472)), top3_63469})}; invoke(t135749, NM(2), SITE(92252), t135750, uint32_t(1)); }); });
}
}
} }
return out10_63464;
}
// cone 52584
Value w10096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63668 = c[0]; Value e_63669 = c[1]; Value c2_63670 = c[2]; Value P16_63671 = c[3]; Value t_63672 = c[4]; 
(void)({ const Value t136352 = c2_63670; ({ const Value t136353[] = {Value(0.0), Value(0.28)}; invoke(t136352, NM(207), SITE(92718), t136353, uint32_t(2)); }); });
(void)({ const Value t136354 = c2_63670; ({ const Value t136355[] = {Value(({ double t136356 = ((-num(t_63672)) * 5.0); (t136356 * Jsign(num(get(e_63669, NM(3000), SITE(92719))))); }))}; invoke(t136354, NM(654), SITE(92720), t136355, uint32_t(1)); }); });
(void)({ const Value t136358 = ({ const Value t136357[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P16_63671, undefined, t136357, uint32_t(1)); }); set(c2_63670, NM(27), t136358, SITE(92721)); t136358; });
(void)({ const Value t136359 = c2_63670; invoke(t136359, NM(186), SITE(92722), nullptr, uint32_t(0)); });
(void)({ const Value t136360 = c2_63670; ({ const Value t136361[] = {Value((-0.3)), Value((-0.35))}; invoke(t136360, NM(193), SITE(92723), t136361, uint32_t(2)); }); });
(void)({ const Value t136362 = c2_63670; ({ const Value t136363[] = {Value(0.3), Value((-0.35))}; invoke(t136362, NM(192), SITE(92724), t136363, uint32_t(2)); }); });
(void)({ const Value t136364 = c2_63670; ({ const Value t136365[] = {Value(0.3), Value((-0.28))}; invoke(t136364, NM(192), SITE(92725), t136365, uint32_t(2)); }); });
(void)({ const Value t136366 = c2_63670; ({ const Value t136367[] = {Value(0.2), Value((-0.28))}; invoke(t136366, NM(192), SITE(92726), t136367, uint32_t(2)); }); });
(void)({ const Value t136368 = c2_63670; ({ const Value t136369[] = {Value(0.05), Value(0.4)}; invoke(t136368, NM(192), SITE(92727), t136369, uint32_t(2)); }); });
(void)({ const Value t136370 = c2_63670; ({ const Value t136371[] = {Value((-0.05)), Value(0.4)}; invoke(t136370, NM(192), SITE(92728), t136371, uint32_t(2)); }); });
(void)({ const Value t136372 = c2_63670; ({ const Value t136373[] = {Value((-0.2)), Value((-0.28))}; invoke(t136372, NM(192), SITE(92729), t136373, uint32_t(2)); }); });
(void)({ const Value t136374 = c2_63670; ({ const Value t136375[] = {Value((-0.3)), Value((-0.28))}; invoke(t136374, NM(192), SITE(92730), t136375, uint32_t(2)); }); });
(void)({ const Value t136376 = c2_63670; invoke(t136376, NM(191), SITE(92731), nullptr, uint32_t(0)); });
(void)({ const Value t136377 = c2_63670; invoke(t136377, NM(188), SITE(92732), nullptr, uint32_t(0)); });
(void)({ const Value t136379 = ({ const Value t136378[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P16_63671, undefined, t136378, uint32_t(1)); }); set(c2_63670, NM(27), t136379, SITE(92733)); t136379; });
(void)({ const Value t136380 = c2_63670; ({ const Value t136381[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t136380, NM(46), SITE(92734), t136381, uint32_t(4)); }); });
return undefined;
}
// function 53586
Value w10184(const Call& c) { (void)c;   const Value R5_64151 = c.fn->held_()[0];  Value i_64208 = c[0]; 
return Value((num(element(get(R5_64151, NM(1428), SITE(93984)), i_64208)) - 0.7));
}
// jack 54463
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value p_65013 = c[0]; Value t139172 = c[1]; if (t139172.undef()) t139172 = Value(0.14); Value h4_65014 = t139172; Value t139173 = c[2]; if (t139173.undef()) t139173 = Value(0.0); Value u_65015 = t139173; 
(void)({ const Value t139174 = p_65013; ({ const Value t139175[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(7155), Value(1.0), Value(0.02)}; invoke(t139174, NM(165), SITE(95025), t139175, uint32_t(7)); }); });
(void)({ const Value t139176 = p_65013; ({ const Value t139177[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5681)}; invoke(t139176, NM(150), SITE(95026), t139177, uint32_t(4)); }); });
(void)({ const Value t139178 = p_65013; ({ const Value t139179[] = {Value(0.47), Value(0.04), Value(0.035), TX(5681)}; invoke(t139178, NM(150), SITE(95027), t139179, uint32_t(4)); }); });
(void)({ const Value t139180 = p_65013; ({ const Value t139181[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_65014) - 0.03))})}), TX(3907), Value(0.045)}; invoke(t139180, NM(290), SITE(95028), t139181, uint32_t(3)); }); });
(void)({ const Value t139182 = p_65013; ({ const Value t139183[] = {Value((-0.03)), Value((num(h4_65014) - 0.012)), Value(0.06), Value(0.02), TX(1740)}; invoke(t139182, NM(252), SITE(95029), t139183, uint32_t(5)); }); });
(void)({ const Value t139184 = p_65013; ({ const Value t139185[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_65015))))})}), G.STEEL3_1784, Value(0.022)}; invoke(t139184, NM(290), SITE(95030), t139185, uint32_t(3)); }); });
(void)({ const Value t139186 = p_65013; ({ const Value t139187[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_65015))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_65015))))})}), G.BLACK5_1789, Value(0.034)}; invoke(t139186, NM(210), SITE(95031), t139187, uint32_t(3)); }); });
return undefined;
}
// gears 55013
Value w10315(const Call& c) { Globals& G = *now_; (void)c;     Value p_65229 = c[0]; 
(void)({ const Value t139922 = p_65229; ({ const Value t139923[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1784, Value(0.02)}; invoke(t139922, NM(290), SITE(95427), t139923, uint32_t(3)); }); });
(void)({ const Value t139924 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t139925[] = {Value(function(w10316, "", 1, {p_65229}, 2))}; invoke(t139924, NM(21), SITE(95428), t139925, uint32_t(1)); }); });
return undefined;
}
// rng 55033
Value w10319(const Call& c) { (void)c;     Box* s2_65235 = box(c[0]); 
return Value(function(w10320, "", 0, {Value(reinterpret_cast<uint64_t>(s2_65235), 0)}, 2));
}
// soil 56026
Value w10403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65538 = c[0]; Value s2_65539 = c[1]; 
const Value t140565 = K_65538; needObject(t140565); Value L3_65540 = get(t140565, NM(198), SITE(95836)); Value mixc17_65541 = get(t140565, NM(269), SITE(95837)); Value world_65542 = get(t140565, NM(157), SITE(95838)); Value S37_65543 = ({ const Value t140569 = ({ Value t140567; t140567 = ({ const Value t140568 = get(world_65542, NM(1812), SITE(95839)); if (t140568.none()) goto L140566; get(t140568, NM(67), SITE(95840)); }); L140566: t140567; }); !truthy(t140569) ? t140569 : get(world_65542, NM(1812), SITE(95841)); }); Value c2_65544 = ({ const Value t140570[] = {({ const Value t140571[] = {({ const Value t140572 = L3_65540; ({ const Value t140573[] = {(truthy(S37_65543) ? get(S37_65543, NM(323), SITE(95842)) : ({ const Value t140574[] = {get(world_65542, NM(79), SITE(95843)), ({ const Value t140575 = world_65542; ({ const Value t140576[] = {s2_65539}; invoke(t140575, NM(438), SITE(95844), t140576, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t140574, uint32_t(2)); }))}; invoke(t140572, NM(302), SITE(95845), t140573, uint32_t(1)); }); }), get(L3_65540, NM(79), SITE(95846)), Value((0.15 * num(get(L3_65540, NM(230), SITE(95847)))))}; call(mixc17_65541, undefined, t140571, uint32_t(3)); }), ({ const Value t140577[] = {get(L3_65540, NM(308), SITE(95848)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_65540, NM(298), SITE(95849)))))}; call(mixc17_65541, undefined, t140577, uint32_t(3)); }), Value((0.32 + (equal(({ Value t140579; t140579 = ({ const Value t140580 = S37_65543; if (t140580.none()) goto L140578; get(t140580, NM(520), SITE(95851)); }); L140578: t140579; }), TX(2500)) ? (0.3 * num(get(L3_65540, NM(298), SITE(95850)))) : 0.0)))}; call(mixc17_65541, undefined, t140570, uint32_t(3)); });
return (truthy(S37_65543) ? ({ const Value t140581[] = {c2_65544, ({ const Value t140582 = get(S37_65543, NM(323), SITE(95852)); ({ const Value t140583[] = {Value(function(w10404, "", 1, {}, 2))}; invoke(t140582, NM(16), SITE(95853), t140583, uint32_t(1)); }); }), Value((0.85 * num(get(L3_65540, NM(230), SITE(95854)))))}; call(mixc17_65541, undefined, t140581, uint32_t(3)); }) : c2_65544);
}
// function 57689
Value w10474(const Call& c) { (void)c;      
return made(SHAPE(1640), {({ const Value t141170 = ({ const Value t141169[] = {Value(1024.0)}; construct(global(NM(1328), SITE(96237)), t141169, uint32_t(1)); }); ({ const Value t141171[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t141170, NM(188), SITE(96238), t141171, uint32_t(1)); }); }), ({ const Value t141172[] = {Value(1024.0)}; construct(global(NM(544), SITE(96239)), t141172, uint32_t(1)); }), ({ const Value t141173[] = {Value(1024.0)}; construct(global(NM(1177), SITE(96240)), t141173, uint32_t(1)); })});
}
// firm 57785
Value w10482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65956 = c[0]; Value z_65957 = c[1]; Value t141368 = c[2]; if (t141368.undef()) t141368 = Value(0.0); Value side7_65958 = t141368; 
Value id_65959 = add(add(Value((num(add(Value((Jround((num(X_65956) * 2.0)) * 1024.0)), z_65957)) * 3.0)), side7_65958), Value(1.0)); Value was_65960 = ({ const Value t141369 = get(self, NM(3040), SITE(96312)); ({ const Value t141370[] = {id_65959}; invoke(t141369, NM(203), SITE(96313), t141370, uint32_t(1)); }); });
if (!equal(was_65960, ({ 0.0; undefined; }))) {
return was_65960;
}
bool ok2_65961 = true;
if (less(get(get(self, NM(3040), SITE(96314)), NM(204), SITE(96315)), Value(3000.0), 1)) {
(void)({ const Value t141371 = get(self, NM(3040), SITE(96316)); invoke(t141371, NM(205), SITE(96317), nullptr, uint32_t(0)); });
}
for (Walk t141372(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t141372.next();) { const Value t141373 = listOf(t141372.now()); Value a2_65962 = element(t141373, 0.0); Value b_65963 = element(t141373, 1.0);
if (truthy(({ const bool t141379 = (ok2_65961 && less(add(z_65957, b_65963), Value(30.0), 1)); !t141379 ? Value(t141379) : ({ const bool t141378 = less(({ const Value t141374 = self; ({ const Value t141375[] = {add(X_65956, a2_65962), add(z_65957, b_65963), side7_65958}; invoke(t141374, NM(338), SITE(96318), t141375, uint32_t(3)); }); }), Value(0.6), 1); t141378 ? Value(t141378) : ({ const Value t141376 = get(self, NM(365), SITE(96319)); ({ const Value t141377[] = {add(X_65956, a2_65962), add(z_65957, b_65963)}; invoke(t141376, NM(525), SITE(96320), t141377, uint32_t(2)); }); }); }); }))) {
(void)(ok2_65961 = false);
}
}
(void)({ const Value t141380 = get(self, NM(3040), SITE(96321)); ({ const Value t141381[] = {id_65959, Value(ok2_65961)}; invoke(t141380, NM(206), SITE(96322), t141381, uint32_t(2)); }); });
return Value(ok2_65961);
}
// engadinvillage 63501
Value w10592(const Call& c) { Globals& G = *now_; (void)c;     Value K_66731 = c[0]; Value i_66732 = c[1]; Value T5_66733 = c[2]; 
Value g_66734 = ({ const Value t143163 = K_66731; ({ const Value t143164[] = {Value(0.7), get(T5_66733, NM(270), SITE(97385))}; invoke(t143163, NM(34), SITE(97386), t143164, uint32_t(2)); }); }); Value P16_66735 = f140(K_66731, T5_66733, made(SHAPE(850), {g_66734})); double n3_66736 = (8.0 + double(i32((num(({ const Value t143165 = T5_66733; ({ const Value t143166[] = {Value(1.0)}; invoke(t143165, NM(165), SITE(97387), t143166, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_66737 = 1.0;
for (; (q2_66737 >= 0.0); (q2_66737 = (q2_66737 - 1.0))) {
{
if (!truthy(q2_66737)) {
{
double a2_66738 = (10.0 * (num(({ const Value t143168 = T5_66733; ({ const Value t143169[] = {Value(6.0)}; invoke(t143168, NM(165), SITE(97388), t143169, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t143170 = P16_66735; ({ const Value t143171[] = {Value((a2_66738 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t143170, NM(105), SITE(97389), t143171, uint32_t(8)); }); });
(void)({ const Value t143172 = P16_66735; ({ const Value t143173[] = {Value((a2_66738 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_66732, NM(144), SITE(97390)), Value(90.0)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t143172, NM(289), SITE(97391), t143173, uint32_t(10)); }); });
(void)({ const Value t143174[] = {P16_66735, Value(a2_66738), Value(2.0), Value(24.0), Value(5.0), get(i_66732, NM(144), SITE(97392)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2065, undefined, t143174, uint32_t(8)); });
}
}
{ double e_66739 = 0.0;
for (; ({ double t143176 = e_66739; (t143176 < (n3_66736 - q2_66737)); }); (e_66739 = (e_66739 + 1.0))) {
{
double a2_66740 = ({ double t143181 = ({ double t143180 = ((e_66739 - (n3_66736 / 2.0)) * 17.0); (t143180 + (6.0 * num(({ const Value t143177 = T5_66733; ({ const Value t143178[] = {Value(2.0), Value(({ double t143179 = e_66739; (t143179 + (q2_66737 * 20.0)); }))}; invoke(t143177, NM(165), SITE(97393), t143178, uint32_t(2)); }); })))); }); (t143181 + (q2_66737 * 8.0)); }); double w_66741 = (13.0 + (4.0 * num(({ const Value t143182 = T5_66733; ({ const Value t143183[] = {Value(3.0), Value(({ double t143184 = e_66739; (t143184 + (q2_66737 * 9.0)); }))}; invoke(t143182, NM(165), SITE(97394), t143183, uint32_t(2)); }); })))); double h4_66742 = (8.0 + (2.6 * num(({ const Value t143185 = T5_66733; ({ const Value t143186[] = {Value(4.0), Value(({ double t143187 = e_66739; (t143187 + (q2_66737 * 7.0)); }))}; invoke(t143185, NM(165), SITE(97395), t143186, uint32_t(2)); }); })))); Value wall5_66743 = ({ Value t143191 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t143191, double(i32((num(({ const Value t143188 = T5_66733; ({ const Value t143189[] = {Value(5.0), Value(({ double t143190 = e_66739; (t143190 + (q2_66737 * 5.0)); }))}; invoke(t143188, NM(165), SITE(97396), t143189, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t143192 = P16_66735; ({ const Value t143193[] = {listed({listed({Value(a2_66740), Value(((q2_66737 * 4.0) - 1.0))}), listed({Value(a2_66740), Value(((q2_66737 * 4.0) + h4_66742))}), listed({Value((a2_66740 + (w_66741 / 2.0))), Value((((q2_66737 * 4.0) + h4_66742) + (w_66741 * 0.2)))}), listed({Value((a2_66740 + w_66741)), Value(((q2_66737 * 4.0) + h4_66742))}), listed({Value((a2_66740 + w_66741)), Value(((q2_66737 * 4.0) - 1.0))})}), wall5_66743}; invoke(t143192, NM(280), SITE(97397), t143193, uint32_t(2)); }); });
(void)({ const Value t143194 = P16_66735; ({ const Value t143195[] = {listed({listed({Value((a2_66740 - 0.8)), Value((((q2_66737 * 4.0) + h4_66742) - 0.4))}), listed({Value((a2_66740 + (w_66741 / 2.0))), Value(((((q2_66737 * 4.0) + h4_66742) + (w_66741 * 0.2)) + 0.4))}), listed({Value(((a2_66740 + w_66741) + 0.8)), Value((((q2_66737 * 4.0) + h4_66742) - 0.4))}), listed({Value((a2_66740 + (w_66741 / 2.0))), Value(((((q2_66737 * 4.0) + h4_66742) + (w_66741 * 0.2)) - 0.5))})}), ({ const Value t143196 = P16_66735; ({ const Value t143197[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t143196, NM(284), SITE(97398), t143197, uint32_t(1)); }); })}; invoke(t143194, NM(280), SITE(97399), t143195, uint32_t(2)); }); });
(void)({ const Value t143198 = P16_66735; ({ const Value t143199[] = {Value((a2_66740 + 2.0)), Value(((q2_66737 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_66741 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t143201 = ({ Value t143200 = get(i_66732, NM(144), SITE(97400)); add(t143200, Value(e_66739)); }); add(t143201, Value((q2_66737 * 30.0))); })}; invoke(t143198, NM(289), SITE(97401), t143199, uint32_t(9)); }); });
if (!truthy(q2_66737)) {
(void)({ const Value t143202 = P16_66735; ({ const Value t143203[] = {listed({listed({Value(((a2_66740 + (w_66741 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_66740 + (w_66741 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_66740 + (w_66741 * 0.33))), Value(2.4)}), listed({Value(((a2_66740 + (w_66741 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_66740 + (w_66741 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t143202, NM(280), SITE(97402), t143203, uint32_t(3)); }); });
}
if (less(get(P16_66735, NM(270), SITE(97403)), Value(1.4), 1)) {
(void)({ const Value t143204 = P16_66735; ({ const Value t143205[] = {listed({listed({listed({Value((a2_66740 + 0.5)), Value((q2_66737 * 4.0))}), listed({Value((a2_66740 + 0.5)), Value((((q2_66737 * 4.0) + h4_66742) - 0.4))})}), listed({listed({Value(((a2_66740 + w_66741) - 0.5)), Value((q2_66737 * 4.0))}), listed({Value(((a2_66740 + w_66741) - 0.5)), Value((((q2_66737 * 4.0) + h4_66742) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t143204, NM(281), SITE(97404), t143205, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// vinehamlet 63585
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_66786 = c[0]; Value i_66787 = c[1]; Value T5_66788 = c[2]; 
Value P16_66789 = f140(K_66786, T5_66788, made(SHAPE(850), {({ const Value t143322 = K_66786; ({ const Value t143323[] = {Value(0.7), get(T5_66788, NM(270), SITE(97464))}; invoke(t143322, NM(34), SITE(97465), t143323, uint32_t(2)); }); })})); double n3_66790 = (6.0 + double(i32((num(({ const Value t143324 = T5_66788; ({ const Value t143325[] = {Value(1.0)}; invoke(t143324, NM(165), SITE(97466), t143325, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_66791 = 1.0;
for (; (q2_66791 >= 0.0); (q2_66791 = (q2_66791 - 1.0))) {
{
if (!truthy(q2_66791)) {
{
(void)({ const Value t143327 = P16_66789; ({ const Value t143328[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t143327, NM(105), SITE(97467), t143328, uint32_t(8)); }); });
(void)({ const Value t143329 = P16_66789; ({ const Value t143330[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_66787, NM(144), SITE(97468)), Value(60.0)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t143329, NM(289), SITE(97469), t143330, uint32_t(10)); }); });
(void)({ const Value t143331[] = {P16_66789, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_66787, NM(144), SITE(97470)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2065, undefined, t143331, uint32_t(8)); });
}
}
{ double e_66792 = 0.0;
for (; ({ double t143333 = e_66792; (t143333 < (n3_66790 - (q2_66791 * 2.0))); }); (e_66792 = (e_66792 + 1.0))) {
{
double a2_66793 = ({ double t143338 = (({ double t143334 = (e_66792 - (n3_66790 / 2.0)); (t143334 + q2_66791); }) * 12.0); (t143338 + (5.0 * num(({ const Value t143335 = T5_66788; ({ const Value t143336[] = {Value(2.0), Value(({ double t143337 = e_66792; (t143337 + (q2_66791 * 9.0)); }))}; invoke(t143335, NM(165), SITE(97471), t143336, uint32_t(2)); }); })))); }); double b_66794 = ((q2_66791 * 6.0) - 1.0); double w_66795 = (8.0 + (3.0 * num(({ const Value t143339 = T5_66788; ({ const Value t143340[] = {Value(3.0), Value(({ double t143341 = e_66792; (t143341 + (q2_66791 * 9.0)); }))}; invoke(t143339, NM(165), SITE(97472), t143340, uint32_t(2)); }); })))); bool stone3_66796 = less(({ const Value t143342 = T5_66788; ({ const Value t143343[] = {Value(4.0), Value(({ double t143344 = e_66792; (t143344 + (q2_66791 * 9.0)); }))}; invoke(t143342, NM(165), SITE(97473), t143343, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_66796) {
(void)({ const Value t143345 = P16_66789; ({ const Value t143346[] = {Value(a2_66793), Value(b_66794), Value(w_66795), Value(7.6), Value(3.0), ({ Value t143349 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t143349, double(i32((num(({ const Value t143347 = T5_66788; ({ const Value t143348[] = {Value(5.0), Value(e_66792)}; invoke(t143347, NM(165), SITE(97474), t143348, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t143345, NM(288), SITE(97475), t143346, uint32_t(8)); }); });
} else {
{
(void)({ const Value t143350 = P16_66789; ({ const Value t143351[] = {Value(a2_66793), Value(b_66794), Value(w_66795), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t143350, NM(288), SITE(97476), t143351, uint32_t(8)); }); });
(void)({ const Value t143352 = P16_66789; ({ const Value t143353[] = {Value(a2_66793), Value(b_66794), Value(w_66795), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t143352, NM(84), SITE(97477), t143353, uint32_t(5)); }); });
}
}
(void)({ const Value t143354 = P16_66789; ({ const Value t143355[] = {Value((a2_66793 + 1.4)), Value((b_66794 + 1.4)), Value(2.0), Value(2.0), Value((w_66795 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t143357 = ({ Value t143356 = get(i_66787, NM(144), SITE(97478)); add(t143356, Value(e_66792)); }); add(t143357, Value((q2_66791 * 20.0))); })}; invoke(t143354, NM(289), SITE(97479), t143355, uint32_t(9)); }); });
if (!truthy(q2_66791)) {
(void)({ const Value t143358 = P16_66789; ({ const Value t143359[] = {Value(((a2_66793 + (w_66795 / 2.0)) - 0.6)), Value(b_66794), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t143358, NM(84), SITE(97480), t143359, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// X 63844
Value f10632(Value z_66973, Value i_66969, double dir_66970) { 
return ({ Value t143780 = get(i_66969, NM(78), SITE(97811)); add(t143780, Value(((dir_66970 * (num(z_66973) - 50.0)) * 0.22))); });
}
Value w10632(const Call& c) { (void)c; const Value i_66969 = c.fn->held_()[0]; const double dir_66970 = num(c.fn->held_()[1]); return Value(f10632(c[0], i_66969, dir_66970)); }
// open2 64174
Value w10665(const Call& c) { (void)c;     Value e_67138 = c[0]; 
return Value((less(get(e_67138, NM(363), SITE(98136)), Value(0.25), 0) && less(get(e_67138, NM(230), SITE(98137)), Value(0.6), 0)));
}
// function 64371
Value w10705(const Call& c) { (void)c;   const Value c2_67255 = c.fn->held_()[0];   
return ({ const Value t144627 = c2_67255; invoke(t144627, NM(188), SITE(98295), nullptr, uint32_t(0)); });
}
// species 64769
Value w10737(const Call& c) { (void)c;     Value r_67424 = c[0]; 
return (less(r_67424, Value(0.16), 0) ? listed({TX(1875), Value(4.0), Value(9.0)}) : (less(r_67424, Value(0.4), 0) ? listed({TX(7535), Value(0.8), Value(1.8)}) : listed({TX(142), Value(0.7), Value(3.4)})));
}
// function 65170
Value w10785(const Call& c) { (void)c;   const Value l_67634 = c.fn->held_()[0]; const Value c2_67635 = c.fn->held_()[1]; const Value T5_67631 = c.fn->held_()[2];  const Value t145238 = listOf(c[0]); Value x_67640 = element(t145238, 0.0); Value y_67641 = element(t145238, 1.0); Value e_67642 = c[1]; 
if (truthy(e_67642)) {
{
const Value t145239 = listOf(element(l_67634, (num(e_67642) - 1.0))); Value a2_67643 = element(t145239, 0.0); Value b_67644 = element(t145239, 1.0);
(void)({ const Value t145240 = c2_67635; ({ const Value t145241[] = {Value((num(add(a2_67643, x_67640)) / 2.0)), Value(({ double t145242 = (num(add(b_67644, y_67641)) / 2.0); (t145242 + (0.3 * num(get(T5_67631, NM(270), SITE(98705))))); })), x_67640, y_67641}; invoke(t145240, NM(248), SITE(98706), t145241, uint32_t(4)); }); });
}
} else {
(void)({ const Value t145243 = c2_67635; ({ const Value t145244[] = {x_67640, y_67641}; invoke(t145243, NM(193), SITE(98707), t145244, uint32_t(2)); }); });
}
return undefined;
}
// bikers 65232
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value K_67675 = c[0]; Value q2_67676 = c[1]; Value T5_67677 = c[2]; 
if (truthy(({ const bool t145295 = !truthy(({ const Value t145293[] = {K_67675}; call(G.out4_2148, undefined, t145293, uint32_t(1)); })); t145295 ? Value(t145295) : ({ const Value t145294[] = {K_67675}; call(G.snowy3_2150, undefined, t145294, uint32_t(1)); }); }))) {
return undefined;
}
Value P16_67678 = f140(K_67675, T5_67677, undefined);
{ double e_67679 = 0.0;
for (; (e_67679 < 3.0); (e_67679 = (e_67679 + 1.0))) {
{
double a2_67680 = ((-4.0) + (e_67679 * 2.1));
for (Walk t145297(listed({Value((-0.55)), Value(0.55)})); t145297.next();) { Value b_67681 = t145297.now();
(void)({ const Value t145298 = P16_67678; ({ const Value t145299[] = {add(Value(a2_67680), b_67681), Value(0.37), Value(0.36), null}; invoke(t145298, NM(267), SITE(98740), t145299, uint32_t(4)); }); });
}
(void)({ const Value t145300 = P16_67678; ({ const Value t145301[] = {listed({listed({listed({Value((a2_67680 - 0.55)), Value(0.37)}), listed({Value((a2_67680 - 0.15)), Value(0.85)}), listed({Value((a2_67680 + 0.38)), Value(0.85)}), listed({Value(a2_67680), Value(0.4)}), listed({Value((a2_67680 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_67680 + 0.55)), Value(0.37)}), listed({Value((a2_67680 + 0.36)), Value(1.02)}), listed({Value((a2_67680 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_67680), Value(0.4)}), listed({Value((a2_67680 - 0.22)), Value(1.0)})})}), ({ Value t145302 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t145302, e_67679); }), Value(1.3)}; invoke(t145300, NM(281), SITE(98741), t145301, uint32_t(3)); }); });
(void)({ const Value t145303[] = {K_67675, q2_67676, Value((a2_67680 + 0.1)), made(SHAPE(1662), {Value(1.0), Value(1.0), ({ Value t145304 = listed({TX(6686), TX(7561), TX(7542)}); element(t145304, e_67679); }), TX(99)}), Value(e_67679)}; call(G.one3_2151, undefined, t145303, uint32_t(5)); });
}
} }
(void)({ const Value t145305[] = {K_67675, q2_67676, Value(3.0), made(SHAPE(1350), {TX(968), Value((-1.0)), Value(1.0), TX(7566)}), Value(5.0)}; call(G.one3_2151, undefined, t145305, uint32_t(5)); });
return undefined;
}
// skischool 65281
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_67705 = c[0]; Value q2_67706 = c[1]; Value T5_67707 = c[2]; 
if ((!truthy(({ const Value t145370[] = {K_67705}; call(G.snowy3_2150, undefined, t145370, uint32_t(1)); })) || !truthy(({ const Value t145371[] = {K_67705}; call(G.out4_2148, undefined, t145371, uint32_t(1)); })))) {
return undefined;
}
Value g_67708 = ({ const Value t145372[] = {K_67705, Value(16.0), Value(0.7), Value((num(({ const Value t145373 = T5_67707; ({ const Value t145374[] = {Value(1.0)}; invoke(t145373, NM(165), SITE(98793), t145374, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t145372, uint32_t(4)); });
{ double e_67709 = 0.0;
for (; (e_67709 < 7.0); (e_67709 = (e_67709 + 1.0))) {
{
double X_67710 = ({ Value t145378 = ({ Value t145376 = get(q2_67706, NM(78), SITE(98794)); add(t145376, get(g_67708, NM(7), SITE(98795))); }); (num(t145378) - (({ Value t145377 = get(g_67708, NM(152), SITE(98796)); (num(t145377) * e_67709); }) * 1.5)); }); const Value t145381 = listOf(({ const Value t145379 = T5_67707; ({ const Value t145380[] = {Value(X_67710)}; invoke(t145379, NM(54), SITE(98797), t145380, uint32_t(1)); }); })); Value x_67711 = element(t145381, 0.0); Value y_67712 = element(t145381, 1.0); const Value t145382 = K_67705; needObject(t145382); Value c2_67713 = get(t145382, NM(167), SITE(98798));
(void)({ const Value t145383 = c2_67713; invoke(t145383, NM(186), SITE(98799), nullptr, uint32_t(0)); });
(void)({ const Value t145384 = c2_67713; ({ const Value t145385[] = {Value((num(x_67711) - (0.6 * num(get(T5_67707, NM(270), SITE(98800)))))), y_67712}; invoke(t145384, NM(193), SITE(98801), t145385, uint32_t(2)); }); });
(void)({ const Value t145386 = c2_67713; ({ const Value t145387[] = {add(x_67711, Value((0.65 * num(get(T5_67707, NM(270), SITE(98802)))))), y_67712}; invoke(t145386, NM(192), SITE(98803), t145387, uint32_t(2)); }); });
(void)({ const Value t145390 = ({ const Value t145388 = T5_67707; ({ const Value t145389[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t145388, NM(188), SITE(98804), t145389, uint32_t(1)); }); }); set(c2_67713, NM(185), t145390, SITE(98805)); t145390; });
(void)({ const double t145391 = 1.4; set(c2_67713, NM(189), Value(t145391), SITE(98806)); t145391; });
(void)({ const Value t145392 = c2_67713; invoke(t145392, NM(190), SITE(98807), nullptr, uint32_t(0)); });
(void)({ const Value t145393 = K_67705; ({ const Value t145394[] = {Value(X_67710), get(q2_67706, NM(146), SITE(98808)), (truthy(e_67709) ? ({ Obj* t145395 = object(7); copyInto(t145395, ({ const Value t145396 = K_67705; ({ const Value t145397[] = {({ Value t145398 = get(q2_67706, NM(148), SITE(98809)); add(t145398, Value(e_67709)); })}; invoke(t145396, NM(384), SITE(98810), t145397, uint32_t(1)); }); })); t145395->put(NM(87), Value(0.6)); t145395->put(NM(113), Value(1.0)); t145395->put(NM(114), ({ Value t145399 = listed({TX(7560), TX(7561), TX(7569)}); element(t145399, Jmod(e_67709, 3.0)); })); t145395->put(NM(101), TX(7570)); t145395->put(NM(152), get(g_67708, NM(152), SITE(98811))); t145395->put(NM(151), TX(1308)); Value{t145395}; }) : ({ Obj* t145400 = object(5); copyInto(t145400, ({ const Value t145401 = K_67705; ({ const Value t145402[] = {get(q2_67706, NM(148), SITE(98812))}; invoke(t145401, NM(384), SITE(98813), t145402, uint32_t(1)); }); })); t145400->put(NM(101), TX(7571)); t145400->put(NM(152), get(g_67708, NM(152), SITE(98814))); t145400->put(NM(113), Value(3.0)); t145400->put(NM(114), TX(7571)); Value{t145400}; }))}; invoke(t145393, NM(164), SITE(98815), t145394, uint32_t(3)); }); });
}
} }
return undefined;
}
// pronghorn 67040
Value w10946(const Call& c) { (void)c;     Value K_68462 = c[0]; Value q2_68463 = c[1]; Value T5_68464 = c[2]; 
(void)({ const Value t147563 = K_68462; ({ const Value t147564[] = {q2_68463, TX(7638), made(SHAPE(1290), {Value(double(i32((3.0 + (num(({ const Value t147565 = T5_68464; ({ const Value t147566[] = {Value(1.0)}; invoke(t147565, NM(165), SITE(100130), t147566, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7639), TX(7640)}), listed({TX(7641), TX(7642)})})})}; invoke(t147563, NM(1487), SITE(100131), t147564, uint32_t(3)); }); });
return undefined;
}
// species 68607
Value w11087(const Call& c) { (void)c;     Value r_69075 = c[0]; 
return (less(r_69075, Value(0.8), 0) ? listed({TX(7892), Value(9.0), Value(16.0)}) : listed({TX(7893), Value(3.0), Value(6.0)}));
}
// saltworks 69539
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value K_69303 = c[0]; Value i_69304 = c[1]; Value T5_69305 = c[2]; 
Value P16_69306 = ({ const Value t149163[] = {K_69303, T5_69305, made(SHAPE(1333), {({ const Value t149164 = K_69303; ({ const Value t149165[] = {Value(0.8), get(T5_69305, NM(270), SITE(101096))}; invoke(t149164, NM(34), SITE(101097), t149165, uint32_t(2)); }); }), Value((less(({ const Value t149166 = T5_69305; ({ const Value t149167[] = {Value(1.0)}; invoke(t149166, NM(165), SITE(101098), t149167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t149163, uint32_t(3)); });
{ double e_69307 = 0.0;
for (; (e_69307 < 5.0); (e_69307 = (e_69307 + 1.0))) {
(void)({ const Value t149169 = P16_69306; ({ const Value t149170[] = {listed({listed({Value(((-96.0) + (e_69307 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_69307 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_69307 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_69307 * 34.0))), Value((-5.0))})}), ({ const Value t149171 = K_69303; ({ const Value t149172[] = {({ Value t149173 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t149173, e_69307); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t149171, NM(269), SITE(101099), t149172, uint32_t(3)); }); }), Value(false)}; invoke(t149169, NM(280), SITE(101100), t149170, uint32_t(3)); }); });
} }
for (Walk t149174(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t149174.next();) { const Value t149175 = listOf(t149174.now()); Value a2_69308 = element(t149175, 0.0); Value h4_69309 = element(t149175, 1.0);
{
(void)({ const Value t149176 = P16_69306; ({ const Value t149177[] = {listed({listed({Value((num(a2_69308) - (num(h4_69309) * 1.45))), Value((-1.0))}), listed({Value((num(a2_69308) - (num(h4_69309) * 0.3))), Value((num(h4_69309) * 0.86))}), listed({a2_69308, h4_69309}), listed({add(a2_69308, Value((num(h4_69309) * 0.34))), Value((num(h4_69309) * 0.84))}), listed({add(a2_69308, Value((num(h4_69309) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t149176, NM(280), SITE(101101), t149177, uint32_t(2)); }); });
(void)({ const Value t149178 = P16_69306; ({ const Value t149179[] = {listed({listed({a2_69308, h4_69309}), listed({add(a2_69308, Value((num(h4_69309) * 0.34))), Value((num(h4_69309) * 0.84))}), listed({add(a2_69308, Value((num(h4_69309) * 1.45))), Value((-1.0))}), listed({add(a2_69308, Value((num(h4_69309) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t149178, NM(285), SITE(101102), t149179, uint32_t(2)); }); });
}
}
(void)({ const Value t149180 = P16_69306; ({ const Value t149181[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t149180, NM(291), SITE(101103), t149181, uint32_t(5)); }); });
for (Walk t149182(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t149182.next();) { Value a2_69310 = t149182.now();
(void)({ const Value t149183 = P16_69306; ({ const Value t149184[] = {listed({listed({listed({Value((num(a2_69310) - 2.0)), Value(0.0)}), listed({a2_69310, Value((less(a2_69310, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_69310, Value(2.0)), Value(0.0)})})}), get(P16_69306, NM(274), SITE(101104)), Value(1.0)}; invoke(t149183, NM(281), SITE(101105), t149184, uint32_t(3)); }); });
}
(void)({ const Value t149185[] = {P16_69306, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2352, undefined, t149185, uint32_t(7)); });
(void)({ const Value t149186 = P16_69306; ({ const Value t149187[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_69304, NM(144), SITE(101106)), made(SHAPE(460), {Value(0.8)})}; invoke(t149186, NM(289), SITE(101107), t149187, uint32_t(10)); }); });
(void)({ const Value t149188 = P16_69306; ({ const Value t149189[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t149188, NM(290), SITE(101108), t149189, uint32_t(5)); }); });
(void)({ const Value t149190 = P16_69306; ({ const Value t149191[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t149190, NM(84), SITE(101109), t149191, uint32_t(5)); }); });
(void)({ const Value t149192 = P16_69306; ({ const Value t149193[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t149192, NM(84), SITE(101110), t149193, uint32_t(5)); }); });
for (Walk t149194(listed({Value((-12.6)), Value((-8.6))})); t149194.next();) { Value a2_69311 = t149194.now();
(void)({ const Value t149195 = P16_69306; ({ const Value t149196[] = {a2_69311, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t149195, NM(267), SITE(101111), t149196, uint32_t(4)); }); });
}
return undefined;
}
// digsite 70722
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_70016 = c[0]; Value i_70017 = c[1]; Value T5_70018 = c[2]; 
Value P16_70019 = ({ const Value t151257[] = {K_70016, T5_70018, made(SHAPE(231), {Value((less(({ const Value t151258 = T5_70018; ({ const Value t151259[] = {Value(1.0)}; invoke(t151258, NM(165), SITE(102327), t151259, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151257, uint32_t(3)); });
(void)({ const Value t151260 = P16_70019; ({ const Value t151261[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t151262 = K_70016; ({ const Value t151263[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t151262, NM(315), SITE(102328), t151263, uint32_t(2)); }); })}; invoke(t151260, NM(280), SITE(102329), t151261, uint32_t(2)); }); });
(void)({ const Value t151264 = P16_70019; ({ const Value t151265[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t151264, NM(280), SITE(102330), t151265, uint32_t(3)); }); });
(void)({ const Value t151266 = P16_70019; ({ const Value t151267[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t151266, NM(281), SITE(102331), t151267, uint32_t(3)); }); });
(void)({ const Value t151268 = P16_70019; ({ const Value t151269[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P16_70019, NM(270), SITE(102332))))))}; invoke(t151268, NM(281), SITE(102333), t151269, uint32_t(3)); }); });
for (Walk t151270(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t151270.next();) { const Value t151271 = listOf(t151270.now()); Value a2_70020 = element(t151271, 0.0); Value b_70021 = element(t151271, 1.0);
(void)({ const Value t151272 = P16_70019; ({ const Value t151273[] = {a2_70020, b_70021, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t151272, NM(267), SITE(102334), t151273, uint32_t(5)); }); });
}
(void)({ const Value t151274 = P16_70019; ({ const Value t151275[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P16_70019, NM(274), SITE(102335)), Value(1.2)}; invoke(t151274, NM(281), SITE(102336), t151275, uint32_t(3)); }); });
(void)({ const Value t151276 = P16_70019; ({ const Value t151277[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t151276, NM(280), SITE(102337), t151277, uint32_t(2)); }); });
(void)({ const Value t151278 = P16_70019; ({ const Value t151279[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t151278, NM(280), SITE(102338), t151279, uint32_t(2)); }); });
(void)({ const Value t151280[] = {K_70016, i_70017, Value((num(get(i_70017, NM(146), SITE(102339))) - 1.0)), listed({listed({Value((-22.0)), TX(1631), TX(7682)}), listed({Value(21.0), TX(2148), element(G.PAINT_2346, 5.0), Value((-1.0))})})}; call(G.cars2_2343, undefined, t151280, uint32_t(4)); });
(void)({ const Value t151281[] = {K_70016, i_70017, Value((num(get(i_70017, NM(146), SITE(102340))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1350), {TX(968), Value(1.0), Value(2.0), TX(6769)})}), listed({Value(5.0), made(SHAPE(1350), {TX(968), Value((-1.0)), Value(2.0), TX(6769)})}), listed({Value(13.0), made(SHAPE(4), {TX(86), Value((-1.0))})})})}; call(G.people3_2342, undefined, t151281, uint32_t(4)); });
return undefined;
}
// manAt 70954
Value w11282(const Call& c) { (void)c;     Value K_70160 = c[0]; Value z_70161 = c[1]; Value x_70162 = c[2]; Value y_70163 = c[3]; Value seed2_70164 = c[4]; Value o_70165 = c[5]; 
Value l_70166 = ({ Obj* t151668 = object(2); copyInto(t151668, ({ const Value t151669 = K_70160; ({ const Value t151670[] = {seed2_70164}; invoke(t151669, NM(384), SITE(102597), t151670, uint32_t(1)); }); })); copyInto(t151668, o_70165); Value{t151668}; });
(void)({ Value t151678 = get(K_70160, NM(167), SITE(102598)); double t151679 = ({ Value t151671 = get(K_70160, NM(208), SITE(102599)); (num(t151671) / num(add(z_70161, get(K_70160, NM(319), SITE(102600))))); }); f764(t151678, x_70162, y_70163, Value(t151679), ({ Obj* t151672 = object(6); copyInto(t151672, l_70166); t151672->put(NM(161), get(K_70160, NM(161), SITE(102601))); t151672->put(NM(99), ({ const Value t151673 = get(l_70166, NM(99), SITE(102602)); truthy(t151673) ? t151673 : TX(647); })); t151672->put(NM(175), get(o_70165, NM(175), SITE(102603))); t151672->put(NM(323), Value(function(w11283, "tint", 1, {K_70160, z_70161}, 2))); t151672->put(NM(49), ({ const Value t151674 = K_70160; ({ const Value t151675[] = {get(K_70160, NM(49), SITE(102604)), Value((0.7 * (1.0 - num(({ const Value t151676 = K_70160; ({ const Value t151677[] = {z_70161}; invoke(t151676, NM(324), SITE(102605), t151677, uint32_t(1)); }); })))))}; invoke(t151674, NM(268), SITE(102606), t151675, uint32_t(2)); }); })); Value{t151672}; })); });
return undefined;
}
// guardpost 71777
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value K_70696 = c[0]; Value q2_70697 = c[1]; Value T5_70698 = c[2]; 
Value P16_70699 = f140(K_70696, T5_70698, undefined);
(void)({ const Value t152920 = P16_70699; ({ const Value t152921[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t152920, NM(84), SITE(103391), t152921, uint32_t(5)); }); });
(void)({ const Value t152922 = P16_70699; ({ const Value t152923[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t152922, NM(84), SITE(103392), t152923, uint32_t(5)); }); });
(void)({ const Value t152924 = P16_70699; ({ const Value t152925[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_70697, NM(148), SITE(103393)), made(SHAPE(455), {Value(1.0)})}; invoke(t152924, NM(289), SITE(103394), t152925, uint32_t(10)); }); });
(void)({ const Value t152926 = P16_70699; ({ const Value t152927[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P16_70699, NM(274), SITE(103395)), Value(2.0)}; invoke(t152926, NM(281), SITE(103396), t152927, uint32_t(3)); }); });
{ double e_70701 = 0.0;
for (; (e_70701 < 7.0); (e_70701 = (e_70701 + 1.0))) {
(void)({ const Value t152929 = P16_70699; ({ const Value t152930[] = {Value((2.0 + (e_70701 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_70701) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t152929, NM(84), SITE(103397), t152930, uint32_t(6)); }); });
} }
Value l_70700 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_70702 = (-9.0);
for (; (a2_70702 <= (-2.0)); (void)(a2_70702 = (a2_70702 + 1.75))) {
(void)({ const Value t152932 = l_70700; ({ const Value t152933[] = {listed({listed({Value(a2_70702), Value(0.0)}), listed({Value(a2_70702), Value(2.2)}), listed({Value((a2_70702 - 0.3)), Value(2.5)})})}; invoke(t152932, NM(2), SITE(103398), t152933, uint32_t(1)); }); });
} }
(void)({ const Value t152934 = P16_70699; ({ const Value t152935[] = {l_70700, get(P16_70699, NM(274), SITE(103399)), Value(0.9)}; invoke(t152934, NM(281), SITE(103400), t152935, uint32_t(3)); }); });
(void)({ const Value t152936 = P16_70699; ({ const Value t152937[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t152936, NM(292), SITE(103401), t152937, uint32_t(4)); }); });
(void)({ const Value t152938[] = {K_70696, q2_70697, Value(1.7), made(SHAPE(1731), {Value(1.0), TX(8025), TX(8025), Value(1.0), TX(8026)})}; call(G.one4_2362, undefined, t152938, uint32_t(4)); });
return undefined;
}
// pool2 72215
Value w11440(const Call& c) { (void)c;     Value K_71021 = c[0]; Value P16_71022 = c[1]; Value a2_71023 = c[2]; Value w_71024 = c[3]; Value t153654 = c[4]; if (t153654.undef()) t153654 = Value(0.5); Value y_71025 = t153654; 
(void)({ const Value t153655 = P16_71022; ({ const Value t153656[] = {Value((num(a2_71023) - 0.6)), Value((-1.4)), add(w_71024, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t153655, NM(84), SITE(103870), t153656, uint32_t(5)); }); });
(void)({ const Value t153657 = P16_71022; ({ const Value t153658[] = {listed({listed({a2_71023, y_71025}), listed({add(a2_71023, Value(1.4)), add(y_71025, Value(0.7))}), listed({Value((num(add(a2_71023, w_71024)) - 1.4)), add(y_71025, Value(0.7))}), listed({add(a2_71023, w_71024), y_71025})}), ({ const Value t153659 = K_71021; ({ const Value t153660[] = {({ const Value t153661 = K_71021; ({ const Value t153662[] = {({ const Value t153663 = K_71021; ({ const Value t153664[] = {get(get(K_71021, NM(198), SITE(103871)), NM(308), SITE(103872)), ({ const Value t153665 = get(K_71021, NM(198), SITE(103873)); ({ const Value t153666[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t153665, NM(302), SITE(103874), t153666, uint32_t(1)); }); }), Value(0.4)}; invoke(t153663, NM(269), SITE(103875), t153664, uint32_t(3)); }); }), get(get(K_71021, NM(198), SITE(103876)), NM(79), SITE(103877)), Value(0.2)}; invoke(t153661, NM(269), SITE(103878), t153662, uint32_t(3)); }); })}; invoke(t153659, NM(268), SITE(103879), t153660, uint32_t(1)); }); }), Value(false)}; invoke(t153657, NM(280), SITE(103880), t153658, uint32_t(3)); }); });
return undefined;
}
// neonyard 72579
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value K_71226 = c[0]; Value i_71227 = c[1]; Value T5_71228 = c[2]; 
Value P16_71229 = ({ const Value t154337[] = {K_71226, T5_71228}; call(G.kit4_2378, undefined, t154337, uint32_t(2)); }); Value d_71230 = get(get(K_71226, NM(198), SITE(104259)), NM(230), SITE(104260));
(void)({ const Value t154338 = P16_71229; ({ const Value t154339[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t154338, NM(280), SITE(104261), t154339, uint32_t(3)); }); });

(void)f11463(TX(8063), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_71226, P16_71229, d_71230);
(void)f11463(TX(1987), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_71226, P16_71229, d_71230);
(void)({ const Value t154340 = P16_71229; ({ const Value t154341[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t154340, NM(281), SITE(104262), t154341, uint32_t(3)); }); });
(void)({ const Value t154342 = P16_71229; ({ const Value t154343[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t154342, NM(280), SITE(104263), t154343, uint32_t(2)); }); });
(void)({ const Value t154344[] = {K_71226, P16_71229, TX(8064), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2181, NM(1576), SITE(104264)), ({ const Value t154345[] = {K_71226, Value(3.0)}; call(G.flick_2188, undefined, t154345, uint32_t(2)); })}; call(G.word2_2385, undefined, t154344, uint32_t(8)); });
Value st4_71232 = ({ const Value t154346[] = {Value(16.0), Value(function(w11464, "", 1, {}, 2))}; call(G.ring_2387, undefined, t154346, uint32_t(2)); });
(void)({ const Value t154347 = P16_71229; ({ const Value t154348[] = {st4_71232, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t154347, NM(280), SITE(104265), t154348, uint32_t(2)); }); });
(void)({ const Value t154349[] = {K_71226, P16_71229, listed({st4_71232}), get(G.NEON2_2181, NM(1045), SITE(104266)), Value(1.4)}; call(G.tube3_2186, undefined, t154349, uint32_t(5)); });
(void)f11463(TX(7207), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_71226, P16_71229, d_71230);
(void)({ const Value t154350 = P16_71229; ({ const Value t154351[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t154350, NM(280), SITE(104267), t154351, uint32_t(2)); }); });
(void)({ const Value t154352 = P16_71229; ({ const Value t154353[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t154352, NM(280), SITE(104268), t154353, uint32_t(2)); }); });
(void)({ const Value t154354[] = {K_71226, P16_71229, TX(1982), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2181, NM(24), SITE(104269)), ({ const Value t154355[] = {K_71226, Value(9.0)}; call(G.flick_2188, undefined, t154355, uint32_t(2)); })}; call(G.word2_2385, undefined, t154354, uint32_t(8)); });
(void)({ const Value t154356 = P16_71229; ({ const Value t154357[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t154356, NM(281), SITE(104270), t154357, uint32_t(3)); }); });
(void)({ const Value t154358 = P16_71229; ({ const Value t154359[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t154358, NM(280), SITE(104271), t154359, uint32_t(2)); }); });
{ double e_71244 = 0.0;
for (; (e_71244 < 8.0); (e_71244 = (e_71244 + 1.0))) {
(void)({ const Value t154361 = P16_71229; ({ const Value t154362[] = {Value((23.8 + (e_71244 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_71244 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t154363 = (num(get(K_71226, NM(161), SITE(104272))) * 2.6); (t154363 - e_71244); })))))}; invoke(t154361, NM(292), SITE(104273), t154362, uint32_t(5)); }); });
} }
(void)({ const Value t154364 = P16_71229; ({ const Value t154365[] = {({ Arr* t154366 = array(2); t154366->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t154366, ({ const Value t154367 = global(NM(181), SITE(104274)); ({ const Value t154368[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w11465, "", 2, {}, 2))}; invoke(t154367, NM(139), SITE(104275), t154368, uint32_t(2)); }); })); Value{t154366}; }), ({ const Value t154369 = K_71226; ({ const Value t154370[] = {get(get(K_71226, NM(198), SITE(104276)), NM(49), SITE(104277)), Value(0.4)}; invoke(t154369, NM(268), SITE(104278), t154370, uint32_t(2)); }); }), Value(0.8)}; invoke(t154364, NM(281), SITE(104279), t154365, uint32_t(3)); }); });
(void)({ const Value t154371[] = {K_71226, i_71227, Value((num(get(i_71227, NM(146), SITE(104280))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(235), {Value(1.0), TX(967)})}), listed({Value((-4.6)), made(SHAPE(1347), {Value((-1.0)), TX(1308)})}), listed({Value(9.0), made(SHAPE(231), {Value(1.0)})})})}; call(G.people4_2381, undefined, t154371, uint32_t(4)); });
return undefined;
}
// grow3 73672
Value f11542(double x_71660, double y_71661, double a2_71662, double r_71663, double deep4_71664, Value W9_71657, Value L3_71656, Value s2_71654) { Globals& G = *now_; 
double X_71665 = (x_71660 + (std::sin(a2_71662) * r_71663)); double Y_71666 = (y_71661 + (std::cos(a2_71662) * r_71663));
(void)({ const Value t155094 = W9_71657; ({ const Value t155095[] = {({ const Value t155096[] = {Value(x_71660), Value(y_71661), Value(X_71665), Value(Y_71666), Value((0.012 + (0.009 * deep4_71664))), Value((0.009 + (0.007 * deep4_71664)))}; call(G.stick2_2413, undefined, t155096, uint32_t(6)); })}; invoke(t155094, NM(2), SITE(104637), t155095, uint32_t(1)); }); });
if (truthy(deep4_71664)) {
for (Walk t155097(listed({Value((-1.0)), Value(1.0)})); t155097.next();) { Value d_71667 = t155097.now();
(void)f11542(X_71665, Y_71666, ((a2_71662 * 0.8) + (num(d_71667) * (0.34 + (0.12 * num(f11541(lengthOf(W9_71657, SITE(104638)), s2_71654)))))), (r_71663 * 0.74), (deep4_71664 - 1.0), W9_71657, L3_71656, s2_71654);
}
} else {
{ double e_71668 = 0.0;
for (; (e_71668 < 7.0); (e_71668 = (e_71668 + 1.0))) {
{
double q2_71669 = ((-1.6) + ((3.2 * e_71668) / 6.0));
(void)({ const Value t155099 = L3_71656; ({ const Value t155100[] = {listed({listed({Value((X_71665 - 0.012)), Value(Y_71666)}), listed({Value((X_71665 + (std::sin(q2_71669) * 0.1))), Value((Y_71666 + (std::cos(q2_71669) * 0.09)))}), listed({Value((X_71665 + 0.012)), Value(Y_71666)})})}; invoke(t155099, NM(2), SITE(104639), t155100, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// lamp4 73718
Value w11571(const Call& c) { Globals& G = *now_; (void)c;     Value K_71687 = c[0]; Value t155143 = c[1]; if (t155143.undef()) t155143 = Value(0.0); Value s2_71688 = t155143; 
return ({ const Value t155144 = get(K_71687, NM(198), SITE(104645)); ({ const Value t155145[] = {({ const Value t155146[] = {s2_71688, Value(772.0)}; call(G.hash_260, undefined, t155146, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t155144, NM(81), SITE(104646), t155145, uint32_t(4)); }); });
}
// floor5 73737
Value w11574(const Call& c) { (void)c;     Value K_71705 = c[0]; Value X_71706 = c[1]; Value z_71707 = c[2]; 
return ({ Value t155166 = ({ const Value t155160 = K_71705; ({ const Value t155161[] = {(less(z_71707, Value(52.0), 0) ? ({ const Value t155162 = get(K_71705, NM(157), SITE(104656)); ({ const Value t155163[] = {X_71706}; invoke(t155162, NM(42), SITE(104657), t155163, uint32_t(1)); }); }) : ({ const Value t155164 = get(K_71705, NM(79), SITE(104658)); ({ const Value t155165[] = {X_71706, z_71707}; invoke(t155164, NM(54), SITE(104659), t155165, uint32_t(2)); }); })), z_71707}; invoke(t155160, NM(329), SITE(104660), t155161, uint32_t(2)); }); }); add(t155166, Value((less(z_71707, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// pupils 74237
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_72029 = c[0]; Value q2_72030 = c[1]; Value T5_72031 = c[2]; 
const Value t155704 = listOf(({ const Value t155703[] = {K_72029, q2_72030, T5_72031, Value(40.0), Value(1.1)}; call(G.walkOf_2463, undefined, t155703, uint32_t(5)); })); Value X_72032 = element(t155704, 0.0); Value dir_72033 = element(t155704, 1.0); Value walk6_72034 = element(t155704, 2.0); Value col_72035 = ({ Value t155707 = listed({listed({TX(8128), TX(8129)}), listed({TX(8130), TX(8131)}), listed({TX(900), TX(8132)})}); element(t155707, double(i32((num(({ const Value t155705 = T5_72031; ({ const Value t155706[] = {Value(3.0)}; invoke(t155705, NM(165), SITE(104972), t155706, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_72036 = ({ const Value t155708[] = {T5_72031, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2456, undefined, t155708, uint32_t(4)); });
{ double j_72037 = 0.0;
for (; less(Value(j_72037), n3_72036, 0); (j_72037 = (j_72037 + 1.0))) {
(void)({ const Value t155710 = K_72029; ({ const Value t155711[] = {Value((num(X_72032) - (num(dir_72033) * ({ double t155713 = (j_72037 * 0.95); (t155713 + (({ double t155712 = j_72037; (t155712 == (num(n3_72036) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_72029, NM(161), SITE(104973))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t155714 = get(q2_72030, NM(146), SITE(104974)); add(t155714, Value((0.5 * Jmod(j_72037, 3.0)))); })) - 0.4)), ({ Obj* t155715 = object(8); copyInto(t155715, ({ const Value t155716 = K_72029; ({ const Value t155717[] = {({ Value t155718 = get(q2_72030, NM(148), SITE(104975)); add(t155718, Value(j_72037)); })}; invoke(t155716, NM(384), SITE(104976), t155717, uint32_t(1)); }); })); t155715->put(NM(101), element(col_72035, 0.0)); t155715->put(NM(107), element(col_72035, 1.0)); t155715->put(NM(87), Value((0.66 + (0.18 * num(({ const Value t155719 = T5_72031; ({ const Value t155720[] = {Value((10.0 + j_72037))}; invoke(t155719, NM(165), SITE(104977), t155720, uint32_t(1)); }); })))))); t155715->put(NM(152), dir_72033); t155715->put(NM(149), Value(({ double t155721 = (num(walk6_72034) * 1.35); (t155721 + (j_72037 * 2.0)); }))); t155715->put(NM(58), (truthy(double(i32(j_72037) & i32(1.0))) ? TX(99) : ({ 0.0; undefined; }))); t155715->put(NM(175), TX(8133)); Value{t155715}; })}; invoke(t155710, NM(164), SITE(104978), t155711, uint32_t(3)); }); });
} }
return undefined;
}
// function 75854
Value w11792(const Call& c) { (void)c;   const Value K_72857 = c.fn->held_()[0]; const Value i_72858 = c.fn->held_()[1]; const Value T5_72859 = c.fn->held_()[2]; const Value w_72860 = c.fn->held_()[3]; const double n3_72863 = num(c.fn->held_()[4]);  Value __72869 = c[0]; Value e_72870 = c[1]; 
return Value(({ Value t158478 = ({ const Value t158474 = K_72857; ({ const Value t158475[] = {({ const Value t158476 = get(K_72857, NM(79), SITE(106818)); ({ const Value t158477[] = {Value(f11791(e_72870, i_72858, w_72860, n3_72863)), get(i_72858, NM(146), SITE(106819))}; invoke(t158476, NM(54), SITE(106820), t158477, uint32_t(2)); }); }), get(i_72858, NM(146), SITE(106821))}; invoke(t158474, NM(329), SITE(106822), t158475, uint32_t(2)); }); }); (num(t158478) - num(get(T5_72859, NM(8), SITE(106823)))); }));
}
// function 76072
Value w11828(const Call& c) { (void)c;   const Value P16_72967 = c.fn->held_()[0]; const Value S37_72966 = c.fn->held_()[1]; const Value mat5_72968 = c.fn->held_()[2];   

{ double e_72975 = 0.0;
for (; (e_72975 < 4.0); (e_72975 = (e_72975 + 1.0))) {
(void)({ double t158692 = ((-1.2) + (e_72975 * 0.8)); f11829(t158692, 1.2, 0.95, ((e_72975 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P16_72967, S37_72966, mat5_72968); });
} }
{ double e_72976 = 0.0;
for (; (e_72976 < 5.0); (e_72976 = (e_72976 + 1.0))) {
(void)({ double t158694 = ((-1.7) + (e_72976 * 0.82)); f11829(t158694, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_72976) & i32(1.0))))), Value(148.0), Value(70.0)}), P16_72967, S37_72966, mat5_72968); });
} }
return undefined;
}
// along 76422
Value w11879(const Call& c) { (void)c;     Value l_73127 = restArgs(c, 0); 
return Value(function(w11880, "", 3, {l_73127}, 2));
}
// many3 76683
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value l_73268 = c[0]; 
return ({ const Value t159550 = global(NM(51), SITE(107473)); ({ const Value t159551[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {({ const Value t159552 = l_73268; ({ const Value t159553[] = {G.turned_2541}; invoke(t159552, NM(16), SITE(107474), t159553, uint32_t(1)); }); })})}; invoke(t159550, NM(459), SITE(107475), t159551, uint32_t(2)); }); });
}
// band7 81349
Value f12216(Value j_75569, Value raw_75563) { Globals& G = *now_; 
return ({ const Value t165804 = G.LOTS2_2667; ({ const Value t165805[] = {Value(function(w12217, "", 1, {raw_75563, j_75569}, 2))}; invoke(t165804, NM(476), SITE(111339), t165805, uint32_t(1)); }); });
}
// minaret 81836
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value K_75842 = c[0]; Value i_75843 = c[1]; Value T5_75844 = c[2]; 
Value P16_75845 = ({ const Value t166663[] = {K_75842, i_75843, T5_75844}; call(G.PT2_2647, undefined, t166663, uint32_t(3)); }); Value col_75846 = ({ const Value t166664 = T5_75844; ({ const Value t166665[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t166664, NM(275), SITE(111827), t166665, uint32_t(1)); }); }); Value g_75847 = ({ const Value t166666 = T5_75844; ({ const Value t166667[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t166666, NM(275), SITE(111828), t166667, uint32_t(1)); }); }); Value pale2_75848 = ({ const Value t166668 = T5_75844; ({ const Value t166669[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t166668, NM(275), SITE(111829), t166669, uint32_t(1)); }); });
(void)({ const Value t166670 = P16_75845; ({ const Value t166671[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t166672 = T5_75844; ({ const Value t166673[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t166672, NM(275), SITE(111830), t166673, uint32_t(1)); }); })}; invoke(t166670, NM(84), SITE(111831), t166671, uint32_t(5)); }); });
(void)({ const Value t166674 = P16_75845; ({ const Value t166675[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_75847}; invoke(t166674, NM(84), SITE(111832), t166675, uint32_t(5)); }); });
{ double e_75849 = 0.0;
for (; (e_75849 < 4.0); (e_75849 = (e_75849 + 1.0))) {
(void)({ const Value t166677 = P16_75845; ({ const Value t166678[] = {listed({listed({Value(((-8.8) + (e_75849 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_75849 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_75849 * 3.3))), Value(4.0), Value(((-7.8) + (e_75849 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_75849 * 3.3))), Value(4.0), Value(((-6.8) + (e_75849 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_75849 * 3.3))), Value(0.0)})}), ((e_75849 == 2.0) ? ({ const Value t166679 = T5_75844; ({ const Value t166680[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t166679, NM(275), SITE(111833), t166680, uint32_t(1)); }); }) : ({ const Value t166681[] = {K_75842, Value((0.1 + (0.15 * e_75849))), G.OIL_2645}; call(G.pane3_2531, undefined, t166681, uint32_t(3)); }))}; invoke(t166677, NM(518), SITE(111834), t166678, uint32_t(2)); }); });
} }
(void)({ const Value t166682 = P16_75845; ({ const Value t166683[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_75846}; invoke(t166682, NM(84), SITE(111835), t166683, uint32_t(5)); }); });
{ double y_75850 = 0.0;
for (; (y_75850 < 3.0); (y_75850 = (y_75850 + 1.0))) {
for (Walk t166685(listed({Value(0.0), Value(1.0)})); t166685.next();) { Value d_75851 = t166685.now();
(void)({ const Value t166686 = P16_75845; ({ const Value t166687[] = {listed({listed({Value((5.0 + (num(d_75851) * 2.5))), Value((8.0 + (y_75850 * 6.0)))}), listed({Value((5.0 + (num(d_75851) * 2.5))), Value((9.6 + (y_75850 * 6.0)))}), listed({Value((4.8 + (num(d_75851) * 2.5))), Value((10.8 + (y_75850 * 6.0))), Value((5.9 + (num(d_75851) * 2.5))), Value((11.0 + (y_75850 * 6.0)))}), listed({Value((7.0 + (num(d_75851) * 2.5))), Value((10.8 + (y_75850 * 6.0))), Value((6.8 + (num(d_75851) * 2.5))), Value((9.6 + (y_75850 * 6.0)))}), listed({Value((6.8 + (num(d_75851) * 2.5))), Value((8.0 + (y_75850 * 6.0)))})}), ({ const Value t166688[] = {K_75842, Value((0.2 + (0.1 * y_75850))), G.OIL_2645}; call(G.pane3_2531, undefined, t166688, uint32_t(3)); })}; invoke(t166686, NM(518), SITE(111836), t166687, uint32_t(2)); }); });
}
} }
(void)({ const Value t166689 = P16_75845; ({ const Value t166690[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_75847}; invoke(t166689, NM(84), SITE(111837), t166690, uint32_t(5)); }); });
{ double e_75852 = 0.0;
for (; (e_75852 < 5.0); (e_75852 = (e_75852 + 1.0))) {
(void)({ const Value t166692 = P16_75845; ({ const Value t166693[] = {Value((4.1 + (e_75852 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_75846}; invoke(t166692, NM(84), SITE(111838), t166693, uint32_t(5)); }); });
} }
(void)({ const Value t166694 = P16_75845; ({ const Value t166695[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_75846}; invoke(t166694, NM(84), SITE(111839), t166695, uint32_t(5)); }); });
(void)({ const Value t166696 = P16_75845; ({ const Value t166697[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_75847}; invoke(t166696, NM(84), SITE(111840), t166697, uint32_t(5)); }); });
(void)({ const Value t166698 = P16_75845; ({ const Value t166699[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_75848}; invoke(t166698, NM(518), SITE(111841), t166699, uint32_t(2)); }); });
(void)({ const Value t166700 = P16_75845; ({ const Value t166701[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t166702 = T5_75844; ({ const Value t166703[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t166702, NM(275), SITE(111842), t166703, uint32_t(1)); }); }), Value(1.2)}; invoke(t166700, NM(281), SITE(111843), t166701, uint32_t(3)); }); });
for (Walk t166704(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t166704.next();) { const Value t166705 = listOf(t166704.now()); Value y_75853 = element(t166705, 0.0); Value s2_75854 = element(t166705, 1.0);
(void)({ const Value t166706 = P16_75845; ({ const Value t166707[] = {Value(7.2), y_75853, s2_75854, ({ const Value t166708 = T5_75844; ({ const Value t166709[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t166708, NM(275), SITE(111844), t166709, uint32_t(1)); }); })}; invoke(t166706, NM(267), SITE(111845), t166707, uint32_t(4)); }); });
}
if (less(get(get(K_75842, NM(198), SITE(111846)), NM(230), SITE(111847)), Value(0.01), 1)) {
(void)({ const Value t166710[] = {K_75842, ({ const Value t166711 = P16_75845; ({ const Value t166712[] = {Value(7.2)}; invoke(t166711, NM(122), SITE(111848), t166712, uint32_t(1)); }); }), ({ const Value t166713 = P16_75845; ({ const Value t166714[] = {Value(26.0)}; invoke(t166713, NM(276), SITE(111849), t166714, uint32_t(1)); }); }), Value((11.0 * num(get(T5_75844, NM(270), SITE(111850))))), G.OIL_2645, Value((0.34 * num(get(get(K_75842, NM(198), SITE(111851)), NM(230), SITE(111852)))))}; call(G.glow3_2533, undefined, t166710, uint32_t(6)); });
}
return undefined;
}
// function 82252
Value w12299(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76135 = c.fn->held_()[0]; const Value q2_76136 = c.fn->held_()[1]; const double dir_76138 = num(c.fn->held_()[2]); const Value u_76139 = c.fn->held_()[3]; const double n3_76141 = num(c.fn->held_()[4]); const Value T5_76137 = c.fn->held_()[5]; const Value f3_76142 = c.fn->held_()[6];   
(void)({ Value t167646 = ({ Value t167645 = get(q2_76136, NM(78), SITE(112423)); add(t167645, Value((dir_76138 * num(add(u_76139, Value(3.0)))))); }); double t167647 = (num(get(q2_76136, NM(146), SITE(112424))) - 0.2); Value t167648 = get(q2_76136, NM(148), SITE(112425)); f3033(K_76135, t167646, Value(t167647), t167648, Value(dir_76138), Value((num(u_76139) * 4.0))); });
{ double j_76143 = 0.0;
for (; (j_76143 < n3_76141); (j_76143 = (j_76143 + 1.0))) {
{
Value X_76144 = ({ Value t167650 = get(q2_76136, NM(78), SITE(112426)); add(t167650, Value((dir_76138 * (num(u_76139) - (j_76143 * 4.0))))); }); const Value t167652 = listOf(({ const Value t167651[] = {K_76135, X_76144, get(q2_76136, NM(146), SITE(112427))}; call(G.foot4_2579, undefined, t167651, uint32_t(3)); })); Value x_76145 = element(t167652, 0.0); Value y_76146 = element(t167652, 1.0); Value m3_76147 = element(t167652, 2.0); Value P16_76148 = ({ const Value t167653[] = {K_76135, x_76145, y_76146, m3_76147, get(T5_76137, NM(274), SITE(112428)), Value(dir_76138)}; call(G.pen5_2532, undefined, t167653, uint32_t(6)); });
(void)({ const Value t167654 = K_76135; ({ const Value t167655[] = {TX(2068), X_76144, get(q2_76136, NM(146), SITE(112429)), made(SHAPE(1862), {Value(dir_76138), Value(({ double t167656 = (num(u_76139) * 1.2); (t167656 + j_76143); })), ({ Value t167657 = get(K_76135, NM(161), SITE(112430)); add(t167657, Value(j_76143)); }), ({ Value t167659 = listed({TX(8278), TX(8279), TX(8280), TX(8281)}); element(t167659, Jmod(double(i32(num(({ double t167658 = j_76143; add(Value(t167658), get(q2_76136, NM(148), SITE(112431))); }))) & i32(255.0)), 4.0)); })})}; invoke(t167654, NM(1090), SITE(112432), t167655, uint32_t(4)); }); });
(void)({ const Value t167660 = P16_76148; ({ const Value t167661[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t167662[] = {({ Value t167663 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t167663, Jmod(j_76143, 3.0)); })}; call(f3_76142, undefined, t167662, uint32_t(1)); })}; invoke(t167660, NM(518), SITE(112433), t167661, uint32_t(2)); }); });
(void)({ const Value t167664 = P16_76148; ({ const Value t167665[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t167666[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_76142, undefined, t167666, uint32_t(1)); }), Value(1.0)}; invoke(t167664, NM(281), SITE(112434), t167665, uint32_t(3)); }); });
(void)({ const Value t167667 = P16_76148; ({ const Value t167668[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T5_76137, NM(274), SITE(112435)), Value(0.7)}; invoke(t167667, NM(281), SITE(112436), t167668, uint32_t(3)); }); });
}
} }
return undefined;
}
// rainNorth 82496
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value d_76390 = c[0]; 
return Value(({ Value t168132 = ({ const Value t168130[] = {d_76390, Value(175.0), Value(215.0)}; call(G.ease_259, undefined, t168130, uint32_t(3)); }); (num(t168132) * (1.0 - num(({ const Value t168131[] = {d_76390, Value(262.0), Value(310.0)}; call(G.ease_259, undefined, t168131, uint32_t(3)); })))); }));
}
// fish 83831
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76490 = c[0]; 
const Value t168307 = S37_76490; needObject(t168307); Value P16_76491 = get(t168307, NM(797), SITE(112805)); Value mat5_76492 = get(t168307, NM(275), SITE(112806)); Value K_76493 = get(t168307, NM(1133), SITE(112807));
if (less(({ const Value t168308 = S37_76490; ({ const Value t168309[] = {Value(1.0)}; invoke(t168308, NM(165), SITE(112808), t168309, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t168310[] = {S37_76490, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6825, undefined, t168310, uint32_t(5)); });
}
(void)({ const Value t168311 = S37_76490; ({ const Value t168312[] = {Value(function(w12400, "", 0, {P16_76491, mat5_76492, S37_76490, K_76493}, 2))}; invoke(t168311, NM(589), SITE(112809), t168312, uint32_t(1)); }); });
(void)({ const Value t168313[] = {S37_76490, Value(0.1)}; call(G.seller2_2714, undefined, t168313, uint32_t(2)); });
(void)({ const Value t168314[] = {S37_76490, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2715, undefined, t168314, uint32_t(2)); });
(void)({ const Value t168315 = S37_76490; ({ const Value t168316[] = {Value(0.0), Value(1.85)}; invoke(t168315, NM(1586), SITE(112810), t168316, uint32_t(2)); }); });
return undefined;
}
// function 83872
Value w12404(const Call& c) { (void)c;   const Value K_76507 = c.fn->held_()[0]; const Value S37_76504 = c.fn->held_()[1];  Value e_76508 = c[0]; 
double a2_76509 = ({ double t168390 = ({ double t168389 = (num(get(K_76507, NM(161), SITE(112853))) * 0.7); (t168389 * num(get(S37_76504, NM(585), SITE(112854)))); }); (t168390 + ((num(e_76508) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_76509)))), Value((1.55 - (0.32 * std::sin(a2_76509))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_76509)))), Value((1.55 + (0.32 * std::sin(a2_76509))))})});
}
// function 83949
Value w12417(const Call& c) { (void)c;   const double x_76544 = num(c.fn->held_()[0]);  Value __76545 = c[0]; Value k_76546 = c[1]; 
return listed({listed({Value(((x_76544 - 0.5) + (num(k_76546) * 0.2))), Value(0.0)}), listed({Value(((x_76544 - 0.28) + (num(k_76546) * 0.11))), Value(0.7)})});
}
// function 84224
Value w12455(const Call& c) { (void)c;     Value e_76706 = c[0]; 
return Value(less(get(e_76706, NM(230), SITE(113169)), Value(0.4), 1));
}
// fair 84238
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value e_76711 = c[0]; 
return ({ const Value t168960 = ({ const Value t168959[] = {e_76711}; call(G.day12_2739, undefined, t168959, uint32_t(1)); }); !truthy(t168960) ? t168960 : Value(less(get(get(e_76711, NM(158), SITE(113174)), NM(141), SITE(113175)), Value(0.15), 0)); });
}
// species 84690
Value w12496(const Call& c) { (void)c;     Value r_76805 = c[0]; 
return (less(r_76805, Value(0.4), 0) ? listed({TX(7690), Value(7.0), Value(13.0)}) : (less(r_76805, Value(0.7), 0) ? listed({TX(1385), Value(2.6), Value(4.4)}) : listed({TX(8402), Value(7.0), Value(13.0)})));
}
// planted2 85597
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value K_76990 = c[0]; Value X_76991 = c[1]; Value z_76992 = c[2]; 
return Value(less(({ const Value t169343[] = {get(get(K_76990, NM(157), SITE(113360)), NM(144), SITE(113361)), Value((1740.0 + (less(z_76992, Value(400.0), 1) ? 3.0 : (less(z_76992, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_76991) / ((num(z_76992) * 0.8) + 150.0)))}; call(G.noise_261, undefined, t169343, uint32_t(3)); }), Value((-0.12)), 1));
}
// w 85779
Value f12563(double y_77094, double H6_77089) { Globals& G = *now_; 
return ({ const Value t169692[] = {Value(3.4), Value(2.1), Value((y_77094 / H6_77089))}; call(G.mix3_257, undefined, t169692, uint32_t(3)); });
}
// function 86485
Value w12617(const Call& c) { (void)c;     Value x_77592 = c[0]; 
return listed({listed({x_77592, Value(0.4)}), listed({x_77592, Value(6.9)})});
}
// function 86494
Value w12620(const Call& c) { (void)c;   const Value K_77584 = c.fn->held_()[0]; const Value i_77585 = c.fn->held_()[1];  Value X_77600 = c[0]; 
return ({ const Value t171427 = get(K_77584, NM(79), SITE(114574)); ({ const Value t171428[] = {X_77600, Value((num(get(i_77585, NM(146), SITE(114575))) - 3.0))}; invoke(t171427, NM(54), SITE(114576), t171428, uint32_t(2)); }); });
}
// mat5 87356
Value f12698(Value q2_78122, Value K_78112, Value T5_78115) { 
return ({ const Value t172920 = K_78112; ({ const Value t172921[] = {({ const Value t172922 = T5_78115; ({ const Value t172923[] = {q2_78122}; invoke(t172922, NM(797), SITE(115610), t172923, uint32_t(1)); }); })}; invoke(t172920, NM(268), SITE(115611), t172921, uint32_t(1)); }); });
}
Value w12698(const Call& c) { (void)c; const Value K_78112 = c.fn->held_()[0]; const Value T5_78115 = c.fn->held_()[1]; return Value(f12698(c[0], K_78112, T5_78115)); }
// dominopark 88340
Value w12753(const Call& c) { Globals& G = *now_; (void)c;     Value K_78440 = c[0]; Value i_78441 = c[1]; Value T5_78442 = c[2]; 
Value P16_78443 = ({ const Value t173659[] = {K_78440, i_78441, T5_78442}; call(G.PT3_2842, undefined, t173659, uint32_t(3)); }); Value mat5_78444 = ({ const Value t173660[] = {K_78440}; call(G.near6_2529, undefined, t173660, uint32_t(1)); }); Value post2_78445 = ({ const Value t173661[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_78444, undefined, t173661, uint32_t(1)); }); Value tile_78446 = ({ const Value t173662[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78444, undefined, t173662, uint32_t(1)); });
(void)({ const Value t173663 = P16_78443; ({ const Value t173664[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t173665[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_78444, undefined, t173665, uint32_t(1)); })}; invoke(t173663, NM(84), SITE(116016), t173664, uint32_t(5)); }); });
(void)({ const Value t173666 = P16_78443; ({ const Value t173667[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t173668[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_78444, undefined, t173668, uint32_t(1)); })}; invoke(t173666, NM(84), SITE(116017), t173667, uint32_t(5)); }); });
(void)({ const Value t173669 = P16_78443; ({ const Value t173670[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t173671[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_78444, undefined, t173671, uint32_t(1)); }), Value(false)}; invoke(t173669, NM(267), SITE(116018), t173670, uint32_t(5)); }); });
(void)({ const Value t173672 = P16_78443; ({ const Value t173673[] = {({ const Value t173674 = global(NM(181), SITE(116019)); ({ const Value t173675[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12754, "", 2, {}, 2))}; invoke(t173674, NM(139), SITE(116020), t173675, uint32_t(2)); }); }), ({ const Value t173676[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_78444, undefined, t173676, uint32_t(1)); }), Value(1.4)}; invoke(t173672, NM(281), SITE(116021), t173673, uint32_t(3)); }); });
(void)({ const Value t173677 = P16_78443; ({ const Value t173678[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t173679[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_78444, undefined, t173679, uint32_t(1)); })}; invoke(t173677, NM(518), SITE(116022), t173678, uint32_t(2)); }); });
(void)({ const Value t173680 = P16_78443; ({ const Value t173681[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t173682[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_78444, undefined, t173682, uint32_t(1)); }), Value(2.4)}; invoke(t173680, NM(281), SITE(116023), t173681, uint32_t(3)); }); });
{ double e_78452 = 0.0;
for (; (e_78452 < 6.0); (e_78452 = (e_78452 + 1.0))) {
(void)({ const Value t173684 = P16_78443; ({ const Value t173685[] = {listed({listed({Value((2.0 + (e_78452 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_78452 * 2.4))), Value((2.2 + double(i32(e_78452) & i32(1.0)))), Value((4.4 + (e_78452 * 2.4))), Value(0.5)})}), ({ const Value t173686[] = {({ Value t173687 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t173687, double(i32(e_78452) & i32(1.0))); })}; call(mat5_78444, undefined, t173686, uint32_t(1)); }), Value(false)}; invoke(t173684, NM(518), SITE(116024), t173685, uint32_t(3)); }); });
} }
for (Walk t173688(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t173688.next();) { Value a2_78453 = t173688.now();
(void)({ const Value t173689 = P16_78443; ({ const Value t173690[] = {listed({listed({listed({a2_78453, Value(0.3)}), listed({a2_78453, Value(4.0)})})}), post2_78445, Value(Jmax(1.6, (0.34 * num(get(P16_78443, NM(270), SITE(116025))))))}; invoke(t173689, NM(281), SITE(116026), t173690, uint32_t(3)); }); });
}
(void)({ const Value t173691 = P16_78443; ({ const Value t173692[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_78446}; invoke(t173691, NM(280), SITE(116027), t173692, uint32_t(2)); }); });
if (less(get(P16_78443, NM(270), SITE(116028)), Value(3.0), 1)) {
(void)({ const Value t173693 = P16_78443; ({ const Value t173694[] = {({ const Value t173695 = global(NM(181), SITE(116029)); ({ const Value t173696[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12755, "", 2, {}, 2))}; invoke(t173695, NM(139), SITE(116030), t173696, uint32_t(2)); }); }), ({ const Value t173697[] = {K_78440, Value(0.14)}; call(G.dark2_2843, undefined, t173697, uint32_t(2)); }), Value(0.8)}; invoke(t173693, NM(281), SITE(116031), t173694, uint32_t(3)); }); });
}
double H6_78447 = 58.4; bool on13_78448 = ((less(get(get(K_78440, NM(159), SITE(116032)), NM(160), SITE(116033)), Value(8.0), 1) && less(get(get(K_78440, NM(159), SITE(116034)), NM(160), SITE(116035)), Value(21.0), 0)) && less(get(get(K_78440, NM(158), SITE(116036)), NM(141), SITE(116037)), Value(0.4), 0));
{ double e_78456 = 0.0;
for (; (e_78456 < 5.0); (e_78456 = (e_78456 + 1.0))) {
{
double a2_78457 = ((-16.0) + (e_78456 * 8.0));
(void)({ const Value t173699 = P16_78443; ({ const Value t173700[] = {Value((a2_78457 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t173701[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_78444, undefined, t173701, uint32_t(1)); })}; invoke(t173699, NM(84), SITE(116038), t173700, uint32_t(5)); }); });
(void)({ const Value t173702 = P16_78443; ({ const Value t173703[] = {listed({listed({listed({Value(a2_78457), Value(0.2)}), listed({Value(a2_78457), Value(0.9)})})}), post2_78445, Value(2.0)}; invoke(t173702, NM(281), SITE(116039), t173703, uint32_t(3)); }); });
if (on13_78448) {
{
(void)({ const Value t173704[] = {K_78440, P16_78443, Value((num(add(get(i_78441, NM(78), SITE(116040)), Value(a2_78457))) - 1.15)), Value(H6_78447), ({ Obj* t173705 = object(6); copyInto(t173705, ({ const Value t173706 = K_78440; ({ const Value t173707[] = {({ Value t173708 = get(i_78441, NM(144), SITE(116041)); add(t173708, Value((e_78456 * 4.0))); })}; invoke(t173706, NM(384), SITE(116042), t173707, uint32_t(1)); }); })); t173705->put(NM(151), TX(1214)); t173705->put(NM(722), TX(1278)); t173705->put(NM(152), Value(1.0)); t173705->put(NM(113), Value(double(i32(e_78456) & i32(1.0)))); t173705->put(NM(114), TX(8548)); Value{t173705}; })}; call(G.folkAt_2848, undefined, t173704, uint32_t(5)); });
(void)({ const Value t173709[] = {K_78440, P16_78443, add(add(get(i_78441, NM(78), SITE(116043)), Value(a2_78457)), Value(1.15)), Value(H6_78447), ({ Obj* t173710 = object(6); copyInto(t173710, ({ const Value t173711 = K_78440; ({ const Value t173712[] = {add(({ Value t173713 = get(i_78441, NM(144), SITE(116044)); add(t173713, Value((e_78456 * 4.0))); }), Value(1.0))}; invoke(t173711, NM(384), SITE(116045), t173712, uint32_t(1)); }); })); t173710->put(NM(151), TX(1214)); t173710->put(NM(722), TX(1278)); t173710->put(NM(152), Value((-1.0))); t173710->put(NM(113), Value(1.0)); t173710->put(NM(114), TX(7978)); Value{t173710}; })}; call(G.folkAt_2848, undefined, t173709, uint32_t(5)); });
if (truthy(Jmod(e_78456, 2.0))) {
(void)({ const Value t173714[] = {K_78440, P16_78443, add(add(get(i_78441, NM(78), SITE(116046)), Value(a2_78457)), Value(2.6)), Value((H6_78447 + 0.4)), ({ Obj* t173715 = object(2); copyInto(t173715, ({ const Value t173716 = K_78440; ({ const Value t173717[] = {add(({ Value t173718 = get(i_78441, NM(144), SITE(116047)); add(t173718, Value((e_78456 * 4.0))); }), Value(2.0))}; invoke(t173716, NM(384), SITE(116048), t173717, uint32_t(1)); }); })); t173715->put(NM(152), Value((-1.0))); Value{t173715}; })}; call(G.folkAt_2848, undefined, t173714, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t173719 = P16_78443; ({ const Value t173720[] = {TX(8549), Value(0.0), Value(4.5), Value(0.8), ({ const Value t173721 = K_78440; ({ const Value t173722[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t173721, NM(268), SITE(116049), t173722, uint32_t(2)); }); })}; invoke(t173719, NM(39), SITE(116050), t173720, uint32_t(5)); }); });
(void)({ const Value t173723[] = {K_78440, P16_78443, ({ const Value t173724 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t173725[] = {Value(function(w12756, "", 1, {}, 2))}; invoke(t173724, NM(16), SITE(116051), t173725, uint32_t(1)); }); }), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t173723, uint32_t(6)); });
return undefined;
}
// function 88367
Value w12756(const Call& c) { (void)c;     Value x_78458 = c[0]; 
return listed({x_78458, Value(3.6)});
}
// function 88433
Value w12763(const Call& c) { (void)c;     Value __78503 = c[0]; Value e_78504 = c[1]; 
return listed({listed({Value((19.0 - (num(e_78504) * 0.09))), Value((0.5 + (num(e_78504) * 0.5)))}), listed({Value((19.7 - (num(e_78504) * 0.09))), Value((0.5 + (num(e_78504) * 0.5)))})});
}
// yellowbridge 88841
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value K_78783 = c[0]; Value i_78784 = c[1]; Value T5_78785 = c[2]; 
Value z_78786 = get(i_78784, NM(146), SITE(116606)); double m3_78787 = ({ Value t174808 = get(K_78783, NM(208), SITE(116607)); (num(t174808) / num(add(z_78786, get(K_78783, NM(319), SITE(116608))))); }); Value P16_78788 = ({ const Value t174809[] = {K_78783, ({ const Value t174810 = K_78783; ({ const Value t174811[] = {get(i_78784, NM(78), SITE(116609)), z_78786}; invoke(t174810, NM(328), SITE(116610), t174811, uint32_t(2)); }); }), ({ const Value t174812 = K_78783; ({ const Value t174813[] = {Value(0.0), z_78786}; invoke(t174812, NM(329), SITE(116611), t174813, uint32_t(2)); }); }), Value(m3_78787), get(T5_78785, NM(49), SITE(116612))}; call(G.pen5_2532, undefined, t174809, uint32_t(5)); }); const Value t174814 = T5_78785; needObject(t174814); Value mat5_78789 = get(t174814, NM(275), SITE(116613)); Value con_78790 = ({ const Value t174815[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_78789, undefined, t174815, uint32_t(1)); }); double E2_78792 = 3400.0; double x02_78793 = Jmax((-E2_78792), ((({ Value t174818 = get(get(K_78783, NM(84), SITE(116614)), NM(7), SITE(116615)); (num(t174818) - num(({ const Value t174816 = P16_78788; ({ const Value t174817[] = {Value(0.0)}; invoke(t174816, NM(122), SITE(116616), t174817, uint32_t(1)); }); }))); }) / m3_78787) - 60.0)); double x12_78794 = Jmin(E2_78792, ((({ Value t174821 = get(K_78783, NM(332), SITE(116617)); (num(t174821) - num(({ const Value t174819 = P16_78788; ({ const Value t174820[] = {Value(0.0)}; invoke(t174819, NM(122), SITE(116618), t174820, uint32_t(1)); }); }))); }) / m3_78787) + 60.0));
if ((x12_78794 <= x02_78793)) {
return undefined;
}
(void)({ const double t174822 = 0.7; set(get(K_78783, NM(167), SITE(116619)), NM(189), Value(t174822), SITE(116620)); t174822; });
Value l_78795 = Value(array());
{ double e_78798 = 0.0;
for (; (e_78798 <= 60.0); (e_78798 = (e_78798 + 1.0))) {
{
Value x_78799 = ({ const Value t174824[] = {Value(x02_78793), Value(x12_78794), Value((e_78798 / 60.0))}; call(G.mix3_257, undefined, t174824, uint32_t(3)); });
(void)({ const Value t174825 = l_78795; ({ const Value t174826[] = {listed({x_78799, Value(f12799(x_78799))})}; invoke(t174825, NM(2), SITE(116621), t174826, uint32_t(1)); }); });
}
} }
(void)({ const Value t174827 = P16_78788; ({ const Value t174828[] = {({ const Value t174833 = ({ const Value t174831 = ({ const Value t174829 = global(NM(181), SITE(116622)); ({ const Value t174830[] = {made(SHAPE(12), {Value((std::floor(((x12_78794 - x02_78793) / 42.0)) + 1.0))}), Value(function(w12800, "", 2, {Value(x02_78793)}, 2))}; invoke(t174829, NM(139), SITE(116623), t174830, uint32_t(2)); }); }); ({ const Value t174832[] = {Value(function(w12801, "", 1, {Value(x12_78794)}, 2))}; invoke(t174831, NM(53), SITE(116624), t174832, uint32_t(1)); }); }); ({ const Value t174834[] = {Value(function(w12802, "", 1, {}, 2))}; invoke(t174833, NM(16), SITE(116625), t174834, uint32_t(1)); }); }), con_78790, Value(Jmax(1.0, (4.0 * m3_78787)))}; invoke(t174827, NM(281), SITE(116626), t174828, uint32_t(3)); }); });
(void)({ const Value t174835 = P16_78788; ({ const Value t174836[] = {({ Arr* t174837 = array(2); spread(t174837, ({ const Value t174838 = l_78795; ({ const Value t174839[] = {Value(function(w12803, "", 1, {}, 2))}; invoke(t174838, NM(16), SITE(116627), t174839, uint32_t(1)); }); })); spread(t174837, ({ const Value t174842 = ({ const Value t174841 = ({ const Value t174840 = l_78795; invoke(t174840, NM(237), SITE(116628), nullptr, uint32_t(0)); }); invoke(t174841, NM(228), SITE(116629), nullptr, uint32_t(0)); }); ({ const Value t174843[] = {Value(function(w12804, "", 1, {}, 2))}; invoke(t174842, NM(16), SITE(116630), t174843, uint32_t(1)); }); })); Value{t174837}; }), con_78790, Value(false)}; invoke(t174835, NM(280), SITE(116631), t174836, uint32_t(3)); }); });
(void)({ const Value t174844 = P16_78788; ({ const Value t174845[] = {listed({({ const Value t174846 = l_78795; ({ const Value t174847[] = {Value(function(w12805, "", 1, {}, 2))}; invoke(t174846, NM(16), SITE(116632), t174847, uint32_t(1)); }); })}), ({ const Value t174848[] = {K_78783, Value(0.25)}; call(G.dark2_2843, undefined, t174848, uint32_t(2)); }), Value(1.0)}; invoke(t174844, NM(281), SITE(116633), t174845, uint32_t(3)); }); });
for (Walk t174849(listed({Value((-1.0)), Value(1.0)})); t174849.next();) { Value d_78810 = t174849.now();
{
double x_78811 = (num(d_78810) * 183.0);
(void)({ const Value t174850 = P16_78788; ({ const Value t174851[] = {Value((x_78811 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_78790, Value(false)}; invoke(t174850, NM(84), SITE(116634), t174851, uint32_t(6)); }); });
(void)({ const Value t174852 = P16_78788; ({ const Value t174853[] = {listed({listed({Value((x_78811 - 3.6)), Value(0.0)}), listed({Value((x_78811 - 2.0)), Value(131.0)}), listed({Value((x_78811 + 2.0)), Value(131.0)}), listed({Value((x_78811 + 3.6)), Value(0.0)})}), con_78790, Value((m3_78787 > 0.5))}; invoke(t174852, NM(280), SITE(116635), t174853, uint32_t(3)); }); });
Value f3_78812 = Value(array());
{ double e_78813 = 1.0;
for (; (e_78813 <= 21.0); (e_78813 = (e_78813 + 1.0))) {
(void)({ const Value t174855 = f3_78812; ({ const Value t174856[] = {listed({listed({Value(x_78811), Value((76.0 + (e_78813 * 2.3)))}), listed({Value((x_78811 - (e_78813 * 8.2))), Value(59.0)})}), listed({listed({Value(x_78811), Value((76.0 + (e_78813 * 2.3)))}), listed({Value((x_78811 + (e_78813 * 8.2))), Value(59.0)})})}; invoke(t174855, NM(2), SITE(116636), t174856, uint32_t(2)); }); });
} }
(void)({ const Value t174857 = P16_78788; ({ const Value t174858[] = {f3_78812, ({ const Value t174859 = K_78783; ({ const Value t174860[] = {({ const Value t174861 = K_78783; ({ const Value t174862[] = {({ const Value t174863 = K_78783; ({ const Value t174864[] = {({ const Value t174865 = K_78783; ({ const Value t174866[] = {z_78786, ({ const Value t174867 = get(K_78783, NM(198), SITE(116637)); ({ const Value t174868[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t174867, NM(302), SITE(116638), t174868, uint32_t(1)); }); })}; invoke(t174865, NM(318), SITE(116639), t174866, uint32_t(2)); }); }), get(get(K_78783, NM(198), SITE(116640)), NM(79), SITE(116641)), Value((0.4 * (1.0 - num(get(get(K_78783, NM(198), SITE(116642)), NM(298), SITE(116643))))))}; invoke(t174863, NM(269), SITE(116644), t174864, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_78783, NM(198), SITE(116645)), NM(230), SITE(116646)))))}; invoke(t174861, NM(269), SITE(116647), t174862, uint32_t(3)); }); })}; invoke(t174859, NM(268), SITE(116648), t174860, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_78787)))}; invoke(t174857, NM(281), SITE(116649), t174858, uint32_t(3)); }); });
if (less(get(get(K_78783, NM(198), SITE(116650)), NM(230), SITE(116651)), Value(0.01), 1)) {
(void)({ const Value t174869[] = {K_78783, ({ const Value t174870 = P16_78788; ({ const Value t174871[] = {Value(x_78811)}; invoke(t174870, NM(122), SITE(116652), t174871, uint32_t(1)); }); }), ({ const Value t174872 = P16_78788; ({ const Value t174873[] = {Value(96.0)}; invoke(t174872, NM(276), SITE(116653), t174873, uint32_t(1)); }); }), Value((60.0 * m3_78787)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_78783, NM(198), SITE(116654)), NM(230), SITE(116655)))))}; call(G.glow3_2533, undefined, t174869, uint32_t(6)); });
}
for (Walk t174874(listed({Value((-34.0)), Value(34.0)})); t174874.next();) { Value e_78814 = t174874.now();
(void)({ const Value t174875 = P16_78788; ({ const Value t174876[] = {Value((num(add(Value(x_78811), e_78814)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_78790, Value(false)}; invoke(t174875, NM(84), SITE(116656), t174876, uint32_t(6)); }); });
}
}
}
(void)({ const Value t174877[] = {K_78783, P16_78788, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED14_2836}; call(G.lampRow_2588, undefined, t174877, uint32_t(4)); });
(void)({ const Value t174878[] = {K_78783, P16_78788, ({ const Value t174881 = ({ const Value t174879 = global(NM(181), SITE(116657)); ({ const Value t174880[] = {made(SHAPE(12), {Value(Jmin(90.0, std::floor(((x12_78794 - x02_78793) / 45.0))))}), Value(function(w12806, "", 2, {Value(x02_78793)}, 2))}; invoke(t174879, NM(139), SITE(116658), t174880, uint32_t(2)); }); }); ({ const Value t174882[] = {Value(function(w12807, "", 1, {}, 2))}; invoke(t174881, NM(16), SITE(116659), t174882, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2588, undefined, t174878, uint32_t(6)); });
{ double e_78818 = 0.0;
for (; (e_78818 < 7.0); (e_78818 = (e_78818 + 1.0))) {
{
double u_78819 = (Jmod((Jmod(({ double t174885 = ({ Value t174884 = get(K_78783, NM(161), SITE(116660)); (num(t174884) * (truthy(double(i32(e_78818) & i32(1.0))) ? 26.0 : (-26.0))); }); (t174885 + (e_78818 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_78819 > x02_78793) && (u_78819 < x12_78794))) {
{
(void)({ Value t174891 = get(K_78783, NM(167), SITE(116664)); ({ const Value t174890 = (less(get(get(K_78783, NM(198), SITE(116662)), NM(230), SITE(116663)), Value(0.4), 1) ? ({ const Value t174886 = K_78783; ({ const Value t174887[] = {(truthy(double(i32(e_78818) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t174886, NM(268), SITE(116661), t174887, uint32_t(2)); }); }) : ({ const Value t174888[] = {({ Value t174889 = G.SHADE_2773; element(t174889, Jmod(e_78818, 6.0)); })}; call(mat5_78789, undefined, t174888, uint32_t(1)); })); set(t174891, NM(27), t174890, SITE(116665)); t174890; }); });
(void)({ const Value t174892 = get(K_78783, NM(167), SITE(116666)); ({ const Value t174893[] = {({ const Value t174894 = P16_78788; ({ const Value t174895[] = {Value(u_78819)}; invoke(t174894, NM(122), SITE(116667), t174895, uint32_t(1)); }); }), ({ const Value t174896 = P16_78788; ({ const Value t174897[] = {Value((f12799(Value(u_78819)) + 4.6))}; invoke(t174896, NM(276), SITE(116668), t174897, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_78787))), Value(Jmax(1.2, (2.4 * m3_78787)))}; invoke(t174892, NM(46), SITE(116669), t174893, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 88855
Value w12805(const Call& c) { (void)c;     const Value t174903 = listOf(c[0]); Value x_78808 = element(t174903, 0.0); Value y_78809 = element(t174903, 1.0); 
return listed({x_78808, Value((num(y_78809) - 3.0))});
}
// canetrain 89000
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value K_78912 = c[0]; Value i_78913 = c[1]; Value T5_78914 = c[2]; 
Value P16_78915 = ({ const Value t175233[] = {K_78912, T5_78914}; call(G.P04_2841, undefined, t175233, uint32_t(2)); }); const Value t175234 = T5_78914; needObject(t175234); Value mat5_78916 = get(t175234, NM(275), SITE(116831)); Value r_78917 = get(t175234, NM(165), SITE(116832)); double E2_78918 = 260.0; double y_78919 = 1.5;
(void)({ const Value t175235 = P16_78915; ({ const Value t175236[] = {listed({listed({Value((-E2_78918)), Value(0.0)}), listed({Value(((-E2_78918) + 3.0)), Value((y_78919 - 0.3))}), listed({Value((E2_78918 - 3.0)), Value((y_78919 - 0.3))}), listed({Value(E2_78918), Value(0.0)})}), ({ const Value t175237[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_78916, undefined, t175237, uint32_t(1)); }), Value(false)}; invoke(t175235, NM(280), SITE(116833), t175236, uint32_t(3)); }); });
(void)({ const Value t175238 = P16_78915; ({ const Value t175239[] = {listed({listed({listed({Value(((-E2_78918) + 3.0)), Value((y_78919 - 0.1))}), listed({Value((E2_78918 - 3.0)), Value((y_78919 - 0.1))})})}), ({ const Value t175240[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_78916, undefined, t175240, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P16_78915, NM(270), SITE(116834))))))}; invoke(t175238, NM(281), SITE(116835), t175239, uint32_t(3)); }); });
double u_78920 = (58.0 + (88.0 * std::sin((num(({ Value t175242 = get(K_78912, NM(161), SITE(116836)); add(t175242, Value((num(({ const Value t175241[] = {Value(1.0)}; call(r_78917, undefined, t175241, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_78925 = 0.0;
for (; (e_78925 < 8.0); (e_78925 = (e_78925 + 1.0))) {
{
double a2_78926 = ((u_78920 - 15.0) - (e_78925 * 11.4));
(void)({ const Value t175244 = P16_78915; ({ const Value t175245[] = {Value((a2_78926 - 5.2)), Value((y_78919 + 0.8)), Value(10.4), Value(0.3), ({ const Value t175246[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_78916, undefined, t175246, uint32_t(1)); })}; invoke(t175244, NM(84), SITE(116837), t175245, uint32_t(5)); }); });
(void)({ const Value t175247 = P16_78915; ({ const Value t175248[] = {listed({listed({Value((a2_78926 - 5.1)), Value((y_78919 + 1.1))}), listed({Value((a2_78926 - 5.0)), Value((y_78919 + 3.6))}), listed({Value((a2_78926 - 2.0)), Value((y_78919 + 4.2))}), listed({Value((a2_78926 + 2.0)), Value((y_78919 + 4.0))}), listed({Value((a2_78926 + 5.0)), Value((y_78919 + 3.6))}), listed({Value((a2_78926 + 5.1)), Value((y_78919 + 1.1))})}), ({ const Value t175249[] = {(less(({ const Value t175250[] = {K_78912}; call(G.season2_2845, undefined, t175250, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_78916, undefined, t175249, uint32_t(1)); })}; invoke(t175247, NM(280), SITE(116838), t175248, uint32_t(2)); }); });
(void)({ const Value t175251 = P16_78915; ({ const Value t175252[] = {({ Arr* t175253 = array(3); spread(t175253, ({ const Value t175254[] = {P16_78915, Value((a2_78926 - 5.1)), Value((a2_78926 + 5.1)), Value(7.0), Value((y_78919 + 1.1)), Value((y_78919 + 3.7))}; call(G.rows__2881, undefined, t175254, uint32_t(6)); })); t175253->push(listed({listed({Value((a2_78926 - 5.1)), Value((y_78919 + 3.7))}), listed({Value((a2_78926 + 5.1)), Value((y_78919 + 3.7))})})); t175253->push(listed({listed({Value((a2_78926 - 5.1)), Value((y_78919 + 2.4))}), listed({Value((a2_78926 + 5.1)), Value((y_78919 + 2.4))})})); Value{t175253}; }), ({ const Value t175255[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_78916, undefined, t175255, uint32_t(1)); }), Value(1.1)}; invoke(t175251, NM(281), SITE(116839), t175252, uint32_t(3)); }); });
for (Walk t175256(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t175256.next();) { Value x_78927 = t175256.now();
(void)f12816(add(Value(a2_78926), x_78927), MISSING, P16_78915, y_78919, mat5_78916);
}
}
} }
Value q2_78922 = ({ const Value t175257[] = {({ Value t175258 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t175258, Jmod(num(get(i_78913, NM(144), SITE(116840))), 3.0)); })}; call(mat5_78916, undefined, t175257, uint32_t(1)); });
(void)({ const Value t175259 = P16_78915; ({ const Value t175260[] = {Value((u_78920 - 8.4)), Value((y_78919 + 0.8)), Value(17.0), Value(0.5), ({ const Value t175261[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_78916, undefined, t175261, uint32_t(1)); })}; invoke(t175259, NM(84), SITE(116841), t175260, uint32_t(5)); }); });
(void)({ const Value t175262 = P16_78915; ({ const Value t175263[] = {Value((u_78920 - 8.0)), Value((y_78919 + 1.3)), Value(10.6), Value(2.4), q2_78922}; invoke(t175262, NM(84), SITE(116842), t175263, uint32_t(5)); }); });
(void)({ const Value t175264 = P16_78915; ({ const Value t175265[] = {Value((u_78920 + 2.6)), Value((y_78919 + 1.3)), Value(3.0), Value(3.4), q2_78922}; invoke(t175264, NM(84), SITE(116843), t175265, uint32_t(5)); }); });
(void)({ const Value t175266 = P16_78915; ({ const Value t175267[] = {Value((u_78920 + 5.6)), Value((y_78919 + 1.3)), Value(2.8), Value(1.9), q2_78922}; invoke(t175266, NM(84), SITE(116844), t175267, uint32_t(5)); }); });
(void)({ const Value t175268 = P16_78915; ({ const Value t175269[] = {Value((u_78920 + 3.0)), Value((y_78919 + 3.0)), Value(2.2), Value(1.2), ({ const Value t175270[] = {K_78912, Value(0.4)}; call(G.pane3_2531, undefined, t175270, uint32_t(2)); })}; invoke(t175268, NM(84), SITE(116845), t175269, uint32_t(5)); }); });
(void)({ const Value t175271 = P16_78915; ({ const Value t175272[] = {Value((u_78920 - 8.0)), Value((y_78919 + 2.2)), Value(10.6), Value(0.5), ({ const Value t175273[] = {G.CREAM5_2840}; call(mat5_78916, undefined, t175273, uint32_t(1)); }), Value(false)}; invoke(t175271, NM(84), SITE(116846), t175272, uint32_t(6)); }); });
for (Walk t175274(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t175274.next();) { Value x_78928 = t175274.now();
(void)f12816(add(Value(u_78920), x_78928), 0.5, P16_78915, y_78919, mat5_78916);
}
(void)({ const Value t175275[] = {K_78912, P16_78915, listed({listed({Value((u_78920 + 8.6)), Value((y_78919 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t175275, uint32_t(6)); });
{ double e_78929 = 0.0;
for (; (e_78929 < 3.0); (e_78929 = (e_78929 + 1.0))) {
{
Value v_78930 = ({ Value t175277 = get(K_78912, NM(161), SITE(116847)); f62(t175277, 0.6, e_78929, Value(3.0), undefined); });
(void)({ Value t175283 = get(K_78912, NM(167), SITE(116848)); Value t175284 = ({ const Value t175278 = P16_78915; ({ const Value t175279[] = {Value(((u_78920 - 2.0) - (num(v_78930) * 5.0)))}; invoke(t175278, NM(122), SITE(116849), t175279, uint32_t(1)); }); }); Value t175285 = ({ const Value t175280 = P16_78915; ({ const Value t175281[] = {Value(((y_78919 + 4.2) + (num(v_78930) * 2.0)))}; invoke(t175280, NM(276), SITE(116850), t175281, uint32_t(1)); }); }); double t175286 = ({ Value t175282 = add(Value(0.4), v_78930); (num(t175282) * num(get(P16_78915, NM(270), SITE(116851)))); }); Value t175287 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t175288 = (0.2 * (1.0 - num(v_78930))); f70(t175283, t175284, t175285, t175286, t175287, Value(t175288), Value(e_78929)); });
}
} }
return undefined;
}
// terrace3 89870
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K_79435 = c[0]; Value i_79436 = c[1]; Value X_79437 = c[2]; Value m3_79438 = c[3]; 

if ((less(f12907(Value(1.0), K_79435, i_79436), Value(0.62), 1) || less(get(get(K_79435, NM(158), SITE(117703)), NM(141), SITE(117704)), Value(0.4), 1))) {
return undefined;
}
Value mat5_79440 = ({ const Value t176801[] = {K_79435}; call(G.near6_2529, undefined, t176801, uint32_t(1)); }); Value P16_79441 = ({ const Value t176802[] = {K_79435, ({ const Value t176803 = K_79435; ({ const Value t176804[] = {X_79437, Value(56.6)}; invoke(t176803, NM(328), SITE(117705), t176804, uint32_t(2)); }); }), add(({ const Value t176805 = K_79435; ({ const Value t176806[] = {({ const Value t176807 = get(K_79435, NM(157), SITE(117706)); ({ const Value t176808[] = {add(X_79437, Value(9.0))}; invoke(t176807, NM(42), SITE(117707), t176808, uint32_t(1)); }); }), Value(56.6)}; invoke(t176805, NM(329), SITE(117708), t176806, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t176809 = get(K_79435, NM(208), SITE(117709)); (num(t176809) / num(add(Value(56.6), get(K_79435, NM(319), SITE(117710))))); })), ({ const Value t176810 = K_79435; ({ const Value t176811[] = {get(K_79435, NM(49), SITE(117711)), Value(0.7)}; invoke(t176810, NM(268), SITE(117712), t176811, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t176802, uint32_t(5)); }); Value q2_79442 = ({ const Value t176812[] = {({ Value t176813 = G.SHADE_2773; element(t176813, double(i32((num(f12907(Value(2.0), K_79435, i_79436)) * 6.0)) | i32(0.0))); })}; call(mat5_79440, undefined, t176812, uint32_t(1)); });
(void)({ const double t176814 = 0.9; set(get(K_79435, NM(167), SITE(117713)), NM(189), Value(t176814), SITE(117714)); t176814; });
{ double e_79444 = 0.0;
for (; (e_79444 < 4.0); (e_79444 = (e_79444 + 1.0))) {
{
double a2_79445 = (2.4 + (e_79444 * 4.0));
(void)({ const Value t176816[] = {K_79435, P16_79441, Value(a2_79445), Value(2.5), q2_79442, Value(0.0)}; call(G.parasol2_2814, undefined, t176816, uint32_t(6)); });
(void)({ const Value t176817 = P16_79441; ({ const Value t176818[] = {Value((a2_79445 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t176819[] = {G.CREAM6_2894}; call(mat5_79440, undefined, t176819, uint32_t(1)); })}; invoke(t176817, NM(84), SITE(117715), t176818, uint32_t(5)); }); });
(void)({ const Value t176820 = P16_79441; ({ const Value t176821[] = {listed({listed({listed({Value(a2_79445), Value(0.0)}), listed({Value(a2_79445), Value(0.7)})})}), get(P16_79441, NM(274), SITE(117716)), Value(1.0)}; invoke(t176820, NM(281), SITE(117717), t176821, uint32_t(3)); }); });
if ((less(get(get(K_79435, NM(198), SITE(117718)), NM(383), SITE(117719)), Value((-22.0)), 1) && less(get(K_79435, NM(140), SITE(117720)), Value(8.0), 1))) {
{
for (Walk t176822(listed({Value((-1.0)), Value(1.0)})); t176822.next();) { Value d_79446 = t176822.now();
if (less(f12907(add(Value((10.0 + (e_79444 * 2.0))), d_79446), K_79435, i_79436), Value(0.72), 0)) {
(void)({ const Value t176823 = K_79435; ({ const Value t176824[] = {({ Value t176825 = add(X_79437, Value(a2_79445)); add(t176825, Value((num(d_79446) * 0.85))); }), Value(56.4), ({ Obj* t176826 = object(5); copyInto(t176826, ({ const Value t176827 = K_79435; ({ const Value t176828[] = {Value(double(i32(num(add(Value(({ double t176829 = (num(i_79436) * 11.0); (t176829 + (e_79444 * 2.0)); })), d_79446))) & i32(4095.0)))}; invoke(t176827, NM(384), SITE(117721), t176828, uint32_t(1)); }); })); t176826->put(NM(151), TX(1214)); t176826->put(NM(722), TX(1355)); t176826->put(NM(152), Value((-num(d_79446)))); t176826->put(NM(58), (less(d_79446, Value(0.0), 1) ? TX(966) : ({ 0.0; undefined; }))); Value{t176826}; })}; invoke(t176823, NM(164), SITE(117722), t176824, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t176830 = P16_79441; ({ const Value t176831[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t176832[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_79440, undefined, t176832, uint32_t(1)); })}; invoke(t176830, NM(280), SITE(117723), t176831, uint32_t(2)); }); });
(void)({ m3_79438; undefined; });
return undefined;
}
// function 90502
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value e_79572 = c[0]; 
return ({ const Value t177070 = ({ const Value t177069 = ({ const Value t177068[] = {e_79572}; call(G.night6_2917, undefined, t177068, uint32_t(1)); }); !truthy(t177069) ? t177069 : Value(less(get(e_79572, NM(364), SITE(117858)), Value(70.0), 1)); }); !truthy(t177070) ? t177070 : Value(less(get(e_79572, NM(364), SITE(117859)), Value(170.0), 0)); });
}
// fresh2 90998
Value w12996(const Call& c) { (void)c;     Value q2_79652 = c[0]; 
return made(SHAPE(1895), {q2_79652, ({ const Value t177156 = get(q2_79652, NM(1624), SITE(117949)); ({ const Value t177157[] = {Value(function(w12997, "", 0, {}, 2))}; invoke(t177156, NM(16), SITE(117950), t177157, uint32_t(1)); }); }), ({ const Value t177158 = get(q2_79652, NM(1624), SITE(117951)); ({ const Value t177159[] = {Value(function(w12998, "", 0, {}, 2))}; invoke(t177158, NM(16), SITE(117952), t177159, uint32_t(1)); }); }), ({ const Value t177160 = global(NM(181), SITE(117953)); ({ const Value t177161[] = {made(SHAPE(12), {get(q2_79652, NM(1625), SITE(117954))}), Value(function(w12999, "", 2, {q2_79652}, 2))}; invoke(t177160, NM(139), SITE(117955), t177161, uint32_t(2)); }); }), ({ const Value t177162[] = {get(q2_79652, NM(1625), SITE(117956))}; construct(global(NM(544), SITE(117957)), t177162, uint32_t(1)); }), ({ const Value t177163[] = {get(q2_79652, NM(1625), SITE(117958))}; construct(global(NM(579), SITE(117959)), t177163, uint32_t(1)); }), ({ const Value t177164 = get(q2_79652, NM(1624), SITE(117960)); ({ const Value t177165[] = {Value(function(w13000, "", 0, {}, 2))}; invoke(t177164, NM(16), SITE(117961), t177165, uint32_t(1)); }); }), construct(global(NM(428), SITE(117962)), nullptr, uint32_t(0)), ({ const Value t177166[] = {lengthOf(get(q2_79652, NM(1624), SITE(117963)), SITE(117964))}; construct(global(NM(1177), SITE(117965)), t177166, uint32_t(1)); }), ({ const Value t177167[] = {lengthOf(get(q2_79652, NM(1624), SITE(117966)), SITE(117967))}; construct(global(NM(1177), SITE(117968)), t177167, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t177168[] = {get(q2_79652, NM(1625), SITE(117969))}; construct(global(NM(544), SITE(117970)), t177168, uint32_t(1)); }), Value(0.0)});
}
// tank 91719
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79993 = c[0]; Value w_79994 = c[1]; Value h4_79995 = c[2]; Value sd_79996 = c[3]; 
double n3_79997 = (2.0 + Jmod(num(sd_79996), 2.0)); double W9_79998 = (num(w_79994) / n3_79997);
{ double i_79999 = 0.0;
for (; (i_79999 < n3_79997); (i_79999 = (i_79999 + 1.0))) {
{
double x_80000 = ({ double t177755 = ((-num(w_79994)) / 2.0); (t177755 + (W9_79998 * (i_79999 + 0.5))); }); double H6_80001 = (num(h4_79995) * (0.7 + (0.3 * num(({ const Value t177756[] = {sd_79996, Value(i_79999)}; call(G.hash_260, undefined, t177756, uint32_t(2)); }))))); Value q2_80002 = ({ Value t177757 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t177757, Jmod(num(add(sd_79996, Value(i_79999))), 3.0)); }); double R5_80003 = (W9_79998 * 0.44);
(void)({ const Value t177758 = B13_79993; ({ const Value t177759[] = {listed({listed({Value((x_80000 - R5_80003)), Value(0.0)}), listed({Value((x_80000 - R5_80003)), Value((H6_80001 - (R5_80003 * 0.5)))}), listed({Value((x_80000 - R5_80003)), Value(H6_80001), Value(x_80000), Value(H6_80001)}), listed({Value((x_80000 + R5_80003)), Value(H6_80001), Value((x_80000 + R5_80003)), Value((H6_80001 - (R5_80003 * 0.5)))}), listed({Value((x_80000 + R5_80003)), Value(0.0)})}), q2_80002}; invoke(t177758, NM(280), SITE(118309), t177759, uint32_t(2)); }); });
(void)({ const Value t177760 = B13_79993; ({ const Value t177761[] = {Value((x_80000 - R5_80003)), Value(0.0), Value((2.0 * R5_80003)), Value((H6_80001 - (R5_80003 * 0.3))), Value(0.4)}; invoke(t177760, NM(15), SITE(118310), t177761, uint32_t(5)); }); });
{ double y_80004 = (H6_80001 * 0.2);
for (; (y_80004 < (H6_80001 * 0.9)); (void)(y_80004 = (y_80004 + (H6_80001 * 0.22)))) {
(void)({ const Value t177763 = B13_79993; ({ const Value t177764[] = {listed({listed({Value((x_80000 - R5_80003)), Value(y_80004)}), listed({Value((x_80000 + R5_80003)), Value(y_80004)})}), null, Value(0.0), Value(0.5)}; invoke(t177763, NM(49), SITE(118311), t177764, uint32_t(4)); }); });
} }
(void)({ const Value t177765 = B13_79993; ({ const Value t177766[] = {listed({listed({Value(((x_80000 + R5_80003) + 0.6)), Value(0.0)}), listed({Value(((x_80000 + R5_80003) + 0.6)), Value((H6_80001 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t177765, NM(49), SITE(118312), t177766, uint32_t(3)); }); });
(void)({ const Value t177767 = B13_79993; ({ const Value t177768[] = {Value((x_80000 - (R5_80003 * 0.7))), Value((H6_80001 * 0.52)), Value((R5_80003 * 1.4)), Value((H6_80001 * 0.07)), (truthy(Jmod(num(sd_79996), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t177767, NM(84), SITE(118313), t177768, uint32_t(6)); }); });
}
} }
(void)({ const Value t177769 = B13_79993; ({ const Value t177770[] = {listed({listed({Value(((-num(w_79994)) / 2.0)), Value((num(h4_79995) * 0.3))}), listed({Value((num(w_79994) / 2.0)), Value((num(h4_79995) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t177769, NM(49), SITE(118314), t177770, uint32_t(3)); }); });
return undefined;
}
// door 94943
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80800 = c[0]; 
(void)({ const Value t179489[] = {B13_80800, G.HULL2_3121, G.DADO_3122}; call(G.base5_3120, undefined, t179489, uint32_t(3)); });
(void)({ const Value t179490 = B13_80800; ({ const Value t179491[] = {({ const Value t179492 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t179493[] = {Value(function(w13276, "", 1, {}, 2))}; invoke(t179492, NM(16), SITE(119282), t179493, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t179490, NM(280), SITE(119283), t179491, uint32_t(3)); }); });
(void)({ const Value t179494 = B13_80800; ({ const Value t179495[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t179494, NM(84), SITE(119284), t179495, uint32_t(6)); }); });
(void)({ const Value t179496 = B13_80800; ({ const Value t179497[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t179496, NM(267), SITE(119285), t179497, uint32_t(5)); }); });
(void)({ const Value t179498 = B13_80800; ({ const Value t179499[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t179498, NM(267), SITE(119286), t179499, uint32_t(5)); }); });
(void)({ const Value t179500 = B13_80800; ({ const Value t179501[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t179500, NM(49), SITE(119287), t179501, uint32_t(3)); }); });
(void)({ const Value t179502 = B13_80800; ({ const Value t179503[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t179502, NM(49), SITE(119288), t179503, uint32_t(3)); }); });
for (Walk t179504(listed({Value(0.4), Value(1.2), Value(2.0)})); t179504.next();) { Value y_80802 = t179504.now();
(void)({ const Value t179505 = B13_80800; ({ const Value t179506[] = {Value((-1.36)), y_80802, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t179505, NM(84), SITE(119289), t179506, uint32_t(5)); }); });
}
(void)({ const Value t179507 = B13_80800; ({ const Value t179508[] = {TX(8723), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t179507, NM(39), SITE(119290), t179508, uint32_t(5)); }); });
(void)({ const Value t179509 = B13_80800; ({ const Value t179510[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t179509, NM(84), SITE(119291), t179510, uint32_t(6)); }); });
(void)({ const Value t179511 = B13_80800; ({ const Value t179512[] = {TX(2288), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t179511, NM(39), SITE(119292), t179512, uint32_t(5)); }); });
(void)({ const Value t179513 = B13_80800; ({ const Value t179514[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_3106)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t179513, NM(49), SITE(119293), t179514, uint32_t(3)); }); });
(void)({ const Value t179515 = B13_80800; ({ const Value t179516[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_3106)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t179515, NM(49), SITE(119294), t179516, uint32_t(3)); }); });
{ double y_80803 = 0.3;
for (; ({ double t179518 = y_80803; (t179518 < G.H3_3106); }); (void)(y_80803 = (y_80803 + 0.34))) {
(void)({ const Value t179519 = B13_80800; ({ const Value t179520[] = {listed({listed({Value(4.4), Value(y_80803)}), listed({Value(4.9), Value(y_80803)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t179519, NM(49), SITE(119295), t179520, uint32_t(3)); }); });
} }
(void)({ const Value t179521 = B13_80800; ({ const Value t179522[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t179521, NM(84), SITE(119296), t179522, uint32_t(6)); }); });
{ double e_80804 = 0.0;
for (; (e_80804 < 4.0); (e_80804 = (e_80804 + 1.0))) {
(void)({ const Value t179524 = B13_80800; ({ const Value t179525[] = {Value((-5.0)), Value((3.3 - (e_80804 * 0.42))), Value((2.2 - (0.4 * double(i32(e_80804) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t179524, NM(84), SITE(119297), t179525, uint32_t(6)); }); });
} }
(void)({ const Value t179526[] = {B13_80800, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_3123, undefined, t179526, uint32_t(4)); });
(void)({ const Value t179527[] = {B13_80800, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3119, undefined, t179527, uint32_t(2)); });
return undefined;
}
// higan 97714
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value d_81881 = c[0]; 
return ({ const Value t182361[] = {d_81881, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3253, undefined, t182361, uint32_t(5)); });
}
// bon 97725
Value w13480(const Call& c) { (void)c;     Value d_81892 = c[0]; 
return Value((less(d_81892, Value(222.0), 1) && less(d_81892, Value(230.0), 0)));
}
// fadeAt 98574
Value w13550(const Call& c) { Globals& G = *now_; (void)c;     Value u_82326 = c[0]; Value a2_82327 = c[1]; Value b_82328 = c[2]; Value r_82329 = c[3]; 
return Value(({ Value t183188 = ({ const Value t183186[] = {Value(((num(u_82326) - num(a2_82327)) / num(r_82329)))}; call(G.clamp4_256, undefined, t183186, uint32_t(1)); }); (num(t183188) * num(({ const Value t183187[] = {Value(((num(b_82328) - num(u_82326)) / num(r_82329)))}; call(G.clamp4_256, undefined, t183187, uint32_t(1)); }))); }));
}
// turnOf 98581
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value l_82336 = c[0]; Value s2_82337 = c[1]; 
return element(l_82336, ({ const Value t183192[] = {Value((std::floor(num(s2_82337)) + std::floor((num(s2_82337) / 4.0)))), lengthOf(l_82336, SITE(121321))}; call(G.mod2_3315, undefined, t183192, uint32_t(2)); }));
}
// W9 98707
Value f13572(double a2_82466, double b_82467, Value K_82444) { Globals& G = *now_; 
return ({ const Value t183362[] = {K_82444, Value(a2_82466), Value(b_82467)}; call(G.windows2_3262, undefined, t183362, uint32_t(3)); });
}
// fanOf 105544
Value w14033(const Call& c) { (void)c;     Value sc_84967 = c[0]; Value p_84968 = c[1]; Value step4_84969 = c[2]; 
Value q2_84970 = ({ const Value t189441 = get(sc_84967, NM(160), SITE(124863)); ({ const Value t189442[] = {Value((num(get(p_84968, NM(78), SITE(124864))) - num(step4_84969))), Value(object())}; invoke(t189441, NM(54), SITE(124865), t189442, uint32_t(2)); }); }); Value r_84971 = ({ const Value t189443 = get(sc_84967, NM(160), SITE(124866)); ({ const Value t189444[] = {add(get(p_84968, NM(78), SITE(124867)), step4_84969), Value(object())}; invoke(t189443, NM(54), SITE(124868), t189444, uint32_t(2)); }); });
return listed({Value(({ Value t189445 = get(r_84971, NM(7), SITE(124869)); (num(t189445) - num(get(q2_84970, NM(7), SITE(124870)))); })), Value(({ Value t189446 = get(r_84971, NM(146), SITE(124871)); (num(t189446) - num(get(q2_84970, NM(146), SITE(124872)))); })), Value(({ double t189447 = std::cos(num(get(r_84971, NM(134), SITE(124873)))); (t189447 - std::cos(num(get(q2_84970, NM(134), SITE(124874))))); })), Value(({ double t189448 = std::sin(num(get(r_84971, NM(134), SITE(124875)))); (t189448 - std::sin(num(get(q2_84970, NM(134), SITE(124876))))); }))});
}
// function 108652
Value w14270(const Call& c) { Globals& G = *now_; (void)c;   const Value X_86503 = c.fn->held_()[0]; const Value S37_86492 = c.fn->held_()[1];  Value e_86504 = restArgs(c, 0); 
return ({ Arr* t191944 = array(4); t191944->push(Value(85.0)); t191944->push(Value(Jround((num(X_86503) * 10.0)))); t191944->push(S37_86492); spread(t191944, e_86504); const Value t191944r = call(G.hash_260, undefined, t191944->a, uint32_t(t191944->n)); keep(t191944); t191944r; });
}
// build 108790
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value K_86634 = c[0]; Value X_86635 = c[1]; Value near13_86636 = c[2]; Value s2_86637 = c[3]; 
if ((less(s2_86637, Value(0.0), 0) && equal(get(K_86634, NM(153), SITE(126251)), Value(1.0)))) {
{
Value c2_86638 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_86639 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D10_86640 = get(G.TOWER3_3708, NM(253), SITE(126252));
(void)({ const Value t192132 = K_86634; ({ const Value t192133[] = {add(X_86635, Value(9.0)), D10_86640}; invoke(t192132, NM(54), SITE(126253), t192133, uint32_t(2)); }); });
(void)({ const Value t192134 = K_86634; ({ const Value t192135[] = {add(X_86635, Value(3.0)), add(X_86635, Value(15.0)), D10_86640, add(D10_86640, Value(6.4)), Value(0.0), Value(6.4), c2_86638}; invoke(t192134, NM(84), SITE(126254), t192135, uint32_t(7)); }); });
(void)({ const Value t192136 = K_86634; ({ const Value t192137[] = {add(X_86635, Value(2.4)), add(X_86635, Value(15.6)), Value((num(D10_86640) - 0.6)), add(D10_86640, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t192138[] = {c2_86638, Value(0.96)}; call(G.dim8_3688, undefined, t192138, uint32_t(2)); })}; invoke(t192136, NM(84), SITE(126255), t192137, uint32_t(7)); }); });
(void)({ const Value t192139 = K_86634; ({ const Value t192140[] = {add(X_86635, Value(2.0)), add(X_86635, Value(16.0)), Value((num(D10_86640) - 1.1)), add(D10_86640, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t192141[] = {get(G.C2_3689, NM(230), SITE(126256)), Value(1.6)}; call(G.dim8_3688, undefined, t192141, uint32_t(2)); })}; invoke(t192139, NM(84), SITE(126257), t192140, uint32_t(7)); }); });
{ double q2_86641 = 0.0;
for (; (q2_86641 < 6.0); (q2_86641 = (q2_86641 + 1.0))) {
(void)({ const Value t192143 = K_86634; ({ const Value t192144[] = {({ Value t192145 = add(X_86635, Value(2.9)); add(t192145, Value((q2_86641 * 2.1))); }), ({ Value t192146 = add(X_86635, Value(4.7)); add(t192146, Value((q2_86641 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D10_86640) - 0.63)), ((q2_86641 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_86639), Value(((q2_86641 == 2.0) ? 2.0 : 3.0))}; invoke(t192143, NM(372), SITE(126258), t192144, uint32_t(7)); }); });
} }
{ double q2_86642 = 0.0;
for (; (q2_86642 < 3.0); (q2_86642 = (q2_86642 + 1.0))) {
(void)({ const Value t192148 = K_86634; ({ const Value t192149[] = {add(X_86635, Value(2.37)), Value(({ double t192150 = (num(D10_86640) - 0.3); (t192150 + (q2_86642 * 2.4)); })), ({ Value t192151 = add(D10_86640, Value(1.7)); add(t192151, Value((q2_86642 * 2.4))); }), Value(7.0), Value(8.6), g_86639}; invoke(t192148, NM(123), SITE(126259), t192149, uint32_t(6)); }); });
} }
for (Walk t192152(listed({Value(1.2), Value(3.8)})); t192152.next();) { Value y_86643 = t192152.now();
{ double q2_86644 = 0.0;
for (; (q2_86644 < 4.0); (q2_86644 = (q2_86644 + 1.0))) {
{
if (((q2_86644 == 0.0) && less(y_86643, Value(2.0), 1))) {
continue;
}
(void)({ const Value t192154 = K_86634; ({ const Value t192155[] = {({ Value t192156 = add(X_86635, Value(4.0)); add(t192156, Value((q2_86644 * 2.7))); }), ({ Value t192157 = add(X_86635, Value(5.5)); add(t192157, Value((q2_86644 * 2.7))); }), y_86643, add(y_86643, Value(1.3)), Value((num(D10_86640) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t192154, NM(372), SITE(126260), t192155, uint32_t(6)); }); });
(void)({ const Value t192158 = K_86634; ({ const Value t192159[] = {({ Value t192160 = add(X_86635, Value(3.9)); add(t192160, Value((q2_86644 * 2.7))); }), ({ Value t192161 = add(X_86635, Value(5.6)); add(t192161, Value((q2_86644 * 2.7))); }), Value((num(y_86643) - 0.1)), y_86643, Value((num(D10_86640) - 0.05)), ({ const Value t192162[] = {c2_86638, Value(1.08)}; call(G.dim8_3688, undefined, t192162, uint32_t(2)); })}; invoke(t192158, NM(372), SITE(126261), t192159, uint32_t(6)); }); });
}
} }
}
for (Walk t192163(listed({Value(0.0), Value(1.0)})); t192163.next();) { Value e_86645 = t192163.now();
{
Value R5_86647 = get(G.TOWER3_3708, NM(165), SITE(126262));
{ double i_86653 = 0.0;
for (; (i_86653 < 16.0); (i_86653 = (i_86653 + 1.0))) {
{
const Value t192165 = listOf(listed({f14299(i_86653), f14299((i_86653 + 1.0))})); Value p_86654 = element(t192165, 0.0); Value q2_86655 = element(t192165, 1.0); double w_86656 = 1.13;
(void)({ const Value t192166 = K_86634; ({ const Value t192167[] = {listed({f14298(0.0, 0.0, 0.0, e_86645, D10_86640), ({ double t192168 = ((num(element(p_86654, 0.0)) * num(R5_86647)) * w_86656); f14298(t192168, ((num(element(p_86654, 1.0)) * num(R5_86647)) * w_86656), 0.0, e_86645, D10_86640); }), ({ double t192169 = ((num(element(q2_86655, 0.0)) * num(R5_86647)) * w_86656); f14298(t192169, ((num(element(q2_86655, 1.0)) * num(R5_86647)) * w_86656), 0.0, e_86645, D10_86640); }), f14298(0.0, 0.0, 0.0, e_86645, D10_86640)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t192166, NM(804), SITE(126263), t192167, uint32_t(2)); }); });
(void)({ const Value t192170 = K_86634; ({ const Value t192171[] = {listed({f14298(0.0, 0.0, 0.03, e_86645, D10_86640), ({ double t192172 = (num(element(p_86654, 0.0)) * num(R5_86647)); f14298(t192172, (num(element(p_86654, 1.0)) * num(R5_86647)), 0.03, e_86645, D10_86640); }), ({ double t192173 = (num(element(q2_86655, 0.0)) * num(R5_86647)); f14298(t192173, (num(element(q2_86655, 1.0)) * num(R5_86647)), 0.03, e_86645, D10_86640); }), f14298(0.0, 0.0, 0.03, e_86645, D10_86640)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t192170, NM(804), SITE(126264), t192171, uint32_t(3)); }); });
}
} }
{ double i_86657 = 0.0;
for (; (i_86657 < 12.0); (i_86657 = (i_86657 + 1.0))) {
{
double u_86658 = std::sin(((i_86657 * M_PI) / 6.0)); double v_86659 = std::cos(((i_86657 * M_PI) / 6.0)); double w_86660 = (truthy(Jmod(i_86657, 3.0)) ? 0.028 : 0.055); double r0_86661 = (truthy(Jmod(i_86657, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t192175 = K_86634; ({ const Value t192176[] = {listed({({ double t192177 = (((u_86658 * r0_86661) - (v_86659 * w_86660)) * num(R5_86647)); f14298(t192177, (((v_86659 * r0_86661) + (u_86658 * w_86660)) * num(R5_86647)), 0.05, e_86645, D10_86640); }), ({ double t192178 = (((u_86658 * r0_86661) + (v_86659 * w_86660)) * num(R5_86647)); f14298(t192178, (((v_86659 * r0_86661) - (u_86658 * w_86660)) * num(R5_86647)), 0.05, e_86645, D10_86640); }), ({ double t192179 = (((u_86658 * 0.94) + (v_86659 * w_86660)) * num(R5_86647)); f14298(t192179, (((v_86659 * 0.94) - (u_86658 * w_86660)) * num(R5_86647)), 0.05, e_86645, D10_86640); }), ({ double t192180 = (((u_86658 * 0.94) - (v_86659 * w_86660)) * num(R5_86647)); f14298(t192180, (((v_86659 * 0.94) + (u_86658 * w_86660)) * num(R5_86647)), 0.05, e_86645, D10_86640); })}), get(G.C2_3689, NM(230), SITE(126265))}; invoke(t192175, NM(804), SITE(126266), t192176, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t192181 = K_86634; ({ const Value t192182[] = {add(X_86635, Value(9.0)), Value((num(D10_86640) - 0.5)), Value(7.8), made(SHAPE(2014), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t192181, NM(292), SITE(126267), t192182, uint32_t(4)); }); });
}
}
if ((less(s2_86637, Value(0.0), 0) && equal(get(K_86634, NM(153), SITE(126268)), Value(1.0)))) {
{
Value x_86662 = add(X_86635, Value(18.0));
(void)({ const Value t192183 = K_86634; ({ const Value t192184[] = {x_86662, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2012), {({ const Value t192186 = ({ const Value t192185[] = {Value(7.0)}; call(global(NM(181), SITE(126269)), undefined, t192185, uint32_t(1)); }); ({ const Value t192187[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t192186, NM(188), SITE(126270), t192187, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t192183, NM(1752), SITE(126271), t192184, uint32_t(5)); }); });
(void)({ const Value t192188 = K_86634; ({ const Value t192189[] = {Value((num(x_86662) - 0.3)), add(x_86662, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t192188, NM(84), SITE(126272), t192189, uint32_t(7)); }); });
(void)({ const Value t192190 = K_86634; ({ const Value t192191[] = {TX(8952), add(x_86662, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t192190, NM(1810), SITE(126273), t192191, uint32_t(6)); }); });
(void)({ const Value t192192 = K_86634; ({ const Value t192193[] = {TX(8953), add(x_86662, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t192192, NM(1810), SITE(126274), t192193, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_86634, NM(317), SITE(126275))) - 400.0)) < 0.5)) {
{
Value Q6_86663 = add(get(K_86634, NM(317), SITE(126276)), Value(2.336));
if (((less(Q6_86663, X_86635, 3) && less(Q6_86663, add(X_86635, Value(34.0)), 0)) && less(near13_86636, Value(0.0), 3))) {
{
(void)({ const Value t192194 = K_86634; ({ const Value t192195[] = {Q6_86663, Value(0.1)}; invoke(t192194, NM(54), SITE(126277), t192195, uint32_t(2)); }); });
for (Walk t192196(listed({Value((-0.19)), Value(0.19)})); t192196.next();) { Value e_86666 = t192196.now();
for (Walk t192197(listed({Value(0.36), Value(0.66)})); t192197.next();) { Value y_86667 = t192197.now();
{
(void)({ const Value t192198 = K_86634; ({ const Value t192199[] = {add(Q6_86663, e_86666), y_86667, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t192198, NM(267), SITE(126278), t192199, uint32_t(5)); }); });
(void)({ const Value t192200 = K_86634; ({ const Value t192201[] = {Value((num(add(Q6_86663, e_86666)) - 0.008)), add(add(Q6_86663, e_86666), Value(0.008)), Value((num(y_86667) - 0.24)), Value((num(y_86667) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t192200, NM(372), SITE(126279), t192201, uint32_t(6)); }); });
}
}
}
Value g_86664 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_86665 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t192202(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t192202.next();) { const Value t192203 = listOf(t192202.now()); Value a2_86668 = element(t192203, 0.0); Value h4_86669 = element(t192203, 1.0);
{
(void)({ const Value t192204 = K_86634; ({ const Value t192205[] = {listed({listed({Value((num(add(Q6_86663, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_86663, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_86663, Value(0.62)), a2_86668), Value(0.01)), h4_86669, Value((-0.07))}), listed({Value((num(add(add(Q6_86663, Value(0.62)), a2_86668)) - 0.01)), h4_86669, Value((-0.07))})}), g_86664}; invoke(t192204, NM(804), SITE(126280), t192205, uint32_t(2)); }); });
(void)({ const Value t192206 = K_86634; ({ const Value t192207[] = {add(add(Q6_86663, Value(0.62)), a2_86668), add(h4_86669, Value(0.03)), Value(0.042), Value((-0.075)), b_86665}; invoke(t192206, NM(267), SITE(126281), t192207, uint32_t(5)); }); });
(void)({ const Value t192208 = K_86634; ({ const Value t192209[] = {add(add(Q6_86663, Value(0.62)), a2_86668), Value((num(h4_86669) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t192210[] = {g_86664, Value(0.8)}; call(G.dim8_3688, undefined, t192210, uint32_t(2)); })}; invoke(t192208, NM(267), SITE(126282), t192209, uint32_t(5)); }); });
}
}
for (Walk t192211(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t192211.next();) { const Value t192212 = listOf(t192211.now()); Value a2_86670 = element(t192212, 0.0); Value y_86671 = element(t192212, 1.0); Value w_86672 = element(t192212, 2.0);
(void)({ const Value t192213 = K_86634; ({ const Value t192214[] = {listed({listed({add(Q6_86663, Value(0.62)), y_86671, Value((-0.072))}), listed({add(add(Q6_86663, Value(0.62)), a2_86670), add(y_86671, w_86672), Value((-0.072))}), listed({({ Value t192215 = add(Q6_86663, Value(0.62)); add(t192215, Value((num(a2_86670) * 0.7))); }), add(y_86671, Value((num(w_86672) * 0.3))), Value((-0.072))}), listed({add(Q6_86663, Value(0.62)), Value((num(y_86671) - 0.03)), Value((-0.072))})}), g_86664}; invoke(t192213, NM(804), SITE(126283), t192214, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// P16 108805
Value f14298(double u_86649, double v_86650, double z_86651, Value e_86645, Value D10_86640) { Globals& G = *now_; 
return (truthy(e_86645) ? listed({Value(((num(get(G.TOWER3_3708, NM(122), SITE(126284))) - 0.02) - z_86651)), add(get(G.TOWER3_3708, NM(8), SITE(126285)), Value(v_86650)), Value((num(add(D10_86640, get(G.TOWER3_3708, NM(463), SITE(126286)))) - u_86649))}) : listed({add(({ Value t192216 = get(G.TOWER3_3708, NM(122), SITE(126287)); add(t192216, get(G.TOWER3_3708, NM(81), SITE(126288))); }), Value(u_86649)), add(get(G.TOWER3_3708, NM(8), SITE(126289)), Value(v_86650)), Value(((num(D10_86640) - 0.02) - z_86651))}));
}
// function 109225
Value w14318(const Call& c) { (void)c;   Box* X02_86799 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_86805 = c[0]; 
return Value(({ Value t193054 = element(q2_86805, 1.0); less(t193054, X02_86799->v, 1); }));
}
// grass 110803
Value w14393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_87085 = c[0]; Value pick6_87086 = c[1]; 
return ({ const Value t193657 = self; ({ const Value t193658[] = {add(TX(1010), kind3_87085), pick6_87086, Value(function(w14394, "", 2, {kind3_87085, self}, 2)), Value(1.7)}; invoke(t193657, NM(1641), SITE(127109), t193658, uint32_t(4)); }); });
}
// function 111284
Value w14479(const Call& c) { (void)c;     Value f3_87522 = c[0]; 
return Value(((-num(get(f3_87522, NM(1700), SITE(127683)))) - 0.5));
}
// function 111597
Value w14553(const Call& c) { (void)c;     Value x_87960 = c[0]; Value y_87961 = c[1]; 
return Value((num(x_87960) - num(y_87961)));
}
// function 112208
Value w14686(const Call& c) { (void)c;   const Value D10_88575 = c.fn->held_()[0];  Value __88595 = c[0]; Value i_88596 = c[1]; 
return ({ Value t195948 = add(TX(8990), i_88596); f14682(t195948, 1.5, 0.0, 0.52, 50.0, f14684(1.5, 0.52, add(TX(8991), add(i_88596, Value(1.0))), undefined), undefined, D10_88575); });
}
// function 112229
Value w14695(const Call& c) { (void)c;   const Value put7_88607 = c.fn->held_()[0]; const Value q2_88601 = c.fn->held_()[1]; const Value sc_88597 = c.fn->held_()[2]; const Value out10_88598 = c.fn->held_()[3]; const double a2_88602 = num(c.fn->held_()[4]); const double b_88603 = num(c.fn->held_()[5]);  Value s2_88649 = c[0]; Value n3_88650 = c[1]; 
Value f3_88651 = f14688(Value((num(s2_88649) - 0.66)), sc_88597, out10_88598);
if (f14692(s2_88649, a2_88602, b_88603)) {
{
(void)f14696(add(TX(8990), n3_88650), (-5.9), 1.5, 5.64, 0.52, put7_88607, f3_88651, out10_88598);
if (equal(n3_88650, Value(0.0))) {
(void)f14696(TX(8987), (-3.1), 3.6, 5.64, 0.52, put7_88607, f3_88651, out10_88598);
}
if (((equal(n3_88650, Value(0.0)) && equal(get(q2_88601, NM(57), SITE(128806)), TX(366))) && less(get(q2_88601, NM(123), SITE(128807)), Value(0.0), 1))) {
{
Value g_88658 = f14688(Value((num(s2_88649) - 1.56)), sc_88597, out10_88598);
(void)({ const Value t196016[] = {TX(8986), f14689(g_88658, Value((-5.8)), Value(10.2), out10_88598), f14689(g_88658, Value(0.6), Value(10.2), out10_88598), f14689(g_88658, Value(0.6), Value(11.25), out10_88598), f14689(g_88658, Value((-5.8)), Value(11.25), out10_88598)}; call(put7_88607, undefined, t196016, uint32_t(5)); });
}
}
}
}
return undefined;
}
// span5 112264
Value w14700(const Call& c) { Globals& G = *now_; (void)c;     Value p_88682 = c[0]; Value y_88683 = c[1]; 
double a2_88684 = 1000000000.0; double b_88685 = (-1000000000.0);
{ double i_88686 = 0.0; double j_88687 = (num(lengthOf(p_88682, SITE(128818))) - 1.0);
for (; ({ double t196033 = i_88686; less(Value(t196033), lengthOf(p_88682, SITE(128819)), 0); }); (void)(j_88687 = ({ const double t196031 = i_88686; i_88686 = (t196031 + 1.0); t196031; }))) {
{
const Value t196034 = listOf(element(p_88682, j_88687)); Value x02_88688 = element(t196034, 0.0); Value y02_88689 = element(t196034, 1.0); const Value t196035 = listOf(element(p_88682, i_88686)); Value x12_88690 = element(t196035, 0.0); Value y12_88691 = element(t196035, 1.0);
if (equal(y02_88689, y12_88691)) {
{
if (less(({ const Value t196036[] = {Value((num(y02_88689) - num(y_88683)))}; call(G.abs10_3806, undefined, t196036, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_88684 = Jmin(Jmin(a2_88684, num(x02_88688)), num(x12_88690)));
(void)(b_88685 = Jmax(Jmax(b_88685, num(x02_88688)), num(x12_88690)));
}
}
continue;
}
}
double t_88692 = ({ double t196037 = (num(y_88683) - num(y02_88689)); (t196037 / (num(y12_88691) - num(y02_88689))); });
if (((t_88692 < 0.0) || (t_88692 > 1.0))) {
continue;
}
Value x_88693 = add(x02_88688, Value(((num(x12_88690) - num(x02_88688)) * t_88692)));
(void)(a2_88684 = Jmin(a2_88684, num(x_88693)));
(void)(b_88685 = Jmax(b_88685, num(x_88693)));
}
} }
return (({ double t196038 = a2_88684; (t196038 > b_88685); }) ? null : listed({Value(a2_88684), Value(b_88685)}));
}
// hips 112823
Value w14733(const Call& c) { (void)c;     Value r_88807 = c[0]; Value right_88808 = c[1]; 
return Value(({ Value t196258 = (truthy(right_88808) ? get(r_88807, NM(1774), SITE(128988)) : get(r_88807, NM(221), SITE(128989))); less(t196258, Value(Jmin((0.34 * num(get(r_88807, NM(209), SITE(128990)))), 1.7)), 1); }));
}
// ditch 115592
Value w14839(const Call& c) { (void)c;     Value w_89125 = c[0]; Value X_89126 = c[1]; 
return Value(((equal(get(get(w_89125, NM(79), SITE(129496)), NM(50), SITE(129497)), TX(34)) && !truthy(get(w_89125, NM(131), SITE(129498)))) && (less(({ const Value t197005 = w_89125; ({ const Value t197006[] = {X_89126, Value(function(w14840, "", 1, {}, 2))}; invoke(t197005, NM(334), SITE(129499), t197006, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t197007 = w_89125; ({ const Value t197008[] = {X_89126, Value(function(w14841, "", 1, {}, 2))}; invoke(t197007, NM(334), SITE(129500), t197008, uint32_t(2)); }); }), Value(0.6), 1))));
}
// paint4 117380
Value f15124(Value at15_90678, Value draw4_90679, Value st4_90669, Value i_90660, Value opt_90667, Value f3_90664, Value old3_90666) { 
Value t_90680 = get(st4_90669, NM(161), SITE(132715));
(void)({ const Value t200508 = ({ const Value t200507 = i_90660; Value t200506 = get(t200507, NM(1055), SITE(132716)); if (t200506.none()) { t200506 = t_90680; set(t200507, NM(1055), t200506, SITE(132717)); } t200506; }); set(st4_90669, NM(161), t200508, SITE(132718)); t200508; });
Value c2_90681 = undefined;
{ Finally fin_200509([&] {
(void)({ const Value t200510 = t_90680; set(st4_90669, NM(161), t200510, SITE(132719)); t200510; });
});
{
(void)(c2_90681 = ({ const Value t200511 = st4_90669; ({ const Value t200512[] = {({ Obj* t200513 = object(5); copyInto(t200513, at15_90678); copyInto(t200513, opt_90667); t200513->put(NM(87), Value((num(get(at15_90678, NM(87), SITE(132720))) * num(f3_90664)))); t200513->put(NM(3), Value(f15123(get(at15_90678, NM(3), SITE(132721)), f3_90664))); t200513->put(NM(584), ({ const Value t200514 = get(at15_90678, NM(584), SITE(132722)); !truthy(t200514) ? t200514 : Value(f15123(get(at15_90678, NM(584), SITE(132723)), f3_90664)); })); Value{t200513}; }), draw4_90679}; invoke(t200511, NM(302), SITE(132724), t200512, uint32_t(2)); }); }));
}
}
if (truthy(c2_90681)) {
{
(void)({ const Value t200515 = get(c2_90681, NM(84), SITE(132725)); set(i_90660, NM(84), t200515, SITE(132726)); t200515; });
(void)({ Value t200517 = c2_90681; ({ const Value t200516 = get(st4_90669, NM(231), SITE(132727)); set(t200517, NM(231), t200516, SITE(132728)); t200516; }); });
}
} else {
(void)({ const bool t200518 = true; set(i_90660, NM(1800), Value(t200518), SITE(132729)); t200518; });
}
if (truthy(old3_90666)) {
(void)({ const Value t200519 = old3_90666; invoke(t200519, NM(504), SITE(132730), nullptr, uint32_t(0)); });
}
return c2_90681;
}
Value w15124(const Call& c) { (void)c; const Value st4_90669 = c.fn->held_()[0]; const Value i_90660 = c.fn->held_()[1]; const Value opt_90667 = c.fn->held_()[2]; const Value f3_90664 = c.fn->held_()[3]; const Value old3_90666 = c.fn->held_()[4]; return Value(f15124(c[0], c[1], st4_90669, i_90660, opt_90667, f3_90664, old3_90666)); }
// drape 117700
Value w15152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90865 = c[0]; Value out10_90866 = c[1]; Value p_90867 = c[2]; Value ground5_90868 = c[3]; Value flip4_90869 = c[4]; 
Value c2_90870 = get(i_90865, NM(1732), SITE(132990)); Value q2_90871 = get(i_90865, NM(730), SITE(132991)); Value w_90872 = get(self, NM(4), SITE(132992)); Value n3_90873 = ({ const Value t200695[] = {Value(std::ceil(({ double t200697 = ({ Value t200696 = get(c2_90870, NM(261), SITE(132993)); (num(t200696) - num(get(c2_90870, NM(260), SITE(132994)))); }); (t200697 / (truthy(get(i_90865, NM(577), SITE(132995))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_256, undefined, t200695, uint32_t(3)); }); Value l0_90874 = ({ const Value t200698[] = {p_90867, get(i_90865, NM(426), SITE(132996))}; call(G.bow2_3494, undefined, t200698, uint32_t(2)); }); Value V5_90875 = Value(array()); Value at15_90876 = Value(function(w15153, "at15", 1, {n3_90873, c2_90870, p_90867, l0_90874, q2_90871, flip4_90869, out10_90866, i_90865, ground5_90868, w_90872, self}, 2));
Value a2_90877 = ({ const Value t200699[] = {Value(0.0)}; call(at15_90876, undefined, t200699, uint32_t(1)); });
Value first3_90878 = a2_90877;
{ double e_90885 = 1.0;
for (; less(Value(e_90885), n3_90873, 2); (e_90885 = (e_90885 + 1.0))) {
{
Value b_90886 = ({ const Value t200701[] = {Value(e_90885)}; call(at15_90876, undefined, t200701, uint32_t(1)); });
(void)({ const Value t200702 = V5_90875; ({ const Value t200703[] = {element(a2_90877, 0.0), ({ Value t200704 = element(a2_90877, 1.0); add(t200704, get(c2_90870, NM(262), SITE(132997))); }), element(a2_90877, 2.0), element(a2_90877, 3.0), Value(1.0), element(b_90886, 0.0), ({ Value t200705 = element(b_90886, 1.0); add(t200705, get(c2_90870, NM(262), SITE(132998))); }), element(b_90886, 2.0), element(b_90886, 3.0), Value(1.0), element(b_90886, 0.0), ({ Value t200706 = element(b_90886, 1.0); add(t200706, get(c2_90870, NM(263), SITE(132999))); }), element(b_90886, 2.0), element(b_90886, 3.0), Value(0.0), element(a2_90877, 0.0), ({ Value t200707 = element(a2_90877, 1.0); add(t200707, get(c2_90870, NM(262), SITE(133000))); }), element(a2_90877, 2.0), element(a2_90877, 3.0), Value(1.0), element(b_90886, 0.0), ({ Value t200708 = element(b_90886, 1.0); add(t200708, get(c2_90870, NM(263), SITE(133001))); }), element(b_90886, 2.0), element(b_90886, 3.0), Value(0.0), element(a2_90877, 0.0), ({ Value t200709 = element(a2_90877, 1.0); add(t200709, get(c2_90870, NM(263), SITE(133002))); }), element(a2_90877, 2.0), element(a2_90877, 3.0), Value(0.0)}; invoke(t200702, NM(2), SITE(133003), t200703, uint32_t(30)); }); });
(void)(a2_90877 = b_90886);
}
} }
(void)({ const Value t200710 = self; ({ const Value t200711[] = {i_90865, out10_90866, p_90867, get(i_90865, NM(426), SITE(133004)), get(i_90865, NM(215), SITE(133005)), listed({element(first3_90878, 0.0), element(first3_90878, 2.0)}), listed({element(a2_90877, 0.0), element(a2_90877, 2.0)}), Value(0.0), Value((truthy(flip4_90869) ? 1.0 : 0.0)), Value((truthy(flip4_90869) ? 0.0 : 1.0))}; invoke(t200710, NM(3302), SITE(133006), t200711, uint32_t(10)); }); });
(void)({ const Value t200715 = ({ const Value t200712 = get(self, NM(344), SITE(133007)); ({ const Value t200713[] = {TX(2512), ({ const Value t200714[] = {V5_90875}; construct(global(NM(544), SITE(133008)), t200714, uint32_t(1)); })}; invoke(t200712, NM(1799), SITE(133009), t200713, uint32_t(2)); }); }); set(i_90865, NM(270), t200715, SITE(133010)); t200715; });
return undefined;
}
// pt 117876
Value f15183(Value v_91154, double y_91155, Value P16_91150, Value O2_91151, Value i_91094, Value out10_91095) { Globals& G = *now_; 
Value o3_91156 = ({ const Value t201111[] = {P16_91150, add(O2_91151, Value((num(get(i_91094, NM(123), SITE(133367))) * num(v_91154))))}; call(G.bow2_3494, undefined, t201111, uint32_t(2)); });
return listed({({ Value t201112 = get(P16_91150, NM(7), SITE(133368)); add(t201112, Value((num(get(P16_91150, NM(167), SITE(133369))) * num(o3_91156)))); }), Value((({ Value t201113 = get(P16_91150, NM(227), SITE(133370)); (num(t201113) - num(get(out10_91095, NM(8), SITE(133371)))); }) + y_91155)), ({ Value t201114 = get(P16_91150, NM(146), SITE(133372)); add(t201114, Value((num(get(P16_91150, NM(153), SITE(133373))) * num(o3_91156)))); })});
}
// pipe 118567
Value w15259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91510 = c[0]; Value y_91511 = c[1]; Value r_91512 = c[2]; Value t202150 = c[3]; if (t202150.undef()) t202150 = r_91512; Value ry_91513 = t202150; Value t202151 = c[4]; if (t202151.undef()) t202151 = Value(true); Value both_91514 = t202151; 
Value F7_91516 = (truthy(both_91514) ? TX(264) : TX(347));
(void)({ const Value t202152 = self; const Value t202153 = element(t202152, F7_91516); ({ const Value t202154[] = {f15260(r_91512, ry_91513, x_91510, y_91511), TX(2619)}; call(t202153, t202152, t202154, uint32_t(2)); }); });
(void)({ const Value t202155 = self; const Value t202156 = element(t202155, F7_91516); ({ const Value t202157[] = {({ double t202158 = (num(r_91512) * 0.82); f15260(Value(t202158), Value((num(ry_91513) * 0.82)), x_91510, y_91511); }), TX(260)}; call(t202156, t202155, t202157, uint32_t(2)); }); });
(void)({ const Value t202159 = self; const Value t202160 = element(t202159, (truthy(both_91514) ? TX(9027) : TX(2467))); ({ const Value t202161[] = {f15260(r_91512, ry_91513, x_91510, y_91511), Value(0.4), TX(260), Value(0.8)}; call(t202160, t202159, t202161, uint32_t(4)); }); });
return undefined;
}
// first 123272
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92260 = c[0]; Value back5_92261 = c[1]; 
(void)({ const Value t205792 = P16_92260; ({ const Value t205793[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t205792, NM(723), SITE(135477), t205793, uint32_t(3)); }); });
(void)({ const Value t205794 = P16_92260; ({ const Value t205795[] = {({ const Value t205796[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx2_4044, undefined, t205796, uint32_t(5)); }), TX(2636)}; invoke(t205794, NM(135), SITE(135478), t205795, uint32_t(2)); }); });
(void)({ const Value t205797 = P16_92260; ({ const Value t205798[] = {({ const Value t205799[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx2_4044, undefined, t205799, uint32_t(5)); }), TX(2636)}; invoke(t205797, NM(135), SITE(135479), t205798, uint32_t(2)); }); });
(void)({ const Value t205800 = P16_92260; ({ const Value t205801[] = {({ const Value t205802[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx2_4044, undefined, t205802, uint32_t(5)); }), TX(2636)}; invoke(t205800, NM(208), SITE(135480), t205801, uint32_t(2)); }); });
(void)({ const Value t205803 = P16_92260; ({ const Value t205804[] = {({ const Value t205805[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx2_4044, undefined, t205805, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t205803, NM(271), SITE(135481), t205804, uint32_t(4)); }); });
(void)({ const Value t205806 = P16_92260; ({ const Value t205807[] = {({ const Value t205808[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_4043, undefined, t205808, uint32_t(4)); }), TX(2620)}; invoke(t205806, NM(135), SITE(135482), t205807, uint32_t(2)); }); });
(void)({ const Value t205809 = P16_92260; ({ const Value t205810[] = {({ const Value t205811[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx2_4044, undefined, t205811, uint32_t(4)); }), TX(2636)}; invoke(t205809, NM(135), SITE(135483), t205810, uint32_t(2)); }); });
(void)({ const Value t205812 = P16_92260; ({ const Value t205813[] = {TX(9249), Value(0.9), TX(260), Value(0.4)}; invoke(t205812, NM(574), SITE(135484), t205813, uint32_t(4)); }); });
Value t_92262 = ({ const Value t205814[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_4046, undefined, t205814, uint32_t(7)); });
(void)({ const Value t205815 = P16_92260; ({ const Value t205816[] = {t_92262, TX(307)}; invoke(t205815, NM(208), SITE(135485), t205816, uint32_t(2)); }); });
(void)({ const Value t205817 = P16_92260; ({ const Value t205818[] = {t_92262, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t205817, NM(271), SITE(135486), t205818, uint32_t(4)); }); });
(void)({ const Value t205819 = P16_92260; ({ const Value t205820[] = {t_92262, Value(0.5), TX(2593), Value(0.6)}; invoke(t205819, NM(210), SITE(135487), t205820, uint32_t(4)); }); });
Value c2_92263 = ({ const Value t205821[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_4043, undefined, t205821, uint32_t(4)); });
(void)({ const Value t205822 = P16_92260; ({ const Value t205823[] = {c2_92263, TX(307)}; invoke(t205822, NM(208), SITE(135488), t205823, uint32_t(2)); }); });
(void)({ const Value t205824 = P16_92260; ({ const Value t205825[] = {c2_92263, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t205824, NM(271), SITE(135489), t205825, uint32_t(4)); }); });
(void)({ const Value t205826 = P16_92260; ({ const Value t205827[] = {c2_92263, Value(0.5), TX(2593), Value(0.6)}; invoke(t205826, NM(210), SITE(135490), t205827, uint32_t(4)); }); });
(void)({ const Value t205828 = P16_92260; ({ const Value t205829[] = {({ const Value t205830[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4046, undefined, t205830, uint32_t(5)); }), G.SKY3_4054, Value(0.85)}; invoke(t205828, NM(208), SITE(135491), t205829, uint32_t(3)); }); });
(void)({ const Value t205831 = P16_92260; ({ const Value t205832[] = {({ const Value t205833[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4046, undefined, t205833, uint32_t(5)); }), Value(1.2), TX(2598), Value(0.9)}; invoke(t205831, NM(210), SITE(135492), t205832, uint32_t(4)); }); });
if (truthy(back5_92261)) {
{
(void)({ const Value t205834 = P16_92260; ({ const Value t205835[] = {({ const Value t205836[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx2_4044, undefined, t205836, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t205834, NM(208), SITE(135493), t205835, uint32_t(2)); }); });
(void)({ const Value t205837 = P16_92260; ({ const Value t205838[] = {({ const Value t205839[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx2_4044, undefined, t205839, uint32_t(5)); }), Value(0.5), TX(260), Value(0.5)}; invoke(t205837, NM(210), SITE(135494), t205838, uint32_t(4)); }); });
}
}
for (Walk t205840(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t205840.next();) { Value x_92264 = t205840.now();
(void)({ const Value t205841 = P16_92260; ({ const Value t205842[] = {glue({TX(278), x_92264, TX(9250), Value((num(x_92264) * 1.3)), TX(9251)}), Value(2.0), TX(2598), Value(1.0)}; invoke(t205841, NM(210), SITE(135495), t205842, uint32_t(4)); }); });
}
return undefined;
}
// front 126041
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92875 = c[0]; 
Value B13_92876 = ({ const Value t210227[] = {G.S1_4187, TX(9926)}; call(G.hull4_4177, undefined, t210227, uint32_t(2)); }); Value Q6_92877 = ({ const Value t210228[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4179, undefined, t210228, uint32_t(5)); });
(void)({ const Value t210229 = P16_92875; ({ const Value t210230[] = {Q6_92877, TX(2638)}; invoke(t210229, NM(135), SITE(137020), t210230, uint32_t(2)); }); });
(void)({ const Value t210231 = P16_92875; ({ const Value t210232[] = {Q6_92877, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.5), TX(260), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210231, NM(1871), SITE(137021), t210232, uint32_t(4)); }); });
(void)({ const Value t210233 = P16_92875; ({ const Value t210234[] = {({ const Value t210235[] = {TX(9945)}; call(G.m_4176, undefined, t210235, uint32_t(1)); }), TX(260)}; invoke(t210233, NM(208), SITE(137022), t210234, uint32_t(2)); }); });
(void)({ const Value t210236 = P16_92875; ({ const Value t210237[] = {B13_92876}; invoke(t210236, NM(208), SITE(137023), t210237, uint32_t(1)); }); });
(void)({ const Value t210238[] = {P16_92875, B13_92876, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round12_4180, undefined, t210238, uint32_t(6)); });
Value G17_92878 = ({ const Value t210239[] = {TX(9946)}; call(G.m_4176, undefined, t210239, uint32_t(1)); });
(void)({ const Value t210240 = P16_92875; ({ const Value t210241[] = {G17_92878, TX(260)}; invoke(t210240, NM(208), SITE(137024), t210241, uint32_t(2)); }); });
(void)({ const Value t210242 = P16_92875; ({ const Value t210243[] = {({ const Value t210244[] = {TX(9947)}; call(G.m_4176, undefined, t210244, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t210242, NM(271), SITE(137025), t210243, uint32_t(4)); }); });
(void)({ const Value t210245 = P16_92875; ({ const Value t210246[] = {G17_92878, Value(0.4), TX(2593), Value(0.6)}; invoke(t210245, NM(210), SITE(137026), t210246, uint32_t(4)); }); });
(void)({ const Value t210247 = P16_92875; ({ const Value t210248[] = {({ const Value t210249[] = {TX(9948)}; call(G.s_4175, undefined, t210249, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.22)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t210247, NM(1871), SITE(137027), t210248, uint32_t(4)); }); });
Value F7_92879 = ({ const Value t210250[] = {TX(9949)}; call(G.m_4176, undefined, t210250, uint32_t(1)); });
(void)({ const Value t210251 = P16_92875; ({ const Value t210252[] = {F7_92879, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t210251, NM(208), SITE(137028), t210252, uint32_t(2)); }); });
(void)({ const Value t210253 = P16_92875; ({ const Value t210254[] = {F7_92879, Value(0.5), TX(2593), Value(0.8)}; invoke(t210253, NM(210), SITE(137029), t210254, uint32_t(4)); }); });
(void)({ const Value t210255 = P16_92875; ({ const Value t210256[] = {({ const Value t210257[] = {TX(9950)}; call(G.s_4175, undefined, t210257, uint32_t(1)); }), Value(0.9), TX(307), Value(0.35)}; invoke(t210255, NM(574), SITE(137030), t210256, uint32_t(4)); }); });
(void)({ const Value t210258 = P16_92875; ({ const Value t210259[] = {({ const Value t210260[] = {TX(9951)}; call(G.m_4176, undefined, t210260, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210258, NM(208), SITE(137031), t210259, uint32_t(2)); }); });
(void)({ const Value t210261 = P16_92875; ({ const Value t210262[] = {({ const Value t210263[] = {TX(9951)}; call(G.m_4176, undefined, t210263, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(1.0), TX(260), Value(0.2)})})}; invoke(t210261, NM(271), SITE(137032), t210262, uint32_t(4)); }); });
(void)({ const Value t210264 = P16_92875; ({ const Value t210265[] = {({ const Value t210266[] = {TX(9952)}; call(G.s_4175, undefined, t210266, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t210264, NM(135), SITE(137033), t210265, uint32_t(2)); }); });
(void)({ const Value t210267 = P16_92875; ({ const Value t210268[] = {({ const Value t210269[] = {TX(9953)}; call(G.s_4175, undefined, t210269, uint32_t(1)); }), TX(380)}; invoke(t210267, NM(135), SITE(137034), t210268, uint32_t(2)); }); });
(void)({ const Value t210270 = P16_92875; ({ const Value t210271[] = {({ const Value t210272[] = {TX(9953)}; call(G.s_4175, undefined, t210272, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.5), TX(260), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.35)}), listed({Value(1.0), TX(260), Value(0.15)})})}; invoke(t210270, NM(1871), SITE(137035), t210271, uint32_t(4)); }); });
(void)({ const Value t210273 = P16_92875; ({ const Value t210274[] = {({ const Value t210275[] = {TX(9953)}; call(G.s_4175, undefined, t210275, uint32_t(1)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t210273, NM(574), SITE(137036), t210274, uint32_t(4)); }); });
(void)({ const Value t210276 = P16_92875; ({ const Value t210277[] = {TX(9954), Value(0.8), TX(46), Value(0.9)}; invoke(t210276, NM(574), SITE(137037), t210277, uint32_t(4)); }); });
(void)({ const Value t210278 = P16_92875; ({ const Value t210279[] = {TX(9955), Value(0.8), TX(46), Value(0.9)}; invoke(t210278, NM(574), SITE(137038), t210279, uint32_t(4)); }); });
Value H6_92880 = ({ const Value t210280[] = {TX(9956)}; call(G.s_4175, undefined, t210280, uint32_t(1)); });
(void)({ const Value t210281 = P16_92875; ({ const Value t210282[] = {H6_92880, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t210281, NM(574), SITE(137039), t210282, uint32_t(4)); }); });
(void)({ const Value t210283 = P16_92875; ({ const Value t210284[] = {H6_92880, Value(6.0), TX(2619), Value(1.0)}; invoke(t210283, NM(574), SITE(137040), t210284, uint32_t(4)); }); });
(void)({ const Value t210285 = P16_92875; ({ const Value t210286[] = {({ const Value t210287[] = {TX(9957)}; call(G.s_4175, undefined, t210287, uint32_t(1)); }), Value(1.6), TX(281), Value(0.6)}; invoke(t210285, NM(574), SITE(137041), t210286, uint32_t(4)); }); });
(void)({ const Value t210288 = P16_92875; ({ const Value t210289[] = {({ const Value t210290[] = {TX(9958)}; call(G.s_4175, undefined, t210290, uint32_t(1)); }), Value(1.4), TX(260), Value(0.4)}; invoke(t210288, NM(574), SITE(137042), t210289, uint32_t(4)); }); });
(void)({ const Value t210291 = P16_92875; ({ const Value t210292[] = {({ const Value t210293[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring4_4178, undefined, t210293, uint32_t(4)); }), TX(260)}; invoke(t210291, NM(135), SITE(137043), t210292, uint32_t(2)); }); });
(void)({ const Value t210294 = P16_92875; ({ const Value t210295[] = {({ const Value t210296[] = {TX(9959)}; call(G.m_4176, undefined, t210296, uint32_t(1)); }), TX(2619)}; invoke(t210294, NM(208), SITE(137044), t210295, uint32_t(2)); }); });
(void)({ const Value t210297 = P16_92875; ({ const Value t210298[] = {({ const Value t210299[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4179, undefined, t210299, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t210297, NM(208), SITE(137045), t210298, uint32_t(2)); }); });
(void)({ const Value t210300 = P16_92875; ({ const Value t210301[] = {({ const Value t210302[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4179, undefined, t210302, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), TX(260), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t210300, NM(271), SITE(137046), t210301, uint32_t(4)); }); });
for (Walk t210303(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t210303.next();) { Value y_92886 = t210303.now();
(void)({ const Value t210304 = P16_92875; ({ const Value t210305[] = {glue({TX(9176), y_92886, TX(9960)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t210304, NM(574), SITE(137047), t210305, uint32_t(4)); }); });
}
Value Z6_92881 = ({ const Value t210306[] = {TX(9961)}; call(G.m_4176, undefined, t210306, uint32_t(1)); });
(void)({ const Value t210307 = P16_92875; ({ const Value t210308[] = {Z6_92881}; invoke(t210307, NM(208), SITE(137048), t210308, uint32_t(1)); }); });
(void)({ const Value t210309 = P16_92875; ({ const Value t210310[] = {Z6_92881, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.6), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t210309, NM(271), SITE(137049), t210310, uint32_t(4)); }); });
(void)({ const Value t210311 = P16_92875; ({ const Value t210312[] = {Z6_92881, Value(0.4), TX(2593), Value(0.7)}; invoke(t210311, NM(210), SITE(137050), t210312, uint32_t(4)); }); });
Value Y_92882 = ({ const Value t210313[] = {TX(9962)}; call(G.m_4176, undefined, t210313, uint32_t(1)); });
(void)({ const Value t210314 = P16_92875; ({ const Value t210315[] = {Y_92882, TX(260)}; invoke(t210314, NM(208), SITE(137051), t210315, uint32_t(2)); }); });
(void)({ const Value t210316 = P16_92875; ({ const Value t210317[] = {Y_92882, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(260), Value(0.2)})})}; invoke(t210316, NM(271), SITE(137052), t210317, uint32_t(4)); }); });
(void)({ const Value t210318 = P16_92875; ({ const Value t210319[] = {Y_92882, Value(0.5), TX(2636), Value(0.55)}; invoke(t210318, NM(210), SITE(137053), t210319, uint32_t(4)); }); });
for (Walk t210320(listed({Value((-6.4)), Value(6.4)})); t210320.next();) { Value x_92887 = t210320.now();
(void)({ const Value t210321 = P16_92875; ({ const Value t210322[] = {glue({TX(278), x_92887, TX(9963)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t210321, NM(210), SITE(137054), t210322, uint32_t(4)); }); });
}
(void)({ const Value t210323 = P16_92875; ({ const Value t210324[] = {({ const Value t210325[] = {TX(9964)}; call(G.s_4175, undefined, t210325, uint32_t(1)); }), Value(2.2), TX(2619), Value(1.0)}; invoke(t210323, NM(574), SITE(137055), t210324, uint32_t(4)); }); });
(void)({ const Value t210326 = P16_92875; ({ const Value t210327[] = {({ const Value t210328[] = {TX(9965)}; call(G.s_4175, undefined, t210328, uint32_t(1)); }), Value(0.5), TX(281), Value(0.4)}; invoke(t210326, NM(574), SITE(137056), t210327, uint32_t(4)); }); });
(void)({ const Value t210329 = P16_92875; ({ const Value t210330[] = {TX(9966), Value(1.4), TX(2619), Value(1.0)}; invoke(t210329, NM(574), SITE(137057), t210330, uint32_t(4)); }); });
Value N8_92883 = ({ const Value t210331[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_4179, undefined, t210331, uint32_t(5)); });
(void)({ const Value t210332 = P16_92875; ({ const Value t210333[] = {N8_92883, TX(2636)}; invoke(t210332, NM(208), SITE(137058), t210333, uint32_t(2)); }); });
(void)({ const Value t210334 = P16_92875; ({ const Value t210335[] = {N8_92883, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.45), TX(260), Value(0.05)}), listed({Value(0.75), TX(281), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.2)})})}; invoke(t210334, NM(271), SITE(137059), t210335, uint32_t(4)); }); });
(void)({ const Value t210336 = P16_92875; ({ const Value t210337[] = {N8_92883, Value(0.4), TX(260), Value(0.6)}; invoke(t210336, NM(210), SITE(137060), t210337, uint32_t(4)); }); });
for (Walk t210338(listed({Value(10.0)})); t210338.next();) { Value x_92888 = t210338.now();
(void)({ const Value t210339 = P16_92875; ({ const Value t210340[] = {({ const Value t210341[] = {x_92888, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_4179, undefined, t210341, uint32_t(5)); }), TX(260)}; invoke(t210339, NM(135), SITE(137061), t210340, uint32_t(2)); }); });
}
(void)({ const Value t210342 = P16_92875; ({ const Value t210343[] = {TX(9967), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t210342, NM(210), SITE(137062), t210343, uint32_t(4)); }); });
(void)({ const Value t210344 = P16_92875; ({ const Value t210345[] = {TX(9967), Value(3.6), TX(2619), Value(1.0)}; invoke(t210344, NM(210), SITE(137063), t210345, uint32_t(4)); }); });
(void)({ const Value t210346 = P16_92875; ({ const Value t210347[] = {TX(9968), Value(0.8), TX(281), Value(0.45)}; invoke(t210346, NM(210), SITE(137064), t210347, uint32_t(4)); }); });
(void)({ const Value t210348 = P16_92875; ({ const Value t210349[] = {TX(9969), Value(0.8), TX(260), Value(0.35)}; invoke(t210348, NM(210), SITE(137065), t210349, uint32_t(4)); }); });
(void)({ const Value t210350 = P16_92875; ({ const Value t210351[] = {TX(9970), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t210350, NM(210), SITE(137066), t210351, uint32_t(4)); }); });
(void)({ const Value t210352 = P16_92875; ({ const Value t210353[] = {({ const Value t210354[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_4179, undefined, t210354, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t210352, NM(135), SITE(137067), t210353, uint32_t(2)); }); });
Value J4_92884 = ({ const Value t210355[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_4179, undefined, t210355, uint32_t(5)); });
(void)({ const Value t210356 = P16_92875; ({ const Value t210357[] = {({ const Value t210358[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_4179, undefined, t210358, uint32_t(5)); }), TX(2636)}; invoke(t210356, NM(135), SITE(137068), t210357, uint32_t(2)); }); });
(void)({ const Value t210359 = P16_92875; ({ const Value t210360[] = {J4_92884, TX(2638)}; invoke(t210359, NM(135), SITE(137069), t210360, uint32_t(2)); }); });
(void)({ const Value t210361 = P16_92875; ({ const Value t210362[] = {J4_92884, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210361, NM(1871), SITE(137070), t210362, uint32_t(4)); }); });
for (Walk t210363(listed({Value(63.8), Value(66.0), Value(68.2)})); t210363.next();) { Value x_92889 = t210363.now();
(void)({ const Value t210364 = P16_92875; ({ const Value t210365[] = {glue({TX(278), x_92889, TX(9971)}), Value(0.4), TX(260), Value(0.8)}; invoke(t210364, NM(574), SITE(137071), t210365, uint32_t(4)); }); });
}
(void)({ const Value t210366 = P16_92875; ({ const Value t210367[] = {J4_92884, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t210366, NM(574), SITE(137072), t210367, uint32_t(4)); }); });
Value K_92885 = ({ const Value t210368[] = {TX(9972)}; call(G.m_4176, undefined, t210368, uint32_t(1)); });
(void)({ const Value t210369 = P16_92875; ({ const Value t210370[] = {K_92885}; invoke(t210369, NM(208), SITE(137073), t210370, uint32_t(1)); }); });
(void)({ const Value t210371 = P16_92875; ({ const Value t210372[] = {K_92885, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1867), Value(0.55)}), listed({Value(0.4), TX(373), Value(0.12)}), listed({Value(0.7), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t210371, NM(271), SITE(137074), t210372, uint32_t(4)); }); });
(void)({ const Value t210373 = P16_92875; ({ const Value t210374[] = {K_92885, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.2), TX(1867), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.2)}), listed({Value(0.8), TX(1867), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t210373, NM(1870), SITE(137075), t210374, uint32_t(4)); }); });
(void)({ const Value t210375 = P16_92875; ({ const Value t210376[] = {K_92885, Value(0.5), TX(2593), Value(0.8)}; invoke(t210375, NM(210), SITE(137076), t210376, uint32_t(4)); }); });
return undefined;
}
// vent6 126820
Value f15734(double x_93089, double y_93090, double r_93091, Value P16_93080) { Globals& G = *now_; 
(void)({ const Value t211884 = P16_93080; ({ const Value t211885[] = {({ const Value t211886[] = {Value(x_93089), Value(y_93090), Value((r_93091 + 1.2))}; call(G.ring4_4178, undefined, t211886, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211884, NM(208), SITE(137606), t211885, uint32_t(2)); }); });
(void)({ const Value t211887 = P16_93080; ({ const Value t211888[] = {({ const Value t211889[] = {Value(x_93089), Value(y_93090), Value((r_93091 + 0.9))}; call(G.ring4_4178, undefined, t211889, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.8)}; invoke(t211887, NM(210), SITE(137607), t211888, uint32_t(4)); }); });
(void)({ const Value t211890 = P16_93080; ({ const Value t211891[] = {({ const Value t211892[] = {Value(x_93089), Value(y_93090), Value((r_93091 + 0.1))}; call(G.ring4_4178, undefined, t211892, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t211890, NM(208), SITE(137608), t211891, uint32_t(2)); }); });
(void)({ const Value t211893 = P16_93080; ({ const Value t211894[] = {({ const Value t211895[] = {Value(x_93089), Value(y_93090), Value((r_93091 - 0.7))}; call(G.ring4_4178, undefined, t211895, uint32_t(3)); }), TX(2636)}; invoke(t211893, NM(208), SITE(137609), t211894, uint32_t(2)); }); });
(void)({ const Value t211896 = P16_93080; ({ const Value t211897[] = {({ const Value t211898[] = {Value(x_93089), Value(y_93090), Value((r_93091 - 1.4))}; call(G.ring4_4178, undefined, t211898, uint32_t(3)); }), TX(260)}; invoke(t211896, NM(208), SITE(137610), t211897, uint32_t(2)); }); });
{ double q2_93092 = 0.0;
for (; (q2_93092 < 5.0); (q2_93092 = (q2_93092 + 1.0))) {
{
double a2_93093 = (((q2_93092 * M_PI) * 0.4) + 0.3);
(void)({ const Value t211900 = P16_93080; ({ const Value t211901[] = {glue({TX(278), Value(x_93089), TX(1), Value(y_93090), TX(259), Value((x_93089 + (std::cos(a2_93093) * (r_93091 - 1.6)))), TX(1), Value((y_93090 + (std::sin(a2_93093) * (r_93091 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t211900, NM(210), SITE(137611), t211901, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 128157
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93474 = c[0]; 
Value c2_93475 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t214549 = P16_93474; ({ const Value t214550[] = {({ const Value t214551[] = {TX(10731)}; call(G.half2_4200, undefined, t214551, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214549, NM(271), SITE(138487), t214550, uint32_t(4)); }); });
(void)({ const Value t214552 = P16_93474; ({ const Value t214553[] = {({ const Value t214554[] = {TX(10732)}; call(G.run4_4203, undefined, t214554, uint32_t(1)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t214552, NM(574), SITE(138488), t214553, uint32_t(4)); }); });
for (Walk t214555(listed({Value((-1.0)), Value(1.0)})); t214555.next();) { Value k_93476 = t214555.now();
{
Value q2_93477 = ({ const Value t214556[] = {Value(((num(k_93476) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_4205, undefined, t214556, uint32_t(5)); });
(void)({ const Value t214557 = P16_93474; ({ const Value t214558[] = {q2_93477, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214557, NM(208), SITE(138489), t214558, uint32_t(2)); }); });
(void)({ const Value t214559 = P16_93474; ({ const Value t214560[] = {q2_93477, Value(0.3), TX(2620), Value(0.5)}; invoke(t214559, NM(210), SITE(138490), t214560, uint32_t(4)); }); });
(void)({ const Value t214561 = P16_93474; ({ const Value t214562[] = {({ const Value t214563[] = {Value((num(k_93476) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov3_4204, undefined, t214563, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214561, NM(208), SITE(138491), t214562, uint32_t(2)); }); });
(void)({ const Value t214564 = P16_93474; ({ const Value t214565[] = {({ const Value t214566[] = {Value((num(k_93476) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov3_4204, undefined, t214566, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214564, NM(208), SITE(138492), t214565, uint32_t(2)); }); });
}
}
(void)({ const Value t214567[] = {P16_93474, Value(19.0), Value(2.9), c2_93475}; call(G.rim2_4211, undefined, t214567, uint32_t(4)); });
(void)({ const Value t214568 = P16_93474; ({ const Value t214569[] = {({ const Value t214570[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov3_4204, undefined, t214570, uint32_t(3)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t214568, NM(210), SITE(138493), t214569, uint32_t(4)); }); });
(void)({ const Value t214571 = P16_93474; ({ const Value t214572[] = {({ const Value t214573[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov3_4204, undefined, t214573, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t214571, NM(271), SITE(138494), t214572, uint32_t(4)); }); });
return undefined;
}
// wheelM 130949
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94170 = c[0]; 
(void)({ const Value t219502[] = {P16_94170, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_4296, undefined, t219502, uint32_t(4)); });
(void)({ const Value t219503 = P16_94170; ({ const Value t219504[] = {TX(11698), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219503, NM(135), SITE(140325), t219504, uint32_t(2)); }); });
(void)({ const Value t219505 = P16_94170; ({ const Value t219506[] = {TX(11699), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219505, NM(208), SITE(140326), t219506, uint32_t(2)); }); });
(void)({ const Value t219507 = P16_94170; ({ const Value t219508[] = {TX(11700), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t219507, NM(208), SITE(140327), t219508, uint32_t(2)); }); });
(void)({ const Value t219509 = P16_94170; ({ const Value t219510[] = {TX(11701), TX(46)}; invoke(t219509, NM(208), SITE(140328), t219510, uint32_t(2)); }); });
(void)({ const Value t219511 = P16_94170; ({ const Value t219512[] = {TX(11702), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t219511, NM(208), SITE(140329), t219512, uint32_t(2)); }); });
(void)({ const Value t219513 = P16_94170; ({ const Value t219514[] = {TX(11702), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(2620), Value(0.3)})})}; invoke(t219513, NM(271), SITE(140330), t219514, uint32_t(4)); }); });
(void)({ const Value t219515 = P16_94170; ({ const Value t219516[] = {({ const Value t219517[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4286, undefined, t219517, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t219515, NM(210), SITE(140331), t219516, uint32_t(4)); }); });
(void)({ const Value t219518 = P16_94170; ({ const Value t219519[] = {({ const Value t219520[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_4285, undefined, t219520, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219518, NM(135), SITE(140332), t219519, uint32_t(2)); }); });
return undefined;
}
// draw 131710
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94303 = c[0]; 
Value c2_94304 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_94305 = TX(11983);
(void)({ const Value t220875 = P16_94303; ({ const Value t220876[] = {d_94305, c2_94304}; invoke(t220875, NM(208), SITE(140845), t220876, uint32_t(2)); }); });
(void)({ const Value t220877 = P16_94303; ({ const Value t220878[] = {d_94305, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t220877, NM(271), SITE(140846), t220878, uint32_t(4)); }); });
(void)({ const Value t220879 = P16_94303; ({ const Value t220880[] = {d_94305, Value(0.4), TX(260), Value(0.8)}; invoke(t220879, NM(210), SITE(140847), t220880, uint32_t(4)); }); });
(void)({ const Value t220881 = P16_94303; ({ const Value t220882[] = {({ const Value t220883[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4286, undefined, t220883, uint32_t(3)); }), TX(260)}; invoke(t220881, NM(208), SITE(140848), t220882, uint32_t(2)); }); });
(void)({ const Value t220884 = P16_94303; ({ const Value t220885[] = {({ const Value t220886[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4286, undefined, t220886, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t220884, NM(210), SITE(140849), t220885, uint32_t(4)); }); });
(void)({ const Value t220887[] = {P16_94303, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_4296, undefined, t220887, uint32_t(5)); });
(void)({ const Value t220888 = P16_94303; ({ const Value t220889[] = {({ const Value t220890[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4285, undefined, t220890, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t220888, NM(208), SITE(140850), t220889, uint32_t(2)); }); });
(void)({ const Value t220891 = P16_94303; ({ const Value t220892[] = {({ const Value t220893[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4285, undefined, t220893, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t220891, NM(271), SITE(140851), t220892, uint32_t(4)); }); });
(void)({ const Value t220894 = P16_94303; ({ const Value t220895[] = {({ const Value t220896[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4285, undefined, t220896, uint32_t(5)); }), Value(0.35), TX(260), Value(0.8)}; invoke(t220894, NM(210), SITE(140852), t220895, uint32_t(4)); }); });
return undefined;
}
// c2 132697
Value f16010(Value u_94566, Value v_94567, Value x02_94557, Box* x_94564, Value y12_94560, Value y02_94559, Value x12_94558, Value P16_94556, Value col_94562, Value a2_94563) { 
double k0_94568 = Jmax(0.0, ({ double t222465 = (num(x02_94557) - num(x_94564->v)); (t222465 / (num(y12_94560) - num(y02_94559))); })); double k1_94569 = Jmin(1.0, ({ double t222466 = (num(x12_94558) - num(x_94564->v)); (t222466 / (num(y12_94560) - num(y02_94559))); }));
if ((k1_94569 > k0_94568)) {
(void)({ const Value t222467 = P16_94556; ({ const Value t222468[] = {glue({TX(278), ({ Value t222469 = x_94564->v; add(t222469, Value(((num(y12_94560) - num(y02_94559)) * k0_94568))); }), TX(1), add(u_94566, Value(((num(v_94567) - num(u_94566)) * k0_94568))), TX(259), ({ Value t222470 = x_94564->v; add(t222470, Value(((num(y12_94560) - num(y02_94559)) * k1_94569))); }), TX(1), add(u_94566, Value(((num(v_94567) - num(u_94566)) * k1_94569)))}), Value(0.4), col_94562, a2_94563}; invoke(t222467, NM(574), SITE(141476), t222468, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 133752
Value w16045(const Call& c) { (void)c;     Value P16_94857 = c[0]; 
Value N8_94858 = TX(12680);
(void)({ const Value t224311 = P16_94857; ({ const Value t224312[] = {N8_94858, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.55), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t224311, NM(271), SITE(142208), t224312, uint32_t(4)); }); });
(void)({ const Value t224313 = P16_94857; ({ const Value t224314[] = {TX(12681), Value(0.4), TX(2593), Value(0.6)}; invoke(t224313, NM(210), SITE(142209), t224314, uint32_t(4)); }); });
(void)({ const Value t224315 = P16_94857; ({ const Value t224316[] = {TX(12682), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t224315, NM(271), SITE(142210), t224316, uint32_t(4)); }); });
(void)({ const Value t224317 = P16_94857; ({ const Value t224318[] = {TX(12683), Value(0.5), TX(373), Value(0.5)}; invoke(t224317, NM(210), SITE(142211), t224318, uint32_t(4)); }); });
(void)({ const Value t224319 = P16_94857; ({ const Value t224320[] = {TX(12684), TX(260), Value(0.85)}; invoke(t224319, NM(208), SITE(142212), t224320, uint32_t(3)); }); });
(void)({ const Value t224321 = P16_94857; ({ const Value t224322[] = {TX(12685), Value(1.0), TX(260), Value(0.95)}; invoke(t224321, NM(210), SITE(142213), t224322, uint32_t(4)); }); });
return undefined;
}
// draw 136563
Value w16189(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95761 = c[0]; Value L3_95762 = c[1]; Value X_95763 = c[2]; 

(void)({ const Value t229538[] = {P16_95761, glue({TX(278), ({ const Value t229539[] = {Value((num(({ const Value t229540[] = {Value(2.0)}; call(X_95763, undefined, t229540, uint32_t(1)); })) * 0.78))}; call(G.N5_4370, undefined, t229539, uint32_t(1)); }), TX(13515), ({ const Value t229541[] = {Value((num(({ const Value t229542[] = {Value(9.0)}; call(X_95763, undefined, t229542, uint32_t(1)); })) * 0.66))}; call(G.N5_4370, undefined, t229541, uint32_t(1)); }), TX(1), ({ const Value t229543[] = {Value((num(L3_95762) * 0.3))}; call(G.N5_4370, undefined, t229543, uint32_t(1)); }), TX(249), ({ const Value t229544[] = {Value((num(({ const Value t229545[] = {Value((num(L3_95762) * 0.6))}; call(X_95763, undefined, t229545, uint32_t(1)); })) * 0.56))}; call(G.N5_4370, undefined, t229544, uint32_t(1)); }), TX(1), ({ const Value t229546[] = {Value((num(L3_95762) * 0.5))}; call(G.N5_4370, undefined, t229546, uint32_t(1)); }), TX(12308), ({ const Value t229547[] = {Value((num(L3_95762) - 26.0))}; call(G.N5_4370, undefined, t229547, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_4376, undefined, t229538, uint32_t(4)); });
(void)({ const Value t229548[] = {P16_95761, Value((num(({ const Value t229549[] = {Value(8.0)}; call(X_95763, undefined, t229549, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_95762, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2151), {Value(4.0)})}; call(G.wing2_4372, undefined, t229548, uint32_t(8)); });
(void)({ const Value t229550[] = {P16_95761, Value((num(({ const Value t229551[] = {Value(2.0)}; call(X_95763, undefined, t229551, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_95762) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2151), {Value((-6.0))})}; call(G.swell_4371, undefined, t229550, uint32_t(8)); });
(void)({ const Value t229552 = P16_95761; ({ const Value t229553[] = {glue({TX(278), ({ const Value t229554[] = {Value((num(({ const Value t229555[] = {Value(2.0)}; call(X_95763, undefined, t229555, uint32_t(1)); })) * 0.62))}; call(G.N5_4370, undefined, t229554, uint32_t(1)); }), TX(13515), ({ const Value t229556[] = {Value((num(({ const Value t229557[] = {Value(9.0)}; call(X_95763, undefined, t229557, uint32_t(1)); })) * 0.6))}; call(G.N5_4370, undefined, t229556, uint32_t(1)); }), TX(1), ({ const Value t229558[] = {Value((num(L3_95762) * 0.3))}; call(G.N5_4370, undefined, t229558, uint32_t(1)); }), TX(12931), ({ const Value t229559[] = {Value((num(L3_95762) * 0.5))}; call(G.N5_4370, undefined, t229559, uint32_t(1)); }), TX(13516), ({ const Value t229560[] = {Value((num(L3_95762) - 24.0))}; call(G.N5_4370, undefined, t229560, uint32_t(1)); }), TX(13517), ({ const Value t229561[] = {Value((num(L3_95762) - 14.0))}; call(G.N5_4370, undefined, t229561, uint32_t(1)); }), TX(2644), ({ const Value t229562[] = {Value((num(L3_95762) - 12.0))}; call(G.N5_4370, undefined, t229562, uint32_t(1)); })}), Value(0.7), TX(260), Value(0.7)}; invoke(t229552, NM(574), SITE(143959), t229553, uint32_t(4)); }); });
(void)({ const Value t229563[] = {P16_95761, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_95762) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1574), {Value(10.0)})}; call(G.swell_4371, undefined, t229563, uint32_t(8)); });
(void)({ const Value t229564[] = {P16_95761, f16192(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_95763, L3_95762), made(SHAPE(2175), {Value(2.0), Value(0.25)})}; call(G.hole3_4378, undefined, t229564, uint32_t(3)); });
{ double k_95776 = 1.0;
for (; (k_95776 < 5.0); (k_95776 = (k_95776 + 1.0))) {
{
double e_95777 = (k_95776 * 4.9); Value a2_95778 = glue({TX(12856), ({ const Value t229566[] = {Value(((num(L3_95762) - 47.0) - e_95777))}; call(G.N5_4370, undefined, t229566, uint32_t(1)); }), TX(13518), ({ const Value t229567[] = {Value(((num(L3_95762) - 50.0) - e_95777))}; call(G.N5_4370, undefined, t229567, uint32_t(1)); }), TX(249), ({ const Value t229568[] = {Value((34.0 + (k_95776 * 1.4)))}; call(G.N5_4370, undefined, t229568, uint32_t(1)); }), TX(1), ({ const Value t229569[] = {Value(((num(L3_95762) - 61.0) - (e_95777 * 0.9)))}; call(G.N5_4370, undefined, t229569, uint32_t(1)); })});
(void)({ const Value t229570 = P16_95761; ({ const Value t229571[] = {a2_95778, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t229570, NM(574), SITE(143960), t229571, uint32_t(4)); }); });
(void)({ const Value t229572 = P16_95761; ({ const Value t229573[] = {a2_95778, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t229572, NM(574), SITE(143961), t229573, uint32_t(4)); }); });
}
} }
(void)({ const Value t229574[] = {P16_95761, f16192(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_95763, L3_95762), made(SHAPE(2176), {Value(1.2)})}; call(G.hole3_4378, undefined, t229574, uint32_t(3)); });
(void)({ Value t229575 = f16190(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_95763, L3_95762); f16194(t229575, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P16_95761); });
(void)({ Value t229576 = f16190(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_95763, L3_95762); f16194(t229576, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P16_95761); });
(void)({ Value t229579 = glue({TX(278), ({ const Value t229577[] = {Value((58.0 + 4.0))}; call(G.N5_4370, undefined, t229577, uint32_t(1)); }), TX(1), ({ const Value t229578[] = {Value((num(L3_95762) - 33.0))}; call(G.N5_4370, undefined, t229578, uint32_t(1)); }), TX(13519)}); f16194(t229579, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P16_95761); });
(void)({ Value t229580 = f16190(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_95763, L3_95762); f16194(t229580, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P16_95761); });
(void)({ Value t229581 = f16190(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_95763, L3_95762); f16194(t229581, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P16_95761); });
(void)({ Value t229582 = f16190(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_95763, L3_95762); f16194(t229582, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P16_95761); });
(void)({ Value t229583 = f16190(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_95763, L3_95762); f16194(t229583, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P16_95761); });
return undefined;
}
// draw 136652
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95828 = c[0]; Value L3_95829 = c[1]; Value X_95830 = c[2]; 
double y_95831 = (num(L3_95829) - 9.0); Value q2_95832 = ({ const Value t229725[] = {Value((num(L3_95829) - 20.0))}; call(X_95830, undefined, t229725, uint32_t(1)); }); double a2_95833 = (num(q2_95832) * 0.44); double b_95834 = (num(({ const Value t229726[] = {Value(4.0)}; call(X_95830, undefined, t229726, uint32_t(1)); })) * 0.82); double c2_95835 = (num(({ const Value t229727[] = {Value((num(L3_95829) - 36.0))}; call(X_95830, undefined, t229727, uint32_t(1)); })) * 0.84);
(void)f16204(0.0, 0.7, TX(260), 0.85, P16_95828, b_95834, c2_95835, L3_95829, a2_95833, y_95831);
if (truthy(get(get(P16_95828, NM(150), SITE(143986)), NM(414), SITE(143987)))) {
(void)f16204(0.55, 0.3, TX(281), (truthy(({ const Value t229728[] = {P16_95828}; call(G.pale_4375, undefined, t229728, uint32_t(1)); })) ? 0.5 : 0.26), P16_95828, b_95834, c2_95835, L3_95829, a2_95833, y_95831);
}
(void)({ const Value t229729[] = {P16_95828, ({ const Value t229730[] = {Value((b_95834 * 0.7)), Value(0.0), Value((a2_95833 * 1.02)), Value((y_95831 - 3.0)), Value(1.0)}; call(G.between4_4385, undefined, t229730, uint32_t(5)); }), Value(0.0), Value(y_95831), Value(0.06)}; call(G.raise_4377, undefined, t229729, uint32_t(5)); });
(void)({ const Value t229731[] = {P16_95828, ({ const Value t229732[] = {Value((b_95834 * 0.7)), Value(0.0), Value((a2_95833 * 1.02)), Value((y_95831 - 3.0)), Value(1.0)}; call(G.two7_4383, undefined, t229732, uint32_t(5)); }), Value(0.3)}; call(G.fold_4376, undefined, t229731, uint32_t(3)); });
(void)({ const Value t229733[] = {P16_95828, Value(a2_95833), Value((num(q2_95832) * 0.84)), Value((num(L3_95829) - 34.0)), Value((num(L3_95829) - 10.0))}; call(G.lid4_4381, undefined, t229733, uint32_t(5)); });
(void)({ const Value t229734[] = {P16_95828, Value((b_95834 * 0.34)), Value(13.0)}; call(G.jets_4382, undefined, t229734, uint32_t(3)); });
return undefined;
}
// tell 137231
Value w16297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_96196 = c[0]; 
Value T5_96197 = ({ const Value t230367 = self; Value t230366 = get(t230367, NM(2164), SITE(144405)); if (!truthy(t230366)) { t230366 = construct(global(NM(428), SITE(144407)), nullptr, uint32_t(0)); set(t230367, NM(2164), t230366, SITE(144406)); } t230366; }); Value seen2_96198 = construct(global(NM(488), SITE(144408)), nullptr, uint32_t(0));
for (Walk t230368(listed({TX(1019), TX(4612), TX(1951)})); t230368.next();) { Value map_96201 = t230368.now();
for (Walk t230369(element(sc_96196, map_96201)); t230369.next();) { const Value t230370 = listOf(t230369.now()); Value k_96202 = element(t230370, 0.0); Value q2_96203 = element(t230370, 1.0);
{
Value key7_96204 = add(map_96201, k_96202);
(void)({ const Value t230371 = seen2_96198; ({ const Value t230372[] = {key7_96204}; invoke(t230371, NM(246), SITE(144409), t230372, uint32_t(1)); }); });
Box* e_96205 = box(({ const Value t230373 = T5_96197; ({ const Value t230374[] = {key7_96204}; invoke(t230373, NM(203), SITE(144410), t230374, uint32_t(1)); }); }));
if ((!truthy(e_96205->v) || !equal(get(e_96205->v, NM(730), SITE(144411)), q2_96203))) {
{
(void)({ const Value t230375 = T5_96197; ({ const Value t230376[] = {key7_96204, (e_96205->v = made(SHAPE(2186), {q2_96203, map_96201, k_96202, construct(global(NM(428), SITE(144412)), nullptr, uint32_t(0))}))}; invoke(t230375, NM(206), SITE(144413), t230376, uint32_t(2)); }); });
(void)({ const Value t230377 = self; ({ const Value t230378[] = {TX(13536), get(self, NM(1891), SITE(144414)), map_96201, k_96202, made(SHAPE(2187), {get(q2_96203, NM(78), SITE(144415)), get(q2_96203, NM(59), SITE(144416)), get(q2_96203, NM(7), SITE(144417)), get(q2_96203, NM(8), SITE(144418)), get(q2_96203, NM(146), SITE(144419)), f16298(get(q2_96203, NM(79), SITE(144420))), f16298(get(q2_96203, NM(444), SITE(144421))), f16298(get(q2_96203, NM(2465), SITE(144422))), f16298(get(q2_96203, NM(255), SITE(144423))), ({ const Value t230379 = get(q2_96203, NM(1044), SITE(144424)); truthy(t230379) ? t230379 : Value(0.0); }), ({ const Value t230380 = get(q2_96203, NM(145), SITE(144425)); truthy(t230380) ? t230380 : Value(0.0); }), ({ const Value t230381 = get(q2_96203, NM(1903), SITE(144426)); truthy(t230381) ? t230381 : Value(0.0); }), f16298(get(q2_96203, NM(3251), SITE(144427))), lengthOf(({ const Value t230382 = get(q2_96203, NM(472), SITE(144428)); ({ const Value t230383[] = {Value(function(w16299, "", 1, {self}, 2))}; invoke(t230382, NM(53), SITE(144429), t230383, uint32_t(1)); }); }), SITE(144430)), ({ const Value t230384 = get(q2_96203, NM(293), SITE(144431)); truthy(t230384) ? t230384 : Value(array()); }), ({ const Value t230385 = get(q2_96203, NM(1024), SITE(144432)); truthy(t230385) ? t230385 : Value(array()); }), ({ const Value t230387 = ({ const Value t230386 = get(q2_96203, NM(3290), SITE(144433)); truthy(t230386) ? t230386 : Value(array()); }); ({ const Value t230388[] = {Value(function(w16300, "", 1, {}, 2))}; invoke(t230387, NM(16), SITE(144434), t230388, uint32_t(1)); }); })})}; invoke(t230377, NM(1111), SITE(144435), t230378, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t230389 = get(q2_96203, NM(984), SITE(144436)); !truthy(t230389) ? t230389 : Value(!truthy(get(e_96205->v, NM(984), SITE(144437)))); }))) {
{
(void)({ const bool t230390 = true; set(e_96205->v, NM(984), Value(t230390), SITE(144438)); t230390; });
(void)({ const Value t230391 = self; ({ const Value t230392[] = {TX(5079), get(self, NM(1891), SITE(144439)), k_96202, f16298(get(q2_96203, NM(984), SITE(144440))), f16298(get(get(sc_96196, NM(984), SITE(144441)), NM(1361), SITE(144442)))}; invoke(t230391, NM(1111), SITE(144443), t230392, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t230393 = get(q2_96203, NM(1494), SITE(144444)); !truthy(t230393) ? t230393 : Value(!truthy(get(e_96205->v, NM(1494), SITE(144445)))); }))) {
{
(void)({ const bool t230394 = true; set(e_96205->v, NM(1494), Value(t230394), SITE(144446)); t230394; });
(void)({ const Value t230395 = self; ({ const Value t230396[] = {TX(2575), get(self, NM(1891), SITE(144447)), k_96202, f16298(get(q2_96203, NM(1494), SITE(144448))), f16298(get(sc_96196, NM(3249), SITE(144449)))}; invoke(t230395, NM(1111), SITE(144450), t230396, uint32_t(5)); }); });
}
}
(void)({ const Value t230397 = get(q2_96203, NM(472), SITE(144451)); ({ const Value t230398[] = {Value(function(w16301, "", 2, {Value(reinterpret_cast<uint64_t>(e_96205), 0), map_96201, k_96202, self}, 2))}; invoke(t230397, NM(21), SITE(144452), t230398, uint32_t(1)); }); });
}
}
}
for (Walk t230399(get(sc_96196, NM(489), SITE(144453))); t230399.next();) { const Value t230400 = listOf(t230399.now()); Value k_96211 = element(t230400, 0.0); Value q2_96212 = element(t230400, 1.0);
{
Value key7_96213 = add(TX(2583), k_96211); Value c2_96214 = get(q2_96212, NM(1732), SITE(144454));
if (!truthy(c2_96214)) {
continue;
}
(void)({ const Value t230401 = seen2_96198; ({ const Value t230402[] = {key7_96213}; invoke(t230401, NM(246), SITE(144455), t230402, uint32_t(1)); }); });
if (!equal(({ Value t230404; t230404 = ({ const Value t230407 = ({ const Value t230405 = T5_96197; ({ const Value t230406[] = {key7_96213}; invoke(t230405, NM(203), SITE(144456), t230406, uint32_t(1)); }); }); if (t230407.none()) goto L230403; get(t230407, NM(167), SITE(144457)); }); L230403: t230404; }), c2_96214)) {
{
(void)({ const Value t230408 = T5_96197; ({ const Value t230409[] = {key7_96213, made(SHAPE(2188), {c2_96214, TX(2583), k_96211})}; invoke(t230408, NM(206), SITE(144458), t230409, uint32_t(2)); }); });
(void)({ const Value t230410 = self; ({ const Value t230411[] = {TX(13537), get(self, NM(1891), SITE(144459)), k_96211, made(SHAPE(2189), {get(q2_96212, NM(122), SITE(144460)), get(q2_96212, NM(146), SITE(144461)), get(q2_96212, NM(227), SITE(144462)), get(q2_96212, NM(577), SITE(144463)), get(c2_96214, NM(260), SITE(144464)), get(c2_96214, NM(261), SITE(144465)), get(c2_96214, NM(262), SITE(144466)), get(c2_96214, NM(263), SITE(144467)), get(get(c2_96214, NM(160), SITE(144468)), NM(50), SITE(144469)), get(c2_96214, NM(231), SITE(144470)), get(q2_96212, NM(1123), SITE(144471)), f16298(get(q2_96212, NM(478), SITE(144472))), f16298(get(q2_96212, NM(270), SITE(144473)))})}; invoke(t230410, NM(1111), SITE(144474), t230411, uint32_t(4)); }); });
}
}
}
}
for (Walk t230412(T5_96197); t230412.next();) { const Value t230413 = listOf(t230412.now()); Value key7_96215 = element(t230413, 0.0); Value e_96216 = element(t230413, 1.0);
if (!truthy(({ const Value t230414 = seen2_96198; ({ const Value t230415[] = {key7_96215}; invoke(t230414, NM(58), SITE(144475), t230415, uint32_t(1)); }); }))) {
{
(void)({ const Value t230416 = T5_96197; ({ const Value t230417[] = {key7_96215}; invoke(t230416, NM(533), SITE(144476), t230417, uint32_t(1)); }); });
(void)({ const Value t230418 = self; ({ const Value t230419[] = {TX(13538), get(self, NM(1891), SITE(144477)), get(e_96216, NM(16), SITE(144478)), get(e_96216, NM(87), SITE(144479))}; invoke(t230418, NM(1111), SITE(144480), t230419, uint32_t(4)); }); });
}
}
}
(void)({ const Value t230420 = get(self, NM(344), SITE(144481)); invoke(t230420, NM(724), SITE(144482), nullptr, uint32_t(0)); });
return undefined;
}
// hear 137291
Value w16306(const Call& c) { (void)c;     Value k_96220 = c[0]; Value n3_96221 = c[1]; Value q2_96222 = c[2]; Value up6_96223 = c[3]; 
Box* on13_96224 = box(Value(false));
(void)({ const Value t230461 = Value(function(w16307, "", 1, {n3_96221, Value(reinterpret_cast<uint64_t>(on13_96224), 0), up6_96223, q2_96222}, 2)); set(k_96220, NM(3357), t230461, SITE(144541)); t230461; });
return undefined;
}
// paintSky 137407
Value w16321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96249 = c[0]; 
Value k_96250 = ({ const Value t230584 = get(self, NM(668), SITE(144681)); truthy(t230584) ? t230584 : get(self, NM(87), SITE(144682)); });
if (truthy(k_96250)) {
(void)({ const Value t230585 = k_96250; ({ const Value t230586[] = {made(SHAPE(528), {q2_96249})}; invoke(t230585, NM(2657), SITE(144683), t230586, uint32_t(1)); }); });
} else {
(void)({ const Value t230587 = get(self, NM(270), SITE(144684)); ({ const Value t230588[] = {q2_96249}; invoke(t230587, NM(3362), SITE(144685), t230588, uint32_t(1)); }); });
}
return undefined;
}
// draw 137838
Value w16370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96439 = c[0]; Value w_96440 = c[1]; Value halls_96441 = c[2]; Value domes2_96442 = c[3]; Value s2_96443 = c[4]; Value time_96444 = c[5]; Value day17_96445 = c[6]; 
(void)({ const Value t231134 = listed({({ const Value t231131[] = {Value(255.0), Value(150.0), Value((num(day17_96445) * 0.75))}; call(G.mix3_257, undefined, t231131, uint32_t(3)); }), ({ const Value t231132[] = {Value(230.0), Value(166.0), Value((num(day17_96445) * 0.75))}; call(G.mix3_257, undefined, t231132, uint32_t(3)); }), ({ const Value t231133[] = {Value(188.0), Value(172.0), Value((num(day17_96445) * 0.75))}; call(G.mix3_257, undefined, t231133, uint32_t(3)); })}); set(self, NM(2751), t231134, SITE(145174)); t231134; });
Value L3_96446 = get(self, NM(198), SITE(145175)); Value T5_96447 = get(A3_96439, NM(1474), SITE(145176)); Value E2_96448 = get(A3_96439, NM(957), SITE(145177));
(void)({ const double t231135 = 0.0; set(L3_96446, NM(153), Value(t231135), SITE(145178)); t231135; });
(void)({ const Value t231136 = Value(array()); set(self, NM(293), t231136, SITE(145179)); t231136; });
for (Walk t231137(({ Arr* t231139 = array(2); spread(t231139, ({ const Value t231140 = halls_96441; ({ const Value t231141[] = {Value(function(w16371, "", 1, {}, 2))}; invoke(t231140, NM(16), SITE(145180), t231141, uint32_t(1)); }); })); spread(t231139, ({ const Value t231142 = domes2_96442; ({ const Value t231143[] = {Value(function(w16372, "", 1, {}, 2))}; invoke(t231142, NM(16), SITE(145181), t231143, uint32_t(1)); }); })); Value{t231139}; })); t231137.next();) { const Value t231138 = listOf(t231137.now()); Value q2_96451 = element(t231138, 0.0); Value hall5_96452 = element(t231138, 1.0);
{
Value a2_96453 = (truthy(hall5_96452) ? get(q2_96451, NM(134), SITE(145182)) : Value(({ Value t231144 = get(q2_96451, NM(617), SITE(145183)); (num(t231144) - num(get(q2_96451, NM(129), SITE(145184)))); }))); Value b_96454 = (truthy(hall5_96452) ? get(q2_96451, NM(135), SITE(145185)) : ({ Value t231145 = get(q2_96451, NM(617), SITE(145186)); add(t231145, get(q2_96451, NM(129), SITE(145187))); }));
if ((less(b_96454, Value((num(s2_96443) - 60.0)), 0) || less(a2_96453, add(s2_96443, Value(2400.0)), 1))) {
continue;
}
for (Walk t231146(listed({Value((-1.0)), Value(1.0)})); t231146.next();) { Value side7_96455 = t231146.now();
{
const Value t231148 = ({ const Value t231147[] = {w_96440, q2_96451, side7_96455}; call(G.linesOf_3800, undefined, t231147, uint32_t(3)); }); needObject(t231148); Value Q6_96456 = get(t231148, NM(1194), SITE(145188)); Value tubes2_96457 = get(t231148, NM(258), SITE(145189)); Value tram2_96458 = get(t231148, NM(1651), SITE(145190)); Value run9_96459 = Value(function(w16373, "run9", 9, {Q6_96456, s2_96443, T5_96447, side7_96455, w_96440, E2_96448, hall5_96452, self}, 2));
for (Walk t231149(tubes2_96457); t231149.next();) { const Value t231150 = t231149.now(); needObject(t231150); Value z_96479 = get(t231150, NM(146), SITE(145191)); Value H6_96480 = get(t231150, NM(227), SITE(145192)); Value many4_96481 = get(t231150, NM(235), SITE(145193));
{
double a0_96482 = ({ Value t231153 = ({ const Value t231151 = Q6_96456; ({ const Value t231152[] = {z_96479}; invoke(t231151, NM(134), SITE(145194), t231152, uint32_t(1)); }); }); Jmax(num(t231153), num((truthy(hall5_96452) ? add(get(q2_96451, NM(134), SITE(145195)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_96483 = ({ Value t231156 = ({ const Value t231154 = Q6_96456; ({ const Value t231155[] = {z_96479}; invoke(t231154, NM(135), SITE(145196), t231155, uint32_t(1)); }); }); Jmin(num(t231156), (truthy(hall5_96452) ? (num(get(q2_96451, NM(135), SITE(145197))) - 14.0) : 1000000000.0)); });
for (Walk t231157(({ const Value t231159[] = {Q6_96456, z_96479, time_96444, many4_96481}; call(G.tubesAt_3042, undefined, t231159, uint32_t(4)); })); t231157.next();) { const Value t231158 = t231157.now(); needObject(t231158); Value X_96484 = get(t231158, NM(122), SITE(145198)); Value d_96485 = get(t231158, NM(253), SITE(145199)); Value j_96486 = get(t231158, NM(387), SITE(145200));
(void)({ const Value t231160[] = {G.TUBE2_4446, z_96479, H6_96480, X_96484, d_96485, j_96486, Value(0.0), Value(a0_96482), Value(b0_96483)}; call(run9_96459, undefined, t231160, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t231161 = tram2_96458; !truthy(t231161) ? t231161 : Value(less(side7_96455, Value(0.0), 0)); }))) {
{
Value z_96487 = tram2_96458; double a0_96488 = ({ Value t231164 = ({ const Value t231162 = Q6_96456; ({ const Value t231163[] = {z_96487}; invoke(t231162, NM(134), SITE(145201), t231163, uint32_t(1)); }); }); Jmax(num(t231164), num(add(a2_96453, Value(14.0)))); }); double b0_96489 = ({ Value t231167 = ({ const Value t231165 = Q6_96456; ({ const Value t231166[] = {z_96487}; invoke(t231165, NM(135), SITE(145202), t231166, uint32_t(1)); }); }); Jmin(num(t231167), (num(b_96454) - 14.0)); });
for (Walk t231168(({ const Value t231170[] = {Q6_96456, z_96487, time_96444}; call(G.tramsAt_3041, undefined, t231170, uint32_t(3)); })); t231168.next();) { const Value t231169 = t231168.now(); needObject(t231169); Value X_96490 = get(t231169, NM(122), SITE(145203)); Value d_96491 = get(t231169, NM(253), SITE(145204)); Value j_96492 = get(t231169, NM(387), SITE(145205));
(void)({ const Value t231171[] = {G.TRAM_4447, z_96487, Value(0.15), X_96490, d_96491, j_96492, Value((truthy(j_96492) ? (-G.TRACK2_3801) : G.TRACK2_3801)), Value(a0_96488), Value(b0_96489)}; call(run9_96459, undefined, t231171, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_96446, NM(153), SITE(145206));
}
// clamp14 138977
Value w16448(const Call& c) { (void)c;     Value x_97060 = c[0]; Value t232569 = c[1]; if (t232569.undef()) t232569 = Value(0.0); Value a2_97061 = t232569; Value t232570 = c[2]; if (t232570.undef()) t232570 = Value(1.0); Value b_97062 = t232570; 
return (less(x_97060, a2_97061, 0) ? a2_97061 : (less(x_97060, b_97062, 1) ? b_97062 : x_97060));
}
// function 139787
Value w16514(const Call& c) { (void)c;   const double X_97454 = num(c.fn->held_()[0]);  Value i_97455 = c[0]; 
return Value(((X_97454 > (num(get(i_97455, NM(78), SITE(147311))) - 4.0)) && less(Value(X_97454), add(get(i_97455, NM(76), SITE(147312)), Value(4.0)), 0)));
}
// function 140893
Value w16611(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C6_97898 = c.fn->held_()[0]; const Value K_97891 = c.fn->held_()[1]; const Value L3_97892 = c.fn->held_()[2]; const Value s2_97894 = c.fn->held_()[3]; const Value time_97897 = c.fn->held_()[4];   
return f5017(self, C6_97898, K_97891, L3_97892, s2_97894, time_97897);
}
// under_ 141023
Value w16622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98041 = c[0]; Value K_98042 = c[1]; Value x_98043 = c[2]; Value z_98044 = c[3]; 
Value d_98045 = ({ const Value t235430 = self; Value t235429 = get(t235430, NM(2278), SITE(148895)); if (!truthy(t235429)) { t235429 = ({ Arr* t235431 = array(2); spread(t235431, G.LAMPS_322); t235431->push(Value(0.0)); Value{t235431}; }); set(t235430, NM(2278), t235429, SITE(148896)); } t235429; }); Value t_98046 = ({ const Value t235434 = get(self, NM(356), SITE(148897)); !truthy(t235434) ? t235434 : get(({ const Value t235432 = get(self, NM(4), SITE(148898)); ({ const Value t235433[] = {s2_98041}; invoke(t235432, NM(126), SITE(148899), t235433, uint32_t(1)); }); }), NM(1022), SITE(148900)); }); Value m3_98047 = ({ const Value t235436 = t_98046; !truthy(t235436) ? t235436 : ({ const Value t235435[] = {self}; call(G.gl2_4569, undefined, t235435, uint32_t(1)); }); });
if (truthy(m3_98047)) {
{
{ double i_98051 = 0.0;
for (; (i_98051 < 3.0); (i_98051 = (i_98051 + 1.0))) {
(void)({ double t235443 = i_98051; ({ const Value t235442 = ({ const Value t235438[] = {({ Value t235441 = ({ Value t235440 = ({ Value t235439 = element(m3_98047, i_98051); add(t235439, element(m3_98047, (4.0 + i_98051))); }); add(t235440, element(m3_98047, (8.0 + i_98051))); }); add(t235441, element(m3_98047, (12.0 + i_98051))); })}; call(G.clamp4_256, undefined, t235438, uint32_t(1)); }); put(d_98045, Value(t235443), t235442); t235442; }); });
} }
(void)({ const double t235447 = ({ Value t235446 = ({ const Value t235444[] = {Value((num(s2_98041) - num(get(t_98046, NM(78), SITE(148901))))), Value((-1.0)), Value(15.0)}; call(G.ease_259, undefined, t235444, uint32_t(3)); }); (num(t235446) * (1.0 - num(({ const Value t235445[] = {Value((num(s2_98041) - num(get(t_98046, NM(76), SITE(148902))))), Value((-15.0)), Value(1.0)}; call(G.ease_259, undefined, t235445, uint32_t(3)); })))); }); put(d_98045, Value(3.0), Value(t235447)); t235447; });
}
} else {
{
{ double i_98052 = 0.0;
for (; (i_98052 < 3.0); (i_98052 = (i_98052 + 1.0))) {
(void)({ double t235451 = i_98052; ({ const Value t235450 = ({ Value t235449 = G.LAMPS_322; element(t235449, i_98052); }); put(d_98045, Value(t235451), t235450); t235450; }); });
} }
(void)({ const double t235452 = f25(get(self, NM(4), SITE(148903)), s2_98041); put(d_98045, Value(3.0), Value(t235452)); t235452; });
}
}
if (truthy(({ Value t235454; t235454 = ({ const Value t235455 = get(get(self, NM(4), SITE(148904)), NM(1812), SITE(148905)); if (t235455.none()) goto L235453; get(t235455, NM(284), SITE(148906)); }); L235453: t235454; }))) {
{
{ double i_98053 = 0.0;
for (; (i_98053 < 3.0); (i_98053 = (i_98053 + 1.0))) {
(void)({ double t235459 = i_98053; ({ const Value t235458 = ({ Value t235457 = G.LEVEL7_4567; element(t235457, i_98053); }); put(d_98045, Value(t235459), t235458); t235458; }); });
} }
(void)({ const double t235460 = 1.0; put(d_98045, Value(3.0), Value(t235460)); t235460; });
}
}
Value u_98048 = ({ const Value t235462 = self; Value t235461 = get(t235462, NM(805), SITE(148907)); if (!truthy(t235461)) { t235461 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t235462, NM(805), t235461, SITE(148908)); } t235461; }); double k_98049 = ((equal(x_98043, ({ 0.0; undefined; })) || less(element(d_98045, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t235466 = ({ const Value t235463[] = {({ const Value t235464 = self; ({ const Value t235465[] = {x_98043, z_98044}; invoke(t235464, NM(3464), SITE(148909), t235465, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_259, undefined, t235463, uint32_t(3)); }); (num(t235466) * (1.0 - num(element(d_98045, 3.0)))); })); Value q2_98050 = ((k_98049 > 0.01) ? ({ const Value t235467 = get(K_98042, NM(198), SITE(148910)); ({ const Value t235468[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t235467, NM(302), SITE(148911), t235468, uint32_t(1)); }); }) : null);
{ double i_98054 = 0.0;
for (; (i_98054 < 3.0); (i_98054 = (i_98054 + 1.0))) {
(void)({ double t235473 = i_98054; ({ const double t235472 = (truthy(q2_98050) ? (k_98049 * ({ double t235471 = ((num(element(q2_98050, i_98054)) / 255.0) * 0.78); Jmax(t235471, num(({ Value t235470 = G.CEILING_4579; element(t235470, i_98054); }))); })) : 0.0); put(u_98048, Value(t235473), Value(t235472)); t235472; }); });
} }
return element(d_98045, 3.0);
}
// thrown_ 141130
Value w16635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98130 = c[0]; 
Value l_98131 = get(self, NM(3482), SITE(149124));
if ((!truthy(l_98131) || less(element(l_98131, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_98132 = ({ Value t235672 = element(at15_98130, 0.0); (num(t235672) - num(element(element(l_98131, 0.0), 0.0))); }); double z_98133 = ({ Value t235673 = element(at15_98130, 2.0); (num(t235673) - num(element(element(l_98131, 0.0), 2.0))); }); double a2_98134 = ({ double t235674 = (x_98132 * num(element(element(l_98131, 1.0), 0.0))); (t235674 + (z_98133 * num(element(element(l_98131, 1.0), 2.0)))); }); double b_98135 = std::fabs(({ double t235675 = (z_98133 * num(element(element(l_98131, 1.0), 0.0))); (t235675 - (x_98132 * num(element(element(l_98131, 1.0), 2.0)))); })); double w_98136 = (1.6 + (0.2 * Jmax(0.0, a2_98134)));
return Value(((a2_98134 < 0.0) ? 0.0 : ((({ Value t235677 = element(l_98131, 2.0); (num(t235677) * num(({ const Value t235676[] = {Value(a2_98134), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t235676, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_98134 - 10.0))) / 34.0))) * std::exp((((-b_98135) * b_98135) / (w_98136 * w_98136))))));
}
// function 141437
Value w16691(const Call& c) { (void)c;   const Value u_98455 = c.fn->held_()[0]; const Value v_98456 = c.fn->held_()[1];  const Value t236324 = listOf(c[0]); Value x_98473 = element(t236324, 0.0); Value y_98474 = element(t236324, 1.0); 
return listed({add(u_98455, x_98473), add(v_98456, y_98474)});
}
// door 141889
Value w16717(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98561 = c[0]; 
(void)({ const Value t236799 = D10_98561; ({ const Value t236800[] = {({ const Value t236801 = D10_98561; ({ const Value t236802[] = {Value(0.0), Value(60.0)}; invoke(t236801, NM(1208), SITE(149696), t236802, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.7), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t236799, NM(271), SITE(149697), t236800, uint32_t(2)); }); });
Value I2_98562 = TX(13679);
(void)({ const Value t236803 = D10_98561; ({ const Value t236804[] = {I2_98562, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t236803, NM(208), SITE(149698), t236804, uint32_t(2)); }); });
(void)({ const Value t236805 = D10_98561; ({ const Value t236806[] = {I2_98562, Value(0.6), TX(260), Value(0.8)}; invoke(t236805, NM(48), SITE(149699), t236806, uint32_t(4)); }); });
(void)({ const Value t236807 = D10_98561; ({ const Value t236808[] = {TX(13680), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t236807, NM(210), SITE(149700), t236808, uint32_t(4)); }); });
(void)({ const Value t236809 = D10_98561; ({ const Value t236810[] = {TX(13681), Value(0.4), TX(260), Value(0.8)}; invoke(t236809, NM(210), SITE(149701), t236810, uint32_t(4)); }); });
(void)({ const Value t236811 = D10_98561; ({ const Value t236812[] = {TX(13682), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t236811, NM(210), SITE(149702), t236812, uint32_t(4)); }); });
(void)({ const Value t236813 = D10_98561; ({ const Value t236814[] = {({ const Value t236815 = D10_98561; ({ const Value t236816[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t236815, NM(84), SITE(149703), t236816, uint32_t(5)); }); }), TX(2636), Value(1.0), Value(2.0)}; invoke(t236813, NM(208), SITE(149704), t236814, uint32_t(4)); }); });
(void)({ const Value t236817 = D10_98561; ({ const Value t236818[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(281), Value(0.5), Value(2.0)}; invoke(t236817, NM(210), SITE(149705), t236818, uint32_t(5)); }); });
(void)({ const Value t236819 = D10_98561; ({ const Value t236820[] = {({ const Value t236821 = D10_98561; ({ const Value t236822[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t236821, NM(15), SITE(149706), t236822, uint32_t(3)); }); }), TX(2636), Value(1.0), Value(2.0)}; invoke(t236819, NM(208), SITE(149707), t236820, uint32_t(4)); }); });
(void)({ const Value t236823[] = {D10_98561, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4593, undefined, t236823, uint32_t(5)); });
(void)({ const Value t236824 = D10_98561; ({ const Value t236825[] = {TX(13683), Value(1.8), TX(260), Value(1.0), Value(5.0)}; invoke(t236824, NM(210), SITE(149708), t236825, uint32_t(5)); }); });
(void)({ const Value t236826 = D10_98561; ({ const Value t236827[] = {TX(13684), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t236826, NM(210), SITE(149709), t236827, uint32_t(5)); }); });
return undefined;
}
// function 143029
Value w16793(const Call& c) { (void)c;      
return undefined;
}
// unlike 143092
Value w16808(const Call& c) { (void)c;     Value a2_98842 = c[0]; Value b_98843 = c[1]; 
if (({ Value t238231 = get(a2_98842, NM(463), SITE(150414)); !equal(t238231, get(b_98843, NM(463), SITE(150415))); })) {
return Value(true);
}
if (truthy(get(a2_98842, NM(463), SITE(150416)))) {
return Value(false);
}
double most2_98844 = 0.0;
for (Walk t238232(listed({TX(1614), TX(13866), TX(1864), TX(2874)})); t238232.next();) { Value k_98845 = t238232.now();
(void)(most2_98844 = ({ double t238238 = most2_98844; Jmax(t238238, ({ double t238237 = ({ double t238235 = std::fabs(({ Value t238233 = element(element(a2_98842, k_98845), 0.0); (num(t238233) - num(element(element(b_98843, k_98845), 0.0))); })); (t238235 + std::fabs(({ Value t238234 = element(element(a2_98842, k_98845), 1.0); (num(t238234) - num(element(element(b_98843, k_98845), 1.0))); }))); }); (t238237 + std::fabs(({ Value t238236 = element(element(a2_98842, k_98845), 2.0); (num(t238236) - num(element(element(b_98843, k_98845), 2.0))); }))); })); }));
}
return Value((most2_98844 > 24.0));
}
// r 144739
double f16933(Box* q2_99416) { 
(void)(q2_99416->v = Value((std::sin(((num(q2_99416->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_99416->v = Value(({ Value t239652 = q2_99416->v; (num(t239652) - std::floor(num(q2_99416->v))); }))));
}
// T5 145071
double f16962(double s2_99560, double w_99546) { 
return (s2_99560 / w_99546);
}
// fetchGear 145200
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99637 = c[0]; 
Value i_99638 = ({ const Value t240504 = get(self, NM(38), SITE(152180)); !t240504.none() ? t240504 : Value((-1.0)); }); Value x_99639 = (((less(i_99638, Value(0.0), 3) && ({ Value t240506 = ({ Value t240505 = get(self, NM(648), SITE(152182)); element(t240505, add(i_99638, Value(8.0))); }); equal(t240506, get(G.BIT_3881, NM(38), SITE(152183))); })) && less(({ Value t240507 = get(self, NM(648), SITE(152184)); element(t240507, add(i_99638, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(648), SITE(152181)), i_99638) : Value(NAN)); Value m3_99640 = ((std::fabs((num(x_99639) - num(get(s2_99637, NM(7), SITE(152186))))) < 9.0) ? listed({({ const Value t240508[] = {add(x_99639, Value((less(x_99639, get(s2_99637, NM(7), SITE(152185)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4716, undefined, t240508, uint32_t(1)); }), ({ const Value t240509[] = {TX(1631), Value(1.3)}; call(G.act_4720, undefined, t240509, uint32_t(2)); }), ({ const Value t240510[] = {Value(function(w16976, "", 1, {i_99638, self}, 2))}; call(G.call2_4721, undefined, t240510, uint32_t(1)); }), ({ const Value t240511[] = {TX(228), Value(1.8)}; call(G.act_4720, undefined, t240511, uint32_t(2)); }), ({ const Value t240512[] = {Value(90.0), Value(0.4)}; call(G.turn5_4719, undefined, t240512, uint32_t(2)); }), ({ const Value t240513[] = {TX(1131), Value(1.4)}; call(G.act_4720, undefined, t240513, uint32_t(2)); }), ({ const Value t240514[] = {Value(180.0), Value(0.4)}; call(G.turn5_4719, undefined, t240514, uint32_t(2)); })}) : listed({({ const Value t240515[] = {TX(1463), Value(2.0)}; call(G.act_4720, undefined, t240515, uint32_t(2)); }), ({ const Value t240516[] = {TX(88), Value(0.4)}; call(G.act_4720, undefined, t240516, uint32_t(2)); })}));
(void)({ const Value t240517 = get(s2_99637, NM(730), SITE(152187)); ({ Arr* t240518 = array(3); t240518->push(add(get(s2_99637, NM(87), SITE(152188)), Value(1.0))); t240518->push(Value(0.0)); spread(t240518, m3_99640); const Value t240518r = invoke(t240517, NM(349), SITE(152189), t240518->a, uint32_t(t240518->n)); keep(t240518); t240518r; }); });
return undefined;
}
// slide 146798
Value w17072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_100402 = c[0]; Value L3_100403 = c[1]; Value k_100404 = c[2]; 
Value m3_100405 = get(self, NM(270), SITE(154420)); Value C6_100406 = get(self, NM(167), SITE(154421)); double mu_100407 = (0.72 * G.G15_4744); double ca_100408 = std::cos(num(get(m3_100405, NM(134), SITE(154422)))); double sa_100409 = std::sin(num(get(m3_100405, NM(134), SITE(154423)))); double I2_100410 = (({ double t242928 = Jpow(num(get(C6_100406, NM(59), SITE(154424))), 2.0); (t242928 + Jpow(num(get(C6_100406, NM(4), SITE(154425))), 2.0)); }) / 12.0); bool free4_100411 = ((((equal(k_100404, TX(1426)) && less(get(self, NM(1048), SITE(154426)), Value(3.0), 1)) || equal(k_100404, TX(7012))) || equal(k_100404, TX(1458))) || equal(k_100404, TX(13922)));
double fx2_100412 = 0.0; double fz_100413 = 0.0; double tq_100414 = 0.0;
for (Walk t242929(listed({get(C6_100406, NM(392), SITE(154427)), get(C6_100406, NM(731), SITE(154428))})); t242929.next();) { Value d_100415 = t242929.now();
{
double rx_100416 = (num(d_100415) * ca_100408); double rz_100417 = (num(d_100415) * sa_100409); double vx_100418 = ({ Value t242930 = get(m3_100405, NM(2718), SITE(154429)); (num(t242930) - (num(get(m3_100405, NM(4), SITE(154430))) * rz_100417)); }); Value vz_100419 = ({ Value t242931 = get(m3_100405, NM(3602), SITE(154431)); add(t242931, Value((num(get(m3_100405, NM(4), SITE(154432))) * rx_100416))); }); double lon_100420 = ((vx_100418 * ca_100408) + (num(vz_100419) * sa_100409)); double lat2_100421 = (((-vx_100418) * sa_100409) + (num(vz_100419) * ca_100408)); double s2_100422 = ({ const double t242932 = Jhypot(lon_100420, lat2_100421); truthy(t242932) ? t242932 : 1.0; });
double a2_100423 = ((((-mu_100407) / 2.0) * lon_100420) / Jmax(s2_100422, 0.6)); Value b_100424 = Value(((((-mu_100407) / 2.0) * lat2_100421) / Jmax(s2_100422, 0.6)));
if (free4_100411) {
{
(void)(a2_100423 = (((-0.7) * Jsign(lon_100420)) * num(({ const Value t242933[] = {Value(std::fabs(lon_100420))}; call(G.clamp20_4739, undefined, t242933, uint32_t(1)); }))));
(void)(b_100424 = ({ const Value t242934[] = {Value(((-lat2_100421) * 14.0)), Value(((-mu_100407) / 2.0)), Value((mu_100407 / 2.0))}; call(G.clamp20_4739, undefined, t242934, uint32_t(3)); }));
}
}
double X_100425 = ({ double t242935 = (a2_100423 * ca_100408); (t242935 - (num(b_100424) * sa_100409)); }); double Z6_100426 = ({ double t242936 = (a2_100423 * sa_100409); (t242936 + (num(b_100424) * ca_100408)); });
(void)(fx2_100412 = (fx2_100412 + X_100425));
(void)(fz_100413 = (fz_100413 + Z6_100426));
(void)(tq_100414 = (tq_100414 + ((rx_100416 * Z6_100426) - (rz_100417 * X_100425))));
}
}
(void)({ const Value t242937 = m3_100405; const Value t242939 = get(t242937, NM(2718), SITE(154433)); const Value t242940 = add(t242939, Value((fx2_100412 * num(h4_100402)))); set(t242937, NM(2718), t242940, SITE(154434)); t242940; });
(void)({ const Value t242941 = m3_100405; const Value t242943 = get(t242941, NM(3602), SITE(154435)); const Value t242944 = add(t242943, Value((fz_100413 * num(h4_100402)))); set(t242941, NM(3602), t242944, SITE(154436)); t242944; });
(void)({ const Value t242945 = m3_100405; const Value t242947 = get(t242945, NM(4), SITE(154437)); const Value t242948 = add(t242947, Value(((tq_100414 / I2_100410) * num(h4_100402)))); set(t242945, NM(4), t242948, SITE(154438)); t242948; });
(void)({ const double t242950 = ({ double t242949 = ((-fx2_100412) * sa_100409); (t242949 + (fz_100413 * ca_100408)); }); set(self, NM(426), Value(t242950), SITE(154439)); t242950; });
(void)({ const Value t242951 = m3_100405; const Value t242953 = get(t242951, NM(7), SITE(154440)); const Value t242954 = add(t242953, Value((num(get(m3_100405, NM(2718), SITE(154441))) * num(h4_100402)))); set(t242951, NM(7), t242954, SITE(154442)); t242954; });
(void)({ const Value t242955 = m3_100405; const Value t242957 = get(t242955, NM(146), SITE(154443)); const Value t242958 = add(t242957, Value((num(get(m3_100405, NM(3602), SITE(154444))) * num(h4_100402)))); set(t242955, NM(146), t242958, SITE(154445)); t242958; });
(void)({ const Value t242959 = m3_100405; const Value t242961 = get(t242959, NM(134), SITE(154446)); const Value t242962 = add(t242961, Value((num(get(m3_100405, NM(4), SITE(154447))) * num(h4_100402)))); set(t242959, NM(134), t242962, SITE(154448)); t242962; });
(void)({ const double t242963 = 0.0; set(self, NM(3605), Value(t242963), SITE(154449)); t242963; });
for (Walk t242964(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t242964.next();) { const Value t242965 = listOf(t242964.now()); Value e_100427 = element(t242965, 0.0); Value s2_100428 = element(t242965, 1.0);
{
double X_100429 = ((num(e_100427) * num(get(C6_100406, NM(59), SITE(154450)))) / 2.0); double Z6_100430 = ((num(s2_100428) * num(get(C6_100406, NM(4), SITE(154451)))) / 2.0); double rx_100431 = ((X_100429 * ca_100408) - (Z6_100430 * sa_100409)); double rz_100432 = ((X_100429 * sa_100409) + (Z6_100430 * ca_100408)); Value z_100433 = add(get(m3_100405, NM(146), SITE(154452)), Value(rz_100432)); Value x_100434 = add(get(m3_100405, NM(7), SITE(154453)), Value(rx_100431)); Value q2_100435 = get(self, NM(730), SITE(154454));
for (Walk t242966(listed({listed({Value((num(z_100433) - num(get(q2_100435, NM(332), SITE(154455))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_100435, NM(12), SITE(154456)))) - num(z_100433))), Value(0.0), Value(1.0)}), listed({Value(({ double t242968 = (num(x_100434) - num(get(q2_100435, NM(430), SITE(154457)))); (t242968 - (num(get(C6_100406, NM(59), SITE(154458))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t242966.next();) { const Value t242967 = listOf(t242966.now()); Value deep4_100436 = element(t242967, 0.0); Value nx_100437 = element(t242967, 1.0); Value nz_100438 = element(t242967, 2.0);
{
if (less(deep4_100436, Value(0.0), 2)) {
continue;
}
double vx_100439 = ({ Value t242969 = get(m3_100405, NM(2718), SITE(154459)); (num(t242969) - (num(get(m3_100405, NM(4), SITE(154460))) * rz_100432)); }); Value vz_100440 = ({ Value t242970 = get(m3_100405, NM(3602), SITE(154461)); add(t242970, Value((num(get(m3_100405, NM(4), SITE(154462))) * rx_100431))); }); double vn_100441 = ({ double t242971 = (vx_100439 * num(nx_100437)); (t242971 + (num(vz_100440) * num(nz_100438))); });
(void)({ const Value t242972 = m3_100405; const Value t242974 = get(t242972, NM(7), SITE(154463)); const Value t242975 = add(t242974, Value((num(nx_100437) * num(deep4_100436)))); set(t242972, NM(7), t242975, SITE(154464)); t242975; });
(void)({ const Value t242976 = m3_100405; const Value t242978 = get(t242976, NM(146), SITE(154465)); const Value t242979 = add(t242978, Value((num(nz_100438) * num(deep4_100436)))); set(t242976, NM(146), t242979, SITE(154466)); t242979; });
if ((vn_100441 >= 0.0)) {
continue;
}
double tx_100442 = (-num(nz_100438)); Value tz_100443 = nx_100437; double vt_100444 = ((vx_100439 * tx_100442) + (num(vz_100440) * num(tz_100443))); double rn_100445 = ({ double t242980 = (rx_100431 * num(nz_100438)); (t242980 - (rz_100432 * num(nx_100437))); }); double rt_100446 = ((rx_100431 * num(tz_100443)) - (rz_100432 * tx_100442)); double J4_100447 = (((-(1.0 + 0.22)) * vn_100441) / (1.0 + ((rn_100445 * rn_100445) / I2_100410))); double F7_100448 = ((-num(({ const Value t242981[] = {Value(vt_100444), Value((-1.0)), Value(1.0)}; call(G.clamp20_4739, undefined, t242981, uint32_t(3)); }))) * Jmin((0.34 * J4_100447), (std::fabs(vt_100444) / (1.0 + ((rt_100446 * rt_100446) / I2_100410)))));
(void)({ const Value t242982 = m3_100405; const Value t242984 = get(t242982, NM(2718), SITE(154467)); const Value t242985 = add(t242984, Value(((J4_100447 * num(nx_100437)) + (F7_100448 * tx_100442)))); set(t242982, NM(2718), t242985, SITE(154468)); t242985; });
(void)({ const Value t242986 = m3_100405; const Value t242988 = get(t242986, NM(3602), SITE(154469)); const Value t242989 = add(t242988, Value(({ double t242990 = (J4_100447 * num(nz_100438)); (t242990 + (F7_100448 * num(tz_100443))); }))); set(t242986, NM(3602), t242989, SITE(154470)); t242989; });
(void)({ const Value t242991 = m3_100405; const Value t242993 = get(t242991, NM(4), SITE(154471)); const Value t242994 = add(t242993, Value((((rn_100445 * J4_100447) + (rt_100446 * F7_100448)) / I2_100410))); set(t242991, NM(4), t242994, SITE(154472)); t242994; });
if ((less(e_100427, Value(0.0), 1) && ((-vn_100441) > 1.5))) {
(void)({ const double t242995 = Jmin(0.55, num(add(get(m3_100405, NM(1908), SITE(154473)), Value((((-vn_100441) - 1.5) * 0.05))))); set(m3_100405, NM(1908), Value(t242995), SITE(154474)); t242995; });
}
(void)({ const Value t242996 = listed({x_100434, z_100433, Value((-vn_100441)), Value(vt_100444)}); set(self, NM(1366), t242996, SITE(154475)); t242996; });
(void)({ const double t242997 = 1.0; set(self, NM(3605), Value(t242997), SITE(154476)); t242997; });
if (((-vn_100441) > 1.2)) {
{ double i_100449 = 0.0;
for (; (i_100449 < Jmin(9.0, (3.0 - vn_100441))); (i_100449 = (i_100449 + 1.0))) {
{
(void)({ const Value t242999 = L3_100403; ({ const Value t243000[] = {x_100434, Value((0.2 + (0.5 * num(({ const Value t243001[] = {add(Value(i_100449), x_100434)}; call(G.rand_4745, undefined, t243001, uint32_t(1)); }))))), Value(({ Value t243003 = get(m3_100405, NM(2718), SITE(154477)); (num(t243003) * (0.4 + (0.5 * num(({ const Value t243002[] = {add(Value((i_100449 * 3.0)), x_100434)}; call(G.rand_4745, undefined, t243002, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t243004[] = {add(Value((i_100449 * 7.0)), x_100434)}; call(G.rand_4745, undefined, t243004, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t243005[] = {Value(i_100449)}; call(G.rand_4745, undefined, t243005, uint32_t(1)); })))))}; invoke(t242999, NM(3243), SITE(154478), t243000, uint32_t(5)); }); });
if (((i_100449 < 4.0) && ((-vn_100441) > 2.5))) {
{
double b_100450 = ((num(({ const Value t243006 = L3_100403; ({ const Value t243007[] = {get(G.BIT_3881, NM(3236), SITE(154479)), x_100434, Value((0.4 + (0.3 * num(({ const Value t243008[] = {Value(i_100449)}; call(G.rand_4745, undefined, t243008, uint32_t(1)); }))))), Value(({ Value t243010 = get(m3_100405, NM(2718), SITE(154480)); (num(t243010) * (0.3 + (0.4 * num(({ const Value t243009[] = {Value((i_100449 + 2.0))}; call(G.rand_4745, undefined, t243009, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t243011[] = {Value((i_100449 + 4.0))}; call(G.rand_4745, undefined, t243011, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t243012[] = {Value((i_100449 + 6.0))}; call(G.rand_4745, undefined, t243012, uint32_t(1)); }))))), Value(0.06)}; invoke(t243006, NM(3239), SITE(154481), t243007, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t243014 = get(L3_100403, NM(790), SITE(154482)); ({ const Value t243013 = add(z_100433, Value((num(nz_100438) * 0.1))); put(t243014, Value(b_100450), t243013); t243013; }); });
(void)({ Value t243017 = get(L3_100403, NM(790), SITE(154483)); ({ const double t243016 = (num(nz_100438) * (1.0 + (2.0 * num(({ const Value t243015[] = {Value((i_100449 + 8.0))}; call(G.rand_4745, undefined, t243015, uint32_t(1)); }))))); put(t243017, Value((b_100450 + 1.0)), Value(t243016)); t243016; }); });
}
}
if ((i_100449 < 5.0)) {
(void)({ const Value t243018 = L3_100403; ({ const Value t243019[] = {Value(5.0), x_100434, Value(0.4), Value((num(get(m3_100405, NM(2718), SITE(154484))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t243018, NM(949), SITE(154485), t243019, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// flat11 147821
Value w17168(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_101002 = c.fn->held_()[0]; const Value dt_101001 = c.fn->held_()[1]; const Value mo_101029 = c.fn->held_()[2]; const double k_101034 = num(c.fn->held_()[3]); const double high4_101021 = num(c.fn->held_()[4]); const Value w_101003 = c.fn->held_()[5]; const Value hh_101005 = c.fn->held_()[6]; const Value lane3_101038 = c.fn->held_()[7]; const Value ve_101040 = c.fn->held_()[8]; const Value t_100999 = c.fn->held_()[9]; const Value top3_101020 = c.fn->held_()[10]; const double eye4_101035 = num(c.fn->held_()[11]); const bool on13_101027 = truthy(c.fn->held_()[12]); const Value cam_101028 = c.fn->held_()[13]; const double k0_101025 = num(c.fn->held_()[14]); const Value FIN_101006 = c.fn->held_()[15]; const Value X_101036 = c.fn->held_()[16]; const Value end_101007 = c.fn->held_()[17]; const Value sky2_101024 = c.fn->held_()[18]; const Value wide4_101010 = c.fn->held_()[19]; const Value h4_101004 = c.fn->held_()[20]; const Value f3_101009 = c.fn->held_()[21]; const double H6_101022 = num(c.fn->held_()[22]); const Value rival_101000 = c.fn->held_()[23]; const Value pos_101008 = c.fn->held_()[24]; const Value sc_101026 = c.fn->held_()[25]; const bool help_101039 = truthy(c.fn->held_()[26]); const Value a2_101030 = c.fn->held_()[27];   
if (less(get(self, NM(2293), SITE(156207)), Value(0.01), 1)) {
{
(void)({ const Value t244757 = x_101002; invoke(t244757, NM(35), SITE(156208), nullptr, uint32_t(0)); });
(void)({ const Value t244758 = x_101002; ({ const Value t244759[] = {Value((({ double t244761 = std::sin((num(({ const Value t244760 = G.TICK_240; invoke(t244760, NM(581), SITE(156209), nullptr, uint32_t(0)); })) * 0.09)); (t244761 * num(get(self, NM(2293), SITE(156210)))); }) * 7.0)), Value((({ double t244763 = std::cos((num(({ const Value t244762 = G.TICK_240; invoke(t244762, NM(581), SITE(156211), nullptr, uint32_t(0)); })) * 0.13)); (t244763 * num(get(self, NM(2293), SITE(156212)))); }) * 5.0))}; invoke(t244758, NM(207), SITE(156213), t244759, uint32_t(2)); }); });
(void)({ const Value t244764 = self; const Value t244766 = get(t244764, NM(2293), SITE(156214)); const double t244767 = (num(t244766) * (1.0 - (num(dt_101001) * 3.0))); set(t244764, NM(2293), Value(t244767), SITE(156215)); t244767; });
}
} else {
{
(void)({ const Value t244768 = x_101002; invoke(t244768, NM(35), SITE(156216), nullptr, uint32_t(0)); });
if (truthy(get(mo_101029, NM(81), SITE(156217)))) {
(void)({ const Value t244769 = x_101002; ({ const Value t244770[] = {get(mo_101029, NM(272), SITE(156218)), get(mo_101029, NM(273), SITE(156219))}; invoke(t244769, NM(207), SITE(156220), t244770, uint32_t(2)); }); });
}
}
}
Value smear_101076 = ({ const Value t244771 = mo_101029; ({ const Value t244772[] = {Value(k_101034)}; invoke(t244771, NM(403), SITE(156221), t244772, uint32_t(1)); }); }); double thin2_101077 = (1.0 / (1.0 + (num(smear_101076) / 9.0)));
(void)({ const Value t244773 = x_101002; invoke(t244773, NM(186), SITE(156222), nullptr, uint32_t(0)); });
(void)({ const Value t244774 = x_101002; ({ const Value t244775[] = {Value(0.0), Value(high4_101021), w_101003, Value((num(hh_101005) - high4_101021))}; invoke(t244774, NM(250), SITE(156223), t244775, uint32_t(4)); }); });
(void)({ const Value t244776 = x_101002; invoke(t244776, NM(322), SITE(156224), nullptr, uint32_t(0)); });
double foot8_101078 = (num(element(lane3_101038, 0.0)) - (0.85 * k_101034));
if (truthy(ve_101040)) {
{
(void)({ const Value t244778 = ({ const Value t244777 = get(t_100999, NM(1445), SITE(156225)); !t244777.none() ? t244777 : Value((num(get(t_100999, NM(1909), SITE(156226))) / 3.6)); }); set(ve_101040, NM(194), t244778, SITE(156227)); t244778; });
Value b_101083 = made(SHAPE(1991), {Value(0.0), Value(high4_101021), w_101003, Value((num(hh_101005) - high4_101021))}); double ms_101084 = Jmin(1.0, ((0.5 * (foot8_101078 - num(top3_101020))) / (1.92 * k_101034)));
(void)({ const Value t244779 = ve_101040; ({ const Value t244780[] = {x_101002, b_101083, made(SHAPE(2321), {element(lane3_101038, 1.0), Value((foot8_101078 - (0.25 * k_101034))), Value(k_101034), Value(eye4_101035), (on13_101027 ? get(cam_101028, NM(54), SITE(156228)) : Value(0.36)), Value(k0_101025)})}; invoke(t244779, NM(657), SITE(156229), t244780, uint32_t(3)); }); });
(void)({ const Value t244781 = ve_101040; ({ const Value t244782[] = {Value(foot8_101078), FIN_101006, Value((k_101034 * ms_101084))}; invoke(t244781, NM(1763), SITE(156230), t244782, uint32_t(3)); }); });
(void)({ const Value t244783 = ve_101040; ({ const Value t244784[] = {Value(foot8_101078), hh_101005}; invoke(t244783, NM(455), SITE(156231), t244784, uint32_t(2)); }); });
(void)({ const Value t244785 = ve_101040; ({ const Value t244786[] = {FIN_101006, Value(k_101034)}; invoke(t244785, NM(1154), SITE(156232), t244786, uint32_t(2)); }); });
(void)({ const Value t244787 = ve_101040; ({ const Value t244788[] = {listed({listed({element(lane3_101038, 0.0), Value(5.0)}), listed({element(lane3_101038, 1.0), Value(6.0)})}), Value(k_101034)}; invoke(t244787, NM(1895), SITE(156233), t244788, uint32_t(2)); }); });
(void)({ const Value t244789 = ve_101040; ({ const Value t244790[] = {x_101002, Value(0.0), Value(k_101034), Value(foot8_101078)}; invoke(t244789, NM(1533), SITE(156234), t244790, uint32_t(4)); }); });
}
}
double m0_101079 = (std::floor((eye4_101035 / 5.0)) * 5.0);
if (truthy(get(mo_101029, NM(81), SITE(156235)))) {
{
(void)({ const Value t244791 = mo_101029; ({ const Value t244792[] = {x_101002, X_101036, Value(eye4_101035), Value(k_101034), w_101003, add(element(lane3_101038, 0.0), Value(9.0)), Value((num(element(lane3_101038, 1.0)) - 9.0)), (truthy(ve_101040) ? get(ve_101040, NM(1099), SITE(156236)) : TX(13943)), Value(7.0)}; invoke(t244791, NM(397), SITE(156237), t244792, uint32_t(9)); }); });
(void)({ const Value t244793 = mo_101029; ({ const Value t244794[] = {x_101002, X_101036, Value(eye4_101035), Value(k_101034), w_101003, add(element(lane3_101038, 1.0), Value(9.0)), add(hh_101005, Value(4.0)), (truthy(ve_101040) ? get(ve_101040, NM(1099), SITE(156238)) : TX(13943)), Value(3.0)}; invoke(t244793, NM(397), SITE(156239), t244794, uint32_t(9)); }); });
}
}
Value plain11_101080 = ({ const Value t244799 = ({ Value t244796; t244796 = ({ const Value t244798 = get(({ const Value t244797 = ve_101040; if (t244797.none()) goto L244795; get(t244797, NM(1133), SITE(156240)); }), NM(1812), SITE(156241)); if (t244798.none()) goto L244795; get(t244798, NM(685), SITE(156242)); }); L244795: t244796; }); !truthy(t244799) ? t244799 : get(get(ve_101040, NM(1133), SITE(156243)), NM(1812), SITE(156244)); });
(void)({ const Value t244800 = lane3_101038; ({ const Value t244801[] = {Value(function(w17169, "", 2, {ve_101040, x_101002, plain11_101080, X_101036, w_101003, end_101007, Value(k_101034), Value(m0_101079), Value(eye4_101035), Value(thin2_101077), smear_101076, FIN_101006}, 2))}; invoke(t244800, NM(21), SITE(156245), t244801, uint32_t(1)); }); });

(void)({ Value t244802 = get(G.C_30, NM(285), SITE(156246)); f17170(Value(0.0), t244802, TX(13944), listed({Value(2.0), Value(3.0)}), X_101036, w_101003, x_101002, sky2_101024, ve_101040, foot8_101078, wide4_101010, h4_101004, lane3_101038, f3_101009, t_100999, eye4_101035, k_101034); });
(void)({ Value t244803 = get(G.C_30, NM(39), SITE(156247)); f17170(FIN_101006, t244803, TX(13945), listed({Value(5.0), Value(4.0)}), X_101036, w_101003, x_101002, sky2_101024, ve_101040, foot8_101078, wide4_101010, h4_101004, lane3_101038, f3_101009, t_100999, eye4_101035, k_101034); });
(void)({ Value t244804 = add(FIN_101006, Value((num(get(get(self, NM(1474), SITE(156248)), NM(1942), SITE(156249))) * 0.6))); Value t244805 = get(G.C_30, NM(32), SITE(156250)); f17170(t244804, t244805, TX(13946), listed({Value(2.0), Value(5.0)}), X_101036, w_101003, x_101002, sky2_101024, ve_101040, foot8_101078, wide4_101010, h4_101004, lane3_101038, f3_101009, t_100999, eye4_101035, k_101034); });
if (({ double t244806 = f17167(end_101007, eye4_101035, k_101034); less(Value(t244806), add(w_101003, Value(40.0)), 0); })) {
{
double p_101095 = f17167(end_101007, eye4_101035, k_101034); Value low9_101096 = (on13_101027 ? add(element(lane3_101038, 0.0), Value(1.0)) : h4_101004); Value under14_101097 = ({ const Value t244807 = wide4_101010; !truthy(t244807) ? t244807 : Value(((p_101095 + 14.0) > (num(w_101003) - num(get(f3_101009, NM(3641), SITE(156251)))))); });
if (!truthy(ve_101040)) {
{
(void)({ const Value t244808 = get(G.C_30, NM(391), SITE(156252)); set(x_101002, NM(27), t244808, SITE(156253)); t244808; });
(void)({ const Value t244809 = x_101002; ({ const Value t244810[] = {Value(p_101095), Value((num(top3_101020) - 4.0)), w_101003, Value((H6_101022 + 8.0))}; invoke(t244809, NM(46), SITE(156254), t244810, uint32_t(4)); }); });
}
}
if (on13_101027) {
{
(void)({ const Value t244811 = TX(683); set(x_101002, NM(27), t244811, SITE(156255)); t244811; });
(void)({ const Value t244812 = x_101002; ({ const Value t244813[] = {Value(p_101095), element(lane3_101038, 1.0), w_101003, Value(1.0)}; invoke(t244812, NM(46), SITE(156256), t244813, uint32_t(4)); }); });
}
}
(void)({ const Value t244814 = get(G.C_30, NM(24), SITE(156257)); set(x_101002, NM(185), t244814, SITE(156258)); t244814; });
(void)({ const double t244815 = 2.0; set(x_101002, NM(189), Value(t244815), SITE(156259)); t244815; });
if (truthy(under14_101097)) {
(void)({ const double t244816 = 0.25; set(x_101002, NM(30), Value(t244816), SITE(156260)); t244816; });
}
(void)({ const Value t244817 = x_101002; invoke(t244817, NM(186), SITE(156261), nullptr, uint32_t(0)); });
(void)({ const Value t244818 = x_101002; ({ const Value t244819[] = {Value(p_101095), sky2_101024}; invoke(t244818, NM(193), SITE(156262), t244819, uint32_t(2)); }); });
(void)({ const Value t244820 = x_101002; ({ const Value t244821[] = {Value(p_101095), low9_101096}; invoke(t244820, NM(192), SITE(156263), t244821, uint32_t(2)); }); });
{ Value y_101099 = sky2_101024;
for (; ({ Value t244823 = y_101099; less(t244823, Value((num(low9_101096) - 8.0)), 0); }); (void)(y_101099 = add(y_101099, Value(9.0)))) {
{
(void)({ const Value t244824 = x_101002; ({ const Value t244825[] = {Value(p_101095), add(y_101099, Value(9.0))}; invoke(t244824, NM(193), SITE(156264), t244825, uint32_t(2)); }); });
(void)({ const Value t244826 = x_101002; ({ const Value t244827[] = {Value((p_101095 + 9.0)), y_101099}; invoke(t244826, NM(192), SITE(156265), t244827, uint32_t(2)); }); });
}
} }
(void)({ const Value t244828 = x_101002; invoke(t244828, NM(190), SITE(156266), nullptr, uint32_t(0)); });
(void)({ const double t244829 = 1.0; set(x_101002, NM(30), Value(t244829), SITE(156267)); t244829; });
(void)({ const Value t244831 = ({ const Value t244830[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244830, uint32_t(2)); }); set(x_101002, NM(26), t244831, SITE(156268)); t244831; });
(void)({ const Value t244832 = get(G.C_30, NM(24), SITE(156269)); set(x_101002, NM(27), t244832, SITE(156270)); t244832; });
bool late3_101098 = ((p_101095 + 62.0) > (num(w_101003) - num(get(f3_101009, NM(165), SITE(156271)))));
if (late3_101098) {
(void)({ const Value t244833 = TX(9); set(x_101002, NM(31), t244833, SITE(156272)); t244833; });
}
if (truthy(under14_101097)) { (void)0.0;
 } else { if (truthy(ve_101040)) { (void)({ const Value t244834 = ve_101040; ({ const Value t244835[] = {x_101002, TX(13947), Value((late3_101098 ? (p_101095 - 6.0) : (p_101095 + 14.0))), add(sky2_101024, Value(12.0)), get(G.C_30, NM(24), SITE(156273))}; invoke(t244834, NM(39), SITE(156274), t244835, uint32_t(5)); }); });
 } else { (void)({ const Value t244836 = x_101002; ({ const Value t244837[] = {TX(13947), Value((late3_101098 ? (p_101095 - 6.0) : (p_101095 + 14.0))), add(sky2_101024, Value(12.0))}; invoke(t244836, NM(33), SITE(156275), t244837, uint32_t(3)); }); });
 }
 }
(void)({ const Value t244838 = TX(13); set(x_101002, NM(31), t244838, SITE(156276)); t244838; });
}
}
if ((f17167(Value((-G.BACK4_4766)), eye4_101035, k_101034) > (-40.0))) {
{
double p_101100 = f17167(Value((-G.BACK4_4766)), eye4_101035, k_101034); Value low9_101101 = (on13_101027 ? element(lane3_101038, 1.0) : h4_101004);
if (!truthy(ve_101040)) {
{
(void)({ const Value t244839 = get(G.C_30, NM(391), SITE(156277)); set(x_101002, NM(27), t244839, SITE(156278)); t244839; });
(void)({ const Value t244840 = x_101002; ({ const Value t244841[] = {Value(0.0), Value((num(top3_101020) - 4.0)), Value(Jmax(0.0, p_101100)), Value((H6_101022 + 8.0))}; invoke(t244840, NM(46), SITE(156279), t244841, uint32_t(4)); }); });
}
}
(void)({ const Value t244842 = get(G.C_30, NM(24), SITE(156280)); set(x_101002, NM(185), t244842, SITE(156281)); t244842; });
(void)({ const double t244843 = 2.0; set(x_101002, NM(189), Value(t244843), SITE(156282)); t244843; });
(void)({ const Value t244844 = x_101002; invoke(t244844, NM(186), SITE(156283), nullptr, uint32_t(0)); });
(void)({ const Value t244845 = x_101002; ({ const Value t244846[] = {Value(p_101100), sky2_101024}; invoke(t244845, NM(193), SITE(156284), t244846, uint32_t(2)); }); });
(void)({ const Value t244847 = x_101002; ({ const Value t244848[] = {Value(p_101100), low9_101101}; invoke(t244847, NM(192), SITE(156285), t244848, uint32_t(2)); }); });
{ Value y_101102 = sky2_101024;
for (; ({ Value t244850 = y_101102; less(t244850, Value((num(low9_101101) - 8.0)), 0); }); (void)(y_101102 = add(y_101102, Value(9.0)))) {
{
(void)({ const Value t244851 = x_101002; ({ const Value t244852[] = {Value(p_101100), y_101102}; invoke(t244851, NM(193), SITE(156286), t244852, uint32_t(2)); }); });
(void)({ const Value t244853 = x_101002; ({ const Value t244854[] = {Value((p_101100 - 9.0)), add(y_101102, Value(9.0))}; invoke(t244853, NM(192), SITE(156287), t244854, uint32_t(2)); }); });
}
} }
(void)({ const Value t244855 = x_101002; invoke(t244855, NM(190), SITE(156288), nullptr, uint32_t(0)); });
(void)({ const Value t244857 = ({ const Value t244856[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244856, uint32_t(2)); }); set(x_101002, NM(26), t244857, SITE(156289)); t244857; });
(void)({ const Value t244858 = get(G.C_30, NM(24), SITE(156290)); set(x_101002, NM(27), t244858, SITE(156291)); t244858; });
if (truthy(ve_101040)) { (void)({ const Value t244859 = ve_101040; ({ const Value t244860[] = {x_101002, TX(13948), Value((p_101100 + 6.0)), add(sky2_101024, Value(12.0)), get(G.C_30, NM(24), SITE(156292))}; invoke(t244859, NM(39), SITE(156293), t244860, uint32_t(5)); }); });
 } else { (void)({ const Value t244861 = x_101002; ({ const Value t244862[] = {TX(13948), Value((p_101100 + 6.0)), add(sky2_101024, Value(12.0))}; invoke(t244861, NM(33), SITE(156294), t244862, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_101000)) {
{
(void)({ Value t244879 = get(rival_101000, NM(57), SITE(156295)); double t244880 = f17167(get(rival_101000, NM(1821), SITE(156296)), eye4_101035, k_101034); Value t244881 = element(lane3_101038, 0.0); Value t244882 = get(rival_101000, NM(1821), SITE(156297)); f5093(x_101002, t244879, t244880, t244881, k_101034, t244882, made(SHAPE(2322), {Value(true), ({ const Value t244864 = rival_101000; Value t244863 = get(t244864, NM(3591), SITE(156298)); if (!truthy(t244863)) { t244863 = ({ const Value t244865[] = {get(rival_101000, NM(57), SITE(156300)), get(({ const Value t244867 = rival_101000; Value t244866 = get(t244867, NM(1163), SITE(156301)); if (!truthy(t244866)) { t244866 = ({ const Value t244868[] = {get(rival_101000, NM(57), SITE(156303)), ({ const Value t244869[] = {get(rival_101000, NM(65), SITE(156304))}; call(G.idOf_944, undefined, t244869, uint32_t(1)); })}; call(G.other_947, undefined, t244868, uint32_t(2)); }); set(t244867, NM(1163), t244866, SITE(156302)); } t244866; }), NM(167), SITE(156305))}; call(G.racer_1010, undefined, t244865, uint32_t(2)); }); set(t244864, NM(3591), t244863, SITE(156299)); } t244863; }), (truthy(ve_101040) ? ({ 0.0; undefined; }) : TX(13949)), ({ const Value t244871 = rival_101000; Value t244870 = get(t244871, NM(1163), SITE(156306)); if (!truthy(t244870)) { t244870 = ({ const Value t244872[] = {get(rival_101000, NM(57), SITE(156308)), ({ const Value t244873[] = {get(rival_101000, NM(65), SITE(156309))}; call(G.idOf_944, undefined, t244873, uint32_t(1)); })}; call(G.other_947, undefined, t244872, uint32_t(2)); }); set(t244871, NM(1163), t244870, SITE(156307)); } t244870; }), (truthy(get(mo_101029, NM(81), SITE(156316))) ? ({ const Value t244874 = mo_101029; ({ const Value t244875[] = {({ const Value t244876 = mo_101029; ({ const Value t244877[] = {get(rival_101000, NM(1821), SITE(156310)), dt_101001}; invoke(t244876, NM(517), SITE(156311), t244877, uint32_t(2)); }); }), get(element(get(({ Value t244878 = G.ART_990; element(t244878, get(rival_101000, NM(57), SITE(156312))); }), NM(592), SITE(156313)), 0.0), NM(165), SITE(156314))}; invoke(t244874, NM(1499), SITE(156315), t244875, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t244884 = ({ const Value t244883[] = {Value(12.0)}; call(G.F_31, undefined, t244883, uint32_t(1)); }); set(x_101002, NM(26), t244884, SITE(156317)); t244884; });
(void)({ const Value t244885 = get(G.C_30, NM(285), SITE(156318)); set(x_101002, NM(27), t244885, SITE(156319)); t244885; });
double rx_101103 = f17167(get(rival_101000, NM(1821), SITE(156320)), eye4_101035, k_101034);
if (((!truthy(get(G.HUD_66, NM(254), SITE(156321))) && ((rx_101103 < 0.0) || less(Value(rx_101103), add(w_101003, Value(60.0)), 1))) && less(get(t_100999, NM(1822), SITE(156322)), Value(3.0), 0))) {
{
(void)({ const Value t244886 = ((rx_101103 < 0.0) ? TX(13) : TX(9)); set(x_101002, NM(31), t244886, SITE(156323)); t244886; });
if (truthy(ve_101040)) {
(void)({ const Value t244887 = ve_101040; ({ const Value t244888[] = {x_101002, glue({get(rival_101000, NM(65), SITE(156324)), TX(249), ({ const Value t244889 = Value(std::fabs((num(get(rival_101000, NM(1821), SITE(156325))) - num(pos_101008)))); ({ const Value t244890[] = {Value(0.0)}; invoke(t244889, NM(201), SITE(156326), t244890, uint32_t(1)); }); }), TX(13938), ((rx_101103 < 0.0) ? TX(5006) : TX(4945))}), Value(({ Value t244892 = ((rx_101103 < 0.0) ? get(f3_101009, NM(3640), SITE(156327)) : Value(({ double t244891 = (num(w_101003) - ((less(get(t_100999, NM(1822), SITE(156328)), Value(2.0), 2) && less(pos_101008, Value(40.0), 0)) ? (truthy(wide4_101010) ? 70.0 : 90.0) : 0.0)); (t244891 - num(get(f3_101009, NM(3641), SITE(156329)))); }))); (num(t244892) - num((truthy(get(mo_101029, NM(81), SITE(156331))) ? get(mo_101029, NM(272), SITE(156330)) : Value(0.0)))); })), Value(({ double t244893 = (num(element(lane3_101038, 0.0)) - 8.0); (t244893 - num((truthy(get(mo_101029, NM(81), SITE(156333))) ? get(mo_101029, NM(273), SITE(156332)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(156334))}; invoke(t244887, NM(39), SITE(156335), t244888, uint32_t(5)); }); });
} else {
(void)({ const Value t244894 = x_101002; ({ const Value t244895[] = {glue({get(rival_101000, NM(65), SITE(156336)), TX(249), ({ const Value t244896 = Value(std::fabs((num(get(rival_101000, NM(1821), SITE(156337))) - num(pos_101008)))); ({ const Value t244897[] = {Value(0.0)}; invoke(t244896, NM(201), SITE(156338), t244897, uint32_t(1)); }); }), TX(13938), ((rx_101103 < 0.0) ? TX(5006) : TX(4945))}), Value(({ Value t244899 = ((rx_101103 < 0.0) ? get(f3_101009, NM(3640), SITE(156339)) : Value(({ double t244898 = (num(w_101003) - ((less(get(t_100999, NM(1822), SITE(156340)), Value(2.0), 2) && less(pos_101008, Value(40.0), 0)) ? (truthy(wide4_101010) ? 70.0 : 90.0) : 0.0)); (t244898 - num(get(f3_101009, NM(3641), SITE(156341)))); }))); (num(t244899) - num((truthy(get(mo_101029, NM(81), SITE(156343))) ? get(mo_101029, NM(272), SITE(156342)) : Value(0.0)))); })), Value(({ double t244900 = (num(element(lane3_101038, 0.0)) - 8.0); (t244900 - num((truthy(get(mo_101029, NM(81), SITE(156345))) ? get(mo_101029, NM(273), SITE(156344)) : Value(0.0)))); }))}; invoke(t244894, NM(33), SITE(156346), t244895, uint32_t(3)); }); });
}
(void)({ const Value t244901 = TX(13); set(x_101002, NM(31), t244901, SITE(156347)); t244901; });
}
}
}
}
Value v_101082 = get(self, NM(353), SITE(156348));
(void)({ const double t244902 = eye4_101035; set(self, NM(957), Value(t244902), SITE(156349)); t244902; });
(void)({ const double t244903 = k_101034; set(v_101082, NM(87), Value(t244903), SITE(156350)); t244903; });
(void)({ const Value t244904 = element(lane3_101038, 1.0); set(v_101082, NM(8), t244904, SITE(156351)); t244904; });
(void)({ const Value t244905 = w_101003; set(v_101082, NM(4), t244905, SITE(156352)); t244905; });
(void)({ const Value t244906 = h4_101004; set(v_101082, NM(209), t244906, SITE(156353)); t244906; });
(void)({ const Value t244907 = sc_101026; ({ const Value t244908[] = {x_101002, v_101082}; invoke(t244907, NM(1425), SITE(156354), t244908, uint32_t(2)); }); });
(void)({ const Value t244909 = sc_101026; ({ const Value t244910[] = {x_101002, v_101082, made(SHAPE(2323), {get(mo_101029, NM(715), SITE(156355)), get(mo_101029, NM(492), SITE(156356))})}; invoke(t244909, NM(1075), SITE(156357), t244910, uint32_t(3)); }); });
(void)({ const Value t244911 = sc_101026; ({ const Value t244912[] = {x_101002, v_101082}; invoke(t244911, NM(392), SITE(156358), t244912, uint32_t(2)); }); });
if (help_101039) {
{
(void)({ const Value t244913 = x_101002; invoke(t244913, NM(35), SITE(156359), nullptr, uint32_t(0)); });
(void)({ double t244915 = f17167(get(get(self, NM(1833), SITE(156360)), NM(78), SITE(156361)), eye4_101035, k_101034); Value t244916 = ({ Value t244914 = element(lane3_101038, 1.0); add(t244914, Value((truthy(wide4_101010) ? 15.0 : 9.0))); }); f4473(x_101002, t244915, t244916, (k_101034 * 1.1), get(self, NM(1833), SITE(156362)), undefined); });
(void)({ const Value t244917 = x_101002; invoke(t244917, NM(40), SITE(156363), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_101040)) {
(void)({ const Value t244918 = ve_101040; ({ const Value t244919[] = {Value(({ double t244920 = f17167(pos_101008, eye4_101035, k_101034); (t244920 - ((num(lengthOf(a2_101030, SITE(156364))) / 2.0) * k_101034)); })), element(lane3_101038, 1.0), Value(k_101034), lengthOf(a2_101030, SITE(156365)), Value((less(get(get(ve_101040, NM(1133), SITE(156366)), NM(231), SITE(156367)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t244918, NM(392), SITE(156368), t244919, uint32_t(5)); }); });
}
(void)({ const Value t244921 = x_101002; invoke(t244921, NM(40), SITE(156369), nullptr, uint32_t(0)); });
return Value(true);
}
// function 150189
Value w17419(const Call& c) { (void)c;     Value e_101844 = c[0]; 
return Value(({ double t247616 = (({ double t247615 = ({ Value t247612 = ({ const Value t247608 = e_101844; ({ const Value t247609[] = {TX(1951), TX(1899), TX(14163), TX(79)}; invoke(t247608, NM(54), SITE(158967), t247609, uint32_t(4)); }); }); (num(t247612) * num(({ const Value t247610 = e_101844; ({ const Value t247611[] = {Value((-3.0)), Value(3.0)}; invoke(t247610, NM(410), SITE(158968), t247611, uint32_t(2)); }); }))); }); (t247615 * num(({ const Value t247613 = e_101844; ({ const Value t247614[] = {Value(94.0), Value(202.0)}; invoke(t247613, NM(427), SITE(158969), t247614, uint32_t(2)); }); }))); }) * 0.8); (t247616 * double(less(get(e_101844, NM(209), SITE(158970)), Value(1500.0), 0))); }));
}
// function 150293
Value w17517(const Call& c) { Globals& G = *now_; (void)c;     Value e_101942 = c[0]; 
return Value((({ Value t248320 = ({ const Value t248317[] = {e_101942, TX(8352), TX(14189), TX(7751), TX(205), TX(14190), TX(6730)}; call(G.at13_4849, undefined, t248317, uint32_t(7)); }); (num(t248320) * num(({ const Value t248318 = e_101942; ({ const Value t248319[] = {Value((-1.0)), Value(4.0)}; invoke(t248318, NM(410), SITE(159315), t248319, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150304
Value w17527(const Call& c) { Globals& G = *now_; (void)c;     Value e_101952 = c[0]; 
return Value(({ double t248390 = ({ double t248388 = ({ Value t248385 = ({ const Value t248382 = e_101952; ({ const Value t248383[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t248382, NM(427), SITE(159348), t248383, uint32_t(3)); }); }); (num(t248385) * num(({ Value t248384 = get(e_101952, NM(357), SITE(159349)); add(t248384, Value((0.5 * num(get(e_101952, NM(3775), SITE(159350)))))); }))); }); (t248388 * num(({ const Value t248386 = e_101952; ({ const Value t248387[] = {TX(3419), TX(251), TX(232)}; invoke(t248386, NM(54), SITE(159351), t248387, uint32_t(3)); }); }))); }); (t248390 * num(({ const Value t248389[] = {get(e_101952, NM(142), SITE(159352)), Value(11.0), Value(16.0)}; call(G.up3_4847, undefined, t248389, uint32_t(3)); }))); }));
}
// function 151204
Value w17856(const Call& c) { (void)c;     Value a2_102508 = c[0]; Value b_102509 = c[1]; 
return Value(({ double t251187 = ({ Value t251185 = element(b_102509, 2.0); (num(t251185) * Jpow(10.0, (num(element(b_102509, 1.0)) / 20.0))); }); (t251187 - ({ Value t251186 = element(a2_102508, 2.0); (num(t251186) * Jpow(10.0, (num(element(a2_102508, 1.0)) / 20.0))); })); }));
}
// load 151358
static Sleeper g17875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_102562 = c[0]; Value t251348 = c[1]; if (t251348.undef()) t251348 = null; Value index_102563 = t251348; 
(void)(land2_102562 = ({ const Value t251349[] = {land2_102562}; call(G.landOf2_4888, undefined, t251349, uint32_t(1)); }));
if (({ Value t251350 = get(self, NM(79), SITE(161419)); !equal(t251350, land2_102562); })) {
{
(void)({ const Value t251351 = self; ({ const Value t251352[] = {Value(0.4)}; invoke(t251351, NM(3822), SITE(161420), t251352, uint32_t(1)); }); });
for (Walk t251353(({ Arr* t251354 = array(1); spread(t251354, get(self, NM(1399), SITE(161421))); Value{t251354}; })); t251353.next();) { Value v_102564 = t251353.now();
(void)({ const Value t251355 = self; ({ const Value t251356[] = {v_102564, Value(0.4)}; invoke(t251355, NM(1060), SITE(161422), t251356, uint32_t(2)); }); });
}
(void)({ const Value t251357 = Value(array()); set(self, NM(479), t251357, SITE(161423)); t251357; });
(void)({ const Value t251358 = get(self, NM(1434), SITE(161424)); invoke(t251358, NM(205), SITE(161425), nullptr, uint32_t(0)); });
(void)({ const Value t251359 = null; set(self, NM(3819), t251359, SITE(161426)); t251359; });
(void)({ const Value t251360 = get(self, NM(3037), SITE(161427)); invoke(t251360, NM(205), SITE(161428), nullptr, uint32_t(0)); });
(void)({ const Value t251361 = get(self, NM(3820), SITE(161429)); invoke(t251361, NM(205), SITE(161430), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251362 = land2_102562; set(self, NM(79), t251362, SITE(161431)); t251362; });
if (truthy(get(self, NM(1960), SITE(161432)))) {
co_return undefined;
}
{ bool t251365 = false; Value t251364; try {
Value d_102565 = ({ const Value t251372 = index_102563; truthy(t251372) ? t251372 : (co_await Wait{({ const Value t251367 = self; Value t251366 = get(t251367, NM(2044), SITE(161433)); if (!truthy(t251366)) { t251366 = ({ const Value t251370 = ({ const Value t251368[] = {({ const Value t251369[] = {TX(14253), TX(13541)}; construct(global(NM(3355), SITE(161436)), t251369, uint32_t(2)); })}; call(global(NM(1247), SITE(161435)), undefined, t251368, uint32_t(1)); }); ({ const Value t251371[] = {Value(function(w17876, "", 1, {}, 2))}; invoke(t251370, NM(1258), SITE(161437), t251371, uint32_t(1)); }); }); set(t251367, NM(2044), t251366, SITE(161434)); } t251366; })}); });
(void)({ const Value t251373 = get(d_102565, NM(3688), SITE(161438)); set(self, NM(3688), t251373, SITE(161439)); t251373; });
(void)({ const Value t251374 = get(self, NM(3820), SITE(161440)); invoke(t251374, NM(205), SITE(161441), nullptr, uint32_t(0)); });
(void)({ const Value t251375 = get(d_102565, NM(2402), SITE(161442)); set(self, NM(3817), t251375, SITE(161443)); t251375; });
(void)({ const bool t251376 = true; set(self, NM(1960), Value(t251376), SITE(161444)); t251376; });
}
 catch (Thrown& t251363) { t251365 = true; t251364 = t251363.v; } if (t251365) { Value e_102567 = t251364;
(void)({ const Value t251377 = null; set(self, NM(2044), t251377, SITE(161445)); t251377; });
(void)({ const Value t251378 = global(NM(2354), SITE(161446)); ({ const Value t251379[] = {TX(14254), e_102567}; invoke(t251378, NM(32), SITE(161447), t251379, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151805
Value w17921(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_102746 = c.fn->held_()[0];   
(void)({ const bool t252098 = true; set(b_102746, NM(2212), Value(t252098), SITE(162112)); t252098; });
(void)({ const Value t252099 = self; ({ const Value t252100[] = {b_102746, Value(0.5)}; invoke(t252099, NM(3828), SITE(162113), t252100, uint32_t(2)); }); });
return undefined;
}
// function 152807
Value w18040(const Call& c) { (void)c;     Value e_103217 = c[0]; 
return ({ const Value t253627 = global(NM(2354), SITE(163538)); ({ const Value t253628[] = {TX(14279), e_103217}; invoke(t253627, NM(32), SITE(163539), t253628, uint32_t(2)); }); });
}
// function 152991
Value w18101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103367 = c[0]; 
return ({ const Value t254050 = self; ({ const Value t254051[] = {k_103367}; invoke(t254050, NM(58), SITE(163848), t254051, uint32_t(1)); }); });
}
// nm 153669
double f18154(Value kw_103657, Value r_103658) { 
return (((num(kw_103657) * 30000.0) / M_PI) / num(r_103658));
}
// pts3 153696
Value f18156(Value l_103669) { Globals& G = *now_; 
return ({ const Value t254952 = ({ const Value t254950 = ({ const Value t254949[] = {l_103669}; call(G.evened_53, undefined, t254949, uint32_t(1)); }); ({ const Value t254951[] = {Value(function(w18157, "", 2, {}, 2))}; invoke(t254950, NM(16), SITE(164630), t254951, uint32_t(1)); }); }); ({ const Value t254953[] = {Value(function(w18158, "", 1, {}, 2))}; invoke(t254952, NM(53), SITE(164631), t254953, uint32_t(1)); }); });
}
// function 154533
Value w18232(const Call& c) { (void)c;   const Value w_104049 = c.fn->held_()[0];  Value v_104050 = c[0]; Value i_104051 = c[1]; 
return Value(Jmax(num(v_104050), num(element(w_104049, i_104051))));
}
// put7 154575
Value f18238(Value col_104112, Value f__104113, Value heads2_104103) { 
Value l_104114 = ({ const Value t256420 = heads2_104103; ({ const Value t256421[] = {col_104112}; invoke(t256420, NM(203), SITE(165882), t256421, uint32_t(1)); }); });
if (!truthy(l_104114)) {
(void)({ const Value t256422 = heads2_104103; ({ const Value t256423[] = {col_104112, (l_104114 = Value(array()))}; invoke(t256422, NM(206), SITE(165883), t256423, uint32_t(2)); }); });
}
(void)({ const Value t256424 = l_104114; ({ const Value t256425[] = {f__104113}; invoke(t256424, NM(2), SITE(165884), t256425, uint32_t(1)); }); });
return undefined;
}
// constructor 155397
Value w18332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257467 = self; invoke(t257467, NM(205), SITE(166821), nullptr, uint32_t(0)); });
return self;
}
// rnd 155916
Value w18369(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104841 = c.fn->held_()[0]; Box* n3_104844 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t258144[] = {get(o_104841, NM(1063), SITE(167534)), Value(77.0), (n3_104844->v = Value((num(n3_104844->v) + 1.0)))}; call(G.hash_260, undefined, t258144, uint32_t(3)); });
}
// shine 156457
Value w18422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(293), SITE(168591))) ? (less(get(get(self, NM(293), SITE(168586)), NM(484), SITE(168587)), Value(0.3), 1) || less(get(get(self, NM(293), SITE(168588)), NM(460), SITE(168589)), Value(0.05), 1)) : !!truthy(get(self, NM(230), SITE(168590)))));
}
// function 156794
Value w18471(const Call& c) { (void)c;   const Value x_105061 = c.fn->held_()[0];  Value s2_105275 = c[0]; Value q3_105276 = c[1]; 
return add(s2_105275, f18465(q3_105276, x_105061));
}
// arrow 157297
Value w18513(const Call& c) { (void)c;     Value d_105489 = c[0]; 
return glue({TX(14475), (less(d_105489, Value(0.0), 0) ? TX(14476) : TX(14477)), TX(14478)});
}
// on13 157413
Value w18539(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_105534 = c.fn->held_()[0];  Value i_105536 = c[0]; 
return Value(((std::fabs((num(i_105536) - num(a2_105534))) < 0.999) || (equal(i_105536, get(self, NM(1987), SITE(170075))) && (std::fabs((num(i_105536) - num(a2_105534))) < 1.001))));
}
// function 158351
Value w18624(const Call& c) { (void)c;     Value n3_105873 = c[0]; Value x_105874 = c[1]; 
return add(n3_105873, get(x_105874, NM(2038), SITE(170931)));
}
// none 159089
Value w18704(const Call& c) { (void)c;      
return TX(14878);
}
// lines 159145
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value x_105965 = c[0]; 
return ({ Arr* t261378 = array(13); t261378->push(listed({TX(2), TX(14971)})); t261378->push(listed({TX(14604), TX(14972), TX(13890)})); t261378->push(listed({TX(345), TX(14973)})); t261378->push(listed({TX(2544), TX(14974), TX(14975)})); spread(t261378, (truthy(({ const Value t261379[] = {x_105965}; call(G.told2_5053, undefined, t261379, uint32_t(1)); })) ? listed({listed({TX(2544), TX(14976), TX(230)})}) : (equal(get(get(x_105965, NM(208), SITE(171022)), NM(2062), SITE(171023)), TX(65)) ? listed({listed({TX(2544), TX(14977), TX(230)})}) : (truthy(get(get(x_105965, NM(208), SITE(171020)), NM(2062), SITE(171021))) ? listed({listed({TX(2544), TX(14978), TX(230)})}) : Value(array()))))); t261378->push(listed({TX(14604), TX(14979), TX(4613)})); spread(t261378, (truthy(get(get(x_105965, NM(208), SITE(171024)), NM(3989), SITE(171025))) ? listed({listed({TX(2), TX(14980)}), listed({TX(2544), TX(14981), TX(14982)}), listed({TX(2), TX(14983)}), listed({TX(2544), TX(14984), TX(14985)})}) : listed({listed({TX(345), TX(14986)}), listed({TX(2), TX(14987)}), listed({TX(2544), TX(14988), TX(14985)}), listed({TX(2544), TX(14989), TX(14985)}), listed({TX(2544), TX(14990), TX(6511)}), listed({TX(2544), TX(14991), TX(6511)})}))); t261378->push(listed({TX(345), TX(14992)})); t261378->push(listed({TX(2544), TX(14993), TX(230)})); t261378->push(listed({TX(2544), TX(14994), TX(230)})); t261378->push(listed({TX(345), TX(14995)})); t261378->push(listed({TX(2), TX(14996)})); t261378->push(listed({TX(2544), TX(14997), TX(230)})); Value{t261378}; });
}
// tease 159279
Value w18765(const Call& c) { (void)c;      
return TX(15106);
}
// lines 159280
Value w18766(const Call& c) { (void)c;      
return listed({listed({TX(2545), TX(15107), TX(212)}), listed({TX(2), TX(15108)}), listed({TX(2545), TX(15109), TX(212)})});
}
// log 159334
Value w18785(const Call& c) { (void)c;     Value x_106017 = c[0]; Value k_106018 = c[1]; 
return glue({TX(15197), (equal(k_106018, TX(3044)) ? TX(15198) : TX(15199))});
}
// then 159486
Value w18816(const Call& c) { (void)c;     Value x_106050 = c[0]; Value k_106051 = c[1]; 
return ({ Arr* t261447 = array(2); spread(t261447, (equal(k_106051, TX(2290)) ? listed({listed({TX(2), TX(15348), TX(15349)})}) : listed({listed({TX(2), TX(15332)}), listed({TX(2545), TX(15350), TX(15351)})}))); t261447->push(listed({TX(2), TX(15352)})); Value{t261447}; });
}
// function 159696
Value w18878(const Call& c) { (void)c;     Value x_106112 = c[0]; 
return get(get(x_106112, NM(208), SITE(171248)), NM(75), SITE(171249));
}
// text 160902
Value w19112(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106495 = c[0]; 
Value c2_106496 = ({ const Value t262130 = get(s2_106495, NM(1434), SITE(171721)); ({ const Value t262131[] = {Value(function(w19113, "", 1, {s2_106495}, 2))}; invoke(t262130, NM(386), SITE(171722), t262131, uint32_t(1)); }); });
return glue({TX(15637), ({ const Value t262132[] = {get(c2_106496, NM(148), SITE(171723))}; call(G.ours2_5098, undefined, t262132, uint32_t(1)); }), TX(15638), ({ const Value t262133[] = {({ const Value t262134[] = {Value(f5343(c2_106496))}; call(G.round52_5079, undefined, t262134, uint32_t(1)); })}; call(G.money_5078, undefined, t262133, uint32_t(1)); }), TX(15639)});
}
// ok 160914
Value w19142(const Call& c) { (void)c;     Value s2_106511 = c[0]; 
return ({ const Value t262161 = get(s2_106511, NM(1434), SITE(171747)); ({ const Value t262162[] = {Value(function(w19143, "", 1, {s2_106511}, 2))}; invoke(t262161, NM(56), SITE(171748), t262162, uint32_t(1)); }); });
}
// ok 160915
Value w19146(const Call& c) { (void)c;     Value s2_106513 = c[0]; 
return ({ const bool t262167 = (!truthy(get(get(s2_106513, NM(2008), SITE(171753)), NM(2157), SITE(171754))) && !truthy(get(get(s2_106513, NM(2008), SITE(171755)), NM(1122), SITE(171756)))); !t262167 ? Value(t262167) : lengthOf(get(s2_106513, NM(1434), SITE(171757)), SITE(171758)); });
}
// finance 161154
Value w19201(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106604 = c[0]; Value id_106605 = c[1]; 
(void)({ const Value t262432[] = {s2_106604}; call(G.free2_5266, undefined, t262432, uint32_t(1)); });
Value l_106606 = ({ const Value t262433 = get(s2_106604, NM(1795), SITE(171957)); ({ const Value t262434[] = {Value(function(w19202, "", 1, {id_106605}, 2))}; invoke(t262433, NM(386), SITE(171958), t262434, uint32_t(1)); }); });
(void)({ const Value t262435[] = {l_106606, TX(15671)}; call(G.need2_5265, undefined, t262435, uint32_t(2)); });
(void)({ const Value t262436[] = {Value((((less(get(l_106606, NM(551), SITE(171959)), Value(12000.0), 3) && less(get(s2_106604, NM(65), SITE(171960)), Value(40.0), 3)) && !truthy(get(s2_106604, NM(2040), SITE(171961)))) && !({ Value t262438 = get(get(s2_106604, NM(2008), SITE(171962)), NM(4017), SITE(171963)); less(t262438, ({ const Value t262437[] = {s2_106604}; call(G.stamp2_5192, undefined, t262437, uint32_t(1)); }), 1); }))), TX(15704)}; call(G.need2_5265, undefined, t262436, uint32_t(2)); });
(void)({ const Value t262439[] = {Value(less(lengthOf(get(s2_106604, NM(1434), SITE(171964)), SITE(171965)), Value(4.0), 0)), TX(15679)}; call(G.need2_5265, undefined, t262439, uint32_t(2)); });
Value down5_106607 = ({ const Value t262440[] = {Value((num(get(l_106606, NM(551), SITE(171966))) * 0.35))}; call(G.round52_5079, undefined, t262440, uint32_t(1)); }); double rest5_106608 = (num(get(l_106606, NM(551), SITE(171967))) - num(down5_106607));
(void)({ const Value t262441[] = {s2_106604, down5_106607}; call(G.cash_5268, undefined, t262441, uint32_t(2)); });
(void)({ const Value t262442 = made(SHAPE(2557), {Value(Jround((rest5_106608 * 1.12))), Value(rest5_106608), Value(Jround((rest5_106608 * 0.006))), get(get(l_106606, NM(1075), SITE(171968)), NM(50), SITE(171969))}); set(s2_106604, NM(2040), t262442, SITE(171970)); t262442; });
(void)f5339(s2_106604, Value(rest5_106608), TX(3109));
(void)({ const Value t262443 = G.A2_5269; ({ const Value t262444[] = {s2_106604, id_106605}; invoke(t262443, NM(2172), SITE(171971), t262444, uint32_t(2)); }); });
(void)({ const Value t262445[] = {s2_106604, glue({({ const Value t262446[] = {Value(rest5_106608)}; call(G.money_5078, undefined, t262446, uint32_t(1)); }), TX(15705), ({ const Value t262447[] = {get(get(s2_106604, NM(2040), SITE(171972)), NM(1983), SITE(171973))}; call(G.money_5078, undefined, t262447, uint32_t(1)); }), TX(15706)})}; call(G.note_5155, undefined, t262445, uint32_t(2)); });
return undefined;
}
// winter 161822
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106816 = c[0]; Value k_106817 = c[1]; 
(void)({ const Value t263394[] = {({ const Value t263395 = get(s2_106816, NM(516), SITE(172685)); !truthy(t263395) ? t263395 : Value(!truthy(get(s2_106816, NM(2074), SITE(172686)))); }), TX(15879)}; call(G.need2_5265, undefined, t263394, uint32_t(2)); });
(void)f5518(s2_106816, k_106817);
return undefined;
}
// function 162842
Value w19327(const Call& c) { Globals& G = *now_; (void)c;     const Value t263630 = listOf(c[0]); Value k_106939 = element(t263630, 0.0); Value x_106940 = element(t263630, 1.0); 
return listed({k_106939, ({ const Value t263631[] = {x_106940}; call(G.renamed_5320, undefined, t263631, uint32_t(1)); })});
}
// function 162985
Value w19356(const Call& c) { (void)c;     Value x_106998 = c[0]; 
return get(x_106998, NM(730), SITE(173132));
}
// function 163084
Value w19419(const Call& c) { Globals& G = *now_; (void)c;     Value k2_107137 = c[0]; 
return ({ const Value t264693[] = {get(element(G.GEAR_5194, k2_107137), NM(65), SITE(173952)), listed({TX(2720), k2_107137}), made(SHAPE(2583), {get(element(G.GEAR_5194, k2_107137), NM(513), SITE(173953)), ({ const Value t264694 = get(element(G.GEAR_5194, k2_107137), NM(2038), SITE(173954)); truthy(t264694) ? t264694 : Value(0.0); }), glue({TX(16023), get(element(G.GEAR_5194, k2_107137), NM(2135), SITE(173955)), TX(2888)})})}; call(G.ch_5335, undefined, t264693, uint32_t(3)); });
}
// settled 163227
Value w19510(const Call& c) { (void)c;     Value S37_107286 = c[0]; Value r_107287 = c[1]; 
return Value((({ Value t265102 = get(S37_107286, NM(2392), SITE(174409)); equal(t265102, get(get(r_107287, NM(1075), SITE(174410)), NM(148), SITE(174411))); }) && (({ Value t265104 = ({ const Value t265103 = global(NM(580), SITE(174412)); invoke(t265103, NM(581), SITE(174413), nullptr, uint32_t(0)); }); (num(t265104) - num(get(S37_107286, NM(2396), SITE(174414)))); }) > 1200.0)));
}
// function 163282
Value w19519(const Call& c) { (void)c;   const Value v_107310 = c.fn->held_()[0];  Value l2_107312 = c[0]; 
return Value(equal(get(l2_107312, NM(50), SITE(174523)), v_107310));
}
// word 163504
Value w19551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107416 = c[0]; 
Value run9_107417 = get(self, NM(367), SITE(174973));
if ((!truthy(run9_107417) || !equal(get(t_107416, NM(1822), SITE(174974)), Value(1.0)))) {
return null;
}
Value d_107418 = (truthy(get(run9_107417, NM(2063), SITE(174976))) ? ({ const Value t265526 = self; ({ const Value t265527[] = {run9_107417}; invoke(t265526, NM(1004), SITE(174975), t265527, uint32_t(1)); }); }) : Value(0.0)); bool on13_107419 = ({ Value t265528 = get(t_107416, NM(72), SITE(174977)); less(t265528, Value((-(equal(get(run9_107417, NM(296), SITE(174978)), TX(3421)) ? 0.4 : 0.5))), 3); });
return (on13_107419 ? TX(2905) : (((less(d_107418, Value((-0.6)), 0) && less(get(t_107416, NM(72), SITE(174982)), Value(0.0), 0)) && less(get(t_107416, NM(72), SITE(174983)), d_107418, 3)) ? glue({get(get(run9_107417, NM(2063), SITE(174979)), NM(65), SITE(174980)), TX(16417)}) : (equal(get(run9_107417, NM(296), SITE(174981)), TX(3421)) ? TX(5062) : TX(5063))));
}
// css9 163757
Value w19575(const Call& c) { (void)c;     Value c2_107457 = c[0]; Value t265659 = c[1]; if (t265659.undef()) t265659 = Value(1.0); Value a2_107458 = t265659; 
return glue({TX(112), element(c2_107457, 0.0), TX(1), element(c2_107457, 1.0), TX(1), element(c2_107457, 2.0), TX(1), a2_107458, TX(22)});
}
// function 164202
Value w19617(const Call& c) { Globals& G = *now_; (void)c;   const double u_107538 = num(c.fn->held_()[0]);  Value p_107541 = c[0]; 
if ((u_107538 < 0.52)) {
(void)({ const Value t265836 = p_107541; ({ const Value t265837[] = {Value(0.0), Value((0.16 - ((4.9 * u_107538) * u_107538))), Value(0.008), Value(0.014), TX(16450), Value(0.0)}; invoke(t265836, NM(252), SITE(175357), t265837, uint32_t(6)); }); });
} else {
if ((u_107538 < 1.1)) {
{
double f3_107542 = ((u_107538 - 0.52) / 0.58);
(void)({ const Value t265838 = p_107541; ({ const Value t265839[] = {Value(0.0), Value(((-G.DEEP5_5368) + 0.2)), Value((0.12 * f3_107542)), Value((0.02 * f3_107542)), Value(0.0), glue({TX(16451), Value((0.6 * (1.0 - f3_107542))), TX(22)})}; invoke(t265838, NM(252), SITE(175358), t265839, uint32_t(6)); }); });
}
}
}
return undefined;
}
// Hall 164216
Value w19619(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_5388;
}
// function 166590
Value w19984(const Call& c) { (void)c;     Value t_108347 = c[0]; 
return get(t_108347, NM(65), SITE(177004));
}
// function 167253
Value w20051(const Call& c) { (void)c;   const Value c2_108508 = c.fn->held_()[0];  Value p2_108512 = c[0]; 
return ({ const Value t268421 = p2_108512; ({ const Value t268422[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_108508, NM(78), SITE(177352)), NM(1387), SITE(177353)), TX(4147)) ? TX(16758) : TX(16653)), Value(0.0)}; invoke(t268421, NM(252), SITE(177354), t268422, uint32_t(6)); }); });
}
// at 167383
Value w20063(const Call& c) { (void)c;   const Value a2_108542 = c.fn->held_()[0];  Value t_108546 = c[0]; 
Value q2_108547 = ({ const Value t268513 = a2_108542; ({ const Value t268514[] = {t_108546}; invoke(t268513, NM(54), SITE(177443), t268514, uint32_t(1)); }); });
for (Walk t268515(({ const Value t268516 = get(q2_108547, NM(2267), SITE(177444)); truthy(t268516) ? t268516 : Value(array()); })); t268515.next();) { Value m3_108548 = t268515.now();
{
if ((equal(get(m3_108548, NM(700), SITE(177445)), TX(3400)) || equal(get(m3_108548, NM(700), SITE(177446)), TX(1293)))) {
(void)({ const Value t268517 = TX(4420); set(m3_108548, NM(700), t268517, SITE(177447)); t268517; });
}
}
}
return q2_108547;
}
// S20 168671
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value t_109023 = c[0]; Value a2_109024 = c[1]; Value b_109025 = c[2]; 
return ({ const Value t269798[] = {Value(({ double t269799 = (num(t_109023) - num(a2_109024)); (t269799 / (num(b_109025) - num(a2_109024))); }))}; call(G.ease5_1778, undefined, t269798, uint32_t(1)); });
}
// nuts 168873
Value w20257(const Call& c) { Globals& G = *now_; (void)c;     Value p_109069 = c[0]; Value x_109070 = c[1]; Value y_109071 = c[2]; Value t_109072 = c[3]; Value t269860 = c[4]; if (t269860.undef()) t269860 = Value(0.054); Value r_109073 = t269860; Value one9_109074 = c[5]; 
if (truthy(one9_109074)) {
{
if (less(t_109072, Value(0.8), 0)) {
(void)({ const Value t269861 = p_109069; ({ const Value t269862[] = {x_109070, y_109071, Value(0.02), TX(3842), Value(0.8)}; invoke(t269861, NM(150), SITE(178249), t269862, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_109075 = 0.0;
for (; (n3_109075 < 5.0); (n3_109075 = (n3_109075 + 1.0))) {
if (less(t_109072, Value(({ double t269864 = (n3_109075 + 1.0); (t269864 * G.NUT_5622); })), 0)) {
{
double a2_109076 = ((({ double t269865 = n3_109075; (t269865 * num(G.TAU76_5619)); }) / 5.0) + 0.3);
(void)({ const Value t269866 = p_109069; ({ const Value t269867[] = {add(x_109070, Value((std::cos(a2_109076) * num(r_109073)))), add(y_109071, Value((std::sin(a2_109076) * num(r_109073)))), Value(0.012), TX(3842), Value(0.6)}; invoke(t269866, NM(150), SITE(178250), t269867, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// ctx 170385
Value w20450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_109559 = get(self, NM(159), SITE(179238));
return (truthy(({ Value t271050; t271050 = ({ const Value t271051 = s2_109559; if (t271051.none()) goto L271049; const Value t271052 = get(t271051, NM(945), SITE(179241)); if (t271052.none()) goto L271049; call(t271052, t271051, nullptr, uint32_t(0)); }); L271049: t271050; })) ? get(get(s2_109559, NM(209), SITE(179239)), NM(2072), SITE(179240)) : null);
}
// open 170396
Value w20453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_109560 = c[0]; Value t271055 = c[1]; if (t271055.undef()) t271055 = null; Value only2_109561 = t271055; 
(void)({ const Value t271056 = room8_109560; set(self, NM(451), t271056, SITE(179249)); t271056; });
Value c2_109562 = get(self, NM(2072), SITE(179250));
if ((!truthy(c2_109562) || !truthy(get(self, NM(793), SITE(179251))))) {
return get(self, NM(4089), SITE(179252));
}
if (!equal(get(self, NM(2044), SITE(179253)), c2_109562)) {
{
(void)({ const Value t271057 = c2_109562; set(self, NM(2044), t271057, SITE(179254)); t271057; });
(void)({ const Value t271058 = get(self, NM(4087), SITE(179255)); invoke(t271058, NM(205), SITE(179256), nullptr, uint32_t(0)); });
(void)({ const Value t271059 = get(self, NM(558), SITE(179257)); invoke(t271059, NM(205), SITE(179258), nullptr, uint32_t(0)); });
(void)({ const Value t271060 = construct(global(NM(488), SITE(179259)), nullptr, uint32_t(0)); set(self, NM(2182), t271060, SITE(179260)); t271060; });
}
}
Value id_109563 = (truthy(only2_109561) ? ({ const Value t271063 = ({ const Value t271062 = ({ Arr* t271061 = array(1); spread(t271061, only2_109561); Value{t271061}; }); invoke(t271062, NM(68), SITE(179261), nullptr, uint32_t(0)); }); invoke(t271063, NM(17), SITE(179262), nullptr, uint32_t(0)); }) : room8_109560);
if (truthy(({ const Value t271068 = ({ const Value t271064 = get(self, NM(558), SITE(179263)); ({ const Value t271065[] = {id_109563}; invoke(t271064, NM(58), SITE(179264), t271065, uint32_t(1)); }); }); truthy(t271068) ? t271068 : Value(({ Value t271067 = get(self, NM(1597), SITE(179265)); less(t271067, ({ const Value t271066 = global(NM(545), SITE(179266)); invoke(t271066, NM(581), SITE(179267), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4089), SITE(179268));
}
(void)({ const Value t271069 = get(self, NM(558), SITE(179269)); ({ const Value t271070[] = {id_109563}; invoke(t271069, NM(246), SITE(179270), t271070, uint32_t(1)); }); });
return ({ const Value t271075 = ({ const Value t271073 = ({ const Value t271071 = self; ({ const Value t271072[] = {c2_109562, room8_109560, only2_109561}; invoke(t271071, NM(742), SITE(179271), t271072, uint32_t(3)); }); }); ({ const Value t271074[] = {Value(function(w20454, "", 1, {id_109563, self}, 2))}; invoke(t271073, NM(2668), SITE(179272), t271074, uint32_t(1)); }); }); set(self, NM(4089), t271075, SITE(179273)); t271075; });
}
// function 170597
Value w20483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1399), SITE(179593)), NM(204), SITE(179594)))) {
{
(void)({ const Value t271424[] = {get(self, NM(2157), SITE(179596))}; call(global(NM(2406), SITE(179595)), undefined, t271424, uint32_t(1)); });
(void)({ const Value t271425 = null; set(self, NM(2157), t271425, SITE(179597)); t271425; });
}
} else {
if ((!truthy(get(self, NM(2072), SITE(179598))) || (({ Value t271426 = get(get(self, NM(2072), SITE(179599)), NM(3736), SITE(179600)); (num(t271426) - num(get(self, NM(972), SITE(179601)))); }) > 0.4))) {
(void)({ const Value t271427 = self; invoke(t271427, NM(4088), SITE(179602), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 170683
Value w20491(const Call& c) { (void)c;   const Value x_109686 = c.fn->held_()[0]; const Value f3_109687 = c.fn->held_()[1];  Value text_109688 = c[0]; Value X_109689 = c[1]; Value Y_109690 = c[2]; Value max12_109691 = c[3]; 
Value w_109692 = ({ const Value t271478 = get(({ const Value t271476 = x_109686; ({ const Value t271477[] = {text_109688}; invoke(t271476, NM(28), SITE(179638), t271477, uint32_t(1)); }); }), NM(29), SITE(179639)); truthy(t271478) ? t271478 : Value(0.0); }); Value a2_109693 = get(x_109686, NM(31), SITE(179640)); Value c2_109694 = add(X_109689, Value((equal(a2_109693, TX(11)) ? 0.0 : ((equal(a2_109693, TX(9)) || equal(a2_109693, TX(273))) ? ((-num(w_109692)) / 2.0) : (num(w_109692) / 2.0)))));
(void)({ const Value t271479 = x_109686; invoke(t271479, NM(35), SITE(179641), nullptr, uint32_t(0)); });
(void)({ const Value t271480 = x_109686; ({ const Value t271481[] = {Value((2.0 * num(c2_109694))), Value(0.0)}; invoke(t271480, NM(207), SITE(179642), t271481, uint32_t(2)); }); });
(void)({ const Value t271482 = x_109686; ({ const Value t271483[] = {Value((-1.0)), Value(1.0)}; invoke(t271482, NM(182), SITE(179643), t271483, uint32_t(2)); }); });
(void)({ const Value t271484 = f3_109687; ({ const Value t271485[] = {x_109686, text_109688, X_109689, Y_109690}; invoke(t271484, NM(242), SITE(179644), t271485, uint32_t(4)); }); });
(void)({ const Value t271486 = x_109686; invoke(t271486, NM(40), SITE(179645), nullptr, uint32_t(0)); });
return undefined;
}
// engine 171450
Value w20637(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_110082 = c.fn->held_()[0]; const Value c2_110088 = c.fn->held_()[1];  Value on13_110104 = c[0]; 
return ({ Value t273014; t273014 = ({ const Value t273015 = get(self, NM(3637), SITE(181174)); const Value t273016 = get(t273015, NM(2049), SITE(181175)); if (t273016.none()) goto L273013; ({ const Value t273017[] = {(truthy(on13_110104) ? f5472(next3_110082, c2_110088) : null)}; call(t273016, t273015, t273017, uint32_t(1)); }); }); L273013: t273014; });
}
// at 172002
Value w20716(const Call& c) { (void)c;   const Value was_110312 = c.fn->held_()[0]; const Value own9_110311 = c.fn->held_()[1];  Value t_110313 = c[0]; 
Value r_110314 = ({ const Value t273399[] = {t_110313}; call(was_110312, undefined, t273399, uint32_t(1)); });
(void)({ const Value t273403 = ({ const Value t273401 = ({ const Value t273400 = get(r_110314, NM(2267), SITE(181488)); truthy(t273400) ? t273400 : Value(array()); }); ({ const Value t273402[] = {Value(function(w20717, "", 1, {own9_110311}, 2))}; invoke(t273401, NM(16), SITE(181489), t273402, uint32_t(1)); }); }); set(r_110314, NM(2267), t273403, SITE(181490)); t273403; });
return r_110314;
}
// function 172445
Value w20788(const Call& c) { Globals& G = *now_; (void)c;   const Value col_110534 = c.fn->held_()[0];  Value p2_110548 = c[0]; 
return ({ const Value t273981 = p2_110548; ({ const Value t273982[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5793, col_110534), 1.0), Value(0.0)}; invoke(t273981, NM(252), SITE(181877), t273982, uint32_t(6)); }); });
}
// function 172988
Value w20862(const Call& c) { Globals& G = *now_; (void)c;   Box* was_110860 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_110862 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_110854 = c.fn->held_()[2]; const Value len2_110861 = c.fn->held_()[3]; Box* tip2_110863 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_110866 = c[0]; Value i_110867 = c[1]; 
if (!truthy(q2_110866)) {
{
(void)(was_110860->v = null);
return undefined;
}
}
if (truthy(({ const bool t274815 = less(left_110862->v, Value(0.0), 2); !t274815 ? Value(t274815) : i_110867; }))) {
return undefined;
}
if (!truthy(was_110860->v)) {
(void)({ const Value t274816 = get(p_110854, NM(7), SITE(182362)); ({ Arr* t274817 = array(1); spread(t274817, q2_110866); const Value t274817r = invoke(t274816, NM(193), SITE(182363), t274817->a, uint32_t(t274817->n)); keep(t274817); t274817r; }); });
} else {
{
double v_110868 = Jmin(1.0, ({ Value t274819 = left_110862->v; (num(t274819) / num(({ const Value t274818 = element(len2_110861, i_110867); truthy(t274818) ? t274818 : Value(1e-9); }))); })); Value e_110869 = listed({({ const Value t274820[] = {element(was_110860->v, 0.0), element(q2_110866, 0.0), Value(v_110868)}; call(G.mix35_5816, undefined, t274820, uint32_t(3)); }), ({ const Value t274821[] = {element(was_110860->v, 1.0), element(q2_110866, 1.0), Value(v_110868)}; call(G.mix35_5816, undefined, t274821, uint32_t(3)); })});
(void)({ const Value t274822 = get(p_110854, NM(7), SITE(182364)); ({ Arr* t274823 = array(1); spread(t274823, e_110869); const Value t274823r = invoke(t274822, NM(192), SITE(182365), t274823->a, uint32_t(t274823->n)); keep(t274823); t274823r; }); });
(void)(left_110862->v = Value(({ Value t274824 = left_110862->v; (num(t274824) - num(element(len2_110861, i_110867))); })));
(void)(tip2_110863->v = e_110869);
}
}
(void)(was_110860->v = q2_110866);
return undefined;
}
// arm 174123
Value w21002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_111457 = get(get(self, NM(797), SITE(183744)), NM(685), SITE(183745)); Value t_111458 = get(self, NM(160), SITE(183746));
if (((!truthy(lengthOf(H6_111457, SITE(183747))) || less(t_111458, element(({ const Value t276400 = H6_111457; ({ const Value t276401[] = {Value((-1.0))}; invoke(t276400, NM(54), SITE(183748), t276401, uint32_t(1)); }); }), 0.0), 3)) || less(t_111458, element(element(H6_111457, 0.0), 0.0), 0))) {
return null;
}
double i_111459 = 0.0;
while ((({ double t276402 = i_111459; (t276402 < (num(lengthOf(H6_111457, SITE(183749))) - 2.0)); }) && less(element(element(H6_111457, (i_111459 + 1.0)), 0.0), t_111458, 2))) {
(i_111459 = (i_111459 + 1.0));
}
Value a2_111460 = element(H6_111457, i_111459); Value b_111461 = element(H6_111457, (i_111459 + 1.0)); Value u_111462 = ({ const Value t276403[] = {Value(({ double t276405 = (num(t_111458) - num(element(a2_111460, 0.0))); (t276405 / Jmax(0.001, ({ Value t276404 = element(b_111461, 0.0); (num(t276404) - num(element(a2_111460, 0.0))); }))); }))}; call(G.ease25_5843, undefined, t276403, uint32_t(1)); }); Value x_111463 = ({ const Value t276406[] = {element(a2_111460, 1.0), element(b_111461, 1.0), u_111462}; call(G.mix36_5842, undefined, t276406, uint32_t(3)); }); double arc2_111464 = ((((std::fabs(({ Value t276407 = element(a2_111460, 1.0); (num(t276407) - num(element(b_111461, 1.0))); })) > 0.1) && less(element(a2_111460, 1.0), Value(1.0), 0)) && less(element(b_111461, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_111462) * M_PI))) : 0.0);
return made(SHAPE(2799), {x_111463, add(({ const Value t276408[] = {element(a2_111460, 2.0), element(b_111461, 2.0), u_111462}; call(G.mix36_5842, undefined, t276408, uint32_t(3)); }), Value(arc2_111464)), element(a2_111460, 3.0), element(({ const Value t276409[] = {get(get(self, NM(797), SITE(183750)), NM(700), SITE(183751)), t_111458}; call(G.last2_5860, undefined, t276409, uint32_t(2)); }), 1.0)});
}
// function 174197
Value w21012(const Call& c) { Globals& G = *now_; (void)c;   const Value w_111501 = c.fn->held_()[0]; const Value h4_111502 = c.fn->held_()[1]; const Value c2_111503 = c.fn->held_()[2]; const Value e_111504 = c.fn->held_()[3];  Value p3_111505 = c[0]; 
(void)({ const Value t276553 = p3_111505; ({ const Value t276554[] = {Value(0.0), Value((num(w_111501) * 1.4)), Value(0.45), Value(0.007)}; invoke(t276553, NM(346), SITE(183866), t276554, uint32_t(4)); }); });
(void)({ const Value t276555 = p3_111505; ({ const Value t276556[] = {Value((-num(w_111501))), Value(0.0), Value((2.0 * num(w_111501))), h4_111502, ({ const Value t276557 = p3_111505; ({ const Value t276558[] = {Value((-num(w_111501))), Value(0.0), w_111501, Value(0.0), listed({Value(0.0), TX(17419)}), listed({Value(0.35), c2_111503}), listed({Value(1.0), TX(17420)})}; invoke(t276557, NM(271), SITE(183867), t276558, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t276555, NM(165), SITE(183868), t276556, uint32_t(8)); }); });
(void)({ const Value t276559 = p3_111505; ({ const Value t276560[] = {Value(((-num(w_111501)) - 0.002)), Value((num(h4_111502) - 0.004)), Value(((2.0 * num(w_111501)) + 0.004)), Value(0.016), ({ const Value t276561 = p3_111505; ({ const Value t276562[] = {Value((-num(w_111501))), Value(0.0), w_111501, Value(0.0), listed({Value(0.0), TX(17421)}), listed({Value(0.35), e_111504}), listed({Value(1.0), TX(17422)})}; invoke(t276561, NM(271), SITE(183869), t276562, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t276559, NM(165), SITE(183870), t276560, uint32_t(8)); }); });
(void)({ const Value t276563 = p3_111505; ({ const Value t276564[] = {Value(0.0), add(h4_111502, Value(0.018)), Value(0.008), e_111504, G.INK19_5840, Value(0.0014)}; invoke(t276563, NM(150), SITE(183871), t276564, uint32_t(6)); }); });
(void)({ const Value t276565 = p3_111505; ({ const Value t276566[] = {Value(((-num(w_111501)) + 0.001)), Value(0.012), Value(((2.0 * num(w_111501)) - 0.002)), Value(0.006), e_111504, Value(0.0)}; invoke(t276565, NM(165), SITE(183872), t276566, uint32_t(6)); }); });
return undefined;
}
// function 174486
Value w21050(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111627 = c[0]; 
(void)({ const Value t276934 = p3_111627; ({ const Value t276935[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t276934, NM(346), SITE(184143), t276935, uint32_t(4)); }); });
(void)({ const Value t276936 = p3_111627; ({ const Value t276937[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5865, Value(0.0135)}; invoke(t276936, NM(202), SITE(184144), t276937, uint32_t(7)); }); });
(void)({ const Value t276938 = p3_111627; ({ const Value t276939[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17474), Value(0.009)}; invoke(t276938, NM(202), SITE(184145), t276939, uint32_t(7)); }); });
(void)({ const Value t276940 = p3_111627; ({ const Value t276941[] = {TX(17475), ({ const Value t276942 = p3_111627; ({ const Value t276943[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17349)}), listed({Value(0.4), TX(17476)}), listed({Value(1.0), TX(17477)})}; invoke(t276942, NM(271), SITE(184146), t276943, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t276940, NM(253), SITE(184147), t276941, uint32_t(4)); }); });
(void)({ const Value t276944 = p3_111627; ({ const Value t276945[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17478), G.INK20_5865, Value(0.0014)}; invoke(t276944, NM(252), SITE(184148), t276945, uint32_t(7)); }); });
(void)({ const Value t276946 = p3_111627; ({ const Value t276947[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17353), Value(0.0)}; invoke(t276946, NM(252), SITE(184149), t276947, uint32_t(6)); }); });
return undefined;
}
// function 174710
Value w21079(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111803 = c[0]; 
(void)({ const Value t277309 = p3_111803; ({ const Value t277310[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17489), G.INK20_5865, Value(0.001), Value(0.0014)}; invoke(t277309, NM(165), SITE(184376), t277310, uint32_t(8)); }); });
(void)({ const Value t277311 = p3_111803; ({ const Value t277312[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17338), G.INK20_5865, Value(0.0012)}; invoke(t277311, NM(259), SITE(184377), t277312, uint32_t(4)); }); });
(void)({ const Value t277313 = p3_111803; ({ const Value t277314[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17490), Value(0.0)}; invoke(t277313, NM(259), SITE(184378), t277314, uint32_t(3)); }); });
return undefined;
}
// function 174899
Value w21108(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111946 = c[0]; 
(void)({ const Value t277577 = p2_111946; ({ const Value t277578[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16436), G.INK21_5887, Value(0.02)}; invoke(t277577, NM(165), SITE(184479), t277578, uint32_t(7)); }); });
(void)({ const Value t277579 = p2_111946; ({ const Value t277580[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17534)}; invoke(t277579, NM(259), SITE(184480), t277580, uint32_t(2)); }); });
{ double i_111947 = 0.0;
for (; (i_111947 < 12.0); (i_111947 = (i_111947 + 1.0))) {
(void)({ const Value t277582 = p2_111946; ({ const Value t277583[] = {Value(((-0.15) + (Jmod(i_111947, 4.0) * 0.075))), Value((0.14 + (double(i32((i_111947 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_111947 > 7.0) ? TX(17092) : TX(1740)), Value(0.0)}; invoke(t277582, NM(165), SITE(184481), t277583, uint32_t(6)); }); });
} }
(void)({ const Value t277584 = p2_111946; ({ const Value t277585[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7255), G.INK21_5887, Value(0.01)}; invoke(t277584, NM(165), SITE(184482), t277585, uint32_t(7)); }); });
(void)({ const Value t277586 = p2_111946; ({ const Value t277587[] = {TX(17535), Value(0.07), Value(0.325), Value(0.07), TX(17536), TX(9), Value(600.0)}; invoke(t277586, NM(160), SITE(184483), t277587, uint32_t(7)); }); });
return undefined;
}
// function 174949
Value w21116(const Call& c) { Globals& G = *now_; (void)c;   const double w_111980 = num(c.fn->held_()[0]); const Value k_111978 = c.fn->held_()[1];  Value p2_111990 = c[0]; 
double W9_111991 = (w_111980 / num(k_111978));
{ double i_111992 = 0.0;
for (; (i_111992 < 15.0); (i_111992 = (i_111992 + 1.0))) {
{
double a2_111993 = (0.3 + ((W9_111991 - 0.6) * num(({ const Value t277682[] = {Value(i_111992), Value(2.0)}; call(G.hash_260, undefined, t277682, uint32_t(2)); })))); double l_111994 = (0.25 + (0.7 * num(({ const Value t277683[] = {Value(i_111992), Value(3.0)}; call(G.hash_260, undefined, t277683, uint32_t(2)); }))));
(void)({ const Value t277684 = p2_111990; ({ const Value t277685[] = {listed({listed({Value(a2_111993), Value(0.05)}), listed({Value((a2_111993 + (0.16 * (num(({ const Value t277686[] = {Value(i_111992), Value(4.0)}; call(G.hash_260, undefined, t277686, uint32_t(2)); })) - 0.5)))), Value(l_111994)})}), (truthy(Jmod(i_111992, 2.0)) ? TX(17549) : TX(17550)), Value(0.025)}; invoke(t277684, NM(210), SITE(184527), t277685, uint32_t(3)); }); });
}
} }
(void)({ const Value t277687 = p2_111990; ({ const Value t277688[] = {Value(0.0), Value(0.02), Value(W9_111991), Value(0.02), TX(17551), Value(0.0)}; invoke(t277687, NM(165), SITE(184528), t277688, uint32_t(6)); }); });
return undefined;
}
// back 175456
Value w21190(const Call& c) { Globals& G = *now_; (void)c;     Value p_112194 = c[0]; 
return ({ const Value t278232[] = {p_112194, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5915, undefined, t278232, uint32_t(4)); });
}
// back 175469
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value p_112199 = c[0]; Value w_112200 = c[1]; Value h4_112201 = c[2]; 
return ({ const Value t278250[] = {p_112199, w_112200, h4_112201, made(SHAPE(2826), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5913, undefined, t278250, uint32_t(4)); });
}
// function 175953
Value w21275(const Call& c) { (void)c;   const Value draw4_112390 = c.fn->held_()[0];  Value p3_112413 = c[0]; 
return ({ const Value t278931[] = {p3_112413}; call(draw4_112390, undefined, t278931, uint32_t(1)); });
}
// sleeve 176178
Value w21316(const Call& c) { (void)c;     Value p_112513 = c[0]; Value q2_112514 = c[1]; Value c2_112515 = c[2]; Value w_112516 = c[3]; 
return ({ const Value t279187 = p_112513; ({ const Value t279188[] = {q2_112514, c2_112515, w_112516}; invoke(t279187, NM(290), SITE(185201), t279188, uint32_t(3)); }); });
}
// live 176646
Value w21359(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_112727 = c.fn->held_()[0]; const Value morning_112728 = c.fn->held_()[1];  Value p_112739 = c[0]; Value t_112740 = c[1]; Value q2_112741 = c[2]; 
(void)({ const Value t279595[] = {p_112739, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_112727) ? 3.0 : 9.0)), Value((truthy(stop2_112727) ? 41.0 : 47.0)), made(SHAPE(2850), {TX(17530), (truthy(stop2_112727) ? Value(12.0) : add(Value(8.0), t_112740))})}; call(G.clockface_5961, undefined, t279595, uint32_t(7)); });
if (!truthy(morning_112728)) {
{
(void)({ const Value t279596 = p_112739; ({ const Value t279597[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5681), Value(0.015)}; invoke(t279596, NM(210), SITE(185381), t279597, uint32_t(3)); }); });
(void)({ const Value t279598 = p_112739; ({ const Value t279599[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17092)}; invoke(t279598, NM(259), SITE(185382), t279599, uint32_t(2)); }); });
}
}
if (truthy(stop2_112727)) {
{
(void)({ const Value t279600 = p_112739; ({ const Value t279601[] = {Value(2.72), Value(0.74), Value(function(w21360, "", 1, {}, 2))}; invoke(t279600, NM(463), SITE(185383), t279601, uint32_t(3)); }); });
(void)({ const Value t279602 = p_112739; ({ const Value t279603[] = {Value(1.4), Value(0.74), Value(function(w21361, "", 1, {}, 2))}; invoke(t279602, NM(463), SITE(185384), t279603, uint32_t(3)); }); });
(void)({ const Value t279604[] = {p_112739, t_112740, Value(1.4), Value(0.86)}; call(G.steam3_5905, undefined, t279604, uint32_t(4)); });
}
}
return undefined;
}
// stopped 176858
Value w21397(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279860[] = {made(SHAPE(2857), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5972, undefined, t279860, uint32_t(1)); });
}
// function 178350
Value w21673(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113608 = c[0]; 
(void)({ const Value t282047 = p2_113608; ({ const Value t282048[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1764), Value(0.014)}; invoke(t282047, NM(290), SITE(186509), t282048, uint32_t(3)); }); });
(void)({ const Value t282049 = p2_113608; ({ const Value t282050[] = {Value(0.0), Value(0.0), Value(0.022), TX(4801), G.INK22_5942, Value(0.002)}; invoke(t282049, NM(150), SITE(186510), t282050, uint32_t(6)); }); });
(void)f6351(p2_113608, TX(4761), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t282051 = object(2); copyInto(t282051, get(G.CUFF_5994, NM(2085), SITE(186511))); t282051->put(NM(152), Value((-1.0))); Value{t282051}; }));
return undefined;
}
// keys 178910
Value w21769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_113884 = get(self, NM(209), SITE(187152)); Value f3_113885 = get(self, NM(215), SITE(187153)); Value more8_113886 = lengthOf(get(self, NM(281), SITE(187154)), SITE(187155));
(void)({ const Value t282855 = get(f3_113885, NM(18), SITE(187156)); ({ const Value t282856[] = {TX(18319), Value(((!truthy(more8_113886) && !truthy(get(self, NM(2411), SITE(187157)))) && less(({ const Value t282860 = ({ Value t282858; t282858 = lengthOf(({ const Value t282859 = get(self, NM(551), SITE(187158)); if (t282859.none()) goto L282857; get(t282859, NM(2033), SITE(187159)); }), SITE(187160)); L282857: t282858; }); truthy(t282860) ? t282860 : Value(0.0); }), Value(2.0), 1)))}; invoke(t282855, NM(19), SITE(187161), t282856, uint32_t(2)); }); });
if (truthy(more8_113886)) {
{
if (!equal(get(get(f3_113885, NM(86), SITE(187162)), NM(4137), SITE(187163)), TX(18320))) {
(void)({ const Value t282861 = glue({TX(18321), get(self, NM(50), SITE(187164)), TX(18322)}); set(f3_113885, NM(92), t282861, SITE(187165)); t282861; });
}
(void)({ const Value t282862 = TX(18320); set(get(f3_113885, NM(86), SITE(187166)), NM(4137), t282862, SITE(187167)); t282862; });
return undefined;
}
}
(void)({ const Value t282863 = TX(2); set(get(f3_113885, NM(86), SITE(187168)), NM(4137), t282863, SITE(187169)); t282863; });
(void)({ const Value t282865 = ({ const Value t282864 = global(NM(580), SITE(187170)); invoke(t282864, NM(581), SITE(187171), nullptr, uint32_t(0)); }); set(self, NM(2044), t282865, SITE(187172)); t282865; });
if (truthy(get(self, NM(2411), SITE(187173)))) {
(void)({ const Value t282866 = TX(18323); set(f3_113885, NM(92), t282866, SITE(187174)); t282866; });
} else {
(void)({ const Value t282872 = glue({(truthy(get(get(self, NM(551), SITE(187177)), NM(39), SITE(187178))) ? glue({TX(2796), ({ const Value t282867[] = {get(get(self, NM(551), SITE(187175)), NM(39), SITE(187176))}; call(h4_113884, undefined, t282867, uint32_t(1)); }), TX(2739)}) : TX(2)), TX(14506), ({ const Value t282870 = ({ const Value t282868 = get(get(self, NM(551), SITE(187179)), NM(2033), SITE(187180)); ({ const Value t282869[] = {Value(function(w21770, "", 1, {h4_113884}, 2))}; invoke(t282868, NM(16), SITE(187181), t282869, uint32_t(1)); }); }); ({ const Value t282871[] = {TX(2)}; invoke(t282870, NM(17), SITE(187182), t282871, uint32_t(1)); }); }), TX(2783)}); set(f3_113885, NM(92), t282872, SITE(187183)); t282872; });
}
(void)({ Value t282874 = get(self, NM(2168), SITE(187186)); ({ const Value t282873 = get(get(self, NM(2168), SITE(187184)), NM(4145), SITE(187185)); set(t282874, NM(2440), t282873, SITE(187187)); t282873; }); });
(void)({ const Value t282875 = self; invoke(t282875, NM(2590), SITE(187188), nullptr, uint32_t(0)); });
return undefined;
}
// function 178921
Value w21770(const Call& c) { (void)c;   const Value h4_113884 = c.fn->held_()[0];  Value c2_113887 = c[0]; 
return glue({TX(18324), get(c2_113887, NM(87), SITE(187189)), TX(14081), (truthy(get(c2_113887, NM(710), SITE(187190))) ? TX(14082) : TX(2)), TX(14088), ({ const Value t282876[] = {get(c2_113887, NM(2034), SITE(187191))}; call(h4_113884, undefined, t282876, uint32_t(1)); }), TX(18325), ({ const Value t282877[] = {({ const Value t282878 = get(c2_113887, NM(710), SITE(187192)); truthy(t282878) ? t282878 : get(c2_113887, NM(512), SITE(187193)); })}; call(h4_113884, undefined, t282877, uint32_t(1)); }), TX(14074)});
}
// pic3 178970
Value w21778(const Call& c) { Globals& G = *now_; (void)c;     Value g_113896 = c[0]; 
return glue({TX(18328), get(g_113896, NM(148), SITE(187259)), TX(14081), (truthy(get(g_113896, NM(1545), SITE(187262))) ? glue({TX(18329), ({ const Value t282938[] = {get(g_113896, NM(1545), SITE(187260))}; call(G.idOf_944, undefined, t282938, uint32_t(1)); }), TX(6571)}) : glue({TX(18330), ({ const Value t282939 = get(g_113896, NM(1163), SITE(187261)); !t282939.none() ? t282939 : Value(0.0); }), TX(6571)})), TX(18331)});
}
// began 179345
Value w21839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(78), SITE(187769)), NM(2115), SITE(187770)))) {
(void)({ const bool t283431 = true; set(get(get(self, NM(78), SITE(187771)), NM(2115), SITE(187772)), NM(1022), Value(t283431), SITE(187773)); t283431; });
}
(void)({ const Value t283432 = self; invoke(t283432, NM(35), SITE(187774), nullptr, uint32_t(0)); });
return undefined;
}
// function 179723
Value w21987(const Call& c) { (void)c;      
return null;
}
// mineNow 179935
Value w22022(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_6058, NM(148), SITE(189149)), Value(0.0), 0) && !truthy(get(G.S36_6058, NM(1849), SITE(189150)))) && !truthy(({ const Value t284764 = call(G.built2_6037, undefined, nullptr, uint32_t(0)); ({ const Value t284765[] = {Value(function(w22023, "", 1, {}, 2))}; invoke(t284764, NM(56), SITE(189151), t284765, uint32_t(1)); }); })))) {
(void)({ Value t284768 = G.S36_6058; ({ const double t284767 = Jmax(0.0, num(({ const Value t284766[] = {get(G.S36_6058, NM(148), SITE(189152))}; call(G.bodyOf_119, undefined, t284766, uint32_t(1)); }))); set(t284768, NM(148), Value(t284767), SITE(189153)); t284767; }); });
}
(void)call(G.dress8_6074, undefined, nullptr, uint32_t(0));
return get(G.S36_6058, NM(148), SITE(189154));
}
// nightOf 181003
Value w22118(const Call& c) { Globals& G = *now_; (void)c;     Value i_114510 = c[0]; 
Value q2_114511 = ({ Value t285472; t285472 = ({ const Value t285473 = G.panels_6178; if (t285473.none()) goto L285471; element(t285473, i_114510); }); L285471: t285472; }); Value c2_114512 = ({ const Value t285479 = ({ Value t285475; t285475 = ({ const Value t285477 = ({ const Value t285476 = q2_114511; if (t285476.none()) goto L285474; get(t285476, NM(75), SITE(189829)); }); ({ const Value t285478[] = {Value(function(w22119, "", 1, {}, 2))}; invoke(t285477, NM(386), SITE(189830), t285478, uint32_t(1)); }); }); L285474: t285475; }); truthy(t285479) ? t285479 : q2_114511; });
return made(SHAPE(2980), {({ const Value t285487 = (({ Value t285486 = ({ Value t285484; t285484 = ({ const Value t285485 = c2_114512; if (t285485.none()) goto L285483; get(t285485, NM(153), SITE(189833)); }); L285483: t285484; }); equal(t285486, ({ 0.0; undefined; })); }) ? ({ Value t285481; t285481 = ({ const Value t285482 = q2_114511; if (t285482.none()) goto L285480; get(t285482, NM(153), SITE(189831)); }); L285480: t285481; }) : get(c2_114512, NM(153), SITE(189832))); truthy(t285487) ? t285487 : null; }), ({ const Value t285497 = ({ const Value t285496 = ({ Value t285489; t285489 = ({ const Value t285491 = ({ const Value t285490 = c2_114512; if (t285490.none()) goto L285488; get(t285490, NM(2632), SITE(189834)); }); if (t285491.none()) goto L285488; element(t285491, 0.0); }); L285488: t285489; }); truthy(t285496) ? t285496 : ({ Value t285493; t285493 = ({ const Value t285495 = ({ const Value t285494 = q2_114511; if (t285494.none()) goto L285492; get(t285494, NM(2632), SITE(189835)); }); if (t285495.none()) goto L285492; element(t285495, 0.0); }); L285492: t285493; }); }); truthy(t285497) ? t285497 : null; })});
}
// walk5 181148
Value w22144(const Call& c) { Globals& G = *now_; (void)c;     Value v_114525 = c[0]; 
(void)({ const Value t285593[] = {G.backT_6207}; call(global(NM(1253), SITE(189931)), undefined, t285593, uint32_t(1)); });
if (truthy(v_114525)) {
{
(void)(G.backAt_6206 = ({ const Value t285594 = global(NM(580), SITE(189932)); invoke(t285594, NM(581), SITE(189933), nullptr, uint32_t(0)); }));
(void)({ const Value t285595[] = {Value(true)}; call(G.walks_6209, undefined, t285595, uint32_t(1)); });
}
} else {
if (truthy(G.back4_6205)) {
(void)(G.backT_6207 = ({ const Value t285596[] = {Value(function(w22145, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t285599 = ({ double t285598 = G.STEP15_6208; (t285598 - num(({ const Value t285597 = global(NM(580), SITE(189935)); invoke(t285597, NM(581), SITE(189936), nullptr, uint32_t(0)); }))); }); add(Value(t285599), G.backAt_6206); }))))}; call(global(NM(583), SITE(189934)), undefined, t285596, uint32_t(2)); }));
}
}
return undefined;
}
// function 181153
Value w22145(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285600[] = {Value(false)}; call(G.walks_6209, undefined, t285600, uint32_t(1)); });
}
// dn 181436
Value f22198(Value e_114569) { Globals& G = *now_; 
if (!equal(get(G.S36_6058, NM(353), SITE(190185)), TX(2874))) {
return ({ const Value t285827 = G.host3_6039; ({ const Value t285828[] = {TX(18743)}; invoke(t285827, NM(2389), SITE(190186), t285828, uint32_t(1)); }); });
}
(void)({ Value t285830; t285830 = ({ const Value t285831 = e_114569; if (t285831.none()) goto L285829; const Value t285832 = get(t285831, NM(2426), SITE(190187)); if (t285832.none()) goto L285829; call(t285832, t285831, nullptr, uint32_t(0)); }); L285829: t285830; });
(void)f6431();
return undefined;
}
// function 181556
Value w22208(const Call& c) { Globals& G = *now_; (void)c;     Value side7_114573 = c[0]; 
return (truthy(G.hello_6259) ? ({ const Value t285848 = G.hello_6259; ({ const Value t285849[] = {side7_114573}; invoke(t285848, NM(2455), SITE(190204), t285849, uint32_t(1)); }); }) : ({ const Value t285850 = G.tour_6350; ({ const Value t285851[] = {side7_114573}; invoke(t285850, NM(2455), SITE(190205), t285851, uint32_t(1)); }); }));
}
// at15 181614
Value f22240(Value v_114636, Value q2_114629) { 
return ({ const Value t285962 = get(q2_114629, NM(210), SITE(190266)); ({ const Value t285963[] = {Value(function(w22241, "", 1, {v_114636}, 2))}; invoke(t285962, NM(386), SITE(190267), t285963, uint32_t(1)); }); });
}
// function 182542
Value w22462(const Call& c) { (void)c;   const Value l_114894 = c.fn->held_()[0];  Value b_114895 = c[0]; 
return ({ const Value t287236 = get(b_114895, NM(18), SITE(191328)); ({ const Value t287237[] = {TX(5033), ({ const Value t287238 = l_114894; ({ const Value t287239[] = {({ const Value t287240 = get(get(b_114895, NM(86), SITE(191329)), NM(194), SITE(191330)); ({ const Value t287241[] = {Value(1.0)}; invoke(t287240, NM(237), SITE(191331), t287241, uint32_t(1)); }); })}; invoke(t287238, NM(311), SITE(191332), t287239, uint32_t(1)); }); })}; invoke(t287236, NM(19), SITE(191333), t287237, uint32_t(2)); }); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w83, "shadows.js:37 function"},
{(const void*)w199, "waterface.js:38 function"},
{(const void*)f281, "window.js:9 box10"},
{(const void*)w352, "road.js:129 function"},
{(const void*)w404, "road.js:28 function"},
{(const void*)f409, "road.js:34 levelOf2"},
{(const void*)w778, "figure.js:158 function"},
{(const void*)w802, "figure.js:205 carton"},
{(const void*)w807, "figure.js:206 bottle"},
{(const void*)w841, "figure.js:211 stick"},
{(const void*)w858, "figure.js:212 cuffs"},
{(const void*)w860, "figure.js:212 mic"},
{(const void*)w864, "figure.js:213 guitar"},
{(const void*)w872, "figure.js:214 stinger"},
{(const void*)w896, "fauna.js:140 function"},
{(const void*)f899, "fauna.js:155 body3"},
{(const void*)f911, "fauna.js:185 locks2"},
{(const void*)f996, "roadyard.js:26 hits"},
{(const void*)w1008, "stationroom.js:15 function"},
{(const void*)w1129, "restplace.js:49 function"},
{(const void*)g1196, "stationlocal.js:71 function"}, {(const void*)w1196, "stationlocal.js:71 function"},
{(const void*)g1238, "stationlocal.js:99 function"}, {(const void*)w1238, "stationlocal.js:99 function"},
{(const void*)w1242, "stationlocal.js:105 n"},
{(const void*)w1290, "stationlocal.js:128 function"},
{(const void*)g1348, "stationlocal.js:169 function"}, {(const void*)w1348, "stationlocal.js:169 function"},
{(const void*)w1365, "stationwild.js:17 function"},
{(const void*)w1450, "stationwild.js:55 function"},
{(const void*)w1480, "stationwild.js:61 function"},
{(const void*)w1540, "stationrest.js:58 function"},
{(const void*)g1588, "stationmoonrest.js:15 function"}, {(const void*)w1588, "stationmoonrest.js:15 function"},
{(const void*)g1590, "stationmoonrest.js:17 function"}, {(const void*)w1590, "stationmoonrest.js:17 function"},
{(const void*)f1746, "stationlife.js:234 shadow"},
{(const void*)f1753, "stationlife.js:243 leash"},
{(const void*)w1915, "roadcut.js:48 function"},
{(const void*)f1977, "roadpaint.js:63 to2"},
{(const void*)f2089, "roadview.js:255 at15"},
{(const void*)f2260, "roadview.js:608 top3"}, {(const void*)w2260, "roadview.js:608 top3"},
{(const void*)f2294, "roadview.js:690 cutOf"},
{(const void*)f2383, "roadview.js:203 dry6"}, {(const void*)w2383, "roadview.js:203 dry6"},
{(const void*)f2485, "roadview.js:865 drawAhead"},
{(const void*)f2616, "nevadaland.js:51 crust"},
{(const void*)f2691, "nevadacanyon.js:31 rocks"},
{(const void*)f2943, "asiaplaces.js:57 ranks"},
{(const void*)f2982, "asiaplaces.js:139 r"}, {(const void*)w2982, "asiaplaces.js:139 r"},
{(const void*)f3059, "floridaview.js:115 groves3"},
{(const void*)w3073, "floridaview.js:308 function"},
{(const void*)f3131, "floridaplaces.js:126 at15"},
{(const void*)f3201, "mooncity.js:38 r"},
{(const void*)f3222, "mooncity.js:66 dog2"},
{(const void*)w3242, "mooncity.js:97 function"},
{(const void*)f3333, "mooncity.js:188 r"},
{(const void*)f3397, "moonsky.js:33 put2"},
{(const void*)w3429, "moonlockview.js:89 function"},
{(const void*)f3441, "moonlockview.js:105 edgeOf2"},
{(const void*)f3477, "dreamview.js:33 r"},
{(const void*)f3514, "dreamview.js:173 house5"},
{(const void*)f3520, "dreamview.js:175 door4"},
{(const void*)f3635, "japantokyo.js:164 r"},
{(const void*)w3691, "japantokyo.js:235 function"},
{(const void*)f3695, "japantowns.js:19 pagoda"},
{(const void*)f3751, "japansights.js:86 kombinat"}, {(const void*)w3751, "japansights.js:86 kombinat"},
{(const void*)f3791, "japanview.js:9 over16"}, {(const void*)w3791, "japanview.js:9 over16"},
{(const void*)w3943, "earth.js:72 function"},
{(const void*)w3944, "earth.js:72 function"},
{(const void*)f3960, "earth.js:82 tone3"},
{(const void*)w3973, "earth.js:85 function"},
{(const void*)f4052, "gallery.js:19 W9"},
{(const void*)f4125, "fans.js:50 y"},
{(const void*)f4133, "sites.js:294 bush2"},
{(const void*)w4143, "sites.js:313 function"},
{(const void*)f4151, "sites.js:318 rag"},
{(const void*)f4186, "mend.js:15 tint4"},
{(const void*)f4386, "form3.js:177 from3"},
{(const void*)f4531, "meet.js:67 handmade"},
{(const void*)f4533, "meet.js:68 y"},
{(const void*)f4581, "lines.js:6 relit"},
{(const void*)f4607, "tokyo.js:34 near13"}, {(const void*)w4607, "tokyo.js:34 near13"},
{(const void*)w4621, "skyline.js:14 function"},
{(const void*)f4644, "wetland.js:10 has10"},
{(const void*)f4670, "skin.js:15 split3"},
{(const void*)w4694, "skin.js:26 function"},
{(const void*)f4772, "solid.js:59 card4"},
{(const void*)w4834, "solid.js:84 function"},
{(const void*)f4887, "solid.js:144 top3"},
{(const void*)w4906, "traffic.js:26 function"},
{(const void*)w4975, "out.js:81 function"},
{(const void*)w5044, "sides.js:10 function"},
{(const void*)w5175, "builder.js:31 function"},
{(const void*)w5180, "builder.js:66 function"},
{(const void*)w5251, "builder.js:46 function"},
{(const void*)w5415, "career.js:466 function"},
{(const void*)f5426, "career.js:532 finish"},
{(const void*)w5473, "career.js:747 function"},
{(const void*)f5535, "career.js:921 today2"},
{(const void*)w5560, "career.js:929 function"},
{(const void*)w5586, "shopcal.js:15 function"},
{(const void*)w5630, "shoprudy.js:39 function"},
{(const void*)w5751, "shopollie.js:72 function"},
{(const void*)w5831, "shopdrive.js:48 function"},
{(const void*)w5835, "shopdrive.js:49 function"},
{(const void*)w5895, "shophome.js:71 function"},
{(const void*)w5916, "shopshed.js:17 function"},
{(const void*)f5958, "shopshed.js:162 pushed"},
{(const void*)w5987, "shopshed.js:199 at"},
{(const void*)f6188, "shopacts.js:109 rollbar"}, {(const void*)w6188, "shopacts.js:109 rollbar"},
{(const void*)w6213, "shopacts.js:174 function"},
{(const void*)f6220, "shoplines.js:39 choose2"},
{(const void*)f6254, "shopdeal.js:72 haggle"},
{(const void*)w6257, "shopdeal.js:77 function"},
{(const void*)w6322, "shopbig.js:54 function"},
{(const void*)w6326, "shopbig.js:72 function"},
{(const void*)f6430, "main.js:518 getOut"},
{(const void*)f6456, "main.js:715 greetings"},
{(const void*)w6460, "main.js:718 ask"},
{(const void*)w6717, "dials2.js:72 function"},
{(const void*)w6746, "dials2.js:164 back"},
{(const void*)w6838, "dials2.js:389 function"},
{(const void*)w6853, "dials2.js:425 live"},
{(const void*)w6877, "dials.js:27 cell"},
{(const void*)w6957, "dials.js:148 weave"},
{(const void*)w6958, "dials.js:151 oilP"},
{(const void*)w6989, "dials.js:216 back"},
{(const void*)w7063, "dials.js:386 back"},
{(const void*)w7067, "dials.js:392 back"},
{(const void*)w7071, "dials.js:401 function"},
{(const void*)w7138, "dials.js:486 constructor"},
{(const void*)w7171, "dials.js:587 lamps"},
{(const void*)w7209, "clocks.js:41 wedge"},
{(const void*)w7250, "clocks.js:211 function"},
{(const void*)f7297, "clocks.js:278 w"},
{(const void*)w7307, "clocks.js:305 function"},
{(const void*)w7352, "report.js:41 function"},
{(const void*)w7477, "peoples.js:19 ch"},
{(const void*)w7483, "peoples.js:46 script"},
{(const void*)w7498, "built.js:32 function"},
{(const void*)w7548, "germanykit.js:5 snowOn"},
{(const void*)w7557, "form.js:18 solid"},
{(const void*)w7565, "form.js:40 arc"},
{(const void*)w7648, "germanyview.js:88 over"},
{(const void*)w7722, "germanydom.js:45 sure"},
{(const void*)w7812, "pumproofs.js:70 text"},
{(const void*)w7820, "germanystation.js:25 shop"},
{(const void*)w7886, "alpsview.js:44 function"},
{(const void*)w7982, "window.js:6 kindOf2"},
{(const void*)w8077, "germanyland.js:11 share"},
{(const void*)w8114, "germanyland.js:60 has2"},
{(const void*)w8166, "germanyregions.js:8 town"},
{(const void*)w8346, "carlines.js:71 arc"},
{(const void*)w8405, "carart.js:1165 function"},
{(const void*)w8575, "roadfast.js:55 function"},
{(const void*)w8678, "roadroom.js:48 function"},
{(const void*)w8762, "traffic.js:20 rnd"},
{(const void*)w8774, "traffic.js:35 function"},
{(const void*)w8804, "traffic.js:104 patience"},
{(const void*)w8822, "traffic.js:219 function"},
{(const void*)w9000, "wildkin.js:89 at3"},
{(const void*)w9009, "wildkin.js:139 monkeyWalk"},
{(const void*)w9047, "roadside.js:49 function"},
{(const void*)w9172, "stationkinds.js:110 function"},
{(const void*)w9600, "stationlife.js:247 function"},
{(const void*)w9699, "roadherd.js:17 spot"},
{(const void*)w9738, "shopwrecks.js:1 starSide"},
{(const void*)w9758, "shopthings.js:1 creeper"},
{(const void*)w9809, "roadage.js:53 function"},
{(const void*)w9965, "cloudpaint.js:173 st"},
{(const void*)w10051, "weather.js:201 floods"},
{(const void*)w10096, "wild.js:71 cone"},
{(const void*)w10184, "weatherview.js:89 function"},
{(const void*)w10252, "shopthings.js:59 jack"},
{(const void*)w10315, "shopthings.js:138 gears"},
{(const void*)w10319, "shopwrecks.js:4 rng"},
{(const void*)w10403, "roaddust.js:52 soil"},
{(const void*)w10474, "roadview.js:41 function"},
{(const void*)w10482, "roadview.js:68 firm"},
{(const void*)w10592, "alpssights.js:74 engadinvillage"},
{(const void*)w10598, "alpssights.js:84 vinehamlet"},
{(const void*)f10632, "alpsvillage.js:18 X"}, {(const void*)w10632, "alpsvillage.js:18 X"},
{(const void*)w10665, "alpsvillage.js:83 open2"},
{(const void*)w10705, "alpsland.js:42 function"},
{(const void*)w10737, "alpsregions.js:32 species"},
{(const void*)w10785, "alpslittles.js:58 function"},
{(const void*)w10792, "alpslittles.js:70 bikers"},
{(const void*)w10797, "alpslittles.js:79 skischool"},
{(const void*)w10946, "nevadaview.js:267 pronghorn"},
{(const void*)w11087, "nevadaregions.js:27 species"},
{(const void*)w11147, "nevadasights.js:27 saltworks"},
{(const void*)w11254, "nevadasights.js:148 digsite"},
{(const void*)w11282, "nevadalittles.js:14 manAt"},
{(const void*)w11381, "nevadalittles.js:135 guardpost"},
{(const void*)w11440, "nevadacity.js:15 pool2"},
{(const void*)w11462, "nevadacity.js:77 neonyard"},
{(const void*)f11542, "africaplants.js:29 grow3"},
{(const void*)w11571, "africahouses.js:6 lamp4"},
{(const void*)w11574, "africahouses.js:10 floor5"},
{(const void*)w11647, "africalittles.js:62 pupils"},
{(const void*)w11792, "stalls.js:9 function"},
{(const void*)w11828, "africamarket.js:12 function"},
{(const void*)w11879, "africamarket.js:58 along"},
{(const void*)w11914, "asiaview.js:33 many3"},
{(const void*)f12216, "africaplaces.js:94 band7"},
{(const void*)w12255, "africaplaces.js:160 minaret"},
{(const void*)w12299, "africaplaces.js:213 function"},
{(const void*)w12339, "africa.js:32 rainNorth"},
{(const void*)w12399, "asiabazaar.js:19 fish"},
{(const void*)w12404, "asiabazaar.js:23 function"},
{(const void*)w12417, "asiabazaar.js:32 function"},
{(const void*)w12455, "asiabazaar.js:80 function"},
{(const void*)w12460, "asia.js:5 fair"},
{(const void*)w12496, "asia.js:79 species"},
{(const void*)w12550, "floridaview.js:113 planted2"},
{(const void*)f12563, "floridaview.js:147 w"},
{(const void*)w12617, "floridaview.js:214 function"},
{(const void*)w12620, "floridaview.js:214 function"},
{(const void*)f12698, "floridaview.js:353 mat5"}, {(const void*)w12698, "floridaview.js:353 mat5"},
{(const void*)w12753, "floridaplaces.js:161 dominopark"},
{(const void*)w12756, "floridaplaces.js:161 function"},
{(const void*)w12763, "floridaplaces.js:167 function"},
{(const void*)w12798, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12805, "floridaplaces.js:209 function"},
{(const void*)w12815, "floridaplaces.js:222 canetrain"},
{(const void*)w12906, "floridacity.js:42 terrace3"},
{(const void*)w12959, "florida.js:76 function"},
{(const void*)w12996, "moonlock.js:28 fresh2"},
{(const void*)w13070, "moonstamp.js:72 tank"},
{(const void*)w13275, "moonlockview.js:25 door"},
{(const void*)w13469, "japankit.js:15 higan"},
{(const void*)w13480, "japankit.js:16 bon"},
{(const void*)w13550, "japankit.js:187 fadeAt"},
{(const void*)w13552, "japantokyo.js:5 turnOf"},
{(const void*)f13572, "japantokyo.js:35 W9"},
{(const void*)w14033, "earth.js:32 fanOf"},
{(const void*)w14270, "sites.js:137 function"},
{(const void*)w14297, "sites.js:162 build"},
{(const void*)f14298, "sites.js:165 P16"},
{(const void*)w14318, "sites.js:216 function"},
{(const void*)w14393, "close.js:14 grass"},
{(const void*)w14479, "moon.js:74 function"},
{(const void*)w14553, "moon.js:133 function"},
{(const void*)w14686, "moon.js:235 function"},
{(const void*)w14695, "moon.js:242 function"},
{(const void*)w14700, "form3.js:8 span5"},
{(const void*)w14733, "form3.js:108 hips"},
{(const void*)w14839, "wetland.js:6 ditch"},
{(const void*)f15124, "scene.js:354 paint4"}, {(const void*)w15124, "scene.js:354 paint4"},
{(const void*)w15152, "scene.js:395 drape"},
{(const void*)f15183, "scene.js:438 pt"},
{(const void*)w15259, "pen.js:48 pipe"},
{(const void*)w15549, "traffic.js:513 first"},
{(const void*)w15712, "eight.js:466 front"},
{(const void*)f15734, "v12.js:70 vent6"},
{(const void*)w15808, "young.js:429 draw"},
{(const void*)w15941, "icons.js:34 wheelM"},
{(const void*)w15969, "icons.js:370 draw"},
{(const void*)f16010, "cars3.js:19 c2"},
{(const void*)w16045, "cars3.js:316 bonnet"},
{(const void*)w16189, "hoods.js:87 draw"},
{(const void*)w16203, "hoods.js:100 draw"},
{(const void*)w16297, "maker.js:30 tell"},
{(const void*)w16306, "mirror.js:5 hear"},
{(const void*)w16321, "mirror.js:22 paintSky"},
{(const void*)w16370, "moonview.js:8 draw"},
{(const void*)w16448, "rubber.js:5 clamp14"},
{(const void*)w16514, "rear.js:13 function"},
{(const void*)w16611, "view.js:114 function"},
{(const void*)w16622, "view.js:142 under_"},
{(const void*)w16635, "view.js:170 thrown_"},
{(const void*)w16691, "room.js:65 function"},
{(const void*)w16717, "street.js:41 door"},
{(const void*)w16793, "cab.js:23 function"},
{(const void*)w16808, "cab.js:38 unlike"},
{(const void*)f16933, "scene.js:257 r"},
{(const void*)f16962, "scene.js:359 T5"},
{(const void*)w16975, "scene.js:404 fetchGear"},
{(const void*)w17072, "crash.js:52 slide"},
{(const void*)w17168, "strip.js:48 flat11"},
{(const void*)w17419, "surroundlife.js:15 function"},
{(const void*)w17517, "surroundlife.js:117 function"},
{(const void*)w17527, "surroundlife.js:128 function"},
{(const void*)w17856, "surround.js:288 function"},
{(const void*)g17875, "station.js:42 load"}, {(const void*)w17875, "station.js:42 load"},
{(const void*)w17921, "station.js:142 function"},
{(const void*)w18040, "announcer.js:65 function"},
{(const void*)w18101, "announcer.js:117 function"},
{(const void*)f18154, "stage.js:117 nm"},
{(const void*)f18156, "stage.js:119 pts3"},
{(const void*)w18232, "venue.js:92 function"},
{(const void*)f18238, "venue.js:103 put7"},
{(const void*)w18332, "roadaid.js:10 constructor"},
{(const void*)w18369, "tour.js:39 rnd"},
{(const void*)w18422, "tour.js:162 shine"},
{(const void*)w18471, "tour.js:239 function"},
{(const void*)w18513, "hello.js:19 arrow"},
{(const void*)w18539, "hello.js:43 on13"},
{(const void*)w18624, "builder.js:10 function"},
{(const void*)w18704, "story.js:164 none"},
{(const void*)w18720, "story.js:200 lines"},
{(const void*)w18765, "story.js:275 tease"},
{(const void*)w18766, "story.js:276 lines"},
{(const void*)w18785, "story.js:307 log"},
{(const void*)w18816, "story.js:360 then"},
{(const void*)w18878, "story.js:474 function"},
{(const void*)w19112, "career.js:490 text"},
{(const void*)w19142, "career.js:499 ok"},
{(const void*)w19146, "career.js:500 ok"},
{(const void*)w19201, "career.js:561 finance"},
{(const void*)w19266, "career.js:635 winter"},
{(const void*)w19327, "career.js:895 function"},
{(const void*)w19356, "career.js:963 function"},
{(const void*)w19419, "career.js:1009 function"},
{(const void*)w19510, "careerrun.js:16 settled"},
{(const void*)w19519, "careerrun.js:35 function"},
{(const void*)w19551, "careerrun.js:97 word"},
{(const void*)w19575, "shopyard.js:4 css9"},
{(const void*)w19617, "shoprudy.js:74 function"},
{(const void*)w19619, "shopmarta.js:1 Hall"},
{(const void*)w19984, "shophome.js:8 function"},
{(const void*)w20051, "shophome.js:98 function"},
{(const void*)w20063, "shophome.js:122 at"},
{(const void*)w20244, "shoppaint.js:5 S20"},
{(const void*)w20257, "shopacts.js:10 nuts"},
{(const void*)w20450, "shopsound.js:21 ctx"},
{(const void*)w20453, "shopsound.js:25 open"},
{(const void*)w20483, "shopsound.js:58 function"},
{(const void*)w20491, "shop.js:14 function"},
{(const void*)w20637, "shopview.js:48 engine"},
{(const void*)w20716, "shopbig.js:60 at"},
{(const void*)w20788, "firstplaces.js:57 function"},
{(const void*)w20862, "firstevening.js:28 function"},
{(const void*)w21002, "tin.js:58 arm"},
{(const void*)w21012, "tin.js:79 function"},
{(const void*)w21050, "lastweek.js:34 function"},
{(const void*)w21079, "lastweek.js:87 function"},
{(const void*)w21108, "weekcard.js:52 function"},
{(const void*)w21116, "weekcard.js:58 function"},
{(const void*)w21190, "weekcard.js:126 back"},
{(const void*)w21193, "weekcard.js:128 back"},
{(const void*)w21275, "weekcard.js:182 function"},
{(const void*)w21316, "storynear.js:23 sleeve"},
{(const void*)w21359, "storyart.js:57 live"},
{(const void*)w21397, "storyart.js:89 stopped"},
{(const void*)w21673, "storyart.js:213 function"},
{(const void*)w21769, "storyview.js:56 keys"},
{(const void*)w21770, "storyview.js:59 function"},
{(const void*)w21778, "careerview.js:8 pic3"},
{(const void*)w21839, "careerview.js:124 began"},
{(const void*)w21987, "storyvoice.js:15 function"},
{(const void*)w22022, "main.js:57 mineNow"},
{(const void*)w22118, "main.js:272 nightOf"},
{(const void*)w22144, "main.js:289 walk5"},
{(const void*)w22145, "main.js:289 function"},
{(const void*)f22198, "main.js:330 dn"},
{(const void*)w22208, "main.js:350 function"},
{(const void*)f22240, "main.js:375 at15"},
{(const void*)w22462, "main.js:551 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
