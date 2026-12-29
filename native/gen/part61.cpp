#include "game.hpp"
// lone 7674
Value f48(Value time_6989, Value rate_6990, Value j_6991, Value seed2_6992) { Globals& G = *now_; if (missing(seed2_6992)) seed2_6992 = Value(0.0); 
double p_6993 = ({ double t444 = ({ double t442 = (num(time_6989) * num(rate_6990)); (t442 * (0.72 + (0.56 * num(({ const Value t441[] = {Value(double(i32(num(seed2_6992)) | i32(0.0))), j_6991, Value(31.0)}; call(G.hash_29, undefined, t441, uint32_t(3)); }))))); }); (t444 + (9.0 * num(({ const Value t443[] = {Value(double(i32(num(seed2_6992)) | i32(0.0))), j_6991, Value(32.0)}; call(G.hash_29, undefined, t443, uint32_t(3)); })))); }); double k_6994 = std::floor(p_6993);
return listed({Value((p_6993 - k_6994)), Value(function(w49, "", 1, {seed2_6992, j_6991, Value(k_6994)}, 2))});
}
// P14 8187
Value f85(double a2_7264, double b_7265, Value x_7252, double ax2_7257, double w_7256, Box* nx_7259, double z_7255, Value y_7253, double ay2_7258, Box* ny_7260) { 
return listed({({ Value t841 = add(x_7252, Value(((ax2_7257 * a2_7264) * w_7256))); add(t841, Value(((num(nx_7259->v) * b_7265) * z_7255))); }), ({ Value t842 = add(y_7253, Value(((ay2_7258 * a2_7264) * w_7256))); add(t842, Value(((num(ny_7260->v) * b_7265) * z_7255))); })});
}
// done2 11278
Value f207(Value f3_8377, Value c2_8356, Value wall4_8363, Value fl_8362, Value css11_8357) { 
(void)({ const Value t2933 = c2_8356; invoke(t2933, NM(146), SITE(1900), nullptr, uint32_t(0)); });
(void)({ const Value t2934 = f3_8377; set(c2_8356, NM(49), t2934, SITE(1901)); t2934; });
(void)({ const Value t2935 = c2_8356; invoke(t2935, NM(143), SITE(1902), nullptr, uint32_t(0)); });
if ((equal(f3_8377, wall4_8363) && less(fl_8362, Value(0.01), 1))) {
{
(void)({ const Value t2937 = ({ const Value t2936[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8362)))}; call(css11_8357, undefined, t2936, uint32_t(2)); }); set(c2_8356, NM(49), t2937, SITE(1903)); t2937; });
(void)({ const Value t2938 = c2_8356; invoke(t2938, NM(143), SITE(1904), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2939 = c2_8356; invoke(t2939, NM(145), SITE(1905), nullptr, uint32_t(0)); });
return undefined;
}
// ink 13050
Value f230(Value q2_8627, double up6_8628, Value K_8613, Value L3_8621, Value on13_8620) { if (missing(up6_8628)) up6_8628 = 0.7; 
return ({ const Value t3496 = K_8613; ({ const Value t3497[] = {({ const Value t3498 = K_8613; ({ const Value t3499[] = {({ const Value t3500 = L3_8621; ({ const Value t3501[] = {({ const Value t3502 = q2_8627; ({ const Value t3503[] = {Value(function(w231, "", 2, {}, 2))}; invoke(t3502, NM(41), SITE(2226), t3503, uint32_t(1)); }); })}; invoke(t3500, NM(237), SITE(2227), t3501, uint32_t(1)); }); }), ({ const Value t3504 = q2_8627; ({ const Value t3505[] = {Value(function(w232, "", 1, {Value(up6_8628)}, 2))}; invoke(t3504, NM(41), SITE(2228), t3505, uint32_t(1)); }); }), on13_8620}; invoke(t3498, NM(199), SITE(2229), t3499, uint32_t(3)); }); })}; invoke(t3496, NM(198), SITE(2230), t3497, uint32_t(1)); }); });
}
// function 17150
Value w293(const Call& c) { (void)c;   const Value put6_8964 = c.fn->held_()[0]; Box* top2_8932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_9113 = c.fn->held_()[2]; const Value high4_8950 = c.fn->held_()[3]; const Value humps_8948 = c.fn->held_()[4]; const double m3_8939 = num(c.fn->held_()[5]); const Value X_8937 = c.fn->held_()[6]; const Value E2_8945 = c.fn->held_()[7]; const Value H6_8943 = c.fn->held_()[8]; const Value G15_8944 = c.fn->held_()[9]; const Value c2_8919 = c.fn->held_()[10]; const Value items_8961 = c.fn->held_()[11];  Value o_9115 = c[0]; Value i_9116 = c[1]; 
return ({ Value t4628 = ({ Value t4620 = get(o_9115, NM(0), SITE(2893)); add(t4620, Value((num(get(o_9115, NM(11), SITE(2894))) / 2.0))); }); f286(TX(166), t4628, made(SHAPE(56), {Value((({ Value t4626 = get(o_9115, NM(0), SITE(2899)); less(t4626, top2_8932->v, 0); }) ? (num(lengthOf(({ const Value t4621 = pins2_9113; ({ const Value t4622[] = {Value(function(w294, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8932), 0)}, 2))}; invoke(t4621, NM(4), SITE(2895), t4622, uint32_t(1)); }); }), SITE(2896))) - num(i_9116)) : ({ Value t4625 = add(i_9116, Value(1.0)); (num(t4625) - num(lengthOf(({ const Value t4623 = pins2_9113; ({ const Value t4624[] = {Value(function(w295, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8932), 0)}, 2))}; invoke(t4623, NM(4), SITE(2897), t4624, uint32_t(1)); }); }), SITE(2898)))); }))), Value(Jround(num(element(f281(({ Value t4627 = get(o_9115, NM(0), SITE(2900)); add(t4627, Value((num(get(o_9115, NM(11), SITE(2901))) / 2.0))); }), humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944), 0.0))))}), c2_8919, items_8961); });
}
// function 17178
Value w299(const Call& c) { (void)c;   const Value c2_8919 = c.fn->held_()[0]; Box* owners_8878 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_9139 = c[0]; 
return f365(c2_8919, element(q2_9139, 0.0), owners_8878, seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855);
}
// function 22538
Value w498(const Call& c) { (void)c;   const Value c2_10239 = c.fn->held_()[0];  Value q2_10323 = c[0]; Value i_10324 = c[1]; 
return ({ const Value t7032 = c2_10239; const Value t7033 = element(t7032, (truthy(i_10324) ? TX(89) : TX(90))); ({ const Value t7034[] = {element(q2_10323, 0.0), element(q2_10323, 1.0)}; call(t7033, t7032, t7034, uint32_t(2)); }); });
}
// function 22621
Value w507(const Call& c) { (void)c;     Value q2_10356 = c[0]; 
return element(q2_10356, 0.0);
}
// rect 22859
Value f515(Value a2_10407, Value b_10408, double W8_10409, double H6_10410, Value col_10411, Value ink_10412, Value area5_10395) { if (missing(ink_10412)) ink_10412 = Value(true); 
return ({ const Value t7323[] = {listed({listed({a2_10407, b_10408}), listed({add(a2_10407, Value(W8_10409)), b_10408}), listed({add(a2_10407, Value(W8_10409)), add(b_10408, Value(H6_10410))}), listed({a2_10407, add(b_10408, Value(H6_10410))})}), col_10411, ink_10412}; call(area5_10395, undefined, t7323, uint32_t(3)); });
}
// phone 22949
Value w534(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7435 = (num(x_10400) - 0.02); double t7436 = (num(y_10401) - 0.01); f515(Value(t7435), Value(t7436), 0.045, 0.1, ({ const Value t7434[] = {TX(350)}; call(tint4_10392, undefined, t7434, uint32_t(1)); }), undefined, area5_10395); });
}
// camera 22950
Value w535(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
(void)({ double t7438 = (num(x_10400) - 0.02); double t7439 = (num(y_10401) - 0.02); f515(Value(t7438), Value(t7439), 0.13, 0.09, ({ const Value t7437[] = {TX(65)}; call(tint4_10392, undefined, t7437, uint32_t(1)); }), undefined, area5_10395); });
(void)({ Value t7441 = add(x_10400, Value(0.11)); f515(t7441, y_10401, 0.05, 0.05, ({ const Value t7440[] = {TX(351)}; call(tint4_10392, undefined, t7440, uint32_t(1)); }), Value(false), area5_10395); });
return undefined;
}
// function 24670
Value w654(const Call& c) { (void)c;     Value p_10928 = c[0]; 
return Value((less(p_10928, Value(0.5), 0) ? (1.0 - (num(p_10928) * 4.0)) : ((-3.0) + (num(p_10928) * 4.0))));
}
// iguana 25589
Value f680(Value c2_11147_p, Value x_11148, Value y_11149, Value m0_11150, Value o_11151) { Globals& G = *now_; Box* c2_11147 = box(c2_11147_p); 
(void)call(G.iguanaReady_806, undefined, nullptr, uint32_t(0));
Value K_11152 = f662(c2_11147->v, x_11148, y_11149, m0_11150, o_11151); const Value t10552 = K_11152; needObject(t10552); Value id_11153 = get(t10552, NM(1), SITE(6758)); Value T4_11154 = get(t10552, NM(811), SITE(6759)); Value base9_11155 = get(t10552, NM(67), SITE(6760)); Value near13_11156 = get(t10552, NM(183), SITE(6761)); Value fine_11157 = get(t10552, NM(813), SITE(6762)); Value close3_11158 = get(t10552, NM(814), SITE(6763)); Value al_11159 = get(t10552, NM(242), SITE(6764)); Value eat_11160 = get(t10552, NM(740), SITE(6765)); bool go4_11161 = ({ Value t10553 = get(o_11151, NM(93), SITE(6766)); !equal(t10553, ({ 0.0; undefined; })); }); double ph_11162 = (go4_11161 ? ({ Value t10554 = get(o_11151, NM(93), SITE(6767)); (num(t10554) / G.TAU16_780); }) : 0.0); Value bob_11163 = (truthy(({ const Value t10557 = ({ const Value t10556 = near13_11156; !truthy(t10556) ? t10556 : Value(!go4_11161); }); !truthy(t10557) ? t10557 : Value(!truthy(eat_11160)); })) ? ({ const Value t10555[] = {T4_11154, id_11153, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_768, undefined, t10555, uint32_t(8)); }) : Value(0.0)); double flap_11164 = ({ double t10558 = (0.35 + (0.65 * num(bob_11163))); (t10558 * (1.0 - (0.8 * num(eat_11160)))); }); Value dark4_11165 = ({ const Value t10559[] = {base9_11155, TX(579), Value(0.55)}; call(G.blend2_743, undefined, t10559, uint32_t(3)); }); Value pale2_11166 = ({ const Value t10560[] = {base9_11155, TX(580), Value(0.45)}; call(G.blend2_743, undefined, t10560, uint32_t(3)); }); double up6_11167 = (go4_11161 ? (0.012 * num(({ const Value t10561[] = {({ const Value t10562[] = {Value((ph_11162 * G.TAU16_780))}; call(G.sin4_781, undefined, t10562, uint32_t(1)); })}; call(G.abs3_785, undefined, t10561, uint32_t(1)); }))) : 0.0);

(void)f681(1.0, go4_11161, ph_11162, c2_11147, fine_11157, K_11152, base9_11155);
if (truthy(up6_11167)) {
(void)({ const Value t10563 = c2_11147->v; ({ const Value t10564[] = {Value(0.0), Value(up6_11167)}; invoke(t10563, NM(165), SITE(6768), t10564, uint32_t(2)); }); });
}
Value N8_11169 = listed({({ const Value t10565[] = {Value(0.245), Value(0.275), eat_11160}; call(G.mix_26, undefined, t10565, uint32_t(3)); }), ({ const Value t10566[] = {Value(0.262), Value(0.175), eat_11160}; call(G.mix_26, undefined, t10566, uint32_t(3)); })}); double turn5_11170 = ({ double t10572 = ({ double t10569 = (0.1 - (0.5 * num(eat_11160))); (t10569 + ({ double t10568 = (0.16 * num(bob_11163)); (t10568 * num(({ const Value t10567[] = {Value((num(T4_11154) * 7.5))}; call(G.sin4_781, undefined, t10567, uint32_t(1)); }))); })); }); (t10572 - (truthy(eat_11160) ? (0.08 * num(({ const Value t10570[] = {({ const Value t10571[] = {Value((num(T4_11154) * 5.0))}; call(G.sin4_781, undefined, t10571, uint32_t(1)); })}; call(G.abs3_785, undefined, t10570, uint32_t(1)); }))) : 0.0)); });
Box* A3_11171 = box(al_11159);

(void)({ Value t10573 = add(TX(563), get(K_11152, NM(204), SITE(6769))); Value t10574 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f683(t10573, t10574, Value(function(w685, "", 0, {fine_11157, Value(reinterpret_cast<uint64_t>(A3_11171), 0), K_11152, Value(reinterpret_cast<uint64_t>(c2_11147), 0), base9_11155, close3_11158}, 2)), c2_11147, base9_11155, fine_11157, near13_11156, close3_11158, al_11159, A3_11171, K_11152); });
Value chin_11174 = f686(0.135, (-0.036), N8_11169, turn5_11170); Value thr_11175 = f686((-0.02), (-0.05), N8_11169, turn5_11170);
(void)({ const Value t10575 = c2_11147->v; invoke(t10575, NM(141), SITE(6770), nullptr, uint32_t(0)); });
(void)({ Value t10577 = c2_11147->v; Value t10578 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t10576[] = {Value(0.225), Value(0.17), eat_11160}; call(G.mix_26, undefined, t10576, uint32_t(3)); })}), f686((-0.005), 0.0, N8_11169, turn5_11170)}); f609(t10577, t10578, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t10579 = K_11152; ({ const Value t10580[] = {base9_11155}; invoke(t10579, NM(143), SITE(6771), t10580, uint32_t(1)); }); });
(void)({ const Value t10581 = c2_11147->v; invoke(t10581, NM(141), SITE(6772), nullptr, uint32_t(0)); });
(void)({ const Value t10582 = c2_11147->v; ({ const Value t10583[] = {element(chin_11174, 0.0), element(chin_11174, 1.0)}; invoke(t10582, NM(148), SITE(6773), t10583, uint32_t(2)); }); });
(void)({ const Value t10584 = c2_11147->v; ({ const Value t10585[] = {add(element(chin_11174, 0.0), Value(0.01)), ({ const Value t10586[] = {Value(0.03), Value(((num(element(chin_11174, 1.0)) - 0.06) - (0.05 * flap_11164)))}; call(G.max4_783, undefined, t10586, uint32_t(2)); }), Value((num(element(chin_11174, 0.0)) - 0.045)), ({ const Value t10587[] = {Value(0.012), Value(((num(element(chin_11174, 1.0)) - 0.075) - (0.085 * flap_11164)))}; call(G.max4_783, undefined, t10587, uint32_t(2)); })}; invoke(t10584, NM(329), SITE(6774), t10585, uint32_t(4)); }); });
(void)({ const Value t10588 = c2_11147->v; ({ const Value t10589[] = {Value((num(element(thr_11175, 0.0)) - 0.01)), ({ const Value t10590[] = {Value(0.02), Value(((num(element(thr_11175, 1.0)) - 0.05) - (0.05 * flap_11164)))}; call(G.max4_783, undefined, t10590, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t10588, NM(329), SITE(6775), t10589, uint32_t(4)); }); });
(void)({ const Value t10591 = c2_11147->v; ({ const Value t10592[] = {element(thr_11175, 0.0), add(element(thr_11175, 1.0), Value(0.02))}; invoke(t10591, NM(147), SITE(6776), t10592, uint32_t(2)); }); });
(void)({ const Value t10593 = c2_11147->v; invoke(t10593, NM(146), SITE(6777), nullptr, uint32_t(0)); });
(void)({ const Value t10594 = K_11152; invoke(t10594, NM(313), SITE(6778), nullptr, uint32_t(0)); });
(void)({ const Value t10595 = K_11152; ({ const Value t10596[] = {({ const Value t10597[] = {base9_11155, TX(581), Value(0.3)}; call(G.blend2_743, undefined, t10597, uint32_t(3)); })}; invoke(t10595, NM(143), SITE(6779), t10596, uint32_t(1)); }); });
if (truthy(near13_11156)) {
{
(void)({ const Value t10598 = c2_11147->v; invoke(t10598, NM(141), SITE(6780), nullptr, uint32_t(0)); });
for (Walk t10599(listed({Value(0.2), Value(0.42), Value(0.64)})); t10599.next();) { Value k_11205 = t10599.now();
{
double X_11206 = ({ Value t10600 = add(element(chin_11174, 0.0), Value(0.004)); (num(t10600) - (0.02 * num(k_11205))); }); double Y_11207 = ({ Value t10601 = element(chin_11174, 1.0); (num(t10601) - ((0.09 + (0.1 * flap_11164)) * num(k_11205))); });
(void)({ const Value t10602 = c2_11147->v; ({ const Value t10603[] = {Value(X_11206), Value(Y_11207)}; invoke(t10602, NM(148), SITE(6781), t10603, uint32_t(2)); }); });
(void)({ const Value t10604 = c2_11147->v; ({ const Value t10605[] = {Value((X_11206 + 0.02)), Value((Y_11207 - 0.012))}; invoke(t10604, NM(147), SITE(6782), t10605, uint32_t(2)); }); });
(void)({ const Value t10606 = c2_11147->v; ({ const Value t10607[] = {Value((X_11206 - 0.003)), Value((Y_11207 - 0.02))}; invoke(t10606, NM(147), SITE(6783), t10607, uint32_t(2)); }); });
}
}
(void)({ const Value t10608 = K_11152; ({ const Value t10609[] = {({ const Value t10610[] = {base9_11155, TX(582), Value(0.4)}; call(G.blend2_743, undefined, t10610, uint32_t(3)); })}; invoke(t10608, NM(143), SITE(6784), t10609, uint32_t(1)); }); });
}
}
if (truthy(fine_11157)) {
{
Value a2_11208 = f686(0.035, 0.08, N8_11169, turn5_11170); Value b_11209 = listed({Value(0.14), Value(0.296)}); double n3_11210 = 8.0;
(void)({ const Value t10611 = c2_11147->v; invoke(t10611, NM(141), SITE(6785), nullptr, uint32_t(0)); });
{ double i_11211 = 0.0;
for (; (i_11211 <= n3_11210); (i_11211 = (i_11211 + 1.0))) {
{
double u_11212 = (i_11211 / n3_11210); Value X_11213 = ({ const Value t10613[] = {element(a2_11208, 0.0), element(b_11209, 0.0), Value(u_11212)}; call(G.mix_26, undefined, t10613, uint32_t(3)); }); Value Y_11214 = ({ Value t10616 = ({ const Value t10614[] = {element(a2_11208, 1.0), element(b_11209, 1.0), Value(u_11212)}; call(G.mix_26, undefined, t10614, uint32_t(3)); }); add(t10616, Value((0.012 * num(({ const Value t10615[] = {Value((u_11212 * num(G.PI5_786)))}; call(G.sin4_781, undefined, t10615, uint32_t(1)); }))))); }); double h4_11215 = (0.034 + (0.03 * u_11212));
(void)({ const Value t10617 = c2_11147->v; ({ const Value t10618[] = {add(X_11213, Value(0.012)), Value((num(Y_11214) - 0.012))}; invoke(t10617, NM(148), SITE(6786), t10618, uint32_t(2)); }); });
(void)({ const Value t10619 = c2_11147->v; ({ const Value t10620[] = {add(X_11213, Value(0.002)), add(Y_11214, Value((h4_11215 * 0.6))), Value((num(X_11213) - (h4_11215 * 0.6))), add(Y_11214, Value(h4_11215))}; invoke(t10619, NM(329), SITE(6787), t10620, uint32_t(4)); }); });
(void)({ const Value t10621 = c2_11147->v; ({ const Value t10622[] = {Value((num(X_11213) - 0.012)), add(Y_11214, Value((h4_11215 * 0.3))), Value((num(X_11213) - 0.012)), Value((num(Y_11214) - 0.012))}; invoke(t10621, NM(329), SITE(6788), t10622, uint32_t(4)); }); });
}
} }
(void)({ const Value t10623 = K_11152; ({ const Value t10624[] = {({ const Value t10625[] = {base9_11155, TX(583), Value(0.5)}; call(G.blend2_743, undefined, t10625, uint32_t(3)); })}; invoke(t10623, NM(143), SITE(6789), t10624, uint32_t(1)); }); });
}
}
(void)({ const Value t10626 = c2_11147->v; invoke(t10626, NM(54), SITE(6790), nullptr, uint32_t(0)); });
(void)({ const Value t10627 = c2_11147->v; ({ const Value t10628[] = {element(N8_11169, 0.0), element(N8_11169, 1.0)}; invoke(t10627, NM(165), SITE(6791), t10628, uint32_t(2)); }); });
(void)({ const Value t10629 = c2_11147->v; ({ const Value t10630[] = {Value(turn5_11170)}; invoke(t10629, NM(531), SITE(6792), t10630, uint32_t(1)); }); });
if (truthy(fine_11157)) {
{
(void)({ Value t10632 = c2_11147->v; ({ const double t10631 = (num(al_11159) * num(get(K_11152, NM(172), SITE(6793)))); set(t10632, NM(163), Value(t10631), SITE(6794)); t10631; }); });
(void)({ Value t10634 = c2_11147->v; ({ const Value t10633 = get(K_11152, NM(204), SITE(6795)); set(t10634, NM(140), t10633, SITE(6796)); t10633; }); });
(void)({ Value t10636 = c2_11147->v; ({ const double t10635 = (num(get(K_11152, NM(812), SITE(6797))) * 2.0); set(t10636, NM(144), Value(t10635), SITE(6798)); t10635; }); });
(void)({ const Value t10637 = c2_11147->v; ({ const Value t10638[] = {get(G.IG_805, NM(167), SITE(6799))}; invoke(t10637, NM(145), SITE(6800), t10638, uint32_t(1)); }); });
(void)({ const Value t10639 = al_11159; set(c2_11147->v, NM(163), t10639, SITE(6801)); t10639; });
}
}
Value hc_11176 = ({ const Value t10640[] = {base9_11155, TX(584), Value(0.12)}; call(G.blend2_743, undefined, t10640, uint32_t(3)); });
(void)({ const Value t10641 = hc_11176; set(c2_11147->v, NM(49), t10641, SITE(6802)); t10641; });
(void)({ const Value t10642 = c2_11147->v; ({ const Value t10643[] = {get(G.IG_805, NM(167), SITE(6803))}; invoke(t10642, NM(143), SITE(6804), t10643, uint32_t(1)); }); });
(void)({ const Value t10644 = c2_11147->v; invoke(t10644, NM(141), SITE(6805), nullptr, uint32_t(0)); });
(void)({ const Value t10645 = c2_11147->v; ({ const Value t10646[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU16_780)}; invoke(t10645, NM(142), SITE(6806), t10646, uint32_t(7)); }); });
(void)({ const Value t10647 = K_11152; ({ const Value t10648[] = {base9_11155}; invoke(t10647, NM(143), SITE(6807), t10648, uint32_t(1)); }); });
if (truthy(near13_11156)) {
{
(void)({ const Value t10649 = c2_11147->v; invoke(t10649, NM(141), SITE(6808), nullptr, uint32_t(0)); });
(void)({ const Value t10650[] = {c2_11147->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_790, undefined, t10650, uint32_t(2)); });
(void)({ const Value t10651 = K_11152; ({ const Value t10652[] = {({ const Value t10653[] = {hc_11176, TX(585), Value(0.16)}; call(G.blend2_743, undefined, t10653, uint32_t(3)); })}; invoke(t10651, NM(143), SITE(6809), t10652, uint32_t(1)); }); });
(void)({ const Value t10654 = c2_11147->v; invoke(t10654, NM(141), SITE(6810), nullptr, uint32_t(0)); });
(void)({ const Value t10655 = c2_11147->v; ({ const Value t10656[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU16_780)}; invoke(t10655, NM(158), SITE(6811), t10656, uint32_t(5)); }); });
(void)({ const Value t10657 = K_11152; ({ const Value t10658[] = {pale2_11166}; invoke(t10657, NM(143), SITE(6812), t10658, uint32_t(1)); }); });
(void)({ const Value t10659 = K_11152; ({ const Value t10660[] = {TX(586), get(K_11152, NM(812), SITE(6813))}; invoke(t10659, NM(279), SITE(6814), t10660, uint32_t(2)); }); });
(void)({ const Value t10661 = c2_11147->v; invoke(t10661, NM(141), SITE(6815), nullptr, uint32_t(0)); });
(void)({ const Value t10662 = c2_11147->v; ({ const Value t10663[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU16_780)}; invoke(t10662, NM(142), SITE(6816), t10663, uint32_t(7)); }); });
(void)({ const Value t10664 = K_11152; ({ const Value t10665[] = {dark4_11165}; invoke(t10664, NM(143), SITE(6817), t10665, uint32_t(1)); }); });
(void)({ const Value t10666 = c2_11147->v; invoke(t10666, NM(141), SITE(6818), nullptr, uint32_t(0)); });
(void)({ const Value t10667 = c2_11147->v; ({ const Value t10668[] = {Value(0.205), Value(((-0.006) - (truthy(eat_11160) ? (0.004 * num(({ const Value t10669[] = {Value((num(T4_11154) * 9.0))}; call(G.sin4_781, undefined, t10669, uint32_t(1)); }))) : 0.0)))}; invoke(t10667, NM(148), SITE(6819), t10668, uint32_t(2)); }); });
(void)({ const Value t10670 = c2_11147->v; ({ const Value t10671[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t10670, NM(329), SITE(6820), t10671, uint32_t(4)); }); });
(void)({ const Value t10672 = K_11152; ({ const Value t10673[] = {TX(587), Value(0.006)}; invoke(t10672, NM(279), SITE(6821), t10673, uint32_t(2)); }); });
(void)({ const Value t10674 = c2_11147->v; invoke(t10674, NM(141), SITE(6822), nullptr, uint32_t(0)); });
(void)({ const Value t10675 = c2_11147->v; ({ const Value t10676[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU16_780)}; invoke(t10675, NM(158), SITE(6823), t10676, uint32_t(5)); }); });
(void)({ const Value t10677 = K_11152; ({ const Value t10678[] = {TX(588)}; invoke(t10677, NM(143), SITE(6824), t10678, uint32_t(1)); }); });
(void)({ const Value t10679 = c2_11147->v; invoke(t10679, NM(141), SITE(6825), nullptr, uint32_t(0)); });
(void)({ const Value t10680 = c2_11147->v; ({ const Value t10681[] = {Value(0.09), Value(0.058)}; invoke(t10680, NM(148), SITE(6826), t10681, uint32_t(2)); }); });
(void)({ const Value t10682 = c2_11147->v; ({ const Value t10683[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t10682, NM(329), SITE(6827), t10683, uint32_t(4)); }); });
(void)({ const Value t10684 = K_11152; ({ const Value t10685[] = {dark4_11165, Value(0.008)}; invoke(t10684, NM(279), SITE(6828), t10685, uint32_t(2)); }); });
}
}
(void)({ const Value t10686 = K_11152; ({ const Value t10687[] = {Value(0.114), Value(0.04), Value(0.0125), TX(589)}; invoke(t10686, NM(785), SITE(6829), t10687, uint32_t(4)); }); });
(void)({ const Value t10688 = c2_11147->v; invoke(t10688, NM(61), SITE(6830), nullptr, uint32_t(0)); });
if (truthy(up6_11167)) {
(void)({ const Value t10689 = c2_11147->v; ({ const Value t10690[] = {Value(0.0), Value((-up6_11167))}; invoke(t10689, NM(165), SITE(6831), t10690, uint32_t(2)); }); });
}
(void)f681(0.0, go4_11161, ph_11162, c2_11147, fine_11157, K_11152, base9_11155);
if (truthy(fine_11157)) {
{
(void)({ const Value t10691 = c2_11147->v; invoke(t10691, NM(141), SITE(6832), nullptr, uint32_t(0)); });
(void)({ Value t10692 = c2_11147->v; Value t10693 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f609(t10692, t10693, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t10694 = c2_11147->v; invoke(t10694, NM(61), SITE(6833), nullptr, uint32_t(0)); });
return undefined;
}
Value w680(const Call& c) { (void)c;  return Value(f680(c[0], c[1], c[2], c[3], c[4])); }
// function 29325
Value w958(const Call& c) { (void)c;     Value S38_12467 = c[0]; 
return ({ Obj* t14880 = object(12); copyInto(t14880, ({ const Value t14881 = S38_12467; ({ const Value t14882[] = {TX(663)}; invoke(t14881, NM(891), SITE(9496), t14882, uint32_t(1)); }); })); t14880->put(NM(112), TX(1017)); t14880->put(NM(113), TX(1017)); t14880->put(NM(120), Value(1.0)); t14880->put(NM(643), Value(1.0)); t14880->put(NM(125), Value(0.0)); t14880->put(NM(121), Value(0.0)); t14880->put(NM(124), Value(0.0)); t14880->put(NM(122), Value(0.0)); t14880->put(NM(123), Value(0.0)); t14880->put(NM(644), Value(0.0)); t14880->put(NM(116), TX(1018)); Value{t14880}; });
}
// function 29430
Value w984(const Call& c) { (void)c;   const Value s2_12506 = c.fn->held_()[0]; const Value S37_12505 = c.fn->held_()[1];  Value c2_12515 = c[0]; 
return ({ const Value t15110 = Value(function(w985, "", 0, {c2_12515, s2_12506, S37_12505}, 0)); call(t15110, undefined, nullptr, uint32_t(0)); });
}
// moonhop 29666
static Sleeper g1023(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12593 = c[0]; Value a2_12594 = c[1]; Value x_12595 = c[2]; 
double d_12596 = (less(x_12595, get(a2_12594, NM(0), SITE(10023)), 1) ? 1.0 : (-1.0));
(void)({ const double t15638 = d_12596; set(a2_12594, NM(96), Value(t15638), SITE(10024)); t15638; });
while ((((num(x_12595) - num(get(a2_12594, NM(0), SITE(10025)))) * d_12596) > 0.0)) {
{
{ double n3_12598 = 0.0;
for (; truthy(({ const bool t15642 = (n3_12598 < 600.0); !t15642 ? Value(t15642) : ({ const Value t15640 = get(S37_12593, NM(854), SITE(10026)); ({ const Value t15641[] = {add(get(a2_12594, NM(0), SITE(10027)), Value((d_12596 * 1.7))), get(a2_12594, NM(88), SITE(10028)), get(a2_12594, NM(0), SITE(10029)), get(a2_12594, NM(88), SITE(10030))}; invoke(t15640, NM(923), SITE(10031), t15641, uint32_t(4)); }); }); })); (n3_12598 = (n3_12598 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12597 = 0.0;
(void)({ const Value t15643 = TX(941); set(a2_12594, NM(95), t15643, SITE(10032)); t15643; });
while ((t_12597 < 1.0)) {
{
Value dt_12599 = (co_await Rest{undefined});
(void)(t_12597 = ({ double t15644 = t_12597; (t15644 + (num(dt_12599) / 1.5)); }));
(void)({ const Value t15645 = a2_12594; const Value t15647 = get(t15645, NM(0), SITE(10033)); const Value t15648 = add(t15647, Value(((d_12596 * 0.9) * num(dt_12599)))); set(t15645, NM(0), t15648, SITE(10034)); t15648; });
(void)({ const double t15650 = ({ double t15649 = (3.0 * t_12597); (t15649 * (1.0 - t_12597)); }); set(a2_12594, NM(616), Value(t15650), SITE(10035)); t15650; });
}
}
(void)({ const double t15651 = 0.0; set(a2_12594, NM(616), Value(t15651), SITE(10036)); t15651; });
(void)({ const Value t15652 = TX(51); set(a2_12594, NM(95), t15652, SITE(10037)); t15652; });
(void)(co_await Each{({ const Value t15653 = S37_12593; ({ const Value t15654[] = {Value(0.25)}; invoke(t15653, NM(837), SITE(10038), t15654, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29752
Value w1039(const Call& c) { (void)c;   const Value S37_12625 = c.fn->held_()[0];  Value a2_12629 = c[0]; Value i_12630 = c[1]; 
return ({ const Value t15883 = a2_12629; ({ const Value t15884[] = {element(listed({TX(946), TX(666), TX(665)}), i_12630), ({ const Value t15885 = S37_12625; ({ const Value t15886[] = {Value(9.0), Value(14.0)}; invoke(t15885, NM(97), SITE(10170), t15886, uint32_t(2)); }); }), made(SHAPE(98), {element(listed({TX(537), TX(667), TX(685)}), i_12630)})}; invoke(t15883, NM(904), SITE(10171), t15884, uint32_t(3)); }); });
}
// function 30609
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12860 = c[0]; 
Value w_12861 = ({ const Value t17670 = S37_12860; ({ const Value t17671[] = {TX(662), TX(35)}; invoke(t17670, NM(902), SITE(11372), t17671, uint32_t(2)); }); }); Value t_12862 = ({ const Value t17672 = S37_12860; ({ const Value t17673[] = {({ Obj* t17674 = object(2); copyInto(t17674, ({ const Value t17675 = S37_12860; ({ const Value t17676[] = {TX(1128)}; invoke(t17675, NM(891), SITE(11373), t17676, uint32_t(1)); }); })); t17674->put(NM(649), Value(0.0)); Value{t17674}; }), TX(32)}; invoke(t17672, NM(902), SITE(11374), t17673, uint32_t(2)); }); });
(void)({ const double t17677 = 1.0; set(w_12861, NM(127), Value(t17677), SITE(11375)); t17677; });
(void)(co_await Each{({ const Value t17678 = S37_12860; ({ const Value t17679[] = {({ const Value t17680 = w_12861; ({ const Value t17681[] = {get(S37_12860, NM(0), SITE(11376)), get(S37_12860, NM(88), SITE(11377))}; invoke(t17680, NM(900), SITE(11378), t17681, uint32_t(2)); }); }), ({ const Value t17682 = t_12862; ({ const Value t17683[] = {add(get(S37_12860, NM(0), SITE(11379)), Value(1.2)), get(S37_12860, NM(88), SITE(11380))}; invoke(t17682, NM(900), SITE(11381), t17683, uint32_t(2)); }); })}; invoke(t17678, NM(240), SITE(11382), t17679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17684 = t_12862; ({ const Value t17685[] = {add(get(S37_12860, NM(0), SITE(11383)), Value(0.5)), get(S37_12860, NM(88), SITE(11384)), made(SHAPE(185), {Value(true)})}; invoke(t17684, NM(900), SITE(11385), t17685, uint32_t(3)); }); })});
(void)({ const Value t17686 = S37_12860; ({ const Value t17687[] = {TX(977), Value((-10.0)), w_12861}; invoke(t17686, NM(884), SITE(11386), t17687, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17688 = S37_12860; ({ const Value t17689[] = {({ const Value t17690 = t_12862; ({ const Value t17691[] = {TX(918), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17690, NM(904), SITE(11387), t17691, uint32_t(3)); }); }), ({ const Value t17692 = w_12861; ({ const Value t17693[] = {TX(918), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17692, NM(904), SITE(11388), t17693, uint32_t(3)); }); })}; invoke(t17688, NM(240), SITE(11389), t17689, uint32_t(2)); }); })});
if (truthy(({ const Value t17694 = S37_12860; ({ const Value t17695[] = {Value(0.55)}; invoke(t17694, NM(584), SITE(11390), t17695, uint32_t(1)); }); }))) {
{
(void)({ const Value t17696 = S37_12860; ({ const Value t17697[] = {TX(975), Value((-12.0)), w_12861}; invoke(t17696, NM(884), SITE(11391), t17697, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17698 = S37_12860; ({ const Value t17699[] = {({ const Value t17700 = w_12861; ({ const Value t17701[] = {TX(1139), Value(1.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17700, NM(904), SITE(11392), t17701, uint32_t(3)); }); }), ({ const Value t17702 = t_12862; ({ const Value t17703[] = {TX(917), Value(1.0)}; invoke(t17702, NM(904), SITE(11393), t17703, uint32_t(2)); }); })}; invoke(t17698, NM(240), SITE(11394), t17699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17704 = S37_12860; ({ const Value t17705[] = {({ const Value t17706 = w_12861; ({ const Value t17707[] = {TX(1139), Value(1.2), made(SHAPE(177), {Value(1.0)})}; invoke(t17706, NM(904), SITE(11395), t17707, uint32_t(3)); }); }), ({ const Value t17708 = t_12862; ({ const Value t17709[] = {TX(996), Value(1.6)}; invoke(t17708, NM(904), SITE(11396), t17709, uint32_t(2)); }); })}; invoke(t17704, NM(240), SITE(11397), t17705, uint32_t(2)); }); })});
(void)({ const Value t17710 = S37_12860; ({ const Value t17711[] = {({ const Value t17712 = t_12862; ({ const Value t17713[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17712, NM(906), SITE(11398), t17713, uint32_t(2)); }); })}; invoke(t17710, NM(291), SITE(11399), t17711, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17714 = w_12861; ({ const Value t17715[] = {TX(677), Value(2.0)}; invoke(t17714, NM(904), SITE(11400), t17715, uint32_t(2)); }); })});
(void)({ const Value t17716 = S37_12860; ({ const Value t17717[] = {TX(956), Value((-14.0)), w_12861}; invoke(t17716, NM(884), SITE(11401), t17717, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17718 = w_12861; ({ const Value t17719[] = {TX(753), Value(3.0)}; invoke(t17718, NM(904), SITE(11402), t17719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17720 = w_12861; ({ const Value t17721[] = {Value(1.0)}; invoke(t17720, NM(906), SITE(11403), t17721, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t17722 = 0.0; set(w_12861, NM(127), Value(t17722), SITE(11404)); t17722; });
(void)({ const double t17723 = 1.0; set(t_12862, NM(127), Value(t17723), SITE(11405)); t17723; });
Value h4_12863 = ({ const Value t17724 = S37_12860; ({ const Value t17725[] = {({ const Value t17726 = S37_12860; ({ const Value t17727[] = {TX(934), TX(663), TX(750), TX(709)}; invoke(t17726, NM(901), SITE(11406), t17727, uint32_t(4)); }); }), TX(32), get(S37_12860, NM(88), SITE(11407))}; invoke(t17724, NM(902), SITE(11408), t17725, uint32_t(3)); }); }); Value d_12864 = ({ const Value t17733 = ({ const Value t17728 = S37_12860; ({ const Value t17729[] = {Value(0.5)}; invoke(t17728, NM(584), SITE(11409), t17729, uint32_t(1)); }); }); !truthy(t17733) ? t17733 : ({ const Value t17730 = S37_12860; ({ const Value t17731[] = {({ const Value t17732[] = {S37_12860}; call(G.breed_990, undefined, t17732, uint32_t(1)); }), h4_12863}; invoke(t17730, NM(903), SITE(11410), t17731, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t17734 = S37_12860; ({ const Value t17735[] = {({ const Value t17736 = t_12862; ({ const Value t17737[] = {Value((num(element(get(S37_12860, NM(296), SITE(11411)), 1.0)) - 1.0)), get(S37_12860, NM(88), SITE(11412)), made(SHAPE(185), {Value(true)})}; invoke(t17736, NM(900), SITE(11413), t17737, uint32_t(3)); }); }), ({ const Value t17738 = h4_12863; ({ const Value t17739[] = {Value((num(element(get(S37_12860, NM(296), SITE(11414)), 1.0)) - 2.4)), get(S37_12860, NM(88), SITE(11415))}; invoke(t17738, NM(900), SITE(11416), t17739, uint32_t(2)); }); })}; invoke(t17734, NM(240), SITE(11417), t17735, uint32_t(2)); }); })});
if (truthy(d_12864)) {
{
(void)({ const bool t17741 = ({ const bool t17740 = true; set(d_12864, NM(450), Value(t17740), SITE(11418)); t17740; }); set(d_12864, NM(905), Value(t17741), SITE(11419)); t17741; });
(void)({ const Value t17742[] = {S37_12860, d_12864, Value((-8.0))}; call(G.bark_991, undefined, t17742, uint32_t(3)); });
}
}
(void)({ const Value t17743 = S37_12860; ({ const Value t17744[] = {TX(1044), Value((-8.0)), h4_12863}; invoke(t17743, NM(884), SITE(11420), t17744, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17745 = S37_12860; ({ const Value t17746[] = {({ const Value t17747 = t_12862; ({ const Value t17748[] = {TX(996), Value(2.0)}; invoke(t17747, NM(904), SITE(11421), t17748, uint32_t(2)); }); }), ({ const Value t17749 = h4_12863; ({ const Value t17750[] = {TX(753), Value(2.0)}; invoke(t17749, NM(904), SITE(11422), t17750, uint32_t(2)); }); })}; invoke(t17745, NM(240), SITE(11423), t17746, uint32_t(2)); }); })});
(void)({ const double t17751 = 0.0; set(t_12862, NM(127), Value(t17751), SITE(11424)); t17751; });
(void)({ const double t17752 = 1.0; set(h4_12863, NM(127), Value(t17752), SITE(11425)); t17752; });
(void)({ const Value t17753 = S37_12860; ({ const Value t17754[] = {({ const Value t17755 = t_12862; ({ const Value t17756[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17755, NM(906), SITE(11426), t17756, uint32_t(2)); }); })}; invoke(t17753, NM(291), SITE(11427), t17754, uint32_t(1)); }); });
if (truthy(d_12864)) {
(void)({ const bool t17758 = ({ const bool t17757 = false; set(d_12864, NM(450), Value(t17757), SITE(11428)); t17757; }); set(d_12864, NM(905), Value(t17758), SITE(11429)); t17758; });
}
(void)(co_await Each{({ const Value t17759 = h4_12863; ({ const Value t17760[] = {add(get(S37_12860, NM(0), SITE(11430)), Value(0.8)), get(S37_12860, NM(88), SITE(11431))}; invoke(t17759, NM(900), SITE(11432), t17760, uint32_t(2)); }); })});
(void)({ const double t17761 = 0.0; set(h4_12863, NM(127), Value(t17761), SITE(11433)); t17761; });
(void)({ const double t17762 = 1.0; set(w_12861, NM(127), Value(t17762), SITE(11434)); t17762; });
(void)(co_await Each{({ const Value t17763 = S37_12860; ({ const Value t17764[] = {({ const Value t17765 = w_12861; ({ const Value t17766[] = {TX(1107), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17765, NM(904), SITE(11435), t17766, uint32_t(3)); }); }), ({ const Value t17767 = h4_12863; ({ const Value t17768[] = {TX(1107), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17767, NM(904), SITE(11436), t17768, uint32_t(3)); }); })}; invoke(t17763, NM(240), SITE(11437), t17764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17769 = S37_12860; ({ const Value t17770[] = {({ const Value t17771 = w_12861; ({ const Value t17772[] = {Value((-1.0))}; invoke(t17771, NM(906), SITE(11438), t17772, uint32_t(1)); }); }), ({ const Value t17773 = h4_12863; ({ const Value t17774[] = {Value(1.0)}; invoke(t17773, NM(906), SITE(11439), t17774, uint32_t(1)); }); })}; invoke(t17769, NM(240), SITE(11440), t17770, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30734
static Sleeper g1147(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12891 = c.fn->held_()[0]; const Value f3_12885 = c.fn->held_()[1]; const Value S37_12882 = c.fn->held_()[2];  
(void)({ const Value t18026 = TX(1140); set(b_12891, NM(928), t18026, SITE(11625)); t18026; });
(void)(co_await Each{({ const Value t18027 = b_12891; ({ const Value t18028[] = {({ Value t18031 = get(f3_12885, NM(0), SITE(11626)); add(t18031, ({ const Value t18029 = S37_12882; ({ const Value t18030[] = {Value((-1.8)), Value(1.4)}; invoke(t18029, NM(97), SITE(11627), t18030, uint32_t(2)); }); })); }), get(b_12891, NM(88), SITE(11628)), made(SHAPE(175), {Value(1.8)})}; invoke(t18027, NM(900), SITE(11629), t18028, uint32_t(3)); }); })});
(void)({ const Value t18032 = TX(1141); set(b_12891, NM(928), t18032, SITE(11630)); t18032; });
(void)({ const double t18033 = 1.0; set(b_12891, NM(740), Value(t18033), SITE(11631)); t18033; });
(void)(co_await Each{({ const Value t18034 = S37_12882; ({ const Value t18035[] = {({ const Value t18036 = S37_12882; ({ const Value t18037[] = {Value(2.0), Value(5.0)}; invoke(t18036, NM(97), SITE(11632), t18037, uint32_t(2)); }); })}; invoke(t18034, NM(837), SITE(11633), t18035, uint32_t(1)); }); })});
(void)({ const double t18038 = 0.0; set(b_12891, NM(740), Value(t18038), SITE(11634)); t18038; });
co_return undefined;
}
Value w1147(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1147(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30770
static Sleeper g1152(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12895 = c[0]; 
(void)({ const bool t18045 = true; set(S37_12895, NM(271), Value(t18045), SITE(11644)); t18045; });
Value e_12896 = ({ const Value t18046 = S37_12895; ({ const Value t18047[] = {TX(1032), null, made(SHAPE(236), {Value((num(element(get(S37_12895, NM(296), SITE(11645)), 0.0)) - 5.0)), get(S37_12895, NM(88), SITE(11646)), Value(5.0)})}; invoke(t18046, NM(903), SITE(11647), t18047, uint32_t(3)); }); }); Value k_12897 = ({ const Value t18048 = S37_12895; ({ const Value t18049[] = {TX(1142), null, made(SHAPE(236), {Value((num(element(get(S37_12895, NM(296), SITE(11648)), 0.0)) - 8.0)), Value((num(get(S37_12895, NM(88), SITE(11649))) - 0.3)), Value(3.0)})}; invoke(t18048, NM(903), SITE(11650), t18049, uint32_t(3)); }); }); Value l_12898 = ({ const Value t18050[] = {S37_12895, TX(675), Value(3.0), TX(32)}; call(G.group2_972, undefined, t18050, uint32_t(4)); });
(void)({ const Value t18051 = S37_12895; ({ const Value t18052[] = {({ const Value t18053 = S37_12895; ({ Arr* t18054 = array(1); spread(t18054, ({ const Value t18055 = l_12898; ({ const Value t18056[] = {Value(function(w1153, "", 2, {S37_12895}, 2))}; invoke(t18055, NM(41), SITE(11651), t18056, uint32_t(1)); }); })); const Value t18054r = invoke(t18053, NM(240), SITE(11652), t18054->a, uint32_t(t18054->n)); keep(t18054); t18054r; }); })}; invoke(t18051, NM(291), SITE(11653), t18052, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18057 = S37_12895; ({ const Value t18058[] = {({ const Value t18059 = e_12896; ({ const Value t18060[] = {Value((num(get(S37_12895, NM(0), SITE(11654))) - 1.0)), get(S37_12895, NM(88), SITE(11655)), made(SHAPE(175), {Value(1.1)})}; invoke(t18059, NM(900), SITE(11656), t18060, uint32_t(3)); }); }), ({ const Value t18061 = k_12897; ({ const Value t18062[] = {Value((num(get(S37_12895, NM(0), SITE(11657))) - 4.4)), Value((num(get(S37_12895, NM(88), SITE(11658))) - 0.3)), made(SHAPE(175), {Value(1.1)})}; invoke(t18061, NM(900), SITE(11659), t18062, uint32_t(3)); }); })}; invoke(t18057, NM(240), SITE(11660), t18058, uint32_t(2)); }); })});
(void)({ const Value t18063 = S37_12895; ({ const Value t18064[] = {TX(1032), Value((-6.0)), e_12896}; invoke(t18063, NM(884), SITE(11661), t18064, uint32_t(3)); }); });
(void)({ const double t18065 = 0.7; set(e_12896, NM(740), Value(t18065), SITE(11662)); t18065; });
(void)({ const Value t18066 = S37_12895; ({ const Value t18067[] = {TX(974), Value((-16.0)), e_12896}; invoke(t18066, NM(884), SITE(11663), t18067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18068 = S37_12895; ({ const Value t18069[] = {Value(6.0)}; invoke(t18068, NM(837), SITE(11664), t18069, uint32_t(1)); }); })});
(void)({ const double t18070 = 0.8; set(k_12897, NM(740), Value(t18070), SITE(11665)); t18070; });
(void)(co_await Each{({ const Value t18071 = S37_12895; ({ const Value t18072[] = {Value(5.0)}; invoke(t18071, NM(837), SITE(11666), t18072, uint32_t(1)); }); })});
(void)({ const double t18074 = ({ const double t18073 = 0.0; set(k_12897, NM(740), Value(t18073), SITE(11667)); t18073; }); set(e_12896, NM(740), Value(t18074), SITE(11668)); t18074; });
(void)({ const Value t18075 = S37_12895; ({ const Value t18076[] = {TX(1032), Value((-8.0)), e_12896}; invoke(t18075, NM(884), SITE(11669), t18076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18077 = S37_12895; ({ Arr* t18078 = array(3); t18078->push(({ const Value t18079 = Value(function(w1155, "", 0, {e_12896, S37_12895}, 0)); call(t18079, undefined, nullptr, uint32_t(0)); })); t18078->push(({ const Value t18080 = Value(function(w1156, "", 0, {k_12897, S37_12895}, 0)); call(t18080, undefined, nullptr, uint32_t(0)); })); spread(t18078, ({ const Value t18081 = l_12898; ({ const Value t18082[] = {Value(function(w1157, "", 1, {S37_12895}, 2))}; invoke(t18081, NM(41), SITE(11670), t18082, uint32_t(1)); }); })); const Value t18078r = invoke(t18077, NM(240), SITE(11671), t18078->a, uint32_t(t18078->n)); keep(t18078); t18078r; }); })});
co_return undefined;
}
Value w1152(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1152(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 31256
Value w1208(const Call& c) { (void)c;     Value N8_13020 = c[0]; Value P15_13021 = c[1]; 
return Value(true);
}
// function 31509
Value w1245(const Call& c) { (void)c;   const Value S37_13114 = c.fn->held_()[0];  Value a2_13120 = c[0]; Value i_13121 = c[1]; 
return ({ const Value t19549 = S37_13114; ({ const Value t19550[] = {TX(1217), get(a2_13120, NM(0), SITE(12614)), Value((num(get(S37_13114, NM(88), SITE(12615))) - 0.04)), made(SHAPE(251), {(truthy(i_13121) ? TX(820) : TX(931)), ({ const Value t19551 = S37_13114; ({ const Value t19552[] = {Value(0.6)}; invoke(t19551, NM(584), SITE(12616), t19552, uint32_t(1)); }); })})}; invoke(t19549, NM(909), SITE(12617), t19550, uint32_t(4)); }); });
}
// function 31789
static Sleeper g1276(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13201 = c[0]; 
Value a2_13202 = ({ const Value t20115 = S37_13201; ({ const Value t20116[] = {TX(675), ({ const Value t20117 = S37_13201; ({ const Value t20118[] = {TX(35), TX(32)}; invoke(t20117, NM(901), SITE(13006), t20118, uint32_t(2)); }); })}; invoke(t20115, NM(902), SITE(13007), t20116, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20119 = a2_13202; ({ const Value t20120[] = {get(S37_13201, NM(0), SITE(13008)), get(S37_13201, NM(88), SITE(13009))}; invoke(t20119, NM(900), SITE(13010), t20120, uint32_t(2)); }); })});
const Value t20122 = listOf(({ const Value t20121[] = {S37_13201}; call(G.snack_993, undefined, t20121, uint32_t(1)); })); Value has8_13203 = element(t20122, 0.0); Value p_13204 = element(t20122, 1.0);
(void)(co_await Each{({ const Value t20123 = a2_13202; ({ const Value t20124[] = {p_13204, ({ const Value t20125 = S37_13201; ({ const Value t20126[] = {Value(8.0), Value(16.0)}; invoke(t20125, NM(97), SITE(13011), t20126, uint32_t(2)); }); }), made(SHAPE(101), {has8_13203, TX(1158)})}; invoke(t20123, NM(904), SITE(13012), t20124, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20127[] = {S37_13201, a2_13202, ({ const Value t20128 = S37_13201; ({ const Value t20129[] = {Value(10.0), Value(25.0)}; invoke(t20128, NM(97), SITE(13013), t20129, uint32_t(2)); }); })}; call(G.idle_5742, undefined, t20127, uint32_t(3)); })});
if (truthy(({ const Value t20130 = S37_13201; ({ const Value t20131[] = {Value(0.3)}; invoke(t20130, NM(584), SITE(13014), t20131, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20132[] = {S37_13201, a2_13202, Value(14.0)}; call(G.smoker_5741, undefined, t20132, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20133 = a2_13202; invoke(t20133, NM(906), SITE(13015), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32080
Value w1305(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13311 = c[0]; 
return ({ const Value t20785 = a2_13311; ({ const Value t20786[] = {Value(0.0), G.slow_981}; invoke(t20785, NM(906), SITE(13413), t20786, uint32_t(2)); }); });
}
// function 33904
Value w1398(const Call& c) { (void)c;     Value a2_13599 = c[0]; 
return ({ const Value t22520 = a2_13599; ({ const Value t22521[] = {Value(1.0)}; invoke(t22520, NM(906), SITE(14547), t22521, uint32_t(1)); }); });
}
// function 37313
Value w1474(const Call& c) { (void)c;     Value f3_14042 = c[0]; 
return ({ const Value t23809 = get(f3_14042, NM(213), SITE(15704)); ({ const Value t23810[] = {Value(function(w1475, "", 1, {f3_14042}, 2))}; invoke(t23809, NM(41), SITE(15705), t23810, uint32_t(1)); }); });
}
// function 41565
Value w1546(const Call& c) { (void)c;     Value t_14743 = c[0]; 
return ({ const Value t25101 = t_14743; invoke(t25101, NM(1038), SITE(16451), nullptr, uint32_t(0)); });
}
// lineTo 41575
Value w1550(const Call& c) { (void)c;   const Value o_14755 = c.fn->held_()[0]; const double c2_14750 = num(c.fn->held_()[1]); const double d_14751 = num(c.fn->held_()[2]);  Value x_14759 = c[0]; Value y_14760 = c[1]; 
return ({ const Value t25107 = o_14755; ({ Arr* t25108 = array(1); spread(t25108, f1548(x_14759, y_14760, c2_14750, d_14751)); const Value t25108r = invoke(t25107, NM(147), SITE(16454), t25108->a, uint32_t(t25108->n)); keep(t25108); t25108r; }); });
}
// disc 42648
Value f1628(Value m3_15209, bool fine_15214, Value base9_14972, Value ctx_14944, Value line8_15213, Value lv_14957, Value tone3_14962, double fin2_14959, Value blur3_15207, double turn5_15208, double u_14970) { Globals& G = *now_; 
if ((!truthy(get(m3_15209, NM(215), SITE(17598))) || !fine_15214)) {
return undefined;
}
const Value t26576 = listOf(get(m3_15209, NM(215), SITE(17599))); Value A3_15224 = element(t26576, 0.0); Value B12_15225 = element(t26576, 1.0); Value H6_15226 = element(t26576, 3.0);
(void)f1624(Value(function(w1629, "", 0, {A3_15224, B12_15225, base9_14972, ctx_14944, line8_15213, tone3_14962, Value(u_14970)}, 2)), ctx_14944, turn5_15208);
if (equal(lv_14957, Value(2.0))) {
{
(void)({ const Value t26578 = ({ const Value t26577[] = {TX(211)}; call(tone3_14962, undefined, t26577, uint32_t(1)); }); set(ctx_14944, NM(49), t26578, SITE(17600)); t26578; });
(void)({ const double t26580 = ({ double t26579 = (num(base9_14972) * fin2_14959); (t26579 * (1.0 - num(blur3_15207))); }); set(ctx_14944, NM(163), Value(t26580), SITE(17601)); t26580; });
(void)({ const Value t26581 = ctx_14944; invoke(t26581, NM(141), SITE(17602), nullptr, uint32_t(0)); });
{ double k2_15227 = 0.0;
for (; ({ double t26583 = k2_15227; (t26583 < (num(H6_15226) * 3.0)); }); (k2_15227 = (k2_15227 + 1.0))) {
{
double t_15228 = ({ double t26585 = ({ double t26584 = k2_15227; (t26584 * G.TAU21_1140); }); (t26585 / (num(H6_15226) * 3.0)); }); Value q2_15229 = add(B12_15225, Value(({ double t26587 = (num(A3_15224) - num(B12_15225)); (t26587 * num(({ Value t26586 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t26586, Jmod(k2_15227, 3.0)); }))); }))); double x2_15230 = (num(q2_15229) * std::cos(t_15228)); double y2_15231 = (num(q2_15229) * std::sin(t_15228));
(void)({ const Value t26588 = ctx_14944; ({ const Value t26589[] = {Value((x2_15230 + 0.42)), Value(y2_15231)}; invoke(t26588, NM(148), SITE(17603), t26589, uint32_t(2)); }); });
(void)({ const Value t26590 = ctx_14944; ({ const Value t26591[] = {Value(x2_15230), Value(y2_15231), Value(0.42), Value(0.0), Value(G.TAU21_1140)}; invoke(t26590, NM(158), SITE(17604), t26591, uint32_t(5)); }); });
}
} }
(void)({ const Value t26592 = ctx_14944; invoke(t26592, NM(143), SITE(17605), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26593 = base9_14972; set(ctx_14944, NM(163), t26593, SITE(17606)); t26593; });
(void)({ const Value t26595 = ({ const Value t26594[] = {TX(1534)}; call(tone3_14962, undefined, t26594, uint32_t(1)); }); set(ctx_14944, NM(140), t26595, SITE(17607)); t26595; });
(void)({ const double t26596 = 1.3; set(ctx_14944, NM(144), Value(t26596), SITE(17608)); t26596; });
(void)({ const Value t26597 = ctx_14944; invoke(t26597, NM(141), SITE(17609), nullptr, uint32_t(0)); });
{ double k2_15232 = 0.0;
for (; (k2_15232 < 6.0); (k2_15232 = (k2_15232 + 1.0))) {
{
double t_15233 = (({ double t26599 = k2_15232; (t26599 * G.TAU21_1140); }) / 6.0);
(void)({ const Value t26600 = ctx_14944; ({ const Value t26601[] = {Value(((num(get(m3_15209, NM(1056), SITE(17610))) * 0.7) * std::cos((t_15233 - 0.3)))), Value(((num(get(m3_15209, NM(1056), SITE(17611))) * 0.7) * std::sin((t_15233 - 0.3))))}; invoke(t26600, NM(148), SITE(17612), t26601, uint32_t(2)); }); });
(void)({ const Value t26602 = ctx_14944; ({ const Value t26603[] = {Value((num(add(B12_15225, Value(0.5))) * std::cos(t_15233))), Value((num(add(B12_15225, Value(0.5))) * std::sin(t_15233)))}; invoke(t26602, NM(147), SITE(17613), t26603, uint32_t(2)); }); });
}
} }
(void)({ const Value t26604 = ctx_14944; invoke(t26604, NM(145), SITE(17614), nullptr, uint32_t(0)); });
return undefined;
}
// shape4 44438
static Sleeper g1659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_15588 = c[0]; Value w_15589 = c[1]; Value h4_15590 = c[2]; Value seed2_15591 = c[3]; Value t27347 = c[4]; if (t27347.undef()) t27347 = Value(0.0); Value ph_15592 = t27347; Value t27348 = c[5]; if (t27348.undef()) t27348 = Value(object()); Value p_15593 = t27348; Value t27349 = c[6]; if (t27349.undef()) t27349 = ({ const Value t27350[] = {Value(((num(w_15589) * num(h4_15590)) * 4.0))}; construct(global(NM(1119), SITE(17938)), t27350, uint32_t(1)); }); Value out9_15594 = t27349; 
(void)(co_await Each{call(G.tiles_5789, undefined, nullptr, uint32_t(0))});
double W8_15595 = (num(w_15589) / num(h4_15590)); Value z_15596 = ({ const Value t27351[] = {Value((num(w_15589) * num(h4_15590)))}; construct(global(NM(490), SITE(17939)), t27351, uint32_t(1)); }); Value flat10_15597 = (truthy(element(G.BILL_1231, kind3_15588)) ? ({ const Value t27352[] = {Value((num(w_15589) * num(h4_15590)))}; construct(global(NM(490), SITE(17940)), t27352, uint32_t(1)); }) : null); Value plane2_15598 = element(G.PLANE_1233, kind3_15588);
Value f3_15599 = undefined;
(void)(G.F__1225 = Value(1.0));
if (truthy(element(G.BILL_1231, kind3_15588))) {
{
const Value t27357 = listOf(({ const Value t27353 = G.BILL_1231; const Value t27354 = element(t27353, kind3_15588); ({ const Value t27355[] = {Value(W8_15595), seed2_15591, ({ const Value t27356[] = {seed2_15591, Value(30.0)}; call(G.dice3_1226, undefined, t27356, uint32_t(2)); }), p_15593}; call(t27354, t27353, t27355, uint32_t(4)); }); })); Value l_15601 = element(t27357, 0.0); Value how_15602 = element(t27357, 1.0); Value look7_15603 = element(t27357, 2.0); Value skin__15604 = ({ const Value t27358[] = {(co_await Each{({ const Value t27359[] = {w_15589, h4_15590, seed2_15591, ph_15592, l_15601, how_15602}; call(G.billow_5791, undefined, t27359, uint32_t(6)); })}), seed2_15591, ph_15592, look7_15603}; call(G.skin_1228, undefined, t27358, uint32_t(4)); }); Value q2_15605 = (equal(kind3_15588, TX(1575)) ? ({ const Value t27360[] = {skin__15604, Value(W8_15595), seed2_15591, ph_15592, p_15593, look7_15603}; call(G.anvil_5794, undefined, t27360, uint32_t(6)); }) : skin__15604); double e_15606 = (equal(kind3_15588, TX(1575)) ? 0.03 : (0.05 * Jmin(1.0, W8_15595)));
(void)(f3_15599 = Value(function(w1660, "f3", 3, {q2_15605, Value(W8_15595), Value(e_15606)}, 2)));
}
} else {
if (truthy(plane2_15598)) {
{
Value q2_15610 = ({ const Value t27361[] = {seed2_15591, ph_15592, ({ const Value t27362[] = {seed2_15591, Value(23.0)}; call(G.dice3_1226, undefined, t27362, uint32_t(2)); }), p_15593}; call(plane2_15598, undefined, t27361, uint32_t(4)); }); const Value t27363 = p_15593; needObject(t27363); Value t27364 = get(t27363, NM(1120), SITE(17941)); if (t27364.undef()) t27364 = Value(0.05); Value t0_15611 = t27364; Value t27365 = get(t27363, NM(1121), SITE(17942)); if (t27365.undef()) t27365 = Value(0.8); Value t1_15612 = t27365; Value t27366 = get(t27363, NM(271), SITE(17943)); if (t27366.undef()) t27366 = Value(1.0); Value wide4_15613 = t27366; Value t27367 = get(t27363, NM(160), SITE(17944)); if (t27367.undef()) t27367 = Value(1.0); Value size2_15614 = t27367; Value t27368 = get(t27363, NM(483), SITE(17945)); if (t27368.undef()) t27368 = Value(0.22); Value ends4_15615 = t27368;
(void)(f3_15599 = Value(function(w1661, "f3", 2, {t0_15611, t1_15612, Value(W8_15595), size2_15614, q2_15610, wide4_15613, seed2_15591, ends4_15615, p_15593}, 2)));
}
} else {
{
Value q2_15623 = ({ const Value t27369 = G.KIND9_1232; const Value t27370 = element(t27369, kind3_15588); ({ const Value t27371[] = {Value(W8_15595), seed2_15591, ph_15592, p_15593}; call(t27370, t27369, t27371, uint32_t(4)); }); }); double e_15624 = (equal(kind3_15588, TX(1575)) ? 0.04 : (0.09 * Jmin(1.0, (W8_15595 / 2.0))));
(void)(f3_15599 = Value(function(w1662, "f3", 2, {q2_15623, Value(W8_15595), Value(e_15624), kind3_15588}, 2)));
}
}
}
{ double j_15627 = 0.0;
for (; less(Value(j_15627), h4_15590, 0); (j_15627 = (j_15627 + 1.0))) {
{
double y_15628 = (1.0 - ((j_15627 + 0.5) / num(h4_15590))); double o_15629 = (j_15627 * num(w_15589));
{ double i_15630 = 0.0;
for (; less(Value(i_15630), w_15589, 0); (i_15630 = (i_15630 + 1.0))) {
{
(void)({ const Value t27374[] = {Value(((i_15630 + 0.5) / num(h4_15590))), Value(y_15628), Value((o_15629 + i_15630))}; call(f3_15599, undefined, t27374, uint32_t(3)); });
double q2_15631 = ((o_15629 + i_15630) * 4.0); Value n3_15632 = ({ Value t27376 = G.GRAIN_31; element(t27376, double(i32(({ double t27375 = ((o_15629 + i_15630) * 7.0); (t27375 + (j_15627 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t27378 = add(Value((num(({ const Value t27377[] = {G.A_1222}; call(G.clamp_25, undefined, t27377, uint32_t(1)); })) * 254.9)), n3_15632); put(out9_15594, Value(q2_15631), t27378); t27378; });
(void)({ const Value t27383 = ({ double t27382 = (num(({ const Value t27379[] = {G.O_1224}; call(G.clamp_25, undefined, t27379, uint32_t(1)); })) * 254.9); add(Value(t27382), ({ Value t27381 = G.GRAIN_31; element(t27381, double(i32((({ double t27380 = ((o_15629 + i_15630) * 7.0); (t27380 + (j_15627 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out9_15594, Value((q2_15631 + 3.0)), t27383); t27383; });
(void)({ double t27385 = (o_15629 + i_15630); ({ const Value t27384 = G.H2_1223; put(z_15596, Value(t27385), t27384); t27384; }); });
if (truthy(flat10_15597)) {
(void)({ double t27387 = (o_15629 + i_15630); ({ const Value t27386 = G.F__1225; put(flat10_15597, Value(t27387), t27386); t27386; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1231, kind3_15588)) ? Value((num(w_15589) * 0.6)) : w_15589)});
}
} }
double k_15600 = (num(h4_15590) * num(({ const Value t27388 = get(p_15593, NM(1122), SITE(17946)); !t27388.none() ? t27388 : Value(0.3); })));
{ double j_15633 = 0.0;
for (; less(Value(j_15633), h4_15590, 0); (j_15633 = (j_15633 + 1.0))) {
{
double o_15634 = (j_15633 * num(w_15589)); double a2_15635 = (truthy(j_15633) ? (-num(w_15589)) : 0.0); Value b_15636 = (({ double t27390 = j_15633; (t27390 < (num(h4_15590) - 1.0)); }) ? w_15589 : Value(0.0));
{ double i_15637 = 0.0;
for (; less(Value(i_15637), w_15589, 0); (i_15637 = (i_15637 + 1.0))) {
{
double q2_15638 = (o_15634 + i_15637); double K_15639 = (truthy(flat10_15597) ? (k_15600 * num(element(flat10_15597, q2_15638))) : k_15600); double dx_15640 = (({ Value t27393 = element(z_15596, (q2_15638 + (({ double t27392 = i_15637; (t27392 < (num(w_15589) - 1.0)); }) ? 1.0 : 0.0))); (num(t27393) - num(element(z_15596, (q2_15638 - (truthy(i_15637) ? 1.0 : 0.0))))); }) * K_15639); double dy_15641 = (({ Value t27394 = element(z_15596, (q2_15638 + a2_15635)); (num(t27394) - num(element(z_15596, add(Value(q2_15638), b_15636)))); }) * K_15639); double l_15642 = (1.0 / std::sqrt(((1.0 + (dx_15640 * dx_15640)) + (dy_15641 * dy_15641))));
(void)({ const double t27395 = (128.0 - ((dx_15640 * l_15642) * 127.0)); put(out9_15594, Value(((q2_15638 * 4.0) + 1.0)), Value(t27395)); t27395; });
(void)({ const double t27396 = (128.0 - ((dy_15641 * l_15642) * 127.0)); put(out9_15594, Value(((q2_15638 * 4.0) + 2.0)), Value(t27396)); t27396; });
}
} }
(void)(co_await Rest{Value((num(w_15589) * 0.25))});
}
} }
co_return out9_15594;
}
Value w1659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 44451
Value w1661(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_15611 = c.fn->held_()[0]; const Value t1_15612 = c.fn->held_()[1]; const double W8_15595 = num(c.fn->held_()[2]); const Value size2_15614 = c.fn->held_()[3]; const Value q2_15610 = c.fn->held_()[4]; const Value wide4_15613 = c.fn->held_()[5]; const Value seed2_15591 = c.fn->held_()[6]; const Value ends4_15615 = c.fn->held_()[7]; const Value p_15593 = c.fn->held_()[8];  Value x_15616 = c[0]; Value y_15617 = c[1]; 
double t_15618 = Jmax(0.02, num(({ const Value t27402[] = {t0_15611, t1_15612, y_15617}; call(G.mix_26, undefined, t27402, uint32_t(3)); }))); double Z6_15619 = (1.0 / t_15618); double u_15620 = (((num(x_15616) / W8_15595) * 2.0) - 1.0); Value lod_15621 = ({ const Value t27403[] = {Value((t_15618 * num(size2_15614))), Value(0.05), Value(0.2)}; call(G.ease_28, undefined, t27403, uint32_t(3)); });
(void)({ const Value t27404[] = {Value((((u_15620 * num(wide4_15613)) * Z6_15619) * num(size2_15614))), Value((Z6_15619 * num(size2_15614))), lod_15621}; call(q2_15610, undefined, t27404, uint32_t(3)); });
double e_15622 = ({ double t27413 = ({ double t27410 = (1.0 - num(({ const Value t27405[] = {Value((std::fabs(u_15620) + (0.22 * num(({ const Value t27406[] = {Value(({ double t27407 = (num(x_15616) * 0.16); (t27407 + (num(seed2_15591) * 0.137)); })), Value(((num(y_15617) * 0.22) + 0.5))}; call(G.fb_1220, undefined, t27406, uint32_t(2)); }))))), Value((1.0 - (num(ends4_15615) * 3.0))), Value(0.97)}; call(G.ease_28, undefined, t27405, uint32_t(3)); }))); (t27410 * num(({ const Value t27408[] = {y_15617, Value((-0.02)), ({ const Value t27409 = get(p_15593, NM(429), SITE(17947)); !t27409.none() ? t27409 : Value(0.22); })}; call(G.ease_28, undefined, t27408, uint32_t(3)); }))); }); (t27413 * (1.0 - num(({ const Value t27411[] = {y_15617, ({ const Value t27412 = get(p_15593, NM(407), SITE(17948)); !t27412.none() ? t27412 : Value(0.86); }), Value(1.02)}; call(G.ease_28, undefined, t27411, uint32_t(3)); })))); });
(void)(G.A_1222 = Value((num(({ const Value t27414[] = {Value(({ double t27415 = (num(G.A_1222) * ((1.25 * e_15622) - (0.25 * (1.0 - e_15622)))); (t27415 - ((0.35 * (1.0 - e_15622)) * (1.0 - num(G.A_1222)))); }))}; call(G.clamp_25, undefined, t27414, uint32_t(1)); })) * Jmin(1.0, (e_15622 * 4.0)))));
return undefined;
}
// forget 46079
Value f1695() { Globals& G = *now_; 
for (Keys t28516(G.TOLD_1304); t28516.next();) { Value k_16266 = t28516.now();
(void)eraseAt(G.TOLD_1304, k_16266);
}
return undefined;
}
// function 48989
Value w1730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16440 = c[0]; 
(void)({ const Value t28946 = p2_16440; ({ const Value t28947[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1644), G.INK4_1401, Value(0.01)}; invoke(t28946, NM(108), SITE(18866), t28947, uint32_t(7)); }); });
return undefined;
}
// low9 49592
Value f1772(double q3_16777, Value z2_16715, Value world_16723, Value land_16724) { 
return (less(z2_16715, Value(53.0), 0) ? ({ const Value t29613 = world_16723; ({ const Value t29614[] = {Value(q3_16777)}; invoke(t29613, NM(344), SITE(19179), t29614, uint32_t(1)); }); }) : ({ const Value t29615 = land_16724; ({ const Value t29616[] = {Value(q3_16777), z2_16715}; invoke(t29615, NM(6), SITE(19180), t29616, uint32_t(2)); }); }));
}
// dashes 50187
Value f1830(Value z_17150, Value k_17151, double a2_17152, Value on13_17153, double w_17154, Value kinds4_17108, Value parts3_17103, Value S37_17094, Value smear_17084, Value v_17086, Value c2_17075, Value at14_17100, Value X02_17089, Value dX_17091, Value M7_17088, Value bare6_17101, Value kindOf6_17107, Value PX_17076, Value PY_17077, Value H6_17093, Value css11_17079, Value A_2_17102, Value Q_17087, Value mixc14_17080, Value WHITE30_17082, Value L3_17081, Value white2_17098) { Globals& G = *now_; if (missing(w_17154)) w_17154 = 1.0; 
for (Walk t30231(kinds4_17108); t30231.next();) { Value kind3_17155 = t30231.now();
for (Walk t30232(parts3_17103); t30232.next();) { Value u_17156 = t30232.now();
{
if (equal(get(get(u_17156, NM(117), SITE(19645)), NM(9), SITE(19646)), TX(5))) {
continue;
}
const Value t30233 = listOf(element(S37_17094, kind3_17155)); Value on__17157 = element(t30233, 0.0); Value off__17158 = element(t30233, 1.0); Value per_17159 = add(on__17157, off__17158); double soft9_17160 = (num(smear_17084) * 0.8); double thin2_17161 = ({ double t30235 = (num(on__17157) / num(add(on__17157, Value((soft9_17160 * 1.4))))); (t30235 * (1.0 - (0.45 * num(({ const Value t30234[] = {Value((num(v_17086) / 95.0))}; call(G.clamp10_1449, undefined, t30234, uint32_t(1)); }))))); }); Value l_17162 = ({ double t30236 = (num(get(u_17156, NM(75), SITE(19647))) - num(on__17157)); f1825(w_17154, Value(t30236), add(get(u_17156, NM(76), SITE(19648)), on__17157), smear_17084, A_2_17102); });
bool any2_17163 = false;
(void)({ const Value t30237 = c2_17075; invoke(t30237, NM(141), SITE(19649), nullptr, uint32_t(0)); });
{ double j_17164 = std::floor((num(get(u_17156, NM(75), SITE(19650))) / num(per_17159)));
for (; ({ double t30239 = (j_17164 * num(per_17159)); less(Value(t30239), get(u_17156, NM(76), SITE(19651)), 0); }); (j_17164 = (j_17164 + 1.0))) {
{
double X_17165 = (j_17164 * num(per_17159)); double mid__17166 = (X_17165 + (num(on__17157) / 2.0));
if ((less(Value(mid__17166), get(u_17156, NM(75), SITE(19652)), 0) || less(Value(mid__17166), get(u_17156, NM(76), SITE(19653)), 3))) {
continue;
}
Value A3_17167 = f1823(Value(mid__17166), Q_17087, X02_17089, dX_17091, M7_17088); Value i_17168 = ({ const Value t30240[] = {Value(Jround(((mid__17166 - num(X02_17089)) / num(dX_17091)))), Value(0.0), M7_17088}; call(G.clamp10_1449, undefined, t30240, uint32_t(3)); });
if (truthy(({ const Value t30243 = ({ const Value t30241 = element(bare6_17101, i_17168); truthy(t30241) ? t30241 : Value((less(lengthOf(kinds4_17108, SITE(19654)), Value(1.0), 1) && !equal(f1828(A3_17167), kind3_17155))); }); truthy(t30243) ? t30243 : Value(!truthy(({ const Value t30242[] = {A3_17167, i_17168}; call(on13_17153, undefined, t30242, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_17169 = ({ const Value t30244[] = {A3_17167}; call(z_17150, undefined, t30244, uint32_t(1)); });
double from3_17170 = (X_17165 - soft9_17160);
for (Walk t30245(({ Arr* t30247 = array(2); spread(t30247, l_17162); t30247->push(listed({add(add(Value(X_17165), on__17157), Value(soft9_17160)), Value(1000000000000.0)})); Value{t30247}; })); t30245.next();) { const Value t30246 = listOf(t30245.now()); Value g0_17171 = element(t30246, 0.0); Value g1_17172 = element(t30246, 1.0);
{
if ((less(g1_17172, Value(from3_17170), 2) || less(g0_17171, add(add(Value(X_17165), on__17157), Value(soft9_17160)), 1))) {
continue;
}
if (less(g0_17171, Value((from3_17170 + 0.1)), 1)) {
{
(void)({ const Value t30248 = c2_17075; ({ const Value t30249[] = {({ const Value t30250[] = {Value(from3_17170), Z6_17169}; call(PX_17076, undefined, t30250, uint32_t(2)); }), ({ const Value t30251[] = {({ const Value t30252[] = {Value(from3_17170)}; call(H6_17093, undefined, t30252, uint32_t(1)); }), Z6_17169}; call(PY_17077, undefined, t30251, uint32_t(2)); })}; invoke(t30248, NM(148), SITE(19655), t30249, uint32_t(2)); }); });
(void)({ const Value t30253 = c2_17075; ({ const Value t30254[] = {({ const Value t30255[] = {g0_17171, Z6_17169}; call(PX_17076, undefined, t30255, uint32_t(2)); }), ({ const Value t30256[] = {({ const Value t30257[] = {g0_17171}; call(H6_17093, undefined, t30257, uint32_t(1)); }), Z6_17169}; call(PY_17077, undefined, t30256, uint32_t(2)); })}; invoke(t30253, NM(147), SITE(19656), t30254, uint32_t(2)); }); });
(void)(any2_17163 = true);
}
}
(void)(from3_17170 = Jmax(from3_17170, num(g1_17172)));
}
}
}
} }
if (!any2_17163) {
continue;
}
(void)({ const Value t30259 = ({ const Value t30258[] = {f1822(k_17151, mixc14_17080, WHITE30_17082, L3_17081, white2_17098), Value(((a2_17152 * thin2_17161) * f1824(get(get(u_17156, NM(117), SITE(19657)), NM(237), SITE(19658)))))}; call(css11_17079, undefined, t30258, uint32_t(2)); }); set(c2_17075, NM(140), t30259, SITE(19659)); t30259; });
(void)({ const double t30260 = 1.5; set(c2_17075, NM(144), Value(t30260), SITE(19660)); t30260; });
(void)({ const Value t30261 = c2_17075; invoke(t30261, NM(145), SITE(19661), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// wall4 50274
bool f1864(Value q2_17240) { 
return (less(get(q2_17240, NM(485), SITE(19693)), Value(0.55), 1) && less(get(q2_17240, NM(1290), SITE(19694)), Value(3.4), 2));
}
Value w1864(const Call& c) { (void)c;  return Value(f1864(c[0])); }
// rimmed 51315
Value f1918(Value K_17879, Value ink_17880, Value a2_17881) { Globals& G = *now_; 
const Value t31463 = K_17879; needObject(t31463); Value c2_17882 = get(t31463, NM(110), SITE(20236)); Value L3_17883 = get(t31463, NM(154), SITE(20237)); Value css11_17884 = get(t31463, NM(198), SITE(20238)); Value mixc14_17885 = get(t31463, NM(199), SITE(20239)); Value box10_17886 = get(t31463, NM(212), SITE(20240)); Value right_17887 = get(t31463, NM(272), SITE(20241));
if (less(get(L3_17883, NM(192), SITE(20242)), Value(0.02), 0)) {
return ({ const Value t31464[] = {ink_17880, a2_17881}; call(css11_17884, undefined, t31464, uint32_t(2)); });
}
Value g_17888 = ({ const Value t31465 = c2_17882; ({ const Value t31466[] = {get(box10_17886, NM(0), SITE(20243)), Value(0.0), right_17887, Value(0.0)}; invoke(t31465, NM(233), SITE(20244), t31466, uint32_t(4)); }); }); Value S37_17889 = get(L3_17883, NM(91), SITE(20245));
{ double i_17890 = 0.0;
for (; (i_17890 <= 2.0); (i_17890 = (i_17890 + 1.0))) {
(void)({ const Value t31468 = g_17888; ({ const Value t31469[] = {Value((i_17890 / 2.0)), ({ const Value t31470[] = {({ const Value t31471[] = {ink_17880, get(L3_17883, NM(215), SITE(20246)), Value(({ Value t31474 = get(L3_17883, NM(192), SITE(20247)); (num(t31474) * num(({ const Value t31472[] = {Value((0.35 + ({ double t31473 = (0.45 * num(S37_17889)); (t31473 * (i_17890 - 1.0)); })))}; call(G.clamp_25, undefined, t31472, uint32_t(1)); }))); }))}; call(mixc14_17885, undefined, t31471, uint32_t(3)); }), a2_17881}; call(css11_17884, undefined, t31470, uint32_t(2)); })}; invoke(t31468, NM(234), SITE(20248), t31469, uint32_t(2)); }); });
} }
return g_17888;
}
// flyer 52342
Value f1933(Value turn6_18252, double clear2_18253, Box* time_17926, Value world_17913, Box* view10_17949, Box* here3_17939, Value box10_17912, Box* w_17916, Box* f3_17932, Value st4_17914, Box* yh_17944, Box* L3_17968, Box* c2_17911, Value h4_17917) { Globals& G = *now_; 
double P15_18254 = 260.0; double n3_18255 = std::floor((num(time_17926->v) / P15_18254)); double u_18256 = ((((num(time_17926->v) / P15_18254) - n3_18255) * 1.9) - 0.1); Value r_18257 = (truthy(get(get(world_17913, NM(63), SITE(21361)), NM(829), SITE(21362))) ? Value(1.0) : ({ const Value t33024[] = {get(world_17913, NM(86), SITE(21360)), Value(850.0), Value(n3_18255)}; call(G.hash_29, undefined, t33024, uint32_t(3)); })); Value jet_18258 = (equal(({ Value t33027; t33027 = ({ const Value t33028 = get(world_17913, NM(1389), SITE(21365)); if (t33028.none()) goto L33026; get(t33028, NM(97), SITE(21366)); }); L33026: t33027; }), Value(n3_18255)) ? get(world_17913, NM(1389), SITE(21363)) : ({ const Value t33025 = made(SHAPE(374), {Value(n3_18255), view10_17949->v}); set(world_17913, NM(1389), t33025, SITE(21364)); t33025; }));
if (((((u_18256 > 0.0) && (u_18256 < 1.0)) && less(r_18257, Value(0.75), 0)) && less(get(here3_17939->v, NM(171), SITE(21367)), Value(0.7), 0))) {
{
double dir_18261 = (less(r_18257, Value(0.37), 0) ? 1.0 : (-1.0)); Value way2_18262 = add(({ const Value t33029 = Value(function(w1934, "", 1, {}, 2)); ({ const Value t33030[] = {Value((num(get(jet_18258, NM(296), SITE(21368))) - num(view10_17949->v)))}; call(t33029, undefined, t33030, uint32_t(1)); }); }), Value(((dir_18261 * (u_18256 - 0.5)) * 1.7))); Value X_18263 = ({ Value t33033 = ({ Value t33031 = get(box10_17912, NM(0), SITE(21369)); add(t33031, Value((num(w_17916->v) / 2.0))); }); add(t33033, Value((num(f3_17932->v) * num((truthy(get(st4_17914, NM(40), SITE(21370))) ? way2_18262 : Value(std::tan(num(({ const Value t33032[] = {way2_18262, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t33032, uint32_t(3)); }))))))))); }); double Y2_18264 = (num(yh_17944->v) - ({ double t33036 = (num(f3_17932->v) * std::tan((0.19 + (0.15 * num(({ const Value t33034[] = {get(world_17913, NM(86), SITE(21371)), Value(851.0), Value(n3_18255)}; call(G.hash_29, undefined, t33034, uint32_t(3)); })))))); (t33036 / (truthy(get(st4_17914, NM(40), SITE(21372))) ? 1.0 : std::cos(num(({ const Value t33035[] = {way2_18262, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t33035, uint32_t(3)); }))))); }));
if (less(get(L3_17968->v, NM(189), SITE(21373)), Value(0.98), 0)) {
{
double len2_18266 = ({ double t33038 = (num(f3_17932->v) * 0.135); (t33038 * num(add(Value(0.4), ({ const Value t33037[] = {get(world_17913, NM(86), SITE(21374)), Value(852.0), Value(n3_18255)}; call(G.hash_29, undefined, t33037, uint32_t(3)); })))); }); Value g_18267 = ({ const Value t33039 = c2_17911->v; ({ const Value t33040[] = {X_18263, Value(0.0), Value((num(X_18263) - (dir_18261 * len2_18266))), Value(0.0)}; invoke(t33039, NM(233), SITE(21375), t33040, uint32_t(4)); }); });
Value tint4_18268 = element(({ const Value t33041 = L3_17968->v; ({ const Value t33042[] = {Value((({ double t33043 = (num(X_18263) - num(get(box10_17912, NM(0), SITE(21376)))); (t33043 - (num(w_17916->v) / 2.0)); }) / num(f3_17932->v))), Value(({ double t33044 = std::atan(((num(yh_17944->v) - Y2_18264) / num(f3_17932->v))); (t33044 / G.RAD7_1534); })), Value(1.0)}; invoke(t33041, NM(171), SITE(21377), t33042, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33045 = g_18267; ({ const Value t33046[] = {Value(0.0), ({ const Value t33047[] = {tint4_18268, Value((0.8 * (1.0 - num(get(L3_17968->v, NM(189), SITE(21378))))))}; call(G.css_1468, undefined, t33047, uint32_t(2)); })}; invoke(t33045, NM(234), SITE(21379), t33046, uint32_t(2)); }); });
(void)({ const Value t33048 = g_18267; ({ const Value t33049[] = {Value(1.0), ({ const Value t33050[] = {tint4_18268, Value(0.0)}; call(G.css_1468, undefined, t33050, uint32_t(2)); })}; invoke(t33048, NM(234), SITE(21380), t33049, uint32_t(2)); }); });
(void)({ const Value t33051 = g_18267; set(c2_17911->v, NM(140), t33051, SITE(21381)); t33051; });
(void)({ const double t33052 = 1.0; set(c2_17911->v, NM(144), Value(t33052), SITE(21382)); t33052; });
(void)({ const Value t33053 = c2_17911->v; invoke(t33053, NM(141), SITE(21383), nullptr, uint32_t(0)); });
(void)({ const Value t33054 = c2_17911->v; ({ const Value t33055[] = {Value((num(X_18263) - (dir_18261 * 3.0))), Value(Y2_18264)}; invoke(t33054, NM(148), SITE(21384), t33055, uint32_t(2)); }); });
(void)({ const Value t33056 = c2_17911->v; ({ const Value t33057[] = {Value((num(X_18263) - (dir_18261 * len2_18266))), Value((Y2_18264 + (len2_18266 * 0.03)))}; invoke(t33056, NM(147), SITE(21385), t33057, uint32_t(2)); }); });
(void)({ const Value t33058 = c2_17911->v; invoke(t33058, NM(145), SITE(21386), nullptr, uint32_t(0)); });
(void)({ Value t33061 = c2_17911->v; ({ const Value t33060 = ({ const Value t33059[] = {G.WHITE8_1544, Value((0.6 * (1.0 - num(get(L3_17968->v, NM(189), SITE(21387))))))}; call(G.css_1468, undefined, t33059, uint32_t(2)); }); set(t33061, NM(49), t33060, SITE(21388)); t33060; }); });
(void)({ const Value t33062 = c2_17911->v; ({ const Value t33063[] = {Value((num(X_18263) - 1.0)), Value((Y2_18264 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33062, NM(243), SITE(21389), t33063, uint32_t(4)); }); });
}
}
if (less(get(L3_17968->v, NM(189), SITE(21390)), Value(0.05), 1)) {
{
double b_18269 = Jmod(num(time_17926->v), 1.2);
(void)({ Value t33067 = c2_17911->v; ({ const Value t33066 = ({ const Value t33064[] = {((b_18269 < 0.09) ? G.WHITE8_1544 : G.RED5_1545), Value((num(({ const Value t33065[] = {get(L3_17968->v, NM(189), SITE(21391)), Value(0.05), Value(0.9)}; call(G.ease_28, undefined, t33065, uint32_t(3)); })) * ((b_18269 < 0.09) ? 0.95 : 0.55)))}; call(G.css_1468, undefined, t33064, uint32_t(2)); }); set(t33067, NM(49), t33066, SITE(21392)); t33066; }); });
(void)({ const Value t33068 = c2_17911->v; ({ const Value t33069[] = {Value((num(X_18263) - 0.8)), Value((Y2_18264 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33068, NM(243), SITE(21393), t33069, uint32_t(4)); }); });
}
}
}
}
double m3_18259 = std::floor((num(time_17926->v) / 700.0)); double q2_18260 = (({ double t33071 = ((num(time_17926->v) - (m3_18259 * 700.0)) - 80.0); (t33071 - (500.0 * num(({ const Value t33070[] = {get(world_17913, NM(86), SITE(21394)), Value(853.0), Value(m3_18259)}; call(G.hash_29, undefined, t33070, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18260 > 0.0) && (q2_18260 < 1.0)) && (clear2_18253 > 0.05)) && !truthy(get(get(world_17913, NM(63), SITE(21395)), NM(829), SITE(21396))))) {
{
Value X_18270 = add(({ Value t33073 = get(box10_17912, NM(0), SITE(21397)); add(t33073, Value((num(w_17916->v) * (0.2 + (0.6 * num(({ const Value t33072[] = {get(world_17913, NM(86), SITE(21398)), Value(854.0), Value(m3_18259)}; call(G.hash_29, undefined, t33072, uint32_t(3)); }))))))); }), Value((q2_18260 * 70.0))); Value Y2_18271 = add(({ Value t33074 = get(box10_17912, NM(33), SITE(21399)); add(t33074, Value((num(h4_17917) * 0.12))); }), Value((q2_18260 * 26.0)));
(void)({ Value t33078 = c2_17911->v; ({ const Value t33077 = ({ const Value t33075[] = {G.WHITE8_1544, Value(((0.7 * std::sin((q2_18260 * M_PI))) * num(({ const Value t33076[] = {Value((clear2_18253 * 1.4))}; call(G.clamp_25, undefined, t33076, uint32_t(1)); }))))}; call(G.css_1468, undefined, t33075, uint32_t(2)); }); set(t33078, NM(140), t33077, SITE(21400)); t33077; }); });
(void)({ const double t33079 = 1.0; set(c2_17911->v, NM(144), Value(t33079), SITE(21401)); t33079; });
(void)({ const Value t33080 = c2_17911->v; invoke(t33080, NM(141), SITE(21402), nullptr, uint32_t(0)); });
(void)({ const Value t33081 = c2_17911->v; ({ const Value t33082[] = {X_18270, Y2_18271}; invoke(t33081, NM(148), SITE(21403), t33082, uint32_t(2)); }); });
(void)({ const Value t33083 = c2_17911->v; ({ const Value t33084[] = {Value((num(X_18270) - 26.0)), Value((num(Y2_18271) - 9.6))}; invoke(t33083, NM(147), SITE(21404), t33084, uint32_t(2)); }); });
(void)({ const Value t33085 = c2_17911->v; invoke(t33085, NM(145), SITE(21405), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// PX 51995
Value f2154(Value X_19949, Value z_19950, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924) { 
return add(carX_17942->v, Value(({ double t37737 = ((num(X_19949) - num(s2_17934->v)) * num(f3_17932->v)); (t37737 / num(add(z_19950, dz_17924->v))); })));
}
Value w2154(const Call& c) { (void)c; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2154(c[0], c[1], carX_17942, s2_17934, f3_17932, dz_17924)); }
// function 52000
Value w2160(const Call& c) { Globals& G = *now_; (void)c;     Value d_19961 = c[0]; 
return Value((num(d_19961) - ({ double t37746 = G.TAU32_1533; (t37746 * Jround((num(d_19961) / G.TAU32_1533))); })));
}
// still_ 52024
Value f2177(Value X_19987, Value paint4_19988, Box* c2_17911, Box* time_17926, Value st4_17914, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Value world_17913, Box* land_17929, Box* s2_17934, Box* v_17921, Box* vel_17920, Box* f3_17932, Box* k_17931, Box* dz_17924, Box* PX_17947, Box* PY_17948, Box* H0_17941, Box* yh_17944, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* L3_17968, Box* line8_18004, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { 
Box* K_19994 = box();
Value was_19989 = c2_17911->v; Value K0_19990 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
Box* moves_19991 = box(Value(false));
Value hold4_19992 = ({ const Value t37779 = global(NM(2), SITE(24108)); ({ const Value t37780[] = {Value(array()), made(SHAPE(402), {Value(array())})}; invoke(t37779, NM(406), SITE(24109), t37780, uint32_t(2)); }); }); K_19994->v = ({ Obj* t37781 = object(6); copyInto(t37781, K0_19990); t37781->put(NM(110), X_19987); t37781->put(NM(479), hold4_19992); t37781->put(NM(619), Value(function(w2180, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_19994), 0)}, 2))); accessor(t37781, NM(105), Value(function(w2181, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_19991), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0)}, 0)), false); t37781->put(NM(103), ({ const Value t37782 = global(NM(2), SITE(24110)); ({ const Value t37783[] = {st4_17914, made(SHAPE(342), {made(SHAPE(403), {Value(function(w2182, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_19991), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0)}, 0))})})}; invoke(t37782, NM(1467), SITE(24111), t37783, uint32_t(2)); }); })); Value{t37781}; });
for (Walk t37784(listed({TX(1833), TX(1799)})); t37784.next();) { Value q2_20004 = t37784.now();
(void)({ const Value t37785 = Value(function(w2183, "", 0, {hold4_19992, q2_20004}, 2)); put(K_19994->v, q2_20004, t37785); t37785; });
}
if (truthy(get(global(NM(1093), SITE(24112)), NM(1468), SITE(24113)))) {
for (Walk t37786(listed({TX(484), TX(32), TX(242), TX(1837), TX(1838)})); t37786.next();) { Value q2_20007 = t37786.now();
{
Value v2_20008 = element(K_19994->v, q2_20007);
(void)({ const Value t37787 = global(NM(2), SITE(24114)); ({ const Value t37788[] = {K_19994->v, q2_20007, made(SHAPE(403), {Value(function(w2185, "get", 0, {q2_20007, v2_20008}, 0))})}; invoke(t37787, NM(1469), SITE(24115), t37788, uint32_t(3)); }); });
}
}
}
for (Walk t37789(listed({TX(1839), TX(1840), TX(1841), TX(1842), TX(1843), TX(1844), TX(1777), TX(1845)})); t37789.next();) { Value q2_20011 = t37789.now();
(void)({ const Value t37790 = f2178(element(K0_19990, q2_20011), moves_19991); put(K_19994->v, q2_20011, t37790); t37790; });
}
(void)(c2_17911->v = X_19987);
{ Finally fin_37791([&] {
(void)(c2_17911->v = was_19989);
});
{
(void)({ const Value t37792[] = {K_19994->v}; call(paint4_19988, undefined, t37792, uint32_t(1)); });
}
}
return (truthy(moves_19991->v) ? null : hold4_19992);
}
Value w2177(const Call& c) { (void)c; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_17914 = c.fn->held_()[2]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17912 = c.fn->held_()[10]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17913 = c.fn->held_()[12]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2177(c[0], c[1], c2_17911, time_17926, st4_17914, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, world_17913, land_17929, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)); }
// end 55911
Value f2273(Value s2_20508, double D9_20471, Value H6_20476, double i0_20473, double R3_20472) { 
double q2_20509 = std::floor((num(s2_20508) / D9_20471)); double f3_20510 = ((num(s2_20508) / D9_20471) - q2_20509);
return ({ Value t38522 = f2272(q2_20509, H6_20476, i0_20473, R3_20472); add(t38522, Value((({ Value t38521 = f2272((q2_20509 + 1.0), H6_20476, i0_20473, R3_20472); (num(t38521) - num(f2272(q2_20509, H6_20476, i0_20473, R3_20472))); }) * f3_20510))); });
}
// fronts4 60423
Value f2370(Value K_21076) { Globals& G = *now_; 
const Value t39648 = K_21076; needObject(t39648); Value c2_21077 = get(t39648, NM(110), SITE(25410)); Value world_21078 = get(t39648, NM(101), SITE(25411)); Value right_21079 = get(t39648, NM(272), SITE(25412)); Value box10_21080 = get(t39648, NM(212), SITE(25413)); Value PX_21081 = get(t39648, NM(268), SITE(25414)); Value PY_21082 = get(t39648, NM(269), SITE(25415)); Value f3_21083 = get(t39648, NM(166), SITE(25416)); Value dz_21084 = get(t39648, NM(257), SITE(25417)); Value L3_21085 = get(t39648, NM(154), SITE(25418)); Value s2_21086 = get(t39648, NM(64), SITE(25419)); Value around_21087 = get(t39648, NM(183), SITE(25420)); Value clearOf_21088 = get(t39648, NM(277), SITE(25421)); double z_21089 = 60.0; double m3_21090 = (num(f3_21083) / num(add(Value(z_21089), dz_21084))); double G15_21091 = 15.5; double a2_21092 = std::floor(((num(s2_21086) - ((({ Value t39650 = ({ const Value t39649[] = {s2_21086, Value(z_21089)}; call(PX_21081, undefined, t39649, uint32_t(2)); }); (num(t39650) - num(get(box10_21080, NM(0), SITE(25422)))); }) + 90.0) / m3_21090)) / G15_21091)); double b_21093 = std::ceil((num(add(s2_21086, Value((((num(right_21079) - num(({ const Value t39651[] = {s2_21086, Value(z_21089)}; call(PX_21081, undefined, t39651, uint32_t(2)); }))) + 20.0) / m3_21090)))) / G15_21091)); Value mat5_21094 = ({ const Value t39652[] = {K_21076}; call(G.near5_1729, undefined, t39652, uint32_t(1)); }); Value ink_21095 = ({ const Value t39653 = K_21076; ({ const Value t39654[] = {get(K_21076, NM(204), SITE(25423)), Value(0.75)}; invoke(t39653, NM(198), SITE(25424), t39654, uint32_t(2)); }); });
(void)({ const double t39655 = 1.0; set(c2_21077, NM(144), Value(t39655), SITE(25425)); t39655; });
(void)({ const Value t39656 = ink_21095; set(c2_21077, NM(140), t39656, SITE(25426)); t39656; });
{ Box* i_21096 = box(Value(a2_21092));
for (bool t39657 = false;; t39657 = true) { if (t39657) { i_21096 = box(i_21096->v); (i_21096->v = Value((num(i_21096->v) + 1.0)));
 } if (!less(i_21096->v, Value(b_21093), 2)) break;
{
double X_21097 = (num(i_21096->v) * G15_21091); Value t_21099 = ({ const Value t39658[] = {K_21076, Value(X_21097)}; call(G.homeAt_213, undefined, t39658, uint32_t(2)); });
if (truthy(({ const bool t39664 = ((!truthy(t_21099) || (less(f2371(Value(0.0), world_21078, i_21096), Value(0.84), 1) && ({ Value t39660 = i_21096->v; !equal(t39660, element(({ const Value t39659[] = {world_21078, t_21099, Value(G15_21091), Value(1.0), Value(1.0)}; call(G.once_263, undefined, t39659, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t39661[] = {Value((X_21097 + 8.0)), Value(26.0)}; call(clearOf_21088, undefined, t39661, uint32_t(2)); }))); t39664 ? Value(t39664) : ({ const Value t39662 = around_21087; ({ const Value t39663[] = {Value(function(w2372, "", 1, {Value(X_21097)}, 2))}; invoke(t39662, NM(8), SITE(25427), t39663, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_21100 = element(({ const Value t39665[] = {world_21078, t_21099, Value(G15_21091), Value(1.0), Value(1.0)}; call(G.once_263, undefined, t39665, uint32_t(5)); }), 0.0);
Value q2_21101 = ({ const Value t39666[] = {get(world_21078, NM(86), SITE(25428)), i_21096->v}; call(G.plot_1781, undefined, t39666, uint32_t(2)); });
(void)({ Value t39672 = ({ const Value t39667[] = {K_21076, ({ const Value t39668[] = {Value(X_21097), Value(z_21089)}; call(PX_21081, undefined, t39668, uint32_t(2)); }), add(({ const Value t39669[] = {({ const Value t39670 = world_21078; ({ const Value t39671[] = {Value((X_21097 + 7.0))}; invoke(t39670, NM(344), SITE(25429), t39671, uint32_t(1)); }); }), Value(z_21089)}; call(PY_21082, undefined, t39669, uint32_t(2)); }), Value(2.0)), Value(m3_21090), ink_21095}; call(G.pen4_1731, undefined, t39667, uint32_t(5)); }); Value t39673 = Value(function(w2373, "", 1, {Value(reinterpret_cast<uint64_t>(i_21096), 0), chapel_21100, q2_21101, world_21078}, 2)); f2374(K_21076, t39672, t39673, mat5_21094, num(i_21096->v)); });
}
} }
return undefined;
}
Value w2370(const Call& c) { (void)c;  return Value(f2370(c[0])); }
// function 68421
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22344 = c.fn->held_()[0]; const Value P14_22366 = c.fn->held_()[1]; const double X_22363 = num(c.fn->held_()[2]); const double z_22355 = num(c.fn->held_()[3]); Box* i_22362 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t42496 = get(K_22344, NM(110), SITE(27097)); invoke(t42496, NM(54), SITE(27098), nullptr, uint32_t(0)); });
(void)({ const Value t42497 = get(K_22344, NM(110), SITE(27099)); ({ const Value t42498[] = {Value(0.0), Value(({ Value t42502 = ({ const Value t42499 = P14_22366; ({ const Value t42500[] = {Value(0.0)}; invoke(t42499, NM(207), SITE(27100), t42500, uint32_t(1)); }); }); (num(t42502) - num(({ const Value t42501[] = {K_22344, Value((X_22363 + 6.0)), Value((z_22355 - 1.0))}; call(G.floor5_1992, undefined, t42501, uint32_t(3)); }))); }))}; invoke(t42497, NM(165), SITE(27101), t42498, uint32_t(2)); }); });
{ double j_22369 = 0.0;
for (; (j_22369 < 3.0); (j_22369 = (j_22369 + 1.0))) {
(void)({ const Value t42504 = K_22344; ({ const Value t42505[] = {Value(((X_22363 + 4.0) + (j_22369 * 1.7))), Value((z_22355 - 1.0)), ({ Obj* t42506 = object(4); copyInto(t42506, ({ const Value t42507 = K_22344; ({ const Value t42508[] = {({ Value t42509 = i_22362->v; add(t42509, Value(j_22369)); })}; invoke(t42507, NM(330), SITE(27102), t42508, uint32_t(1)); }); })); t42506->put(NM(95), TX(857)); t42506->put(NM(517), TX(919)); t42506->put(NM(96), Value((truthy(j_22369) ? (-1.0) : 1.0))); Value{t42506}; })}; invoke(t42504, NM(107), SITE(27103), t42505, uint32_t(3)); }); });
} }
(void)({ const Value t42510 = get(K_22344, NM(110), SITE(27104)); invoke(t42510, NM(61), SITE(27105), nullptr, uint32_t(0)); });
return undefined;
}
// water3 70129
Value f2655(Value K_23116) { Globals& G = *now_; 
const Value t43928 = K_23116; needObject(t43928); Value c2_23117 = get(t43928, NM(110), SITE(27994)); Value L3_23118 = get(t43928, NM(154), SITE(27995)); Value world_23119 = get(t43928, NM(101), SITE(27996)); Value PX_23120 = get(t43928, NM(268), SITE(27997)); Value PY_23121 = get(t43928, NM(269), SITE(27998)); Value css11_23122 = get(t43928, NM(198), SITE(27999)); Value mixc14_23123 = get(t43928, NM(199), SITE(28000)); Value tone3_23124 = get(t43928, NM(256), SITE(28001)); Value box10_23125 = get(t43928, NM(212), SITE(28002)); Value right_23126 = get(t43928, NM(272), SITE(28003)); Value f3_23127 = get(t43928, NM(166), SITE(28004)); Value dz_23128 = get(t43928, NM(257), SITE(28005)); Value R3_23129 = get((less(({ Value t43932; t43932 = ({ const Value t43934 = get(({ Value t43933 = get(K_23116, NM(351), SITE(28010)); element(t43933, get(K_23116, NM(352), SITE(28011))); }), NM(400), SITE(28012)); if (t43934.none()) goto L43931; get(t43934, NM(401), SITE(28013)); }); L43931: t43932; }), Value(1.0), 1) ? ({ Value t43929 = get(K_23116, NM(351), SITE(28006)); element(t43929, get(K_23116, NM(352), SITE(28007))); }) : ({ Value t43930 = get(K_23116, NM(351), SITE(28008)); element(t43930, get(K_23116, NM(354), SITE(28009))); })), NM(400), SITE(28014)); Value top2_23130 = Value(array()); double step4_23131 = 8.0;
bool any2_23132 = false;
{ double i_23141 = std::floor((num(({ Value t43939 = get(K_23116, NM(64), SITE(28015)); add(t43939, Value((({ double t43938 = ({ double t43937 = (num(get(box10_23125, NM(0), SITE(28016))) - 20.0); (t43937 - num(({ const Value t43936[] = {get(K_23116, NM(64), SITE(28017)), Value(300.0)}; call(PX_23120, undefined, t43936, uint32_t(2)); }))); }); (t43938 * num(add(Value(300.0), dz_23128))); }) / num(f3_23127)))); })) / step4_23131)); Value x_23142 = Value((-9000000000.0));
for (; ({ Value t43940 = x_23142; less(t43940, add(right_23126, Value(20.0)), 2); }); (i_23141 = (i_23141 + 1.0))) {
{
(void)(x_23142 = ({ const Value t43941[] = {Value((i_23141 * step4_23131)), Value(300.0)}; call(PX_23120, undefined, t43941, uint32_t(2)); }));
Value zf_23143 = Value(300.0);
{ double e_23144 = 0.0;
for (; (e_23144 < 2.0); (e_23144 = (e_23144 + 1.0))) {
(void)(zf_23143 = ({ const Value t43943[] = {world_23119, ({ Value t43947 = get(K_23116, NM(64), SITE(28018)); add(t43947, Value((({ double t43946 = ({ Value t43945 = x_23142; (num(t43945) - num(({ const Value t43944[] = {get(K_23116, NM(64), SITE(28019)), Value(30.0)}; call(PX_23120, undefined, t43944, uint32_t(2)); }))); }); (t43946 * num(add(zf_23143, dz_23128))); }) / num(f3_23127)))); })}; call(G.far2_359, undefined, t43943, uint32_t(2)); }));
} }
if (less(({ const Value t43948 = world_23119; ({ const Value t43949[] = {({ Value t43953 = get(K_23116, NM(64), SITE(28020)); add(t43953, Value((({ double t43952 = ({ Value t43951 = x_23142; (num(t43951) - num(({ const Value t43950[] = {get(K_23116, NM(64), SITE(28021)), Value(30.0)}; call(PX_23120, undefined, t43950, uint32_t(2)); }))); }); (t43952 * num(add(Value(120.0), dz_23128))); }) / num(f3_23127)))); })}; invoke(t43948, NM(344), SITE(28022), t43949, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_23143 = Value(78.0));
}
if (less(zf_23143, Value(84.0), 1)) {
(void)(any2_23132 = true);
}
(void)({ const Value t43954 = top2_23130; ({ const Value t43955[] = {listed({x_23142, ({ const Value t43956[] = {get(R3_23129, NM(401), SITE(28023)), zf_23143}; call(PY_23121, undefined, t43956, uint32_t(2)); })})}; invoke(t43954, NM(5), SITE(28024), t43955, uint32_t(1)); }); });
}
} }
if (!any2_23132) {
return undefined;
}
Value y12_23133 = ({ const Value t43957[] = {get(R3_23129, NM(401), SITE(28025)), Value(78.0)}; call(PY_23121, undefined, t43957, uint32_t(2)); }); double y02_23134 = num(({ const Value t43958 = global(NM(39), SITE(28026)); ({ Arr* t43959 = array(1); spread(t43959, ({ const Value t43960 = top2_23130; ({ const Value t43961[] = {Value(function(w2656, "", 1, {}, 2))}; invoke(t43960, NM(41), SITE(28027), t43961, uint32_t(1)); }); })); const Value t43959r = invoke(t43958, NM(259), SITE(28028), t43959->a, uint32_t(t43959->n)); keep(t43959); t43959r; }); })); Value g_23135 = ({ const Value t43962 = c2_23117; ({ const Value t43963[] = {Value(0.0), Value(y02_23134), Value(0.0), Value(Jmax(num(y12_23133), (y02_23134 + 4.0)))}; invoke(t43962, NM(233), SITE(28029), t43963, uint32_t(4)); }); }); Value wood4_23136 = ({ const Value t43964[] = {({ const Value t43965[] = {Value(500.0), ({ const Value t43966 = L3_23118; ({ const Value t43967[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t43966, NM(237), SITE(28030), t43967, uint32_t(1)); }); })}; call(tone3_23124, undefined, t43965, uint32_t(2)); }), get(L3_23118, NM(63), SITE(28031)), Value(0.3)}; call(mixc14_23123, undefined, t43964, uint32_t(3)); }); Value sky2_23137 = ({ const Value t43968[] = {get(L3_23118, NM(38), SITE(28032)), get(L3_23118, NM(246), SITE(28033)), Value(0.7)}; call(mixc14_23123, undefined, t43968, uint32_t(3)); }); Value deep4_23138 = ({ const Value t43969[] = {sky2_23137, ({ const Value t43970 = L3_23118; ({ const Value t43971[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t43970, NM(237), SITE(28034), t43971, uint32_t(1)); }); }), Value(0.42)}; call(mixc14_23123, undefined, t43969, uint32_t(3)); });
(void)({ const Value t43972 = g_23135; ({ const Value t43973[] = {Value(0.0), ({ const Value t43974[] = {({ const Value t43975[] = {wood4_23136, deep4_23138, Value(0.3)}; call(mixc14_23123, undefined, t43975, uint32_t(3)); })}; call(css11_23122, undefined, t43974, uint32_t(1)); })}; invoke(t43972, NM(234), SITE(28035), t43973, uint32_t(2)); }); });
(void)({ const Value t43976 = g_23135; ({ const Value t43977[] = {Value(0.28), ({ const Value t43978[] = {({ const Value t43979[] = {wood4_23136, deep4_23138, Value(0.75)}; call(mixc14_23123, undefined, t43979, uint32_t(3)); })}; call(css11_23122, undefined, t43978, uint32_t(1)); })}; invoke(t43976, NM(234), SITE(28036), t43977, uint32_t(2)); }); });
(void)({ const Value t43980 = g_23135; ({ const Value t43981[] = {Value(0.7), ({ const Value t43982[] = {deep4_23138}; call(css11_23122, undefined, t43982, uint32_t(1)); })}; invoke(t43980, NM(234), SITE(28037), t43981, uint32_t(2)); }); });
(void)({ const Value t43983 = g_23135; ({ const Value t43984[] = {Value(1.0), ({ const Value t43985[] = {({ const Value t43986[] = {deep4_23138, get(L3_23118, NM(63), SITE(28038)), Value(0.3)}; call(mixc14_23123, undefined, t43986, uint32_t(3)); })}; call(css11_23122, undefined, t43985, uint32_t(1)); })}; invoke(t43983, NM(234), SITE(28039), t43984, uint32_t(2)); }); });
(void)f2657(c2_23117, top2_23130, y12_23133);
(void)({ const Value t43987 = g_23135; set(c2_23117, NM(49), t43987, SITE(28040)); t43987; });
(void)({ const Value t43988 = c2_23117; invoke(t43988, NM(143), SITE(28041), nullptr, uint32_t(0)); });
(void)f144(K_23116, 0.7);
(void)({ const Value t43989 = c2_23117; invoke(t43989, NM(141), SITE(28042), nullptr, uint32_t(0)); });
(void)({ const Value t43990 = top2_23130; ({ const Value t43991[] = {Value(function(w2658, "", 2, {c2_23117}, 2))}; invoke(t43990, NM(12), SITE(28043), t43991, uint32_t(1)); }); });
(void)({ const Value t43994 = ({ const Value t43992[] = {({ const Value t43993[] = {get(K_23116, NM(204), SITE(28044)), wood4_23136, Value(0.3)}; call(mixc14_23123, undefined, t43993, uint32_t(3)); }), Value(0.6)}; call(css11_23122, undefined, t43992, uint32_t(2)); }); set(c2_23117, NM(140), t43994, SITE(28045)); t43994; });
(void)({ const double t43995 = 0.9; set(c2_23117, NM(144), Value(t43995), SITE(28046)); t43995; });
(void)({ const Value t43996 = c2_23117; invoke(t43996, NM(145), SITE(28047), nullptr, uint32_t(0)); });
(void)({ const Value t43997 = c2_23117; invoke(t43997, NM(54), SITE(28048), nullptr, uint32_t(0)); });
(void)f2657(c2_23117, top2_23130, y12_23133);
(void)({ const Value t43998 = c2_23117; invoke(t43998, NM(262), SITE(28049), nullptr, uint32_t(0)); });
(void)({ const Value t43999[] = {K_23116, made(SHAPE(434), {get(R3_23129, NM(401), SITE(28050)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5617, undefined, t43999, uint32_t(2)); });
(void)({ const Value t44000 = c2_23117; invoke(t44000, NM(141), SITE(28051), nullptr, uint32_t(0)); });
double T4_23140 = (num(get(K_23116, NM(105), SITE(28052))) * 0.5);
for (Walk t44001(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t44001.next();) { Value zz_23151 = t44001.now();
{
double G15_23152 = (46.0 + (num(zz_23151) * 0.2)); double m3_23153 = (num(f3_23127) / num(add(zz_23151, dz_23128))); Value y_23154 = ({ const Value t44002[] = {get(R3_23129, NM(401), SITE(28053)), zz_23151}; call(PY_23121, undefined, t44002, uint32_t(2)); });
{ double i_23155 = (std::floor(((({ Value t44004 = get(K_23116, NM(64), SITE(28054)); (num(t44004) - ((40.0 * num(zz_23151)) / 30.0)); }) - T4_23140) / G15_23152)) - 1.0);
for (; ({ double t44006 = i_23155; (t44006 <= (std::ceil(((num(({ Value t44005 = get(K_23116, NM(64), SITE(28055)); add(t44005, Value(((60.0 * num(zz_23151)) / 30.0))); })) - T4_23140) / G15_23152)) + 1.0)); }); (i_23155 = (i_23155 + 1.0))) {
{
if (less(({ const Value t44007[] = {get(world_23119, NM(86), SITE(28056)), Value(1460.0), Value(i_23155), zz_23151}; call(G.hash_29, undefined, t44007, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_23156 = ((num(({ double t44009 = i_23155; add(Value(t44009), ({ const Value t44008[] = {get(world_23119, NM(86), SITE(28057)), Value(1461.0), Value(i_23155), zz_23151}; call(G.hash_29, undefined, t44008, uint32_t(4)); })); })) * G15_23152) + T4_23140); Value x_23157 = ({ const Value t44010[] = {Value(X_23156), zz_23151}; call(PX_23120, undefined, t44010, uint32_t(2)); }); double w_23158 = ((1.6 + (5.0 * num(({ const Value t44011[] = {get(world_23119, NM(86), SITE(28058)), Value(1462.0), Value(i_23155), zz_23151}; call(G.hash_29, undefined, t44011, uint32_t(4)); })))) * m3_23153);
if ((less(x_23157, Value((num(get(box10_23125, NM(0), SITE(28059))) - 60.0)), 0) || less(x_23157, add(right_23126, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t44012 = c2_23117; ({ const Value t44013[] = {add(x_23157, Value(w_23158)), y_23154}; invoke(t44012, NM(148), SITE(28060), t44013, uint32_t(2)); }); });
(void)({ const Value t44014 = c2_23117; ({ const Value t44015[] = {x_23157, y_23154, Value(w_23158), Value(Jmax(0.9, (0.2 * m3_23153))), Value(0.0), Value(0.0), Value(G.TAU38_2068)}; invoke(t44014, NM(142), SITE(28061), t44015, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t44020 = ({ const Value t44016[] = {({ const Value t44017[] = {({ const Value t44018 = L3_23118; ({ const Value t44019[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t44018, NM(237), SITE(28062), t44019, uint32_t(1)); }); }), get(L3_23118, NM(63), SITE(28063)), Value(0.25)}; call(mixc14_23123, undefined, t44017, uint32_t(3)); }), Value(0.9)}; call(css11_23122, undefined, t44016, uint32_t(2)); }); set(c2_23117, NM(49), t44020, SITE(28064)); t44020; });
(void)({ const Value t44021 = c2_23117; invoke(t44021, NM(143), SITE(28065), nullptr, uint32_t(0)); });
(void)({ const Value t44022 = c2_23117; invoke(t44022, NM(61), SITE(28066), nullptr, uint32_t(0)); });
return undefined;
}
// function 72303
Value w2712(const Call& c) { (void)c;   const Value z_23650 = c.fn->held_()[0];  Value q2_23673 = c[0]; 
return Value(((((equal(get(q2_23673, NM(9), SITE(28745)), TX(165)) && ({ Value t45199 = get(q2_23673, NM(88), SITE(28746)); less(t45199, add(z_23650, Value(60.0)), 0); })) && ({ Value t45200 = get(q2_23673, NM(88), SITE(28747)); less(t45200, Value((num(z_23650) - 60.0)), 1); })) || equal(get(q2_23673, NM(9), SITE(28748)), TX(17))) || equal(get(q2_23673, NM(9), SITE(28749)), TX(18))));
}
// hut6 74174
Value f2776(Value K_24278, Value x_24279, Value y_24280, Value m3_24281, Value o_24282) { Globals& G = *now_; 
Value R3_24283 = get(get(({ const Value t46417 = get(K_24278, NM(101), SITE(29407)); ({ const Value t46418[] = {get(o_24282, NM(90), SITE(29408))}; invoke(t46417, NM(66), SITE(29409), t46418, uint32_t(1)); }); }), NM(69), SITE(29410)), NM(1397), SITE(29411));
if (!truthy(R3_24283)) {
return ({ const Value t46419 = G.view4_2036; ({ const Value t46420[] = {K_24278, x_24279, y_24280, m3_24281, o_24282}; invoke(t46419, NM(1397), SITE(29412), t46420, uint32_t(5)); }); });
}
const Value t46421 = o_24282; needObject(t46421); Value i_24284 = get(t46421, NM(92), SITE(29413)); Value n3_24285 = get(t46421, NM(97), SITE(29414)); Value z_24286 = get(t46421, NM(88), SITE(29415)); Value lit6_24287 = get(t46421, NM(190), SITE(29416)); Value P14_24288 = ({ const Value t46422[] = {K_24278, x_24279, y_24280, m3_24281, ({ const Value t46423 = K_24278; ({ const Value t46424[] = {({ const Value t46425 = K_24278; ({ const Value t46426[] = {({ const Value t46427 = K_24278; ({ const Value t46428[] = {get(get(K_24278, NM(154), SITE(29417)), NM(63), SITE(29418)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t46427, NM(199), SITE(29419), t46428, uint32_t(3)); }); }), get(get(K_24278, NM(154), SITE(29420)), NM(246), SITE(29421)), ({ const Value t46429 = K_24278; ({ const Value t46430[] = {z_24286}; invoke(t46429, NM(264), SITE(29422), t46430, uint32_t(1)); }); })}; invoke(t46425, NM(199), SITE(29423), t46426, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t46431 = K_24278; ({ const Value t46432[] = {z_24286}; invoke(t46431, NM(264), SITE(29424), t46432, uint32_t(1)); }); })))))}; invoke(t46423, NM(198), SITE(29425), t46424, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t46422, uint32_t(5)); }); Value mat5_24289 = Value(function(w2777, "mat5", 1, {K_24278, z_24286}, 2)); Value r_24290 = Value(function(w2778, "r", 1, {i_24284, n3_24285}, 2));
(void)({ const double t46433 = 0.7; set(get(K_24278, NM(110), SITE(29426)), NM(144), Value(t46433), SITE(29427)); t46433; });
(void)({ lit6_24287; undefined; });
if (equal(R3_24283, TX(2010))) {
(void)({ double t46434 = (13.0 + (5.0 * num(f2778(Value(1.0), i_24284, n3_24285)))); f2774(K_24278, P14_24288, mat5_24289, r_24290, t46434, double(i32((num(f2778(Value(2.0), i_24284, n3_24285)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_24283, TX(1728))) {
{ Box* e_24293 = box(Value(0.0));
for (bool t46435 = false;; t46435 = true) { if (t46435) { e_24293 = box(e_24293->v); (e_24293->v = Value((num(e_24293->v) + 1.0)));
 } if (!({ Value t46436 = e_24293->v; less(t46436, Value((1.0 + double(i32((num(f2778(Value(3.0), i_24284, n3_24285)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q_24294 = ({ const Value t46437[] = {K_24278, add(x_24279, Value(((num(e_24293->v) * 8.0) * num(m3_24281)))), y_24280, m3_24281, get(P14_24288, NM(205), SITE(29428))}; call(G.pen5_2079, undefined, t46437, uint32_t(5)); });
(void)({ Value t46439 = Value(function(w2779, "", 1, {r_24290, Value(reinterpret_cast<uint64_t>(e_24293), 0), i_24284, n3_24285}, 2)); double t46440 = (5.0 + (3.0 * num(f2778(add(Value(4.0), e_24293->v), i_24284, n3_24285)))); double t46441 = (3.0 + (2.6 * num(f2778(add(Value(9.0), e_24293->v), i_24284, n3_24285)))); Value t46442 = ({ Value t46438 = G.MUD_2204; element(t46438, double(i32((num(f2778(Value(20.0), i_24284, n3_24285)) * 4.0)) | i32(0.0))); }); f2775(K_24278, Q_24294, mat5_24289, t46439, Value(t46440), Value(t46441), t46442, less(m3_24281, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t46443[] = {K_24278, P14_24288, mat5_24289, Value((num(i_24284) * 5.0)), made(SHAPE(445), {Value((-4.0)), Value((8.0 + (4.0 * num(f2778(Value(5.0), i_24284, n3_24285))))), ({ Value t46444 = G.LIME_2205; element(t46444, double(i32((num(f2778(Value(6.0), i_24284, n3_24285)) * 3.0)) | i32(0.0))); }), ({ Value t46445 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t46445, double(i32((num(f2778(Value(7.0), i_24284, n3_24285)) * 3.0)) | i32(0.0))); }), lit6_24287, Value(less(f2778(Value(8.0), i_24284, n3_24285), Value(0.5), 0))})}; call(G.tinhouse_5905, undefined, t46443, uint32_t(5)); });
}
}
return undefined;
}
Value w2776(const Call& c) { (void)c;  return Value(f2776(c[0], c[1], c[2], c[3], c[4])); }
// fronts9 74371
Value f2800(Value K_24455) { Globals& G = *now_; 
Value t_24456 = ({ const Value t46881 = get(K_24455, NM(183), SITE(29610)); ({ const Value t46882[] = {Value(function(w2801, "", 1, {K_24455}, 2))}; invoke(t46881, NM(332), SITE(29611), t46882, uint32_t(1)); }); }); Value look7_24457 = ({ const Value t46886 = t_24456; !truthy(t46886) ? t46886 : get(get(({ const Value t46883 = get(K_24455, NM(101), SITE(29612)); ({ const Value t46884[] = {Value((num(({ Value t46885 = get(t_24456, NM(64), SITE(29613)); add(t46885, get(t_24456, NM(65), SITE(29614))); })) / 2.0))}; invoke(t46883, NM(66), SITE(29615), t46884, uint32_t(1)); }); }), NM(69), SITE(29616)), NM(70), SITE(29617)); });
if (equal(look7_24457, TX(2024))) {
(void)f2791(K_24455, 7.4, G.medinahouse_5972, 0.95, G.ROOM6_2210);
} else {
if (equal(look7_24457, TX(2025))) {
(void)f2791(K_24455, 8.2, G.coralhouse_5973, 0.94, G.ROOM6_2210);
} else {
if (equal(look7_24457, TX(144))) {
(void)f2791(K_24455, 25.0, G.cityblock_5974, 0.97, G.ROOM6_2210);
} else {
if (equal(look7_24457, TX(1966))) {
(void)f2791(K_24455, 10.4, G.bazaar_5934, 0.97, G.ROOM6_2210);
} else {
if (equal(look7_24457, TX(1967))) {
(void)f2791(K_24455, 8.6, G.clayhouse_5976, 0.95, G.ROOM6_2210);
} else {
(void)({ const Value t46887 = G.view4_2036; ({ const Value t46888[] = {K_24455}; invoke(t46887, NM(1351), SITE(29618), t46888, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2800(const Call& c) { (void)c;  return Value(f2800(c[0])); }
// function 80132
Value w2852(const Call& c) { (void)c;   const Value world_24953 = c.fn->held_()[0];  Value q2_24974 = c[0]; 
return ({ const Value t47836 = world_24953; ({ const Value t47837[] = {q2_24974}; invoke(t47836, NM(344), SITE(30266), t47837, uint32_t(1)); }); });
}
// hotel2 80135
Value f2853(Value K_24975, Value P14_24976, Value r_24977, Value mat5_24978, Value i_24979, Value G15_24980, Value X_24981) { Globals& G = *now_; 
const Value t47838 = K_24975; needObject(t47838); Value L3_24982 = get(t47838, NM(154), SITE(30267)); double fl_24983 = (2.0 + double(i32((num(({ const Value t47839[] = {Value(1.0)}; call(r_24977, undefined, t47839, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_24984 = 3.1; double y02_24985 = 4.0; double top2_24986 = (y02_24985 + (fl_24983 * h4_24984)); double a2_24987 = 0.7; double w_24988 = ({ double t47841 = (num(G15_24980) - 1.6); (t47841 - (2.4 * num(({ const Value t47840[] = {Value(2.0)}; call(r_24977, undefined, t47840, uint32_t(1)); })))); }); double mid__24989 = (a2_24987 + (w_24988 / 2.0)); double kind3_24990 = double(i32((num(({ const Value t47842[] = {Value(3.0)}; call(r_24977, undefined, t47842, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_24991 = ({ const Value t47843[] = {({ Value t47845 = G.PASTEL_2309; element(t47845, double(i32((num(({ const Value t47844[] = {Value(4.0)}; call(r_24977, undefined, t47844, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24978, undefined, t47843, uint32_t(1)); }); Value trim_24992 = ({ const Value t47846[] = {({ Value t47848 = G.TRIM_2310; element(t47848, double(i32((num(({ const Value t47847[] = {Value(5.0)}; call(r_24977, undefined, t47847, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24978, undefined, t47846, uint32_t(1)); }); Value pale2_24993 = ({ const Value t47849[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24978, undefined, t47849, uint32_t(1)); }); Value col_24994 = ({ Value t47852 = G.NEON3_2074; element(t47852, ({ Value t47851 = G.TUBES_2311; element(t47851, double(i32((num(({ const Value t47850[] = {Value(6.0)}; call(r_24977, undefined, t47850, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two6_24995 = ({ Value t47855 = G.NEON3_2074; element(t47855, ({ Value t47854 = G.TUBES_2311; element(t47854, double(i32((num(({ const Value t47853[] = {Value(7.0)}; call(r_24977, undefined, t47853, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_24996 = ({ Value t47857 = G.HOTELS_2365; element(t47857, Jmod((Jmod(({ double t47856 = (num(i_24979) * 5.0); (t47856 + double(i32(num(get(get(K_24975, NM(101), SITE(30268)), NM(86), SITE(30269)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_24997 = less(get(P14_24976, NM(200), SITE(30270)), Value(4.0), 1); bool vert_24998 = ((kind3_24990 == 2.0) || ((!(kind3_24990 == 1.0) && less(lengthOf(name_24996, SITE(30271)), Value(8.0), 0)) && less(({ const Value t47858[] = {Value(15.0)}; call(r_24977, undefined, t47858, uint32_t(1)); }), Value(0.6), 0))); Value sign4_24999 = ({ const Value t47859 = K_24975; ({ const Value t47860[] = {({ const Value t47861 = col_24994; ({ const Value t47862[] = {Value(function(w2854, "", 1, {}, 2))}; invoke(t47861, NM(41), SITE(30272), t47862, uint32_t(1)); }); }), col_24994, ({ const Value t47863[] = {get(L3_24982, NM(189), SITE(30273)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t47863, uint32_t(3)); })}; invoke(t47859, NM(199), SITE(30274), t47860, uint32_t(3)); }); }); double W8_25000 = ((kind3_24990 == 2.0) ? (w_24988 * 0.3) : (w_24988 * 0.26)); bool night11_25001 = less(get(L3_24982, NM(189), SITE(30275)), Value(0.01), 1);
if ((kind3_24990 == 1.0)) {
(void)({ const Value t47864 = P14_24976; ({ const Value t47865[] = {listed({listed({Value(a2_24987), Value(0.0)}), listed({Value(a2_24987), Value(top2_24986)}), listed({Value(((a2_24987 + w_24988) - 2.4)), Value(top2_24986)}), listed({Value((a2_24987 + w_24988)), Value(top2_24986), Value((a2_24987 + w_24988)), Value((top2_24986 - 2.4))}), listed({Value((a2_24987 + w_24988)), Value(0.0)})}), wall4_24991}; invoke(t47864, NM(461), SITE(30276), t47865, uint32_t(2)); }); });
} else {
(void)({ const Value t47866 = P14_24976; ({ const Value t47867[] = {Value(a2_24987), Value(0.0), Value(w_24988), Value(top2_24986), wall4_24991}; invoke(t47866, NM(212), SITE(30277), t47867, uint32_t(5)); }); });
}
double cx_25002 = ((kind3_24990 == 2.0) ? ((a2_24987 + (W8_25000 / 2.0)) + 0.6) : mid__24989); double H6_25003 = ((kind3_24990 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t47868[] = {Value(9.0)}; call(r_24977, undefined, t47868, uint32_t(1)); })))));
(void)({ const Value t47869 = P14_24976; ({ const Value t47870[] = {Value((a2_24987 - 0.1)), Value((top2_24986 - 0.15)), Value((w_24988 + ((kind3_24990 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_24992}; invoke(t47869, NM(212), SITE(30278), t47870, uint32_t(5)); }); });
if (!(kind3_24990 == 1.0)) {
{
(void)({ const Value t47871 = P14_24976; ({ const Value t47872[] = {listed({listed({Value((cx_25002 - W8_25000)), Value(top2_24986)}), listed({Value((cx_25002 - W8_25000)), Value((top2_24986 + (H6_25003 * 0.4)))}), listed({Value((cx_25002 - (W8_25000 * 0.62))), Value((top2_24986 + (H6_25003 * 0.4)))}), listed({Value((cx_25002 - (W8_25000 * 0.62))), Value((top2_24986 + (H6_25003 * 0.75)))}), listed({Value((cx_25002 - (W8_25000 * 0.3))), Value((top2_24986 + (H6_25003 * 0.75)))}), listed({Value((cx_25002 - (W8_25000 * 0.3))), Value((top2_24986 + H6_25003))}), listed({Value((cx_25002 + (W8_25000 * 0.3))), Value((top2_24986 + H6_25003))}), listed({Value((cx_25002 + (W8_25000 * 0.3))), Value((top2_24986 + (H6_25003 * 0.75)))}), listed({Value((cx_25002 + (W8_25000 * 0.62))), Value((top2_24986 + (H6_25003 * 0.75)))}), listed({Value((cx_25002 + (W8_25000 * 0.62))), Value((top2_24986 + (H6_25003 * 0.4)))}), listed({Value((cx_25002 + W8_25000)), Value((top2_24986 + (H6_25003 * 0.4)))}), listed({Value((cx_25002 + W8_25000)), Value(top2_24986)})}), wall4_24991}; invoke(t47871, NM(211), SITE(30279), t47872, uint32_t(2)); }); });
(void)({ const Value t47873 = P14_24976; ({ const Value t47874[] = {Value((cx_25002 - (W8_25000 * 0.62))), Value((y02_24985 - 0.4)), Value((W8_25000 * 1.24)), Value(((top2_24986 - y02_24985) + (H6_25003 * 0.75))), wall4_24991, Value(true)}; invoke(t47873, NM(212), SITE(30280), t47874, uint32_t(6)); }); });
}
}
{ double e_25009 = 0.0;
for (; (e_25009 < fl_24983); (e_25009 = (e_25009 + 1.0))) {
{
double y_25010 = ((y02_24985 + (e_25009 * h4_24984)) + 0.75);
if ((kind3_24990 == 1.0)) {
{
{ double q2_25011 = 0.0;
for (; (q2_25011 < 6.0); (q2_25011 = (q2_25011 + 1.0))) {
(void)({ const Value t47877 = P14_24976; ({ const Value t47878[] = {Value(((a2_24987 + 0.8) + ((q2_25011 * (w_24988 - 1.6)) / 6.0))), Value(y_25010), Value((((w_24988 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t47879[] = {K_24975, ({ const Value t47880[] = {i_24979, Value(e_25009), Value(q2_25011)}; call(G.hash_29, undefined, t47880, uint32_t(3)); })}; call(G.pane3_2078, undefined, t47879, uint32_t(2)); }), Value(big3_24997)}; invoke(t47877, NM(212), SITE(30281), t47878, uint32_t(6)); }); });
} }
(void)({ const Value t47881 = P14_24976; ({ const Value t47882[] = {Value((a2_24987 - 0.1)), Value((y_25010 + 1.62)), Value((w_24988 + 0.3)), Value(0.22), trim_24992}; invoke(t47881, NM(212), SITE(30282), t47882, uint32_t(5)); }); });
(void)({ const Value t47883 = P14_24976; ({ const Value t47884[] = {Value((a2_24987 - 0.1)), Value((y_25010 - 0.3)), Value((w_24988 + 0.3)), Value(0.16), pale2_24993, Value(false)}; invoke(t47883, NM(212), SITE(30283), t47884, uint32_t(6)); }); });
}
} else {
{
Value l_25012 = listed({listed({Value((a2_24987 + 0.8)), Value(((cx_25002 - (W8_25000 * 0.62)) - 0.4))}), listed({Value(((cx_25002 + (W8_25000 * 0.62)) + 0.4)), Value(((a2_24987 + w_24988) - 0.8))})});
for (Walk t47885(l_25012); t47885.next();) { const Value t47886 = listOf(t47885.now()); Value p_25013 = element(t47886, 0.0); Value q2_25014 = element(t47886, 1.0);
{
double n3_25015 = Jmax(0.0, std::floor(((num(q2_25014) - num(p_25013)) / 2.3)));
{ double v_25016 = 0.0;
for (; (v_25016 < n3_25015); (v_25016 = (v_25016 + 1.0))) {
{
double x_25017 = (num(add(p_25013, Value((({ double t47888 = (v_25016 + 0.5); (t47888 * (num(q2_25014) - num(p_25013))); }) / n3_25015)))) - 0.85);
(void)({ const Value t47889 = P14_24976; ({ const Value t47890[] = {Value(x_25017), Value(y_25010), Value(1.7), Value(1.5), ({ const Value t47891[] = {K_24975, ({ const Value t47892[] = {i_24979, Value(e_25009), Value(double(i32(num(add(Value(v_25016), p_25013))) | i32(0.0)))}; call(G.hash_29, undefined, t47892, uint32_t(3)); })}; call(G.pane3_2078, undefined, t47891, uint32_t(2)); }), Value(big3_24997)}; invoke(t47889, NM(212), SITE(30284), t47890, uint32_t(6)); }); });
if (big3_24997) {
(void)({ const Value t47893 = P14_24976; ({ const Value t47894[] = {listed({listed({listed({Value((x_25017 + 0.85)), Value(y_25010)}), listed({Value((x_25017 + 0.85)), Value((y_25010 + 1.5))})})}), ({ const Value t47895 = K_24975; ({ const Value t47896[] = {G.BLACK14_2307, Value(0.3)}; invoke(t47895, NM(198), SITE(30285), t47896, uint32_t(2)); }); }), Value(0.7)}; invoke(t47893, NM(213), SITE(30286), t47894, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_25015)) {
(void)({ const Value t47897 = P14_24976; ({ const Value t47898[] = {Value((num(p_25013) - 0.2)), Value((y_25010 + 1.62)), Value(((num(q2_25014) - num(p_25013)) + 0.4)), Value(0.24), pale2_24993}; invoke(t47897, NM(212), SITE(30287), t47898, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t47899[] = {Value(10.0)}; call(r_24977, undefined, t47899, uint32_t(1)); }), Value(0.5), 0) && !(kind3_24990 == 2.0)) && !(less(lengthOf(name_24996, SITE(30288)), Value(8.0), 0) && less(({ const Value t47900[] = {Value(15.0)}; call(r_24977, undefined, t47900, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t47901 = P14_24976; ({ const Value t47902[] = {Value((cx_25002 - 0.9)), Value(y_25010), Value(1.8), Value(1.5), ({ const Value t47903[] = {K_24975, ({ const Value t47904[] = {i_24979, Value(e_25009), Value(77.0)}; call(G.hash_29, undefined, t47904, uint32_t(3)); })}; call(G.pane3_2078, undefined, t47903, uint32_t(2)); }), Value(big3_24997)}; invoke(t47901, NM(212), SITE(30289), t47902, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_24990 == 1.0)) {
{
Value fins_25018 = (less(({ const Value t47905[] = {Value(10.0)}; call(r_24977, undefined, t47905, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W8_25000) * 0.5)), Value((W8_25000 * 0.5))}) : (vert_24998 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t47906 = P14_24976; ({ const Value t47907[] = {({ const Value t47908 = fins_25018; ({ const Value t47909[] = {Value(function(w2855, "", 1, {Value(cx_25002), Value(y02_24985), Value(top2_24986), Value(H6_25003)}, 2))}; invoke(t47908, NM(41), SITE(30290), t47909, uint32_t(1)); }); }), trim_24992, Value(Jmax(1.4, (0.26 * num(get(P14_24976, NM(200), SITE(30291))))))}; invoke(t47906, NM(213), SITE(30292), t47907, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t47910 = P14_24976; ({ const Value t47911[] = {({ Arr* t47912 = array(3); t47912->push(listed({listed({Value((a2_24987 + 1.0)), Value((top2_24986 + 1.1))}), listed({Value(((a2_24987 + w_24988) - 3.0)), Value((top2_24986 + 1.1))})})); t47912->push(listed({listed({Value((a2_24987 + 1.0)), Value((top2_24986 + 0.6))}), listed({Value(((a2_24987 + w_24988) - 3.0)), Value((top2_24986 + 0.6))})})); spread(t47912, ({ const Value t47913 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47914[] = {Value(function(w2856, "", 1, {Value(a2_24987), Value(w_24988), Value(top2_24986)}, 2))}; invoke(t47913, NM(41), SITE(30293), t47914, uint32_t(1)); }); })); Value{t47912}; }), pale2_24993, Value(1.1)}; invoke(t47910, NM(213), SITE(30294), t47911, uint32_t(3)); }); });
(void)({ const Value t47915 = P14_24976; ({ const Value t47916[] = {listed({listed({listed({Value((a2_24987 + 3.0)), Value((top2_24986 + 0.4))}), listed({Value((a2_24987 + 3.0)), Value((top2_24986 + 6.0))})})}), trim_24992, Value(1.5)}; invoke(t47915, NM(213), SITE(30295), t47916, uint32_t(3)); }); });
for (Walk t47917(listed({Value(1.4), Value(2.8)})); t47917.next();) { Value x_25021 = t47917.now();
(void)({ const Value t47918 = P14_24976; ({ const Value t47919[] = {Value(((a2_24987 + w_24988) - num(x_25021))), Value(2.2), Value(0.45), ({ const Value t47920[] = {K_24975, ({ const Value t47921[] = {Value(11.0)}; call(r_24977, undefined, t47921, uint32_t(1)); })}; call(G.pane3_2078, undefined, t47920, uint32_t(2)); })}; invoke(t47918, NM(215), SITE(30296), t47919, uint32_t(4)); }); });
}
}
}
(void)({ const Value t47922 = P14_24976; ({ const Value t47923[] = {Value((a2_24987 + 0.5)), Value(0.5), Value((w_24988 - 1.0)), Value(2.6), ({ const Value t47924 = K_24975; ({ const Value t47925[] = {({ const Value t47926 = K_24975; ({ const Value t47927[] = {({ const Value t47928 = L3_24982; ({ const Value t47929[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t47928, NM(237), SITE(30297), t47929, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_24982, NM(189), SITE(30298)))))}; invoke(t47926, NM(199), SITE(30299), t47927, uint32_t(3)); }); })}; invoke(t47924, NM(198), SITE(30300), t47925, uint32_t(1)); }); })}; invoke(t47922, NM(212), SITE(30301), t47923, uint32_t(5)); }); });
{ double e_25022 = 0.0;
for (; (e_25022 < 4.0); (e_25022 = (e_25022 + 1.0))) {
(void)({ const Value t47931 = P14_24976; ({ const Value t47932[] = {Value(((a2_24987 + 1.2) + ((e_25022 * (w_24988 - 2.6)) / 4.0))), Value(0.7), Value((((w_24988 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t47933 = K_24975; ({ const Value t47934[] = {({ const Value t47935 = K_24975; ({ const Value t47936[] = {({ const Value t47937 = L3_24982; ({ const Value t47938[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t47937, NM(237), SITE(30302), t47938, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_24982, NM(189), SITE(30303)))))}; invoke(t47935, NM(199), SITE(30304), t47936, uint32_t(3)); }); })}; invoke(t47933, NM(198), SITE(30305), t47934, uint32_t(1)); }); }), Value(false)}; invoke(t47931, NM(212), SITE(30306), t47932, uint32_t(6)); }); });
} }
(void)f229(K_24975, P14_24976, Value((a2_24987 + 1.0)), 0.7, (w_24988 - 2.4), 2.1, i_24979, get(L3_24982, NM(189), SITE(30307)));
(void)({ const Value t47939 = P14_24976; ({ const Value t47940[] = {Value((a2_24987 - 0.5)), Value(3.1), Value((w_24988 + 1.0)), Value(0.5), pale2_24993}; invoke(t47939, NM(212), SITE(30308), t47940, uint32_t(5)); }); });
(void)({ const Value t47941 = P14_24976; ({ const Value t47942[] = {Value((a2_24987 - 0.5)), Value(3.1), Value((w_24988 + 1.0)), Value(0.16), trim_24992, Value(false)}; invoke(t47941, NM(212), SITE(30309), t47942, uint32_t(6)); }); });
(void)({ const Value t47943 = P14_24976; ({ const Value t47944[] = {({ const Value t47945 = global(NM(136), SITE(30310)); ({ const Value t47946[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2857, "", 2, {Value(a2_24987), Value(w_24988)}, 2))}; invoke(t47945, NM(80), SITE(30311), t47946, uint32_t(2)); }); }), pale2_24993, Value(Jmax(1.3, (0.2 * num(get(P14_24976, NM(200), SITE(30312))))))}; invoke(t47943, NM(213), SITE(30313), t47944, uint32_t(3)); }); });
(void)({ const Value t47947 = P14_24976; ({ const Value t47948[] = {Value((a2_24987 - 0.3)), Value(0.0), Value((w_24988 + 0.6)), Value(0.75), ({ const Value t47949[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_24978, undefined, t47949, uint32_t(1)); })}; invoke(t47947, NM(212), SITE(30314), t47948, uint32_t(5)); }); });
if (less(({ const Value t47950[] = {Value(12.0)}; call(r_24977, undefined, t47950, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_25025 = ({ const Value t47951[] = {({ Value t47953 = G.SHADE_2312; element(t47953, double(i32((num(({ const Value t47952[] = {Value(13.0)}; call(r_24977, undefined, t47952, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24978, undefined, t47951, uint32_t(1)); });
{ double e_25026 = 0.0;
for (; (e_25026 < 3.0); (e_25026 = (e_25026 + 1.0))) {
(void)({ const Value t47955[] = {K_24975, P14_24976, Value(((a2_24987 + 2.0) + ((e_25026 * (w_24988 - 4.0)) / 2.0))), Value(2.9), q2_25025, Value(0.0)}; call(G.parasol2_2353, undefined, t47955, uint32_t(6)); });
} }
}
}
if (less(get(L3_24982, NM(189), SITE(30315)), Value(0.97), 0)) {
{
{ double e_25027 = 0.0;
for (; (e_25027 < 3.0); (e_25027 = (e_25027 + 1.0))) {
if (less(({ const Value t47957[] = {Value((20.0 + e_25027))}; call(r_24977, undefined, t47957, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47958 = K_24975; ({ const Value t47959[] = {({ Value t47960 = add(add(X_24981, Value(a2_24987)), Value(2.6)); add(t47960, Value(((e_25027 * w_24988) * 0.3))); }), Value(58.6), ({ Obj* t47961 = object(3); copyInto(t47961, ({ const Value t47962 = K_24975; ({ const Value t47963[] = {Value(({ double t47964 = (num(i_24979) * 3.0); (t47964 + e_25027); }))}; invoke(t47962, NM(330), SITE(30316), t47963, uint32_t(1)); }); })); t47961->put(NM(95), (truthy(double(i32(e_25027) & i32(1.0))) ? TX(857) : TX(51))); t47961->put(NM(96), Value((less(({ const Value t47965[] = {Value((24.0 + e_25027))}; call(r_24977, undefined, t47965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47961}; })}; invoke(t47958, NM(107), SITE(30317), t47959, uint32_t(3)); }); });
}
} }
}
}
double t_25004 = Jmod((Jmod(num(get(get(K_24975, NM(103), SITE(30318)), NM(104), SITE(30319))), 24.0) + 24.0), 24.0); double on13_25005 = ({ Value t47970 = ({ const Value t47966[] = {Value(t_25004), Value(16.5), Value(17.5)}; call(G.ease_28, undefined, t47966, uint32_t(3)); }); Jmax(num(t47970), (1.0 - num(({ const Value t47967[] = {Value(t_25004), Value((3.0 + (2.0 * num(({ const Value t47968[] = {Value(14.0)}; call(r_24977, undefined, t47968, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t47969[] = {Value(14.0)}; call(r_24977, undefined, t47969, uint32_t(1)); })))))}; call(G.ease_28, undefined, t47967, uint32_t(3)); })))); }); double wink_25006 = ((less(({ const Value t47971[] = {i_24979, Value(5.0)}; call(G.hash_29, undefined, t47971, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t47972[] = {i_24979, Value(std::floor((num(get(K_24975, NM(105), SITE(30320))) * 7.0)))}; call(G.hash_29, undefined, t47972, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_25007 = (on13_25005 * wink_25006);
if ((kind3_24990 == 1.0)) {
(void)({ const Value t47973[] = {K_24975, P14_24976, name_24996, Value((mid__24989 - 0.6)), Value((top2_24986 + 1.5)), Value(1.35), sign4_24999, Value(lit6_25007)}; call(G.neonText2_2082, undefined, t47973, uint32_t(8)); });
} else {
if (vert_24998) {
{
Value n3_25028 = lengthOf(name_24996, SITE(30321)); double sh3_25029 = Jmin(1.1, ((((top2_24986 + (H6_25003 * 0.6)) - y02_24985) - 0.4) / num(n3_25028)));
{ double q2_25030 = 0.0;
for (; less(Value(q2_25030), n3_25028, 0); (q2_25030 = (q2_25030 + 1.0))) {
(void)({ const Value t47975[] = {K_24975, P14_24976, element(name_24996, q2_25030), Value(cx_25002), Value(((top2_24986 + (H6_25003 * 0.62)) - ((q2_25030 + 1.0) * sh3_25029))), Value((sh3_25029 * 0.92)), sign4_24999, Value(lit6_25007)}; call(G.neonText2_2082, undefined, t47975, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t47976[] = {K_24975, P14_24976, name_24996, Value(cx_25002), Value(3.75), Value(1.15), sign4_24999, Value(lit6_25007)}; call(G.neonText2_2082, undefined, t47976, uint32_t(8)); });
}
}
if ((night11_25001 || (kind3_24990 == 1.0))) {
{ double e_25031 = 0.0;
for (; (e_25031 < fl_24983); (e_25031 = (e_25031 + 1.0))) {
{
double y_25032 = ((y02_24985 + (e_25031 * h4_24984)) + 2.4);
(void)({ const Value t47978[] = {K_24975, P14_24976, ((kind3_24990 == 1.0) ? listed({listed({listed({Value(a2_24987), Value((y_25032 + 0.3))}), listed({Value((a2_24987 + w_24988)), Value((y_25032 + 0.3))})})}) : listed({listed({listed({Value((a2_24987 + 0.6)), Value((y_25032 + 0.24))}), listed({Value(((cx_25002 - (W8_25000 * 0.62)) - 0.2)), Value((y_25032 + 0.24))})}), listed({listed({Value(((cx_25002 + (W8_25000 * 0.62)) + 0.2)), Value((y_25032 + 0.24))}), listed({Value(((a2_24987 + w_24988) - 0.6)), Value((y_25032 + 0.24))})})})), (truthy(double(i32(e_25031) & i32(1.0))) ? two6_24995 : col_24994), Value(1.2), Value(lit6_25007)}; call(G.tube4_2081, undefined, t47978, uint32_t(6)); });
}
} }
}
if (night11_25001) {
{
(void)({ const Value t47979[] = {K_24975, P14_24976, listed({listed({listed({Value((a2_24987 - 0.5)), Value(3.06)}), listed({Value(((a2_24987 + w_24988) + 0.5)), Value(3.06)})})}), two6_24995, Value(1.3), Value(lit6_25007)}; call(G.tube4_2081, undefined, t47979, uint32_t(6)); });
if (!(kind3_24990 == 1.0)) {
(void)({ const Value t47980[] = {K_24975, P14_24976, listed({listed({listed({Value((cx_25002 - W8_25000)), Value((top2_24986 + 0.1))}), listed({Value((cx_25002 - W8_25000)), Value((top2_24986 + (H6_25003 * 0.4)))}), listed({Value((cx_25002 - (W8_25000 * 0.62))), Value((top2_24986 + (H6_25003 * 0.4)))}), listed({Value((cx_25002 - (W8_25000 * 0.62))), Value((top2_24986 + (H6_25003 * 0.75)))}), listed({Value((cx_25002 - (W8_25000 * 0.3))), Value((top2_24986 + (H6_25003 * 0.75)))}), listed({Value((cx_25002 - (W8_25000 * 0.3))), Value((top2_24986 + H6_25003))}), listed({Value((cx_25002 + (W8_25000 * 0.3))), Value((top2_24986 + H6_25003))}), listed({Value((cx_25002 + (W8_25000 * 0.3))), Value((top2_24986 + (H6_25003 * 0.75)))}), listed({Value((cx_25002 + (W8_25000 * 0.62))), Value((top2_24986 + (H6_25003 * 0.75)))}), listed({Value((cx_25002 + (W8_25000 * 0.62))), Value((top2_24986 + (H6_25003 * 0.4)))}), listed({Value((cx_25002 + W8_25000)), Value((top2_24986 + (H6_25003 * 0.4)))}), listed({Value((cx_25002 + W8_25000)), Value((top2_24986 + 0.1))})})}), col_24994, Value(1.3), Value(lit6_25007)}; call(G.tube4_2081, undefined, t47980, uint32_t(6)); });
}
(void)({ const Value t47981[] = {K_24975, ({ const Value t47982 = P14_24976; ({ const Value t47983[] = {Value(cx_25002)}; invoke(t47982, NM(90), SITE(30322), t47983, uint32_t(1)); }); }), ({ const Value t47984 = P14_24976; ({ const Value t47985[] = {Value((top2_24986 - 2.0))}; invoke(t47984, NM(207), SITE(30323), t47985, uint32_t(1)); }); }), Value((9.0 * num(get(P14_24976, NM(200), SITE(30324))))), col_24994, Value(((0.24 * num(get(L3_24982, NM(189), SITE(30325)))) * lit6_25007))}; call(G.glow2_2080, undefined, t47981, uint32_t(6)); });
}
}
(void)({ double t47989 = (9.0 + (4.0 * num(({ const Value t47986[] = {Value(16.0)}; call(r_24977, undefined, t47986, uint32_t(1)); })))); double t47990 = ((num(i_24979) * 7.0) + 1.0); Value t47991 = ({ const Value t47987[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_24978, undefined, t47987, uint32_t(1)); }); f2832(K_24975, P14_24976, Value((-0.4)), Value(t47989), Value(t47990), t47991, (less(({ const Value t47988[] = {Value(17.0)}; call(r_24977, undefined, t47988, uint32_t(1)); }), Value(0.6), 0) ? TX(2033) : TX(2034))); });
return undefined;
}
Value w2853(const Call& c) { (void)c;  return Value(f2853(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// h4 87552
Value f3176(double i_27306, Value C5_27279) { Globals& G = *now_; 
return ({ const Value t53326[] = {get(C5_27279, NM(1), SITE(33553)), Value(i_27306)}; call(G.hash_29, undefined, t53326, uint32_t(2)); });
}
// sill2 88205
Value f3202(Value K_27579, Value q2_27580, Value X_27581) { Globals& G = *now_; 
const Value t53954 = ({ const Value t53953[] = {K_27579, X_27581}; call(G.quadOf_2671, undefined, t53953, uint32_t(2)); }); needObject(t53954); Value quad2_27582 = get(t53954, NM(1606), SITE(33899));
(void)({ const Value t53955[] = {G.Z0_2643, Value((num(G.Z1_2644) - 0.3)), Value(0.0), Value(0.0), TX(1434), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_27582, undefined, t53955, uint32_t(8)); });
const Value t53956 = K_27579; needObject(t53956); Value c2_27583 = get(t53956, NM(110), SITE(33900)); const Value t53958 = ({ const Value t53957[] = {K_27579, X_27581}; call(G.quadOf_2671, undefined, t53957, uint32_t(2)); }); needObject(t53958); Value p_27584 = get(t53958, NM(584), SITE(33901));
(void)({ double t53961 = (num(G.Z0_2643) - 0.1); Value t53962 = G.Z1_2644; f3203(Value(t53961), t53962, (-0.9), 0.9, ({ const Value t53959[] = {K_27579, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t53960[] = {K_27579}; call(G.soft5_2652, undefined, t53960, uint32_t(1)); }))))}; call(G.lit3_2653, undefined, t53959, uint32_t(3)); }), c2_27583, p_27584); });
(void)({ double t53964 = (num(G.Z0_2643) - 0.1); Value t53965 = G.Z1_2644; double t53966 = ((-G.T2_2672) - 0.06); double t53967 = (G.T2_2672 + 0.06); f3203(Value(t53964), t53965, t53966, t53967, ({ const Value t53963[] = {K_27579, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit3_2653, undefined, t53963, uint32_t(3)); }), c2_27583, p_27584); });
{ Value z_27591 = G.Z0_2643;
for (; ({ Value t53969 = z_27591; less(t53969, Value((num(G.Z1_2644) - 0.6)), 0); }); (void)(z_27591 = add(z_27591, Value(1.2)))) {
{
(void)({ Value t53972 = z_27591; Value t53973 = add(z_27591, Value(0.6)); f3203(t53972, t53973, (-0.9), (-0.5), ({ const Value t53970[] = {K_27579, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t53971[] = {K_27579}; call(G.soft5_2652, undefined, t53971, uint32_t(1)); }))))}; call(G.lit3_2653, undefined, t53970, uint32_t(3)); }), c2_27583, p_27584); });
(void)({ Value t53977 = add(z_27591, Value(0.6)); double t53978 = ({ Value t53974 = G.Z1_2644; Jmin(num(t53974), num(add(z_27591, Value(1.2)))); }); f3203(t53977, Value(t53978), 0.5, 0.9, ({ const Value t53975[] = {K_27579, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t53976[] = {K_27579}; call(G.soft5_2652, undefined, t53976, uint32_t(1)); }))))}; call(G.lit3_2653, undefined, t53975, uint32_t(3)); }), c2_27583, p_27584); });
}
} }
(void)({ q2_27580; undefined; });
return undefined;
}
// function 91684
Value w3351(const Call& c) { (void)c;   const Value c2_28687 = c.fn->held_()[0];   
return ({ const Value t56409 = c2_28687; invoke(t56409, NM(143), SITE(35437), nullptr, uint32_t(0)); });
}
// function 91844
Value w3361(const Call& c) { (void)c;     Value __28838 = c[0]; Value i_28839 = c[1]; 
return Value(Jmod(num(i_28839), 2.0));
}
// r 91962
Value f3372(double n3_28930, Value s2_28908) { Globals& G = *now_; 
return ({ const Value t56995[] = {s2_28908, Value(n3_28930), Value(31.0)}; call(G.hash_29, undefined, t56995, uint32_t(3)); });
}
// bigferry 93559
Value f3519(Value K_29985, Value i_29986, Value T4_29987) { Globals& G = *now_; 
const Value t59877 = listOf(({ const Value t59873[] = {({ Value t59876 = get(K_29985, NM(105), SITE(37024)); add(t59876, Value((500.0 * num(({ const Value t59874 = T4_29987; ({ const Value t59875[] = {Value(1.0)}; invoke(t59874, NM(108), SITE(37025), t59875, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_1875, undefined, t59873, uint32_t(4)); })); Value u_29988 = element(t59877, 0.0); Value off3_29989 = element(t59877, 1.0); Value h4_29990 = element(t59877, 2.0); Value z_29991 = add(get(i_29986, NM(88), SITE(37026)), off3_29989); Value P14_29992 = ({ const Value t59878[] = {K_29985, ({ const Value t59879 = K_29985; ({ const Value t59880[] = {add(get(i_29986, NM(64), SITE(37027)), u_29988), z_29991}; invoke(t59879, NM(268), SITE(37028), t59880, uint32_t(2)); }); }), ({ const Value t59881 = K_29985; ({ const Value t59882[] = {Value(0.0), z_29991}; invoke(t59881, NM(269), SITE(37029), t59882, uint32_t(2)); }); }), Value(({ Value t59883 = get(K_29985, NM(166), SITE(37030)); (num(t59883) / num(add(z_29991, get(K_29985, NM(257), SITE(37031))))); })), get(T4_29987, NM(204), SITE(37032)), ({ const Value t59884[] = {h4_29990, Value(0.2)}; call(G.broad_1876, undefined, t59884, uint32_t(2)); })}; call(G.pen6_2793, undefined, t59878, uint32_t(6)); }); Value q2_29993 = get(T4_29987, NM(206), SITE(37033)); const Value t59885 = K_29985; needObject(t59885); Value L3_29994 = get(t59885, NM(154), SITE(37034));
if ((({ Value t59889 = ({ const Value t59886 = P14_29992; ({ const Value t59887[] = {Value(0.0)}; invoke(t59886, NM(90), SITE(37035), t59887, uint32_t(1)); }); }); less(t59889, Value(({ Value t59888 = get(get(K_29985, NM(212), SITE(37036)), NM(0), SITE(37037)); (num(t59888) - (160.0 * num(get(P14_29992, NM(200), SITE(37038))))); })), 0); }) || ({ Value t59893 = ({ const Value t59890 = P14_29992; ({ const Value t59891[] = {Value(0.0)}; invoke(t59890, NM(90), SITE(37039), t59891, uint32_t(1)); }); }); less(t59893, ({ Value t59892 = get(K_29985, NM(272), SITE(37040)); add(t59892, Value((160.0 * num(get(P14_29992, NM(200), SITE(37041)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t59894 = P14_29992; ({ const Value t59895[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t59896[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_29993, undefined, t59896, uint32_t(1)); })}; invoke(t59894, NM(211), SITE(37042), t59895, uint32_t(2)); }); });
(void)({ const Value t59897 = P14_29992; ({ const Value t59898[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t59899[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_29993, undefined, t59899, uint32_t(1)); })}; invoke(t59897, NM(211), SITE(37043), t59898, uint32_t(2)); }); });
(void)({ const Value t59900 = P14_29992; ({ const Value t59901[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t59902[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29993, undefined, t59902, uint32_t(1)); })}; invoke(t59900, NM(212), SITE(37044), t59901, uint32_t(5)); }); });
(void)({ const Value t59903 = P14_29992; ({ const Value t59904[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t59905[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29993, undefined, t59905, uint32_t(1)); })}; invoke(t59903, NM(212), SITE(37045), t59904, uint32_t(5)); }); });
(void)({ const Value t59906 = P14_29992; ({ const Value t59907[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t59908[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29993, undefined, t59908, uint32_t(1)); })}; invoke(t59906, NM(212), SITE(37046), t59907, uint32_t(5)); }); });
(void)({ const Value t59909 = P14_29992; ({ const Value t59910[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t59911[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29993, undefined, t59911, uint32_t(1)); })}; invoke(t59909, NM(212), SITE(37047), t59910, uint32_t(5)); }); });
(void)({ const Value t59912 = P14_29992; ({ const Value t59913[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t59914[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29993, undefined, t59914, uint32_t(1)); }), Value(false)}; invoke(t59912, NM(212), SITE(37048), t59913, uint32_t(6)); }); });
(void)({ const Value t59915[] = {K_29985, P14_29992, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_29986, NM(86), SITE(37049)), made(SHAPE(527), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2809, undefined, t59915, uint32_t(10)); });
(void)({ const Value t59916 = P14_29992; ({ const Value t59917[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t59918[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_29993, undefined, t59918, uint32_t(1)); }), Value(false)}; invoke(t59916, NM(212), SITE(37050), t59917, uint32_t(6)); }); });
if (less(({ const Value t59919[] = {K_29985}; call(G.eve3_2802, undefined, t59919, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t59920 = P14_29992; ({ const Value t59921[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t59922 = K_29985; ({ const Value t59923[] = {({ const Value t59924 = K_29985; ({ const Value t59925[] = {get(L3_29994, NM(246), SITE(37051)), G.WHITE23_2782, Value(0.5)}; invoke(t59924, NM(199), SITE(37052), t59925, uint32_t(3)); }); }), Value(0.4)}; invoke(t59922, NM(198), SITE(37053), t59923, uint32_t(2)); }); }), Value(false)}; invoke(t59920, NM(211), SITE(37054), t59921, uint32_t(3)); }); });
}
(void)({ const Value t59926[] = {K_29985, P14_29992, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_29986, NM(86), SITE(37055)), ({ const Value t59927 = K_29985; ({ const Value t59928[] = {get(L3_29994, NM(246), SITE(37056)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t59927, NM(199), SITE(37057), t59928, uint32_t(3)); }); })}; call(G.steam_2851, undefined, t59926, uint32_t(9)); });
return undefined;
}
Value w3519(const Call& c) { (void)c;  return Value(f3519(c[0], c[1], c[2])); }
// function 94552
Value w3540(const Call& c) { (void)c;   const Value x_30100 = c.fn->held_()[0]; const double e_30115 = num(c.fn->held_()[1]); const double h4_30109 = num(c.fn->held_()[2]); const double R3_30110 = num(c.fn->held_()[3]);  Value __30116 = c[0]; Value q2_30117 = c[1]; 
return listed({listed({Value(({ double t60278 = (num(x_30100) - e_30115); (t60278 + ((num(add(q2_30117, Value(1.0))) * e_30115) * 0.2)); })), Value((h4_30109 + (R3_30110 * 0.1)))}), listed({Value((({ double t60279 = (num(x_30100) - e_30115); (t60279 + ((num(add(q2_30117, Value(1.0))) * e_30115) * 0.2)); }) + 0.1)), Value((h4_30109 + (R3_30110 * 0.9)))})});
}
// function 97747
Value w3602(const Call& c) { (void)c;   const Value w_30577 = c.fn->held_()[0]; const double S03_30574 = num(c.fn->held_()[1]); const Value len_30575 = c.fn->held_()[2];  Value u_30580 = c[0]; 
return Value(less(({ const Value t61139 = w_30577; ({ const Value t61140[] = {Value((S03_30574 + (num(u_30580) * num(len_30575)))), Value(function(w3603, "", 1, {}, 2))}; invoke(t61139, NM(274), SITE(37661), t61140, uint32_t(2)); }); }), Value(0.1), 1));
}
// f3 98637
Value f3663(double t2_31050, Value yy_31051, Value hh_31052, Value a2_31031, Value b_31032, Value side7_31017, Value out9_30907) { 
return ({ Value t61799 = f3660(a2_31031, Value(Jmin(num(yy_31051), num(hh_31052))), MISSING, side7_31017, out9_30907); f3661(t61799, f3660(b_31032, Value(Jmin(num(yy_31051), num(hh_31052))), MISSING, side7_31017, out9_30907), t2_31050); });
}
// cuts2 103798
Value f3878(Value b_32473, Box* over21_32306, Value f3_32266, Value s2_32288) { Globals& G = *now_; 
if (truthy(({ const Value t64348 = lengthOf(over21_32306->v, SITE(39687)); truthy(t64348) ? t64348 : get(over21_32306->v, NM(840), SITE(39688)); }))) {
return over21_32306->v;
}
for (Walk t64349(get(f3_32266, NM(168), SITE(39689))); t64349.next();) { Value q2_32474 = t64349.now();
{
if (((equal(q2_32474, s2_32288) || ({ Value t64350 = get(q2_32474, NM(97), SITE(39690)); less(t64350, get(s2_32288, NM(97), SITE(39691)), 0); })) || equal(get(q2_32474, NM(1686), SITE(39692)), TX(2399)))) {
continue;
}
Value bs_32475 = ({ const Value t64351[] = {Value(({ Value t64352 = get(q2_32474, NM(611), SITE(39693)); Jmax(num(t64352), num(get(s2_32288, NM(611), SITE(39694)))); }))}; call(b_32473, undefined, t64351, uint32_t(1)); });
bool level2_32476 = (less(({ const Value t64353[] = {Value((num(get(q2_32474, NM(76), SITE(39695))) - num(bs_32475)))}; call(G.abs10_3232, undefined, t64353, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t64354[] = {get(q2_32474, NM(612), SITE(39696))}; call(b_32473, undefined, t64354, uint32_t(1)); }), bs_32475));
for (Walk t64355(listed({(level2_32476 ? null : q2_32474), get(q2_32474, NM(217), SITE(39697))})); t64355.next();) { Value e_32477 = t64355.now();
if (truthy(({ const Value t64357 = e_32477; !truthy(t64357) ? t64357 : Value(less(({ const Value t64356[] = {get(e_32477, NM(304), SITE(39698)), get(e_32477, NM(610), SITE(39699)), Value((num(get(s2_32288, NM(304), SITE(39700))) - 2.0)), add(get(s2_32288, NM(610), SITE(39701)), Value(2.0))}; call(G.cross3_3241, undefined, t64356, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t64358 = over21_32306->v; ({ const Value t64359[] = {({ const Value t64360[] = {e_32477}; call(G.hull3_3252, undefined, t64360, uint32_t(1)); })}; invoke(t64358, NM(5), SITE(39702), t64359, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t64361 = 1.0; set(over21_32306->v, NM(840), Value(t64361), SITE(39703)); t64361; });
return over21_32306->v;
}
// tokyo 106039
Value f4108(Value sc_33863, Value L3_33864, Value at14_33865, Value out9_33866) { Globals& G = *now_; 
Value w_33867 = get(sc_33863, NM(30), SITE(41398)); Value S03_33868 = get(out9_33866, NM(64), SITE(41399)); Value S110_33869 = add(S03_33868, get(out9_33866, NM(11), SITE(41400))); Value V3_33870 = Value(array());
for (Walk t66773(f23(w_33867, S03_33868, S110_33869)); t66773.next();) { Value q2_33871 = t66773.now();
{
if (equal(get(q2_33871, NM(70), SITE(41401)), TX(2192))) {
(void)f4109(sc_33863, L3_33864, at14_33865, out9_33866, q2_33871, V3_33870);
} else {
if (equal(get(q2_33871, NM(70), SITE(41402)), TX(308))) {
(void)f4116(sc_33863, L3_33864, at14_33865, out9_33866, q2_33871);
} else {
if (truthy(({ const Value t66774 = listed({TX(2194), TX(1891), TX(2193)}); ({ const Value t66775[] = {get(q2_33871, NM(70), SITE(41403))}; invoke(t66774, NM(249), SITE(41404), t66775, uint32_t(1)); }); }))) {
(void)f4127(sc_33863, L3_33864, at14_33865, out9_33866, q2_33871, V3_33870);
}
}
}
}
}
(void)({ const Value t66776[] = {sc_33863, out9_33866, V3_33870}; call(G.hang_3364, undefined, t66776, uint32_t(3)); });
return undefined;
}
// F6 106055
double f4111(Value p_33898) { Globals& G = *now_; 
return ({ double t66855 = (-num(get(p_33898, NM(1647), SITE(41447)))); (t66855 - G.ARCH_3367); });
}
Value w4111(const Call& c) { (void)c;  return Value(f4111(c[0])); }
// function 106202
Value w4133(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34023 = c.fn->held_()[0]; const Value id_34017 = c.fn->held_()[1];  const Value t67001 = listOf(c[0]); Value zr_34030 = element(t67001, 0.0); Value W8_34031 = element(t67001, 1.0); Value high4_34032 = element(t67001, 2.0); Value per_34033 = element(t67001, 3.0); Value t67002 = element(t67001, 4.0); if (t67002.undef()) t67002 = zr_34030; Value z_34034 = t67002; 
Value q2_34035 = Value(array());
{ Box* x_34036 = box(Value((std::ceil(((num(get(c2_34023, NM(78), SITE(41538))) / num(W8_34031)) - 0.5)) * num(W8_34031))));
for (bool t67003 = false;; t67003 = true) { if (t67003) { x_34036 = box(x_34036->v); (void)(x_34036->v = add(x_34036->v, W8_34031));
 } if (!({ Value t67005 = ({ Value t67004 = x_34036->v; add(t67004, Value((num(W8_34031) / 2.0))); }); less(t67005, get(c2_34023, NM(65), SITE(41539)), 2); })) break;
{
Value i_34037 = made(SHAPE(621), {zr_34030, z_34034, W8_34031, Value((-1.0)), element(G.DRAW2_3382, id_34017)});
(void)({ const Value t67006 = q2_34035; ({ const Value t67007[] = {made(SHAPE(622), {({ Value t67008 = x_34036->v; add(t67008, Value((num(W8_34031) / 2.0))); }), z_34034, listed({add(W8_34031, Value(1.0)), high4_34032, per_34033}), Value(function(w4134, "paint", 1, {i_34037, Value(reinterpret_cast<uint64_t>(x_34036), 0), W8_34031}, 2))})}; invoke(t67006, NM(5), SITE(41540), t67007, uint32_t(1)); }); });
}
} }
return q2_34035;
}
// function 106344
Value w4167(const Call& c) { (void)c;     Value v_34236 = c[0]; 
return Value((num(v_34236) * 0.95));
}
// inside 108667
Value w4238(const Call& c) { Globals& G = *now_; (void)c;   const double H6_34558 = num(c.fn->held_()[0]); const double k_34556 = num(c.fn->held_()[1]); const double W8_34557 = num(c.fn->held_()[2]); const Value d_34559 = c.fn->held_()[3];  Value y_34590 = c[0]; Value x_34591 = c[1]; Value dir_34592 = c[2]; 
double r_34593 = Jround(((H6_34558 - 2.0) - (num(y_34590) * k_34556)));
if (((r_34593 < 0.0) || (r_34593 >= H6_34558))) {
return x_34591;
}
{ double q2_34594 = 0.0;
for (; (q2_34594 < 18.0); (void)(q2_34594 = (q2_34594 + (1.0 / k_34556)))) {
{
Value i_34595 = ({ const Value t67662[] = {Value(Jround(((num(add(x_34591, Value((num(dir_34592) * q2_34594)))) * k_34556) + 4.0))), Value(0.0), Value((W8_34557 - 1.0))}; call(G.clamp_25, undefined, t67662, uint32_t(3)); });
if (less(element(d_34559, add(Value((r_34593 * W8_34557)), i_34595)), Value(150.0), 1)) {
return add(x_34591, Value((num(dir_34592) * q2_34594)));
}
}
} }
return x_34591;
}
// function 108814
Value w4263(const Call& c) { (void)c;   const Value wide0_34654 = c.fn->held_()[0];  Value __34714 = c[0]; Value i_34715 = c[1]; 
double r_34716 = Jmin(Jmin(9.0, num(i_34715)), ((num(lengthOf(wide0_34654, SITE(42340))) - 1.0) - num(i_34715)));
Value s2_34717 = Value(0.0);
{ double e_34718 = (-r_34716);
for (; (e_34718 <= r_34716); (e_34718 = (e_34718 + 1.0))) {
(void)(s2_34717 = ({ Value t68415 = s2_34717; add(t68415, element(wide0_34654, add(i_34715, Value(e_34718)))); }));
} }
return Value((num(s2_34717) / ((2.0 * r_34716) + 1.0)));
}
// lid7 108873
Value f4270(double z_34784, Value E2_34614, Value Ol_34633, Value len_34625) { Globals& G = *now_; 
return (truthy(({ const Value t68458 = get(E2_34614, NM(1127), SITE(42364)); !truthy(t68458) ? t68458 : Value(less(Value(z_34784), element(({ const Value t68456 = get(E2_34614, NM(1127), SITE(42365)); ({ const Value t68457[] = {Value((-1.0))}; invoke(t68456, NM(6), SITE(42366), t68457, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t68455[] = {get(E2_34614, NM(1127), SITE(42363)), Value(z_34784)}; call(G.line4_3444, undefined, t68455, uint32_t(2)); }) : f4259(Value(z_34784), Ol_34633, len_34625));
}
// d 109062
double f4316(Value z_35017, Value skin3_34858, Value O2_34835, Value len_34625, Box* topH_34658, Value base9_34837, Value roof4_34838, Value E2_34614, Value bay4_34839) { 
const Value t68689 = listOf(f4282(z_35017, O2_34835, len_34625, topH_34658, base9_34837, roof4_34838, E2_34614, bay4_34839)); Value t_35018 = element(t68689, 0.0); Value b_35019 = element(t68689, 1.0);
return ({ double t68690 = (num(t_35018) - Jmin(3.2, ((num(t_35018) - num(b_35019)) * 0.25))); Jmin(t68690, num(get(skin3_34858, NM(38), SITE(42457)))); });
}
// function 109249
Value w4354(const Call& c) { (void)c;   const Value roof4_34838 = c.fn->held_()[0]; const double H6_35261 = num(c.fn->held_()[1]); Box* run9_35262 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_35248 = c.fn->held_()[3]; const double dz_35252 = num(c.fn->held_()[4]); Box* best2_35263 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_35264 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_35271 = c[0]; Value i_35272 = c[1]; 
(void)(run9_35262->v = (truthy(({ const Value t68809 = ({ const Value t68808 = t_35271; !truthy(t68808) ? t68808 : Value(less(t_35271, add(roof4_34838, Value(((H6_35261 - num(roof4_34838)) * 0.55))), 1)); }); !truthy(t68809) ? t68809 : Value((!truthy(run9_35262->v) || (std::fabs((num(t_35271) - num(element(top2_35248, (num(i_35272) - 1.0))))) < 9.0))); })) ? add(run9_35262->v, Value(dz_35252)) : Value(0.0)));
if (({ Value t68810 = run9_35262->v; less(t68810, best2_35263->v, 1); })) {
{
(void)(best2_35263->v = run9_35262->v);
(void)(end_35264->v = i_35272);
}
}
return undefined;
}
// function 136486
Value w4546(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_36351 = c.fn->held_()[0]; const Value g_36353 = c.fn->held_()[1]; const Value s2_36352 = c.fn->held_()[2]; const Value pale2_36355 = c.fn->held_()[3]; const Value x_36343 = c.fn->held_()[4]; const Value k_36345 = c.fn->held_()[5]; const Value cx_36346 = c.fn->held_()[6]; const Value cy_36347 = c.fn->held_()[7];  const Value t71105 = listOf(c[0]); Value X_36359 = element(t71105, 0.0); Value Y_36360 = element(t71105, 1.0); Value big3_36361 = element(t71105, 2.0); Value n3_36362 = c[1]; 
double N8_36363 = 11.0; double L3_36364 = (((22.0 + (46.0 * Jmin(1.0, num(h4_36351)))) * num(big3_36361)) * num(g_36353)); Value ray_36365 = Value(array());
{ double i_36366 = 0.0;
for (; (i_36366 < N8_36363); (i_36366 = (i_36366 + 1.0))) {
{
double a2_36367 = ({ double t71111 = (({ double t71110 = i_36366; (t71110 + (0.7 * num(({ const Value t71107[] = {Value(({ double t71109 = ({ double t71108 = i_36366; (t71108 + (num(n3_36362) * 31.0)); }); (t71109 + (num(element(s2_36352, 5.0)) * 9.0)); }))}; call(G.rand_4108, undefined, t71107, uint32_t(1)); })))); }) / N8_36363); (t71111 * G.TAU63_4105); }); double l_36368 = (L3_36364 * (0.45 + (0.75 * num(({ const Value t71112[] = {Value(({ double t71114 = ({ double t71113 = (i_36366 * 3.0); (t71113 + (num(n3_36362) * 17.0)); }); (t71114 + (num(element(s2_36352, 4.0)) * 9.0)); }))}; call(G.rand_4108, undefined, t71112, uint32_t(1)); }))))); Value pts3_36369 = listed({listed({X_36359, Y_36360})});
{ double q2_36370 = 1.0;
for (; (q2_36370 < 5.0); (q2_36370 = (q2_36370 + 1.0))) {
(void)({ const Value t71116 = pts3_36369; ({ const Value t71117[] = {listed({add(X_36359, Value((({ double t71120 = (std::cos((a2_36367 + ((num(({ const Value t71118[] = {add(Value(({ double t71119 = (i_36366 * 7.0); (t71119 + q2_36370); })), n3_36362)}; call(G.rand_4108, undefined, t71118, uint32_t(1)); })) - 0.5) * 0.28))) * l_36368); (t71120 * q2_36370); }) / 4.0))), add(Y_36360, Value((({ double t71123 = (std::sin((a2_36367 + ((num(({ const Value t71121[] = {add(Value(({ double t71122 = (i_36366 * 9.0); (t71122 + q2_36370); })), n3_36362)}; call(G.rand_4108, undefined, t71121, uint32_t(1)); })) - 0.5) * 0.28))) * l_36368); (t71123 * q2_36370); }) / 4.0)))})}; invoke(t71116, NM(5), SITE(43656), t71117, uint32_t(1)); }); });
} }
(void)({ const Value t71124 = ray_36365; ({ const Value t71125[] = {pts3_36369}; invoke(t71124, NM(5), SITE(43657), t71125, uint32_t(1)); }); });
}
} }
for (Walk t71126(listed({listed({Value(0.12), TX(2604), Value(0.2)}), listed({Value(0.0), glue({TX(75), pale2_36355, TX(25), add(pale2_36355, Value(6.0)), TX(25), add(pale2_36355, Value(10.0)), TX(2605)}), Value(0.13)})})); t71126.next();) { const Value t71127 = listOf(t71126.now()); Value o_36371 = element(t71127, 0.0); Value c2_36372 = element(t71127, 1.0); Value W8_36373 = element(t71127, 2.0);
{
(void)({ const Value t71128 = c2_36372; set(x_36343, NM(140), t71128, SITE(43658)); t71128; });
(void)({ const double t71129 = Jmax(0.6, (num(W8_36373) * num(k_36345))); set(x_36343, NM(144), Value(t71129), SITE(43659)); t71129; });
(void)({ const Value t71130 = x_36343; invoke(t71130, NM(141), SITE(43660), nullptr, uint32_t(0)); });
for (Walk t71131(ray_36365); t71131.next();) { Value r_36374 = t71131.now();
(void)({ const Value t71132 = r_36374; ({ const Value t71133[] = {Value(function(w4547, "", 2, {x_36343, o_36371, cx_36346, k_36345, cy_36347}, 2))}; invoke(t71132, NM(12), SITE(43661), t71133, uint32_t(1)); }); });
}
{ double q2_36378 = 1.0;
for (; (q2_36378 < 4.0); (q2_36378 = (q2_36378 + 1.0))) {
{ double i_36379 = 0.0;
for (; (i_36379 < N8_36363); (i_36379 = (i_36379 + 1.0))) {
if (less(({ const Value t71136[] = {add(Value(({ double t71137 = (i_36379 * 13.0); (t71137 + (q2_36378 * 5.0)); })), n3_36362)}; call(G.rand_4108, undefined, t71136, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_36380 = ({ Value t71138 = element(ray_36365, i_36379); element(t71138, q2_36378); }); Value b_36381 = ({ Value t71139 = element(ray_36365, Jmod((i_36379 + 1.0), N8_36363)); element(t71139, q2_36378); });
(void)({ const Value t71140 = x_36343; ({ Arr* t71141 = array(1); spread(t71141, ({ Value t71142 = add(element(a2_36380, 0.0), o_36371); f4545(t71142, Value((num(element(a2_36380, 1.0)) - num(o_36371))), cx_36346, k_36345, cy_36347); })); const Value t71141r = invoke(t71140, NM(148), SITE(43662), t71141->a, uint32_t(t71141->n)); keep(t71141); t71141r; }); });
(void)({ const Value t71143 = x_36343; ({ Arr* t71144 = array(1); spread(t71144, ({ Value t71145 = add(element(b_36381, 0.0), o_36371); f4545(t71145, Value((num(element(b_36381, 1.0)) - num(o_36371))), cx_36346, k_36345, cy_36347); })); const Value t71144r = invoke(t71143, NM(147), SITE(43663), t71144->a, uint32_t(t71144->n)); keep(t71144); t71144r; }); });
}
}
} }
} }
(void)({ const Value t71146 = x_36343; invoke(t71146, NM(145), SITE(43664), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71147 = glue({TX(75), pale2_36355, TX(25), add(pale2_36355, Value(6.0)), TX(25), add(pale2_36355, Value(10.0)), TX(1355)}); set(x_36343, NM(49), t71147, SITE(43665)); t71147; });
(void)({ const Value t71148 = x_36343; invoke(t71148, NM(141), SITE(43666), nullptr, uint32_t(0)); });
{ double i_36382 = 0.0;
for (; (i_36382 < N8_36363); (i_36382 = (i_36382 + 1.0))) {
{
Value r_36383 = element(element(ray_36365, i_36382), 1.0);
(void)({ const Value t71150 = x_36343; const Value t71151 = element(t71150, (truthy(i_36382) ? TX(89) : TX(90))); ({ Arr* t71152 = array(1); spread(t71152, ({ Value t71153 = add(X_36359, Value(((num(element(r_36383, 0.0)) - num(X_36359)) * 0.5))); f4545(t71153, add(Y_36360, Value(((num(element(r_36383, 1.0)) - num(Y_36360)) * 0.5))), cx_36346, k_36345, cy_36347); })); const Value t71152r = call(t71151, t71150, t71152->a, uint32_t(t71152->n)); keep(t71152); t71152r; }); });
}
} }
(void)({ const Value t71154 = x_36343; invoke(t71154, NM(143), SITE(43667), nullptr, uint32_t(0)); });
return undefined;
}
// function 137290
Value w4565(const Call& c) { (void)c;     Value g_36453 = c[0]; 
return lengthOf(get(g_36453, NM(1376), SITE(43742)), SITE(43743));
}
// t 137858
double f4579(double d_36537, Value g_36533) { 
Value k_36538 = ({ const Value t71455 = g_36533; ({ const Value t71456[] = {Value(function(w4580, "", 1, {Value(d_36537)}, 2))}; invoke(t71455, NM(480), SITE(43869), t71456, uint32_t(1)); }); });
return (less(k_36538, Value(1.0), 0) ? NAN : ((num(k_36538) - ({ double t71458 = (num(element(g_36533, k_36538)) - d_36537); (t71458 / Jmax(0.000001, ({ Value t71457 = element(g_36533, k_36538); (num(t71457) - num(element(g_36533, (num(k_36538) - 1.0)))); }))); })) / 10.0));
}
// function 137915
Value w4586(const Call& c) { (void)c;     Value a2_36570 = c[0]; Value v_36571 = c[1]; 
return add(a2_36570, Value((num(v_36571) * num(v_36571))));
}
// function 141318
Value w4596(const Call& c) { (void)c;   const Value n3_36640 = c.fn->held_()[0]; const Value left_36638 = c.fn->held_()[1];  Value q3_36646 = c[0]; 
return Value(({ double t71641 = (num(element(n3_36640, get(q3_36646, NM(46), SITE(43949)))) * 2.0); less(Value(t71641), lengthOf(left_36638, SITE(43950)), 1); }));
}
// fell 146241
Value f4629(Value s2_36854, Value c2_36855, Value where_36856, Box* stamp3_36746, Box* note2_36739) { Globals& G = *now_; 
Value D9_36857 = ({ Value t71907 = G.DOOMED_165; element(t71907, get(c2_36855, NM(1878), SITE(44248))); });
(void)({ const double t71908 = 0.0; put(c2_36855, get(D9_36857, NM(483), SITE(44249)), Value(t71908)); t71908; });
Value d_36858 = get(get(s2_36854, NM(1875), SITE(44250)), NM(1878), SITE(44251));
if (truthy(d_36858)) {
(void)({ const Value t71909 = global(NM(2), SITE(44252)); ({ const Value t71910[] = {d_36858, made(SHAPE(681), {TX(2652), add(({ const Value t71911[] = {s2_36854}; call(stamp3_36746->v, undefined, t71911, uint32_t(1)); }), Value(1.0))})}; invoke(t71909, NM(406), SITE(44253), t71910, uint32_t(2)); }); });
}
(void)({ const Value t71912[] = {s2_36854, ({ const Value t71913 = element(get(D9_36857, NM(1879), SITE(44254)), where_36856); truthy(t71913) ? t71913 : get(get(D9_36857, NM(1879), SITE(44255)), NM(391), SITE(44256)); }), TX(2653)}; call(note2_36739->v, undefined, t71912, uint32_t(3)); });
return get(D9_36857, NM(1880), SITE(44257));
}
Value w4629(const Call& c) { (void)c; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4629(c[0], c[1], c[2], stamp3_36746, note2_36739)); }
// function 147504
Value w4750(const Call& c) { (void)c;   const Value st4_37211 = c.fn->held_()[0]; const Value x_37212 = c.fn->held_()[1];  Value t2_37217 = c[0]; 
return ({ const bool t72895 = (!truthy(({ const Value t72887 = get(st4_37211, NM(1844), SITE(45231)); ({ const Value t72888[] = {element(t2_37217, 0.0)}; invoke(t72887, NM(249), SITE(45232), t72888, uint32_t(1)); }); })) && (less(get(x_37212, NM(97), SITE(45235)), Value(1.0), 0) ? (equal(element(t2_37217, 1.0), Value(1.0)) && equal(element(t2_37217, 2.0), Value(99.0))) : (({ Value t72889 = get(x_37212, NM(97), SITE(45233)); less(t72889, element(t2_37217, 1.0), 3); }) && ({ Value t72890 = get(x_37212, NM(97), SITE(45234)); less(t72890, element(t2_37217, 2.0), 2); })))); !t72895 ? Value(t72895) : ({ const bool t72894 = !truthy(element(t2_37217, 5.0)); t72894 ? Value(t72894) : ({ const Value t72891 = t2_37217; const Value t72892 = element(t72891, Value(5.0)); ({ const Value t72893[] = {x_37212}; call(t72892, t72891, t72893, uint32_t(1)); }); }); }); });
}
// bark2 147517
Value f4752(Value s2_37219, Value id_37220, Value how_37221, Value m3_37222, Box* ctx_37154, Box* n3_37153, Value D9_37152) { Globals& G = *now_; if (missing(m3_37222)) m3_37222 = Value(object()); 
Value l_37223 = ({ Value t72897; t72897 = ({ const Value t72898 = element(G.BARKS_4393, id_37220); if (t72898.none()) goto L72896; element(t72898, how_37221); }); L72896: t72897; });
if (!truthy(l_37223)) {
return TX(26);
}
Value st4_37224 = get(s2_37219, NM(1934), SITE(45236)); Value x_37225 = ({ Obj* t72899 = object(3); copyInto(t72899, f4761(s2_37219, n3_37153, D9_37152)); t72899->put(NM(1948), ({ Value t72902 = ({ const Value t72900 = get(m3_37222, NM(30), SITE(45237)); truthy(t72900) ? t72900 : Value(0.0); }); add(t72902, ({ const Value t72901 = get(m3_37222, NM(168), SITE(45238)); truthy(t72901) ? t72901 : Value(0.0); })); })); t72899->put(NM(311), ({ const Value t72903 = get(m3_37222, NM(311), SITE(45239)); truthy(t72903) ? t72903 : Value(0.0); })); Value{t72899}; }); Value q2_37226 = (truthy(st4_37224) ? ({ const Value t72905 = get(st4_37224, NM(529), SITE(45240)); const Value t72906 = add(id_37220, how_37221); Value t72904 = element(t72905, t72906); if (!truthy(t72904)) { t72904 = Value(array()); put(t72905, t72906, t72904); } t72904; }) : Value(array())); Value can5_37227 = ({ const Value t72909 = ({ const Value t72907 = l_37223; ({ const Value t72908[] = {Value(function(w4753, "", 2, {}, 2))}; invoke(t72907, NM(41), SITE(45241), t72908, uint32_t(1)); }); }); ({ const Value t72910[] = {Value(function(w4754, "", 1, {l_37223, x_37225}, 2))}; invoke(t72909, NM(4), SITE(45242), t72910, uint32_t(1)); }); });
Value free4_37228 = ({ const Value t72911 = can5_37227; ({ const Value t72912[] = {Value(function(w4755, "", 1, {q2_37226}, 2))}; invoke(t72911, NM(4), SITE(45243), t72912, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_37228, SITE(45244)))) {
{
(void)({ const Value t72913 = q2_37226; ({ const Value t72914[] = {Value(0.0), Value((num(lengthOf(q2_37226, SITE(45245))) - 1.0))}; invoke(t72913, NM(292), SITE(45246), t72914, uint32_t(2)); }); });
(void)(free4_37228 = ({ const Value t72915 = can5_37227; ({ const Value t72916[] = {Value(function(w4756, "", 1, {q2_37226}, 2))}; invoke(t72915, NM(4), SITE(45247), t72916, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_37228, SITE(45248)))) {
(void)(free4_37228 = can5_37227);
}
}
}
Value own8_37229 = ({ const Value t72917 = free4_37228; ({ const Value t72918[] = {Value(function(w4757, "", 1, {l_37223}, 2))}; invoke(t72917, NM(4), SITE(45249), t72918, uint32_t(1)); }); }); Value k_37230 = (truthy(lengthOf(own8_37229, SITE(45257))) ? element(own8_37229, 0.0) : ({ Value t72925 = free4_37228; element(t72925, std::floor(({ Value t72924 = ({ const Value t72919[] = {({ const Value t72920 = get(s2_37219, NM(86), SITE(45250)); truthy(t72920) ? t72920 : Value(1.0); }), get(x_37225, NM(1326), SITE(45251)), get(get(s2_37219, NM(1862), SITE(45252)), NM(944), SITE(45253)), ({ Value t72923 = lengthOf(id_37220, SITE(45254)); add(t72923, ({ const Value t72921 = how_37221; ({ const Value t72922[] = {Value(0.0)}; invoke(t72921, NM(132), SITE(45255), t72922, uint32_t(1)); }); })); })}; call(G.hash_29, undefined, t72919, uint32_t(4)); }); (num(t72924) * num(lengthOf(free4_37228, SITE(45256)))); }))); }));
(void)({ const Value t72926 = q2_37226; ({ const Value t72927[] = {k_37230}; invoke(t72926, NM(5), SITE(45258), t72927, uint32_t(1)); }); });
return element(element(l_37223, k_37230), 0.0);
}
Value w4752(const Call& c) { (void)c; Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_37152 = c.fn->held_()[2]; return Value(f4752(c[0], c[1], c[2], c[3], ctx_37154, n3_37153, D9_37152)); }
// function 148393
Value w4861(const Call& c) { (void)c;   const Value n3_37592 = c.fn->held_()[0];  Value x_37593 = c[0]; 
return Value(equal(get(x_37593, NM(1485), SITE(46209)), n3_37592));
}
// situation 148464
Value f4865(Value s2_37609) { Globals& G = *now_; 
Value seen2_37610 = ({ const Value t74080 = get(s2_37609, NM(1875), SITE(46267)); Value t74079 = get(t74080, NM(1000), SITE(46265)); if (!truthy(t74079)) { t74079 = Value(array()); set(t74080, NM(1000), t74079, SITE(46266)); } t74079; }); Value free__37611 = ({ const Value t74083 = ({ const Value t74081 = global(NM(2), SITE(46268)); ({ const Value t74082[] = {G.SITS2_4560}; invoke(t74081, NM(421), SITE(46269), t74082, uint32_t(1)); }); }); ({ const Value t74084[] = {Value(function(w4866, "", 1, {seen2_37610, s2_37609}, 2))}; invoke(t74083, NM(4), SITE(46270), t74084, uint32_t(1)); }); });
if (less(lengthOf(seen2_37610, SITE(46271)), Value(13.0), 1)) {
(void)({ const Value t74085 = seen2_37610; ({ const Value t74086[] = {Value(0.0), Value(8.0)}; invoke(t74085, NM(292), SITE(46272), t74086, uint32_t(2)); }); });
}
Value k_37612 = ({ const Value t74087[] = {s2_37609, free__37611}; call(G.pick4_4406, undefined, t74087, uint32_t(2)); });
if (!truthy(k_37612)) {
return null;
}
(void)({ const Value t74088 = seen2_37610; ({ const Value t74089[] = {k_37612}; invoke(t74088, NM(5), SITE(46273), t74089, uint32_t(1)); }); });
Value q2_37613 = element(G.SITS2_4560, k_37612); Value id_37614 = ({ const Value t74095 = get(q2_37613, NM(1), SITE(46274)); truthy(t74095) ? t74095 : (truthy(get(q2_37613, NM(891), SITE(46278))) ? ({ const Value t74090[] = {s2_37609, ({ const Value t74093 = ({ const Value t74091 = global(NM(2), SITE(46275)); ({ const Value t74092[] = {G.RIVALS_4455}; invoke(t74091, NM(421), SITE(46276), t74092, uint32_t(1)); }); }); ({ const Value t74094[] = {Value(function(w4867, "", 1, {s2_37609}, 2))}; invoke(t74093, NM(4), SITE(46277), t74094, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t74090, uint32_t(2)); }) : null); }); Value r_37615 = ({ const Value t74096 = element(G.RIVALS_4455, id_37614); truthy(t74096) ? t74096 : s2_37609; });
return made(SHAPE(765), {k_37612, id_37614, ({ const Value t74097 = q2_37613; ({ const Value t74098[] = {r_37615}; invoke(t74097, NM(1888), SITE(46279), t74098, uint32_t(1)); }); }), ({ const Value t74099 = q2_37613; ({ const Value t74100[] = {r_37615}; invoke(t74099, NM(60), SITE(46280), t74100, uint32_t(1)); }); }), get(q2_37613, NM(75), SITE(46281)), (equal(Value(kindOf(get(q2_37613, NM(76), SITE(46284)))), TX(98)) ? ({ const Value t74101 = q2_37613; ({ const Value t74102[] = {r_37615}; invoke(t74101, NM(76), SITE(46282), t74102, uint32_t(1)); }); }) : get(q2_37613, NM(76), SITE(46283)))});
}
// function 150056
Value w4936(const Call& c) { (void)c;   const Value car3_37894 = c.fn->held_()[0];  Value x_37906 = c[0]; 
return Value(!equal(x_37906, car3_37894));
}
// function 150396
Value w4997(const Call& c) { (void)c;     Value r_38059 = c[0]; 
return Value((equal(get(get(r_38059, NM(529), SITE(48278)), NM(9), SITE(48279)), TX(3119)) && !truthy(get(r_38059, NM(835), SITE(48280)))));
}
// function 150445
Value w5010(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38077 = c.fn->held_()[0];  Value c2_38082 = c[0]; 
return (truthy(get(c2_38082, NM(904), SITE(48352))) ? ({ const Value t76119[] = {s2_38077, c2_38082}; call(G.guard_4627, undefined, t76119, uint32_t(2)); }) : c2_38082);
}
// function 152010
Value w5111(const Call& c) { (void)c;   const Value s2_38455 = c.fn->held_()[0];  Value p2_38474 = c[0]; 
return f5114(p2_38474, ({ const Value t77011 = get(s2_38455, NM(2125), SITE(48935)); !t77011.none() ? t77011 : Value(0.4); }));
}
// still7 152620
Value f5157(Value x_38649, Value V3_38650, Value P14_38651, Value s2_38652) { Globals& G = *now_; 
const Value t77304 = V3_38650; needObject(t77304); Value k_38653 = get(t77304, NM(117), SITE(49100)); Value X_38654 = get(t77304, NM(90), SITE(49101)); Value g_38655 = get(t77304, NM(33), SITE(49102)); Value w_38656 = get(t77304, NM(30), SITE(49103)); Value h4_38657 = get(t77304, NM(167), SITE(49104)); Value B12_38658 = get(V3_38650, NM(67), SITE(49105)); Value p_38659 = ({ const Value t77305[] = {x_38649, k_38653}; construct(G.Pen2_1336, t77305, uint32_t(2)); }); Value R3_38660 = ({ const Value t77306[] = {Value(29.0)}; call(G.rng3_4723, undefined, t77306, uint32_t(1)); }); double top2_38661 = (num(B12_38658) - (G.HIGH5_4716 * num(k_38653))); double y02_38662 = Jmax(0.0, top2_38661);
Value G15_38663 = undefined;
{ double a2_38668 = ((-0.2) * num(k_38653));
for (; less(Value(a2_38668), w_38656, 0); ) {
{
double b_38669 = ((0.11 + (num(call(R3_38660, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_38653)); Value u_38670 = call(R3_38660, undefined, nullptr, uint32_t(0));
(void)({ const Value t77308 = glue({TX(2389), Value(double(i32((88.0 + (num(u_38670) * 26.0))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (num(u_38670) * 19.0))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (num(u_38670) * 13.0))) | i32(0.0))), TX(76)}); set(x_38649, NM(49), t77308, SITE(49106)); t77308; });
(void)({ const Value t77309 = x_38649; ({ const Value t77310[] = {Value(a2_38668), Value(y02_38662), Value(b_38669), Value((num(B12_38658) - y02_38662))}; invoke(t77309, NM(243), SITE(49107), t77310, uint32_t(4)); }); });
(void)({ const Value t77311 = TX(3810); set(x_38649, NM(49), t77311, SITE(49108)); t77311; });
(void)({ const Value t77312 = x_38649; ({ const Value t77313[] = {Value(({ double t77314 = (a2_38668 + b_38669); (t77314 - Jmax(1.0, (0.008 * num(k_38653)))); })), Value(y02_38662), Value(Jmax(1.0, (0.008 * num(k_38653)))), Value((num(B12_38658) - y02_38662))}; invoke(t77312, NM(243), SITE(49109), t77313, uint32_t(4)); }); });
{ double n3_38671 = 0.0;
for (; (n3_38671 < 3.0); (n3_38671 = (n3_38671 + 1.0))) {
{
double q3_38672 = (y02_38662 + ({ Value t77316 = call(R3_38660, undefined, nullptr, uint32_t(0)); (num(t77316) * (num(B12_38658) - y02_38662)); }));
(void)({ const Value t77317 = TX(3811); set(x_38649, NM(49), t77317, SITE(49110)); t77317; });
(void)({ const Value t77318 = x_38649; invoke(t77318, NM(141), SITE(49111), nullptr, uint32_t(0)); });
(void)({ const Value t77319 = x_38649; ({ const Value t77320[] = {Value(({ double t77321 = a2_38668; (t77321 + (b_38669 * (0.3 + (0.4 * num(call(R3_38660, undefined, nullptr, uint32_t(0))))))); })), Value(q3_38672), Value((0.012 * num(k_38653))), Value((0.02 * num(k_38653))), Value(0.0), Value(0.0), G.TAU71_4707}; invoke(t77319, NM(142), SITE(49112), t77320, uint32_t(7)); }); });
(void)({ const Value t77322 = x_38649; invoke(t77322, NM(143), SITE(49113), nullptr, uint32_t(0)); });
}
} }
(void)(a2_38668 = (a2_38668 + b_38669));
}
} }
(void)(G15_38663 = ({ const Value t77323 = x_38649; ({ const Value t77324[] = {Value(0.0), Value(y02_38662), Value(0.0), B12_38658}; invoke(t77323, NM(233), SITE(49114), t77324, uint32_t(4)); }); }));
(void)({ const Value t77325 = G15_38663; ({ const Value t77326[] = {Value(0.0), TX(3812)}; invoke(t77325, NM(234), SITE(49115), t77326, uint32_t(2)); }); });
(void)({ const Value t77327 = G15_38663; ({ const Value t77328[] = {Value(0.4), TX(3813)}; invoke(t77327, NM(234), SITE(49116), t77328, uint32_t(2)); }); });
(void)({ const Value t77329 = G15_38663; ({ const Value t77330[] = {Value(1.0), TX(3814)}; invoke(t77329, NM(234), SITE(49117), t77330, uint32_t(2)); }); });
(void)({ const Value t77331 = G15_38663; set(x_38649, NM(49), t77331, SITE(49118)); t77331; });
(void)({ const Value t77332 = x_38649; ({ const Value t77333[] = {Value(0.0), Value(y02_38662), w_38656, Value((num(B12_38658) - y02_38662))}; invoke(t77332, NM(243), SITE(49119), t77333, uint32_t(4)); }); });
(void)({ const Value t77334 = p_38659; ({ const Value t77335[] = {Value(0.0), B12_38658, Value(function(w5158, "", 1, {w_38656, k_38653}, 2))}; invoke(t77334, NM(6), SITE(49120), t77335, uint32_t(3)); }); });
if ((top2_38661 > 0.0)) {
{
(void)({ const Value t77336 = TX(3815); set(x_38649, NM(49), t77336, SITE(49121)); t77336; });
(void)({ const Value t77337 = x_38649; ({ const Value t77338[] = {Value(0.0), Value(0.0), w_38656, Value(top2_38661)}; invoke(t77337, NM(243), SITE(49122), t77338, uint32_t(4)); }); });
(void)({ const Value t77339 = p_38659; ({ const Value t77340[] = {Value(0.0), Value(top2_38661), Value(function(w5159, "", 1, {w_38656, k_38653, Value(top2_38661), X_38654, P14_38651}, 2))}; invoke(t77339, NM(6), SITE(49123), t77340, uint32_t(3)); }); });
if ((top2_38661 > (0.55 * num(k_38653)))) {
(void)({ const Value t77341 = p_38659; ({ const Value t77342[] = {({ const Value t77343[] = {Value((num(get(P14_38651, NM(110), SITE(49124))) - 1.9))}; call(X_38654, undefined, t77343, uint32_t(1)); }), Value((top2_38661 - (0.15 * num(k_38653)))), Value(function(w5160, "", 1, {}, 2))}; invoke(t77341, NM(6), SITE(49125), t77342, uint32_t(3)); }); });
}
}
}
(void)({ const Value t77344 = p_38659; ({ const Value t77345[] = {Value(0.0), Value(top2_38661), Value(function(w5161, "", 1, {w_38656, k_38653, X_38654, P14_38651}, 2))}; invoke(t77344, NM(6), SITE(49126), t77345, uint32_t(3)); }); });
(void)({ const Value t77346 = p_38659; ({ const Value t77347[] = {Value(0.0), Value((num(g_38655) - (G.BEAM2_4721 * num(k_38653)))), Value(function(w5162, "", 1, {w_38656, k_38653, X_38654, P14_38651}, 2))}; invoke(t77346, NM(6), SITE(49127), t77347, uint32_t(3)); }); });
(void)(G15_38663 = ({ const Value t77348 = x_38649; ({ const Value t77349[] = {Value(0.0), B12_38658, Value(0.0), g_38655}; invoke(t77348, NM(233), SITE(49128), t77349, uint32_t(4)); }); }));
(void)({ const Value t77350 = G15_38663; ({ const Value t77351[] = {Value(0.0), TX(3816)}; invoke(t77350, NM(234), SITE(49129), t77351, uint32_t(2)); }); });
(void)({ const Value t77352 = G15_38663; ({ const Value t77353[] = {Value(1.0), TX(3817)}; invoke(t77352, NM(234), SITE(49130), t77353, uint32_t(2)); }); });
(void)({ const Value t77354 = G15_38663; set(x_38649, NM(49), t77354, SITE(49131)); t77354; });
(void)({ const Value t77355 = x_38649; ({ const Value t77356[] = {Value(0.0), B12_38658, w_38656, Value((num(g_38655) - num(B12_38658)))}; invoke(t77355, NM(243), SITE(49132), t77356, uint32_t(4)); }); });
{ double r_38685 = 0.0;
for (; (r_38685 < 4.0); (r_38685 = (r_38685 + 1.0))) {
{ double a2_38686 = 0.0;
for (; less(Value(a2_38686), w_38656, 0); (void)(a2_38686 = ({ double t77358 = a2_38686; (t77358 + (0.16 * num(k_38653))); }))) {
{
(void)({ const Value t77360 = glue({TX(75), (less(call(R3_38660, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3818) : TX(3819)), TX(25), Value((0.08 + (num(call(R3_38660, undefined, nullptr, uint32_t(0))) * 0.12))), TX(76)}); set(x_38649, NM(49), t77360, SITE(49133)); t77360; });
(void)({ const Value t77361 = x_38649; ({ const Value t77362[] = {Value((({ double t77363 = a2_38686; (t77363 + (truthy(double(i32(r_38685) & i32(1.0))) ? (0.08 * num(k_38653)) : 0.0)); }) + 0.5)), add(add(B12_38658, Value((({ double t77364 = r_38685; (t77364 * (num(g_38655) - num(B12_38658))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_38653)) - 1.0)), Value((((num(g_38655) - num(B12_38658)) / 4.0) - 1.0))}; invoke(t77361, NM(243), SITE(49134), t77362, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t77365 = TX(3820); set(x_38649, NM(49), t77365, SITE(49135)); t77365; });
for (Walk t77366(listed({listed({add(get(P14_38651, NM(110), SITE(49136)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_38651, NM(110), SITE(49137))) - 0.9)), Value(0.18)})})); t77366.next();) { const Value t77367 = listOf(t77366.now()); Value a2_38687 = element(t77367, 0.0); Value r_38688 = element(t77367, 1.0);
{
(void)({ const Value t77368 = x_38649; invoke(t77368, NM(141), SITE(49138), nullptr, uint32_t(0)); });
(void)({ const Value t77369 = x_38649; ({ const Value t77370[] = {({ const Value t77371[] = {a2_38687}; call(X_38654, undefined, t77371, uint32_t(1)); }), Value((num(g_38655) - (0.17 * num(k_38653)))), Value((num(r_38688) * num(k_38653))), Value((0.05 * num(k_38653))), Value(0.0), Value(0.0), G.TAU71_4707}; invoke(t77369, NM(142), SITE(49139), t77370, uint32_t(7)); }); });
(void)({ const Value t77372 = x_38649; invoke(t77372, NM(143), SITE(49140), nullptr, uint32_t(0)); });
}
}
(void)(G15_38663 = ({ const Value t77373 = x_38649; ({ const Value t77374[] = {Value(0.0), g_38655, Value(0.0), h4_38657}; invoke(t77373, NM(233), SITE(49141), t77374, uint32_t(4)); }); }));
(void)({ const Value t77375 = G15_38663; ({ const Value t77376[] = {Value(0.0), TX(3821)}; invoke(t77375, NM(234), SITE(49142), t77376, uint32_t(2)); }); });
(void)({ const Value t77377 = G15_38663; ({ const Value t77378[] = {Value(1.0), TX(3822)}; invoke(t77377, NM(234), SITE(49143), t77378, uint32_t(2)); }); });
(void)({ const Value t77379 = G15_38663; set(x_38649, NM(49), t77379, SITE(49144)); t77379; });
(void)({ const Value t77380 = x_38649; ({ const Value t77381[] = {Value(0.0), g_38655, w_38656, Value((num(h4_38657) - num(g_38655)))}; invoke(t77380, NM(243), SITE(49145), t77381, uint32_t(4)); }); });
{ double n3_38689 = double(i32(((num(w_38656) * (num(h4_38657) - num(g_38655))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t77383 = n3_38689; n3_38689 = (t77383 - 1.0); t77383; })); ) {
{
(void)({ const Value t77385 = ({ Value t77384 = listed({TX(3717), TX(3718), TX(3719)}); element(t77384, Jmod(n3_38689, 3.0)); }); set(x_38649, NM(49), t77385, SITE(49146)); t77385; });
double r_38690 = (0.6 + (num(call(R3_38660, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t77386 = x_38649; ({ const Value t77387[] = {Value((num(call(R3_38660, undefined, nullptr, uint32_t(0))) * num(w_38656))), ({ Value t77389 = add(g_38655, Value((0.12 * num(k_38653)))); add(t77389, Value(({ Value t77388 = call(R3_38660, undefined, nullptr, uint32_t(0)); (num(t77388) * (num(h4_38657) - num(g_38655))); }))); }), Value((r_38690 * 1.7)), Value(r_38690)}; invoke(t77386, NM(243), SITE(49147), t77387, uint32_t(4)); }); });
}
} }
{ double a2_38691 = 0.0;
for (; less(Value(a2_38691), w_38656, 0); (void)(a2_38691 = ({ double t77390 = a2_38691; (t77390 + (0.085 * num(k_38653))); }))) {
{
Value u_38692 = call(R3_38660, undefined, nullptr, uint32_t(0));
(void)({ const Value t77392 = glue({TX(2389), Value(double(i32((104.0 + (num(u_38692) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((76.0 + (num(u_38692) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(u_38692) * 14.0))) | i32(0.0))), TX(76)}); set(x_38649, NM(49), t77392, SITE(49148)); t77392; });
(void)({ const Value t77393 = x_38649; ({ const Value t77394[] = {Value((a2_38691 + 0.5)), g_38655, Value(((0.085 * num(k_38653)) - 1.0)), Value((0.11 * num(k_38653)))}; invoke(t77393, NM(243), SITE(49149), t77394, uint32_t(4)); }); });
}
} }
(void)({ const Value t77395 = TX(3823); set(x_38649, NM(49), t77395, SITE(49150)); t77395; });
(void)({ const Value t77396 = x_38649; ({ const Value t77397[] = {Value(0.0), g_38655, w_38656, Value(1.0)}; invoke(t77396, NM(243), SITE(49151), t77397, uint32_t(4)); }); });

(void)({ Value t77398 = add(get(P14_38651, NM(108), SITE(49152)), Value(1.0)); f5163(t77398, 0.36, Value(function(w5165, "", 1, {}, 2)), 0.2, MISSING, p_38659, X_38654, g_38655, k_38653); });
(void)({ double t77399 = (num(get(P14_38651, NM(168), SITE(49153))) - 1.1); f5163(Value(t77399), 0.4, Value(function(w5167, "", 1, {}, 2)), 0.2, 1.2, p_38659, X_38654, g_38655, k_38653); });
(void)({ const Value t77400[] = {p_38659, V3_38650, P14_38651, s2_38652}; call(G.burrow_4746, undefined, t77400, uint32_t(4)); });

(void)f5169(TX(3798), Value(function(w5170, "", 1, {}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3799), Value(function(w5171, "", 1, {}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3800), Value(function(w5173, "", 1, {s2_38652}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3801), Value(function(w5174, "", 1, {}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3802), Value(function(w5176, "", 1, {s2_38652}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(611), Value(function(w5177, "", 1, {}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3797), Value(function(w5179, "", 1, {}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3807), Value(function(w5182, "", 1, {}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
Value q2_38667 = f5168(TX(3803), P14_38651);
(void)({ const Value t77401 = p_38659; ({ const Value t77402[] = {({ const Value t77403[] = {add(get(q2_38667, NM(0), SITE(49154)), Value(0.21))}; call(X_38654, undefined, t77403, uint32_t(1)); }), B12_38658, Value(function(w5185, "", 1, {}, 2))}; invoke(t77401, NM(6), SITE(49155), t77402, uint32_t(3)); }); });
(void)f5169(TX(3805), Value(function(w5186, "", 1, {s2_38652}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3806), Value(function(w5187, "", 1, {s2_38652}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3809), Value(function(w5188, "", 1, {}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
(void)f5169(TX(3808), Value(function(w5189, "", 1, {s2_38652}, 2)), p_38659, X_38654, B12_38658, k_38653, P14_38651);
if (truthy(({ const Value t77404 = get(s2_38652, NM(248), SITE(49156)); !truthy(t77404) ? t77404 : f5168(TX(3805), P14_38651); }))) {
(void)({ const Value t77405 = p_38659; ({ const Value t77406[] = {({ const Value t77407[] = {add(get(f5168(TX(3805), P14_38651), NM(0), SITE(49157)), Value(1.06))}; call(X_38654, undefined, t77407, uint32_t(1)); }), Value((num(B12_38658) - (0.03 * num(k_38653)))), Value(function(w5190, "", 1, {}, 2))}; invoke(t77405, NM(6), SITE(49158), t77406, uint32_t(3)); }); });
}
if (!truthy(get(P14_38651, NM(626), SITE(49159)))) {
(void)({ const Value t77408[] = {p_38659, V3_38650, P14_38651, s2_38652}; call(G.parked_4747, undefined, t77408, uint32_t(4)); });
}
(void)({ const Value t77409[] = {p_38659, V3_38650, P14_38651, s2_38652}; call(G.cups_4745, undefined, t77409, uint32_t(4)); });
return undefined;
}
Value w5157(const Call& c) { (void)c;  return Value(f5157(c[0], c[1], c[2], c[3])); }
// function 152712
Value w5164(const Call& c) { (void)c;   const Value f3_38695 = c.fn->held_()[0]; const double rot_38696 = num(c.fn->held_()[1]); const double sc_38697 = num(c.fn->held_()[2]);  Value p2_38698 = c[0]; 
return ({ const Value t77453 = p2_38698; ({ const Value t77454[] = {Value(0.0), Value(0.0), f3_38695, Value(rot_38696), Value(sc_38697)}; invoke(t77453, NM(410), SITE(49181), t77454, uint32_t(5)); }); });
}
// function 153210
Value w5213(const Call& c) { (void)c;     Value p2_38829 = c[0]; 
return ({ const Value t77811 = p2_38829; ({ const Value t77812[] = {Value(0.98), Value(0.735), Value(function(w5214, "", 1, {}, 2))}; invoke(t77811, NM(410), SITE(49368), t77812, uint32_t(3)); }); });
}
// at 153264
Value w5225(const Call& c) { Globals& G = *now_; (void)c;   const double y02_38861 = num(c.fn->held_()[0]); const Value clear2_38862 = c.fn->held_()[1]; const Value G15_38859 = c.fn->held_()[2]; const Value d_38860 = c.fn->held_()[3]; const Value mx_38864 = c.fn->held_()[4];  Value t_38865 = c[0]; 
Value y_38866 = ({ const Value t77873[] = {Value(y02_38861), clear2_38862, ({ const Value t77874[] = {t_38865, Value(0.25), Value(2.7)}; call(G.S17_4713, undefined, t77874, uint32_t(3)); })}; call(G.mix22_4709, undefined, t77873, uint32_t(3)); }); Value x_38867 = ({ Value t77877 = get(G15_38859, NM(1865), SITE(49399)); add(t77877, Value(({ double t77876 = (num(d_38860) * 1.0); (t77876 * num(({ const Value t77875[] = {t_38865, Value(3.0), Value(4.4)}; call(G.S17_4713, undefined, t77875, uint32_t(3)); }))); }))); }); double pull2_38868 = (truthy(({ const Value t77878[] = {t_38865, Value(0.25), Value(2.7)}; call(G.on4_4714, undefined, t77878, uint32_t(3)); })) ? 1.0 : 0.0); double sw_38869 = (less(t_38865, Value(3.0), 1) ? ({ double t77879 = (0.04 * std::sin(((num(t_38865) - 3.0) * 5.0))); (t77879 * std::exp(((-(num(t_38865) - 3.0)) * 0.7))); }) : 0.0); Value m3_38870 = ({ Value t77880 = listed({listed({Value(0.0), mx_38864, TX(3938)}), listed({Value(2.9), mx_38864, TX(3938)}), listed({Value(4.4), add(mx_38864, Value((num(d_38860) * 0.35))), TX(753)})}); f5117(t_38865, TX(2786), t77880, made(SHAPE(177), {Value((-num(d_38860)))})); });
if (less(t_38865, Value(2.8), 0)) {
(void)({ const Value t77881[] = {m3_38870, Value((({ double t77882 = (num(get(G15_38859, NM(1865), SITE(49400))) * num(d_38860)); Jmax(t77882, ((num(mx_38864) * num(d_38860)) - 0.55)); }) * num(d_38860))), t_38865}; call(G.haul2_4766, undefined, t77881, uint32_t(3)); });
}
if (truthy(({ const Value t77883[] = {t_38865, Value(2.9), Value(4.4)}; call(G.on4_4714, undefined, t77883, uint32_t(3)); }))) {
{
(void)({ const double t77884 = (-num(d_38860)); set(m3_38870, NM(96), Value(t77884), SITE(49401)); t77884; });
(void)({ const double t77885 = (((-(num(get(m3_38870, NM(0), SITE(49402))) - num(mx_38864))) * num(d_38860)) / 0.42); set(m3_38870, NM(93), Value(t77885), SITE(49403)); t77885; });
(void)({ const double t77886 = 1.0; set(m3_38870, NM(619), Value(t77886), SITE(49404)); t77886; });
(void)({ const Value t77887 = made(SHAPE(79), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_38870, NM(614), t77887, SITE(49405)); t77887; });
}
}
return made(SHAPE(847), {made(SHAPE(848), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_38870}), listed({({ const Value t77888[] = {G15_38859, get(G15_38859, NM(92), SITE(49406)), y_38866, x_38867, get(G15_38859, NM(186), SITE(49407)), t_38865, Value(pull2_38868), made(SHAPE(849), {Value(sw_38869)}), d_38860}; call(G.slung_4765, undefined, t77888, uint32_t(9)); })}), (truthy(pull2_38868) ? listed({({ const Value t77889[] = {add(x_38867, Value((num(d_38860) * 0.1))), Value((({ double t77890 = (num(get(G15_38859, NM(1865), SITE(49408))) * num(d_38860)); Jmax(t77890, ((num(mx_38864) * num(d_38860)) - 0.55)); }) * num(d_38860))), t_38865}; call(G.handchain_4768, undefined, t77889, uint32_t(3)); })}) : Value(array()))});
}
// function 154387
Value w5287(const Call& c) { (void)c;     Value p2_39135 = c[0]; 
(void)({ const Value t78834 = p2_39135; ({ const Value t78835[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4091), Value(0.02)}; invoke(t78834, NM(223), SITE(49893), t78835, uint32_t(3)); }); });
(void)({ const Value t78836 = p2_39135; ({ const Value t78837[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4092)}; invoke(t78836, NM(94), SITE(49894), t78837, uint32_t(4)); }); });
(void)({ const Value t78838 = p2_39135; ({ const Value t78839[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4093), Value(0.005)}; invoke(t78838, NM(168), SITE(49895), t78839, uint32_t(3)); }); });
return undefined;
}
// function 156408
Value w5581(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40044 = c.fn->held_()[0];  Value p3_40054 = c[0]; 
return ({ const Value t80792[] = {p3_40054, made(SHAPE(838), {Value(less(t_40044, Value(1.0), 1))})}; call(G.pan_1393, undefined, t80792, uint32_t(2)); });
}
// function 156534
Value w5615(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40168 = c[0]; 
return ({ const Value t80979[] = {p2_40168}; call(G.silencer_1360, undefined, t80979, uint32_t(1)); });
}
// function 159183
Value w5697(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40547 = c.fn->held_()[0]; const Value what_40545 = c.fn->held_()[1];  Value p_40550 = c[0]; 
return ({ const Value t81657[] = {p_40550, x_40547, Value(1.13), what_40545}; call(G.over20_5012, undefined, t81657, uint32_t(4)); });
}
// function 159207
Value w5701(const Call& c) { (void)c;   const Value g_40573 = c.fn->held_()[0]; const Value G15_40554 = c.fn->held_()[1]; const Value d_40552 = c.fn->held_()[2]; const Value t_40567 = c.fn->held_()[3];  Value p_40575 = c[0]; 
return ({ const Value t81698 = p_40575; ({ const Value t81699[] = {g_40573, Value(0.0), Value(function(w5702, "", 1, {G15_40554, d_40552, t_40567}, 2))}; invoke(t81698, NM(410), SITE(51694), t81699, uint32_t(3)); }); });
}
// function 159238
Value w5710(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40600 = c.fn->held_()[0];  Value p_40608 = c[0]; 
return ({ const Value t81767[] = {p_40608, Value((num(get(y_40600, NM(0), SITE(51750))) - 0.36)), Value(1.72), TX(4431)}; call(G.over20_5012, undefined, t81767, uint32_t(4)); });
}
// function 85
Value w5913(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_41286 = c[0]; 
return ({ const Value t84265 = self; ({ const Value t84266[] = {TX(4867), t_41286}; invoke(t84265, NM(2408), SITE(54292), t84266, uint32_t(2)); }); });
}
// fuel 1161
Value w6030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41885 = c[0]; 
Value v_41886 = get(get(self, NM(529), SITE(55399)), NM(2284), SITE(55400)); double g_41887 = (equal(v_41886, get(G.VOL_97, NM(2474), SITE(55403))) ? 235.215 : ((equal(v_41886, get(G.VOL_97, NM(2465), SITE(55401))) || less(get(self, NM(117), SITE(55402)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_41885, Value(0.0), 3) ? TX(26) : (truthy(g_41887) ? (less(l_41885, Value((g_41887 / 99.0)), 0) ? TX(4898) : glue({({ const Value t85568 = Value((g_41887 / num(l_41885))); ({ const Value t85569[] = {Value((((g_41887 / num(l_41885)) < 10.0) ? 1.0 : 0.0))}; invoke(t85568, NM(157), SITE(55404), t85569, uint32_t(1)); }); }), TX(4899)})) : glue({({ const Value t85570 = l_41885; ({ const Value t85571[] = {Value(1.0)}; invoke(t85570, NM(157), SITE(55405), t85571, uint32_t(1)); }); }), TX(4900)})));
}
// begin 1439
Value w6051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(30), SITE(55688)))) {
return null;
}
if (truthy(({ const Value t85850 = get(G.CHIP_127, NM(255), SITE(55689)); !truthy(t85850) ? t85850 : Value(equal(get(get(G.CHIP_127, NM(255), SITE(55690)), NM(2135), SITE(55691)), self)); }))) {
{
Value x2_41950 = ({ const Value t85851 = get(G.CHIP_127, NM(255), SITE(55692)); ({ const Value t85852[] = {Value(Jround(({ Value t85853 = get(self, NM(30), SITE(55693)); (num(t85853) * num(get(self, NM(768), SITE(55694)))); }))), Value(Jround(({ Value t85854 = get(self, NM(167), SITE(55695)); (num(t85854) * num(get(self, NM(768), SITE(55696)))); })))}; invoke(t85851, NM(1170), SITE(55697), t85852, uint32_t(2)); }); });
(void)({ const Value t85855 = x2_41950; ({ const Value t85856[] = {get(self, NM(768), SITE(55698)), Value(0.0), Value(0.0), get(self, NM(768), SITE(55699)), Value(0.0), Value(0.0)}; invoke(t85855, NM(1021), SITE(55700), t85856, uint32_t(6)); }); });
return x2_41950;
}
}
Value x_41947 = get(self, NM(0), SITE(55701)); double W8_41948 = Jround(({ Value t85857 = get(self, NM(30), SITE(55702)); (num(t85857) * num(get(self, NM(768), SITE(55703)))); })); double H6_41949 = Jround(({ Value t85858 = get(self, NM(167), SITE(55704)); (num(t85858) * num(get(self, NM(768), SITE(55705)))); }));
if ((!equal(get(get(self, NM(298), SITE(55706)), NM(51), SITE(55707)), Value(W8_41948)) || !equal(get(get(self, NM(298), SITE(55708)), NM(344), SITE(55709)), Value(H6_41949)))) {
{
(void)({ const double t85859 = W8_41948; set(get(self, NM(298), SITE(55710)), NM(51), Value(t85859), SITE(55711)); t85859; });
(void)({ const double t85860 = H6_41949; set(get(self, NM(298), SITE(55712)), NM(344), Value(t85860), SITE(55713)); t85860; });
}
}
(void)({ const Value t85861 = x_41947; ({ const Value t85862[] = {get(self, NM(768), SITE(55714)), Value(0.0), Value(0.0), get(self, NM(768), SITE(55715)), Value(0.0), Value(0.0)}; invoke(t85861, NM(1021), SITE(55716), t85862, uint32_t(6)); }); });
(void)({ const Value t85863 = x_41947; ({ const Value t85864[] = {Value(0.0), Value(0.0), get(self, NM(30), SITE(55717)), get(self, NM(167), SITE(55718))}; invoke(t85863, NM(1746), SITE(55719), t85864, uint32_t(4)); }); });
return x_41947;
}
// constructor 1939
Value w6122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_42259 = c[0]; 
(void)({ const Value t86517 = ({ const Value t86516[] = {el2_42259}; construct(G.Surface_131, t86516, uint32_t(1)); }); set(self, NM(64), t86517, SITE(56275)); t86517; });
return self;
}
// function 2128
Value w6157(const Call& c) { (void)c;   const Value p_42442 = c.fn->held_()[0];  Value f3_42447 = c[0]; Value i_42448 = c[1]; 
return ({ const Value t86791 = p_42442; ({ const Value t86792[] = {Value(((num(i_42448) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_42447, TX(5048)}; invoke(t86791, NM(2527), SITE(56499), t86792, uint32_t(7)); }); });
}
// function 3368
Value w6252(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_42348 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value p_43106 = c.fn->held_()[2]; const Value N8_43111 = c.fn->held_()[3];  const Value t88647 = listOf(c[0]); Value f3_43114 = element(t88647, 0.0); Value i_43115 = element(t88647, 1.0); Value d_43116 = element(t88647, 2.0); 
const Value t88648 = listOf(element(get(self, NM(1136), SITE(57574)), i_43115)); Value X_43117 = element(t88648, 0.0); Value y_43118 = element(t88648, 1.0); Value w_43119 = ({ const Value t88649[] = {Value((num(d_43116) * (130.0 - (80.0 * num(({ const Value t88650[] = {f3_43114, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t88650, uint32_t(3)); }))))))}; call(clk2_42348, undefined, t88649, uint32_t(1)); });
(void)({ const Value t88651 = p_43106; ({ const Value t88652[] = {N8_43111, Value(2.0), add(X_43117, Value((std::cos(num(w_43119)) * 5.0))), add(y_43118, Value((std::sin(num(w_43119)) * 5.0))), add(X_43117, Value((std::cos(num(w_43119)) * 23.0))), add(y_43118, Value((std::sin(num(w_43119)) * 23.0)))}; invoke(t88651, NM(204), SITE(57575), t88652, uint32_t(6)); }); });
return undefined;
}
// function 3958
Value w6309(const Call& c) { (void)c;   const Value p_43487 = c.fn->held_()[0];  const Value t89567 = listOf(c[0]); Value c2_43498 = element(t89567, 0.0); Value on13_43499 = element(t89567, 1.0); Value i_43500 = c[1]; 
(void)({ const Value t89568 = p_43487; ({ const Value t89569[] = {Value((-6.0)), Value(((-64.0) + (num(i_43500) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_43499) ? c2_43498 : TX(241))}; invoke(t89568, NM(212), SITE(58098), t89569, uint32_t(6)); }); });
return undefined;
}
// live 6268
Value w6459(const Call& c) { Globals& G = *now_; (void)c;     Value p_44437 = c[0]; Value S37_44438 = c[1]; Value D9_44439 = c[2]; Value v_44440 = c[3]; 
Value a2_44441 = ({ const Value t92017 = p_44437; ({ const Value t92018[] = {S37_44438, get(v_44440, NM(28), SITE(59636))}; invoke(t92017, NM(1370), SITE(59637), t92018, uint32_t(2)); }); }); Value x_44442 = get(p_44437, NM(0), SITE(59638)); Value t_44443 = get(v_44440, NM(104), SITE(59639));
{ double i_44446 = 0.0;
for (; (i_44446 < 12.0); (i_44446 = (i_44446 + 1.0))) {
{
double e_44447 = (num(a2_44441) - (i_44446 * 0.04));
if (less(Value(e_44447), ({ const Value t92020 = p_44437; ({ const Value t92021[] = {S37_44438, Value(0.0)}; invoke(t92020, NM(1370), SITE(59640), t92021, uint32_t(2)); }); }), 0)) {
break;
}
(void)({ const double t92022 = (0.16 * (1.0 - (i_44446 / 12.0))); set(x_44442, NM(163), Value(t92022), SITE(59641)); t92022; });
(void)({ const Value t92023 = p_44437; ({ const Value t92024[] = {Value(0.0), Value(0.0), Value(87.0), Value(16.0), TX(5966), Value((e_44447 - 0.042)), Value(e_44447)}; invoke(t92023, NM(313), SITE(59642), t92024, uint32_t(7)); }); });
}
} }
(void)({ const double t92025 = 1.0; set(x_44442, NM(163), Value(t92025), SITE(59643)); t92025; });
Value b_44444 = ({ const Value t92026[] = {({ const Value t92027[] = {t_44443, D9_44439}; call(G.press_184, undefined, t92027, uint32_t(2)); })}; call(G.clamp3_170, undefined, t92026, uint32_t(1)); }); Value g_44445 = ({ const Value t92028[] = {({ const Value t92029 = get(t_44443, NM(522), SITE(59644)); truthy(t92029) ? t92029 : Value(0.0); })}; call(G.clamp3_170, undefined, t92028, uint32_t(1)); });
if (less(b_44444, Value(0.01), 1)) {
(void)({ const Value t92030 = p_44437; ({ const Value t92031[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5970), ({ const Value t92032[] = {Value(212.0)}; call(G.clk_171, undefined, t92032, uint32_t(1)); }), ({ const Value t92033[] = {Value((212.0 + (108.0 * num(b_44444))))}; call(G.clk_171, undefined, t92033, uint32_t(1)); })}; invoke(t92030, NM(313), SITE(59645), t92031, uint32_t(7)); }); });
}
if (less(g_44445, Value(0.01), 1)) {
(void)({ const Value t92034 = p_44437; ({ const Value t92035[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5971), ({ const Value t92036[] = {Value((148.0 - (108.0 * num(g_44445))))}; call(G.clk_171, undefined, t92036, uint32_t(1)); }), ({ const Value t92037[] = {Value(148.0)}; call(G.clk_171, undefined, t92037, uint32_t(1)); })}; invoke(t92034, NM(313), SITE(59646), t92035, uint32_t(7)); }); });
}
(void)({ const Value t92038 = p_44437; ({ const Value t92039[] = {get(v_44440, NM(57), SITE(59647)), Value(0.0), Value((-9.0)), Value(46.0), ({ const Value t92040 = v_44440; ({ const Value t92041[] = {TX(5964), TX(1549)}; invoke(t92040, NM(205), SITE(59648), t92041, uint32_t(2)); }); }), made(SHAPE(1148), {Value(600.0), Value(56.0)})}; invoke(t92038, NM(60), SITE(59649), t92039, uint32_t(6)); }); });
(void)({ const Value t92042[] = {p_44437, get(v_44440, NM(881), SITE(59650)), Value(0.0), Value(25.0), Value(25.0), TX(5964), Value(58.0)}; call(G.num2_199, undefined, t92042, uint32_t(7)); });
(void)({ const Value t92043 = p_44437; ({ const Value t92044[] = {get(v_44440, NM(2530), SITE(59651)), Value(0.0), Value(42.0), Value(8.6), TX(1536)}; invoke(t92043, NM(60), SITE(59652), t92044, uint32_t(5)); }); });
(void)({ const Value t92045 = p_44437; ({ const Value t92046[] = {Value(0.0), Value(0.0), a2_44441, TX(4483), Value(96.0), Value(4.4), TX(5966), Value(0.0), made(SHAPE(102), {Value(60.0)})}; invoke(t92045, NM(527), SITE(59653), t92046, uint32_t(9)); }); });
return undefined;
}
// live 6664
Value w6505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44622 = c[0]; Value S37_44623 = c[1]; Value D9_44624 = c[2]; Value v_44625 = c[3]; 
Value x_44626 = get(p_44622, NM(0), SITE(60007));
if (truthy(get(v_44625, NM(81), SITE(60008)))) {
{
(void)({ const double t92595 = Jmod(num(({ Value t92594 = ({ const Value t92591 = get(D9_44624, NM(498), SITE(60009)); truthy(t92591) ? t92591 : Value(0.0); }); add(t92594, Value(({ Value t92593 = ({ const Value t92592[] = {Value((num(get(v_44625, NM(1798), SITE(60010))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp3_170, undefined, t92592, uint32_t(3)); }); (num(t92593) * num(get(v_44625, NM(2367), SITE(60011)))); }))); })), 1.0); set(D9_44624, NM(498), Value(t92595), SITE(60012)); t92595; });
{ double i_44628 = 0.0;
for (; (i_44628 < 4.0); (i_44628 = (i_44628 + 1.0))) {
{
double f3_44629 = Jpow((num(({ double t92597 = i_44628; add(Value(t92597), get(D9_44624, NM(498), SITE(60013))); })) / 4.0), 2.0); double y_44630 = ((-32.0) + (122.0 * f3_44629)); double h4_44631 = (2.0 + (15.0 * f3_44629));
(void)({ const Value t92598 = p_44622; ({ const Value t92599[] = {Value(((-0.6) - (2.0 * f3_44629))), Value(y_44630), Value((1.2 + (4.0 * f3_44629))), Value(Jmin(h4_44631, (89.0 - y_44630))), TX(6075)}; invoke(t92598, NM(235), SITE(60014), t92599, uint32_t(5)); }); });
}
} }
(void)({ const Value t92600 = p_44622; ({ const Value t92601[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6067), TX(6071), Value(1.8)}; invoke(t92600, NM(250), SITE(60015), t92601, uint32_t(5)); }); });
(void)({ const Value t92602 = p_44622; ({ const Value t92603[] = {TX(6071), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t92602, NM(204), SITE(60016), t92603, uint32_t(6)); }); });
for (Walk t92604(listed({Value((-1.0)), Value(1.0)})); t92604.next();) { Value m3_44632 = t92604.now();
{
(void)({ const Value t92605 = p_44622; ({ const Value t92606[] = {Value(((num(m3_44632) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_44625, NM(104), SITE(60017)), NM(515), SITE(60018)), Value(0.05), 1) ? TX(6076) : TX(6071))}; invoke(t92605, NM(235), SITE(60019), t92606, uint32_t(5)); }); });
(void)({ const Value t92607 = p_44622; ({ const Value t92608[] = {Value(((num(m3_44632) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6071)}; invoke(t92607, NM(235), SITE(60020), t92608, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t92609[] = {Value(26.0), Value(function(w6506, "", 2, {v_44625, S37_44623, p_44622, self}, 2))}; call(G.rowOf_201, undefined, t92609, uint32_t(2)); });
Value b_44627 = (truthy(get(v_44625, NM(196), SITE(60023))) ? Value(1.0) : (truthy(get(v_44625, NM(81), SITE(60022))) ? ({ const Value t92610[] = {({ const Value t92611[] = {get(v_44625, NM(104), SITE(60021)), D9_44624}; call(G.press_184, undefined, t92611, uint32_t(2)); })}; call(G.clamp3_170, undefined, t92610, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t92612[] = {Value(14.0), Value(function(w6507, "", 2, {b_44627, p_44622, self}, 2))}; call(G.rowOf_201, undefined, t92612, uint32_t(2)); });
(void)({ const Value t92613 = p_44622; ({ const Value t92614[] = {get(v_44625, NM(2545), SITE(60024)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6077), TX(6078), made(SHAPE(1110), {Value(4.0), Value(60.0)})}; invoke(t92613, NM(2529), SITE(60025), t92614, uint32_t(7)); }); });
(void)({ const Value t92615 = p_44622; ({ const Value t92616[] = {get(v_44625, NM(881), SITE(60026)), Value(30.0), Value((-69.0)), Value(27.0), TX(6077), TX(6078), made(SHAPE(1110), {Value(3.0), Value(58.0)})}; invoke(t92615, NM(2529), SITE(60027), t92616, uint32_t(7)); }); });
(void)({ const Value t92617 = p_44622; ({ const Value t92618[] = {get(v_44625, NM(2530), SITE(60028)), Value(75.0), Value((-60.0)), Value(8.4), TX(6072), made(SHAPE(1109), {Value(26.0)})}; invoke(t92617, NM(60), SITE(60029), t92618, uint32_t(6)); }); });
(void)({ const Value t92619 = p_44622; ({ const Value t92620[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6079), TX(6068), Value(1.2)}; invoke(t92619, NM(212), SITE(60030), t92620, uint32_t(8)); }); });
(void)({ const Value t92621 = p_44622; ({ const Value t92622[] = {get(v_44625, NM(57), SITE(60031)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t92623 = v_44625; ({ const Value t92624[] = {TX(6077), TX(6080)}; invoke(t92623, NM(205), SITE(60032), t92624, uint32_t(2)); }); }), TX(6074), made(SHAPE(1109), {Value(28.0)})}; invoke(t92621, NM(2529), SITE(60033), t92622, uint32_t(7)); }); });
return undefined;
}
// function 6683
Value w6507(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_44627 = c.fn->held_()[0]; const Value p_44622 = c.fn->held_()[1];  Value i_44635 = c[0]; Value f3_44636 = c[1]; 
if (less(f3_44636, b_44627, 2)) {
(void)({ const Value t92630 = self; ({ const Value t92631[] = {p_44622, Value(1.0), f3_44636, TX(6077), Value(14.0)}; invoke(t92630, NM(1582), SITE(60039), t92631, uint32_t(5)); }); });
}
return undefined;
}
// pos 6722
Value w6513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44651 = c[0]; Value r_44652 = c[1]; 
Value f3_44653 = ({ const Value t92670[] = {Value((num(r_44652) / num(get(S37_44651, NM(260), SITE(60063)))))}; call(G.clamp3_170, undefined, t92670, uint32_t(1)); });
return listed({({ const Value t92671 = self; ({ const Value t92672[] = {f3_44653}; invoke(t92671, NM(90), SITE(60064), t92672, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// BOX 7839
Value w6601(const Call& c) { (void)c;     Value a2_45059 = c[0]; Value b_45060 = c[1]; Value d_45061 = c[2]; Value e_45062 = c[3]; 
return listed({listed({a2_45059, b_45060}), listed({a2_45059, e_45062}), listed({d_45061, e_45062}), listed({d_45061, b_45060}), listed({a2_45059, b_45060})});
}
// blackfarm 9723
Value w6699(const Call& c) { Globals& G = *now_; (void)c;     Value K_45516 = c[0]; Value i_45517 = c[1]; Value T4_45518 = c[2]; 
const Value t94593 = T4_45518; needObject(t94593); Value r_45519 = get(t94593, NM(108), SITE(61578)); double m3_45520 = (num(get(T4_45518, NM(200), SITE(61579))) * 1.05); double dir_45521 = (less(({ const Value t94594[] = {Value(1.0)}; call(r_45519, undefined, t94594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_45522 = ({ const Value t94595[] = {K_45516, get(T4_45518, NM(90), SITE(61580)), add(get(T4_45518, NM(33), SITE(61581)), Value(1.0)), Value(m3_45520), get(T4_45518, NM(204), SITE(61582)), Value(dir_45521)}; call(G.pen_347, undefined, t94595, uint32_t(6)); }); Value wood4_45523 = ({ const Value t94596 = T4_45518; ({ const Value t94597[] = {({ Value t94599 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t94599, double(i32((num(({ const Value t94598[] = {Value(2.0)}; call(r_45519, undefined, t94598, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t94596, NM(206), SITE(61583), t94597, uint32_t(1)); }); }); Value roof4_45524 = (less(get(K_45516, NM(307), SITE(61586)), Value(0.4), 1) ? ({ const Value t94600 = T4_45518; ({ const Value t94601[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t94600, NM(206), SITE(61584), t94601, uint32_t(1)); }); }) : ({ const Value t94602 = T4_45518; ({ const Value t94603[] = {({ Value t94605 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t94605, double(i32((num(({ const Value t94604[] = {Value(3.0)}; call(r_45519, undefined, t94604, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t94602, NM(206), SITE(61585), t94603, uint32_t(1)); }); })); double w_45525 = 24.0; Value white2_45526 = ({ const Value t94606 = T4_45518; ({ const Value t94607[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t94606, NM(206), SITE(61587), t94607, uint32_t(1)); }); });
(void)({ const double t94608 = ((m3_45520 > 2.5) ? 1.0 : 0.8); set(get(K_45516, NM(110), SITE(61588)), NM(144), Value(t94608), SITE(61589)); t94608; });
(void)({ const Value t94609 = P14_45522; ({ const Value t94610[] = {Value(0.0), Value((-0.5)), Value(w_45525), Value(2.8), white2_45526}; invoke(t94609, NM(212), SITE(61590), t94610, uint32_t(5)); }); });
(void)({ const Value t94611 = P14_45522; ({ const Value t94612[] = {Value(0.0), Value(2.3), Value(w_45525), Value(5.4), wood4_45523}; invoke(t94611, NM(212), SITE(61591), t94612, uint32_t(5)); }); });
if ((m3_45520 > 1.4)) {
{
{ double f3_45527 = 0.0;
for (; (f3_45527 < 2.0); (f3_45527 = (f3_45527 + 1.0))) {
{ double e_45528 = 0.0;
for (; (e_45528 < 4.0); (e_45528 = (e_45528 + 1.0))) {
{ double q2_45529 = 0.0;
for (; (q2_45529 < 2.0); (q2_45529 = (q2_45529 + 1.0))) {
(void)({ const Value t94616 = P14_45522; ({ const Value t94617[] = {Value(({ double t94618 = (1.5 + (e_45528 * 3.1)); (t94618 + (q2_45529 * 1.05)); })), Value((3.0 + (f3_45527 * 2.6))), Value(0.85), Value(1.0), ({ const Value t94619[] = {K_45516, ({ const Value t94620[] = {get(i_45517, NM(86), SITE(61592)), Value(f3_45527), Value(e_45528)}; call(G.hash_29, undefined, t94620, uint32_t(3)); })}; call(G.pane_348, undefined, t94619, uint32_t(2)); }), Value((m3_45520 > 3.0))}; invoke(t94616, NM(212), SITE(61593), t94617, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t94621 = P14_45522; ({ const Value t94622[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t94623 = T4_45518; ({ const Value t94624[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t94623, NM(206), SITE(61594), t94624, uint32_t(1)); }); })}; invoke(t94621, NM(212), SITE(61595), t94622, uint32_t(5)); }); });
if ((less(get(K_45516, NM(307), SITE(61596)), Value(0.3), 0) && less(get(get(K_45516, NM(154), SITE(61597)), NM(231), SITE(61598)), Value(0.1), 1))) {
(void)({ const Value t94625 = P14_45522; ({ const Value t94626[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t94627 = T4_45518; ({ const Value t94628[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t94627, NM(206), SITE(61599), t94628, uint32_t(1)); }); }), Value(false)}; invoke(t94625, NM(212), SITE(61600), t94626, uint32_t(6)); }); });
}
{ double e_45530 = 0.0;
for (; (e_45530 < 4.0); (e_45530 = (e_45530 + 1.0))) {
(void)({ const Value t94630 = P14_45522; ({ const Value t94631[] = {Value((1.8 + (e_45530 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t94632[] = {K_45516, ({ const Value t94633[] = {get(i_45517, NM(86), SITE(61601)), Value(7.0), Value(e_45530)}; call(G.hash_29, undefined, t94633, uint32_t(3)); })}; call(G.pane_348, undefined, t94632, uint32_t(2)); }), Value(false)}; invoke(t94630, NM(212), SITE(61602), t94631, uint32_t(6)); }); });
} }
(void)({ const Value t94634 = P14_45522; ({ const Value t94635[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t94636 = T4_45518; ({ const Value t94637[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t94636, NM(206), SITE(61603), t94637, uint32_t(1)); }); })}; invoke(t94634, NM(212), SITE(61604), t94635, uint32_t(5)); }); });
}
}
(void)({ const Value t94638 = P14_45522; ({ const Value t94639[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_45525 - 4.0)), Value(13.6)}), listed({Value((w_45525 + 1.2)), Value(8.6)}), listed({Value((w_45525 + 3.0)), Value(3.4)}), listed({Value((w_45525 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_45524}; invoke(t94638, NM(211), SITE(61605), t94639, uint32_t(2)); }); });
if ((m3_45520 > 1.6)) {
(void)({ const Value t94640 = P14_45522; ({ const Value t94641[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_45525 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_45525 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_45525 - 1.8)), Value(11.6)})})}), ({ const Value t94642 = K_45516; ({ const Value t94643[] = {({ const Value t94644 = K_45516; ({ const Value t94645[] = {get(get(K_45516, NM(154), SITE(61606)), NM(63), SITE(61607)), G.BLACK4_345, Value(0.4)}; invoke(t94644, NM(199), SITE(61608), t94645, uint32_t(3)); }); }), Value(0.28)}; invoke(t94642, NM(198), SITE(61609), t94643, uint32_t(2)); }); }), Value(0.6)}; invoke(t94640, NM(213), SITE(61610), t94641, uint32_t(3)); }); });
}
(void)({ const Value t94646 = P14_45522; ({ const Value t94647[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t94648 = T4_45518; ({ const Value t94649[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t94648, NM(206), SITE(61611), t94649, uint32_t(1)); }); })}; invoke(t94646, NM(212), SITE(61612), t94647, uint32_t(5)); }); });
if (less(({ const Value t94650[] = {Value(5.0)}; call(r_45519, undefined, t94650, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t94651 = P14_45522; ({ const Value t94652[] = {Value((w_45525 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_45523}; invoke(t94651, NM(212), SITE(61613), t94652, uint32_t(5)); }); });
(void)({ const Value t94653 = P14_45522; ({ const Value t94654[] = {listed({listed({Value((w_45525 + 5.0)), Value(2.8)}), listed({Value((w_45525 + 8.5)), Value(5.4)}), listed({Value((w_45525 + 12.0)), Value(2.8)})}), roof4_45524}; invoke(t94653, NM(211), SITE(61614), t94654, uint32_t(2)); }); });
}
}
if (less(({ const Value t94655[] = {Value(6.0)}; call(r_45519, undefined, t94655, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_45531 = 0.0;
for (; (e_45531 < 3.0); (e_45531 = (e_45531 + 1.0))) {
(void)({ const Value t94657 = get(K_45516, NM(110), SITE(61615)); ({ const Value t94658[] = {({ const Value t94659 = P14_45522; ({ const Value t94660[] = {Value(((-7.0) + (e_45531 * 1.5)))}; invoke(t94659, NM(90), SITE(61616), t94660, uint32_t(1)); }); }), ({ const Value t94661 = P14_45522; ({ const Value t94662[] = {Value(1.1)}; invoke(t94661, NM(207), SITE(61617), t94662, uint32_t(1)); }); }), Value((m3_45520 * 1.3)), Value((m3_45520 * 1.1))}; invoke(t94657, NM(243), SITE(61618), t94658, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 10370
Value w6758(const Call& c) { (void)c;     Value __45876 = c[0]; Value e_45877 = c[1]; 
return listed({Value((3.4 + (num(e_45877) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// shopstreet 10888
Value w6812(const Call& c) { Globals& G = *now_; (void)c;     Value K_46171 = c[0]; Value i_46172 = c[1]; Value T4_46173 = c[2]; 
Value P14_46174 = f92(K_46171, T4_46173, undefined); const Value t96210 = K_46171; needObject(t96210); Value c2_46175 = get(t96210, NM(110), SITE(62587)); Value L3_46176 = get(t96210, NM(154), SITE(62588)); double W8_46177 = 8.4; double D9_46178 = 13.0;
(void)({ const Value t96211 = P14_46174; ({ const Value t96212[] = {listed({listed({Value((-W8_46177)), Value(0.0)}), f6814(Value((-W8_46177)), 0.0, Value(f6813(Value(D9_46178)))), f6814(Value(W8_46177), 0.0, Value(f6813(Value(D9_46178)))), listed({Value(W8_46177), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t96211, NM(211), SITE(62589), t96212, uint32_t(2)); }); });
{
double u_46187 = f6813(Value(D9_46178)); const Value t96213 = listOf(f6814(Value((-W8_46177)), 0.0, Value(u_46187))); Value a2_46188 = element(t96213, 0.0); Value b_46189 = element(t96213, 1.0); const Value t96214 = listOf(f6814(Value(W8_46177), 0.0, Value(u_46187))); Value d_46190 = element(t96214, 0.0);
(void)({ const Value t96215 = P14_46174; ({ const Value t96216[] = {listed({listed({a2_46188, b_46189}), listed({a2_46188, add(b_46189, Value(4.0))}), listed({d_46190, add(b_46189, Value(4.0))}), listed({d_46190, b_46189})}), ({ const Value t96217 = K_46171; ({ const Value t96218[] = {get(get(K_46171, NM(154), SITE(62590)), NM(246), SITE(62591))}; invoke(t96217, NM(198), SITE(62592), t96218, uint32_t(1)); }); })}; invoke(t96215, NM(211), SITE(62593), t96216, uint32_t(2)); }); });
(void)({ const Value t96219 = P14_46174; ({ const Value t96220[] = {listed({listed({Value((-0.7)), b_46189}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_46189})}), ({ const Value t96221[] = {Value(0.86)}; call(G.stone_402, undefined, t96221, uint32_t(1)); })}; invoke(t96219, NM(211), SITE(62594), t96220, uint32_t(2)); }); });
(void)({ const Value t96222 = P14_46174; ({ const Value t96223[] = {Value((-0.35)), b_46189, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t96222, NM(212), SITE(62595), t96223, uint32_t(6)); }); });
for (Walk t96224(listed({Value((-1.35)), Value(0.55)})); t96224.next();) { Value q2_46191 = t96224.now();
{
(void)({ const Value t96225 = P14_46174; ({ const Value t96226[] = {q2_46191, b_46189, Value(0.9), Value((6.2 - num(b_46189))), ({ const Value t96227[] = {Value(0.94)}; call(G.stone_402, undefined, t96227, uint32_t(1)); })}; invoke(t96225, NM(212), SITE(62596), t96226, uint32_t(5)); }); });
(void)({ const Value t96228 = P14_46174; ({ const Value t96229[] = {add(q2_46191, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t96228, NM(212), SITE(62597), t96229, uint32_t(6)); }); });
(void)({ const Value t96230 = P14_46174; ({ const Value t96231[] = {listed({listed({q2_46191, Value(6.2)}), listed({add(q2_46191, Value(0.45)), Value(9.4)}), listed({add(q2_46191, Value(0.9)), Value(6.2)})}), ({ const Value t96232[] = {Value(0.8)}; call(G.stone_402, undefined, t96232, uint32_t(1)); })}; invoke(t96230, NM(211), SITE(62598), t96231, uint32_t(2)); }); });
}
}
}
{ double e_46192 = (D9_46178 - 1.0);
for (; (e_46192 >= 0.0); (e_46192 = (e_46192 - 1.0))) {
for (Walk t96234(listed({Value((-1.0)), Value(1.0)})); t96234.next();) { Value d_46193 = t96234.now();
{
double u0_46194 = f6813(Value(e_46192)); double u1_46195 = f6813(Value((e_46192 + 1.0))); double h4_46196 = (12.0 + (5.0 * num(({ const Value t96235[] = {get(i_46172, NM(86), SITE(62599)), Value(e_46192), add(d_46193, Value(2.0))}; call(G.hash_29, undefined, t96235, uint32_t(3)); })))); Value q2_46197 = ({ Value t96237 = G.TINTS_403; element(t96237, double(i32((num(({ const Value t96236[] = {get(i_46172, NM(86), SITE(62600)), Value(e_46192), add(d_46193, Value(5.0))}; call(G.hash_29, undefined, t96236, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_46198 = f6814(Value((num(d_46193) * W8_46177)), 0.0, Value(u0_46194)); Value B12_46199 = f6814(Value((num(d_46193) * W8_46177)), h4_46196, Value(u0_46194)); Value C5_46200 = f6814(Value((num(d_46193) * W8_46177)), h4_46196, Value(u1_46195)); Value E2_46201 = f6814(Value((num(d_46193) * W8_46177)), 0.0, Value(u1_46195));
(void)({ const Value t96238 = P14_46174; ({ const Value t96239[] = {listed({A3_46198, B12_46199, C5_46200, E2_46201}), q2_46197}; invoke(t96238, NM(211), SITE(62601), t96239, uint32_t(2)); }); });
(void)({ const Value t96240 = P14_46174; ({ const Value t96241[] = {listed({A3_46198, B12_46199, C5_46200, E2_46201}), Value((less(d_46193, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t96240, NM(218), SITE(62602), t96241, uint32_t(2)); }); });
Value s2_46202 = listed({({ double t96243 = (num(d_46193) * W8_46177); f6814(Value(t96243), 0.3, ({ const Value t96242[] = {Value(u0_46194), Value(u1_46195), Value(0.1)}; call(G.mix_26, undefined, t96242, uint32_t(3)); })); }), ({ double t96245 = (num(d_46193) * W8_46177); f6814(Value(t96245), 3.2, ({ const Value t96244[] = {Value(u0_46194), Value(u1_46195), Value(0.1)}; call(G.mix_26, undefined, t96244, uint32_t(3)); })); }), ({ double t96247 = (num(d_46193) * W8_46177); f6814(Value(t96247), 3.2, ({ const Value t96246[] = {Value(u0_46194), Value(u1_46195), Value(0.9)}; call(G.mix_26, undefined, t96246, uint32_t(3)); })); }), ({ double t96249 = (num(d_46193) * W8_46177); f6814(Value(t96249), 0.3, ({ const Value t96248[] = {Value(u0_46194), Value(u1_46195), Value(0.9)}; call(G.mix_26, undefined, t96248, uint32_t(3)); })); })});
(void)({ const Value t96250 = P14_46174; ({ const Value t96251[] = {s2_46202, ({ const Value t96252 = K_46171; ({ const Value t96253[] = {({ const Value t96254 = K_46171; ({ const Value t96255[] = {({ const Value t96256 = L3_46176; ({ const Value t96257[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t96256, NM(237), SITE(62603), t96257, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t96260 = (0.85 * num(({ const Value t96258 = L3_46176; ({ const Value t96259[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t96258, NM(81), SITE(62604), t96259, uint32_t(4)); }); }))); (t96260 * ((less(get(K_46171, NM(82), SITE(62605)), Value(21.5), 1) || less(get(K_46171, NM(82), SITE(62606)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t96254, NM(199), SITE(62607), t96255, uint32_t(3)); }); })}; invoke(t96252, NM(198), SITE(62608), t96253, uint32_t(1)); }); }), Value((e_46192 < 4.0))}; invoke(t96250, NM(211), SITE(62609), t96251, uint32_t(3)); }); });
(void)({ const Value t96261 = P14_46174; ({ const Value t96262[] = {listed({({ double t96264 = (num(d_46193) * W8_46177); f6814(Value(t96264), 3.3, ({ const Value t96263[] = {Value(u0_46194), Value(u1_46195), Value(0.06)}; call(G.mix_26, undefined, t96263, uint32_t(3)); })); }), ({ double t96266 = (num(d_46193) * W8_46177); f6814(Value(t96266), 4.0, ({ const Value t96265[] = {Value(u0_46194), Value(u1_46195), Value(0.06)}; call(G.mix_26, undefined, t96265, uint32_t(3)); })); }), ({ double t96268 = (num(d_46193) * W8_46177); f6814(Value(t96268), 4.0, ({ const Value t96267[] = {Value(u0_46194), Value(u1_46195), Value(0.94)}; call(G.mix_26, undefined, t96267, uint32_t(3)); })); }), ({ double t96270 = (num(d_46193) * W8_46177); f6814(Value(t96270), 3.3, ({ const Value t96269[] = {Value(u0_46194), Value(u1_46195), Value(0.94)}; call(G.mix_26, undefined, t96269, uint32_t(3)); })); })}), ({ Value t96271 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t96271, Jmod(num(add(add(Value((e_46192 * 2.0)), d_46193), Value(7.0))), 5.0)); }), Value(false)}; invoke(t96261, NM(211), SITE(62610), t96262, uint32_t(3)); }); });
if ((e_46192 < 6.0)) {
{ double f3_46203 = 0.0;
for (; (f3_46203 < 3.0); (f3_46203 = (f3_46203 + 1.0))) {
{ double k_46204 = 0.0;
for (; (k_46204 < 2.0); (k_46204 = (k_46204 + 1.0))) {
{
Value g_46205 = ({ const Value t96274[] = {Value(u0_46194), Value(u1_46195), Value((0.2 + (k_46204 * 0.42)))}; call(G.mix_26, undefined, t96274, uint32_t(3)); }); Value g2_46206 = ({ const Value t96275[] = {Value(u0_46194), Value(u1_46195), Value((0.4 + (k_46204 * 0.42)))}; call(G.mix_26, undefined, t96275, uint32_t(3)); }); double y_46207 = (5.0 + (f3_46203 * 3.0));
if (((y_46207 + 1.8) > h4_46196)) {
continue;
}
(void)({ const Value t96276 = P14_46174; ({ const Value t96277[] = {listed({f6814(Value((num(d_46193) * W8_46177)), y_46207, g_46205), f6814(Value((num(d_46193) * W8_46177)), (y_46207 + 1.7), g_46205), f6814(Value((num(d_46193) * W8_46177)), (y_46207 + 1.7), g2_46206), f6814(Value((num(d_46193) * W8_46177)), y_46207, g2_46206)}), ({ const Value t96278 = K_46171; ({ const Value t96279[] = {({ const Value t96280 = K_46171; ({ const Value t96281[] = {({ const Value t96282 = L3_46176; ({ const Value t96283[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t96282, NM(237), SITE(62611), t96283, uint32_t(1)); }); }), G.WARM3_276, Value((0.85 * num(({ const Value t96284 = L3_46176; ({ const Value t96285[] = {({ const Value t96286[] = {get(i_46172, NM(86), SITE(62612)), Value(e_46192), Value(f3_46203)}; call(G.hash_29, undefined, t96286, uint32_t(3)); }), ({ const Value t96287[] = {get(i_46172, NM(86), SITE(62613)), Value(e_46192), Value((f3_46203 + 4.0))}; call(G.hash_29, undefined, t96287, uint32_t(3)); })}; invoke(t96284, NM(239), SITE(62614), t96285, uint32_t(2)); }); }))))}; invoke(t96280, NM(199), SITE(62615), t96281, uint32_t(3)); }); })}; invoke(t96278, NM(198), SITE(62616), t96279, uint32_t(1)); }); }), Value(false)}; invoke(t96276, NM(211), SITE(62617), t96277, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_46181 = ({ const Value t96288[] = {K_46171}; call(G.doyOf_284, undefined, t96288, uint32_t(1)); }); bool xmas_46182 = (less(doy_46181, Value(328.0), 1) || less(doy_46181, Value(6.0), 0));
for (Walk t96289(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t96289.next();) { Value e_46208 = t96289.now();
{
double u_46209 = f6813(e_46208); Value l_46210 = Value(array());
{ double k_46211 = 0.0;
for (; (k_46211 <= 12.0); (k_46211 = (k_46211 + 1.0))) {
(void)({ const Value t96291 = l_46210; ({ const Value t96292[] = {({ double t96293 = ((-W8_46177) + (((2.0 * W8_46177) * k_46211) / 12.0)); f6814(Value(t96293), (8.6 - (1.4 * std::sin(((k_46211 / 12.0) * M_PI)))), Value(u_46209)); })}; invoke(t96291, NM(5), SITE(62618), t96292, uint32_t(1)); }); });
} }
(void)({ const Value t96294 = P14_46174; ({ const Value t96295[] = {listed({l_46210}), get(P14_46174, NM(205), SITE(62619)), Value(0.8)}; invoke(t96294, NM(213), SITE(62620), t96295, uint32_t(3)); }); });
if (xmas_46182) {
{ double k_46212 = 1.0;
for (; (k_46212 < 12.0); (k_46212 = (k_46212 + 1.0))) {
{
(void)({ const Value t96297 = P14_46174; ({ Arr* t96298 = array(4); spread(t96298, element(l_46210, k_46212)); t96298->push(Value(Jmax(1.2, ((0.3 * num(get(P14_46174, NM(200), SITE(62621)))) * (1.0 - u_46209))))); t96298->push(({ Value t96299 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t96299, Jmod(k_46212, 3.0)); })); t96298->push(Value(0.95)); const Value t96298r = invoke(t96297, NM(225), SITE(62622), t96298->a, uint32_t(t96298->n)); keep(t96298); t96298r; }); });
}
} }
}
}
}
if (less(get(get(K_46171, NM(154), SITE(62623)), NM(328), SITE(62624)), Value((-12.0)), 1)) {
{ double e_46213 = 0.0;
for (; (e_46213 < 16.0); (e_46213 = (e_46213 + 1.0))) {
{
double u_46214 = f6813(Value(((6.4 * (1.0 - (e_46213 / 16.0))) + 0.1))); Value v_46215 = ({ const Value t96301[] = {K_46171, Value(0.8), Value(0.3), ({ const Value t96302[] = {Value(e_46213), Value(4.0)}; call(G.hash_29, undefined, t96302, uint32_t(2)); })}; call(G.toFro_283, undefined, t96301, uint32_t(4)); }); const Value t96305 = listOf(f6814(({ double t96304 = (((num(({ const Value t96303[] = {Value(e_46213), get(i_46172, NM(86), SITE(62625))}; call(G.hash_29, undefined, t96303, uint32_t(2)); })) - 0.5) * W8_46177) * 1.7); add(Value(t96304), get(v_46215, NM(0), SITE(62626))); }), 0.0, Value(u_46214))); Value x_46216 = element(t96305, 0.0); Value y_46217 = element(t96305, 1.0); double k_46218 = (1.0 - u_46214); const Value t96308 = listOf(listed({({ const Value t96306 = P14_46174; ({ const Value t96307[] = {x_46216}; invoke(t96306, NM(90), SITE(62627), t96307, uint32_t(1)); }); })})); Value X_46219 = element(t96308, 0.0); double h4_46220 = ((1.72 * k_46218) * num(get(P14_46174, NM(200), SITE(62628))));
for (Walk t96309(listed({Value((-1.0)), Value(1.0)})); t96309.next();) { Value q2_46221 = t96309.now();
{
(void)({ const Value t96310 = c2_46175; invoke(t96310, NM(141), SITE(62629), nullptr, uint32_t(0)); });
(void)({ const Value t96311 = c2_46175; ({ const Value t96312[] = {add(X_46219, Value(((num(q2_46221) * h4_46220) * 0.02))), Value((num(({ const Value t96313 = P14_46174; ({ const Value t96314[] = {y_46217}; invoke(t96313, NM(207), SITE(62630), t96314, uint32_t(1)); }); })) - (h4_46220 * 0.5)))}; invoke(t96311, NM(148), SITE(62631), t96312, uint32_t(2)); }); });
(void)({ const Value t96315 = c2_46175; ({ const Value t96316[] = {add(X_46219, Value(({ double t96318 = (num(q2_46221) * h4_46220); (t96318 * (0.05 + (0.05 * std::fabs(std::sin(({ double t96317 = (num(get(K_46171, NM(105), SITE(62632))) * 2.6); (t96317 + e_46213); })))))); }))), ({ const Value t96319 = P14_46174; ({ const Value t96320[] = {y_46217}; invoke(t96319, NM(207), SITE(62633), t96320, uint32_t(1)); }); })}; invoke(t96315, NM(147), SITE(62634), t96316, uint32_t(2)); }); });
(void)({ const Value t96323 = ({ const Value t96321 = P14_46174; ({ const Value t96322[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t96321, NM(156), SITE(62635), t96322, uint32_t(1)); }); }); set(c2_46175, NM(140), t96323, SITE(62636)); t96323; });
(void)({ const double t96324 = Jmax(0.8, (h4_46220 * 0.085)); set(c2_46175, NM(144), Value(t96324), SITE(62637)); t96324; });
(void)({ const Value t96325 = c2_46175; invoke(t96325, NM(145), SITE(62638), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96326 = c2_46175; invoke(t96326, NM(141), SITE(62639), nullptr, uint32_t(0)); });
(void)({ const Value t96327 = c2_46175; ({ const Value t96328[] = {X_46219, Value((num(({ const Value t96329 = P14_46174; ({ const Value t96330[] = {y_46217}; invoke(t96329, NM(207), SITE(62640), t96330, uint32_t(1)); }); })) - (h4_46220 * 0.65))), Value((h4_46220 * 0.12)), Value((h4_46220 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t96327, NM(142), SITE(62641), t96328, uint32_t(7)); }); });
(void)({ const Value t96334 = ({ const Value t96331 = P14_46174; ({ const Value t96332[] = {({ Value t96333 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t96333, Jmod(e_46213, 5.0)); })}; invoke(t96331, NM(156), SITE(62642), t96332, uint32_t(1)); }); }); set(c2_46175, NM(49), t96334, SITE(62643)); t96334; });
(void)({ const Value t96335 = c2_46175; invoke(t96335, NM(143), SITE(62644), nullptr, uint32_t(0)); });
(void)({ const Value t96336 = c2_46175; invoke(t96336, NM(141), SITE(62645), nullptr, uint32_t(0)); });
(void)({ const Value t96337 = c2_46175; ({ const Value t96338[] = {X_46219, Value((num(({ const Value t96339 = P14_46174; ({ const Value t96340[] = {y_46217}; invoke(t96339, NM(207), SITE(62646), t96340, uint32_t(1)); }); })) - (h4_46220 * 0.92))), Value((h4_46220 * 0.085)), Value(0.0), Value(G.TAU6_274)}; invoke(t96337, NM(158), SITE(62647), t96338, uint32_t(5)); }); });
(void)({ const Value t96343 = ({ const Value t96341 = P14_46174; ({ const Value t96342[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t96341, NM(156), SITE(62648), t96342, uint32_t(1)); }); }); set(c2_46175, NM(49), t96343, SITE(62649)); t96343; });
(void)({ const Value t96344 = c2_46175; invoke(t96344, NM(143), SITE(62650), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t96345[] = {K_46171, i_46172, Value((num(get(i_46172, NM(88), SITE(62651))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(98), {TX(614)})}), listed({Value((-1.0)), made(SHAPE(1200), {Value(1.0), Value((num(get(K_46171, NM(105), SITE(62652))) * 5.0))})}), listed({Value(3.4), made(SHAPE(547), {TX(49)})}), listed({Value(6.0), made(SHAPE(177), {Value((-1.0))})})})}; call(G.people_409, undefined, t96345, uint32_t(4)); });
(void)({ const Value t96346 = P14_46174; ({ const Value t96347[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t96346, NM(227), SITE(62653), t96347, uint32_t(5)); }); });
for (Walk t96348(listed({Value((-1.0)), Value(1.0)})); t96348.next();) { Value d_46222 = t96348.now();
{
double a2_46223 = (less(d_46222, Value(0.0), 0) ? ((-W8_46177) - 15.0) : W8_46177);
(void)({ double t96349 = (16.5 + (2.0 * num(d_46222))); double t96350 = double(i32(num(add(get(i_46172, NM(86), SITE(62654)), d_46222))) & i32(1023.0)); f192(P14_46174, a2_46223, 15.0, t96349, t96350, get(P14_46174, NM(200), SITE(62655)), Value(true)); });
(void)({ const Value t96351 = P14_46174; ({ const Value t96352[] = {Value((a2_46223 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t96353 = K_46171; ({ const Value t96354[] = {({ const Value t96355 = K_46171; ({ const Value t96356[] = {({ const Value t96357 = L3_46176; ({ const Value t96358[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t96357, NM(237), SITE(62656), t96358, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t96359 = L3_46176; ({ const Value t96360[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t96359, NM(81), SITE(62657), t96360, uint32_t(4)); }); }))))}; invoke(t96355, NM(199), SITE(62658), t96356, uint32_t(3)); }); })}; invoke(t96353, NM(198), SITE(62659), t96354, uint32_t(1)); }); })}; invoke(t96351, NM(212), SITE(62660), t96352, uint32_t(5)); }); });
(void)({ const Value t96361 = P14_46174; ({ const Value t96362[] = {Value(a2_46223), Value(3.1), Value(15.0), Value(1.3), (less(d_46222, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t96361, NM(212), SITE(62661), t96362, uint32_t(5)); }); });
(void)({ const Value t96363 = P14_46174; ({ const Value t96364[] = {(less(d_46222, Value(0.0), 0) ? TX(6224) : TX(6225)), Value((a2_46223 + 7.5)), Value(3.34), Value(1.12)}; invoke(t96363, NM(60), SITE(62662), t96364, uint32_t(4)); }); });
}
}
return undefined;
}
// function 11589
Value w6856(const Call& c) { (void)c;   const Value T4_46441 = c.fn->held_()[0]; const Value K_46439 = c.fn->held_()[1]; const Value i_46440 = c.fn->held_()[2]; const Value P14_46442 = c.fn->held_()[3];  Value q2_46469 = c[0]; 
return Value(({ double t97042 = (f6852(element(q2_46469, 0.0), K_46439, i_46440, P14_46442) + 4.0); Jmax(t97042, ({ Value t97041 = element(q2_46469, 1.0); (num(t97041) - ({ double t97040 = (24.0 + (74.0 * num(({ const Value t97038 = T4_46441; ({ const Value t97039[] = {Value(9.0), Value(Jround(num(element(q2_46469, 0.0))))}; invoke(t97038, NM(108), SITE(63160), t97039, uint32_t(2)); }); })))); (t97040 * num(get(K_46439, NM(307), SITE(63161)))); })); })); }));
}
// band 12438
Value w6911(const Call& c) { Globals& G = *now_; (void)c;     Value K_46855 = c[0]; Value q2_46856 = c[1]; Value T4_46857 = c[2]; 
const Value t98207 = K_46855; needObject(t98207); Value c2_46858 = get(t98207, NM(110), SITE(64031)); const Value t98208 = T4_46857; needObject(t98208); Value m3_46859 = get(t98208, NM(200), SITE(64032));
{ double j_46860 = 0.0;
for (; (j_46860 < 9.0); (j_46860 = (j_46860 + 1.0))) {
{
Value X_46861 = ({ Value t98210 = get(q2_46856, NM(64), SITE(64033)); add(t98210, Value(((j_46860 - 4.0) * 1.35))); }); const Value t98213 = listOf(({ const Value t98211 = T4_46857; ({ const Value t98212[] = {X_46861}; invoke(t98211, NM(6), SITE(64034), t98212, uint32_t(1)); }); })); Value x_46862 = element(t98213, 0.0); Value y_46863 = element(t98213, 1.0);
(void)({ const Value t98214 = K_46855; ({ const Value t98215[] = {X_46861, get(q2_46856, NM(88), SITE(64035)), made(SHAPE(1222), {TX(6300), TX(6301), Value(2.0), TX(6302), Value(1.0), TX(614)})}; invoke(t98214, NM(107), SITE(64036), t98215, uint32_t(3)); }); });
(void)({ const Value t98219 = ({ const Value t98218 = ({ const Value t98216 = T4_46857; ({ const Value t98217[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t98216, NM(143), SITE(64037), t98217, uint32_t(1)); }); }); set(c2_46858, NM(49), t98218, SITE(64038)); t98218; }); set(c2_46858, NM(140), t98219, SITE(64039)); t98219; });
if ((Jmod(j_46860, 4.0) == 3.0)) {
{
(void)({ const Value t98222 = ({ const Value t98220 = T4_46857; ({ const Value t98221[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t98220, NM(143), SITE(64040), t98221, uint32_t(1)); }); }); set(c2_46858, NM(49), t98222, SITE(64041)); t98222; });
(void)({ const Value t98223 = c2_46858; invoke(t98223, NM(141), SITE(64042), nullptr, uint32_t(0)); });
(void)({ const Value t98224 = c2_46858; ({ const Value t98225[] = {add(x_46862, Value((0.4 * num(m3_46859)))), Value((num(y_46863) - (1.05 * num(m3_46859)))), Value((0.2 * num(m3_46859))), Value((0.42 * num(m3_46859))), Value(0.0), Value(0.0), Value(G.TAU10_421)}; invoke(t98224, NM(142), SITE(64043), t98225, uint32_t(7)); }); });
(void)({ const Value t98226 = c2_46858; invoke(t98226, NM(143), SITE(64044), nullptr, uint32_t(0)); });
(void)({ const Value t98227 = get(T4_46857, NM(205), SITE(64045)); set(c2_46858, NM(140), t98227, SITE(64046)); t98227; });
(void)({ const double t98228 = 0.7; set(c2_46858, NM(144), Value(t98228), SITE(64047)); t98228; });
(void)({ const Value t98229 = c2_46858; invoke(t98229, NM(145), SITE(64048), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t98230 = Jmax(1.0, (0.07 * num(m3_46859))); set(c2_46858, NM(144), Value(t98230), SITE(64049)); t98230; });
(void)({ const Value t98231 = c2_46858; invoke(t98231, NM(141), SITE(64050), nullptr, uint32_t(0)); });
(void)({ const Value t98232 = c2_46858; ({ const Value t98233[] = {add(x_46862, Value((0.16 * num(m3_46859)))), Value((num(y_46863) - (1.5 * num(m3_46859))))}; invoke(t98232, NM(148), SITE(64051), t98233, uint32_t(2)); }); });
(void)({ const Value t98234 = c2_46858; ({ const Value t98235[] = {add(x_46862, Value((0.7 * num(m3_46859)))), Value((num(y_46863) - (1.46 * num(m3_46859))))}; invoke(t98234, NM(147), SITE(64052), t98235, uint32_t(2)); }); });
(void)({ const Value t98236 = c2_46858; invoke(t98236, NM(145), SITE(64053), nullptr, uint32_t(0)); });
(void)({ const Value t98237 = c2_46858; invoke(t98237, NM(141), SITE(64054), nullptr, uint32_t(0)); });
(void)({ const Value t98238 = c2_46858; ({ const Value t98239[] = {add(x_46862, Value((0.66 * num(m3_46859)))), Value((num(y_46863) - (1.47 * num(m3_46859))))}; invoke(t98238, NM(148), SITE(64055), t98239, uint32_t(2)); }); });
(void)({ const Value t98240 = c2_46858; ({ const Value t98241[] = {add(x_46862, Value((0.92 * num(m3_46859)))), Value((num(y_46863) - (1.64 * num(m3_46859))))}; invoke(t98240, NM(147), SITE(64056), t98241, uint32_t(2)); }); });
(void)({ const Value t98242 = c2_46858; ({ const Value t98243[] = {add(x_46862, Value((0.92 * num(m3_46859)))), Value((num(y_46863) - (1.3 * num(m3_46859))))}; invoke(t98242, NM(147), SITE(64057), t98243, uint32_t(2)); }); });
(void)({ const Value t98244 = c2_46858; invoke(t98244, NM(143), SITE(64058), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t98245 = K_46855; ({ const Value t98246[] = {add(get(q2_46856, NM(64), SITE(64059)), Value(7.4)), get(q2_46856, NM(88), SITE(64060)), ({ Obj* t98247 = object(5); copyInto(t98247, ({ const Value t98248 = K_46855; ({ const Value t98249[] = {get(q2_46856, NM(92), SITE(64061))}; invoke(t98248, NM(330), SITE(64062), t98249, uint32_t(1)); }); })); t98247->put(NM(95), TX(950)); t98247->put(NM(96), Value((-1.0))); t98247->put(NM(125), Value(2.0)); t98247->put(NM(126), TX(6302)); Value{t98247}; })}; invoke(t98245, NM(107), SITE(64063), t98246, uint32_t(3)); }); });
return undefined;
}
// share 14356
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47819 = c[0]; Value X_47820 = c[1]; Value z_47821 = c[2]; 
return ({ const Value t101309[] = {({ const Value t101310[] = {sd_47819, Value((1670.0 + (less(z_47821, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_47820) / 420.0))}; call(G.noise_30, undefined, t101310, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_28, undefined, t101309, uint32_t(3)); });
}
// dot3 14460
Value f7041(double n3_47927, Value col_47928, double r_47929, double al_47930, Value c2_47895, Value l_47893, Value T4_47894, Value m3_47899, Value css11_47896, Value mixc14_47897, Value K_47892, Value L3_47898) { Globals& G = *now_; 
if ((al_47930 < 0.02)) {
return undefined;
}
(void)({ const Value t101485 = c2_47895; invoke(t101485, NM(141), SITE(66070), nullptr, uint32_t(0)); });
for (Walk t101486(l_47893); t101486.next();) { Value p_47931 = t101486.now();
{ double e_47932 = 0.0;
for (; (e_47932 < n3_47927); (e_47932 = (e_47932 + 1.0))) {
{
double u_47933 = ({ Value t101490 = ({ const Value t101488[] = {Value(({ double t101489 = (num(get(p_47931, NM(92), SITE(66071))) * 31.0); (t101489 + e_47932); })), get(T4_47894, NM(201), SITE(66072)), Value(2.0)}; call(G.hash_29, undefined, t101488, uint32_t(3)); }); (num(t101490) * G.TAU6_274); }); double v_47934 = ((std::sqrt(num(({ const Value t101491[] = {Value(({ double t101492 = (num(get(p_47931, NM(92), SITE(66073))) * 31.0); (t101492 + e_47932); })), get(T4_47894, NM(201), SITE(66074)), Value(3.0)}; call(G.hash_29, undefined, t101491, uint32_t(3)); }))) * 0.85) * num(m3_47899));
Value x_47935 = add(get(p_47931, NM(0), SITE(66075)), Value((std::cos(u_47933) * v_47934))); double y_47936 = (({ Value t101493 = get(p_47931, NM(33), SITE(66076)); (num(t101493) - (1.95 * num(m3_47899))); }) + ((std::sin(u_47933) * v_47934) * 1.2));
if ((r_47929 < 2.2)) {
(void)({ const Value t101494 = c2_47895; ({ const Value t101495[] = {Value((num(x_47935) - (r_47929 / 2.0))), Value((y_47936 - (r_47929 / 2.0))), Value(r_47929), Value(r_47929)}; invoke(t101494, NM(235), SITE(66077), t101495, uint32_t(4)); }); });
} else {
{
(void)({ const Value t101496 = c2_47895; ({ const Value t101497[] = {add(x_47935, Value((r_47929 * 0.55))), Value(y_47936)}; invoke(t101496, NM(148), SITE(66078), t101497, uint32_t(2)); }); });
(void)({ const Value t101498 = c2_47895; ({ const Value t101499[] = {x_47935, Value(y_47936), Value((r_47929 * 0.55)), Value(0.0), Value(G.TAU6_274)}; invoke(t101498, NM(158), SITE(66079), t101499, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t101506 = ({ const Value t101500[] = {({ const Value t101501[] = {({ const Value t101502 = K_47892; ({ const Value t101503[] = {get(T4_47894, NM(88), SITE(66080)), ({ const Value t101504 = L3_47898; ({ const Value t101505[] = {col_47928}; invoke(t101504, NM(237), SITE(66081), t101505, uint32_t(1)); }); })}; invoke(t101502, NM(256), SITE(66082), t101503, uint32_t(2)); }); }), get(L3_47898, NM(63), SITE(66083)), Value((0.35 * num(get(L3_47898, NM(189), SITE(66084)))))}; call(mixc14_47897, undefined, t101501, uint32_t(3)); }), Value(al_47930)}; call(css11_47896, undefined, t101500, uint32_t(2)); }); set(c2_47895, NM(49), t101506, SITE(66085)); t101506; });
(void)({ const Value t101507 = c2_47895; invoke(t101507, NM(143), SITE(66086), nullptr, uint32_t(0)); });
return undefined;
}
// saw 14577
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47986 = c[0]; Value r_47987 = c[1]; Value s2_47988 = c[2]; 
double n3_47989 = (4.0 + double(i32((num(({ const Value t101664[] = {Value(2.0)}; call(r_47987, undefined, t101664, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_47990 = 9.0; double a2_47991 = (((-n3_47989) * w_47990) / 2.0); Value q2_47992 = ({ Value t101666 = G.BRICKS_478; element(t101666, double(i32((num(({ const Value t101665[] = {Value(3.0)}; call(r_47987, undefined, t101665, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_47993 = 0.0;
for (; (e_47993 < n3_47989); (e_47993 = (e_47993 + 1.0))) {
{
(void)({ const Value t101668 = P14_47986; ({ const Value t101669[] = {listed({listed({Value((a2_47991 + (e_47993 * w_47990))), Value((-1.0))}), listed({Value((a2_47991 + (e_47993 * w_47990))), Value(11.0)}), listed({Value((a2_47991 + ((e_47993 + 1.0) * w_47990))), Value(7.0)}), listed({Value((a2_47991 + ((e_47993 + 1.0) * w_47990))), Value((-1.0))})}), q2_47992}; invoke(t101668, NM(211), SITE(66229), t101669, uint32_t(2)); }); });
(void)({ const Value t101670 = P14_47986; ({ const Value t101671[] = {Value(((a2_47991 + (e_47993 * w_47990)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_47988, Value(e_47993)), made(SHAPE(423), {Value(1.0)})}; invoke(t101670, NM(222), SITE(66230), t101671, uint32_t(10)); }); });
}
} }
if (less(({ const Value t101672[] = {Value(4.0)}; call(r_47987, undefined, t101672, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t101673 = P14_47986; ({ const Value t101674[] = {Value((a2_47991 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t101675[] = {Value(5.0)}; call(r_47987, undefined, t101675, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t101673, NM(223), SITE(66231), t101674, uint32_t(6)); }); });
if (less(({ const Value t101676[] = {Value(6.0)}; call(r_47987, undefined, t101676, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t101677 = P14_47986; ({ const Value t101678[] = {Value((a2_47991 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t101679[] = {Value(5.0)}; call(r_47987, undefined, t101679, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t101677, NM(228), SITE(66232), t101678, uint32_t(7)); }); });
}
}
}
return undefined;
}
// has 14720
Value w7073(const Call& c) { (void)c;     Value R3_48120 = c[0]; 
return get(R3_48120, NM(2571), SITE(66395));
}
// function 20720
Value w7466(const Call& c) { (void)c;   const Value o_49935 = c.fn->held_()[0]; const Value a2_49940 = c.fn->held_()[1]; const Value z_49941 = c.fn->held_()[2]; const Value h4_49939 = c.fn->held_()[3];  Value e2_49948 = c[0]; 
return Value(((({ Value t106423 = get(get(e2_49948, NM(529), SITE(70268)), NM(96), SITE(70269)); !equal(t106423, get(o_49935, NM(96), SITE(70270))); }) && !(({ double t106424 = (Jmin(num(a2_49940), num(z_49941)) - num(h4_49939)); less(Value(t106424), add(get(e2_49948, NM(76), SITE(70271)), Value(0.05)), 1); }) || ({ Value t106425 = add(Value(Jmax(num(a2_49940), num(z_49941))), h4_49939); less(t106425, Value((num(get(e2_49948, NM(75), SITE(70272))) - 0.05)), 0); }))) && !(({ double t106426 = (num(a2_49940) - num(h4_49939)); less(Value(t106426), get(e2_49948, NM(76), SITE(70273)), 1); }) || ({ Value t106427 = add(a2_49940, h4_49939); less(t106427, get(e2_49948, NM(75), SITE(70274)), 0); }))));
}
// function 23244
Value w7658(const Call& c) { (void)c;   const Value s2_50625 = c.fn->held_()[0];  Value i_50627 = c[0]; 
return ({ const Value t108494[] = {({ Value t108495 = element(s2_50625, i_50627); add(t108495, element(s2_50625, i_50627)); }), Value(16.0)}; call(global(NM(1088), SITE(72444)), undefined, t108494, uint32_t(2)); });
}
// up 26458
Value w7742(const Call& c) { Globals& G = *now_; (void)c;   const Value l_51011 = c.fn->held_()[0]; const Value A3_51009 = c.fn->held_()[1]; const Value r_51012 = c.fn->held_()[2]; const Value B12_51010 = c.fn->held_()[3];  Value X_51013 = c[0]; 
return ({ const Value t109115[] = {({ const Value t109116[] = {Value((({ double t109117 = (truthy(l_51011) ? (num(X_51013) - num(A3_51009)) : 99.0); Jmin(t109117, (truthy(r_51012) ? (num(B12_51010) - num(X_51013)) : 99.0)); }) / 9.0))}; call(G.clamp_25, undefined, t109116, uint32_t(1)); })}; call(G.S_27, undefined, t109115, uint32_t(1)); });
}
// fits 26482
Value w7745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51026 = c[0]; Value side7_51027 = c[1]; 
Value w_51028 = get(self, NM(30), SITE(72832)); Value R3_51029 = ({ Value t109147 = get(G.BAY_833, NM(321), SITE(72833)); add(t109147, get(G.BAY_833, NM(311), SITE(72834))); }); Value c2_51030 = ({ const Value t109148 = w_51028; ({ const Value t109149[] = {X_51026}; invoke(t109148, NM(66), SITE(72835), t109149, uint32_t(1)); }); });
if (truthy(({ const Value t109155 = ({ const Value t109152 = ({ const Value t109151 = ({ const Value t109150 = get(w_51028, NM(71), SITE(72836)); truthy(t109150) ? t109150 : get(self, NM(299), SITE(72837)); }); truthy(t109151) ? t109151 : Value(((num(X_51026) - num(get(c2_51030, NM(78), SITE(72838)))) < 400.0)); }); truthy(t109152) ? t109152 : Value(((num(get(c2_51030, NM(65), SITE(72839))) - num(X_51026)) < 400.0)); }); truthy(t109155) ? t109155 : ({ const Value t109153 = self; ({ const Value t109154[] = {X_51026, side7_51027, add(R3_51029, Value(25.0))}; invoke(t109153, NM(362), SITE(72840), t109154, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_51031 = ({ const Value t109156 = w_51028; ({ const Value t109157[] = {X_51026}; invoke(t109156, NM(98), SITE(72841), t109157, uint32_t(1)); }); });
if (truthy(({ const Value t109162 = ({ const Value t109159 = ({ const bool t109158 = (less(get(q2_51031, NM(485), SITE(72842)), Value(0.02), 1) || less(get(q2_51031, NM(97), SITE(72843)), Value(2.1), 1)); t109158 ? Value(t109158) : get(get(c2_51030, NM(69), SITE(72844)), NM(79), SITE(72845)); }); truthy(t109159) ? t109159 : get(get(c2_51030, NM(69), SITE(72846)), NM(109), SITE(72847)); }); truthy(t109162) ? t109162 : Value((std::fabs(num(element(({ const Value t109160 = c2_51030; ({ const Value t109161[] = {Value((num(X_51026) - num(get(c2_51030, NM(78), SITE(72848)))))}; invoke(t109160, NM(417), SITE(72849), t109161, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t109163(({ const Value t109164 = w_51028; ({ const Value t109165[] = {Value((num(X_51026) - 300.0)), add(X_51026, Value(300.0))}; invoke(t109164, NM(73), SITE(72850), t109165, uint32_t(2)); }); })); t109163.next();) { Value i_51032 = t109163.now();
if ((((((((equal(get(i_51032, NM(9), SITE(72851)), TX(165)) && less(get(i_51032, NM(88), SITE(72852)), Value(130.0), 0)) || equal(get(i_51032, NM(9), SITE(72853)), TX(169))) && less(side7_51027, Value(0.0), 0)) && ({ double t109166 = std::fabs((num(get(i_51032, NM(64), SITE(72854))) - num(X_51026))); less(Value(t109166), add(R3_51029, Value(30.0)), 0); })) || ((((equal(get(i_51032, NM(9), SITE(72855)), TX(188)) || equal(get(i_51032, NM(9), SITE(72856)), TX(169))) || equal(get(i_51032, NM(9), SITE(72857)), TX(166))) || equal(get(i_51032, NM(9), SITE(72858)), TX(168))) && ({ double t109167 = std::fabs((num(get(i_51032, NM(64), SITE(72859))) - num(X_51026))); less(Value(t109167), add(R3_51029, Value(8.0)), 0); }))) || (equal(get(i_51032, NM(9), SITE(72860)), TX(44)) && ({ double t109168 = std::fabs(((num(get(i_51032, NM(64), SITE(72861))) - 45.0) - num(X_51026))); less(Value(t109168), add(R3_51029, Value(8.0)), 0); }))) || (equal(get(i_51032, NM(9), SITE(72862)), TX(45)) && ({ double t109169 = std::fabs(((num(get(i_51032, NM(64), SITE(72863))) - 130.0) - num(X_51026))); less(Value(t109169), add(R3_51029, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t109170(({ const Value t109171 = w_51028; ({ const Value t109172[] = {X_51026, add(X_51026, Value(2300.0))}; invoke(t109171, NM(73), SITE(72864), t109172, uint32_t(2)); }); })); t109170.next();) { Value i_51033 = t109170.now();
if (truthy(({ const Value t109173 = (equal(get(i_51033, NM(9), SITE(72866)), TX(17)) ? listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)}) : (equal(get(i_51033, NM(9), SITE(72865)), TX(18)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t109174[] = {Value(function(w7746, "", 1, {i_51033, X_51026, R3_51029}, 2))}; invoke(t109173, NM(8), SITE(72867), t109174, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t109175 = w_51028; ({ const Value t109176[] = {Value((num(X_51026) - 60.0)), add(X_51026, Value(460.0))}; invoke(t109175, NM(384), SITE(72868), t109176, uint32_t(2)); }); }), SITE(72869)))) {
return Value(false);
}
for (Walk t109177(listed({Value((-num(R3_51029))), Value(((-num(R3_51029)) / 2.0)), Value(0.0), Value((num(R3_51029) / 2.0)), R3_51029})); t109177.next();) { Value e_51035 = t109177.now();
{
Value s2_51036 = add(X_51026, e_51035); Value H6_51037 = ({ const Value t109178 = w_51028; ({ const Value t109179[] = {s2_51036}; invoke(t109178, NM(344), SITE(72870), t109179, uint32_t(1)); }); }); Value p_51038 = ({ const Value t109180 = w_51028; ({ const Value t109181[] = {s2_51036}; invoke(t109180, NM(98), SITE(72871), t109181, uint32_t(1)); }); });
if (truthy(({ const bool t109190 = (({ Value t109182 = get(p_51038, NM(1), SITE(72872)); !equal(t109182, get(q2_51031, NM(1), SITE(72873))); }) || (std::fabs(({ Value t109187 = ({ const Value t109183 = w_51028; ({ const Value t109184[] = {add(s2_51036, Value(5.0))}; invoke(t109183, NM(344), SITE(72874), t109184, uint32_t(1)); }); }); (num(t109187) - num(({ const Value t109185 = w_51028; ({ const Value t109186[] = {Value((num(s2_51036) - 5.0))}; invoke(t109185, NM(344), SITE(72875), t109186, uint32_t(1)); }); }))); })) > 0.7)); t109190 ? Value(t109190) : ({ const Value t109188 = self; ({ const Value t109189[] = {s2_51036, side7_51027}; invoke(t109188, NM(468), SITE(72876), t109189, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t109191(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t109191.next();) { const Value t109192 = listOf(t109191.now()); Value z_51039 = element(t109192, 0.0); Value up6_51040 = element(t109192, 1.0);
if (less(Value(std::fabs((num(H6_51037) - num(({ const Value t109193 = self; ({ const Value t109194[] = {s2_51036, z_51039, side7_51027}; invoke(t109193, NM(342), SITE(72877), t109194, uint32_t(3)); }); }))))), up6_51040, 1)) {
return Value(false);
}
}
for (Walk t109195(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t109195.next();) { Value d_51041 = t109195.now();
if (truthy(({ const Value t109196 = self; ({ const Value t109197[] = {Value(std::floor(({ Value t109198 = add(s2_51036, d_51041); (num(t109198) / G.STEP3_836); }))), side7_51027}; invoke(t109196, NM(81), SITE(72878), t109197, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t109204 = less(side7_51027, Value(0.0), 0); !t109204 ? Value(t109204) : ({ Value t109200; t109200 = lengthOf(({ const Value t109201 = get(self, NM(63), SITE(72879)); const Value t109202 = get(t109201, NM(1340), SITE(72880)); if (t109202.none()) goto L109199; ({ const Value t109203[] = {Value(((num(X_51026) - num(R3_51029)) - 5.0)), add(add(X_51026, R3_51029), Value(5.0))}; call(t109202, t109201, t109203, uint32_t(2)); }); }), SITE(72881)); L109199: t109200; }); }))) {
return Value(false);
}
return Value(true);
}
// function 26875
Value w7806(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_51212 = c.fn->held_()[0];  Value a2_51215 = c[0]; 
return Value(((((((!truthy(get(a2_51215, NM(910), SITE(73161))) && !truthy(get(a2_51215, NM(933), SITE(73162)))) && !truthy(get(a2_51215, NM(918), SITE(73163)))) && less(({ const Value t109582[] = {Value((num(get(a2_51215, NM(0), SITE(73164))) - num(D9_51212)))}; call(G.abs5_905, undefined, t109582, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_51215, NM(88), SITE(73165)), Value(23.5), 1)) && less(get(a2_51215, NM(88), SITE(73166)), Value(26.3), 0)) && (({ Value t109583 = get(a2_51215, NM(93), SITE(73167)); !equal(t109583, ({ 0.0; undefined; })); }) || (less(get(a2_51215, NM(88), SITE(73168)), Value(24.6), 1) && less(get(a2_51215, NM(88), SITE(73169)), Value(25.5), 0)))));
}
// hand 27030
static Sleeper g7827(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_51271 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t109836 = S37_51271; ({ const Value t109837[] = {({ const Value t109838 = S37_51271; ({ const Value t109839[] = {Value(12.0), Value(70.0)}; invoke(t109838, NM(97), SITE(73406), t109839, uint32_t(2)); }); })}; invoke(t109836, NM(837), SITE(73407), t109837, uint32_t(1)); }); })});
if (truthy(get(self, NM(2701), SITE(73408)))) {
continue;
}
Value a2_51272 = ({ const Value t109840 = S37_51271; ({ const Value t109841[] = {({ Obj* t109842 = object(5); copyInto(t109842, ({ const Value t109843 = S37_51271; ({ const Value t109844[] = {({ const Value t109845 = S37_51271; ({ const Value t109846[] = {TX(709), TX(877), TX(663)}; invoke(t109845, NM(901), SITE(73409), t109846, uint32_t(3)); }); })}; invoke(t109843, NM(891), SITE(73410), t109844, uint32_t(1)); }); })); t109842->put(NM(10), ({ 0.0; undefined; })); t109842->put(NM(125), Value(0.0)); t109842->put(NM(644), Value(0.0)); t109842->put(NM(635), TX(1318)); Value{t109842}; }), get(get(self, NM(584), SITE(73411)), NM(846), SITE(73412)), add(get(G.IN_912, NM(513), SITE(73413)), Value(0.1))}; invoke(t109840, NM(427), SITE(73414), t109841, uint32_t(3)); }); });
(void)({ const bool t109847 = true; set(a2_51272, NM(410), Value(t109847), SITE(73415)); t109847; });
if (truthy(({ const Value t109848 = S37_51271; ({ const Value t109849[] = {Value(0.65)}; invoke(t109848, NM(584), SITE(73416), t109849, uint32_t(1)); }); }))) {
{
(void)({ const Value t109850 = TX(242); set(a2_51272, NM(10), t109850, SITE(73417)); t109850; });
(void)({ const Value t109851 = TX(920); set(a2_51272, NM(438), t109851, SITE(73418)); t109851; });
(void)({ const Value t109852 = TX(418); set(a2_51272, NM(131), t109852, SITE(73419)); t109852; });
{ Value i_51273 = ({ const Value t109854 = S37_51271; ({ const Value t109855[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t109854, NM(901), SITE(73420), t109855, uint32_t(3)); }); });
for (; truthy(({ const double t109856 = num(i_51273); i_51273 = Value((t109856 - 1.0)); t109856; })); ) {
{
Value q2_51274 = ({ const Value t109857 = self; ({ const Value t109858[] = {S37_51271}; invoke(t109857, NM(807), SITE(73421), t109858, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109859 = a2_51272; ({ const Value t109860[] = {get(q2_51274, NM(0), SITE(73422)), get(q2_51274, NM(88), SITE(73423)), made(SHAPE(1375), {Value(true), Value(true)})}; invoke(t109859, NM(900), SITE(73424), t109860, uint32_t(3)); }); })});
(void)({ const Value t109861 = ({ 0.0; undefined; }); set(a2_51272, NM(10), t109861, SITE(73425)); t109861; });
(void)({ const double t109862 = 0.0; set(a2_51272, NM(438), Value(t109862), SITE(73426)); t109862; });
{ Value n3_51275 = ({ const Value t109864 = S37_51271; ({ const Value t109865[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t109864, NM(901), SITE(73427), t109865, uint32_t(3)); }); });
for (; truthy(({ const double t109866 = num(n3_51275); n3_51275 = Value((t109866 - 1.0)); t109866; })); ) {
{
(void)(co_await Each{({ const Value t109867 = a2_51272; ({ const Value t109868[] = {TX(173), ({ const Value t109869 = S37_51271; ({ const Value t109870[] = {Value(1.0), Value(2.0)}; invoke(t109869, NM(97), SITE(73428), t109870, uint32_t(2)); }); })}; invoke(t109867, NM(904), SITE(73429), t109868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109871 = a2_51272; ({ const Value t109872[] = {TX(460), ({ const Value t109873 = S37_51271; ({ const Value t109874[] = {Value(0.8), Value(1.6)}; invoke(t109873, NM(97), SITE(73430), t109874, uint32_t(2)); }); })}; invoke(t109871, NM(904), SITE(73431), t109872, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t109875 = TX(617); set(a2_51272, NM(10), t109875, SITE(73432)); t109875; });
{ Value i_51276 = ({ const Value t109877 = S37_51271; ({ const Value t109878[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t109877, NM(901), SITE(73433), t109878, uint32_t(3)); }); });
for (; truthy(({ const double t109879 = num(i_51276); i_51276 = Value((t109879 - 1.0)); t109879; })); ) {
{
Value q2_51277 = ({ const Value t109880 = self; ({ const Value t109881[] = {S37_51271}; invoke(t109880, NM(807), SITE(73434), t109881, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109882 = a2_51272; ({ const Value t109883[] = {get(q2_51277, NM(0), SITE(73435)), get(q2_51277, NM(88), SITE(73436)), made(SHAPE(1376), {Value(true), Value(0.8)})}; invoke(t109882, NM(900), SITE(73437), t109883, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t109884 = a2_51272; ({ const Value t109885[] = {TX(618), ({ const Value t109886 = S37_51271; ({ const Value t109887[] = {Value(4.0), Value(9.0)}; invoke(t109886, NM(97), SITE(73438), t109887, uint32_t(2)); }); }), made(SHAPE(98), {TX(617)})}; invoke(t109884, NM(904), SITE(73439), t109885, uint32_t(3)); }); })});
}
} }
(void)({ const Value t109888 = ({ 0.0; undefined; }); set(a2_51272, NM(10), t109888, SITE(73440)); t109888; });
}
}
(void)(co_await Each{({ const Value t109889 = a2_51272; ({ const Value t109890[] = {get(get(self, NM(584), SITE(73441)), NM(846), SITE(73442)), add(get(G.IN_912, NM(513), SITE(73443)), Value(0.1)), made(SHAPE(1374), {Value(true)})}; invoke(t109889, NM(900), SITE(73444), t109890, uint32_t(3)); }); })});
(void)({ const bool t109891 = true; set(a2_51272, NM(910), Value(t109891), SITE(73445)); t109891; });
}
} }
co_return undefined;
}
Value w7827(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7827(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// busker 28535
Value w7920(const Call& c) { (void)c;     Value o_51644 = c[0]; 
return Value(function(w7921, "", 1, {o_51644}, 0));
}
// breed 32248
Value w7965(const Call& c) { Globals& G = *now_; (void)c;     Value S37_51759 = c[0]; 
return ({ const Value t111767 = S37_51759; ({ const Value t111768[] = {({ const Value t111770 = ({ Value t111769 = G.DOGS2_988; element(t111769, get(get(S37_51759, NM(921), SITE(75029)), NM(63), SITE(75030))); }); truthy(t111770) ? t111770 : get(G.DOGS2_988, NM(516), SITE(75031)); })}; invoke(t111767, NM(901), SITE(75032), t111768, uint32_t(1)); }); });
}
// shop 34430
static Sleeper g8085(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t114086 = c[0]; if (t114086.undef()) t114086 = Value(12.0); Value secs_52141 = t114086; Value t114087 = c[1]; if (t114087.undef()) t114087 = Value(object()); Value o_52142 = t114087; 
Value P14_52143 = get(get(self, NM(854), SITE(76721)), NM(911), SITE(76722));
if (({ Value t114088 = get(P14_52143, NM(841), SITE(76723)); equal(t114088, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t114089 = self; ({ const Value t114090[] = {get(P14_52143, NM(841), SITE(76724)), get(G.Z2_1030, NM(317), SITE(76725)), o_52142}; invoke(t114089, NM(900), SITE(76726), t114090, uint32_t(3)); }); })});
(void)({ const Value t114091 = get(self, NM(575), SITE(76727)); ({ const Value t114092[] = {TX(1127), Value((-20.0)), self}; invoke(t114091, NM(884), SITE(76728), t114092, uint32_t(3)); }); });
Value R3_52144 = get(get(self, NM(854), SITE(76729)), NM(398), SITE(76730));
if (truthy(R3_52144)) {
{
(void)(co_await Each{({ const Value t114093 = R3_52144; ({ const Value t114094[] = {self, secs_52141, o_52142}; invoke(t114093, NM(2704), SITE(76731), t114094, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t114095 = self; ({ const Value t114096[] = {get(P14_52143, NM(841), SITE(76732)), get(G.Z2_1030, NM(317), SITE(76733)), o_52142}; invoke(t114095, NM(900), SITE(76734), t114096, uint32_t(3)); }); })});
(void)({ const Value t114097 = get(self, NM(575), SITE(76735)); ({ const Value t114098[] = {TX(1127), Value((-22.0)), self}; invoke(t114097, NM(884), SITE(76736), t114098, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t114099 = true; set(self, NM(933), Value(t114099), SITE(76737)); t114099; });
(void)(co_await Each{({ const Value t114100 = get(self, NM(575), SITE(76738)); ({ const Value t114101[] = {secs_52141}; invoke(t114100, NM(837), SITE(76739), t114101, uint32_t(1)); }); })});
(void)({ const bool t114102 = false; set(self, NM(933), Value(t114102), SITE(76740)); t114102; });
(void)({ const Value t114103 = get(P14_52143, NM(841), SITE(76741)); set(self, NM(0), t114103, SITE(76742)); t114103; });
(void)({ const Value t114104 = get(G.Z2_1030, NM(317), SITE(76743)); set(self, NM(88), t114104, SITE(76744)); t114104; });
co_return undefined;
}
Value w8085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 34663
static Sleeper g8110(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_52234 = c[0]; Value x_52235 = c[1]; Value t114430 = c[2]; if (t114430.undef()) t114430 = Value(1.2); Value v_52236 = t114430; Value t114431 = c[3]; if (t114431.undef()) t114431 = Value(false); Value back4_52237 = t114431; 
double d_52238 = (less(x_52235, get(a2_52234, NM(0), SITE(77000)), 1) ? 1.0 : (-1.0));
if (!truthy(back4_52237)) {
(void)({ const double t114432 = d_52238; set(a2_52234, NM(96), Value(t114432), SITE(77001)); t114432; });
}
while ((((num(x_52235) - num(get(a2_52234, NM(0), SITE(77002)))) * d_52238) > 0.01)) {
{
(void)({ const Value t114433 = a2_52234; const Value t114435 = get(t114433, NM(0), SITE(77003)); const Value t114436 = add(t114435, Value((d_52238 * ({ double t114437 = (num(v_52236) * num((co_await Rest{undefined}))); Jmin(t114437, ((num(x_52235) - num(get(a2_52234, NM(0), SITE(77004)))) * d_52238)); })))); set(t114433, NM(0), t114436, SITE(77005)); t114436; });
(void)({ const Value t114438 = get(a2_52234, NM(0), SITE(77006)); set(a2_52234, NM(521), t114438, SITE(77007)); t114438; });
}
}
co_return undefined;
}
Value w8110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 34675
Value w8112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_52242 = c[0]; 
Value q2_52243 = made(SHAPE(1409), {gen_52242, Value(false)});
(void)({ const Value t114441 = get(self, NM(1474), SITE(77008)); ({ const Value t114442[] = {q2_52243}; invoke(t114441, NM(5), SITE(77009), t114442, uint32_t(1)); }); });
if (truthy(get(({ const Value t114443 = get(q2_52243, NM(924), SITE(77010)); invoke(t114443, NM(474), SITE(77011), nullptr, uint32_t(0)); }), NM(840), SITE(77012)))) {
(void)({ const bool t114444 = true; set(q2_52243, NM(840), Value(t114444), SITE(77013)); t114444; });
}
return q2_52243;
}
// stories 34978
Value w8158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t114893 = lengthOf(({ const Value t114889 = get(self, NM(2730), SITE(77456)); ({ const Value t114890[] = {Value(function(w8159, "", 1, {}, 2))}; invoke(t114889, NM(4), SITE(77457), t114890, uint32_t(1)); }); }), SITE(77458)); add(t114893, lengthOf(({ const Value t114891 = get(get(self, NM(1383), SITE(77459)), NM(168), SITE(77460)); ({ const Value t114892[] = {Value(function(w8160, "", 1, {}, 2))}; invoke(t114891, NM(4), SITE(77461), t114892, uint32_t(1)); }); }), SITE(77462))); });
}
// water 35722
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value K_53086 = c[0]; Value a2_53087 = c[1]; Value x_53088 = c[2]; Value y_53089 = c[3]; Value m3_53090 = c[4]; 
Value P14_53091 = ({ const Value t116153[] = {K_53086, a2_53087, x_53088, y_53089, m3_53090}; call(G.pen2_1046, undefined, t116153, uint32_t(5)); }); Value u_53092 = ({ const Value t116154[] = {Value((num(get(a2_53087, NM(104), SITE(78330))) / 0.5))}; call(G.clamp5_1028, undefined, t116154, uint32_t(1)); });
(void)({ const Value t116155 = get(K_53086, NM(110), SITE(78331)); invoke(t116155, NM(54), SITE(78332), nullptr, uint32_t(0)); });
(void)({ const Value t116156 = get(K_53086, NM(110), SITE(78333)); const Value t116158 = get(t116156, NM(163), SITE(78334)); const double t116159 = (num(t116158) * (1.0 - num(({ const Value t116160[] = {Value(((num(get(a2_53087, NM(104), SITE(78335))) - 0.4) / 0.4))}; call(G.clamp5_1028, undefined, t116160, uint32_t(1)); })))); set(t116156, NM(163), Value(t116159), SITE(78336)); t116159; });
{ double i_53093 = 0.0;
for (; (i_53093 < 12.0); (i_53093 = (i_53093 + 1.0))) {
(void)({ const Value t116162 = P14_53091; ({ const Value t116163[] = {Value((0.1 + (num(u_53092) * (1.4 + (Jmod(i_53093, 4.0) * 0.2))))), Value(({ double t116165 = ({ double t116164 = (1.0 + (0.5 * num(u_53092))); (t116164 - ((1.6 * num(u_53092)) * num(u_53092))); }); (t116165 + (Jmod(i_53093, 5.0) * 0.1)); })), Value(0.05), ({ const Value t116166 = K_53086; ({ const Value t116167[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t116166, NM(198), SITE(78337), t116167, uint32_t(2)); }); }), Value(false)}; invoke(t116162, NM(215), SITE(78338), t116163, uint32_t(5)); }); });
} }
(void)({ const Value t116168 = get(K_53086, NM(110), SITE(78339)); invoke(t116168, NM(61), SITE(78340), nullptr, uint32_t(0)); });
return undefined;
}
// jet 36162
Value w8323(const Call& c) { (void)c;     Value c2_53245 = c[0]; Value x_53246 = c[1]; Value y_53247 = c[2]; Value m3_53248 = c[3]; Value d_53249 = c[4]; Value o_53250 = c[5]; 
double k_53251 = Jmax(num(m3_53248), 0.55);
(void)({ const Value t116774 = c2_53245; invoke(t116774, NM(54), SITE(78810), nullptr, uint32_t(0)); });
(void)({ const Value t116775 = c2_53245; ({ const Value t116776[] = {x_53246, y_53247}; invoke(t116775, NM(165), SITE(78811), t116776, uint32_t(2)); }); });
(void)({ const Value t116777 = c2_53245; ({ const Value t116778[] = {Value((num(d_53249) * k_53251)), Value(k_53251)}; invoke(t116777, NM(137), SITE(78812), t116778, uint32_t(2)); }); });
(void)({ const Value t116781 = ({ const Value t116779 = o_53250; ({ const Value t116780[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t116779, NM(156), SITE(78813), t116780, uint32_t(1)); }); }); set(c2_53245, NM(49), t116781, SITE(78814)); t116781; });
(void)({ const Value t116782 = c2_53245; invoke(t116782, NM(141), SITE(78815), nullptr, uint32_t(0)); });
(void)({ const Value t116783 = c2_53245; ({ const Value t116784[] = {Value(8.0), Value(0.0)}; invoke(t116783, NM(148), SITE(78816), t116784, uint32_t(2)); }); });
(void)({ const Value t116785 = c2_53245; ({ const Value t116786[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t116785, NM(329), SITE(78817), t116786, uint32_t(4)); }); });
(void)({ const Value t116787 = c2_53245; ({ const Value t116788[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t116787, NM(329), SITE(78818), t116788, uint32_t(4)); }); });
(void)({ const Value t116789 = c2_53245; ({ const Value t116790[] = {Value((-3.6)), Value((-0.8))}; invoke(t116789, NM(147), SITE(78819), t116790, uint32_t(2)); }); });
(void)({ const Value t116791 = c2_53245; ({ const Value t116792[] = {Value((-5.9)), Value((-3.1))}; invoke(t116791, NM(147), SITE(78820), t116792, uint32_t(2)); }); });
(void)({ const Value t116793 = c2_53245; ({ const Value t116794[] = {Value((-7.2)), Value((-3.1))}; invoke(t116793, NM(147), SITE(78821), t116794, uint32_t(2)); }); });
(void)({ const Value t116795 = c2_53245; ({ const Value t116796[] = {Value((-6.6)), Value((-0.6))}; invoke(t116795, NM(147), SITE(78822), t116796, uint32_t(2)); }); });
(void)({ const Value t116797 = c2_53245; ({ const Value t116798[] = {Value((-7.4)), Value((-0.5))}; invoke(t116797, NM(147), SITE(78823), t116798, uint32_t(2)); }); });
(void)({ const Value t116799 = c2_53245; ({ const Value t116800[] = {Value((-7.4)), Value(0.4)}; invoke(t116799, NM(147), SITE(78824), t116800, uint32_t(2)); }); });
(void)({ const Value t116801 = c2_53245; ({ const Value t116802[] = {Value((-1.0)), Value(0.9)}; invoke(t116801, NM(147), SITE(78825), t116802, uint32_t(2)); }); });
(void)({ const Value t116803 = c2_53245; ({ const Value t116804[] = {Value(2.6), Value(0.85)}; invoke(t116803, NM(147), SITE(78826), t116804, uint32_t(2)); }); });
(void)({ const Value t116805 = c2_53245; ({ const Value t116806[] = {Value(3.1), Value(0.4)}; invoke(t116805, NM(147), SITE(78827), t116806, uint32_t(2)); }); });
(void)({ const Value t116807 = c2_53245; invoke(t116807, NM(146), SITE(78828), nullptr, uint32_t(0)); });
(void)({ const Value t116808 = c2_53245; invoke(t116808, NM(143), SITE(78829), nullptr, uint32_t(0)); });
(void)({ const Value t116811 = ({ const Value t116809 = o_53250; ({ const Value t116810[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t116809, NM(156), SITE(78830), t116810, uint32_t(1)); }); }); set(c2_53245, NM(49), t116811, SITE(78831)); t116811; });
(void)({ const Value t116812 = c2_53245; invoke(t116812, NM(141), SITE(78832), nullptr, uint32_t(0)); });
(void)({ const Value t116813 = c2_53245; ({ const Value t116814[] = {Value(4.5), Value((-0.68))}; invoke(t116813, NM(148), SITE(78833), t116814, uint32_t(2)); }); });
(void)({ const Value t116815 = c2_53245; ({ const Value t116816[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t116815, NM(329), SITE(78834), t116816, uint32_t(4)); }); });
(void)({ const Value t116817 = c2_53245; invoke(t116817, NM(146), SITE(78835), nullptr, uint32_t(0)); });
(void)({ const Value t116818 = c2_53245; invoke(t116818, NM(143), SITE(78836), nullptr, uint32_t(0)); });
(void)({ const Value t116819 = c2_53245; invoke(t116819, NM(141), SITE(78837), nullptr, uint32_t(0)); });
(void)({ const Value t116820 = c2_53245; ({ const Value t116821[] = {Value(1.4), Value(0.1)}; invoke(t116820, NM(148), SITE(78838), t116821, uint32_t(2)); }); });
(void)({ const Value t116822 = c2_53245; ({ const Value t116823[] = {Value((-3.6)), Value(0.28)}; invoke(t116822, NM(147), SITE(78839), t116823, uint32_t(2)); }); });
(void)({ const Value t116824 = c2_53245; ({ const Value t116825[] = {Value((-3.8)), Value(0.1)}; invoke(t116824, NM(147), SITE(78840), t116825, uint32_t(2)); }); });
(void)({ const Value t116826 = c2_53245; invoke(t116826, NM(146), SITE(78841), nullptr, uint32_t(0)); });
(void)({ const Value t116827 = c2_53245; invoke(t116827, NM(143), SITE(78842), nullptr, uint32_t(0)); });
(void)({ const Value t116828 = c2_53245; invoke(t116828, NM(61), SITE(78843), nullptr, uint32_t(0)); });
return undefined;
}
// radio 43292
Value w8533(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1377;
}
// function 45129
Value w8734(const Call& c) { (void)c;     Value __55043 = c[0]; Value i_55044 = c[1]; 
return Value((Jmod(num(i_55044), 32.0) == 0.0));
}
// turn 45688
Value w8751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_55139 = c[0]; Value seconds_55140 = c[1]; 
if (equal(name_55139, get(self, NM(921), SITE(80729)))) {
return undefined;
}
Value from3_55141 = get(self, NM(921), SITE(80730));
(void)({ const Value t120300 = from3_55141; set(self, NM(1182), t120300, SITE(80731)); t120300; });
(void)({ const Value t120301 = name_55139; set(self, NM(921), t120301, SITE(80732)); t120301; });
(void)({ const double t120302 = (truthy(seconds_55140) ? 0.0 : 1.0); set(self, NM(834), Value(t120302), SITE(80733)); t120302; });
(void)({ const Value t120304 = ({ const Value t120303 = seconds_55140; truthy(t120303) ? t120303 : Value(1.0); }); set(self, NM(151), t120304, SITE(80734)); t120304; });
(void)({ const double t120305 = 0.0; set(self, NM(1118), Value(t120305), SITE(80735)); t120305; });
(void)({ const double t120307 = (truthy(seconds_55140) ? ({ Value t120306 = get(self, NM(930), SITE(80736)); Jmax(num(t120306), (less(seconds_55140, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(930), Value(t120307), SITE(80737)); t120307; });
if (!truthy(seconds_55140)) {
(void)({ const bool t120308 = true; set(self, NM(1255), Value(t120308), SITE(80738)); t120308; });
}
return undefined;
}
// when 46161
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55305 = c[0]; 
return Value(({ Value t121000 = ({ const Value t120999[] = {get(q2_55305, NM(103), SITE(81377)), Value(0.45), Value(0.8)}; call(G.ease_28, undefined, t120999, uint32_t(3)); }); (num(t121000) * (1.0 - num(get(q2_55305, NM(209), SITE(81378))))); }));
}
// constructor 47185
Value w8866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_55763 = c[0]; 
(void)({ const Value t122512 = world_55763; set(self, NM(30), t122512, SITE(82552)); t122512; });
(void)({ const Value t122513 = null; set(self, NM(105), t122513, SITE(82553)); t122513; });
(void)({ const double t122514 = 0.0; set(self, NM(1174), Value(t122514), SITE(82554)); t122514; });
(void)({ const double t122515 = 0.0; set(self, NM(1879), Value(t122515), SITE(82555)); t122515; });
(void)({ const double t122516 = 0.0; set(self, NM(2807), Value(t122516), SITE(82556)); t122516; });
(void)({ const double t122517 = 0.0; set(self, NM(505), Value(t122517), SITE(82557)); t122517; });
(void)({ const double t122518 = 1.0; set(self, NM(877), Value(t122518), SITE(82558)); t122518; });
(void)({ const Value t122520 = ({ const Value t122519[] = {self}; construct(G.Wild_1316, t122519, uint32_t(1)); }); set(self, NM(1023), t122520, SITE(82559)); t122520; });
(void)({ const Value t122521 = G.soft3_5817; set(self, NM(59), t122521, SITE(82560)); t122521; });
return self;
}
// o 48145
Value w8942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56658 = c[0]; Value b_56659 = c[1]; Value r_56660 = c[2]; Value f3_56661 = c[3]; Value t124053 = c[4]; if (t124053.undef()) t124053 = Value(1.0); Value s2_56662 = t124053; Value lw_56663 = c[5]; 
Value x_56664 = get(self, NM(0), SITE(83876));
(void)({ const Value t124054 = x_56664; invoke(t124054, NM(141), SITE(83877), nullptr, uint32_t(0)); });
(void)({ const Value t124055 = x_56664; ({ const Value t124056[] = {a2_56658, b_56659, r_56660, Value(0.0), Value(G.TAU27_1328)}; invoke(t124055, NM(158), SITE(83878), t124056, uint32_t(5)); }); });
if (truthy(f3_56661)) {
{
(void)({ const Value t124057 = f3_56661; set(x_56664, NM(49), t124057, SITE(83879)); t124057; });
(void)({ const Value t124058 = x_56664; invoke(t124058, NM(143), SITE(83880), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t124059 = self; ({ const Value t124060[] = {s2_56662, lw_56663}; invoke(t124059, NM(205), SITE(83881), t124060, uint32_t(2)); }); });
return undefined;
}
// creeper 48318
Value w8965(const Call& c) { (void)c;     Value p_56768 = c[0]; 
for (Walk t124261(listed({Value(0.1), Value(0.5), Value(0.92)})); t124261.next();) { Value a2_56769 = t124261.now();
(void)({ const Value t124262 = p_56768; ({ const Value t124263[] = {a2_56769, Value(0.028), Value(0.028), TX(204)}; invoke(t124262, NM(94), SITE(84012), t124263, uint32_t(4)); }); });
}
(void)({ const Value t124264 = p_56768; ({ const Value t124265[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6717), Value(1.0), Value(0.015)}; invoke(t124264, NM(108), SITE(84013), t124265, uint32_t(7)); }); });
(void)({ const Value t124266 = p_56768; ({ const Value t124267[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(3977), Value(1.0), Value(0.02)}; invoke(t124266, NM(108), SITE(84014), t124267, uint32_t(7)); }); });
return undefined;
}
// function 49221
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value p3_57132 = c[0]; 
(void)({ const Value t125308 = p3_57132; ({ const Value t125309[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1619), Value(0.04)}; invoke(t125308, NM(168), SITE(84587), t125309, uint32_t(3)); }); });
(void)({ const Value t125310 = p3_57132; ({ const Value t125311[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4022), G.INK4_1401, Value(0.01)}; invoke(t125310, NM(108), SITE(84588), t125311, uint32_t(7)); }); });
(void)({ const Value t125312 = p3_57132; ({ const Value t125313[] = {TX(6946), Value(0.0), Value(0.9), Value(0.17), TX(1611)}; invoke(t125312, NM(104), SITE(84589), t125313, uint32_t(5)); }); });
(void)({ const Value t125314 = p3_57132; ({ const Value t125315[] = {TX(6947), Value(0.0), Value(0.7), Value(0.12), TX(1619)}; invoke(t125314, NM(104), SITE(84590), t125315, uint32_t(5)); }); });
return undefined;
}
// hexOf2 51334
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57596 = c[0]; 
return add(TX(1332), ({ const Value t126204 = ({ const Value t126202 = Value(({ double t126201 = ({ double t126199 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t126197[] = {element(c2_57596, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t126197, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t126199 + double(int32_t(u32(num(({ const Value t126198[] = {element(c2_57596, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t126198, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t126201 + double(i32(num(({ const Value t126200[] = {element(c2_57596, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t126200, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t126203[] = {Value(16.0)}; invoke(t126202, NM(968), SITE(85180), t126203, uint32_t(1)); }); }); ({ const Value t126205[] = {Value(1.0)}; invoke(t126204, NM(197), SITE(85181), t126205, uint32_t(1)); }); }));
}
// firBig 51693
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57786 = c[0]; 
Value l_57787 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_57788 = Value(array()); double n3_57789 = (8.0 + double(i32((num(({ const Value t126601[] = {s2_57786, Value(1.0)}; call(G.hash_29, undefined, t126601, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_57790 = (0.17 + (0.06 * num(({ const Value t126602[] = {s2_57786, Value(2.0)}; call(G.hash_29, undefined, t126602, uint32_t(2)); }))));
(void)({ const Value t126603 = Value(array()); set(l_57787, NM(209), t126603, SITE(85477)); t126603; });
{ double i_57796 = 0.0;
for (; (i_57796 < n3_57789); (i_57796 = (i_57796 + 1.0))) {
{
const Value t126605 = listOf(f9208(i_57796, 3.0, n3_57789, w_57790, s2_57786)); Value q2_57797 = element(t126605, 0.0); Value y_57798 = element(t126605, 1.0); double g_57799 = (0.93 / n3_57789);
(void)({ const Value t126606 = l_57787; ({ const Value t126607[] = {listed({Value(((-num(q2_57797)) * 0.9)), add(y_57798, Value(0.012))}), listed({Value((-num(q2_57797))), Value((num(y_57798) - 0.006))}), listed({Value(((-num(q2_57797)) * 0.62)), add(y_57798, Value((g_57799 * 0.34)))}), listed({Value(((-num(q2_57797)) * 0.44)), add(y_57798, Value((g_57799 * 0.62)))})}; invoke(t126606, NM(5), SITE(85478), t126607, uint32_t(4)); }); });
if (truthy(i_57796)) {
(void)({ const Value t126608 = get(l_57787, NM(209), SITE(85479)); ({ const Value t126609[] = {listed({listed({Value(((-num(q2_57797)) * 0.98)), add(y_57798, Value(0.002))}), listed({Value(((-num(q2_57797)) * 0.6)), add(y_57798, Value((g_57799 * 0.36)))}), listed({Value(((-num(q2_57797)) * 0.12)), add(y_57798, Value((g_57799 * 0.5)))}), listed({Value(((-num(q2_57797)) * 0.3)), add(y_57798, Value((g_57799 * 0.16)))})})}; invoke(t126608, NM(5), SITE(85480), t126609, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t126610 = l_57787; ({ const Value t126611[] = {listed({Value(0.0), Value(1.0)})}; invoke(t126610, NM(5), SITE(85481), t126611, uint32_t(1)); }); });
{ double i_57800 = (n3_57789 - 1.0);
for (; (i_57800 >= 0.0); (i_57800 = (i_57800 - 1.0))) {
{
const Value t126613 = listOf(f9208(i_57800, 4.0, n3_57789, w_57790, s2_57786)); Value q2_57801 = element(t126613, 0.0); Value y_57802 = element(t126613, 1.0); double g_57803 = (0.93 / n3_57789);
(void)({ const Value t126614 = l_57787; ({ const Value t126615[] = {listed({Value((num(q2_57801) * 0.44)), add(y_57802, Value((g_57803 * 0.62)))}), listed({Value((num(q2_57801) * 0.62)), add(y_57802, Value((g_57803 * 0.34)))}), listed({q2_57801, Value((num(y_57802) - 0.006))}), listed({Value((num(q2_57801) * 0.9)), add(y_57802, Value(0.012))})}; invoke(t126614, NM(5), SITE(85482), t126615, uint32_t(4)); }); });
if (truthy(i_57800)) {
(void)({ const Value t126616 = get(l_57787, NM(209), SITE(85483)); ({ const Value t126617[] = {listed({listed({Value((num(q2_57801) * 0.98)), add(y_57802, Value(0.002))}), listed({Value((num(q2_57801) * 0.6)), add(y_57802, Value((g_57803 * 0.36)))}), listed({Value((num(q2_57801) * 0.06)), add(y_57802, Value((g_57803 * 0.5)))}), listed({Value((num(q2_57801) * 0.34)), add(y_57802, Value((g_57803 * 0.16)))})})}; invoke(t126616, NM(5), SITE(85484), t126617, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t126618 = l_57787; ({ const Value t126619[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t126618, NM(5), SITE(85485), t126619, uint32_t(2)); }); });
(void)({ const Value t126620 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_57787, NM(195), t126620, SITE(85486)); t126620; });
(void)({ R3_57788; undefined; });
return l_57787;
}
// function 56124
Value w9254(const Call& c) { (void)c;   const Value h4_58019 = c.fn->held_()[0]; const Value a2_58017 = c.fn->held_()[1]; const double lean5_58021 = num(c.fn->held_()[2]); const Value b_58018 = c.fn->held_()[3];  Value __58027 = c[0]; Value e_58028 = c[1]; 
double u_58029 = ({ Value t127052 = add(e_58028, Value(0.6)); (num(t127052) / (num(h4_58019) * 2.2)); }); Value x_58030 = add(a2_58017, Value((lean5_58021 * u_58029))); double w_58031 = (0.24 - (0.08 * u_58029));
return listed({listed({Value((num(x_58030) - w_58031)), add(add(b_58018, Value((num(h4_58019) * u_58029))), Value(0.05))}), listed({x_58030, Value((num(add(b_58018, Value((num(h4_58019) * u_58029)))) - 0.05))}), listed({add(x_58030, Value(w_58031)), add(add(b_58018, Value((num(h4_58019) * u_58029))), Value(0.05))})});
}
// malga 56501
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value K_58272 = c[0]; Value i_58273 = c[1]; Value T4_58274 = c[2]; 
Value P14_58275 = f92(K_58272, T4_58274, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t127702 = T4_58274; ({ const Value t127703[] = {Value(1.0)}; invoke(t127702, NM(108), SITE(86067), t127703, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_58276 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t127704 = P14_58275; ({ const Value t127705[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1607, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t127704, NM(133), SITE(86068), t127705, uint32_t(9)); }); });
(void)({ const Value t127706 = P14_58275; ({ const Value t127707[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_58276, Value(false)}; invoke(t127706, NM(212), SITE(86069), t127707, uint32_t(6)); }); });
(void)({ const Value t127708 = P14_58275; ({ const Value t127709[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_58273, NM(86), SITE(86070))}; invoke(t127708, NM(222), SITE(86071), t127709, uint32_t(9)); }); });
(void)({ const Value t127710 = P14_58275; ({ const Value t127711[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t127710, NM(133), SITE(86072), t127711, uint32_t(9)); }); });
(void)({ const Value t127712 = P14_58275; ({ const Value t127713[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_58276}; invoke(t127712, NM(212), SITE(86073), t127713, uint32_t(5)); }); });
(void)({ const Value t127714 = P14_58275; ({ const Value t127715[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_58273, NM(86), SITE(86074)), Value(1.0))}; invoke(t127714, NM(222), SITE(86075), t127715, uint32_t(9)); }); });
(void)({ const Value t127716 = P14_58275; ({ const Value t127717[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_58273, NM(86), SITE(86076)), Value(2.0))}; invoke(t127716, NM(222), SITE(86077), t127717, uint32_t(9)); }); });
(void)({ const Value t127718 = P14_58275; ({ const Value t127719[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t127718, NM(212), SITE(86078), t127719, uint32_t(5)); }); });
(void)({ const Value t127720 = P14_58275; ({ const Value t127721[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t127720, NM(212), SITE(86079), t127721, uint32_t(5)); }); });
(void)({ const Value t127722 = P14_58275; ({ const Value t127723[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t127722, NM(228), SITE(86080), t127723, uint32_t(7)); }); });
(void)({ const Value t127724 = P14_58275; ({ const Value t127725[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_58275, NM(205), SITE(86081)), Value(0.9)}; invoke(t127724, NM(213), SITE(86082), t127725, uint32_t(3)); }); });
(void)({ const Value t127726 = P14_58275; ({ const Value t127727[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t127726, NM(211), SITE(86083), t127727, uint32_t(3)); }); });
{ double e_58277 = 0.0;
for (; (e_58277 < 4.0); (e_58277 = (e_58277 + 1.0))) {
(void)({ const Value t127729 = P14_58275; ({ const Value t127730[] = {Value(((-5.0) + (e_58277 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t127729, NM(212), SITE(86084), t127730, uint32_t(6)); }); });
} }
if (less(get(K_58272, NM(307), SITE(86085)), Value(0.3), 0)) {
(void)({ Value t127732; t127732 = ({ const Value t127733 = K_58272; const Value t127734 = get(t127733, NM(1430), SITE(86086)); if (t127734.none()) goto L127731; ({ const Value t127735[] = {({ Obj* t127736 = object(3); copyInto(t127736, i_58273); t127736->put(NM(88), get(i_58273, NM(88), SITE(86087))); t127736->put(NM(108), get(T4_58274, NM(108), SITE(86088))); Value{t127736}; }), TX(6270), made(SHAPE(939), {Value(5.0)})}; call(t127734, t127733, t127735, uint32_t(3)); }); }); L127731: t127732; });
}
return undefined;
}
// w 57036
Value w9341(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_58655 = c.fn->held_()[0];  Value z_58657 = c[0]; 
return Value(({ double t128746 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_58657) / 90.0)), sd_58655))))); (t128746 - (10.0 * num(({ const Value t128745[] = {Value(((num(z_58657) - 90.0) / 160.0))}; call(G.clamp_25, undefined, t128745, uint32_t(1)); })))); }));
}
// passdogs 58296
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value K_59254 = c[0]; Value q2_59255 = c[1]; Value T4_59256 = c[2]; 
if (!truthy(({ const Value t130033[] = {K_59254}; call(G.out4_1695, undefined, t130033, uint32_t(1)); }))) {
return undefined;
}
Value g_59257 = ({ const Value t130034[] = {K_59254, Value(24.0), Value(0.9), Value((num(({ const Value t130035 = T4_59256; ({ const Value t130036[] = {Value(1.0)}; invoke(t130035, NM(108), SITE(87532), t130036, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t130034, uint32_t(4)); });
(void)({ const Value t130037[] = {K_59254, q2_59255, get(g_59257, NM(0), SITE(87533)), made(SHAPE(1551), {Value((num(get(g_59257, NM(1181), SITE(87534))) * 4.4)), get(g_59257, NM(96), SITE(87535)), Value(2.0), TX(1801), TX(2104), TX(2104)})}; call(G.one3_1698, undefined, t130037, uint32_t(4)); });
for (Walk t130038(listed({Value(1.6), Value(3.0)})); t130038.next();) { Value e_59258 = t130038.now();
{
(void)({ const Value t130039 = K_59254; ({ const Value t130040[] = {TX(503), ({ Value t130042 = ({ Value t130041 = get(q2_59255, NM(64), SITE(87536)); add(t130041, get(g_59257, NM(0), SITE(87537))); }); add(t130042, Value((num(get(g_59257, NM(96), SITE(87538))) * num(e_59258)))); }), get(q2_59255, NM(88), SITE(87539)), made(SHAPE(1266), {get(g_59257, NM(96), SITE(87540)), add(Value((num(get(g_59257, NM(1181), SITE(87541))) * 3.0)), e_59258), (less(e_59258, Value(2.0), 1) ? TX(7107) : TX(7108)), Value(1.35), Value((num(get(K_59254, NM(105), SITE(87542))) * 4.0))})}; invoke(t130039, NM(928), SITE(87543), t130040, uint32_t(4)); }); });
}
}
return undefined;
}
// snowbar 58384
Value w9491(const Call& c) { Globals& G = *now_; (void)c;     Value K_59312 = c[0]; Value q2_59313 = c[1]; Value T4_59314 = c[2]; 
Value P14_59315 = f92(K_59312, T4_59314, undefined);
(void)({ const Value t130171 = P14_59315; ({ const Value t130172[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t130171, NM(211), SITE(87634), t130172, uint32_t(2)); }); });
(void)({ const Value t130173 = P14_59315; ({ const Value t130174[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_59315, NM(205), SITE(87635)), Value(1.2)}; invoke(t130173, NM(213), SITE(87636), t130174, uint32_t(3)); }); });
(void)({ const Value t130175 = P14_59315; ({ const Value t130176[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t130175, NM(212), SITE(87637), t130176, uint32_t(5)); }); });
if ((less(get(get(K_59312, NM(102), SITE(87638)), NM(83), SITE(87639)), Value(0.4), 0) && less(get(get(K_59312, NM(154), SITE(87640)), NM(328), SITE(87641)), Value((-16.0)), 1))) {
{ double e_59316 = 0.0;
for (; (e_59316 < 7.0); (e_59316 = (e_59316 + 1.0))) {
(void)({ const Value t130178[] = {K_59312, q2_59313, Value(((-5.0) + (e_59316 * 1.6))), made(SHAPE(1554), {Value((truthy(double(i32(e_59316) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t130179 = (num(get(K_59312, NM(105), SITE(87642))) * 3.0); (t130179 + (e_59316 * 2.0)); })) > 0.7) ? TX(950) : TX(51)), (truthy(double(i32(e_59316) & i32(1.0))) ? TX(614) : ({ 0.0; undefined; })), Value((truthy(({ const Value t130180[] = {K_59312}; call(G.snowy3_1697, undefined, t130180, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t130181 = listed({TX(6326), TX(7085), TX(6366)}); element(t130181, Jmod(e_59316, 3.0)); })}), Value(e_59316)}; call(G.one3_1698, undefined, t130178, uint32_t(5)); });
} }
}
{ double e_59317 = 0.0;
for (; (e_59317 <= 8.0); (e_59317 = (e_59317 + 1.0))) {
(void)({ const Value t130183 = P14_59315; ({ const Value t130184[] = {Value(((-4.0) + e_59317)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t130183, NM(225), SITE(87643), t130184, uint32_t(6)); }); });
} }
(void)({ const Value t130185 = P14_59315; ({ const Value t130186[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_276, Value(0.25), Value(0.5)}; invoke(t130185, NM(227), SITE(87644), t130186, uint32_t(6)); }); });
return undefined;
}
// room 58726
Value w9517(const Call& c) { (void)c;      
return made(SHAPE(1558), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(81)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 59877
Value w9603(const Call& c) { (void)c;   const Value K_59854 = c.fn->held_()[0]; const Value i_59855 = c.fn->held_()[1];  Value X_59876 = c[0]; 
return ({ const Value t131703 = get(K_59854, NM(63), SITE(88499)); ({ const Value t131704[] = {X_59876, Value((num(get(i_59855, NM(88), SITE(88500))) - 9.0))}; invoke(t131703, NM(6), SITE(88501), t131704, uint32_t(2)); }); });
}
// freight 60003
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value K_59947 = c[0]; Value i_59948 = c[1]; Value T4_59949 = c[2]; 
const Value t132021 = K_59947; needObject(t132021); Value c2_59950 = get(t132021, NM(110), SITE(88717)); Value css11_59951 = get(t132021, NM(198), SITE(88718)); Value L3_59952 = get(t132021, NM(154), SITE(88719)); const Value t132022 = T4_59949; needObject(t132022); Value r_59953 = get(t132022, NM(108), SITE(88720)); const Value t132023 = f52(i_59948, get(K_59947, NM(105), SITE(88721))); needObject(t132023); Value X02_59954 = get(t132023, NM(0), SITE(88722)); Value dir_59955 = get(t132023, NM(96), SITE(88723)); Value n3_59956 = get(t132023, NM(97), SITE(88724)); Value span6_59957 = get(t132023, NM(151), SITE(88725)); double engines_59958 = (2.0 + double(i32((num(({ const Value t132024[] = {Value(5.0)}; call(r_59953, undefined, t132024, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_59959 = 20.4; Value z_59960 = get(i_59948, NM(88), SITE(88726)); double m3_59961 = ({ Value t132025 = get(K_59947, NM(166), SITE(88727)); (num(t132025) / num(add(z_59960, get(K_59947, NM(257), SITE(88728))))); }); Value kind3_59962 = (less(({ const Value t132027[] = {Value(6.0)}; call(r_59953, undefined, t132027, uint32_t(1)); }), Value(0.6), 0) ? TX(4046) : (less(({ const Value t132026[] = {Value(6.0)}; call(r_59953, undefined, t132026, uint32_t(1)); }), Value(0.8), 0) ? TX(7163) : TX(7164))); double W8_59963 = (L1_59959 * m3_59961);
double first3_59964 = (std::floor(((less(dir_59955, Value(0.0), 1) ? (num(X02_59954) - num(({ Value t132031 = get(K_59947, NM(64), SITE(88729)); add(t132031, Value((({ Value t132030 = get(K_59947, NM(272), SITE(88730)); (num(t132030) - num(({ const Value t132028 = K_59947; ({ const Value t132029[] = {get(K_59947, NM(64), SITE(88731)), z_59960}; invoke(t132028, NM(268), SITE(88732), t132029, uint32_t(2)); }); }))); }) / m3_59961))); }))) : (({ Value t132035 = get(K_59947, NM(64), SITE(88733)); (num(t132035) - (({ Value t132034 = ({ const Value t132032 = K_59947; ({ const Value t132033[] = {get(K_59947, NM(64), SITE(88734)), z_59960}; invoke(t132032, NM(268), SITE(88735), t132033, uint32_t(2)); }); }); (num(t132034) - num(get(get(K_59947, NM(212), SITE(88736)), NM(0), SITE(88737)))); }) / m3_59961)); }) - num(X02_59954))) / (L1_59959 + 0.8))) - 2.0);
(void)(first3_59964 = Jmax(0.0, first3_59964));
(void)({ const double t132036 = 0.7; set(c2_59950, NM(144), Value(t132036), SITE(88738)); t132036; });
Value cont_59965 = ({ const Value t132037 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t132038[] = {Value(function(w9619, "", 1, {T4_59949}, 2))}; invoke(t132037, NM(41), SITE(88739), t132038, uint32_t(1)); }); }); Value steel_59966 = ({ const Value t132039 = T4_59949; ({ const Value t132040[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t132039, NM(206), SITE(88740), t132040, uint32_t(1)); }); });
{ double j_59968 = first3_59964;
for (; less(Value(j_59968), n3_59956, 0); (j_59968 = (j_59968 + 1.0))) {
{
double wx_59969 = (num(X02_59954) - ((num(dir_59955) * j_59968) * (L1_59959 + 0.8))); Value x_59970 = ({ const Value t132042 = K_59947; ({ const Value t132043[] = {Value(wx_59969), z_59960}; invoke(t132042, NM(268), SITE(88741), t132043, uint32_t(2)); }); });
if ((less(dir_59955, Value(0.0), 1) ? less(x_59970, Value((num(get(get(K_59947, NM(212), SITE(88742)), NM(0), SITE(88743))) - W8_59963)), 0) : less(x_59970, add(get(K_59947, NM(272), SITE(88744)), Value(W8_59963)), 1))) {
break;
}
if ((less(dir_59955, Value(0.0), 1) ? less(x_59970, add(get(K_59947, NM(272), SITE(88745)), Value(W8_59963)), 1) : less(x_59970, Value((num(get(get(K_59947, NM(212), SITE(88746)), NM(0), SITE(88747))) - W8_59963)), 0))) {
continue;
}
if (({ double t132044 = std::fabs((wx_59969 - num(get(i_59948, NM(64), SITE(88748))))); (t132044 > ((num(span6_59957) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t132046 = (1.0 - num(({ const Value t132045[] = {Value(std::fabs((wx_59969 - num(get(i_59948, NM(64), SITE(88749)))))), Value(((num(span6_59957) / 2.0) - 460.0)), Value(((num(span6_59957) / 2.0) - 60.0))}; call(G.ease_28, undefined, t132045, uint32_t(3)); }))); set(c2_59950, NM(163), Value(t132046), SITE(88750)); t132046; });
double y_59971 = (num(({ const Value t132047 = K_59947; ({ const Value t132048[] = {({ const Value t132049 = get(K_59947, NM(63), SITE(88751)); ({ const Value t132050[] = {Value(wx_59969), z_59960}; invoke(t132049, NM(6), SITE(88752), t132050, uint32_t(2)); }); }), z_59960}; invoke(t132047, NM(269), SITE(88753), t132048, uint32_t(2)); }); })) - (0.5 * m3_59961)); Value P14_59972 = ({ const Value t132051[] = {K_59947, x_59970, Value(y_59971), Value(m3_59961), get(T4_59949, NM(204), SITE(88754)), dir_59955}; call(G.pen4_1731, undefined, t132051, uint32_t(6)); }); double h4_59973 = (L1_59959 / 2.0);
if ((j_59968 < engines_59958)) {
{
(void)({ const Value t132052 = P14_59972; ({ const Value t132053[] = {Value((-h4_59973)), Value(0.5), Value(L1_59959), Value(0.9), steel_59966}; invoke(t132052, NM(212), SITE(88755), t132053, uint32_t(5)); }); });
(void)({ const Value t132054 = P14_59972; ({ const Value t132055[] = {listed({listed({Value((-h4_59973)), Value(1.4)}), listed({Value((-h4_59973)), Value(4.0)}), listed({Value((h4_59973 - 4.6)), Value(4.0)}), listed({Value((h4_59973 - 4.4)), Value(4.5)}), listed({Value((h4_59973 - 2.0)), Value(4.5)}), listed({Value((h4_59973 - 1.6)), Value(3.0)}), listed({Value((h4_59973 - 0.2)), Value(2.7)}), listed({Value((h4_59973 - 0.2)), Value(1.4)})}), ({ const Value t132056 = T4_59949; ({ const Value t132057[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t132056, NM(206), SITE(88756), t132057, uint32_t(1)); }); })}; invoke(t132054, NM(211), SITE(88757), t132055, uint32_t(2)); }); });
(void)({ const Value t132058 = P14_59972; ({ const Value t132059[] = {Value((-h4_59973)), Value(1.4), Value((L1_59959 - 0.2)), Value(0.7), ({ const Value t132060 = T4_59949; ({ const Value t132061[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t132060, NM(206), SITE(88758), t132061, uint32_t(1)); }); }), Value(false)}; invoke(t132058, NM(212), SITE(88759), t132059, uint32_t(6)); }); });
(void)({ const Value t132062 = P14_59972; ({ const Value t132063[] = {Value((h4_59973 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t132064[] = {G.BLACK8_1726, Value(0.7)}; call(css11_59951, undefined, t132064, uint32_t(2)); }), Value(false)}; invoke(t132062, NM(212), SITE(88760), t132063, uint32_t(6)); }); });
if ((m3_59961 > 1.0)) {
(void)({ const Value t132065 = P14_59972; ({ const Value t132066[] = {listed({listed({listed({Value(((-h4_59973) + 1.0)), Value(3.5)}), listed({Value((h4_59973 - 5.4)), Value(3.5)})})}), ({ const Value t132067[] = {G.BLACK8_1726, Value(0.3)}; call(css11_59951, undefined, t132067, uint32_t(2)); }), Value(0.7)}; invoke(t132065, NM(213), SITE(88761), t132066, uint32_t(3)); }); });
}
if (!truthy(j_59968)) {
{
(void)({ const Value t132069 = ({ const Value t132068[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_59952, NM(189), SITE(88762))))))}; call(css11_59951, undefined, t132068, uint32_t(2)); }); set(c2_59950, NM(49), t132069, SITE(88763)); t132069; });
(void)({ const Value t132070 = c2_59950; ({ const Value t132071[] = {Value((num(({ const Value t132072 = P14_59972; ({ const Value t132073[] = {Value((h4_59973 - 0.9))}; invoke(t132072, NM(90), SITE(88764), t132073, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t132074 = P14_59972; ({ const Value t132075[] = {Value(3.2)}; invoke(t132074, NM(207), SITE(88765), t132075, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t132070, NM(243), SITE(88766), t132071, uint32_t(4)); }); });
if (less(get(L3_59952, NM(189), SITE(88767)), Value(0.01), 1)) {
(void)({ const Value t132076[] = {K_59947, ({ const Value t132077 = P14_59972; ({ const Value t132078[] = {Value(h4_59973)}; invoke(t132077, NM(90), SITE(88768), t132078, uint32_t(1)); }); }), ({ const Value t132079 = P14_59972; ({ const Value t132080[] = {Value(3.0)}; invoke(t132079, NM(207), SITE(88769), t132080, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_59952, NM(189), SITE(88770)))))}; call(G.glow_1732, undefined, t132076, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_59962, TX(4046)) || (Jmod(j_59968, 9.0) < 3.0))) {
{
(void)({ const Value t132081 = P14_59972; ({ const Value t132082[] = {Value((-h4_59973)), Value(0.5), Value(L1_59959), Value(0.5), steel_59966, Value(false)}; invoke(t132081, NM(212), SITE(88771), t132082, uint32_t(6)); }); });
Value a2_59974 = ({ const Value t132083[] = {Value((10.0 + j_59968))}; call(r_59953, undefined, t132083, uint32_t(1)); }); bool one8_59975 = less(a2_59974, Value(0.16), 0);
(void)({ const Value t132084 = P14_59972; ({ const Value t132085[] = {Value(((-h4_59973) + 0.7)), Value(0.8), Value((L1_59959 - 1.4)), Value(2.6), element(cont_59965, double(i32((num(({ const Value t132086[] = {Value((20.0 + j_59968))}; call(r_59953, undefined, t132086, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t132084, NM(212), SITE(88772), t132085, uint32_t(5)); }); });
if (!one8_59975) {
(void)({ const Value t132087 = P14_59972; ({ const Value t132088[] = {Value((((-h4_59973) + 0.7) + (less(a2_59974, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_59959 - 1.4) - (less(a2_59974, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_59965, double(i32((num(({ const Value t132089[] = {Value((60.0 + j_59968))}; call(r_59953, undefined, t132089, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t132087, NM(212), SITE(88773), t132088, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_59962, TX(7163))) {
{
(void)({ const Value t132090 = P14_59972; ({ const Value t132091[] = {Value((-h4_59973)), Value(0.5), Value(L1_59959), Value(0.5), steel_59966, Value(false)}; invoke(t132090, NM(212), SITE(88774), t132091, uint32_t(6)); }); });
(void)({ const Value t132092 = P14_59972; ({ const Value t132093[] = {listed({listed({Value(((-h4_59973) + 1.0)), Value(1.4)}), listed({Value(((-h4_59973) + 1.0)), Value(3.6)}), listed({Value(((-h4_59973) + 2.0)), Value(4.1)}), listed({Value((h4_59973 - 2.0)), Value(4.1)}), listed({Value((h4_59973 - 1.0)), Value(3.6)}), listed({Value((h4_59973 - 1.0)), Value(1.4)}), listed({Value((h4_59973 - 2.0)), Value(1.0)}), listed({Value(((-h4_59973) + 2.0)), Value(1.0)})}), element(cont_59965, (truthy(Jmod(j_59968, 5.0)) ? 6.0 : 4.0))}; invoke(t132092, NM(211), SITE(88775), t132093, uint32_t(2)); }); });
(void)({ const Value t132094 = P14_59972; ({ const Value t132095[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_59966, Value(false)}; invoke(t132094, NM(212), SITE(88776), t132095, uint32_t(6)); }); });
}
} else {
(void)({ const Value t132096 = P14_59972; ({ const Value t132097[] = {listed({listed({Value(((-h4_59973) + 0.4)), Value(4.3)}), listed({Value((h4_59973 - 0.4)), Value(4.3)}), listed({Value((h4_59973 - 0.4)), Value(2.0)}), listed({Value((h4_59973 - 3.0)), Value(0.8)}), listed({Value(((-h4_59973) + 3.0)), Value(0.8)}), listed({Value(((-h4_59973) + 0.4)), Value(2.0)})}), element(cont_59965, (truthy(Jmod(j_59968, 4.0)) ? 4.0 : 5.0))}; invoke(t132096, NM(211), SITE(88777), t132097, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132098 = steel_59966; set(c2_59950, NM(49), t132098, SITE(88778)); t132098; });
(void)({ const Value t132099 = c2_59950; ({ const Value t132100[] = {Value((num(({ const Value t132101 = P14_59972; ({ const Value t132102[] = {Value(0.0)}; invoke(t132101, NM(90), SITE(88779), t132102, uint32_t(1)); }); })) - (0.42 * W8_59963))), Value((y_59971 - (0.5 * m3_59961))), Value((0.14 * W8_59963)), Value((0.7 * m3_59961))}; invoke(t132099, NM(243), SITE(88780), t132100, uint32_t(4)); }); });
(void)({ const Value t132103 = c2_59950; ({ const Value t132104[] = {add(({ const Value t132105 = P14_59972; ({ const Value t132106[] = {Value(0.0)}; invoke(t132105, NM(90), SITE(88781), t132106, uint32_t(1)); }); }), Value((0.28 * W8_59963))), Value((y_59971 - (0.5 * m3_59961))), Value((0.14 * W8_59963)), Value((0.7 * m3_59961))}; invoke(t132103, NM(243), SITE(88782), t132104, uint32_t(4)); }); });
}
} }
(void)({ const double t132107 = 1.0; set(c2_59950, NM(163), Value(t132107), SITE(88783)); t132107; });
return undefined;
}
// rider4 60048
Value w9623(const Call& c) { Globals& G = *now_; (void)c;     Value K_59984 = c[0]; Value X_59985 = c[1]; Value z_59986 = c[2]; Value dir_59987 = c[3]; Value seed2_59988 = c[4]; Value walk4_59989 = c[5]; 
double m3_59990 = ({ Value t132118 = get(K_59984, NM(166), SITE(88795)); (num(t132118) / num(add(z_59986, get(K_59984, NM(257), SITE(88796))))); }); Value x_59991 = ({ const Value t132119 = K_59984; ({ const Value t132120[] = {X_59985, z_59986}; invoke(t132119, NM(268), SITE(88797), t132120, uint32_t(2)); }); }); Value y_59992 = ({ const Value t132121 = K_59984; ({ const Value t132122[] = {({ const Value t132123 = get(K_59984, NM(63), SITE(88798)); ({ const Value t132124[] = {X_59985, z_59986}; invoke(t132123, NM(6), SITE(88799), t132124, uint32_t(2)); }); }), z_59986}; invoke(t132121, NM(269), SITE(88800), t132122, uint32_t(2)); }); }); Value P14_59993 = ({ const Value t132125[] = {K_59984, x_59991, y_59992, Value(m3_59990), ({ const Value t132126 = K_59984; ({ const Value t132127[] = {get(K_59984, NM(204), SITE(88801)), Value(0.85)}; invoke(t132126, NM(198), SITE(88802), t132127, uint32_t(2)); }); }), dir_59987}; call(G.pen4_1731, undefined, t132125, uint32_t(6)); }); Value o_59994 = ({ const Value t132128 = K_59984; ({ const Value t132129[] = {seed2_59988}; invoke(t132128, NM(330), SITE(88803), t132129, uint32_t(1)); }); }); double bob_59996 = (equal(walk4_59989, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk4_59989) * 2.0)))); const Value t132130 = K_59984; needObject(t132130); Value c2_59997 = get(t132130, NM(110), SITE(88804));
(void)({ const Value t132131 = K_59984; ({ const Value t132132[] = {TX(1927), X_59985, z_59986, made(SHAPE(449), {dir_59987, walk4_59989, Value(((equal(walk4_59989, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_59984, NM(105), SITE(88805))) * 0.13)), seed2_59988))) > 0.3)) ? 1.0 : 0.0)), ({ Value t132133 = listed({TX(7165), TX(431), TX(7166), TX(7167)}); element(t132133, Jmod(num(seed2_59988), 4.0)); }), TX(7168), add(Value((num(get(K_59984, NM(105), SITE(88806))) * 1.4)), seed2_59988)})}; invoke(t132131, NM(928), SITE(88807), t132132, uint32_t(4)); }); });
(void)({ const Value t132134 = TX(72); set(c2_59997, NM(139), t132134, SITE(88808)); t132134; });
Value leg3_59998 = listed({listed({Value(0.02), Value((1.66 + bob_59996))}), listed({Value(0.26), Value((1.22 + bob_59996))}), listed({Value(0.14), Value((0.82 + bob_59996))}), listed({Value(0.3), Value((0.8 + bob_59996))})}); double w_59999 = Jmax(1.3, (0.15 * m3_59990));
(void)({ const Value t132135 = P14_59993; ({ const Value t132136[] = {listed({leg3_59998}), ({ const Value t132137 = K_59984; ({ const Value t132138[] = {get(K_59984, NM(204), SITE(88809)), Value(0.8)}; invoke(t132137, NM(198), SITE(88810), t132138, uint32_t(2)); }); }), Value((w_59999 + 1.4))}; invoke(t132135, NM(213), SITE(88811), t132136, uint32_t(3)); }); });
(void)({ const Value t132139 = P14_59993; ({ const Value t132140[] = {listed({leg3_59998}), f9624(get(o_59994, NM(113), SITE(88812)), K_59984, z_59986), Value(w_59999)}; invoke(t132139, NM(213), SITE(88813), t132140, uint32_t(3)); }); });
(void)({ const Value t132141 = P14_59993; ({ const Value t132142[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_59996))}), listed({Value(0.03), Value((2.2 + bob_59996))})})}), f9624(get(o_59994, NM(112), SITE(88814)), K_59984, z_59986), Value(Jmax(2.0, (0.26 * m3_59990)))}; invoke(t132141, NM(213), SITE(88815), t132142, uint32_t(3)); }); });
(void)({ const Value t132143 = P14_59993; ({ const Value t132144[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_59996))}), listed({Value(0.2), Value((1.86 + bob_59996))}), listed({Value(0.46), Value((1.84 + bob_59996))})})}), f9624(get(o_59994, NM(112), SITE(88816)), K_59984, z_59986), Value(Jmax(1.1, (0.1 * m3_59990)))}; invoke(t132143, NM(213), SITE(88817), t132144, uint32_t(3)); }); });
(void)({ const Value t132145 = P14_59993; ({ const Value t132146[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_59996))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t132147 = K_59984; ({ const Value t132148[] = {get(K_59984, NM(204), SITE(88818)), Value(0.6)}; invoke(t132147, NM(198), SITE(88819), t132148, uint32_t(2)); }); }), Value(0.7)}; invoke(t132145, NM(213), SITE(88820), t132146, uint32_t(3)); }); });
(void)({ const Value t132149 = P14_59993; ({ const Value t132150[] = {Value(0.05), Value((2.4 + bob_59996)), Value(0.125), f9624(get(o_59994, NM(115), SITE(88821)), K_59984, z_59986)}; invoke(t132149, NM(215), SITE(88822), t132150, uint32_t(4)); }); });
(void)({ const Value t132151 = P14_59993; ({ const Value t132152[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_59996))}), listed({Value((-0.08)), Value((2.47 + bob_59996))}), listed({Value((-0.06)), Value((2.66 + bob_59996))}), listed({Value(0.14), Value((2.66 + bob_59996))}), listed({Value(0.17), Value((2.47 + bob_59996))}), listed({Value(0.32), Value((2.45 + bob_59996))}), listed({Value(0.3), Value((2.42 + bob_59996))}), listed({Value((-0.18)), Value((2.42 + bob_59996))})}), f9624(({ Value t132153 = G.HATS2_1769; element(t132153, Jmod(num(seed2_59988), 4.0)); }), K_59984, z_59986), Value((m3_59990 > 6.0))}; invoke(t132151, NM(211), SITE(88823), t132152, uint32_t(3)); }); });
(void)({ const Value t132154 = TX(657); set(c2_59997, NM(139), t132154, SITE(88824)); t132154; });
return undefined;
}
// sleeper 60062
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value K_60001 = c[0]; Value P14_60002 = c[1]; Value a2_60003 = c[2]; Value seed2_60004 = c[3]; 
Value o_60005 = ({ const Value t132167 = K_60001; ({ const Value t132168[] = {seed2_60004}; invoke(t132167, NM(330), SITE(88836), t132168, uint32_t(1)); }); }); const Value t132169 = K_60001; needObject(t132169); Value c2_60006 = get(t132169, NM(110), SITE(88837)); Value L3_60007 = get(t132169, NM(154), SITE(88838)); Value w_60009 = get(P14_60002, NM(200), SITE(88839)); double breath_60010 = (0.012 * std::sin(num(add(Value((num(get(K_60001, NM(105), SITE(88840))) * 1.5)), seed2_60004)))); Value wood4_60012 = ({ const Value t132170 = K_60001; ({ const Value t132171[] = {({ const Value t132172 = K_60001; ({ const Value t132173[] = {({ const Value t132174 = L3_60007; ({ const Value t132175[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t132174, NM(237), SITE(88841), t132175, uint32_t(1)); }); }), get(L3_60007, NM(63), SITE(88842)), Value(0.1)}; invoke(t132172, NM(199), SITE(88843), t132173, uint32_t(3)); }); })}; invoke(t132170, NM(198), SITE(88844), t132171, uint32_t(1)); }); });
(void)({ const Value t132176 = P14_60002; ({ const Value t132177[] = {listed({listed({listed({f9627((-0.42), a2_60003), Value(0.0)}), listed({f9627((-0.2), a2_60003), Value(0.46)}), listed({f9627((-0.52), a2_60003), Value(1.12)})}), listed({listed({f9627((-0.2), a2_60003), Value(0.46)}), listed({f9627(0.2, a2_60003), Value(0.52)}), listed({f9627(0.02, a2_60003), Value(0.0)})})}), wood4_60012, Value(Jmax(1.3, (0.06 * num(w_60009))))}; invoke(t132176, NM(213), SITE(88845), t132177, uint32_t(3)); }); });
(void)({ const Value t132178 = P14_60002; ({ const Value t132179[] = {listed({listed({listed({f9627(0.78, a2_60003), Value(0.0)}), listed({f9627(0.78, a2_60003), Value(0.62)})}), listed({listed({f9627(0.5, a2_60003), Value(0.6)}), listed({f9627(1.5, a2_60003), Value(0.6)})}), listed({listed({f9627(1.4, a2_60003), Value(0.0)}), listed({f9627(1.4, a2_60003), Value(0.62)})})}), wood4_60012, Value(Jmax(1.2, (0.05 * num(w_60009))))}; invoke(t132178, NM(213), SITE(88846), t132179, uint32_t(3)); }); });
(void)({ Value t132180 = listed({listed({f9627((-0.12), a2_60003), Value(0.58)}), listed({f9627(0.34, a2_60003), Value(0.74)}), listed({f9627(0.86, a2_60003), Value(0.7)}), listed({f9627(0.98, a2_60003), Value(0.86)})}); f9628(t132180, f9626(get(o_60005, NM(113), SITE(88847)), K_60001, L3_60007), 0.13, c2_60006, P14_60002, w_60009); });
(void)({ Value t132181 = listed({listed({f9627((-0.14), a2_60003), Value(0.6)}), listed({f9627((-0.34), a2_60003), Value((1.06 + breath_60010))})}); f9628(t132181, f9626(get(o_60005, NM(112), SITE(88848)), K_60001, L3_60007), 0.24, c2_60006, P14_60002, w_60009); });
(void)({ Value t132182 = listed({listed({f9627((-0.32), a2_60003), Value((1.0 + breath_60010))}), listed({f9627((-0.08), a2_60003), Value((0.8 + breath_60010))}), listed({f9627(0.06, a2_60003), Value((0.82 + breath_60010))})}); f9628(t132182, f9626(get(o_60005, NM(112), SITE(88849)), K_60001, L3_60007), 0.08, c2_60006, P14_60002, w_60009); });
(void)({ const Value t132183 = P14_60002; ({ const Value t132184[] = {f9627((-0.4), a2_60003), Value((1.27 + breath_60010)), Value(0.115), f9626(get(o_60005, NM(115), SITE(88850)), K_60001, L3_60007), Value(true)}; invoke(t132183, NM(215), SITE(88851), t132184, uint32_t(5)); }); });
(void)({ const Value t132185 = P14_60002; ({ const Value t132186[] = {({ const Value t132187 = listed({listed({f9627((-0.56), a2_60003), Value(1.42)}), listed({f9627((-0.5), a2_60003), Value(1.5)}), listed({f9627((-0.3), a2_60003), Value(1.44)}), listed({f9627((-0.24), a2_60003), Value(1.3)}), listed({f9627((-0.14), a2_60003), Value(1.22)}), listed({f9627((-0.2), a2_60003), Value(1.17)}), listed({f9627((-0.36), a2_60003), Value(1.32)})}); ({ const Value t132188[] = {Value(function(w9629, "", 1, {Value(breath_60010)}, 2))}; invoke(t132187, NM(41), SITE(88852), t132188, uint32_t(1)); }); }), f9626(({ Value t132189 = G.HATS2_1769; element(t132189, Jmod(num(seed2_60004), 4.0)); }), K_60001, L3_60007)}; invoke(t132185, NM(211), SITE(88853), t132186, uint32_t(2)); }); });
(void)({ const Value t132190 = TX(657); set(c2_60006, NM(139), t132190, SITE(88854)); t132190; });
(void)({ const Value t132191 = TX(1333); set(c2_60006, NM(138), t132191, SITE(88855)); t132191; });
return undefined;
}
// cowboy 60165
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value K_60096 = c[0]; Value q2_60097 = c[1]; Value T4_60098 = c[2]; 
double u_60099 = Jmod(num(({ double t132390 = (num(get(K_60096, NM(105), SITE(89004))) / 45.0); add(Value(t132390), ({ const Value t132388 = T4_60098; ({ const Value t132389[] = {Value(1.0)}; invoke(t132388, NM(108), SITE(89005), t132389, uint32_t(1)); }); })); })), 2.0); double a2_60100 = ((u_60099 < 1.0) ? u_60099 : (2.0 - u_60099)); double dir_60101 = ((u_60099 < 1.0) ? 1.0 : (-1.0)); double go4_60102 = (num(({ const Value t132391[] = {Value(a2_60100), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t132391, uint32_t(3)); })) * 44.0); bool on13_60103 = ((a2_60100 > 0.05) && (a2_60100 < 0.8));
(void)({ const Value t132392[] = {K_60096, Value((num(add(get(q2_60097, NM(64), SITE(89006)), Value(go4_60102))) - 22.0)), get(q2_60097, NM(88), SITE(89007)), Value(dir_60101), Value((Jmod(num(get(q2_60097, NM(92), SITE(89008))), 89.0) + 1.0)), (on13_60103 ? Value(((go4_60102 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1771, undefined, t132392, uint32_t(6)); });
if (less(({ const Value t132393 = T4_60098; ({ const Value t132394[] = {Value(3.0)}; invoke(t132393, NM(108), SITE(89009), t132394, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t132395[] = {K_60096, Value((num(add(get(q2_60097, NM(64), SITE(89010)), Value(go4_60102))) - 26.0)), add(get(q2_60097, NM(88), SITE(89011)), Value(3.0)), Value(dir_60101), Value((Jmod(num(get(q2_60097, NM(92), SITE(89012))), 83.0) + 4.0)), (on13_60103 ? Value((((go4_60102 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1771, undefined, t132395, uint32_t(6)); });
}
if (less(({ const Value t132396 = T4_60098; ({ const Value t132397[] = {Value(4.0)}; invoke(t132396, NM(108), SITE(89013), t132397, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t132398 = K_60096; ({ const Value t132399[] = {TX(503), Value(({ double t132400 = (num(add(get(q2_60097, NM(64), SITE(89014)), Value(go4_60102))) - 18.0); (t132400 + (3.0 * std::sin((num(get(K_60096, NM(105), SITE(89015))) * 0.4)))); })), get(q2_60097, NM(88), SITE(89016)), made(SHAPE(393), {Value(dir_60101), (on13_60103 ? Value((go4_60102 / 0.3)) : ({ 0.0; undefined; })), TX(6240), Value((num(get(K_60096, NM(105), SITE(89017))) * 6.0))})}; invoke(t132398, NM(928), SITE(89018), t132399, uint32_t(4)); }); });
}
return undefined;
}
// hitcher 60206
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value K_60127 = c[0]; Value q2_60128 = c[1]; Value T4_60129 = c[2]; 
Value P14_60130 = ({ const Value t132487[] = {K_60127, q2_60128, T4_60129}; call(G.straight_1768, undefined, t132487, uint32_t(3)); }); Value o_60131 = ({ const Value t132488 = K_60127; ({ const Value t132489[] = {get(q2_60128, NM(92), SITE(89074))}; invoke(t132488, NM(330), SITE(89075), t132489, uint32_t(1)); }); }); Value word3_60132 = ({ Value t132490 = listed({TX(7207), TX(7208), TX(7209), TX(7210), TX(7211)}); element(t132490, Jmod(num(get(q2_60128, NM(92), SITE(89076))), 5.0)); });
(void)({ const Value t132491 = K_60127; ({ const Value t132492[] = {get(q2_60128, NM(64), SITE(89077)), get(q2_60128, NM(88), SITE(89078)), ({ Obj* t132493 = object(5); copyInto(t132493, o_60131); t132493->put(NM(125), Value((less(({ const Value t132494 = T4_60129; ({ const Value t132495[] = {Value(2.0)}; invoke(t132494, NM(108), SITE(89079), t132495, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t132493->put(NM(126), ({ Value t132496 = G.HATS2_1769; element(t132496, Jmod(num(get(q2_60128, NM(92), SITE(89080))), 4.0)); })); t132493->put(NM(95), ((std::fabs(({ Value t132497 = get(q2_60128, NM(64), SITE(89081)); (num(t132497) - num(get(K_60127, NM(64), SITE(89082)))); })) < 70.0) ? TX(950) : TX(51))); t132493->put(NM(96), Value((-1.0))); Value{t132493}; })}; invoke(t132491, NM(107), SITE(89083), t132492, uint32_t(3)); }); });
(void)({ const Value t132498 = P14_60130; ({ const Value t132499[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t132500 = T4_60129; ({ const Value t132501[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t132500, NM(143), SITE(89084), t132501, uint32_t(1)); }); })}; invoke(t132498, NM(211), SITE(89085), t132499, uint32_t(2)); }); });
(void)({ const Value t132502 = P14_60130; ({ const Value t132503[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t132504 = T4_60129; ({ const Value t132505[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t132504, NM(143), SITE(89086), t132505, uint32_t(1)); }); })}; invoke(t132502, NM(211), SITE(89087), t132503, uint32_t(2)); }); });
(void)({ const Value t132506 = P14_60130; ({ const Value t132507[] = {word3_60132, Value(1.6), Value(0.14), Value(0.28), ({ const Value t132508 = K_60127; ({ const Value t132509[] = {G.BLACK8_1726, Value(0.85)}; invoke(t132508, NM(198), SITE(89088), t132509, uint32_t(2)); }); })}; invoke(t132506, NM(60), SITE(89089), t132507, uint32_t(5)); }); });
return undefined;
}
// function 60420
Value w9674(const Call& c) { (void)c;   const Value k_60280 = c.fn->held_()[0];  Value q2_60285 = c[0]; 
return Value(equal(q2_60285, k_60280));
}
// function 60684
Value w9705(const Call& c) { (void)c;   const Value K_60417 = c.fn->held_()[0]; const Value k_60418 = c.fn->held_()[1];  Value X_60419 = c[0]; 
return ({ const Value t133154 = get(K_60417, NM(101), SITE(89472)); ({ const Value t133155[] = {X_60419, Value(function(w9706, "", 1, {k_60418}, 2))}; invoke(t133154, NM(274), SITE(89473), t133155, uint32_t(2)); }); });
}
// one4 63950
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K_61704 = c[0]; Value q2_61705 = c[1]; Value d_61706 = c[2]; Value o_61707 = c[3]; Value t136296 = c[4]; if (t136296.undef()) t136296 = Value(0.0); Value i_61708 = t136296; 
if (equal(get(o_61707, NM(95), SITE(91345)), TX(857))) {
(void)({ const Value t136297[] = {K_61704, add(get(q2_61705, NM(64), SITE(91346)), d_61706), get(q2_61705, NM(88), SITE(91347)), ({ const Value t136298 = get(o_61707, NM(96), SITE(91348)); truthy(t136298) ? t136298 : Value(1.0); }), add(get(q2_61705, NM(92), SITE(91349)), i_61708)}; call(G.chair_1900, undefined, t136297, uint32_t(5)); });
}
(void)({ const Value t136299 = K_61704; ({ const Value t136300[] = {add(get(q2_61705, NM(64), SITE(91350)), d_61706), get(q2_61705, NM(88), SITE(91351)), ({ Obj* t136301 = object(2); copyInto(t136301, ({ const Value t136302 = K_61704; ({ const Value t136303[] = {add(Value((num(get(q2_61705, NM(92), SITE(91352))) * 3.0)), i_61708)}; invoke(t136302, NM(330), SITE(91353), t136303, uint32_t(1)); }); })); copyInto(t136301, o_61707); Value{t136301}; })}; invoke(t136299, NM(107), SITE(91354), t136300, uint32_t(3)); }); });
return undefined;
}
// parachutes 64807
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value K_62268 = c[0]; Value q2_62269 = c[1]; Value T4_62270 = c[2]; 
Value P14_62271 = f92(K_62268, T4_62270, undefined);
{ double e_62272 = 0.0;
for (; (e_62272 < 5.0); (e_62272 = (e_62272 + 1.0))) {
{
const Value t137605 = listOf(({ Value t137604 = get(K_62268, NM(105), SITE(92182)); f48(t137604, Value(0.018), Value(e_62272), Value(43.0)); })); Value u_62273 = element(t137605, 0.0); Value r_62274 = element(t137605, 1.0); double al_62275 = ({ Value t137608 = ({ const Value t137606[] = {u_62273, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t137606, uint32_t(3)); }); (num(t137608) * (1.0 - num(({ const Value t137607[] = {u_62273, Value(0.92), Value(1.0)}; call(G.ease_28, undefined, t137607, uint32_t(3)); })))); }); double a2_62276 = ({ double t137612 = ({ double t137610 = ((-44.0) + (82.0 * num(({ const Value t137609[] = {Value(1.0)}; call(r_62274, undefined, t137609, uint32_t(1)); })))); (t137610 + (14.0 * num(u_62273))); }); (t137612 + (2.0 * std::sin(({ double t137611 = (num(get(K_62268, NM(105), SITE(92183))) * 0.4); (t137611 + e_62272); })))); }); double b_62277 = (78.0 * (1.0 - num(u_62273)));
if ((al_62275 < 0.02)) {
continue;
}
(void)({ const Value t137613 = get(K_62268, NM(110), SITE(92184)); const Value t137615 = get(t137613, NM(163), SITE(92185)); const double t137616 = (num(t137615) * al_62275); set(t137613, NM(163), Value(t137616), SITE(92186)); t137616; });
(void)({ const Value t137617 = P14_62271; ({ const Value t137618[] = {listed({listed({Value((a2_62276 - 3.4)), Value((b_62277 + 5.0))}), listed({Value((a2_62276 - 2.6)), Value((b_62277 + 6.8))}), listed({Value(a2_62276), Value((b_62277 + 7.6))}), listed({Value((a2_62276 + 2.6)), Value((b_62277 + 6.8))}), listed({Value((a2_62276 + 3.4)), Value((b_62277 + 5.0))}), listed({Value((a2_62276 + 1.6)), Value((b_62277 + 5.5))}), listed({Value(a2_62276), Value((b_62277 + 5.1))}), listed({Value((a2_62276 - 1.6)), Value((b_62277 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t137617, NM(211), SITE(92187), t137618, uint32_t(2)); }); });
(void)({ const Value t137619 = P14_62271; ({ const Value t137620[] = {listed({listed({listed({Value((a2_62276 - 3.4)), Value((b_62277 + 5.0))}), listed({Value(a2_62276), Value((b_62277 + 1.5))})}), listed({listed({Value((a2_62276 + 3.4)), Value((b_62277 + 5.0))}), listed({Value(a2_62276), Value((b_62277 + 1.5))})}), listed({listed({Value(a2_62276), Value((b_62277 + 5.1))}), listed({Value(a2_62276), Value((b_62277 + 1.5))})})}), get(P14_62271, NM(205), SITE(92188)), Value(0.6)}; invoke(t137619, NM(213), SITE(92189), t137620, uint32_t(3)); }); });
(void)({ const Value t137621 = P14_62271; ({ const Value t137622[] = {listed({listed({listed({Value(a2_62276), Value(b_62277)}), listed({Value(a2_62276), Value((b_62277 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_62270, NM(200), SITE(92190))))))}; invoke(t137621, NM(213), SITE(92191), t137622, uint32_t(3)); }); });
(void)({ const Value t137623 = get(K_62268, NM(110), SITE(92192)); const Value t137625 = get(t137623, NM(163), SITE(92193)); const double t137626 = (num(t137625) / al_62275); set(t137623, NM(163), Value(t137626), SITE(92194)); t137626; });
}
} }
return undefined;
}
// waterhole 67754
Value w10396(const Call& c) { Globals& G = *now_; (void)c;     Value K_63939 = c[0]; Value i_63940 = c[1]; Value T4_63941 = c[2]; 
if (!truthy(({ const Value t141461[] = {K_63939, i_63940, Value((-50.0)), Value(50.0)}; call(G.wide2_2020, undefined, t141461, uint32_t(4)); }))) {
return undefined;
}
const Value t141462 = K_63939; needObject(t141462); Value c2_63942 = get(t141462, NM(110), SITE(94443)); Value y_63943 = add(({ const Value t141463 = get(K_63939, NM(63), SITE(94444)); ({ const Value t141464[] = {get(i_63940, NM(64), SITE(94445)), get(i_63940, NM(88), SITE(94446))}; invoke(t141463, NM(6), SITE(94447), t141464, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t141465 = c2_63942; invoke(t141465, NM(141), SITE(94448), nullptr, uint32_t(0)); });
(void)({ const Value t141466 = c2_63942; ({ const Value t141467[] = {get(T4_63941, NM(90), SITE(94449)), ({ const Value t141468 = K_63939; ({ const Value t141469[] = {y_63943, get(i_63940, NM(88), SITE(94450))}; invoke(t141468, NM(269), SITE(94451), t141469, uint32_t(2)); }); }), Value((40.0 * num(get(T4_63941, NM(200), SITE(94452))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t141466, NM(142), SITE(94453), t141467, uint32_t(7)); }); });
(void)({ const Value t141476 = ({ const Value t141470 = K_63939; ({ const Value t141471[] = {({ const Value t141472 = K_63939; ({ const Value t141473[] = {get(i_63940, NM(88), SITE(94454)), ({ const Value t141474 = get(K_63939, NM(154), SITE(94455)); ({ const Value t141475[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t141474, NM(237), SITE(94456), t141475, uint32_t(1)); }); })}; invoke(t141472, NM(256), SITE(94457), t141473, uint32_t(2)); }); }), Value(0.75)}; invoke(t141470, NM(198), SITE(94458), t141471, uint32_t(2)); }); }); set(c2_63942, NM(49), t141476, SITE(94459)); t141476; });
(void)({ const Value t141477 = c2_63942; invoke(t141477, NM(143), SITE(94460), nullptr, uint32_t(0)); });
(void)({ const Value t141478[] = {K_63939, i_63940, Value((-26.0)), Value(26.0), Value((num(get(i_63940, NM(88), SITE(94461))) - 6.0)), add(get(i_63940, NM(88), SITE(94462)), Value(9.0)), y_63943}; call(G.flatWater_2025, undefined, t141478, uint32_t(7)); });
(void)({ const Value t141479[] = {K_63939, Value(({ Value t141480 = get(T4_63941, NM(90), SITE(94463)); (num(t141480) - (14.0 * num(get(T4_63941, NM(200), SITE(94464))))); })), ({ const Value t141481 = K_63939; ({ const Value t141482[] = {y_63943, get(i_63940, NM(88), SITE(94465))}; invoke(t141481, NM(269), SITE(94466), t141482, uint32_t(2)); }); }), Value((3.0 * num(get(T4_63941, NM(200), SITE(94467)))))}; call(G.ripple_2026, undefined, t141479, uint32_t(4)); });
Value late_63944 = ({ const Value t141483 = get(K_63939, NM(154), SITE(94468)); ({ const Value t141484[] = {({ const Value t141485 = T4_63941; ({ const Value t141486[] = {Value(7.0)}; invoke(t141485, NM(108), SITE(94469), t141486, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t141483, NM(81), SITE(94470), t141484, uint32_t(4)); }); });
(void)({ const Value t141487[] = {K_63939, late_63944, Value(function(w10399, "", 0, {T4_63941, K_63939, i_63940}, 2))}; call(G.show_1984, undefined, t141487, uint32_t(3)); });
(void)({ const Value t141488[] = {K_63939, Value((1.0 - num(late_63944))), Value(function(w10400, "", 0, {T4_63941, K_63939, i_63940}, 2))}; call(G.show_1984, undefined, t141488, uint32_t(3)); });
return undefined;
}
// airstrip 68294
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value K_64274 = c[0]; Value i_64275 = c[1]; Value T4_64276 = c[2]; 
if (!truthy(({ const Value t142642[] = {K_64274, i_64275, Value((-30.0)), Value(30.0)}; call(G.wide2_2020, undefined, t142642, uint32_t(4)); }))) {
return undefined;
}
Value P14_64277 = ({ const Value t142643[] = {K_64274, i_64275, T4_64276, Value((-4.0))}; call(G.at5_2019, undefined, t142643, uint32_t(4)); }); Value w_64278 = ({ const Value t142644 = T4_64276; ({ const Value t142645[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t142644, NM(206), SITE(95280), t142645, uint32_t(1)); }); }); Value r_64279 = ({ const Value t142646 = T4_64276; ({ const Value t142647[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t142646, NM(206), SITE(95281), t142647, uint32_t(1)); }); });
(void)({ const Value t142648 = P14_64277; ({ const Value t142649[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_64276, NM(204), SITE(95282)), Value(1.4)}; invoke(t142648, NM(213), SITE(95283), t142649, uint32_t(3)); }); });
for (Walk t142650(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t142650.next();) { const Value t142651 = listOf(t142650.now()); Value a2_64281 = element(t142651, 0.0); Value b_64282 = element(t142651, 1.0);
(void)({ const Value t142652 = P14_64277; ({ const Value t142653[] = {a2_64281, b_64282, Value(0.3), ({ const Value t142654 = T4_64276; ({ const Value t142655[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t142654, NM(206), SITE(95284), t142655, uint32_t(1)); }); }), Value(true)}; invoke(t142652, NM(215), SITE(95285), t142653, uint32_t(5)); }); });
}
(void)({ const Value t142656 = P14_64277; ({ const Value t142657[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_64278}; invoke(t142656, NM(211), SITE(95286), t142657, uint32_t(2)); }); });
(void)({ const Value t142658 = P14_64277; ({ const Value t142659[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t142660 = T4_64276; ({ const Value t142661[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t142660, NM(206), SITE(95287), t142661, uint32_t(1)); }); })}; invoke(t142658, NM(211), SITE(95288), t142659, uint32_t(2)); }); });
(void)({ const Value t142662 = P14_64277; ({ const Value t142663[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_64279}; invoke(t142662, NM(211), SITE(95289), t142663, uint32_t(2)); }); });
(void)({ const Value t142664 = P14_64277; ({ const Value t142665[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_64276, NM(204), SITE(95290)), Value(1.4)}; invoke(t142664, NM(213), SITE(95291), t142665, uint32_t(3)); }); });
(void)({ const Value t142666 = P14_64277; ({ const Value t142667[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_64276, NM(204), SITE(95292)), Value(1.2)}; invoke(t142666, NM(213), SITE(95293), t142667, uint32_t(3)); }); });
double s2_64280 = ({ double t142669 = Jsign(({ const double t142668 = (-num(get(get(K_64274, NM(102), SITE(95294)), NM(245), SITE(95295)))); truthy(t142668) ? t142668 : 1.0; })); (t142669 * Jmin(1.0, (num(get(get(K_64274, NM(102), SITE(95296)), NM(293), SITE(95297))) / 7.0))); });
(void)({ const Value t142670 = P14_64277; ({ const Value t142671[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_64280))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_64280)))))}), listed({Value((14.0 + (2.8 * s2_64280))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_64280)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t142672 = T4_64276; ({ const Value t142673[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t142672, NM(206), SITE(95298), t142673, uint32_t(1)); }); })}; invoke(t142670, NM(211), SITE(95299), t142671, uint32_t(2)); }); });
(void)({ const Value t142674[] = {K_64274, P14_64277, get(T4_64276, NM(206), SITE(95300)), get(i_64275, NM(86), SITE(95301)), made(SHAPE(1699), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_5905, undefined, t142674, uint32_t(5)); });
return undefined;
}
// glow2 69613
Value w10586(const Call& c) { (void)c;     Value K_64755 = c[0]; Value x_64756 = c[1]; Value y_64757 = c[2]; Value r_64758 = c[3]; Value col_64759 = c[4]; Value a2_64760 = c[5]; 
if ((less(a2_64760, Value(0.02), 0) || less(r_64758, Value(1.0), 0))) {
return undefined;
}
const Value t144007 = K_64755; needObject(t144007); Value c2_64761 = get(t144007, NM(110), SITE(96125)); Value g_64762 = ({ const Value t144008 = c2_64761; ({ const Value t144009[] = {x_64756, y_64757, Value(0.0), x_64756, y_64757, r_64758}; invoke(t144008, NM(244), SITE(96126), t144009, uint32_t(6)); }); });
(void)({ const Value t144010 = g_64762; ({ const Value t144011[] = {Value(0.0), ({ const Value t144012 = K_64755; ({ const Value t144013[] = {col_64759, a2_64760}; invoke(t144012, NM(198), SITE(96127), t144013, uint32_t(2)); }); })}; invoke(t144010, NM(234), SITE(96128), t144011, uint32_t(2)); }); });
(void)({ const Value t144014 = g_64762; ({ const Value t144015[] = {Value(0.4), ({ const Value t144016 = K_64755; ({ const Value t144017[] = {col_64759, Value((num(a2_64760) * 0.34))}; invoke(t144016, NM(198), SITE(96129), t144017, uint32_t(2)); }); })}; invoke(t144014, NM(234), SITE(96130), t144015, uint32_t(2)); }); });
(void)({ const Value t144018 = g_64762; ({ const Value t144019[] = {Value(1.0), ({ const Value t144020 = K_64755; ({ const Value t144021[] = {col_64759, Value(0.0)}; invoke(t144020, NM(198), SITE(96131), t144021, uint32_t(2)); }); })}; invoke(t144018, NM(234), SITE(96132), t144019, uint32_t(2)); }); });
(void)({ const Value t144022 = g_64762; set(c2_64761, NM(49), t144022, SITE(96133)); t144022; });
(void)({ const Value t144023 = c2_64761; ({ const Value t144024[] = {Value((num(x_64756) - num(r_64758))), Value((num(y_64757) - num(r_64758))), Value((num(r_64758) * 2.0)), Value((num(r_64758) * 2.0))}; invoke(t144023, NM(243), SITE(96134), t144024, uint32_t(4)); }); });
return undefined;
}
// rice 69652
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value d_64786 = c[0]; Value t144089 = c[1]; if (t144089.undef()) t144089 = Value(0.0); Value shift_64787 = t144089; Value t144090 = c[2]; if (t144090.undef()) t144090 = Value(0.0); Value high4_64788 = t144090; 
Value a2_64789 = ({ Value t144091 = G.RICE_2085; element(t144091, element(f2625(Value(((num(d_64786) - 9.0) - num(shift_64787))), high4_64788), 0.0)); }); Value b_64790 = ({ Value t144092 = G.RICE_2085; element(t144092, element(f2625(Value((num(add(d_64786, Value(9.0))) - num(shift_64787))), high4_64788), 0.0)); }); Value m3_64791 = ({ const Value t144093 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144094[] = {Value(function(w10592, "", 1, {a2_64789, b_64790}, 2))}; invoke(t144093, NM(41), SITE(96183), t144094, uint32_t(1)); }); });
return listed({({ const Value t144095[] = {element(m3_64791, 0.0), Value(98.0), Value(0.6)}; call(G.mix_26, undefined, t144095, uint32_t(3)); }), ({ const Value t144096[] = {element(m3_64791, 1.0), Value(124.0), Value(0.6)}; call(G.mix_26, undefined, t144096, uint32_t(3)); }), ({ const Value t144097[] = {element(m3_64791, 2.0), Value(62.0), Value(0.6)}; call(G.mix_26, undefined, t144097, uint32_t(3)); })});
}
// tinhouses 70843
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value K_65227 = c[0]; Value i_65228 = c[1]; Value T4_65229 = c[2]; 
const Value t145177 = T4_65229; needObject(t145177); Value r_65230 = get(t145177, NM(108), SITE(96796)); Value sea_65231 = get(({ Value t145180 = get(K_65227, NM(351), SITE(96797)); element(t145180, get(({ const Value t145178 = get(K_65227, NM(101), SITE(96798)); ({ const Value t145179[] = {get(i_65228, NM(64), SITE(96799)), Value(12.0)}; invoke(t145178, NM(6), SITE(96800), t145179, uint32_t(2)); }); }), NM(355), SITE(96801))); }), NM(439), SITE(96802)); Value lev_65232 = (less(({ Value t145182; t145182 = ({ const Value t145186 = get(({ Value t145185 = get(K_65227, NM(351), SITE(96803)); element(t145185, get(({ const Value t145183 = get(K_65227, NM(101), SITE(96804)); ({ const Value t145184[] = {get(i_65228, NM(64), SITE(96805)), Value(12.0)}; invoke(t145183, NM(6), SITE(96806), t145184, uint32_t(2)); }); }), NM(355), SITE(96807))); }), NM(400), SITE(96808)); if (t145186.none()) goto L145181; get(t145186, NM(401), SITE(96809)); }); L145181: t145182; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_65233 = (truthy(({ const Value t145188 = lev_65232; !truthy(t145188) ? t145188 : Value(less(get(i_65228, NM(88), SITE(96813)), Value(150.0), 1)); })) ? Value((num(({ const Value t145187[] = {get(K_65227, NM(101), SITE(96810)), get(i_65228, NM(64), SITE(96811))}; call(G.far2_359, undefined, t145187, uint32_t(2)); })) - 5.0)) : get(i_65228, NM(88), SITE(96812))); Value y_65234 = (!equal(B12_65233, get(i_65228, NM(88), SITE(96816))) ? ({ const Value t145189 = K_65227; ({ const Value t145190[] = {lev_65232, B12_65233}; invoke(t145189, NM(269), SITE(96814), t145190, uint32_t(2)); }); }) : get(T4_65229, NM(33), SITE(96815))); Value P14_65235 = ({ const Value t145191[] = {K_65227, (!equal(B12_65233, get(i_65228, NM(88), SITE(96820))) ? ({ const Value t145192 = K_65227; ({ const Value t145193[] = {get(i_65228, NM(64), SITE(96817)), B12_65233}; invoke(t145192, NM(268), SITE(96818), t145193, uint32_t(2)); }); }) : get(T4_65229, NM(90), SITE(96819))), y_65234, Value(({ Value t145194 = get(K_65227, NM(166), SITE(96821)); (num(t145194) / num(add(B12_65233, get(K_65227, NM(257), SITE(96822))))); })), get(T4_65229, NM(204), SITE(96823))}; call(G.pen5_2079, undefined, t145191, uint32_t(5)); }); double n3_65236 = (5.0 + double(i32((num(({ const Value t145195[] = {Value(1.0)}; call(r_65230, undefined, t145195, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t145196 = K_65227; needObject(t145196); Value c2_65237 = get(t145196, NM(110), SITE(96824));
(void)({ const double t145197 = 0.9; set(c2_65237, NM(144), Value(t145197), SITE(96825)); t145197; });
double a2_65238 = ((-n3_65236) * 4.6);
(void)({ const Value t145198[] = {K_65227, P14_65235, Value((a2_65238 - 3.0)), Value(12.0), Value(4.0), ({ const Value t145199 = T4_65229; ({ const Value t145200[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t145199, NM(206), SITE(96826), t145200, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t145198, uint32_t(6)); });
(void)({ const Value t145201[] = {K_65227, P14_65235, Value((a2_65238 + (n3_65236 * 5.0))), Value(14.0), Value(6.0), ({ const Value t145202 = T4_65229; ({ const Value t145203[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t145202, NM(206), SITE(96827), t145203, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t145201, uint32_t(6)); });
{ Box* j_65239 = box(Value(0.0));
for (bool t145204 = false;; t145204 = true) { if (t145204) { j_65239 = box(j_65239->v); (j_65239->v = Value((num(j_65239->v) + 1.0)));
 } if (!less(j_65239->v, Value(n3_65236), 0)) break;
{
double w_65240 = (5.4 + (2.6 * num(({ const Value t145205[] = {add(Value(10.0), j_65239->v)}; call(r_65230, undefined, t145205, uint32_t(1)); })))); double up6_65241 = (2.5 + (0.5 * num(({ const Value t145206[] = {add(Value(16.0), j_65239->v)}; call(r_65230, undefined, t145206, uint32_t(1)); }))));
if (less(({ const Value t145207[] = {add(Value(80.0), j_65239->v)}; call(r_65230, undefined, t145207, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145208[] = {K_65227, P14_65235, Value((a2_65238 + (w_65240 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t145209[] = {add(Value(84.0), j_65239->v)}; call(r_65230, undefined, t145209, uint32_t(1)); }))))), add(Value(2.0), j_65239->v), ({ const Value t145210 = T4_65229; ({ const Value t145211[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t145210, NM(206), SITE(96828), t145211, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t145208, uint32_t(6)); });
}
(void)({ double t145214 = a2_65238; Value t145215 = ({ const Value t145212 = Value(function(w10655, "", 1, {Value(reinterpret_cast<uint64_t>(j_65239), 0)}, 2)); ({ const Value t145213[] = {r_65230}; call(t145212, undefined, t145213, uint32_t(1)); }); }); Value t145216 = get(T4_65229, NM(206), SITE(96829)); f2690(K_65227, P14_65235, t145214, w_65240, up6_65241, t145215, 30.0, t145216, made(SHAPE(548), {Value(0.6)})); });
if (truthy(({ const Value t145218 = lev_65232; !truthy(t145218) ? t145218 : Value(less(({ const Value t145217[] = {add(Value(60.0), j_65239->v)}; call(r_65230, undefined, t145217, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t145219[] = {K_65227, P14_65235, Value((a2_65238 + (w_65240 * 0.5))), Value(4.4), ({ const Value t145220 = T4_65229; ({ const Value t145221[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t145220, NM(206), SITE(96830), t145221, uint32_t(1)); }); })}; call(G.boat_2125, undefined, t145219, uint32_t(5)); });
}
(void)(a2_65238 = ({ double t145223 = a2_65238; (t145223 + ((w_65240 + 1.0) + (1.6 * num(({ const Value t145222[] = {add(Value(70.0), j_65239->v)}; call(r_65230, undefined, t145222, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_65232)) {
(void)({ const Value t145224[] = {K_65227, ({ const Value t145225 = P14_65235; ({ const Value t145226[] = {Value((((-n3_65236) * 4.6) + (n3_65236 * 4.0)))}; invoke(t145225, NM(90), SITE(96831), t145226, uint32_t(1)); }); }), add(y_65234, Value(1.0)), Value(((n3_65236 * 8.4) * num(get(P14_65235, NM(200), SITE(96832))))), Value((2.0 * num(get(P14_65235, NM(200), SITE(96833))))), Value(0.22)}; call(G.mirrorOf_2126, undefined, t145224, uint32_t(6)); });
}
if (less(get(get(K_65227, NM(154), SITE(96834)), NM(189), SITE(96835)), Value(0.01), 1)) {
{
Value l_65245 = Value(array());
{ double j_65246 = 0.0;
for (; (j_65246 < n3_65236); (j_65246 = (j_65246 + 1.0))) {
(void)({ const Value t145228 = l_65245; ({ const Value t145229[] = {listed({Value(((((-n3_65236) * 4.6) + 3.0) + (j_65246 * 8.0))), Value(4.2)})}; invoke(t145228, NM(5), SITE(96836), t145229, uint32_t(1)); }); });
} }
(void)({ const Value t145230[] = {K_65227, P14_65235, l_65245, G.KEROSENE_2116, Value(0.9), Value(2.6)}; call(G.lampRow_2129, undefined, t145230, uint32_t(6)); });
(void)({ const Value t145233 = ({ const Value t145231 = K_65227; ({ const Value t145232[] = {G.KEROSENE_2116, Value((0.2 * num(get(get(K_65227, NM(154), SITE(96837)), NM(189), SITE(96838)))))}; invoke(t145231, NM(198), SITE(96839), t145232, uint32_t(2)); }); }); set(c2_65237, NM(49), t145233, SITE(96840)); t145233; });
for (Walk t145234(l_65245); t145234.next();) { const Value t145235 = listOf(t145234.now()); Value x_65247 = element(t145235, 0.0);
(void)({ const Value t145236 = c2_65237; ({ const Value t145237[] = {Value((num(({ const Value t145238 = P14_65235; ({ const Value t145239[] = {x_65247}; invoke(t145238, NM(90), SITE(96841), t145239, uint32_t(1)); }); })) - 0.6)), add(y_65234, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t145236, NM(243), SITE(96842), t145237, uint32_t(4)); }); });
}
}
}
(void)({ sea_65231; undefined; });
return undefined;
}
// function 73511
Value w10827(const Call& c) { (void)c;   const Value l_66624 = c.fn->held_()[0];  Value e_66637 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_66624, e_66637), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_66624, e_66637), 0.0), Value(0.3)), add(element(element(l_66624, e_66637), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_66624, e_66637), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_66624, e_66637), 0.0)) - 0.3)), add(element(element(l_66624, e_66637), 1.0), Value(1.2))})})});
}
// capefarm 74382
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value K_67027 = c[0]; Value i_67028 = c[1]; Value T4_67029 = c[2]; 
const Value t150257 = T4_67029; needObject(t150257); Value r_67030 = get(t150257, NM(108), SITE(100020)); Value d_67031 = ({ const Value t150258[] = {T4_67029}; call(G.flip_2190, undefined, t150258, uint32_t(1)); }); double k_67032 = double(i32((num(({ const Value t150259[] = {Value(2.0)}; call(r_67030, undefined, t150259, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_67034 = ({ const Value t150260[] = {K_67027, T4_67029, d_67031}; call(G.P02_2187, undefined, t150260, uint32_t(3)); });
for (Walk t150261(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t150261.next();) { Value a2_67038 = t150261.now();
(void)({ Value t150264 = ({ Value t150262 = get(i_67028, NM(64), SITE(100021)); add(t150262, Value((num(d_67031) * num(a2_67038)))); }); Value t150265 = add(get(i_67028, NM(88), SITE(100022)), Value(2.0)); double t150266 = (11.0 + (3.0 * num(({ const Value t150263[] = {add(a2_67038, Value(60.0))}; call(r_67030, undefined, t150263, uint32_t(1)); })))); double t150267 = double(i32(num(add(get(i_67028, NM(86), SITE(100023)), a2_67038))) & i32(63.0)); f2531(K_67027, TX(7712), t150264, t150265, Value(t150266), Value(t150267), get(T4_67029, NM(206), SITE(100024)), undefined, undefined); });
}
(void)({ Value t150269 = get(T4_67029, NM(206), SITE(100025)); f2774(K_67027, P14_67034, t150269, r_67030, (19.0 + (4.0 * num(({ const Value t150268[] = {Value(3.0)}; call(r_67030, undefined, t150268, uint32_t(1)); })))), k_67032); });
Value Q_67035 = ({ const Value t150270[] = {K_67027, f10881(24.0, K_67027, i_67028, d_67031), add(get(T4_67029, NM(33), SITE(100026)), Value(1.0)), get(T4_67029, NM(200), SITE(100027)), get(T4_67029, NM(204), SITE(100028)), d_67031}; call(G.pen5_2079, undefined, t150270, uint32_t(6)); });
(void)({ Value t150271 = get(T4_67029, NM(206), SITE(100029)); f2774(K_67027, Q_67035, t150271, Value(function(w10882, "", 1, {r_67030}, 2)), 11.0, Jmod((k_67032 + 1.0), 3.0)); });
Value w_67036 = ({ const Value t150272 = T4_67029; ({ const Value t150273[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t150272, NM(206), SITE(100030), t150273, uint32_t(1)); }); });
(void)({ const Value t150274 = P14_67034; ({ const Value t150275[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_67036}; invoke(t150274, NM(212), SITE(100031), t150275, uint32_t(5)); }); });
(void)({ const Value t150276 = P14_67034; ({ const Value t150277[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_67036}; invoke(t150276, NM(212), SITE(100032), t150277, uint32_t(5)); }); });
(void)({ const Value t150278 = P14_67034; ({ const Value t150279[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_67036}; invoke(t150278, NM(461), SITE(100033), t150279, uint32_t(2)); }); });
(void)({ const Value t150280 = P14_67034; ({ const Value t150281[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t150282 = T4_67029; ({ const Value t150283[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t150282, NM(206), SITE(100034), t150283, uint32_t(1)); }); })}; invoke(t150280, NM(211), SITE(100035), t150281, uint32_t(2)); }); });
(void)({ const Value t150284 = P14_67034; ({ const Value t150285[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_67036, Value(Jmax(1.0, (0.3 * num(get(T4_67029, NM(200), SITE(100036))))))}; invoke(t150284, NM(213), SITE(100037), t150285, uint32_t(3)); }); });
if (less(get(get(K_67027, NM(154), SITE(100038)), NM(189), SITE(100039)), Value(0.01), 1)) {
(void)({ const Value t150286[] = {K_67027, P14_67034, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM13_2183, Value(1.0), Value(2.6)}; call(G.lampRow_2129, undefined, t150286, uint32_t(6)); });
}
return undefined;
}
// w 74519
double f10891(double y_67126) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_67126 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t150609[] = {Value(y_67126), Value(74.0), Value(100.0)}; call(G.ease_28, undefined, t150609, uint32_t(3)); }))));
}
// byNorth 75401
Value w11003(const Call& c) { (void)c;     Value a2_67847 = c[0]; Value b_67848 = c[1]; Value t152570 = c[2]; if (t152570.undef()) t152570 = Value(1.0); Value most_67849 = t152570; 
return Value(function(w11004, "", 1, {a2_67847, b_67848, most_67849}, 2));
}
// function 77104
Value w11113(const Call& c) { (void)c;   const double x_68141 = num(c.fn->held_()[0]); const double y_68143 = num(c.fn->held_()[1]);  Value __68146 = c[0]; Value k_68147 = c[1]; 
return listed({listed({Value((x_68141 + (num(k_68147) * 0.52))), Value(y_68143)}), listed({Value((x_68141 + (num(k_68147) * 0.52))), Value((y_68143 + 2.2))})});
}
// swim 78034
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value K_68319 = c[0]; Value X_68320 = c[1]; Value z_68321 = c[2]; Value seed2_68322 = c[3]; Value t153565 = c[4]; if (t153565.undef()) t153565 = Value(object()); Value o_68323 = t153565; 
const Value t153567 = listOf(({ const Value t153566[] = {K_68319, X_68320, z_68321}; call(G.foot4_2121, undefined, t153566, uint32_t(3)); })); Value x_68324 = element(t153567, 0.0); Value y_68325 = element(t153567, 1.0); Value m3_68326 = element(t153567, 2.0); double S37_68327 = Jmod(double(u32(num(seed2_68322)) >> (u32(0.0) & 31)), 64.0); double girl_68328 = double(i32(double(i32(S37_68327) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_68329 = element(listed({TX(7932), TX(7933), TX(7934), TX(7935)}), double(i32(S37_68327) & i32(3.0))); Value col_68330 = element(listed({TX(7936), TX(7937), TX(7938), TX(6489), TX(7939), TX(7940)}), Jmod(S37_68327, 6.0)); Value f3_68331 = ({ const Value t153568[] = {K_68319}; call(G.near6_2076, undefined, t153568, uint32_t(1)); });
if (((less(x_68324, Value((num(get(get(K_68319, NM(212), SITE(101956)), NM(0), SITE(101957))) - 30.0)), 0) || less(x_68324, add(get(K_68319, NM(272), SITE(101958)), Value(30.0)), 1)) || less(get(get(K_68319, NM(102), SITE(101959)), NM(83), SITE(101960)), Value(0.25), 1))) {
return undefined;
}
const Value t153569 = K_68319; needObject(t153569); Value c2_68332 = get(t153569, NM(110), SITE(101961));
(void)({ const Value t153570 = c2_68332; invoke(t153570, NM(54), SITE(101962), nullptr, uint32_t(0)); });
if (less(get(get(K_68319, NM(154), SITE(101963)), NM(230), SITE(101964)), Value(0.05), 1)) {
{
(void)({ const Value t153573 = ({ const Value t153571 = K_68319; ({ const Value t153572[] = {G.BLACK14_2307, Value((0.28 * num(get(get(K_68319, NM(154), SITE(101965)), NM(230), SITE(101966)))))}; invoke(t153571, NM(198), SITE(101967), t153572, uint32_t(2)); }); }); set(c2_68332, NM(49), t153573, SITE(101968)); t153573; });
(void)({ const Value t153574 = c2_68332; invoke(t153574, NM(141), SITE(101969), nullptr, uint32_t(0)); });
(void)({ const Value t153575 = c2_68332; ({ const Value t153576[] = {x_68324, y_68325, Value((0.35 * num(m3_68326))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t153575, NM(142), SITE(101970), t153576, uint32_t(7)); }); });
(void)({ const Value t153577 = c2_68332; invoke(t153577, NM(143), SITE(101971), nullptr, uint32_t(0)); });
}
}
(void)f486(c2_68332, x_68324, y_68325, m3_68326, ({ Obj* t153578 = object(12); copyInto(t153578, ({ const Value t153579 = K_68319; ({ const Value t153580[] = {Value(S37_68327)}; invoke(t153579, NM(330), SITE(101972), t153580, uint32_t(1)); }); })); t153578->put(NM(115), skin3_68329); t153578->put(NM(248), Value(1.0)); t153578->put(NM(123), Value(1.0)); t153578->put(NM(112), (truthy(girl_68328) ? col_68330 : skin3_68329)); t153578->put(NM(113), col_68330); t153578->put(NM(133), Value(girl_68328)); t153578->put(NM(116), skin3_68329); t153578->put(NM(105), get(K_68319, NM(105), SITE(101973))); t153578->put(NM(263), Value(function(w11176, "tint", 1, {f3_68331, K_68319}, 2))); t153578->put(NM(204), ({ const Value t153581 = K_68319; ({ const Value t153582[] = {get(K_68319, NM(204), SITE(101974)), Value(0.7)}; invoke(t153581, NM(198), SITE(101975), t153582, uint32_t(2)); }); })); copyInto(t153578, o_68323); Value{t153578}; }));
(void)({ const Value t153583 = c2_68332; invoke(t153583, NM(61), SITE(101976), nullptr, uint32_t(0)); });
return undefined;
}
// function 79391
Value w11274(const Call& c) { (void)c;     Value __69045 = c[0]; Value e_69046 = c[1]; 
return listed({listed({add(Value((-10.0)), e_69046), Value(3.8)}), listed({add(Value((-10.0)), e_69046), Value(4.7)})});
}
// buoyqueue 80015
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_69538 = c[0]; Value q2_69539 = c[1]; Value T4_69540 = c[2]; 
Value P14_69541 = ({ const Value t157222[] = {K_69538, T4_69540}; call(G.small5_2317, undefined, t157222, uint32_t(2)); }); Value f3_69542 = get(T4_69540, NM(143), SITE(104186));
(void)({ const Value t157223 = P14_69541; ({ const Value t157224[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t157225[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_69542, undefined, t157225, uint32_t(1)); })}; invoke(t157223, NM(461), SITE(104187), t157224, uint32_t(2)); }); });
(void)({ const Value t157226 = P14_69541; ({ const Value t157227[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t157228[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_69542, undefined, t157228, uint32_t(1)); }), Value(false)}; invoke(t157226, NM(212), SITE(104188), t157227, uint32_t(6)); }); });
(void)({ const Value t157229 = P14_69541; ({ const Value t157230[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t157231[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_69542, undefined, t157231, uint32_t(1)); }), Value(false)}; invoke(t157229, NM(212), SITE(104189), t157230, uint32_t(6)); }); });
(void)({ const Value t157232 = P14_69541; ({ const Value t157233[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t157234[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_69542, undefined, t157234, uint32_t(1)); }), Value(false)}; invoke(t157232, NM(212), SITE(104190), t157233, uint32_t(6)); }); });
(void)({ const Value t157235 = P14_69541; ({ const Value t157236[] = {TX(8056), Value(0.0), Value(1.7), Value(0.32), ({ const Value t157237 = K_69538; ({ const Value t157238[] = {G.BLACK14_2307}; invoke(t157237, NM(198), SITE(104191), t157238, uint32_t(1)); }); })}; invoke(t157235, NM(60), SITE(104192), t157236, uint32_t(5)); }); });
(void)({ const Value t157239 = P14_69541; ({ const Value t157240[] = {TX(8057), Value(0.0), Value(1.24), Value(0.36), ({ const Value t157241 = K_69538; ({ const Value t157242[] = {G.BLACK14_2307}; invoke(t157241, NM(198), SITE(104193), t157242, uint32_t(1)); }); })}; invoke(t157239, NM(60), SITE(104194), t157240, uint32_t(5)); }); });
{ double j_69543 = 0.0;
for (; (j_69543 < 7.0); (j_69543 = (j_69543 + 1.0))) {
(void)({ const Value t157244 = K_69538; ({ const Value t157245[] = {({ Value t157246 = add(get(q2_69539, NM(64), SITE(104195)), Value(2.6)); add(t157246, Value((j_69543 * 0.95))); }), add(get(q2_69539, NM(88), SITE(104196)), Value(0.3)), ({ Obj* t157247 = object(5); copyInto(t157247, ({ const Value t157248 = K_69538; ({ const Value t157249[] = {({ Value t157250 = get(q2_69539, NM(92), SITE(104197)); add(t157250, Value((j_69543 * 5.0))); })}; invoke(t157248, NM(330), SITE(104198), t157249, uint32_t(1)); }); })); t157247->put(NM(117), Value(((j_69543 == 3.0) ? 0.66 : 1.0))); t157247->put(NM(96), Value((-1.0))); t157247->put(NM(95), ((j_69543 == 5.0) ? TX(49) : TX(51))); t157247->put(NM(10), ((j_69543 == 0.0) ? TX(615) : TX(26))); Value{t157247}; })}; invoke(t157244, NM(107), SITE(104199), t157245, uint32_t(3)); }); });
} }
(void)({ const Value t157251 = K_69538; ({ const Value t157252[] = {Value((num(get(q2_69539, NM(64), SITE(104200))) - 2.1)), get(q2_69539, NM(88), SITE(104201)), ({ Obj* t157253 = object(3); copyInto(t157253, ({ const Value t157254 = K_69538; ({ const Value t157255[] = {add(get(q2_69539, NM(92), SITE(104202)), Value(60.0))}; invoke(t157254, NM(330), SITE(104203), t157255, uint32_t(1)); }); })); t157253->put(NM(95), TX(950)); t157253->put(NM(105), Value((num(get(K_69538, NM(105), SITE(104204))) * 0.4))); Value{t157253}; })}; invoke(t157251, NM(107), SITE(104205), t157252, uint32_t(3)); }); });
return undefined;
}
// r 80260
Value f11355(Value n3_69575, Value i_69565) { Globals& G = *now_; 
return ({ const Value t157372[] = {get(i_69565, NM(86), SITE(104301)), n3_69575}; call(G.hash_29, undefined, t157372, uint32_t(2)); });
}
Value w11355(const Call& c) { (void)c; const Value i_69565 = c.fn->held_()[0]; return Value(f11355(c[0], i_69565)); }
// function 81790
Value w11465(const Call& c) { (void)c;     Value x_70283 = c[0]; 
return listed({listed({x_70283, Value(3.0)}), listed({x_70283, Value((less(x_70283, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// free 82646
Value w11549(const Call& c) { (void)c;     Value K_70851 = c[0]; Value X_70852 = c[1]; Value w_70853 = c[2]; 
return ({ const Value t161182 = ({ const Value t161178 = K_70851; ({ const Value t161179[] = {X_70852, w_70853}; invoke(t161178, NM(277), SITE(106335), t161179, uint32_t(2)); }); }); !truthy(t161182) ? t161182 : Value(!truthy(({ const Value t161180 = get(K_70851, NM(183), SITE(106336)); ({ const Value t161181[] = {Value(function(w11550, "", 1, {X_70852, w_70853}, 2))}; invoke(t161180, NM(8), SITE(106337), t161181, uint32_t(1)); }); }))); });
}
// each3 82647
Value w11551(const Call& c) { (void)c;     Value K_70855 = c[0]; Value z_70856 = c[1]; Value G15_70857 = c[2]; Value f3_70858 = c[3]; 
double m3_70859 = ({ Value t161188 = get(K_70855, NM(166), SITE(106342)); (num(t161188) / num(add(z_70856, get(K_70855, NM(257), SITE(106343))))); }); double a2_70860 = (std::floor((num(({ Value t161192 = get(K_70855, NM(64), SITE(106344)); add(t161192, Value(((({ Value t161191 = get(get(K_70855, NM(212), SITE(106345)), NM(0), SITE(106346)); (num(t161191) - num(({ const Value t161189 = K_70855; ({ const Value t161190[] = {get(K_70855, NM(64), SITE(106347)), z_70856}; invoke(t161189, NM(268), SITE(106348), t161190, uint32_t(2)); }); }))); }) - 60.0) / m3_70859))); })) / num(G15_70857))) - 1.0); double b_70861 = std::ceil((num(({ Value t161196 = get(K_70855, NM(64), SITE(106349)); add(t161196, Value(((({ Value t161195 = get(K_70855, NM(272), SITE(106350)); (num(t161195) - num(({ const Value t161193 = K_70855; ({ const Value t161194[] = {get(K_70855, NM(64), SITE(106351)), z_70856}; invoke(t161193, NM(268), SITE(106352), t161194, uint32_t(2)); }); }))); }) + 60.0) / m3_70859))); })) / num(G15_70857)));
{ double i_70862 = a2_70860;
for (; (i_70862 <= b_70861); (i_70862 = (i_70862 + 1.0))) {
(void)({ const Value t161198[] = {Value(i_70862), Value((i_70862 * num(G15_70857))), Value(m3_70859)}; call(f3_70858, undefined, t161198, uint32_t(3)); });
} }
return undefined;
}
// species 83358
Value w11610(const Call& c) { (void)c;     Value r_71019 = c[0]; 
return (less(r_71019, Value(0.4), 0) ? listed({TX(2034), Value(10.0), Value(15.0)}) : (less(r_71019, Value(0.7), 0) ? listed({TX(2033), Value(7.0), Value(11.0)}) : listed({TX(2035), Value(7.0), Value(11.0)})));
}
// species 83448
Value w11616(const Call& c) { (void)c;     Value r_71025 = c[0]; 
return (less(r_71025, Value(0.4), 0) ? listed({TX(8126), Value(6.0), Value(13.0)}) : (less(r_71025, Value(0.62), 0) ? listed({TX(2035), Value(3.4), Value(6.0)}) : (less(r_71025, Value(0.84), 0) ? listed({TX(2044), Value(5.0), Value(9.0)}) : listed({TX(8122), Value(1.0), Value(2.0)}))));
}
// roofing 84459
Value w11702(const Call& c) { (void)c;     Value B12_71324 = c[0]; Value w_71325 = c[1]; Value y_71326 = c[2]; Value sd_71327 = c[3]; 

(void)({ const Value t161977 = B12_71324; ({ const Value t161978[] = {Value(((-num(w_71325)) * 0.3)), y_71326, Value((num(w_71325) * 0.22)), Value((2.4 + (2.0 * num(f11703(1.0, sd_71327))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t161977, NM(212), SITE(106906), t161978, uint32_t(5)); }); });
(void)({ const Value t161979 = B12_71324; ({ const Value t161980[] = {Value((num(w_71325) * 0.06)), y_71326, Value((num(w_71325) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t161979, NM(212), SITE(106907), t161980, uint32_t(5)); }); });
(void)({ const Value t161981 = B12_71324; ({ const Value t161982[] = {listed({listed({Value(({ double t161983 = (num(w_71325) * 0.2); (t161983 * (num(f11703(2.0, sd_71327)) - 0.5)); })), y_71326}), listed({Value(({ double t161984 = (num(w_71325) * 0.2); (t161984 * (num(f11703(2.0, sd_71327)) - 0.5)); })), ({ Value t161985 = add(y_71326, Value(7.0)); add(t161985, Value((9.0 * num(f11703(3.0, sd_71327))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t161981, NM(204), SITE(106908), t161982, uint32_t(3)); }); });
if (less(f11703(4.0, sd_71327), Value(0.5), 0)) {
{
(void)({ const Value t161986 = B12_71324; ({ const Value t161987[] = {Value(((-num(w_71325)) * 0.46)), y_71326, Value((num(w_71325) * 0.92)), Value(2.4), sd_71327}; invoke(t161986, NM(25), SITE(106909), t161987, uint32_t(5)); }); });
}
}
return undefined;
}
// twin 84531
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71383 = c[0]; Value w_71384 = c[1]; Value h4_71385 = c[2]; Value sd_71386 = c[3]; 
Value st4_71388 = ({ Value t162088 = G.STONE3_2527; element(t162088, Jmod(num(add(sd_71386, Value(1.0))), 5.0)); }); double W8_71389 = (num(w_71384) * 0.36); double k_71390 = (0.78 + (0.18 * num(f11716(1.0, sd_71386))));
for (Walk t162089(listed({listed({Value(((-num(w_71384)) * 0.32)), h4_71385, st4_71388}), listed({Value((num(w_71384) * 0.32)), Value((num(h4_71385) * k_71390)), ({ const Value t162091[] = {st4_71388, element(G.METAL2_2528, 0.0), Value(0.4)}; call(G.mixc2_2519, undefined, t162091, uint32_t(3)); })})})); t162089.next();) { const Value t162090 = listOf(t162089.now()); Value x_71392 = element(t162090, 0.0); Value hh_71393 = element(t162090, 1.0); Value q2_71394 = element(t162090, 2.0);
{
(void)({ const Value t162092 = B12_71383; ({ const Value t162093[] = {Value((num(x_71392) - (W8_71389 / 2.0))), Value(0.0), Value(W8_71389), hh_71393, q2_71394}; invoke(t162092, NM(212), SITE(106951), t162093, uint32_t(5)); }); });
(void)({ const Value t162094 = B12_71383; ({ const Value t162095[] = {Value(((num(x_71392) - (W8_71389 / 2.0)) + 0.8)), Value((num(add(x_71392, Value((W8_71389 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_71393) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_71386, Value(double(i32(num(x_71392)) | i32(0.0))))}; invoke(t162094, NM(1586), SITE(106952), t162095, uint32_t(9)); }); });
(void)({ const Value t162096 = B12_71383; ({ const Value t162097[] = {Value((num(x_71392) - (W8_71389 / 2.0))), Value(0.0), Value(W8_71389), hh_71393, Value(0.26)}; invoke(t162096, NM(40), SITE(106953), t162097, uint32_t(5)); }); });
(void)({ const Value t162098 = B12_71383; ({ const Value t162099[] = {Value((num(x_71392) - (W8_71389 / 2.0))), hh_71393, Value(W8_71389), Value(2.0), add(sd_71386, Value(4.0))}; invoke(t162098, NM(25), SITE(106954), t162099, uint32_t(5)); }); });
}
}
{ double y_71395 = (22.0 + (12.0 * num(f11716(2.0, sd_71386))));
for (; ({ double t162102 = y_71395; (t162102 < ((num(h4_71385) * k_71390) - 8.0)); }); (void)(y_71395 = ({ double t162100 = y_71395; (t162100 + (30.0 + (14.0 * num(f11716(double(i32(y_71395) | i32(0.0)), sd_71386))))); }))) {
{
(void)({ const Value t162103 = B12_71383; ({ const Value t162104[] = {Value(((-num(w_71384)) * 0.16)), Value(y_71395), Value((num(w_71384) * 0.32)), Value(4.0), element(G.STONE3_2527, 2.0)}; invoke(t162103, NM(212), SITE(106955), t162104, uint32_t(5)); }); });
(void)({ const Value t162105 = B12_71383; ({ const Value t162106[] = {Value(((-num(w_71384)) * 0.16)), Value((y_71395 + 1.0)), Value((num(w_71384) * 0.32)), Value(1.7), ({ const Value t162107 = B12_71383; ({ const Value t162108[] = {G.WARM17_2520, Value(0.95), Value(0.35)}; invoke(t162107, NM(81), SITE(106956), t162108, uint32_t(3)); }); }), Value(0.0)}; invoke(t162105, NM(212), SITE(106957), t162106, uint32_t(6)); }); });
(void)({ const Value t162109 = B12_71383; ({ const Value t162110[] = {Value(((-num(w_71384)) * 0.15)), Value((y_71395 + 4.0)), Value((num(w_71384) * 0.3)), Value(1.4), sd_71386}; invoke(t162109, NM(25), SITE(106958), t162110, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 84760
Value w11745(const Call& c) { (void)c;     Value p_71577 = c[0]; 
return element(p_71577, 0.0);
}
// campus 84851
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71634 = c[0]; Value w_71635 = c[1]; Value h4_71636 = c[2]; Value sd_71637 = c[3]; Value n3_71638 = c[4]; 
double H6_71640 = Jmin(num(h4_71636), 12.5); Value brick2_71641 = ({ Value t162554 = (truthy(double(i32(num(n3_71638)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t162554, (less(f11753(1.0, sd_71637), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_71642 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_71643 = Jmod((Jmod(num(n3_71638), 7.0) + 7.0), 7.0); Value what_71644 = element(({ Value t162555 = G.FACULTY_2555; element(t162555, Jmod((Jmod(std::floor((num(n3_71638) / 7.0)), 3.0) + 3.0), 3.0)); }), t_71643);
(void)({ const Value t162556 = B12_71634; ({ const Value t162557[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_71640), brick2_71641}; invoke(t162556, NM(212), SITE(107135), t162557, uint32_t(5)); }); });
(void)({ const Value t162558 = B12_71634; ({ const Value t162559[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_71642}; invoke(t162558, NM(212), SITE(107136), t162559, uint32_t(5)); }); });
(void)({ const Value t162560 = B12_71634; ({ const Value t162561[] = {Value((-7.2)), Value((H6_71640 - 0.5)), Value(14.4), Value(0.5), stone2_71642}; invoke(t162560, NM(212), SITE(107137), t162561, uint32_t(5)); }); });
double f3_71645 = Jmax(1.0, Jround(((H6_71640 - 1.4) / 4.4))); double hh_71646 = ((H6_71640 - 1.6) / f3_71645);
{ double i_71648 = 0.0;
for (; (i_71648 < f3_71645); (i_71648 = (i_71648 + 1.0))) {
{ double e_71649 = 0.0;
for (; (e_71649 < 5.0); (e_71649 = (e_71649 + 1.0))) {
{
if (((e_71649 == 2.0) && !truthy(i_71648))) {
continue;
}
double X_71650 = ((-6.4) + (e_71649 * 2.85)); double Y_71651 = (1.3 + (i_71648 * hh_71646));
(void)({ const Value t162564 = B12_71634; ({ const Value t162565[] = {Value((X_71650 - 0.12)), Value((Y_71651 - 0.12)), Value(1.64), Value(((hh_71646 * 0.74) + 0.24)), stone2_71642, Value(0.2)}; invoke(t162564, NM(212), SITE(107138), t162565, uint32_t(6)); }); });
(void)({ const Value t162566 = B12_71634; ({ const Value t162567[] = {Value(X_71650), Value(Y_71651), Value(1.4), Value((hh_71646 * 0.74)), ({ const Value t162568 = B12_71634; ({ const Value t162569[] = {(truthy(Jmod(e_71649, 3.0)) ? G.WARM17_2520 : G.COOL_2521), Value(0.95), Value(0.34)}; invoke(t162568, NM(81), SITE(107139), t162569, uint32_t(3)); }); }), Value(0.5)}; invoke(t162566, NM(212), SITE(107140), t162567, uint32_t(6)); }); });
(void)({ const Value t162570 = B12_71634; ({ const Value t162571[] = {listed({listed({Value((X_71650 + 0.7)), Value(Y_71651)}), listed({Value((X_71650 + 0.7)), Value((Y_71651 + (hh_71646 * 0.74)))})}), stone2_71642, Value(0.07)}; invoke(t162570, NM(204), SITE(107141), t162571, uint32_t(3)); }); });
(void)({ const Value t162572 = B12_71634; ({ const Value t162573[] = {listed({listed({Value(X_71650), Value((Y_71651 + (hh_71646 * 0.4)))}), listed({Value((X_71650 + 1.4)), Value((Y_71651 + (hh_71646 * 0.4)))})}), stone2_71642, Value(0.06)}; invoke(t162572, NM(204), SITE(107142), t162573, uint32_t(3)); }); });
if ((!truthy(t_71643) && !truthy(i_71648))) {
{ double k_71652 = 0.0;
for (; (k_71652 < 4.0); (k_71652 = (k_71652 + 1.0))) {
(void)({ const Value t162575 = B12_71634; ({ const Value t162576[] = {Value(((X_71650 + 0.08) + (k_71652 * 0.32))), Value((Y_71651 + 0.1)), Value(0.26), Value((hh_71646 * 0.28)), ({ const Value t162577[] = {B12_71634, ({ Value t162579 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t162579, double(i32(({ double t162578 = k_71652; (t162578 + e_71649); })) & i32(3.0))); })}; call(G.dim_2546, undefined, t162577, uint32_t(2)); }), Value(0.0)}; invoke(t162575, NM(212), SITE(107143), t162576, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t162580 = B12_71634; ({ const Value t162581[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_71642, Value(0.5)}; invoke(t162580, NM(211), SITE(107144), t162581, uint32_t(3)); }); });
(void)({ const Value t162582 = B12_71634; ({ const Value t162583[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_71642}; invoke(t162582, NM(212), SITE(107145), t162583, uint32_t(5)); }); });
for (Walk t162584(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t162584.next();) { Value x_71653 = t162584.now();
(void)({ const Value t162585 = B12_71634; ({ const Value t162586[] = {x_71653, Value(0.3), Value(0.24), Value(3.0), stone2_71642, Value(0.3)}; invoke(t162585, NM(212), SITE(107146), t162586, uint32_t(6)); }); });
}
(void)({ const Value t162587 = B12_71634; ({ const Value t162588[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t162587, NM(212), SITE(107147), t162588, uint32_t(6)); }); });
(void)({ const Value t162589 = B12_71634; ({ const Value t162590[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_71642}; invoke(t162589, NM(212), SITE(107148), t162590, uint32_t(5)); }); });
(void)({ const Value t162591 = B12_71634; ({ const Value t162592[] = {what_71644, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_71634, NM(97), SITE(107149))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t162591, NM(60), SITE(107150), t162592, uint32_t(5)); }); });
if (less(f11753(3.0, sd_71637), Value(0.5), 0)) {
{ double y_71654 = 0.0;
for (; (y_71654 < (H6_71640 * 0.8)); (void)(y_71654 = (y_71654 + 0.62))) {
(void)({ const Value t162594 = B12_71634; ({ const Value t162595[] = {Value((-7.1)), Value(y_71654), Value((1.1 + ({ double t162597 = (1.5 * num(({ const Value t162596[] = {sd_71637, Value(77.0), Value(double(i32((y_71654 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t162596, uint32_t(3)); }))); (t162597 * (1.0 - (y_71654 / H6_71640))); }))), Value(0.8), add(sd_71637, Value((y_71654 > 3.0))), Value(1.6)}; invoke(t162594, NM(25), SITE(107151), t162595, uint32_t(6)); }); });
} }
}
if ((t_71643 == 4.0)) {
{
(void)({ const Value t162598 = B12_71634; ({ const Value t162599[] = {Value((-2.6)), Value(H6_71640), Value(5.2), Value(0.8), stone2_71642}; invoke(t162598, NM(212), SITE(107152), t162599, uint32_t(5)); }); });
(void)({ const Value t162600 = B12_71634; ({ const Value t162601[] = {listed({listed({Value((-2.6)), Value((H6_71640 + 0.8))}), listed({Value((-2.6)), Value((H6_71640 + 3.6)), Value(0.0), Value((H6_71640 + 3.6))}), listed({Value(2.6), Value((H6_71640 + 3.6)), Value(2.6), Value((H6_71640 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t162600, NM(211), SITE(107153), t162601, uint32_t(2)); }); });
(void)({ const Value t162602 = B12_71634; ({ const Value t162603[] = {listed({listed({Value(0.3), Value((H6_71640 + 0.8))}), listed({Value(0.4), Value((H6_71640 + 3.1))}), listed({Value(1.1), Value((H6_71640 + 2.8))}), listed({Value(1.1), Value((H6_71640 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t162602, NM(211), SITE(107154), t162603, uint32_t(3)); }); });
(void)({ const Value t162604 = B12_71634; ({ const Value t162605[] = {listed({listed({Value(0.7), Value((H6_71640 + 1.4))}), listed({Value(1.9), Value((H6_71640 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t162604, NM(204), SITE(107155), t162605, uint32_t(3)); }); });
}
} else {
if ((t_71643 == 6.0)) {
{
(void)({ const Value t162606 = B12_71634; ({ const Value t162607[] = {listed({listed({Value((-4.0)), Value(H6_71640)}), listed({Value((-4.0)), Value((H6_71640 + 1.6))}), listed({Value(0.0), Value((H6_71640 + 2.8))}), listed({Value(4.0), Value((H6_71640 + 1.6))}), listed({Value(4.0), Value(H6_71640)})}), ({ const Value t162608 = B12_71634; ({ const Value t162609[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t162608, NM(81), SITE(107156), t162609, uint32_t(3)); }); }), Value(0.6)}; invoke(t162606, NM(211), SITE(107157), t162607, uint32_t(3)); }); });
(void)({ const Value t162610 = B12_71634; ({ const Value t162611[] = {Value((-3.6)), Value(H6_71640), Value(7.2), Value(1.4), sd_71637, Value(1.2)}; invoke(t162610, NM(25), SITE(107158), t162611, uint32_t(6)); }); });
}
} else {
(void)({ const Value t162612 = B12_71634; ({ const Value t162613[] = {Value((-7.0)), Value(H6_71640), Value(14.0), Value(0.9), sd_71637, Value(0.7)}; invoke(t162612, NM(25), SITE(107159), t162613, uint32_t(6)); }); });
}
}
return undefined;
}
// a 85607
Value w11851(const Call& c) { (void)c;   const Value d_72016 = c.fn->held_()[0];  Value z_72019 = c[0]; 
return Value((({ Value t163488 = get(d_72016, NM(1040), SITE(107684)); (num(t163488) - f11850(z_72019, d_72016)); }) + 14.0));
}
// haze 85696
Value w11858(const Call& c) { (void)c;     Value K_72032 = c[0]; Value col_72033 = c[1]; Value a2_72034 = c[2]; 
if (truthy(get(K_72032, NM(1575), SITE(107699)))) {
return undefined;
}
(void)({ Value t163506 = get(K_72032, NM(110), SITE(107701)); ({ const Value t163505 = ({ const Value t163503 = K_72032; ({ const Value t163504[] = {col_72033, a2_72034}; invoke(t163503, NM(198), SITE(107700), t163504, uint32_t(2)); }); }); set(t163506, NM(49), t163505, SITE(107702)); t163505; }); });
(void)({ const Value t163507 = get(K_72032, NM(110), SITE(107703)); ({ const Value t163508[] = {get(get(K_72032, NM(212), SITE(107704)), NM(0), SITE(107705)), get(get(K_72032, NM(212), SITE(107706)), NM(33), SITE(107707)), Value(({ Value t163509 = get(K_72032, NM(272), SITE(107708)); (num(t163509) - num(get(get(K_72032, NM(212), SITE(107709)), NM(0), SITE(107710)))); })), Value(({ Value t163510 = get(K_72032, NM(266), SITE(107711)); (num(t163510) - num(get(get(K_72032, NM(212), SITE(107712)), NM(33), SITE(107713)))); }))}; invoke(t163507, NM(243), SITE(107714), t163508, uint32_t(4)); }); });
return undefined;
}
// css 88359
Value w11951(const Call& c) { (void)c;     Value q2_72345 = c[0]; Value t164170 = c[1]; if (t164170.undef()) t164170 = Value(1.0); Value a2_72346 = t164170; 
return glue({TX(75), Value(double(i32(num(element(q2_72345, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_72345, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_72345, 2.0))) | i32(0.0))), TX(25), a2_72346, TX(76)});
}
// arc2 88433
Value f11968(double k_72393, double a2_72394, Value c2_72382, Value X_72385, double R3_72387, Value y_72389, double H6_72388) { if (missing(a2_72394)) a2_72394 = 0.0; 
(void)({ const Value t164293 = c2_72382; invoke(t164293, NM(141), SITE(108157), nullptr, uint32_t(0)); });
{ double e_72395 = 0.0;
for (; (e_72395 <= 28.0); (e_72395 = (e_72395 + 1.0))) {
{
double u_72396 = (M_PI * (1.0 - (e_72395 / 28.0)));
(void)({ const Value t164295 = c2_72382; ({ const Value t164296[] = {add(X_72385, Value(((std::cos(u_72396) * R3_72387) * k_72393))), Value(((num(y_72389) - ((Jpow(std::sin(u_72396), 0.86) * H6_72388) * k_72393)) + a2_72394))}; invoke(t164295, NM(147), SITE(108158), t164296, uint32_t(2)); }); });
}
} }
(void)({ const Value t164297 = c2_72382; invoke(t164297, NM(146), SITE(108159), nullptr, uint32_t(0)); });
return undefined;
}
// function 90007
Value w12074(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_73087 = c.fn->held_()[0]; const Value sd_73086 = c.fn->held_()[1]; const Value k_73088 = c.fn->held_()[2];  Value __73089 = c[0]; Value e_73090 = c[1]; 
double a2_73091 = ({ double t166285 = (num(e_73090) / num(n3_73087)); (t166285 * G.TAU51_2725); }); double r_73092 = (0.78 + (0.34 * num(({ const Value t166286[] = {sd_73086, e_73090, k_73088}; call(G.hash_29, undefined, t166286, uint32_t(3)); }))));
return listed({Value((std::cos(a2_73091) * r_73092)), Value(((std::sin(a2_73091) * r_73092) * 0.86))});
}
// robot 90124
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value K_73160 = c[0]; Value q2_73161 = c[1]; Value T4_73162 = c[2]; 
const Value t166466 = listOf(({ const Value t166462[] = {({ Value t166465 = get(K_73160, NM(105), SITE(109444)); add(t166465, Value((200.0 * num(({ const Value t166463 = q2_73161; ({ const Value t166464[] = {Value(1.0)}; invoke(t166463, NM(108), SITE(109445), t166464, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2740, undefined, t166462, uint32_t(3)); })); Value u_73163 = element(t166466, 0.0); Value dir_73164 = element(t166466, 1.0); Value X_73165 = add(get(q2_73161, NM(64), SITE(109446)), u_73163); Value m3_73166 = get(T4_73162, NM(200), SITE(109447)); Value x_73167 = ({ const Value t166467 = K_73160; ({ const Value t166468[] = {X_73165, get(q2_73161, NM(88), SITE(109448))}; invoke(t166467, NM(268), SITE(109449), t166468, uint32_t(2)); }); }); Value y_73168 = add(({ const Value t166469 = K_73160; ({ const Value t166470[] = {(less(get(q2_73161, NM(88), SITE(109455)), Value(52.0), 0) ? ({ const Value t166471 = get(K_73160, NM(101), SITE(109450)); ({ const Value t166472[] = {X_73165}; invoke(t166471, NM(344), SITE(109451), t166472, uint32_t(1)); }); }) : ({ const Value t166473 = get(K_73160, NM(63), SITE(109452)); ({ const Value t166474[] = {X_73165, get(q2_73161, NM(88), SITE(109453))}; invoke(t166473, NM(6), SITE(109454), t166474, uint32_t(2)); }); })), get(q2_73161, NM(88), SITE(109456))}; invoke(t166469, NM(269), SITE(109457), t166470, uint32_t(2)); }); }), Value(1.0)); Value P14_73169 = ({ const Value t166475[] = {K_73160, x_73167, y_73168, m3_73166, get(T4_73162, NM(205), SITE(109458)), dir_73164}; call(G.pen5_2079, undefined, t166475, uint32_t(6)); }); Value f3_73170 = get(T4_73162, NM(143), SITE(109459)); bool hi_73171 = (std::fabs((num(X_73165) - num(get(K_73160, NM(64), SITE(109460))))) < 16.0); Value t_73172 = get(K_73160, NM(105), SITE(109461));
(void)({ const double t166476 = 0.9; set(get(K_73160, NM(110), SITE(109462)), NM(144), Value(t166476), SITE(109463)); t166476; });
(void)({ const Value t166477 = T4_73162; ({ const Value t166478[] = {x_73167, y_73168, Value(0.8)}; invoke(t166477, NM(289), SITE(109464), t166478, uint32_t(3)); }); });
for (Walk t166479(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t166479.next();) { Value e_73174 = t166479.now();
(void)({ const Value t166480 = P14_73169; ({ const Value t166481[] = {e_73174, Value(0.17), Value(0.17), ({ const Value t166482[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_73170, undefined, t166482, uint32_t(1)); }), Value(true)}; invoke(t166480, NM(215), SITE(109465), t166481, uint32_t(5)); }); });
}
(void)({ const Value t166483 = P14_73169; ({ const Value t166484[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t166485[] = {({ Value t166486 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t166486, Jmod(num(get(q2_73161, NM(92), SITE(109466))), 3.0)); })}; call(f3_73170, undefined, t166485, uint32_t(1)); })}; invoke(t166483, NM(461), SITE(109467), t166484, uint32_t(2)); }); });
(void)({ const Value t166487 = P14_73169; ({ const Value t166488[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t166487, NM(213), SITE(109468), t166488, uint32_t(3)); }); });
(void)({ const Value t166489 = P14_73169; ({ const Value t166490[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t166491[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_73170, undefined, t166491, uint32_t(1)); })}; invoke(t166489, NM(212), SITE(109469), t166490, uint32_t(5)); }); });
double w_73173 = (std::sin(num(({ double t166492 = (num(t_73172) * 0.7); add(Value(t166492), get(q2_73161, NM(92), SITE(109470))); }))) * 0.06);
(void)({ const Value t166493 = P14_73169; ({ const Value t166494[] = {Value((0.1 + w_73173)), Value(1.63), Value(0.08), ({ const Value t166495 = K_73160; ({ const Value t166496[] = {G.CYAN2_2729, Value(0.95)}; invoke(t166495, NM(198), SITE(109471), t166496, uint32_t(2)); }); }), Value(false)}; invoke(t166493, NM(215), SITE(109472), t166494, uint32_t(5)); }); });
(void)({ const Value t166497 = P14_73169; ({ const Value t166498[] = {Value((0.3 + w_73173)), Value(1.63), Value(0.08), ({ const Value t166499 = K_73160; ({ const Value t166500[] = {G.CYAN2_2729, Value(0.95)}; invoke(t166499, NM(198), SITE(109473), t166500, uint32_t(2)); }); }), Value(false)}; invoke(t166497, NM(215), SITE(109474), t166498, uint32_t(5)); }); });
(void)({ const Value t166501 = P14_73169; ({ const Value t166502[] = {listed({(hi_73171 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_73172) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t166501, NM(213), SITE(109475), t166502, uint32_t(3)); }); });
return undefined;
}
// cornershrineOr 92198
Value w12247(const Call& c) { (void)c;     Value K_73963 = c[0]; Value P14_73964 = c[1]; Value r_73965 = c[2]; Value i_73966 = c[3]; Value G15_73967 = c[4]; Value X_73968 = c[5]; 
return (less(({ const Value t167833[] = {Value(9.0)}; call(r_73965, undefined, t167833, uint32_t(1)); }), Value(0.7), 0) ? f3395(K_73963, P14_73964, 0.4, (num(G15_73967) - 0.8), std::fabs(num(i_73966))) : f3408(K_73963, P14_73964, 0.3, (num(G15_73967) - 0.6), std::fabs(num(i_73966)), X_73968));
}
// kiln 94036
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value K_74435 = c[0]; Value i_74436 = c[1]; Value T4_74437 = c[2]; 
Value P14_74438 = ({ const Value t168945[] = {K_74435, T4_74437}; call(G.at6_2908, undefined, t168945, uint32_t(2)); }); Value f3_74439 = ({ const Value t168946[] = {K_74435}; call(G.near6_2076, undefined, t168946, uint32_t(1)); }); Value s2_74440 = get(i_74436, NM(86), SITE(110674)); double n3_74441 = 6.0;
(void)({ const Value t168947 = P14_74438; ({ const Value t168948[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t168949[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_74439, undefined, t168949, uint32_t(1)); })}; invoke(t168947, NM(461), SITE(110675), t168948, uint32_t(2)); }); });
(void)({ const Value t168950 = P14_74438; ({ const Value t168951[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t168952[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74439, undefined, t168952, uint32_t(1)); }), Value(1.2)}; invoke(t168950, NM(213), SITE(110676), t168951, uint32_t(3)); }); });
{ double e_74442 = (n3_74441 - 1.0);
for (; (e_74442 >= 0.0); (e_74442 = (e_74442 - 1.0))) {
{
double a2_74443 = ((-9.0) + (e_74442 * 3.6)); double y_74444 = (e_74442 * 1.1);
(void)({ const Value t168954 = P14_74438; ({ const Value t168955[] = {listed({listed({Value((a2_74443 - 2.0)), Value((y_74444 - 1.0))}), listed({Value((a2_74443 - 2.0)), Value((y_74444 + 1.6)), Value((a2_74443 - 1.0)), Value((y_74444 + 2.4))}), listed({Value((a2_74443 + 0.4)), Value((y_74444 + 3.2)), Value((a2_74443 + 1.7)), Value((y_74444 + 2.2))}), listed({Value((a2_74443 + 2.6)), Value((y_74444 + 1.2)), Value((a2_74443 + 2.6)), Value((y_74444 - 1.0))})}), ({ const Value t168956[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_74439, undefined, t168956, uint32_t(1)); })}; invoke(t168954, NM(461), SITE(110677), t168955, uint32_t(2)); }); });
(void)({ const Value t168957 = P14_74438; ({ const Value t168958[] = {listed({listed({Value((a2_74443 - 0.5)), Value((y_74444 - 0.4))}), listed({Value((a2_74443 - 0.5)), Value((y_74444 + 0.8)), Value((a2_74443 + 0.2)), Value((y_74444 + 0.9))}), listed({Value((a2_74443 + 0.9)), Value((y_74444 + 0.8)), Value((a2_74443 + 0.9)), Value((y_74444 - 0.4))})}), ({ const Value t168959 = K_74435; ({ const Value t168960[] = {({ const Value t168961 = K_74435; ({ const Value t168962[] = {({ const Value t168963 = get(K_74435, NM(154), SITE(110678)); ({ const Value t168964[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t168963, NM(237), SITE(110679), t168964, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t168965 = T4_74437; ({ const Value t168966[] = {Value(1.0)}; invoke(t168965, NM(108), SITE(110680), t168966, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t168961, NM(199), SITE(110681), t168962, uint32_t(3)); }); })}; invoke(t168959, NM(198), SITE(110682), t168960, uint32_t(1)); }); })}; invoke(t168957, NM(461), SITE(110683), t168958, uint32_t(2)); }); });
}
} }
(void)({ const Value t168967 = P14_74438; ({ const Value t168968[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t168969[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_74439, undefined, t168969, uint32_t(1)); })}; invoke(t168967, NM(211), SITE(110684), t168968, uint32_t(2)); }); });
(void)({ const Value t168970 = P14_74438; ({ const Value t168971[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t168972[] = {element(G.WOOD4_2897, 0.0)}; call(f3_74439, undefined, t168972, uint32_t(1)); }), Value(1.4)}; invoke(t168970, NM(213), SITE(110685), t168971, uint32_t(3)); }); });
(void)({ const Value t168973 = P14_74438; ({ const Value t168974[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t168975[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_74439, undefined, t168975, uint32_t(1)); })}; invoke(t168973, NM(212), SITE(110686), t168974, uint32_t(5)); }); });
(void)({ const Value t168976[] = {K_74435, P14_74438, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_74440, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_2851, undefined, t168976, uint32_t(9)); });
{ double y_74445 = 0.0;
for (; (y_74445 < 3.0); (y_74445 = (y_74445 + 1.0))) {
{
(void)({ const Value t168978 = P14_74438; ({ const Value t168979[] = {Value((-24.0)), Value((0.5 + (y_74445 * 0.9))), Value(9.0), Value(0.1), ({ const Value t168980[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74439, undefined, t168980, uint32_t(1)); }), Value(false)}; invoke(t168978, NM(212), SITE(110687), t168979, uint32_t(6)); }); });
{ double e_74446 = 0.0;
for (; (e_74446 < 10.0); (e_74446 = (e_74446 + 1.0))) {
(void)({ const Value t168982 = P14_74438; ({ const Value t168983[] = {listed({listed({Value(((-23.7) + (e_74446 * 0.9))), Value((0.6 + (y_74445 * 0.9)))}), listed({Value(((-23.9) + (e_74446 * 0.9))), Value((1.0 + (y_74445 * 0.9))), Value(((-23.5) + (e_74446 * 0.9))), Value((1.15 + (y_74445 * 0.9)))}), listed({Value(((-23.2) + (e_74446 * 0.9))), Value((1.15 + (y_74445 * 0.9)))}), listed({Value(((-22.9) + (e_74446 * 0.9))), Value((1.0 + (y_74445 * 0.9))), Value(((-23.1) + (e_74446 * 0.9))), Value((0.6 + (y_74445 * 0.9)))})}), ({ const Value t168984[] = {({ Value t168987 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t168987, ({ const Value t168985[] = {add(Value(({ double t168986 = (e_74446 * 3.0); (t168986 + y_74445); })), s2_74440), Value(4.0)}; call(G.mod2_2856, undefined, t168985, uint32_t(2)); })); })}; call(f3_74439, undefined, t168984, uint32_t(1)); }), Value(false)}; invoke(t168982, NM(461), SITE(110688), t168983, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// higanbana 95149
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value K_75153 = c[0]; Value q2_75154 = c[1]; Value T4_75155 = c[2]; 
Value P14_75156 = ({ const Value t171080[] = {K_75153, T4_75155}; call(G.at7_2947, undefined, t171080, uint32_t(2)); }); Value f3_75157 = ({ const Value t171081[] = {K_75153}; call(G.near6_2076, undefined, t171081, uint32_t(1)); }); Value a2_75158 = ({ const Value t171082 = G.WHEN_2795; ({ const Value t171083[] = {({ const Value t171084[] = {K_75153}; call(G.dayOf2_2790, undefined, t171084, uint32_t(1)); })}; invoke(t171082, NM(2939), SITE(111805), t171083, uint32_t(1)); }); }); Value red_75159 = ({ const Value t171085[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_75157, undefined, t171085, uint32_t(1)); }); Value l_75160 = Value(array()); double n3_75161 = 46.0;
if (less(a2_75158, Value(0.05), 0)) {
return ({ const Value t171086 = P14_75156; ({ const Value t171087[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t171088[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_75157, undefined, t171088, uint32_t(1)); }), Value(1.0)}; invoke(t171086, NM(213), SITE(111806), t171087, uint32_t(3)); }); });
}
{ double e_75162 = 0.0;
for (; (e_75162 < n3_75161); (e_75162 = (e_75162 + 1.0))) {
(void)({ const Value t171090 = l_75160; ({ const Value t171091[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t171093 = e_75162; add(Value(t171093), ({ const Value t171092[] = {get(q2_75154, NM(92), SITE(111807)), Value(e_75162)}; call(G.hash_29, undefined, t171092, uint32_t(2)); })); }))) / n3_75161))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t171095 = e_75162; add(Value(t171095), ({ const Value t171094[] = {get(q2_75154, NM(92), SITE(111808)), Value(e_75162)}; call(G.hash_29, undefined, t171094, uint32_t(2)); })); }))) / n3_75161))), Value((0.4 + (0.12 * num(({ const Value t171096[] = {get(q2_75154, NM(92), SITE(111809)), Value(e_75162), Value(2.0)}; call(G.hash_29, undefined, t171096, uint32_t(3)); })))))})})}; invoke(t171090, NM(5), SITE(111810), t171091, uint32_t(1)); }); });
} }
(void)({ const Value t171097 = P14_75156; ({ const Value t171098[] = {l_75160, ({ const Value t171099[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_75157, undefined, t171099, uint32_t(1)); }), Value(1.0)}; invoke(t171097, NM(213), SITE(111811), t171098, uint32_t(3)); }); });
for (Walk t171100(l_75160); t171100.next();) { const Value t171101 = listOf(t171100.now()); const Value t171102 = listOf(element(t171101, 0.0)); Value x_75163 = element(t171102, 0.0); const Value t171103 = listOf(element(t171101, 1.0)); Value y_75164 = element(t171103, 1.0);
{
(void)({ const Value t171104 = P14_75156; ({ const Value t171105[] = {listed({listed({Value((num(x_75163) - 0.15)), add(y_75164, Value(0.04))}), listed({Value((num(x_75163) - 0.1)), add(y_75164, Value(0.15))}), listed({x_75163, add(y_75164, Value(0.11))}), listed({add(x_75163, Value(0.1)), add(y_75164, Value(0.15))}), listed({add(x_75163, Value(0.15)), add(y_75164, Value(0.04))}), listed({x_75163, Value((num(y_75164) - 0.02))})}), red_75159, Value(false)}; invoke(t171104, NM(211), SITE(111812), t171105, uint32_t(3)); }); });
}
}
return undefined;
}
// drum 99489
Value w12756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76917 = c[0]; Value d_76918 = c[1]; Value y02_76919 = c[2]; Value y12_76920 = c[3]; Value r_76921 = c[4]; Value c2_76922 = c[5]; Value top2_76923 = c[6]; 
if (!truthy(get(self, NM(1674), SITE(113993)))) {
{
(void)({ const Value t174652 = self; ({ const Value t174653[] = {Value((num(X_76917) - num(r_76921))), add(X_76917, r_76921), y02_76919, y12_76920, Value((num(d_76918) - num(r_76921))), ({ const Value t174654[] = {c2_76922, Value(0.92)}; call(G.dim5_3137, undefined, t174654, uint32_t(2)); })}; invoke(t174652, NM(317), SITE(113994), t174653, uint32_t(6)); }); });
(void)({ const Value t174655 = self; ({ const Value t174656[] = {add(X_76917, Value((num(r_76921) * 0.5))), add(X_76917, r_76921), y02_76919, y12_76920, Value(((num(d_76918) - num(r_76921)) - 0.005)), ({ const Value t174657[] = {c2_76922, Value(0.76)}; call(G.dim5_3137, undefined, t174657, uint32_t(2)); })}; invoke(t174655, NM(317), SITE(113995), t174656, uint32_t(6)); }); });
return undefined;
}
}
double n3_76924 = 8.0;
{ double i_76928 = 0.0;
for (; (i_76928 < n3_76924); (i_76928 = (i_76928 + 1.0))) {
(void)({ const Value t174659 = self; ({ const Value t174660[] = {listed({f12757(Value(i_76928), y02_76919, X_76917, r_76921, d_76918), f12757(Value((i_76928 + 1.0)), y02_76919, X_76917, r_76921, d_76918), f12757(Value((i_76928 + 1.0)), y12_76920, X_76917, r_76921, d_76918), f12757(Value(i_76928), y12_76920, X_76917, r_76921, d_76918)}), ({ const Value t174661[] = {c2_76922, Value((0.84 + (0.14 * std::cos((((i_76928 * M_PI) / 4.0) + 3.9)))))}; call(G.dim5_3137, undefined, t174661, uint32_t(2)); })}; invoke(t174659, NM(625), SITE(113996), t174660, uint32_t(2)); }); });
} }
if (truthy(top2_76923)) {
for (Walk t174662(listed({Value(0.0), Value(2.0), Value(4.0)})); t174662.next();) { Value i_76929 = t174662.now();
(void)({ const Value t174663 = self; ({ const Value t174664[] = {listed({f12757(i_76929, y12_76920, X_76917, r_76921, d_76918), f12757(add(i_76929, Value(1.0)), y12_76920, X_76917, r_76921, d_76918), f12757(add(i_76929, Value(2.0)), y12_76920, X_76917, r_76921, d_76918), (equal(i_76929, Value(4.0)) ? f12757(Value(7.0), y12_76920, X_76917, r_76921, d_76918) : f12757(add(i_76929, Value(3.0)), y12_76920, X_76917, r_76921, d_76918))}), ({ const Value t174665[] = {c2_76922, Value(1.06)}; call(G.dim5_3137, undefined, t174665, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t174663, NM(625), SITE(113997), t174664, uint32_t(4)); }); });
}
}
return undefined;
}
// own5 101743
Value w12893(const Call& c) { (void)c;     Value l_77792 = restArgs(c, 0); 
return ({ const Value t177008 = l_77792; ({ const Value t177009[] = {Value(function(w12894, "", 1, {}, 2))}; invoke(t177008, NM(41), SITE(115157), t177009, uint32_t(1)); }); });
}
// linesOf 102047
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value w_78009 = c[0]; Value q2_78010 = c[1]; Value side7_78011 = c[2]; 
Value m3_78012 = ({ const Value t177421 = G.LINES2_3225; ({ const Value t177422[] = {w_78009}; invoke(t177421, NM(159), SITE(115459), t177422, uint32_t(1)); }); });
if (!truthy(m3_78012)) {
(void)({ const Value t177423 = G.LINES2_3225; ({ const Value t177424[] = {w_78009, (m3_78012 = construct(global(NM(375), SITE(115460)), nullptr, uint32_t(0)))}; invoke(t177423, NM(162), SITE(115461), t177424, uint32_t(2)); }); });
}
Value id_78013 = add(({ Value t177427 = (({ Value t177425 = get(q2_78010, NM(75), SITE(115462)); !equal(t177425, ({ 0.0; undefined; })); }) ? TX(1876) : TX(1507)); add(t177427, Value(Jround(num(({ const Value t177426 = get(q2_78010, NM(75), SITE(115463)); !t177426.none() ? t177426 : get(q2_78010, NM(64), SITE(115464)); }))))); }), side7_78011);
Box* l_78014 = box(({ const Value t177428 = m3_78012; ({ const Value t177429[] = {id_78013}; invoke(t177428, NM(159), SITE(115465), t177429, uint32_t(1)); }); }));
if (!truthy(l_78014->v)) {
{
Value Q_78015 = ({ const Value t177430[] = {w_78009, q2_78010, side7_78011}; call(G.place32_2619, undefined, t177430, uint32_t(3)); }); Value mid6_78016 = (({ Value t177432 = get(q2_78010, NM(75), SITE(115469)); !equal(t177432, ({ 0.0; undefined; })); }) ? Value((num(({ Value t177431 = get(q2_78010, NM(75), SITE(115466)); add(t177431, get(q2_78010, NM(76), SITE(115467))); })) / 2.0)) : get(q2_78010, NM(1040), SITE(115468)));
(void)(l_78014->v = made(SHAPE(1913), {Q_78015, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t177433 = add(mid6_78016, Value(1.0)); f3143(w_78009, Q_78015, mid6_78016, t177433, Value(function(w12941, "", 2, {Value(reinterpret_cast<uint64_t>(l_78014), 0)}, 2)), undefined); });
if (less(get(m3_78012, NM(160), SITE(115470)), Value(60.0), 1)) {
(void)({ const Value t177434 = m3_78012; invoke(t177434, NM(161), SITE(115471), nullptr, uint32_t(0)); });
}
(void)({ const Value t177435 = m3_78012; ({ const Value t177436[] = {id_78013, l_78014->v}; invoke(t177435, NM(162), SITE(115472), t177436, uint32_t(2)); }); });
}
}
return l_78014->v;
}
// constructor 102071
Value w12943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_78024 = c[0]; Value w_78025 = c[1]; Value st4_78026 = c[2]; 
(void)({ const Value t177448 = gl_78024; set(self, NM(286), t177448, SITE(115481)); t177448; });
(void)({ const Value t177449 = w_78025; set(self, NM(30), t177449, SITE(115482)); t177449; });
(void)({ const Value t177450 = st4_78026; set(self, NM(103), t177450, SITE(115483)); t177450; });
(void)({ const Value t177451 = construct(global(NM(375), SITE(115484)), nullptr, uint32_t(0)); set(self, NM(2384), t177451, SITE(115485)); t177451; });
(void)({ const Value t177456 = ({ const Value t177454 = ({ const Value t177452 = global(NM(31), SITE(115486)); ({ const Value t177453[] = {TX(310)}; invoke(t177452, NM(604), SITE(115487), t177453, uint32_t(1)); }); }); ({ const Value t177455[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t177454, NM(605), SITE(115488), t177455, uint32_t(2)); }); }); set(self, NM(110), t177456, SITE(115489)); t177456; });
(void)({ const Value t177461 = ({ const Value t177459 = ({ const Value t177457 = global(NM(31), SITE(115490)); ({ const Value t177458[] = {TX(310)}; invoke(t177457, NM(604), SITE(115491), t177458, uint32_t(1)); }); }); ({ const Value t177460[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t177459, NM(605), SITE(115492), t177460, uint32_t(2)); }); }); set(self, NM(2976), t177461, SITE(115493)); t177461; });
(void)({ const Value t177462 = null; set(self, NM(3008), t177462, SITE(115494)); t177462; });
return self;
}
// function 102251
Value w12989(const Call& c) { (void)c;   const Value fine_78205 = c.fn->held_()[0];  Value f3_78222 = c[0]; 
return f12982(f3_78222, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_78205);
}
// function 102486
Value w13048(const Call& c) { (void)c;     Value i_78557 = c[0]; 
return Value((equal(get(i_78557, NM(9), SITE(115968)), TX(17)) || (equal(get(i_78557, NM(9), SITE(115969)), TX(18)) && ({ Value t178329 = get(i_78557, NM(86), SITE(115970)); !equal(t178329, ({ 0.0; undefined; })); }))));
}
// function 102488
Value w13051(const Call& c) { (void)c;     Value q3_78566 = c[0]; 
return listed({Value((num(get(q3_78566, NM(75), SITE(115974))) - 0.3)), get(q3_78566, NM(75), SITE(115975)), get(q3_78566, NM(76), SITE(115976)), add(get(q3_78566, NM(76), SITE(115977)), Value(0.3))});
}
// add10 102506
Value f13060(Value p_78591, Value q2_78592, double k2_78593) { 
return listed({({ Value t178360 = element(p_78591, 0.0); add(t178360, Value((num(element(q2_78592, 0.0)) * k2_78593))); }), ({ Value t178361 = element(p_78591, 1.0); add(t178361, Value((num(element(q2_78592, 1.0)) * k2_78593))); }), ({ Value t178362 = element(p_78591, 2.0); add(t178362, Value((num(element(q2_78592, 2.0)) * k2_78593))); })});
}
// function 102557
Value w13073(const Call& c) { (void)c;   const Value clip2_78665 = c.fn->held_()[0]; const Value side7_78669 = c.fn->held_()[1]; const Value z0_78676 = c.fn->held_()[2]; const Value k_78658 = c.fn->held_()[3];  Value f3_78677 = c[0]; 
Value z2_78678 = (truthy(clip2_78665) ? ({ const Value t178406[] = {side7_78669, get(f3_78677, NM(64), SITE(116008)), z0_78676}; call(clip2_78665, undefined, t178406, uint32_t(3)); }) : z0_78676); Value shut3_78679 = ({ const Value t178409 = clip2_78665; !truthy(t178409) ? t178409 : ({ const Value t178407 = get(get(k_78658, NM(1284), SITE(116009)), NM(2917), SITE(116010)); ({ const Value t178408[] = {Value(function(w13074, "", 1, {f3_78677}, 2))}; invoke(t178407, NM(8), SITE(116011), t178408, uint32_t(1)); }); }); });
return Value((less(side7_78669, Value(0.0), 0) ? ({ double t178410 = (30.0 - num(z2_78678)); Jmin(t178410, (truthy(shut3_78679) ? (-8.6) : (-num(get(f3_78677, NM(1647), SITE(116012)))))); }) : ({ double t178411 = (num(add(get(f3_78677, NM(1651), SITE(116013)), z2_78678)) - 35.6); Jmax(t178411, num((truthy(shut3_78679) ? add(get(f3_78677, NM(1651), SITE(116014)), Value(1.6)) : get(f3_78677, NM(1648), SITE(116015))))); })));
}
// function 102667
Value w13118(const Call& c) { (void)c;   const Value o_78845 = c.fn->held_()[0];  Value f3_78852 = c[0]; 
return add(({ const Value t178654[] = {f3_78852}; call(o_78845, undefined, t178654, uint32_t(1)); }), Value(0.9));
}
// function 103085
Value w13186(const Call& c) { (void)c;   const double o0_79193 = num(c.fn->held_()[0]);  Value e_79196 = c[0]; 
return listed({Value(({ double t179213 = ({ double t179212 = (num(get(e_79196, NM(64), SITE(116737))) - o0_79193); Jhypot(t179212, num(get(e_79196, NM(88), SITE(116738)))); }); (t179213 + (equal(get(get(e_79196, NM(768), SITE(116739)), NM(9), SITE(116740)), TX(1069)) ? 400.0 : 0.0)); })), e_79196});
}
// F6 103135
Value f13201(Value s2_79277, Value sc_79264, Value out9_79265) { 
return ({ const Value t179296 = sc_79264; ({ const Value t179297[] = {s2_79277, out9_79265}; invoke(t179296, NM(156), SITE(116818), t179297, uint32_t(2)); }); });
}
// function 106644
Value w13391(const Call& c) { (void)c;     Value q2_79973 = c[0]; 
return ({ const Value t180731 = get(q2_79973, NM(880), SITE(117872)); truthy(t180731) ? t180731 : Value(0.0); });
}
// function 106855
Value w13449(const Call& c) { (void)c;   const Value X2_80184 = c.fn->held_()[0]; const Value r_80185 = c.fn->held_()[1];  Value q2_80187 = c[0]; 
return Value((less(X2_80184, Value((num(get(q2_80187, NM(64), SITE(118404))) - num(r_80185))), 1) && less(X2_80184, add(get(q2_80187, NM(65), SITE(118405)), r_80185), 0)));
}
// function 107091
Value w13503(const Call& c) { (void)c;   const Value s2_80431 = c.fn->held_()[0]; const Value f3_80433 = c.fn->held_()[1];  Value o_80436 = c[0]; 
return Value(((equal(get(o_80436, NM(9), SITE(118825)), TX(45)) && less(get(o_80436, NM(64), SITE(118826)), Value((Jmax(num(s2_80431), num(f3_80433)) + 6.0)), 0)) && less(get(o_80436, NM(65), SITE(118827)), Value((Jmin(num(s2_80431), num(f3_80433)) - 6.0)), 1)));
}
// function 107187
Value w13520(const Call& c) { (void)c;   const Value X_80554 = c.fn->held_()[0];  Value q3_80577 = c[0]; 
return Value((less(X_80554, Value((num(get(q3_80577, NM(64), SITE(118964))) - 14.0)), 1) && less(X_80554, add(get(q3_80577, NM(65), SITE(118965)), Value(14.0)), 0)));
}
// rise 107602
Value w13583(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_81004 = c.fn->held_()[0]; const Value out9_80996 = c.fn->held_()[1]; const double lat2_81003 = num(c.fn->held_()[2]); const Value sg_81002 = c.fn->held_()[3]; const Value i_80995 = c.fn->held_()[4];  Value X_81015 = c[0]; 
(void)(X_81015 = Value(Jround(num(X_81015))));
Value v_81016 = ({ const Value t182803 = hs_81004; ({ const Value t182804[] = {X_81015}; invoke(t182803, NM(159), SITE(120004), t182804, uint32_t(1)); }); });
if (({ Value t182805 = v_81016; equal(t182805, ({ 0.0; undefined; })); })) {
{
Value p_81017 = ({ const Value t182806 = self; ({ const Value t182807[] = {X_81015, out9_80996}; invoke(t182806, NM(156), SITE(120005), t182807, uint32_t(2)); }); }); double o_81018 = std::fabs(lat2_81003);
(void)(v_81016 = Value(({ Value t182819 = ({ const Value t182808 = self; ({ const Value t182809[] = {({ Obj* t182810 = object(2); copyInto(t182810, p_81017); t182810->put(NM(64), X_81015); Value{t182810}; }), sg_81002, Value(o_81018), ({ const Value t182811 = self; ({ const Value t182812[] = {p_81017, Value(lat2_81003)}; invoke(t182811, NM(2973), SITE(120006), t182812, uint32_t(2)); }); })}; invoke(t182808, NM(739), SITE(120007), t182809, uint32_t(4)); }); }); (num(t182819) - num(({ const Value t182813 = get(self, NM(2970), SITE(120008)); ({ const Value t182814[] = {({ Value t182818 = get(i_80995, NM(1752), SITE(120009)); add(t182818, Value(({ double t182817 = ({ double t182816 = ({ Value t182815 = X_81015; (num(t182815) - num(get(i_80995, NM(90), SITE(120010)))); }); (t182816 - (num(get(i_80995, NM(749), SITE(120011))) / 2.0)); }); (t182817 * (-num(sg_81002))); }))); }), get(i_80995, NM(88), SITE(120012))}; invoke(t182813, NM(6), SITE(120013), t182814, uint32_t(2)); }); }))); })));
(void)({ const Value t182820 = hs_81004; ({ const Value t182821[] = {X_81015, v_81016}; invoke(t182820, NM(162), SITE(120014), t182821, uint32_t(2)); }); });
}
}
return v_81016;
}
// u 107670
Value f13592(double m3_81099, Value c2_81087) { Globals& G = *now_; 
return ({ const Value t182929[] = {Value(({ double t182931 = (m3_81099 - num(get(c2_81087, NM(304), SITE(120109)))); (t182931 / ({ Value t182930 = get(c2_81087, NM(610), SITE(120110)); (num(t182930) - num(get(c2_81087, NM(304), SITE(120111)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t182929, uint32_t(3)); });
}
// function 108280
Value w13659(const Call& c) { (void)c;     Value q2_81443 = c[0]; 
return Value(equal(element(q2_81443, 1.0), TX(1437)));
}
// back 109693
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81678 = c[0]; 
Value d_81679 = ({ const Value t184243[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3453, undefined, t184243, uint32_t(7)); });
(void)({ const Value t184244 = P14_81678; ({ const Value t184245[] = {d_81679, Value(0.6), TX(2484), Value(0.8)}; invoke(t184244, NM(168), SITE(121212), t184245, uint32_t(4)); }); });
for (Walk t184246(listed({Value(80.0), Value(84.0), Value(88.0)})); t184246.next();) { Value y_81680 = t184246.now();
for (Walk t184247(listed({Value(6.0), Value(13.5), Value(21.0)})); t184247.next();) { Value x_81681 = t184247.now();
(void)({ const Value t184248 = P14_81678; ({ const Value t184249[] = {({ const Value t184250[] = {Value((num(x_81681) - 2.8)), y_81680, add(x_81681, Value(2.8)), add(y_81680, Value(1.5)), Value(0.7)}; call(G.bx_3451, undefined, t184250, uint32_t(5)); }), TX(1415), Value(0.75)}; invoke(t184248, NM(76), SITE(121213), t184249, uint32_t(3)); }); });
}
}
(void)({ const Value t184251 = P14_81678; ({ const Value t184252[] = {({ const Value t184253[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3451, undefined, t184253, uint32_t(5)); }), TX(1414)}; invoke(t184251, NM(166), SITE(121214), t184252, uint32_t(2)); }); });
(void)({ const Value t184254[] = {P14_81678, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8560), Value(true), Value(3.6), TX(1414)}; call(G.lam_6332, undefined, t184254, uint32_t(6)); });
(void)({ const Value t184255 = P14_81678; ({ const Value t184256[] = {({ const Value t184257[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3451, undefined, t184257, uint32_t(5)); }), TX(1414)}; invoke(t184255, NM(76), SITE(121215), t184256, uint32_t(2)); }); });
return undefined;
}
// face 110093
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81737 = c[0]; 
if (equal(({ const Value t184624 = get(get(P14_81737, NM(94), SITE(121324)), NM(538), SITE(121325)); truthy(t184624) ? t184624 : TX(279); }), TX(279))) {
(void)({ const Value t184625[] = {P14_81737, G.PATOKA_3491, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3484, undefined, t184625, uint32_t(3)); });
}
return undefined;
}
// lamps 112334
Value w13918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_82138 = c[0]; 
(void)({ const Value t187043 = P15_82138; ({ const Value t187044[] = {({ const Value t187045[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3451, undefined, t187045, uint32_t(5)); }), TX(2489)}; invoke(t187043, NM(76), SITE(122016), t187044, uint32_t(2)); }); });
for (Walk t187046(listed({Value(82.0), Value(103.0)})); t187046.next();) { Value x_82139 = t187046.now();
(void)f4397(P15_82138, TX(173), x_82139, 105.0, 8.6, TX(1414), undefined);
}
(void)({ const Value t187047 = P15_82138; ({ const Value t187048[] = {TX(1839), ({ const Value t187049[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3451, undefined, t187049, uint32_t(5)); })}; invoke(t187047, NM(225), SITE(122017), t187048, uint32_t(2)); }); });
return undefined;
}
// function 112662
Value w13950(const Call& c) { (void)c;   const Value dx_82209 = c.fn->held_()[0]; const Value y_82210 = c.fn->held_()[1];  Value p_82216 = c[0]; 
return glue({add(element(p_82216, 0.0), dx_82209), TX(25), add(element(p_82216, 1.0), y_82210)});
}
// front 113298
Value w13988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82335 = c[0]; 
Value sk_82336 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t188207[] = {P14_82335, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_82336, Value(7.4), sk_82336}; call(G.arm_3556, undefined, t188207, uint32_t(7)); });
(void)({ const Value t188208[] = {P14_82335, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2534)}; call(G.trunk2_3557, undefined, t188208, uint32_t(6)); });
(void)({ const Value t188209 = P14_82335; ({ const Value t188210[] = {TX(8815), Value(10.4), TX(2534), Value(1.0)}; invoke(t188209, NM(1775), SITE(122401), t188210, uint32_t(4)); }); });
(void)({ const Value t188211 = P14_82335; ({ const Value t188212[] = {TX(8816), Value(0.7), TX(1415), Value(0.5)}; invoke(t188211, NM(168), SITE(122402), t188212, uint32_t(4)); }); });
(void)({ const Value t188213[] = {P14_82335, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3554, Value(13.0)}; call(G.leg_3555, undefined, t188213, uint32_t(6)); });
(void)({ const Value t188214[] = {P14_82335, Value(22.0), Value(11.0)}; call(G.tyre_3552, undefined, t188214, uint32_t(3)); });
Value s2_82337 = ({ const Value t188215[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3450, undefined, t188215, uint32_t(8)); });
(void)({ const Value t188216 = P14_82335; ({ const Value t188217[] = {s2_82337, TX(1437)}; invoke(t188216, NM(166), SITE(122403), t188217, uint32_t(2)); }); });
(void)({ const Value t188218 = P14_82335; ({ const Value t188219[] = {s2_82337, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.5), G.SH_3459, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t188218, NM(201), SITE(122404), t188219, uint32_t(4)); }); });
(void)({ const Value t188220 = P14_82335; ({ const Value t188221[] = {s2_82337, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3459, Value(0.34)}), listed({Value(0.3), G.SH_3459, Value(0.0)}), listed({Value(0.7), G.SH_3459, Value(0.0)}), listed({Value(1.0), G.SH_3459, Value(0.34)})})}; invoke(t188220, NM(1774), SITE(122405), t188221, uint32_t(4)); }); });
(void)({ const Value t188222 = P14_82335; ({ const Value t188223[] = {s2_82337, Value(0.6), TX(2484), Value(0.7)}; invoke(t188222, NM(168), SITE(122406), t188223, uint32_t(4)); }); });
(void)({ const Value t188224 = P14_82335; ({ const Value t188225[] = {({ const Value t188226[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3451, undefined, t188226, uint32_t(5)); }), TX(2534), Value(0.8)}; invoke(t188224, NM(166), SITE(122407), t188225, uint32_t(3)); }); });
(void)({ const Value t188227 = P14_82335; ({ const Value t188228[] = {({ const Value t188229[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3451, undefined, t188229, uint32_t(5)); }), TX(1415), Value(0.5)}; invoke(t188227, NM(76), SITE(122408), t188228, uint32_t(3)); }); });
Value f3_82338 = TX(8817);
(void)({ const Value t188230 = P14_82335; ({ const Value t188231[] = {f3_82338, TX(1437)}; invoke(t188230, NM(166), SITE(122409), t188231, uint32_t(2)); }); });
(void)({ const Value t188232 = P14_82335; ({ const Value t188233[] = {f3_82338, Value(0.5), TX(2484), Value(0.7)}; invoke(t188232, NM(168), SITE(122410), t188233, uint32_t(4)); }); });
(void)({ const Value t188234 = P14_82335; ({ const Value t188235[] = {TX(8818), Value(2.6), TX(2502), Value(1.0)}; invoke(t188234, NM(1775), SITE(122411), t188235, uint32_t(4)); }); });
(void)({ const Value t188236[] = {P14_82335, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3561, undefined, t188236, uint32_t(4)); });
Value h4_82339 = ({ const Value t188237[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3450, undefined, t188237, uint32_t(4)); });
(void)({ const Value t188238 = P14_82335; ({ const Value t188239[] = {h4_82339, TX(1437)}; invoke(t188238, NM(166), SITE(122412), t188239, uint32_t(2)); }); });
(void)({ const Value t188240 = P14_82335; ({ const Value t188241[] = {h4_82339, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3459, Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t188240, NM(201), SITE(122413), t188241, uint32_t(4)); }); });
(void)({ const Value t188242 = P14_82335; ({ const Value t188243[] = {h4_82339, Value(0.5), TX(2484), Value(0.7)}; invoke(t188242, NM(168), SITE(122414), t188243, uint32_t(4)); }); });
(void)({ const Value t188244 = P14_82335; ({ const Value t188245[] = {({ const Value t188246[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3452, undefined, t188246, uint32_t(3)); }), TX(1414)}; invoke(t188244, NM(166), SITE(122415), t188245, uint32_t(2)); }); });
(void)({ const Value t188247 = P14_82335; ({ const Value t188248[] = {({ const Value t188249[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3452, undefined, t188249, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t188247, NM(168), SITE(122416), t188248, uint32_t(4)); }); });
(void)({ const Value t188250 = P14_82335; ({ const Value t188251[] = {TX(173), glue({TX(8819)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t188250, NM(225), SITE(122417), t188251, uint32_t(3)); }); });
(void)({ const Value t188252 = P14_82335; ({ const Value t188253[] = {TX(1839), ({ const Value t188254[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3452, undefined, t188254, uint32_t(4)); })}; invoke(t188252, NM(225), SITE(122418), t188253, uint32_t(2)); }); });
(void)({ const Value t188255[] = {P14_82335, Value(145.0), Value(1.0), sk_82336, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3559, undefined, t188255, uint32_t(5)); });
return undefined;
}
// bonnet 120444
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84027 = c[0]; 
Value T4_84028 = (truthy(get(get(P14_84027, NM(94), SITE(126921)), NM(1038), SITE(126922))) ? TX(2534) : TX(1437)); Value N8_84029 = TX(11227);
(void)({ const Value t201171 = P14_84027; ({ const Value t201172[] = {N8_84029}; invoke(t201171, NM(166), SITE(126923), t201172, uint32_t(1)); }); });
(void)({ const Value t201173 = P14_84027; ({ const Value t201174[] = {N8_84029, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.5), TX(1437), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t201173, NM(201), SITE(126924), t201174, uint32_t(4)); }); });
(void)({ const Value t201175 = P14_84027; ({ const Value t201176[] = {TX(11228), T4_84028}; invoke(t201175, NM(166), SITE(126925), t201176, uint32_t(2)); }); });
(void)({ const Value t201177 = P14_84027; ({ const Value t201178[] = {TX(11229), T4_84028}; invoke(t201177, NM(166), SITE(126926), t201178, uint32_t(2)); }); });
(void)({ const Value t201179 = P14_84027; ({ const Value t201180[] = {TX(11230), Value(0.4), TX(2484), Value(0.6)}; invoke(t201179, NM(168), SITE(126927), t201180, uint32_t(4)); }); });
for (Walk t201181(listed({Value(34.6), Value((-86.6))})); t201181.next();) { Value x_84030 = t201181.now();
{
(void)({ const Value t201182 = P14_84027; ({ const Value t201183[] = {glue({TX(1626), Value((num(x_84030) - 0.7)), TX(11231), add(x_84030, Value(0.7)), TX(11231), add(x_84030, Value(0.5)), TX(11232), Value((num(x_84030) - 0.5)), TX(11233)})}; invoke(t201182, NM(166), SITE(126928), t201183, uint32_t(1)); }); });
(void)({ const Value t201184 = P14_84027; ({ const Value t201185[] = {({ const Value t201186[] = {x_84030, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3659, undefined, t201186, uint32_t(5)); })}; invoke(t201184, NM(166), SITE(126929), t201185, uint32_t(1)); }); });
(void)({ const Value t201187 = P14_84027; ({ const Value t201188[] = {({ const Value t201189[] = {x_84030, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3659, undefined, t201189, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t201187, NM(166), SITE(126930), t201188, uint32_t(2)); }); });
(void)({ const Value t201190 = P14_84027; ({ const Value t201191[] = {({ const Value t201192[] = {x_84030, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3659, undefined, t201192, uint32_t(5)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t201190, NM(168), SITE(126931), t201191, uint32_t(4)); }); });
}
}
(void)({ const Value t201193 = P14_84027; ({ const Value t201194[] = {TX(11234), Value(0.9), TX(1415), Value(1.0)}; invoke(t201193, NM(168), SITE(126932), t201194, uint32_t(4)); }); });
return undefined;
}
// bonnet 121339
Value w14383(const Call& c) { (void)c;     Value P14_84279 = c[0]; 
Value d_84280 = TX(11524);
(void)({ const Value t202806 = P14_84279; ({ const Value t202807[] = {d_84280, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t202806, NM(201), SITE(127537), t202807, uint32_t(4)); }); });
(void)({ const Value t202808 = P14_84279; ({ const Value t202809[] = {TX(11525), Value(0.8), TX(1415), Value(0.9)}; invoke(t202808, NM(168), SITE(127538), t202809, uint32_t(4)); }); });
(void)({ const Value t202810 = P14_84279; ({ const Value t202811[] = {TX(11526), Value(0.8), TX(1415), Value(0.9)}; invoke(t202810, NM(168), SITE(127539), t202811, uint32_t(4)); }); });
return undefined;
}
// mesh3 121941
Value f14405(double q2_84422, double x02_84423, double x12_84424, double y02_84425, double y12_84426, double w_84427, double h4_84428, Value c3_84429, double a2_84430, Value P14_84412) { 
Value p_84431 = TX(26);
double n3_84432 = (w_84427 / 2.0);
{ double i_84433 = 0.0; Box* x_84434 = box(Value(x02_84423));
for (bool t203878 = false;; t203878 = true) { if (t203878) { x_84434 = box(x_84434->v); (void)(x_84434->v = add(x_84434->v, Value((n3_84432 * 1.5))));
(i_84433 = (i_84433 + 1.0));
 } if (!less(x_84434->v, Value(x12_84424), 0)) break;
{ Box* y_84435 = box(Value((y02_84425 + (truthy(Jmod(i_84433, 2.0)) ? (h4_84428 / 2.0) : 0.0))));
for (bool t203879 = false;; t203879 = true) { if (t203879) { y_84435 = box(y_84435->v); (void)(y_84435->v = add(y_84435->v, Value(h4_84428)));
 } if (!less(y_84435->v, Value(y12_84426), 0)) break;
{
Value v_84436 = ({ const Value t203880 = listed({listed({Value(n3_84432), Value(0.0)}), listed({Value((n3_84432 / 2.0)), Value((h4_84428 / 2.0))}), listed({Value(((-n3_84432) / 2.0)), Value((h4_84428 / 2.0))}), listed({Value((-n3_84432)), Value(0.0)}), listed({Value(((-n3_84432) / 2.0)), Value(((-h4_84428) / 2.0))})}); ({ const Value t203881[] = {Value(function(w14406, "", 1, {Value(reinterpret_cast<uint64_t>(x_84434), 0), Value(reinterpret_cast<uint64_t>(y_84435), 0)}, 2))}; invoke(t203880, NM(41), SITE(127961), t203881, uint32_t(1)); }); });
(void)(p_84431 = ({ Value t203884 = p_84431; add(t203884, add(add(TX(1626), ({ const Value t203882 = v_84436; ({ const Value t203883[] = {TX(2481)}; invoke(t203882, NM(42), SITE(127962), t203883, uint32_t(1)); }); })), TX(190))); }));
}
} }
} }
(void)({ const Value t203885 = P14_84412; ({ const Value t203886[] = {p_84431, Value(q2_84422), c3_84429, Value(a2_84430)}; invoke(t203885, NM(1775), SITE(127963), t203886, uint32_t(4)); }); });
return undefined;
}
// draw 125885
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85516 = c[0]; Value L3_85517 = c[1]; Value X_85518 = c[2]; 
const Value t211082 = listOf(({ const Value t211081[] = {P14_85516, L3_85517, X_85518, made(SHAPE(2025), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3770, undefined, t211081, uint32_t(4)); })); Value x_85519 = element(t211082, 0.0); Value y_85520 = element(t211082, 1.0);
(void)({ const Value t211083[] = {P14_85516, ({ const Value t211084[] = {Value((num(x_85519) * 0.8)), Value(0.0), Value((num(x_85519) * 0.62)), y_85520}; call(G.between4_3780, undefined, t211084, uint32_t(4)); }), Value(0.0), y_85520, Value(0.1)}; call(G.raise_3773, undefined, t211083, uint32_t(5)); });
(void)({ const Value t211085[] = {P14_85516, ({ const Value t211086[] = {Value((num(x_85519) * 0.8)), Value(0.0), Value((num(x_85519) * 0.62)), y_85520, Value((-2.0))}; call(G.two5_3778, undefined, t211086, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3772, undefined, t211085, uint32_t(4)); });
(void)({ const Value t211087[] = {P14_85516, ({ const Value t211088[] = {Value((num(x_85519) * 0.86)), Value(0.0), Value((num(x_85519) * 0.68)), y_85520, Value((-2.0))}; call(G.two5_3778, undefined, t211088, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim9_3769, undefined, t211087, uint32_t(4)); });
(void)({ const Value t211089[] = {P14_85516, ({ const Value t211090[] = {Value((num(x_85519) * 1.32)), Value(0.0), Value((num(x_85519) * 1.24)), Value((num(y_85520) - 6.0)), Value(3.0)}; call(G.two5_3778, undefined, t211090, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3772, undefined, t211089, uint32_t(4)); });
(void)({ const Value t211091[] = {P14_85516, Value((num(x_85519) * 1.36)), Value((num(x_85519) * 1.3)), Value(0.0), add(L3_85517, Value(20.0)), Value(3.0), Value(24.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211091, uint32_t(8)); });
(void)({ const Value t211092[] = {P14_85516, Value((num(x_85519) * 0.34)), Value(3.0)}; call(G.jets_3777, undefined, t211092, uint32_t(3)); });
return undefined;
}
// draw 126208
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85728 = c[0]; Value L3_85729 = c[1]; Value X_85730 = c[2]; 
const Value t211670 = listOf(({ const Value t211669[] = {P14_85728, L3_85729, X_85730, made(SHAPE(2025), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3770, undefined, t211669, uint32_t(4)); })); Value x_85731 = element(t211670, 0.0); Value y_85732 = element(t211670, 1.0);
(void)({ const Value t211671[] = {P14_85728, ({ const Value t211672[] = {Value((num(x_85731) * 0.66)), Value(0.0), Value((num(x_85731) * 0.7)), Value((num(y_85732) - 3.0)), Value(3.0)}; call(G.between4_3780, undefined, t211672, uint32_t(5)); }), Value(0.0), y_85732, Value(0.08)}; call(G.raise_3773, undefined, t211671, uint32_t(5)); });
(void)({ const Value t211673[] = {P14_85728, ({ const Value t211674[] = {Value((num(x_85731) * 0.66)), Value(0.0), Value((num(x_85731) * 0.7)), Value((num(y_85732) - 3.0)), Value(3.0)}; call(G.two5_3778, undefined, t211674, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3772, undefined, t211673, uint32_t(4)); });
(void)({ const Value t211675[] = {P14_85728, Value((num(({ const Value t211676[] = {Value(4.0)}; call(X_85730, undefined, t211676, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t211677[] = {Value((num(L3_85729) - 30.0))}; call(X_85730, undefined, t211677, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_85729, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211675, uint32_t(8)); });
for (Walk t211678(listed({Value(29.0)})); t211678.next();) { Value m3_85734 = t211678.now();
{
(void)({ const Value t211679 = P14_85728; ({ const Value t211680[] = {glue({TX(1626), Value((num(m3_85734) - 5.4)), TX(25), ({ const Value t211681[] = {Value((num(L3_85729) * 0.34))}; call(G.N5_3766, undefined, t211681, uint32_t(1)); }), TX(2481), add(m3_85734, Value(5.4)), TX(25), ({ const Value t211682[] = {Value((num(L3_85729) * 0.34))}; call(G.N5_3766, undefined, t211682, uint32_t(1)); }), TX(8542), add(m3_85734, Value(1.0)), TX(25), ({ const Value t211683[] = {Value((num(L3_85729) * 0.39))}; call(G.N5_3766, undefined, t211683, uint32_t(1)); }), TX(190), m3_85734, TX(25), ({ const Value t211684[] = {Value((num(L3_85729) * 0.46))}; call(G.N5_3766, undefined, t211684, uint32_t(1)); }), TX(8542), Value((num(m3_85734) - 1.0)), TX(25), ({ const Value t211685[] = {Value((num(L3_85729) * 0.39))}; call(G.N5_3766, undefined, t211685, uint32_t(1)); }), TX(190), Value((num(m3_85734) - 5.4)), TX(25), ({ const Value t211686[] = {Value((num(L3_85729) * 0.34))}; call(G.N5_3766, undefined, t211686, uint32_t(1)); }), TX(2482)}), TX(1415), Value(0.9)}; invoke(t211679, NM(76), SITE(130666), t211680, uint32_t(3)); }); });
}
}
Value q2_85733 = ({ const Value t211687[] = {Value((num(L3_85729) - 36.0))}; call(X_85730, undefined, t211687, uint32_t(1)); });
(void)({ const Value t211688[] = {P14_85728, Value((num(q2_85733) * 0.66)), Value((num(q2_85733) * 0.94)), Value((num(L3_85729) - 64.0)), Value((num(L3_85729) - 38.0))}; call(G.lid4_3776, undefined, t211688, uint32_t(5)); });
return undefined;
}
// draw 126283
Value w14605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85789 = c[0]; Value L3_85790 = c[1]; Value X_85791 = c[2]; 
double y_85792 = (num(L3_85790) - 4.0); double q2_85793 = (num(({ const Value t211831[] = {Value((y_85792 - 6.0))}; call(X_85791, undefined, t211831, uint32_t(1)); })) * 0.74);
(void)({ const Value t211832 = P14_85789; ({ const Value t211833[] = {glue({TX(1626), ({ const Value t211834[] = {Value((-q2_85793))}; call(G.N5_3766, undefined, t211834, uint32_t(1)); }), TX(25), ({ const Value t211835[] = {Value((y_85792 - 8.0))}; call(G.N5_3766, undefined, t211835, uint32_t(1)); }), TX(8542), ({ const Value t211836[] = {Value(((-q2_85793) * 0.5))}; call(G.N5_3766, undefined, t211836, uint32_t(1)); }), TX(25), ({ const Value t211837[] = {Value((y_85792 + 0.6))}; call(G.N5_3766, undefined, t211837, uint32_t(1)); }), TX(2529), ({ const Value t211838[] = {Value((y_85792 + 1.0))}; call(G.N5_3766, undefined, t211838, uint32_t(1)); }), TX(8542), ({ const Value t211839[] = {Value((q2_85793 * 0.5))}; call(G.N5_3766, undefined, t211839, uint32_t(1)); }), TX(25), ({ const Value t211840[] = {Value((y_85792 + 0.6))}; call(G.N5_3766, undefined, t211840, uint32_t(1)); }), TX(190), ({ const Value t211841[] = {Value(q2_85793)}; call(G.N5_3766, undefined, t211841, uint32_t(1)); }), TX(25), ({ const Value t211842[] = {Value((y_85792 - 8.0))}; call(G.N5_3766, undefined, t211842, uint32_t(1)); })}), Value(0.7), TX(1415), Value(0.85)}; invoke(t211832, NM(168), SITE(130692), t211833, uint32_t(4)); }); });
double e_85794 = (num(L3_85790) * 0.46);
for (Walk t211843(listed({Value((-1.0)), Value(1.0)})); t211843.next();) { Value s2_85795 = t211843.now();
{

(void)({ const Value t211844 = P14_85789; ({ const Value t211845[] = {glue({TX(1626), f14606(7.5, s2_85795), TX(8543), f14606(9.0, s2_85795), TX(25), ({ const Value t211846[] = {Value((e_85794 - 5.0))}; call(G.N5_3766, undefined, t211846, uint32_t(1)); }), TX(8542), f14606(10.5, s2_85795), TX(25), ({ const Value t211847[] = {Value(e_85794)}; call(G.N5_3766, undefined, t211847, uint32_t(1)); }), TX(190), f14606(14.0, s2_85795), TX(25), ({ const Value t211848[] = {Value((e_85794 - 5.0))}; call(G.N5_3766, undefined, t211848, uint32_t(1)); }), TX(2481), f14606(24.0, s2_85795), TX(8549)}), Value(0.0), Value(e_85794), (truthy(({ const Value t211849[] = {P14_85789}; call(G.pale_3771, undefined, t211849, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1558), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.12)})}) : listed({listed({Value(0.0), TX(1558), Value(0.15)}), listed({Value(1.0), TX(1558), Value(0.06)})}))}; invoke(t211844, NM(201), SITE(130693), t211845, uint32_t(4)); }); });
for (Walk t211850(listed({listed({Value(3.4), Value(0.06)}), listed({Value(2.0), Value(0.08)}), listed({Value(1.0), Value(0.08)})})); t211850.next();) { const Value t211851 = listOf(t211850.now()); Value w_85798 = element(t211851, 0.0); Value a2_85799 = element(t211851, 1.0);
(void)({ const Value t211852 = P14_85789; ({ const Value t211853[] = {glue({TX(1626), f14606(6.8, s2_85795), TX(8543), f14606(8.2, s2_85795), TX(25), ({ const Value t211854[] = {Value((e_85794 - 6.0))}; call(G.N5_3766, undefined, t211854, uint32_t(1)); })}), w_85798, TX(1415), a2_85799}; invoke(t211852, NM(168), SITE(130694), t211853, uint32_t(4)); }); });
}
(void)({ const Value t211855 = P14_85789; ({ const Value t211856[] = {glue({TX(1626), f14606(8.6, s2_85795), TX(8543), f14606(9.8, s2_85795), TX(25), ({ const Value t211857[] = {Value((e_85794 - 8.0))}; call(G.N5_3766, undefined, t211857, uint32_t(1)); })}), Value(0.7), TX(1558), Value((truthy(({ const Value t211858[] = {P14_85789}; call(G.pale_3771, undefined, t211858, uint32_t(1)); })) ? 0.3 : 0.16))}; invoke(t211855, NM(168), SITE(130695), t211856, uint32_t(4)); }); });
}
}
(void)({ const Value t211859[] = {P14_85789, Value(26.0), Value(3.0)}; call(G.jets_3777, undefined, t211859, uint32_t(3)); });
return undefined;
}
// turn5 126516
Value f14657(double a3_85986, Value b2_85987, Value z_85988, Value d_85979, double C5_85980, double S37_85981) { 
return listed({Value((num(d_85979) * ((26.0 + (a3_85986 * C5_85980)) + (num(b2_85987) * S37_85981)))), Value(((101.0 - (a3_85986 * S37_85981)) + (num(b2_85987) * C5_85980))), z_85988});
}
// specOf 126680
Value w14675(const Call& c) { (void)c;     Value o_86076 = c[0]; Value land_86077 = c[1]; 
return (truthy(get(o_86076, NM(1378), SITE(130889))) ? listed({glue({TX(1424), get(o_86076, NM(117), SITE(130872)), TX(103), Value(Jmod(num(({ const Value t212254 = get(o_86076, NM(1), SITE(130873)); truthy(t212254) ? t212254 : Value(0.0); })), 60.0))}), made(SHAPE(2041), {get(o_86076, NM(117), SITE(130874)), Value(Jmod(num(({ const Value t212255 = get(o_86076, NM(1), SITE(130875)); truthy(t212255) ? t212255 : Value(0.0); })), 60.0))})}) : listed({({ const Value t212260 = listed({get(o_86076, NM(117), SITE(130876)), ({ const Value t212256 = get(o_86076, NM(530), SITE(130877)); truthy(t212256) ? t212256 : TX(26); }), get(o_86076, NM(237), SITE(130878)), ({ const Value t212257 = get(o_86076, NM(916), SITE(130879)); truthy(t212257) ? t212257 : TX(26); }), ({ const Value t212258 = get(o_86076, NM(538), SITE(130880)); truthy(t212258) ? t212258 : TX(26); }), ({ const Value t212259 = get(o_86076, NM(542), SITE(130881)); truthy(t212259) ? t212259 : TX(26); })}); ({ const Value t212261[] = {TX(478)}; invoke(t212260, NM(42), SITE(130882), t212261, uint32_t(1)); }); }), made(SHAPE(2042), {get(o_86076, NM(117), SITE(130883)), get(o_86076, NM(530), SITE(130884)), get(o_86076, NM(237), SITE(130885)), get(o_86076, NM(916), SITE(130886)), get(o_86076, NM(538), SITE(130887)), get(o_86076, NM(542), SITE(130888)), land_86077})}));
}
// full 127167
Value w14726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86233 = c[0]; Value t212841 = c[1]; if (t212841.undef()) t212841 = Value(1500.0); Value far6_86234 = t212841; 
double b_86235 = (less(far6_86234, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_86236 = std::floor(((num(s2_86233) - b_86235) / 100.0));
for (; ({ double t212843 = k_86236; (t212843 < std::floor((num(add(s2_86233, far6_86234)) / 100.0))); }); (k_86236 = (k_86236 + 1.0))) {
if (!truthy(({ const Value t212844 = get(self, NM(183), SITE(131536)); ({ const Value t212845[] = {Value(k_86236)}; invoke(t212844, NM(10), SITE(131537), t212845, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_86237 = std::floor(((num(s2_86233) - b_86235) / 200.0));
for (; ({ double t212847 = k_86237; (t212847 < std::floor((num(add(s2_86233, far6_86234)) / 200.0))); }); (k_86237 = (k_86237 + 1.0))) {
if (!truthy(({ const Value t212848 = get(self, NM(596), SITE(131538)); ({ const Value t212849[] = {Value(k_86237)}; invoke(t212848, NM(10), SITE(131539), t212849, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t212851; t212851 = element(({ const Value t212852 = get(self, NM(295), SITE(131540)); if (t212852.none()) goto L212850; get(t212852, NM(117), SITE(131541)); }), 0.0); L212850: t212851; })));
}
// function 127249
Value w14733(const Call& c) { (void)c;     Value q2_86248 = c[0]; 
return Value(less(element(q2_86248, 3.0), Value(0.0), 3));
}
// function 127423
Value w14757(const Call& c) { (void)c;   const Value k_86352 = c.fn->held_()[0];  Value v_86353 = c[0]; 
return Value(Jmin(255.0, (num(v_86353) * num(k_86352))));
}
// glows 127760
Value w14799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3148), SITE(132199)))) {
for (Walk t213699(get(get(self, NM(3148), SITE(132200)), NM(226), SITE(132201))); t213699.next();) { const Value t213700 = listOf(t213699.now()); Value p_86645 = element(t213700, 0.0); Value c2_86646 = element(t213700, 1.0); Value r_86647 = element(t213700, 2.0);
(void)({ const Value t213701 = get(self, NM(1370), SITE(132202)); ({ const Value t213702[] = {listed({({ Value t213703 = element(p_86645, 0.0); add(t213703, element(get(get(self, NM(1370), SITE(132203)), NM(785), SITE(132204)), 0.0)); }), ({ Value t213704 = element(p_86645, 1.0); add(t213704, element(get(get(self, NM(1370), SITE(132205)), NM(785), SITE(132206)), 1.0)); }), ({ Value t213705 = element(p_86645, 2.0); add(t213705, element(get(get(self, NM(1370), SITE(132207)), NM(785), SITE(132208)), 2.0)); })}), r_86647, c2_86646, Value(0.5)}; invoke(t213701, NM(807), SITE(132209), t213702, uint32_t(4)); }); });
}
}
Value A3_86639 = get(self, NM(1370), SITE(132210)); Value s2_86640 = get(A3_86639, NM(1182), SITE(132211)); Value w_86641 = get(self, NM(30), SITE(132212)); Value e_86642 = get(A3_86639, NM(785), SITE(132213)); Value time_86643 = get(A3_86639, NM(1253), SITE(132214)); Value spot6_86644 = Value(function(w14800, "spot6", 6, {A3_86639, e_86642, self}, 2));
for (Walk t213706(get(self, NM(73), SITE(132215))); t213706.next();) { Value q2_86655 = t213706.now();
{
Value S37_86656 = ({ const Value t213707[] = {w_86641, q2_86655}; call(G.lockState_2493, undefined, t213707, uint32_t(2)); }); double jr_86657 = ((30.0 - num(({ const Value t213708[] = {({ const Value t213709 = w_86641; ({ const Value t213710[] = {get(q2_86655, NM(75), SITE(132216))}; invoke(t213709, NM(98), SITE(132217), t213710, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t213708, uint32_t(1)); }))) + 0.7);
(void)({ const Value t213711 = get(q2_86655, NM(1565), SITE(132218)); ({ const Value t213712[] = {Value(function(w14801, "", 2, {s2_86640, S37_86656, time_86643, spot6_86644, Value(jr_86657)}, 2))}; invoke(t213711, NM(12), SITE(132219), t213712, uint32_t(1)); }); });
{ double i_86669 = 0.0;
for (; ({ double t213714 = i_86669; less(Value(t213714), get(q2_86655, NM(1566), SITE(132220)), 0); }); (i_86669 = (i_86669 + 1.0))) {
{
Value a2_86670 = ({ Value t213715 = get(q2_86655, NM(1565), SITE(132221)); element(t213715, i_86669); }); Value b_86671 = ({ Value t213716 = get(q2_86655, NM(1565), SITE(132222)); element(t213716, (i_86669 + 1.0)); });
if ((less(b_86671, s2_86640, 0) || less(a2_86670, add(s2_86640, Value(260.0)), 1))) {
continue;
}
Value T4_86672 = (truthy(get(q2_86655, NM(91), SITE(132224))) ? ({ const Value t213717[] = {({ Value t213718 = get(S37_86656, NM(584), SITE(132223)); element(t213718, i_86669); })}; call(G.tone_2654, undefined, t213717, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_86675 = (std::ceil((num(add(a2_86670, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t213720 = x_86675; (t213720 < (num(b_86671) - 3.0)); }); (void)(x_86675 = (x_86675 + 6.0))) {
if (less(Value(x_86675), s2_86640, 1)) {
(void)({ const Value t213721[] = {Value(x_86675), Value((-2.95)), Value(5.95), Value(1.9), T4_86672, Value(0.3)}; call(spot6_86644, undefined, t213721, uint32_t(6)); });
}
} }
if (((({ double t213722 = std::fabs((num(a2_86670) - num(s2_86640))); Jmin(t213722, std::fabs((num(b_86671) - num(s2_86640)))); }) > 90.0) && ({ Value t213724 = ({ const Value t213723[] = {q2_86655, s2_86640}; call(G.roomAt_2489, undefined, t213723, uint32_t(2)); }); !equal(t213724, Value(i_86669)); }))) {
continue;
}
double d_86673 = std::fabs(num(({ Value t213725 = get(S37_86656, NM(768), SITE(132225)); element(t213725, i_86669); }))); double m3_86674 = (truthy(get(q2_86655, NM(91), SITE(132228))) ? ({ double t213729 = (0.3 * num(({ const Value t213726[] = {Value((d_86673 / 0.12))}; call(G.clamp_25, undefined, t213726, uint32_t(1)); }))); (t213729 * num(({ const Value t213727[] = {({ Value t213728 = get(S37_86656, NM(584), SITE(132226)); element(t213728, i_86669); }), Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t213727, uint32_t(3)); }))); }) : (0.34 * num(({ Value t213730 = get(S37_86656, NM(1572), SITE(132227)); element(t213730, i_86669); }))));
if ((m3_86674 > 0.02)) {
{
{ double x_86676 = (std::ceil((num(add(a2_86670, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t213732 = x_86676; (t213732 < (num(b_86671) - 2.0)); }); (void)(x_86676 = (x_86676 + 6.0))) {
if ((({ double t213733 = x_86676; less(Value(t213733), add(s2_86640, Value(1.0)), 1); }) && ({ double t213734 = x_86676; less(Value(t213734), add(s2_86640, Value(90.0)), 0); }))) {
for (Walk t213735(listed({listed({Value((jr_86657 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t213735.next();) { const Value t213736 = listOf(t213735.now()); Value o_86677 = element(t213736, 0.0); Value z_86678 = element(t213736, 1.0);
{ double n3_86679 = 0.0;
for (; (n3_86679 < 2.0); (n3_86679 = (n3_86679 + 1.0))) {
{
double u_86680 = Jmod(({ double t213739 = ({ double t213738 = (num(time_86643) * (truthy(get(q2_86655, NM(91), SITE(132229))) ? 0.42 : 1.3)); (t213738 + (n3_86679 / 2.0)); }); (t213739 + std::fabs(std::sin(num(add(Value((x_86676 * 7.3)), z_86678))))); }), 1.0);
(void)({ const Value t213740[] = {Value((x_86676 + (u_86680 * 0.8))), Value((num(o_86677) - (num(z_86678) * (1.2 + (1.2 * u_86680))))), Value((truthy(n3_86679) ? (5.6 - (2.4 * u_86680)) : (0.3 + (1.8 * u_86680)))), Value((1.3 + (2.4 * u_86680))), (truthy(get(q2_86655, NM(91), SITE(132230))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_86674) * std::sin((M_PI * Jmin(1.0, ((u_86680 * 1.1) + 0.06))))))}; call(spot6_86644, undefined, t213740, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// constructor 128315
Value w14823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_86861 = c[0]; 
(void)({ const Value t214258 = gl_86861; set(self, NM(286), t214258, SITE(132680)); t214258; });
(void)({ const bool t214259 = false; set(self, NM(81), Value(t214259), SITE(132681)); t214259; });
(void)({ const Value t214260 = made(SHAPE(2067), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3165), t214260, SITE(132682)); t214260; });
return self;
}
// M6 129741
Value w14986(const Call& c) { (void)c;     Value x_87768 = c[0]; Value y_87769 = c[1]; Value r_87770 = c[2]; Value o_87771 = c[3]; 
return ({ Obj* t216966 = object(5); t216966->put(NM(117), TX(4972)); t216966->put(NM(0), x_87768); t216966->put(NM(33), y_87769); t216966->put(NM(108), r_87770); copyInto(t216966, o_87771); Value{t216966}; });
}
// f 130799
Value w15099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88394 = c[0]; Value col_88395 = c[1]; Value t218216 = c[2]; if (t218216.undef()) t218216 = Value(1.0); Value a2_88396 = t218216; Value t218217 = c[3]; if (t218217.undef()) t218217 = Value(0.0); Value o_88397 = t218217; 
(void)({ const Value t218218 = get(self, NM(614), SITE(136260)); ({ const Value t218219[] = {({ const Value t218220 = self; ({ const Value t218221[] = {t_88394, Value(true), o_88397}; invoke(t218220, NM(768), SITE(136261), t218221, uint32_t(3)); }); }), col_88395, a2_88396}; invoke(t218218, NM(166), SITE(136262), t218219, uint32_t(3)); }); });
return undefined;
}
// door 132210
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88820 = c[0]; 
Value I2_88821 = TX(13485);
(void)({ const Value t220103 = D9_88820; ({ const Value t220104[] = {I2_88821, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t220103, NM(166), SITE(137191), t220104, uint32_t(2)); }); });
(void)({ const Value t220105 = D9_88820; ({ const Value t220106[] = {I2_88821, Value(0.4), TX(1415), Value(0.7)}; invoke(t220105, NM(313), SITE(137192), t220106, uint32_t(4)); }); });
(void)({ const Value t220107 = D9_88820; ({ const Value t220108[] = {({ const Value t220109 = D9_88820; ({ const Value t220110[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t220109, NM(212), SITE(137193), t220110, uint32_t(5)); }); }), TX(1415)}; invoke(t220107, NM(166), SITE(137194), t220108, uint32_t(2)); }); });
(void)({ const Value t220111 = D9_88820; ({ const Value t220112[] = {({ const Value t220113 = D9_88820; ({ const Value t220114[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t220113, NM(212), SITE(137195), t220114, uint32_t(5)); }); }), TX(2521), Value(0.85), Value(1.0)}; invoke(t220111, NM(166), SITE(137196), t220112, uint32_t(4)); }); });
(void)({ const Value t220115 = D9_88820; ({ const Value t220116[] = {TX(13486), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t220115, NM(166), SITE(137197), t220116, uint32_t(4)); }); });
(void)({ const Value t220117 = D9_88820; ({ const Value t220118[] = {TX(13487), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t220117, NM(168), SITE(137198), t220118, uint32_t(5)); }); });
(void)({ const Value t220119 = D9_88820; ({ const Value t220120[] = {TX(13488), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t220119, NM(166), SITE(137199), t220120, uint32_t(4)); }); });
(void)({ const Value t220121 = D9_88820; ({ const Value t220122[] = {TX(13488), Value(0.4), TX(1415), Value(0.8)}; invoke(t220121, NM(313), SITE(137200), t220122, uint32_t(4)); }); });
(void)({ const Value t220123[] = {D9_88820, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_3970, undefined, t220123, uint32_t(4)); });
return undefined;
}
// function 132711
Value w15254(const Call& c) { (void)c;     Value c2_89003 = c[0]; 
return get(c2_89003, NM(518), SITE(137762));
}
// scratch 133403
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value o_89257 = c[0]; Value u_89258 = c[1]; 
(void)({ const Value t221184[] = {o_89257, Value(G.STAND2_4045), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t221185[] = {u_89258}; call(G.ease9_4028, undefined, t221185, uint32_t(1)); }))))), TX(753), TX(771)}; call(G.pose2_4061, undefined, t221184, uint32_t(6)); });
(void)({ const Value t221186 = o_89257; const Value t221187 = Value(11.0); const Value t221188 = element(t221186, t221187); const Value t221189 = add(t221188, Value(({ double t221191 = (0.025 * std::sin((num(u_89258) * 19.0))); (t221191 * num(({ const Value t221190[] = {Value(((num(u_89258) * 3.0) - 0.8))}; call(G.ease9_4028, undefined, t221190, uint32_t(1)); }))); }))); put(t221186, t221187, t221189); t221189; });
(void)({ const Value t221192 = o_89257; const Value t221193 = Value(12.0); const Value t221194 = element(t221192, t221193); const Value t221195 = add(t221194, Value((0.02 * std::cos((num(u_89258) * 19.0))))); put(t221192, t221193, t221195); t221195; });
return undefined;
}
// beckon 133549
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value o_89323 = c[0]; Value u_89324 = c[1]; 
(void)({ const Value t221367[] = {o_89323, Value(G.STAND2_4045), Value(0.0), Value(0.0), TX(950), TX(950)}; call(G.pose2_4061, undefined, t221367, uint32_t(6)); });
double s2_89325 = std::sin(((num(u_89324) * G.TAU62_4020) * 0.9));
(void)({ const Value t221368 = o_89323; const Value t221369 = Value(10.0); const Value t221370 = element(t221368, t221369); const double t221371 = (num(t221370) - (0.16 + (0.16 * s2_89325))); put(t221368, t221369, Value(t221371)); t221371; });
(void)({ const Value t221372 = o_89323; const Value t221373 = Value(12.0); const Value t221374 = element(t221372, t221373); const double t221375 = (num(t221374) - (0.16 + (0.16 * s2_89325))); put(t221372, t221373, Value(t221375)); t221375; });
(void)({ const Value t221376 = o_89323; const Value t221377 = Value(9.0); const Value t221378 = element(t221376, t221377); const Value t221379 = add(t221378, Value(0.1)); put(t221376, t221377, t221379); t221379; });
(void)({ const Value t221380 = o_89323; const Value t221381 = Value(11.0); const Value t221382 = element(t221380, t221381); const Value t221383 = add(t221382, Value(0.1)); put(t221380, t221381, t221383); t221383; });
return undefined;
}
// reset 134160
Value w15366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221733 = self; invoke(t221733, NM(161), SITE(138377), nullptr, uint32_t(0)); });
(void)({ const double t221734 = 0.0; set(get(self, NM(111), SITE(138378)), NM(7), Value(t221734), SITE(138379)); t221734; });
(void)({ const Value t221743 = ({ const Value t221742 = ({ const Value t221741 = ({ const Value t221740 = ({ const Value t221739 = ({ const Value t221738 = ({ const Value t221737 = ({ const Value t221736 = ({ const Value t221735 = null; set(self, NM(677), t221735, SITE(138380)); t221735; }); set(self, NM(1639), t221736, SITE(138381)); t221736; }); set(self, NM(2043), t221737, SITE(138382)); t221737; }); set(self, NM(3297), t221738, SITE(138383)); t221738; }); set(self, NM(2022), t221739, SITE(138384)); t221739; }); set(self, NM(212), t221740, SITE(138385)); t221740; }); set(self, NM(1971), t221741, SITE(138386)); t221741; }); set(self, NM(1748), t221742, SITE(138387)); t221742; }); set(self, NM(1932), t221743, SITE(138388)); t221743; });
(void)({ const double t221744 = (-1.0); set(self, NM(3298), Value(t221744), SITE(138389)); t221744; });
(void)({ const double t221764 = ({ const double t221763 = ({ const double t221762 = ({ const double t221761 = ({ const double t221760 = ({ const double t221759 = ({ const double t221758 = ({ const double t221757 = ({ const double t221756 = ({ const double t221755 = ({ const double t221754 = ({ const double t221753 = ({ const double t221752 = ({ const double t221751 = ({ const double t221750 = ({ const double t221749 = ({ const double t221748 = ({ const double t221747 = ({ const double t221746 = ({ const double t221745 = 0.0; set(self, NM(459), Value(t221745), SITE(138390)); t221745; }); set(self, NM(3299), Value(t221746), SITE(138391)); t221746; }); set(self, NM(3300), Value(t221747), SITE(138392)); t221747; }); set(self, NM(3301), Value(t221748), SITE(138393)); t221748; }); set(self, NM(893), Value(t221749), SITE(138394)); t221749; }); set(self, NM(202), Value(t221750), SITE(138395)); t221750; }); set(self, NM(3302), Value(t221751), SITE(138396)); t221751; }); set(self, NM(1261), Value(t221752), SITE(138397)); t221752; }); set(self, NM(3303), Value(t221753), SITE(138398)); t221753; }); set(self, NM(3304), Value(t221754), SITE(138399)); t221754; }); set(self, NM(3305), Value(t221755), SITE(138400)); t221755; }); set(self, NM(3306), Value(t221756), SITE(138401)); t221756; }); set(self, NM(188), Value(t221757), SITE(138402)); t221757; }); set(self, NM(3307), Value(t221758), SITE(138403)); t221758; }); set(self, NM(1188), Value(t221759), SITE(138404)); t221759; }); set(self, NM(2187), Value(t221760), SITE(138405)); t221760; }); set(self, NM(3308), Value(t221761), SITE(138406)); t221761; }); set(self, NM(1300), Value(t221762), SITE(138407)); t221762; }); set(self, NM(3309), Value(t221763), SITE(138408)); t221763; }); set(self, NM(2139), Value(t221764), SITE(138409)); t221764; });
(void)({ const double t221766 = ({ const double t221765 = (-1.0); set(self, NM(1104), Value(t221765), SITE(138410)); t221765; }); set(self, NM(57), Value(t221766), SITE(138411)); t221766; });
(void)({ const double t221767 = 0.0; set(self, NM(927), Value(t221767), SITE(138412)); t221767; });
(void)({ const bool t221768 = false; set(self, NM(1391), Value(t221768), SITE(138413)); t221768; });
(void)({ const bool t221773 = ({ const bool t221772 = ({ const bool t221771 = ({ const bool t221770 = ({ const bool t221769 = false; set(self, NM(350), Value(t221769), SITE(138414)); t221769; }); set(self, NM(1958), Value(t221770), SITE(138415)); t221770; }); set(self, NM(1957), Value(t221771), SITE(138416)); t221771; }); set(self, NM(2295), Value(t221772), SITE(138417)); t221772; }); set(self, NM(326), Value(t221773), SITE(138418)); t221773; });
(void)({ const bool t221774 = true; set(self, NM(3310), Value(t221774), SITE(138419)); t221774; });
(void)({ const double t221775 = 99.0; set(self, NM(3311), Value(t221775), SITE(138420)); t221775; });
(void)({ const double t221780 = ({ const double t221779 = ({ const double t221778 = ({ const double t221777 = ({ const double t221776 = (-1.0); set(self, NM(3312), Value(t221776), SITE(138421)); t221776; }); set(self, NM(1781), Value(t221777), SITE(138422)); t221777; }); set(self, NM(3313), Value(t221778), SITE(138423)); t221778; }); set(self, NM(3314), Value(t221779), SITE(138424)); t221779; }); set(self, NM(3315), Value(t221780), SITE(138425)); t221780; });
Value p_89456 = get(self, NM(2362), SITE(138426));
(void)({ const double t221790 = ({ const double t221789 = ({ const double t221788 = ({ const double t221787 = ({ const double t221786 = ({ const double t221785 = ({ const double t221784 = ({ const double t221783 = ({ const double t221782 = ({ const double t221781 = 0.0; set(p_89456, NM(800), Value(t221781), SITE(138427)); t221781; }); set(p_89456, NM(2161), Value(t221782), SITE(138428)); t221782; }); set(p_89456, NM(3292), Value(t221783), SITE(138429)); t221783; }); set(p_89456, NM(3316), Value(t221784), SITE(138430)); t221784; }); set(p_89456, NM(1071), Value(t221785), SITE(138431)); t221785; }); set(p_89456, NM(626), Value(t221786), SITE(138432)); t221786; }); set(p_89456, NM(3317), Value(t221787), SITE(138433)); t221787; }); set(p_89456, NM(3291), Value(t221788), SITE(138434)); t221788; }); set(p_89456, NM(3318), Value(t221789), SITE(138435)); t221789; }); set(p_89456, NM(152), Value(t221790), SITE(138436)); t221790; });
(void)({ const bool t221791 = true; set(p_89456, NM(1085), Value(t221791), SITE(138437)); t221791; });
return undefined;
}
// css7 136436
Value w15514(const Call& c) { (void)c;     Value c2_90735 = c[0]; Value t225571 = c[1]; if (t225571.undef()) t225571 = Value(1.0); Value a2_90736 = t225571; 
return glue({TX(75), ({ const Value t225572 = c2_90735; ({ const Value t225573[] = {Value(function(w15515, "", 1, {}, 2))}; invoke(t225572, NM(41), SITE(141697), t225573, uint32_t(1)); }); }), TX(25), a2_90736, TX(76)});
}
// function 137276
Value w15598(const Call& c) { (void)c;     Value c2_91100 = c[0]; 
return Value(equal(get(get(c2_91100, NM(1151), SITE(142961)), NM(3408), SITE(142962)), Value(10.0)));
}
// remove 137356
Value w15625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_91136 = c[0]; 
if (less(lengthOf(get(G.D7_4148, NM(73), SITE(143032)), SITE(143033)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t226851(({ const Value t226852[] = {id_91136}; call(G.keys2_4146, undefined, t226852, uint32_t(1)); })); t226851.next();) { Value k_91137 = t226851.now();
(void)({ const Value t226853 = global(NM(3409), SITE(143034)); ({ const Value t226854[] = {k_91137}; invoke(t226853, NM(3415), SITE(143035), t226854, uint32_t(1)); }); });
}
(void)({ Value t226858 = G.D7_4148; ({ const Value t226857 = ({ const Value t226855 = get(G.D7_4148, NM(73), SITE(143036)); ({ const Value t226856[] = {Value(function(w15626, "", 1, {id_91136}, 2))}; invoke(t226855, NM(4), SITE(143037), t226856, uint32_t(1)); }); }); set(t226858, NM(73), t226857, SITE(143038)); t226857; }); });
if (equal(get(G.D7_4148, NM(921), SITE(143039)), id_91136)) {
(void)({ Value t226860 = G.D7_4148; ({ const Value t226859 = get(element(get(G.D7_4148, NM(73), SITE(143040)), 0.0), NM(1), SITE(143041)); set(t226860, NM(921), t226859, SITE(143042)); t226859; }); });
}
return ({ const Value t226861 = self; invoke(t226861, NM(54), SITE(143043), nullptr, uint32_t(0)); });
}
// paste 137367
Value w15629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_91140 = c[0]; 
Value o_91141 = undefined;
{ try {
(void)(o_91141 = ({ const Value t226875 = global(NM(2406), SITE(143058)); ({ const Value t226876[] = {text2_91140}; invoke(t226875, NM(3411), SITE(143059), t226876, uint32_t(1)); }); }));
}
 catch (Thrown& t226874) { (void)t226874; 
return Value(false);
} }
if (((!equal(({ Value t226878; t226878 = ({ const Value t226879 = o_91141; if (t226879.none()) goto L226877; get(t226879, NM(3402), SITE(143060)); }); L226877: t226878; }), TX(13618)) || !truthy(get(o_91141, NM(607), SITE(143061)))) || !equal(Value(kindOf(get(o_91141, NM(607), SITE(143062)))), TX(200)))) {
return Value(false);
}
double id_91142 = ({ const Value t226880 = G.D7_4148; const double t226882 = num(get(t226880, NM(474), SITE(143063))); const double t226883 = (t226882 + 1.0); set(t226880, NM(474), Value(t226883), SITE(143064)); t226882; });
for (Walk t226884(({ const Value t226886 = global(NM(2), SITE(143065)); ({ const Value t226887[] = {get(o_91141, NM(607), SITE(143066))}; invoke(t226886, NM(3), SITE(143067), t226887, uint32_t(1)); }); })); t226884.next();) { const Value t226885 = listOf(t226884.now()); Value k_91143 = element(t226885, 0.0); Value v_91144 = element(t226885, 1.0);
if (truthy(({ const bool t226890 = equal(Value(kindOf(v_91144)), TX(88)); !t226890 ? Value(t226890) : ({ const Value t226888 = regex(TX(13619), ""); ({ const Value t226889[] = {k_91143}; invoke(t226888, NM(196), SITE(143068), t226889, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t226892 = global(NM(2406), SITE(143069)); ({ const Value t226893[] = {v_91144}; invoke(t226892, NM(3411), SITE(143070), t226893, uint32_t(1)); }); });
}
 catch (Thrown& t226891) { (void)t226891; 
continue;
} }
(void)({ const Value t226894 = global(NM(3409), SITE(143071)); ({ const Value t226895[] = {add(({ const Value t226896[] = {Value(id_91142)}; call(G.pre_4144, undefined, t226896, uint32_t(1)); }), k_91143), v_91144}; invoke(t226894, NM(3412), SITE(143072), t226895, uint32_t(2)); }); });
}
}
}
(void)({ const Value t226897 = get(G.D7_4148, NM(73), SITE(143073)); ({ const Value t226898[] = {made(SHAPE(2184), {Value(id_91142), ({ const Value t226900 = Value(toStr(({ const Value t226899 = get(o_91141, NM(18), SITE(143074)); truthy(t226899) ? t226899 : TX(13620); }))); ({ const Value t226901[] = {Value(0.0), Value(18.0)}; invoke(t226900, NM(197), SITE(143075), t226901, uint32_t(2)); }); }), ({ const Value t226902 = global(NM(491), SITE(143076)); invoke(t226902, NM(921), SITE(143077), nullptr, uint32_t(0)); })})}; invoke(t226897, NM(5), SITE(143078), t226898, uint32_t(1)); }); });
(void)({ const double t226903 = id_91142; set(G.D7_4148, NM(921), Value(t226903), SITE(143079)); t226903; });
(void)({ const Value t226904 = self; invoke(t226904, NM(54), SITE(143080), nullptr, uint32_t(0)); });
return Value(true);
}
// awake 138124
Value w15709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2283), SITE(143786)), Value(0.004), 1) && less(get(self, NM(3449), SITE(143787)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3448), SITE(143788)), SITE(143789)), Value(0.0), 1)));
}
// maybe 138646
Value w15742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91455 = c[0]; Value pri_91456 = c[1]; Value g_91457 = c[2]; Value o_91458 = c[3]; 
if (({ Value t228224 = ({ const Value t228221 = self; invoke(t228221, NM(1251), SITE(144408), nullptr, uint32_t(0)); }); less(t228224, Value((1.0 - ({ double t228223 = (1.0 - num(({ const Value t228222[] = {p_91455, Value(0.0), Value(0.98)}; call(G.lim2_4192, undefined, t228222, uint32_t(3)); }))); Jpow(t228223, (2.0 * num(get(self, NM(3449), SITE(144409))))); }))), 0); })) {
return ({ const Value t228225 = self; ({ const Value t228226[] = {pri_91456, g_91457, o_91458}; invoke(t228225, NM(871), SITE(144410), t228226, uint32_t(3)); }); });
}
return undefined;
}
// function 139106
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value e_91702 = c[0]; 
return Value((({ double t229204 = ({ Value t229201 = ({ Value t229198 = ({ const Value t229196[] = {e_91702, TX(2007), TX(6318)}; call(G.at12_4200, undefined, t229196, uint32_t(3)); }); add(t229198, Value((0.6 * num(({ const Value t229197[] = {e_91702, TX(154), TX(13790)}; call(G.at12_4200, undefined, t229197, uint32_t(3)); }))))); }); (num(t229201) * num(({ const Value t229199 = e_91702; ({ const Value t229200[] = {Value(2.0), Value(8.0)}; invoke(t229199, NM(357), SITE(145266), t229200, uint32_t(2)); }); }))); }); (t229204 * num(({ const Value t229202 = e_91702; ({ const Value t229203[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t229202, NM(374), SITE(145267), t229203, uint32_t(3)); }); }))); }) * 0.5));
}
// function 139111
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value e_91707 = c[0]; 
return Value(({ double t229248 = (({ double t229247 = ({ Value t229244 = ({ Value t229242 = ({ const Value t229239 = e_91707; ({ const Value t229240[] = {TX(1744)}; invoke(t229239, NM(6), SITE(145284), t229240, uint32_t(1)); }); }); add(t229242, Value((0.5 * num(({ const Value t229241[] = {e_91707, TX(6318), TX(13792), TX(13788)}; call(G.at12_4200, undefined, t229241, uint32_t(4)); }))))); }); (num(t229244) * num(({ Value t229243 = get(e_91707, NM(300), SITE(145285)); add(t229243, Value((0.7 * num(get(e_91707, NM(3535), SITE(145286)))))); }))); }); (t229247 * num(add(Value(0.15), ({ const Value t229245 = e_91707; ({ const Value t229246[] = {Value(335.0), Value(100.0)}; invoke(t229245, NM(374), SITE(145287), t229246, uint32_t(2)); }); })))); }) * 0.8); (t229248 * double(less(get(e_91707, NM(167), SITE(145288)), Value(1700.0), 0))); }));
}
// function 139222
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value e_91809 = c[0]; 
return Value((({ Value t229953 = ({ Value t229951 = ({ const Value t229939[] = {e_91809, TX(13820)}; call(G.at12_4200, undefined, t229939, uint32_t(2)); }); add(t229951, ({ const Value t229950 = ({ const Value t229947 = ({ const Value t229944 = ({ const Value t229940 = e_91809; ({ const Value t229941[] = {TX(13832), Value(600.0)}; invoke(t229940, NM(2136), SITE(145618), t229941, uint32_t(2)); }); }); truthy(t229944) ? t229944 : ({ const Value t229942 = e_91809; ({ const Value t229943[] = {TX(13833), Value(600.0)}; invoke(t229942, NM(2136), SITE(145619), t229943, uint32_t(2)); }); }); }); truthy(t229947) ? t229947 : ({ const Value t229945 = e_91809; ({ const Value t229946[] = {TX(7876), Value(600.0)}; invoke(t229945, NM(2136), SITE(145620), t229946, uint32_t(2)); }); }); }); truthy(t229950) ? t229950 : ({ const Value t229948 = e_91809; ({ const Value t229949[] = {TX(7872), Value(500.0)}; invoke(t229948, NM(2136), SITE(145621), t229949, uint32_t(2)); }); }); })); }); (num(t229953) * num(({ const Value t229952[] = {e_91809, Value(1.0), Value(2.6)}; call(G.airy_4205, undefined, t229952, uint32_t(3)); }))); }) * 0.9));
}
// function 139243
Value w15961(const Call& c) { Globals& G = *now_; (void)c;     Value e_91829 = c[0]; 
return Value((({ Value t230148 = ({ const Value t230144[] = {e_91829, TX(144), TX(105), TX(106), TX(6324)}; call(G.at12_4200, undefined, t230144, uint32_t(5)); }); (num(t230148) * num(({ Value t230147 = ({ Value t230145 = get(e_91829, NM(231), SITE(145698)); add(t230145, get(e_91829, NM(3535), SITE(145699))); }); add(t230147, Value(({ double t230146 = (0.3 * num(get(e_91829, NM(300), SITE(145700)))); (t230146 * ((less(get(e_91829, NM(82), SITE(145701)), Value(5.0), 1) && less(get(e_91829, NM(82), SITE(145702)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 139265
Value w15981(const Call& c) { (void)c;     Value e_91849 = c[0]; 
return Value((((equal(get(e_91849, NM(398), SITE(145772)), TX(144)) || equal(get(e_91849, NM(398), SITE(145773)), TX(1401))) || equal(get(e_91849, NM(398), SITE(145774)), TX(1767))) ? 0.8 : 0.0));
}
// function 139277
Value w15994(const Call& c) { Globals& G = *now_; (void)c;     Value e_91862 = c[0]; 
return Value(({ double t230359 = ({ double t230356 = ({ double t230355 = ({ double t230352 = ({ Value t230350 = ({ const Value t230346 = e_91862; ({ const Value t230347[] = {Value(195.0), Value(272.0)}; invoke(t230346, NM(374), SITE(145805), t230347, uint32_t(2)); }); }); (num(t230350) * num(({ const Value t230348 = e_91862; ({ const Value t230349[] = {Value(16.0), Value(30.0)}; invoke(t230348, NM(357), SITE(145806), t230349, uint32_t(2)); }); }))); }); (t230352 * num(({ const Value t230351[] = {get(e_91862, NM(84), SITE(145807)), Value(14.0), Value(19.0)}; call(G.up3_4198, undefined, t230351, uint32_t(3)); }))); }); (t230355 * num(({ const Value t230353 = e_91862; ({ const Value t230354[] = {TX(1782), TX(13793)}; invoke(t230353, NM(6), SITE(145808), t230354, uint32_t(2)); }); }))); }); (t230356 * double(less(get(e_91862, NM(167), SITE(145809)), Value(2200.0), 0))); }); (t230359 * (0.4 + (0.6 * num(({ const Value t230357 = e_91862; ({ const Value t230358[] = {Value(37.0)}; invoke(t230357, NM(24), SITE(145810), t230358, uint32_t(1)); }); }))))); }));
}
// function 139312
Value w16019(const Call& c) { (void)c;     Value e_91890 = c[0]; 
return Value(1.0);
}
// function 139382
Value w16040(const Call& c) { (void)c;     Value e_91916 = c[0]; 
return Value((({ double t230511 = ({ double t230508 = ({ Value t230505 = ({ const Value t230503 = e_91916; ({ const Value t230504[] = {TX(1836)}; invoke(t230503, NM(6), SITE(145875), t230504, uint32_t(1)); }); }); (num(t230505) * (equal(get(e_91916, NM(63), SITE(145876)), TX(19)) ? 1.0 : 0.3)); }); (t230508 * num(({ const Value t230506 = e_91916; ({ const Value t230507[] = {Value((-2.0)), Value(3.0)}; invoke(t230506, NM(357), SITE(145877), t230507, uint32_t(2)); }); }))); }); (t230511 * num(add(({ const Value t230509 = e_91916; ({ const Value t230510[] = {Value(30.0), Value(190.0)}; invoke(t230509, NM(374), SITE(145878), t230510, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 139407
Value w16065(const Call& c) { (void)c;     Value e_91941 = c[0]; 
return Value(({ double t230710 = ({ double t230709 = ({ Value t230706 = ({ const Value t230702 = e_91941; ({ const Value t230703[] = {TX(198), TX(1782), TX(13787)}; invoke(t230702, NM(6), SITE(145977), t230703, uint32_t(3)); }); }); (num(t230706) * num(({ const Value t230704 = e_91941; ({ const Value t230705[] = {Value(3.0), Value(8.0)}; invoke(t230704, NM(357), SITE(145978), t230705, uint32_t(2)); }); }))); }); (t230709 * num(({ const Value t230707 = e_91941; ({ const Value t230708[] = {Value(65.0), Value(310.0)}; invoke(t230707, NM(374), SITE(145979), t230708, uint32_t(2)); }); }))); }); (t230710 * (truthy(get(e_91941, NM(3537), SITE(145980))) ? 0.05 : 0.4)); }));
}
// function 139432
Value w16087(const Call& c) { (void)c;     Value e_91963 = c[0]; 
return Value((({ Value t230863 = ({ const Value t230859 = e_91963; ({ const Value t230860[] = {TX(1888)}; invoke(t230859, NM(6), SITE(146064), t230860, uint32_t(1)); }); }); (num(t230863) * num(({ const Value t230861 = e_91963; ({ const Value t230862[] = {Value((-1.0)), Value(5.0)}; invoke(t230861, NM(357), SITE(146065), t230862, uint32_t(2)); }); }))); }) * 1.6));
}
// function 139461
Value w16115(const Call& c) { (void)c;     Value e_91991 = c[0]; 
return Value((({ Value t231028 = ({ const Value t231024 = e_91991; ({ const Value t231025[] = {TX(7879)}; invoke(t231024, NM(6), SITE(146158), t231025, uint32_t(1)); }); }); (num(t231028) * ({ double t231027 = (num(get(e_91991, NM(3534), SITE(146159))) * 1.8); (t231027 + ({ double t231026 = (0.5 * num(get(e_91991, NM(3536), SITE(146160)))); (t231026 * num(get(e_91991, NM(231), SITE(146161)))); })); })); }) * 1.2));
}
// home 139619
Value w16192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_92095 = c[0]; 
return ({ const Value t231658 = get(self, NM(62), SITE(146553)); ({ const Value t231659[] = {Value(function(w16193, "", 1, {r_92095, self}, 2))}; invoke(t231658, NM(332), SITE(146554), t231659, uint32_t(1)); }); });
}
// function 140336
Value w16278(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_92442 = c.fn->held_()[0];  Value k_92444 = c[0]; 
return ({ const Value t232963 = ({ const bool t232955 = equal(k_92444, name_92442); t232955 ? Value(t232955) : ({ const Value t232954 = ({ const Value t232948 = k_92444; ({ const Value t232949[] = {name_92442}; invoke(t232948, NM(331), SITE(147790), t232949, uint32_t(1)); }); }); !truthy(t232954) ? t232954 : ({ const Value t232950 = regex(TX(13890), ""); ({ const Value t232951[] = {({ const Value t232952 = k_92444; ({ const Value t232953[] = {lengthOf(name_92442, SITE(147791))}; invoke(t232952, NM(197), SITE(147792), t232953, uint32_t(1)); }); })}; invoke(t232950, NM(196), SITE(147793), t232951, uint32_t(1)); }); }); }); }); !truthy(t232963) ? t232963 : ({ const Value t232962 = ({ const Value t232957 = ({ const Value t232956 = get(element(get(self, NM(3448), SITE(147794)), k_92444), NM(882), SITE(147795)); truthy(t232956) ? t232956 : listed({get(self, NM(63), SITE(147796))}); }); ({ const Value t232958[] = {get(self, NM(63), SITE(147797))}; invoke(t232957, NM(249), SITE(147798), t232958, uint32_t(1)); }); }); truthy(t232962) ? t232962 : ({ const bool t232961 = equal(get(self, NM(63), SITE(147799)), TX(1560)); !t232961 ? Value(t232961) : ({ const Value t232959 = G.UNDER_GLASS_4244; ({ const Value t232960[] = {name_92442}; invoke(t232959, NM(10), SITE(147800), t232960, uint32_t(1)); }); }); }); }); });
}
// function 140606
Value w16302(const Call& c) { (void)c;   const Value H6_92536 = c.fn->held_()[0];  Value k2_92549 = c[0]; 
return element(element(H6_92536, k2_92549), 0.0);
}
// add10 140978
Value f16345(Value from3_92693, double len_92694, Value k2_92695, double tau_92696, double rise_92697, Value R3_92685, double n3_92686, Value G15_92687) { 
double q2_92698 = std::exp(((-1.0) / (num(R3_92685) * tau_92696)));
Value v_92699 = k2_92695;
{ double i_92700 = std::ceil((num(from3_92693) * num(R3_92685))); double j_92701 = 0.0; double m3_92702 = Jmin(n3_92686, (i_92700 + len_92694));
for (; (i_92700 < m3_92702); (i_92700 = (i_92700 + 1.0)), (j_92701 = (j_92701 + 1.0))) {
{
(void)({ const Value t233974 = G15_92687; const Value t233975 = Value(i_92700); const Value t233976 = element(t233974, t233975); const Value t233977 = add(t233976, ((j_92701 < rise_92697) ? Value((({ Value t233978 = v_92699; (num(t233978) * j_92701); }) / rise_92697)) : v_92699)); put(t233974, t233975, t233977); t233977; });
(void)(v_92699 = Value((num(v_92699) * q2_92698)));
}
} }
return undefined;
}
// function 141707
Value w16437(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_93066 = c[0]; 
return Value((1.0 + (({ Value t235012 = get(get(self, NM(162), SITE(149724)), NM(1023), SITE(149725)); (num(t235012) * num(get(c2_93066, NM(1023), SITE(149726)))); }) * 2.5)));
}
// busy 141717
Value w16441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t235018 = ({ const Value t235017 = global(NM(1010), SITE(149731)); invoke(t235017, NM(921), SITE(149732), nullptr, uint32_t(0)); }); less(t235018, get(self, NM(917), SITE(149733)), 0); }));
}
// function 141813
Value w16474(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t235275 = listOf(c[0]); Value w_93145 = element(t235275, 0.0); Value c2_93146 = element(t235275, 1.0); 
return Value((({ Value t235277 = get(c2_93146, NM(1023), SITE(149929)); less(t235277, add(({ Value t235276 = G.LIMIT_4266; element(t235276, get(get(self, NM(162), SITE(149930)), NM(1023), SITE(149931))); }), Value(0.001)), 1); }) || !truthy(({ const Value t235278 = self; ({ const Value t235279[] = {({ Value t235280 = add(w_93145, TX(190)); add(t235280, get(c2_93146, NM(18), SITE(149932))); })}; invoke(t235278, NM(2653), SITE(149933), t235279, uint32_t(1)); }); }))));
}
// foot7 142220
Value f16516(Value a2_93330, Value b_93331, Value l_93332, Value al_93333, Value x_93300, Value k_93303) { if (missing(al_93333)) al_93333 = Value(0.4); 
return ({ double t236061 = Jmax(2.0, (0.07 * num(k_93303))); f1710(x_93300, a2_93330, b_93331, l_93332, Value(t236061), listed({Value(8.0), Value(12.0), Value(14.0)}), al_93333); });
}
Value w16516(const Call& c) { (void)c; const Value x_93300 = c.fn->held_()[0]; const Value k_93303 = c.fn->held_()[1]; return Value(f16516(c[0], c[1], c[2], c[3], x_93300, k_93303)); }
// pts3 142529
Value f16526(Value l_93441) { Globals& G = *now_; 
return ({ const Value t236201 = ({ const Value t236199 = ({ const Value t236198[] = {l_93441}; call(G.evened_132, undefined, t236198, uint32_t(1)); }); ({ const Value t236200[] = {Value(function(w16527, "", 2, {}, 2))}; invoke(t236199, NM(41), SITE(150733), t236200, uint32_t(1)); }); }); ({ const Value t236202[] = {Value(function(w16528, "", 1, {}, 2))}; invoke(t236201, NM(4), SITE(150734), t236202, uint32_t(1)); }); });
}
// function 145183
Value w16795(const Call& c) { (void)c;   const Value x_94713 = c.fn->held_()[0];  Value s2_94834 = c[0]; Value q2_94835 = c[1]; 
return add(add(s2_94834, f16793(q2_94835, x_94713)), Value(11.0));
}
// function 145867
Value w16868(const Call& c) { (void)c;      
return undefined;
}
// none 146665
Value w16935(const Call& c) { (void)c;      
return TX(14355);
}
// tease 146944
Value w17024(const Call& c) { (void)c;      
return TX(14696);
}
// bodyBill 147890
Value w17205(const Call& c) { Globals& G = *now_; (void)c;     Value i_95438 = c[0]; Value points_95439 = c[1]; 
return Value(Jmax(120.0, (((num(points_95439) * ({ Value t241247 = get(element(G.CARS4_4412, i_95438), NM(1965), SITE(155781)); (num(t241247) - num(get(element(G.CARS4_4412, i_95438), NM(1961), SITE(155782)))); })) / 55.0) * 1.9)));
}
// function 147918
Value w17217(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_95460 = c.fn->held_()[0]; const Value ground4_95461 = c.fn->held_()[1]; const Value car3_95459 = c.fn->held_()[2];  Value l_95462 = c[0]; 
return Value((((equal(get(l_95462, NM(768), SITE(155818)), dist_95460) && !truthy(get(l_95462, NM(97), SITE(155819)))) && equal(({ const Value t241295 = get(l_95462, NM(201), SITE(155820)); truthy(t241295) ? t241295 : TX(26); }), ground4_95461)) && ({ Value t241297 = get(l_95462, NM(64), SITE(155821)); equal(t241297, ({ const Value t241296[] = {car3_95459}; call(G.setting_4488, undefined, t241296, uint32_t(1)); })); })));
}
// evening 148572
Value w17369(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95648 = c[0]; Value t241646 = c[1]; if (t241646.undef()) t241646 = Value(1.0); Value n3_95649 = t241646; 
(void)({ const Value t241647[] = {Value(less(get(s2_95648, NM(1908), SITE(156090)), n3_95649, 3)), TX(2828)}; call(G.need2_4567, undefined, t241647, uint32_t(2)); });
(void)({ const Value t241648 = s2_95648; const Value t241650 = get(t241648, NM(1908), SITE(156091)); const double t241651 = (num(t241650) - num(n3_95649)); set(t241648, NM(1908), Value(t241651), SITE(156092)); t241651; });
(void)({ const Value t241652 = G.TALE_4633; ({ const Value t241653[] = {s2_95648}; invoke(t241652, NM(1919), SITE(156093), t241653, uint32_t(1)); }); });
return undefined;
}
// function 150547
Value w17592(const Call& c) { (void)c;     Value c3_96188 = c[0]; 
return Value(less(get(c3_96188, NM(1840), SITE(157887)), Value(20.0), 1));
}
// function 150579
Value w17618(const Call& c) { (void)c;   const Value s2_96189 = c.fn->held_()[0]; const Value c2_96192 = c.fn->held_()[1];  Value m3_96233 = c[0]; 
return ({ const Value t244013 = listed({TX(2781), TX(2785), TX(2787)}); ({ const Value t244014[] = {Value(function(w17619, "", 1, {s2_96189, c2_96192, m3_96233}, 2))}; invoke(t244013, NM(41), SITE(158210), t244014, uint32_t(1)); }); });
}
// function 150600
Value w17633(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96254 = c.fn->held_()[0];  Value k_96260 = c[0]; 
return made(SHAPE(2448), {TX(2496), k_96260, Value(0.0), ({ const Value t244081[] = {k_96260}; call(G.carName_4418, undefined, t244081, uint32_t(1)); }), glue({({ const Value t244082[] = {({ const Value t244083[] = {s2_96254, k_96260}; call(G.newPrice_4483, undefined, t244083, uint32_t(2)); })}; call(G.money_4401, undefined, t244082, uint32_t(1)); }), TX(2661), (({ Value t244085 = ({ const Value t244084[] = {s2_96254, k_96260}; call(G.newPrice_4483, undefined, t244084, uint32_t(2)); }); less(t244085, get(s2_96254, NM(866), SITE(158268)), 1); }) ? TX(15717) : glue({lengthOf(element(G.PAINTS_1117, k_96260), SITE(158267)), TX(15718)}))}), listed({({ const Value t244086[] = {({ const Value t244087[] = {k_96260}; call(G.carName_4418, undefined, t244087, uint32_t(1)); }), listed({TX(15712), k_96260})}; call(G.go_4626, undefined, t244086, uint32_t(2)); })})});
}
// function 151593
Value w17769(const Call& c) { (void)c;     Value c2_96551 = c[0]; 
if (equal(get(get(c2_96551, NM(64), SITE(159370)), NM(2112), SITE(159371)), TX(3673))) {
return undefined;
}
(void)({ const Value t244948 = c2_96551; ({ const Value t244949[] = {TX(3652), Value(function(w17770, "", 1, {c2_96551}, 2))}; invoke(t244948, NM(2156), SITE(159372), t244949, uint32_t(2)); }); });
return undefined;
}
// function 151613
Value w17775(const Call& c) { (void)c;   const Value c2_96560 = c.fn->held_()[0];  Value p_96561 = c[0]; 
return ({ const Value t244969 = p_96561; ({ const Value t244970[] = {Value(0.0), Value(0.0), Value(function(w17776, "", 1, {c2_96560}, 2)), Value(0.0), Value(0.9)}; invoke(t244969, NM(410), SITE(159388), t244970, uint32_t(5)); }); });
}
// function 151631
Value w17783(const Call& c) { Globals& G = *now_; (void)c;   const double L3_96574 = num(c.fn->held_()[0]); const Value c2_96572 = c.fn->held_()[1];  Value p2_96578 = c[0]; 
(void)({ const Value t245005 = p2_96578; ({ const Value t245006[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_96574))})}), TX(3569), Value(0.014)}; invoke(t245005, NM(168), SITE(159449), t245006, uint32_t(3)); }); });
(void)({ const Value t245007 = p2_96578; ({ const Value t245008[] = {Value(0.0), Value(((-L3_96574) - 0.12)), G.lamp3_1396}; invoke(t245007, NM(410), SITE(159450), t245008, uint32_t(3)); }); });
if (!equal(get(get(c2_96572, NM(64), SITE(159451)), NM(1527), SITE(159452)), Value(false))) {
(void)({ const Value t245009 = p2_96578; ({ const Value t245010[] = {Value(0.0), Value(((-L3_96574) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t245009, NM(288), SITE(159453), t245010, uint32_t(5)); }); });
}
return undefined;
}
// function 152095
Value w17834(const Call& c) { (void)c;     Value c2_96750 = c[0]; 
return ({ const Value t245491 = c2_96750; ({ const Value t245492[] = {TX(3761), Value(function(w17835, "", 1, {c2_96750}, 2))}; invoke(t245491, NM(2156), SITE(159908), t245492, uint32_t(2)); }); });
}
// function 153047
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97038 = c[0]; 
return ({ const Value t246205[] = {p2_97038, made(SHAPE(568), {TX(3929)})}; call(G.mug_1372, undefined, t246205, uint32_t(2)); });
}
// OWNED 153467
Value w18073(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_4813;
}
// kin2 155003
Value w18295(const Call& c) { Globals& G = *now_; (void)c;     Value d_97722 = c[0]; 
return Value(equal(get(({ Value t248083 = G.DOOMED_165; element(t248083, get(d_97722, NM(117), SITE(161811))); }), NM(1485), SITE(161812)), TX(2694)));
}
// cheese 155101
Value w18296(const Call& c) { (void)c;     Value p_97723 = c[0]; Value t248084 = c[1]; if (t248084.undef()) t248084 = Value(0.3); Value r_97724 = t248084; Value cut3_97725 = c[2]; 
(void)({ const Value t248085 = p_97723; ({ const Value t248086[] = {Value(0.0), Value(0.0), r_97724, TX(16200)}; invoke(t248085, NM(94), SITE(161813), t248086, uint32_t(4)); }); });
(void)({ const Value t248087 = p_97723; ({ const Value t248088[] = {Value(0.0), Value(0.0), Value((num(r_97724) * 0.9)), TX(4311), Value(0.0)}; invoke(t248087, NM(94), SITE(161814), t248088, uint32_t(5)); }); });
(void)({ const Value t248089 = p_97723; ({ const Value t248090[] = {TX(16201), Value(0.0), Value(((-num(r_97724)) * 0.16)), Value((num(r_97724) * 0.34)), TX(16202), TX(34), Value(600.0)}; invoke(t248089, NM(104), SITE(161815), t248090, uint32_t(7)); }); });
(void)({ const Value t248091 = p_97723; ({ const Value t248092[] = {Value(0.0), Value(0.0), Value((num(r_97724) * 0.72)), Value(0.2), Value(5.9), TX(16203), Value(0.008)}; invoke(t248091, NM(158), SITE(161816), t248092, uint32_t(7)); }); });
if (truthy(cut3_97725)) {
(void)({ const Value t248093 = p_97723; ({ const Value t248094[] = {Value((-num(r_97724))), Value((-num(r_97724))), Value((num(r_97724) * 2.0)), r_97724, TX(2405), Value(0.0)}; invoke(t248093, NM(108), SITE(161817), t248094, uint32_t(6)); }); });
}
return undefined;
}
// function 155131
Value w18300(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_97747 = c.fn->held_()[0]; const double L3_97746 = num(c.fn->held_()[1]); const Value R3_97744 = c.fn->held_()[2]; const bool truck3_97749 = truthy(c.fn->held_()[3]); const Value day17_97748 = c.fn->held_()[4]; const Value shop2_97737 = c.fn->held_()[5];  Value p2_97752 = c[0]; 
double W8_97753 = (num(E2_97747) - L3_97746);
{ double a2_97754 = 0.0; double n3_97755 = 0.0;
for (; (a2_97754 < W8_97753); (n3_97755 = (n3_97755 + 1.0))) {
{
double b_97756 = (0.15 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_97749 && (a2_97754 > 0.3)) && (a2_97754 < 1.95))) {
(void)({ const Value t248163 = p2_97752; ({ const Value t248164[] = {Value(a2_97754), Value(0.0), Value(Jmin((b_97756 - 0.008), (W8_97753 - a2_97754))), Value(2.72), glue({TX(2389), Value(double(i32((62.0 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((34.0 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t248163, NM(108), SITE(161855), t248164, uint32_t(6)); }); });
} else {
if ((a2_97754 < 1.95)) {
(void)({ const Value t248165 = p2_97752; ({ const Value t248166[] = {Value(a2_97754), Value(2.32), Value(Jmin(b_97756, (1.95 - a2_97754))), Value(0.4), TX(6741), Value(0.0)}; invoke(t248165, NM(108), SITE(161856), t248166, uint32_t(6)); }); });
}
}
{ double e_97757 = 0.0;
for (; (e_97757 < 3.0); (e_97757 = (e_97757 + 1.0))) {
if (!((truck3_97749 && (a2_97754 > 0.3)) && (a2_97754 < 1.95))) {
(void)({ const Value t248168 = p2_97752; ({ const Value t248169[] = {listed({listed({Value(({ double t248170 = a2_97754; (t248170 + (b_97756 * num(call(R3_97744, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t248171 = a2_97754; (t248171 + (b_97756 * num(call(R3_97744, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16213), Value(0.006)}; invoke(t248168, NM(168), SITE(161857), t248169, uint32_t(3)); }); });
}
} }
(void)(a2_97754 = (a2_97754 + b_97756));
}
} }
for (Walk t248172(listed({Value(0.55), Value(1.95)})); t248172.next();) { Value y_97758 = t248172.now();
(void)({ const Value t248173 = p2_97752; ({ const Value t248174[] = {Value((truck3_97749 ? 1.95 : 0.0)), y_97758, Value((truck3_97749 ? (W8_97753 - 1.95) : W8_97753)), Value(0.07), TX(16214), Value(0.0)}; invoke(t248173, NM(108), SITE(161858), t248174, uint32_t(6)); }); });
}
(void)({ const Value t248175 = p2_97752; ({ const Value t248176[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_97753 + 0.35)), Value(2.6)}), listed({Value((W8_97753 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16215), Value(0.0)}; invoke(t248175, NM(584), SITE(161859), t248176, uint32_t(3)); }); });
{ double a2_97759 = (-0.3);
for (; (a2_97759 < (W8_97753 + 0.3)); (void)(a2_97759 = (a2_97759 + 0.09))) {
(void)({ const Value t248178 = p2_97752; ({ const Value t248179[] = {listed({listed({Value(a2_97759), Value(2.6)}), listed({({ const Value t248180[] = {Value(a2_97759), Value((W8_97753 / 2.0)), Value(0.06)}; call(G.mix25_4845, undefined, t248180, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_97759, 0.18) < 0.09) ? TX(16216) : TX(3624)), Value(0.02)}; invoke(t248178, NM(168), SITE(161860), t248179, uint32_t(3)); }); });
} }
(void)({ const Value t248181 = p2_97752; ({ const Value t248182[] = {Value((-0.35)), Value(2.55), Value((W8_97753 + 0.7)), Value(0.1), TX(6741)}; invoke(t248181, NM(108), SITE(161861), t248182, uint32_t(5)); }); });
(void)({ const Value t248183 = p2_97752; ({ const Value t248184[] = {Value(0.0), Value(3.5), Value(W8_97753), Value(3.0), TX(16206), Value(0.0)}; invoke(t248183, NM(108), SITE(161862), t248184, uint32_t(6)); }); });
if (truck3_97749) {
{
(void)({ const Value t248185 = p2_97752; ({ const Value t248186[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(6741)}; invoke(t248185, NM(108), SITE(161863), t248186, uint32_t(5)); }); });
(void)({ const Value t248187 = p2_97752; ({ const Value t248188[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(6741)}; invoke(t248187, NM(108), SITE(161864), t248188, uint32_t(5)); }); });
(void)({ const Value t248189 = p2_97752; ({ const Value t248190[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_97748, Value(0.5), 1) ? TX(16217) : TX(16218)), Value(0.0)}; invoke(t248189, NM(108), SITE(161865), t248190, uint32_t(6)); }); });
{ double n3_97760 = 0.0;
for (; (n3_97760 < 40.0); (n3_97760 = (n3_97760 + 1.0))) {
{
double a2_97761 = (0.3 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t248192 = p2_97752; ({ const Value t248193[] = {listed({listed({Value(a2_97761), Value(0.4)}), listed({Value((a2_97761 + (0.05 * (num(call(R3_97744, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_97748, Value(0.5), 1) ? TX(16219) : TX(16220)), Value(0.012)}; invoke(t248192, NM(168), SITE(161866), t248193, uint32_t(3)); }); });
}
} }
(void)({ const Value t248194 = p2_97752; ({ const Value t248195[] = {Value(1.2), Value(0.5), Value(function(w18301, "", 1, {day17_97748}, 2))}; invoke(t248194, NM(410), SITE(161867), t248195, uint32_t(3)); }); });
for (Walk t248196(listed({Value(0.62), Value(1.5)})); t248196.next();) { Value y_97763 = t248196.now();
for (Walk t248197(listed({Value(0.24)})); t248197.next();) { Value a2_97764 = t248197.now();
(void)({ const Value t248198 = p2_97752; ({ const Value t248199[] = {Value((num(a2_97764) - 0.02)), y_97763, Value(0.05), Value(0.12), TX(1608), Value(0.0)}; invoke(t248198, NM(108), SITE(161868), t248199, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t248200 = p2_97752; ({ const Value t248201[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3841), G.INK14_4849, Value(0.02)}; invoke(t248200, NM(108), SITE(161869), t248201, uint32_t(7)); }); });
{ double a2_97765 = 0.24;
for (; (a2_97765 < 1.7); (void)(a2_97765 = (a2_97765 + 0.24))) {
(void)({ const Value t248203 = p2_97752; ({ const Value t248204[] = {Value(a2_97765), Value(0.02), Value(0.22), Value(2.16), glue({TX(2389), Value(double(i32((78.0 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (num(call(R3_97744, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t248203, NM(108), SITE(161870), t248204, uint32_t(6)); }); });
} }
(void)({ const Value t248205 = p2_97752; ({ const Value t248206[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3676), Value(0.1)}; invoke(t248205, NM(168), SITE(161871), t248206, uint32_t(3)); }); });
for (Walk t248207(listed({Value(0.35), Value(1.85)})); t248207.next();) { Value y_97766 = t248207.now();
(void)({ const Value t248208 = p2_97752; ({ const Value t248209[] = {Value(0.24), y_97766, Value(1.46), Value(0.1), TX(3676), Value(0.0)}; invoke(t248208, NM(108), SITE(161872), t248209, uint32_t(6)); }); });
}
(void)({ const Value t248210 = p2_97752; ({ const Value t248211[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1608)}; invoke(t248210, NM(108), SITE(161873), t248211, uint32_t(5)); }); });
}
}
(void)({ const Value t248212 = p2_97752; ({ const Value t248213[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(6742)}; invoke(t248212, NM(108), SITE(161874), t248213, uint32_t(5)); }); });
{ Box* n3_97767 = box(Value(0.0));
for (bool t248214 = false;; t248214 = true) { if (t248214) { n3_97767 = box(n3_97767->v); (n3_97767->v = Value((num(n3_97767->v) + 1.0)));
 } if (!less(n3_97767->v, Value(7.0), 0)) break;
(void)({ const Value t248215 = p2_97752; ({ const Value t248216[] = {Value((2.36 + (num(n3_97767->v) * 0.235))), Value(1.66), Value(function(w18302, "", 1, {Value(reinterpret_cast<uint64_t>(n3_97767), 0)}, 2))}; invoke(t248215, NM(410), SITE(161875), t248216, uint32_t(3)); }); });
} }
{ Box* n3_97769 = box(Value(0.0));
for (bool t248217 = false;; t248217 = true) { if (t248217) { n3_97769 = box(n3_97769->v); (n3_97769->v = Value((num(n3_97769->v) + 1.0)));
 } if (!less(n3_97769->v, Value(5.0), 0)) break;
(void)({ const Value t248218 = p2_97752; ({ const Value t248219[] = {Value((2.34 + (num(n3_97769->v) * 0.24))), Value(1.28), Value(function(w18303, "", 1, {Value(reinterpret_cast<uint64_t>(n3_97769), 0)}, 2))}; invoke(t248218, NM(410), SITE(161876), t248219, uint32_t(3)); }); });
} }
(void)({ const Value t248220 = p2_97752; ({ const Value t248221[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(6742)}; invoke(t248220, NM(108), SITE(161877), t248221, uint32_t(5)); }); });
if ((({ Value t248222 = get(p2_97752, NM(117), SITE(161878)); (num(t248222) * num(get(G.Pen2_1336, NM(88), SITE(161879)))); }) > 90.0)) {
(void)({ const Value t248223 = p2_97752; ({ const Value t248224[] = {TX(16221), Value(2.95), Value(1.19), Value(0.05), TX(4217)}; invoke(t248223, NM(104), SITE(161880), t248224, uint32_t(5)); }); });
}
(void)({ const Value t248225 = p2_97752; ({ const Value t248226[] = {Value(4.35), Value(2.08), Value(function(w18304, "", 1, {shop2_97737, Value(truck3_97749)}, 2))}; invoke(t248225, NM(410), SITE(161881), t248226, uint32_t(3)); }); });
(void)({ const Value t248227 = p2_97752; ({ const Value t248228[] = {Value(4.2), Value(0.3), Value(function(w18305, "", 1, {}, 2))}; invoke(t248227, NM(410), SITE(161882), t248228, uint32_t(3)); }); });
return undefined;
}
// function 155308
Value w18326(const Call& c) { (void)c;   const Value u_97816 = c.fn->held_()[0];  Value p_97817 = c[0]; 
return ({ const Value t248425 = p_97817; ({ const Value t248426[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16262), Value((0.5 * std::sin((num(u_97816) * M_PI)))), TX(76)}), Value(0.0)}; invoke(t248425, NM(94), SITE(162008), t248426, uint32_t(5)); }); });
}
// key 155392
Value w18337(const Call& c) { (void)c;      
return TX(16277);
}
// play 155541
Value w18383(const Call& c) { (void)c;   const Value d_97988 = c.fn->held_()[0];  Value c2_97990 = c[0]; 
return f5511(c2_97990, d_97988);
}
// function 155640
Value w18395(const Call& c) { Globals& G = *now_; (void)c;   const Value o_98014 = c.fn->held_()[0];  Value p2_98016 = c[0]; 
return ({ const Value t248880[] = {p2_98016, o_98014}; call(G.hung_1412, undefined, t248880, uint32_t(2)); });
}
// fumes2 155824
Value w18408(const Call& c) { (void)c;     Value x_98052 = c[0]; Value V3_98053 = c[1]; Value G15_98054 = c[2]; Value t_98055 = c[3]; Value a2_98056 = c[4]; Value t248956 = c[5]; if (t248956.undef()) t248956 = Value(0.0); Value dx_98057 = t248956; 
{ double q2_98058 = 0.0;
for (; (q2_98058 < 9.0); (q2_98058 = (q2_98058 + 1.0))) {
{
Value f3_98059 = f47(t_98055, 0.42, q2_98058, Value(9.0), undefined);
(void)({ Value t248966 = ({ const Value t248958 = V3_98053; ({ const Value t248959[] = {Value(({ Value t248961 = ({ Value t248960 = add(Value((num(get(G15_98054, NM(512), SITE(162308))) - 0.1)), dx_98057); add(t248960, Value((0.14 * std::sin((q2_98058 * 5.0))))); }); (num(t248961) - (num(f3_98059) * 0.3)); }))}; invoke(t248958, NM(90), SITE(162309), t248959, uint32_t(1)); }); }); double t248967 = ({ Value t248964 = get(V3_98053, NM(33), SITE(162310)); (num(t248964) - ({ double t248963 = ({ double t248962 = (0.5 + (Jmod(q2_98058, 4.0) * 0.24)); (t248962 + (num(f3_98059) * 0.9)); }); (t248963 * num(get(V3_98053, NM(117), SITE(162311)))); })); }); double t248968 = ({ double t248965 = (0.07 + (num(f3_98059) * 0.3)); (t248965 * num(get(V3_98053, NM(117), SITE(162312)))); }); Value t248969 = (truthy(double(i32(q2_98058) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t248970 = (num(a2_98056) * (1.0 - num(f3_98059))); f55(x_98052, t248966, Value(t248967), t248968, t248969, Value(t248970), Value(q2_98058)); });
}
} }
return undefined;
}
// half4 156693
Value w18434(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98155 = c[0]; 
return ((!equal(get(a2_98155, NM(1), SITE(162415)), TX(2641)) || less(get(a2_98155, NM(11), SITE(162416)), Value(12.0), 0)) ? a2_98155 : ({ Obj* t249086 = object(9); copyInto(t249086, a2_98155); t249086->put(NM(11), Value(({ Value t249087 = get(a2_98155, NM(11), SITE(162402)); (num(t249087) - G.HALF7_4923); }))); t249086->put(NM(77), ({ const Value t249088 = get(a2_98155, NM(77), SITE(162403)); ({ const Value t249089[] = {Value(function(w18435, "", 1, {}, 2))}; invoke(t249088, NM(41), SITE(162404), t249089, uint32_t(1)); }); })); t249086->put(NM(914), ({ const Value t249090 = get(a2_98155, NM(914), SITE(162405)); ({ const Value t249091[] = {Value(function(w18436, "", 1, {}, 2))}; invoke(t249090, NM(41), SITE(162406), t249091, uint32_t(1)); }); })); t249086->put(NM(2134), ({ const Value t249094 = ({ const Value t249092 = get(a2_98155, NM(2134), SITE(162407)); ({ const Value t249093[] = {Value(function(w18437, "", 1, {}, 2))}; invoke(t249092, NM(4), SITE(162408), t249093, uint32_t(1)); }); }); ({ const Value t249095[] = {Value(function(w18438, "", 1, {}, 2))}; invoke(t249094, NM(41), SITE(162409), t249095, uint32_t(1)); }); })); t249086->put(NM(296), Value(function(w18439, "view", 1, {a2_98155}, 2))); t249086->put(NM(213), ({ const Value t249096 = get(a2_98155, NM(213), SITE(162410)); ({ const Value t249097[] = {Value(function(w18440, "", 1, {}, 2))}; invoke(t249096, NM(41), SITE(162411), t249097, uint32_t(1)); }); })); t249086->put(NM(2132), ({ const Value t249100 = ({ const Value t249098 = get(a2_98155, NM(2132), SITE(162412)); ({ const Value t249099[] = {Value(function(w18441, "", 1, {}, 2))}; invoke(t249098, NM(4), SITE(162413), t249099, uint32_t(1)); }); }); ({ const Value t249101[] = {Value(function(w18442, "", 1, {}, 2))}; invoke(t249100, NM(41), SITE(162414), t249101, uint32_t(1)); }); })); t249086->put(NM(6), Value(function(w18443, "at", 1, {a2_98155}, 2))); Value{t249086}; }));
}
// function 156693
Value w18436(const Call& c) { Globals& G = *now_; (void)c;     Value t_98157 = c[0]; 
return Value((num(t_98157) - G.HALF7_4923));
}
// function 157385
Value w18569(const Call& c) { (void)c;      
return Value(1.0);
}
// function 157388
Value w18572(const Call& c) { (void)c;     Value c2_98500 = c[0]; 
return Value(!looseEqual(get(c2_98500, NM(436), SITE(163047)), null));
}
// function 157393
Value w18577(const Call& c) { (void)c;     Value c2_98502 = c[0]; 
return Value((less(get(c2_98502, NM(82), SITE(163049)), Value(1.0), 3) && less(get(c2_98502, NM(82), SITE(163050)), Value(4.0), 0)));
}
// room 157649
Value w18607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_98586 = box(c[0]); 
Value x_98587 = get(self, NM(1942), SITE(163260));
if (!truthy(get(self, NM(906), SITE(163261)))) {
{
(void)({ const Value t250146 = ({ const Value t250145 = x_98587; invoke(t250145, NM(3514), SITE(163262), nullptr, uint32_t(0)); }); set(self, NM(906), t250146, SITE(163263)); t250146; });
(void)({ Value t250149 = get(get(self, NM(906), SITE(163265)), NM(603), SITE(163266)); ({ const Value t250148 = ({ const Value t250147 = self; invoke(t250147, NM(603), SITE(163264), nullptr, uint32_t(0)); }); set(t250149, NM(475), t250148, SITE(163267)); t250148; }); });
(void)({ const Value t250150 = get(self, NM(906), SITE(163268)); ({ const Value t250151[] = {get(x_98587, NM(3504), SITE(163269))}; invoke(t250150, NM(3506), SITE(163270), t250151, uint32_t(1)); }); });
(void)({ const Value t250152 = get(self, NM(906), SITE(163271)); set(self, NM(562), t250152, SITE(163272)); t250152; });
if (truthy(get(x_98587, NM(3507), SITE(163273)))) {
{
Value m3_98588 = ({ const Value t250154 = ({ const Value t250153 = x_98587; invoke(t250153, NM(3507), SITE(163274), nullptr, uint32_t(0)); }); set(self, NM(562), t250154, SITE(163275)); t250154; });
(void)({ const double t250155 = (-14.0); set(get(m3_98588, NM(3508), SITE(163276)), NM(475), Value(t250155), SITE(163277)); t250155; });
(void)({ const double t250156 = 8.0; set(get(m3_98588, NM(639), SITE(163278)), NM(475), Value(t250156), SITE(163279)); t250156; });
(void)({ const double t250157 = 2.5; set(get(m3_98588, NM(1812), SITE(163280)), NM(475), Value(t250157), SITE(163281)); t250157; });
(void)({ const double t250158 = 0.004; set(get(m3_98588, NM(3509), SITE(163282)), NM(475), Value(t250158), SITE(163283)); t250158; });
(void)({ const double t250159 = 0.16; set(get(m3_98588, NM(3510), SITE(163284)), NM(475), Value(t250159), SITE(163285)); t250159; });
(void)({ const Value t250160 = m3_98588; ({ const Value t250161[] = {get(self, NM(906), SITE(163286))}; invoke(t250160, NM(3506), SITE(163287), t250161, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_98586->v = ({ const Value t250162[] = {kind3_98586->v}; call(G.echoOf_4953, undefined, t250162, uint32_t(1)); }));
return ({ const Value t250164 = get(self, NM(1566), SITE(163288)); const Value t250165 = kind3_98586->v; Value t250163 = element(t250164, t250165); if (!truthy(t250163)) { t250163 = ({ const Value t250166 = Value(function(w18608, "", 0, {x_98587, Value(reinterpret_cast<uint64_t>(kind3_98586), 0), self}, 2)); call(t250166, undefined, nullptr, uint32_t(0)); }); put(t250164, t250165, t250163); } t250163; });
}
// some2 157882
static Sleeper g18635(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_98624 = c.fn->held_()[0]; const Value c2_98615 = c.fn->held_()[1]; const Value get_98618 = c.fn->held_()[2]; const Value put6_98625 = c.fn->held_()[3]; Box* miss_98626 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_98643 = undefined;
for (; truthy(({ const Value t250342 = (k_98643 = ({ const Value t250341 = l_98624; invoke(t250341, NM(208), SITE(163446), nullptr, uint32_t(0)); })); !truthy(t250342) ? t250342 : Value(equal(get(self, NM(1914), SITE(163447)), c2_98615)); })); ) {
{ bool t250345 = false; Value t250344; try {
Value b_98644 = (co_await Wait{({ const Value t250346[] = {glue({get(self, NM(3836), SITE(163448)), k_98643, TX(13782)}), TX(16380)}; call(get_98618, undefined, t250346, uint32_t(2)); })});
(void)({ const Value t250347[] = {k_98643, (co_await Wait{f18628(b_98644, c2_98615)})}; call(put6_98625, undefined, t250347, uint32_t(2)); });
}
 catch (Thrown& t250343) { t250345 = true; t250344 = t250343.v; } if (t250345) { Value e_98645 = t250344;
(void)({ const Value t250348 = get(self, NM(2051), SITE(163449)); ({ const Value t250349[] = {k_98643}; invoke(t250348, NM(476), SITE(163450), t250349, uint32_t(1)); }); });
(miss_98626->v = Value((num(miss_98626->v) + 1.0)));
(void)({ const Value t250350 = global(NM(2228), SITE(163451)); ({ const Value t250351[] = {TX(16381), k_98643, e_98645}; invoke(t250350, NM(58), SITE(163452), t250351, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w18635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 158566
Value w18732(const Call& c) { Globals& G = *now_; (void)c;   const double up6_98906 = num(c.fn->held_()[0]); const Value G15_98898 = c.fn->held_()[1];  Value p3_98949 = c[0]; 
(void)({ const Value t251669 = p3_98949; ({ const Value t251670[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t251669, NM(289), SITE(164755), t251670, uint32_t(3)); }); });
(void)({ const Value t251671[] = {p3_98949, add(Value(up6_98906), get(G15_98898, NM(508), SITE(164756)))}; call(G.boxstand_1347, undefined, t251671, uint32_t(2)); });
return undefined;
}
// function 158741
Value w18762(const Call& c) { Globals& G = *now_; (void)c;   const Value t_99043 = c.fn->held_()[0];  Value p3_99061 = c[0]; 
return ({ const Value t251894[] = {p3_99061, made(SHAPE(2583), {t_99043, Value((Jmod(num(t_99043), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1386, undefined, t251894, uint32_t(2)); });
}
// marks4 158965
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99164 = c[0]; 

return made(SHAPE(2591), {Value(f18816(66.0, car3_99164)), Value((truthy(({ const Value t252253 = get(get(G.FAULTS_4428, NM(2204), SITE(165352)), NM(931), SITE(165353)); ({ const Value t252254[] = {get(car3_99164, NM(92), SITE(165354))}; invoke(t252253, NM(249), SITE(165355), t252254, uint32_t(1)); }); })) ? 0.0 : f18816(48.0, car3_99164))), f18814(TX(2656), car3_99164), f18814(TX(2677), car3_99164), Value((Jround((num(({ const Value t252255[] = {Value(((78.0 - num(get(car3_99164, NM(1840), SITE(165356)))) / 60.0))}; call(G.clamp43_4990, undefined, t252255, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t252256 = f18814(TX(754), car3_99164); truthy(t252256) ? t252256 : f18814(TX(1211), car3_99164); }), f18814(TX(2654), car3_99164), Value((Jround((num(({ const Value t252257[] = {Value(((45.0 - num(get(get(car3_99164, NM(1669), SITE(165357)), NM(37), SITE(165358)))) / 45.0))}; call(G.clamp43_4990, undefined, t252257, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// back 159047
Value w18825(const Call& c) { Globals& G = *now_; (void)c;     Value p_99203 = c[0]; Value P14_99204 = c[1]; Value t_99205 = c[2]; 
(void)({ const Value t252319[] = {p_99203, Value((num(get(P14_99204, NM(110), SITE(165415))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4421), TX(4422)}), Value(0.03)}; call(G.card_5000, undefined, t252319, uint32_t(6)); });
(void)({ const Value t252320[] = {p_99203, Value((num(get(P14_99204, NM(110), SITE(165416))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4421), TX(4422)}), Value((-0.02))}; call(G.card_5000, undefined, t252320, uint32_t(6)); });
return undefined;
}
// spot4 159122
Value w18845(const Call& c) { (void)c;     Value P14_99253 = c[0]; 
return Value(({ Value t252415 = add(get(P14_99253, NM(108), SITE(165483)), Value(0.3)); Jmin(num(t252415), (num(get(P14_99253, NM(272), SITE(165484))) - 1.6)); }));
}
// function 159286
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_99311 = c.fn->held_()[0];  Value p2_99314 = c[0]; 
return ({ const Value t252488[] = {p2_99314, h4_99311}; call(G.lid5_5023, undefined, t252488, uint32_t(2)); });
}
// function 159990
Value w18967(const Call& c) { Globals& G = *now_; (void)c;   const Value t_99637 = c.fn->held_()[0]; const double jolt_99644 = num(c.fn->held_()[1]); const Value car3_99640 = c.fn->held_()[2]; const Value c2_99636 = c.fn->held_()[3]; const double u_99641 = num(c.fn->held_()[4]); const Value T4_99638 = c.fn->held_()[5]; const Value L3_99639 = c.fn->held_()[6];  Value p2_99645 = c[0]; 
(void)({ const Value t253317 = p2_99645; ({ const Value t253318[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t253317, NM(289), SITE(166049), t253318, uint32_t(4)); }); });
double door4_99646 = ({ Value t253321 = ({ const Value t253319[] = {t_99637, Value(3.35), Value(3.75)}; call(G.st_5048, undefined, t253319, uint32_t(3)); }); (num(t253321) - num(({ const Value t253320[] = {t_99637, Value((G.SIT2_5070 + 0.1)), Value((G.SIT2_5070 + 0.35))}; call(G.st_5048, undefined, t253320, uint32_t(3)); }))); }); bool sat_99647 = less(t_99637, Value(G.SIT2_5070), 1);
(void)({ const Value t253322[] = {p2_99645, Value(0.0), Value(0.0), Value(function(w18968, "", 2, {Value(jolt_99644), car3_99640, Value(door4_99646), Value(sat_99647), c2_99636}, 2))}; call(G.px2_5055, undefined, t253322, uint32_t(4)); });
if (((u_99641 < 1.0) || less(t_99637, Value(G.PULL_5069), 1))) {
(void)({ const Value t253323[] = {p2_99645, Value((less(t_99637, Value(0.0), 2) ? 0.0 : u_99641)), T4_99638}; call(G.cloth3_5077, undefined, t253323, uint32_t(3)); });
}
(void)({ const Value t253324[] = {p2_99645, c2_99636, Value(false)}; call(G.hens_5080, undefined, t253324, uint32_t(3)); });
if ((less(t_99637, Value(G.SIT2_5070), 0) && less(L3_99639, Value(0.01), 1))) {
{
Value m3_99653 = undefined;
if (less(t_99637, Value(2.75), 0)) {
{
double x_99654 = ((-1.36) - (0.28 * u_99641));
(void)(m3_99653 = made(SHAPE(2607), {Value(x_99654), Value(1.0), (less(t_99637, Value(G.PULL_5069), 0) ? TX(51) : TX(918)), t_99637, Value((-0.04))}));
if ((u_99641 < 0.97)) {
(void)({ Value t253325 = m3_99653; f5118(t253325, Value(((-1.1) - (0.3 * u_99641))), Value(1.04), made(SHAPE(836), {Value(1.0)})); });
} else {
(void)({ const Value t253326 = TX(753); set(m3_99653, NM(95), t253326, SITE(166050)); t253326; });
}
}
} else {
(void)(m3_99653 = ({ Value t253327 = listed({listed({Value(2.75), Value((-1.64)), TX(51)}), listed({Value(3.95), Value(1.05), TX(51), made(SHAPE(177), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(51), made(SHAPE(177), {Value(1.0)})})}); f5117(t_99637, TX(2916), t253327, made(SHAPE(2608), {Value((-0.06))})); }));
}
if (less(t_99637, Value(3.95), 1)) {
{
Value q2_99655 = ({ const Value t253328[] = {t_99637, Value(3.95), Value(G.SIT2_5070)}; call(G.st_5048, undefined, t253328, uint32_t(3)); });
(void)(m3_99653 = made(SHAPE(2609), {Value((1.05 + (0.2 * num(q2_99655)))), Value(((-0.06) + (0.1 * num(q2_99655)))), Value(1.0), TX(51), made(SHAPE(2610), {({ const Value t253329[] = {Value(0.9), Value(0.62), q2_99655}; call(G.mix34_5046, undefined, t253329, uint32_t(3)); }), Value((0.45 * num(q2_99655))), listed({listed({Value((0.1 + (0.2 * num(q2_99655)))), Value((0.12 * num(q2_99655)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t253330[] = {p2_99645, m3_99653, G.UNCLE_5068, T4_99638}; call(G.who3_5057, undefined, t253330, uint32_t(4)); });
}
}
if (less(L3_99639, Value(1.0), 0)) {
{
(void)({ Value t253332 = get(p2_99645, NM(0), SITE(166051)); ({ const Value t253331 = glue({TX(16590), Value((0.93 * (1.0 - num(L3_99639)))), TX(76)}); set(t253332, NM(49), t253331, SITE(166052)); t253331; }); });
(void)({ const Value t253333 = get(p2_99645, NM(0), SITE(166053)); ({ const Value t253334[] = {Value(G.D0_5073), Value(G.FLOOR2_5076), Value(({ double t253335 = G.D1_5074; (t253335 - G.D0_5073); })), Value(({ double t253336 = G.DH_5075; (t253336 - G.FLOOR2_5076); }))}; invoke(t253333, NM(243), SITE(166054), t253334, uint32_t(4)); }); });
}
}
return undefined;
}
// function 160450
Value w19037(const Call& c) { (void)c;   const Value a2_99913 = c.fn->held_()[0]; const Value n3_99919 = c.fn->held_()[1]; const Value z_99915 = c.fn->held_()[2]; const Value b_99914 = c.fn->held_()[3];  Value q2_99920 = c[0]; 
return ({ const Value t254010 = q2_99920; !truthy(t254010) ? t254010 : listed({({ Value t254008 = add(a2_99913, Value((({ double t254007 = ({ Value t254006 = ({ double t254005 = (num(n3_99919) * 0.74); add(Value(t254005), element(q2_99920, 0.0)); }); (num(t254006) - (less(n3_99919, Value(1.0), 1) ? 0.22 : 0.0)); }); (t254007 - (less(n3_99919, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_99915)))); add(t254008, Value(((num(element(q2_99920, 1.0)) * num(z_99915)) * 0.18))); }), add(b_99914, Value((num(({ Value t254009 = element(q2_99920, 1.0); add(t254009, Value((0.05 * std::sin((num(n3_99919) * 3.0))))); })) * num(z_99915))))}); });
}
// wall 160767
Value w19071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t254442 = self; needObject(t254442); Value L3_100027 = get(t254442, NM(154), SITE(166916)); Value w_100028 = get(t254442, NM(30), SITE(166917)); Value pd_100029 = get(t254442, NM(3881), SITE(166918)); double s2_100030 = ({ double t254443 = (1700.0 / (num(w_100028) * num(pd_100029))); Jmin(t254443, num((truthy(get(self, NM(429), SITE(166920))) ? Value(1.0) : get(L3_100027, NM(5), SITE(166919))))); }); Value c2_100031 = ({ const Value t254444 = self; ({ const Value t254445[] = {Value(((num(w_100028) * num(pd_100029)) * s2_100030)), Value(((num(get(L3_100027, NM(811), SITE(166921))) * num(pd_100029)) * s2_100030))}; invoke(t254444, NM(1477), SITE(166922), t254445, uint32_t(2)); }); }); Value x_100032 = ({ const Value t254446 = c2_100031; ({ const Value t254447[] = {TX(311)}; invoke(t254446, NM(605), SITE(166923), t254447, uint32_t(1)); }); }); Value P14_100033 = get(L3_100027, NM(2579), SITE(166924)); Value R3_100034 = ({ const Value t254448[] = {Value(5.0)}; call(G.rng8_5108, undefined, t254448, uint32_t(1)); }); Value r_100035 = get(L3_100027, NM(398), SITE(166925));
(void)({ const Value t254449 = x_100032; ({ const Value t254450[] = {Value((num(pd_100029) * s2_100030)), Value((num(pd_100029) * s2_100030))}; invoke(t254449, NM(137), SITE(166926), t254450, uint32_t(2)); }); });
(void)({ const Value t254451 = TX(16708); set(x_100032, NM(49), t254451, SITE(166927)); t254451; });
(void)({ const Value t254452 = x_100032; ({ const Value t254453[] = {Value(0.0), Value(0.0), w_100028, get(L3_100027, NM(811), SITE(166928))}; invoke(t254452, NM(243), SITE(166929), t254453, uint32_t(4)); }); });
{ double a2_100045 = 0.0;
for (; less(Value(a2_100045), w_100028, 0); (void)(a2_100045 = ({ double t254454 = a2_100045; (t254454 + (num(r_100035) * 0.11)); }))) {
{
(void)({ const Value t254456 = TX(16709); set(x_100032, NM(49), t254456, SITE(166930)); t254456; });
(void)({ const Value t254457 = x_100032; ({ const Value t254458[] = {Value(a2_100045), Value(0.0), Value((num(r_100035) * 0.05)), get(L3_100027, NM(811), SITE(166931))}; invoke(t254457, NM(243), SITE(166932), t254458, uint32_t(4)); }); });
}
} }
{ double i_100046 = 0.0;
for (; ({ double t254460 = i_100046; (t254460 < ((num(w_100028) * num(get(L3_100027, NM(811), SITE(166933)))) / 900.0)); }); (i_100046 = (i_100046 + 1.0))) {
{
(void)({ const Value t254461 = (less(call(R3_100034, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16710) : TX(16711)); set(x_100032, NM(49), t254461, SITE(166934)); t254461; });
(void)({ const Value t254462 = x_100032; ({ const Value t254463[] = {Value((num(call(R3_100034, undefined, nullptr, uint32_t(0))) * num(w_100028))), Value(({ Value t254464 = call(R3_100034, undefined, nullptr, uint32_t(0)); (num(t254464) * num(get(L3_100027, NM(811), SITE(166935)))); })), Value((2.0 + (5.0 * num(call(R3_100034, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t254462, NM(243), SITE(166936), t254463, uint32_t(4)); }); });
}
} }
double q2_100036 = (num(r_100035) * 0.1); Value y02_100037 = ({ Value t254466 = ({ Value t254465 = get(P14_100033, NM(33), SITE(166937)); add(t254465, get(P14_100033, NM(167), SITE(166938))); }); add(t254466, Value((num(r_100035) * 0.07))); });
(void)({ const Value t254467 = TX(16712); set(x_100032, NM(49), t254467, SITE(166939)); t254467; });
(void)({ const Value t254468 = x_100032; ({ const Value t254469[] = {Value(0.0), y02_100037, w_100028, Value((num(get(L3_100027, NM(811), SITE(166940))) - num(y02_100037)))}; invoke(t254468, NM(243), SITE(166941), t254469, uint32_t(4)); }); });
{ Value y2_100047 = y02_100037; double n3_100048 = 0.0;
for (; ({ Value t254471 = y2_100047; less(t254471, get(L3_100027, NM(811), SITE(166942)), 0); }); (void)(y2_100047 = add(y2_100047, Value(q2_100036))), (n3_100048 = (n3_100048 + 1.0))) {
{ double a2_100049 = (-Jmod((num(w_100028) / 2.0), q2_100036));
for (; less(Value(a2_100049), w_100028, 0); (void)(a2_100049 = (a2_100049 + q2_100036))) {
{
(void)({ const Value t254475 = glue({TX(75), (less(call(R3_100034, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16713) : TX(16714)), TX(25), ({ const Value t254473 = Value((0.12 * num(call(R3_100034, undefined, nullptr, uint32_t(0))))); ({ const Value t254474[] = {Value(3.0)}; invoke(t254473, NM(157), SITE(166943), t254474, uint32_t(1)); }); }), TX(76)}); set(x_100032, NM(49), t254475, SITE(166944)); t254475; });
(void)({ const Value t254476 = x_100032; ({ const Value t254477[] = {Value(a2_100049), y2_100047, Value(q2_100036), Value(q2_100036)}; invoke(t254476, NM(243), SITE(166945), t254477, uint32_t(4)); }); });
(void)({ const Value t254478 = TX(16715); set(x_100032, NM(140), t254478, SITE(166946)); t254478; });
(void)({ const double t254479 = 1.0; set(x_100032, NM(144), Value(t254479), SITE(166947)); t254479; });
(void)({ const Value t254480 = x_100032; ({ const Value t254481[] = {Value(a2_100049), y2_100047, Value(q2_100036), Value(q2_100036)}; invoke(t254480, NM(338), SITE(166948), t254481, uint32_t(4)); }); });
if (!truthy(n3_100048)) {
{
(void)({ const Value t254482 = TX(3997); set(x_100032, NM(49), t254482, SITE(166949)); t254482; });
(void)({ const Value t254483 = x_100032; ({ const Value t254484[] = {Value((a2_100049 + 1.0)), y2_100047, Value((q2_100036 - 2.0)), Value((num(r_100035) * 0.022))}; invoke(t254483, NM(243), SITE(166950), t254484, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_100038 = (num(r_100035) * 0.062); double g_100039 = (num(r_100035) * 0.045);
(void)({ const Value t254485 = TX(16213); set(x_100032, NM(49), t254485, SITE(166951)); t254485; });
(void)({ const Value t254486 = x_100032; ({ const Value t254487[] = {Value((((num(get(P14_100033, NM(0), SITE(166952))) - f3_100038) - g_100039) + 3.0)), Value((((num(get(P14_100033, NM(33), SITE(166953))) - f3_100038) - g_100039) + 4.0)), add(get(P14_100033, NM(30), SITE(166954)), Value((2.0 * (f3_100038 + g_100039)))), add(get(P14_100033, NM(167), SITE(166955)), Value((2.0 * (f3_100038 + g_100039))))}; invoke(t254486, NM(243), SITE(166956), t254487, uint32_t(4)); }); });
(void)({ double t254488 = ((num(get(P14_100033, NM(0), SITE(166957))) - f3_100038) - g_100039); double t254489 = ((num(get(P14_100033, NM(33), SITE(166958))) - f3_100038) - g_100039); Value t254490 = add(get(P14_100033, NM(30), SITE(166959)), Value((2.0 * (f3_100038 + g_100039)))); f19072(Value(t254488), Value(t254489), t254490, add(add(add(get(P14_100033, NM(167), SITE(166960)), Value(f3_100038)), Value(g_100039)), Value(g_100039)), TX(16716), x_100032); });
(void)({ double t254491 = (num(get(P14_100033, NM(0), SITE(166961))) - g_100039); double t254492 = (num(get(P14_100033, NM(33), SITE(166962))) - g_100039); Value t254493 = add(get(P14_100033, NM(30), SITE(166963)), Value((2.0 * g_100039))); f19072(Value(t254491), Value(t254492), t254493, add(get(P14_100033, NM(167), SITE(166964)), Value((2.0 * g_100039))), TX(16717), x_100032); });
(void)({ const Value t254494 = TX(16718); set(x_100032, NM(49), t254494, SITE(166965)); t254494; });
(void)({ const Value t254495 = x_100032; ({ const Value t254496[] = {Value((num(get(P14_100033, NM(0), SITE(166966))) - g_100039)), Value((num(get(P14_100033, NM(33), SITE(166967))) - g_100039)), add(get(P14_100033, NM(30), SITE(166968)), Value((2.0 * g_100039))), Value((g_100039 * 0.35))}; invoke(t254495, NM(243), SITE(166969), t254496, uint32_t(4)); }); });
(void)({ Value t254499 = add(({ Value t254497 = get(P14_100033, NM(0), SITE(166970)); add(t254497, get(P14_100033, NM(30), SITE(166971))); }), Value((g_100039 * 0.22))); Value t254500 = ({ Value t254498 = get(P14_100033, NM(33), SITE(166972)); add(t254498, Value((num(get(P14_100033, NM(167), SITE(166973))) * 0.46))); }); f19072(t254499, t254500, Value((g_100039 * 0.5)), Value((num(r_100035) * 0.05)), TX(16653), x_100032); });
(void)({ const Value t254501 = x_100032; invoke(t254501, NM(141), SITE(166974), nullptr, uint32_t(0)); });
(void)({ const Value t254502 = x_100032; ({ const Value t254503[] = {add(({ Value t254504 = get(P14_100033, NM(0), SITE(166975)); add(t254504, get(P14_100033, NM(30), SITE(166976))); }), Value((g_100039 * 0.3))), ({ Value t254506 = ({ Value t254505 = get(P14_100033, NM(33), SITE(166977)); add(t254505, Value((num(get(P14_100033, NM(167), SITE(166978))) * 0.46))); }); add(t254506, Value((num(r_100035) * 0.01))); }), Value((g_100039 * 0.34)), Value((num(r_100035) * 0.13)), Value(2.0)}; invoke(t254502, NM(1487), SITE(166979), t254503, uint32_t(5)); }); });
(void)({ const Value t254507 = TX(1542); set(x_100032, NM(49), t254507, SITE(166980)); t254507; });
(void)({ const Value t254508 = x_100032; invoke(t254508, NM(143), SITE(166981), nullptr, uint32_t(0)); });
(void)({ const Value t254509 = x_100032; invoke(t254509, NM(145), SITE(166982), nullptr, uint32_t(0)); });
(void)({ double t254513 = ({ double t254510 = ((num(get(P14_100033, NM(0), SITE(166983))) - f3_100038) - g_100039); (t254510 - (num(r_100035) * 0.05)); }); Value t254514 = add(({ Value t254511 = get(P14_100033, NM(33), SITE(166984)); add(t254511, get(P14_100033, NM(167), SITE(166985))); }), Value(g_100039)); Value t254515 = ({ Value t254512 = add(get(P14_100033, NM(30), SITE(166986)), Value((2.0 * (f3_100038 + g_100039)))); add(t254512, Value((num(r_100035) * 0.1))); }); f19072(Value(t254513), t254514, t254515, Value((num(r_100035) * 0.05)), TX(16719), x_100032); });
(void)({ const Value t254516 = TX(16720); set(x_100032, NM(49), t254516, SITE(166987)); t254516; });
(void)({ const Value t254517 = x_100032; ({ const Value t254518[] = {Value(({ double t254519 = ((num(get(P14_100033, NM(0), SITE(166988))) - f3_100038) - g_100039); (t254519 - (num(r_100035) * 0.05)); })), ({ Value t254521 = add(({ Value t254520 = get(P14_100033, NM(33), SITE(166989)); add(t254520, get(P14_100033, NM(167), SITE(166990))); }), Value(g_100039)); add(t254521, Value((num(r_100035) * 0.05))); }), ({ Value t254522 = add(get(P14_100033, NM(30), SITE(166991)), Value((2.0 * (f3_100038 + g_100039)))); add(t254522, Value((num(r_100035) * 0.1))); }), Value((num(r_100035) * 0.02))}; invoke(t254517, NM(243), SITE(166992), t254518, uint32_t(4)); }); });
Value m3_100041 = ({ const Value t254523 = self; ({ const Value t254524[] = {Value((num(w_100028) / 4.0)), Value((num(get(L3_100027, NM(811), SITE(166993))) / 4.0))}; invoke(t254523, NM(1477), SITE(166994), t254524, uint32_t(2)); }); }); Value y_100042 = ({ const Value t254525 = m3_100041; ({ const Value t254526[] = {TX(311)}; invoke(t254525, NM(605), SITE(166995), t254526, uint32_t(1)); }); });
(void)({ const Value t254527 = y_100042; ({ const Value t254528[] = {Value(0.25), Value(0.25)}; invoke(t254527, NM(137), SITE(166996), t254528, uint32_t(2)); }); });
(void)({ const Value t254529 = TX(16721); set(y_100042, NM(49), t254529, SITE(166997)); t254529; });
(void)({ const Value t254530 = y_100042; ({ const Value t254531[] = {Value(0.0), Value(0.0), w_100028, get(L3_100027, NM(811), SITE(166998))}; invoke(t254530, NM(243), SITE(166999), t254531, uint32_t(4)); }); });
(void)({ const Value t254532 = TX(290); set(y_100042, NM(281), t254532, SITE(167000)); t254532; });
Value lx2_100043 = get(get(L3_100027, NM(225), SITE(167001)), NM(0), SITE(167002)); double D9_100044 = Jmax(num(w_100028), num(get(L3_100027, NM(811), SITE(167003))));
(void)({ Value t254533 = add(get(L3_100027, NM(811), SITE(167004)), Value((D9_100044 * 0.04))); f1710(y_100042, lx2_100043, t254533, Value((D9_100044 * 0.62)), Value((D9_100044 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t254535 = ({ Value t254534 = get(get(L3_100027, NM(225), SITE(167005)), NM(33), SITE(167006)); add(t254534, get(get(L3_100027, NM(225), SITE(167007)), NM(108), SITE(167008))); }); f1710(y_100042, lx2_100043, t254535, Value((D9_100044 * 0.3)), Value((D9_100044 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t254538 = ({ Value t254536 = get(get(L3_100027, NM(1102), SITE(167009)), NM(0), SITE(167010)); add(t254536, Value((num(get(get(L3_100027, NM(1102), SITE(167011)), NM(30), SITE(167012))) / 2.0))); }); Value t254539 = ({ Value t254537 = get(get(L3_100027, NM(1102), SITE(167013)), NM(33), SITE(167014)); add(t254537, Value((num(get(get(L3_100027, NM(1102), SITE(167015)), NM(30), SITE(167016))) * 0.7))); }); double t254540 = (num(get(get(L3_100027, NM(1102), SITE(167017)), NM(30), SITE(167018))) * 1.3); double t254541 = (num(get(get(L3_100027, NM(1102), SITE(167019)), NM(30), SITE(167020))) * 1.5); f1710(y_100042, t254538, t254539, Value(t254540), Value(t254541), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t254542 = TX(1850); set(x_100032, NM(281), t254542, SITE(167021)); t254542; });
(void)({ const Value t254543 = x_100032; ({ const Value t254544[] = {m3_100041, Value(1.0), Value(1.0), Value((num(get(m3_100041, NM(51), SITE(167022))) - 2.0)), Value((num(get(m3_100041, NM(344), SITE(167023))) - 2.0)), Value(0.0), Value(0.0), w_100028, get(L3_100027, NM(811), SITE(167024))}; invoke(t254543, NM(164), SITE(167025), t254544, uint32_t(9)); }); });
(void)({ const Value t254545 = TX(99); set(x_100032, NM(281), t254545, SITE(167026)); t254545; });
(void)({ const Value t254546 = x_100032; ({ const Value t254547[] = {get(P14_100033, NM(0), SITE(167027)), get(P14_100033, NM(33), SITE(167028)), get(P14_100033, NM(30), SITE(167029)), get(P14_100033, NM(167), SITE(167030))}; invoke(t254546, NM(1746), SITE(167031), t254547, uint32_t(4)); }); });
return made(SHAPE(568), {c2_100031});
}
// function 161055
Value w19087(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_100192 = c.fn->held_()[0];  Value p2_100196 = c[0]; 
(void)({ const Value t254925 = p2_100196; ({ const Value t254926[] = {Value(0.0), Value(0.0), Value(1.0), TX(16749)}; invoke(t254925, NM(94), SITE(167397), t254926, uint32_t(4)); }); });
(void)({ const Value t254927 = p2_100196; ({ const Value t254928[] = {Value(0.0), Value(0.0), Value(0.86), TX(3895), G.INK18_5100, Value(0.02)}; invoke(t254927, NM(94), SITE(167398), t254928, uint32_t(6)); }); });
{ double n3_100201 = 0.0;
for (; (n3_100201 < 12.0); (n3_100201 = (n3_100201 + 1.0))) {
{
double a2_100202 = (({ double t254930 = n3_100201; (t254930 * num(G.TAU82_5099)); }) / 12.0); double l_100203 = (truthy(Jmod(n3_100201, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t254931 = p2_100196; ({ const Value t254932[] = {listed({listed({Value((std::sin(a2_100202) * 0.8)), Value((std::cos(a2_100202) * 0.8))}), listed({Value((std::sin(a2_100202) * (0.8 - l_100203))), Value((std::cos(a2_100202) * (0.8 - l_100203)))})}), TX(16750), Value((truthy(Jmod(n3_100201, 3.0)) ? 0.04 : 0.07))}; invoke(t254931, NM(168), SITE(167399), t254932, uint32_t(3)); }); });
}
} }
double sec7_100197 = std::floor(num(T4_100192)); double f3_100198 = (num(T4_100192) - sec7_100197); double m3_100199 = (47.0 + (sec7_100197 / 60.0));
(void)f19088(((9.0 + (m3_100199 / 60.0)) / 12.0), 0.46, 0.1, TX(16751), MISSING, p2_100196);
(void)f19088((m3_100199 / 60.0), 0.7, 0.07, TX(16751), MISSING, p2_100196);
(void)f19088(((sec7_100197 + ((f3_100198 < 0.12) ? ((f3_100198 / 0.12) + (0.25 * std::sin(((f3_100198 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(3996), 0.16, p2_100196);
(void)({ const Value t254933 = p2_100196; ({ const Value t254934[] = {Value(0.0), Value(0.0), Value(0.055), TX(16751), Value(0.0)}; invoke(t254933, NM(94), SITE(167400), t254934, uint32_t(5)); }); });
return undefined;
}
// function 161282
Value w19134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_100379 = num(c.fn->held_()[0]); const double h4_100380 = num(c.fn->held_()[1]); const Value u_100377 = c.fn->held_()[2];  Value p_100414 = c[0]; 
(void)({ const Value t255339 = p_100414; ({ const Value t255340[] = {TX(16810), Value((((-w_100379) / 2.0) + 0.012)), Value(((h4_100380 / 2.0) - 0.036)), Value(0.036), TX(16811), TX(35)}; invoke(t255339, NM(104), SITE(167634), t255340, uint32_t(6)); }); });
(void)({ const Value t255341 = p_100414; ({ const Value t255342[] = {listed({listed({Value((((-w_100379) / 2.0) + 0.012)), Value(((h4_100380 / 2.0) - 0.043))}), listed({Value(((w_100379 / 2.0) - 0.012)), Value(((h4_100380 / 2.0) - 0.043))})}), TX(16612), Value(0.003)}; invoke(t255341, NM(168), SITE(167635), t255342, uint32_t(3)); }); });
(void)({ const Value t255343 = p_100414; ({ const Value t255344[] = {TX(16812), Value((((-w_100379) / 2.0) + 0.012)), Value(((h4_100380 / 2.0) - 0.065)), Value(0.0168), TX(16813), TX(35), Value(600.0)}; invoke(t255343, NM(104), SITE(167636), t255344, uint32_t(7)); }); });
{ double i_100415 = 0.0;
for (; (i_100415 < 6.0); (i_100415 = (i_100415 + 1.0))) {
(void)({ const Value t255346 = p_100414; ({ const Value t255347[] = {listed({listed({Value((((-w_100379) / 2.0) + 0.012)), Value((((h4_100380 / 2.0) - 0.078) - (i_100415 * 0.0105)))}), listed({Value((((w_100379 / 2.0) - 0.014) - (0.03 * num(({ const Value t255348[] = {Value(3.0), Value(i_100415)}; call(G.hash_29, undefined, t255348, uint32_t(2)); }))))), Value((((h4_100380 / 2.0) - 0.078) - (i_100415 * 0.0105)))})}), TX(16814), Value(0.0024)}; invoke(t255346, NM(168), SITE(167637), t255347, uint32_t(3)); }); });
} }
(void)({ const Value t255349 = p_100414; ({ const Value t255350[] = {listed({listed({Value((((-w_100379) / 2.0) + 0.02)), Value((((-h4_100380) / 2.0) + 0.024))}), listed({Value(((w_100379 / 2.0) - 0.02)), Value((((-h4_100380) / 2.0) + 0.024))})}), TX(16813), Value(0.0016)}; invoke(t255349, NM(168), SITE(167638), t255350, uint32_t(3)); }); });
(void)({ const Value t255351 = p_100414; ({ const Value t255352[] = {listed({listed({Value((((-w_100379) / 2.0) + 0.01)), Value((((-h4_100380) / 2.0) + 0.024))}), listed({Value((((-w_100379) / 2.0) + 0.016)), Value((((-h4_100380) / 2.0) + 0.034))})}), TX(16612), Value(0.002)}; invoke(t255351, NM(168), SITE(167639), t255352, uint32_t(3)); }); });
(void)({ const Value t255353 = p_100414; ({ const Value t255354[] = {listed({listed({Value((((-w_100379) / 2.0) + 0.016)), Value((((-h4_100380) / 2.0) + 0.024))}), listed({Value((((-w_100379) / 2.0) + 0.01)), Value((((-h4_100380) / 2.0) + 0.034))})}), TX(16612), Value(0.002)}; invoke(t255353, NM(168), SITE(167640), t255354, uint32_t(3)); }); });
(void)({ const Value t255355 = p_100414; ({ const Value t255356[] = {Value(0.004), Value((((-h4_100380) / 2.0) + 0.03)), Value(function(w19135, "", 1, {u_100377, self}, 2))}; invoke(t255355, NM(410), SITE(167641), t255356, uint32_t(3)); }); });
return undefined;
}
// function 161973
Value w19228(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_100692 = c.fn->held_()[0]; const Value b_100690 = c.fn->held_()[1];  Value p_100714 = c[0]; 
for (Walk t256191(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t256191.next();) { const Value t256192 = listOf(t256191.now()); Value a2_100715 = element(t256192, 0.0); Value W0_100716 = element(t256192, 1.0); Value H0_100717 = element(t256192, 2.0); Value r_100718 = element(t256192, 3.0);
{
Value m3_100719 = add(a2_100715, Value((num(W0_100716) / 2.0)));
(void)({ const Value t256193 = p_100714; ({ const Value t256194[] = {listed({listed({Value((num(a2_100715) - 0.3)), Value((num(H0_100717) - 0.08))}), listed({m3_100719, add(add(H0_100717, r_100718), Value(0.08))}), listed({add(add(a2_100715, W0_100716), Value(0.3)), Value((num(H0_100717) - 0.08))}), listed({add(add(a2_100715, W0_100716), Value(0.1)), Value((num(H0_100717) - 0.05))}), listed({m3_100719, Value((num(add(H0_100717, r_100718)) - 0.5))}), listed({Value((num(a2_100715) - 0.1)), Value((num(H0_100717) - 0.05))})}), W8_100692, Value(0.0)}; invoke(t256193, NM(584), SITE(168250), t256194, uint32_t(3)); }); });
(void)({ const Value t256195 = p_100714; ({ const Value t256196[] = {Value((num(add(a2_100715, Value((num(W0_100716) * 0.68)))) - 0.04)), Value((num(add(H0_100717, Value((num(r_100718) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_100692, Value(0.0), Value(0.05)}; invoke(t256195, NM(108), SITE(168251), t256196, uint32_t(7)); }); });
}
}
(void)({ const Value t256197 = get(p_100714, NM(0), SITE(168252)); invoke(t256197, NM(141), SITE(168253), nullptr, uint32_t(0)); });
(void)({ const Value t256198 = get(p_100714, NM(0), SITE(168254)); ({ const Value t256199[] = {element(b_100690, 0.0), Value((-4.0))}; invoke(t256198, NM(148), SITE(168255), t256199, uint32_t(2)); }); });
{ Value a2_100720 = element(b_100690, 0.0);
for (; ({ Value t256201 = a2_100720; less(t256201, element(b_100690, 1.0), 2); }); (void)(a2_100720 = add(a2_100720, Value(0.15)))) {
(void)({ const Value t256202 = get(p_100714, NM(0), SITE(168256)); ({ const Value t256203[] = {a2_100720, Value(({ double t256204 = (0.2 + (0.05 * std::sin((num(a2_100720) * 1.7)))); (t256204 + (0.03 * std::sin((num(a2_100720) * 4.1)))); }))}; invoke(t256202, NM(147), SITE(168257), t256203, uint32_t(2)); }); });
} }
(void)({ const Value t256205 = get(p_100714, NM(0), SITE(168258)); ({ const Value t256206[] = {element(b_100690, 1.0), Value((-4.0))}; invoke(t256205, NM(147), SITE(168259), t256206, uint32_t(2)); }); });
(void)({ const Value t256207 = get(p_100714, NM(0), SITE(168260)); invoke(t256207, NM(146), SITE(168261), nullptr, uint32_t(0)); });
(void)({ Value t256211 = get(p_100714, NM(0), SITE(168263)); ({ const Value t256210 = ({ const Value t256208 = p_100714; ({ const Value t256209[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(16908)}), listed({Value(1.0), TX(16909)})}; invoke(t256208, NM(201), SITE(168262), t256209, uint32_t(6)); }); }); set(t256211, NM(49), t256210, SITE(168264)); t256210; }); });
(void)({ const Value t256212 = get(p_100714, NM(0), SITE(168265)); invoke(t256212, NM(143), SITE(168266), nullptr, uint32_t(0)); });
{ double i_100721 = 0.0;
for (; (i_100721 < 26.0); (i_100721 = (i_100721 + 1.0))) {
(void)({ const Value t256214 = p_100714; ({ const Value t256215[] = {({ const Value t256216[] = {element(b_100690, 0.0), element(b_100690, 1.0), ({ const Value t256217[] = {Value(41.0), Value(i_100721)}; call(G.hash_29, undefined, t256217, uint32_t(2)); })}; call(G.mix37_5152, undefined, t256216, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t256218[] = {Value(42.0), Value(i_100721)}; call(G.hash_29, undefined, t256218, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t256219[] = {Value(43.0), Value(i_100721)}; call(G.hash_29, undefined, t256219, uint32_t(2)); }))))), Value(0.025), TX(16910), Value(0.0)}; invoke(t256214, NM(599), SITE(168267), t256215, uint32_t(6)); }); });
} }
{ Value a2_100722 = element(b_100690, 0.0);
for (; ({ Value t256221 = a2_100722; less(t256221, element(b_100690, 1.0), 0); }); (void)(a2_100722 = add(a2_100722, Value(0.16)))) {
if (((std::fabs(num(add(a2_100722, Value(1.55)))) > 0.16) && (std::fabs((num(a2_100722) - 1.55)) > 0.12))) {
(void)({ const Value t256222 = p_100714; ({ const Value t256223[] = {a2_100722, Value(({ double t256225 = (1.14 + (0.06 * std::sin((num(a2_100722) * 3.0)))); (t256225 + (0.03 * num(({ const Value t256224[] = {Value(44.0), Value(Jround((num(a2_100722) * 9.0)))}; call(G.hash_29, undefined, t256224, uint32_t(2)); })))); })), Value(0.11), W8_100692, Value(0.0)}; invoke(t256222, NM(94), SITE(168268), t256223, uint32_t(5)); }); });
}
} }
{ double a2_100723 = std::ceil(num(element(b_100690, 0.0)));
for (; ({ double t256227 = a2_100723; less(Value(t256227), element(b_100690, 1.0), 0); }); (void)(a2_100723 = (a2_100723 + 1.5))) {
(void)({ const Value t256228 = p_100714; ({ const Value t256229[] = {Value((a2_100723 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_100692, Value(0.0), Value(0.04)}; invoke(t256228, NM(108), SITE(168269), t256229, uint32_t(7)); }); });
} }
for (Walk t256230(listed({Value(0.42), Value(0.92)})); t256230.next();) { Value y_100724 = t256230.now();
(void)({ const Value t256231 = p_100714; ({ const Value t256232[] = {listed({listed({element(b_100690, 0.0), y_100724}), listed({element(b_100690, 1.0), y_100724})}), W8_100692, Value(0.045)}; invoke(t256231, NM(168), SITE(168270), t256232, uint32_t(3)); }); });
}
(void)({ const Value t256233 = p_100714; ({ const Value t256234[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_100692, Value(0.0), Value(0.07)}; invoke(t256233, NM(108), SITE(168271), t256234, uint32_t(7)); }); });
(void)({ const Value t256235 = p_100714; ({ const Value t256236[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_100692, Value(0.0), Value(0.05)}; invoke(t256235, NM(108), SITE(168272), t256236, uint32_t(7)); }); });
(void)({ const Value t256237 = p_100714; ({ const Value t256238[] = {TX(16911), W8_100692, Value(0.0)}; invoke(t256237, NM(768), SITE(168273), t256238, uint32_t(3)); }); });
return undefined;
}
// function 162623
Value w19316(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101110 = c[0]; 
(void)({ const Value t257110 = p2_101110; ({ const Value t257111[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17024), G.INK21_5172, Value(0.01)}; invoke(t257110, NM(108), SITE(168697), t257111, uint32_t(7)); }); });
{ Box* i_101111 = box(Value(0.0));
for (bool t257112 = false;; t257112 = true) { if (t257112) { i_101111 = box(i_101111->v); (i_101111->v = Value((num(i_101111->v) + 1.0)));
 } if (!less(i_101111->v, Value(11.0), 0)) break;
(void)({ const Value t257113 = p2_101110; ({ const Value t257114[] = {Value((0.09 + (num(i_101111->v) * 0.13))), Value(0.16), Value(function(w19317, "", 1, {Value(reinterpret_cast<uint64_t>(i_101111), 0)}, 2)), Value(0.0)}; invoke(t257113, NM(410), SITE(168698), t257114, uint32_t(4)); }); });
} }
return undefined;
}
// function 163082
Value w19397(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101310 = c[0]; 
(void)({ const Value t257645 = p2_101310; ({ const Value t257646[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17039), G.INK21_5172, Value(0.01)}; invoke(t257645, NM(108), SITE(168910), t257646, uint32_t(7)); }); });
(void)({ const Value t257647 = p2_101310; ({ const Value t257648[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(3967), Value(0.0)}; invoke(t257647, NM(108), SITE(168911), t257648, uint32_t(6)); }); });
return undefined;
}
// function 163400
Value w19451(const Call& c) { Globals& G = *now_; (void)c;   const double W8_101446 = num(c.fn->held_()[0]); const double H6_101447 = num(c.fn->held_()[1]);  Value p3_101456 = c[0]; 
(void)({ const Value t258092 = p3_101456; ({ const Value t258093[] = {TX(17146), Value((W8_101446 / 2.0)), Value((H6_101447 - 0.052)), Value(0.026), TX(17147)}; invoke(t258092, NM(104), SITE(169060), t258093, uint32_t(5)); }); });
for (Walk t258094(listed({Value(0.02), Value(0.19), Value(0.36)})); t258094.next();) { Value a2_101457 = t258094.now();
(void)({ const Value t258095[] = {p3_101456, a2_101457, Value((H6_101447 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines2_5204, undefined, t258095, uint32_t(5)); });
}
return undefined;
}
// now 163480
Value w19466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101485 = get(get(self, NM(405), SITE(169113)), NM(65), SITE(169114)); Value u_101486 = ({ const Value t258188[] = {Value(((num(get(self, NM(104), SITE(169115))) - num(e_101485)) + 0.5))}; call(G.clamp50_5173, undefined, t258188, uint32_t(1)); });
return (({ Value t258190 = get(self, NM(104), SITE(169117)); less(t258190, Value((num(e_101485) - 0.5)), 0); }) ? get(self, NM(104), SITE(169116)) : Value(({ Value t258189 = add(Value((num(e_101485) - 0.5)), u_101486); (num(t258189) - ((num(u_101486) * num(u_101486)) / 2.0)); })));
}
// live 164760
Value w19658(const Call& c) { Globals& G = *now_; (void)c;     Value p_102057 = c[0]; Value t_102058 = c[1]; Value q3_102059 = c[2]; 
Value a2_102060 = ({ const Value t259686 = q3_102059; ({ const Value t259687[] = {p_102057, t_102058, TX(14893), Value(2.95), made(SHAPE(2718), {TX(910), TX(48), Value(1.0), (equal(get(q3_102059, NM(901), SITE(169860)), TX(14924)) ? TX(685) : Value(0.0)), TX(17337)})}; invoke(t259686, NM(1927), SITE(169861), t259687, uint32_t(5)); }); }); double roll4_102061 = 0.0;
if (!equal(a2_102060, null)) {
{
(void)({ const Value t259688 = p_102057; ({ const Value t259689[] = {listed({listed({add(a2_102060, Value(0.3)), Value(0.95)}), listed({add(a2_102060, Value(0.62)), Value(0.16)})}), TX(1619), Value(0.025)}; invoke(t259688, NM(223), SITE(169862), t259689, uint32_t(3)); }); });
(void)({ const Value t259690 = p_102057; ({ const Value t259691[] = {add(a2_102060, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(17437), Value(0.03)}; invoke(t259690, NM(94), SITE(169863), t259691, uint32_t(6)); }); });
{ double i_102062 = 0.0;
for (; (i_102062 < 4.0); (i_102062 = (i_102062 + 1.0))) {
(void)({ const Value t259693 = p_102057; ({ const Value t259694[] = {listed({listed({({ Value t259696 = add(a2_102060, Value(0.64)); add(t259696, Value((num(({ const Value t259695[] = {Value(((i_102062 * 0.785) + roll4_102061))}; call(G.cos10_5228, undefined, t259695, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t259697[] = {Value(((i_102062 * 0.785) + roll4_102061))}; call(G.sin11_5227, undefined, t259697, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t259699 = add(a2_102060, Value(0.64)); (num(t259699) - (num(({ const Value t259698[] = {Value(((i_102062 * 0.785) + roll4_102061))}; call(G.cos10_5228, undefined, t259698, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t259700[] = {Value(((i_102062 * 0.785) + roll4_102061))}; call(G.sin11_5227, undefined, t259700, uint32_t(1)); })) * 0.15)))})}), TX(4019), Value(0.01)}; invoke(t259693, NM(168), SITE(169864), t259694, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t259701 = q3_102059; ({ const Value t259702[] = {p_102057, t_102058, TX(2436), Value(1.95), made(SHAPE(547), {TX(50)})}; invoke(t259701, NM(1927), SITE(169865), t259702, uint32_t(5)); }); });
(void)({ const Value t259703 = q3_102059; ({ const Value t259704[] = {p_102057, t_102058, TX(2786), Value(1.25), made(SHAPE(2719), {TX(665), TX(614), Value(1.0), Value((-1.0))})}; invoke(t259703, NM(1927), SITE(169866), t259704, uint32_t(5)); }); });
(void)({ const Value t259705 = q3_102059; ({ const Value t259706[] = {p_102057, t_102058, TX(14326), Value(0.6), made(SHAPE(1017), {TX(932), Value(1.0)})}; invoke(t259705, NM(1927), SITE(169867), t259706, uint32_t(5)); }); });
(void)({ const Value t259707 = q3_102059; ({ const Value t259708[] = {p_102057, t_102058, TX(3058), Value(5.0), made(SHAPE(1246), {Value((-1.0)), TX(50)})}; invoke(t259707, NM(1927), SITE(169868), t259708, uint32_t(5)); }); });
return undefined;
}
// function 165340
Value w19764(const Call& c) { (void)c;   const double spin_102399 = num(c.fn->held_()[0]);  Value p2_102400 = c[0]; 
return ({ const Value t260561 = p2_102400; ({ const Value t260562[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2744), {Value(1.0), Value(1.0), Value(false), Value(spin_102399), Value(0.0)})}; invoke(t260561, NM(912), SITE(170263), t260562, uint32_t(5)); }); });
}
// function 165686
Value w19839(const Call& c) { Globals& G = *now_; (void)c;   const Value u_102632 = c.fn->held_()[0];  Value p2_102633 = c[0]; 
(void)({ const Value t261085 = p2_102633; ({ const Value t261086[] = {Value(((-0.085) + (0.05 * num(u_102632)))), Value((-0.028)), Value(0.15), Value(0.056), TX(17569), G.INK22_5224, Value(0.002), Value(0.0018)}; invoke(t261085, NM(108), SITE(170507), t261086, uint32_t(8)); }); });
(void)({ const Value t261087 = p2_102633; ({ const Value t261088[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_102632)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_102632)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_102632)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_102632)))), Value((-0.018))})}), TX(17666), G.INK22_5224, Value(0.0014)}; invoke(t261087, NM(584), SITE(170508), t261088, uint32_t(4)); }); });
(void)({ const Value t261089 = p2_102633; ({ const Value t261090[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_102632)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_102632)))), Value(0.02)})}), TX(17667), Value(0.004)}; invoke(t261089, NM(168), SITE(170509), t261090, uint32_t(3)); }); });
(void)({ const Value t261091 = p2_102633; ({ const Value t261092[] = {Value((0.008 + (0.05 * num(u_102632)))), Value(0.006), Value(function(w19840, "", 1, {}, 2)), Value(0.12)}; invoke(t261091, NM(410), SITE(170510), t261092, uint32_t(4)); }); });
(void)({ const Value t261093 = p2_102633; ({ const Value t261094[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17303), G.INK22_5224, Value(0.003), Value(0.002)}; invoke(t261093, NM(108), SITE(170511), t261094, uint32_t(8)); }); });
(void)({ const Value t261095 = p2_102633; ({ const Value t261096[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17221), G.INK22_5224, Value(0.002), Value(0.001)}; invoke(t261095, NM(108), SITE(170512), t261096, uint32_t(8)); }); });
(void)({ const Value t261097 = p2_102633; ({ const Value t261098[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17303), Value(0.0)}; invoke(t261097, NM(584), SITE(170513), t261098, uint32_t(3)); }); });
return undefined;
}
// function 165854
Value w19875(const Call& c) { (void)c;     Value q2_102729 = c[0]; 
return element(q2_102729, 1.0);
}
// function 165952
Value w19890(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_102774 = c.fn->held_()[0]; const Value t_102776 = c.fn->held_()[1];  Value p2_102781 = c[0]; 
return ({ const Value t261451 = E2_102774; ({ const Value t261452[] = {p2_102781, t_102776, self}; invoke(t261451, NM(459), SITE(170788), t261452, uint32_t(3)); }); });
}
// function 166145
Value w19910(const Call& c) { (void)c;   const Value h4_102823 = c.fn->held_()[0];  Value c2_102826 = c[0]; 
return glue({TX(17715), get(c2_102826, NM(117), SITE(171069)), TX(13714), (truthy(get(c2_102826, NM(835), SITE(171070))) ? TX(13715) : TX(26)), TX(13721), ({ const Value t261692[] = {get(c2_102826, NM(1903), SITE(171071))}; call(h4_102823, undefined, t261692, uint32_t(1)); }), TX(17716), ({ const Value t261693[] = {({ const Value t261694 = get(c2_102826, NM(835), SITE(171072)); truthy(t261694) ? t261694 : get(c2_102826, NM(456), SITE(171073)); })}; call(h4_102823, undefined, t261693, uint32_t(1)); }), TX(13707)});
}
// bars4 166254
Value w19932(const Call& c) { (void)c;     Value c2_102853 = c[0]; 
return glue({TX(17733), ({ const Value t261786 = ({ const Value t261784 = listed({listed({TX(2796), get(c2_102853, NM(1840), SITE(171162))}), listed({TX(2799), get(c2_102853, NM(1860), SITE(171163))}), listed({TX(4693), get(c2_102853, NM(1868), SITE(171164))}), listed({TX(15497), ({ const Value t261783 = get(get(c2_102853, NM(1669), SITE(171165)), NM(37), SITE(171166)); !t261783.none() ? t261783 : get(c2_102853, NM(1669), SITE(171167)); })})}); ({ const Value t261785[] = {Value(function(w19933, "", 1, {}, 2))}; invoke(t261784, NM(41), SITE(171168), t261785, uint32_t(1)); }); }); ({ const Value t261787[] = {TX(26)}; invoke(t261786, NM(42), SITE(171169), t261787, uint32_t(1)); }); }), TX(4638)});
}
// function 166652
Value w19993(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102945 = c.fn->held_()[0];  Value w_102960 = c[0]; 
return ({ const Value t262408 = ({ const Value t262406 = element(element(get(({ Value t262405 = G.KITS_164; element(t262405, get(e_102945, NM(1078), SITE(171876))); }), NM(1844), SITE(171877)), w_102960), 0.0); ({ const Value t262407[] = {TX(2707)}; invoke(t262406, NM(45), SITE(171878), t262407, uint32_t(1)); }); }); ({ const Value t262409[] = {Value(function(w19994, "", 1, {e_102945}, 2))}; invoke(t262408, NM(276), SITE(171879), t262409, uint32_t(1)); }); });
}
// gained 166812
Value w20070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103135 = c[0]; 
Value p_103136 = get(get(self, NM(64), SITE(172374)), NM(1944), SITE(172375)); Value m3_103137 = ({ const Value t262928 = get(p_103136, NM(1997), SITE(172376)); truthy(t262928) ? t262928 : Value(array()); });
if (!truthy(lengthOf(m3_103137, SITE(172377)))) {
return listed({TX(26), get(v_103135, NM(1905), SITE(172378))});
}
bool all6_103138 = ({ Value t262930 = lengthOf(({ const Value t262929[] = {m3_103137}; call(G.slipsOf_5144, undefined, t262929, uint32_t(1)); }), SITE(172379)); equal(t262930, lengthOf(m3_103137, SITE(172380))); }); Value own8_103139 = ({ const Value t262931[] = {({ const Value t262932 = m3_103137; ({ const Value t262933[] = {Value(function(w20071, "", 1, {}, 2))}; invoke(t262932, NM(41), SITE(172381), t262933, uint32_t(1)); }); })}; construct(global(NM(433), SITE(172382)), t262931, uint32_t(1)); });
return listed({({ const Value t262934 = self; ({ const Value t262935[] = {glue({TX(17915), get(get(self, NM(64), SITE(172383)), NM(374), SITE(172384)), TX(190), get(get(self, NM(64), SITE(172385)), NM(1849), SITE(172386)), TX(190), get(get(self, NM(64), SITE(172387)), NM(86), SITE(172388)), TX(190), get(p_103136, NM(18), SITE(172389)), TX(190), lengthOf(get(get(self, NM(64), SITE(172390)), NM(1986), SITE(172391)), SITE(172392))}), m3_103137}; invoke(t262934, NM(851), SITE(172393), t262935, uint32_t(2)); }); }), (all6_103138 ? ({ const Value t262936 = get(v_103135, NM(1905), SITE(172394)); ({ const Value t262937[] = {Value(function(w20072, "", 1, {own8_103139}, 2))}; invoke(t262936, NM(4), SITE(172395), t262937, uint32_t(1)); }); }) : get(v_103135, NM(1905), SITE(172396)))});
}
// wall 166831
Value w20081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103159 = get(self, NM(64), SITE(172469)); Value o_103160 = get(s2_103159, NM(459), SITE(172470)); Value raced_103161 = ({ const Value t262999 = ({ Arr* t262993 = array(1); spread(t262993, ({ const Value t262994[] = {({ const Value t262997 = ({ const Value t262995 = global(NM(2), SITE(172471)); ({ const Value t262996[] = {get(s2_103159, NM(1981), SITE(172472))}; invoke(t262995, NM(1278), SITE(172473), t262996, uint32_t(1)); }); }); ({ const Value t262998[] = {Value(function(w20082, "", 1, {}, 2))}; invoke(t262997, NM(452), SITE(172474), t262998, uint32_t(1)); }); })}; construct(global(NM(433), SITE(172475)), t262994, uint32_t(1)); })); Value{t262993}; }); ({ const Value t263000[] = {Value(function(w20084, "", 2, {}, 2))}; invoke(t262999, NM(21), SITE(172476), t263000, uint32_t(1)); }); }); bool won_103162 = less(lengthOf(get(o_103160, NM(1888), SITE(172477)), SITE(172478)), Value(0.0), 1);
(void)({ const Value t263001 = get(self, NM(65), SITE(172479)); ({ const Value t263002[] = {made(SHAPE(2789), {glue({get(s2_103159, NM(86), SITE(172480)), TX(190), get(o_103160, NM(374), SITE(172481)), TX(190), raced_103161, TX(190), get(o_103160, NM(1888), SITE(172482))}), raced_103161, (won_103162 ? lengthOf(get(s2_103159, NM(1987), SITE(172483)), SITE(172484)) : Value(0.0)), glue({TX(17934), (truthy(lengthOf(raced_103161, SITE(172486))) ? glue({TX(17935), lengthOf(raced_103161, SITE(172485)), TX(17936)}) : TX(17937)), TX(17938), (won_103162 ? TX(17939) : TX(26))})})}; invoke(t263001, NM(427), SITE(172487), t263002, uint32_t(1)); }); });
return TX(17940);
}
// dress6 167022
Value w20126(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_103231 = ({ const Value t263283 = G.store4_4149; ({ const Value t263284[] = {TX(4039), Value(object())}; invoke(t263283, NM(159), SITE(172755), t263284, uint32_t(2)); }); });
for (Walk t263285(({ Arr* t263286 = array(2); spread(t263286, G.cars5_5310); spread(t263286, G.swaps_5309); Value{t263286}; })); t263285.next();) { Value c2_103232 = t263285.now();
(void)({ const Value t263287[] = {get(c2_103232, NM(92), SITE(172756)), (({ Value t263300 = ({ Value t263298; t263298 = get(({ const Value t263299 = get(G.S36_5332, NM(2253), SITE(172765)); if (t263299.none()) goto L263297; get(t263299, NM(912), SITE(172766)); }), NM(92), SITE(172767)); L263297: t263298; }); equal(t263300, get(c2_103232, NM(92), SITE(172768))); }) ? ({ const Value t263288 = get(get(get(G.S36_5332, NM(2253), SITE(172757)), NM(912), SITE(172758)), NM(1003), SITE(172759)); !t263288.none() ? t263288 : Value(0.0); }) : ({ const Value t263296 = ({ const Value t263294 = element(own8_103231, get(c2_103232, NM(92), SITE(172760))); !t263294.none() ? t263294 : (less(get(c2_103232, NM(92), SITE(172763)), Value(0.0), 0) ? ({ Value t263290; t263290 = ({ const Value t263293 = ({ const Value t263291 = call(G.built2_5311, undefined, nullptr, uint32_t(0)); ({ const Value t263292[] = {Value(function(w20127, "", 1, {c2_103232}, 2))}; invoke(t263291, NM(332), SITE(172761), t263292, uint32_t(1)); }); }); if (t263293.none()) goto L263289; get(t263293, NM(1003), SITE(172762)); }); L263289: t263290; }) : null); }); !t263296.none() ? t263296 : ({ const Value t263295[] = {get(c2_103232, NM(92), SITE(172764))}; call(G.first_1124, undefined, t263295, uint32_t(1)); }); }))}; call(G.wear2_1126, undefined, t263287, uint32_t(2)); });
}
return undefined;
}
// function 167309
Value w20154(const Call& c) { Globals& G = *now_; (void)c;     Value e_103262 = c[0]; Value a2_103263 = c[1]; Value b_103264 = c[2]; 
if (equal(get(G.S36_5332, NM(1001), SITE(172884)), TX(2686))) {
(void)({ const Value t263400 = G.tour_5510; ({ const Value t263401[] = {e_103262, a2_103263, b_103264}; invoke(t263400, NM(1985), SITE(172885), t263401, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5332, NM(1001), SITE(172886)), TX(2186))) {
(void)({ const Value t263402 = G.stage_5325; ({ const Value t263403[] = {e_103262, a2_103263, b_103264}; invoke(t263402, NM(1985), SITE(172887), t263403, uint32_t(3)); }); });
} else {
(void)({ const Value t263404 = G.strip4_5324; ({ const Value t263405[] = {e_103262, a2_103263, b_103264}; invoke(t263404, NM(1985), SITE(172888), t263405, uint32_t(3)); }); });
}
}
(void)({ const Value t263406 = G.stand7_5315; ({ const Value t263407[] = {e_103262, made(SHAPE(1301), {a2_103263, b_103264})}; invoke(t263406, NM(81), SITE(172889), t263407, uint32_t(2)); }); });
Value r_103265 = get(G.S36_5332, NM(311), SITE(172890));
{ const Value t263408 = e_103262; int t263409 = -1; if (t263409 < 0 && equal(t263408, Value(1.0))) t263409 = 0; if (t263409 < 0 && equal(t263408, Value(2.0))) t263409 = 1; if (t263409 < 0 && equal(t263408, Value(3.0))) t263409 = 2; if (t263409 < 0 && equal(t263408, Value(4.0))) t263409 = 3; if (t263409 < 0 && equal(t263408, Value(5.0))) t263409 = 4; if (t263409 < 0 && equal(t263408, Value(6.0))) t263409 = 5; if (t263409 < 0 && equal(t263408, Value(7.0))) t263409 = 6; if (t263409 < 0 && equal(t263408, Value(9.0))) t263409 = 7; if (t263409 < 0 && equal(t263408, Value(10.0))) t263409 = 8; if (t263409 < 0 && equal(t263408, Value(11.0))) t263409 = 9; if (t263409 < 0 && equal(t263408, Value(12.0))) t263409 = 10; if (t263409 < 0 && equal(t263408, Value(13.0))) t263409 = 11; if (t263409 < 0 && equal(t263408, Value(14.0))) t263409 = 12; if (t263409 < 0 && equal(t263408, Value(15.0))) t263409 = 13; if (t263409 < 0 && equal(t263408, Value(16.0))) t263409 = 14; if (t263409 < 0 && equal(t263408, Value(17.0))) t263409 = 15; if (t263409 < 0 && equal(t263408, Value(18.0))) t263409 = 16; if (t263409 < 0 && equal(t263408, Value(19.0))) t263409 = 17; if (t263409 < 0 && equal(t263408, Value(21.0))) t263409 = 18; if (t263409 < 0 && equal(t263408, Value(22.0))) t263409 = 19; if (t263409 < 0 && equal(t263408, Value(23.0))) t263409 = 20; if (t263409 < 0 && equal(t263408, Value(24.0))) t263409 = 21; if (t263409 < 0 && equal(t263408, Value(25.0))) t263409 = 22; if (t263409 < 0 && equal(t263408, Value(26.0))) t263409 = 23; if (t263409 < 0 && equal(t263408, Value(28.0))) t263409 = 24; if (t263409 < 0 && equal(t263408, Value(29.0))) t263409 = 25; if (t263409 < 0 && equal(t263408, Value(30.0))) t263409 = 26; if (t263409 < 0 && equal(t263408, Value(31.0))) t263409 = 27; if (t263409 < 0 && equal(t263408, Value(20.0))) t263409 = 28; switch (t263409) {
case 0: {
(void)({ const Value t263410 = get(r_103265, NM(1974), SITE(172891)); ({ const Value t263411[] = {listed({a2_103263, b_103264})}; invoke(t263410, NM(5), SITE(172892), t263411, uint32_t(1)); }); });
if (truthy(({ const bool t263416 = less(lengthOf(get(r_103265, NM(1974), SITE(172893)), SITE(172894)), Value(2.0), 1); !t263416 ? Value(t263416) : ({ const Value t263414 = ({ const Value t263412 = get(r_103265, NM(1974), SITE(172895)); ({ const Value t263413[] = {Value((-3.0))}; invoke(t263412, NM(197), SITE(172896), t263413, uint32_t(1)); }); }); ({ const Value t263415[] = {Value(function(w20155, "", 1, {}, 2))}; invoke(t263414, NM(276), SITE(172897), t263415, uint32_t(1)); }); }); }))) {
(void)({ const Value t263417 = G.pa_5314; ({ const Value t263418[] = {Value(0.0), TX(3217)}; invoke(t263417, NM(949), SITE(172898), t263418, uint32_t(2)); }); });
}
if (truthy(({ const Value t263419 = get(get(G.S36_5332, NM(2279), SITE(172899)), NM(241), SITE(172900)); truthy(t263419) ? t263419 : get(get(G.S36_5332, NM(2279), SITE(172901)), NM(1030), SITE(172902)); }))) {
(void)({ const Value t263420[] = {element(listed({glue({TX(17992), Value(double(i32(num(b_103264)) | i32(0.0)))}), glue({TX(17993), Value(double(i32(num(b_103264)) | i32(0.0)))}), glue({TX(17994), Value(double(i32(num(b_103264)) | i32(0.0)))}), glue({TX(17995), Value(double(i32(num(b_103264)) | i32(0.0)))})}), a2_103263), (equal(a2_103263, Value(3.0)) ? TX(2685) : (equal(a2_103263, Value(2.0)) ? TX(26) : TX(4813))), Value(900.0)}; call(G.say3_6625, undefined, t263420, uint32_t(3)); });
}
(void)({ const Value t263421[] = {Value((equal(a2_103263, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5367, undefined, t263421, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5332, NM(2253), SITE(172903)))) {
({ const Value t263422 = get(G.S36_5332, NM(2253), SITE(172904)); const Value t263424 = get(t263422, NM(3772), SITE(172905)); const double t263425 = (num(t263424) + 1.0); set(t263422, NM(3772), Value(t263425), SITE(172906)); t263425; });
}
(void)({ const Value t263426 = get(r_103265, NM(2031), SITE(172907)); ({ const Value t263427[] = {TX(17996)}; invoke(t263426, NM(5), SITE(172908), t263427, uint32_t(1)); }); });
(void)({ const Value t263428 = G.pa_5314; ({ const Value t263429[] = {Value(1.0), TX(17997)}; invoke(t263428, NM(949), SITE(172909), t263429, uint32_t(2)); }); });
(void)({ const Value t263430[] = {TX(17998), TX(2653), Value(1400.0)}; call(G.say3_6625, undefined, t263430, uint32_t(3)); });
(void)({ const Value t263431[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5367, undefined, t263431, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t263432 = get(r_103265, NM(2031), SITE(172910)); ({ const Value t263433[] = {TX(17999)}; invoke(t263432, NM(5), SITE(172911), t263433, uint32_t(1)); }); });
(void)({ const Value t263434 = G.pa_5314; ({ const Value t263435[] = {Value(0.0), TX(4381)}; invoke(t263434, NM(949), SITE(172912), t263435, uint32_t(2)); }); });
(void)({ const Value t263436[] = {TX(18000), TX(2653), Value(1400.0)}; call(G.say3_6625, undefined, t263436, uint32_t(3)); });
(void)({ const Value t263437[] = {Value(80.0)}; call(G.buzz_5367, undefined, t263437, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t263439 = add(({ const Value t263438 = get(r_103265, NM(1676), SITE(172913)); truthy(t263438) ? t263438 : Value(0.0); }), Value(1.0)); set(r_103265, NM(1676), t263439, SITE(172914)); t263439; });
if (equal(get(r_103265, NM(1676), SITE(172915)), Value(3.0))) {
(void)({ const Value t263440 = G.pa_5314; ({ const Value t263441[] = {Value(0.0), TX(2929)}; invoke(t263440, NM(949), SITE(172916), t263441, uint32_t(2)); }); });
}
(void)({ const Value t263442[] = {TX(18001), TX(4813), Value(700.0)}; call(G.say3_6625, undefined, t263442, uint32_t(3)); });
break;
}
case 4: {
{
Value w_103267 = ({ const Value t263443 = element(listed({TX(26), TX(18002), TX(18003), TX(18004), TX(26), TX(18005)}), b_103264); truthy(t263443) ? t263443 : TX(18006); });
(void)({ const Value t263444 = get(r_103265, NM(2031), SITE(172917)); ({ const Value t263445[] = {glue({TX(18007), w_103267, TX(3254), Value(double(i32(num(a2_103263)) | i32(0.0))), TX(5058)})}; invoke(t263444, NM(5), SITE(172918), t263445, uint32_t(1)); }); });
(void)({ const Value t263446[] = {glue({TX(18007), w_103267}), TX(2653), Value(4000.0)}; call(G.say3_6625, undefined, t263446, uint32_t(3)); });
(void)({ const Value t263447[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5370, undefined, t263447, uint32_t(2)); });
(void)({ const Value t263448 = G.pa_5314; ({ const Value t263449[] = {Value(2.0), Value(0.5), (equal(b_103264, Value(2.0)) ? TX(1135) : (equal(b_103264, Value(3.0)) ? TX(4368) : TX(816)))}; invoke(t263448, NM(949), SITE(172919), t263449, uint32_t(3)); }); });
(void)({ const Value t263450[] = {Value(400.0)}; call(G.buzz_5367, undefined, t263450, uint32_t(1)); });
(void)({ const double t263451 = 1.0; set(G.strip4_5324, NM(2161), Value(t263451), SITE(172920)); t263451; });
if (equal(get(G.S36_5332, NM(1001), SITE(172921)), TX(15))) {
(void)({ const Value t263452[] = {Value(function(w20156, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1012), SITE(172922)), undefined, t263452, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_103268 = ({ const Value t263453 = element(listed({TX(26), TX(18008), TX(18009), TX(18010)}), b_103264); truthy(t263453) ? t263453 : TX(18011); });
(void)({ const Value t263454 = get(r_103265, NM(2031), SITE(172923)); ({ const Value t263455[] = {w_103268}; invoke(t263454, NM(5), SITE(172924), t263455, uint32_t(1)); }); });
(void)({ const Value t263456[] = {w_103268, TX(2653), Value(4000.0)}; call(G.say3_6625, undefined, t263456, uint32_t(3)); });
(void)({ const Value t263457[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5370, undefined, t263457, uint32_t(2)); });
(void)({ const Value t263458 = G.pa_5314; ({ const Value t263459[] = {Value(2.0), Value(0.4), (equal(b_103264, Value(2.0)) ? TX(13573) : (equal(b_103264, Value(3.0)) ? TX(2627) : TX(242)))}; invoke(t263458, NM(949), SITE(172925), t263459, uint32_t(3)); }); });
(void)({ const Value t263460[] = {Value(300.0)}; call(G.buzz_5367, undefined, t263460, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t263461 = G.pa_5314; ({ const Value t263462[] = {Value(2.0), (truthy(get(G.S36_5332, NM(2297), SITE(172926))) ? TX(13751) : TX(18012))}; invoke(t263461, NM(949), SITE(172927), t263462, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t263463[] = {TX(15537), TX(2685), Value(700.0)}; call(G.say3_6625, undefined, t263463, uint32_t(3)); });
(void)({ const Value t263464[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5370, undefined, t263464, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t263465[] = {TX(18013), TX(2653), Value(2500.0)}; call(G.say3_6625, undefined, t263465, uint32_t(3)); });
(void)({ const Value t263466[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5370, undefined, t263466, uint32_t(2)); });
(void)({ const Value t263467 = G.pa_5314; ({ const Value t263468[] = {Value(2.0), TX(3070)}; invoke(t263467, NM(949), SITE(172928), t263468, uint32_t(2)); }); });
(void)({ const Value t263469[] = {Value(200.0)}; call(G.buzz_5367, undefined, t263469, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t263471 = get(r_103265, NM(2293), SITE(172929)); double t263472 = std::floor((num(a2_103263) / 1000.0)); ({ const Value t263470 = listed({b_103264, Value(Jmod(num(a2_103263), 1000.0))}); put(t263471, Value(t263472), t263470); t263470; }); });
{
double k_103269 = std::floor((num(a2_103263) / 1000.0)); Value o_103270 = ({ Value t263474; t263474 = ({ const Value t263477 = ({ const Value t263476 = ({ const Value t263475[] = {get(G.S36_5332, NM(92), SITE(172930))}; call(G.best_5359, undefined, t263475, uint32_t(1)); }); if (t263476.none()) goto L263473; get(t263476, NM(2293), SITE(172931)); }); if (t263477.none()) goto L263473; element(t263477, k_103269); }); L263473: t263474; });
if (truthy(({ const bool t263478 = (k_103269 == 1.0); !t263478 ? Value(t263478) : o_103270; }))) {
(void)({ const Value t263479 = G.pa_5314; ({ const Value t263480[] = {Value(0.0), Value(0.1), (less(b_103264, element(o_103270, 0.0), 0) ? TX(18014) : (less(b_103264, add(element(o_103270, 0.0), Value(0.12)), 1) ? TX(18015) : TX(4836)))}; invoke(t263479, NM(949), SITE(172932), t263480, uint32_t(3)); }); });
}
}
if (({ Value t263482 = element(({ Value t263481 = G.SPLITS_112; element(t263481, std::floor((num(a2_103263) / 1000.0))); }), 1.0); less(t263482, Value((num(get(get(get(G.S36_5332, NM(912), SITE(172933)), NM(1416), SITE(172934)), NM(1677), SITE(172935))) - 1.0)), 0); })) {
(void)({ const Value t263483[] = {glue({element(({ Value t263484 = G.SPLITS_112; element(t263484, std::floor((num(a2_103263) / 1000.0))); }), 0.0), TX(18016), ({ const Value t263485[] = {b_103264}; call(G.f2_5368, undefined, t263485, uint32_t(1)); })}), TX(26), Value(900.0)}; call(G.say3_6625, undefined, t263483, uint32_t(3)); });
}
if ((less(a2_103263, Value(1000.0), 0) && !truthy(get(get(G.host3_5313, NM(921), SITE(172936)), NM(1729), SITE(172937))))) {
{
Value rt_103271 = get(get(G.host3_5313, NM(921), SITE(172938)), NM(1450), SITE(172939));
(void)({ const Value t263486 = G.pa_5314; ({ const Value t263487[] = {Value(1.0), (less(rt_103271, Value(0.12), 0) ? TX(18017) : (less(rt_103271, Value(0.6), 1) ? TX(3121) : TX(13764)))}; invoke(t263486, NM(949), SITE(172940), t263487, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t263488 = a2_103263; set(r_103265, NM(2002), t263488, SITE(172941)); t263488; });
(void)({ const Value t263489 = b_103264; set(r_103265, NM(1808), t263489, SITE(172942)); t263489; });
(void)({ const Value t263490[] = {glue({({ const Value t263491[] = {a2_103263}; call(G.f2_5368, undefined, t263491, uint32_t(1)); }), TX(13686), ({ const Value t263492 = G.U_107; ({ const Value t263493[] = {b_103264, Value(1.0)}; invoke(t263492, NM(150), SITE(172943), t263493, uint32_t(2)); }); }), TX(190), get(G.U_107, NM(97), SITE(172944)), (truthy(get(get(G.S36_5332, NM(2279), SITE(172945)), NM(1030), SITE(172946))) ? TX(18018) : TX(26))}), TX(2685), Value(1800.0)}; call(G.say3_6625, undefined, t263490, uint32_t(3)); });
(void)f5832(a2_103263, b_103264);
break;
}
case 11: {
(void)({ const Value t263494[] = {TX(18019), TX(2685), Value(1400.0)}; call(G.say3_6625, undefined, t263494, uint32_t(3)); });
(void)({ const Value t263495 = G.pa_5314; ({ const Value t263496[] = {Value(0.0), TX(2939)}; invoke(t263495, NM(949), SITE(172947), t263496, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t263497 = get(r_103265, NM(2031), SITE(172948)); ({ const Value t263498[] = {glue({TX(18020), ({ const Value t263499 = G.U_107; ({ const Value t263500[] = {a2_103263}; invoke(t263499, NM(150), SITE(172949), t263500, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(172950))})}; invoke(t263497, NM(5), SITE(172951), t263498, uint32_t(1)); }); });
(void)({ const Value t263501[] = {TX(18021), TX(2653), Value(2500.0)}; call(G.say3_6625, undefined, t263501, uint32_t(3)); });
(void)({ const Value t263502 = G.pa_5314; ({ const Value t263503[] = {Value(2.0), TX(13756)}; invoke(t263502, NM(949), SITE(172952), t263503, uint32_t(2)); }); });
(void)({ const Value t263504[] = {Value(200.0)}; call(G.buzz_5367, undefined, t263504, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t263505 = a2_103263; set(r_103265, NM(1932), t263505, SITE(172953)); t263505; });
(void)({ Value t263507 = G.strip4_5324; ({ const double t263506 = Jmin(1.6, (num(a2_103263) / 60.0)); set(t263507, NM(2161), Value(t263506), SITE(172954)); t263506; }); });
(void)({ const Value t263508[] = {Value(500.0)}; call(G.buzz_5367, undefined, t263508, uint32_t(1)); });
(void)({ const Value t263509[] = {glue({TX(3266), ({ const Value t263510 = G.U_107; ({ const Value t263511[] = {a2_103263}; invoke(t263510, NM(150), SITE(172955), t263511, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(172956))}), TX(2653), Value(4000.0)}; call(G.say3_6625, undefined, t263509, uint32_t(3)); });
(void)({ const Value t263512[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5370, undefined, t263512, uint32_t(2)); });
if (less(a2_103263, Value(25.0), 1)) {
(void)({ const Value t263513 = G.pa_5314; ({ const Value t263514[] = {Value(2.0), Value(0.7), TX(8176)}; invoke(t263513, NM(949), SITE(172957), t263514, uint32_t(3)); }); });
} else {
(void)({ const Value t263515 = G.pa_5314; ({ const Value t263516[] = {Value(1.0), Value(0.4), TX(6583)}; invoke(t263515, NM(949), SITE(172958), t263516, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t263517 = b_103264; set(r_103265, NM(37), t263517, SITE(172959)); t263517; });
if (!looseEqual(get(r_103265, NM(2002), SITE(172960)), null)) {
{
if (less(b_103264, Value(8.0), 0)) {
(void)({ const Value t263518 = G.pa_5314; ({ const Value t263519[] = {Value(1.0), TX(669)}; invoke(t263518, NM(949), SITE(172961), t263519, uint32_t(2)); }); });
} else {
(void)({ const Value t263520 = G.pa_5314; ({ const Value t263521[] = {Value(0.0), TX(3230)}; invoke(t263520, NM(949), SITE(172962), t263521, uint32_t(2)); }); });
}
(void)({ const Value t263522[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5370, undefined, t263522, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t263523 = G.pa_5314; ({ const Value t263524[] = {Value(0.0), TX(13753)}; invoke(t263523, NM(949), SITE(172963), t263524, uint32_t(2)); }); });
(void)({ const Value t263525[] = {glue({TX(18022), Value(double(i32(num(a2_103263)) | i32(0.0)))}), TX(2653), Value(2000.0)}; call(G.say3_6625, undefined, t263525, uint32_t(3)); });
(void)({ const Value t263526[] = {Value(150.0)}; call(G.buzz_5367, undefined, t263526, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t263527[] = {({ const Value t263529 = ({ Value t263528 = listed({TX(18023), (equal(get(G.S36_5332, NM(92), SITE(172964)), Value(0.0)) ? TX(18024) : TX(18025)), TX(18026), TX(18027)}); element(t263528, double(i32(num(a2_103263)) | i32(0.0))); }); truthy(t263529) ? t263529 : TX(18023); }), TX(4813), Value((less(a2_103263, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6625, undefined, t263527, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t263530 = G.pa_5314; ({ const Value t263531[] = {Value(0.0), TX(4373)}; invoke(t263530, NM(949), SITE(172965), t263531, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t263532[] = {Value(30.0)}; call(G.buzz_5367, undefined, t263532, uint32_t(1)); });
if (equal(get(G.S36_5332, NM(1001), SITE(172966)), TX(15))) {
(void)({ const Value t263533 = G.pa_5314; ({ const Value t263534[] = {Value(0.0), Value(0.6), (truthy(({ Value t263536; t263536 = ({ const Value t263537 = get(G.S36_5332, NM(2295), SITE(172967)); if (t263537.none()) goto L263535; get(t263537, NM(1664), SITE(172968)); }); L263535: t263536; })) ? TX(18028) : TX(2649))}; invoke(t263533, NM(949), SITE(172969), t263534, uint32_t(3)); }); });
}
break;
}
case 19: {
{
Value g_103272 = get(get(G.host3_5313, NM(921), SITE(172970)), NM(57), SITE(172971));
(void)({ const Value t263538[] = {(less(g_103272, Value(0.0), 0) ? TX(18029) : (less(g_103272, Value(1.0), 1) ? glue({TX(18030), g_103272, ({ const Value t263539 = element(listed({TX(26), TX(1582), TX(15379), TX(15380)}), g_103272); truthy(t263539) ? t263539 : TX(15378); }), TX(18031)}) : TX(18032))), TX(2653), Value(3200.0)}; call(G.say3_6625, undefined, t263538, uint32_t(3)); });
(void)({ const Value t263540[] = {Value(60.0)}; call(G.buzz_5367, undefined, t263540, uint32_t(1)); });
}
(void)({ const double t263543 = 1.0; set(({ const Value t263542 = G.S36_5332; Value t263541 = get(t263542, NM(2295), SITE(172972)); if (!truthy(t263541)) { t263541 = Value(object()); set(t263542, NM(2295), t263541, SITE(172973)); } t263541; }), NM(1664), Value(t263543), SITE(172974)); t263543; });
if (equal(get(G.S36_5332, NM(1001), SITE(172975)), TX(15))) {
(void)({ const Value t263544 = G.pa_5314; ({ const Value t263545[] = {Value(1.0), TX(7297)}; invoke(t263544, NM(949), SITE(172976), t263545, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t263546 = get(r_103265, NM(2031), SITE(172977)); ({ const Value t263547[] = {TX(4808)}; invoke(t263546, NM(5), SITE(172978), t263547, uint32_t(1)); }); });
(void)({ const Value t263548[] = {TX(4808), TX(2653), Value(3500.0)}; call(G.say3_6625, undefined, t263548, uint32_t(3)); });
if (equal(get(G.S36_5332, NM(1001), SITE(172979)), TX(15))) {
(void)({ const Value t263549 = G.pa_5314; ({ const Value t263550[] = {Value(1.0), TX(13758)}; invoke(t263549, NM(949), SITE(172980), t263550, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t263551 = get(r_103265, NM(2031), SITE(172981)); ({ const Value t263552[] = {glue({TX(18033), ({ const Value t263553 = G.U_107; ({ const Value t263554[] = {a2_103263}; invoke(t263553, NM(150), SITE(172982), t263554, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(172983))})}; invoke(t263551, NM(5), SITE(172984), t263552, uint32_t(1)); }); });
(void)({ const Value t263555[] = {(truthy(get(get(G.S36_5332, NM(2279), SITE(172985)), NM(1030), SITE(172986))) ? TX(18034) : TX(18035)), TX(2653), Value(3500.0)}; call(G.say3_6625, undefined, t263555, uint32_t(3)); });
(void)({ const Value t263556[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5367, undefined, t263556, uint32_t(1)); });
(void)({ const double t263557 = 0.8; set(G.strip4_5324, NM(2161), Value(t263557), SITE(172987)); t263557; });
(void)({ const Value t263558[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5370, undefined, t263558, uint32_t(2)); });
(void)({ const Value t263559 = G.pa_5314; ({ const Value t263560[] = {Value(2.0), Value(0.4), TX(13757)}; invoke(t263559, NM(949), SITE(172988), t263560, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t263561 = get(r_103265, NM(2031), SITE(172989)); ({ const Value t263562[] = {TX(18036)}; invoke(t263561, NM(5), SITE(172990), t263562, uint32_t(1)); }); });
(void)({ const Value t263563[] = {TX(18037), TX(2653), Value(3500.0)}; call(G.say3_6625, undefined, t263563, uint32_t(3)); });
(void)({ const Value t263564[] = {Value(250.0)}; call(G.buzz_5367, undefined, t263564, uint32_t(1)); });
(void)({ const Value t263565[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5370, undefined, t263565, uint32_t(2)); });
(void)({ const Value t263566 = G.pa_5314; ({ const Value t263567[] = {Value(2.0), Value(0.5), TX(2625)}; invoke(t263566, NM(949), SITE(172991), t263567, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t263568 = get(r_103265, NM(2031), SITE(172992)); ({ const Value t263569[] = {TX(18038)}; invoke(t263568, NM(5), SITE(172993), t263569, uint32_t(1)); }); });
(void)({ const Value t263570[] = {TX(18039), TX(2653), Value(3000.0)}; call(G.say3_6625, undefined, t263570, uint32_t(3)); });
(void)({ const Value t263571[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5370, undefined, t263571, uint32_t(2)); });
(void)({ const Value t263572 = G.pa_5314; ({ const Value t263573[] = {Value(1.0), Value(0.4), TX(4986)}; invoke(t263572, NM(949), SITE(172994), t263573, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5332, NM(1001), SITE(172995)), TX(2686)) && less(get(get(G.host3_5313, NM(921), SITE(172996)), NM(2342), SITE(172997)), Value(35.0), 1))) {
break;
}
(void)({ const Value t263574[] = {glue({TX(18040), ({ const Value t263575 = G.U_107; ({ const Value t263576[] = {TX(4935), get(get(G.host3_5313, NM(921), SITE(172998)), NM(2333), SITE(172999)), Value(1.0)}; invoke(t263575, NM(64), SITE(173000), t263576, uint32_t(3)); }); })}), TX(4813), Value(3000.0)}; call(G.say3_6625, undefined, t263574, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t263577[] = {(truthy(({ const Value t263578 = G.BIKE_5390; ({ const Value t263579[] = {get(G.S36_5332, NM(92), SITE(173001))}; invoke(t263578, NM(249), SITE(173002), t263579, uint32_t(1)); }); })) ? TX(18041) : (less(b_103264, Value(1.0), 1) ? TX(18042) : (less(b_103264, Value(0.0), 1) ? TX(18043) : TX(18044)))), TX(4813), Value(1500.0)}; call(G.say3_6625, undefined, t263577, uint32_t(3)); });
(void)({ const Value t263580[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5367, undefined, t263580, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t263581[] = {TX(18045), TX(4813), Value(1800.0)}; call(G.say3_6625, undefined, t263581, uint32_t(3)); });
(void)({ const Value t263582[] = {Value(60.0)}; call(G.buzz_5367, undefined, t263582, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t263583[] = {TX(18046), TX(2685), Value(1200.0)}; call(G.say3_6625, undefined, t263583, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t263584 = get(r_103265, NM(2031), SITE(173003)); ({ const Value t263585[] = {TX(18047)}; invoke(t263584, NM(5), SITE(173004), t263585, uint32_t(1)); }); });
(void)({ const Value t263586[] = {TX(18048), TX(2653), Value(1800.0)}; call(G.say3_6625, undefined, t263586, uint32_t(3)); });
(void)({ const double t263587 = 0.4; set(G.strip4_5324, NM(2161), Value(t263587), SITE(173005)); t263587; });
(void)({ const Value t263588 = G.pa_5314; ({ const Value t263589[] = {Value(1.0), TX(13755)}; invoke(t263588, NM(949), SITE(173006), t263589, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// pro 167707
Value w20175(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5385, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5332, NM(912), SITE(173124)), NM(909), SITE(173125)))));
}
// live2 167724
Value w20178(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5332, NM(2279), SITE(173133)), NM(770), SITE(173134))));
}
// handUp 167743
Value w20182(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(G.handOff_5395) && (({ Value t263718 = ({ const Value t263717 = global(NM(1010), SITE(173142)); invoke(t263717, NM(921), SITE(173143), nullptr, uint32_t(0)); }); (num(t263718) - num(G.handAt_5394)); }) > 350.0))) {
(void)({ const Value t263719[] = {Value(false)}; call(G.hand6_5397, undefined, t263719, uint32_t(1)); });
}
return undefined;
}
// function 168287
Value w20324(const Call& c) { Globals& G = *now_; (void)c;     const Value t264423 = listOf(c[0]); Value k_103454 = element(t264423, 0.0); Value n3_103455 = element(t264423, 1.0); 
return glue({TX(18428), k_103454, TX(4686), (truthy(({ const Value t264425 = ({ const Value t264424[] = {element(get(G.pad_5533, NM(41), SITE(173830)), k_103454)}; call(G.codes_4353, undefined, t264424, uint32_t(1)); }); ({ const Value t264426[] = {G.chosen_5482}; invoke(t264425, NM(249), SITE(173831), t264426, uint32_t(1)); }); })) ? TX(2400) : TX(26)), TX(4652), n3_103455, TX(4687)});
}
// function 168605
Value w20377(const Call& c) { Globals& G = *now_; (void)c;     Value e_103517 = c[0]; 
if ((equal(get(get(e_103517, NM(3419), SITE(174142)), NM(1), SITE(174143)), TX(18468)) && !truthy(get(get(e_103517, NM(3419), SITE(174144)), NM(475), SITE(174145))))) {
{
(void)({ Value t264817 = get(e_103517, NM(3419), SITE(174151)); ({ const Value t264816 = (truthy(({ const Value t264814 = regex(TX(18143), ""); ({ const Value t264815[] = {get(get(G.drivers_4151, NM(921), SITE(174148)), NM(18), SITE(174149))}; invoke(t264814, NM(196), SITE(174150), t264815, uint32_t(1)); }); })) ? TX(26) : get(get(G.drivers_4151, NM(921), SITE(174146)), NM(18), SITE(174147))); set(t264817, NM(475), t264816, SITE(174152)); t264816; }); });
(void)({ Value t264819 = get(e_103517, NM(3419), SITE(174155)); ({ const Value t264818 = get(get(G.drivers_4151, NM(921), SITE(174153)), NM(18), SITE(174154)); set(t264819, NM(3937), t264818, SITE(174156)); t264818; }); });
}
}
return undefined;
}
// function 168621
Value w20379(const Call& c) { (void)c;      
return f5854(TX(4270), undefined);
}
// tel 168794
Value w20407(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5313, NM(921), SITE(174210));
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f48, "flow.js:11 lone"},
{(const void*)f85, "leafwork.js:28 P14"},
{(const void*)f207, "alpsview.js:27 done2"},
{(const void*)f230, "window.js:20 ink"},
{(const void*)w293, "road.js:129 function"},
{(const void*)w299, "road.js:138 function"},
{(const void*)w498, "figure.js:155 function"},
{(const void*)w507, "figure.js:166 function"},
{(const void*)f515, "figure.js:190 rect"},
{(const void*)w534, "figure.js:196 phone"},
{(const void*)w535, "figure.js:196 camera"},
{(const void*)w654, "fauna.js:278 function"},
{(const void*)f680, "wildkin.js:94 iguana"}, {(const void*)w680, "wildkin.js:94 iguana"},
{(const void*)w958, "stationlocal.js:120 function"},
{(const void*)w984, "stationlocal.js:125 function"},
{(const void*)g1023, "stationlocal.js:152 moonhop"}, {(const void*)w1023, "stationlocal.js:152 moonhop"},
{(const void*)w1039, "stationlocal.js:161 function"},
{(const void*)g1136, "stationwild.js:52 function"}, {(const void*)w1136, "stationwild.js:52 function"},
{(const void*)g1147, "stationwild.js:55 function"}, {(const void*)w1147, "stationwild.js:55 function"},
{(const void*)g1152, "stationwild.js:56 function"}, {(const void*)w1152, "stationwild.js:56 function"},
{(const void*)w1208, "stationrest.js:48 when"},
{(const void*)w1245, "stationrest.js:63 function"},
{(const void*)g1276, "stationrest.js:75 function"}, {(const void*)w1276, "stationrest.js:75 function"},
{(const void*)w1305, "stationmoonrest.js:35 function"},
{(const void*)w1398, "stationmoon.js:31 function"},
{(const void*)w1474, "carlines.js:78 function"},
{(const void*)w1546, "carart.js:1233 function"},
{(const void*)w1550, "carart.js:1235 lineTo"},
{(const void*)f1628, "carart.js:1412 disc"},
{(const void*)g1659, "cloudpaint.js:188 shape4"}, {(const void*)w1659, "cloudpaint.js:188 shape4"},
{(const void*)w1661, "cloudpaint.js:191 f3"},
{(const void*)f1695, "weather.js:155 forget"},
{(const void*)w1730, "shopwrecks.js:41 function"},
{(const void*)f1772, "groundwork.js:11 low9"},
{(const void*)f1830, "roadpaint.js:63 dashes"},
{(const void*)f1864, "roadpaint.js:83 wall4"}, {(const void*)w1864, "roadpaint.js:83 wall4"},
{(const void*)f1918, "lightview.js:38 rimmed"},
{(const void*)f1933, "roadview.js:228 flyer"},
{(const void*)f2154, "roadview.js:158 PX"}, {(const void*)w2154, "roadview.js:158 PX"},
{(const void*)w2160, "roadview.js:165 function"},
{(const void*)f2177, "roadview.js:181 still_"}, {(const void*)w2177, "roadview.js:181 still_"},
{(const void*)f2273, "roadview.js:765 end"},
{(const void*)f2370, "nevadaview.js:312 fronts4"}, {(const void*)w2370, "nevadaview.js:312 fronts4"},
{(const void*)w2561, "africaview.js:97 function"},
{(const void*)f2655, "asiaview.js:124 water3"},
{(const void*)w2712, "asiaplaces.js:51 function"},
{(const void*)f2776, "africaplaces.js:71 hut6"}, {(const void*)w2776, "africaplaces.js:71 hut6"},
{(const void*)f2800, "africaplaces.js:111 fronts9"}, {(const void*)w2800, "africaplaces.js:111 fronts9"},
{(const void*)w2852, "floridaview.js:320 function"},
{(const void*)f2853, "floridaview.js:322 hotel2"}, {(const void*)w2853, "floridaview.js:322 hotel2"},
{(const void*)f3176, "moonsky.js:68 h4"},
{(const void*)f3202, "moonlockview.js:93 sill2"},
{(const void*)w3351, "japantokyo.js:61 function"},
{(const void*)w3361, "japantokyo.js:85 function"},
{(const void*)f3372, "japantokyo.js:119 r"},
{(const void*)f3519, "japansights.js:85 bigferry"}, {(const void*)w3519, "japansights.js:85 bigferry"},
{(const void*)w3540, "japanplaces.js:91 function"},
{(const void*)w3602, "coarse.js:40 function"},
{(const void*)f3663, "portal.js:54 f3"},
{(const void*)f3878, "form3.js:105 cuts2"},
{(const void*)f4108, "tokyo.js:8 tokyo"},
{(const void*)f4111, "tokyo.js:17 F6"}, {(const void*)w4111, "tokyo.js:17 F6"},
{(const void*)w4133, "skyline.js:14 function"},
{(const void*)w4167, "wetland.js:27 function"},
{(const void*)w4238, "solid.js:19 inside"},
{(const void*)w4263, "solid.js:43 function"},
{(const void*)f4270, "solid.js:49 lid7"},
{(const void*)f4316, "solid.js:72 d"},
{(const void*)w4354, "solid.js:109 function"},
{(const void*)w4546, "crash.js:137 function"},
{(const void*)w4565, "order.js:13 function"},
{(const void*)f4579, "ground.js:32 t"},
{(const void*)w4586, "rival.js:13 function"},
{(const void*)w4596, "radio.js:22 function"},
{(const void*)f4629, "builder.js:62 fell"}, {(const void*)w4629, "builder.js:62 fell"},
{(const void*)w4750, "story.js:566 function"},
{(const void*)f4752, "story.js:571 bark2"}, {(const void*)w4752, "story.js:571 bark2"},
{(const void*)w4861, "career.js:438 function"},
{(const void*)f4865, "career.js:476 situation"},
{(const void*)w4936, "career.js:794 function"},
{(const void*)w4997, "career.js:875 function"},
{(const void*)w5010, "career.js:897 function"},
{(const void*)w5111, "shopmarta.js:22 function"},
{(const void*)f5157, "shopollie.js:49 still7"}, {(const void*)w5157, "shopollie.js:49 still7"},
{(const void*)w5164, "shopollie.js:62 function"},
{(const void*)w5213, "shopollie.js:132 function"},
{(const void*)w5225, "shopollie.js:154 at"},
{(const void*)w5287, "shophome.js:52 function"},
{(const void*)w5581, "shopacts.js:47 function"},
{(const void*)w5615, "shopacts.js:91 function"},
{(const void*)w5697, "shopdeal.js:84 function"},
{(const void*)w5701, "shopdeal.js:91 function"},
{(const void*)w5710, "shopdeal.js:100 function"},
{(const void*)w5913, "report.js:17 function"},
{(const void*)w6030, "units.js:24 fuel"},
{(const void*)w6051, "draw.js:58 begin"},
{(const void*)w6122, "draw.js:223 constructor"},
{(const void*)w6157, "dials2.js:22 function"},
{(const void*)w6252, "dials2.js:281 function"},
{(const void*)w6309, "dials2.js:407 function"},
{(const void*)w6459, "dials.js:306 live"},
{(const void*)w6505, "dials.js:367 live"},
{(const void*)w6507, "dials.js:369 function"},
{(const void*)w6513, "dials.js:374 pos"},
{(const void*)w6601, "sightnames.js:50 BOX"},
{(const void*)w6699, "germanyview.js:62 blackfarm"},
{(const void*)w6758, "germanchurches.js:40 function"},
{(const void*)w6812, "germanydom.js:80 shopstreet"},
{(const void*)w6856, "alpsview.js:61 function"},
{(const void*)w6911, "alpsview.js:144 band"},
{(const void*)w7029, "germanyland.js:12 share"},
{(const void*)f7041, "germanyland.js:30 dot3"},
{(const void*)w7046, "germanyland.js:41 saw"},
{(const void*)w7073, "germanyland.js:69 has"},
{(const void*)w7466, "roadhand.js:78 function"},
{(const void*)w7658, "fauna.js:10 function"},
{(const void*)w7742, "roadside.js:59 up"},
{(const void*)w7745, "roadside.js:67 fits"},
{(const void*)w7806, "stationroom.js:24 function"},
{(const void*)g7827, "stationroom.js:58 hand"}, {(const void*)w7827, "stationroom.js:58 hand"},
{(const void*)w7920, "stationlocal.js:23 busker"},
{(const void*)w7965, "stationplays.js:14 breed"},
{(const void*)g8085, "stationlife.js:54 shop"}, {(const void*)w8085, "stationlife.js:54 shop"},
{(const void*)g8110, "stationlife.js:98 slide"}, {(const void*)w8110, "stationlife.js:98 slide"},
{(const void*)w8112, "stationlife.js:100 also"},
{(const void*)w8158, "stationlife.js:148 stories"},
{(const void*)w8297, "stationlife.js:260 water"},
{(const void*)w8323, "roadsky.js:77 jet"},
{(const void*)w8533, "shopthings.js:1 radio"},
{(const void*)w8734, "clouds.js:143 function"},
{(const void*)w8751, "weather.js:55 turn"},
{(const void*)w8780, "wild.js:16 when"},
{(const void*)w8866, "weatherview.js:29 constructor"},
{(const void*)w8942, "shopthings.js:29 o"},
{(const void*)w8965, "shopthings.js:60 creeper"},
{(const void*)w9082, "shopwrecks.js:110 function"},
{(const void*)w9181, "roadview.js:20 hexOf2"},
{(const void*)w9207, "roadview.js:103 firBig"},
{(const void*)w9254, "alpssights.js:13 function"},
{(const void*)w9282, "alpssights.js:57 malga"},
{(const void*)w9341, "alpsvillage.js:30 w"},
{(const void*)w9481, "alpslittles.js:64 passdogs"},
{(const void*)w9491, "alpslittles.js:81 snowbar"},
{(const void*)w9517, "alps.js:79 room"},
{(const void*)w9603, "nevadaview.js:218 function"},
{(const void*)w9618, "nevadaview.js:237 freight"},
{(const void*)w9623, "nevadaview.js:251 rider4"},
{(const void*)w9625, "nevadaview.js:254 sleeper"},
{(const void*)w9646, "nevadaview.js:273 cowboy"},
{(const void*)w9653, "nevadaview.js:278 hitcher"},
{(const void*)w9674, "nevadaview.js:311 function"},
{(const void*)w9705, "nevadaland.js:23 function"},
{(const void*)w9965, "nevadalittles.js:12 one4"},
{(const void*)w10070, "nevadalittles.js:139 parachutes"},
{(const void*)w10396, "africaview.js:29 waterhole"},
{(const void*)w10452, "africaview.js:74 airstrip"},
{(const void*)w10586, "asiaview.js:18 glow2"},
{(const void*)w10591, "asiaview.js:30 rice"},
{(const void*)w10654, "asiaview.js:249 tinhouses"},
{(const void*)w10827, "asiaplaces.js:214 function"},
{(const void*)w10880, "africaplaces.js:116 capefarm"},
{(const void*)f10891, "africaplaces.js:130 w"},
{(const void*)w11003, "africa.js:32 byNorth"},
{(const void*)w11113, "asiabazaar.js:76 function"},
{(const void*)w11175, "floridaview.js:17 swim"},
{(const void*)w11274, "floridaview.js:211 function"},
{(const void*)w11346, "floridaview.js:293 buoyqueue"},
{(const void*)f11355, "floridaview.js:350 r"}, {(const void*)w11355, "floridaview.js:350 r"},
{(const void*)w11465, "floridaplaces.js:211 function"},
{(const void*)w11549, "floridacity.js:9 free"},
{(const void*)w11551, "floridacity.js:10 each3"},
{(const void*)w11610, "florida.js:70 species"},
{(const void*)w11616, "florida.js:80 species"},
{(const void*)w11702, "moonstamp.js:50 roofing"},
{(const void*)w11715, "moonstamp.js:62 twin"},
{(const void*)w11745, "moontown.js:16 function"},
{(const void*)w11752, "moontown.js:36 campus"},
{(const void*)w11851, "mooncity.js:16 a"},
{(const void*)w11858, "mooncity.js:43 haze"},
{(const void*)w11951, "moonlockview.js:118 css"},
{(const void*)f11968, "moonsights.js:10 arc2"},
{(const void*)w12074, "dreamview.js:128 function"},
{(const void*)w12084, "dreamview.js:152 robot"},
{(const void*)w12247, "japantokyo.js:158 cornershrineOr"},
{(const void*)w12315, "japanplaces.js:45 kiln"},
{(const void*)w12420, "japanlittles.js:71 higanbana"},
{(const void*)w12756, "sites.js:76 drum"},
{(const void*)w12893, "backs.js:4 own5"},
{(const void*)w12940, "moon.js:17 linesOf"},
{(const void*)w12943, "moon.js:21 constructor"},
{(const void*)w12989, "moon.js:67 function"},
{(const void*)w13048, "moon.js:114 function"},
{(const void*)w13051, "moon.js:115 function"},
{(const void*)f13060, "moon.js:118 add10"},
{(const void*)w13073, "moon.js:127 function"},
{(const void*)w13118, "moon.js:146 function"},
{(const void*)w13186, "moon.js:209 function"},
{(const void*)f13201, "moon.js:226 F6"},
{(const void*)w13391, "scene.js:71 function"},
{(const void*)w13449, "scene.js:103 function"},
{(const void*)w13503, "scene.js:149 function"},
{(const void*)w13520, "scene.js:167 function"},
{(const void*)w13583, "scene.js:252 rise"},
{(const void*)f13592, "scene.js:266 u"},
{(const void*)w13659, "pen.js:27 function"},
{(const void*)w13720, "traffic.js:83 back"},
{(const void*)w13750, "traffic.js:141 face"},
{(const void*)w13918, "traffic.js:436 lamps"},
{(const void*)w13950, "traffic.js:493 function"},
{(const void*)w13988, "traffic.js:561 front"},
{(const void*)w14333, "street.js:526 bonnet"},
{(const void*)w14383, "icons.js:359 bonnet"},
{(const void*)f14405, "icons.js:597 mesh3"},
{(const void*)w14555, "hoods.js:29 draw"},
{(const void*)w14595, "hoods.js:86 draw"},
{(const void*)w14605, "hoods.js:97 draw"},
{(const void*)f14657, "out.js:45 turn5"},
{(const void*)w14675, "fleet.js:14 specOf"},
{(const void*)w14726, "mirror.js:43 full"},
{(const void*)w14733, "rules.js:41 function"},
{(const void*)w14757, "moonview.js:5 function"},
{(const void*)w14799, "moonview.js:93 glows"},
{(const void*)w14823, "sunmap.js:8 constructor"},
{(const void*)w14986, "clocks.js:26 M6"},
{(const void*)w15099, "room.js:28 f"},
{(const void*)w15208, "cars2.js:15 door"},
{(const void*)w15254, "cab.js:55 function"},
{(const void*)w15308, "scene.js:127 scratch"},
{(const void*)w15332, "scene.js:151 beckon"},
{(const void*)w15366, "scene.js:279 reset"},
{(const void*)w15514, "crash.js:126 css7"},
{(const void*)w15598, "order.js:4 function"},
{(const void*)w15625, "profile.js:17 remove"},
{(const void*)w15629, "profile.js:20 paste"},
{(const void*)w15709, "crowd.js:57 awake"},
{(const void*)w15742, "crowd.js:210 maybe"},
{(const void*)w15834, "surroundlife.js:34 function"},
{(const void*)w15839, "surroundlife.js:39 function"},
{(const void*)w15941, "surroundlife.js:147 function"},
{(const void*)w15961, "surroundlife.js:168 function"},
{(const void*)w15981, "surroundlife.js:190 function"},
{(const void*)w15994, "surroundlife.js:200 function"},
{(const void*)w16019, "surroundlife.js:210 function"},
{(const void*)w16040, "surround.js:41 function"},
{(const void*)w16065, "surround.js:66 function"},
{(const void*)w16087, "surround.js:90 function"},
{(const void*)w16115, "surround.js:119 function"},
{(const void*)w16192, "surround.js:190 home"},
{(const void*)w16278, "station.js:67 function"},
{(const void*)w16302, "station.js:126 function"},
{(const void*)f16345, "station.js:193 add10"},
{(const void*)w16437, "announcer.js:69 function"},
{(const void*)w16441, "announcer.js:73 busy"},
{(const void*)w16474, "announcer.js:101 function"},
{(const void*)f16516, "stage.js:82 foot7"}, {(const void*)w16516, "stage.js:82 foot7"},
{(const void*)f16526, "stage.js:118 pts3"},
{(const void*)w16795, "tour.js:194 function"},
{(const void*)w16868, "rumble.js:41 function"},
{(const void*)w16935, "story.js:135 none"},
{(const void*)w17024, "story.js:299 tease"},
{(const void*)w17205, "career.js:212 bodyBill"},
{(const void*)w17217, "career.js:229 function"},
{(const void*)w17369, "career.js:516 evening"},
{(const void*)w17592, "career.js:946 function"},
{(const void*)w17618, "career.js:960 function"},
{(const void*)w17633, "career.js:972 function"},
{(const void*)w17769, "shoprudy.js:68 function"},
{(const void*)w17775, "shoprudy.js:70 function"},
{(const void*)w17783, "shoprudy.js:72 function"},
{(const void*)w17834, "shopmarta.js:40 function"},
{(const void*)w17974, "shopollie.js:107 function"},
{(const void*)w18073, "shophome.js:1 OWNED"},
{(const void*)w18295, "shopshed.js:6 kin2"},
{(const void*)w18296, "shopshed.js:34 cheese"},
{(const void*)w18300, "shopshed.js:43 function"},
{(const void*)w18326, "shopshed.js:59 function"},
{(const void*)w18337, "shopshed.js:80 key"},
{(const void*)w18383, "shopshed.js:115 play"},
{(const void*)w18395, "shopshed.js:160 function"},
{(const void*)w18408, "shopshed.js:211 fumes2"},
{(const void*)w18434, "shopacts.js:169 half4"},
{(const void*)w18436, "shopacts.js:169 function"},
{(const void*)w18569, "shoplife.js:55 function"},
{(const void*)w18572, "shoplife.js:56 function"},
{(const void*)w18577, "shoplife.js:57 function"},
{(const void*)w18607, "shopvoice.js:66 room"},
{(const void*)g18635, "shopsound.js:32 some2"}, {(const void*)w18635, "shopsound.js:32 some2"},
{(const void*)w18732, "shop.js:92 function"},
{(const void*)w18762, "shop.js:114 function"},
{(const void*)w18813, "shopdeal.js:16 marks4"},
{(const void*)w18825, "shopdeal.js:41 back"},
{(const void*)w18845, "shopdeal.js:58 spot4"},
{(const void*)w18872, "shopbig.js:8 function"},
{(const void*)w18967, "firstplaces.js:79 function"},
{(const void*)w19037, "firstevening.js:32 function"},
{(const void*)w19071, "firstevening.js:97 wall"},
{(const void*)w19087, "firstevening.js:143 function"},
{(const void*)w19134, "firstevening.js:184 function"},
{(const void*)w19228, "lastweek.js:55 function"},
{(const void*)w19316, "weekcard.js:98 function"},
{(const void*)w19397, "weekcard.js:145 function"},
{(const void*)w19451, "weekcard.js:184 function"},
{(const void*)w19466, "weekcard.js:196 now"},
{(const void*)w19658, "storyart.js:128 live"},
{(const void*)w19764, "storyart.js:179 function"},
{(const void*)w19839, "storyart.js:205 function"},
{(const void*)w19875, "storyart.js:226 function"},
{(const void*)w19890, "storyart.js:245 function"},
{(const void*)w19910, "storyview.js:59 function"},
{(const void*)w19932, "careerview.js:64 bars4"},
{(const void*)w19993, "careerview.js:140 function"},
{(const void*)w20070, "careerview.js:231 gained"},
{(const void*)w20081, "careerview.js:240 wall"},
{(const void*)w20126, "main.js:55 dress6"},
{(const void*)w20154, "main.js:124 function"},
{(const void*)w20175, "main.js:219 pro"},
{(const void*)w20178, "main.js:224 live2"},
{(const void*)w20182, "main.js:226 handUp"},
{(const void*)w20324, "main.js:340 function"},
{(const void*)w20377, "main.js:389 function"},
{(const void*)w20379, "main.js:392 function"},
{(const void*)w20407, "main.js:421 tel"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
